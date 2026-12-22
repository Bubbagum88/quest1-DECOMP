// launch-dialogs-flows part 1 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0037babc  BootConfig__FUN_0037babc  [source]
//   0037be00  BootConfig__FUN_0037be00  [neighbor]
//   0037be08  BootConfig__FUN_0037be08  [neighbor]
//   0037be44  BootConfig__FUN_0037be44  [neighbor]
//   0037be94  BootConfig__FUN_0037be94  [neighbor]
//   0037beb0  BootConfig__FUN_0037beb0  [neighbor]
//   0037bf00  BootConfig__FUN_0037bf00  [neighbor]
//   0037bf08  BootConfig__FUN_0037bf08  [neighbor]
//   0037bf28  BootConfig__FUN_0037bf28  [neighbor]
//   0037bf48  BootConfig__FUN_0037bf48  [neighbor]
//   0037bf58  BootConfig__FUN_0037bf58  [source]
//   0037bfec  BootConfig__FUN_0037bfec  [source]
//   0029d5ec  ContinuingEducation::ContinuingEducationPanelAppNull  [tag]
//   0029d66c  ContinuingEducation__FUN_0029d66c  [source]
//   0029d8e4  ContinuingEducation::ContinuingEducationPanelAppNull  [tag]
//   0029dbf4  ContinuingEducation::ContinuingEducationPanelAppNull  [tag]
//   0029de80  ContinuingEducation__FUN_0029de80  [neighbor]
//   0029e08c  ContinuingEducation__FUN_0029e08c  [source]
//   002e7d5e  ContinuingEducation::ContinuingEducationPanelAppNull  [tag]
//   002a2654  DialogResult__FUN_002a2654  [source]
//   003256cc  DialogState__FUN_003256cc  [source]
//   002a2e10  DialogType__FUN_002a2e10  [source]
//   002a2ef8  DialogType__FUN_002a2ef8  [source]
//   002a2fe0  DialogType__FUN_002a2fe0  [source]
//   002a30f8  DialogType__FUN_002a30f8  [source]
//   002a3228  DialogType__FUN_002a3228  [source]
//   002a3310  DialogType__FUN_002a3310  [source]
//   002bbbd4  FirstTimeNUX__FUN_002bbbd4  [source]
//   002bbc28  FirstTimeNUX__FUN_002bbc28  [source]
//   002bbd6c  FirstTimeNUX__FUN_002bbd6c  [source]
//   002e7e70  Flow__FUN_002e7e70  [source]
//   00379a3c  GuidebookFlow__FUN_00379a3c  [source]
//   004c58dc  IPCLexer__FUN_004c58dc  [source]
//   001a8340  JNI_OnLoad  [symbol]
//   003f3c20  Java_com_oculus_common_navigation_NavigationRouter_nativeInitNavigationContextServer  [symbol]
//   00212368  Java_com_oculus_vrshell_ShellApplication_nativeBroadcastIntent  [symbol]
//   002125cc  Java_com_oculus_vrshell_ShellApplication_nativeDestroyWidget  [symbol]
//   00212604  Java_com_oculus_vrshell_ShellApplication_nativeDumpsys  [symbol]
//   00212658  Java_com_oculus_vrshell_ShellApplication_nativeLoadingViewIconResponse  [symbol]
//   002125e8  Java_com_oculus_vrshell_ShellApplication_nativeOnServiceDisconnected  [symbol]
//   0021252c  Java_com_oculus_vrshell_ShellApplication_nativeRefreshWidget  [symbol]
//   002122f0  Java_com_oculus_vrshell_ShellApplication_nativeUserIdentityResponse  [symbol]
//   001a71d0  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeInit  [symbol]
//   001a7740  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeJoypadAxis  [symbol]
//   001a76f0  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeKeyEvent  [symbol]
//   001a7684  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeNewIntent  [symbol]
//   001a75e0  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnDestroy  [symbol]
//   001a764c  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnPause  [symbol]
//   001a7668  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnResume  [symbol]
//   001a7598  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeTopActivityChanged  [symbol]
//   001b1b2c  Java_com_oculus_vrshell_ShellOverlayService_nativeDestroyNativeThread  [symbol]
//   001b1a2c  Java_com_oculus_vrshell_ShellOverlayService_nativeInit  [symbol]
//   001b1cd4  Java_com_oculus_vrshell_ShellOverlayService_nativeJoypadAxis  [symbol]
//   001b1c80  Java_com_oculus_vrshell_ShellOverlayService_nativeKeyEvent  [symbol]
//   001b1be0  Java_com_oculus_vrshell_ShellOverlayService_nativePTKServiceNotifyDeviceConnectionChanged  [symbol]
//   001b1c04  Java_com_oculus_vrshell_ShellOverlayService_nativeSendOverlayCommand  [symbol]
//   001b1bbc  Java_com_oculus_vrshell_ShellOverlayService_nativeStartPTKServiceServer  [symbol]
//   001b1b98  Java_com_oculus_vrshell_ShellOverlayService_nativeWakeNative  [symbol]
//   00266920  LoadShellApplicationClass  [symbol]
//   003f3b0c  NavigationContextClient__FUN_003f3b0c  [source]
//   0037b44c  OverlayExclusiveDialogFlow::Deactivate  [tag]
//   002e93fc  OverlayNonModalFlow__FUN_002e93fc  [source]
//   002e9424  OverlayNonModalFlow__FUN_002e9424  [source]
//   00379cf8  ReprojectedOSDialogFlow__FUN_00379cf8  [source]
//   0019725c  ShellApp__FUN_0019725c  [source]
//   00197610  ShellApp__FUN_00197610  [neighbor]
//   0019783c  ShellApp::DispatchTextMessage  [checklist]
//   00198188  ShellApp__FUN_00198188  [source]
//   001981e4  ShellApp::RouteBroadcastIntent  [checklist]

// ==== 0037babc  FUN_0037babc  size=638

undefined4 * FUN_0037babc(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  ushort local_4c [4];
  undefined4 local_44;
  undefined2 local_40;
  undefined6 uStack_3e;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  
  uVar4 = __wrap__Znwj(0x18);
  FUN_00502154(uVar4,0);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar8 = (byte *)(param_1 + 1);
  pbVar9 = (byte *)(param_1 + 0xd);
  param_1[5] = 0;
  param_1[6] = uVar6;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = 0;
  param_1[10] = uVar6;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  *param_1 = uVar4;
  *(undefined1 *)(param_1 + 0x11) = 0;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  param_1[2] = uVar6;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  param_1[0xe] = uVar6;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar2;
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  iVar5 = FUN_004fdba4(param_2,uVar4,&local_30);
  if (iVar5 == 0) {
    pbVar7 = *(byte **)(param_2 + 8);
    iVar5 = local_28;
    if ((local_30 & 1) == 0) {
      iVar5 = (int)&local_30 + 1;
    }
    if ((*param_2 & 1) == 0) {
      pbVar7 = param_2 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Configuration/BootConfig.cpp",
                 "Could not parse: %s : %s",pbVar7,iVar5);
    FUN_004fdd5c(*param_1,7);
  }
  uVar6 = FUN_005051bc(*param_1,"automationEnabled");
  uVar3 = FUN_004fdd8a(uVar6,0);
  *(undefined1 *)((int)param_1 + 0x42) = uVar3;
  uVar6 = FUN_005051bc(*param_1,"packageName");
  local_4c[0] = 0;
  FUN_004fde32(&local_40,uVar6,local_4c);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    __wrap__ZdlPv(param_1[6]);
  }
  param_1[6] = local_38;
  *(ulonglong *)(param_1 + 4) = CONCAT62(uStack_3e,local_40);
  local_40 = 0;
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  uVar6 = FUN_005051bc(*param_1,"versionName");
  local_4c[0] = 0;
  FUN_004fde32(&local_40,uVar6,local_4c);
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    __wrap__ZdlPv(param_1[9]);
  }
  param_1[9] = local_38;
  *(ulonglong *)(param_1 + 7) = CONCAT62(uStack_3e,local_40);
  local_40 = 0;
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  uVar6 = FUN_005051bc(*param_1,"versionCode");
  local_4c[0] = 0;
  FUN_004fde32(&local_40,uVar6,local_4c);
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    __wrap__ZdlPv(param_1[0xc]);
  }
  param_1[0xc] = local_38;
  *(ulonglong *)(param_1 + 10) = CONCAT62(uStack_3e,local_40);
  local_40 = 0;
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  uVar6 = FUN_005051bc(*param_1,"analyticsSessionId");
  local_4c[0] = 0;
  FUN_004fde32(&local_40,uVar6,local_4c);
  if ((*pbVar8 & 1) != 0) {
    __wrap__ZdlPv(param_1[3]);
  }
  param_1[3] = local_38;
  *(ulonglong *)pbVar8 = CONCAT62(uStack_3e,local_40);
  local_40 = 0;
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  uVar6 = FUN_005051bc(*param_1,"shellConfigurationType");
  local_4c[0] = 0;
  FUN_004fde32(&local_40,uVar6,local_4c);
  if ((*pbVar9 & 1) != 0) {
    __wrap__ZdlPv(param_1[0xf]);
  }
  param_1[0xf] = local_38;
  *(ulonglong *)pbVar9 = CONCAT62(uStack_3e,local_40);
  local_40 = 0;
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  FUN_005051bc(*param_1,"systemFeatureEyeTracking");
  uVar3 = FUN_00503fa8();
  *(undefined1 *)(param_1 + 0x10) = uVar3;
  FUN_005051bc(*param_1,"systemFeatureFaceTracking");
  uVar3 = FUN_00503fa8();
  *(undefined1 *)((int)param_1 + 0x41) = uVar3;
  FUN_005051bc(*param_1,"isSystemThemeV2Enabled");
  uVar3 = FUN_00503fa8();
  *(undefined1 *)(param_1 + 0x11) = uVar3;
  uVar6 = FUN_005051bc(*param_1,"isLightModeEnabled");
  uVar3 = FUN_004fdd8a(uVar6,0);
  *(undefined1 *)((int)param_1 + 0x43) = uVar3;
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return param_1;
}


// ==== 0037be00  FUN_0037be00  size=6

undefined1 FUN_0037be00(int param_1)

{
  return *(undefined1 *)(param_1 + 0x42);
}


// ==== 0037be08  FUN_0037be08  size=40

void FUN_0037be08(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [24];
  
  uVar1 = FUN_0050260e(auStack_20,*param_2);
  thunk_FUN_00505424(uVar1,"deviceSerial");
  FUN_004fde70(param_1,auStack_20);
  FUN_005027f0(auStack_20);
  return;
}


// ==== 0037be44  FUN_0037be44  size=52

void FUN_0037be44(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ushort local_14 [4];
  undefined4 local_c;
  
  uVar1 = FUN_005051bc(*param_2,"deviceSerial");
  local_14[0] = 0;
  FUN_004fde32(param_1,uVar1,local_14);
  if ((local_14[0] & 1) != 0) {
    __wrap__ZdlPv(local_c);
  }
  return;
}


// ==== 0037be94  FUN_0037be94  size=22

void FUN_0037be94(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005051bc(*param_1,"deviceType");
  FUN_004fddfa(uVar1,0);
  return;
}


// ==== 0037beb0  FUN_0037beb0  size=52

void FUN_0037beb0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ushort local_14 [4];
  undefined4 local_c;
  
  uVar1 = FUN_005051bc(*param_2,"defaultApp");
  local_14[0] = 0;
  FUN_004fde32(param_1,uVar1,local_14);
  if ((local_14[0] & 1) != 0) {
    __wrap__ZdlPv(local_c);
  }
  return;
}


// ==== 0037bf00  FUN_0037bf00  size=6

undefined1 FUN_0037bf00(int param_1)

{
  return *(undefined1 *)(param_1 + 0x44);
}


// ==== 0037bf08  FUN_0037bf08  size=24

void FUN_0037bf08(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005051bc(*param_1,"systemTheme");
  FUN_005051bc(uVar1,"colors");
  return;
}


// ==== 0037bf28  FUN_0037bf28  size=24

void FUN_0037bf28(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005051bc(*param_1,"systemTheme");
  FUN_005051bc(uVar1,"dimensions");
  return;
}


// ==== 0037bf48  FUN_0037bf48  size=10

void FUN_0037bf48(undefined4 *param_1)

{
  FUN_005051bc(*param_1,"uiSounds");
  return;
}


// ==== 0037bf58  FUN_0037bf58  size=110

undefined4 FUN_0037bf58(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte local_1c [8];
  undefined4 local_14;
  
  uVar1 = FUN_005051bc(*param_1,"deviceConfigs");
  iVar2 = FUN_005055aa(uVar1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_1c);
  uVar1 = FUN_00505148(uVar1,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  iVar2 = FUN_00505878(uVar1);
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/BootConfig.cpp",
                 "%s:%d: Invariant failure (%s).GetBoolParam must only be called on boolean values in the DC schema.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/BootConfig.cpp",0x77,
                 "configValue.isBool()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = FUN_00503fa8(uVar1);
  return uVar1;
}


// ==== 0037bfec  FUN_0037bfec  size=112

undefined4 FUN_0037bfec(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte local_1c [8];
  undefined4 local_14;
  
  uVar1 = FUN_005051bc(*param_1,"deviceConfigs");
  iVar2 = FUN_005055aa(uVar1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_1c);
  uVar1 = FUN_00505148(uVar1,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  iVar2 = FUN_005038d0(uVar1);
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/BootConfig.cpp",
                 "%s:%d: Invariant failure (%s).GetLongParam must only be called on long values in the DC schema.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/BootConfig.cpp",0x84,
                 "configValue.isInt64()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = FUN_00503610(uVar1);
  return uVar1;
}


// ==== 0029d5ec  FUN_0029d5ec  size=104

void FUN_0029d5ec(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 2) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0038243c(*(undefined4 *)(param_1 + 0xc),1);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                 "User recentered after seeing dialog");
    FUN_003460e4(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x18) = 2;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00329ee4(*(int *)(param_1 + 0x1c),4);
      return;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                 "HideContinuingEducationPanelApp called with null continuingEducationPanelApp");
    uVar1 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x10));
    FUN_0034a314(uVar1,"ContinuingEducation::ContinuingEducationPanelAppNull",&DAT_000c6e64,1,1);
    return;
  }
  return;
}


// ==== 0029d66c  FUN_0029d66c  size=570

