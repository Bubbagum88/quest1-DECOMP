// preferences-telemetry-automation part 1 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00393240  AutomationAction__FUN_00393240  [source]
//   00393290  AutomationAction__FUN_00393290  [source]
//   003939dc  AutomationFormatters__FUN_003939dc  [source]
//   00393f6c  AutomationFormatters__FUN_00393f6c  [neighbor]
//   00394348  AutomationFormatters__FUN_00394348  [neighbor]
//   003943f8  AutomationFormatters__FUN_003943f8  [neighbor]
//   00394648  AutomationFormatters__FUN_00394648  [neighbor]
//   003948bc  AutomationFormatters__FUN_003948bc  [neighbor]
//   00394a40  AutomationFormatters__FUN_00394a40  [source]
//   003955bc  AutomationServer__FUN_003955bc  [source]
//   0039565c  AutomationServer__FUN_0039565c  [source]
//   00395810  AutomationServer__FUN_00395810  [neighbor]
//   003958a8  AutomationServer__FUN_003958a8  [source]
//   00395900  AutomationServer__FUN_00395900  [source]
//   00395940  AutomationServer__FUN_00395940  [source]
//   00395c70  AutomationServer__FUN_00395c70  [source]
//   00395e08  AutomationServer__FUN_00395e08  [source]
//   00395e60  AutomationServer__FUN_00395e60  [neighbor]
//   00395f24  AutomationServer__FUN_00395f24  [neighbor]
//   00396050  AutomationServer__FUN_00396050  [neighbor]
//   003960f0  AutomationServer__FUN_003960f0  [source]
//   00396254  AutomationServer__FUN_00396254  [neighbor]
//   0039632c  AutomationServer__FUN_0039632c  [neighbor]
//   003964b0  AutomationServer__FUN_003964b0  [neighbor]
//   003965b8  AutomationServer__FUN_003965b8  [source]
//   0022ebf4  Config__FUN_0022ebf4  [source]
//   0037c084  DeviceProperties__FUN_0037c084  [source]
//   002665e0  DisplayMetrics__FUN_002665e0  [source]
//   002bb9e2  SystemPreferences::AllowFirstTimeGuardianNux  [checklist]
//   002bb9e8  SystemPreferences__FUN_002bb9e8  [source]
//   002bc090  SystemPreferences::CompleteDeviceStandupNuxStep  [checklist]
//   002d8c7e  SystemPreferences__FUN_002d8c7e  [source]
//   002d9774  SystemPreferences__FUN_002d9774  [source]
//   0037e680  SystemPreferences::RegisterKeys  [checklist]
//   00381800  SystemPreferences__FUN_00381800  [source]
//   003818b8  SystemPreferences__FUN_003818b8  [neighbor]
//   00381908  SystemPreferences__FUN_00381908  [neighbor]
//   00381b5a  SystemPreferences__FUN_00381b5a  [neighbor]
//   00381b62  SystemPreferences__FUN_00381b62  [neighbor]
//   00381b6a  SystemPreferences__FUN_00381b6a  [neighbor]
//   00381b78  SystemPreferences__FUN_00381b78  [neighbor]
//   00381b86  SystemPreferences__FUN_00381b86  [neighbor]
//   00381b8e  SystemPreferences__FUN_00381b8e  [neighbor]
//   00381b9c  SystemPreferences__FUN_00381b9c  [neighbor]
//   00381baa  SystemPreferences__FUN_00381baa  [neighbor]
//   00381bb8  SystemPreferences__FUN_00381bb8  [neighbor]
//   00381bc6  SystemPreferences__FUN_00381bc6  [neighbor]
//   00381bd4  SystemPreferences__FUN_00381bd4  [neighbor]
//   00381bdc  SystemPreferences__FUN_00381bdc  [neighbor]
//   00381bea  SystemPreferences__FUN_00381bea  [neighbor]
//   00381bf2  SystemPreferences__FUN_00381bf2  [neighbor]
//   00381c00  SystemPreferences__FUN_00381c00  [neighbor]
//   00381c0e  SystemPreferences__FUN_00381c0e  [neighbor]
//   00381c1c  SystemPreferences__FUN_00381c1c  [neighbor]
//   00381c38  SystemPreferences__FUN_00381c38  [neighbor]
//   00381c94  SystemPreferences__FUN_00381c94  [neighbor]
//   00381cf0  SystemPreferences__FUN_00381cf0  [neighbor]
//   00381cfe  SystemPreferences__FUN_00381cfe  [neighbor]
//   00381d1a  SystemPreferences__FUN_00381d1a  [neighbor]
//   00381d28  SystemPreferences__FUN_00381d28  [neighbor]
//   00381d32  SystemPreferences__FUN_00381d32  [neighbor]
//   00381d3c  SystemPreferences__FUN_00381d3c  [neighbor]
//   00381d4a  SystemPreferences__FUN_00381d4a  [neighbor]
//   00381d58  SystemPreferences__FUN_00381d58  [neighbor]
//   00381d66  SystemPreferences__FUN_00381d66  [neighbor]
//   00381d74  SystemPreferences__FUN_00381d74  [neighbor]
//   00381d82  SystemPreferences__FUN_00381d82  [neighbor]
//   00381d90  SystemPreferences__FUN_00381d90  [neighbor]
//   00381d9e  SystemPreferences__FUN_00381d9e  [neighbor]
//   00381dac  SystemPreferences__FUN_00381dac  [neighbor]
//   00381dba  SystemPreferences__FUN_00381dba  [neighbor]
//   00381dc2  SystemPreferences__FUN_00381dc2  [neighbor]
//   00381dcc  SystemPreferences__FUN_00381dcc  [neighbor]
//   00381dda  SystemPreferences__FUN_00381dda  [neighbor]
//   00381de4  SystemPreferences__FUN_00381de4  [neighbor]
//   00381dee  SystemPreferences__FUN_00381dee  [neighbor]
//   00381df8  SystemPreferences__FUN_00381df8  [neighbor]
//   00381e06  SystemPreferences__FUN_00381e06  [neighbor]
//   00381e0e  SystemPreferences__FUN_00381e0e  [neighbor]
//   00381e16  SystemPreferences__FUN_00381e16  [neighbor]
//   00381e1e  SystemPreferences__FUN_00381e1e  [neighbor]
//   00381e26  SystemPreferences__FUN_00381e26  [neighbor]
//   00381e30  SystemPreferences__FUN_00381e30  [neighbor]
//   00381e3e  SystemPreferences__FUN_00381e3e  [neighbor]
//   00381e4c  SystemPreferences__FUN_00381e4c  [neighbor]
//   00381e5a  SystemPreferences__FUN_00381e5a  [neighbor]
//   00381e68  SystemPreferences__FUN_00381e68  [neighbor]
//   00381e70  SystemPreferences__FUN_00381e70  [neighbor]
//   00381e78  SystemPreferences__FUN_00381e78  [neighbor]
//   00381e86  SystemPreferences__FUN_00381e86  [neighbor]
//   00381e94  SystemPreferences__FUN_00381e94  [neighbor]
//   00381ea2  SystemPreferences__FUN_00381ea2  [neighbor]
//   00381eb0  SystemPreferences__FUN_00381eb0  [neighbor]
//   00381f18  SystemPreferences__FUN_00381f18  [neighbor]
//   00381f46  SystemPreferences__FUN_00381f46  [neighbor]
//   00381f74  SystemPreferences__FUN_00381f74  [neighbor]
//   00381fa2  SystemPreferences__FUN_00381fa2  [neighbor]
//   00381fd0  SystemPreferences__FUN_00381fd0  [neighbor]
//   00381ffe  SystemPreferences__FUN_00381ffe  [neighbor]
//   0038200c  SystemPreferences__FUN_0038200c  [neighbor]
//   0038203c  SystemPreferences__FUN_0038203c  [source]
//   0038209c  SystemPreferences__FUN_0038209c  [neighbor]
//   003820a4  SystemPreferences__FUN_003820a4  [neighbor]
//   003820ae  SystemPreferences__FUN_003820ae  [neighbor]
//   003820bc  SystemPreferences__FUN_003820bc  [neighbor]
//   003820ca  SystemPreferences__FUN_003820ca  [neighbor]
//   003820d8  SystemPreferences__FUN_003820d8  [neighbor]
//   003820e8  SystemPreferences__FUN_003820e8  [source]
//   00382144  SystemPreferences__FUN_00382144  [neighbor]
//   00382154  SystemPreferences__FUN_00382154  [source]
//   003821b0  SystemPreferences__FUN_003821b0  [neighbor]
//   003821be  SystemPreferences__FUN_003821be  [neighbor]
//   003821c6  SystemPreferences__FUN_003821c6  [neighbor]
//   003821d4  SystemPreferences__FUN_003821d4  [neighbor]
//   003821e2  SystemPreferences__FUN_003821e2  [neighbor]
//   003821f0  SystemPreferences__FUN_003821f0  [neighbor]
//   003821f8  SystemPreferences__FUN_003821f8  [neighbor]
//   00382206  SystemPreferences__FUN_00382206  [neighbor]
//   00382214  SystemPreferences__FUN_00382214  [neighbor]
//   00382222  SystemPreferences__FUN_00382222  [neighbor]
//   0038225a  SystemPreferences__FUN_0038225a  [neighbor]
//   00382264  SystemPreferences__FUN_00382264  [source]
//   0038231c  SystemPreferences__FUN_0038231c  [source]
//   0038237c  SystemPreferences__FUN_0038237c  [source]
//   003823dc  SystemPreferences__FUN_003823dc  [source]
//   0038243c  SystemPreferences__FUN_0038243c  [source]
//   00382498  SystemPreferences__FUN_00382498  [source]
//   00382538  SystemPreferences__FUN_00382538  [neighbor]
//   00382600  SystemPreferences::MarkFirstTimeGuardianSetupComplete  [checklist]
//   0038265c  SystemPreferences::MarkFirstTimeGuardianSetupEntered  [checklist]
//   003826b8  SystemPreferences__FUN_003826b8  [source]
//   00382714  SystemPreferences__FUN_00382714  [neighbor]
//   00382724  SystemPreferences__FUN_00382724  [source]
//   00382780  SystemPreferences__FUN_00382780  [neighbor]
//   00382790  SystemPreferences__FUN_00382790  [source]
//   003827ec  SystemPreferences__FUN_003827ec  [neighbor]
//   0038281c  SystemPreferences__FUN_0038281c  [source]
//   00382878  SystemPreferences__FUN_00382878  [source]
//   003828d4  SystemPreferences__FUN_003828d4  [neighbor]
//   00382b08  SystemPreferences__FUN_00382b08  [source]
//   00382b54  SystemPreferences__FUN_00382b54  [neighbor]
//   00382b5c  SystemPreferences__FUN_00382b5c  [neighbor]
//   00382b6a  SystemPreferences__FUN_00382b6a  [neighbor]
//   00382b86  SystemPreferences__FUN_00382b86  [neighbor]
//   00382b94  SystemPreferences__FUN_00382b94  [neighbor]
//   00382bc4  SystemPreferences__FUN_00382bc4  [source]
//   00382c24  SystemPreferences__FUN_00382c24  [neighbor]
//   00382c32  SystemPreferences__FUN_00382c32  [neighbor]
//   00382c40  SystemPreferences__FUN_00382c40  [neighbor]
//   00382c70  SystemPreferences__FUN_00382c70  [source]
//   00382ccc  SystemPreferences__FUN_00382ccc  [neighbor]
//   00382d34  SystemPreferences__FUN_00382d34  [source]
//   00382d90  SystemPreferences__FUN_00382d90  [neighbor]
//   00382df8  SystemPreferences__FUN_00382df8  [source]
//   00382e54  SystemPreferences__FUN_00382e54  [neighbor]
//   00382ebc  SystemPreferences__FUN_00382ebc  [source]
//   00382f18  SystemPreferences__FUN_00382f18  [neighbor]
//   00382f80  SystemPreferences__FUN_00382f80  [source]
//   00382fdc  SystemPreferences__FUN_00382fdc  [neighbor]
//   003830a0  SystemPreferences__FUN_003830a0  [neighbor]
//   00383108  SystemPreferences__FUN_00383108  [source]
//   00383160  SystemPreferences__FUN_00383160  [neighbor]
//   003831c8  SystemPreferences__FUN_003831c8  [source]
//   00383220  SystemPreferences__FUN_00383220  [neighbor]
//   00383288  SystemPreferences__FUN_00383288  [source]
//   003832e4  SystemPreferences__FUN_003832e4  [neighbor]
//   0038334c  SystemPreferences__FUN_0038334c  [source]
//   003833a8  SystemPreferences__FUN_003833a8  [neighbor]
//   00383410  SystemPreferences__FUN_00383410  [source]
//   0038346c  SystemPreferences__FUN_0038346c  [neighbor]
//   003834d4  SystemPreferences__FUN_003834d4  [source]
//   00383530  SystemPreferences__FUN_00383530  [neighbor]
//   00383598  SystemPreferences__FUN_00383598  [source]
//   003835f4  SystemPreferences__FUN_003835f4  [neighbor]
//   0038365c  SystemPreferences__FUN_0038365c  [source]
//   003836b8  SystemPreferences__FUN_003836b8  [neighbor]
//   00383720  SystemPreferences__FUN_00383720  [source]
//   0038377c  SystemPreferences__FUN_0038377c  [neighbor]
//   003837e4  SystemPreferences__FUN_003837e4  [source]
//   00383840  SystemPreferences__FUN_00383840  [neighbor]
//   003838a8  SystemPreferences__FUN_003838a8  [source]
//   00383900  SystemPreferences__FUN_00383900  [neighbor]
//   00383968  SystemPreferences__FUN_00383968  [source]
//   003839c0  SystemPreferences__FUN_003839c0  [neighbor]
//   00383a28  SystemPreferences__FUN_00383a28  [source]
//   00383a84  SystemPreferences__FUN_00383a84  [neighbor]
//   00383aec  SystemPreferences__FUN_00383aec  [source]
//   00383b48  SystemPreferences__FUN_00383b48  [neighbor]
//   00383bb0  SystemPreferences__FUN_00383bb0  [source]
//   00383c0c  SystemPreferences__FUN_00383c0c  [neighbor]
//   00383c74  SystemPreferences__FUN_00383c74  [source]
//   00383cd0  SystemPreferences__FUN_00383cd0  [neighbor]
//   00383d38  SystemPreferences__FUN_00383d38  [source]
//   00383d94  SystemPreferences__FUN_00383d94  [neighbor]
//   00383dfc  SystemPreferences__FUN_00383dfc  [source]
//   00383e58  SystemPreferences__FUN_00383e58  [neighbor]
//   00383ec0  SystemPreferences__FUN_00383ec0  [source]
//   00383f1c  SystemPreferences__FUN_00383f1c  [neighbor]
//   00383f84  SystemPreferences__FUN_00383f84  [source]
//   00383fe0  SystemPreferences__FUN_00383fe0  [neighbor]
//   00384048  SystemPreferences__FUN_00384048  [source]

// ==== 00393240  FUN_00393240  size=64

undefined4 FUN_00393240(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_001b2770(&DAT_006cfb78,param_1);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationAction.cpp",
                 "%s:%d: Invariant failure (%s).Unexpected automation action %s passed in as broadcast.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Automation/AutomationAction.cpp",0x20);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return *(undefined4 *)(iVar1 + 0x14);
}


// ==== 00393290  FUN_00393290  size=60

void FUN_00393290(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationAction.cpp",
               "All Supported Automation Actions:");
  for (piVar2 = (int *)DAT_006cfb80; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if ((*(byte *)(piVar2 + 2) & 1) == 0) {
      iVar1 = (int)piVar2 + 9;
    }
    else {
      iVar1 = piVar2[4];
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationAction.cpp",&DAT_0008c384,
                 iVar1);
  }
  return;
}


// ==== 003939dc  FUN_003939dc  size=1102

