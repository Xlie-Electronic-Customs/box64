// SPDX-License-Identifier: MIT
#if !(defined(GO) && defined(GOM) && defined(GO2) && defined(DATA))
#error Meh...
#endif

//vkDeviceSize == uint64_t
//VkImageLayout == enum
//VK_DEFINE_NON_DISPATCHABLE_HANDLE == uint64_t
// VkAccelerationStructureNV  = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkBuffer = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkBufferView = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkCommandPool = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDeferredOperationKHR = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDescriptorPool = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDescriptorSet = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDescriptorSetLayout = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDescriptorUpdateTemplate = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDeviceMemory = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDisplayKHR = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkDisplayModeKHR = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkEvent = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkFence = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkFramebuffer = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkImage = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkImageView = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkPipeline = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkPipelineCache = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkPipelineLayout = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkQueryPool = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkRenderPass = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkSampler = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkSamplerYcbcrConversion = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkSemaphore = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkShaderModule = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkSurfaceKHR = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkSwapchainKHR = VK_DEFINE_NON_DISPATCHABLE_HANDLE
// VkPrivateDataSlot = VK_DEFINE_NON_DISPATCHABLE_HANDLE

// VkDeviceAddress = uint64_t

// VK_VERSION_1_0
GO(vkAllocateCommandBuffers, iFppp)
GO(vkAllocateDescriptorSets, iFppp)
GO(vkAllocateMemory, iFpppp)
GO(vkBeginCommandBuffer, iFpp)
GO(vkBindBufferMemory, iFpppU)
GO(vkBindImageMemory, iFpppU)
GO(vkCmdBeginQuery, vFppuu)
GO(vkCmdBeginRenderPass, vFppu)
GO(vkCmdBindDescriptorSets, vFpupuupup)
GO(vkCmdBindIndexBuffer, vFppUu)
GO(vkCmdBindPipeline, vFpup)
GO(vkCmdBindVertexBuffers, vFpuupp)
GO(vkCmdBlitImage, vFppupuupu)
GO(vkCmdClearAttachments, vFpupup)
GO(vkCmdClearColorImage, vFppupup)
GO(vkCmdClearDepthStencilImage, vFppupup)
GO(vkCmdCopyBuffer, vFpppup)
GO(vkCmdCopyBufferToImage, vFpppuup)
GO(vkCmdCopyImage, vFppupuup)
GO(vkCmdCopyImageToBuffer, vFppupup)
GO(vkCmdCopyQueryPoolResults, vFppuupUUu)
GO(vkCmdDispatch, vFpuuu)
GO(vkCmdDispatchIndirect, vFppU)
GO(vkCmdDraw, vFpuuuu)
GO(vkCmdDrawIndexed, vFpuuuiu)
GO(vkCmdDrawIndexedIndirect, vFppUuu)
GO(vkCmdDrawIndirect, vFppUuu)
GO(vkCmdEndQuery, vFppu)
GO(vkCmdEndRenderPass, vFp)
GO(vkCmdExecuteCommands, vFpup)
GO(vkCmdFillBuffer, vFppUUu)
GO(vkCmdNextSubpass, vFpu)
GO(vkCmdPipelineBarrier, vFpuuuupupup)
GO(vkCmdPushConstants, vFppuuup)
GO(vkCmdResetEvent, vFppu)
GO(vkCmdResetQueryPool, vFppuu)
GO(vkCmdResolveImage, vFppupuup)
GO(vkCmdSetBlendConstants, vFpp)
GO(vkCmdSetDepthBias, vFpfff)
GO(vkCmdSetDepthBounds, vFpff)
GO(vkCmdSetEvent, vFppu)
GO(vkCmdSetLineWidth, vFpf)
GO(vkCmdSetScissor, vFpuup)
GO(vkCmdSetStencilCompareMask, vFpuu)
GO(vkCmdSetStencilReference, vFpuu)
GO(vkCmdSetStencilWriteMask, vFpuu)
GO(vkCmdSetViewport, vFpuup)
GO(vkCmdUpdateBuffer, vFppUUp)
GO(vkCmdWaitEvents, vFpupuuupupup)
GO(vkCmdWriteTimestamp, vFpupu)
GO(vkCreateBuffer, iFpppp)
GO(vkCreateBufferView, iFpppp)
GO(vkCreateCommandPool, iFpppp)
GO(vkCreateComputePipelines, iFppuppp)
GO(vkCreateDescriptorPool, iFpppp)
GO(vkCreateDescriptorSetLayout, iFpppp)
GO(vkCreateDevice, iFpppp)
GO(vkCreateEvent, iFpppp)
GO(vkCreateFence, iFpppp)
GO(vkCreateFramebuffer, iFpppp)
GO(vkCreateGraphicsPipelines, iFppuppp)
GO(vkCreateImage, iFpppp)
GO(vkCreateImageView, iFpppp)
GO(vkCreateInstance, iFppp)
GO(vkCreatePipelineCache, iFpppp)
GO(vkCreatePipelineLayout, iFpppp)
GO(vkCreateQueryPool, iFpppp)
GO(vkCreateRenderPass, iFpppp)
GO(vkCreateSampler, iFpppp)
GO(vkCreateSemaphore, iFpppp)
GO(vkCreateShaderModule, iFpppp)
GO(vkDestroyBuffer, vFppp)
GO(vkDestroyBufferView, vFppp)
GO(vkDestroyCommandPool, vFppp)
GO(vkDestroyDescriptorPool, vFppp)
GO(vkDestroyDescriptorSetLayout, vFppp)
GO(vkDestroyDevice, vFpp)
GO(vkDestroyEvent, vFppp)
GO(vkDestroyFence, vFppp)
GO(vkDestroyFramebuffer, vFppp)
GO(vkDestroyImage, vFppp)
GO(vkDestroyImageView, vFppp)
GO(vkDestroyInstance, vFpp)
GO(vkDestroyPipeline, vFppp)
GO(vkDestroyPipelineCache, vFppp)
GO(vkDestroyPipelineLayout, vFppp)
GO(vkDestroyQueryPool, vFppp)
GO(vkDestroyRenderPass, vFppp)
GO(vkDestroySampler, vFppp)
GO(vkDestroySemaphore, vFppp)
GO(vkDestroyShaderModule, vFppp)
GO(vkDeviceWaitIdle, iFp)
GO(vkEndCommandBuffer, iFp)
GO(vkEnumerateDeviceExtensionProperties, iFpppp)
GO(vkEnumerateDeviceLayerProperties, iFppp)
GOM(vkEnumerateInstanceExtensionProperties, iFEppp)
GO(vkEnumerateInstanceLayerProperties, iFpp)
GO(vkEnumeratePhysicalDevices, iFppp)
GO(vkFlushMappedMemoryRanges, iFpup)
GO(vkFreeCommandBuffers, vFppup)
GO(vkFreeDescriptorSets, iFppup)
GO(vkFreeMemory, vFppp)
GO(vkGetBufferMemoryRequirements, vFppp)
GO(vkGetDeviceMemoryCommitment, vFppp)
GOM(vkGetDeviceProcAddr, pFEpp)
GO(vkGetDeviceQueue, vFpuup)
GO(vkGetEventStatus, iFpp)
GO(vkGetFenceStatus, iFpp)
GO(vkGetImageMemoryRequirements, vFppp)
GO(vkGetImageSparseMemoryRequirements, vFpppp)
GO(vkGetImageSubresourceLayout, vFpppp)
GOM(vkGetInstanceProcAddr, pFEpp)
GO(vkGetPhysicalDeviceFeatures, vFpp)
GO(vkGetPhysicalDeviceFormatProperties, vFpup)
GO(vkGetPhysicalDeviceImageFormatProperties, iFpuuuuup)
GO(vkGetPhysicalDeviceMemoryProperties, vFpp)
GO(vkGetPhysicalDeviceProperties, vFpp)
GO(vkGetPhysicalDeviceQueueFamilyProperties, vFppp)
GO(vkGetPhysicalDeviceSparseImageFormatProperties, vFpuuuuupp)
GO(vkGetPipelineCacheData, iFpppp)
GO(vkGetQueryPoolResults, iFppuuLpUu)
GO(vkGetRenderAreaGranularity, vFppp)
GO(vkInvalidateMappedMemoryRanges, iFpup)
GO(vkMapMemory, iFppUUup)
GO(vkMergePipelineCaches, iFppup)
GO(vkQueueBindSparse, iFpupp)
GO(vkQueueSubmit, iFpupp)
GO(vkQueueWaitIdle, iFp)
GO(vkResetCommandBuffer, iFpu)
GO(vkResetCommandPool, iFppu)
GO(vkResetDescriptorPool, iFppu)
GO(vkResetEvent, iFpp)
GO(vkResetFences, iFpup)
GO(vkSetEvent, iFpp)
GO(vkUnmapMemory, vFpp)
GO(vkUpdateDescriptorSets, vFpupup)
GO(vkWaitForFences, iFpupuU)