void FUN_0029d66c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  byte local_68 [9];
  undefined2 uStack_5f;
  undefined1 uStack_5d;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_0029d8e4(param_1,param_2,param_3,param_4,param_5);
    FUN_0029dbf4(param_1,param_2,param_3,param_4,param_5);
    FUN_0029de80(param_1,param_4);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x18) == 1) {
      local_68[1] = 0x23;
      local_68[2] = 0x6d;
      local_68[3] = 0x61;
      local_68[4] = 0x69;
      local_68[0] = 10;
      local_68[5] = 0x6e;
      local_68[6] = 0;
      iVar1 = FUN_0032b2a0(*(int *)(param_1 + 0x1c),local_68);
      if ((local_68[0] & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_5d,CONCAT21(uStack_5f,local_68[8])));
      }
      if (iVar1 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                     "%s:%d: Invariant failure (%s).Unable to find the main layer for continuing education panel. Unable to position ContinuingEducationType::ShowTaskbar.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",0xad,
                     "continuingEducationLayer != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_68[1] = 0x65;
      local_68[2] = 100;
      local_68[3] = 0x75;
      local_68[4] = 99;
      local_68[5] = 0x61;
      local_68[6] = 0x74;
      local_68[7] = 0x69;
      local_68[8] = 0x6f;
      local_68[0] = 0x12;
      uStack_5f = 0x6e;
      FUN_003385b0(iVar1,3,local_68);
      if ((local_68[0] & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_5d,CONCAT21(uStack_5f,local_68[8])));
        return;
      }
    }
    else if (*(int *)(param_1 + 0x18) == 0) {
      iVar1 = (**(code **)(*param_4 + 0x68))(param_4);
      fVar5 = *(float *)(iVar1 + 0x10);
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      FUN_001a3f18(param_3);
      uVar2 = FUN_002f82d4();
      FUN_003cc766(uVar4,uVar2);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      local_68[4] = 0;
      local_68[5] = 0;
      local_68[6] = 0;
      local_68[7] = 0;
      local_68[8] = (byte)uVar2;
      uStack_5f = (undefined2)((uint)uVar2 >> 8);
      uStack_5d = (undefined1)((uint)uVar2 >> 0x18);
      fVar5 = (float)VectorSignedToFloat((int)fVar5,(byte)(in_fpscr >> 0x16) & 3);
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_54 = 0x3f800000;
      local_68[0] = 0;
      local_68[1] = 0;
      local_68[2] = 0x80;
      local_68[3] = 0x3f;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_3c = 0xbfaccccd;
      fStack_4c = fVar5;
      uStack_48 = uStack_5c;
      uStack_44 = uStack_58;
      FUN_003ccb98(*(undefined4 *)(param_1 + 0x30));
      local_68[0] = 10;
      local_68[1] = 0x23;
      local_68[2] = 0x6d;
      local_68[3] = 0x61;
      local_68[4] = 0x69;
      local_68[5] = 0x6e;
      local_68[6] = 0;
      iVar1 = FUN_0032b2a0(*(undefined4 *)(param_1 + 0x1c),local_68);
      if ((local_68[0] & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_5d,CONCAT21(uStack_5f,local_68[8])));
      }
      if (iVar1 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                     "%s:%d: Invariant failure (%s).Unable to find the main layer for continuing education panel. Unable to position ContinuingEducationType::ViewRecenter.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",0x9b,
                     "continuingEducationLayer != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      FUN_00335676(iVar1,*(undefined4 *)(param_1 + 0x30),0);
      uVar2 = FUN_002f84e8(iVar1);
      FUN_003ccb98(uVar2,&DAT_00687148);
      local_68[0] = 0;
      local_68[1] = 0;
      FUN_003385b0(iVar1,0,local_68);
      if ((local_68[0] & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_5d,CONCAT21(uStack_5f,local_68[8])));
      }
      local_68[0] = 10;
      local_68[1] = 0x23;
      local_68[2] = 0x6d;
      local_68[3] = 0x61;
      local_68[4] = 0x69;
      local_68[5] = 0x6e;
      local_68[6] = 0;
      fVar3 = (float)FUN_0032d408(*(undefined4 *)(param_1 + 0x1c),local_68);
      if ((local_68[0] & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_5d,CONCAT21(uStack_5f,local_68[8])));
      }
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_4c = fVar3 + fVar5;
      local_50 = 0;
      local_68[4] = 0;
      local_68[5] = 0;
      local_68[6] = 0;
      local_68[7] = 0;
      local_68[8] = (byte)uVar2;
      uStack_5f = (undefined2)((uint)uVar2 >> 8);
      uStack_5d = (undefined1)((uint)uVar2 >> 0x18);
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_54 = 0x3f800000;
      local_68[0] = 0;
      local_68[1] = 0;
      local_68[2] = 0x80;
      local_68[3] = 0x3f;
      local_34 = 0;
      local_30 = 0;
      local_3c = 0xbfaccccd;
      local_38 = 0;
      uStack_48 = uStack_5c;
      uStack_44 = uStack_58;
      FUN_003ccb98(*(undefined4 *)(param_1 + 0x30),local_68);
    }
  }
  return;
}


// ==== 0029d8e4  FUN_0029d8e4  size=730

void FUN_0029d8e4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  undefined8 uVar11;
  undefined4 local_bc;
  undefined4 uStack_b8;
  float local_b4;
  undefined1 uStack_b0;
  undefined2 local_af;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_98;
  undefined4 local_94;
  float local_90;
  
  pfVar2 = (float *)(**(code **)(*param_4 + 0x68))(param_4);
  uVar3 = FUN_001a3f14(param_3);
  uVar4 = FUN_00381d3c(*(undefined4 *)(param_1 + 0xc));
  iVar5 = FUN_0035b8fa(pfVar2,param_2,param_4,uVar3,uVar4,*(int *)(param_1 + 0x18) == 0);
  if (iVar5 == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00329ee4(*(int *)(param_1 + 0x1c),4);
      return;
    }
  }
  else {
    FUN_003f05d4(&local_a8,param_3);
    local_a0 = 0.0;
    local_a8 = 0.0;
    local_a4 = 0;
    uStack_b0 = 0x69;
    local_b4 = 2.734002e+20;
    local_af = 0x6e;
    local_bc = 0x3f000000;
    uStack_b8 = 0x3f000000;
    FUN_0032b9a0(param_2,&local_b4,&local_bc,&local_a8);
    if (((uint)local_b4 & 1) != 0) {
      __wrap__ZdlPv(local_ac);
    }
    fVar9 = local_a0;
    fVar7 = local_a8;
    local_a4 = local_94;
    FUN_003efd40(&local_b4,param_3);
    fVar1 = local_b4;
    fVar9 = fVar9 - local_90;
    fVar7 = fVar7 - local_98;
    fVar6 = (fVar7 * local_b4 + fVar9 * local_ac) /
            SQRT((fVar7 * fVar7 + fVar9 * fVar9) * (local_b4 * local_b4 + local_ac * local_ac));
    if (fVar6 <= 1.0) {
      if ((int)((uint)(fVar6 < -1.0) << 0x1f) < 0) {
        fVar6 = 3.1415927;
      }
      else {
        acosf(fVar6);
        fVar6 = extraout_r0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    fVar8 = -fVar6;
    if ((int)((uint)(fVar7 * local_ac - fVar9 * fVar1 < 0.0) << 0x1f) < 0) {
      fVar8 = fVar6;
    }
    if ((pfVar2[2] < fVar6) && (*(int *)(param_1 + 0x18) != 0)) {
      if (*(char *)(param_1 + 0x2c) != '\0') {
        dVar10 = (double)FUN_00483700((int)*(undefined8 *)(param_1 + 0x20),
                                      (int)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20));
        if ((double)*pfVar2 <= dVar10) {
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                       "Launching the recenter dialog");
          FUN_0029e08c(param_1,param_3,0,param_5);
          return;
        }
        if (*(char *)(param_1 + 0x2c) != '\0') {
          if (ABS(fVar6 - ABS(*(float *)(param_1 + 0x28))) <= pfVar2[3]) {
            return;
          }
          *(float *)(param_1 + 0x28) = fVar8;
          uVar11 = FUN_004835f0();
          *(undefined8 *)(param_1 + 0x20) = uVar11;
          return;
        }
      }
      *(undefined1 *)(param_1 + 0x2c) = 1;
      uVar11 = FUN_004835f0();
      *(undefined8 *)(param_1 + 0x20) = uVar11;
      *(float *)(param_1 + 0x28) = fVar8;
      return;
    }
    if (fVar6 <= pfVar2[2]) {
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (*(int *)(param_1 + 0x18) != 0) {
        return;
      }
    }
    else {
      if ((*(int *)(param_1 + 0x18) != 0) ||
         (dVar10 = (double)FUN_00483700((int)*(undefined8 *)(param_1 + 0x20),
                                        (int)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20)),
         dVar10 < (double)(*pfVar2 + pfVar2[1]))) {
        return;
      }
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00329ee4(*(int *)(param_1 + 0x1c),4);
      return;
    }
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
               "HideContinuingEducationPanelApp called with null continuingEducationPanelApp");
  uVar3 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x10));
  FUN_0034a314(uVar3,"ContinuingEducation::ContinuingEducationPanelAppNull",&DAT_000c6e64,1,1);
  return;
}


// ==== 0029dbf4  FUN_0029dbf4  size=596

void FUN_0029dbf4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float extraout_r0;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  undefined4 local_cc;
  undefined4 uStack_c8;
  float local_c4;
  undefined1 uStack_c0;
  undefined2 uStack_bf;
  undefined1 uStack_bd;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  
  iVar2 = (**(code **)(*param_4 + 0x68))(param_4);
  uVar3 = FUN_00230048(*(undefined4 *)(param_1 + 4));
  iVar6 = *(int *)(iVar2 + 0x1c);
  iVar4 = FUN_0038209c(*(undefined4 *)(param_1 + 0xc));
  uVar5 = FUN_001a3f14(param_3);
  iVar4 = FUN_0035b98e(iVar2,param_2,uVar3,param_4,uVar5,iVar6 <= iVar4);
  if (iVar4 != 0) {
    FUN_003f05d4(&local_b8,param_3);
    uStack_c0 = 0x69;
    local_c4 = 2.734002e+20;
    uStack_bf = 0x6e;
    local_b0 = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_cc = 0x3f000000;
    uStack_c8 = 0x3f000000;
    FUN_0032b9a0(uVar3,&local_c4,&local_cc,&local_b8);
    if (((uint)local_c4 & 1) != 0) {
      __wrap__ZdlPv(local_bc);
    }
    fVar10 = local_b0;
    fVar7 = local_b4;
    fVar9 = local_b8;
    FUN_003efd40(&local_c4,param_3);
    fVar7 = fVar7 - local_a4;
    fVar9 = fVar9 - local_a8;
    fVar8 = (float)CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0));
    fVar10 = fVar10 - local_a0;
    fVar8 = (fVar9 * local_c4 + fVar7 * fVar8 + fVar10 * local_bc) /
            SQRT((fVar9 * fVar9 + fVar7 * fVar7 + fVar10 * fVar10) *
                 (local_c4 * local_c4 + fVar8 * fVar8 + local_bc * local_bc));
    if (fVar8 <= 1.0) {
      if ((int)((uint)(fVar8 < -1.0) << 0x1f) < 0) {
        bVar1 = 3.1415927 < *(float *)(iVar2 + 0x18);
      }
      else {
        acosf(fVar8);
        bVar1 = extraout_r0 < *(float *)(iVar2 + 0x18);
      }
    }
    else {
      bVar1 = 0.0 < *(float *)(iVar2 + 0x18);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      iVar4 = (**(code **)(*param_4 + 0x20))(param_4);
      if (iVar4 == 0) {
        if (*(char *)(param_1 + 0x40) != '\0') {
          dVar11 = (double)FUN_00483700((int)*(undefined8 *)(param_1 + 0x38),
                                        (int)((ulonglong)*(undefined8 *)(param_1 + 0x38) >> 0x20));
          if ((double)*(float *)(iVar2 + 0x14) <= dVar11) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                         "Launching the quest show taskbar dialog");
            FUN_0029e08c(param_1,param_3,1,param_5);
            return;
          }
          if (*(char *)(param_1 + 0x40) != '\0') {
            return;
          }
        }
        *(undefined1 *)(param_1 + 0x40) = 1;
        uVar12 = FUN_004835f0();
        *(undefined8 *)(param_1 + 0x38) = uVar12;
      }
    }
    else if (*(int *)(param_1 + 0x18) == 1) {
      *(undefined4 *)(param_1 + 0x18) = 2;
      if (*(int *)(param_1 + 0x1c) == 0) {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                     "HideContinuingEducationPanelApp called with null continuingEducationPanelApp")
        ;
        uVar3 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x10));
        FUN_0034a314(uVar3,"ContinuingEducation::ContinuingEducationPanelAppNull",&DAT_000c6e64,1,1)
        ;
      }
      else {
        FUN_00329ee4(*(int *)(param_1 + 0x1c),4);
      }
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined1 *)(param_1 + 0x40) = 0;
      return;
    }
  }
  return;
}


// ==== 0029de80  FUN_0029de80  size=258

void FUN_0029de80(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  
  uVar1 = (**(code **)(*param_2 + 0x68))(param_2);
  iVar2 = FUN_0035ba12(uVar1,param_2);
  if (iVar2 != 0) {
    std::__ndk1::mutex::lock();
    if ((*(char *)(param_1 + 0x13) == '\0') || (*(char *)((int)param_1 + 0x4d) != '\0')) {
      std::__ndk1::mutex::unlock();
      return;
    }
    *(undefined1 *)((int)param_1 + 0x4d) = 1;
    std::__ndk1::mutex::unlock();
    iVar2 = FUN_003820ca(param_1[3]);
    if (iVar2 == 0) {
      iVar2 = FUN_003820d8(param_1[3]);
      if (iVar2 == 0) {
        FUN_003820e8(param_1[3],1);
      }
      iVar2 = FUN_003820ae(param_1[3]);
      if (iVar2 == 0) {
        local_1c = (uint)local_1c._2_2_ << 0x10;
        FUN_0029f524(*param_1,0x26,&local_1c);
      }
      else {
        uVar1 = param_1[2];
        local_14 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(local_14,"vrshell_link_connected",0x17);
        local_18 = 0x16;
        local_1c = 0x21;
        FUN_0026b03c(uVar1,&local_1c);
      }
    }
    else {
      uVar1 = param_1[2];
      local_14 = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(local_14,"vrshell_airlink_connected",0x1a);
      local_18 = 0x19;
      local_1c = 0x21;
      FUN_0026b03c(uVar1,&local_1c);
    }
    if ((local_1c & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return;
}


// ==== 0029e08c  FUN_0029e08c  size=340

void FUN_0029e08c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  char *__s;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte local_54;
  undefined4 local_53;
  undefined1 local_4f;
  undefined4 local_4c;
  byte local_48 [8];
  undefined4 local_40;
  byte *local_3c;
  byte *local_38;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    return;
  }
  if (param_3 == 2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                 "%s:%d: Invariant failure (%s).Can\'t create the contininuing education panel app for ContinuingEducationType::None. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",0x178,
                 "continuingEducationType != ContinuingEducationType::None");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = (char *)FUN_0029e254(param_3);
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_30 + 1);
    if (__n == 0) goto LAB_0029e0f6;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar5);
    local_30 = uVar5 + 1;
    local_2c = __n;
    local_28 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_0029e0f6:
  *(undefined1 *)((int)__dest + __n) = 0;
  local_4f = 0;
  local_53 = 0x65707974;
  local_54 = 8;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_48);
  FUN_002178b0(&local_3c,&local_54,2);
  FUN_001a3f14(param_2);
  uVar3 = FUN_002f82d4();
  uVar3 = FUN_002bc738(param_4,10,&local_3c,uVar3,0x3faccccd,0);
  iVar4 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  if (iVar4 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  pbVar2 = local_3c;
  if (local_3c != (byte *)0x0) {
    while (pbVar1 = local_38, pbVar1 != pbVar2) {
      local_38 = pbVar1 + -0xc;
      if ((*local_38 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_38 = pbVar2;
    __wrap__ZdlPv(local_3c);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  *(int *)(param_1 + 0x18) = param_3;
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 002e7d5e  FUN_002e7d5e  size=246

void FUN_002e7d5e(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_stack_00000000;
  
  piVar2 = (int *)FUN_001a832c();
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  iVar3 = (**(code **)(*piVar2 + 0x38))(piVar2);
  iVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2);
  if (puVar5[6] == 1) {
    if ((int)((uint)*(byte *)(in_stack_00000000 + 0x1c) << 0x1c) < 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                   "User toggled on the taskbar after seeing Quest dialog");
      uVar6 = puVar5[3];
      puVar5[0xe] = 0;
      puVar5[0xf] = 0;
      *(undefined1 *)(puVar5 + 0x10) = 0;
      iVar1 = FUN_0038209c(uVar6);
      FUN_00382498(uVar6,iVar1 + 1);
      FUN_003461f8(puVar5[4]);
    }
    if ((iVar3 != 0 || iVar4 != 0) || (iVar3 = FUN_0029faa6(*puVar5), iVar3 != 0)) {
      puVar5[6] = 2;
      if (puVar5[7] == 0) {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                     "HideContinuingEducationPanelApp called with null continuingEducationPanelApp")
        ;
        uVar6 = FUN_001e8f1c(puVar5[4]);
        FUN_0034a314(uVar6,"ContinuingEducation::ContinuingEducationPanelAppNull",&DAT_000c6e64,1,1)
        ;
      }
      else {
        FUN_00329ee4(puVar5[7],4);
      }
      puVar5[0xe] = 0;
      puVar5[0xf] = 0;
      *(undefined1 *)(puVar5 + 0x10) = 0;
    }
  }
  if ((puVar5[7] != 0) && (iVar3 = FUN_0032a96a(), iVar3 != 0)) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/ContinuingEducation.cpp",
                 "Continuing education panel app closing.");
    puVar5[6] = 2;
    iVar3 = puVar5[7];
    puVar5[7] = 0;
    if (iVar3 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
      return;
    }
  }
  return;
}