void FUN_003939dc(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_70 [28];
  undefined4 *local_54;
  undefined4 *local_50;
  byte local_48 [8];
  undefined4 local_40;
  undefined1 auStack_30 [24];
  
  FUN_00502154(param_1,0);
  uVar2 = (**(code **)(*param_2 + 0x2c))(param_2);
  uVar3 = FUN_005051bc(param_1,"panelId");
  FUN_005021c4(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = (**(code **)(*param_2 + 0x30))(param_2);
  uVar3 = FUN_005051bc(param_1,"sessionId");
  FUN_00502588(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = (**(code **)(*param_2 + 0x90))(param_2);
  uVar3 = FUN_005051bc(param_1,"commandFrames");
  FUN_005021c4(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = (**(code **)(*param_2 + 0x134))(param_2);
  uVar3 = FUN_005051bc(param_1,"automationPort");
  FUN_005021c4(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  (**(code **)(*param_2 + 0x48))(param_2);
  uVar2 = FUN_00339a60();
  uVar3 = FUN_005051bc(param_1,"activationState");
  FUN_00502240(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  (**(code **)(*param_2 + 0x138))(local_48,param_2);
  uVar2 = FUN_005051bc(param_1,"automationProtocol");
  FUN_00502588(auStack_30,local_48);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  uVar2 = (**(code **)(*param_2 + 0x6c))(param_2);
  uVar3 = FUN_005051bc(param_1,"navigationRoute");
  FUN_00502588(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  (**(code **)(*param_2 + 0x5c))(param_2);
  uVar2 = FUN_00325344();
  uVar3 = FUN_005051bc(param_1,"cooperativeState");
  FUN_00502240(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = (**(code **)(*param_2 + 0x17c))(param_2);
  uVar3 = FUN_005051bc(param_1,"isShowingMirrorAvatar");
  FUN_005025f8(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = (**(code **)(*param_2 + 0xf8))(param_2);
  uVar3 = FUN_005051bc(param_1,"isShowingTrackedController");
  FUN_005025f8(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = (**(code **)(*param_2 + 0xe8))(param_2);
  uVar3 = FUN_005051bc(param_1,"isShowingVolumeLayer");
  FUN_005025f8(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  (**(code **)(*param_2 + 0x94))(param_2);
  iVar4 = FUN_0025e054();
  if (iVar4 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationFormatters.cpp",
                 "PanelAppHost\'s parent transform node is null");
  }
  else {
    uVar2 = FUN_00283960();
    FUN_00393f6c(local_48,uVar2," ");
    uVar2 = FUN_005051bc(param_1,"parentLocalTransform");
    FUN_00502588(auStack_30,local_48);
    FUN_005028b4(uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    if ((local_48[0] & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
  }
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  FUN_00502154(local_48,0);
  uVar3 = FUN_0026e20c(uVar2);
  uVar5 = FUN_005051bc(local_48,"componentName");
  FUN_00502588(auStack_30,uVar3);
  FUN_005028b4(uVar5,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_0026e23a(uVar2);
  uVar5 = FUN_005051bc(local_48,"versionName");
  FUN_00502588(auStack_30,uVar3);
  FUN_005028b4(uVar5,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_0026e23e(uVar2);
  uVar5 = FUN_005051bc(local_48,"versionCode");
  FUN_00502588(auStack_30,uVar3);
  FUN_005028b4(uVar5,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_0026e2b4(uVar2);
  uVar5 = FUN_005051bc(local_48,"userId");
  FUN_005021c4(auStack_30,uVar3);
  FUN_005028b4(uVar5,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_0026e2d2(uVar2);
  uVar5 = FUN_005051bc(local_48,"supportsLayers");
  FUN_005025f8(auStack_30,uVar3);
  FUN_005028b4(uVar5,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_0026e2cc(uVar2);
  uVar5 = FUN_005051bc(local_48,"supportsIMEComposition");
  FUN_005025f8(auStack_30,uVar3);
  FUN_005028b4(uVar5,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_0026e2d8(uVar2);
  uVar5 = FUN_005051bc(local_48,"isWellKnownApp");
  FUN_005025f8(auStack_30,uVar3);
  FUN_005028b4(uVar5,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = FUN_0026e790(uVar2);
  uVar3 = FUN_005051bc(local_48,"isSystemApp");
  FUN_005025f8(auStack_30,uVar2);
  FUN_005028b4(uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = FUN_005051bc(param_1,"launchInfo");
  FUN_005028b4(uVar2,local_48);
  FUN_00502154(auStack_30,0);
  (**(code **)(*param_2 + 0x28))(&local_54,param_2);
  puVar1 = local_50;
  if (local_54 != local_50) {
    puVar6 = local_54;
    do {
      FUN_00393890(auStack_70,*puVar6);
      FUN_0050522c(auStack_30,auStack_70);
      FUN_005027f0(auStack_70);
      puVar6 = puVar6 + 1;
    } while (puVar1 != puVar6);
  }
  uVar2 = FUN_005051bc(param_1,"layers");
  FUN_005028b4(uVar2,auStack_30);
  if (local_54 != (undefined4 *)0x0) {
    local_50 = local_54;
    __wrap__ZdlPv();
  }
  FUN_005027f0(auStack_30);
  FUN_005027f0(local_48);
  return;
}


// ==== 00393f6c  FUN_00393f6c  size=694

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00393f6c(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_210;
  byte local_1e8;
  char acStack_1e7 [3];
  uint local_1e4;
  char *local_1e0;
  code *local_1dc;
  code *local_1d8 [8];
  uint local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  code *local_1a4 [4];
  undefined4 auStack_194 [16];
  byte local_154;
  char acStack_153 [3];
  uint local_150;
  char *local_14c;
  code *local_148;
  code *local_144 [8];
  byte local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  code *local_110 [4];
  undefined4 auStack_100 [16];
  code *local_c0;
  code *local_bc;
  undefined4 auStack_b8 [7];
  byte local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  code *local_88 [4];
  undefined4 auStack_78 [21];
  
  uVar1 = _xrGetActionStateBoolean;
  iVar9 = std::__ndk1::
          basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          vtable;
  local_1dc = (code *)iVar9;
  local_1a4[0] = xrPathToString;
  *(undefined4 *)
   ((int)local_1d8 +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            vtable + -0xc) + -4) = _xrGetActionStateBoolean;
  iVar3 = *(int *)((int)local_1dc + -0xc);
  std::__ndk1::ios_base::init((void *)((int)local_1d8 + iVar3 + -4));
  *(undefined4 *)((int)auStack_194 + iVar3) = 0;
  *(undefined4 *)((int)auStack_194 + iVar3 + 4) = 0xffffffff;
  local_1dc = xrGetActionStateVector2f;
  local_1a4[0] = xrPathToString;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  uVar2 = _xrGetActionStateFloat;
  iVar3 = std::__ndk1::
          basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::VTT
  ;
  uVar11 = 0;
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1b8 = 0;
  local_1a8 = 0x10;
  local_210 = 0;
  local_1d8[0] = abort;
  uStack_1b4 = uVar12;
  local_1b0 = uVar13;
  uStack_1ac = uVar14;
  while( true ) {
    local_148 = (code *)iVar9;
    local_110[0] = xrPathToString;
    *(undefined4 *)((int)local_144 + *(int *)(iVar9 + -0xc) + -4) = uVar1;
    iVar4 = *(int *)((int)local_148 + -0xc);
    std::__ndk1::ios_base::init((void *)((int)local_144 + iVar4 + -4));
    *(undefined4 *)((int)auStack_100 + iVar4) = 0;
    *(undefined4 *)((int)auStack_100 + iVar4 + 4) = 0xffffffff;
    local_148 = xrGetActionStateVector2f;
    local_110[0] = xrPathToString;
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
    iVar4 = 0;
    local_124 = (byte)uVar11;
    local_114 = 0x10;
    local_144[0] = abort;
    local_11c = uVar13;
    uStack_120 = uVar12;
    uStack_118 = uVar14;
    while( true ) {
      local_c0 = (code *)iVar9;
      local_88[0] = xrPathToString;
      *(undefined4 *)
       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_c0 + *(int *)(iVar9 + -0xc)) =
           uVar1;
      iVar5 = *(int *)((int)local_c0 + -0xc);
      std::__ndk1::ios_base::init
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_c0 + iVar5);
      *(undefined4 *)((int)auStack_78 + iVar5) = 0;
      *(undefined4 *)((int)auStack_78 + iVar5 + 4) = 0xffffffff;
      local_c0 = xrGetActionStateVector2f;
      local_88[0] = xrPathToString;
      fVar10 = (float)std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::
                      basic_streambuf();
      local_9c = (byte)uVar11;
      local_8c = 0x10;
      uStack_98 = uVar12;
      uStack_90 = uVar14;
      *(undefined4 *)((int)auStack_b8 + *(int *)(local_c0 + -0xc)) = 10;
      local_bc = abort;
      local_94 = uVar13;
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_c0,fVar10);
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str();
      local_c0 = (code *)iVar3;
      *(undefined4 *)
       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_c0 + *(int *)(iVar3 + -0xc)) =
           uVar2;
      local_bc = abort;
      if ((local_9c & 1) != 0) {
        __wrap__ZdlPv(local_94);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&local_bc);
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_c0);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)local_88);
      uVar8 = local_150;
      pcVar7 = local_14c;
      if ((local_154 & 1) == 0) {
        pcVar7 = acStack_153;
        uVar8 = (uint)(local_154 >> 1);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                ((basic_ostream *)&local_148,pcVar7,uVar8);
      if ((local_154 & 1) != 0) {
        __wrap__ZdlPv(local_14c);
      }
      if (iVar4 == 0xc) break;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                ((basic_ostream *)&local_148," ",1);
      iVar4 = iVar4 + 4;
    }
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    local_148 = (code *)iVar3;
    *(undefined4 *)((int)local_144 + *(int *)(iVar3 + -0xc) + -4) = uVar2;
    local_144[0] = abort;
    if ((local_124 & 1) != 0) {
      __wrap__ZdlPv(local_11c);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_144);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)local_110);
    uVar8 = local_1e4;
    pcVar7 = local_1e0;
    if ((local_1e8 & 1) == 0) {
      pcVar7 = acStack_1e7;
      uVar8 = (uint)(local_1e8 >> 1);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              ((basic_ostream *)&local_1dc,pcVar7,uVar8);
    if ((local_1e8 & 1) != 0) {
      __wrap__ZdlPv(local_1e0);
    }
    if (local_210 == 3) break;
    sVar6 = strlen(param_3);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              ((basic_ostream *)&local_1dc,param_3,sVar6);
    local_210 = local_210 + 1;
  }
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  local_1dc = (code *)iVar3;
  *(undefined4 *)((int)local_1d8 + *(int *)(iVar3 + -0xc) + -4) = uVar2;
  local_1d8[0] = abort;
  if ((local_1b8 & 1) != 0) {
    __wrap__ZdlPv(local_1b0);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_1d8);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_1dc);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)local_1a4);
  return;
}


// ==== 00394348  FUN_00394348  size=144

int FUN_00394348(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  
  piVar5 = (int *)*param_2;
  piVar4 = (int *)param_2[1];
  if (piVar5 != piVar4) {
    do {
      iVar6 = *piVar5;
      if ((iVar6 != 0) && (iVar2 = FUN_0032cfb0(iVar6), iVar2 == param_1)) {
        FUN_0032dd98(local_30,iVar6);
        uVar3 = local_2c;
        if ((local_30[0] & 1) == 0) {
          uVar3 = (uint)(local_30[0] >> 1);
        }
        if ((uVar3 == 9) &&
           (iVar2 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)local_30,0,(char *)0xffffffff,0xa54c0), iVar2 == 0)) {
          iVar2 = FUN_0032af08(iVar6);
          bVar1 = iVar2 == 1;
        }
        else {
          bVar1 = false;
        }
        if ((local_30[0] & 1) != 0) {
          __wrap__ZdlPv(local_28);
        }
        if (bVar1) {
          return iVar6;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar4 != piVar5);
  }
  return 0;
}


// ==== 003943f8  FUN_003943f8  size=464

void FUN_003943f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  size_t __n;
  void *__dest;
  undefined8 *puVar7;
  uint uVar8;
  ushort local_5c [4];
  undefined4 local_54;
  undefined4 local_50;
  char *local_48;
  undefined4 local_44;
  size_t local_40;
  void *local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  
  uVar1 = FUN_005050d8(param_3,"panelId");
  uVar1 = FUN_004fddfa(uVar1,0);
  iVar2 = FUN_00394348(uVar1,param_4);
  if (iVar2 != 0) {
    uVar1 = FUN_005050d8(param_3,"layerName");
    uVar3 = FUN_005050d8(param_3,"viewId");
    uVar4 = FUN_005050d8(param_3,"idType");
    iVar5 = FUN_005058f8(uVar1);
    if ((iVar5 == 0) || (iVar5 = FUN_005058f8(uVar3), iVar5 == 0)) {
      FUN_0039375c(&local_38);
      FUN_0039632c(param_1,param_2,&local_38);
      FUN_005027f0(&local_38);
      return;
    }
    iVar5 = FUN_005058f8(uVar4);
    if (iVar5 == 0) {
      pcVar6 = "id";
    }
    else {
      pcVar6 = (char *)FUN_00502af0(uVar4);
    }
    local_50 = FUN_0032cfb0(iVar2);
    local_44 = &local_50;
    FUN_00212100(&local_38,param_1 + 0xc,local_44,&DAT_000f3d19,&local_44,local_5c);
    uVar8 = local_38;
    uVar1 = FUN_00502af0(uVar1);
    uVar3 = FUN_00502af0(uVar3);
    FUN_004c4bbc(&local_38,"automation activateView %lu %s %s %s",param_2,uVar1,uVar3,pcVar6);
    puVar7 = *(undefined8 **)(uVar8 + 0x10);
    if (*(undefined8 **)(uVar8 + 0x14) <= puVar7) {
      FUN_001a48a0(uVar8 + 0xc,&local_38);
      if ((local_38 & 1) == 0) {
        return;
      }
      __wrap__ZdlPv(local_30);
      return;
    }
    *(undefined4 *)(puVar7 + 1) = local_30;
    *puVar7 = CONCAT44(uStack_34,local_38);
    *(int *)(uVar8 + 0x10) = (int)puVar7 + 0xc;
    return;
  }
  FUN_004c4bbc(&local_50,"Invalid target panel %d.",uVar1);
  pcVar6 = local_48;
  if ((local_50 & 1) == 0) {
    pcVar6 = (char *)((int)&local_50 + 1);
  }
  __n = strlen(pcVar6);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_44 = (undefined4 *)CONCAT31(local_44._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_44 + 1);
    if (__n == 0) goto LAB_003944e4;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar8);
    local_44 = (undefined4 *)(uVar8 | 1);
    local_40 = __n;
    local_3c = __dest;
  }
  memcpy(__dest,pcVar6,__n);
LAB_003944e4:
  *(undefined1 *)((int)__dest + __n) = 0;
  local_5c[0] = 0;
  FUN_003937dc(&local_38,&local_44,local_5c);
  FUN_0039632c(param_1,param_2,&local_38);
  FUN_005027f0(&local_38);
  if ((local_5c[0] & 1) != 0) {
    __wrap__ZdlPv(local_54);
  }
  if (((uint)local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  if (((byte)local_50 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_48);
  return;
}


// ==== 00394648  FUN_00394648  size=496

void FUN_00394648(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  size_t __n;
  void *__dest;
  undefined8 *puVar8;
  uint uVar9;
  ushort local_64 [4];
  undefined4 local_5c;
  undefined4 local_58;
  char *local_50;
  undefined4 local_4c;
  size_t local_48;
  void *local_44;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  uVar1 = FUN_005050d8(param_3,"panelId");
  uVar1 = FUN_004fddfa(uVar1,0);
  iVar2 = FUN_00394348(uVar1,param_4);
  if (iVar2 != 0) {
    uVar1 = FUN_005050d8(param_3,"layerName");
    uVar3 = FUN_005050d8(param_3,"viewId");
    uVar4 = FUN_005050d8(param_3,"idType");
    uVar5 = FUN_005050d8(param_3,"recurse");
    iVar6 = FUN_005058f8(uVar1);
    if (((iVar6 == 0) || (iVar6 = FUN_005058f8(uVar3), iVar6 == 0)) ||
       (iVar6 = FUN_00505878(uVar5), iVar6 == 0)) {
      FUN_0039375c(&local_40);
      FUN_0039632c(param_1,param_2,&local_40);
      FUN_005027f0(&local_40);
      return;
    }
    iVar6 = FUN_005058f8(uVar4);
    if (iVar6 == 0) {
      pcVar7 = "id";
    }
    else {
      pcVar7 = (char *)FUN_00502af0(uVar4);
    }
    local_58 = FUN_0032cfb0(iVar2);
    local_4c = &local_58;
    FUN_00212100(&local_40,param_1 + 0xc,local_4c,&DAT_000f3d19,&local_4c,local_64);
    uVar9 = local_40;
    uVar1 = FUN_00502af0(uVar1);
    uVar3 = FUN_00502af0(uVar3);
    uVar4 = FUN_00503fa8(uVar5);
    FUN_004c4bbc(&local_40,"automation queryView %lu %s %s %s %d",param_2,uVar1,uVar3,pcVar7,uVar4);
    puVar8 = *(undefined8 **)(uVar9 + 0x10);
    if (*(undefined8 **)(uVar9 + 0x14) <= puVar8) {
      FUN_001a48a0(uVar9 + 0xc,&local_40);
      if ((local_40 & 1) == 0) {
        return;
      }
      __wrap__ZdlPv(local_38);
      return;
    }
    *(undefined4 *)(puVar8 + 1) = local_38;
    *puVar8 = CONCAT44(uStack_3c,local_40);
    *(int *)(uVar9 + 0x10) = (int)puVar8 + 0xc;
    return;
  }
  FUN_004c4bbc(&local_58,"Invalid target panel %d.",uVar1);
  pcVar7 = local_50;
  if ((local_58 & 1) == 0) {
    pcVar7 = (char *)((int)&local_58 + 1);
  }
  __n = strlen(pcVar7);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_4c = (undefined4 *)CONCAT31(local_4c._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_4c + 1);
    if (__n == 0) goto LAB_00394748;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar9);
    local_4c = (undefined4 *)(uVar9 | 1);
    local_48 = __n;
    local_44 = __dest;
  }
  memcpy(__dest,pcVar7,__n);
LAB_00394748:
  *(undefined1 *)((int)__dest + __n) = 0;
  local_64[0] = 0;
  FUN_003937dc(&local_40,&local_4c,local_64);
  FUN_0039632c(param_1,param_2,&local_40);
  FUN_005027f0(&local_40);
  if ((local_64[0] & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  if (((uint)local_4c & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  if (((byte)local_58 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_50);
  return;
}


// ==== 003948bc  FUN_003948bc  size=292

void FUN_003948bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 *local_44 [2];
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 auStack_20 [4];
  
  uVar2 = FUN_005050d8(param_3,"panelId");
  uVar2 = FUN_004fddfa(uVar2,0);
  iVar3 = FUN_00394348(uVar2,param_4);
  if (iVar3 == 0) {
    FUN_004c4bbc(local_44,"Invalid target panel %d.",uVar2);
    local_50 = (uint)local_50._2_2_ << 0x10;
    FUN_003937dc(&local_38,local_44,&local_50);
    FUN_0039632c(param_1,param_2,&local_38);
    FUN_005027f0(&local_38);
    if ((local_50 & 1) != 0) {
      __wrap__ZdlPv(local_48);
    }
    if (((byte)local_44[0] & 1) != 0) {
      __wrap__ZdlPv(local_3c);
      return;
    }
  }
  else {
    uVar2 = FUN_005050d8(param_3,"layerName");
    iVar4 = FUN_005058f8();
    if (iVar4 == 0) {
      FUN_0039375c(&local_38);
      FUN_0039632c(param_1,param_2,&local_38);
      FUN_005027f0(&local_38);
    }
    else {
      local_50 = FUN_0032cfb0(iVar3);
      local_44[0] = &local_50;
      FUN_00212100(&local_38,param_1 + 0xc,local_44[0],&DAT_000f3d19,local_44,auStack_20);
      uVar1 = local_38;
      uVar2 = FUN_00502af0(uVar2);
      FUN_004c4bbc(&local_38,"automation queryLayer %lu %s",param_2,uVar2);
      puVar5 = *(undefined8 **)(uVar1 + 0x10);
      if (puVar5 < *(undefined8 **)(uVar1 + 0x14)) {
        *(undefined4 *)(puVar5 + 1) = local_30;
        *puVar5 = CONCAT44(uStack_34,local_38);
        *(int *)(uVar1 + 0x10) = (int)puVar5 + 0xc;
        return;
      }
      FUN_001a48a0(uVar1 + 0xc,&local_38);
      if ((local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
        return;
      }
    }
  }
  return;
}


// ==== 00394a40  FUN_00394a40  size=272

void FUN_00394a40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 local_54;
  undefined4 local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_2c;
  int local_24;
  undefined1 auStack_20 [4];
  
  uVar2 = FUN_005050d8(param_3,"panelId");
  uVar2 = FUN_004fddfa(uVar2,0);
  iVar3 = FUN_00394348(uVar2,param_4);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationFormatters.cpp",
                 "HandleAndroidUICommandRequest Invalid Target");
    FUN_004c4bbc(&local_2c,"Invalid target panel %d.",uVar2);
    local_54 = (uint)local_54._2_2_ << 0x10;
    FUN_003937dc(&local_48,&local_2c,&local_54);
    FUN_0039632c(param_1,param_2,&local_48);
    FUN_005027f0(&local_48);
    uVar1 = local_54;
  }
  else {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationFormatters.cpp",
                 "HandleAndroidUICommandRequest ShellToPanel");
    local_54 = FUN_0032cfb0(iVar3);
    local_2c = &local_54;
    FUN_00212100(&local_48,param_1 + 0xc,local_2c,&DAT_000f3d19,&local_2c,auStack_20);
    uVar1 = local_48;
    FUN_004fde70(&local_2c,param_3);
    iVar3 = local_24;
    if (((uint)local_2c & 1) == 0) {
      iVar3 = (int)&local_2c + 1;
    }
    FUN_004c4bbc(&local_48,"automation command %lu %s",param_2,iVar3);
    puVar4 = *(undefined8 **)(uVar1 + 0x10);
    if (puVar4 < *(undefined8 **)(uVar1 + 0x14)) {
      *(undefined4 *)(puVar4 + 1) = local_40;
      *puVar4 = CONCAT44(uStack_44,local_48);
      *(int *)(uVar1 + 0x10) = (int)puVar4 + 0xc;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      goto LAB_00394b3c;
    }
    FUN_001a48a0(uVar1 + 0xc,&local_48);
    local_4c = local_40;
    uVar1 = local_48;
  }
  if ((uVar1 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
LAB_00394b3c:
  if (((uint)local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 003955bc  FUN_003955bc  size=140

/* WARNING: Control flow encountered bad instruction data */

void FUN_003955bc(int param_1)

{
  undefined4 uVar1;
  int local_20;
  code *pcStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = FUN_00388a30();
  *(char *)(param_1 + 0x6e) = (char)uVar1;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
               "StartServer, port=%i, logging enabled=%d",*(undefined2 *)(param_1 + 0x70),uVar1);
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x6c) & 1) != 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                 "Automation server already running");
    return;
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x6d) = 0;
  DataMemoryBarrier(0x1b);
  local_18 = 0;
  pcStack_1c = (code *)0x39565d;
  local_20 = param_1;
  FUN_00395810(&local_14,&pcStack_1c,&local_20);
  if (*(int *)(param_1 + 0x68) == 0) {
    *(undefined4 *)(param_1 + 0x68) = local_14;
    local_14 = 0;
    std::__ndk1::thread::~thread((thread *)&local_14);
    return;
  }
  __wrap__ZSt9terminatev();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 0039565c  FUN_0039565c  size=364

void FUN_0039565c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;
  char *local_20;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
               "AutomationThread started");
  FUN_003ed5c0("AutomationThread");
  iVar2 = FUN_0055526c();
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                 "%s:%d: Invariant failure (%s).Couldn\'t create an event_base in automation thread. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",0x50,
                 "base != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = FUN_00558320();
  if (iVar3 != 0) {
    FUN_005583e0(iVar3,0x395941,param_1);
    iVar4 = FUN_00558124(iVar3,"localhost",*(undefined2 *)(param_1 + 0x70));
    if (iVar4 < 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                   "Couldn\'t bind to port %hu",*(undefined2 *)(param_1 + 0x70));
    }
    else {
      local_20 = "ram";
      local_24 = 0;
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(param_1 + 0x6c) & 1) != 0) {
        do {
          FUN_00555cd4(iVar2,&local_24);
          FUN_0055586c(iVar2);
          FUN_00395c70(param_1);
          DataMemoryBarrier(0x1b);
        } while ((*(byte *)(param_1 + 0x6c) & 1) != 0);
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                   "Cleaning up AutomationServer state on teardown");
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                   "Request remaining in queue %zu, Responses remaining in queue %zu",
                   *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2,
                   *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 2);
      if (*(int *)(param_1 + 0x48) != 0) {
        piVar1 = (int *)*(int *)(param_1 + 0x44);
        while (piVar1 != (int *)0x0) {
          iVar4 = piVar1[3];
          iVar5 = *piVar1;
          piVar1[3] = 0;
          if (iVar4 != 0) {
            FUN_0039548c();
            __wrap__ZdlPv();
          }
          __wrap__ZdlPv(piVar1);
          piVar1 = (int *)iVar5;
        }
        iVar4 = *(int *)(param_1 + 0x40);
        *(undefined4 *)(param_1 + 0x44) = 0;
        if (iVar4 != 0) {
          iVar5 = 0;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar5 * 4) = 0;
            iVar5 = iVar5 + 1;
          } while (iVar4 != iVar5);
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
    }
    FUN_00558368(iVar3);
    FUN_005554e8(iVar2);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                 "AutomationThread finished");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
               "%s:%d: Invariant failure (%s).Couldn\'t create evhttp. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",0x54,
               "httpServer != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00395810  FUN_00395810  size=100

void FUN_00395810(pthread_t *param_1,undefined4 *param_2,undefined4 *param_3)

{
  __thread_struct *this;
  undefined4 *__arg;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this = (__thread_struct *)__wrap__Znwj(4);
  std::__ndk1::__thread_struct::__thread_struct(this);
  __arg = (undefined4 *)__wrap__Znwj(0x10);
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar4 = *param_3;
  *__arg = this;
  __arg[1] = uVar1;
  __arg[2] = uVar3;
  __arg[3] = uVar4;
  iVar2 = pthread_create(param_1,(pthread_attr_t *)0x0,(__start_routine *)0x396719,__arg);
  if (iVar2 != 0) {
    uVar1 = std::__ndk1::__throw_system_error(iVar2,"thread constructor failed");
    std::__ndk1::__thread_struct::~__thread_struct((__thread_struct *)0x0);
    __wrap__ZdlPv(0);
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar1);
  }
  return;
}


// ==== 003958a8  FUN_003958a8  size=82

void FUN_003958a8(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp","StopServer");
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x6c) & 1) != 0) {
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    DataMemoryBarrier(0x1b);
    std::__ndk1::thread::join();
    return;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
               "Automation server NOT running");
  return;
}