// VK_VERSION_1_1
GO(vkBindBufferMemory2, iFpup)
GO(vkBindImageMemory2, iFpup)
GO(vkCmdDispatchBase, vFpuuuuuu)
GO(vkCmdSetDeviceMask, vFpu)
GO(vkCreateDescriptorUpdateTemplate, iFpppp)
GO(vkCreateSamplerYcbcrConversion, iFpppp)
GO(vkDestroyDescriptorUpdateTemplate, vFppp)
GO(vkDestroySamplerYcbcrConversion, vFppp)
GO(vkEnumerateInstanceVersion, iFp)
GO(vkEnumeratePhysicalDeviceGroups, iFppp)
GO(vkGetBufferMemoryRequirements2, vFppp)
GO(vkGetImageMemoryRequirements2, vFppp)
GO(vkGetImageSparseMemoryRequirements2, vFpppp)
GO(vkGetDescriptorSetLayoutSupport, vFppp)
GO(vkGetDeviceGroupPeerMemoryFeatures, vFpuuup)
GO(vkGetDeviceQueue2, vFppp)
GO(vkGetPhysicalDeviceExternalBufferProperties, vFppp)
GO(vkGetPhysicalDeviceExternalFenceProperties, vFppp)
GO(vkGetPhysicalDeviceExternalSemaphoreProperties, vFppp)
GO(vkGetPhysicalDeviceFeatures2, vFpp)
GO(vkGetPhysicalDeviceFormatProperties2, vFpup)
GO(vkGetPhysicalDeviceImageFormatProperties2, iFppp)
GO(vkGetPhysicalDeviceMemoryProperties2, vFpp)
GO(vkGetPhysicalDeviceProperties2, vFpp)
GO(vkGetPhysicalDeviceQueueFamilyProperties2, vFppp)
GO(vkGetPhysicalDeviceSparseImageFormatProperties2, vFpppp)
GO(vkGetPhysicalDeviceToolProperties, iFppp)
GO(vkUpdateDescriptorSetWithTemplate, vFpppp)
GO(vkTrimCommandPool, vFppu)

// VK_VERSION_1_2
GO(vkResetQueryPool, vFppuu)
GO(vkCmdBeginRenderPass2, vFppp)
GO(vkCmdEndRenderPass2, vFpp)
GO(vkCmdNextSubpass2, vFppp)
GO(vkCmdDrawIndexedIndirectCount, vFppUpUuu)
GO(vkCmdDrawIndirectCount, vFppUpUuu)
GO(vkCreateRenderPass2, iFpppp)
GO(vkGetBufferDeviceAddress, UFpp)
GO(vkGetBufferOpaqueCaptureAddress, UFpp)
GO(vkGetDeviceMemoryOpaqueCaptureAddress, UFpp)
GO(vkGetSemaphoreCounterValue, iFppp)
GO(vkSignalSemaphore, iFpp)
GO(vkWaitSemaphores, iFppU)

// VK_VERSION_1_3
GO(vkCmdBeginRendering, vFpp)
GO(vkCmdEndRendering, vFp)
GO(vkCmdBlitImage2, vFpp)
GO(vkCmdCopyBuffer2, vFpp)
GO(vkCmdCopyBufferToImage2, vFpp)
GO(vkCmdCopyImage2, vFpp)
GO(vkCmdCopyImageToBuffer2, vFpp)
GO(vkCmdResolveImage2, vFpp)
GO(vkCmdSetDepthBiasEnable, vFpu)
GO(vkCmdSetLogicOp, vFpi)
GO(vkCmdSetPatchControlPoints, vFpu)
GO(vkCmdSetPrimitiveRestartEnable, vFpu)
GO(vkCmdSetRasterizerDiscardEnable, vFpu)
GO(vkCreatePrivateDataSlot, iFpppp)
GO(vkDestroyPrivateDataSlot, vFppp)
GO(vkGetPrivateData, vFpuUpp)
GO(vkSetPrivateData, iFpuUpU)
GO(vkGetDeviceBufferMemoryRequirements, vFppp)
GO(vkGetDeviceImageMemoryRequirements, vFppp)
GO(vkGetDeviceImageSparseMemoryRequirements, vFpppp)
GO(vkCmdPipelineBarrier2, vFpp)
GO(vkCmdResetEvent2, vFppU)
GO(vkCmdSetEvent2, vFppp)
GO(vkCmdWaitEvents2, vFpupp)
GO(vkCmdWriteTimestamp2, vFpUpu)
GO(vkQueueSubmit2, iFpupp)
GO(vkCmdBindVertexBuffers2, vFpuupppp)
GO(vkCmdSetCullMode, vFpu)
GO(vkCmdSetDepthBoundsTestEnable, vFpu)
GO(vkCmdSetDepthCompareOp, vFpu)
GO(vkCmdSetDepthTestEnable, vFpu)
GO(vkCmdSetDepthWriteEnable, vFpu)
GO(vkCmdSetFrontFace, vFpu)
GO(vkCmdSetPrimitiveTopology, vFpu)
GO(vkCmdSetScissorWithCount, vFpup)
GO(vkCmdSetStencilOp, vFpuuuuu)
GO(vkCmdSetStencilTestEnable, vFpu)
GO(vkCmdSetViewportWithCount, vFpup)

// VK_VERSION_1_4
GO(vkCmdBindDescriptorSets2, vFpp)
GO(vkCmdBindIndexBuffer2, vFppUUu)
GO(vkCmdPushConstants2, vFpp)
GO(vkCmdPushDescriptorSet, vFpupuup)
GO(vkCmdPushDescriptorSet2, vFpp)
GO(vkCmdPushDescriptorSetWithTemplate, vFpppup)
GO(vkCmdPushDescriptorSetWithTemplate2, vFpp)
GO(vkCmdSetLineStipple, vFpuW)
GO(vkCmdSetRenderingAttachmentLocations, vFpp)
GO(vkCmdSetRenderingInputAttachmentIndices, vFpp)
GO(vkCopyImageToImage, iFpp)
GO(vkCopyImageToMemory, iFpp)
GO(vkCopyMemoryToImage, iFpp)
GO(vkGetDeviceImageSubresourceLayout, vFppp)
GO(vkGetImageSubresourceLayout2, vFpppp)
GO(vkGetRenderingAreaGranularity, vFppp)
GO(vkMapMemory2, iFppp)
GO(vkTransitionImageLayout, iFpup)
GO(vkUnmapMemory2, iFpp)

// VK_EXT_debug_report
GO(vkCreateDebugReportCallbackEXT, iFpppp)
GO(vkDebugReportMessageEXT, vFpuuULipp)
GO(vkDestroyDebugReportCallbackEXT, vFppp)