// ==== 002a2654  FUN_002a2654  size=884

undefined4 FUN_002a2654(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *__nptr;
  int iVar7;
  byte *pbVar8;
  byte *local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  byte *local_a0;
  undefined1 local_9c;
  byte *local_98;
  byte *pbStack_94;
  byte *local_90;
  byte *local_88;
  undefined1 local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte local_74 [8];
  undefined4 local_6c;
  byte local_68 [8];
  undefined4 local_60;
  byte local_5c;
  char acStack_5b [3];
  uint local_58;
  char *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined1 auStack_40 [28];
  
  FUN_00502154(auStack_40,0);
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  iVar3 = thunk_FUN_004fdba4(param_1,auStack_40,&local_50);
  if (iVar3 == 0) {
    pbVar8 = *(byte **)(param_1 + 8);
    iVar3 = local_48;
    if ((local_50 & 1) == 0) {
      iVar3 = (int)&local_50 + 1;
    }
    if ((*param_1 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogResult.cpp",
                 "Invalid DialogResult JSON - errors %s parsing %s",iVar3,pbVar8);
  }
  else {
    uVar4 = FUN_005051bc(auStack_40,"dialogHost");
    uVar5 = FUN_005051bc(auStack_40,"dialogId");
    uVar6 = FUN_005051bc(auStack_40,"action");
    iVar3 = FUN_005058f8(uVar4);
    if (((iVar3 != 0) && (iVar3 = FUN_005058f8(uVar5), iVar3 != 0)) &&
       (iVar3 = FUN_005058f8(uVar6), iVar3 != 0)) {
      FUN_00502c3c(&local_5c,uVar4);
      FUN_00502c3c(local_68,uVar5);
      FUN_00502c3c(local_74,uVar6);
      if ((local_5c & 1) == 0) {
        local_58 = (uint)(local_5c >> 1);
      }
      if ((local_58 == 7) &&
         (iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_5c,0,(char *)0xffffffff,0x967ef), iVar3 == 0)) {
        iVar3 = 0;
      }
      else {
        __nptr = local_54;
        if ((local_5c & 1) == 0) {
          __nptr = acStack_5b;
        }
        iVar3 = atoi(__nptr);
      }
      uVar4 = FUN_005051bc(auStack_40,"autoClose");
      iVar7 = FUN_00505878();
      if (iVar7 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = FUN_00503fa8(uVar4);
      }
      uVar5 = FUN_005051bc(auStack_40,"listSelection");
      local_78 = (byte *)0x0;
      local_80 = (byte *)0x0;
      local_7c = (byte *)0x0;
      iVar7 = FUN_0050444c(uVar5);
      if (iVar7 != 0) {
        FUN_00505bfc(&local_98,uVar5);
        uStack_ac = CONCAT31(uStack_ac._1_3_,pbStack_94._0_1_);
        local_b0 = local_98;
        FUN_00505c22(&local_98,uVar5);
        local_84 = pbStack_94._0_1_;
        local_88 = local_98;
        while (iVar7 = FUN_00501cd2(&local_b0,&local_88), iVar7 == 0) {
          uVar5 = FUN_00501ca4(&local_b0);
          iVar7 = FUN_005058f8();
          if (iVar7 == 0) {
            FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogResult.cpp",
                         "Dialog selected list item ID must be a string.");
          }
          else {
            FUN_00502c3c(&local_98,uVar5);
            if (local_7c < local_78) {
              *(byte **)(local_7c + 8) = local_90;
              *(ulonglong *)local_7c = CONCAT44(pbStack_94,local_98);
              local_7c = local_7c + 0xc;
            }
            else {
              FUN_001a48a0(&local_80,&local_98);
              if (((uint)local_98 & 1) != 0) {
                __wrap__ZdlPv(local_90);
              }
            }
          }
          FUN_00501caa(&local_b0);
        }
      }
      uVar5 = FUN_005051bc(auStack_40,"switchSelection");
      local_90 = (byte *)0x0;
      local_98 = (byte *)0x0;
      pbStack_94 = (byte *)0x0;
      iVar7 = FUN_0050444c(uVar5);
      if (iVar7 != 0) {
        FUN_00505bfc(&local_b0,uVar5);
        local_84 = (undefined1)uStack_ac;
        local_88 = local_b0;
        FUN_00505c22(&local_b0,uVar5);
        local_9c = (undefined1)uStack_ac;
        local_a0 = local_b0;
        while (iVar7 = FUN_00501cd2(&local_88,&local_a0), iVar7 == 0) {
          uVar5 = FUN_00501ca4(&local_88);
          iVar7 = FUN_005058f8();
          if (iVar7 == 0) {
            FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogResult.cpp",
                         "Dialog selected switch ID must be a string.");
          }
          else {
            FUN_00502c3c(&local_b0,uVar5);
            if (pbStack_94 < local_90) {
              *(undefined4 *)(pbStack_94 + 8) = local_a8;
              *(ulonglong *)pbStack_94 = CONCAT44(uStack_ac,local_b0);
              pbStack_94 = pbStack_94 + 0xc;
            }
            else {
              FUN_001a48a0(&local_98,&local_b0);
              if (((uint)local_b0 & 1) != 0) {
                __wrap__ZdlPv(local_a8);
              }
            }
          }
          FUN_00501caa(&local_88);
        }
      }
      uVar5 = __wrap__Znwj(0x44);
      FUN_002a24da(uVar5,iVar3,local_68,local_74,uVar4,&local_80,&local_98,param_1);
      pbVar2 = local_98;
      pbVar8 = pbStack_94;
      if (local_98 != (byte *)0x0) {
        while (pbVar1 = pbVar8, pbVar1 != pbVar2) {
          pbVar8 = pbVar1 + -0xc;
          if ((*pbVar8 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
          }
        }
        pbStack_94 = pbVar2;
        __wrap__ZdlPv(local_98);
      }
      pbVar2 = local_80;
      pbVar8 = local_7c;
      if (local_80 != (byte *)0x0) {
        while (pbVar1 = pbVar8, pbVar1 != pbVar2) {
          pbVar8 = pbVar1 + -0xc;
          if ((*pbVar8 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
          }
        }
        local_7c = pbVar2;
        __wrap__ZdlPv(local_80);
      }
      if ((local_74[0] & 1) != 0) {
        __wrap__ZdlPv(local_6c);
      }
      if ((local_68[0] & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      if ((local_5c & 1) != 0) {
        __wrap__ZdlPv(local_54);
      }
      goto LAB_002a2776;
    }
    pbVar8 = *(byte **)(param_1 + 8);
    if ((*param_1 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogResult.cpp",
                 "DialogResult has invalid format and is missing key fields (dialogHost, dialogId or action) - %s"
                 ,pbVar8);
  }
  uVar5 = 0;
LAB_002a2776:
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  FUN_005027f0(auStack_40);
  return uVar5;
}


// ==== 003256cc  FUN_003256cc  size=244

void FUN_003256cc(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined1 auStack_30 [28];
  
  FUN_00502154(auStack_30,0);
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  iVar2 = thunk_FUN_004fdba4(param_2,auStack_30,&local_40);
  if ((iVar2 != 0) && (iVar2 = FUN_00504458(auStack_30), iVar2 != 0)) {
    uVar3 = FUN_005051bc(auStack_30,"dialogId");
    iVar2 = FUN_005058f8();
    if (iVar2 != 0) {
      FUN_00502c3c(local_4c,uVar3);
      if ((local_4c[0] & 1) == 0) {
        if (1 < local_4c[0]) {
LAB_00325728:
          *param_1 = 0;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(param_1 + 1),local_4c);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(param_1 + 4),param_2);
          if ((local_4c[0] & 1) != 0) {
            __wrap__ZdlPv(local_44);
          }
          goto LAB_003257a8;
        }
      }
      else {
        if (local_48 != 0) goto LAB_00325728;
        __wrap__ZdlPv(local_44);
      }
    }
  }
  pbVar4 = *(byte **)(param_2 + 8);
  iVar2 = local_38;
  if ((local_40 & 1) == 0) {
    iVar2 = (int)&local_40 + 1;
  }
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/DialogState.cpp",
               "Unable to show dialog state with configuration \"%s\"; hiding dialog state instead. Errors \"%s\"."
               ,pbVar4,iVar2);
  *param_1 = 1;
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    *(undefined2 *)(param_1 + 1) = 0;
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    *(undefined1 *)param_1[3] = 0;
    param_1[2] = 0;
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 1) == 0) {
    *(undefined2 *)(param_1 + 4) = 0;
  }
  else {
    *(undefined1 *)param_1[6] = 0;
    param_1[5] = 0;
  }
LAB_003257a8:
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  FUN_005027f0(auStack_30);
  return;
}


// ==== 002a2e10  FUN_002a2e10  size=214

