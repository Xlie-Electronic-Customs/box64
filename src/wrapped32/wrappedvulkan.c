// SPDX-License-Identifier: MIT
#include <dlfcn.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "wrappedlibs.h"
#include "debug.h"
#include "wrapper32.h"
#include "bridge.h"
#include "librarian/library_private.h"
#include "x64emu.h"
#include "emu/x64emu_private.h"
#include "box32context.h"
#include "librarian.h"

#define LIBNAME vulkan

#include "generated/wrappedvulkantypes32.h"
#include "wrappercallback32.h"

extern const char* vulkanName;
extern void* my_GetVkProcAddr2(x64emu_t* emu, void* instance, void* name,
                               void*(*getaddr)(void*, const char*));

typedef int (*vulkan_enum_ext_fn)(const char*, uint32_t*, void*);
typedef struct vulkan_extension_properties_s {
    char extensionName[256];
    uint32_t specVersion;
} vulkan_extension_properties_t;

EXPORT int my32_vkEnumerateInstanceExtensionProperties(
        const char* layerName, uint32_t* propertyCount, void* properties)
{
    x64emu_t* emu = thread_get_emu();
    vulkan_enum_ext_fn fnc = getBridgeFnc2((void*)R_RIP);
    if(!fnc || !propertyCount)
        return -3;

    uint32_t capacity;
    memcpy(&capacity, propertyCount, sizeof(capacity));
    printf_log(LOG_DEBUG, "Box32 vkEnumerateInstanceExtensionProperties: native=%p layer=%p count=%p properties=%p capacity=%u\n",
               (void*)fnc, (const void*)layerName, (void*)propertyCount, properties, capacity);
    if(!properties) {
        uint32_t count = 0;
        int ret = fnc(layerName, &count, NULL);
        printf_log(LOG_DEBUG, "Box32 vkEnumerateInstanceExtensionProperties: count-only result=%d count=%u\n", ret, count);
        memcpy(propertyCount, &count, sizeof(count));
        return ret;
    }

    if(capacity > SIZE_MAX / sizeof(vulkan_extension_properties_t))
        return -1;
    vulkan_extension_properties_t* native_properties = calloc(capacity, sizeof(*native_properties));
    if(capacity && !native_properties)
        return -1;

    uint32_t count = capacity;
    int ret = fnc(layerName, &count, native_properties);
    printf_log(LOG_DEBUG, "Box32 vkEnumerateInstanceExtensionProperties: result=%d count=%u\n", ret, count);
    uint32_t copied = count < capacity ? count : capacity;
    if(copied)
        memcpy(properties, native_properties, copied * sizeof(*native_properties));
    memcpy(propertyCount, &count, sizeof(count));
    free(native_properties);
    return ret;
}

EXPORT void* my32_vkGetInstanceProcAddr(x64emu_t* emu, void* instance, void* name)
{
    pFpp_t fnc = getBridgeFnc2((void*)R_RIP);
    if(!fnc)
        fnc = my->vkGetInstanceProcAddr;
    return my_GetVkProcAddr2(emu, instance, name, (void*(*)(void*, const char*))fnc);
}

EXPORT void* my32_vkGetDeviceProcAddr(x64emu_t* emu, void* device, void* name)
{
    pFpp_t fnc = getBridgeFnc2((void*)R_RIP);
    if(!fnc)
        fnc = my->vkGetDeviceProcAddr;
    return my_GetVkProcAddr2(emu, device, name, (void*(*)(void*, const char*))fnc);
}

#define PRE_INIT \
    if(BOX64ENV(novulkan)) return -1;

#define CUSTOM_INIT \
    lib->w.priv = dlsym(lib->w.lib, "vkGetInstanceProcAddr"); \
    box64->vkprocaddress = lib->w.priv;

#include "wrappedlib_init32.h"