//VK_EXT_debug_utils
GO(vkCmdBeginDebugUtilsLabelEXT, vFpp)
GO(vkCmdEndDebugUtilsLabelEXT, vFp)
GO(vkCmdInsertDebugUtilsLabelEXT, vFpp)
GO(vkCreateDebugUtilsMessengerEXT, iFpppp)
GO(vkDestroyDebugUtilsMessengerEXT, vFppp)
GO(vkQueueBeginDebugUtilsLabelEXT, vFpp)
GO(vkQueueEndDebugUtilsLabelEXT, vFp)
GO(vkQueueInsertDebugUtilsLabelEXT, vFpp)
GO(vkSetDebugUtilsObjectNameEXT, iFpp)
GO(vkSetDebugUtilsObjectTagEXT, iFpp)
GO(vkSubmitDebugUtilsMessageEXT, vFpuup)

// VK_KHR_external_memory_capabilities
GO(vkGetPhysicalDeviceExternalBufferPropertiesKHR, vFppp)

// VK_KHR_get_physical_device_properties2
GO(vkGetPhysicalDeviceFeatures2KHR, vFpp)
GO(vkGetPhysicalDeviceFormatProperties2KHR, vFpup)
GO(vkGetPhysicalDeviceImageFormatProperties2KHR, iFppp)
GO(vkGetPhysicalDeviceMemoryProperties2KHR, vFpp)
GO(vkGetPhysicalDeviceProperties2KHR, vFpp)
GO(vkGetPhysicalDeviceQueueFamilyProperties2KHR, vFppp)
GO(vkGetPhysicalDeviceSparseImageFormatProperties2KHR, vFpppp)

// VK_KHR_get_surface_capabilities2
GO(vkGetPhysicalDeviceSurfaceCapabilities2KHR, iFppp)
GO(vkGetPhysicalDeviceSurfaceFormats2KHR, iFpppp)

// VK_KHR_surface
GO(vkDestroySurfaceKHR, vFppp)
GO(vkGetPhysicalDeviceSurfaceCapabilitiesKHR, iFppp)
GO(vkGetPhysicalDeviceSurfaceFormatsKHR, iFpppp)
GO(vkGetPhysicalDeviceSurfacePresentModesKHR, iFpppp)
GO(vkGetPhysicalDeviceSurfaceSupportKHR, iFpupp)

// VK_KHR_xcb_surface
GO(vkCreateXcbSurfaceKHR, iFpppp)
GO(vkGetPhysicalDeviceXcbPresentationSupportKHR, uFpupu)

// VK_KHR_xlib_surface
GO(vkCreateXlibSurfaceKHR, iFpppp)
GO(vkGetPhysicalDeviceXlibPresentationSupportKHR, uFpupp)

// VK_KHR_android_surface
GO(vkCreateAndroidSurfaceKHR, iFpppp)

// VK_KHR_swapchain
GO(vkAcquireNextImageKHR, iFppUppp)
GO(vkAcquireNextImage2KHR, iFppp)
GO(vkCreateSwapchainKHR, iFpppp)
GO(vkDestroySwapchainKHR, vFppp)
GO(vkGetDeviceGroupPresentCapabilitiesKHR, iFpp)
GO(vkGetDeviceGroupSurfacePresentModesKHR, iFppp)
GO(vkGetPhysicalDevicePresentRectanglesKHR, iFpppp)
GO(vkGetSwapchainImagesKHR, iFpppp)
GO(vkQueuePresentKHR, iFpp)

// VK_KHR_bind_memory2
GO(vkBindBufferMemory2KHR, iFpup)
GO(vkBindImageMemory2KHR, iFpup)

// VK_KHR_display
GO(vkCreateDisplayModeKHR, iFppppp)
GO(vkCreateDisplayPlaneSurfaceKHR, iFpppp)
GO(vkGetDisplayModePropertiesKHR, iFpppp)
GO(vkGetDisplayPlaneCapabilitiesKHR, iFppup)
GO(vkGetDisplayPlaneSupportedDisplaysKHR, iFpupp)
GO(vkGetPhysicalDeviceDisplayPlanePropertiesKHR, iFppp)
GO(vkGetPhysicalDeviceDisplayPropertiesKHR, iFppp)

// VK_KHR_descriptor_update_template
GO(vkCreateDescriptorUpdateTemplateKHR, iFpppp)
GO(vkDestroyDescriptorUpdateTemplateKHR, vFppp)
GO(vkUpdateDescriptorSetWithTemplateKHR, vFpppp)
GO(vkCmdPushDescriptorSetWithTemplateKHR, vFpppup)

// VK_EXT_display_surface_counter
GO(vkGetPhysicalDeviceSurfaceCapabilities2EXT, iFppp)

// VK_KHR_get_display_properties2
GO(vkGetDisplayModeProperties2KHR, iFpppp)
GO(vkGetDisplayPlaneCapabilities2KHR, iFppp)
GO(vkGetPhysicalDeviceDisplayPlaneProperties2KHR, iFppp)
GO(vkGetPhysicalDeviceDisplayProperties2KHR, iFppp)

// VK_KHR_device_group
GO(vkCmdDispatchBaseKHR, vFpuuuuuu)
GO(vkCmdSetDeviceMaskKHR, vFpu)
GO(vkGetDeviceGroupPeerMemoryFeaturesKHR, vFpuuup)

// VK_KHR_sampler_ycbcr_conversion
GO(vkCreateSamplerYcbcrConversionKHR, iFpppp)
GO(vkDestroySamplerYcbcrConversionKHR, vFppp)

// VK_KHR_display_swapchain
GO(vkCreateSharedSwapchainsKHR, iFpuppp)

// VK_KHR_wayland_surface
GO(vkCreateWaylandSurfaceKHR, iFpppp)
GO(vkGetPhysicalDeviceWaylandPresentationSupportKHR, uFpup)

// VK_KHR_device_group_creation
GO(vkEnumeratePhysicalDeviceGroupsKHR, iFppp)

// VK_KHR_get_memory_requirements2
GO(vkGetBufferMemoryRequirements2KHR, vFppp)
GO(vkGetImageMemoryRequirements2KHR, vFppp)
GO(vkGetImageSparseMemoryRequirements2KHR, vFpppp)

// VK_KHR_external_fence_capabilities
GO(vkGetPhysicalDeviceExternalFencePropertiesKHR, vFppp)

// VK_KHR_external_semaphore_capabilities
GO(vkGetPhysicalDeviceExternalSemaphorePropertiesKHR, vFppp)

// VK_KHR_maintenance1
GO(vkTrimCommandPoolKHR, vFppu)

// VK_KHR_maintenance2
// no functions

// VK_KHR_maintenance3
GO(vkGetDescriptorSetLayoutSupportKHR, vFppp)

// VK_KHR_external_memory_fd
GO(vkGetMemoryFdKHR, iFppp)
GO(vkGetMemoryFdPropertiesKHR, iFpuip)

// VK_KHR_dedicated_allocation
// no functions

// VK_KHR_image_format_list
// no functions

// VK_KHR_shader_draw_parameters
// no functions

// VK_EXT_conditional_rendering
GO(vkCmdBeginConditionalRenderingEXT, vFpp)
GO(vkCmdEndConditionalRenderingEXT, vFp)

// VK_EXT_depth_clip_enable
// no functions

// VK_EXT_host_query_reset
GO(vkResetQueryPoolEXT, vFppuu)

// VK_EXT_memory_priority
// no functions

// VK_EXT_shader_demote_to_helper_invocation
// no functions