undefined4 FUN_002a2e10(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_006ccd88;
  puVar5 = &DAT_006ccd58;
  if (DAT_006ccd88 != 0) {
    uVar2 = DAT_006ccd88 - (DAT_006ccd88 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar4 = DAT_006ccd88 - 1 & param_1;
    }
    else {
      uVar4 = param_1;
      if (DAT_006ccd88 <= param_1) {
        FUN_0057a3fc(param_1,DAT_006ccd88);
        uVar4 = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(DAT_006ccd84 + uVar4 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && puVar5 != (undefined4 *)0x0) {
      if (uVar2 < 2) {
        do {
          if (puVar5[1] == param_1) {
            if (puVar5[2] == param_1) {
LAB_002a2edc:
              return *(undefined4 *)(puVar5[3] + 0xc);
            }
          }
          else if ((puVar5[1] & uVar1 - 1) != uVar4) break;
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar2 = puVar5[1];
          if (uVar2 == param_1) {
            if (puVar5[2] == param_1) goto LAB_002a2edc;
          }
          else {
            if (uVar1 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar1);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar4) break;
          }
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
               "%s:%d: Invariant failure (%s).No DialogData for dialogType: %i. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",0x233,
               "it != dialogRegistry.dialogTypeToDialogData.end()",param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002a2ef8  FUN_002a2ef8  size=214

undefined4 FUN_002a2ef8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_006ccd88;
  puVar5 = &DAT_006ccd58;
  if (DAT_006ccd88 != 0) {
    uVar2 = DAT_006ccd88 - (DAT_006ccd88 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar4 = DAT_006ccd88 - 1 & param_1;
    }
    else {
      uVar4 = param_1;
      if (DAT_006ccd88 <= param_1) {
        FUN_0057a3fc(param_1,DAT_006ccd88);
        uVar4 = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(DAT_006ccd84 + uVar4 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && puVar5 != (undefined4 *)0x0) {
      if (uVar2 < 2) {
        do {
          if (puVar5[1] == param_1) {
            if (puVar5[2] == param_1) {
LAB_002a2fc4:
              return *(undefined4 *)puVar5[3];
            }
          }
          else if ((puVar5[1] & uVar1 - 1) != uVar4) break;
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar2 = puVar5[1];
          if (uVar2 == param_1) {
            if (puVar5[2] == param_1) goto LAB_002a2fc4;
          }
          else {
            if (uVar1 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar1);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar4) break;
          }
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
               "%s:%d: Invariant failure (%s).No DialogData for dialogType: %i. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",0x23b,
               "it != dialogRegistry.dialogTypeToDialogData.end()",param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002a2fe0  FUN_002a2fe0  size=252

undefined4 FUN_002a2fe0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_006ccd88;
  puVar5 = &DAT_006ccd58;
  if (DAT_006ccd88 != 0) {
    uVar2 = DAT_006ccd88 - (DAT_006ccd88 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar4 = DAT_006ccd88 - 1 & param_1;
    }
    else {
      uVar4 = param_1;
      if (DAT_006ccd88 <= param_1) {
        FUN_0057a3fc(param_1,DAT_006ccd88);
        uVar4 = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(DAT_006ccd84 + uVar4 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && puVar5 != (undefined4 *)0x0) {
      if (uVar2 < 2) {
        do {
          if (puVar5[1] == param_1) {
            if (puVar5[2] == param_1) {
LAB_002a30ac:
              if ((*(uint *)(puVar5[3] + 0xc) | 2) == 3) {
                return *(undefined4 *)(puVar5[3] + 4);
              }
              FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
                           "%s:%d: Invariant failure (%s).Only common dialog types have a dialog id.. Check caller."
                           ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
                           0x247);
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else if ((puVar5[1] & uVar1 - 1) != uVar4) break;
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar2 = puVar5[1];
          if (uVar2 == param_1) {
            if (puVar5[2] == param_1) goto LAB_002a30ac;
          }
          else {
            if (uVar1 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar1);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar4) break;
          }
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
               "%s:%d: Invariant failure (%s).No DialogData for dialogType: %i. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",0x243);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002a30f8  FUN_002a30f8  size=276

void FUN_002a30f8(uint param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  uVar4 = DAT_006ccd88;
  puVar6 = &DAT_006ccd58;
  if (DAT_006ccd88 != 0) {
    uVar2 = DAT_006ccd88 - (DAT_006ccd88 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar5 = DAT_006ccd88 - 1 & param_1;
    }
    else {
      uVar5 = param_1;
      if (DAT_006ccd88 <= param_1) {
        FUN_0057a3fc(param_1,DAT_006ccd88);
        uVar5 = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(DAT_006ccd84 + uVar5 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && puVar6 != (undefined4 *)0x0) {
      if (uVar2 < 2) {
        do {
          if (puVar6[1] == param_1) {
            if (puVar6[2] == param_1) {
LAB_002a31c4:
              puVar6 = (undefined4 *)puVar6[3];
              bVar1 = *(byte *)*puVar6;
              if ((bVar1 & 1) == 0) {
                uVar4 = (uint)(bVar1 >> 1);
              }
              else {
                uVar4 = *(uint *)((byte *)*puVar6 + 4);
              }
              if (uVar4 == 0) {
                puVar6 = puVar6 + 1;
              }
              bVar1 = *(byte *)*puVar6;
              bVar7 = (bVar1 & 1) == 0;
              if (bVar7) {
                bVar1 = bVar1 >> 1;
              }
              uVar4 = (uint)bVar1;
              if (!bVar7) {
                uVar4 = *(uint *)((byte *)*puVar6 + 4);
              }
              if (uVar4 != 0) {
                return;
              }
              FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
                           "%s:%d: Invariant failure (%s).No DisplayName for dialogType: %i. Check caller."
                           ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
                           0x253);
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else if ((puVar6[1] & uVar4 - 1) != uVar5) break;
          puVar6 = (undefined4 *)*puVar6;
        } while (puVar6 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar2 = puVar6[1];
          if (uVar2 == param_1) {
            if (puVar6[2] == param_1) goto LAB_002a31c4;
          }
          else {
            if (uVar4 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar4);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar5) break;
          }
          puVar6 = (undefined4 *)*puVar6;
        } while (puVar6 != (undefined4 *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
               "%s:%d: Invariant failure (%s).No DialogData for dialogType: %i. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",0x24f);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002a3228  FUN_002a3228  size=214

undefined1 FUN_002a3228(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_006ccd88;
  puVar5 = &DAT_006ccd58;
  if (DAT_006ccd88 != 0) {
    uVar2 = DAT_006ccd88 - (DAT_006ccd88 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar4 = DAT_006ccd88 - 1 & param_1;
    }
    else {
      uVar4 = param_1;
      if (DAT_006ccd88 <= param_1) {
        FUN_0057a3fc(param_1,DAT_006ccd88);
        uVar4 = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(DAT_006ccd84 + uVar4 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && puVar5 != (undefined4 *)0x0) {
      if (uVar2 < 2) {
        do {
          if (puVar5[1] == param_1) {
            if (puVar5[2] == param_1) {
LAB_002a32f4:
              return *(undefined1 *)(puVar5[3] + 0x10);
            }
          }
          else if ((puVar5[1] & uVar1 - 1) != uVar4) break;
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar2 = puVar5[1];
          if (uVar2 == param_1) {
            if (puVar5[2] == param_1) goto LAB_002a32f4;
          }
          else {
            if (uVar1 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar1);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar4) break;
          }
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
               "%s:%d: Invariant failure (%s).No DialogData for dialogType: %i. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",0x25b,
               "it != dialogRegistry.dialogTypeToDialogData.end()",param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002a3310  FUN_002a3310  size=232

bool FUN_002a3310(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_006ccd88;
  puVar5 = &DAT_006ccd58;
  if (DAT_006ccd88 != 0) {
    uVar2 = DAT_006ccd88 - (DAT_006ccd88 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar4 = DAT_006ccd88 - 1 & param_1;
    }
    else {
      uVar4 = param_1;
      if (DAT_006ccd88 <= param_1) {
        FUN_0057a3fc(param_1,DAT_006ccd88);
        uVar4 = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(DAT_006ccd84 + uVar4 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && puVar5 != (undefined4 *)0x0) {
      if (uVar2 < 2) {
        do {
          if (puVar5[1] == param_1) {
            if (puVar5[2] == param_1) {
LAB_002a33dc:
              if (param_1 != 0x28) {
                return *(char *)(puVar5[3] + 0x10) != '\0';
              }
              return false;
            }
          }
          else if ((puVar5[1] & uVar1 - 1) != uVar4) break;
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar2 = puVar5[1];
          if (uVar2 == param_1) {
            if (puVar5[2] == param_1) goto LAB_002a33dc;
          }
          else {
            if (uVar1 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar1);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar4) break;
          }
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != (undefined4 *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",
               "%s:%d: Invariant failure (%s).No DialogData for dialogType: %i. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogType.cpp",0x263,
               "it != dialogRegistry.dialogTypeToDialogData.end()",param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002bbbd4  FUN_002bbbd4  size=68

void FUN_002bbbd4(int param_1)

{
  int iVar1;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",
               "Deactivating FirstTimeNUX");
  if (*(char *)(param_1 + 0x18) != '\0') {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
    if (iVar1 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",
                   "The EnvironmentIR was already cleared.");
    }
    else {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  FUN_001cf0e8(*(undefined4 *)(param_1 + 0x10),1);
  return;
}


// ==== 002bbc28  FUN_002bbc28  size=258

void FUN_002bbc28(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_1c [2];
  char *local_14;
  
  FUN_002bb9f4(param_3,param_2,1,0,"Consumer NUX");
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",
               "Checking if we want to start First Time Nux...");
  if (*(char *)(param_4 + 1) != '\0') {
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",
               "Starting First Time Nux, or Add User...");
  iVar1 = FUN_002bb9d0(param_3);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    iVar1 = FUN_002bb9d6(param_3);
    uVar3 = 0x400ccccd;
    if (iVar1 != 0) {
      uVar3 = 0x3fd9999a;
    }
    FUN_003f0734(uVar2,1,uVar3);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
  if (iVar1 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",
                 "%s:%d: Invariant failure (%s).The EnvironmentIR was overridden by another App. NUX cannot do override.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",0x33,
                 "!appEnvironmentOverrider.HasAppEnvironmentIROverride()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)**(undefined4 **)(param_1 + 0xc))
            (*(undefined4 **)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  *(undefined1 *)(param_1 + 0x18) = 1;
  FUN_001cf0e8(*(undefined4 *)(param_1 + 0x10),0);
  iVar1 = FUN_002874f4(param_3);
  if ((iVar1 != 0) && (iVar1 = FUN_002bb9dc(param_3), iVar1 == 0)) {
    FUN_002bb9ee(param_3,1);
  }
  local_14 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14,"launching_full_vr_nux",0x16);
  local_1c[1] = 0x15;
  local_1c[0] = 0x21;
  FUN_002bbd6c(param_1,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 002bbd6c  FUN_002bbd6c  size=478

void FUN_002bbd6c(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  size_t __n;
  void *__dest;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_c0;
  size_t local_bc;
  void *local_b8;
  uint local_b4;
  undefined4 local_b0;
  char *local_ac;
  uint local_a8;
  undefined4 local_a4;
  char *local_a0;
  byte local_9c;
  undefined *local_9b;
  undefined4 local_94;
  uint local_90;
  undefined4 uStack_8c;
  char *local_88;
  byte *local_84;
  byte *local_80;
  undefined1 auStack_78 [92];
  
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  else {
    pbVar3 = *(byte **)(param_2 + 8);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",
               "LaunchFirstTimeNux(%s)",pbVar3);
  iVar2 = FUN_00388c9c();
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/FirstTime/FirstTimeNUX.cpp",
                 "Auto startup for NUX disabled.");
    return;
  }
  FUN_002663b6(auStack_78);
  FUN_0026651c(auStack_78);
  piVar5 = *(int **)(param_1 + 4);
  local_ac = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_ac,"intent_data",0xc);
  local_b0 = 0xb;
  local_b4 = 0x11;
  local_a0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_a0,"systemux://first-time-nux",0x1a);
  local_9b = &DAT_00697275;
  local_a4 = 0x19;
  local_a8 = 0x21;
  local_9c = 6;
  local_88 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_88,"/first_time_nux/AUTO",0x15);
  local_90 = 0x21;
  uStack_8c = 0x14;
  FUN_002178b0(&local_84,&local_b4,4);
  if ((*param_2 & 1) == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  __n = strlen((char *)param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_c0 = CONCAT31(local_c0._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_c0 + 1);
    if (__n == 0) goto LAB_002bbeac;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_c0 = uVar4 | 1;
    local_bc = __n;
    local_b8 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_002bbeac:
  *(undefined1 *)((int)__dest + __n) = 0;
  (**(code **)(*piVar5 + 8))(piVar5,&local_84,0,&local_c0,auStack_78);
  if ((local_c0 & 1) != 0) {
    __wrap__ZdlPv(local_b8);
  }
  pbVar3 = local_84;
  if (local_84 != (byte *)0x0) {
    while (pbVar1 = local_80, pbVar1 != pbVar3) {
      local_80 = pbVar1 + -0xc;
      if ((*local_80 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_80 = pbVar3;
    __wrap__ZdlPv(local_84);
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if ((local_9c & 1) != 0) {
    __wrap__ZdlPv(local_94);
  }
  if ((local_a8 & 1) != 0) {
    __wrap__ZdlPv(local_a0);
  }
  if ((local_b4 & 1) != 0) {
    __wrap__ZdlPv(local_ac);
  }
  FUN_00265de8(auStack_78);
  return;
}


// ==== 002e7e70  FUN_002e7e70  size=50

void FUN_002e7e70(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002e7e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 8))();
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/Flow.cpp",
               "%s:%d: Invariant failure (%s).Each flow should always have ShellState data. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/FlowControl/Flow.cpp",0x2d,"state != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00379a3c  FUN_00379a3c  size=22

void FUN_00379a3c(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/GuidebookFlow.cpp",
               "GuidebookFlow Deactivated");
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


// ==== 004c58dc  FUN_004c58dc  size=78

void FUN_004c58dc(int param_1,byte *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  byte *pbVar2;
  
  bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 0x90);
  if (((byte)bVar1 & 1) == 0) {
    if ((byte)bVar1 < 2) {

      <EXTERNAL>_std___ndk1_basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_operator_
      :
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (param_1 + 0x90),param_2);
      return;
    }
    param_1 = param_1 + 0x91;
  }
  else {
    if (*(int *)(param_1 + 0x94) == 0)
    goto 
    <EXTERNAL>_std___ndk1_basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_operator_
    ;
    param_1 = *(int *)(param_1 + 0x98);
  }
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/IPCLexer/cpp/IPCLexer.cpp",
               "Prior message %s, new message %s",param_1,pbVar2);
  FUN_004fdb80("arvr/apps/SystemShell/Common/IPCLexer/cpp/IPCLexer.cpp",
               "Incorrectly parsing another parameter after already receiving a failure.");
  return;
}


// ==== 001a8340  JNI_OnLoad  size=14

undefined4 JNI_OnLoad(void)

{
  FUN_001b2496();
  return 0x10006;
}


// ==== 003f3c20  Java_com_oculus_common_navigation_NavigationRouter_nativeInitNavigationContextServer  size=170

void Java_com_oculus_common_navigation_NavigationRouter_nativeInitNavigationContextServer
               (int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_1c;
  
  FUN_004fdb38("arvr/apps/SystemShell/Common/Navigation/cpp/NavigationRouterJNI.cpp",
               "nativeInitNavigationContextServer");
  if (DAT_006d1718 == (int *)0x0) {
    puVar1 = (undefined4 *)__wrap__Znwj(0xc4);
    FUN_0057a3f4(puVar1,0xc4);
    FUN_003bad60(puVar1);
    *puVar1 = &PTR_FUN_003f3d08_1_0058f1fc;
    iVar2 = __wrap__Znwj(0x70);
    FUN_003f3de0(iVar2,"SetTaskBarDragDropOffset",&DAT_000ffc10);
    puVar1[0x27] = "TaskBarDragDropOffsetValue";
    *(undefined1 *)(puVar1 + 0x2c) = 0;
    puVar1[0x25] = iVar2 + 0x10;
    puVar1[0x26] = iVar2;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[0x2f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[0x30] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[0x28] = 0;
    puVar1[0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[0x2a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[0x2b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (DAT_006d1718 != (int *)0x0) {
      iVar2 = *DAT_006d1718;
      DAT_006d1718 = puVar1;
      (**(code **)(iVar2 + 4))();
      puVar1 = DAT_006d1718;
    }
    DAT_006d1718 = puVar1;
    (**(code **)(*param_1 + 0x36c))(param_1,&local_1c);
    FUN_003f475c(DAT_006d1718,local_1c,param_1,param_3);
    return;
  }
  return;
}


// ==== 00212368  Java_com_oculus_vrshell_ShellApplication_nativeBroadcastIntent  size=288

void Java_com_oculus_vrshell_ShellApplication_nativeBroadcastIntent
               (int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  char *local_38;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  iVar2 = FUN_001a7398(param_1,param_5,puVar1);
  if (iVar2 != 0) {
    uVar3 = (**(code **)*param_3)(param_3);
    FUN_004fd854(uVar3,"broadcastIntent %p",puVar1);
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellApplicationJNI.cpp",
               "Intent string array contains a bad element");
  iVar2 = (**(code **)(*param_1 + 0x2ac))(param_1,param_5);
  if (0 < iVar2) {
    iVar8 = 0;
    local_38 = "Unexpected null element at index (%d)";
    do {
      while( true ) {
        iVar4 = (**(code **)(*param_1 + 0x2b4))(param_1,param_5,iVar8);
        iVar5 = (**(code **)(*param_1 + 0x3c))(param_1);
        if (iVar5 == 0) break;
        (**(code **)(*param_1 + 0x40))(param_1);
        (**(code **)(*param_1 + 0x44))(param_1);
        (**(code **)(*param_1 + 0x5c))(param_1,iVar5);
        pcVar6 = "Unable to parse element at index (%d)";
LAB_00212402:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellApplicationJNI.cpp",pcVar6,
                     iVar8);
        iVar8 = iVar8 + 1;
        if (iVar2 == iVar8) goto LAB_00212478;
      }
      pcVar6 = local_38;
      if (iVar4 == 0) goto LAB_00212402;
      FUN_001a747c(&local_30,param_1,iVar4);
      puVar7 = local_28;
      if ((local_30 & 1) == 0) {
        puVar7 = auStack_2f;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellApplicationJNI.cpp",
                   "intent string at index (%d) contains: %s",iVar8,puVar7);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      (**(code **)(*param_1 + 0x5c))(param_1,iVar4);
      iVar8 = iVar8 + 1;
    } while (iVar2 != iVar8);
  }
LAB_00212478:
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellApplicationJNI.cpp",
               "The intent strings should have been filtered before calling the native method.");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002125cc  Java_com_oculus_vrshell_ShellApplication_nativeDestroyWidget  size=24

void Java_com_oculus_vrshell_ShellApplication_nativeDestroyWidget
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd854(uVar1,"widgetDestroy %i",param_5);
  return;
}


// ==== 00212604  Java_com_oculus_vrshell_ShellApplication_nativeDumpsys  size=62

undefined4
Java_com_oculus_vrshell_ShellApplication_nativeDumpsys(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_1c;
  undefined1 auStack_1b [7];
  undefined1 *local_14;
  
  (**(code **)(*param_3 + 8))(&local_1c,param_3);
  puVar2 = local_14;
  if ((local_1c & 1) == 0) {
    puVar2 = auStack_1b;
  }
  uVar1 = (**(code **)(*param_1 + 0x29c))(param_1,puVar2);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return uVar1;
}


// ==== 00212658  Java_com_oculus_vrshell_ShellApplication_nativeLoadingViewIconResponse  size=104

void Java_com_oculus_vrshell_ShellApplication_nativeLoadingViewIconResponse
               (int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5,int param_6,int param_7,undefined4 param_8)

{
  void *__src;
  void *__dest;
  undefined4 uVar1;
  size_t __n;
  
  __src = (void *)(**(code **)(*param_1 + 0x2ec))(param_1,param_8,0);
  __n = param_6 * param_7 * 4;
  __dest = (void *)__wrap__Znaj(__n);
  memcpy(__dest,__src,__n);
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd854(uVar1,"loadingViewIconResponse %i %i %i %p",param_5,param_6,param_7,__dest);
                    /* WARNING: Could not recover jumptable at 0x002126be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30c))(param_1,param_8,__src,0);
  return;
}


// ==== 002125e8  Java_com_oculus_vrshell_ShellApplication_nativeOnServiceDisconnected  size=24

void Java_com_oculus_vrshell_ShellApplication_nativeOnServiceDisconnected
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd854(uVar1,"onServiceDisconnected %d",param_5);
  return;
}


// ==== 0021252c  Java_com_oculus_vrshell_ShellApplication_nativeRefreshWidget  size=156

void Java_com_oculus_vrshell_ShellApplication_nativeRefreshWidget
               (int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5,int param_6,int param_7)

{
  void *__src;
  void *__dest;
  undefined4 uVar1;
  size_t __n;
  undefined4 in_stack_00000020;
  
  __src = (void *)(**(code **)(*param_1 + 0x2ec))(param_1,in_stack_00000020,0);
  __n = param_6 * param_7 * 4;
  __dest = (void *)__wrap__Znaj(__n);
  memcpy(__dest,__src,__n);
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd854(uVar1,"widgetRefresh %i %i %i %f %f %f %f %i %p",param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x002125c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30c))(param_1,in_stack_00000020,__src,0);
  return;
}


// ==== 002122f0  Java_com_oculus_vrshell_ShellApplication_nativeUserIdentityResponse  size=80

void Java_com_oculus_vrshell_ShellApplication_nativeUserIdentityResponse
               (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  byte local_28 [8];
  undefined4 local_20;
  byte local_1c [8];
  undefined4 local_14;
  
  FUN_001a747c(local_1c,param_1,param_5);
  FUN_001a747c(local_28,param_1,param_6);
  (**(code **)(*param_3 + 4))(param_3,local_1c,local_28,param_7 != 0);
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 001a71d0  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeInit  size=314

undefined4
Java_com_oculus_vrshell_ShellEnvOverlayService_nativeInit
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  byte local_48 [8];
  undefined4 local_40;
  byte local_3c [8];
  undefined4 local_34;
  byte *local_30;
  byte *local_2c;
  undefined4 local_28;
  
  uVar7 = FUN_004835f0();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",
               "---------- NativeInit ----------");
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",
               "LibraryLoadTime: %f",(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  local_28 = 0;
  local_30 = (byte *)0x0;
  local_2c = (byte *)0x0;
  iVar5 = FUN_001a7398(param_1,param_5,&local_30);
  if (iVar5 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",
                 "%s:%d: Invariant failure (%s).Failure to convert environment strings.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",0x2a,
                 "converted");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (DAT_006872d4 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",
                 "%s:%d: Invariant failure (%s).A previous instance of the native service exists. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",0x2e,
                 "shellEnvOverlayServiceInstance == nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001a747c(local_3c,param_1,param_6);
  FUN_001a747c(local_48,param_1,param_7);
  uVar6 = __wrap__Znwj(0x30);
  FUN_001a7a38(uVar6,param_1,param_2,0,param_3);
  bVar2 = DAT_006872d4 != 0;
  DAT_006872d4 = uVar6;
  if (bVar2) {
    FUN_001a81e0();
    __wrap__ZdlPv();
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  pbVar4 = local_30;
  uVar6 = DAT_006872d4;
  pbVar1 = local_2c;
  if (local_30 != (byte *)0x0) {
    while (pbVar3 = pbVar1, pbVar3 != pbVar4) {
      pbVar1 = pbVar3 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
      }
    }
    local_2c = pbVar4;
    __wrap__ZdlPv(local_30);
  }
  return uVar6;
}


// ==== 001a7740  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeJoypadAxis  size=74

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeJoypadAxis
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               float param_5,float param_6,float param_7,float param_8)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd8c8(uVar1,0xc,"joy %f %f %f %f",extraout_r3,(double)param_5,(double)param_6,
               (double)param_7,(double)param_8);
  return;
}


// ==== 001a76f0  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeKeyEvent  size=76

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeKeyEvent
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd8c8(uVar1,0xc,"key %i %i %i %i %i %i",param_5,param_6,
               ((param_7 >> 0xb & 2) + (param_7 & 1) | (param_7 & 2) << 1) + (param_7 >> 0x11 & 8),
               param_8,param_9,param_10);
  return;
}


// ==== 001a7684  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeNewIntent  size=90

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeNewIntent
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  iVar2 = FUN_001a7398(param_1,param_6,puVar1);
  if (iVar2 != 0) {
    uVar3 = (**(code **)*param_3)(param_3);
    FUN_004fd854(uVar3,"intent %p %d",puVar1,param_5);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",
               "%s:%d: Invariant failure (%s).The intent strings should have been filtered before calling the native method.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",0x6f,
               "converted");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001a75e0  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnDestroy  size=82

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnDestroy
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",
               "---------- OnDestroy ----------");
  if (DAT_006872d4 != param_3) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/App/ShellEnvOverlayServiceJNI.cpp",0x51,
                 "reinterpret_cast<ShellMain*>(appPtr) == shellEnvOverlayServiceInstance.get()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_006872d4 = 0;
  if (param_3 == 0) {
    return;
  }
  FUN_001a81e0(param_3);
  __wrap__ZdlPv();
  return;
}


// ==== 001a764c  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnPause  size=22

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnPause
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd84c(uVar1,"pause ");
  return;
}


// ==== 001a7668  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnResume  size=22

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeOnResume
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_3)(param_3);
  FUN_004fd84c(uVar1,"resume ");
  return;
}


// ==== 001a7598  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeTopActivityChanged  size=68

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeTopActivityChanged
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 local_20;
  undefined4 local_18;
  
  puVar1 = (undefined8 *)__wrap__Znwj(0xc);
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)((int)puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  FUN_001a747c(&local_20,param_1,param_5);
  *(undefined4 *)(puVar1 + 1) = local_18;
  *puVar1 = local_20;
  uVar2 = (**(code **)*param_3)(param_3);
  FUN_004fd854(uVar2,"topActivityChanged %p",puVar1);
  return;
}


// ==== 001b1b2c  Java_com_oculus_vrshell_ShellOverlayService_nativeDestroyNativeThread  size=82

void Java_com_oculus_vrshell_ShellOverlayService_nativeDestroyNativeThread
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",
               "DestroyNativeThread");
  if (DAT_006873c4 != param_3) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",0x3a,
                 "reinterpret_cast<ShellOverlayMain*>(appPtr) == shellOverlayServiceInstance.get()")
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_006873c4 = 0;
  if (param_3 == 0) {
    return;
  }
  FUN_001b16a0(param_3);
  __wrap__ZdlPv();
  return;
}


// ==== 001b1a2c  Java_com_oculus_vrshell_ShellOverlayService_nativeInit  size=180

undefined4
Java_com_oculus_vrshell_ShellOverlayService_nativeInit
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  byte local_3c [8];
  undefined4 local_34;
  byte local_30 [8];
  undefined4 local_28;
  
  if (DAT_006873c4 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",0x23,
                 "shellOverlayServiceInstance == nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp","NativeInit");
  uVar3 = FUN_004835f0();
  FUN_001a747c(local_30,param_1,param_5);
  FUN_001a747c(local_3c,param_1,param_6);
  uVar2 = __wrap__Znwj(0x3c);
  FUN_001b1158(uVar2,param_1,param_3,param_4,uVar3,local_30,local_3c);
  bVar1 = DAT_006873c4 != 0;
  DAT_006873c4 = uVar2;
  if (bVar1) {
    FUN_001b16a0();
    __wrap__ZdlPv();
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return DAT_006873c4;
}


// ==== 001b1cd4  Java_com_oculus_vrshell_ShellOverlayService_nativeJoypadAxis  size=72

void Java_com_oculus_vrshell_ShellOverlayService_nativeJoypadAxis
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               float param_5,float param_6,float param_7,float param_8)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  
  uVar1 = FUN_001a832c(param_3);
  FUN_004fd8c8(uVar1,0xc,"joy %f %f %f %f",extraout_r3,(double)param_5,(double)param_6,
               (double)param_7,(double)param_8);
  return;
}


// ==== 001b1c80  Java_com_oculus_vrshell_ShellOverlayService_nativeKeyEvent  size=78

void Java_com_oculus_vrshell_ShellOverlayService_nativeKeyEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001a832c(param_3);
  FUN_004fd8c8(uVar1,0xc,"key %i %i %i %i %i %i",param_5,param_6,
               ((param_7 >> 0xb & 2) + (param_7 & 1) | (param_7 & 2) << 1) + (param_7 >> 0x11 & 8),
               param_8,param_9,param_10);
  return;
}


// ==== 001b1be0  Java_com_oculus_vrshell_ShellOverlayService_nativePTKServiceNotifyDeviceConnectionChanged  size=48

void Java_com_oculus_vrshell_ShellOverlayService_nativePTKServiceNotifyDeviceConnectionChanged
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",
               "NativePTKServiceNotifyDeviceConnectionChanged");
  piVar1 = *(int **)(*(int *)(param_3 + 0x28) + 0x300);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x003bcdda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))();
  return;
}


// ==== 001b1c04  Java_com_oculus_vrshell_ShellOverlayService_nativeSendOverlayCommand  size=98

void Java_com_oculus_vrshell_ShellOverlayService_nativeSendOverlayCommand
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",
               "NativeSendOverlayCommand");
  puVar1 = (undefined4 *)__wrap__Znwj(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  iVar2 = FUN_001a7398(param_1,param_5,puVar1);
  if (iVar2 != 0) {
    uVar3 = (**(code **)*param_3)(param_3);
    FUN_004fd854(uVar3,"overlayCommand %p",puVar1);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",
               "%s:%d: Invariant failure (%s).The overlay command strings should have been filtered before calling the native method.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",100,
               "converted");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001b1bbc  Java_com_oculus_vrshell_ShellOverlayService_nativeStartPTKServiceServer  size=142

void Java_com_oculus_vrshell_ShellOverlayService_nativeStartPTKServiceServer
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  void *__dest;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_1c [2];
  void *local_14;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp",
               "NativeStartPTKServiceServer");
  uVar3 = *(undefined4 *)(param_3 + 0x14);
  __dest = (void *)__wrap__Znwj(0x50);
  local_1c[1] = 0x44;
  local_1c[0] = 0x51;
  local_14 = __dest;
  memcpy(__dest,"oculus_systemshell:oculus_vrshell_tracked_keyboard_vidpid_debug_info",0x44);
  *(undefined1 *)((int)__dest + 0x44) = 0;
  uVar3 = FUN_0037bf58(uVar3,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  uVar1 = __wrap__Znwj(0x490);
  FUN_003ba540(uVar1,uVar3);
  iVar2 = *(int *)(param_3 + 0x28);
  *(undefined4 *)(param_3 + 0x28) = uVar1;
  if (iVar2 != 0) {
    FUN_003baf70();
    __wrap__ZdlPv();
    uVar1 = *(undefined4 *)(param_3 + 0x28);
  }
  FUN_003bb488(uVar1,*(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_3 + 0x30),
               *(undefined4 *)(param_3 + 0x38));
  return;
}


// ==== 001b1b98  Java_com_oculus_vrshell_ShellOverlayService_nativeWakeNative  size=88

void Java_com_oculus_vrshell_ShellOverlayService_nativeWakeNative
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayServiceJNI.cpp","NativeWake");
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp","WakeVrThread");
  std::__ndk1::mutex::lock();
  *(undefined1 *)(param_3 + 0x24) = 1;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp",
               "WakeVrThread - notifying vr thread");
  std::__ndk1::condition_variable::notify_one();
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00266920  LoadShellApplicationClass  size=5586

/* HostPlatform::LoadShellApplicationClass(AppJava_ const&) */

void __thiscall HostPlatform::LoadShellApplicationClass(HostPlatform *this,AppJava_ *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  uVar1 = (**(code **)(*piVar4 + 0x7c))(piVar4,**(undefined4 **)(this + 0x158));
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"getPreferenceString","(Ljava/lang/String;)Ljava/lang/String;");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x40) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"setPreferenceString","(Ljava/lang/String;Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xc0) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"getPanelAppConfiguration",
                     "(Ljava/lang/String;Ljava/lang/String;Z)Lcom/oculus/vrshell/config/PanelAppConfiguration;"
                    );
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x3c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"sendLaunchIntent","(Ljava/lang/String;Ljava/lang/String;)Z");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xa4) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"setRequestForegroundAppPaused",&DAT_000a42b5);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xc4) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"sendLaunchShellActivityIntent",
                     "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Z");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xa8) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"isInLockTaskMode",&DAT_000a3f88);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 100) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"isPackageInstalled","(Ljava/lang/String;)Z");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x6c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"isPackageSideloaded","(Ljava/lang/String;)Z");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x70) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"getPackageApplicationId","(Ljava/lang/String;)Ljava/lang/String;"
                    );
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x34) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"updatePackageCurrencyInLibrary","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xdc) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"uninstallPackage","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xd0) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"installPackage","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x58) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"installPackagePrioritized","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x5c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"getAppStatus","(Ljava/lang/String;)Ljava/lang/String;");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x24) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"updatePackage","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xd8) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"restoreOfficialPackage","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x9c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"notifyPanelAppDestruction",&DAT_000a42f8);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x80) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"getNativeAppLaunchConfigurationForPackage",
                     "(Ljava/lang/String;)Ljava/lang/String;");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x30) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"getPackageNameForComponent",
                     "(Ljava/lang/String;)Ljava/lang/String;");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x38) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"adjustVolume",&DAT_000a42f8);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 8) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"sendNotifyExitToShell","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xb4) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"sendNotifyExitToAllNonSystemPackagesExcept",
                     "(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xb0) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"updateAssistantPanelMode",&DAT_000a42f8);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xd4) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"forwardClientUxRouteToAssistant","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x20) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"activateAssistant","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 4) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"notifyOsSetPanelState","(ZLjava/lang/String;Ljava/lang/String;)V"
                    );
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x78) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"notifyOsPanelResized","(III)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0x7c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"sendNamedNotification","(Ljava/lang/String;)V");
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  *(int *)(this + 0xac) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))
                    (piVar4,uVar1,"sendWidgetLaunchIntent","(Ljava/lang/String;Ljava/lang/String;)I"
                    );
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0xbc) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"notifyWidgetDestruction",&DAT_000a42f8);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x84) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"refreshWidget",&DAT_000a42f8);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x8c) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"getWidgetComponentsToAutoLaunch",
                       "(Ljava/lang/String;)[Ljava/lang/String;");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x50) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"sendApkPanelLaunchIntent",
                       "(Ljava/lang/String;Ljava/lang/String;ILandroid/view/Surface;Ljava/util/HashMap;I[Ljava/lang/String;)Z"
                      );
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0xa0) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"getShellDialogDefinition",
                       "(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x44) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"openFileContentUri","(Ljava/lang/String;)[B");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x88) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"doesPackageHaveRevokedCapabilities","(Ljava/lang/String;)Z");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x18) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"isDeviceLocked",&DAT_000a3f88);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0xe4) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"setOverlayInputFocus","(ZZ)V");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0xe8) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"getConnectedBluetoothDeviceInfos",
                       "()[Lcom/oculus/vrshell/BluetoothDeviceInfo;");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x28) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"sendPackageLaunchIntent","(Ljava/lang/String;)V");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0xb8) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"broadcastBugReportScreenshotIntent",&DAT_000a43cb);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0xc) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"broadcastLocalStreamPrivacyCheckResult",&DAT_000a42f8);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x10) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,"killBackgroundProcesses","(Ljava/lang/String;)V");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x74) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"requestAudioFocus",&DAT_000a3ea5);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x90) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"abandonAudioFocus",&DAT_000a43cb);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)this = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"hasAudioFocus",&DAT_000a3f88);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    *(int *)(this + 0x54) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"checkIsPWA","(Ljava/lang/String;)Z");
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0x14) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"requestRemoteKeyboard",&DAT_000a43cb);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0x98) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"startVideoShot",&DAT_000a43cb);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 200) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"endVideoShot",&DAT_000a43cb);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0x1c) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"isCapturingVideoShot",&DAT_000a3f88);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0x60) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"isMicrophoneMuted",&DAT_000a3f88);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0x68) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,"toggleMicrophoneMute",&DAT_000a3f88);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0xcc) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))
                        (piVar4,uVar1,"getImmersiveActivityName","()Ljava/lang/String;");
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0x2c) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))
                        (piVar4,uVar1,"isSideloadedAppMvanRestricted",&DAT_000a3f88);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0x48) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))
                        (piVar4,uVar1,"requestLoadingViewIcon",
                         "(IILjava/lang/String;Ljava/lang/String;FI)V");
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 == 0) {
        if (iVar2 == 0) {
          FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                       "Check failed at %s:%d: %s",
                       "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
        }
        *(int *)(this + 0x94) = iVar2;
        iVar2 = (**(code **)(*piVar4 + 0x84))
                          (piVar4,uVar1,"getStringForResourceName",
                           "(Ljava/lang/String;)Ljava/lang/String;");
        iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
        if (iVar3 == 0) {
          if (iVar2 == 0) {
            FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                         "Check failed at %s:%d: %s",
                         "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
          }
          *(int *)(this + 0x4c) = iVar2;
          iVar2 = (**(code **)(*piVar4 + 0x84))
                            (piVar4,uVar1,"updateToastStatus",
                             "(Ljava/lang/String;Ljava/lang/String;Z)V");
          iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
          if (iVar3 == 0) {
            if (iVar2 == 0) {
              FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                           "Check failed at %s:%d: %s",
                           "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
            }
            *(int *)(this + 0xe0) = iVar2;
            (**(code **)(*piVar4 + 0x5c))(piVar4,uVar1);
            return;
          }
          (**(code **)(*piVar4 + 0x40))(piVar4);
          (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
          FUN_0026c658(piVar4,iVar3);
        }
        (**(code **)(*piVar4 + 0x40))(piVar4);
        (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar4,iVar3);
      }
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar4,iVar3);
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar3);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar3);
}