// ==== 00395900  FUN_00395900  size=46

void FUN_00395900(int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = "true";
  if (param_2 == 0) {
    pcVar1 = "false";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp","SetPaused %s",
               pcVar1);
  DataMemoryBarrier(0x1b);
  *(char *)(param_1 + 0x6d) = (char)param_2;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00395940  FUN_00395940  size=658

void FUN_00395940(int param_1,int param_2)

{
  char *__s;
  size_t __n;
  void *pvVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort local_68 [4];
  undefined4 local_60;
  uint local_5c [2];
  char *local_54;
  undefined1 auStack_50 [24];
  byte local_38;
  undefined1 auStack_37 [7];
  undefined1 *local_30;
  undefined4 local_2c;
  size_t local_28;
  void *local_24;
  
  iVar7 = *(int *)(param_1 + 0x24);
  __s = (char *)FUN_00208e2c();
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_2c = CONCAT31(local_2c._1_3_,(char)(__n << 1));
    pvVar1 = (void *)((int)&local_2c + 1);
    if (__n != 0) goto LAB_0039598e;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    pvVar1 = (void *)__wrap__Znwj(uVar5);
    local_2c = uVar5 + 1;
    local_28 = __n;
    local_24 = pvVar1;
LAB_0039598e:
    memcpy(pvVar1,__s,__n);
  }
  *(undefined1 *)((int)pvVar1 + __n) = 0;
  iVar2 = FUN_001b2770(*(undefined4 *)(param_2 + 0x74),&local_2c);
  if (iVar2 == 0) {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(param_2 + 0x6d) & 1) != 0) goto LAB_00395a48;
LAB_003959e6:
    pvVar1 = local_24;
    if ((local_2c & 1) == 0) {
      pvVar1 = (void *)((int)&local_2c + 1);
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                 "Unknown command %s",pvVar1);
    pvVar1 = local_24;
    if ((local_2c & 1) == 0) {
      pvVar1 = (void *)((int)&local_2c + 1);
    }
    FUN_004c4bbc(local_5c,"Unknown command %s",pvVar1);
    local_68[0] = 0;
    FUN_003937dc(auStack_50,local_5c,local_68);
    FUN_004fde70(&local_38,auStack_50);
    puVar3 = local_30;
    if ((local_38 & 1) == 0) {
      puVar3 = auStack_37;
    }
    FUN_003965b8(param_1,puVar3,0x194);
  }
  else {
    iVar4 = *(int *)(iVar2 + 0x14);
    uVar6 = *(undefined4 *)(iVar2 + 0x18);
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(param_2 + 0x6d) & 1) == 0) {
      if (iVar4 == 0) goto LAB_003959e6;
      if (iVar7 == 1) {
        if (iVar4 - 3U < 0x14) {
          FUN_003960f0(param_2,param_1,&local_2c,iVar4,uVar6);
        }
        else if (iVar4 == 1) {
          pvVar1 = local_24;
          if ((local_2c & 1) == 0) {
            pvVar1 = (void *)((int)&local_2c + 1);
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                       "Processing synchronous automation command %s",pvVar1);
          FUN_00396050(param_2,param_1,1,uVar6);
          uVar6 = FUN_001e8f1c();
          FUN_0039531c(param_2,uVar6);
        }
        else if (iVar4 == 2) {
          pvVar1 = local_24;
          if ((local_2c & 1) == 0) {
            pvVar1 = (void *)((int)&local_2c + 1);
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                       "Processing synchronous automation command %s",pvVar1);
          FUN_00396050(param_2,param_1,2,uVar6);
          uVar6 = FUN_001e8f1c();
          FUN_003953bc(param_2,uVar6);
        }
        else if (iVar4 == 0x17) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                       "Should have failed and sent a response notifying this case.");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_00395ad6;
      }
      pvVar1 = local_24;
      if ((local_2c & 1) == 0) {
        pvVar1 = (void *)((int)&local_2c + 1);
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                   "Unsupported request type for command %s",pvVar1);
      pvVar1 = local_24;
      if ((local_2c & 1) == 0) {
        pvVar1 = (void *)((int)&local_2c + 1);
      }
      FUN_004c4bbc(local_5c,"Unsupported request type for command %s",pvVar1);
      local_68[0] = 0;
      FUN_003937dc(auStack_50,local_5c,local_68);
      FUN_004fde70(&local_38,auStack_50);
      puVar3 = local_30;
      if ((local_38 & 1) == 0) {
        puVar3 = auStack_37;
      }
      FUN_003965b8(param_1,puVar3,0x194);
    }
    else {
LAB_00395a48:
      local_54 = (char *)__wrap__Znwj(0x20);
      local_68[0] = 0;
      builtin_strncpy(local_54,"Automation server is paused",0x1c);
      local_5c[1] = 0x1b;
      local_5c[0] = 0x21;
      FUN_003937dc(auStack_50,local_5c,local_68);
      FUN_004fde70(&local_38,auStack_50);
      puVar3 = local_30;
      if ((local_38 & 1) == 0) {
        puVar3 = auStack_37;
      }
      FUN_003965b8(param_1,puVar3,0x1f7);
    }
  }
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  FUN_005027f0(auStack_50);
  if ((local_68[0] & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if ((local_5c[0] & 1) != 0) {
    __wrap__ZdlPv(local_54);
  }
LAB_00395ad6:
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 00395c70  FUN_00395c70  size=336

void FUN_00395c70(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 local_3c;
  int local_34;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  
  if (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x60)) {
    do {
      std::__ndk1::mutex::lock();
      if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x60)) {
        std::__ndk1::mutex::unlock();
        return;
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x60) + -4);
      iVar7 = *piVar1;
      *(int **)(param_1 + 0x60) = piVar1;
      std::__ndk1::mutex::unlock();
      if (iVar7 == 0) {
        return;
      }
      iVar7 = FUN_00395e60(param_1,iVar7);
      if (iVar7 != 0) {
        iVar2 = FUN_00265e36();
        if (iVar2 - 1U < 0x16) {
          uVar3 = FUN_0025e054(iVar7);
          FUN_004fde70(&local_30,uVar3);
          if (*(char *)(param_1 + 0x6e) != '\0') {
            uVar3 = FUN_00265e36(iVar7);
            uVar4 = FUN_001e8f1c(iVar7);
            uVar5 = FUN_001e8f18(iVar7);
            FUN_004fde70(&local_3c,uVar5);
            puVar6 = local_28;
            if ((local_30 & 1) == 0) {
              puVar6 = auStack_2f;
            }
            iVar2 = local_34;
            if ((local_3c & 1) == 0) {
              iVar2 = (int)&local_3c + 1;
            }
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                         "Processing async response for command id %lu,               request id %lu,               request payload %s,               response payload %s "
                         ,uVar3,uVar4,iVar2,puVar6);
            if ((local_3c & 1) != 0) {
              __wrap__ZdlPv(local_34);
            }
          }
          uVar3 = FUN_001e8f20(iVar7);
          puVar6 = local_28;
          if ((local_30 & 1) == 0) {
            puVar6 = auStack_2f;
          }
          FUN_003965b8(uVar3,puVar6,200);
          std::__ndk1::mutex::lock();
          local_3c = FUN_001e8f1c(iVar7);
          FUN_0039694e(param_1 + 0x3c,&local_3c);
          std::__ndk1::mutex::unlock();
          if ((local_30 & 1) != 0) {
            __wrap__ZdlPv(local_28);
          }
        }
        else if (iVar2 == 0x17 || iVar2 == 0) {
          uVar3 = FUN_00265e36(iVar7);
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                       "Unexpected automation response message %lu",uVar3);
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
    } while (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x60));
  }
  return;
}


// ==== 00395e08  FUN_00395e08  size=80

int FUN_00395e08(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) {
    iVar3 = 0;
  }
  else {
    std::__ndk1::mutex::lock();
    if (*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) {
      iVar3 = 0;
    }
    else {
      piVar1 = (int *)(*(int *)(param_1 + 0x54) + -4);
      iVar3 = *piVar1;
      *(int **)(param_1 + 0x54) = piVar1;
    }
    std::__ndk1::mutex::unlock();
  }
  iVar2 = FUN_00395e60(param_1,iVar3);
  if ((iVar3 != 0) && (iVar2 == 0)) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                 "Request with id %lu was previously removed from the request id map.",iVar3);
  }
  return iVar2;
}


// ==== 00395e60  FUN_00395e60  size=196

int FUN_00395e60(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  std::__ndk1::mutex::lock();
  uVar4 = *(uint *)(param_1 + 0x40);
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & param_2;
    }
    else {
      uVar5 = param_2;
      if (uVar4 <= param_2) {
        FUN_0057a3fc(param_2,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + uVar5 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar1 < 2) {
        do {
          if (piVar2[1] == param_2) {
            if (piVar2[2] == param_2) goto LAB_00395f20;
          }
          else if ((piVar2[1] & uVar4 - 1) != uVar5) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar2[1];
          if (uVar1 == param_2) {
            if (piVar2[2] == param_2) goto LAB_00395f20;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  iVar3 = 0;
LAB_00395f12:
  std::__ndk1::mutex::unlock();
  return iVar3;
LAB_00395f20:
  iVar3 = piVar2[3];
  goto LAB_00395f12;
}


// ==== 00395f24  FUN_00395f24  size=200

undefined4 FUN_00395f24(int param_1)

{
  char *__s;
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_34;
  size_t local_30;
  void *local_2c;
  uint local_28 [4];
  
  iVar2 = *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(iVar2 + 0xc);
  __s = (char *)__wrap__Znaj(iVar4 + 1);
  __s[iVar4] = '\0';
  FUN_0055502a(iVar2,__s,iVar4);
  uVar1 = __wrap__Znwj(0x18);
  FUN_00502154(uVar1,0);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_34 = CONCAT31(local_34._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_34 + 1);
    if (__n == 0) goto LAB_00395fa2;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_34 = uVar3 | 1;
    local_30 = __n;
    local_2c = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00395fa2:
  *(undefined1 *)((int)__dest + __n) = 0;
  iVar2 = FUN_004fdba4(&local_34,uVar1,local_28);
  if ((local_34 & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if (iVar2 == 0) {
    FUN_004fdd5c(uVar1,0);
  }
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_28[2]);
  }
  __wrap__ZdaPv(__s);
  return uVar1;
}


// ==== 00396050  FUN_00396050  size=124

undefined4 FUN_00396050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_34;
  undefined1 auStack_30 [4];
  int *local_2c;
  int local_28 [2];
  
  iVar3 = DAT_006cfb98 + 1;
  local_34 = iVar3;
  DAT_006cfb98 = iVar3;
  uVar1 = FUN_00395f24(param_2);
  uVar2 = __wrap__Znwj(0x18);
  FUN_00395440(uVar2,param_3,param_4,iVar3,param_2,uVar1);
  std::__ndk1::mutex::lock();
  local_2c = &local_34;
  FUN_0039677e(local_28,param_1 + 0x3c,local_2c,&DAT_000f3d1a,&local_2c,auStack_30);
  iVar3 = *(int *)(local_28[0] + 0xc);
  *(undefined4 *)(local_28[0] + 0xc) = uVar2;
  if (iVar3 != 0) {
    FUN_0039548c();
    __wrap__ZdlPv();
  }
  std::__ndk1::mutex::unlock();
  return uVar2;
}


// ==== 003960f0  FUN_003960f0  size=308

void FUN_003960f0(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  void *__dest;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  void *__src;
  byte *pbVar10;
  size_t __n;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  
  uVar3 = FUN_00396050(param_1,param_2,param_4,param_5);
  if (*(char *)(param_1 + 0x6e) != '\0') {
    pbVar10 = *(byte **)(param_3 + 8);
    bVar2 = *param_3;
    uVar4 = FUN_001e8f1c(uVar3);
    uVar5 = FUN_001e8f18(uVar3);
    FUN_004fde70(&local_30,uVar5);
    puVar8 = local_28;
    if ((local_30 & 1) == 0) {
      puVar8 = auStack_2f;
    }
    if ((bVar2 & 1) == 0) {
      pbVar10 = param_3 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                 "Processing async request for %s, request id %lu, payload %s)",pbVar10,uVar4,puVar8
                );
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
  }
  std::__ndk1::mutex::lock();
  uVar3 = FUN_001e8f1c(uVar3);
  puVar7 = *(undefined4 **)(param_1 + 0x54);
  if (*(undefined4 **)(param_1 + 0x58) <= puVar7) {
    __src = *(void **)(param_1 + 0x50);
    __n = (int)puVar7 - (int)__src;
    uVar9 = ((int)__n >> 2) + 1;
    if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar6 = (int)*(undefined4 **)(param_1 + 0x58) - (int)__src;
    uVar1 = iVar6 >> 1;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar6 >> 2)) {
      uVar9 = 0x3fffffff;
    }
    if (uVar9 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar9 << 2);
    }
    puVar7 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
    *puVar7 = uVar3;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = *(void **)(param_1 + 0x50);
    }
    *(void **)(param_1 + 0x50) = __dest;
    *(undefined4 **)(param_1 + 0x54) = puVar7 + 1;
    *(void **)(param_1 + 0x58) = (void *)((int)__dest + uVar9 * 4);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
    }
    std::__ndk1::mutex::unlock();
    return;
  }
  *puVar7 = uVar3;
  *(undefined4 **)(param_1 + 0x54) = puVar7 + 1;
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00396254  FUN_00396254  size=196

void FUN_00396254(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  void *__dest;
  size_t __n;
  uint uVar3;
  void *__src;
  
  std::__ndk1::mutex::lock();
  puVar2 = *(undefined4 **)(param_1 + 0x60);
  if (puVar2 == *(undefined4 **)(param_1 + 100)) {
    __src = *(void **)(param_1 + 0x5c);
    __n = (int)puVar2 - (int)__src;
    uVar1 = (int)__n >> 2;
    uVar3 = uVar1 + 1;
    if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar3 <= (uint)((int)__n >> 1)) {
      uVar3 = (int)__n >> 1;
    }
    if (0x1ffffffe < uVar1) {
      uVar3 = 0x3fffffff;
    }
    if (uVar3 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar3 << 2);
    }
    puVar2 = (undefined4 *)((int)__dest + uVar1 * 4);
    *puVar2 = param_2;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = *(void **)(param_1 + 0x5c);
    }
    *(void **)(param_1 + 0x5c) = __dest;
    *(undefined4 **)(param_1 + 0x60) = puVar2 + 1;
    *(void **)(param_1 + 100) = (void *)((int)__dest + uVar3 * 4);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
    }
  }
  else {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 0x60) = puVar2 + 1;
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 0039632c  FUN_0039632c  size=368

undefined4 FUN_0039632c(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  void *__dest;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  size_t __n;
  void *__src;
  
  std::__ndk1::mutex::lock();
  uVar6 = *(uint *)(param_1 + 0x40);
  if (uVar6 != 0) {
    uVar1 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar6 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar6 <= param_2) {
        FUN_0057a3fc(param_2,uVar6);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar1 < 2) {
        do {
          if (piVar2[1] == param_2) {
            if (piVar2[2] == param_2) goto LAB_003963f2;
          }
          else if ((piVar2[1] & uVar6 - 1) != uVar4) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar2[1];
          if (uVar1 == param_2) {
            if (piVar2[2] == param_2) goto LAB_003963f2;
          }
          else {
            if (uVar6 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar6);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  uVar5 = 0;
LAB_003963e4:
  std::__ndk1::mutex::unlock();
  return uVar5;
LAB_003963f2:
  FUN_0039556c(piVar2[3],param_3);
  puVar3 = *(uint **)(param_1 + 0x60);
  if (puVar3 == *(uint **)(param_1 + 100)) {
    __src = *(void **)(param_1 + 0x5c);
    __n = (int)puVar3 - (int)__src;
    uVar6 = (int)__n >> 2;
    uVar1 = uVar6 + 1;
    if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar1 <= (uint)((int)__n >> 1)) {
      uVar1 = (int)__n >> 1;
    }
    if (0x1ffffffe < uVar6) {
      uVar1 = 0x3fffffff;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar1 << 2);
    }
    puVar3 = (uint *)((int)__dest + uVar6 * 4);
    *puVar3 = param_2;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = *(void **)(param_1 + 0x5c);
    }
    *(void **)(param_1 + 0x5c) = __dest;
    *(uint **)(param_1 + 0x60) = puVar3 + 1;
    *(void **)(param_1 + 100) = (void *)((int)__dest + uVar1 * 4);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
    }
  }
  else {
    *puVar3 = param_2;
    *(uint **)(param_1 + 0x60) = puVar3 + 1;
  }
  uVar5 = 1;
  goto LAB_003963e4;
}


// ==== 003964b0  FUN_003964b0  size=202

