# OpenXR gaps for Monado: swapchain update-state and Android surface swapchains

Written 2026-12-17. Firmware `user-49845030443200410` (Quest 1, v50);
`com.oculus.systemdriver` (VrDriver) **versionCode 455911129**. Read from the
Ghidra decompile of `libvrapiimpl.so` (client runtime; index in
`research/meta-os/native-index/vrdriver_libvrapiimpl.so/`), kept locally.
Behaviour in our own words; names other software needs are exact. No Meta
code is reproduced.

Labels: **read (native)** = seen in the decompile; **inferred** = our
reading. Nothing here was tried on a headset. Not read: the server side of
these calls, the exact filter and wrap value tables, and how the compositor
uses the surface texture.

Companion to `runtime-ipc.md` (call tables), `runtime-client.md` and
`openxr-foveation-colorspace.md`.

## XR_FB_swapchain_update_state (+ _opengl_es, _vulkan, _android_surface)

**Client (read (native)).**
- `xrUpdateSwapchainFB` and `xrGetSwapchainStateFB` need the extension
  enabled and refuse the "legacy structure" ("not supported for 1.0.17 and
  higher"), so only the current state structures are accepted.
- The client turns the app's graphics-API sampler settings into the runtime's
  own values with converters named for each source: GL filter, wrap mode and
  swizzle, and Vulkan min filter, mag filter, address mode and swizzle. An
  unsupported value logs an "Invalid ..." line.
- If the converted state is the same as the swapchain's last one, nothing is
  sent ("No change in sampler state"). Otherwise it makes the
  `UpdateSwapChainSamplerState` call: `SwapChainId`, `MinFilter`, `MagFilter`,
  `WrapModeS`, `WrapModeT`, `BorderColor`, `MaxAnisotropy`, swizzle red, green,
  blue and alpha, `MinLod`, `MaxLod`, `LodBias` (field list in
  `runtime-ipc.md`). Any other graphics API than GL ES or Vulkan is refused
  ("unsupported graphics API").
- The Vulkan variant also reports a tile size through a Meta state structure
  (`XrSwapchainStateVulkanTileSizeMETA`): the log line "provides tile size
  (w, h)" shows the runtime filling it.

**For Monado (inferred):** the sampler state is only a hint to the compositor
that samples the layer; a first version can accept the update and store it
per swapchain, applying filter, wrap and swizzle in the layer sampler. Monado's
compositor needs a per-swapchain sampler object for this. A tile size reply
can be a fixed pair until a measured value exists.

## XR_KHR_android_surface_swapchain and XR_FB_android_surface_swapchain_create

**Client (read (native)).**
- `xrCreateSwapchainAndroidSurfaceKHR` needs both extensions enabled and a
  valid create-info format.
- It uses the `CreateSurfaceSwapChain` call. The reply has `SwapChainId`, an
  `AndroidSurface` (a Java Surface the app draws into, for example from a
  video decoder) and a `SurfaceTextureSurfaceObject`.
- Such a swapchain has no images: `xrEnumerateSwapchainImages`,
  `xrAcquireSwapchainImage`, `xrWaitSwapchainImage` and
  `xrReleaseSwapchainImage` all refuse it ("invalid call for
  android_surface_swapchain").
- When the app's surface size changes the client calls
  `UpdateAndroidSurfaceSwapChainDimensions` (`SwapChainId`, `Width`,
  `Height`); a failure is logged.
- VrApi's `vrapi_SetAndroidSurfaceParameters` is the same feature for VrApi
  apps and rejects a swapchain with a bad signature (destroyed or wrong type).

**For Monado (inferred):** the compositor must own an Android surface backed
by a texture it samples as the layer's source. On Android that is an
`ASurfaceTexture` or a `SurfaceTexture` bound to an external-OES texture;
monado-quest1 (9aad267) has no code for it: a search of `src/` finds the
extension names only in the bundled OpenXR headers. The compositor also needs to
sample external textures in its layer shader. This is probably the most work of the
three groups in this series; apps that play video into a layer would depend
on it.

## Related: XR_FB_swapchain_extra_buffer_count (stock only)

The extension name appears in the stock list (`vr-runtime-stack.md` section
2.4). The `ChainLength` field of `CreateSwapChain` is the count it extends
(inferred). Not read further.