// VK_EXT_transform_feedback
GO(vkCmdBeginQueryIndexedEXT, vFppuuu)
GO(vkCmdBeginTransformFeedbackEXT, vFpuupp)
GO(vkCmdBindTransformFeedbackBuffersEXT, vFpuuppp)
GO(vkCmdDrawIndirectByteCountEXT, vFpuupUuu)
GO(vkCmdEndQueryIndexedEXT, vFppuu)
GO(vkCmdEndTransformFeedbackEXT, vFpuupp)

// VK_EXT_vertex_attribute_divisor
// no functions

// VK_EXT_full_screen_exclusive
GO(vkAcquireFullScreenExclusiveModeEXT, iFpU)
GO(vkGetPhysicalDeviceSurfacePresentModes2EXT, iFpppp)
GO(vkReleaseFullScreenExclusiveModeEXT, iFpU)
GO(vkGetDeviceGroupSurfacePresentModes2EXT, iFppp)

// VK_EXT_calibrated_timestamps
GO(vkGetCalibratedTimestampsEXT, iFpuppp)
GO(vkGetPhysicalDeviceCalibrateableTimeDomainsEXT, iFppp)

// VK_EXT_sample_locations
GO(vkCmdSetSampleLocationsEXT, vFpp)
GO(vkGetPhysicalDeviceMultisamplePropertiesEXT, vFpup)

// VK_EXT_headless_surface
GO(vkCreateHeadlessSurfaceEXT, iFpppp)

//VK_KHR_performance_query
GO(vkAcquireProfilingLockKHR, iFpp)
GO(vkEnumeratePhysicalDeviceQueueFamilyPerformanceQueryCountersKHR, iFpuppp)
GO(vkGetPhysicalDeviceQueueFamilyPerformanceQueryPassesKHR, vFppp)
GO(vkReleaseProfilingLockKHR, vFp)

// VK_NV_cooperative_matrix
GO(vkGetPhysicalDeviceCooperativeMatrixPropertiesNV, iFppp)

// VK_NV_cooperative_vector
GO(vkCmdConvertCooperativeVectorMatrixNV, vFpup)
GO(vkConvertCooperativeVectorMatrixNV, iFpp)
GO(vkGetPhysicalDeviceCooperativeVectorPropertiesNV, iFppp)

// VK_KHR_fragment_shading_rate
GO(vkCmdSetFragmentShadingRateKHR, vFppp)
GO(vkGetPhysicalDeviceFragmentShadingRatesKHR, iFppp)

// VK_NV_coverage_reduction_mode
GO(vkGetPhysicalDeviceSupportedFramebufferMixedSamplesCombinationsNV, iFppp)

// VK_EXT_tooling_info
GO(vkGetPhysicalDeviceToolPropertiesEXT, iFppp)

// VK_KHR_create_renderpass2
GO(vkCmdBeginRenderPass2KHR, vFppp)
GO(vkCmdEndRenderPass2KHR, vFpp)
GO(vkCmdNextSubpass2KHR, vFppp)
GO(vkCreateRenderPass2KHR, iFpppp)

// VK_EXT_extended_dynamic_state
GO(vkCmdBindVertexBuffers2EXT, vFpuupppp)
GO(vkCmdSetCullModeEXT, vFpu)
GO(vkCmdSetDepthBoundsTestEnableEXT, vFpu)
GO(vkCmdSetDepthCompareOpEXT, vFpu)
GO(vkCmdSetDepthTestEnableEXT, vFpu)
GO(vkCmdSetDepthWriteEnableEXT, vFpu)
GO(vkCmdSetFrontFaceEXT, vFpu)
GO(vkCmdSetPrimitiveTopologyEXT, vFpu)
GO(vkCmdSetScissorWithCountEXT, vFpup)
GO(vkCmdSetStencilOpEXT, vFpuuuuu)
GO(vkCmdSetStencilTestEnableEXT, vFpu)
GO(vkCmdSetViewportWithCountEXT, vFpup)

// VK_KHR_draw_indirect_count
GO(vkCmdDrawIndexedIndirectCountKHR, vFppUpUuu)
GO(vkCmdDrawIndirectCountKHR, vFppUpUuu)

// VK_AMD_draw_indirect_count
GO(vkCmdDrawIndexedIndirectCountAMD, vFppUpUuu)
GO(vkCmdDrawIndirectCountAMD, vFppUpUuu)

// VK_AMD_buffer_marker
GO(vkCmdWriteBufferMarkerAMD, vFpupUu)

// VK_AMD_shader_info
GO(vkGetShaderInfoAMD, iFppuupp)

// VK_EXT_debug_marker
GO(vkCmdDebugMarkerBeginEXT, vFpp)
GO(vkCmdDebugMarkerEndEXT, vFp)
GO(vkCmdDebugMarkerInsertEXT, vFpp)
GO(vkDebugMarkerSetObjectNameEXT, iFpp)
GO(vkDebugMarkerSetObjectTagEXT, iFpp)

// VK_EXT_discard_rectangles
GO(vkCmdSetDiscardRectangleEXT, vFpuup)
GO(vkCmdSetDiscardRectangleEnableEXT, vFpu)
GO(vkCmdSetDiscardRectangleModeEXT, vFpu)

// VK_EXT_display_control
GO(vkDisplayPowerControlEXT, iFppp)
GO(vkGetSwapchainCounterEXT, iFppup)
GO(vkRegisterDeviceEventEXT, iFpppp)
GO(vkRegisterDisplayEventEXT, iFppppp)

// VK_EXT_external_memory_host
GO(vkGetMemoryHostPointerPropertiesEXT, iFpupp)

// VK_EXT_hdr_metadata
GO(vkSetHdrMetadataEXT, vFpupp)

// VK_EXT_validation_cache
GO(vkCreateValidationCacheEXT, iFpppp)
GO(vkDestroyValidationCacheEXT, vFppp)
GO(vkGetValidationCacheDataEXT, iFpppp)
GO(vkMergeValidationCachesEXT, iFppup)

// VK_GOOGLE_display_timing
GO(vkGetPastPresentationTimingGOOGLE, iFpppp)
GO(vkGetRefreshCycleDurationGOOGLE, iFppp)

// VK_KHR_external_fence_fd
GO(vkGetFenceFdKHR, iFppp)
GO(vkImportFenceFdKHR, iFpp)

// VK_KHR_external_semaphore_fd
GO(vkGetSemaphoreFdKHR, iFppp)
GO(vkImportSemaphoreFdKHR, iFpp)

// VK_KHR_push_descriptor
GO(vkCmdPushDescriptorSetKHR, vFpupuup)

// VK_KHR_shared_presentable_image
GO(vkGetSwapchainStatusKHR, iFpp)

// VK_NV_clip_space_w_scaling
GO(vkCmdSetViewportWScalingNV, vFpuup)

// VK_NV_device_diagnostic_checkpoints
GO(vkCmdSetCheckpointNV, vFpp)
GO(vkGetQueueCheckpointDataNV, vFppp)

// VK_NV_mesh_shader
GO(vkCmdDrawMeshTasksIndirectCountNV, vFppUpUuu)
GO(vkCmdDrawMeshTasksIndirectNV, vFppUuu)
GO(vkCmdDrawMeshTasksNV, vFpuu)

// VK_NV_scissor_exclusive
GO(vkCmdSetExclusiveScissorEnableNV, vFpuup)
GO(vkCmdSetExclusiveScissorNV, vFpuup)

// VK_NV_shading_rate_image
GO(vkCmdBindShadingRateImageNV, vFppu)
GO(vkCmdSetCoarseSampleOrderNV, vFpuup)
GO(vkCmdSetViewportShadingRatePaletteNV, vFpuup)