// ==== 003f3b0c  FUN_003f3b0c  size=148

bool FUN_003f3b0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  FUN_004fdb38("arvr/apps/SystemShell/Common/Navigation/cpp/NavigationContextClient.cpp",
               "InitClient");
  if (*(char *)(param_1 + 0xc) == '\0') {
    local_2c = 0x26;
    local_28 = param_2;
    uStack_24 = param_3;
    local_20 = param_4;
    iVar1 = FUN_0047cad0(&local_2c);
    *(bool *)(param_1 + 0xc) = iVar1 == 0;
    if (iVar1 != 0) {
      return false;
    }
  }
  FUN_0047cc88("com.oculus.vrshell","com.oculus.vrshell.ShellOverlayService");
  iVar1 = FUN_00272f9c(param_1,param_2,param_3,param_4,"com.oculus.vrshell",
                       "com.oculus.vrshell:Overlay","navigationcontextserver");
  if (iVar1 != 0) {
    FUN_003f3bb8(param_1 + 0x7c,*(undefined4 *)(param_1 + 8));
  }
  return iVar1 != 0;
}


// ==== 0037b44c  FUN_0037b44c  size=76

void FUN_0037b44c(int param_1)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayExclusiveDialogFlow.cpp",
               "Deactivated");
  iVar1 = FUN_0029fac2(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_0029e53c(*(undefined4 *)(param_1 + 0x10),"OverlayExclusiveDialogFlow::Deactivate()");
    FUN_0029e4bc(*(undefined4 *)(param_1 + 0x10),3);
  }
  local_c = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_002b3318(*(undefined4 *)(param_1 + 0x18),&local_14);
  if (local_14 != 0) {
    local_10 = local_14;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 002e93fc  FUN_002e93fc  size=32

void FUN_002e93fc(int param_1)

{
  undefined4 uVar1;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayNonModalFlow.cpp","Activated");
  uVar1 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
  FUN_001cf0e2(uVar1,1);
  return;
}


// ==== 002e9424  FUN_002e9424  size=32

void FUN_002e9424(int param_1)

{
  undefined4 uVar1;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayNonModalFlow.cpp","Deactivated"
              );
  uVar1 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
  FUN_001cf0e2(uVar1,0);
  return;
}