undefined4 FUN_003964b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  
  FUN_00502154(auStack_48,0);
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  iVar1 = thunk_FUN_004fdba4(param_3,auStack_48,&local_58);
  if (iVar1 == 0) {
    uVar2 = FUN_005051bc(auStack_48,"result");
    FUN_00502240(auStack_30,"error");
    FUN_005028b4(uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    uVar2 = FUN_005051bc(auStack_48,"errorMessage");
    FUN_00502240(auStack_30,"Invalid JSON response.");
    FUN_005028b4(uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    uVar3 = local_54;
    if ((local_58 & 1) == 0) {
      uVar3 = local_58 >> 1 & 0x7f;
    }
    if (uVar3 != 0) {
      uVar2 = FUN_005051bc(auStack_48,"extendedMessage");
      FUN_00502588(auStack_30,&local_58);
      FUN_005028b4(uVar2,auStack_30);
      FUN_005027f0(auStack_30);
    }
  }
  uVar2 = FUN_0039632c(param_1,param_2,auStack_48);
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  FUN_005027f0(auStack_48);
  return uVar2;
}


// ==== 003965b8  FUN_003965b8  size=238

void FUN_003965b8(int param_1,char *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 auStack_40 [32];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  iVar1 = FUN_00554d88();
  if (iVar1 != 0) {
    sVar2 = strlen(param_2);
    iVar3 = FUN_003966ec(auStack_40,"%zu",sVar2);
    if (iVar3 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",
                   "%s:%d: Invariant failure (%s).AutomationServer SendResponse fail. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Automation/AutomationServer.cpp",0x15f,
                   "snprintf_checked(responseLenStr, \"%zu\", responseLen)");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0055779c(*(undefined4 *)(param_1 + 0x14),"Content-Type","application/json");
    FUN_0055779c(*(undefined4 *)(param_1 + 0x14),"Content-Length",auStack_40);
    if (DAT_006cfb90 == (undefined4 *)0x0) {
      pcVar7 = "unknown";
    }
    else {
      puVar4 = &DAT_006cfb90;
      puVar5 = DAT_006cfb90;
      do {
        puVar6 = puVar5;
        if ((int)puVar5[4] < param_3) {
          puVar6 = puVar5 + 1;
        }
        if (param_3 <= (int)puVar5[4]) {
          puVar4 = puVar5;
        }
        puVar5 = (undefined4 *)*puVar6;
      } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
      if ((undefined4 **)puVar4 == &DAT_006cfb90) {
        pcVar7 = "unknown";
      }
      else if (param_3 < (int)puVar4[4]) {
        pcVar7 = "unknown";
      }
      else if ((*(byte *)(puVar4 + 5) & 1) == 0) {
        pcVar7 = (char *)((int)puVar4 + 0x15);
      }
      else {
        pcVar7 = (char *)puVar4[7];
      }
    }
    FUN_0055500e(iVar1,&DAT_0008c384,param_2);
    FUN_00557ed0(param_1,param_3,pcVar7,iVar1);
    FUN_00554d90(iVar1);
  }
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0022ebf4  FUN_0022ebf4  size=1346

/* WARNING: Type propagation algorithm not settling */

bool FUN_0022ebf4(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *******pppppppuVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 ******ppppppuVar9;
  undefined4 *****pppppuVar10;
  undefined4 *******pppppppuVar11;
  int *piVar12;
  undefined4 *******pppppppuVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *******pppppppuVar16;
  int *piVar17;
  undefined4 *******pppppppuVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  byte *pbVar22;
  undefined4 *******pppppppuVar23;
  int *piVar24;
  undefined4 *******pppppppuVar25;
  int *piVar26;
  int iVar27;
  undefined4 *******pppppppuVar28;
  undefined4 *******pppppppuVar29;
  undefined4 *puVar30;
  uint *puVar31;
  bool bVar32;
  int iVar33;
  undefined4 uVar34;
  int *piVar35;
  undefined4 uVar36;
  undefined4 *******local_8c;
  undefined4 *******local_88;
  undefined4 local_84;
  int local_80;
  undefined4 uStack_7c;
  int *local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  int local_68;
  undefined4 uStack_64;
  int *local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int *local_44;
  int local_40 [7];
  
  pbVar22 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  if (pbVar22 == pbVar5) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                 "Config must contain at least one interaction mode.");
    return false;
  }
  iVar33 = 0;
  uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar35 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  uStack_4c = 0;
  local_54 = &local_50;
LAB_0022ec28:
  bVar1 = *pbVar22;
  bVar32 = (bVar1 & 1) == 0;
  if (bVar32) {
    bVar1 = bVar1 >> 1;
  }
  uVar6 = (uint)bVar1;
  if (!bVar32) {
    uVar6 = *(uint *)(pbVar22 + 4);
  }
  if (uVar6 != 0) {
    puVar7 = (undefined4 *)FUN_0022f278(&local_54,pbVar22);
    if (&local_50 != puVar7) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                   "Interaction mode names must be unique.");
      goto LAB_0022f124;
    }
    FUN_0022f33c(&local_68,&local_54,pbVar22,pbVar22);
    if (*(int **)(pbVar22 + 0x14) == (int *)0x0) {
LAB_0022f0fc:
      FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                   "Interaction modes must contain at least one required device type.");
      goto LAB_0022f124;
    }
    piVar24 = *(int **)(pbVar22 + 0x14);
    bVar1 = 0;
    do {
      bVar4 = bVar1;
      piVar15 = (int *)*piVar24;
      piVar26 = piVar24 + 3;
      piVar24 = piVar15;
      bVar1 = bVar4 | *piVar26 == 1;
    } while (piVar15 != (int *)0x0);
    if (!(bool)(bVar4 | *piVar26 == 1)) goto LAB_0022f0fc;
    local_58 = 0x3f800000;
    piVar24 = *(int **)(pbVar22 + 0x28);
    local_70 = 0x3f800000;
    local_80 = iVar33;
    local_68 = iVar33;
    uStack_7c = uVar34;
    uStack_64 = uVar34;
    local_78 = piVar35;
    local_60 = piVar35;
    uStack_74 = uVar36;
    uStack_5c = uVar36;
    for (; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
      iVar21 = (int)(piVar24 + 2);
      local_40[0] = iVar21;
      FUN_0022f476(&local_8c,&local_68,iVar21,&DAT_000d9b2d,local_40,&local_44);
      pppppppuVar11 = local_8c;
      local_40[0] = iVar21;
      FUN_0022f476(&local_8c,&local_80,iVar21,&DAT_000d9b2d,local_40,&local_44);
      pppppppuVar3 = local_8c;
      puVar8 = (uint *)piVar24[4];
      puVar31 = (uint *)piVar24[3];
      if (puVar31 != puVar8) {
        pppppppuVar29 = local_8c + 4;
        pppppppuVar23 = pppppppuVar11 + 4;
        do {
          pppppppuVar28 = (undefined4 *******)*pppppppuVar23;
          pppppppuVar25 = pppppppuVar23;
          pppppppuVar13 = pppppppuVar23;
          if (pppppppuVar28 != (undefined4 *******)0x0) {
            ppppppuVar9 = (undefined4 ******)*puVar31;
            pppppppuVar16 = pppppppuVar28;
            do {
              pppppppuVar18 = pppppppuVar16;
              if (pppppppuVar16[4] < ppppppuVar9) {
                pppppppuVar18 = pppppppuVar16 + 1;
              }
              if (pppppppuVar16[4] >= ppppppuVar9) {
                pppppppuVar13 = pppppppuVar16;
              }
              pppppppuVar16 = (undefined4 *******)*pppppppuVar18;
            } while ((undefined4 *******)*pppppppuVar18 != (undefined4 *******)0x0);
            if ((pppppppuVar13 != pppppppuVar23) && (pppppppuVar13[4] <= ppppppuVar9)) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                           "Button overrides must not duplicate original buttons.");
              iVar21 = 1;
              bVar32 = false;
              iVar27 = local_80;
              piVar24 = local_78;
              goto joined_r0x0022f014;
            }
            do {
              while (pppppppuVar13 = pppppppuVar28, ppppppuVar9 < pppppppuVar13[4]) {
                pppppppuVar25 = pppppppuVar13;
                pppppppuVar28 = (undefined4 *******)*pppppppuVar13;
                if ((undefined4 *******)*pppppppuVar13 == (undefined4 *******)0x0)
                goto LAB_0022ed64;
              }
              if (ppppppuVar9 <= pppppppuVar13[4]) break;
              pppppppuVar25 = pppppppuVar13 + 1;
              pppppppuVar28 = (undefined4 *******)*pppppppuVar25;
            } while ((undefined4 *******)*pppppppuVar25 != (undefined4 *******)0x0);
          }
LAB_0022ed64:
          if (*pppppppuVar25 == (undefined4 ******)0x0) {
            ppppppuVar9 = (undefined4 ******)__wrap__Znwj(0x14);
            pppppuVar10 = (undefined4 *****)*puVar31;
            *ppppppuVar9 = (undefined4 *****)0x0;
            ppppppuVar9[1] = (undefined4 *****)0x0;
            ppppppuVar9[2] = pppppppuVar13;
            ppppppuVar9[4] = pppppuVar10;
            *pppppppuVar25 = ppppppuVar9;
            if ((undefined4 ******)*pppppppuVar11[3] != (undefined4 ******)0x0) {
              pppppppuVar11[3] = (undefined4 ******)*pppppppuVar11[3];
              ppppppuVar9 = *pppppppuVar25;
            }
            FUN_001a706e(pppppppuVar11[4],ppppppuVar9);
            pppppppuVar11[5] = (undefined4 ******)((int)pppppppuVar11[5] + 1);
            pppppppuVar25 = (undefined4 *******)*pppppppuVar29;
          }
          else {
            pppppppuVar25 = (undefined4 *******)*pppppppuVar29;
          }
          pppppppuVar28 = pppppppuVar29;
          pppppppuVar13 = pppppppuVar29;
          if (pppppppuVar25 != (undefined4 *******)0x0) {
            do {
              while (pppppppuVar13 = pppppppuVar25, (undefined4 ******)puVar31[1] < pppppppuVar13[4]
                    ) {
                pppppppuVar28 = pppppppuVar13;
                pppppppuVar25 = (undefined4 *******)*pppppppuVar13;
                if ((undefined4 *******)*pppppppuVar13 == (undefined4 *******)0x0) {
                  ppppppuVar9 = *pppppppuVar13;
                  goto joined_r0x0022ecf2;
                }
              }
              if ((undefined4 ******)puVar31[1] <= pppppppuVar13[4]) break;
              pppppppuVar28 = pppppppuVar13 + 1;
              pppppppuVar25 = (undefined4 *******)*pppppppuVar28;
            } while ((undefined4 *******)*pppppppuVar28 != (undefined4 *******)0x0);
          }
          ppppppuVar9 = *pppppppuVar28;
joined_r0x0022ecf2:
          if (ppppppuVar9 == (undefined4 ******)0x0) {
            ppppppuVar9 = (undefined4 ******)__wrap__Znwj(0x14);
            pppppuVar10 = (undefined4 *****)puVar31[1];
            *ppppppuVar9 = (undefined4 *****)0x0;
            ppppppuVar9[1] = (undefined4 *****)0x0;
            ppppppuVar9[2] = pppppppuVar13;
            ppppppuVar9[4] = pppppuVar10;
            *pppppppuVar28 = ppppppuVar9;
            if ((undefined4 ******)*pppppppuVar3[3] != (undefined4 ******)0x0) {
              pppppppuVar3[3] = (undefined4 ******)*pppppppuVar3[3];
              ppppppuVar9 = *pppppppuVar28;
            }
            FUN_001a706e(pppppppuVar3[4],ppppppuVar9);
            pppppppuVar3[5] = (undefined4 ******)((int)pppppppuVar3[5] + 1);
          }
          puVar31 = puVar31 + 4;
        } while (puVar31 != puVar8);
      }
      local_84 = 0;
      local_8c = (undefined4 *******)0x0;
      local_88 = (undefined4 *******)0x0;
      FUN_0022f648(pppppppuVar11[3],pppppppuVar11 + 4,pppppppuVar3[3],pppppppuVar3 + 4,&local_8c,
                   local_40);
      pppppppuVar3 = local_88;
      pppppppuVar11 = local_8c;
      if (local_8c != local_88) {
        FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                     "Button overrides must not map to other overrides\' original buttons.");
      }
      if (local_8c != (undefined4 *******)0x0) {
        local_88 = local_8c;
        __wrap__ZdlPv();
      }
      if (pppppppuVar11 != pppppppuVar3) goto LAB_0022f040;
    }
    piVar26 = *(int **)(pbVar22 + 0x3c);
    if (piVar26 == (int *)0x0) {
      iVar21 = 0;
      bVar32 = true;
      iVar27 = local_80;
      piVar24 = local_78;
    }
    else {
      do {
        puVar7 = (undefined4 *)piVar26[3];
        puVar30 = (undefined4 *)piVar26[4];
        local_88 = (undefined4 *******)0x0;
        local_84 = 0;
        local_8c = &local_88;
        if (puVar7 != puVar30) {
          piVar24 = piVar26 + 2;
          do {
            if ((uint)puVar7[2] < 2) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                           "Button combinations must have at least two source buttons.");
LAB_0022f038:
              FUN_0022f7c4(&local_8c,local_88);
              goto LAB_0022f040;
            }
            pppppppuVar11 = (undefined4 *******)FUN_0022f7f2(&local_8c,puVar7);
            if (&local_88 != (undefined4 ********)pppppppuVar11) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                           "Button combinations must not have the same set of source buttons.");
              goto LAB_0022f038;
            }
            FUN_0022f91a(local_40,&local_8c,puVar7,puVar7);
            piVar15 = (int *)*puVar7;
            while (local_44 = piVar24, piVar15 != puVar7 + 1) {
              uVar6 = piVar15[4];
              FUN_0022f476(local_40,&local_80,piVar24,&DAT_000d9b2d,&local_44,auStack_48);
              piVar12 = (int *)(local_40[0] + 0x10);
              piVar14 = (int *)*piVar12;
              piVar20 = piVar12;
              piVar19 = piVar12;
              if (piVar14 != (int *)0x0) {
                do {
                  piVar17 = piVar14;
                  if ((uint)piVar14[4] < uVar6) {
                    piVar17 = piVar14 + 1;
                  }
                  if ((uint)piVar14[4] >= uVar6) {
                    piVar19 = piVar14;
                  }
                  piVar14 = (int *)*piVar17;
                } while ((int *)*piVar17 != (int *)0x0);
                if ((piVar19 != piVar12) && (piVar20 = piVar19, uVar6 < (uint)piVar19[4])) {
                  piVar20 = piVar12;
                }
              }
              local_44 = piVar24;
              FUN_0022f476(local_40,&local_80,piVar24,&DAT_000d9b2d,&local_44,auStack_48);
              if (piVar20 != (int *)(local_40[0] + 0x10)) {
                FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                             "Button overrides must not map to button combination sources.");
                goto LAB_0022f038;
              }
              piVar12 = (int *)piVar15[1];
              if ((int *)piVar15[1] == (int *)0x0) {
                piVar12 = piVar15 + 2;
                bVar32 = *(int **)*piVar12 != piVar15;
                piVar15 = (int *)*piVar12;
                if (bVar32) {
                  do {
                    iVar21 = *piVar12;
                    piVar12 = (int *)(iVar21 + 8);
                    piVar15 = (int *)*piVar12;
                  } while (*piVar15 != iVar21);
                }
              }
              else {
                do {
                  piVar15 = piVar12;
                  piVar12 = (int *)*piVar15;
                } while ((int *)*piVar15 != (int *)0x0);
              }
            }
            FUN_0022f476(local_40,&local_68,piVar24,&DAT_000d9b2d,&local_44,auStack_48);
            piVar15 = (int *)(local_40[0] + 0x10);
            piVar12 = piVar15;
            if ((int *)*piVar15 != (int *)0x0) {
              uVar6 = puVar7[3];
              piVar14 = (int *)*piVar15;
              piVar20 = piVar15;
              do {
                piVar19 = piVar14;
                if ((uint)piVar14[4] < uVar6) {
                  piVar19 = piVar14 + 1;
                }
                if ((uint)piVar14[4] >= uVar6) {
                  piVar20 = piVar14;
                }
                piVar14 = (int *)*piVar19;
              } while ((int *)*piVar19 != (int *)0x0);
              if ((piVar20 != piVar15) && (piVar12 = piVar20, uVar6 < (uint)piVar20[4])) {
                piVar12 = piVar15;
              }
            }
            local_44 = piVar24;
            FUN_0022f476(local_40,&local_68,piVar24,&DAT_000d9b2d,&local_44,auStack_48);
            if (piVar12 != (int *)(local_40[0] + 0x10)) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
                           "Button combinations must not map to button overrides\' original buttons."
                          );
              goto LAB_0022f038;
            }
            puVar7 = puVar7 + 4;
          } while (puVar7 != puVar30);
        }
        FUN_0022f7c4(&local_8c,local_88);
        piVar26 = (int *)*piVar26;
        iVar21 = 0;
        bVar32 = true;
        iVar27 = local_80;
        piVar24 = local_78;
      } while (piVar26 != (int *)0x0);
    }
    goto joined_r0x0022f014;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/Common/Shaka/cpp/Config/Config.cpp",
               "Interaction modes must not have an empty name.");
LAB_0022f124:
  iVar21 = 1;
  goto LAB_0022f126;
LAB_0022f040:
  iVar21 = 1;
  bVar32 = false;
  iVar27 = local_80;
  piVar24 = local_78;
joined_r0x0022f014:
  while (piVar24 != (int *)0x0) {
    piVar26 = (int *)*piVar24;
    local_80 = iVar27;
    FUN_001a4f26(piVar24 + 3,piVar24[4]);
    __wrap__ZdlPv(piVar24);
    iVar27 = local_80;
    piVar24 = piVar26;
  }
  local_80 = 0;
  iVar2 = local_68;
  piVar24 = local_60;
  if (iVar27 != 0) {
    __wrap__ZdlPv();
    iVar2 = local_68;
    piVar24 = local_60;
  }
  while (piVar24 != (int *)0x0) {
    iVar27 = *piVar24;
    local_68 = iVar2;
    FUN_001a4f26(piVar24 + 3,piVar24[4]);
    __wrap__ZdlPv(piVar24);
    iVar2 = local_68;
    piVar24 = (int *)iVar27;
  }
  local_68 = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  if (!bVar32) goto LAB_0022f126;
  pbVar22 = pbVar22 + 0x48;
  if (pbVar22 == pbVar5) {
    iVar21 = 2;
LAB_0022f126:
    FUN_0022f248(&local_54,local_50);
    return iVar21 == 2;
  }
  goto LAB_0022ec28;
}


// ==== 0037c084  FUN_0037c084  size=118

undefined4 * FUN_0037c084(undefined4 *param_1,int param_2)

{
  if (param_2 < 0x342862f1) {
    if (param_2 == -0x1304d6f7) {
      *param_1 = 1;
      return param_1;
    }
    if (param_2 == 0x6841745) {
      *param_1 = 4;
      return param_1;
    }
  }
  else {
    if (param_2 == 0x342862f1) {
      *param_1 = 3;
      return param_1;
    }
    if (param_2 == 0x56bcd23f) {
      *param_1 = 2;
      return param_1;
    }
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Configuration/DeviceProperties.cpp",
               "Unknown product %ld. Falling back to safe defaults.");
  *param_1 = 0;
  return param_1;
}


// ==== 002665e0  FUN_002665e0  size=78

int * FUN_002665e0(float param_1,int *param_2,int param_3,float param_4)

{
  int iVar1;
  
  param_2[2] = (int)param_4;
  *param_2 = param_3;
  param_2[1] = param_3 * 0x168;
  std::__ndk1::to_string(param_1);
  if ((*(byte *)(param_2 + 3) & 1) == 0) {
    iVar1 = (int)param_2 + 0xd;
  }
  else {
    iVar1 = param_2[5];
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/DisplayMetrics.cpp","%ld %ld %f %s",*param_2,
               param_2[1],(double)param_4,iVar1);
  return param_2;
}


// ==== 002bb9e2  FUN_002bb9e2  size=78

void FUN_002bb9e2(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(iVar1 + 8);
  iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,"first_time_nux_allow_guardian",1);
  if (iVar3 == 0) {
    FUN_00381800(iVar1,"first_time_nux_allow_guardian");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "first_time_nux_allow_guardian",iVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002bb9e8  FUN_002bb9e8  size=78

void FUN_002bb9e8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(iVar1 + 8);
  iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,"first_time_nux_complete",1);
  if (iVar3 == 0) {
    FUN_00381800(iVar1,"first_time_nux_complete");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "first_time_nux_complete",iVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002bc090  FUN_002bc090  size=46

void FUN_002bc090(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (*(char *)(param_4 + 1) == '\0') {
    FUN_002bb9e2(param_3);
    FUN_002bb9e8(param_3);
  }
  FUN_002bb9f4(param_3,param_2,1,0,"Device Standup NUX");
  return;
}


// ==== 002d8c7e  FUN_002d8c7e  size=94

void FUN_002d8c7e(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x12e8) + 8);
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,"passthrough_on_demand_enabled",param_2 != 0.0);
  if (iVar2 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).SystemPreferences::SetPassthroughOnDemandEnabled. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x3ef);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 002d9774  FUN_002d9774  size=82

