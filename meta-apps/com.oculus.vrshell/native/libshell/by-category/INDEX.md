# libshell decompile by category

The same Ghidra output as the `partNNN.c` files, regrouped so each file is small enough to paste into an LLM. Function bodies are unchanged. Category comes from module-labels.tsv where the library has one, else from a function's own evidence (log tag, checklist name, source-file string), else the address neighbours (see `tools/split_decomp.py`; rules in its RULES list). `unsorted` has no evidence either way: its files are address ranges, and the last column names the category of the function just before each (right about 79% of the time, checked on labelled functions).

| Category | Files | Functions | Size |
|---|---|---|---|
| [audio-video](#audio-video) | 3 | 189 | 0.6 MB |
| [desktop-windows](#desktop-windows) | 2 | 110 | 0.3 MB |
| [dock-taskbar-menus](#dock-taskbar-menus) | 2 | 139 | 0.3 MB |
| [environment-home](#environment-home) | 1 | 53 | 0.2 MB |
| [guardian](#guardian) | 3 | 242 | 0.6 MB |
| [input-and-interaction](#input-and-interaction) | 15 | 1097 | 2.8 MB |
| [keyboard](#keyboard) | 1 | 54 | 0.2 MB |
| [launch-dialogs-flows](#launch-dialogs-flows) | 6 | 261 | 1.0 MB |
| [panels](#panels) | 4 | 437 | 0.7 MB |
| [platform-runtime](#platform-runtime) | 10 | 1359 | 2.0 MB |
| [preferences-telemetry-automation](#preferences-telemetry-automation) | 3 | 448 | 0.5 MB |
| [rendering-gl](#rendering-gl) | 9 | 590 | 1.7 MB |
| [unsorted](#unsorted) | 96 | 5654 | 18.6 MB |

## audio-video

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [audio-video-01.c](audio-video/audio-video-01.c) | 174 KB | 38 | ShellVideoContext, ShakaCore, AudioMixer, AudioSystem, Adpcm |
| [audio-video-02.c](audio-video/audio-video-02.c) | 202 KB | 60 | SoundCache, (no label), ShellVideoRenderer, ShellVideoPlayer, ShellVideoContext |
| [audio-video-03.c](audio-video/audio-video-03.c) | 180 KB | 91 | (no label) |

## desktop-windows

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [desktop-windows-01.c](desktop-windows/desktop-windows-01.c) | 198 KB | 72 | DesktopPanelApp, ControlBarManager, DesktopFocusManager, DesktopView, OverlayDesktopFlow |
| [desktop-windows-02.c](desktop-windows/desktop-windows-02.c) | 53 KB | 38 | (no label), VrShellDesktopBase, WidgetHost, TheaterScreenMode, SideBySideLayout |

## dock-taskbar-menus

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [dock-taskbar-menus-01.c](dock-taskbar-menus/dock-taskbar-menus-01.c) | 203 KB | 104 | QuickActionsMenuLayoutV2, SystemTaskBar, SystemWidgets, SystemAssistant, TaskBarSpacePanelController |
| [dock-taskbar-menus-02.c](dock-taskbar-menus/dock-taskbar-menus-02.c) | 83 KB | 35 | (no label) |

## environment-home

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [environment-home-01.c](environment-home/environment-home-01.c) | 179 KB | 53 | LocalSpace, (no label), ShellSceneSystem, ShellSceneProvider, EnvironmentManager |

## guardian

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [guardian-01.c](guardian/guardian-01.c) | 199 KB | 69 | GuardianController, GuardianEnvironment, CreateSession, GuardianDialogInfo |
| [guardian-02.c](guardian/guardian-02.c) | 205 KB | 101 | (no label), mr, GuardianSdkClient, OverlayGuardianFlow, PtodGuardianFlow |
| [guardian-03.c](guardian/guardian-03.c) | 168 KB | 72 | (no label) |

## input-and-interaction

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [input-and-interaction-01.c](input-and-interaction/input-and-interaction-01.c) | 202 KB | 35 | CapSenseHandsComponent, CoHandRenderBehavior, DesktopPanelController, ClickGrabHitTestableAdapter, ControllerPointer |
| [input-and-interaction-02.c](input-and-interaction/input-and-interaction-02.c) | 207 KB | 117 | DesktopPanelController, DialogControllerManager, DesktopPanelControllerHelper, DesktopPanelControllerAnalytics, DisplayStatePreservationController |
| [input-and-interaction-03.c](input-and-interaction/input-and-interaction-03.c) | 203 KB | 50 | FlowController, DragDropController, ExternalDragController, EnvironmentCommandHandler, ExternalDragDropTargetAggregator |
| [input-and-interaction-04.c](input-and-interaction/input-and-interaction-04.c) | 202 KB | 49 | InputManager, HandleUI, ISDKDragDropController, HandFadeCoordinator, HandGrabRayPreprocessor |
| [input-and-interaction-05.c](input-and-interaction/input-and-interaction-05.c) | 200 KB | 48 | InputOpenXr, InputManager |
| [input-and-interaction-06.c](input-and-interaction/input-and-interaction-06.c) | 192 KB | 56 | InteractorFactory, InputOpenXr, IsdkSurfacePatch, InputSystem, InputUXController |
| [input-and-interaction-07.c](input-and-interaction/input-and-interaction-07.c) | 189 KB | 50 | LaunchController, LegacyInteractionRouter |
| [input-and-interaction-08.c](input-and-interaction/input-and-interaction-08.c) | 197 KB | 75 | ShellEnvController, PersistenceController, PassthroughHandPresence, OverlayFlowController, NUXController |
| [input-and-interaction-09.c](input-and-interaction/input-and-interaction-09.c) | 202 KB | 71 | ShellEnvController, ShellEnvHomeController |
| [input-and-interaction-10.c](input-and-interaction/input-and-interaction-10.c) | 168 KB | 63 | ShellEnvHomeController, TrackedController, SystemUXController, TheaterScreenController, SystemUXControllerHelper |
| [input-and-interaction-11.c](input-and-interaction/input-and-interaction-11.c) | 194 KB | 134 | (no label), TrackedHandPointer, TrackedController, _INIT_18, _INIT_23 |
| [input-and-interaction-12.c](input-and-interaction/input-and-interaction-12.c) | 183 KB | 73 | (no label) |
| [input-and-interaction-13.c](input-and-interaction/input-and-interaction-13.c) | 203 KB | 119 | (no label) |
| [input-and-interaction-14.c](input-and-interaction/input-and-interaction-14.c) | 203 KB | 148 | (no label) |
| [input-and-interaction-15.c](input-and-interaction/input-and-interaction-15.c) | 13 KB | 9 | (no label) |

## keyboard

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [keyboard-01.c](keyboard/keyboard-01.c) | 184 KB | 54 | SystemKeyboard, (no label), SystemKeyboardHelpers, OverlayKeyboardFlow, TrackedKeyboardDeviceManager |

## launch-dialogs-flows

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [launch-dialogs-flows-01.c](launch-dialogs-flows/launch-dialogs-flows-01.c) | 166 KB | 69 | BootConfig, ContinuingEducation, DialogType, ShellApp, FirstTimeNUX |
| [launch-dialogs-flows-02.c](launch-dialogs-flows/launch-dialogs-flows-02.c) | 198 KB | 29 | ShellApp |
| [launch-dialogs-flows-03.c](launch-dialogs-flows/launch-dialogs-flows-03.c) | 160 KB | 27 | ShellApp, ShellFrameHelpers, ShellMain, ShellConfig, ShellFrameAnalytics |
| [launch-dialogs-flows-04.c](launch-dialogs-flows/launch-dialogs-flows-04.c) | 201 KB | 31 | ShellOverlayApp |
| [launch-dialogs-flows-05.c](launch-dialogs-flows/launch-dialogs-flows-05.c) | 200 KB | 44 | (no label), ShellOverlayMain, ShellOverlayApp, UriUtils, ShellState |
| [launch-dialogs-flows-06.c](launch-dialogs-flows/launch-dialogs-flows-06.c) | 57 KB | 61 | (no label) |

## panels

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [panels-01.c](panels/panels-01.c) | 205 KB | 103 | PanelAppHost, AppActivationRecord, LegacyBrowserRecovery, PanelAppAnalytics, ComponentContainer |
| [panels-02.c](panels/panels-02.c) | 209 KB | 169 | PanelAppHost, PanelAppLaunchInfo, PanelAppsManager, PanelAppResizable, PanelPresentation |
| [panels-03.c](panels/panels-03.c) | 199 KB | 145 | PanelRenderLayer, (no label), PanelUtil_JNI, UIOnPanelView, UIQuadOnPanelView |
| [panels-04.c](panels/panels-04.c) | 33 KB | 20 | (no label) |

## platform-runtime

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [platform-runtime-01.c](platform-runtime/platform-runtime-01.c) | 204 KB | 110 | HostPlatform, AndroidDriver, VrPlatformOpenXr, ApkLoader, OpenXrActionStateHelpers |
| [platform-runtime-02.c](platform-runtime/platform-runtime-02.c) | 205 KB | 126 | std, VrShellMonitor, VrPlatformOpenXr, reflect, rssdk |
| [platform-runtime-03.c](platform-runtime/platform-runtime-03.c) | 198 KB | 41 | unordered_map, std, unique_lock |
| [platform-runtime-04.c](platform-runtime/platform-runtime-04.c) | 203 KB | 112 | (no label), unordered_map |
| [platform-runtime-05.c](platform-runtime/platform-runtime-05.c) | 207 KB | 237 | (no label) |
| [platform-runtime-06.c](platform-runtime/platform-runtime-06.c) | 205 KB | 162 | (no label) |
| [platform-runtime-07.c](platform-runtime/platform-runtime-07.c) | 207 KB | 208 | (no label) |
| [platform-runtime-08.c](platform-runtime/platform-runtime-08.c) | 206 KB | 184 | (no label) |
| [platform-runtime-09.c](platform-runtime/platform-runtime-09.c) | 204 KB | 130 | (no label) |
| [platform-runtime-10.c](platform-runtime/platform-runtime-10.c) | 87 KB | 49 | (no label) |

## preferences-telemetry-automation

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [preferences-telemetry-automation-01.c](preferences-telemetry-automation/preferences-telemetry-automation-01.c) | 211 KB | 201 | SystemPreferences, AutomationServer, AutomationFormatters, AutomationAction, Config |
| [preferences-telemetry-automation-02.c](preferences-telemetry-automation/preferences-telemetry-automation-02.c) | 209 KB | 211 | SystemPreferences, TelemetryProvider |
| [preferences-telemetry-automation-03.c](preferences-telemetry-automation/preferences-telemetry-automation-03.c) | 91 KB | 36 | (no label), TelemetryProvider, UserIdentity, _INIT_199, _INIT_201 |

## rendering-gl

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [rendering-gl-01.c](rendering-gl/rendering-gl-01.c) | 202 KB | 85 | Background, Compositor, AnimatableBase, CubeUploader, FrameObjects |
| [rendering-gl-02.c](rendering-gl/rendering-gl-02.c) | 180 KB | 70 | Glue, GlTexture, GlBuffer, Framebuffer, GlProgram |
| [rendering-gl-03.c](rendering-gl/rendering-gl-03.c) | 159 KB | 56 | ModelCache, LoadingView, LayerImage2, MappedImage, LayerTextureDescriptor |
| [rendering-gl-04.c](rendering-gl/rendering-gl-04.c) | 193 KB | 6 | ModelFile_glTF |
| [rendering-gl-05.c](rendering-gl/rendering-gl-05.c) | 203 KB | 69 | TransformNode, PanoLoader, SwapChainApiOpenXr, ModelFile_glTF, ReusableTexture |
| [rendering-gl-06.c](rendering-gl/rendering-gl-06.c) | 203 KB | 78 | (no label), UIViewBase, TransformNode, so3, UIViewCollection |
| [rendering-gl-07.c](rendering-gl/rendering-gl-07.c) | 202 KB | 104 | (no label) |
| [rendering-gl-08.c](rendering-gl/rendering-gl-08.c) | 202 KB | 92 | (no label) |
| [rendering-gl-09.c](rendering-gl/rendering-gl-09.c) | 81 KB | 30 | (no label) |

## unsorted

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [unsorted-001448a6-001a653a.c](unsorted/unsorted-001448a6-001a653a.c) | 203 KB | 108 | nearest category before: input-and-interaction, nearest category before: launch-dialogs-flows, nearest category before: rendering-gl |
| [unsorted-001a65f6-001c05d8.c](unsorted/unsorted-001a65f6-001c05d8.c) | 203 KB | 99 | nearest category before: input-and-interaction, nearest category before: rendering-gl, nearest category before: panels, nearest category before: platform-runtime |
| [unsorted-001c086c-001c87be.c](unsorted/unsorted-001c086c-001c87be.c) | 195 KB | 74 | nearest category before: platform-runtime |
| [unsorted-001c88c0-001ec870.c](unsorted/unsorted-001c88c0-001ec870.c) | 203 KB | 106 | nearest category before: input-and-interaction, nearest category before: rendering-gl |
| [unsorted-001eccc4-001fc358.c](unsorted/unsorted-001eccc4-001fc358.c) | 199 KB | 55 | nearest category before: dock-taskbar-menus, nearest category before: platform-runtime, nearest category before: environment-home |
| [unsorted-001fc500-0020b770.c](unsorted/unsorted-001fc500-0020b770.c) | 203 KB | 91 | nearest category before: dock-taskbar-menus, nearest category before: input-and-interaction, nearest category before: platform-runtime |
| [unsorted-0020b7f0-002319ba.c](unsorted/unsorted-0020b7f0-002319ba.c) | 203 KB | 138 | nearest category before: input-and-interaction, nearest category before: rendering-gl, nearest category before: launch-dialogs-flows, nearest category before: guardian, nearest category before: platform-runtime |
| [unsorted-002319de-00239b58.c](unsorted/unsorted-002319de-00239b58.c) | 209 KB | 273 |  |
| [unsorted-00239c54-0023dfb8.c](unsorted/unsorted-00239c54-0023dfb8.c) | 202 KB | 108 |  |
| [unsorted-0023dff8-00263690.c](unsorted/unsorted-0023dff8-00263690.c) | 206 KB | 202 | nearest category before: platform-runtime |
| [unsorted-0026384c-0027bc84.c](unsorted/unsorted-0026384c-0027bc84.c) | 197 KB | 146 | nearest category before: panels, nearest category before: platform-runtime, nearest category before: preferences-telemetry-automation, nearest category before: guardian, nearest category before: rendering-gl |
| [unsorted-0027be4c-00281ca4.c](unsorted/unsorted-0027be4c-00281ca4.c) | 196 KB | 60 |  |
| [unsorted-00281e20-00293b90.c](unsorted/unsorted-00281e20-00293b90.c) | 203 KB | 132 | nearest category before: rendering-gl |
| [unsorted-00293ff0-002b6420.c](unsorted/unsorted-00293ff0-002b6420.c) | 203 KB | 131 | nearest category before: input-and-interaction, nearest category before: dock-taskbar-menus, nearest category before: launch-dialogs-flows, nearest category before: audio-video, nearest category before: platform-runtime |
| [unsorted-002b64e0-002d2ad8.c](unsorted/unsorted-002b64e0-002d2ad8.c) | 203 KB | 93 | nearest category before: input-and-interaction, nearest category before: dock-taskbar-menus, nearest category before: preferences-telemetry-automation, nearest category before: guardian, nearest category before: rendering-gl |
| [unsorted-002d2b90-002fc1fe.c](unsorted/unsorted-002d2b90-002fc1fe.c) | 206 KB | 187 | nearest category before: guardian, nearest category before: input-and-interaction, nearest category before: desktop-windows, nearest category before: rendering-gl, nearest category before: launch-dialogs-flows |
| [unsorted-002fc290-0030a1da.c](unsorted/unsorted-002fc290-0030a1da.c) | 203 KB | 101 | nearest category before: platform-runtime, nearest category before: panels, nearest category before: input-and-interaction |
| [unsorted-0030a2ca-00325800.c](unsorted/unsorted-0030a2ca-00325800.c) | 203 KB | 122 | nearest category before: desktop-windows, nearest category before: platform-runtime, nearest category before: input-and-interaction, nearest category before: rendering-gl, nearest category before: audio-video |
| [unsorted-0032580a-0033fd74.c](unsorted/unsorted-0032580a-0033fd74.c) | 204 KB | 142 | nearest category before: panels, nearest category before: dock-taskbar-menus, nearest category before: desktop-windows, nearest category before: rendering-gl, nearest category before: input-and-interaction |
| [unsorted-0033ff5c-00351d5c.c](unsorted/unsorted-0033ff5c-00351d5c.c) | 204 KB | 160 | nearest category before: guardian, nearest category before: panels, nearest category before: launch-dialogs-flows, nearest category before: preferences-telemetry-automation, nearest category before: platform-runtime |
| [unsorted-00351dc8-003745d4.c](unsorted/unsorted-00351dc8-003745d4.c) | 198 KB | 125 | nearest category before: rendering-gl, nearest category before: desktop-windows, nearest category before: input-and-interaction, nearest category before: platform-runtime |
| [unsorted-0037466c-00397f5c.c](unsorted/unsorted-0037466c-00397f5c.c) | 204 KB | 172 | nearest category before: launch-dialogs-flows, nearest category before: rendering-gl, nearest category before: preferences-telemetry-automation, nearest category before: panels, nearest category before: input-and-interaction |
| [unsorted-0039835c-003aa234.c](unsorted/unsorted-0039835c-003aa234.c) | 199 KB | 81 | nearest category before: platform-runtime, nearest category before: rendering-gl |
| [unsorted-003aa4e4-003b209a.c](unsorted/unsorted-003aa4e4-003b209a.c) | 195 KB | 43 |  |
| [unsorted-003b2324-003b89bc.c](unsorted/unsorted-003b2324-003b89bc.c) | 188 KB | 48 |  |
| [unsorted-003b8e90-003c445c.c](unsorted/unsorted-003b8e90-003c445c.c) | 186 KB | 77 | nearest category before: panels, nearest category before: keyboard, nearest category before: platform-runtime |
| [unsorted-003c4534-003d0470.c](unsorted/unsorted-003c4534-003d0470.c) | 206 KB | 176 | nearest category before: input-and-interaction, nearest category before: environment-home, nearest category before: dock-taskbar-menus, nearest category before: rendering-gl |
| [unsorted-003d04e0-003d813e.c](unsorted/unsorted-003d04e0-003d813e.c) | 205 KB | 147 |  |
| [unsorted-003d815a-003eef56.c](unsorted/unsorted-003d815a-003eef56.c) | 203 KB | 137 | nearest category before: platform-runtime, nearest category before: guardian, nearest category before: environment-home |
| [unsorted-003eef5c-0040dea0.c](unsorted/unsorted-003eef5c-0040dea0.c) | 202 KB | 85 | nearest category before: launch-dialogs-flows, nearest category before: input-and-interaction, nearest category before: rendering-gl |
| [unsorted-0040dfe4-00414cc8.c](unsorted/unsorted-0040dfe4-00414cc8.c) | 191 KB | 67 |  |
| [unsorted-00414d00-00417060.c](unsorted/unsorted-00414d00-00417060.c) | 178 KB | 14 |  |
| [unsorted-004198e0-0041d7d0.c](unsorted/unsorted-004198e0-0041d7d0.c) | 139 KB | 16 |  |
| [unsorted-0041d990-004226f4.c](unsorted/unsorted-0041d990-004226f4.c) | 194 KB | 7 |  |
| [unsorted-00422cb0-00428004.c](unsorted/unsorted-00422cb0-00428004.c) | 199 KB | 9 |  |
| [unsorted-0042841c-0042db08.c](unsorted/unsorted-0042841c-0042db08.c) | 196 KB | 19 |  |
| [unsorted-0042dce0-00432cc0.c](unsorted/unsorted-0042dce0-00432cc0.c) | 199 KB | 22 |  |
| [unsorted-00432d80-00437300.c](unsorted/unsorted-00432d80-00437300.c) | 158 KB | 34 |  |
| [unsorted-004376c0-0043b110.c](unsorted/unsorted-004376c0-0043b110.c) | 200 KB | 11 |  |
| [unsorted-0043bdd0-0043bdd0.c](unsorted/unsorted-0043bdd0-0043bdd0.c) | 108 KB | 1 |  |
| [unsorted-0043e1d0-0043e1d0.c](unsorted/unsorted-0043e1d0-0043e1d0.c) | 152 KB | 1 |  |
| [unsorted-004416e0-00444a16.c](unsorted/unsorted-004416e0-00444a16.c) | 154 KB | 2 |  |
| [unsorted-00444b90-00444b90.c](unsorted/unsorted-00444b90-00444b90.c) | 205 KB | 1 |  |
| [unsorted-00448a40-0044df38.c](unsorted/unsorted-00448a40-0044df38.c) | 198 KB | 28 |  |
| [unsorted-0044df70-00451c50.c](unsorted/unsorted-0044df70-00451c50.c) | 189 KB | 12 |  |
| [unsorted-00452800-00458a50.c](unsorted/unsorted-00452800-00458a50.c) | 201 KB | 43 |  |
| [unsorted-00458c20-0045ecb0.c](unsorted/unsorted-00458c20-0045ecb0.c) | 198 KB | 38 |  |
| [unsorted-0045f550-004604a0.c](unsorted/unsorted-0045f550-004604a0.c) | 37 KB | 5 |  |
| [unsorted-00460510-00460510.c](unsorted/unsorted-00460510-00460510.c) | 222 KB | 1 |  |
| [unsorted-004641a0-00469214.c](unsorted/unsorted-004641a0-00469214.c) | 83 KB | 19 |  |
| [unsorted-004692d4-004692d4.c](unsorted/unsorted-004692d4-004692d4.c) | 163 KB | 1 |  |
| [unsorted-0046d968-00470880.c](unsorted/unsorted-0046d968-00470880.c) | 159 KB | 4 |  |
| [unsorted-00471840-00472e30.c](unsorted/unsorted-00471840-00472e30.c) | 167 KB | 2 |  |
| [unsorted-00474090-00479e68.c](unsorted/unsorted-00474090-00479e68.c) | 198 KB | 7 |  |
| [unsorted-0047a16c-0047e3b0.c](unsorted/unsorted-0047a16c-0047e3b0.c) | 128 KB | 70 | nearest category before: platform-runtime |
| [unsorted-0047e8a0-00485d70.c](unsorted/unsorted-0047e8a0-00485d70.c) | 202 KB | 117 | nearest category before: launch-dialogs-flows, nearest category before: rendering-gl |
| [unsorted-00485e90-00488e34.c](unsorted/unsorted-00485e90-00488e34.c) | 169 KB | 15 |  |
| [unsorted-00489b60-00489b60.c](unsorted/unsorted-00489b60-00489b60.c) | 496 KB | 1 |  |
| [unsorted-00492e74-00495ac4.c](unsorted/unsorted-00492e74-00495ac4.c) | 147 KB | 25 |  |
| [unsorted-0049d8d4-0049d8d4.c](unsorted/unsorted-0049d8d4-0049d8d4.c) | 197 KB | 1 |  |
| [unsorted-004a1cb0-004a4844.c](unsorted/unsorted-004a1cb0-004a4844.c) | 108 KB | 7 |  |
| [unsorted-004a4b40-004a9c94.c](unsorted/unsorted-004a4b40-004a9c94.c) | 190 KB | 14 |  |
| [unsorted-004aa580-004b266c.c](unsorted/unsorted-004aa580-004b266c.c) | 200 KB | 65 |  |
| [unsorted-004b2890-004b6104.c](unsorted/unsorted-004b2890-004b6104.c) | 167 KB | 7 |  |
| [unsorted-004b70bc-004bafac.c](unsorted/unsorted-004b70bc-004bafac.c) | 198 KB | 5 |  |
| [unsorted-004bbf64-004bee90.c](unsorted/unsorted-004bbf64-004bee90.c) | 159 KB | 4 |  |
| [unsorted-004c0e08-004cc04e.c](unsorted/unsorted-004c0e08-004cc04e.c) | 202 KB | 64 | nearest category before: platform-runtime, nearest category before: launch-dialogs-flows, nearest category before: rendering-gl |
| [unsorted-004cc06c-004d0a2c.c](unsorted/unsorted-004cc06c-004d0a2c.c) | 157 KB | 34 |  |
| [unsorted-004d0a54-004d2a60.c](unsorted/unsorted-004d0a54-004d2a60.c) | 69 KB | 5 |  |
| [unsorted-004d2b30-004d2b30.c](unsorted/unsorted-004d2b30-004d2b30.c) | 322 KB | 1 |  |
| [unsorted-004daa74-004e099c.c](unsorted/unsorted-004daa74-004e099c.c) | 198 KB | 15 |  |
| [unsorted-004e0b2c-004e6114.c](unsorted/unsorted-004e0b2c-004e6114.c) | 196 KB | 9 |  |
| [unsorted-004e6c80-004ece2e.c](unsorted/unsorted-004e6c80-004ece2e.c) | 201 KB | 49 |  |
| [unsorted-004ecf3c-004f2ce0.c](unsorted/unsorted-004ecf3c-004f2ce0.c) | 197 KB | 60 |  |
| [unsorted-004f3850-004f7da0.c](unsorted/unsorted-004f3850-004f7da0.c) | 193 KB | 22 |  |
| [unsorted-004f87b0-004fe10c.c](unsorted/unsorted-004f87b0-004fe10c.c) | 201 KB | 66 |  |
| [unsorted-004fe1d8-005055aa.c](unsorted/unsorted-004fe1d8-005055aa.c) | 200 KB | 102 |  |
| [unsorted-005055d4-0050abd0.c](unsorted/unsorted-005055d4-0050abd0.c) | 190 KB | 56 |  |
| [unsorted-0050b640-00513ebe.c](unsorted/unsorted-0050b640-00513ebe.c) | 197 KB | 63 |  |
| [unsorted-00513edc-0051bdb4.c](unsorted/unsorted-00513edc-0051bdb4.c) | 201 KB | 49 |  |
| [unsorted-0051c230-00525e10.c](unsorted/unsorted-0051c230-00525e10.c) | 196 KB | 59 |  |
| [unsorted-00526290-0052cda0.c](unsorted/unsorted-00526290-0052cda0.c) | 197 KB | 47 |  |
| [unsorted-0052ced0-005337bc.c](unsorted/unsorted-0052ced0-005337bc.c) | 200 KB | 26 |  |
| [unsorted-00533880-0053a380.c](unsorted/unsorted-00533880-0053a380.c) | 201 KB | 79 | nearest category before: platform-runtime |
| [unsorted-0053a93c-00541d80.c](unsorted/unsorted-0053a93c-00541d80.c) | 204 KB | 136 | nearest category before: panels |
| [unsorted-00541f40-0054abdc.c](unsorted/unsorted-00541f40-0054abdc.c) | 202 KB | 83 |  |
| [unsorted-0054ad14-005508b8.c](unsorted/unsorted-0054ad14-005508b8.c) | 195 KB | 50 |  |
| [unsorted-005513e4-005567e4.c](unsorted/unsorted-005513e4-005567e4.c) | 195 KB | 53 |  |
| [unsorted-0055686c-0055d210.c](unsorted/unsorted-0055686c-0055d210.c) | 202 KB | 69 |  |
| [unsorted-0055d22c-00561900.c](unsorted/unsorted-0055d22c-00561900.c) | 175 KB | 43 |  |
| [unsorted-005619bc-00563b24.c](unsorted/unsorted-005619bc-00563b24.c) | 94 KB | 11 |  |
| [unsorted-00563c10-00563c10.c](unsorted/unsorted-00563c10-00563c10.c) | 254 KB | 1 |  |
| [unsorted-00569e68-0056d03c.c](unsorted/unsorted-00569e68-0056d03c.c) | 162 KB | 17 |  |
| [unsorted-0056e128-00571524.c](unsorted/unsorted-0056e128-00571524.c) | 187 KB | 14 |  |
| [unsorted-00572024-0057712a.c](unsorted/unsorted-00572024-0057712a.c) | 191 KB | 19 |  |
| [unsorted-00577330-00589128.c](unsorted/unsorted-00577330-00589128.c) | 98 KB | 38 |  |