// ==== 00379cf8  FUN_00379cf8  size=26

void FUN_00379cf8(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/ReprojectedOSDialogFlow.cpp",
               "Deactivated");
  FUN_002d5d9a(*(undefined4 *)(param_1 + 0x10));
  return;
}


// ==== 0019725c  FUN_0019725c  size=768

undefined4
FUN_0019725c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined1 auVar1 [4];
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *extraout_r1;
  undefined4 uVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  bool bVar16;
  uint local_68 [2];
  undefined4 local_60;
  byte *local_5c;
  byte *local_58;
  int *local_54;
  int local_50;
  undefined4 uStack_4c;
  undefined1 local_48 [4];
  byte *pbStack_44;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  
  pbVar3 = (byte *)FUN_0026e20c(param_3);
  pbVar12 = *(byte **)(pbVar3 + 8);
  if ((*pbVar3 & 1) == 0) {
    pbVar12 = pbVar3 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","CreatePanelApp( %s )",pbVar12);
  FUN_0053d338(local_48,param_4);
  piVar13 = local_40;
  if (((uint)local_48 & 1) == 0) {
    piVar13 = (int *)(local_48 + 1);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","Environment:\n%s",piVar13);
  if (((uint)local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  pbStack_44 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = (undefined1  [4])0x0;
  local_38 = 0x3f800000;
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  iVar4 = FUN_002f2b96();
  if (iVar4 != 0) {
    uVar5 = FUN_0026e20c(param_3);
    FUN_0030895c(&local_5c,iVar4,uVar5);
    piVar13 = local_40;
    if (local_3c != 0) {
      while (piVar13 != (int *)0x0) {
        iVar4 = *piVar13;
        if ((*(byte *)(piVar13 + 2) & 1) != 0) {
          __wrap__ZdlPv(piVar13[4]);
        }
        __wrap__ZdlPv(piVar13);
        piVar13 = (int *)iVar4;
      }
      local_40 = (int *)0x0;
      if (pbStack_44 != (byte *)0x0) {
        pbVar3 = (byte *)0x0;
        do {
          pbVar12 = (byte *)((int)local_48 + (int)pbVar3 * 4);
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          pbVar3 = pbVar3 + 1;
        } while (pbStack_44 != pbVar3);
      }
      local_3c = 0;
    }
    pbVar3 = local_5c;
    bVar16 = local_48 != (undefined1  [4])0x0;
    local_5c = (byte *)0x0;
    local_48 = (undefined1  [4])pbVar3;
    if (bVar16) {
      __wrap__ZdlPv();
    }
    pbStack_44 = local_58;
    local_58 = (byte *)0x0;
    local_3c = local_50;
    local_38 = uStack_4c;
    local_40 = local_54;
    if (local_50 == 0) {
      piVar13 = local_54;
      local_50 = 0;
      while (piVar13 != (int *)0x0) {
        piVar15 = (int *)*piVar13;
        if ((*(byte *)(piVar13 + 2) & 1) != 0) {
          __wrap__ZdlPv(piVar13[4]);
        }
        __wrap__ZdlPv(piVar13);
        piVar13 = piVar15;
      }
    }
    else {
      pbVar3 = (byte *)local_54[1];
      if (((uint)pbStack_44 & (uint)(pbStack_44 + -1)) == 0) {
        pbVar3 = (byte *)((uint)pbVar3 & (uint)(pbStack_44 + -1));
      }
      else if (pbStack_44 <= pbVar3) {
        FUN_0057a3fc();
        pbVar3 = extraout_r1;
      }
      *(int ***)((int)local_48 + (int)pbVar3 * 4) = &local_40;
      local_54 = (int *)0x0;
      local_50 = 0;
    }
    pbVar3 = local_5c;
    local_5c = (byte *)0x0;
    if (pbVar3 != (byte *)0x0) {
      __wrap__ZdlPv();
    }
  }
  uVar14 = *(undefined4 *)(param_1 + 0x660);
  uVar5 = *(undefined4 *)(param_1 + 0x664);
  FUN_0038fb7c(local_68,*(undefined4 *)(param_1 + 0x4c));
  FUN_00215948(&local_5c,uVar14,param_3,param_4,uVar5,local_68,*(undefined4 *)(param_1 + 0xa0),
               *(undefined4 *)(param_1 + 0x630),DAT_006cdb58 + 1,param_8,param_9,local_48);
  if ((local_68[0] & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  local_68[0] = 1;
  uVar5 = FUN_0026e246(param_3);
  FUN_00325354(uVar5,local_68);
  uVar5 = __wrap__Znwj(0x2b0);
  uVar14 = *(undefined4 *)(param_1 + 0x8c);
  uVar6 = *(undefined4 *)(param_1 + 0xb8);
  uVar7 = *(undefined4 *)(param_1 + 0x630);
  uVar11 = *(undefined4 *)(param_1 + 0x664);
  iVar4 = FUN_0019220e(*(undefined4 *)(param_1 + 0x634));
  if (*(char *)(iVar4 + 0x118) == '\0') {
    uVar8 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x94))();
  }
  else {
    uVar8 = FUN_002bfd00(*(undefined4 *)(param_1 + 0x634));
  }
  uVar9 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x98))();
  uVar10 = __wrap__Znwj(0xd4);
  FUN_0057a3f4(uVar10,0xd4);
  FUN_00197610(uVar10);
  FUN_00217492(*(undefined4 *)(param_1 + 0x660));
  FUN_0037e416(*(undefined4 *)(param_1 + 0xa0));
  FUN_0037e422(*(undefined4 *)(param_1 + 0xa0));
  FUN_00326c1c(uVar5,uVar11,uVar14,uVar6,uVar7,param_2,param_3,uVar8,uVar9,param_5,uVar10,param_6,
               param_7,param_8,&local_5c);
  iVar4 = FUN_0026e2c0(param_3);
  if (iVar4 == 0) {
    FUN_00329ee4(uVar5,2);
  }
  pbVar12 = local_5c;
  auVar1 = local_48;
  piVar13 = local_40;
  pbVar3 = local_58;
  if (local_5c != (byte *)0x0) {
    while (pbVar2 = pbVar3, pbVar2 != pbVar12) {
      pbVar3 = pbVar2 + -0xc;
      if ((*pbVar3 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_58 = pbVar12;
    __wrap__ZdlPv(local_5c);
    auVar1 = local_48;
    piVar13 = local_40;
  }
  while (piVar13 != (int *)0x0) {
    piVar15 = (int *)*piVar13;
    local_48 = auVar1;
    if ((*(byte *)(piVar13 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar13[4]);
    }
    __wrap__ZdlPv(piVar13);
    auVar1 = local_48;
    piVar13 = piVar15;
  }
  local_48 = (undefined1  [4])0x0;
  if (auVar1 != (undefined1  [4])0x0) {
    __wrap__ZdlPv();
  }
  return uVar5;
}


// ==== 00197610  FUN_00197610  size=238

undefined1 * FUN_00197610(undefined1 *param_1)

{
  param_1[4] = 0;
  *param_1 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 8);
  *(undefined8 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0;
  param_1[0x5c] = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0x3f80000000000000;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x6c);
  param_1[0x78] = 0xe;
  *(undefined4 *)(param_1 + 0x79) = 0x69736976;
  *(undefined4 *)(param_1 + 0x7c) = 0x656c6269;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  param_1[0x84] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x91) = 0;
  *(undefined4 *)(param_1 + 0x8d) = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xad) = 0;
  *(undefined4 *)(param_1 + 0xa9) = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  return param_1;
}


// ==== 0019783c  FUN_0019783c  size=2174

void FUN_0019783c(int param_1,char *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 uVar12;
  byte *local_9c;
  undefined1 uStack_98;
  undefined2 local_97;
  undefined1 local_95;
  undefined4 local_94;
  undefined4 local_90;
  size_t sStack_8c;
  char *local_88;
  undefined4 local_30;
  byte *local_2c;
  int local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  
  sVar2 = strlen(param_2);
  if (0xffffffef < sVar2) goto LAB_00198110;
  if (sVar2 < 0xb) {
    local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
    pcVar9 = (char *)((int)&local_90 + 1);
    if (sVar2 != 0) goto LAB_00197882;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffff0;
    pcVar9 = (char *)__wrap__Znwj(uVar6);
    local_90 = (byte *)(uVar6 + 1);
    sStack_8c = sVar2;
    local_88 = pcVar9;
LAB_00197882:
    memcpy(pcVar9,param_2,sVar2);
  }
  pcVar9[sVar2] = '\0';
  iVar3 = FUN_004c4c2a(&local_90,"resume ");
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar3 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","%p msg: resume",param_1);
    FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    FUN_0019220e();
    FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
    FUN_0029fc8a();
    FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar3 = FUN_002f20de();
    if (iVar3 != 0) {
      uVar12 = FUN_004835f0();
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      FUN_0032e2ca(iVar3,uVar4,(int)uVar12,uVar4);
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
    return;
  }
  sVar2 = strlen(param_2);
  if (0xffffffef < sVar2) goto LAB_00198110;
  if (sVar2 < 0xb) {
    pcVar9 = (char *)((int)&local_90 + 1);
    local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
    if (sVar2 != 0) goto LAB_00197936;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffff0;
    pcVar9 = (char *)__wrap__Znwj(uVar6);
    local_90 = (byte *)(uVar6 + 1);
    sStack_8c = sVar2;
    local_88 = pcVar9;
LAB_00197936:
    memcpy(pcVar9,param_2,sVar2);
  }
  pcVar9[sVar2] = '\0';
  iVar3 = FUN_004c4c2a(&local_90,"pause ");
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar3 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","%p msg: pause",param_1);
    *(undefined1 *)(param_1 + 0x18) = 0;
    FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b7982();
    uVar4 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
    FUN_003eef14(uVar4,0);
    FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
    FUN_0029fc7c();
    return;
  }
  sVar2 = strlen(param_2);
  if (0xffffffef < sVar2) goto LAB_00198110;
  if (sVar2 < 0xb) {
    pcVar9 = (char *)((int)&local_90 + 1);
    local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
    if (sVar2 != 0) goto LAB_001979da;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffff0;
    pcVar9 = (char *)__wrap__Znwj(uVar6);
    local_90 = (byte *)(uVar6 + 1);
    sStack_8c = sVar2;
    local_88 = pcVar9;
LAB_001979da:
    memcpy(pcVar9,param_2,sVar2);
  }
  pcVar9[sVar2] = '\0';
  iVar3 = FUN_004c4c2a(&local_90,"topActivityChanged");
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar3 != 0) {
    sscanf(param_2,"topActivityChanged %p",&local_90);
    FUN_00198188(param_1,local_90);
    pbVar10 = local_90;
    if (local_90 != (byte *)0x0) {
      if ((*local_90 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(local_90 + 8));
      }
      __wrap__ZdlPv(pbVar10);
    }
  }
  sVar2 = strlen(param_2);
  if (0xffffffef < sVar2) goto LAB_00198110;
  if (sVar2 < 0xb) {
    pcVar9 = (char *)((int)&local_90 + 1);
    local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
    if (sVar2 != 0) goto LAB_00197a68;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffff0;
    pcVar9 = (char *)__wrap__Znwj(uVar6);
    local_90 = (byte *)(uVar6 + 1);
    sStack_8c = sVar2;
    local_88 = pcVar9;
LAB_00197a68:
    memcpy(pcVar9,param_2,sVar2);
  }
  pcVar9[sVar2] = '\0';
  iVar3 = FUN_004c4c2a(&local_90,&DAT_000bbbf3);
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar3 != 0) {
    local_90 = (byte *)0x0;
    local_9c = (byte *)0x0;
    local_20 = 0;
    local_1c = (byte *)0x0;
    iVar3 = sscanf(param_2,"joy %f %f %f %f",&local_90,&local_9c,&local_1c,&local_20);
    if (iVar3 != 4) {
      return;
    }
    FUN_001c3c24(*(undefined4 *)(param_1 + 0xf0),local_90,local_9c,local_1c,local_20);
    return;
  }
  sVar2 = strlen(param_2);
  if (0xffffffef < sVar2) goto LAB_00198110;
  if (sVar2 < 0xb) {
    pcVar9 = (char *)((int)&local_90 + 1);
    local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
    if (sVar2 != 0) goto LAB_00197b0a;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffff0;
    pcVar9 = (char *)__wrap__Znwj(uVar6);
    local_90 = (byte *)(uVar6 + 1);
    sStack_8c = sVar2;
    local_88 = pcVar9;
LAB_00197b0a:
    memcpy(pcVar9,param_2,sVar2);
  }
  pcVar9[sVar2] = '\0';
  iVar3 = FUN_004c4c2a(&local_90,"touch ");
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar3 == 0) {
    sVar2 = strlen(param_2);
    if (0xffffffef < sVar2) goto LAB_00198110;
    if (sVar2 < 0xb) {
      pcVar9 = (char *)((int)&local_90 + 1);
      local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
      if (sVar2 != 0) goto LAB_00197c04;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffff0;
      pcVar9 = (char *)__wrap__Znwj(uVar6);
      local_90 = (byte *)(uVar6 + 1);
      sStack_8c = sVar2;
      local_88 = pcVar9;
LAB_00197c04:
      memcpy(pcVar9,param_2,sVar2);
    }
    pcVar9[sVar2] = '\0';
    iVar3 = FUN_004c4c2a(&local_90,&DAT_000bbbf8);
    if (((uint)local_90 & 1) != 0) {
      __wrap__ZdlPv(local_88);
    }
    if (iVar3 != 0) {
      iVar3 = sscanf(param_2,"key %i %i %i %i %i %i",&local_90,&local_9c,&local_1c,&local_20,
                     &local_24,&local_28);
      if (iVar3 != 6) {
        return;
      }
      uVar6 = FUN_0053dd78(local_90);
      if (local_28 == 0) {
        if (0x1b < uVar6) {
          uVar6 = 0;
          iVar3 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x630));
          goto joined_r0x00197c82;
        }
        if ((1 << (uVar6 & 0xff) & 0xc000240U) == 0) {
          uVar6 = 0;
        }
      }
      iVar3 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x630));