// VK_KHR_video_queue
GO(vkBindVideoSessionMemoryKHR, iFppup)
GO(vkCmdBeginVideoCodingKHR, vFpp)
GO(vkCmdControlVideoCodingKHR, vFpp)
GO(vkCmdEndVideoCodingKHR, vFpp)
GO(vkCreateVideoSessionKHR, iFpppp)
GO(vkCreateVideoSessionParametersKHR, iFpppp)
GO(vkDestroyVideoSessionKHR, vFppp)
GO(vkDestroyVideoSessionParametersKHR, vFppp)
GO(vkGetPhysicalDeviceVideoCapabilitiesKHR, iFppp)
GO(vkGetPhysicalDeviceVideoFormatPropertiesKHR, iFpppp)
GO(vkGetVideoSessionMemoryRequirementsKHR, iFpppp)
GO(vkUpdateVideoSessionParametersKHR, iFppp)

// VK_KHR_buffer_device_address
GO(vkGetBufferDeviceAddressKHR, UFpp)
GO(vkGetBufferOpaqueCaptureAddressKHR, UFpp)
GO(vkGetDeviceMemoryOpaqueCaptureAddressKHR, UFpp)

// VK_EXT_buffer_device_address
GO(vkGetBufferDeviceAddressEXT, UFpp)

// VK_KHR_timeline_semaphore
GO(vkGetSemaphoreCounterValueKHR, iFppp)
GO(vkSignalSemaphoreKHR, iFpp)
GO(vkWaitSemaphoresKHR, iFppU)

// VK_AMD_display_native_hdr
GO(vkSetLocalDimmingAMD, vFppu)

// VK_EXT_color_write_enable
GO(vkCmdSetColorWriteEnableEXT, vFpup)

// VK_EXT_extended_dynamic_state2
GO(vkCmdSetDepthBiasEnableEXT, vFpu)
GO(vkCmdSetLogicOpEXT, vFpu)
GO(vkCmdSetPatchControlPointsEXT, vFpu)
GO(vkCmdSetPrimitiveRestartEnableEXT, vFpu)
GO(vkCmdSetRasterizerDiscardEnableEXT, vFpu)

// VK_EXT_image_drm_format_modifier
GO(vkGetImageDrmFormatModifierPropertiesEXT, iFppp)

// VK_EXT_line_rasterization
GO(vkCmdSetLineStippleEXT, vFpuW)

// VK_EXT_multi_draw
GO(vkCmdDrawMultiEXT, vFpupuuu)
GO(vkCmdDrawMultiIndexedEXT, vFpupuuup)

// VK_EXT_pageable_device_local_memory
GO(vkSetDeviceMemoryPriorityEXT, vFppf)

// VK_EXT_private_data
GO(vkCreatePrivateDataSlotEXT, iFpppp)
GO(vkDestroyPrivateDataSlotEXT, vFppp)
GO(vkGetPrivateDataEXT, vFpuUpp)
GO(vkSetPrivateDataEXT, iFpuUpU)

// VK_EXT_vertex_input_dynamic_state
GO(vkCmdSetVertexInputEXT, vFpupup)

// VK_HUAWEI_invocation_mask
GO(vkCmdBindInvocationMaskHUAWEI, vFppu)

// VK_HUAWEI_subpass_shading
GO(vkCmdSubpassShadingHUAWEI, vFp)
GO(vkGetDeviceSubpassShadingMaxWorkgroupSizeHUAWEI, iFppp)

// VK_INTEL_performance_query
GO(vkAcquirePerformanceConfigurationINTEL, iFppp)
GO(vkCmdSetPerformanceMarkerINTEL, iFpp)
GO(vkCmdSetPerformanceOverrideINTEL, iFpp)
GO(vkCmdSetPerformanceStreamMarkerINTEL, iFpp)
GO(vkGetPerformanceParameterINTEL, iFpup)
GO(vkInitializePerformanceApiINTEL, iFpp)
GO(vkQueueSetPerformanceConfigurationINTEL, iFpp)
GO(vkReleasePerformanceConfigurationINTEL, iFpp)
GO(vkUninitializePerformanceApiINTEL, vFp)

// VK_KHR_acceleration_structure
GO(vkBuildAccelerationStructuresKHR, iFppupp)
GO(vkCmdBuildAccelerationStructuresIndirectKHR, vFpupppp)
GO(vkCmdBuildAccelerationStructuresKHR, vFpupp)
GO(vkCmdCopyAccelerationStructureKHR, vFpp)
GO(vkCmdCopyAccelerationStructureToMemoryKHR, vFpp)
GO(vkCmdCopyMemoryToAccelerationStructureKHR, vFpp)
GO(vkCmdWriteAccelerationStructuresPropertiesKHR, vFpupupu)
GO(vkCopyAccelerationStructureKHR, iFppp)
GO(vkCopyAccelerationStructureToMemoryKHR, iFppp)
GO(vkCopyMemoryToAccelerationStructureKHR, iFppp)
GO(vkCreateAccelerationStructureKHR, iFpppp)
GO(vkDestroyAccelerationStructureKHR, vFppp)
GO(vkGetAccelerationStructureBuildSizesKHR, vFpuppp)
GO(vkGetAccelerationStructureDeviceAddressKHR, UFpp)
GO(vkGetDeviceAccelerationStructureCompatibilityKHR, vFppp)
GO(vkWriteAccelerationStructuresPropertiesKHR, iFpupuLpL)

// VK_KHR_copy_commands2
GO(vkCmdBlitImage2KHR, vFpp)
GO(vkCmdCopyBuffer2KHR, vFpp)
GO(vkCmdCopyBufferToImage2KHR, vFpp)
GO(vkCmdCopyImage2KHR, vFpp)
GO(vkCmdCopyImageToBuffer2KHR, vFpp)
GO(vkCmdResolveImage2KHR, vFpp)

// VK_KHR_deferred_host_operations
GO(vkCreateDeferredOperationKHR, iFppp)
GO(vkDeferredOperationJoinKHR, iFpp)
GO(vkDestroyDeferredOperationKHR, vFppp)
GO(vkGetDeferredOperationMaxConcurrencyKHR, uFpp)
GO(vkGetDeferredOperationResultKHR, iFpp)

// VK_KHR_dynamic_rendering
GO(vkCmdBeginRenderingKHR, vFpp)
GO(vkCmdEndRenderingKHR, vFp)

// VK_KHR_maintenance4
GO(vkGetDeviceBufferMemoryRequirementsKHR, vFppp)
GO(vkGetDeviceImageMemoryRequirementsKHR, vFppp)
GO(vkGetDeviceImageSparseMemoryRequirementsKHR, vFpppp)

// VK_KHR_pipeline_executable_properties
GO(vkGetPipelineExecutableInternalRepresentationsKHR, iFpppp)
GO(vkGetPipelineExecutablePropertiesKHR, iFpppp)
GO(vkGetPipelineExecutableStatisticsKHR, iFpppp)

// VK_KHR_present_wait
GO(vkWaitForPresentKHR, iFppUU)

// VK_KHR_present_wait2
GO(vkWaitForPresent2KHR, iFppp)

// VK_KHR_ray_tracing_pipeline
GO(vkCmdSetRayTracingPipelineStackSizeKHR, vFpu)
GO(vkCmdTraceRaysIndirectKHR, vFpppppU)
GO(vkCmdTraceRaysKHR, vFpppppuuu)
GO(vkCreateRayTracingPipelinesKHR, iFpppuppp)
GO(vkGetRayTracingCaptureReplayShaderGroupHandlesKHR, iFppuuLp)
GO(vkGetRayTracingShaderGroupHandlesKHR, iFppuuLp)
GO(vkGetRayTracingShaderGroupStackSizeKHR, UFppuu)

// VK_KHR_synchronization2
GO(vkCmdPipelineBarrier2KHR, vFpp)
GO(vkCmdResetEvent2KHR, vFppU)
GO(vkCmdSetEvent2KHR, vFppp)
GO(vkCmdWaitEvents2KHR, vFpupp)
GO(vkCmdWriteTimestamp2KHR, vFpUpu)
GO(vkQueueSubmit2KHR, iFpupp)
GO(vkCmdWriteBufferMarker2AMD, vFpUpUu)
GO(vkGetQueueCheckpointData2NV, vFppp)