void FUN_002d9774(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x12e8);
  piVar2 = *(int **)(iVar1 + 8);
  iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,"passthrough_button_user_transition",1);
  if (iVar3 == 0) {
    FUN_00381800(iVar1,"passthrough_button_user_transition");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "passthrough_button_user_transition",iVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0037e680  FUN_0037e680  size=10612

void FUN_0037e680(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  id *piVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  code *pcVar11;
  char cVar12;
  byte *pbVar13;
  locale *this;
  bool bVar14;
  uint uVar15;
  uint *puVar16;
  int *local_12b4;
  int *local_12b0;
  int *local_12ac;
  uint local_12a8;
  uint uStack_12a4;
  uint local_12a0;
  byte *local_1298;
  uint uStack_1294;
  uint *local_1290;
  code *local_128c;
  int *local_1288;
  int local_1284;
  char *local_1280;
  code *local_127c;
  undefined **local_1278;
  undefined4 *local_1274;
  char **local_1270;
  undefined ***local_1268;
  undefined4 local_1260;
  undefined4 local_125c;
  char *local_1258;
  undefined **local_1250;
  undefined4 *local_124c;
  undefined ***local_1240;
  undefined4 local_1238;
  undefined4 local_1234;
  char *local_1230;
  undefined **local_1228;
  undefined4 *local_1224;
  undefined ***local_1218;
  undefined4 local_1210;
  undefined4 uStack_120c;
  char *local_1208;
  undefined **local_1200;
  undefined4 *local_11fc;
  undefined ***local_11f0;
  undefined4 local_11e8;
  undefined4 local_11e4;
  char *local_11e0;
  undefined **local_11d8;
  undefined4 *local_11d4;
  undefined ***local_11c8;
  undefined4 local_11c0;
  undefined4 uStack_11bc;
  char *local_11b8;
  undefined **local_11b0;
  undefined4 *local_11ac;
  undefined ***local_11a0;
  undefined4 local_1198;
  undefined4 local_1194;
  char *local_1190;
  undefined **local_1188;
  undefined4 *local_1184;
  undefined ***local_1178;
  undefined4 local_1170;
  undefined4 local_116c;
  char *local_1168;
  undefined **local_1160;
  undefined4 *local_115c;
  undefined ***local_1150;
  undefined4 local_1148;
  undefined4 local_1144;
  char *local_1140;
  undefined **local_1138;
  undefined4 *local_1134;
  undefined ***local_1128;
  undefined4 local_1120;
  undefined4 local_111c;
  char *local_1118;
  undefined **local_1110;
  undefined4 *local_110c;
  undefined ***local_1100;
  undefined4 local_10f8;
  undefined4 uStack_10f4;
  char *local_10f0;
  undefined **local_10e8;
  undefined4 *local_10e4;
  undefined ***local_10d8;
  undefined4 local_10d0;
  undefined4 local_10cc;
  char *local_10c8;
  undefined **local_10c0;
  undefined4 *local_10bc;
  undefined ***local_10b0;
  undefined4 local_10a8;
  undefined4 local_10a4;
  char *local_10a0;
  undefined **local_1098;
  undefined4 *local_1094;
  undefined ***local_1088;
  undefined4 local_1080;
  undefined4 uStack_107c;
  char *local_1078;
  undefined **local_1070;
  undefined4 *local_106c;
  undefined ***local_1060;
  undefined4 local_1058;
  undefined4 local_1054;
  char *local_1050;
  undefined **local_1048;
  undefined4 *local_1044;
  undefined ***local_1038;
  undefined4 local_1030;
  undefined4 local_102c;
  char *local_1028;
  undefined **local_1020;
  undefined4 *local_101c;
  undefined ***local_1010;
  undefined4 local_1008;
  undefined4 local_1004;
  char *local_1000;
  undefined **local_ff8;
  undefined4 *local_ff4;
  undefined ***local_fe8;
  undefined4 local_fe0;
  undefined4 local_fdc;
  char *local_fd8;
  undefined **local_fd0;
  undefined4 *local_fcc;
  undefined ***local_fc0;
  undefined4 local_fb8;
  undefined4 uStack_fb4;
  char *local_fb0;
  undefined **local_fa8;
  undefined4 *local_fa4;
  undefined ***local_f98;
  undefined4 local_f90;
  undefined4 local_f8c;
  char *local_f88;
  undefined **local_f80;
  undefined4 *local_f7c;
  undefined ***local_f70;
  undefined4 local_f68;
  undefined4 uStack_f64;
  char *local_f60;
  undefined **local_f58;
  undefined4 *local_f54;
  undefined ***local_f48;
  undefined4 local_f40;
  undefined4 local_f3c;
  char *local_f38;
  undefined **local_f30;
  undefined4 *local_f2c;
  undefined ***local_f20;
  undefined4 local_f18;
  undefined4 uStack_f14;
  char *local_f10;
  undefined **local_f08;
  undefined4 *local_f04;
  undefined ***local_ef8;
  undefined4 local_ef0;
  undefined4 local_eec;
  char *local_ee8;
  undefined **local_ee0;
  undefined4 *local_edc;
  undefined ***local_ed0;
  undefined4 local_ec8;
  undefined4 local_ec4;
  char *local_ec0;
  undefined **local_eb8;
  undefined4 *local_eb4;
  undefined ***local_ea8;
  undefined4 local_ea0;
  undefined4 local_e9c;
  char *local_e98;
  undefined **local_e90;
  undefined4 *local_e8c;
  undefined ***local_e80;
  undefined4 local_e78;
  undefined4 local_e74;
  char *local_e70;
  undefined **local_e68;
  undefined4 *local_e64;
  undefined ***local_e58;
  undefined4 local_e50;
  undefined4 local_e4c;
  char *local_e48;
  undefined **local_e40;
  undefined4 *local_e3c;
  undefined ***local_e30;
  undefined4 local_e28;
  undefined4 local_e24;
  char *local_e20;
  undefined **local_e18;
  undefined4 *local_e14;
  undefined ***local_e08;
  undefined4 local_e00;
  undefined4 local_dfc;
  char *local_df8;
  undefined **local_df0;
  undefined4 *local_dec;
  undefined ***local_de0;
  undefined4 local_dd8;
  undefined4 local_dd4;
  char *local_dd0;
  undefined **local_dc8;
  undefined4 *local_dc4;
  undefined ***local_db8;
  undefined4 local_db0;
  undefined4 local_dac;
  char *local_da8;
  undefined **local_da0;
  undefined4 *local_d9c;
  undefined ***local_d90;
  undefined4 local_d88;
  undefined4 local_d84;
  char *local_d80;
  undefined **local_d78;
  undefined4 *local_d74;
  undefined ***local_d68;
  undefined4 local_d60;
  undefined4 local_d5c;
  char *local_d58;
  undefined **local_d50;
  undefined4 *local_d4c;
  undefined ***local_d40;
  undefined4 local_d38;
  undefined4 local_d34;
  char *local_d30;
  undefined **local_d28;
  undefined4 *local_d24;
  undefined ***local_d18;
  undefined4 local_d10;
  undefined4 local_d0c;
  char *local_d08;
  undefined **local_d00;
  undefined4 *local_cfc;
  undefined ***local_cf0;
  undefined4 local_ce8;
  undefined4 local_ce4;
  char *local_ce0;
  undefined **local_cd8;
  undefined4 *local_cd4;
  undefined ***local_cc8;
  undefined4 local_cc0;
  undefined4 local_cbc;
  char *local_cb8;
  undefined **local_cb0;
  undefined4 *local_cac;
  undefined ***local_ca0;
  undefined4 local_c98;
  undefined4 local_c94;
  char *local_c90;
  undefined **local_c88;
  undefined4 *local_c84;
  undefined ***local_c78;
  undefined4 local_c70;
  undefined4 local_c6c;
  char *local_c68;
  undefined **local_c60;
  undefined4 *local_c5c;
  undefined ***local_c50;
  undefined4 local_c48;
  undefined4 local_c44;
  char *local_c40;
  undefined **local_c38;
  undefined4 *local_c34;
  undefined ***local_c28;
  undefined4 local_c20;
  undefined4 local_c1c;
  char *local_c18;
  undefined **local_c10;
  undefined4 *local_c0c;
  undefined ***local_c00;
  undefined4 local_bf8;
  undefined4 local_bf4;
  char *local_bf0;
  undefined **local_be8;
  undefined4 *local_be4;
  undefined ***local_bd8;
  undefined4 local_bd0;
  undefined4 local_bcc;
  char *local_bc8;
  undefined **local_bc0;
  undefined4 *local_bbc;
  undefined ***local_bb0;
  undefined4 local_ba8;
  undefined4 local_ba4;
  char *local_ba0;
  undefined **local_b98;
  undefined4 *local_b94;
  undefined ***local_b88;
  undefined4 local_b80;
  undefined4 local_b7c;
  char *local_b78;
  undefined **local_b70;
  undefined4 *local_b6c;
  undefined ***local_b60;
  undefined4 local_b58;
  undefined4 local_b54;
  char *local_b50;
  undefined **local_b48;
  undefined4 *local_b44;
  undefined ***local_b38;
  undefined4 local_b30;
  undefined4 local_b2c;
  char *local_b28;
  undefined **local_b20;
  undefined4 *local_b1c;
  undefined ***local_b10;
  undefined4 local_b08;
  undefined4 local_b04;
  char *local_b00;
  undefined **local_af8;
  undefined4 *local_af4;
  undefined ***local_ae8;
  undefined4 local_ae0;
  undefined4 local_adc;
  char *local_ad8;
  undefined **local_ad0;
  undefined4 *local_acc;
  undefined ***local_ac0;
  undefined4 local_ab8;
  undefined4 local_ab4;
  char *local_ab0;
  undefined **local_aa8;
  undefined4 *local_aa4;
  undefined ***local_a98;
  undefined4 local_a90;
  undefined4 local_a8c;
  char *local_a88;
  undefined **local_a80;
  undefined4 *local_a7c;
  undefined ***local_a70;
  undefined4 local_a68;
  undefined4 local_a64;
  char *local_a60;
  undefined **local_a58;
  undefined4 *local_a54;
  undefined ***local_a48;
  undefined4 local_a40;
  undefined4 local_a3c;
  char *local_a38;
  undefined **local_a30;
  undefined4 *local_a2c;
  undefined ***local_a20;
  undefined4 local_a18;
  undefined4 local_a14;
  char *local_a10;
  undefined **local_a08;
  undefined4 *local_a04;
  undefined ***local_9f8;
  undefined4 local_9f0;
  undefined4 local_9ec;
  char *local_9e8;
  undefined **local_9e0;
  undefined4 *local_9dc;
  undefined ***local_9d0;
  undefined4 local_9c8;
  undefined4 local_9c4;
  char *local_9c0;
  undefined **local_9b8;
  undefined4 *local_9b4;
  undefined ***local_9a8;
  undefined4 local_9a0;
  undefined4 local_99c;
  char *local_998;
  undefined **local_990;
  undefined4 *local_98c;
  undefined ***local_980;
  undefined4 local_978;
  undefined4 local_974;
  char *local_970;
  undefined **local_968;
  undefined4 *local_964;
  undefined ***local_958;
  undefined4 local_950;
  undefined4 local_94c;
  char *local_948;
  undefined **local_940;
  undefined4 *local_93c;
  undefined ***local_930;
  undefined4 local_928;
  undefined4 local_924;
  char *local_920;
  undefined **local_918;
  undefined4 *local_914;
  undefined ***local_908;
  undefined4 local_900;
  undefined4 local_8fc;
  char *local_8f8;
  undefined **local_8f0;
  undefined4 *local_8ec;
  undefined ***local_8e0;
  undefined4 local_8d8;
  undefined4 local_8d4;
  char *local_8d0;
  undefined **local_8c8;
  undefined4 *local_8c4;
  undefined ***local_8b8;
  undefined4 local_8b0;
  undefined4 local_8ac;
  char *local_8a8;
  undefined **local_8a0;
  undefined4 *local_89c;
  undefined ***local_890;
  undefined4 local_888;
  undefined4 local_884;
  char *local_880;
  undefined **local_878;
  undefined4 *local_874;
  undefined ***local_868;
  undefined4 local_860;
  undefined4 local_85c;
  char *local_858;
  undefined **local_850;
  undefined4 *local_84c;
  undefined ***local_840;
  undefined4 local_838;
  undefined4 local_834;
  char *local_830;
  undefined **local_828;
  undefined4 *local_824;
  undefined ***local_818;
  undefined4 local_810;
  undefined4 local_80c;
  char *local_808;
  undefined **local_800;
  undefined4 *local_7fc;
  undefined ***local_7f0;
  undefined4 local_7e8;
  undefined4 local_7e4;
  char *local_7e0;
  undefined **local_7d8;
  undefined4 *local_7d4;
  undefined ***local_7c8;
  undefined4 local_7c0;
  undefined4 local_7bc;
  char *local_7b8;
  undefined **local_7b0;
  undefined4 *local_7ac;
  undefined ***local_7a0;
  undefined4 local_798;
  undefined4 local_794;
  char *local_790;
  undefined **local_788;
  undefined4 *local_784;
  undefined ***local_778;
  undefined4 local_770;
  undefined4 local_76c;
  char *local_768;
  undefined **local_760;
  undefined4 *local_75c;
  undefined ***local_750;
  undefined4 local_748;
  undefined4 local_744;
  char *local_740;
  undefined **local_738;
  undefined4 *local_734;
  undefined ***local_728;
  undefined4 local_720;
  undefined4 local_71c;
  char *local_718;
  undefined **local_710;
  undefined4 *local_70c;
  undefined ***local_700;
  undefined4 local_6f8;
  undefined4 local_6f4;
  char *local_6f0;
  undefined **local_6e8;
  undefined4 *local_6e4;
  undefined ***local_6d8;
  undefined4 local_6d0;
  undefined4 local_6cc;
  char *local_6c8;
  undefined **local_6c0;
  undefined4 *local_6bc;
  undefined ***local_6b0;
  undefined4 local_6a8;
  undefined4 local_6a4;
  char *local_6a0;
  undefined **local_698;
  undefined4 *local_694;
  undefined ***local_688;
  undefined4 local_680;
  undefined4 local_67c;
  char *local_678;
  undefined **local_670;
  undefined4 *local_66c;
  undefined ***local_660;
  undefined4 local_658;
  undefined4 local_654;
  char *local_650;
  undefined **local_648;
  undefined4 *local_644;
  undefined ***local_638;
  undefined4 local_630;
  undefined4 local_62c;
  char *local_628;
  undefined **local_620;
  undefined4 *local_61c;
  undefined ***local_610;
  undefined4 local_608;
  undefined4 local_604;
  char *local_600;
  undefined **local_5f8;
  undefined4 *local_5f4;
  undefined ***local_5e8;
  undefined4 local_5e0;
  undefined4 local_5dc;
  char *local_5d8;
  undefined **local_5d0;
  undefined4 *local_5cc;
  undefined ***local_5c0;
  undefined4 local_5b8;
  undefined4 local_5b4;
  char *local_5b0;
  undefined **local_5a8;
  undefined4 *local_5a4;
  undefined ***local_598;
  undefined4 local_590;
  undefined4 local_58c;
  char *local_588;
  undefined **local_580;
  undefined4 *local_57c;
  undefined ***local_570;
  undefined4 local_568;
  undefined4 local_564;
  char *local_560;
  undefined **local_558;
  undefined4 *local_554;
  undefined ***local_548;
  undefined4 local_540;
  undefined4 local_53c;
  char *local_538;
  undefined **local_530;
  undefined4 *local_52c;
  undefined ***local_520;
  undefined4 local_518;
  undefined4 local_514;
  char *local_510;
  undefined **local_508;
  undefined4 *local_504;
  undefined ***local_4f8;
  undefined4 local_4f0;
  undefined4 local_4ec;
  char *local_4e8;
  undefined **local_4e0;
  undefined4 *local_4dc;
  undefined ***local_4d0;
  undefined4 local_4c8;
  undefined4 local_4c4;
  char *local_4c0;
  undefined **local_4b8;
  undefined4 *local_4b4;
  undefined ***local_4a8;
  undefined4 local_4a0;
  undefined4 local_49c;
  char *local_498;
  undefined **local_490;
  undefined4 *local_48c;
  undefined ***local_480;
  undefined4 local_478;
  undefined4 local_474;
  char *local_470;
  undefined **local_468;
  undefined4 *local_464;
  undefined ***local_458;
  undefined4 local_450;
  undefined4 local_44c;
  char *local_448;
  undefined **local_440;
  undefined4 *local_43c;
  undefined ***local_430;
  undefined4 local_428;
  undefined4 local_424;
  char *local_420;
  undefined **local_418;
  undefined4 *local_414;
  undefined ***local_408;
  undefined4 local_400;
  undefined4 local_3fc;
  char *local_3f8;
  undefined **local_3f0;
  undefined4 *local_3ec;
  undefined ***local_3e0;
  undefined4 local_3d8;
  undefined4 local_3d4;
  char *local_3d0;
  undefined **local_3c8;
  undefined4 *local_3c4;
  undefined ***local_3b8;
  undefined4 local_3b0;
  undefined4 local_3ac;
  char *local_3a8;
  undefined **local_3a0;
  undefined4 *local_39c;
  undefined ***local_390;
  undefined4 local_388;
  undefined4 local_384;
  char *local_380;
  undefined **local_378;
  undefined4 *local_374;
  undefined ***local_368;
  undefined4 local_360;
  undefined4 local_35c;
  char *local_358;
  undefined **local_350;
  undefined4 *local_34c;
  undefined ***local_340;
  undefined4 local_338;
  undefined4 local_334;
  char *local_330;
  undefined **local_328;
  undefined4 *local_324;
  undefined ***local_318;
  undefined4 local_310;
  undefined4 local_30c;
  char *local_308;
  undefined **local_300;
  undefined4 *local_2fc;
  undefined ***local_2f0;
  undefined4 local_2e8;
  undefined4 local_2e4;
  char *local_2e0;
  undefined **local_2d8;
  undefined4 *local_2d4;
  undefined ***local_2c8;
  undefined4 local_2c0;
  undefined4 local_2bc;
  char *local_2b8;
  undefined **local_2b0;
  undefined4 *local_2ac;
  undefined ***local_2a0;
  undefined4 local_298;
  undefined4 local_294;
  char *local_290;
  undefined **local_288;
  undefined4 *puStack_284;
  undefined ***local_278;
  undefined4 local_270;
  undefined4 uStack_26c;
  char *local_268;
  undefined **local_260;
  undefined4 *puStack_25c;
  undefined ***local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  char *local_240;
  undefined **local_238;
  undefined4 *puStack_234;
  undefined ***local_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  char *local_218;
  undefined **local_210;
  undefined4 *puStack_20c;
  undefined ***local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  char *local_1f0;
  undefined **local_1e8;
  undefined4 *puStack_1e4;
  undefined ***local_1d8;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  char *local_1c8;
  undefined **local_1c0;
  undefined4 *puStack_1bc;
  undefined ***local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  char *local_1a0;
  undefined **local_198;
  undefined4 *puStack_194;
  undefined ***local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  char *local_178;
  undefined **local_170;
  undefined4 *puStack_16c;
  undefined ***local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  char *local_150;
  undefined **local_148;
  undefined4 *puStack_144;
  undefined ***local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  char *local_128;
  undefined **local_120;
  undefined4 *puStack_11c;
  undefined ***local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  char *local_100;
  undefined **local_f8;
  undefined4 *puStack_f4;
  undefined ***local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  char *local_d8;
  undefined **local_d0;
  undefined4 *puStack_cc;
  undefined ***local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined **local_a8;
  undefined4 *puStack_a4;
  undefined ***local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  char *local_88;
  undefined **local_80;
  undefined4 *puStack_7c;
  undefined ***local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  char *local_60;
  undefined **local_58;
  undefined4 *puStack_54;
  undefined ***local_48;
  undefined1 auStack_40 [4];
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  *param_1 = &PTR_FUN_003827ec_1_0058a914;
  param_1[1] = 0;
  param_1[2] = *param_2;
  iVar8 = param_2[1];
  param_1[3] = iVar8;
  if (iVar8 != 0) {
    piVar9 = (int *)(iVar8 + 4);
    do {
      ExclusiveAccess(piVar9);
      bVar14 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar14);
    *piVar9 = *piVar9 + 1;
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[9] = 3;
  param_1[10] = 5;
  this = (locale *)(param_1 + 0x20);
  param_1[0x11] = 0;
  param_1[0x12] = uVar4;
  param_1[0x13] = uVar1;
  param_1[0x14] = uVar2;
  *(undefined8 *)(param_1 + 0xc) = 5;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0;
  param_1[4] = 0;
  param_1[5] = uVar4;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[0x10] = 0xffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = uVar4;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[8] = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x1a] = uVar4;
  param_1[0x1b] = uVar1;
  param_1[0x1c] = uVar2;
  std::__ndk1::locale::locale(this);
  uVar4 = std::__ndk1::locale::use_facet((id *)this);
  param_1[0x21] = uVar4;
  uVar4 = std::__ndk1::locale::use_facet((id *)this);
  param_1[0x22] = uVar4;
  param_1[0x23] = 0;
  param_1[0x24] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x25] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x26] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x26] = 0;
  param_1[0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = (id *)std::__ndk1::locale::locale((locale *)(param_1 + 0x2a));
  uVar4 = std::__ndk1::locale::use_facet(piVar5);
  param_1[0x2b] = uVar4;
  uVar4 = std::__ndk1::locale::use_facet((id *)(param_1 + 0x2a));
  param_1[0x2c] = uVar4;
  FUN_0057a3f4(param_1 + 0x2d,0xa6);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)((int)param_1 + 0x19d) = 0;
  *(undefined4 *)((int)param_1 + 0x15d) = 0;
  *(undefined4 *)((int)param_1 + 0x161) = uVar4;
  *(undefined4 *)((int)param_1 + 0x165) = uVar1;
  *(undefined4 *)((int)param_1 + 0x169) = uVar2;
  *(undefined4 *)((int)param_1 + 0x16d) = 0;
  *(undefined4 *)((int)param_1 + 0x171) = uVar4;
  *(undefined4 *)((int)param_1 + 0x175) = uVar1;
  *(undefined4 *)((int)param_1 + 0x179) = uVar2;
  *(undefined4 *)((int)param_1 + 0x17d) = 0;
  *(undefined4 *)((int)param_1 + 0x181) = uVar4;
  *(undefined4 *)((int)param_1 + 0x185) = uVar1;
  *(undefined4 *)((int)param_1 + 0x189) = uVar2;
  *(undefined4 *)((int)param_1 + 0x18d) = 0;
  *(undefined4 *)((int)param_1 + 0x191) = uVar4;
  *(undefined4 *)((int)param_1 + 0x195) = uVar1;
  *(undefined4 *)((int)param_1 + 0x199) = uVar2;
  param_1[0x68] = 0;
  param_1[0x69] = uVar4;
  param_1[0x6a] = uVar1;
  param_1[0x6b] = uVar2;
  param_1[0x6c] = 0;
  param_1[0x6d] = uVar4;
  param_1[0x6e] = uVar1;
  param_1[0x6f] = uVar2;
  *(undefined1 *)(param_1 + 0x57) = 1;
  *(undefined2 *)((int)param_1 + 0x15a) = 0x101;
  param_1[0x70] = 0;
  local_1280 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_1280,"airlink_enabled",0x10);
  local_1268 = &local_1278;
  local_1284 = 0xf;
  local_1288 = (int *)0x11;
  local_1278 = &PTR_FUN_0019220e_1_0058a944;
  local_1274 = param_1;
  local_1258 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1258,"quest_link_enabled",0x13);
  local_1240 = &local_1250;
  local_125c = 0x12;
  local_1260 = 0x21;
  local_1250 = &PTR_FUN_0019220e_1_0058a98c;
  local_124c = param_1;
  local_1230 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1230,"automation_ignore_app_upgrade_checks",0x25);
  local_1218 = &local_1228;
  local_1234 = 0x24;
  local_1238 = 0x31;
  local_1228 = &PTR_FUN_0019220e_1_0058a9cc;
  local_1224 = param_1;
  local_1208 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1208,"automation_ignore_all_launch_checks",0x24);
  local_11f0 = &local_1200;
  local_1210 = 0x31;
  uStack_120c = 0x23;
  local_1200 = &PTR_FUN_0019220e_1_0058aa0c;
  local_11fc = param_1;
  local_11e0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_11e0,"seen_stationary_guardian_update_nux",0x24);
  local_11c8 = &local_11d8;
  local_11e4 = 0x23;
  local_11e8 = 0x31;
  local_11d8 = &PTR_FUN_0019220e_1_0058aa4c;
  local_11d4 = param_1;
  local_11b8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_11b8,"continued_education_seen_recenter_education",0x2c);
  local_11a0 = &local_11b0;
  local_11c0 = 0x31;
  uStack_11bc = 0x2b;
  local_11b0 = &PTR_FUN_0019220e_1_0058aa8c;
  local_11ac = param_1;
  local_1190 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1190,"continued_education_seen_show_taskbar_count",0x2c);
  local_1178 = &local_1188;
  local_1194 = 0x2b;
  local_1198 = 0x31;
  local_1188 = &PTR_FUN_0019220e_1_0058aacc;
  local_1184 = param_1;
  local_1168 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1168,"controller_emulation_mode",0x1a);
  local_1150 = &local_1160;
  local_116c = 0x19;
  local_1170 = 0x21;
  local_1160 = &PTR_FUN_0019220e_1_0058ab0c;
  local_115c = param_1;
  local_1140 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1140,"debug_allow_override_pixel_density",0x23);
  local_1128 = &local_1138;
  local_1144 = 0x22;
  local_1148 = 0x31;
  local_1138 = &PTR_FUN_0019220e_1_0058ab4c;
  local_1134 = param_1;
  local_1118 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1118,"debug_automation_view_ids",0x1a);
  local_1100 = &local_1110;
  local_111c = 0x19;
  local_1120 = 0x21;
  local_1110 = &PTR_FUN_0019220e_1_0058ab8c;
  local_110c = param_1;
  local_10f0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_10f0,"debug_disable_ipc_security",0x1b);
  local_10d8 = &local_10e8;
  local_10f8 = 0x21;
  uStack_10f4 = 0x1a;
  local_10e8 = &PTR_FUN_0019220e_1_0058abcc;
  local_10e4 = param_1;
  local_10c8 = (char *)__wrap__Znwj(0x30);
  local_10b0 = &local_10c0;
  builtin_strncpy(local_10c8,"debug_force_display_refresh_rate",0x21);
  local_10cc = 0x20;
  local_10d0 = 0x31;
  local_10c0 = &PTR_FUN_0019220e_1_0058ac0c;
  local_10bc = param_1;
  local_10a0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_10a0,"debug_force_suggested_media_fps",0x20);
  local_1088 = &local_1098;
  local_10a4 = 0x1f;
  local_10a8 = 0x21;
  local_1098 = &PTR_FUN_0019220e_1_0058ac4c;
  local_1094 = param_1;
  local_1078 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1078,"debug_ignore_device_mount_state",0x20);
  local_1060 = &local_1070;
  local_1080 = 0x21;
  uStack_107c = 0x1f;
  local_1070 = &PTR_FUN_0019220e_1_0058ac8c;
  local_106c = param_1;
  local_1050 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1050,"debug_ignore_environment_changes",0x21);
  local_1038 = &local_1048;
  local_1054 = 0x20;
  local_1058 = 0x31;
  local_1048 = &PTR_FUN_0019220e_1_0058accc;
  local_1044 = param_1;
  local_1028 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1028,"debug_ignore_layer_config_option_inhibit_capture",0x31);
  local_1010 = &local_1020;
  local_102c = 0x30;
  local_1030 = 0x41;
  local_1020 = &PTR_FUN_0019220e_1_0058ad0c;
  local_101c = param_1;
  local_1000 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1000,"debug_override_layer_config_option_zero_copy_tw",0x30);
  local_fe8 = &local_ff8;
  local_1004 = 0x2f;
  local_1008 = 0x31;
  local_ff8 = &PTR_FUN_0019220e_1_0058ad4c;
  local_ff4 = param_1;
  local_fd8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_fd8,"debug_input_rendering_mode",0x1b);
  local_fc0 = &local_fd0;
  local_fdc = 0x1a;
  local_fe0 = 0x21;
  local_fd0 = &PTR_FUN_0019220e_1_0058ad8c;
  local_fcc = param_1;
  local_fb0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_fb0,"debug_keyboard_remote_input",0x1c);
  local_f98 = &local_fa8;
  local_fb8 = 0x21;
  uStack_fb4 = 0x1b;
  local_fa8 = &PTR_FUN_0019220e_1_0058adcc;
  local_fa4 = param_1;
  local_f88 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f88,"debug_keyboard_tracking_on",0x1b);
  local_f70 = &local_f80;
  local_f8c = 0x1a;
  local_f90 = 0x21;
  local_f80 = &PTR_FUN_0019220e_1_0058ae0c;
  local_f7c = param_1;
  local_f60 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f60,"debug_keyboard_transcription",0x1d);
  local_f48 = &local_f58;
  local_f68 = 0x21;
  uStack_f64 = 0x1c;
  local_f58 = &PTR_FUN_0019220e_1_0058ae4c;
  local_f54 = param_1;
  local_f38 = (char *)__wrap__Znwj(0x20);
  local_f20 = &local_f30;
  builtin_strncpy(local_f38,"debug_keyboard_typeahead",0x19);
  local_f3c = 0x18;
  local_f40 = 0x21;
  local_f30 = &PTR_FUN_0019220e_1_0058ae8c;
  local_f2c = param_1;
  local_f10 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f10,"debug_keyboard_autocorrect",0x1b);
  local_ef8 = &local_f08;
  local_f18 = 0x21;
  uStack_f14 = 0x1a;
  local_f08 = &PTR_FUN_0019220e_1_0058aecc;
  local_f04 = param_1;
  local_ee8 = (char *)__wrap__Znwj(0x20);
  local_ed0 = &local_ee0;
  builtin_strncpy(local_ee8,"debug_keyboard_v3_layout",0x19);
  local_eec = 0x18;
  local_ef0 = 0x21;
  local_ee0 = &PTR_FUN_0019220e_1_0058af0c;
  local_edc = param_1;
  local_ec0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ec0,"debug_log_android_key_messages",0x1f);
  local_ea8 = &local_eb8;
  local_ec4 = 0x1e;
  local_ec8 = 0x21;
  local_eb8 = &PTR_FUN_0019220e_1_0058af4c;
  local_eb4 = param_1;
  local_e98 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e98,"debug_log_panel_to_shell_ipc",0x1d);
  local_e80 = &local_e90;
  local_e9c = 0x1c;
  local_ea0 = 0x21;
  local_e90 = &PTR_FUN_0019220e_1_0058af8c;
  local_e8c = param_1;
  local_e70 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e70,"debug_log_shell_to_panel_ipc",0x1d);
  local_e58 = &local_e68;
  local_e74 = 0x1c;
  local_e78 = 0x21;
  local_e68 = &PTR_FUN_0019220e_1_0058afcc;
  local_e64 = param_1;
  local_e48 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e48,"debug_log_shell_to_panel_ipc_filter",0x24);
  local_e30 = &local_e40;
  local_e4c = 0x23;
  local_e50 = 0x31;
  local_e40 = &PTR_FUN_0019220e_1_0058b00c;
  local_e3c = param_1;
  local_e20 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e20,"debug_log_panel_to_shell_ipc_filter",0x24);
  local_e08 = &local_e18;
  local_e24 = 0x23;
  local_e28 = 0x31;
  local_e18 = &PTR_FUN_0019220e_1_0058b04c;
  local_e14 = param_1;
  local_df8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_df8,"debug_log_surface_rendering_details",0x24);
  local_de0 = &local_df0;
  local_dfc = 0x23;
  local_e00 = 0x31;
  local_df0 = &PTR_FUN_0019220e_1_0058b08c;
  local_dec = param_1;
  local_dd0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_dd0,"debug_multiapp_enable_dragdrop",0x1f);
  local_db8 = &local_dc8;
  local_dd4 = 0x1e;
  local_dd8 = 0x21;
  local_dc8 = &PTR_FUN_0019220e_1_0058b0cc;
  local_dc4 = param_1;
  local_da8 = (char *)__wrap__Znwj(0x30);
  local_d90 = &local_da0;
  builtin_strncpy(local_da8,"debug_multiapp_persistent_session",0x22);
  local_dac = 0x21;
  local_db0 = 0x31;
  local_da0 = &PTR_FUN_0019220e_1_0058b10c;
  local_d9c = param_1;
  local_d80 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_d80,"debug_multi_task_experimental_mode",0x23);
  local_d68 = &local_d78;
  local_d84 = 0x22;
  local_d88 = 0x31;
  local_d78 = &PTR_FUN_0019220e_1_0058b14c;
  local_d74 = param_1;
  local_d58 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d58,"debug_override_display_density",0x1f);
  local_d40 = &local_d50;
  local_d5c = 0x1e;
  local_d60 = 0x21;
  local_d50 = &PTR_FUN_0019220e_1_0058b18c;
  local_d4c = param_1;
  local_d30 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d30,"debug_override_render_density",0x1e);
  local_d18 = &local_d28;
  local_d34 = 0x1d;
  local_d38 = 0x21;
  local_d28 = &PTR_FUN_0019220e_1_0058b1cc;
  local_d24 = param_1;
  local_d08 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d08,"debug_passthrough_hand_mask",0x1c);
  local_cf0 = &local_d00;
  local_d0c = 0x1b;
  local_d10 = 0x21;
  local_d00 = &PTR_FUN_0019220e_1_0058b20c;
  local_cfc = param_1;
  local_ce0 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_ce0,"debug_passthrough_hand_mask_override_fade_intensity",0x34);
  local_cc8 = &local_cd8;
  local_ce4 = 0x33;
  local_ce8 = 0x41;
  local_cd8 = &PTR_FUN_0019220e_1_0058b24c;
  local_cd4 = param_1;
  local_cb8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_cb8,"debug_passthrough_hand_mask_override_falloff",0x2d);
  local_ca0 = &local_cb0;
  local_cbc = 0x2c;
  local_cc0 = 0x31;
  local_cb0 = &PTR_FUN_0019220e_1_0058b28c;
  local_cac = param_1;
  local_c90 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_c90,"debug_passthrough_hand_mask_override_intensity",0x2f);
  local_c78 = &local_c88;
  local_c94 = 0x2e;
  local_c98 = 0x31;
  local_c88 = &PTR_FUN_0019220e_1_0058b2cc;
  local_c84 = param_1;
  local_c68 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_c68,"debug_hide_injected_views_this_frame",0x25);
  local_c50 = &local_c60;
  local_c6c = 0x24;
  local_c70 = 0x31;
  local_c60 = &PTR_FUN_0019220e_1_0058b30c;
  local_c5c = param_1;
  local_c40 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c40,"debug_render_show_panel_mips",0x1d);
  local_c28 = &local_c38;
  local_c44 = 0x1c;
  local_c48 = 0x21;
  local_c38 = &PTR_FUN_0019220e_1_0058b34c;
  local_c34 = param_1;
  local_c18 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c18,"debug_render_show_scene_mips",0x1d);
  local_c00 = &local_c10;
  local_c1c = 0x1c;
  local_c20 = 0x21;
  local_c10 = &PTR_FUN_0019220e_1_0058b38c;
  local_c0c = param_1;
  local_bf0 = (char *)__wrap__Znwj(0x30);
  local_bd8 = &local_be8;
  builtin_strncpy(local_bf0,"debug_launch_next_app_with_target",0x22);
  local_bf4 = 0x21;
  local_bf8 = 0x31;
  local_be8 = &PTR_FUN_0019220e_1_0058b3cc;
  local_be4 = param_1;
  local_bc8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_bc8,"debug_render_visualize_swaps",0x1d);
  local_bb0 = &local_bc0;
  local_bcc = 0x1c;
  local_bd0 = 0x21;
  local_bc0 = &PTR_FUN_0019220e_1_0058b40c;
  local_bbc = param_1;
  local_ba0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ba0,"debug_videosdk_debug_surface",0x1d);
  local_b88 = &local_b98;
  local_ba4 = 0x1c;
  local_ba8 = 0x21;
  local_b98 = &PTR_FUN_0019220e_1_0058b44c;
  local_b94 = param_1;
  local_b78 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_b78,"debug_force_floor_height_offset",0x20);
  local_b60 = &local_b70;
  local_b7c = 0x1f;
  local_b80 = 0x21;
  local_b70 = &PTR_FUN_0019220e_1_0058b48c;
  local_b6c = param_1;
  local_b50 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_b50,"debug_force_render_layers_as_surfaces",0x26);
  local_b38 = &local_b48;
  local_b54 = 0x25;
  local_b58 = 0x31;
  local_b48 = &PTR_FUN_0019220e_1_0058b4cc;
  local_b44 = param_1;
  local_b28 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_b28,"debug_force_shell_video_player_drm",0x23);
  local_b10 = &local_b20;
  local_b2c = 0x22;
  local_b30 = 0x31;
  local_b20 = &PTR_FUN_0019220e_1_0058b50c;
  local_b1c = param_1;
  local_b00 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_b00,"debug_select_color_profile",0x1b);
  local_ae8 = &local_af8;
  local_b04 = 0x1a;
  local_b08 = 0x21;
  local_af8 = &PTR_FUN_0019220e_1_0058b54c;
  local_af4 = param_1;
  local_ad8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_ad8,"debug_vrdesktop_enable_customization",0x25);
  local_ac0 = &local_ad0;
  local_adc = 0x24;
  local_ae0 = 0x31;
  local_ad0 = &PTR_FUN_0019220e_1_0058b58c;
  local_acc = param_1;
  local_ab0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ab0,"debug_vrdesktop_override_width",0x1f);
  local_a98 = &local_aa8;
  local_ab4 = 0x1e;
  local_ab8 = 0x21;
  local_aa8 = &PTR_FUN_0019220e_1_0058b5cc;
  local_aa4 = param_1;
  local_a88 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_a88,"debug_vrdesktop_override_height",0x20);
  local_a70 = &local_a80;
  local_a8c = 0x1f;
  local_a90 = 0x21;
  local_a80 = &PTR_FUN_0019220e_1_0058b60c;
  local_a7c = param_1;
  local_a60 = (char *)__wrap__Znwj(0x30);
  local_a48 = &local_a58;
  builtin_strncpy(local_a60,"debug_vrdesktop_override_density",0x21);
  local_a64 = 0x20;
  local_a68 = 0x31;
  local_a58 = &PTR_FUN_0019220e_1_0058b64c;
  local_a54 = param_1;
  local_a38 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_a38,"debug_vrdesktop_override_panel_shape",0x25);
  local_a20 = &local_a30;
  local_a3c = 0x24;
  local_a40 = 0x31;
  local_a30 = &PTR_FUN_0019220e_1_0058b68c;
  local_a2c = param_1;
  local_a10 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_a10,"debug_vrdesktop_override_panel_screenscale",0x2b);
  local_9f8 = &local_a08;
  local_a14 = 0x2a;
  local_a18 = 0x31;
  local_a08 = &PTR_FUN_0019220e_1_0058b6cc;
  local_a04 = param_1;
  local_9e8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_9e8,"debug_vrdesktop_enable_supersampling",0x25);
  local_9d0 = &local_9e0;
  local_9ec = 0x24;
  local_9f0 = 0x31;
  local_9e0 = &PTR_FUN_0019220e_1_0058b70c;
  local_9dc = param_1;
  local_9c0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_9c0,"debug_override_connection_on_failure",0x25);
  local_9a8 = &local_9b8;
  local_9c4 = 0x24;
  local_9c8 = 0x31;
  local_9b8 = &PTR_FUN_0019220e_1_0058b74c;
  local_9b4 = param_1;
  local_998 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_998,"debug_override_copresence_travel_flow_timeout",0x2e);
  local_980 = &local_990;
  local_99c = 0x2d;
  local_9a0 = 0x31;
  local_990 = &PTR_FUN_0019220e_1_0058b78c;
  local_98c = param_1;
  local_970 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_970,"debug_override_copresence_destination_uri",0x2a);
  local_958 = &local_968;
  local_974 = 0x29;
  local_978 = 0x31;
  local_968 = &PTR_FUN_0019220e_1_0058b7cc;
  local_964 = param_1;
  local_948 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_948,"debug_disable_copresence_seamless_mode",0x27);
  local_930 = &local_940;
  local_94c = 0x26;
  local_950 = 0x31;
  local_940 = &PTR_FUN_0019220e_1_0058b80c;
  local_93c = param_1;
  local_920 = (char *)__wrap__Znwj(0x30);
  local_908 = &local_918;
  builtin_strncpy(local_920,"debug_social_presence_setup_check",0x22);
  local_924 = 0x21;
  local_928 = 0x31;
  local_918 = &PTR_FUN_0019220e_1_0058b84c;
  local_914 = param_1;
  local_8f8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_8f8,"full_calibration_completed_or_declined",0x27);
  local_8e0 = &local_8f0;
  local_8fc = 0x26;
  local_900 = 0x31;
  local_8f0 = &PTR_FUN_0019220e_1_0058b88c;
  local_8ec = param_1;
  local_8d0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_8d0,"environment_default",0x14);
  local_8b8 = &local_8c8;
  local_8d4 = 0x13;
  local_8d8 = 0x21;
  local_8c8 = &PTR_FUN_0019220e_1_0058b8cc;
  local_8c4 = param_1;
  local_8a8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_8a8,"environment_selected",0x15);
  local_890 = &local_8a0;
  local_8ac = 0x14;
  local_8b0 = 0x21;
  local_8a0 = &PTR_FUN_0019220e_1_0058b90c;
  local_89c = param_1;
  local_880 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_880,"environment_customization",0x1a);
  local_868 = &local_878;
  local_884 = 0x19;
  local_888 = 0x21;
  local_878 = &PTR_FUN_0019220e_1_0058b94c;
  local_874 = param_1;
  local_858 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_858,"resolved_environment",0x15);
  local_840 = &local_850;
  local_85c = 0x14;
  local_860 = 0x21;
  local_850 = &PTR_FUN_0019220e_1_0058b98c;
  local_84c = param_1;
  local_830 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_830,"link_connection_dialog_disabled",0x20);
  local_818 = &local_828;
  local_834 = 0x1f;
  local_838 = 0x21;
  local_828 = &PTR_FUN_0019220e_1_0058b9cc;
  local_824 = param_1;
  local_808 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_808,"local_account_mode_enabled_v1",0x1e);
  local_7f0 = &local_800;
  local_80c = 0x1d;
  local_810 = 0x21;
  local_800 = &PTR_FUN_0019220e_1_0058ba0c;
  local_7fc = param_1;
  local_7e0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_7e0,"mouse_sensitivity",0x12);
  local_7c8 = &local_7d8;
  local_7e4 = 0x11;
  local_7e8 = 0x21;
  local_7d8 = &PTR_FUN_0019220e_1_0058ba4c;
  local_7d4 = param_1;
  local_7b8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_7b8,"mouse_scroll_speed",0x13);
  local_7a0 = &local_7b0;
  local_7bc = 0x12;
  local_7c0 = 0x21;
  local_7b0 = &PTR_FUN_0019220e_1_0058ba8c;
  local_7ac = param_1;
  local_790 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_790,"mouse_invert_scroll",0x14);
  local_778 = &local_788;
  local_794 = 0x13;
  local_798 = 0x21;
  local_788 = &PTR_FUN_0019220e_1_0058bacc;
  local_784 = param_1;
  local_768 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_768,"mouse_swap_primary_btn",0x17);
  local_750 = &local_760;
  local_76c = 0x16;
  local_770 = 0x21;
  local_760 = &PTR_FUN_0019220e_1_0058bb0c;
  local_75c = param_1;
  local_740 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_740,"mouse_cursor_scale",0x13);
  local_728 = &local_738;
  local_744 = 0x12;
  local_748 = 0x21;
  local_738 = &PTR_FUN_0019220e_1_0058bb4c;
  local_734 = param_1;
  local_718 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_718,"keyboard_autocorrect_disabled",0x1e);
  local_700 = &local_710;
  local_71c = 0x1d;
  local_720 = 0x21;
  local_710 = &PTR_FUN_0019220e_1_0058bb8c;
  local_70c = param_1;
  local_6f0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_6f0,"physical_tracked_local_keyboard",0x20);
  local_6d8 = &local_6e8;
  local_6f4 = 0x1f;
  local_6f8 = 0x21;
  local_6e8 = &PTR_FUN_0019220e_1_0058bbcc;
  local_6e4 = param_1;
  local_6c8 = (char *)__wrap__Znwj(0x30);
  local_6b0 = &local_6c0;
  builtin_strncpy(local_6c8,"physical_tracked_remote_keyboard",0x21);
  local_6cc = 0x20;
  local_6d0 = 0x31;
  local_6c0 = &PTR_FUN_0019220e_1_0058bc0c;
  local_6bc = param_1;
  local_6a0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_6a0,"physical_tracked_keyboard_in_shell_enabled",0x2b);
  local_688 = &local_698;
  local_6a4 = 0x2a;
  local_6a8 = 0x31;
  local_698 = &PTR_FUN_0019220e_1_0058bc4c;
  local_694 = param_1;
  local_678 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_678,"direct_touch_enabled",0x15);
  local_660 = &local_670;
  local_67c = 0x14;
  local_680 = 0x21;
  local_670 = &PTR_FUN_0019220e_1_0058bc8c;
  local_66c = param_1;
  local_650 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_650,"direct_touch_tablet_enabled",0x1c);
  local_638 = &local_648;
  local_654 = 0x1b;
  local_658 = 0x21;
  local_648 = &PTR_FUN_0019220e_1_0058bccc;
  local_644 = param_1;
  local_628 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_628,"direct_touch_tablet_z_distance",0x1f);
  local_610 = &local_620;
  local_62c = 0x1e;
  local_630 = 0x21;
  local_620 = &PTR_FUN_0019220e_1_0058bd0c;
  local_61c = param_1;
  local_600 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_600,"world_from_imu_y_offset",0x18);
  local_5e8 = &local_5f8;
  local_604 = 0x17;
  local_608 = 0x21;
  local_5f8 = &PTR_FUN_0019220e_1_0058bd4c;
  local_5f4 = param_1;
  local_5d8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_5d8,"passthrough_button_user_transition",0x23);
  local_5c0 = &local_5d0;
  local_5dc = 0x22;
  local_5e0 = 0x31;
  local_5d0 = &PTR_FUN_0019220e_1_0058bd8c;
  local_5cc = param_1;
  local_5b0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_5b0,"vrshell_multiapp_persistent_session_apps",0x29);
  local_598 = &local_5a8;
  local_5b4 = 0x28;
  local_5b8 = 0x31;
  local_5a8 = &PTR_FUN_0019220e_1_0058bdcc;
  local_5a4 = param_1;
  local_588 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_588,"first_time_nux_allow_guardian",0x1e);
  local_570 = &local_580;
  local_58c = 0x1d;
  local_590 = 0x21;
  local_580 = &PTR_FUN_0019220e_1_0058be0c;
  local_57c = param_1;
  local_560 = (char *)__wrap__Znwj(0x30);
  local_548 = &local_558;
  builtin_strncpy(local_560,"first_time_nux_backfill_complete",0x21);
  local_564 = 0x20;
  local_568 = 0x31;
  local_558 = &PTR_FUN_0019220e_1_0058be4c;
  local_554 = param_1;
  local_538 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_538,"first_time_nux_complete",0x18);
  local_520 = &local_530;
  local_53c = 0x17;
  local_540 = 0x21;
  local_530 = &PTR_FUN_0019220e_1_0058be8c;
  local_52c = param_1;
  local_510 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_510,"first_time_nux_guardian_setup_complete",0x27);
  local_4f8 = &local_508;
  local_514 = 0x26;
  local_518 = 0x31;
  local_508 = &PTR_FUN_0019220e_1_0058becc;
  local_504 = param_1;
  local_4e8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_4e8,"first_time_nux_guardian_setup_entered",0x26);
  local_4d0 = &local_4e0;
  local_4ec = 0x25;
  local_4f0 = 0x31;
  local_4e0 = &PTR_FUN_0019220e_1_0058bf0c;
  local_4dc = param_1;
  local_4c0 = (char *)__wrap__Znwj(0x20);
  local_4a8 = &local_4b8;
  builtin_strncpy(local_4c0,"first_time_nux_pre_ota_complete",0x20);
  local_4c4 = 0x1f;
  local_4c8 = 0x21;
  local_4b8 = &PTR_FUN_0019220e_1_0058bf4c;
  local_4b4 = param_1;
  local_498 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_498,"guardian_paused",0x10);
  local_480 = &local_490;
  local_49c = 0xf;
  local_4a0 = 0x11;
  local_490 = &PTR_FUN_0019220e_1_0058bf8c;
  local_48c = param_1;
  local_470 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_470,"hand_tracking_opt_in",0x15);
  local_458 = &local_468;
  local_474 = 0x14;
  local_478 = 0x21;
  local_468 = &PTR_FUN_0019220e_1_0058bfcc;
  local_464 = param_1;
  local_448 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_448,"hand_tracking_enabled",0x16);
  local_430 = &local_440;
  local_44c = 0x15;
  local_450 = 0x21;
  local_440 = &PTR_FUN_0019220e_1_0058c00c;
  local_43c = param_1;
  local_420 = (char *)__wrap__Znwj(0x30);
  local_408 = &local_418;
  builtin_strncpy(local_420,"autotransition_hands_controllers",0x21);
  local_424 = 0x20;
  local_428 = 0x31;
  local_418 = &PTR_FUN_0019220e_1_0058c04c;
  local_414 = param_1;
  local_3f8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_3f8,"managed_device",0xf);
  local_3e0 = &local_3f0;
  local_3fc = 0xe;
  local_400 = 0x11;
  local_3f0 = &PTR_FUN_0019220e_1_0058c08c;
  local_3ec = param_1;
  local_3d0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_3d0,"vrshell_openxr_overlay_override",0x20);
  local_3b8 = &local_3c8;
  local_3d4 = 0x1f;
  local_3d8 = 0x21;
  local_3c8 = &PTR_FUN_0019220e_1_0058c0cc;
  local_3c4 = param_1;
  local_3a8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_3a8,"vrshell_openxr_shell_override",0x1e);
  local_390 = &local_3a0;
  local_3ac = 0x1d;
  local_3b0 = 0x21;
  local_3a0 = &PTR_FUN_0019220e_1_0058c10c;
  local_39c = param_1;
  local_380 = (char *)__wrap__Znwj(0x30);
  local_368 = &local_378;
  builtin_strncpy(local_380,"debug_shaka_target_assist_enabled",0x22);
  local_384 = 0x21;
  local_388 = 0x31;
  local_378 = &PTR_FUN_0019220e_1_0058c14c;
  local_374 = param_1;
  local_358 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_358,"debug_check_sdcard_for_shell_assets",0x24);
  local_340 = &local_350;
  local_35c = 0x23;
  local_360 = 0x31;
  local_350 = &PTR_FUN_0019220e_1_0058c18c;
  local_34c = param_1;
  local_330 = (char *)__wrap__Znwj(0x30);
  local_318 = &local_328;
  builtin_strncpy(local_330,"debug_override_customized_avatar",0x21);
  local_334 = 0x20;
  local_338 = 0x31;
  local_328 = &PTR_FUN_0019220e_1_0058c1cc;
  local_324 = param_1;
  local_308 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_308,"vrshell_quick_actions_menu_seen_nux",0x24);
  local_2f0 = &local_300;
  local_30c = 0x23;
  local_310 = 0x31;
  local_300 = &PTR_FUN_0019220e_1_0058c20c;
  local_2fc = param_1;
  local_2e0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_2e0,"hand_tracking_override_version",0x1f);
  local_2c8 = &local_2d8;
  local_2e4 = 0x1e;
  local_2e8 = 0x21;
  local_2d8 = &PTR_FUN_0019220e_1_0058c24c;
  local_2d4 = param_1;
  local_2b8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_2b8,"vrshell_launch_check_apps_lock_enabled",0x27);
  local_2bc = 0x26;
  local_2c0 = 0x31;
  local_2a0 = &local_2b0;
  local_2b0 = &PTR_FUN_0019220e_1_0058c28c;
  local_2ac = param_1;
  local_290 = (char *)__wrap__Znwj(0x30);
  local_278 = &local_288;
  builtin_strncpy(local_290,"vrshell_launch_check_locked_apps",0x21);
  local_288 = &PTR_FUN_0019220e_1_0058c2cc;
  local_294 = 0x20;
  local_298 = 0x31;
  puStack_284 = param_1;
  local_268 = (char *)__wrap__Znwj(0x30);
  local_250 = &local_260;
  builtin_strncpy(local_268,"vrshell_launch_check_launch_locked_app",0x27);
  local_270 = 0x31;
  uStack_26c = 0x26;
  local_260 = &PTR_FUN_0019220e_1_0058c30c;
  puStack_25c = param_1;
  local_240 = (char *)__wrap__Znwj(0x20);
  local_228 = &local_238;
  builtin_strncpy(local_240,"capability_system_oculus_link",0x1e);
  local_248 = 0x21;
  uStack_244 = 0x1d;
  local_238 = &PTR_FUN_0019220e_1_0058c34c;
  puStack_234 = param_1;
  local_218 = (char *)__wrap__Znwj(0x30);
  local_200 = &local_210;
  builtin_strncpy(local_218,"capability_system_sideloaded_app",0x21);
  local_220 = 0x31;
  uStack_21c = 0x20;
  local_210 = &PTR_FUN_0019220e_1_0058c38c;
  puStack_20c = param_1;
  local_1f0 = (char *)__wrap__Znwj(0x20);
  local_1d8 = &local_1e8;
  builtin_strncpy(local_1f0,"capability_social_all",0x16);
  local_1f8 = 0x21;
  uStack_1f4 = 0x15;
  local_1e8 = &PTR_FUN_0019220e_1_0058c3cc;
  puStack_1e4 = param_1;
  local_1c8 = (char *)__wrap__Znwj(0x20);
  local_1b0 = &local_1c0;
  builtin_strncpy(local_1c8,"orthofit_should_run_ui",0x17);
  local_1d0 = 0x21;
  uStack_1cc = 0x16;
  local_1c0 = &PTR_FUN_0019220e_1_0058c40c;
  puStack_1bc = param_1;
  local_1a0 = (char *)__wrap__Znwj(0x30);
  local_188 = &local_198;
  local_198 = &PTR_FUN_0019220e_1_0058c44c;
  builtin_strncpy(local_1a0,"calibration_nux_fit_adjustment_consented",0x29);
  local_1a8 = 0x31;
  uStack_1a4 = 0x28;
  puStack_194 = param_1;
  local_178 = (char *)__wrap__Znwj(0x20);
  local_160 = &local_170;
  builtin_strncpy(local_178,"shell_home_ux_app_enabled",0x1a);
  local_180 = 0x21;
  uStack_17c = 0x19;
  local_170 = &PTR_FUN_0019220e_1_0058c48c;
  puStack_16c = param_1;
  local_150 = (char *)__wrap__Znwj(0x30);
  local_138 = &local_148;
  local_148 = &PTR_FUN_0019220e_1_0058c4cc;
  builtin_strncpy(local_150,"anchor_persistence_cloud_anchor_service_enabled",0x30);
  local_158 = 0x31;
  uStack_154 = 0x2f;
  puStack_144 = param_1;
  local_128 = (char *)__wrap__Znwj(0x30);
  local_130 = 0x31;
  uStack_12c = 0x24;
  local_110 = &local_120;
  builtin_strncpy(local_128,"has_seen_spatial_data_sharing_notice",0x25);
  local_120 = &PTR_FUN_0019220e_1_0058c50c;
  puStack_11c = param_1;
  local_100 = (char *)__wrap__Znwj(0x30);
  local_108 = 0x31;
  uStack_104 = 0x23;
  local_e8 = &local_f8;
  builtin_strncpy(local_100,"debug_vr_shell_input_visualizations",0x24);
  local_f8 = &PTR_FUN_0019220e_1_0058c54c;
  puStack_f4 = param_1;
  local_d8 = (char *)__wrap__Znwj(0x30);
  local_c0 = &local_d0;
  local_d0 = &PTR_FUN_0019220e_1_0058c58c;
  builtin_strncpy(local_d8,"vrshell_display_preservation_preferences",0x29);
  local_e0 = 0x31;
  uStack_dc = 0x28;
  puStack_cc = param_1;
  local_b0 = (char *)__wrap__Znwj(0x20);
  local_98 = &local_a8;
  builtin_strncpy(local_b0,"meta_account_checkpointed",0x1a);
  local_b8 = 0x21;
  uStack_b4 = 0x19;
  local_a8 = &PTR_FUN_0019220e_1_0058c5cc;
  puStack_a4 = param_1;
  local_88 = (char *)__wrap__Znwj(0x20);
  local_70 = &local_80;
  pbVar13 = (byte *)&local_68;
  builtin_strncpy(local_88,"head_controller_mode",0x15);
  local_90 = 0x21;
  uStack_8c = 0x14;
  local_80 = &PTR_FUN_0019220e_1_0058c60c;
  puStack_7c = param_1;
  local_60 = (char *)__wrap__Znwj(0x20);
  local_48 = &local_58;
  builtin_strncpy(local_60,"integrity_apk_enabled",0x16);
  iVar8 = -0x1248;
  local_68 = 0x21;
  uStack_64 = 0x15;
  local_58 = &PTR_FUN_0019220e_1_0058c64c;
  puStack_54 = param_1;
  FUN_00388190(param_1 + 4,&local_1288,auStack_40);
  do {
    pbVar6 = *(byte **)(pbVar13 + 0x20);
    if (pbVar13 + 0x10 == pbVar6) {
      pcVar10 = *(code **)(*(int *)pbVar6 + 0x10);
LAB_00381234:
      (*pcVar10)();
    }
    else if (pbVar6 != (byte *)0x0) {
      pcVar10 = *(code **)(*(int *)pbVar6 + 0x14);
      goto LAB_00381234;
    }
    if ((*pbVar13 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar13 + 8));
    }
    iVar8 = iVar8 + 0x28;
    pbVar13 = pbVar13 + -0x28;
  } while (iVar8 != 0);
  piVar9 = (int *)param_1[6];
  local_12ac = (int *)0x0;
  local_12b4 = (int *)0x0;
  local_12b0 = (int *)0x0;
  if (piVar9 != (int *)0x0) {
    pbVar13 = (byte *)0x0;
    uVar15 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar16 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pcVar10 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      piVar7 = (int *)piVar9[10];
      local_1288 = piVar9 + 2;
      if (piVar7 == (int *)0x0) {
        local_1270 = (char **)0x0;
      }
      else if (piVar9 + 6 == piVar7) {
        local_1270 = &local_1280;
        (**(code **)(*piVar7 + 0xc))(piVar7,&local_1280);
      }
      else {
        local_1270 = (char **)(**(code **)(*piVar7 + 8))();
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_12a8);
      local_1290 = (uint *)__wrap__Znwj(0xc);
      *local_1290 = local_12a8;
      local_1290[1] = uStack_12a4;
      local_1290[2] = local_12a0;
      local_12a8 = 0;
      uStack_12a4 = 0;
      local_12a0 = 0;
      if (((byte)*local_1290 & 1) == 0) {
        uStack_1294 = (uint)(byte)((byte)*local_1290 >> 1);
        local_1298 = (byte *)((int)local_1290 + 1);
      }
      else {
        uStack_1294 = local_1290[1];
        local_1298 = (byte *)local_1290[2];
      }
      local_128c = (code *)0x388631;
      if (local_12b0 < local_12ac) {
        local_12b0[2] = (int)local_1290;
        local_12b0[3] = 0x388631;
        *local_12b0 = (int)local_1298;
        local_12b0[1] = uStack_1294;
        local_12b0 = local_12b0 + 4;
        local_1298 = pbVar13;
        uStack_1294 = uVar15;
        local_1290 = puVar16;
        local_128c = pcVar10;
      }
      else {
        FUN_00388650(&local_12b4,&local_1298);
        if (local_128c != (code *)0x0) {
          (*local_128c)(local_1298,uStack_1294,local_1290);
        }
      }
      if ((local_12a8 & 1) != 0) {
        __wrap__ZdlPv(local_12a0);
      }
      if (&local_1280 == local_1270) {
        pcVar11 = *(code **)(*local_1270 + 0x10);
LAB_0038128a:
        (*pcVar11)();
      }
      else if (local_1270 != (char **)0x0) {
        pcVar11 = *(code **)(*local_1270 + 0x14);
        goto LAB_0038128a;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  local_1280 = (char *)0x0;
  local_127c = (code *)0x0;
  local_1284 = (int)local_12b0 - (int)local_12b4 >> 4;
  local_1288 = local_12b4;
  iVar8 = (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2],param_1,&local_1288);
  piVar9 = local_12b4;
  piVar7 = local_12b0;
  if (iVar8 != 0) {
    cVar12 = '\n';
    do {
      local_1298 = (byte *)0x1312d00;
      uStack_1294 = 0;
      std::__ndk1::this_thread::sleep_for((duration *)&local_1298);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                   "PreferencesManager.setListener failed. Retrying");
      iVar8 = (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2],param_1,&local_1288);
      bVar14 = iVar8 == 0;
      if (!bVar14) {
        cVar12 = cVar12 + -1;
        bVar14 = cVar12 == '\0';
      }
    } while (!bVar14);
    piVar9 = local_12b4;
    piVar7 = local_12b0;
    if (iVar8 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                   "%s:%d: Invariant failure (%s).PreferencesManager setListener call must succeed but returned status %d. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x20c,
                   "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",iVar8);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  for (; piVar3 = local_12b0, piVar9 != local_12b0; piVar9 = piVar9 + 4) {
    local_12b0 = piVar7;
    FUN_00381800(param_1,*piVar9);
    piVar7 = local_12b0;
    local_12b0 = piVar3;
  }
  local_12b0 = piVar7;
  if (local_127c != (code *)0x0) {
    (*local_127c)(local_1288,local_1284,local_1280);
  }
  piVar7 = local_12b4;
  piVar9 = local_12b0;
  if (local_12b4 != (int *)0x0) {
    for (; piVar9 != piVar7; piVar9 = piVar9 + -4) {
      if ((code *)piVar9[-1] != (code *)0x0) {
        (*(code *)piVar9[-1])(piVar9[-4],piVar9[-3],piVar9[-2]);
      }
    }
    local_12b0 = piVar7;
    __wrap__ZdlPv(local_12b4);
  }
  if ((int)__stack_chk_guard != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_3c);
  }
  return;
}