joined_r0x00197c82:
      if (iVar3 != 0) {
        uVar4 = FUN_0053dfa0(uVar6);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "debug.logAndroidKeyMessages: %s %d %d %d %d %d %d",uVar4,local_90,local_9c,
                     local_1c,local_20,local_24,local_28);
      }
      FUN_001cf060(*(undefined4 *)(param_1 + 200),uVar6,local_90,local_9c,local_1c,local_20,
                   local_24 != 0,local_28 != 0);
      return;
    }
    sVar2 = strlen(param_2);
    if (0xffffffef < sVar2) goto LAB_00198110;
    if (sVar2 < 0xb) {
      pcVar9 = (char *)((int)&local_90 + 1);
      local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
      if (sVar2 != 0) goto LAB_00197d18;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffff0;
      pcVar9 = (char *)__wrap__Znwj(uVar6);
      local_90 = (byte *)(uVar6 + 1);
      sStack_8c = sVar2;
      local_88 = pcVar9;
LAB_00197d18:
      memcpy(pcVar9,param_2,sVar2);
    }
    pcVar9[sVar2] = '\0';
    iVar3 = FUN_004c4c2a(&local_90,"intent ");
    if (((uint)local_90 & 1) != 0) {
      __wrap__ZdlPv(local_88);
    }
    if (iVar3 == 0) {
      sVar2 = strlen(param_2);
      if (0xffffffef < sVar2) goto LAB_00198110;
      if (sVar2 < 0xb) {
        pcVar9 = (char *)((int)&local_90 + 1);
        local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
        if (sVar2 != 0) goto LAB_00197e20;
      }
      else {
        uVar6 = sVar2 + 0x10 & 0xfffffff0;
        pcVar9 = (char *)__wrap__Znwj(uVar6);
        local_90 = (byte *)(uVar6 + 1);
        sStack_8c = sVar2;
        local_88 = pcVar9;
LAB_00197e20:
        memcpy(pcVar9,param_2,sVar2);
      }
      pcVar9[sVar2] = '\0';
      iVar3 = FUN_004c4c2a(&local_90,"broadcastIntent ");
      if (((uint)local_90 & 1) != 0) {
        __wrap__ZdlPv(local_88);
      }
      if (iVar3 == 0) {
        sVar2 = strlen(param_2);
        if (0xffffffef < sVar2) goto LAB_00198110;
        if (sVar2 < 0xb) {
          pcVar9 = (char *)((int)&local_90 + 1);
          local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
          if (sVar2 != 0) goto LAB_0019800c;
        }
        else {
          uVar6 = sVar2 + 0x10 & 0xfffffff0;
          pcVar9 = (char *)__wrap__Znwj(uVar6);
          local_90 = (byte *)(uVar6 + 1);
          sStack_8c = sVar2;
          local_88 = pcVar9;
LAB_0019800c:
          memcpy(pcVar9,param_2,sVar2);
        }
        pcVar9[sVar2] = '\0';
        iVar3 = FUN_004c4c2a(&local_90,"onServiceDisconnected ");
        if (((uint)local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
        if (iVar3 != 0) {
          sscanf(param_2,"onServiceDisconnected %d",&local_90);
          uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
          FUN_002ef6b0(uVar4,local_90);
          return;
        }
        sVar2 = strlen(param_2);
        if (0xffffffef < sVar2) {
LAB_00198110:
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar2 < 0xb) {
          pcVar9 = (char *)((int)&local_90 + 1);
          local_90 = (byte *)CONCAT31(local_90._1_3_,(char)(sVar2 << 1));
          if (sVar2 == 0) goto LAB_001980ac;
        }
        else {
          uVar6 = sVar2 + 0x10 & 0xfffffff0;
          pcVar9 = (char *)__wrap__Znwj(uVar6);
          local_90 = (byte *)(uVar6 + 1);
          sStack_8c = sVar2;
          local_88 = pcVar9;
        }
        memcpy(pcVar9,param_2,sVar2);
LAB_001980ac:
        pcVar9[sVar2] = '\0';
        iVar3 = FUN_004c4c2a(&local_90,"loadingViewIconResponse ");
        if (((uint)local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
        if (iVar3 != 0) {
          sscanf(param_2,"loadingViewIconResponse %i %i %i %p",&local_90,&local_9c,&local_1c,
                 &local_20);
          uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
          FUN_002f2c82(uVar4,local_90,local_9c,local_1c,local_20);
        }
        return;
      }
      sscanf(param_2,"broadcastIntent %p",&local_9c);
      FUN_0053d338(&local_90,local_9c);
      pcVar9 = local_88;
      if (((uint)local_90 & 1) == 0) {
        pcVar9 = (char *)((int)&local_90 + 1);
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "%p msg: broadcastIntent:\n%s",param_1,pcVar9);
      if (((uint)local_90 & 1) != 0) {
        __wrap__ZdlPv(local_88);
      }
      FUN_001981e4(param_1,local_9c);
      pbVar10 = local_9c;
      if (local_9c == (byte *)0x0) {
        return;
      }
      pbVar5 = *(byte **)local_9c;
      if (pbVar5 == (byte *)0x0) goto LAB_0019807e;
      pbVar8 = *(byte **)(local_9c + 4);
      pbVar11 = pbVar5;
      if (pbVar8 != pbVar5) {
        do {
          pbVar1 = pbVar8 + -0xc;
          if ((*pbVar1 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar8 + -4));
          }
          pbVar8 = pbVar1;
        } while (pbVar5 != pbVar1);
        goto LAB_00197ff0;
      }
    }
    else {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","%p msg: intent",param_1);
      local_20 = 0;
      sscanf(param_2,"intent %p %d",&local_1c,&local_20);
      iVar3 = FUN_002b97b4(local_1c);
      pbVar10 = local_1c;
      if (iVar3 == 0) {
        local_88 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(local_88,"_oc_launch_timestamp",0x15);
        sStack_8c = 0x14;
        puVar7 = *(undefined8 **)(pbVar10 + 4);
        local_90 = (byte *)0x21;
        if (puVar7 < *(undefined8 **)(pbVar10 + 8)) {
          *(char **)(puVar7 + 1) = local_88;
          *puVar7 = 0x1400000021;
          *(int *)(pbVar10 + 4) = (int)puVar7 + 0xc;
        }
        else {
          FUN_001a48a0(pbVar10,&local_90);
          if (((uint)local_90 & 1) != 0) {
            __wrap__ZdlPv(local_88);
          }
        }
        pbVar10 = local_1c;
        FUN_00483620(&local_90);
        puVar7 = *(undefined8 **)(pbVar10 + 4);
        if (puVar7 < *(undefined8 **)(pbVar10 + 8)) {
          *(char **)(puVar7 + 1) = local_88;
          *puVar7 = CONCAT44(sStack_8c,local_90);
          *(int *)(pbVar10 + 4) = (int)puVar7 + 0xc;
        }
        else {
          FUN_001a48a0(pbVar10,&local_90);
          if (((uint)local_90 & 1) != 0) {
            __wrap__ZdlPv(local_88);
          }
        }
        iVar3 = FUN_00388f64();
        if (iVar3 == 0) {
          FUN_002663b6(&local_90);
        }
        else {
          FUN_002663f4(&local_90,local_1c);
        }
        uStack_98 = 0x65;
        local_9c = (byte *)0x746e690c;
        local_97 = 0x746e;
        local_95 = 0;
        FUN_002b9ad0(*(undefined4 *)(param_1 + 0xac),local_1c,local_20 != 0,&local_9c,&local_90);
        if (((uint)local_9c & 1) != 0) {
          __wrap__ZdlPv(local_94);
        }
        FUN_00265de8(&local_90);
      }
      else {
        FUN_0053d2a4(&local_90,"intent_action",local_1c);
        pcVar9 = local_88;
        if (((uint)local_90 & 1) == 0) {
          pcVar9 = (char *)((int)&local_90 + 1);
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Ignoring empty launch intent action %s",pcVar9);
        if (((uint)local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
      }
      pbVar10 = local_1c;
      if (local_1c == (byte *)0x0) {
        return;
      }
      pbVar5 = *(byte **)local_1c;
      if (pbVar5 == (byte *)0x0) goto LAB_0019807e;
      pbVar8 = *(byte **)(local_1c + 4);
      pbVar11 = pbVar5;
      if (pbVar8 != pbVar5) {
        do {
          pbVar1 = pbVar8 + -0xc;
          if ((*pbVar1 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar8 + -4));
          }
          pbVar8 = pbVar1;
        } while (pbVar5 != pbVar1);
LAB_00197ff0:
        pbVar5 = *(byte **)pbVar10;
      }
    }
    *(byte **)(pbVar10 + 4) = pbVar11;
  }
  else {
    local_90 = (byte *)0x0;
    local_9c = (byte *)0x0;
    local_20 = 0;
    local_1c = (byte *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_30 = 3;
    iVar3 = sscanf(param_2,"touch %i %f %f %i %f %f %p %i",&local_90,&local_9c,&local_1c,&local_20,
                   &local_24,&local_28,&local_2c,&local_30);
    if (iVar3 != 8) {
      return;
    }
    FUN_001c3b4e(*(undefined4 *)(param_1 + 0xf0),local_20,local_9c,local_1c,local_24,local_28);
    if (local_2c == (byte *)0x0) {
      return;
    }
    pbVar10 = local_2c;
    if ((*local_2c & 1) == 0) goto LAB_0019807e;
    pbVar5 = *(byte **)(local_2c + 8);
  }
  __wrap__ZdlPv(pbVar5);
LAB_0019807e:
  __wrap__ZdlPv(pbVar10);
  return;
}


// ==== 00198188  FUN_00198188  size=84

void FUN_00198188(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  iVar1 = FUN_00214400(param_2);
  if (iVar1 == 0) {
    return;
  }
  pbVar3 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "Immersive Activity Changed to: %s",pbVar3);
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  FUN_002f247c();
  uVar2 = FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
  FUN_002b7a10(uVar2,5);
  uVar2 = FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
  FUN_0029e4bc(uVar2,5);
  return;
}


// ==== 001981e4  FUN_001981e4  size=1884

void FUN_001981e4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 local_a8;
  byte bStack_a4;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  char *local_a0;
  byte local_9c;
  undefined1 uStack_9b;
  undefined2 uStack_9a;
  undefined4 uStack_98;
  char *local_94;
  undefined4 local_90;
  byte local_4c [4];
  uint local_48;
  char *local_44;
  byte local_40;
  undefined1 auStack_3f [3];
  uint local_3c;
  undefined1 *local_38;
  byte local_34;
  char acStack_33 [3];
  uint local_30;
  char *local_2c;
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  FUN_0053d2a4(&local_28,"intent_action",param_2);
  uVar1 = FUN_00210ff8(&local_28);
  switch(uVar1) {
  case 0:
    puVar10 = local_20;
    if ((local_28 & 1) == 0) {
      puVar10 = auStack_27;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "Received unexpected broadcast intent %s.",puVar10);
    break;
  case 1:
  case 2:
  case 4:
  case 6:
  case 9:
  case 10:
  case 0xb:
    FUN_00345e98(*(undefined4 *)(param_1 + 0xb8),&local_28,param_2);
    switch(uVar1) {
    case 1:
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "Deprecated: Use Shell Action to take a Layer Screen Shot instead.");
      iVar2 = *(int *)(param_1 + 0x63c);
      local_9c = 0;
      puVar6 = *(undefined8 **)(iVar2 + 0x24);
      bStack_a4 = 0x65;
      uStack_a3 = 0x2d6c;
      uStack_a1 = 0x73;
      local_a0 = (char *)0x746f68;
      local_a8 = 0x6e617014;
      local_90 = 0;
      uStack_9b = 0;
      if (puVar6 < *(undefined8 **)(iVar2 + 0x28)) {
        *(undefined4 *)(puVar6 + 1) = 0x746f68;
        *puVar6 = 0x732d6c656e617014;
        *(char **)((int)puVar6 + 0x14) = local_94;
        *(ulonglong *)((int)puVar6 + 0xc) = (ulonglong)CONCAT42(uStack_98,uStack_9a) << 0x10;
        local_9c = 0;
        uStack_9b = 0;
        uStack_9a = 0;
        uStack_98 = 0;
        local_94 = (char *)0x0;
        *(undefined4 *)(puVar6 + 3) = 0;
        *(int *)(iVar2 + 0x24) = (int)puVar6 + 0x1c;
        local_a8 = 0;
        bStack_a4 = 0;
        uStack_a3 = 0;
        uStack_a1 = 0;
        local_a0 = (char *)0x0;
        goto LAB_00198764;
      }
      FUN_001a49a4(iVar2 + 0x20,&local_a8);
      local_2c = local_94;
      local_34 = local_9c;
      goto joined_r0x00198694;
    case 2:
      FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      uVar1 = FUN_002f20fa();
      FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
      uVar4 = FUN_002b42c6();
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      uVar5 = FUN_002b7d94();
      FUN_00211c2c(param_2,uVar1,uVar4,uVar5,*(int *)(param_1 + 0x63c),
                   *(int *)(param_1 + 0x63c) + 0xc);
      break;
    case 3:
      goto switchD_0019820a_caseD_3;
    case 4:
      FUN_0053d2a4(&local_34,"shell_action",param_2);
      FUN_0053d2a4(&local_40,"action_parameters",param_2);
      pcVar9 = local_2c;
      if ((local_34 & 1) == 0) {
        pcVar9 = acStack_33;
      }
      puVar10 = local_38;
      if ((local_40 & 1) == 0) {
        puVar10 = auStack_3f;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","Automation Action %s = %s",
                   pcVar9,puVar10);
      uVar1 = FUN_00393240(&local_34);
      switch(uVar1) {
      case 0:
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_002f18cc();
        break;
      case 1:
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_002f197e();
        break;
      case 2:
        uVar1 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
        FUN_003eef14(uVar1,1);
        break;
      case 3:
        FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
        FUN_002b72c0();
        break;
      case 4:
        uVar1 = FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
        FUN_0029e53c(uVar1,"shell action - close dialog");
        break;
      case 5:
        iVar2 = FUN_002a2d50(&local_40);
        if (iVar2 != 0) {
          FUN_0053d2a4(&local_a8,"dialog_uri",param_2);
          FUN_0053d2a4(local_4c,"return_component",param_2);
          FUN_002b9dd2(*(undefined4 *)(param_1 + 0xac),iVar2,&local_a8);
joined_r0x001989c0:
          if ((local_4c[0] & 1) != 0) {
            __wrap__ZdlPv(local_44);
          }
          goto LAB_001989c8;
        }
        puVar10 = local_38;
        if ((local_40 & 1) == 0) {
          puVar10 = auStack_3f;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Dialog with id or URI %s was not found.",puVar10);
        break;
      case 6:
        FUN_0026adc8(*(undefined4 *)(param_1 + 0x8c));
        break;
      case 7:
        iVar2 = *(int *)(param_1 + 0x63c);
        local_a0 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_a0,"shell-action",0xd);
        bStack_a4 = 0xc;
        uStack_a3 = 0;
        uStack_a1 = 0;
        local_a8 = 0x11;
        puVar6 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 basic_string(&local_9c);
        puVar8 = *(undefined8 **)(iVar2 + 0x24);
        local_90 = 0;
        if (*(undefined8 **)(iVar2 + 0x28) <= puVar8) {
          FUN_001a49a4(iVar2 + 0x20,&local_a8);
          local_44 = local_94;
          local_4c[0] = local_9c;
          goto joined_r0x001989c0;
        }
        *(char **)(puVar8 + 1) = local_a0;
        *puVar8 = CONCAT17(uStack_a1,CONCAT25(uStack_a3,CONCAT14(bStack_a4,local_a8)));
        uVar12 = *puVar6;
        *(undefined4 *)((int)puVar8 + 0x14) = *(undefined4 *)(puVar6 + 1);
        *(undefined8 *)((int)puVar8 + 0xc) = uVar12;
        *(undefined4 *)puVar6 = 0;
        *(undefined4 *)((int)puVar6 + 4) = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
        *(undefined4 *)(puVar8 + 3) = 0;
        *(int *)(iVar2 + 0x24) = (int)puVar8 + 0x1c;
        local_a8 = 0;
        bStack_a4 = 0;
        uStack_a3 = 0;
        uStack_a1 = 0;
        local_a0 = (char *)0x0;
LAB_001989c8:
        local_44 = local_a0;
        if ((local_a8 & 1) == 0) break;
        goto LAB_00198792;
      case 8:
        iVar2 = *(int *)(param_1 + 0x63c);
        local_a0 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_a0,"shell-action",0xd);
        local_a8 = 0x11;
        local_9c = 0;
        uStack_9b = 0;
        uStack_9a = 0;
        bStack_a4 = 0xc;
        uStack_a3 = 0;
        uStack_a1 = 0;
        puVar6 = *(undefined8 **)(iVar2 + 0x30);
        if (*(undefined8 **)(iVar2 + 0x34) <= puVar6) {
          FUN_001a4bec(iVar2 + 0x2c,&local_a8);
          goto LAB_001989c8;
        }
        *(char **)(puVar6 + 1) = local_a0;
        *puVar6 = 0xc00000011;
        *(undefined4 *)((int)puVar6 + 0xc) = 0;
        *(undefined8 **)(iVar2 + 0x30) = puVar6 + 2;
        break;
      case 9:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Requesting Shutdown on the VR thread and terminate the process.");
        FUN_004fd6b8(*(undefined4 *)(param_1 + 0x40));
        break;
      case 10:
        FUN_0026b03c(*(undefined4 *)(param_1 + 0x8c),&local_40);
        break;
      case 0xb:
        uVar1 = FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
        if ((local_40 & 1) == 0) {
          local_3c = (uint)(local_40 >> 1);
        }
        if (local_3c == 2) {
          uVar4 = 0;
          iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_40,0,(char *)0xffffffff,0x95d88);
          if (iVar2 == 0) {
            uVar4 = 100;
          }
        }
        else {
          uVar4 = 0;
        }
        FUN_002d7fce(uVar1,uVar4);
      }
      goto switchD_001985d6_default;
    case 5:
      goto switchD_0019820a_caseD_5;
    case 6:
      FUN_0053d2a4(&local_a8,"subsystem",param_2);
      FUN_0053d2a4(&local_34,"options",param_2);
      uVar11 = CONCAT13(uStack_a1,CONCAT21(uStack_a3,bStack_a4));
      if ((local_a8 & 1) == 0) {
        uVar11 = (uint)((byte)local_a8 >> 1);
      }
      if (uVar11 != 0x11) {
LAB_00198a08:
        if (((byte)local_a8 & 1) == 0) {
          local_a0 = (char *)((int)&local_a8 + 1);
        }
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Unknown subsystem %s passed to Dumper",local_a0);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_a8,0,(char *)0xffffffff,0x87862);
      if (iVar2 != 0) {
        goto LAB_00198a08;
      }
      FUN_00393290();
joined_r0x00198694:
      if ((local_34 & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
      goto LAB_00198764;
    case 7:
      goto switchD_0019820a_caseD_7;
    case 8:
      goto switchD_0019820a_caseD_8;
    case 9:
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","System Locale Changed.");
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b7c66();
      break;
    case 10:
      std::__ndk1::chrono::steady_clock::now();
      *(uint *)(param_1 + 0x10) = local_a8 + 0x2a05f200;
      *(uint *)(param_1 + 0x14) =
           CONCAT13(uStack_a1,CONCAT21(uStack_a3,bStack_a4)) + 1 + (uint)(0xd5fa0dff < local_a8);
      *(undefined1 *)(param_1 + 0xc) = 1;
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "AccessTokenChanged: Resetting deferred shut down timer due to %s, shutdown scheduled in 5 seconds."
                   ,"access token broadcast");
      break;
    case 0xb:
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "User switch: Current user is being backgrounded.");
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b7c74();
    }
    break;
  case 3:
switchD_0019820a_caseD_3:
    FUN_0053d2a4(&local_34,"input_type",param_2);
    FUN_0053d2a4(&local_40,"input_keys",param_2);
    uVar11 = local_30;
    if ((local_34 & 1) == 0) {
      uVar11 = (uint)(local_34 >> 1);
    }
    if (uVar11 == 7) {
      uVar1 = 7;
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_34,0,(char *)0xffffffff,0x9ebba);
      if (iVar2 != 0) goto LAB_00198330;
      uVar4 = 1;
LAB_001986d0:
      iVar2 = (uint)local_40 << 0x1f;
      if (iVar2 == 0) {
        local_3c = (uint)(local_40 >> 1);
      }
      FUN_00344bc4(*(undefined4 *)(param_1 + 0xb8),local_3c,(uint)local_40,iVar2,uVar1);
      uVar1 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b3494(local_4c,uVar1,&local_40,uVar4);
      if ((local_4c[0] & 1) == 0) {
        local_48 = (uint)(local_4c[0] >> 1);
      }
      if (local_48 != 0) {
        iVar2 = *(int *)(param_1 + 0x63c);
        FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
        local_a8 = FUN_002b42c6();
        puVar6 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 basic_string(&bStack_a4);
        puVar7 = *(uint **)(iVar2 + 4);
        if (puVar7 < *(uint **)(iVar2 + 8)) {
          *puVar7 = local_a8;
          uVar12 = *puVar6;
          puVar7[3] = *(uint *)(puVar6 + 1);
          *(undefined8 *)(puVar7 + 1) = uVar12;
          *(undefined4 *)puVar6 = 0;
          *(undefined4 *)((int)puVar6 + 4) = 0;
          *(undefined4 *)(puVar6 + 1) = 0;
          *(uint **)(iVar2 + 4) = puVar7 + 4;
        }
        else {
          FUN_001a4b00(iVar2,&local_a8);
        }
        if ((bStack_a4 & 1) != 0) {
          __wrap__ZdlPv(CONCAT22(uStack_9a,CONCAT11(uStack_9b,local_9c)));
        }
      }
      if ((local_4c[0] & 1) != 0) {
LAB_00198792:
        __wrap__ZdlPv(local_44);
      }
    }
    else {
LAB_00198330:
      uVar11 = (uint)(local_34 >> 1);
      if ((local_34 & 1) != 0) {
        uVar11 = local_30;
      }
      if (uVar11 == 4) {
        uVar1 = 4;
        iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_34,0,(char *)0xffffffff,0x842c6);
        if (iVar2 == 0) {
          uVar4 = 0;
          goto LAB_001986d0;
        }
      }
    }