// VK_KHR_video_decode_queue
GO(vkCmdDecodeVideoKHR, vFpp)

// VK_KHR_video_encode_queue
GO(vkCmdEncodeVideoKHR, vFpp)
GO(vkGetEncodedVideoSessionParametersKHR, iFppppp)
GO(vkGetPhysicalDeviceVideoEncodeQualityLevelPropertiesKHR, iFppp)

// VK_NVX_binary_import
GO(vkCmdCuLaunchKernelNVX, vFpp)
GO(vkCreateCuFunctionNVX, iFpppp)
GO(vkCreateCuModuleNVX, iFpppp)
GO(vkDestroyCuFunctionNVX, vFppp)
GO(vkDestroyCuModuleNVX, vFppp)

//VK_NVX_image_view_handle
GO(vkGetDeviceCombinedImageSamplerIndexNVX, UFpUU)
GO(vkGetImageViewAddressNVX, iFppp)
GO(vkGetImageViewHandle64NVX, UFpp)
GO(vkGetImageViewHandleNVX, uFpp)

// VK_NV_device_generated_commands
GO(vkCmdBindPipelineShaderGroupNV, vFpupu)
GO(vkCmdExecuteGeneratedCommandsNV, vFpup)
GO(vkCmdPreprocessGeneratedCommandsNV, vFpp)
GO(vkCreateIndirectCommandsLayoutNV, iFpppp)
GO(vkDestroyIndirectCommandsLayoutNV, vFppp)
GO(vkGetGeneratedCommandsMemoryRequirementsNV, vFppp)

// VK_NV_external_memory_rdma
GO(vkGetMemoryRemoteAddressNV, iFppp)

// VK_NV_fragment_shading_rate_enums
GO(vkCmdSetFragmentShadingRateEnumNV, vFpup)

// VK_NV_ray_tracing
GO(vkBindAccelerationStructureMemoryNV, iFpup)
GO(vkCmdBuildAccelerationStructureNV, vFpppUupppU)
GO(vkCmdCopyAccelerationStructureNV, vFpppu)
GO(vkCmdTraceRaysNV, vFppUpUUpUUpUUuuu)
GO(vkCmdWriteAccelerationStructuresPropertiesNV, vFpupupu)
GO(vkCompileDeferredNV, iFppu)
GO(vkCreateAccelerationStructureNV, iFpppp)
GO(vkCreateRayTracingPipelinesNV, iFppuppp)
GO(vkDestroyAccelerationStructureNV, vFppp)
GO(vkGetAccelerationStructureHandleNV, iFppLp)
GO(vkGetAccelerationStructureMemoryRequirementsNV, vFppp)
GO(vkGetRayTracingShaderGroupHandlesNV, iFppuuLp)

// VK_EXT_acquire_xlib_display
GO(vkAcquireXlibDisplayEXT, iFppU)
GO(vkGetRandROutputDisplayEXT, iFpppp)

// VK_EXT_shader_module_identifier
GO(vkGetShaderModuleCreateInfoIdentifierEXT, vFppp)
GO(vkGetShaderModuleIdentifierEXT, vFppp)

// VK_NV_optical_flow
GO(vkBindOpticalFlowSessionImageNV, iFppupu)
GO(vkCmdOpticalFlowExecuteNV, vFppp)
GO(vkCreateOpticalFlowSessionNV, iFpppp)
GO(vkDestroyOpticalFlowSessionNV, vFppp)
GO(vkGetPhysicalDeviceOpticalFlowImageFormatsNV, iFpppp)

// VK_EXT_extended_dynamic_state3
GO(vkCmdSetAlphaToCoverageEnableEXT, vFpu)
GO(vkCmdSetAlphaToOneEnableEXT, vFpu)
GO(vkCmdSetColorBlendAdvancedEXT, vFpuup)
GO(vkCmdSetColorBlendEnableEXT, vFpuup)
GO(vkCmdSetColorBlendEquationEXT, vFpuup)
GO(vkCmdSetColorWriteMaskEXT, vFpuup)
GO(vkCmdSetConservativeRasterizationModeEXT, vFpu)
GO(vkCmdSetCoverageModulationModeNV, vFpu)
GO(vkCmdSetCoverageModulationTableEnableNV, vFpu)
GO(vkCmdSetCoverageModulationTableNV, vFpup)
GO(vkCmdSetCoverageReductionModeNV, vFpu)
GO(vkCmdSetCoverageToColorEnableNV, vFpu)
GO(vkCmdSetCoverageToColorLocationNV, vFpu)
GO(vkCmdSetDepthClampEnableEXT, vFpu)
GO(vkCmdSetDepthClipEnableEXT, vFpu)
GO(vkCmdSetDepthClipNegativeOneToOneEXT, vFpu)
GO(vkCmdSetExtraPrimitiveOverestimationSizeEXT, vFpf)
GO(vkCmdSetLineRasterizationModeEXT, vFpu)
GO(vkCmdSetLineStippleEnableEXT, vFpu)
GO(vkCmdSetLogicOpEnableEXT, vFpu)
GO(vkCmdSetPolygonModeEXT, vFpu)
GO(vkCmdSetProvokingVertexModeEXT, vFpu)
GO(vkCmdSetRasterizationSamplesEXT, vFpu)
GO(vkCmdSetRasterizationStreamEXT, vFpu)
GO(vkCmdSetRepresentativeFragmentTestEnableNV, vFpu)
GO(vkCmdSetSampleLocationsEnableEXT, vFpu)
GO(vkCmdSetSampleMaskEXT, vFpup)
GO(vkCmdSetShadingRateImageEnableNV, vFpu)
GO(vkCmdSetTessellationDomainOriginEXT, vFpu)
GO(vkCmdSetViewportSwizzleNV, vFpuup)
GO(vkCmdSetViewportWScalingEnableNV, vFpu)

// VK_KHR_external_memory_win32
GO(vkGetMemoryWin32HandleKHR, iFppp)
GO(vkGetMemoryWin32HandlePropertiesKHR, iFpipp)

// VK_EXT_swapchain_maintenance1
GO(vkReleaseSwapchainImagesEXT, iFpp)

// VK_VALVE_descriptor_set_host_mapping
GO(vkGetDescriptorSetHostMappingVALVE, vFppp)
GO(vkGetDescriptorSetLayoutHostMappingInfoVALVE, vFppp)

// VK_EXT_descriptor_buffer
GO(vkCmdBindDescriptorBufferEmbeddedSamplersEXT, vFpupu)
GO(vkCmdBindDescriptorBuffersEXT, vFpup)
GO(vkCmdSetDescriptorBufferOffsetsEXT, vFpupuupp)
GO(vkGetAccelerationStructureOpaqueCaptureDescriptorDataEXT, iFppp)
GO(vkGetBufferOpaqueCaptureDescriptorDataEXT, iFppp)
GO(vkGetDescriptorEXT, vFppLp)
GO(vkGetDescriptorSetLayoutBindingOffsetEXT, vFppup)
GO(vkGetDescriptorSetLayoutSizeEXT, vFppp)
GO(vkGetImageOpaqueCaptureDescriptorDataEXT, iFppp)
GO(vkGetImageViewOpaqueCaptureDescriptorDataEXT, iFppp)
GO(vkGetSamplerOpaqueCaptureDescriptorDataEXT, iFppp)

// VK_KHR_cooperative_matrix
GO(vkGetPhysicalDeviceCooperativeMatrixPropertiesKHR, iFppp)