// ==== 00381800  FUN_00381800  size=170

void FUN_00381800(int param_1,char *param_2)

{
  size_t __n;
  void *__dest;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_24 = (char *)CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_0038184e;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_24 = (char *)(uVar3 + 1);
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_0038184e:
  *(undefined1 *)((int)__dest + __n) = 0;
  iVar1 = FUN_00196278(param_1 + 0x10,&local_24);
  if (((uint)local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x28);
    local_24 = param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(piVar2,&local_24);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_001b683c();
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).UpdateSetting must only be called for existing settings but was called for %s. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x439,
               "itSetting != preferencesMap.end()",param_2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003818b8  FUN_003818b8  size=78

int * FUN_003818b8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  
  piVar1 = (int *)param_1[2];
  do {
    if (piVar1 == (int *)0x0) {
      iVar2 = *param_1;
      *param_1 = 0;
      if (iVar2 != 0) {
        __wrap__ZdlPv();
      }
      return param_1;
    }
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[10];
    if (piVar1 + 6 == piVar3) {
      pcVar4 = *(code **)(*piVar3 + 0x10);
LAB_003818d6:
      (*pcVar4)();
    }
    else if (piVar3 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar3 + 0x14);
      goto LAB_003818d6;
    }
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar2;
  } while( true );
}