switchD_001985d6_default:
    if ((local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    if ((local_34 & 1) == 0) break;
    goto LAB_001987ae;
  case 5:
switchD_0019820a_caseD_5:
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "Dialog launches should not arrive here");
    break;
  case 7:
switchD_0019820a_caseD_7:
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "Guardian launches should not arrive here");
    break;
  case 8:
switchD_0019820a_caseD_8:
    iVar2 = FUN_00388f64();
    if (iVar2 == 0) {
      FUN_002663b6(&local_a8);
    }
    else {
      FUN_002663f4(&local_a8,param_2);
    }
    FUN_002b9ad0(*(undefined4 *)(param_1 + 0xac),param_2,0,&local_28,&local_a8);
    goto LAB_001984f0;
  case 0xc:
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    FUN_002663b6(&local_a8);
    FUN_002b9ad0(uVar1,param_2,1,&local_28,&local_a8);
    goto LAB_001984f0;
  case 0xd:
    uVar1 = FUN_002eb438(*(undefined4 *)(param_1 + 0xc0));
    FUN_002af708(uVar1,param_2);
    break;
  case 0xe:
    uVar1 = FUN_00230048(*(undefined4 *)(param_1 + 0xc0));
    FUN_002af708(uVar1,param_2);
    break;
  case 0xf:
    FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b42c0();
    break;
  case 0x10:
    FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b42c0();
    break;
  case 0x12:
    uVar4 = *(undefined4 *)(param_1 + 0x8c);
    uVar1 = FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    bStack_a4 = 0x6c;
    local_a8 = 0x6568730a;
    uStack_a3 = 0x6c;
    FUN_00211ef4(uVar4,uVar1,param_2,&local_a8);
    goto LAB_00198764;
  case 0x13:
    FUN_0053d2a4(&local_a8,"status_bar_notification",param_2);
    uVar1 = FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b7d4c(uVar1,&local_a8);
LAB_00198764:
    local_2c = local_a0;
    if ((local_a8 & 1) != 0) {
LAB_001987ae:
      __wrap__ZdlPv(local_2c);
    }
    break;
  case 0x14:
  case 0x16:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "Overlay only broadcasts should not be received by ShellApp.");
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x15:
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    FUN_002663b6(&local_a8);
    FUN_002b9ad0(uVar1,param_2,1,&local_28,&local_a8);
LAB_001984f0:
    FUN_00265de8(&local_a8);
    break;
  case 0x17:
    FUN_0053d2a4(&local_a8,"display_id",param_2);
    iVar2 = std::__ndk1::stoi((basic_string *)&local_a8,(uint *)0x0,10);
    if ((local_a8 & 1) != 0) {
      __wrap__ZdlPv(local_a0);
    }
    if (-1 < iVar2) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "DesktopForegrounderReceiver gets in here before crashing");
      uVar1 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      iVar2 = FUN_002f2658(uVar1,iVar2);
      if ((iVar2 != 0) && (iVar3 = FUN_0032af08(iVar2), iVar3 == 0)) {
        uVar4 = FUN_0032cfb0(iVar2);
        FUN_002f19a8(uVar1,uVar4,0xffffffff);
      }
    }
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return;
}