// VK_KHR_maintenance5
GO(vkCmdBindIndexBuffer2KHR, vFppUUu)
GO(vkGetDeviceImageSubresourceLayoutKHR, vFppp)
GO(vkGetImageSubresourceLayout2KHR, vFpppp)
GO(vkGetRenderingAreaGranularityKHR, vFppp)

// VK_NV_memory_decompression
GO(vkCmdDecompressMemoryIndirectCountNV, vFpUUu)
GO(vkCmdDecompressMemoryNV, vFpup)

// VK_EXT_merge_shader
GO(vkCmdDrawMeshTasksEXT, vFpuuu)
GO(vkCmdDrawMeshTasksIndirectCountEXT, vFppUpUuu)
GO(vkCmdDrawMeshTasksIndirectEXT, vFppUuu)

// VK_EXT_opacity_micromap
GO(vkBuildMicromapsEXT, iFppup)
GO(vkCmdBuildMicromapsEXT, vFpup)
GO(vkCmdCopyMemoryToMicromapEXT, vFpp)
GO(vkCmdCopyMicromapEXT, vFpp)
GO(vkCmdCopyMicromapToMemoryEXT, vFpp)
GO(vkCmdWriteMicromapsPropertiesEXT, vFpupupu)
GO(vkCopyMemoryToMicromapEXT, iFppp)
GO(vkCopyMicromapEXT, iFppp)
GO(vkCopyMicromapToMemoryEXT, iFppp)
GO(vkCreateMicromapEXT, iFpppp)
GO(vkDestroyMicromapEXT, vFppp)
GO(vkGetDeviceMicromapCompatibilityEXT, vFppp)
GO(vkGetMicromapBuildSizesEXT, vFpupp)
GO(vkWriteMicromapsPropertiesEXT, iFpupuLpL)

// VK_KHR_ray_tracing_maintenance1
GO(vkCmdTraceRaysIndirect2KHR, vFpU)

// VK_EXT_depth_bias_control
GO(vkCmdSetDepthBias2EXT, vFpp)

// VK_EXT_host_image_copy
GO(vkCopyImageToImageEXT, iFpp)
GO(vkCopyImageToMemoryEXT, iFpp)
GO(vkCopyMemoryToImageEXT, iFpp)
GO(vkGetImageSubresourceLayout2EXT, vFpppp)
GO(vkTransitionImageLayoutEXT, iFpup)

// VK_KHR_map_memory2
GO(vkMapMemory2KHR, iFppp)
GO(vkUnmapMemory2KHR, iFpp)

// VK_EXT_device_fault
GO(vkGetDeviceFaultInfoEXT, iFppp)

// VK_EXT_acquire_drm_display
GO(vkAcquireDrmDisplayEXT, iFpip)
GO(vkGetDrmDisplayEXT, iFpiup)

// VK_EXT_shader_object
GO(vkCmdBindShadersEXT, vFpupp)
GO(vkCreateShadersEXT, iFpuppp)
GO(vkDestroyShaderEXT, vFppp)
GO(vkGetShaderBinaryDataEXT, iFpppp)

// VK_NV_copy_memory_indirect
GO(vkCmdCopyMemoryIndirectNV, vFpUuu)
GO(vkCmdCopyMemoryToImageIndirectNV, vFpUuupup)

// VK_HUAWEI_cluster_culling_shader
GO(vkCmdDrawClusterHUAWEI, vFpuuu)
GO(vkCmdDrawClusterIndirectHUAWEI, vFppU)

// VK_EXT_attachment_feedback_loop_dynamic_state
GO(vkCmdSetAttachmentFeedbackLoopEnableEXT, vFpu)

// VK_NV_device_generated_commands_compute
GO(vkCmdUpdatePipelineIndirectBufferNV, vFpup)
GO(vkGetPipelineIndirectDeviceAddressNV, UFpp)
GO(vkGetPipelineIndirectMemoryRequirementsNV, vFppp)

// VK_QCOM_tile_properties
GO(vkGetDynamicRenderingTilePropertiesQCOM, iFppp)
GO(vkGetFramebufferTilePropertiesQCOM, iFpppp)

// VK_NV_external_memory_capabilities
GO(vkGetPhysicalDeviceExternalImageFormatPropertiesNV, iFpuuuuuup)

// VK_EXT_pipeline_properties
GO(vkGetPipelinePropertiesEXT, iFppp)

// VK_EXT_direct_mode_display
GO(vkReleaseDisplayEXT, iFpp)

// VK_KHR_calibrated_timestamps
GO(vkGetCalibratedTimestampsKHR, iFpuppp)
GO(vkGetPhysicalDeviceCalibrateableTimeDomainsKHR, iFppp)

// VK_KHR_video_encode_h264
// no functions

// VK_KHR_video_encode_h265
// no functions

// VK_KHR_video_maintenance1
// no functions

// VK_NV_cuda_kernel_launch
GO(vkCmdCudaLaunchKernelNV, vFpp)
GO(vkCreateCudaFunctionNV, iFpppp)
GO(vkCreateCudaModuleNV, iFpppp)
GO(vkDestroyCudaFunctionNV, vFpUp)
GO(vkDestroyCudaModuleNV, vFpUp)
GO(vkGetCudaModuleCacheNV, iFpUpp)

// VK_NV_low_latency2
GO(vkGetLatencyTimingsNV, vFppp)
GO(vkLatencySleepNV, iFppp)
GO(vkQueueNotifyOutOfBandNV, vFpp)
GO(vkSetLatencyMarkerNV, vFppp)
GO(vkSetLatencySleepModeNV, iFppp)

// VK_AMDX_shader_enqueue
GO(vkCmdDispatchGraphAMDX, vFpUp)
GO(vkCmdDispatchGraphIndirectAMDX, vFpUp)
GO(vkCmdDispatchGraphIndirectCountAMDX, vFpUU)
GO(vkCmdInitializeGraphScratchMemoryAMDX, vFpU)
GO(vkCreateExecutionGraphPipelinesAMDX, iFpUuppp)
GO(vkGetExecutionGraphPipelineNodeIndexAMDX, iFpUpp)
GO(vkGetExecutionGraphPipelineScratchSizeAMDX, iFpUp)

// VK_KHR_maintenance6
GO(vkCmdBindDescriptorSets2KHR, vFpp)
GO(vkCmdPushConstants2KHR, vFpp)
GO(vkCmdBindDescriptorBufferEmbeddedSamplers2EXT, vFpp)
GO(vkCmdSetDescriptorBufferOffsets2EXT, vFpp)
GO(vkCmdPushDescriptorSet2KHR, vFpp)
GO(vkCmdPushDescriptorSetWithTemplate2KHR, vFpp)

// VK_KHR_dynamic_rendering_local_read
GO(vkCmdSetRenderingAttachmentLocationsKHR, vFpp)
GO(vkCmdSetRenderingInputAttachmentIndicesKHR, vFpp)

// VK_KHR_line_rasterization
GO(vkCmdSetLineStippleKHR, vFpuW)

// VK_KHR_external_semaphore_win32
GO(vkGetSemaphoreWin32HandleKHR, iFppp)
GO(vkImportSemaphoreWin32HandleKHR, iFpp)

// VK_KHR_win32_keyed_mutex
GO(wine_vkAcquireKeyedMutex, iFpUUu)
GO(wine_vkReleaseKeyedMutex, iFpUU)

// VK_NV_cooperative_matrix2
GO(vkGetPhysicalDeviceCooperativeMatrixFlexibleDimensionsPropertiesNV, iFppp)

// VK_AMD_anti_lag
GO(vkAntiLagUpdateAMD, vFpp)