// ==== 00381908  FUN_00381908  size=444

undefined4 * FUN_00381908(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_003827ec_1_0058a914;
  (**(code **)(*(int *)param_1[2] + 0x38))();
  if ((*(byte *)(param_1 + 0x52) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x54]);
  }
  if ((*(byte *)(param_1 + 0x4f) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x51]);
  }
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x4e]);
  }
  if ((*(byte *)(param_1 + 0x49) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x4b]);
  }
  if ((*(byte *)(param_1 + 0x46) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x48]);
  }
  if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x45]);
  }
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x42]);
  }
  if ((*(byte *)(param_1 + 0x3d) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x3f]);
  }
  if ((*(byte *)(param_1 + 0x3a) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x3c]);
  }
  if ((*(byte *)(param_1 + 0x37) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x39]);
  }
  if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x36]);
  }
  piVar5 = (int *)param_1[0x32];
  if (piVar5 != (int *)0x0) {
    piVar2 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  std::__ndk1::locale::~locale((locale *)(param_1 + 0x2a));
  piVar5 = (int *)param_1[0x28];
  if (piVar5 != (int *)0x0) {
    piVar2 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  std::__ndk1::locale::~locale((locale *)(param_1 + 0x20));
  piVar5 = (int *)param_1[6];
  do {
    if (piVar5 == (int *)0x0) {
      iVar3 = param_1[4];
      param_1[4] = 0;
      if (iVar3 != 0) {
        __wrap__ZdlPv();
      }
      piVar5 = (int *)param_1[3];
      if (piVar5 != (int *)0x0) {
        piVar2 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
          std::__ndk1::mutex::~mutex((mutex *)(param_1 + 1));
          return param_1;
        }
      }
      std::__ndk1::mutex::~mutex((mutex *)(param_1 + 1));
      return param_1;
    }
    iVar3 = *piVar5;
    piVar2 = (int *)piVar5[10];
    if (piVar5 + 6 == piVar2) {
      pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_00381a7c:
      (*pcVar4)();
    }
    else if (piVar2 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar2 + 0x14);
      goto LAB_00381a7c;
    }
    if ((*(byte *)(piVar5 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar5[4]);
    }
    __wrap__ZdlPv(piVar5);
    piVar5 = (int *)iVar3;
  } while( true );
}


// ==== 00381b5a  FUN_00381b5a  size=8

undefined4 FUN_00381b5a(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x24);
}


// ==== 00381b62  FUN_00381b62  size=8

undefined4 FUN_00381b62(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x28);
}


// ==== 00381b6a  FUN_00381b6a  size=14

byte FUN_00381b6a(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x2c) & 1;
}


// ==== 00381b78  FUN_00381b78  size=14

byte FUN_00381b78(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x2d) & 1;
}


// ==== 00381b86  FUN_00381b86  size=8

undefined4 FUN_00381b86(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x30);
}


// ==== 00381b8e  FUN_00381b8e  size=14

byte FUN_00381b8e(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x157) & 1;
}


// ==== 00381b9c  FUN_00381b9c  size=14

byte FUN_00381b9c(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x156) & 1;
}


// ==== 00381baa  FUN_00381baa  size=14

bool FUN_00381baa(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(int *)(param_1 + 0x34) != 0;
}


// ==== 00381bb8  FUN_00381bb8  size=14

byte FUN_00381bb8(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x160) & 1;
}


