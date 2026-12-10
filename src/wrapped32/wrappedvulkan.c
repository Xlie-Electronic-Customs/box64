// SPDX-License-Identifier: MIT
#include <dlfcn.h>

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