// VK_EXT_device_generated_commands
GO(vkCmdExecuteGeneratedCommandsEXT, vFpup)
GO(vkCmdPreprocessGeneratedCommandsEXT, vFppp)
GO(vkCreateIndirectCommandsLayoutEXT, iFpppp)
GO(vkCreateIndirectExecutionSetEXT, iFpppp)
GO(vkDestroyIndirectCommandsLayoutEXT, vFppp)
GO(vkDestroyIndirectExecutionSetEXT, vFppp)
GO(vkGetGeneratedCommandsMemoryRequirementsEXT, vFppp)
GO(vkUpdateIndirectExecutionSetPipelineEXT, vFppup)
GO(vkUpdateIndirectExecutionSetShaderEXT, vFppup)

// VK_KHR_pipeline_binary
GO(vkCreatePipelineBinariesKHR, iFpppp)
GO(vkDestroyPipelineBinaryKHR, vFppp)
GO(vkGetPipelineBinaryDataKHR, iFppppp)
GO(vkGetPipelineKeyKHR, iFppp)
GO(vkReleaseCapturedPipelineDataKHR, iFppp)

// VK_EXT_depth_clamp_control
GO(vkCmdSetDepthClampRangeEXT, vFpup)

// VK_ARM_tensors
GO(vkBindTensorMemoryARM, iFpup)
GO(vkCmdCopyTensorARM, vFpp)
GO(vkCreateTensorARM, iFpppp)
GO(vkCreateTensorViewARM, iFpppp)
GO(vkDestroyTensorARM, vFppp)
GO(vkDestroyTensorViewARM, vFppp)
GO(vkGetDeviceTensorMemoryRequirementsARM, vFppp)
GO(vkGetPhysicalDeviceExternalTensorPropertiesARM, vFppp)
GO(vkGetTensorMemoryRequirementsARM, vFppp)

// VK_EXT_descriptor_buffer + VK_ARM_tensors
GO(vkGetTensorOpaqueCaptureDescriptorDataARM, iFppp)
GO(vkGetTensorViewOpaqueCaptureDescriptorDataARM, iFppp)

// VK_ARM_data_graph
GO(vkBindDataGraphPipelineSessionMemoryARM, iFpup)
GO(vkCmdDispatchDataGraphARM, vFppp)
GO(vkCreateDataGraphPipelineSessionARM, iFpppp)
GO(vkCreateDataGraphPipelinesARM, iFpppuppp)
GO(vkDestroyDataGraphPipelineSessionARM, vFppp)
GO(vkGetDataGraphPipelineAvailablePropertiesARM, iFpppp)
GO(vkGetDataGraphPipelinePropertiesARM, iFppup)
GO(vkGetDataGraphPipelineSessionBindPointRequirementsARM, iFpppp)
GO(vkGetDataGraphPipelineSessionMemoryRequirementsARM, vFppp)
GO(vkGetPhysicalDeviceQueueFamilyDataGraphProcessingEnginePropertiesARM, vFppp)
GO(vkGetPhysicalDeviceQueueFamilyDataGraphPropertiesARM, iFpupp)

// VK_ARM_performance_counters_by_region
GO(vkEnumeratePhysicalDeviceQueueFamilyPerformanceCountersByRegionARM, iFpuppp)

// VK_EXT_descriptor_heap
GO(vkCmdBindResourceHeapEXT, vFpp)
GO(vkCmdBindSamplerHeapEXT, vFpp)
GO(vkCmdPushDataEXT, vFpp)
GO(vkGetImageOpaqueCaptureDataEXT, iFpupp)
GO(vkGetPhysicalDeviceDescriptorSizeEXT, UFpu)
GO(vkWriteResourceDescriptorsEXT, iFpupp)
GO(vkWriteSamplerDescriptorsEXT, iFpupp)

// VK_EXT_descriptor_heap + VK_ARM_tensors
GO(vkGetTensorOpaqueCaptureDataARM, iFpupp)

// VK_EXT_descriptor_heap + VK_EXT_custom_border_color
GO(vkRegisterCustomBorderColorEXT, iFppup)
GO(vkUnregisterCustomBorderColorEXT, vFpu)

// VK_EXT_custom_border_color
// no new functions

// VK_KHR_win32_surface
GO(vkCreateWin32SurfaceKHR, iFpppp)
GO(vkGetPhysicalDeviceWin32PresentationSupportKHR, iFpu)

// VK_KHR_swapchain_maintenance1
GO(vkReleaseSwapchainImagesKHR, iFpp)

// VK_EXT_present_timing
GO(vkGetPastPresentationTimingEXT, iFppp)
GO(vkGetSwapchainTimeDomainPropertiesEXT, iFpppp)
GO(vkGetSwapchainTimingPropertiesEXT, iFpppp)
GO(vkSetSwapchainPresentTimingQueueSizeEXT, iFppu)

// VK_ARM_shader_instrumentation
GO(vkClearShaderInstrumentationMetricsARM, vFpp)
GO(vkCmdBeginShaderInstrumentationARM, vFpp)
GO(vkCmdEndShaderInstrumentationARM, vFp)
GO(vkCreateShaderInstrumentationARM, iFpppp)
GO(vkDestroyShaderInstrumentationARM, vFppp)
GO(vkEnumeratePhysicalDeviceShaderInstrumentationMetricsARM, iFppp)
GO(vkGetShaderInstrumentationValuesARM, iFppppp)

// VK_KHR_maintenance10
GO(vkCmdEndRendering2KHR, vFpp)

// VK_EXT_fragment_density_map_offset
GO(vkCmdEndRendering2EXT, vFpp)

// VK_ARM_data_graph_instruction_set_tosa
GO(vkGetPhysicalDeviceQueueFamilyDataGraphEngineOperationPropertiesARM, iFpupp)

// VK_ARM_data_graph_optical_flow
GO(vkGetPhysicalDeviceQueueFamilyDataGraphOpticalFlowImageFormatsARM, iFpupppp)

// VK_EXT_shader_long_vector
// no new functions

// VK_KHR_internally_synchronized_queues
// no new functions

// VK_NV_push_constant_bank
// no new functions

// VK_QCOM_tile_shading
GO(vkCmdBeginPerTileExecutionQCOM, vFpp)
GO(vkCmdEndPerTileExecutionQCOM, vFpp)
GO(vkCmdDispatchTileQCOM, vFpp)

// VK_QCOM_tile_memory_heap
GO(vkCmdBindTileMemoryQCOM, vFpp)

// VK_KHR_copy_memory_indirect
GO(vkCmdCopyMemoryIndirectKHR, vFpp)
GO(vkCmdCopyMemoryToImageIndirectKHR, vFpp)

//VK_EXT_memory_decompression
GO(vkCmdDecompressMemoryEXT, vFpp)
GO(vkCmdDecompressMemoryIndirectCountEXT, vFpuUUuu)

// VK_NV_external_compute_queue
GO(vkCreateExternalComputeQueueNV, iFpppp)
GO(vkDestroyExternalComputeQueueNV, vFppp)
GO(vkGetExternalComputeQueueDataNV, vFppp)

// VK_NV_cluster_acceleration_structure
GO(vkGetClusterAccelerationStructureBuildSizesNV, vFppp)
GO(vkCmdBuildClusterAccelerationStructureIndirectNV, vFpp)

// VK_NV_partitioned_acceleration_structure
GO(vkGetPartitionedAccelerationStructuresBuildSizesNV, vFppp)
GO(vkCmdBuildPartitionedAccelerationStructuresNV, vFpp)

// VK_EXT_custom_resolve
GO(vkCmdBeginCustomResolveEXT, vFpp)

// VK_NV_compute_occupancy_priority
GO(vkCmdSetComputeOccupancyPriorityNV, vFpp)

// VK_EXT_cooperative_matrix_maintenance1
GO(vkGetPhysicalDeviceCooperativeMatrixProperties2EXT, iFpppp)

// Layer stuffs
GO(vk_icdNegotiateLoaderICDInterfaceVersion, iFp)
GO(vkNegotiateLoaderLayerInterfaceVersion, iFp)