// ==== 00381bc6  FUN_00381bc6  size=14

byte FUN_00381bc6(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x176) & 1;
}


// ==== 00381bd4  FUN_00381bd4  size=8

undefined4 FUN_00381bd4(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x44);
}


// ==== 00381bdc  FUN_00381bdc  size=14

byte FUN_00381bdc(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x178) & 1;
}


// ==== 00381bea  FUN_00381bea  size=8

undefined4 FUN_00381bea(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x40);
}


// ==== 00381bf2  FUN_00381bf2  size=14

byte FUN_00381bf2(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x165) & 1;
}


// ==== 00381c00  FUN_00381c00  size=14

byte FUN_00381c00(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x17a) & 1;
}


// ==== 00381c0e  FUN_00381c0e  size=14

byte FUN_00381c0e(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x167) & 1;
}


// ==== 00381c1c  FUN_00381c1c  size=14

byte FUN_00381c1c(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x171) & 1;
}


// ==== 00381c38  FUN_00381c38  size=92

void FUN_00381c38(locale *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  std::__ndk1::mutex::lock();
  std::__ndk1::locale::locale(param_1,(locale *)(param_2 + 0x80));
  uVar4 = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar5 = *(undefined8 *)(param_2 + 0x8c);
  uVar6 = *(undefined8 *)(param_2 + 0x94);
  iVar2 = *(int *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x9c);
  *(int *)(param_1 + 0x20) = iVar2;
  *(undefined8 *)(param_1 + 0xc) = uVar5;
  *(undefined8 *)(param_1 + 0x14) = uVar6;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0xa4);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00381c94  FUN_00381c94  size=92

void FUN_00381c94(locale *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  std::__ndk1::mutex::lock();
  std::__ndk1::locale::locale(param_1,(locale *)(param_2 + 0xa8));
  uVar4 = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar5 = *(undefined8 *)(param_2 + 0xb4);
  uVar6 = *(undefined8 *)(param_2 + 0xbc);
  iVar2 = *(int *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0xc4);
  *(int *)(param_1 + 0x20) = iVar2;
  *(undefined8 *)(param_1 + 0xc) = uVar5;
  *(undefined8 *)(param_1 + 0x14) = uVar6;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0xcc);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00381cf0  FUN_00381cf0  size=14

byte FUN_00381cf0(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x166) & 1;
}


// ==== 00381cfe  FUN_00381cfe  size=14

byte FUN_00381cfe(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x16f) & 1;
}


// ==== 00381d1a  FUN_00381d1a  size=14

byte FUN_00381d1a(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x172) & 1;
}


// ==== 00381d28  FUN_00381d28  size=10

undefined4 FUN_00381d28(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1a0);
}


// ==== 00381d32  FUN_00381d32  size=10

undefined4 FUN_00381d32(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1a4);
}


// ==== 00381d3c  FUN_00381d3c  size=14

byte FUN_00381d3c(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x18d) & 1;
}


// ==== 00381d4a  FUN_00381d4a  size=14

byte FUN_00381d4a(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x15e) & 1;
}


// ==== 00381d58  FUN_00381d58  size=14

byte FUN_00381d58(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x17d) & 1;
}


// ==== 00381d66  FUN_00381d66  size=14

byte FUN_00381d66(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x174) & 1;
}


// ==== 00381d74  FUN_00381d74  size=14

byte FUN_00381d74(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x16a) & 1;
}


// ==== 00381d82  FUN_00381d82  size=14

byte FUN_00381d82(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x16c) & 1;
}


// ==== 00381d90  FUN_00381d90  size=14

byte FUN_00381d90(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x16b) & 1;
}


// ==== 00381d9e  FUN_00381d9e  size=14

byte FUN_00381d9e(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x16d) & 1;
}


// ==== 00381dac  FUN_00381dac  size=14

byte FUN_00381dac(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x15d) & 1;
}


// ==== 00381dba  FUN_00381dba  size=8

undefined4 FUN_00381dba(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x4c);
}


// ==== 00381dc2  FUN_00381dc2  size=10

undefined4 FUN_00381dc2(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1a8);
}


// ==== 00381dcc  FUN_00381dcc  size=14

byte FUN_00381dcc(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x177) & 1;
}


// ==== 00381dda  FUN_00381dda  size=10

undefined4 FUN_00381dda(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1ac);
}


// ==== 00381de4  FUN_00381de4  size=10

undefined4 FUN_00381de4(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1b0);
}


// ==== 00381dee  FUN_00381dee  size=10

undefined4 FUN_00381dee(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1b4);
}


// ==== 00381df8  FUN_00381df8  size=14

byte FUN_00381df8(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x17e) & 1;
}


// ==== 00381e06  FUN_00381e06  size=8

undefined4 FUN_00381e06(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x60);
}


// ==== 00381e0e  FUN_00381e0e  size=8

undefined4 FUN_00381e0e(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x58);
}


// ==== 00381e16  FUN_00381e16  size=8

undefined4 FUN_00381e16(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x54);
}


// ==== 00381e1e  FUN_00381e1e  size=8

undefined4 FUN_00381e1e(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x5c);
}


// ==== 00381e26  FUN_00381e26  size=10

undefined4 FUN_00381e26(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1bc);
}


// ==== 00381e30  FUN_00381e30  size=14

byte FUN_00381e30(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x17f) & 1;
}


// ==== 00381e3e  FUN_00381e3e  size=14

byte FUN_00381e3e(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x162) & 1;
}


// ==== 00381e4c  FUN_00381e4c  size=14

byte FUN_00381e4c(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x163) & 1;
}


// ==== 00381e5a  FUN_00381e5a  size=14

byte FUN_00381e5a(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x164) & 1;
}


// ==== 00381e68  FUN_00381e68  size=8

undefined4 FUN_00381e68(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x3c);
}


// ==== 00381e70  FUN_00381e70  size=8

undefined4 FUN_00381e70(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x50);
}


// ==== 00381e78  FUN_00381e78  size=14

byte FUN_00381e78(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 400) & 1;
}


// ==== 00381e86  FUN_00381e86  size=14

byte FUN_00381e86(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x196) & 1;
}


// ==== 00381e94  FUN_00381e94  size=14

byte FUN_00381e94(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x180) & 1;
}


// ==== 00381ea2  FUN_00381ea2  size=14

byte FUN_00381ea2(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x181) & 1;
}


// ==== 00381eb0  FUN_00381eb0  size=10

undefined4 FUN_00381eb0(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1c0);
}


// ==== 00381f18  FUN_00381f18  size=32

void FUN_00381f18(basic_string *param_1)

{
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00381f46  FUN_00381f46  size=32

void FUN_00381f46(basic_string *param_1)

{
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00381f74  FUN_00381f74  size=32

void FUN_00381f74(basic_string *param_1)

{
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00381fa2  FUN_00381fa2  size=32

void FUN_00381fa2(basic_string *param_1)

{
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00381fd0  FUN_00381fd0  size=32

void FUN_00381fd0(basic_string *param_1)

{
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00381ffe  FUN_00381ffe  size=14

byte FUN_00381ffe(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x155) & 1;
}


// ==== 0038200c  FUN_0038200c  size=32

void FUN_0038200c(basic_string *param_1)

{
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 0038203c  FUN_0038203c  size=76

void FUN_0038203c(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))
                    (*(int **)(param_1 + 8),"vrshell_launch_check_launch_locked_app",pbVar2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"vrshell_launch_check_launch_locked_app");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).SystemPreferences::SetLaunchLockedApp. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x34f,
               "osPreferencesManager->set(kAppsLockLaunchLockedApp, packageName.c_str()) == OSSDK::Preferences::v3::IPreferencesManager::Status::OK"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038209c  FUN_0038209c  size=8

undefined4 FUN_0038209c(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x38);
}


// ==== 003820a4  FUN_003820a4  size=10

undefined4 FUN_003820a4(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x1b8);
}


// ==== 003820ae  FUN_003820ae  size=14

byte FUN_003820ae(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x191) & 1;
}


// ==== 003820bc  FUN_003820bc  size=14

byte FUN_003820bc(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x192) & 1;
}


// ==== 003820ca  FUN_003820ca  size=14

byte FUN_003820ca(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x154) & 1;
}


// ==== 003820d8  FUN_003820d8  size=14

byte FUN_003820d8(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x197) & 1;
}


// ==== 003820e8  FUN_003820e8  size=72

void FUN_003820e8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"quest_link_enabled",param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"quest_link_enabled");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "quest_link_enabled",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00382144  FUN_00382144  size=14

byte FUN_00382144(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x188) & 1;
}


// ==== 00382154  FUN_00382154  size=72

void FUN_00382154(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"full_calibration_completed_or_declined",1);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"full_calibration_completed_or_declined");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "full_calibration_completed_or_declined",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003821b0  FUN_003821b0  size=14

byte FUN_003821b0(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x168) & 1;
}


// ==== 003821be  FUN_003821be  size=8

undefined4 FUN_003821be(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x7c);
}


// ==== 003821c6  FUN_003821c6  size=14

byte FUN_003821c6(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x18b) & 1;
}


// ==== 003821d4  FUN_003821d4  size=14

byte FUN_003821d4(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x18a) & 1;
}


// ==== 003821e2  FUN_003821e2  size=14

byte FUN_003821e2(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x158) & 1;
}


// ==== 003821f0  FUN_003821f0  size=8

undefined4 FUN_003821f0(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x48);
}


// ==== 003821f8  FUN_003821f8  size=14

byte FUN_003821f8(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x15f) & 1;
}


// ==== 00382206  FUN_00382206  size=14

byte FUN_00382206(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x182) & 1;
}


// ==== 00382214  FUN_00382214  size=14

byte FUN_00382214(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x183) & 1;
}


// ==== 00382222  FUN_00382222  size=14

byte FUN_00382222(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x184) & 1;
}


// ==== 0038225a  FUN_0038225a  size=8

undefined4 FUN_0038225a(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x74);
}


// ==== 00382264  FUN_00382264  size=72

void FUN_00382264(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))
                    (*(undefined4 **)(param_1 + 8),"debug_launch_next_app_with_target",param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"debug_launch_next_app_with_target");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x491,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "debug_launch_next_app_with_target",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038231c  FUN_0038231c  size=76

void FUN_0038231c(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))
                    (*(int **)(param_1 + 8),"vrshell_multiapp_persistent_session_apps",pbVar2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"vrshell_multiapp_persistent_session_apps");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).SystemPreferences::SetMultiappPersistentSessionApps. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x3c2,
               "osPreferencesManager->set(kSettingMultiappPersistentSessionApps, appsJson.c_str()) == OSSDK::Preferences::v3::IPreferencesManager::Status::OK"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038237c  FUN_0038237c  size=76

void FUN_0038237c(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))
                    (*(int **)(param_1 + 8),"environment_selected",pbVar2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"environment_selected");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).SystemPreferences::SetEnvironmentSelected. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x3ca,
               "osPreferencesManager->set(kSettingEnvironmentSelected, environmentPath.c_str()) == OSSDK::Preferences::v3::IPreferencesManager::Status::OK"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003823dc  FUN_003823dc  size=76

void FUN_003823dc(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))
                    (*(int **)(param_1 + 8),"resolved_environment",pbVar2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"resolved_environment");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).SystemPreferences::SetResolvedEnvironment. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x3d2,
               "osPreferencesManager->set(kSettingResolvedEnvironment, environmentPath.c_str()) == OSSDK::Preferences::v3::IPreferencesManager::Status::OK"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038243c  FUN_0038243c  size=72

void FUN_0038243c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"continued_education_seen_recenter_education",param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"continued_education_seen_recenter_education");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "continued_education_seen_recenter_education",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00382498  FUN_00382498  size=66

void FUN_00382498(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))
                    (*(undefined4 **)(param_1 + 8),"continued_education_seen_show_taskbar_count",
                     param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"continued_education_seen_show_taskbar_count");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).SystemPreferences::SetSeenShowTaskbarEducationCount. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",999,
               "osPreferencesManager->set(kContinuedEducationSeenShowTaskbarEducationCount, timesSeen) == OSSDK::Preferences::v3::IPreferencesManager::Status::OK"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00382538  FUN_00382538  size=14

byte FUN_00382538(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x189) & 1;
}


// ==== 00382600  FUN_00382600  size=72

void FUN_00382600(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"first_time_nux_guardian_setup_complete",1);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"first_time_nux_guardian_setup_complete");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "first_time_nux_guardian_setup_complete",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038265c  FUN_0038265c  size=72

void FUN_0038265c(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"first_time_nux_guardian_setup_entered",1);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"first_time_nux_guardian_setup_entered");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "first_time_nux_guardian_setup_entered",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003826b8  FUN_003826b8  size=72

void FUN_003826b8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"hand_tracking_opt_in",param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"hand_tracking_opt_in");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "hand_tracking_opt_in",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00382714  FUN_00382714  size=14

byte FUN_00382714(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x198) & 1;
}


// ==== 00382724  FUN_00382724  size=72

void FUN_00382724(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"vrshell_quick_actions_menu_seen_nux",param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"vrshell_quick_actions_menu_seen_nux");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "vrshell_quick_actions_menu_seen_nux",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00382780  FUN_00382780  size=14

byte FUN_00382780(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x17c) & 1;
}


// ==== 00382790  FUN_00382790  size=72

void FUN_00382790(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"debug_social_presence_setup_check",0);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"debug_social_presence_setup_check");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "debug_social_presence_setup_check",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003827ec  FUN_003827ec  size=46

void FUN_003827ec(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))(param_2);
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0xc))(param_2);
  for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    FUN_00381800(param_1,*puVar1);
  }
  return;
}


// ==== 0038281c  FUN_0038281c  size=72

void FUN_0038281c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"anchor_persistence_cloud_anchor_service_enabled",
                     param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"anchor_persistence_cloud_anchor_service_enabled");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x47b,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "anchor_persistence_cloud_anchor_service_enabled",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00382878  FUN_00382878  size=72

void FUN_00382878(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))
                    (*(undefined4 **)(param_1 + 8),"has_seen_spatial_data_sharing_notice",param_2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"has_seen_spatial_data_sharing_notice");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x491,
               "status == OSSDK::Preferences::v3::IPreferencesManager::Status::OK",
               "has_seen_spatial_data_sharing_notice",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003828d4  FUN_003828d4  size=14

byte FUN_003828d4(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 399) & 1;
}


// ==== 00382b08  FUN_00382b08  size=60

void FUN_00382b08(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                    (*(int **)(param_1 + 8),"vrshell_quick_actions_menu_gk_enabled",param_2);
  if (iVar1 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Setting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x4d6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00382b54  FUN_00382b54  size=8

undefined4 FUN_00382b54(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x78);
}


// ==== 00382b5c  FUN_00382b5c  size=14

byte FUN_00382b5c(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x15c) & 1;
}


// ==== 00382b6a  FUN_00382b6a  size=28

byte FUN_00382b6a(int param_1)

{
  byte bVar1;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x159) & 1) == 0) {
    bVar1 = 0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar1 = *(byte *)(param_1 + 0x193) & 1;
  }
  return bVar1;
}


// ==== 00382b86  FUN_00382b86  size=14

byte FUN_00382b86(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x19a) & 1;
}


// ==== 00382b94  FUN_00382b94  size=32

void FUN_00382b94(basic_string *param_1)

{
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00382bc4  FUN_00382bc4  size=76

void FUN_00382bc4(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))
                    (*(int **)(param_1 + 8),"vrshell_display_preservation_preferences",pbVar2);
  if (iVar1 == 0) {
    FUN_00381800(param_1,"vrshell_display_preservation_preferences");
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
               "%s:%d: Invariant failure (%s).SystemPreferences::SetDisplayPreservationPreferences. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x506,
               "osPreferencesManager->set(kDisplayPreservationPreferences, preferences.c_str()) == OSSDK::Preferences::v3::IPreferencesManager::Status::OK"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00382c24  FUN_00382c24  size=14

byte FUN_00382c24(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x19d) & 1;
}


// ==== 00382c32  FUN_00382c32  size=14

byte FUN_00382c32(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x19c) & 1;
}


// ==== 00382c40  FUN_00382c40  size=24

void FUN_00382c40(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0058a944;
  puVar1[1] = uVar2;
  return;
}


// ==== 00382c70  FUN_00382c70  size=80

void FUN_00382c70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x154) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00382ccc  FUN_00382ccc  size=34

int FUN_00382ccc(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00382d34  FUN_00382d34  size=80

void FUN_00382d34(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x197) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00382d90  FUN_00382d90  size=34

int FUN_00382d90(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_1"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_1"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00382df8  FUN_00382df8  size=80

void FUN_00382df8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x157) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00382e54  FUN_00382e54  size=34

int FUN_00382e54(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_2"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_2"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00382ebc  FUN_00382ebc  size=80

void FUN_00382ebc(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x156) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00382f18  FUN_00382f18  size=34

int FUN_00382f18(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_3"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_3"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00382f80  FUN_00382f80  size=80

void FUN_00382f80(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x18e) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00382fdc  FUN_00382fdc  size=34

int FUN_00382fdc(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_4"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_4"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003830a0  FUN_003830a0  size=34

int FUN_003830a0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_5"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_5"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383108  FUN_00383108  size=76

void FUN_00383108(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x18))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x486);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(iVar2 + 0x38) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383160  FUN_00383160  size=34

int FUN_00383160(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_6"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_6"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003831c8  FUN_003831c8  size=76

void FUN_003831c8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x18))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x486);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(iVar2 + 0x34) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383220  FUN_00383220  size=34

int FUN_00383220(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_7"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_7"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383288  FUN_00383288  size=80

void FUN_00383288(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x15d) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 003832e4  FUN_003832e4  size=34

int FUN_003832e4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_8"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_8"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0038334c  FUN_0038334c  size=80

void FUN_0038334c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x15e) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 003833a8  FUN_003833a8  size=34

int FUN_003833a8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_9"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE3$_9"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383410  FUN_00383410  size=80

void FUN_00383410(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x161) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 0038346c  FUN_0038346c  size=34

int FUN_0038346c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_10"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_10"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003834d4  FUN_003834d4  size=78

void FUN_003834d4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x2c))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x44f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(iVar2 + 0x1a0) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383530  FUN_00383530  size=34

int FUN_00383530(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_11"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_11"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383598  FUN_00383598  size=78

void FUN_00383598(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x2c))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x44f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(iVar2 + 0x1a4) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 003835f4  FUN_003835f4  size=34

int FUN_003835f4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_12"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_12"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0038365c  FUN_0038365c  size=80

void FUN_0038365c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x166) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 003836b8  FUN_003836b8  size=34

int FUN_003836b8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_13"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_13"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383720  FUN_00383720  size=80

void FUN_00383720(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x167) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 0038377c  FUN_0038377c  size=34

int FUN_0038377c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_14"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_14"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003837e4  FUN_003837e4  size=80

void FUN_003837e4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x168) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383840  FUN_00383840  size=34

int FUN_00383840(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_15"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_15"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003838a8  FUN_003838a8  size=76

void FUN_003838a8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x18))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x486);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(iVar2 + 0x7c) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383900  FUN_00383900  size=34

int FUN_00383900(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_16"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_16"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383968  FUN_00383968  size=76

void FUN_00383968(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x18))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x486);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(iVar2 + 0x3c) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 003839c0  FUN_003839c0  size=34

int FUN_003839c0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_17"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_17"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383a28  FUN_00383a28  size=80

void FUN_00383a28(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x16a) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383a84  FUN_00383a84  size=34

int FUN_00383a84(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_18"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_18"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383aec  FUN_00383aec  size=80

void FUN_00383aec(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x16b) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383b48  FUN_00383b48  size=34

int FUN_00383b48(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_19"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_19"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383bb0  FUN_00383bb0  size=80

void FUN_00383bb0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x16c) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383c0c  FUN_00383c0c  size=34

int FUN_00383c0c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_20"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_20"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383c74  FUN_00383c74  size=80

void FUN_00383c74(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x16d) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383cd0  FUN_00383cd0  size=34

int FUN_00383cd0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_21"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_21"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383d38  FUN_00383d38  size=80

void FUN_00383d38(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x169) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383d94  FUN_00383d94  size=34

int FUN_00383d94(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_22"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_22"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383dfc  FUN_00383dfc  size=80

void FUN_00383dfc(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x16e) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383e58  FUN_00383e58  size=34

int FUN_00383e58(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_23"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_23"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383ec0  FUN_00383ec0  size=80

void FUN_00383ec0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x16f) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383f1c  FUN_00383f1c  size=34

int FUN_00383f1c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_24"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_24"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00383f84  FUN_00383f84  size=80

void FUN_00383f84(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x170) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00383fe0  FUN_00383fe0  size=34

int FUN_00383fe0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_25"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN17SystemPreferencesC1ENSt6__ndk110shared_ptrIN5OSSDK11Preferences2v319IPreferencesManagerEEEE4$_25"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00384048  FUN_00384048  size=80

void FUN_00384048(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined1 local_14;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 8);
  (**(code **)(*piVar1 + 0x28))(&local_18,piVar1,*param_2);
  if (local_18 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",
                 "%s:%d: Invariant failure (%s).Getting preference %s returned status %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Configuration/SystemPreferences.cpp",0x470);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar2 + 0x171) = local_14;
  DataMemoryBarrier(0x1b);
  return;
}


