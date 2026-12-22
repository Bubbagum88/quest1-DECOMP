// input-and-interaction part 1 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003160b0  AdaptabilityController__FUN_003160b0  [source]
//   00218238  AggregatePreprocessor__FUN_00218238  [source]
//   00218720  AndroidButtonsPreprocessor__FUN_00218720  [source]
//   0033d728  AnimationController__FUN_0033d728  [source]
//   002f5228  AppLaunchExternalDraggableDropTarget__FUN_002f5228  [source]
//   002cbcec  AudioCommandHandler__FUN_002cbcec  [source]
//   002cc754  AutomationCommandHandler__FUN_002cc754  [source]
//   001d4324  CapSenseHandsComponent__FUN_001d4324  [source]
//   001d4b44  CapSenseHandsComponent__FUN_001d4b44  [neighbor]
//   001d4ce4  CapSenseHandsComponent__FUN_001d4ce4  [neighbor]
//   001d4e00  CapSenseHandsComponent__FUN_001d4e00  [neighbor]
//   001d4e90  CapSenseHandsComponent__FUN_001d4e90  [source]
//   001d5ad0  CapSenseHandsComponent__FUN_001d5ad0  [neighbor]
//   001d5cd0  CapSenseHandsComponent__FUN_001d5cd0  [source]
//   002ef034  ClickController__FUN_002ef034  [source]
//   001ffef0  ClickGrabHitTestableAdapter__FUN_001ffef0  [source]
//   001fff40  ClickGrabHitTestableAdapter__FUN_001fff40  [source]
//   001bd660  CoControllerRenderBehavior__FUN_001bd660  [source]
//   001bc250  CoCursorRenderBehavior__FUN_001bc250  [source]
//   001b9010  CoHandRenderBehavior__FUN_001b9010  [source]
//   001b9280  CoHandRenderBehavior__FUN_001b9280  [neighbor]
//   001b935c  CoHandRenderBehavior__FUN_001b935c  [source]
//   002e7600  ConfigurableDialogController__FUN_002e7600  [source]
//   00219440  ControllerGripGrabRayPreprocessor__FUN_00219440  [source]
//   001d1f20  ControllerPointer::SetupLaserVisual  [checklist]
//   001d2260  ControllerPointer__FUN_001d2260  [source]
//   0021a194  ControllerRayPreprocessor__FUN_0021a194  [source]
//   0021aa70  ControllerScrollPreprocessor__FUN_0021aa70  [source]
//   0021b3d8  ControllerSelectGrabRayPreprocessor__FUN_0021b3d8  [source]
//   00319148  CornerResizeHandlesUI__FUN_00319148  [source]
//   002f941c  DesktopAnimationController__FUN_002f941c  [source]
//   002f96c0  DesktopAnimationController__FUN_002f96c0  [source]
//   002ef6d4  DesktopPanelController__FUN_002ef6d4  [source]
//   002efa94  DesktopPanelController__FUN_002efa94  [neighbor]
//   002efefa  DesktopPanelController__FUN_002efefa  [neighbor]

// ==== 003160b0  FUN_003160b0  size=386

void FUN_003160b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,float param_6)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined **local_80;
  undefined1 *local_7c;
  undefined4 uStack_78;
  undefined4 *local_74;
  undefined ***local_70;
  undefined **local_68;
  undefined1 *local_64;
  undefined4 uStack_60;
  undefined4 *local_5c;
  undefined ***local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined ***pppuStack_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xc] = param_6;
  param_1[8] = 0;
  param_1[9] = 0xbf800000;
  param_1[10] = 0;
  param_1[0xb] = 0x40000000;
  param_1[6] = param_6 + 0.2;
  param_1[7] = param_5;
  param_1[5] = 0;
  param_1[4] = param_6;
  param_1[3] = 0;
  param_1[2] = param_5;
  *param_1 = param_3;
  param_1[1] = param_4;
  if (param_5 < param_6) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/AdaptabilityController.cpp",
                 "%s:%d: Invariant failure (%s).Adaptability radius %f is less than minimum %f.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/ComponentUI/AdaptabilityController.cpp",0x2b,
                 "radius >= radiusMinimum");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_5c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_58 = *(undefined ****)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  uStack_34 = 0;
  local_50 = 0;
  local_64 = (undefined1 *)0x0;
  local_3c = -(param_5 - param_6);
  local_40 = 0x3f800000;
  local_54 = 0x3f800000;
  local_68 = (undefined **)0x3f800000;
  local_30 = 0;
  uStack_2c = 0x3f800000;
  uStack_4c = uStack_60;
  puStack_48 = local_5c;
  pppuStack_44 = local_58;
  FUN_003ccb98(param_3,&local_68);
  iVar1 = FUN_0037e3f2(param_2);
  if (iVar1 == 0) goto LAB_003161f4;
  uVar2 = __wrap__Znwj(0x70);
  local_80 = &PTR_FUN_0019220e_1_00587688;
  local_68 = &PTR_FUN_0019220e_1_00587628;
  local_64 = &LAB_003162b0_1;
  uStack_60 = 0;
  local_7c = &LAB_0031630a_1;
  uStack_78 = 0;
  local_84 = 0;
  local_8c = 0;
  local_88 = 0;
  local_74 = param_1;
  local_70 = &local_80;
  local_5c = param_1;
  local_58 = &local_68;
  FUN_003c7e08(uVar2,&local_68,&local_80,&local_8c);
  iVar1 = param_1[10];
  param_1[10] = uVar2;
  if (iVar1 != 0) {
    FUN_003c7ee4();
    __wrap__ZdlPv();
  }
  if (local_8c != 0) {
    local_88 = local_8c;
    __wrap__ZdlPv();
  }
  if (&local_80 == local_70) {
    pcVar3 = (code *)(*local_70)[4];
LAB_003161d6:
    (*pcVar3)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_70)[5];
    goto LAB_003161d6;
  }
  if (&local_68 == local_58) {
    pcVar3 = (code *)(*local_58)[4];
LAB_003161ea:
    (*pcVar3)();
  }
  else if (local_58 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_58)[5];
    goto LAB_003161ea;
  }
  FUN_003cd338(param_4,param_1[10]);
LAB_003161f4:
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_24);
  }
  return;
}


// ==== 00218238  FUN_00218238  size=218

bool FUN_00218238(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  int local_28;
  uint local_20;
  uint local_1c;
  char *local_18;
  
  local_18 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_18,"UserPosition",0xd);
  local_1c = 0xc;
  local_20 = 0x11;
  iVar2 = FUN_0025cdb8(param_2,&local_20);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AggregatePreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).User position isn\'t found. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AggregatePreprocessor.cpp",
                 0x36,"userPositionEntity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00218350(&local_20,iVar2);
  if (local_1c == local_20) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AggregatePreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).Headset device isn\'t attached to UserPosition entity. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AggregatePreprocessor.cpp",
                 0x3b,"deviceComponents.size() >= 1");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0021842c(&local_2c,iVar2);
  iVar2 = local_28;
  if (local_2c != 0) {
    local_28 = local_2c;
    __wrap__ZdlPv(local_2c);
  }
  iVar3 = local_1c - local_20;
  if (local_20 != 0) {
    local_1c = local_20;
    __wrap__ZdlPv();
  }
  bVar1 = 2 < (uint)(iVar3 >> 2);
  if (local_2c == iVar2) {
    bVar1 = bVar1 || iVar3 == 8;
  }
  return bVar1;
}


// ==== 00218720  FUN_00218720  size=928

void FUN_00218720(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  undefined4 local_64;
  undefined4 **local_60;
  undefined1 local_5c;
  undefined4 local_58;
  int *local_54;
  int *local_50;
  undefined1 auStack_48 [4];
  undefined4 *local_44;
  uint local_40 [2];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AndroidButtonsPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AndroidButtonsPreprocessor.cpp"
                 ,0xb,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd2b6(&local_54,param_2 + 0x70);
  if (1 < (uint)((int)local_50 - (int)local_54 >> 2)) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AndroidButtonsPreprocessor.cpp"
                 ,
                 "%s:%d: Invariant failure (%s).More than one Android device components are found. Check caller."
                 ,
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/AndroidButtonsPreprocessor.cpp"
                 ,0xf,"androidComponents.size() <= 1");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_54 != local_50) {
    if ((int)local_50 - (int)local_54 == 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    if (*(char *)(*local_54 + 0x15) != '\0') {
      pbVar1 = (byte *)(param_1 + 8);
      bVar4 = *pbVar1;
      iVar8 = *local_54 + 0x20;
      local_44 = (undefined4 *)0x1;
      local_60 = &local_44;
      FUN_001c6e74(local_40,iVar8,&local_44,&DAT_000d735c,&local_60,&local_58);
      bVar2 = *(byte *)(local_40[0] + 0x10);
      local_60 = &local_44;
      FUN_001c6e74(local_40,iVar8,&local_44,&DAT_000d735c,&local_60,&local_58);
      bVar6 = *(byte *)(local_40[0] + 0x10);
      local_44 = (undefined4 *)0x2;
      local_60 = &local_44;
      FUN_001c6e74(local_40,iVar8,&local_44,&DAT_000d735c,&local_60,&local_58);
      bVar7 = *(byte *)(local_40[0] + 0x10);
      local_60 = &local_44;
      FUN_001c6e74(local_40,iVar8,&local_44,&DAT_000d735c,&local_60,&local_58);
      if (*(char *)(param_1 + 4) == '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined1 *)(param_1 + 0x1a) = 0;
        *(undefined2 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 8) = 0;
      }
      else {
        dVar10 = (double)CONCAT44(param_4,param_3);
        bVar7 = bVar7 & (bVar4 ^ 1) & bVar2;
        bVar2 = *(byte *)(local_40[0] + 0x10);
        if ((bVar7 == 0) && (*pbVar1 == 0)) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined1 *)(param_1 + 10) = 0;
          *(undefined2 *)(param_1 + 8) = 0;
        }
        else {
          local_40[0] = 1;
          FUN_001c703c(iVar8,local_40);
          local_40[0] = 2;
          FUN_001c703c(iVar8,local_40);
          local_44 = (undefined4 *)0x3;
          local_60 = &local_44;
          FUN_001c6e74(local_40,iVar8,&local_44,&DAT_000d735c,&local_60,&local_58);
          bVar6 = (bVar2 ^ 0xff) & (bVar6 ^ 0xff) & bVar4;
          bVar2 = *pbVar1;
          dVar11 = 0.0;
          if (bVar7 != 0) {
            dVar11 = dVar10;
          }
          *(byte *)(local_40[0] + 0x12) = bVar6;
          *(byte *)(local_40[0] + 0x11) = bVar7;
          *(bool *)(local_40[0] + 0x10) = bVar7 != 0 || bVar2 != 0 && bVar6 == 0;
          if (bVar6 == 0 && bVar7 == 0) {
            dVar11 = *(double *)(param_1 + 0x10);
          }
          *(double *)(local_40[0] + 0x18) = dVar11;
          uVar12 = *(undefined8 *)(local_40[0] + 0x18);
          *(undefined8 *)pbVar1 = *(undefined8 *)(local_40[0] + 0x10);
          *(undefined8 *)(param_1 + 0x10) = uVar12;
        }
        local_44 = &local_58;
        local_58 = 1;
        FUN_001c6e74(local_40,iVar8,local_44,&DAT_000d735c,&local_44,&local_64);
        bVar2 = *(byte *)(local_40[0] + 0x10);
        local_60 = *(undefined4 ***)(local_40[0] + 0x13);
        local_5c = *(undefined1 *)(local_40[0] + 0x17);
        bVar6 = *(byte *)(local_40[0] + 0x12);
        uVar3 = *(undefined1 *)(local_40[0] + 0x11);
        bVar7 = bVar2 & 1;
        bVar9 = (bVar2 & 1) == 0;
        dVar11 = *(double *)(local_40[0] + 0x18);
        uVar5 = local_40[0];
        if (bVar9) {
          uVar5 = (uint)*(byte *)(param_1 + 0x18);
        }
        if (!bVar9 || uVar5 != 0) {
          bVar4 = 0;
          if ((bVar2 & 1) != 0) {
            bVar7 = 1;
          }
          if (((bVar6 & 1) != 0) && (bVar4 = 0, *(char *)(param_1 + 0x18) != '\0')) {
            bVar4 = 1;
          }
          if ((byte)(bVar4 | bVar7 & (int)((uint)(dVar10 - dVar11 < 0.4) << 0x1f) < 0) == 1) {
            local_64 = 0;
            local_44 = &local_64;
            FUN_001c6e74(local_40,iVar8,&local_64,&DAT_000d735c,&local_44,auStack_48);
            *(byte *)(local_40[0] + 0x12) = bVar6;
            *(undefined1 *)(local_40[0] + 0x11) = uVar3;
            *(byte *)(local_40[0] + 0x10) = bVar2;
            *(undefined4 ***)(local_40[0] + 0x13) = local_60;
            *(undefined1 *)(local_40[0] + 0x17) = local_5c;
            *(double *)(local_40[0] + 0x18) = dVar11;
            *(byte *)(param_1 + 0x1a) = bVar6;
            *(undefined1 *)(param_1 + 0x19) = uVar3;
            *(byte *)(param_1 + 0x18) = bVar2;
            *(int *)(param_1 + 0x1b) = (int)local_60;
            *(undefined1 *)(param_1 + 0x1f) = local_5c;
            *(double *)(param_1 + 0x20) = dVar11;
            FUN_001c703c(iVar8,&local_58);
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            *(undefined1 *)(param_1 + 0x1a) = 0;
            *(undefined2 *)(param_1 + 0x18) = 0;
          }
        }
        local_44 = &local_58;
        local_58 = 2;
        FUN_001c6e74(local_40,iVar8,local_44,&DAT_000d735c,&local_44,&local_64);
        bVar2 = *(byte *)(local_40[0] + 0x10);
        local_60 = *(undefined4 ***)(local_40[0] + 0x13);
        local_5c = *(undefined1 *)(local_40[0] + 0x17);
        bVar6 = *(byte *)(local_40[0] + 0x12);
        uVar3 = *(undefined1 *)(local_40[0] + 0x11);
        bVar7 = bVar2 & 1;
        bVar9 = (bVar2 & 1) == 0;
        dVar11 = *(double *)(local_40[0] + 0x18);
        uVar5 = local_40[0];
        if (bVar9) {
          uVar5 = (uint)*(byte *)(param_1 + 0x18);
        }
        if (!bVar9 || uVar5 != 0) {
          bVar9 = false;
          if ((bVar2 & 1) != 0) {
            bVar7 = 1;
          }
          if (((bVar6 & 1) != 0) && (bVar9 = false, *(char *)(param_1 + 0x18) != '\0')) {
            bVar9 = true;
          }
          if (bVar9 || (bVar7 & (int)((uint)(dVar10 - dVar11 < 0.4) << 0x1f) < 0) != 0) {
            local_64 = 0;
            local_44 = &local_64;
            FUN_001c6e74(local_40,iVar8,&local_64,&DAT_000d735c,&local_44,auStack_48);
            *(byte *)(local_40[0] + 0x12) = bVar6;
            *(undefined1 *)(local_40[0] + 0x11) = uVar3;
            *(byte *)(local_40[0] + 0x10) = bVar2;
            *(undefined4 ***)(local_40[0] + 0x13) = local_60;
            *(undefined1 *)(local_40[0] + 0x17) = local_5c;
            *(double *)(local_40[0] + 0x18) = dVar11;
            *(byte *)(param_1 + 0x1a) = bVar6;
            *(undefined1 *)(param_1 + 0x19) = uVar3;
            *(byte *)(param_1 + 0x18) = bVar2;
            *(int *)(param_1 + 0x1b) = (int)local_60;
            *(undefined1 *)(param_1 + 0x1f) = local_5c;
            *(double *)(param_1 + 0x20) = dVar11;
            FUN_001c703c(iVar8,&local_58);
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            *(undefined1 *)(param_1 + 0x1a) = 0;
            *(undefined2 *)(param_1 + 0x18) = 0;
          }
        }
      }
    }
  }
  if (local_54 != (int *)0x0) {
    local_50 = local_54;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 0033d728  FUN_0033d728  size=40

void FUN_0033d728(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimationController.cpp",
                 "%s:%d: Invariant failure (%s).AnimationUtils must be initilize before getting call. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Animation/AnimationController.cpp",0xa9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 002f5228  FUN_002f5228  size=86

void FUN_002f5228(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 local_9;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/AppLaunchExternalDraggableDropTarget.cpp"
                 ,
                 "%s:%d: Invariant failure (%s).Received OnExternalDragStart without expected OnExternalDragEnd.. Check caller."
                 ,
                 "arvr/apps/SystemShell/VrShell/Src/Desktop/AppLaunchExternalDraggableDropTarget.cpp"
                 ,0x35,"!isHandledExternalDragInProgress");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar1 = (int *)*param_4;
  do {
    if (piVar1 == (int *)param_4[1]) {
      return;
    }
    iVar2 = *piVar1;
    piVar1 = piVar1 + 8;
  } while (iVar2 != 0);
  piVar1 = *(int **)(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  local_9 = 1;
  (**(code **)(*piVar1 + 0x18))(piVar1,&local_9);
  return;
}


// ==== 002cbcec  FUN_002cbcec  size=2308

void FUN_002cbcec(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5
                 )

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 local_90;
  uint local_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 local_70;
  char *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint uStack_4c;
  char *local_48;
  undefined8 local_40;
  char *local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  
  switch(param_4) {
  case 0x2d:
    local_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    local_40 = 0;
    local_38 = (char *)0x0;
    iVar4 = thunk_FUN_004c5350(param_3,&local_30,"audioPreload uri");
    if (iVar4 != 0) {
      iVar4 = local_28;
      if ((local_30 & 1) == 0) {
        iVar4 = (int)&local_30 + 1;
      }
      iVar6 = (**(code **)(*param_5 + 0x3c))(param_5,iVar4);
      iVar4 = local_28;
      uVar12 = local_30;
      if (iVar6 == 0) {
        pbVar7 = (byte *)FUN_001b9ecc(param_1);
        pbVar10 = *(byte **)(pbVar7 + 8);
        if ((uVar12 & 1) == 0) {
          iVar4 = (int)&local_30 + 1;
        }
        if ((*pbVar7 & 1) == 0) {
          pbVar10 = pbVar7 + 1;
        }
        FUN_003f0cc4(&local_50,iVar4,pbVar10);
        if ((local_40 & 1) != 0) {
          __wrap__ZdlPv(local_38);
        }
        local_40 = CONCAT44(uStack_4c,local_50);
        local_38 = local_48;
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_40,(basic_string *)&local_30);
      }
      uVar12 = local_40._4_4_;
      if ((local_40 & 1) == 0) {
        uVar12 = (uint)((byte)local_40._0_1_ >> 1);
      }
      iVar4 = FUN_004c59b4(param_3,uVar12 != 0,"An invalid sound URI was specified.");
      if (iVar4 != 0) {
        pcVar9 = local_38;
        if ((local_40 & 1) == 0) {
          pcVar9 = (char *)((int)&local_40 + 1);
        }
        (**(code **)(*param_5 + 0x18))(param_5,pcVar9);
      }
    }
    break;
  case 0x2e:
    local_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    local_40 = 0;
    local_38 = (char *)0x0;
    iVar4 = thunk_FUN_004c5350(param_3,&local_30,"audioPlay uri");
    if (iVar4 != 0) {
      iVar4 = local_28;
      if ((local_30 & 1) == 0) {
        iVar4 = (int)&local_30 + 1;
      }
      iVar6 = (**(code **)(*param_5 + 0x3c))(param_5,iVar4);
      iVar4 = local_28;
      uVar12 = local_30;
      if (iVar6 == 0) {
        pbVar7 = (byte *)FUN_001b9ecc(param_1);
        pbVar10 = *(byte **)(pbVar7 + 8);
        if ((uVar12 & 1) == 0) {
          iVar4 = (int)&local_30 + 1;
        }
        if ((*pbVar7 & 1) == 0) {
          pbVar10 = pbVar7 + 1;
        }
        FUN_003f0cc4(&local_50,iVar4,pbVar10);
        if ((local_40 & 1) != 0) {
          __wrap__ZdlPv(local_38);
        }
        local_40 = CONCAT44(uStack_4c,local_50);
        local_38 = local_48;
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_40,(basic_string *)&local_30);
      }
    }
    uVar12 = local_40._4_4_;
    if ((local_40 & 1) == 0) {
      uVar12 = (uint)((byte)local_40._0_1_ >> 1);
    }
    iVar4 = FUN_004c59b4(param_3,uVar12 != 0,"An invalid sound URI was specified.");
    if (iVar4 != 0) {
      local_50 = 0;
      local_70 = local_70 & 0xffffffff00000000;
      local_80 = 0;
      iVar4 = FUN_004c5310(param_3,&local_50,"audioPlay position x",0);
      if (iVar4 == 0) {
        pcVar9 = local_38;
        if ((local_40 & 1) == 0) {
          pcVar9 = (char *)((int)&local_40 + 1);
        }
        (**(code **)(*param_5 + 8))(param_5,pcVar9,0x3f800000,0,0,param_2);
      }
      else {
        iVar4 = FUN_004c5268(param_3,&local_70,"audioPlay position y");
        if ((iVar4 != 0) &&
           (iVar4 = FUN_004c5268(param_3,&local_80,"audioPlay position z"), iVar4 != 0)) {
          pcVar9 = local_38;
          if ((local_40 & 1) == 0) {
            pcVar9 = (char *)((int)&local_40 + 1);
          }
          (**(code **)(*param_5 + 0x1c))
                    (param_5,pcVar9,local_50,(undefined4)local_70,local_80,0x3f800000,0,0,0,param_2)
          ;
        }
      }
    }
    break;
  case 0x2f:
    local_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    iVar4 = FUN_004c5484(param_3,&local_30,"audio play uri");
    if (iVar4 == 0) goto LAB_002cc65a;
    local_54 = 0x3f800000;
    local_58 = 0;
    local_60 = 0;
    local_5c = 0;
    local_40 = 0;
    local_38 = (char *)0x0;
    local_50 = 0;
    uStack_4c = 0;
    local_48 = (char *)0x0;
    bVar14 = false;
    local_90 = 0;
    bVar3 = false;
LAB_002cbe46:
    do {
      while( true ) {
        bVar2 = bVar3;
        iVar4 = FUN_004c53fc(param_3,&local_40,"audio play key");
        if (iVar4 == 0) goto LAB_002cc1b4;
        uVar12 = local_40._4_4_;
        if ((local_40 & 1) == 0) {
          uVar12 = (uint)((byte)local_40._0_1_ >> 1);
        }
        bVar3 = bVar2;
        if (uVar12 != 6) break;
        iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_40,0,(char *)0xffffffff,0x9c2df);
        if (iVar4 != 0) {
          break;
        }
        iVar4 = FUN_004c5268(param_3,&local_54,"audio play volume");
joined_r0x002cc17e:
        if (iVar4 == 0) goto LAB_002cc1b4;
      }
      uVar12 = (uint)((byte)local_40._0_1_ >> 1);
      uVar11 = local_40._4_4_;
      if (((byte)local_40._0_1_ & 1) == 0) {
        uVar11 = uVar12;
      }
      uVar5 = local_40._4_4_;
      bVar1 = local_40._0_1_;
      if (uVar11 == 8) {
        iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_40,0,(char *)0xffffffff,0x94f83);
        if (iVar4 == 0) {
          iVar4 = FUN_004c5268(param_3,&local_58,"audio play position x");
          if ((iVar4 != 0) &&
             (iVar4 = FUN_004c5268(param_3,&local_5c,"audio play position y"), iVar4 != 0)) {
            iVar4 = FUN_004c5268(param_3,&local_60,"audio play position z");
            bVar3 = true;
            goto joined_r0x002cc17e;
          }
          break;
        }
        uVar12 = (uint)((byte)local_40._0_1_ >> 1);
        uVar5 = local_40._4_4_;
        bVar1 = local_40._0_1_;
      }
      uVar11 = uVar5;
      if (((byte)bVar1 & 1) == 0) {
        uVar11 = uVar12;
      }
      if (uVar11 == 2) {
        iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_40,0,(char *)0xffffffff,0x9f383);
        if (iVar4 == 0) {
          iVar4 = thunk_FUN_004c5350(param_3,&local_50,"audio play id");
          goto joined_r0x002cc17e;
        }
        uVar12 = (uint)((byte)local_40._0_1_ >> 1);
        uVar5 = local_40._4_4_;
        bVar1 = local_40._0_1_;
      }
      uVar11 = uVar5;
      if (((byte)bVar1 & 1) == 0) {
        uVar11 = uVar12;
      }
      if (uVar11 != 4) {
LAB_002cbf20:
        if (((byte)bVar1 & 1) != 0) {
          uVar12 = uVar5;
        }
        if (uVar12 == 0xb) {
          uVar15 = 0xb;
          iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_40,0,(char *)0xffffffff,0x955ac);
          if (iVar4 == 0) {
            local_70 = 0;
            local_68 = (char *)0x0;
            iVar4 = thunk_FUN_004c5350(param_3,&local_70,"audio play attenuation");
            if (iVar4 != 0) {
              uVar12 = local_70._4_4_;
              if ((local_70 & 1) == 0) {
                uVar12 = (uint)((byte)local_70._0_1_ >> 1);
              }
              if (uVar12 == 4) {
                uVar15 = 4;
                iVar6 = std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::compare((uint)&local_70,0,(char *)0xffffffff,0x9c04a);
                if (iVar6 == 0) {
                  local_90 = 0;
                  goto LAB_002cc16c;
                }
              }
              uVar12 = (uint)((byte)local_70._0_1_ >> 1);
              if (((byte)local_70._0_1_ & 1) != 0) {
                uVar12 = local_70._4_4_;
              }
              if (uVar12 == 0xd) {
                uVar15 = 0xd;
                iVar6 = std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::compare((uint)&local_70,0,(char *)0xffffffff,0x9b9af);
                if (iVar6 == 0) {
                  local_90 = 1;
                  goto LAB_002cc16c;
                }
              }
              local_78 = (char *)__wrap__Znwj(0x20);
              uStack_7c = 0x13;
              builtin_strncpy(local_78 + 0xf,"tion",4);
              iVar6 = *param_3;
              builtin_strncpy(local_78,"unknown attenuat",0x10);
              local_78[0x13] = '\0';
              local_80 = 0x21;
              (**(code **)(iVar6 + 8))(param_3,&local_80,*(code **)(iVar6 + 8),0x13,uVar15);
              if ((local_80 & 1) != 0) {
                __wrap__ZdlPv(local_78);
              }
            }
LAB_002cc16c:
            if ((local_70 & 1) != 0) {
              __wrap__ZdlPv(local_68);
            }
            goto joined_r0x002cc17e;
          }
        }
        local_68 = (char *)__wrap__Znwj(0x10);
        local_68[0xf] = '\0';
        builtin_strncpy(local_68,"unknown command",0xf);
        local_70 = 0xf00000011;
        (**(code **)(*param_3 + 8))(param_3,&local_70);
        if ((local_70 & 1) != 0) {
          __wrap__ZdlPv(local_68);
        }
        goto LAB_002cbe46;
      }
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_40,0,(char *)0xffffffff,0x942f1);
      if (iVar4 != 0) {
        uVar12 = (uint)((byte)local_40._0_1_ >> 1);
        uVar5 = local_40._4_4_;
        bVar1 = local_40._0_1_;
        goto LAB_002cbf20;
      }
      local_70 = 0;
      local_68 = (char *)0x0;
      iVar4 = thunk_FUN_004c5350(param_3,&local_70,"audio play id");
      if (iVar4 == 0) {
LAB_002cc00a:
        bVar8 = false;
      }
      else {
        uVar12 = local_70._4_4_;
        if ((local_70 & 1) == 0) {
          uVar12 = (uint)((byte)local_70._0_1_ >> 1);
        }
        if (uVar12 == 4) {
          iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_70,0,(char *)0xffffffff,0x9a41d);
          if (iVar4 != 0) {
            goto LAB_002cbfe4;
          }
        }
        else {
LAB_002cbfe4:
          uVar12 = (uint)((byte)local_70._0_1_ >> 1);
          if (((byte)local_70._0_1_ & 1) != 0) {
            uVar12 = local_70._4_4_;
          }
          if ((uVar12 != 5) ||
             (iVar4 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_70,0,(char *)0xffffffff,0x9b414), iVar4 != 0))
          goto LAB_002cc00a;
        }
        uVar12 = local_70._4_4_;
        if ((local_70 & 1) == 0) {
          uVar12 = (uint)((byte)local_70._0_1_ >> 1);
        }
        if (uVar12 == 4) {
          iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_70,0,(char *)0xffffffff,0x9a41d);
          bVar14 = iVar4 == 0;
        }
        else {
          bVar14 = false;
        }
        bVar8 = true;
      }
      if ((local_70 & 1) != 0) {
        __wrap__ZdlPv(local_68);
      }
    } while (bVar8);
LAB_002cc1b4:
    iVar4 = FUN_004c5a4a(param_3);
    if (iVar4 == 0) {
      local_70 = 0;
      local_68 = (char *)0x0;
      iVar4 = local_28;
      if ((local_30 & 1) == 0) {
        iVar4 = (int)&local_30 + 1;
      }
      iVar6 = (**(code **)(*param_5 + 0x3c))(param_5,iVar4);
      iVar4 = local_28;
      uVar12 = local_30;
      if (iVar6 == 0) {
        pbVar7 = (byte *)FUN_001b9ecc(param_1);
        pbVar10 = *(byte **)(pbVar7 + 8);
        if ((uVar12 & 1) == 0) {
          iVar4 = (int)&local_30 + 1;
        }
        if ((*pbVar7 & 1) == 0) {
          pbVar10 = pbVar7 + 1;
        }
        FUN_003f0cc4(&local_80,iVar4,pbVar10);
        if ((local_70 & 1) != 0) {
          __wrap__ZdlPv(local_68);
        }
        local_70 = CONCAT44(uStack_7c,local_80);
        local_68 = local_78;
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_70,(basic_string *)&local_30);
      }
      uVar12 = local_70._4_4_;
      if ((local_70 & 1) == 0) {
        uVar12 = (uint)((byte)local_70._0_1_ >> 1);
      }
      if (uVar12 != 0) {
        pcVar9 = local_68;
        if ((local_70 & 1) == 0) {
          pcVar9 = (char *)((int)&local_70 + 1);
        }
        if (bVar2) {
          if ((local_50 & 1) == 0) {
            pcVar13 = (char *)((int)&local_50 + 1);
            if (!bVar14) goto LAB_002cc5f8;
            uVar12 = (uint)((byte)local_50 >> 1);
LAB_002cc5de:
            bVar14 = uVar12 != 0;
          }
          else {
            pcVar13 = local_48;
            uVar12 = uStack_4c;
            if (bVar14) goto LAB_002cc5de;
LAB_002cc5f8:
            bVar14 = false;
          }
          (**(code **)(*param_5 + 0x1c))
                    (param_5,pcVar9,local_58,local_5c,local_60,local_54,local_90,pcVar13,bVar14,
                     param_2);
        }
        else {
          if ((local_50 & 1) == 0) {
            pcVar13 = (char *)((int)&local_50 + 1);
            if (!bVar14) goto LAB_002cc61e;
            uVar12 = (uint)((byte)local_50 >> 1);
LAB_002cc5f0:
            bVar14 = uVar12 != 0;
          }
          else {
            pcVar13 = local_48;
            uVar12 = uStack_4c;
            if (bVar14) goto LAB_002cc5f0;
LAB_002cc61e:
            bVar14 = false;
          }
          (**(code **)(*param_5 + 8))(param_5,pcVar9,local_54,pcVar13,bVar14,param_2);
        }
      }
      if ((local_70 & 1) != 0) {
        __wrap__ZdlPv(local_68);
      }
    }
    if ((local_50 & 1) != 0) {
      __wrap__ZdlPv(local_48);
    }
    break;
  case 0x30:
    local_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    iVar4 = FUN_004c5484(param_3,&local_30,"audio param id");
    if (iVar4 == 0) goto LAB_002cc65a;
    local_70 = CONCAT44(local_70._4_4_,0x3f800000);
    local_80 = 0;
    local_58 = 0;
    local_54 = 0;
    local_40 = 0;
    local_38 = (char *)0x0;
    bVar14 = false;
    bVar3 = false;
    do {
      while( true ) {
        bVar8 = bVar3;
        bVar2 = bVar14;
        iVar4 = FUN_004c53fc(param_3,&local_40,"audio param key");
        if (iVar4 == 0) goto LAB_002cc334;
        uVar12 = local_40._4_4_;
        if ((local_40 & 1) == 0) {
          uVar12 = (uint)((byte)local_40._0_1_ >> 1);
        }
        bVar3 = bVar8;
        if (uVar12 == 6) break;
LAB_002cc28e:
        uVar12 = (uint)((byte)local_40._0_1_ >> 1);
        if (((byte)local_40._0_1_ & 1) != 0) {
          uVar12 = local_40._4_4_;
        }
        bVar14 = bVar2;
        if ((uVar12 == 8) &&
           (iVar4 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)&local_40,0,(char *)0xffffffff,0x94f83), iVar4 == 0)) {
          iVar4 = FUN_004c5268(param_3,&local_80,"audio param position x");
          if ((iVar4 == 0) ||
             (iVar4 = FUN_004c5268(param_3,&local_54,"audio param position y"), iVar4 == 0))
          goto LAB_002cc334;
          iVar4 = FUN_004c5268(param_3,&local_58,"audio param position z");
          bVar3 = true;
          if (iVar4 == 0) goto LAB_002cc334;
        }
        else {
          local_48 = (char *)__wrap__Znwj(0x10);
          local_48[0xf] = '\0';
          builtin_strncpy(local_48,"unknown command",0xf);
          uStack_4c = 0xf;
          local_50 = 0x11;
          (**(code **)(*param_3 + 8))(param_3,&local_50);
          if ((local_50 & 1) != 0) {
            __wrap__ZdlPv(local_48);
          }
        }
      }
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_40,0,(char *)0xffffffff,0x9c2df);
      if (iVar4 != 0) {
        goto LAB_002cc28e;
      }
      iVar4 = FUN_004c5268(param_3,&local_70,"audio param volume");
      bVar14 = true;
    } while (iVar4 != 0);
LAB_002cc334:
    iVar4 = FUN_004c5a4a(param_3);
    if (iVar4 == 0) {
      if (bVar8) {
        iVar4 = local_28;
        if ((local_30 & 1) == 0) {
          iVar4 = (int)&local_30 + 1;
        }
        (**(code **)(*param_5 + 0x20))(param_5,iVar4,local_80,local_54,local_58);
      }
      if (bVar2) {
        iVar4 = local_28;
        if ((local_30 & 1) == 0) {
          iVar4 = (int)&local_30 + 1;
        }
        (**(code **)(*param_5 + 0x34))(param_5,iVar4,(undefined4)local_70);
      }
    }
    break;
  case 0x31:
    local_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    iVar4 = FUN_004c5484(param_3,&local_30,"audio param id");
    if (iVar4 != 0) {
      iVar4 = local_28;
      if ((local_30 & 1) == 0) {
        iVar4 = (int)&local_30 + 1;
      }
      (**(code **)(*param_5 + 0x14))(param_5,iVar4);
    }
    goto LAB_002cc65a;
  default:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/AudioCommandHandler.cpp",
                 "Unsupported command passed to namespace handler.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
LAB_002cc65a:
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 002cc754  FUN_002cc754  size=192

void FUN_002cc754(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint local_20 [4];
  
  if (param_3 == 0x57) {
    iVar1 = FUN_004c59b4(param_2,param_5,
                         "persist.ovr.automation must be set prior to sending the automationPort IPC command"
                        );
    if (iVar1 == 0) {
      return;
    }
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    iVar1 = FUN_004c5184(param_2,local_20 + 3,"request id");
    if ((iVar1 != 0) && (iVar1 = FUN_004c5610(param_2,local_20,"json payload"), iVar1 != 0)) {
      uVar2 = FUN_003964b0(param_4,local_20[3],local_20);
      FUN_004c59b4(param_2,uVar2,"Provided request id did not match active automation request.");
    }
  }
  else {
    if (param_3 != 0x56) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/AutomationCommandHandler.cpp",
                   "Unsupported command passed to namespace handler.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar1 = FUN_004c59b4(param_2,param_5,
                         "persist.ovr.automation must be set prior to sending the automationPort IPC command"
                        );
    if (iVar1 == 0) {
      return;
    }
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    iVar1 = FUN_004c5184(param_2,local_20 + 3,"automation port");
    if ((iVar1 != 0) &&
       (iVar1 = thunk_FUN_004c5350(param_2,local_20,"automation protocol"), iVar1 != 0)) {
      (**(code **)(*param_1 + 0x130))(param_1,local_20[3],local_20);
    }
  }
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_20[2]);
  }
  return;
}


// ==== 001d4324  FUN_001d4324  size=2036

void FUN_001d4324(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *__dest;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte *__s2;
  void *pvVar19;
  size_t sVar20;
  int *piVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 uStack_58;
  int local_4c;
  
  uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = (int)__stack_chk_guard;
  piVar1 = (int *)(param_1 + 4);
  *(int *)(param_1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x184);
  piVar2 = (int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = uVar25;
  *(undefined4 *)(param_1 + 0x1c4) = uVar26;
  *(undefined4 *)(param_1 + 0x1c8) = uVar27;
  *(int *)(param_1 + 0x14) = *piVar2;
  puVar3 = (undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = uVar25;
  *(undefined4 *)(param_1 + 0x1b0) = uVar26;
  *(undefined4 *)(param_1 + 0x1b4) = uVar27;
  *(undefined4 *)(param_1 + 0x20) = *puVar3;
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = uVar25;
  *(undefined4 *)(param_1 + 0x19c) = uVar26;
  *(undefined4 *)(param_1 + 0x1a0) = uVar27;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x1cc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a4) = 0x3f800000;
  *(undefined4 *)(param_1 + 400) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xb8);
  iVar5 = FUN_001b48f0(param_2,*(undefined1 *)(param_1 + 500),0);
  if (*(int *)(iVar5 + 0x84) == *(int *)(iVar5 + 0x88)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",
                 "%s:%d: Invariant failure (%s).handDefaultPoseModel doesn\'t have a fixed pose. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",0x37,
                 "!handDefaultPoseModel->Nodes.empty()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar11 = *(int *)(iVar5 + 0x88) - *(int *)(iVar5 + 0x84);
  iVar12 = iVar11 >> 4;
  iVar6 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0x14);
  uVar16 = iVar12 * -0x11111111;
  uVar13 = iVar9 - iVar6 >> 2;
  if (uVar16 < uVar13 || uVar16 - uVar13 == 0) {
    if (uVar16 < uVar13) {
      iVar9 = iVar6 + iVar12 * -0x44444444;
      *(int *)(param_1 + 0x14) = iVar9;
    }
    uVar13 = iVar9 - iVar6;
  }
  else {
    FUN_001a6978(piVar2,uVar16 - uVar13);
    iVar6 = *(int *)(param_1 + 0x10);
    uVar13 = *(int *)(param_1 + 0x14) - iVar6;
  }
  if (0 < (int)uVar13) {
    uVar15 = uVar13 >> 2;
    if (uVar13 >> 2 != 0) {
      uVar15 = (uVar13 >> 2) - 1;
    }
    FUN_0057a3e8(iVar6,uVar15 * 4 + 4,0xff);
  }
  iVar9 = *(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184) >> 3;
  uVar13 = iVar9 * -0x33333333;
  if (uVar13 < uVar16) {
    FUN_001d6538(param_1 + 0x184,uVar16 + iVar9 * 0x33333333);
  }
  else if (uVar16 < uVar13) {
    *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x184) + iVar12 * 0x55555558;
  }
  *(int *)(param_1 + 0x1ec) = *(int *)(param_1 + 0x1fc) - *(int *)(param_1 + 0x1f8) >> 4;
  if (iVar11 != 0) {
    uVar15 = 0;
    uVar13 = 1;
    if (1 < uVar16) {
      uVar13 = uVar16;
    }
    do {
      puVar7 = *(undefined4 **)(param_1 + 8);
      pbVar14 = (byte *)(*(int *)(iVar5 + 0x84) + uVar15 * 0xf0);
      if (puVar7 == *(undefined4 **)(param_1 + 0xc)) {
        pvVar19 = (void *)*piVar1;
        sVar20 = (int)puVar7 - (int)pvVar19;
        uVar10 = (int)sVar20 >> 2;
        uVar17 = uVar10 + 1;
        if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar17 <= (uint)((int)sVar20 >> 1)) {
          uVar17 = (int)sVar20 >> 1;
        }
        if (0x1ffffffe < uVar10) {
          uVar17 = 0x3fffffff;
        }
        if (uVar17 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar17) goto LAB_001d4af0;
          __dest = (void *)__wrap__Znwj(uVar17 << 2);
        }
        puVar7 = (undefined4 *)((int)__dest + uVar10 * 4);
        *puVar7 = *(undefined4 *)(pbVar14 + 0x4c);
        if (0 < (int)sVar20) {
          memcpy(__dest,pvVar19,sVar20);
          pvVar19 = (void *)*piVar1;
        }
        *(void **)(param_1 + 4) = __dest;
        *(undefined4 **)(param_1 + 8) = puVar7 + 1;
        *(void **)(param_1 + 0xc) = (void *)((int)__dest + uVar17 * 4);
        if (pvVar19 != (void *)0x0) {
          __wrap__ZdlPv(pvVar19);
        }
      }
      else {
        *puVar7 = *(undefined4 *)(pbVar14 + 0x4c);
        *(undefined4 **)(param_1 + 8) = puVar7 + 1;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x20);
      local_68 = *(undefined8 *)(pbVar14 + 0x28);
      uVar25 = *(undefined4 *)(pbVar14 + 0x18);
      uVar26 = *(undefined4 *)(pbVar14 + 0x1c);
      uVar27 = *(undefined4 *)(pbVar14 + 0x20);
      uVar28 = *(undefined4 *)(pbVar14 + 0x24);
      local_60 = *(undefined4 *)(pbVar14 + 0x30);
      if (puVar7 == *(undefined4 **)(param_1 + 0x24)) {
        pvVar19 = (void *)*puVar3;
        sVar20 = (int)puVar7 - (int)pvVar19;
        iVar9 = (int)sVar20 >> 3;
        uVar10 = iVar9 * -0x33333333 + 1;
        if (0x6666666 < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar10 <= (uint)(iVar9 * -0x66666666)) {
          uVar10 = iVar9 * -0x66666666;
        }
        if (0x3333332 < (uint)(iVar9 * -0x33333333)) {
          uVar10 = 0x6666666;
        }
        if (uVar10 == 0) {
          iVar6 = 0;
        }
        else {
          if (0x6666666 < uVar10) {
LAB_001d4af0:
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          iVar6 = __wrap__Znwj(uVar10 * 0x28);
        }
        puVar7 = (undefined4 *)(iVar6 + iVar9 * 8);
        *puVar7 = uVar25;
        puVar7[1] = uVar26;
        puVar7[2] = uVar27;
        puVar7[3] = uVar28;
        *(undefined8 *)(puVar7 + 8) = uStack_58;
        puVar7[4] = (int)local_68;
        puVar7[5] = local_68._4_4_;
        puVar7[6] = local_60;
        puVar7[7] = local_5c;
        if (0 < (int)sVar20) {
          memcpy((void *)((int)puVar7 - sVar20),pvVar19,sVar20);
          pvVar19 = (void *)*puVar3;
        }
        *(void **)(param_1 + 0x1c) = (void *)((int)puVar7 - sVar20);
        *(undefined4 **)(param_1 + 0x20) = puVar7 + 10;
        *(uint *)(param_1 + 0x24) = iVar6 + uVar10 * 0x28;
        if (pvVar19 != (void *)0x0) {
          __wrap__ZdlPv(pvVar19);
        }
        pbVar18 = *(byte **)(param_1 + 0x1f8);
        pbVar22 = *(byte **)(param_1 + 0x1fc);
        if (pbVar18 != pbVar22) goto LAB_001d4730;
      }
      else {
        local_68._4_4_ = (undefined4)((ulonglong)local_68 >> 0x20);
        puVar7[3] = uVar28;
        puVar7[2] = uVar27;
        puVar7[1] = uVar26;
        *puVar7 = uVar25;
        *(undefined8 *)(puVar7 + 8) = uStack_58;
        puVar7[4] = (int)local_68;
        puVar7[5] = local_68._4_4_;
        puVar7[6] = local_60;
        puVar7[7] = local_5c;
        *(undefined4 **)(param_1 + 0x20) = puVar7 + 10;
        pbVar18 = *(byte **)(param_1 + 0x1f8);
        pbVar22 = *(byte **)(param_1 + 0x1fc);
        if (pbVar18 != pbVar22) {
LAB_001d4730:
          do {
            if ((*pbVar14 & 1) == 0) {
              uVar10 = (uint)(*pbVar14 >> 1);
              pbVar23 = pbVar14 + 1;
            }
            else {
              uVar10 = *(uint *)(pbVar14 + 4);
              pbVar23 = *(byte **)(pbVar14 + 8);
            }
            sVar20 = *(size_t *)(pbVar18 + 4);
            __s2 = *(byte **)(pbVar18 + 8);
            if ((*pbVar18 & 1) == 0) {
              sVar20 = (size_t)(*pbVar18 >> 1);
              __s2 = pbVar18 + 1;
            }
            if (sVar20 == 0) {
LAB_001d4740:
              *(undefined4 *)(*piVar2 + uVar15 * 4) = *(undefined4 *)(pbVar18 + 0xc);
            }
            else if ((int)sVar20 <= (int)uVar10) {
              bVar4 = *__s2;
              pbVar24 = pbVar23 + uVar10;
              pbVar8 = pbVar23;
              do {
                if ((0xfffffffe < uVar10 - sVar20) ||
                   (pbVar8 = memchr(pbVar8,(uint)bVar4,(uVar10 - sVar20) + 1), pbVar8 == (byte *)0x0
                   )) break;
                iVar9 = memcmp(pbVar8,__s2,sVar20);
                if (iVar9 == 0) {
                  iVar9 = 0;
                  if (pbVar8 != pbVar24) {
                    iVar9 = (int)pbVar8 - (int)pbVar23;
                  }
                  if (pbVar8 != pbVar24 && iVar9 != -1) goto LAB_001d4740;
                  break;
                }
                pbVar8 = pbVar8 + 1;
                uVar10 = (int)pbVar24 - (int)pbVar8;
              } while ((int)sVar20 <= (int)uVar10);
            }
            pbVar18 = pbVar18 + 0x10;
          } while (pbVar18 != pbVar22);
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar13);
  }
  piVar21 = (int *)(param_1 + 0x178);
  uVar13 = *(int *)(param_1 + 0x17c) - *(int *)(param_1 + 0x178) >> 2;
  if (uVar13 < uVar16) {
    FUN_001a6978(piVar21,uVar16 - uVar13);
  }
  else if (uVar16 < uVar13) {
    *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x178) + iVar12 * -0x44444444;
  }
  if (iVar11 != 0) {
    uVar13 = 0;
    do {
      uVar15 = *(uint *)(*piVar1 + uVar13 * 4);
      if (uVar15 < 0x80000000) {
        iVar5 = *piVar21;
        if (*(int *)(*piVar2 + uVar15 * 4) == -1) {
          uVar15 = *(uint *)(iVar5 + uVar15 * 4);
        }
      }
      else {
        iVar5 = *piVar21;
        uVar15 = 0xffffffff;
      }
      *(uint *)(iVar5 + uVar13 * 4) = uVar15;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar16);
  }
  FUN_001d4b44(param_1,param_2,0);
  FUN_001d4b44(param_1,param_2,1);
  FUN_001d4b44(param_1,param_2,2);
  FUN_001d4b44(param_1,param_2,3);
  FUN_001d4b44(param_1,param_2,4);
  FUN_001d4b44(param_1,param_2,5);
  FUN_001d4b44(param_1,param_2,6);
  FUN_001d4b44(param_1,param_2,7);
  FUN_001d4b44(param_1,param_2,8);
  FUN_001d4b44(param_1,param_2,9);
  FUN_001d4b44(param_1,param_2,10);
  FUN_001d4b44(param_1,param_2,0xb);
  FUN_001d4b44(param_1,param_2,0xc);
  FUN_001d4b44(param_1,param_2,0xd);
  FUN_001d4b44(param_1,param_2,0xe);
  FUN_001d4b44(param_1,param_2,0xf);
  FUN_001d4b44(param_1,param_2,0x10);
  FUN_001d4b44(param_1,param_2,0x11);
  FUN_001d4b44(param_1,param_2,0x12);
  FUN_001d4b44(param_1,param_2,0x13);
  FUN_001d4b44(param_1,param_2,0x14);
  FUN_001d4b44(param_1,param_2,0x15);
  FUN_001d4b44(param_1,param_2,0x16);
  FUN_001d4b44(param_1,param_2,0x17);
  FUN_001d4b44(param_1,param_2,0x18);
  FUN_001d4ce4(param_1,0,puVar3);
  FUN_001d4ce4(param_1,1,puVar3);
  FUN_001d4ce4(param_1,2,puVar3);
  FUN_001d4ce4(param_1,3,puVar3);
  FUN_001d4ce4(param_1,4,puVar3);
  FUN_001d4ce4(param_1,5,puVar3);
  FUN_001d4ce4(param_1,6,puVar3);
  FUN_001d4ce4(param_1,7,puVar3);
  FUN_001d4ce4(param_1,8,puVar3);
  FUN_001d4ce4(param_1,9,puVar3);
  FUN_001d4ce4(param_1,10,puVar3);
  FUN_001d4ce4(param_1,0xb,puVar3);
  FUN_001d4ce4(param_1,0xd,puVar3);
  FUN_001d4ce4(param_1,0xc,puVar3);
  FUN_001d4ce4(param_1,0xe,puVar3);
  FUN_001d4ce4(param_1,0xf,puVar3);
  FUN_001d4ce4(param_1,0x10,puVar3);
  FUN_001d4e00(&local_68,puVar3);
  FUN_001d4e90(param_1,&local_68,0x10,0x3f800000);
  FUN_001d4ce4(param_1,0x11,&local_68);
  FUN_001d4ce4(param_1,0x12,&local_68);
  FUN_001d4ce4(param_1,0x13,&local_68);
  FUN_001d4ce4(param_1,0x14,&local_68);
  FUN_001d4ce4(param_1,0x15,&local_68);
  FUN_001d4ce4(param_1,0x16,&local_68);
  FUN_001d4ce4(param_1,0x17,&local_68);
  FUN_001d4ce4(param_1,0x18,&local_68);
  iVar5 = *(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160);
  uVar13 = iVar5 >> 2;
  if (uVar13 < 0x19) {
    FUN_001a6978(param_1 + 0x160,0x19 - uVar13);
  }
  else if (iVar5 != 100) {
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x160) + 100;
  }
  iVar5 = *(int *)(param_1 + 0x158) - *(int *)(param_1 + 0x154);
  uVar13 = iVar5 >> 2;
  if (uVar13 < 0x19) {
    FUN_001a6978(param_1 + 0x154,0x19 - uVar13);
    iVar5 = *(int *)(param_1 + 0x160);
    uVar13 = *(int *)(param_1 + 0x164) - iVar5;
  }
  else {
    if (iVar5 != 100) {
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x154) + 100;
    }
    iVar5 = *(int *)(param_1 + 0x160);
    uVar13 = *(int *)(param_1 + 0x164) - iVar5;
  }
  if (0 < (int)uVar13) {
    uVar16 = uVar13 >> 2;
    if (uVar13 >> 2 != 0) {
      uVar16 = (uVar13 >> 2) - 1;
    }
    FUN_0057a3f4(iVar5,uVar16 * 4 + 4);
  }
  *(undefined1 *)(param_1 + 0x1e9) = 1;
  if ((int)local_68 != 0) {
    local_68 = CONCAT44((int)local_68,(int)local_68);
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard == local_4c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001d4b44  FUN_001d4b44  size=412

void FUN_001d4b44(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *__src;
  size_t __n;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  iVar1 = FUN_001b48f0(param_2,*(undefined1 *)(param_1 + 500),param_3);
  iVar2 = *(int *)(iVar1 + 0x84);
  if (*(int *)(iVar1 + 0x88) != iVar2) {
    iVar6 = 0;
    param_1 = param_1 + param_3 * 0xc;
    uVar8 = 0;
    puVar7 = (undefined4 *)(param_1 + 0x28);
    piVar5 = (int *)(param_1 + 0x2c);
    do {
      iVar2 = iVar2 + iVar6;
      puVar4 = (undefined4 *)*piVar5;
      uVar16 = *(undefined4 *)(iVar2 + 0x18);
      uVar15 = *(undefined4 *)(iVar2 + 0x1c);
      uVar14 = *(undefined4 *)(iVar2 + 0x20);
      uVar13 = *(undefined4 *)(iVar2 + 0x24);
      uVar12 = *(undefined4 *)(iVar2 + 0x28);
      uVar11 = *(undefined4 *)(iVar2 + 0x2c);
      uVar10 = *(undefined4 *)(iVar2 + 0x30);
      if (puVar4 == *(undefined4 **)(param_1 + 0x30)) {
        __src = (void *)*puVar7;
        __n = (int)puVar4 - (int)__src;
        iVar2 = (int)__n >> 2;
        uVar9 = iVar2 * -0x49249249 + 1;
        if (0x9249249 < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar9 <= (uint)(iVar2 * 0x6db6db6e)) {
          uVar9 = iVar2 * 0x6db6db6e;
        }
        if (0x4924923 < (uint)(iVar2 * -0x49249249)) {
          uVar9 = 0x9249249;
        }
        if (uVar9 == 0) {
          iVar3 = 0;
        }
        else {
          if (0x9249249 < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          iVar3 = __wrap__Znwj(uVar9 * 0x1c);
        }
        puVar4 = (undefined4 *)(iVar3 + iVar2 * 4);
        *puVar4 = uVar16;
        puVar4[1] = uVar15;
        puVar4[2] = uVar14;
        puVar4[3] = uVar13;
        puVar4[4] = uVar12;
        puVar4[5] = uVar11;
        puVar4[6] = uVar10;
        if (0 < (int)__n) {
          memcpy((void *)((int)puVar4 - __n),__src,__n);
          __src = (void *)*puVar7;
        }
        *puVar7 = (void *)((int)puVar4 - __n);
        *(uint *)(param_1 + 0x30) = iVar3 + uVar9 * 0x1c;
        *piVar5 = (int)(puVar4 + 7);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
      else {
        *puVar4 = uVar16;
        puVar4[1] = uVar15;
        puVar4[2] = uVar14;
        puVar4[3] = uVar13;
        puVar4[4] = uVar12;
        puVar4[5] = uVar11;
        puVar4[6] = uVar10;
        *piVar5 = (int)(puVar4 + 7);
      }
      iVar2 = *(int *)(iVar1 + 0x84);
      iVar6 = iVar6 + 0xf0;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((*(int *)(iVar1 + 0x88) - iVar2 >> 4) * -0x11111111));
  }
  return;
}


// ==== 001d4ce4  FUN_001d4ce4  size=284

void FUN_001d4ce4(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  param_1 = param_1 + param_2 * 0xc;
  piVar1 = (int *)(param_1 + 0x28);
  iVar6 = *piVar1;
  piVar2 = (int *)(param_1 + 0x2c);
  if (*piVar2 != iVar6) {
    iVar4 = 0;
    iVar3 = 0;
    uVar5 = 0;
    do {
      pfVar7 = (float *)(iVar6 + iVar3);
      iVar3 = iVar3 + 0x1c;
      uVar5 = uVar5 + 1;
      pfVar8 = (float *)(*param_3 + iVar4);
      fVar9 = *pfVar7;
      fVar12 = pfVar7[3];
      fVar14 = pfVar8[1];
      fVar15 = pfVar8[2];
      fVar13 = *pfVar8;
      fVar16 = pfVar8[3];
      fVar10 = pfVar7[1];
      fVar11 = pfVar7[2];
      pfVar7[3] = fVar16 * fVar12 + fVar13 * fVar9 + fVar14 * fVar10 + fVar15 * fVar11;
      pfVar7[2] = fVar16 * fVar11 + (-(fVar14 * fVar9) - fVar15 * fVar12) + fVar13 * fVar10;
      pfVar7[1] = (fVar16 * fVar10 + (fVar15 * fVar9 - fVar14 * fVar12)) - fVar13 * fVar11;
      *pfVar7 = ((fVar16 * fVar9 - fVar13 * fVar12) - fVar15 * fVar10) + fVar14 * fVar11;
      iVar6 = *param_3 + iVar4;
      iVar4 = iVar4 + 0x28;
      pfVar7[4] = pfVar7[4] - *(float *)(iVar6 + 0x10);
      pfVar7[5] = pfVar7[5] - *(float *)(iVar6 + 0x14);
      pfVar7[6] = pfVar7[6] - *(float *)(iVar6 + 0x18);
      iVar6 = *piVar1;
    } while (uVar5 < (uint)((*piVar2 - iVar6 >> 2) * -0x49249249));
  }
  return;
}


// ==== 001d4e00  FUN_001d4e00  size=116

undefined4 * FUN_001d4e00(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 3;
    if (0x6666666 < (uint)(iVar1 * -0x33333333)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + (__n / 0x28) * 0x28);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 001d4e90  FUN_001d4e90  size=430

void FUN_001d4e90(int param_1,int *param_2,int param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_60;
  undefined8 uStack_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  param_1 = param_1 + param_3 * 0xc;
  piVar1 = (int *)(param_1 + 0x28);
  iVar2 = *piVar1;
  if ((param_2[1] - *param_2 >> 3) * -0x33333333 +
      (*(int *)(param_1 + 0x2c) - iVar2 >> 2) * 0x49249249 == 0) {
    if (param_2[1] != *param_2) {
      uVar5 = 1;
      iVar6 = 0;
      iVar7 = 0;
      while( true ) {
        local_60 = 0;
        uStack_58 = 0x3f80000000000000;
        FUN_001d5f20(&local_50,&local_60,iVar2 + iVar6,param_4);
        pfVar3 = (float *)(*param_2 + iVar7);
        fVar11 = pfVar3[3];
        fVar8 = *pfVar3;
        fVar9 = pfVar3[1];
        fVar10 = pfVar3[2];
        pfVar3[1] = fVar8 * local_48 + fVar11 * local_4c + (local_44 * fVar9 - local_50 * fVar10);
        pfVar3[3] = ((local_44 * fVar11 - fVar8 * local_50) - local_4c * fVar9) - fVar10 * local_48;
        *pfVar3 = (local_44 * fVar8 + local_50 * fVar11 + local_4c * fVar10) - local_48 * fVar9;
        pfVar3[2] = fVar11 * local_48 + ((local_44 * fVar10 + local_50 * fVar9) - fVar8 * local_4c);
        iVar2 = *piVar1 + iVar6;
        fVar8 = *(float *)(iVar2 + 0x14);
        fVar9 = *(float *)(iVar2 + 0x18);
        iVar4 = *param_2 + iVar7;
        *(float *)(iVar4 + 0x10) = *(float *)(iVar2 + 0x10) * param_4 + *(float *)(iVar4 + 0x10);
        *(float *)(iVar4 + 0x14) = fVar8 * param_4 + *(float *)(iVar4 + 0x14);
        *(float *)(iVar4 + 0x18) = fVar9 * param_4 + *(float *)(iVar4 + 0x18);
        if ((uint)((param_2[1] - *param_2 >> 3) * -0x33333333) <= uVar5) break;
        iVar6 = iVar6 + 0x1c;
        uVar5 = uVar5 + 1;
        iVar2 = *piVar1;
        iVar7 = iVar7 + 0x28;
      }
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",
               "%s:%d: Invariant failure (%s).Tried to blend a pose that wasn\'t the same size as the default pose. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",0x16b,
               "dest.size() == toBlend.size()");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001d5ad0  FUN_001d5ad0  size=418

void FUN_001d5ad0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar4 = *param_2;
  fVar7 = param_3[4];
  fVar5 = param_2[3];
  fVar3 = param_3[6];
  fVar2 = param_2[1];
  fVar6 = param_3[5];
  fVar1 = param_2[2];
  fVar9 = *param_3;
  fVar12 = param_3[1];
  fVar14 = param_3[2];
  fVar15 = param_3[3];
  fVar10 = ((fVar5 * 0.0 - fVar7 * fVar4) - fVar6 * fVar2) - fVar3 * fVar1;
  fVar13 = (fVar7 * fVar5 + fVar4 * 0.0 + fVar3 * fVar2) - fVar6 * fVar1;
  fVar8 = fVar7 * fVar1 + fVar2 * 0.0 + (fVar6 * fVar5 - fVar3 * fVar4);
  fVar7 = fVar1 * 0.0 + ((fVar3 * fVar5 + fVar6 * fVar4) - fVar7 * fVar2);
  fVar3 = param_2[6];
  fVar6 = param_2[5];
  fVar11 = param_2[4];
  *param_1 = (fVar5 * fVar9 + fVar4 * fVar15 + fVar2 * fVar14) - fVar1 * fVar12;
  param_1[1] = fVar9 * fVar1 + fVar15 * fVar2 + (fVar5 * fVar12 - fVar4 * fVar14);
  param_1[3] = ((fVar5 * fVar15 - fVar9 * fVar4) - fVar2 * fVar12) - fVar14 * fVar1;
  param_1[6] = fVar3 + fVar5 * fVar7 + fVar4 * fVar8 + (-(fVar2 * fVar13) - fVar1 * fVar10);
  param_1[5] = fVar6 + ((fVar5 * fVar8 + (fVar1 * fVar13 - fVar2 * fVar10)) - fVar4 * fVar7);
  param_1[2] = fVar15 * fVar1 + ((fVar5 * fVar14 + fVar4 * fVar12) - fVar9 * fVar2);
  param_1[4] = fVar11 + fVar2 * fVar7 + ((fVar5 * fVar13 - fVar4 * fVar10) - fVar1 * fVar8);
  return;
}


// ==== 001d5cd0  FUN_001d5cd0  size=538

void FUN_001d5cd0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  param_2[1] = *param_2;
  local_4c = 0;
  local_44 = 0x3f80000000000000;
  uVar1 = 0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_3c = 0.0;
  if (*(int *)(param_1 + 0x1f0) != 0) {
    FUN_001d6664(param_2,*(int *)(param_1 + 0x1f0),&local_4c);
    uVar1 = *(uint *)(param_1 + 0x1f0);
  }
  uVar7 = *(uint *)(param_1 + 0x1ec);
  if (uVar1 < uVar7) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",0x14f,
                 "handBoneSkinnableCount <= maxHandBones");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(param_1 + 0x1e9) != '\0') {
    pfVar5 = *(float **)(param_1 + 0x184);
    fVar8 = *pfVar5;
    fVar11 = pfVar5[3];
    fVar12 = pfVar5[4];
    fVar14 = pfVar5[5];
    fVar9 = pfVar5[1];
    fVar16 = pfVar5[6];
    fVar10 = pfVar5[2];
    iVar2 = *(int *)(param_1 + 0x10);
    iVar4 = *(int *)(param_1 + 0x14);
    fVar15 = ((fVar8 * -0.0 - fVar11 * fVar12) + fVar9 * fVar16) - fVar10 * fVar14;
    fVar17 = ((fVar11 * 0.0 - fVar8 * fVar12) - fVar9 * fVar14) - fVar10 * fVar16;
    fVar13 = fVar10 * fVar12 + (-(fVar14 * fVar11) - fVar8 * fVar16) + fVar9 * -0.0;
    fVar12 = ((fVar8 * fVar14 - fVar11 * fVar16) - fVar9 * fVar12) + fVar10 * -0.0;
    local_44 = CONCAT44(fVar11,-fVar10);
    local_34 = fVar11 * fVar12 + ((fVar10 * fVar17 + fVar9 * fVar15) - fVar8 * fVar13);
    local_38 = fVar8 * fVar12 + fVar11 * fVar13 + (fVar9 * fVar17 - fVar10 * fVar15);
    local_3c = (fVar8 * fVar17 + fVar11 * fVar15 + fVar10 * fVar13) - fVar9 * fVar12;
    local_4c = CONCAT44(-fVar9,-fVar8);
    if (iVar4 != iVar2) {
      iVar6 = 0;
      uVar1 = 0;
      do {
        if (*(int *)(iVar2 + uVar1 * 4) != -1) {
          FUN_001d5ad0(&local_68,&local_4c,*(int *)(param_1 + 0x184) + iVar6);
          uVar7 = uVar7 - 1;
          puVar3 = (undefined8 *)(*param_2 + *(int *)(*(int *)(param_1 + 0x10) + uVar1 * 4) * 0x1c);
          *puVar3 = local_68;
          puVar3[1] = CONCAT44(local_5c,uStack_60);
          *(ulonglong *)((int)puVar3 + 0xc) = CONCAT44(uStack_58,local_5c);
          *(undefined8 *)((int)puVar3 + 0x14) = uStack_54;
          iVar2 = *(int *)(param_1 + 0x10);
          iVar4 = *(int *)(param_1 + 0x14);
        }
        uVar1 = uVar1 + 1;
        iVar6 = iVar6 + 0x28;
      } while (uVar1 < (uint)(iVar4 - iVar2 >> 2));
    }
    if (uVar7 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",
                   "%s:%d: Invariant failure (%s).Poses written does not match the number of bones: %d  %d. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Input/CapSenseHandsComponent.cpp",0x163,
                   "posesRemaining == 0",uVar7,*(undefined4 *)(param_1 + 0x1ec));
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}


// ==== 002ef034  FUN_002ef034  size=152

void FUN_002ef034(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = *(uint *)(param_3 + 0x10);
  uVar4 = *(uint *)(param_3 + 0x18);
  uVar1 = uVar4 | uVar5;
  bVar6 = (uVar1 & 0x400105) != 0;
  if (bVar6) {
    uVar1 = (uint)*(byte *)(param_2 + 5);
    unaff_r4 = param_2;
  }
  if (((bVar6 && uVar1 != 0) && (unaff_r4[0x2b] == 1)) && (*unaff_r4 != 0)) {
    iVar2 = FUN_003c8f1c(param_4);
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/ClickController.cpp",
                   "%s:%d: Invariant failure (%s).Input route TransformNode (ID %d) must be in frame.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/ClickController.cpp",0x36,
                   "transformNode != nullptr",*unaff_r4);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    do {
      piVar3 = (int *)FUN_002ef0d8(iVar2 + 0xf4);
      if (piVar3 != (int *)0x0) {
        if ((uVar5 & 0x400105) != 0) {
          (**(code **)(*piVar3 + 0x20))(piVar3);
        }
        if ((uVar4 & 0x400105) == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x002ef0ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar3 + 0x24))(piVar3);
        return;
      }
      iVar2 = *(int *)(iVar2 + 0x14);
    } while (iVar2 != 0);
  }
  return;
}


// ==== 001ffef0  FUN_001ffef0  size=58

void FUN_001ffef0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_001ffacc();
  puVar1[2] = param_3;
  *puVar1 = &PTR_FUN_0019220e_1_00580060;
  if (param_3 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ClickGrabHitTestableAdapter.cpp",
                 "%s:%d: Invariant failure (%s).ClickGrabHitTestableAdapter passed null draggableContext. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ClickGrabHitTestableAdapter.cpp",
                 0x14);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 001fff40  FUN_001fff40  size=308

uint FUN_001fff40(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5,
                 undefined8 *param_6)

{
  bool bVar1;
  int *piVar2;
  float local_c8;
  float fStack_c4;
  float local_c0;
  undefined1 auStack_bc [8];
  byte local_b4;
  undefined4 local_ac;
  byte local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [32];
  char local_60;
  char local_5f;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_5 <= 0.0) {
    param_1 = 0;
  }
  else {
    FUN_0021bd10(&local_2c,param_3);
    FUN_0021bd10(&local_38,param_4);
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == (int *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ClickGrabHitTestableAdapter.cpp",
                   "%s:%d: Invariant failure (%s).HitTestable has gone null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ClickGrabHitTestableAdapter.cpp",
                   0x20,"hitTestable != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_c8 = local_38 * param_5 + local_2c;
    fStack_c4 = local_34 * param_5 + local_28;
    local_c0 = local_30 * param_5 + local_24;
    (**(code **)(*piVar2 + 0x24))(auStack_bc,piVar2,&local_2c,&local_c8);
    if ((local_60 == '\0') || ((local_5f == '\0' && (param_2 != 0)))) {
      bVar1 = true;
    }
    else {
      FUN_0021bd10(&local_c8,auStack_98);
      *(float *)(param_6 + 1) = local_c0;
      *param_6 = CONCAT44(fStack_c4,local_c8);
      FUN_0021bd10(&local_c8,auStack_80);
      *(float *)((int)param_6 + 0xc) = -local_c8;
      *(float *)(param_6 + 2) = -fStack_c4;
      *(float *)((int)param_6 + 0x14) = -local_c0;
      bVar1 = false;
      param_1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),0,auStack_bc);
    }
    if ((local_a8 & 1) != 0) {
      __wrap__ZdlPv(local_a0);
    }
    if ((local_b4 & 1) != 0) {
      __wrap__ZdlPv(local_ac);
    }
    if (bVar1) {
      param_1 = 0;
    }
  }
  return param_1 & 1;
}


// ==== 001bd660  FUN_001bd660  size=620

void FUN_001bd660(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined1 auStack_18 [8];
  
  if (**(int **)(param_1 + 0xf8) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoControllerRenderBehavior.cpp",
                 "%s:%d: Invariant failure (%s).Attempting to fill hand data without an attached device.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoControllerRenderBehavior.cpp",
                 0x42,"device != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *param_2 = *(undefined4 *)(**(int **)(param_1 + 0xf8) + 0x1c);
  *(undefined1 *)(param_2 + 0x21) = 1;
  iVar1 = *(int *)(**(int **)(param_1 + 0xf8) + 0x18);
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    if (iVar1 != 1) goto LAB_001bd694;
    uVar2 = 2;
  }
  param_2[1] = uVar2;
LAB_001bd694:
  iVar1 = **(int **)(param_1 + 0xf8);
  if (*(char *)(iVar1 + 0x48) != '\0') {
    param_2[0x13] = param_2[0x13] | 2;
    iVar1 = **(int **)(param_1 + 0xf8);
  }
  if (*(char *)(iVar1 + 0x49) != '\0') {
    param_2[0x13] = param_2[0x13] | 4;
    iVar1 = **(int **)(param_1 + 0xf8);
  }
  if (*(char *)(iVar1 + 0x4a) != '\0') {
    param_2[0x13] = param_2[0x13] | 8;
    iVar1 = **(int **)(param_1 + 0xf8);
  }
  param_2[0x14] = *(undefined4 *)(iVar1 + 0x4c);
  param_2[0x15] = *(undefined4 *)(**(int **)(param_1 + 0xf8) + 0x50);
  param_2[0x16] = *(undefined4 *)(**(int **)(param_1 + 0xf8) + 0x54);
  param_2[0x17] = *(undefined4 *)(**(int **)(param_1 + 0xf8) + 0x58);
  FUN_0025cee2(auStack_18,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  fVar3 = (float)FUN_002614dc(auStack_18);
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(**(int **)(param_1 + 0xf8) + 0x68),
                                     (byte)(in_fpscr >> 0x16) & 3);
  FUN_001c739c(param_1 + 0x18,**(int **)(param_1 + 0xf8),SUB84((double)fVar3,0),
               (int)((ulonglong)(double)fVar3 >> 0x20),fVar6 / 100.0);
  param_2[0x18] = *(undefined4 *)(param_1 + 0x18);
  uVar20 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_2 + 0x19) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_2 + 0x1b) = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_2 + 0x1d) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_2 + 0x1f) = uVar20;
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  fVar8 = *(float *)(iVar1 + 0xf8);
  fVar10 = *(float *)(iVar1 + 0xfc);
  fVar18 = fVar8 * fVar8;
  fVar12 = *(float *)(iVar1 + 0x100);
  fVar15 = fVar10 * fVar10;
  fVar3 = *(float *)(iVar1 + 0xf4);
  fVar19 = fVar12 * fVar12;
  fVar7 = fVar3 * fVar3;
  uVar2 = *(undefined4 *)(iVar1 + 0x104);
  uVar4 = *(undefined4 *)(iVar1 + 0x108);
  uVar5 = *(undefined4 *)(iVar1 + 0x10c);
  fVar16 = fVar3 * fVar10 + fVar8 * fVar12;
  fVar14 = fVar8 * fVar12 - fVar3 * fVar10;
  fVar17 = *(float *)(iVar1 + 0x118);
  fVar9 = 1.0 / (fVar7 + fVar18 + fVar15 + fVar19);
  fVar11 = fVar3 * fVar8 + fVar10 * fVar12;
  fVar6 = fVar10 * fVar12 - fVar3 * fVar8;
  fVar13 = fVar8 * fVar10 + fVar3 * fVar12;
  fVar12 = fVar8 * fVar10 - fVar3 * fVar12;
  fVar10 = *(float *)(iVar1 + 0x114);
  fVar3 = *(float *)(iVar1 + 0x110);
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0x3f80000000000000;
  param_2[0xd] = uVar5;
  param_2[9] = uVar4;
  param_2[5] = uVar2;
  param_2[4] = fVar17 * (fVar16 + fVar16) * fVar9;
  param_2[2] = fVar3 * (fVar7 + ((fVar18 - fVar15) - fVar19)) * fVar9;
  param_2[8] = fVar17 * (fVar6 + fVar6) * fVar9;
  param_2[7] = fVar10 * (fVar7 + ((fVar15 - fVar18) - fVar19)) * fVar9;
  param_2[0xc] = fVar17 * (fVar7 + (-(fVar8 * fVar8) - fVar15) + fVar19) * fVar9;
  param_2[0xb] = fVar10 * (fVar11 + fVar11) * fVar9;
  param_2[10] = fVar3 * (fVar14 + fVar14) * fVar9;
  param_2[6] = fVar3 * (fVar13 + fVar13) * fVar9;
  param_2[3] = fVar10 * (fVar12 + fVar12) * fVar9;
  return;
}


// ==== 001bc250  FUN_001bc250  size=1068

void FUN_001bc250(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  piVar9 = DAT_0068b138;
  uVar2 = DAT_0068b134;
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x148);
  if (iVar7 == 0) {
    if (DAT_0068b138 != (int *)0x0) {
      piVar10 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = *(int **)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    *(int **)(param_1 + 0x24) = piVar9;
    if (piVar10 != (int *)0x0) {
      piVar9 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar9 = DAT_0068b138;
    uVar2 = DAT_0068b134;
    if (DAT_0068b138 != (int *)0x0) {
      piVar10 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = *(int **)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(int **)(param_1 + 0x2c) = piVar9;
    if (piVar10 != (int *)0x0) {
      piVar9 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
        return;
      }
      return;
    }
  }
  else {
    uVar2 = FUN_0021efd4();
    iVar3 = FUN_00255c76(iVar7,uVar2,0);
    puVar11 = &DAT_0068b134;
    puVar6 = puVar11;
    if (iVar3 != 0) {
      puVar6 = (undefined4 *)(iVar3 + 0xc);
    }
    uVar2 = *puVar6;
    piVar9 = (int *)puVar6[1];
    if (piVar9 != (int *)0x0) {
      piVar10 = piVar9 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = *(int **)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    *(int **)(param_1 + 0x1c) = piVar9;
    if (piVar10 != (int *)0x0) {
      piVar4 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar10 = DAT_0068b138;
    if (DAT_0068b138 != (int *)0x0) {
      piVar4 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    if (piVar9 != (int *)0x0) {
      piVar4 = piVar9 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar10 != (int *)0x0) {
      piVar9 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar2 = FUN_00222e64();
    iVar3 = FUN_00255c76(iVar7,uVar2,0);
    puVar6 = puVar11;
    if (iVar3 != 0) {
      puVar6 = (undefined4 *)(iVar3 + 0xc);
    }
    uVar2 = *puVar6;
    piVar9 = (int *)puVar6[1];
    if (piVar9 != (int *)0x0) {
      piVar10 = piVar9 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = *(int **)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    *(int **)(param_1 + 0x24) = piVar9;
    if (piVar10 != (int *)0x0) {
      piVar4 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar10 = DAT_0068b138;
    if (DAT_0068b138 != (int *)0x0) {
      piVar4 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    if (piVar9 != (int *)0x0) {
      piVar4 = piVar9 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar10 != (int *)0x0) {
      piVar9 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar8 = *(undefined4 *)(iVar7 + 0x148);
    uVar2 = FUN_0021bd98();
    iVar7 = FUN_00255c76(uVar8,uVar2,0);
    if (iVar7 != 0) {
      puVar11 = (undefined4 *)(iVar7 + 0xc);
    }
    uVar2 = *puVar11;
    piVar9 = (int *)puVar11[1];
    if (piVar9 != (int *)0x0) {
      piVar10 = piVar9 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = *(int **)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(int **)(param_1 + 0x2c) = piVar9;
    if (piVar10 != (int *)0x0) {
      piVar4 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar10 = DAT_0068b138;
    if (DAT_0068b138 != (int *)0x0) {
      piVar4 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    if (piVar9 != (int *)0x0) {
      piVar4 = piVar9 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar10 != (int *)0x0) {
      piVar9 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if ((int *)**(int **)(param_1 + 0x20) == (int *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoCursorRenderBehavior.cpp",
                   "Missing interaction for cursor rendering.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar2 = (**(code **)(*(int *)**(int **)(param_1 + 0x20) + 8))();
    uVar8 = FUN_0022b400();
    iVar7 = FUN_0025b21a(uVar2,uVar8);
    if (iVar7 != 0) {
      uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x28) + 8))();
      uVar8 = FUN_002191a0();
      iVar7 = FUN_0025b21a(uVar2,uVar8);
      if (iVar7 == 0) {
        uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x28) + 8))();
        uVar8 = FUN_0021e5e0();
        iVar7 = FUN_0025b21a(uVar2,uVar8);
        if (iVar7 == 0) {
          uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x28) + 8))();
          uVar8 = FUN_0021c990();
          iVar7 = FUN_0025b21a(uVar2,uVar8);
          if (iVar7 == 0) {
            uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x28) + 8))();
            uVar8 = FUN_00228e80();
            iVar7 = FUN_0025b21a(uVar2,uVar8);
            if (iVar7 == 0) {
              FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoCursorRenderBehavior.cpp"
                           ,"Unknown device type for interaction");
                    /* WARNING: Subroutine does not return */
              abort();
            }
            ppuVar5 = &PTR_LAB_001bc800_1_00590a88;
            goto LAB_001bc654;
          }
        }
        ppuVar5 = &PTR_LAB_001bc6b0_1_00590a84;
      }
      else {
        ppuVar5 = &PTR_DAT_00590a80;
      }
LAB_001bc654:
      *(undefined **)(param_1 + 0x30) = *ppuVar5;
      *(undefined4 *)(param_1 + 0x34) = 0;
      return;
    }
    uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x20) + 8))();
    uVar8 = FUN_0022a3e8();
    iVar7 = FUN_0025b21a(uVar2,uVar8);
    if (iVar7 != 0) {
      FUN_00255bae(*(undefined4 *)(param_1 + 8));
      return;
    }
  }
  return;
}


// ==== 001b9010  FUN_001b9010  size=574

void FUN_001b9010(int param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int *local_30;
  int *local_2c;
  
  if (**(int **)(param_1 + 0xf8) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoHandRenderBehavior.cpp",
                 "%s:%d: Invariant failure (%s).Attempting to fill hand data without an attached device.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoHandRenderBehavior.cpp",0x44,
                 "device != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *param_2 = (uint)(*(int *)(**(int **)(param_1 + 0xf8) + 0x18) != 0);
  *(bool *)(param_2 + 2) = *(int *)(**(int **)(param_1 + 0xf8) + 0x18) == 0;
  iVar3 = **(int **)(param_1 + 0xf8);
  if (*(int *)(iVar3 + 0x18) == 0) {
    param_2[1] = param_2[1] | 8;
    iVar3 = **(int **)(param_1 + 0xf8);
  }
  if (*(char *)(iVar3 + 0x8d) != '\0') {
    param_2[1] = param_2[1] | 4;
    iVar3 = **(int **)(param_1 + 0xf8);
  }
  uVar18 = *(undefined8 *)(iVar3 + 0x7c);
  param_2[6] = *(uint *)(iVar3 + 0x84);
  *(undefined8 *)(param_2 + 4) = uVar18;
  param_2[7] = *(uint *)(**(int **)(param_1 + 0xf8) + 0x88);
  if (*(char *)(**(int **)(param_1 + 0xf8) + 0x8e) == '\0') {
    uVar18 = 0x3f8000003f800000;
    uVar19 = 0x3e8054ac3f800000;
  }
  else {
    if (*(char *)(**(int **)(param_1 + 0xf8) + 0x8c) == '\0') {
      puVar5 = &DAT_000d2068;
    }
    else {
      puVar5 = &DAT_000d1fd8;
    }
    uVar18 = *puVar5;
    uVar19 = puVar5[1];
  }
  *(undefined8 *)(param_2 + 8) = uVar18;
  *(undefined8 *)(param_2 + 10) = uVar19;
  FUN_001b9280(&local_30,*(undefined4 *)(**(int **)(param_1 + 0xf8) + 8));
  if (local_2c == local_30) {
    iVar3 = *(int *)(param_1 + 8);
    if (*(char *)(iVar3 + 0x70) != '\0') {
      FUN_002569c0(iVar3);
    }
  }
  else {
    iVar3 = *(int *)(*local_30 + 8);
    if (*(char *)(iVar3 + 0x70) != '\0') {
      FUN_002569c0(iVar3);
    }
  }
  uVar19 = *(undefined8 *)(iVar3 + 0x110);
  uVar4 = *(uint *)(iVar3 + 0x118);
  uVar18 = *(undefined8 *)(iVar3 + 0x104);
  uVar7 = *(uint *)(iVar3 + 0xf4);
  uVar8 = *(uint *)(iVar3 + 0xf8);
  uVar15 = *(uint *)(iVar3 + 0xfc);
  uVar14 = *(uint *)(iVar3 + 0x100);
  param_2[0x22] = *(uint *)(iVar3 + 0x10c);
  *(undefined8 *)(param_2 + 0x20) = uVar18;
  param_2[0x25] = uVar4;
  param_2[0x1c] = uVar8;
  param_2[0x1d] = uVar15;
  param_2[0x1e] = uVar14;
  param_2[0x1f] = uVar7;
  *(undefined8 *)(param_2 + 0x23) = uVar19;
  puVar1 = param_2 + 0x2c;
  iVar10 = *(int *)(**(int **)(param_1 + 0xf8) + 0x24) - *(int *)(**(int **)(param_1 + 0xf8) + 0x20)
  ;
  iVar3 = iVar10 >> 3;
  uVar7 = iVar3 * -0x33333333;
  uVar4 = (int)(param_2[0x2d] - *puVar1) >> 4;
  if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
    if (uVar7 < uVar4) {
      param_2[0x2d] = *puVar1 + iVar3 * -0x33333330;
    }
  }
  else {
    FUN_001ba274(puVar1,uVar7 - uVar4);
  }
  puVar2 = param_2 + 0x2f;
  iVar6 = (int)(param_2[0x30] - *puVar2) >> 2;
  bVar17 = uVar7 < (uint)(iVar6 * -0x55555555);
  if (bVar17 || uVar7 + iVar6 * 0x55555555 == 0) {
    if (bVar17) {
      param_2[0x30] = *puVar2 + iVar3 * -0x66666664;
    }
  }
  else {
    FUN_001ba338(puVar2,uVar7 + iVar6 * 0x55555555);
  }
  if (0 < iVar10) {
    iVar3 = 0;
    iVar10 = 0;
    iVar6 = 0;
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      uVar4 = *puVar1;
      iVar11 = *(int *)(**(int **)(param_1 + 0xf8) + 0x20);
      uVar16 = *(undefined4 *)(iVar11 + iVar10);
      iVar11 = iVar11 + iVar10;
      uVar13 = *(undefined4 *)(iVar11 + 8);
      uVar12 = *(undefined4 *)(iVar11 + 0xc);
      *(undefined4 *)(uVar4 + iVar3) = *(undefined4 *)(iVar11 + 4);
      iVar11 = uVar4 + iVar3;
      iVar3 = iVar3 + 0x10;
      *(undefined4 *)(iVar11 + 4) = uVar13;
      *(undefined4 *)(iVar11 + 8) = uVar12;
      *(undefined4 *)(iVar11 + 0xc) = uVar16;
      puVar5 = (undefined8 *)(*puVar2 + iVar6);
      iVar6 = iVar6 + 0xc;
      iVar11 = *(int *)(**(int **)(param_1 + 0xf8) + 0x20) + iVar10;
      iVar10 = iVar10 + 0x28;
      uVar18 = *(undefined8 *)(iVar11 + 0x10);
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(iVar11 + 0x18);
      *puVar5 = uVar18;
    } while (iVar9 < (int)uVar7);
  }
  if (local_30 != (int *)0x0) {
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001b9280  FUN_001b9280  size=186

void FUN_001b9280(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 *local_1c;
  undefined8 *local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_1c = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  uVar1 = FUN_0022fafc();
  FUN_00256828(param_2,uVar1,&local_1c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)local_18 - (int)local_1c == 0) goto LAB_001b932c;
  FUN_001a6978(param_1,(int)local_18 - (int)local_1c >> 2);
  uVar3 = (int)local_18 - (int)local_1c;
  if (uVar3 == 0) goto LAB_001b932c;
  uVar9 = uVar3 | (int)uVar3 >> 0x1f;
  puVar10 = (undefined8 *)*param_1;
  if (0 < (int)uVar9) {
    uVar9 = 1;
  }
  if ((int)uVar3 < (int)local_1c - (int)local_18) {
    uVar3 = (int)local_1c - (int)local_18;
  }
  uVar9 = uVar9 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 < 2) {
LAB_001b9312:
    uVar9 = 0;
  }
  else {
    puVar4 = (undefined8 *)((int)local_1c + uVar3 * 4);
    bVar11 = puVar10 < puVar4;
    if (bVar11) {
      puVar4 = (undefined8 *)((int)puVar10 + uVar3 * 4);
    }
    if (bVar11 && local_1c < puVar4) goto LAB_001b9312;
    uVar9 = uVar3 & 0xfffffffe;
    puVar4 = puVar10;
    uVar7 = uVar9;
    puVar8 = local_1c;
    do {
      uVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      uVar7 = uVar7 - 2;
      *puVar4 = uVar12;
      puVar4 = puVar4 + 1;
    } while (uVar7 != 0);
    if (uVar3 == uVar9) goto LAB_001b932c;
  }
  iVar6 = uVar3 - uVar9;
  puVar2 = (undefined4 *)((int)local_1c + uVar9 * 4);
  puVar5 = (undefined4 *)((int)puVar10 + uVar9 * 4);
  do {
    iVar6 = iVar6 + -1;
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
LAB_001b932c:
  if (local_1c != (undefined8 *)0x0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001b935c  FUN_001b935c  size=1438

/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_001b935c(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float local_94;
  int *local_64;
  int *local_60;
  
  if (**(int **)(param_1 + 0xf8) != 0) {
    FUN_001ba460(&local_64,*(int *)(*(int *)(param_1 + 8) + 4) + 0x70);
    if (local_60 == local_64) {
      local_94 = 1.0;
    }
    else {
      iVar6 = *(int *)(param_1 + 8);
      if (*(char *)(iVar6 + 0x70) != '\0') {
        FUN_002569c0(iVar6);
      }
      if (local_64 == local_60) {
        local_94 = 1.0;
        local_60 = local_64;
      }
      else {
        fVar15 = 1000.0;
        fVar10 = *(float *)(iVar6 + 0x104);
        fVar11 = *(float *)(iVar6 + 0x108);
        fVar12 = *(float *)(iVar6 + 0x10c);
        local_94 = 1.0;
        piVar8 = local_64;
        do {
          iVar6 = *piVar8;
          iVar7 = *(int *)(iVar6 + 8);
          if (*(char *)(iVar7 + 0x70) != '\0') {
            FUN_002569c0(iVar7);
          }
          fVar18 = *(float *)(iVar7 + 0xf4);
          piVar8 = piVar8 + 1;
          fVar13 = *(float *)(iVar7 + 0xf8);
          fVar14 = 1.0 / *(float *)(iVar7 + 0x118);
          uVar33 = CONCAT44(fVar14,fVar13);
          iVar5 = *(int *)(**(int **)(param_1 + 0xf8) + 0x20);
          fVar20 = 1.0 / *(float *)(iVar7 + 0x110);
          fVar16 = *(float *)(iVar7 + 0xfc);
          fVar25 = 1.0 / *(float *)(iVar7 + 0x114);
          fVar22 = *(float *)(iVar7 + 0x100);
          uVar34 = CONCAT44(*(undefined4 *)(iVar5 + 0x270),*(undefined4 *)(iVar5 + 0x1a8));
          uVar40 = CONCAT44(*(undefined4 *)(iVar5 + 0x268),*(undefined4 *)(iVar5 + 0x1a0));
          uVar32 = CONCAT44(*(undefined4 *)(iVar5 + 0x26c),*(undefined4 *)(iVar5 + 0x1a4));
          fVar23 = *(float *)(iVar7 + 0x104);
          fVar26 = *(float *)(iVar7 + 0x10c);
          uVar36 = CONCAT44(fVar26,fVar25);
          uVar1 = VectorGetElement(uVar34,0,4,0);
          uVar35 = VectorMultiply(uVar34,uVar1,4);
          fVar19 = *(float *)(iVar7 + 0x108);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar34 = VectorMultiply(uVar40,uVar1,4);
          uVar1 = VectorGetElement(uVar32,0,4,0);
          uVar32 = VectorMultiply(uVar32,uVar1,4);
          uVar40 = CONCAT44(fVar16 * fVar19,fVar16);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar38 = VectorMultiply(uVar34,uVar1,4);
          uVar1 = VectorGetElement(uVar33,0,4,0);
          uVar37 = VectorMultiply(uVar32,uVar1,4);
          uVar1 = VectorGetElement(CONCAT44(fVar19,fVar18),0,4,0);
          uVar39 = VectorMultiply(uVar35,uVar1,4);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar40 = VectorMultiply(uVar34,uVar1,4);
          uVar1 = VectorGetElement(CONCAT44(fVar19,fVar18),0,4,0);
          uVar42 = VectorMultiply(uVar35,uVar1,4);
          uVar37 = FloatVectorSub(uVar38,uVar37,2,0x20);
          uVar1 = VectorGetElement(uVar33,0,4,0);
          uVar38 = VectorMultiply(uVar32,uVar1,4);
          uVar39 = FloatVectorAdd(uVar40,uVar39,2);
          uVar1 = VectorGetElement(uVar33,0,4,0);
          uVar41 = VectorMultiply(uVar32,uVar1,4);
          uVar1 = VectorGetElement(uVar33,0,4,0);
          uVar32 = VectorMultiply(uVar32,uVar1,4);
          fVar17 = fVar13 * fVar23 + fVar16 * fVar19;
          uVar40 = CONCAT44(fVar17,fVar16);
          uVar39 = FloatVectorSub(uVar39,uVar38,2,0x20);
          uVar32 = FloatVectorSub(uVar32,uVar42,2,0x20);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar42 = VectorMultiply(uVar34,uVar1,4);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar38 = VectorMultiply(uVar34,uVar1,4);
          fVar17 = fVar17 + fVar22 * fVar26;
          uVar40 = CONCAT44(fVar17,fVar16);
          uVar34 = FloatVectorAdd(uVar42,uVar32,2);
          uVar1 = VectorGetElement(uVar36,0,4,0);
          uVar42 = VectorMultiply(uVar39,uVar1,4);
          uVar1 = VectorGetElement(CONCAT44(fVar19,fVar18),0,4,0);
          uVar43 = VectorMultiply(uVar35,uVar1,4);
          uVar1 = VectorGetElement(CONCAT44(fVar19,fVar18),0,4,0);
          uVar32 = VectorMultiply(uVar35,uVar1,4);
          uVar1 = VectorGetElement(uVar36,0,4,0);
          uVar44 = VectorMultiply(uVar39,uVar1,4);
          uVar35 = FloatVectorSub(uVar37,uVar43,2,0x20);
          uVar32 = FloatVectorAdd(uVar41,uVar32,2);
          fVar21 = fVar18 * fVar23 - fVar16 * fVar26;
          uVar32 = FloatVectorSub(uVar32,uVar38,2,0x20);
          uVar1 = VectorGetElement(CONCAT44(fVar21,fVar20),0,4,0);
          uVar38 = VectorMultiply(uVar35,uVar1,4);
          uVar1 = VectorGetElement(CONCAT44(fVar21,fVar20),0,4,0);
          uVar43 = VectorMultiply(uVar35,uVar1,4);
          uVar1 = VectorGetElement(CONCAT44(fVar21,fVar20),0,4,0);
          uVar37 = VectorMultiply(uVar35,uVar1,4);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar35 = VectorMultiply(uVar34,uVar1,4);
          fVar21 = fVar22 * fVar19 + fVar21;
          uVar41 = FloatVectorSub(uVar42,uVar38,2,0x20);
          uVar1 = VectorGetElement(uVar36,0,4,0);
          uVar39 = VectorMultiply(uVar39,uVar1,4);
          uVar1 = VectorGetElement(uVar33,0,4,0);
          uVar36 = VectorMultiply(uVar32,uVar1,4);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar42 = VectorMultiply(uVar34,uVar1,4);
          uVar38 = FloatVectorSub(uVar44,uVar43,2,0x20);
          uVar37 = FloatVectorSub(uVar39,uVar37,2,0x20);
          uVar1 = VectorGetElement(uVar40,0,4,0);
          uVar40 = VectorMultiply(uVar34,uVar1,4);
          uVar39 = FloatVectorAdd(uVar42,uVar41,2);
          uVar1 = VectorGetElement(uVar33,0,4,0);
          uVar41 = VectorMultiply(uVar32,uVar1,4);
          uVar34 = FloatVectorAdd(uVar35,uVar38,2);
          uVar1 = VectorGetElement(uVar33,0,4,0);
          uVar33 = VectorMultiply(uVar32,uVar1,4);
          uVar40 = FloatVectorSub(uVar37,uVar40,2,0x20);
          uVar32 = FloatVectorAdd(uVar36,uVar39,2);
          uVar34 = FloatVectorSub(uVar34,uVar41,2,0x20);
          uVar36 = FloatVectorAdd(uVar33,uVar40,2);
          fVar27 = fVar10 * fVar20;
          fVar28 = (fVar18 * fVar19 + fVar13 * fVar26) - fVar22 * fVar23;
          fVar24 = fVar16 * fVar23 + (fVar18 * fVar26 - fVar13 * fVar19);
          fVar23 = fVar11 * fVar25;
          fVar19 = fVar12 * fVar14;
          fVar29 = fVar13 * fVar27 + fVar16 * fVar23 + fVar22 * fVar19;
          fVar30 = fVar22 * fVar23 + (fVar18 * fVar27 - fVar16 * fVar19);
          fVar31 = (fVar18 * fVar23 + fVar13 * fVar19) - fVar22 * fVar27;
          fVar19 = fVar16 * fVar27 + (fVar18 * fVar19 - fVar13 * fVar23);
          fVar26 = (fVar18 * fVar19 + ((fVar22 * fVar29 + fVar16 * fVar30) - fVar13 * fVar31)) -
                   fVar14 * (fVar18 * fVar24 +
                            ((fVar22 * fVar17 + fVar16 * fVar21) - fVar13 * fVar28));
          fVar23 = (fVar13 * fVar19 + fVar18 * fVar31 + (fVar16 * fVar29 - fVar22 * fVar30)) -
                   fVar25 * (fVar13 * fVar24 + fVar18 * fVar28 + (fVar16 * fVar17 - fVar22 * fVar21)
                            );
          fVar16 = ((fVar22 * fVar31 + fVar13 * fVar29 + fVar18 * fVar30) - fVar16 * fVar19) -
                   fVar20 * ((fVar22 * fVar28 + fVar13 * fVar17 + fVar18 * fVar21) - fVar16 * fVar24
                            );
          uVar33 = FloatVectorAdd(CONCAT44(fVar26,fVar26),uVar32,2);
          fVar14 = (float)uVar33;
          fVar19 = (float)((ulonglong)uVar33 >> 0x20);
          in_fpscr = in_fpscr & 0xfffffff;
          uVar40 = FloatVectorAdd(CONCAT44(fVar23,fVar23),uVar34,2);
          uVar36 = FloatVectorAdd(CONCAT44(fVar16,fVar16),uVar36,2);
          fVar13 = fVar19;
          if (fVar19 < fVar14) {
            fVar13 = fVar14;
          }
          if ((int)(in_fpscr | (uint)(fVar14 < fVar19) << 0x1f | (uint)(fVar14 == fVar19) << 0x1e |
                   (uint)(fVar19 <= fVar14) << 0x1d) < 0) {
            uVar33 = CONCAT44(fVar14,fVar14);
          }
          fVar17 = (float)((ulonglong)uVar33 >> 0x20);
          fVar18 = (float)uVar40;
          fVar19 = (float)((ulonglong)uVar40 >> 0x20);
          bVar3 = (byte)(in_fpscr >> 0x18);
          bVar2 = (byte)(((uint)(fVar18 == fVar19) << 0x1e) >> 0x18);
          cVar9 = -((char)(bVar3 | (byte)(((uint)(fVar18 < fVar19) << 0x1f) >> 0x18) | bVar2 |
                          (byte)(((uint)(fVar19 <= fVar18) << 0x1d) >> 0x18)) >> 7);
          fVar20 = (float)uVar36;
          fVar14 = (float)((ulonglong)uVar36 >> 0x20);
          bVar4 = (byte)(((uint)(fVar20 == fVar14) << 0x1e) >> 0x18);
          if (!(bool)(bVar2 >> 6) && (bool)cVar9 == (NAN(fVar18) || NAN(fVar19))) {
            fVar19 = fVar18;
          }
          if (cVar9 != '\0') {
            uVar40 = CONCAT44(fVar18,fVar18);
          }
          fVar18 = (float)((ulonglong)uVar40 >> 0x20);
          cVar9 = -((char)(bVar3 | (byte)(((uint)(fVar20 < fVar14) << 0x1f) >> 0x18) | bVar4 |
                          (byte)(((uint)(fVar14 <= fVar20) << 0x1d) >> 0x18)) >> 7);
          if (!(bool)(bVar4 >> 6) && (bool)cVar9 == (NAN(fVar20) || NAN(fVar14))) {
            fVar14 = fVar20;
          }
          if (cVar9 != '\0') {
            uVar36 = CONCAT44(fVar20,fVar20);
          }
          fVar20 = (float)((ulonglong)uVar36 >> 0x20);
          if (fVar13 < fVar26) {
            fVar13 = fVar26;
          }
          if ((int)(in_fpscr | (uint)(fVar26 < fVar17) << 0x1f | (uint)(fVar26 == fVar17) << 0x1e |
                   (uint)(fVar17 <= fVar26) << 0x1d) < 0) {
            fVar17 = fVar26;
          }
          if (fVar19 < fVar23) {
            fVar19 = fVar23;
          }
          if ((int)(in_fpscr | (uint)(fVar23 < fVar18) << 0x1f | (uint)(fVar23 == fVar18) << 0x1e |
                   (uint)(fVar18 <= fVar23) << 0x1d) < 0) {
            fVar18 = fVar23;
          }
          fVar17 = fVar17 - *(float *)(iVar6 + 0x40);
          fVar19 = *(float *)(iVar6 + 0x30) - fVar19;
          if (fVar14 < fVar16) {
            fVar14 = fVar16;
          }
          if ((int)(in_fpscr | (uint)(fVar16 < fVar20) << 0x1f | (uint)(fVar16 == fVar20) << 0x1e |
                   (uint)(fVar20 <= fVar16) << 0x1d) < 0) {
            fVar20 = fVar16;
          }
          fVar13 = *(float *)(iVar6 + 0x34) - fVar13;
          fVar18 = fVar18 - *(float *)(iVar6 + 0x3c);
          fVar14 = *(float *)(iVar6 + 0x2c) - fVar14;
          fVar20 = fVar20 - *(float *)(iVar6 + 0x38);
          if ((int)(in_fpscr | (uint)(fVar17 < fVar13) << 0x1f | (uint)(fVar17 == fVar13) << 0x1e |
                   (uint)(fVar13 <= fVar17) << 0x1d) < 0) {
            fVar17 = fVar13;
          }
          if ((int)(in_fpscr | (uint)(fVar18 < fVar19) << 0x1f | (uint)(fVar18 == fVar19) << 0x1e |
                   (uint)(fVar19 <= fVar18) << 0x1d) < 0) {
            fVar18 = fVar19;
          }
          if ((int)(in_fpscr | (uint)(fVar20 < fVar14) << 0x1f | (uint)(fVar20 == fVar14) << 0x1e |
                   (uint)(fVar14 <= fVar20) << 0x1d) < 0) {
            fVar20 = fVar14;
          }
          if ((int)(in_fpscr | (uint)(fVar18 < fVar17) << 0x1f | (uint)(fVar18 == fVar17) << 0x1e |
                   (uint)(fVar17 <= fVar18) << 0x1d) < 0) {
            fVar18 = fVar17;
          }
          if ((int)(in_fpscr | (uint)(fVar20 < fVar18) << 0x1f | (uint)(fVar20 == fVar18) << 0x1e |
                   (uint)(fVar18 <= fVar20) << 0x1d) < 0) {
            fVar20 = fVar18;
          }
          in_fpscr = in_fpscr | (uint)(fVar20 < fVar15) << 0x1f | (uint)(fVar20 == fVar15) << 0x1e |
                     (uint)(fVar15 <= fVar20) << 0x1d;
          if ((int)in_fpscr < 0) {
            fVar15 = fVar20;
          }
        } while (local_60 != piVar8);
        local_60 = local_64;
        if (fVar15 <= 0.0) {
          local_94 = 0.0;
        }
        else if ((char)(bVar3 | (byte)(((uint)(fVar15 < 0.06) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar15 == 0.06) << 0x1e) >> 0x18) |
                       (byte)(((uint)(0.06 <= fVar15) << 0x1d) >> 0x18)) < '\0') {
          local_94 = fVar15 / 0.06;
        }
      }
    }
    if (local_60 != (int *)0x0) {
      __wrap__ZdlPv(local_60);
    }
    return local_94;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoHandRenderBehavior.cpp",
               "%s:%d: Invariant failure (%s).Attempting to determine keyboard proximity without an attached device.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/CoHandRenderBehavior.cpp",0x79,
               "device != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002e7600  FUN_002e7600  size=396

void FUN_002e7600(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *__s1;
  undefined4 uVar4;
  uint uVar5;
  char *__s2;
  char *pcVar6;
  byte local_24;
  char local_23 [3];
  size_t local_20;
  char *local_1c;
  
  (**(code **)(*(int *)param_1[5] + 0xc))(&local_24);
  iVar2 = FUN_002e7534(param_1,&local_24);
  iVar3 = FUN_0029f72e(param_1[4]);
  if (iVar2 == 0) {
    iVar2 = iVar3;
    if (iVar3 != *param_1) {
      uVar4 = FUN_0029f72e(param_1[4]);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/ConfigurableDialogController.cpp"
                   ,"%s: currentDialogType:%i, requestedDialogType:%i, showingDialogType:%i",
                   "UpdateCurrentDialog is closing",*param_1,0,uVar4);
      iVar2 = *param_1;
    }
    if (iVar2 == 0) {
      if (iVar3 == 0) goto LAB_002e7778;
    }
    else {
      FUN_0029e67c(param_1[4],iVar2,"Configurable Dialog closing");
      if (iVar3 == *param_1) goto LAB_002e7778;
    }
    *param_1 = 0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(param_1 + 1));
    uVar4 = FUN_0029f72e(param_1[4]);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/ConfigurableDialogController.cpp"
                 ,"%s: currentDialogType:%i, requestedDialogType:%i, showingDialogType:%i",
                 "UpdateCurrentDialog Should be closed",*param_1,0,uVar4);
    goto LAB_002e7778;
  }
  if (iVar2 == iVar3) {
    bVar1 = *(byte *)(param_1 + 1);
    uVar5 = param_1[2];
    if ((local_24 & 1) == 0) {
      local_20 = (size_t)(local_24 >> 1);
    }
    if ((bVar1 & 1) == 0) {
      uVar5 = (uint)(bVar1 >> 1);
    }
    if (local_20 == uVar5) {
      __s2 = (char *)param_1[3];
      pcVar6 = local_23;
      __s1 = local_1c;
      if ((local_24 & 1) == 0) {
        __s1 = pcVar6;
      }
      if ((bVar1 & 1) == 0) {
        __s2 = (char *)((int)param_1 + 5);
      }
      if ((local_24 & 1) == 0) {
        if (local_20 != 0) {
          uVar5 = (uint)(local_24 >> 1);
          do {
            if (*pcVar6 != *__s2) goto LAB_002e7726;
            __s2 = __s2 + 1;
            pcVar6 = pcVar6 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        goto LAB_002e7778;
      }
      if ((local_20 == 0) || (iVar3 = memcmp(__s1,__s2,local_20), iVar3 == 0)) goto LAB_002e7778;
    }
LAB_002e7726:
    uVar4 = FUN_0029f72e(param_1[4]);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/ConfigurableDialogController.cpp"
                 ,"%s: currentDialogType:%i, requestedDialogType:%i, showingDialogType:%i",
                 "UpdateCurrentDialog Config change detected",*param_1,iVar2,uVar4);
  }
  else {
    uVar4 = FUN_0029f72e(param_1[4]);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/ConfigurableDialogController.cpp"
                 ,"%s: currentDialogType:%i, requestedDialogType:%i, showingDialogType:%i",
                 "UpdateCurrentDialog Type change detected",*param_1,iVar2,uVar4);
  }
  FUN_0029f5dc(param_1[4],iVar2,&local_24);
  *param_1 = iVar2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 1),&local_24);
  uVar4 = FUN_0029f72e(param_1[4]);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/ConfigurableDialogController.cpp"
               ,"%s: currentDialogType:%i, requestedDialogType:%i, showingDialogType:%i",
               "UpdateCurrentDialog Current config",*param_1,iVar2,uVar4);
LAB_002e7778:
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return;
}


// ==== 00219440  FUN_00219440  size=1652

/* WARNING: Removing unreachable block (ram,0x00219684) */
/* WARNING: Removing unreachable block (ram,0x0021968a) */
/* WARNING: Removing unreachable block (ram,0x00219690) */
/* WARNING: Removing unreachable block (ram,0x00219694) */
/* WARNING: Removing unreachable block (ram,0x00219698) */
/* WARNING: Removing unreachable block (ram,0x00219888) */
/* WARNING: Removing unreachable block (ram,0x002198a0) */

void FUN_00219440(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  bool bVar21;
  bool bVar22;
  uint local_60;
  int *local_5c;
  undefined4 local_58;
  int *local_54 [2];
  ushort local_4c [4];
  undefined4 local_44;
  undefined4 *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerGripGrabRayPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerGripGrabRayPreprocessor.cpp"
                 ,0x14,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd370(&local_38,param_2 + 0x70);
  if (local_38 == local_34) {
LAB_002199cc:
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv(local_38);
    }
    piVar11 = *(int **)(param_1 + 4);
    while (piVar11 != (int *)(param_1 + 8)) {
      piVar8 = (int *)piVar11[1];
      if (*(int *)piVar11[6] == 0) {
        if (piVar8 == (int *)0x0) {
          piVar8 = piVar11 + 2;
          piVar17 = (int *)*piVar8;
          if ((int *)*piVar17 != piVar11) {
            do {
              iVar18 = *piVar8;
              piVar8 = (int *)(iVar18 + 8);
              piVar17 = (int *)*piVar8;
            } while (*piVar17 != iVar18);
          }
        }
        else {
          do {
            piVar17 = piVar8;
            piVar8 = (int *)*piVar17;
          } while ((int *)*piVar17 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar11) {
          *(int **)(param_1 + 4) = piVar17;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar11);
        piVar8 = (int *)piVar11[7];
        if (piVar8 != (int *)0x0) {
          piVar12 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar18 = *piVar12;
            bVar21 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar21);
          *piVar12 = iVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar18 == 0) {
            (**(code **)(*piVar8 + 8))(piVar8);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar11);
        piVar11 = piVar17;
      }
      else if (piVar8 == (int *)0x0) {
        piVar8 = piVar11 + 2;
        bVar21 = *(int **)*piVar8 != piVar11;
        piVar11 = (int *)*piVar8;
        if (bVar21) {
          do {
            iVar18 = *piVar8;
            piVar8 = (int *)(iVar18 + 8);
            piVar11 = (int *)*piVar8;
          } while (*piVar11 != iVar18);
        }
      }
      else {
        do {
          piVar11 = piVar8;
          piVar8 = (int *)*piVar11;
        } while ((int *)*piVar11 != (int *)0x0);
      }
    }
    return;
  }
  piVar8 = (int *)(param_1 + 4);
  piVar11 = local_38;
LAB_0021948c:
  piVar17 = DAT_0068b138;
  iVar18 = *piVar11;
  if (*(char *)(iVar18 + 0x15) != '\0') {
    if (DAT_0068b138 != (int *)0x0) {
      piVar12 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar21 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar21);
      *piVar12 = *piVar12 + 1;
    }
    piVar12 = *(int **)(param_1 + 8);
    if (piVar12 != (int *)0x0) {
      uVar10 = *(uint *)(*(int *)(iVar18 + 8) + 0x28);
      uVar14 = *(uint *)(*(int *)(iVar18 + 8) + 0x2c);
      piVar20 = piVar12;
      do {
        uVar7 = piVar20[4];
        uVar3 = piVar20[5];
        if (uVar3 < uVar14 || uVar14 - uVar3 < (uint)(uVar7 <= uVar10)) {
          piVar9 = (int *)(param_1 + 8);
          if (uVar14 < uVar3 || uVar3 - uVar14 < (uint)(uVar10 <= uVar7)) goto LAB_002194f6;
          piVar20 = piVar20 + 1;
        }
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
    }
    local_4c[0] = 0;
    FUN_0025c990(&local_40,param_2,local_4c,0);
    if ((local_4c[0] & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
    FUN_00255a00(*local_40,*(undefined4 *)(iVar18 + 8),0,0xffffffff);
    uVar15 = *local_40;
    iVar19 = __wrap__Znwj(0x44);
    FUN_0021c508(iVar19,0x42c80000);
    FUN_00255cb6(uVar15,iVar19);
    piVar12 = *(int **)(iVar19 + 0xc);
    piVar20 = *(int **)(iVar19 + 0x10);
    if (piVar20 != (int *)0x0) {
      piVar9 = piVar20 + 1;
      do {
        ExclusiveAccess(piVar9);
        bVar21 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar21);
      *piVar9 = *piVar9 + 1;
      do {
        ExclusiveAccess(piVar9);
        bVar21 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar21);
      *piVar9 = *piVar9 + 1;
    }
    piVar9 = DAT_0068b138;
    if (piVar17 != (int *)0x0) {
      piVar9 = piVar17 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar19 = *piVar9;
        bVar21 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar21);
      *piVar9 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      piVar9 = DAT_0068b138;
      if (iVar19 == 0) {
        (**(code **)(*piVar17 + 8))(piVar17);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar9 = DAT_0068b138;
      }
    }
    DAT_0068b138 = piVar9;
    if (piVar9 != (int *)0x0) {
      piVar17 = piVar9 + 1;
      do {
        ExclusiveAccess(piVar17);
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = *piVar17 + 1;
    }
    if (piVar20 != (int *)0x0) {
      piVar17 = piVar20 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar19 = *piVar17;
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*piVar20 + 8))(piVar20);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar9 != (int *)0x0) {
      piVar17 = piVar9 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar19 = *piVar17;
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar19 = *piVar12;
    uVar10 = *(uint *)(iVar18 + 0xc);
    local_5c = *(int **)(iVar18 + 0x10);
    if (local_5c == (int *)0x0) {
      local_5c = (int *)0x0;
      puVar16 = *(uint **)(iVar19 + 0x24);
      if (puVar16 < *(uint **)(iVar19 + 0x28)) goto LAB_002196aa;
LAB_00219740:
      local_60 = uVar10;
      FUN_00219c64(iVar19 + 0x20,&local_60);
    }
    else {
      piVar17 = local_5c + 1;
      do {
        ExclusiveAccess(piVar17);
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = *piVar17 + 1;
      puVar16 = *(uint **)(iVar19 + 0x24);
      if (*(uint **)(iVar19 + 0x28) <= puVar16) goto LAB_00219740;
LAB_002196aa:
      *puVar16 = 0;
      puVar16[1] = 0;
      piVar17 = (int *)0x0;
      piVar13 = (int *)puVar16[1];
      local_60 = 0;
      *puVar16 = uVar10;
      puVar16[1] = (uint)local_5c;
      uVar10 = DAT_0068b134;
      piVar9 = DAT_0068b138;
      if (piVar13 != (int *)0x0) {
        piVar9 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar5 = *piVar9;
          bVar21 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar21);
        *piVar9 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        uVar10 = DAT_0068b134;
        piVar9 = DAT_0068b138;
        if (iVar5 == 0) {
          local_5c = piVar17;
          (**(code **)(*piVar13 + 8))(piVar13);
          std::__ndk1::__shared_weak_count::__release_weak();
          uVar10 = DAT_0068b134;
          piVar9 = DAT_0068b138;
          piVar17 = local_5c;
        }
      }
      local_5c = piVar9;
      local_60 = uVar10;
      DAT_0068b134 = local_60;
      DAT_0068b138 = local_5c;
      if (local_5c != (int *)0x0) {
        piVar9 = local_5c + 1;
        do {
          ExclusiveAccess(piVar9);
          bVar21 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar21);
        *piVar9 = *piVar9 + 1;
      }
      if (piVar17 != (int *)0x0) {
        piVar9 = piVar17 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar5 = *piVar9;
          bVar21 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar21);
        *piVar9 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar17 + 8))(piVar17);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      *(uint **)(iVar19 + 0x24) = puVar16 + 2;
    }
    if (local_5c != (int *)0x0) {
      piVar17 = local_5c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar19 = *piVar17;
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*local_5c + 8))(local_5c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_60 = *(uint *)(*(int *)(iVar18 + 8) + 0x28);
    local_5c = *(int **)(*(int *)(iVar18 + 8) + 0x2c);
    if (piVar20 != (int *)0x0) {
      piVar17 = piVar20 + 1;
      do {
        ExclusiveAccess(piVar17);
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = *piVar17 + 1;
    }
    local_58 = piVar12;
    local_54[0] = piVar20;
    FUN_00219de0(auStack_2c,piVar8,&local_60,&local_60);
    if (local_54[0] != (int *)0x0) {
      piVar17 = local_54[0] + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar19 = *piVar17;
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*local_54[0] + 8))(local_54[0]);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_58 = (int *)CONCAT22(local_58._2_2_,(ushort)(byte)local_58);
    local_60 = CONCAT31(local_60._1_3_,0x10);
    FUN_00219f00(*piVar12 + 0x2c,&local_60,local_54);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    local_5c = (int *)((uint)local_5c & 0xffffff);
    local_60 = CONCAT31(local_60._1_3_,0xc);
    FUN_00219f00(*piVar12 + 0x38,&local_60,local_54);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    *(undefined4 *)(*piVar12 + 0x18) = 1;
    if (local_3c != (int *)0x0) {
      piVar17 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar19 = *piVar17;
        bVar21 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar21);
      *piVar17 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 != 0) goto LAB_00219962;
      (**(code **)(*local_3c + 8))(local_3c);
      goto LAB_0021995e;
    }
    goto LAB_00219962;
  }
  goto LAB_00219480;
LAB_002194f6:
  do {
    piVar20 = piVar12;
    uVar4 = piVar20[4];
    uVar1 = piVar20[5];
    bVar21 = uVar4 <= uVar10;
    if (uVar1 < uVar14 || uVar14 - uVar1 < (uint)bVar21) {
      bVar22 = uVar10 <= uVar4;
      uVar4 = uVar4 - uVar10;
      if (uVar14 < uVar1 || uVar1 - uVar14 < (uint)bVar22) break;
      piVar9 = piVar20 + 1;
      piVar12 = (int *)*piVar9;
    }
    else {
      piVar12 = (int *)*piVar20;
      piVar9 = piVar20;
    }
  } while (piVar12 != (int *)0x0);
  iVar19 = *piVar9;
  if (iVar19 == 0) {
    puVar2 = (undefined4 *)
             __wrap__Znwj(0x20,uVar4,(uVar14 - uVar1) - (uint)!bVar21,
                          (uVar14 - uVar3) - (uint)(uVar7 > uVar10));
    puVar2[4] = uVar10;
    puVar2[5] = uVar14;
    piVar12 = DAT_0068b138;
    puVar2[6] = DAT_0068b134;
    puVar2[7] = piVar12;
    if (piVar12 != (int *)0x0) {
      piVar12 = piVar12 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar21 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar21);
      *piVar12 = *piVar12 + 1;
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = piVar20;
    *piVar9 = (int)puVar2;
    puVar6 = puVar2;
    if (*(int *)*piVar8 != 0) {
      *piVar8 = *(int *)*piVar8;
      puVar6 = (undefined4 *)*piVar9;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar6);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    piVar12 = (int *)puVar2[6];
    piVar20 = (int *)puVar2[7];
  }
  else {
    piVar12 = *(int **)(iVar19 + 0x18);
    piVar20 = *(int **)(iVar19 + 0x1c);
  }
  if (piVar20 != (int *)0x0) {
    piVar9 = piVar20 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar21 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar21);
    *piVar9 = *piVar9 + 1;
  }
  if (piVar17 != (int *)0x0) {
    piVar9 = piVar17 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar19 = *piVar9;
      bVar21 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar21);
    *piVar9 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 0) {
      (**(code **)(*piVar17 + 8))(piVar17);
LAB_0021995e:
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00219962:
  *(bool *)(*piVar12 + 0x17) = 0.0 < *(float *)(iVar18 + 0x50);
  FUN_002561d4(*(undefined4 *)(*piVar12 + 8),iVar18 + 0x20);
  if (piVar20 != (int *)0x0) {
    piVar17 = piVar20 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar17);
      iVar18 = *piVar17;
      bVar21 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar21);
    *piVar17 = iVar18 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar18 == 0) {
      (**(code **)(*piVar20 + 8))(piVar20);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00219480:
  piVar11 = piVar11 + 1;
  if (piVar11 == local_34) goto LAB_002199cc;
  goto LAB_0021948c;
}


// ==== 001d1f20  FUN_001d1f20  size=642

void FUN_001d1f20(int param_1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 *local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *local_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined4 local_18;
  
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  local_140 = 0;
  local_150 = 0;
  local_160 = 0;
  local_170 = 0;
  local_180 = 0;
  local_190 = (undefined4 *)0x0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)auVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  local_134 = 0;
  uStack_17c = uStack_18c;
  uStack_178 = uStack_188;
  uStack_174 = uStack_184;
  uStack_16c = uStack_18c;
  uStack_168 = uStack_188;
  uStack_164 = uStack_184;
  uStack_15c = uStack_18c;
  uStack_158 = uStack_188;
  uStack_154 = uStack_184;
  uStack_14c = uStack_18c;
  uStack_148 = uStack_188;
  uStack_144 = uStack_184;
  uStack_13c = uStack_18c;
  uStack_138 = uStack_188;
  uStack_130 = uStack_18c;
  uStack_12c = uStack_188;
  uStack_128 = uStack_184;
  FUN_001ba338(&local_190,8);
  *local_190 = 0xbb03126f;
  local_190[2] = 0x3ba3d70a;
  local_190[1] = 0xbb03126f;
  local_190[0x17] = 0xbeb33333;
  *(undefined8 *)(local_190 + 0x13) = 0xbeb333333b03126f;
  *(undefined8 *)(local_190 + 0x15) = 0x3b03126fbb03126f;
  *(undefined8 *)(local_190 + 0xf) = 0xbb03126f3b03126f;
  *(undefined8 *)(local_190 + 0x11) = 0x3b03126fbeb33333;
  *(undefined8 *)(local_190 + 0xb) = 0xbb03126f3ba3d70a;
  *(undefined8 *)(local_190 + 0xd) = 0xbeb33333bb03126f;
  *(undefined8 *)(local_190 + 7) = 0x3ba3d70a3b03126f;
  *(undefined8 *)(local_190 + 9) = 0x3b03126fbb03126f;
  *(undefined8 *)(local_190 + 3) = 0xbb03126f3b03126f;
  *(undefined8 *)(local_190 + 5) = 0x3b03126f3ba3d70a;
  puVar2 = (undefined4 *)__wrap__Znwj(0x30);
  local_4c = 0x7f7fffff;
  puVar2[4] = 0x10006;
  puVar2[5] = 0x20006;
  puVar2[6] = &UNK_00060002;
  puVar2[7] = 0x20007;
  local_40 = 0xff7fffff;
  *puVar2 = 0x40000;
  puVar2[1] = 5;
  puVar2[2] = 0x10005;
  puVar2[3] = &UNK_00050001;
  local_68 = 0;
  uStack_60 = 0x400000000;
  local_50 = 0x1403;
  local_18 = 0x1403;
  local_1c = 2;
  *(undefined8 *)(puVar2 + 8) = 0x7000300030007;
  *(undefined8 *)(puVar2 + 10) = 0x400030004;
  local_58 = 0;
  uStack_54 = 0;
  local_2c = 0;
  local_34 = 0;
  uStack_30 = 0;
  uStack_20 = 0x18;
  local_48 = local_4c;
  uStack_44 = local_4c;
  local_3c = local_40;
  local_38 = local_40;
  local_24 = puVar2;
  FUN_004c6dec(&local_68,&local_190,&local_24);
  uStack_60._4_4_ = 4;
  __wrap__ZdlPv(puVar2);
  FUN_001b3f8e(&local_190);
  *(ulonglong *)(param_1 + 0x124) = CONCAT44(uStack_44,local_48);
  *(ulonglong *)(param_1 + 300) = CONCAT44(local_3c,local_40);
  *(undefined4 *)(param_1 + 0x114) = local_58;
  *(undefined4 *)(param_1 + 0x118) = uStack_54;
  *(undefined4 *)(param_1 + 0x11c) = local_50;
  *(undefined4 *)(param_1 + 0x120) = local_4c;
  *(undefined4 *)(param_1 + 0x104) = (undefined4)local_68;
  *(undefined4 *)(param_1 + 0x108) = local_68._4_4_;
  *(undefined4 *)(param_1 + 0x10c) = (undefined4)uStack_60;
  *(undefined4 *)(param_1 + 0x110) = uStack_60._4_4_;
  *(undefined4 *)(param_1 + 0x134) = local_38;
  if (*(int *)(param_1 + 0x138) != 0) {
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x138);
    __wrap__ZdlPv();
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  *(undefined4 *)(param_1 + 0x138) = local_34;
  *(undefined4 *)(param_1 + 0x13c) = uStack_30;
  *(undefined4 *)(param_1 + 0x140) = local_2c;
  *(char **)(param_1 + 0x810) = (char *)(param_1 + 0x184);
  if (*(char *)(param_1 + 0x100) != '\0') {
    FUN_001d2260(param_1,"pinchArrowBlend.gltf.ovrscene",param_1 + 0x144,param_1 + 0x14c);
    FUN_001d2260(param_1,"guardianLaserBeam.gltf.ovrscene",param_1 + 0x158,param_1 + 0x160);
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_1 + 0x184));
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x114);
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x130);
  FUN_001b5064(param_1 + 0x1c4,*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x13c));
  FUN_001d1d98(&local_190);
  memcpy((void *)(param_1 + 0x1d4),&local_190,0x124);
  *(undefined4 **)(param_1 + 0x334) = (undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0x2fc) = 0x30300000302;
  *(undefined8 *)(param_1 + 0x304) = 0x30300000001;
  *(int *)(param_1 + 0x3a0) = param_1 + 0xf4;
  *(int *)(param_1 + 0x37c) = param_1 + 0xf0;
  *(int *)(param_1 + 0x358) = param_1 + 0x818;
  *(undefined4 *)(param_1 + 0x31c) = 2;
  *(undefined1 *)(param_1 + 0x321) = 0;
  return;
}


// ==== 001d2260  FUN_001d2260  size=936

void FUN_001d2260(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  void *__dest;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int iVar8;
  size_t sVar9;
  int *piVar10;
  int iVar11;
  void *pvVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  void *local_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int local_4c;
  
  local_4c = (int)__stack_chk_guard;
  local_194 = (void *)0x0;
  local_1a0 = 0;
  uStack_19c = 0;
  uVar18 = FUN_0053a170(param_2,&local_194,&local_1a0);
  iVar2 = (int)((ulonglong)uVar18 >> 0x20);
  iVar8 = extraout_r2;
  if ((int)uVar18 != 0) {
    FUN_004022ec(&local_170);
    iVar2 = FUN_003f6564(param_2,local_194,local_1a0,&local_170);
    puVar3 = (undefined4 *)__wrap__Znwj(0x10);
    piVar10 = (int *)param_3[1];
    *param_3 = iVar2;
    param_3[1] = (int)puVar3;
    puVar3[2] = 0;
    puVar3[3] = iVar2;
    *puVar3 = &PTR____shared_weak_count_0057f084;
    puVar3[1] = 0;
    if (piVar10 != (int *)0x0) {
      piVar4 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    free(local_194);
    FUN_0040234c(&local_170);
    iVar2 = extraout_r1;
    iVar8 = extraout_r2_00;
  }
  iVar5 = *param_3;
  if (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0x78);
    iVar8 = *(int *)(iVar5 + 0x7c);
  }
  if (iVar5 == 0 || iVar2 == iVar8) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/ControllerPointer.cpp",
                 "%s:%d: Invariant failure (%s).Couldn\'t load morph laser model file.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/ControllerPointer.cpp",0x19c,
                 "outModelFile && !outModelFile->Models.empty()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003f6070();
  pvVar12 = (void *)*param_4;
  iVar2 = *(int *)(*param_3 + 0x7c) - *(int *)(*param_3 + 0x78) >> 3;
  if ((uint)((param_4[2] - (int)pvVar12 >> 2) * 0x286bca1b) < (uint)(iVar2 * 0x38e38e39)) {
    if (0x35e50d7 < (uint)(iVar2 * 0x38e38e39)) {
LAB_001d25e4:
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    sVar9 = param_4[1] - (int)pvVar12;
    __dest = (void *)__wrap__Znwj(iVar2 * -0x1c71c714);
    if (0 < (int)sVar9) {
      memcpy(__dest,pvVar12,sVar9);
      pvVar12 = (void *)*param_4;
    }
    param_4[2] = (void *)(iVar2 * -0x1c71c714 + (int)__dest);
    *param_4 = __dest;
    param_4[1] = (int)__dest + sVar9;
    if (pvVar12 != (void *)0x0) {
      __wrap__ZdlPv(pvVar12);
    }
  }
  iVar8 = *(int *)(*param_3 + 0x78);
  iVar2 = *(int *)(*param_3 + 0x7c);
  if (iVar8 != iVar2) {
    uVar14 = 0;
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      iVar5 = *(int *)(iVar8 + 0xc);
      if (iVar5 == *(int *)(iVar8 + 0x10)) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/ControllerPointer.cpp",
                     "%s:%d: Invariant failure (%s).Morph mesh laser model has no surfaces.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Input/ControllerPointer.cpp",0x1a3,
                     "!model.surfaces.empty()");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      FUN_001d1e58(&local_170);
      memcpy((void *)(iVar5 + 0x54),&local_170,0x124);
      *(int *)(iVar5 + 0x220) = param_1 + 0x170;
      *(undefined8 *)(iVar5 + 0x17c) = 0x30300000302;
      *(undefined8 *)(iVar5 + 0x184) = 0x30300000001;
      *(int *)(iVar5 + 0x1fc) = iVar8 + 0x44;
      *(int *)(iVar5 + 0x1d8) = param_1 + 0x818;
      *(int *)(iVar5 + 0x1b4) = param_1 + 0x16c;
      *(undefined1 *)(iVar5 + 0x1a1) = 0;
      *(undefined4 *)(iVar5 + 0x19c) = 2;
      iVar6 = *(int *)(iVar8 + 0xc);
      *(int *)(iVar5 + 0x268) = param_1 + 0x178;
      *(undefined1 *)(iVar5 + 0x254) = 0;
      *(int *)(iVar5 + 0x244) = iVar6 + 0x65c;
      puVar3 = (undefined4 *)param_4[1];
      iVar5 = *(int *)(iVar8 + 0xc) + 4;
      local_190 = uVar14;
      uStack_18c = uVar15;
      uStack_188 = uVar16;
      uStack_184 = uVar17;
      local_180 = uVar14;
      uStack_17c = uVar15;
      uStack_178 = uVar16;
      uStack_174 = uVar17;
      local_170 = uVar14;
      uStack_16c = uVar15;
      uStack_168 = uVar16;
      uStack_164 = uVar17;
      if (puVar3 == (undefined4 *)param_4[2]) {
        pvVar12 = (void *)*param_4;
        sVar9 = (int)puVar3 - (int)pvVar12;
        iVar6 = (int)sVar9 >> 2;
        uVar13 = iVar6 * 0x286bca1b + 1;
        if (0x35e50d7 < uVar13) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar13 <= (uint)(iVar6 * 0x50d79436)) {
          uVar13 = iVar6 * 0x50d79436;
        }
        if (0x1af286a < (uint)(iVar6 * 0x286bca1b)) {
          uVar13 = 0x35e50d7;
        }
        if (uVar13 == 0) {
          iVar7 = 0;
        }
        else {
          if (0x35e50d7 < uVar13) goto LAB_001d25e4;
          iVar7 = __wrap__Znwj(uVar13 * 0x4c);
        }
        iVar11 = iVar6 * 4 + iVar7;
        *(undefined4 *)(iVar7 + iVar6 * 4) = 0;
        *(undefined4 *)(iVar11 + 4) = 0x3f800000;
        *(undefined4 *)(iVar11 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar11 + 0x2c) = 0x3f800000;
        *(undefined4 *)(iVar11 + 0x40) = 0x3f800000;
        *(int *)(iVar11 + 0x44) = iVar5;
        *(undefined4 *)(iVar11 + 0x48) = 0;
        *(ulonglong *)(iVar11 + 8) = CONCAT44(uStack_16c,local_170);
        *(ulonglong *)(iVar11 + 0x10) = CONCAT44(uStack_164,uStack_168);
        *(ulonglong *)(iVar11 + 0x1c) = CONCAT44(uStack_17c,local_180);
        *(ulonglong *)(iVar11 + 0x24) = CONCAT44(uStack_174,uStack_178);
        *(ulonglong *)(iVar11 + 0x30) = CONCAT44(uStack_18c,local_190);
        *(ulonglong *)(iVar11 + 0x38) = CONCAT44(uStack_184,uStack_188);
        if (0 < (int)sVar9) {
          memcpy((void *)(iVar11 - sVar9),pvVar12,sVar9);
          pvVar12 = (void *)*param_4;
        }
        *param_4 = (void *)(iVar11 - sVar9);
        param_4[1] = iVar11 + 0x4c;
        param_4[2] = uVar13 * 0x4c + iVar7;
        if (pvVar12 != (void *)0x0) {
          __wrap__ZdlPv(pvVar12);
        }
      }
      else {
        *(ulonglong *)(puVar3 + 2) = CONCAT44(uVar15,uVar14);
        *(ulonglong *)(puVar3 + 4) = CONCAT44(uVar17,uVar16);
        *(ulonglong *)(puVar3 + 7) = CONCAT44(uVar15,uVar14);
        *(ulonglong *)(puVar3 + 9) = CONCAT44(uVar17,uVar16);
        *puVar3 = 0;
        puVar3[1] = 0x3f800000;
        puVar3[6] = 0x3f800000;
        puVar3[0xb] = 0x3f800000;
        *(ulonglong *)(puVar3 + 0xc) = CONCAT44(uVar15,uVar14);
        *(ulonglong *)(puVar3 + 0xe) = CONCAT44(uVar17,uVar16);
        puVar3[0x10] = 0x3f800000;
        puVar3[0x11] = iVar5;
        puVar3[0x12] = 0;
        param_4[1] = puVar3 + 0x13;
      }
      iVar8 = iVar8 + 0x48;
    } while (iVar2 != iVar8);
  }
  if ((int)__stack_chk_guard != local_4c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0021a194  FUN_0021a194  size=1614

/* WARNING: Removing unreachable block (ram,0x0021a3e2) */
/* WARNING: Removing unreachable block (ram,0x0021a3e8) */
/* WARNING: Removing unreachable block (ram,0x0021a3ee) */
/* WARNING: Removing unreachable block (ram,0x0021a3f2) */
/* WARNING: Removing unreachable block (ram,0x0021a3f6) */
/* WARNING: Removing unreachable block (ram,0x0021a5a2) */
/* WARNING: Removing unreachable block (ram,0x0021a5ba) */

void FUN_0021a194(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  undefined4 uVar18;
  uint *puVar19;
  int *piVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  uint local_60;
  int *local_5c;
  int *local_58;
  int *local_54 [2];
  ushort local_4c [4];
  undefined4 local_44;
  undefined4 *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerRayPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerRayPreprocessor.cpp"
                 ,0x12,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd370(&local_38,param_2 + 0x70);
  if (local_38 == local_34) {
LAB_0021a704:
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv(local_38);
    }
    piVar14 = *(int **)(param_1 + 4);
    while (piVar14 != (int *)(param_1 + 8)) {
      piVar11 = (int *)piVar14[1];
      if (*(int *)piVar14[6] == 0) {
        if (piVar11 == (int *)0x0) {
          piVar11 = piVar14 + 2;
          piVar20 = (int *)*piVar11;
          if ((int *)*piVar20 != piVar14) {
            do {
              iVar21 = *piVar11;
              piVar11 = (int *)(iVar21 + 8);
              piVar20 = (int *)*piVar11;
            } while (*piVar20 != iVar21);
          }
        }
        else {
          do {
            piVar20 = piVar11;
            piVar11 = (int *)*piVar20;
          } while ((int *)*piVar20 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar14) {
          *(int **)(param_1 + 4) = piVar20;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar14);
        piVar11 = (int *)piVar14[7];
        if (piVar11 != (int *)0x0) {
          piVar15 = piVar11 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar15);
            iVar21 = *piVar15;
            bVar22 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar22);
          *piVar15 = iVar21 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar21 == 0) {
            (**(code **)(*piVar11 + 8))(piVar11);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar14);
        piVar14 = piVar20;
      }
      else if (piVar11 == (int *)0x0) {
        piVar11 = piVar14 + 2;
        bVar22 = *(int **)*piVar11 != piVar14;
        piVar14 = (int *)*piVar11;
        if (bVar22) {
          do {
            iVar21 = *piVar11;
            piVar11 = (int *)(iVar21 + 8);
            piVar14 = (int *)*piVar11;
          } while (*piVar14 != iVar21);
        }
      }
      else {
        do {
          piVar14 = piVar11;
          piVar11 = (int *)*piVar14;
        } while ((int *)*piVar14 != (int *)0x0);
      }
    }
    return;
  }
  piVar11 = (int *)(param_1 + 4);
  piVar14 = local_38;
LAB_0021a1e8:
  piVar20 = DAT_0068b138;
  iVar21 = *piVar14;
  if (*(char *)(iVar21 + 0x15) != '\0') {
    if (DAT_0068b138 != (int *)0x0) {
      piVar15 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar22 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar22);
      *piVar15 = *piVar15 + 1;
    }
    piVar15 = *(int **)(param_1 + 8);
    if (piVar15 != (int *)0x0) {
      uVar13 = *(uint *)(*(int *)(iVar21 + 8) + 0x28);
      uVar17 = *(uint *)(*(int *)(iVar21 + 8) + 0x2c);
      piVar1 = piVar15;
      do {
        uVar10 = piVar1[4];
        uVar6 = piVar1[5];
        if (uVar6 < uVar17 || uVar17 - uVar6 < (uint)(uVar10 <= uVar13)) {
          piVar12 = (int *)(param_1 + 8);
          if (uVar17 < uVar6 || uVar6 - uVar17 < (uint)(uVar13 <= uVar10)) goto LAB_0021a354;
          piVar1 = piVar1 + 1;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
    local_4c[0] = 0;
    FUN_0025c990(&local_40,param_2,local_4c,0);
    if ((local_4c[0] & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
    FUN_00255a00(*local_40,*(undefined4 *)(iVar21 + 8),0,0xffffffff);
    uVar18 = *local_40;
    iVar2 = __wrap__Znwj(0x48);
    FUN_0022b4ac(iVar2,0x42c80000);
    FUN_00255cb6(uVar18,iVar2);
    piVar15 = *(int **)(iVar2 + 0xc);
    piVar1 = *(int **)(iVar2 + 0x10);
    if (piVar1 != (int *)0x0) {
      piVar12 = piVar1 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar22 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar22);
      *piVar12 = *piVar12 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar22 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar22);
      *piVar12 = *piVar12 + 1;
    }
    piVar12 = DAT_0068b138;
    if (piVar20 != (int *)0x0) {
      piVar12 = piVar20 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        iVar2 = *piVar12;
        bVar22 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar22);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      piVar12 = DAT_0068b138;
      if (iVar2 == 0) {
        (**(code **)(*piVar20 + 8))(piVar20);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar12 = DAT_0068b138;
      }
    }
    DAT_0068b138 = piVar12;
    if (piVar12 != (int *)0x0) {
      piVar20 = piVar12 + 1;
      do {
        ExclusiveAccess(piVar20);
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = *piVar20 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar20 = piVar1 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar2 = *piVar20;
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar12 != (int *)0x0) {
      piVar20 = piVar12 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar2 = *piVar20;
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar12 + 8))(piVar12);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar13 = *(uint *)(iVar21 + 0xc);
    local_5c = *(int **)(iVar21 + 0x10);
    iVar2 = *piVar15;
    if (local_5c == (int *)0x0) {
      local_5c = (int *)0x0;
      puVar19 = *(uint **)(iVar2 + 0x24);
      if (puVar19 < *(uint **)(iVar2 + 0x28)) goto LAB_0021a408;
LAB_0021a4a4:
      local_60 = uVar13;
      FUN_00219c64(iVar2 + 0x20,&local_60);
    }
    else {
      piVar20 = local_5c + 1;
      do {
        ExclusiveAccess(piVar20);
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = *piVar20 + 1;
      puVar19 = *(uint **)(iVar2 + 0x24);
      if (*(uint **)(iVar2 + 0x28) <= puVar19) goto LAB_0021a4a4;
LAB_0021a408:
      *puVar19 = 0;
      puVar19[1] = 0;
      piVar20 = (int *)0x0;
      piVar16 = (int *)puVar19[1];
      local_60 = 0;
      *puVar19 = uVar13;
      puVar19[1] = (uint)local_5c;
      uVar13 = DAT_0068b134;
      piVar12 = DAT_0068b138;
      if (piVar16 != (int *)0x0) {
        piVar12 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar12);
          iVar8 = *piVar12;
          bVar22 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar22);
        *piVar12 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        uVar13 = DAT_0068b134;
        piVar12 = DAT_0068b138;
        if (iVar8 == 0) {
          local_5c = piVar20;
          (**(code **)(*piVar16 + 8))(piVar16);
          std::__ndk1::__shared_weak_count::__release_weak();
          uVar13 = DAT_0068b134;
          piVar12 = DAT_0068b138;
          piVar20 = local_5c;
        }
      }
      local_5c = piVar12;
      local_60 = uVar13;
      DAT_0068b134 = local_60;
      DAT_0068b138 = local_5c;
      if (local_5c != (int *)0x0) {
        piVar12 = local_5c + 1;
        do {
          ExclusiveAccess(piVar12);
          bVar22 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar22);
        *piVar12 = *piVar12 + 1;
      }
      if (piVar20 != (int *)0x0) {
        piVar12 = piVar20 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar12);
          iVar8 = *piVar12;
          bVar22 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar22);
        *piVar12 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 0) {
          (**(code **)(*piVar20 + 8))(piVar20);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      *(uint **)(iVar2 + 0x24) = puVar19 + 2;
    }
    if (local_5c != (int *)0x0) {
      piVar20 = local_5c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar2 = *piVar20;
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_5c + 8))(local_5c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_60 = *(uint *)(*(int *)(iVar21 + 8) + 0x28);
    local_5c = *(int **)(*(int *)(iVar21 + 8) + 0x2c);
    if (piVar1 != (int *)0x0) {
      piVar20 = piVar1 + 1;
      do {
        ExclusiveAccess(piVar20);
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = *piVar20 + 1;
    }
    local_58 = piVar15;
    local_54[0] = piVar1;
    FUN_00219de0(auStack_2c,piVar11,&local_60,&local_60);
    if (local_54[0] != (int *)0x0) {
      piVar20 = local_54[0] + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar2 = *piVar20;
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_54[0] + 8))(local_54[0]);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_5c = (int *)((uint)local_5c & 0xffffff);
    local_60 = CONCAT31(local_60._1_3_,0xc);
    FUN_00219f00(*piVar15 + 0x2c,&local_60,local_54);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    if (local_3c != (int *)0x0) {
      piVar20 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar2 = *piVar20;
        bVar22 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar22);
      *piVar20 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 0) goto LAB_0021a67a;
      (**(code **)(*local_3c + 8))(local_3c);
      goto LAB_0021a676;
    }
    goto LAB_0021a67a;
  }
  goto LAB_0021a1dc;
LAB_0021a354:
  do {
    piVar1 = piVar15;
    uVar7 = piVar1[4];
    uVar3 = piVar1[5];
    bVar22 = uVar7 <= uVar13;
    if (uVar3 < uVar17 || uVar17 - uVar3 < (uint)bVar22) {
      bVar23 = uVar13 <= uVar7;
      uVar7 = uVar7 - uVar13;
      if (uVar17 < uVar3 || uVar3 - uVar17 < (uint)bVar23) break;
      piVar12 = piVar1 + 1;
      piVar15 = (int *)*piVar12;
    }
    else {
      piVar15 = (int *)*piVar1;
      piVar12 = piVar1;
    }
  } while (piVar15 != (int *)0x0);
  iVar2 = *piVar12;
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)
             __wrap__Znwj(0x20,uVar7,(uVar17 - uVar3) - (uint)!bVar22,
                          (uVar17 - uVar6) - (uint)(uVar10 > uVar13));
    puVar4[4] = uVar13;
    puVar4[5] = uVar17;
    piVar15 = DAT_0068b138;
    puVar4[6] = DAT_0068b134;
    puVar4[7] = piVar15;
    if (piVar15 != (int *)0x0) {
      piVar15 = piVar15 + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar22 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar22);
      *piVar15 = *piVar15 + 1;
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = piVar1;
    *piVar12 = (int)puVar4;
    puVar9 = puVar4;
    if (*(int *)*piVar11 != 0) {
      *piVar11 = *(int *)*piVar11;
      puVar9 = (undefined4 *)*piVar12;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar9);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    piVar15 = (int *)puVar4[6];
    piVar1 = (int *)puVar4[7];
  }
  else {
    piVar15 = *(int **)(iVar2 + 0x18);
    piVar1 = *(int **)(iVar2 + 0x1c);
  }
  if (piVar1 != (int *)0x0) {
    piVar12 = piVar1 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar22 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar22);
    *piVar12 = *piVar12 + 1;
  }
  if (piVar20 != (int *)0x0) {
    piVar12 = piVar20 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar2 = *piVar12;
      bVar22 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar22);
    *piVar12 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar20 + 8))(piVar20);
LAB_0021a676:
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021a67a:
  if (((*(char *)(iVar21 + 0x48) == '\0') && (*(char *)(iVar21 + 0x49) == '\0')) &&
     (*(char *)(iVar21 + 0x4b) == '\0')) {
    bVar22 = 0.0 < *(float *)(iVar21 + 0x4c);
  }
  else {
    bVar22 = true;
  }
  bVar5 = *(char *)(iVar21 + 0x6c) != '\0' & bVar22;
  *(byte *)(iVar21 + 0x6c) = bVar5;
  *(byte *)(*piVar15 + 0x17) = bVar22 ^ bVar5;
  FUN_002561d4(*(undefined4 *)(*piVar15 + 8),iVar21 + 0x20);
  if (piVar1 != (int *)0x0) {
    piVar20 = piVar1 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar20);
      iVar21 = *piVar20;
      bVar22 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar22);
    *piVar20 = iVar21 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar21 == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021a1dc:
  piVar14 = piVar14 + 1;
  if (piVar14 == local_34) goto LAB_0021a704;
  goto LAB_0021a1e8;
}


// ==== 0021aa70  FUN_0021aa70  size=1534

/* WARNING: Removing unreachable block (ram,0x0021acd6) */
/* WARNING: Removing unreachable block (ram,0x0021acdc) */
/* WARNING: Removing unreachable block (ram,0x0021ace2) */
/* WARNING: Removing unreachable block (ram,0x0021ace6) */
/* WARNING: Removing unreachable block (ram,0x0021acea) */
/* WARNING: Removing unreachable block (ram,0x0021ae68) */
/* WARNING: Removing unreachable block (ram,0x0021ae80) */

void FUN_0021aa70(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 local_70;
  int *local_6c;
  int *piStack_68;
  int *local_64;
  ushort local_60 [4];
  undefined4 local_58;
  undefined4 *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 auStack_40 [28];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerScrollPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerScrollPreprocessor.cpp"
                 ,0xc,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd370(&local_4c,param_2 + 0x70);
  if (local_4c == local_48) {
LAB_0021af8e:
    if (local_4c != (int *)0x0) {
      __wrap__ZdlPv(local_4c);
    }
    piVar13 = *(int **)(param_1 + 4);
    while (piVar13 != (int *)(param_1 + 8)) {
      piVar1 = (int *)piVar13[1];
      if (*(int *)piVar13[6] == 0) {
        if (piVar1 == (int *)0x0) {
          piVar1 = piVar13 + 2;
          piVar18 = (int *)*piVar1;
          if ((int *)*piVar18 != piVar13) {
            do {
              iVar19 = *piVar1;
              piVar1 = (int *)(iVar19 + 8);
              piVar18 = (int *)*piVar1;
            } while (*piVar18 != iVar19);
          }
        }
        else {
          do {
            piVar18 = piVar1;
            piVar1 = (int *)*piVar18;
          } while ((int *)*piVar18 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar13) {
          *(int **)(param_1 + 4) = piVar18;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar13);
        piVar1 = (int *)piVar13[7];
        if (piVar1 != (int *)0x0) {
          piVar14 = piVar1 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar19 = *piVar14;
            bVar20 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar20);
          *piVar14 = iVar19 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar19 == 0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar13);
        piVar13 = piVar18;
      }
      else if (piVar1 == (int *)0x0) {
        piVar1 = piVar13 + 2;
        bVar20 = *(int **)*piVar1 != piVar13;
        piVar13 = (int *)*piVar1;
        if (bVar20) {
          do {
            iVar19 = *piVar1;
            piVar1 = (int *)(iVar19 + 8);
            piVar13 = (int *)*piVar1;
          } while (*piVar13 != iVar19);
        }
      }
      else {
        do {
          piVar13 = piVar1;
          piVar1 = (int *)*piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
      }
    }
    return;
  }
  piVar1 = (int *)(param_1 + 4);
  uVar22 = 0;
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar13 = local_4c;
LAB_0021aac2:
  piVar18 = DAT_0068b138;
  iVar19 = *piVar13;
  if (*(char *)(iVar19 + 0x15) != '\0') {
    if (DAT_0068b138 != (int *)0x0) {
      piVar14 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar20 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar20);
      *piVar14 = *piVar14 + 1;
    }
    piVar14 = *(int **)(param_1 + 8);
    if (piVar14 != (int *)0x0) {
      uVar12 = *(uint *)(*(int *)(iVar19 + 8) + 0x28);
      uVar16 = *(uint *)(*(int *)(iVar19 + 8) + 0x2c);
      piVar2 = piVar14;
      do {
        uVar10 = piVar2[4];
        uVar5 = piVar2[5];
        if (uVar5 < uVar16 || uVar16 - uVar5 < (uint)(uVar10 <= uVar12)) {
          piVar11 = (int *)(param_1 + 8);
          if (uVar16 < uVar5 || uVar5 - uVar16 < (uint)(uVar12 <= uVar10)) goto LAB_0021ac4a;
          piVar2 = piVar2 + 1;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    local_60[0] = 0;
    FUN_0025c990(&local_54,param_2,local_60,0);
    if ((local_60[0] & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    FUN_00255a00(*local_54,*(undefined4 *)(iVar19 + 8),0,0xffffffff);
    uVar17 = *local_54;
    puVar3 = (undefined4 *)__wrap__Znwj(0x2c);
    *puVar3 = uVar22;
    puVar3[1] = uVar23;
    puVar3[2] = uVar24;
    puVar3[3] = uVar25;
    puVar3[7] = uVar22;
    puVar3[8] = uVar23;
    puVar3[9] = uVar24;
    puVar3[10] = uVar25;
    puVar3[4] = uVar22;
    puVar3[5] = uVar23;
    puVar3[6] = uVar24;
    puVar3[7] = uVar25;
    FUN_00254ae8(puVar3);
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *puVar3 = &PTR_FUN_0021b1ac_1_0058065c;
    FUN_00255cb6(uVar17,puVar3);
    piVar14 = (int *)puVar3[3];
    piVar2 = (int *)puVar3[4];
    if (piVar2 != (int *)0x0) {
      piVar11 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar11);
        bVar20 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar20);
      *piVar11 = *piVar11 + 1;
      do {
        ExclusiveAccess(piVar11);
        bVar20 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar20);
      *piVar11 = *piVar11 + 1;
    }
    piVar11 = DAT_0068b138;
    if (piVar18 != (int *)0x0) {
      piVar11 = piVar18 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar6 = *piVar11;
        bVar20 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar20);
      *piVar11 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      piVar11 = DAT_0068b138;
      if (iVar6 == 0) {
        (**(code **)(*piVar18 + 8))(piVar18);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar11 = DAT_0068b138;
      }
    }
    DAT_0068b138 = piVar11;
    if (piVar11 != (int *)0x0) {
      piVar18 = piVar11 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = *piVar18 + 1;
    }
    if (piVar2 != (int *)0x0) {
      piVar18 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar11 != (int *)0x0) {
      piVar18 = piVar11 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar17 = *(undefined4 *)(iVar19 + 0xc);
    local_6c = *(int **)(iVar19 + 0x10);
    iVar6 = *piVar14;
    if (local_6c == (int *)0x0) {
      local_6c = (int *)0x0;
      puVar3 = *(undefined4 **)(iVar6 + 0x24);
      if (puVar3 < *(undefined4 **)(iVar6 + 0x28)) goto LAB_0021acfc;
LAB_0021ad94:
      local_70 = uVar17;
      FUN_00219c64(iVar6 + 0x20,&local_70);
    }
    else {
      piVar18 = local_6c + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = *piVar18 + 1;
      puVar3 = *(undefined4 **)(iVar6 + 0x24);
      if (*(undefined4 **)(iVar6 + 0x28) <= puVar3) goto LAB_0021ad94;
LAB_0021acfc:
      piVar18 = local_6c;
      *puVar3 = 0;
      puVar3[1] = 0;
      local_6c = (int *)0x0;
      piVar15 = (int *)puVar3[1];
      local_70 = 0;
      *puVar3 = uVar17;
      puVar3[1] = piVar18;
      piVar18 = local_6c;
      uVar17 = DAT_0068b134;
      piVar11 = DAT_0068b138;
      if (piVar15 != (int *)0x0) {
        piVar11 = piVar15 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar20 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar20);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        uVar17 = DAT_0068b134;
        piVar11 = DAT_0068b138;
        if (iVar8 == 0) {
          (**(code **)(*piVar15 + 8))(piVar15);
          std::__ndk1::__shared_weak_count::__release_weak();
          piVar18 = local_6c;
          uVar17 = DAT_0068b134;
          piVar11 = DAT_0068b138;
        }
      }
      local_6c = piVar11;
      local_70 = uVar17;
      DAT_0068b134 = local_70;
      DAT_0068b138 = local_6c;
      if (local_6c != (int *)0x0) {
        piVar11 = local_6c + 1;
        do {
          ExclusiveAccess(piVar11);
          bVar20 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar20);
        *piVar11 = *piVar11 + 1;
      }
      if (piVar18 != (int *)0x0) {
        piVar11 = piVar18 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar20 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar20);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 0) {
          (**(code **)(*piVar18 + 8))(piVar18);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      *(undefined4 **)(iVar6 + 0x24) = puVar3 + 2;
    }
    if (local_6c != (int *)0x0) {
      piVar18 = local_6c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_6c + 8))(local_6c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_70 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0x28);
    local_6c = *(int **)(*(int *)(iVar19 + 8) + 0x2c);
    if (piVar2 != (int *)0x0) {
      piVar18 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = *piVar18 + 1;
    }
    piStack_68 = piVar14;
    local_64 = piVar2;
    FUN_00219de0(auStack_40,piVar1,&local_70,&local_70);
    if (local_64 != (int *)0x0) {
      piVar18 = local_64 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_64 + 8))(local_64);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_50 != (int *)0x0) {
      piVar18 = local_50 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_50 + 8))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    goto LAB_0021af40;
  }
  goto LAB_0021aab6;
LAB_0021ac4a:
  do {
    piVar2 = piVar14;
    uVar7 = piVar2[4];
    uVar4 = piVar2[5];
    bVar20 = uVar7 <= uVar12;
    if (uVar4 < uVar16 || uVar16 - uVar4 < (uint)bVar20) {
      bVar21 = uVar12 <= uVar7;
      uVar7 = uVar7 - uVar12;
      if (uVar16 < uVar4 || uVar4 - uVar16 < (uint)bVar21) break;
      piVar11 = piVar2 + 1;
      piVar14 = (int *)*piVar11;
    }
    else {
      piVar14 = (int *)*piVar2;
      piVar11 = piVar2;
    }
  } while (piVar14 != (int *)0x0);
  iVar6 = *piVar11;
  if (iVar6 == 0) {
    puVar3 = (undefined4 *)
             __wrap__Znwj(0x20,uVar7,(uVar16 - uVar4) - (uint)!bVar20,
                          (uVar16 - uVar5) - (uint)(uVar10 > uVar12));
    puVar3[4] = uVar12;
    puVar3[5] = uVar16;
    piVar14 = DAT_0068b138;
    puVar3[6] = DAT_0068b134;
    puVar3[7] = piVar14;
    if (piVar14 != (int *)0x0) {
      piVar14 = piVar14 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar20 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar20);
      *piVar14 = *piVar14 + 1;
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = piVar2;
    *piVar11 = (int)puVar3;
    puVar9 = puVar3;
    if (*(int *)*piVar1 != 0) {
      *piVar1 = *(int *)*piVar1;
      puVar9 = (undefined4 *)*piVar11;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar9);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    piVar14 = (int *)puVar3[6];
    piVar2 = (int *)puVar3[7];
  }
  else {
    piVar14 = *(int **)(iVar6 + 0x18);
    piVar2 = *(int **)(iVar6 + 0x1c);
  }
  if (piVar2 != (int *)0x0) {
    piVar11 = piVar2 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar20 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar20);
    *piVar11 = *piVar11 + 1;
  }
  if (piVar18 != (int *)0x0) {
    piVar11 = piVar18 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar6 = *piVar11;
      bVar20 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar20);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar18 + 8))(piVar18);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021af40:
  iVar6 = *piVar14;
  *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar19 + 0x54);
  *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar19 + 0x58);
  if (piVar2 != (int *)0x0) {
    piVar18 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar19 = *piVar18;
      bVar20 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar20);
    *piVar18 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021aab6:
  piVar13 = piVar13 + 1;
  if (piVar13 == local_48) goto LAB_0021af8e;
  goto LAB_0021aac2;
}


// ==== 0021b3d8  FUN_0021b3d8  size=1700

/* WARNING: Removing unreachable block (ram,0x0021b61c) */
/* WARNING: Removing unreachable block (ram,0x0021b622) */
/* WARNING: Removing unreachable block (ram,0x0021b628) */
/* WARNING: Removing unreachable block (ram,0x0021b62c) */
/* WARNING: Removing unreachable block (ram,0x0021b630) */
/* WARNING: Removing unreachable block (ram,0x0021b852) */
/* WARNING: Removing unreachable block (ram,0x0021b86a) */

void FUN_0021b3d8(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  bool bVar22;
  bool bVar23;
  uint local_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *local_54 [2];
  ushort local_4c [4];
  undefined4 local_44;
  undefined4 *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerSelectGrabRayPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/ControllerSelectGrabRayPreprocessor.cpp"
                 ,0x14,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd370(&local_38,param_2 + 0x70);
  if (local_38 == local_34) {
LAB_0021b99c:
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv(local_38);
    }
    piVar12 = *(int **)(param_1 + 4);
    while (piVar12 != (int *)(param_1 + 8)) {
      piVar21 = (int *)piVar12[1];
      if (*(int *)piVar12[6] == 0) {
        if (piVar21 == (int *)0x0) {
          piVar21 = piVar12 + 2;
          piVar18 = (int *)*piVar21;
          if ((int *)*piVar18 != piVar12) {
            do {
              iVar4 = *piVar21;
              piVar21 = (int *)(iVar4 + 8);
              piVar18 = (int *)*piVar21;
            } while (*piVar18 != iVar4);
          }
        }
        else {
          do {
            piVar18 = piVar21;
            piVar21 = (int *)*piVar18;
          } while ((int *)*piVar18 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar12) {
          *(int **)(param_1 + 4) = piVar18;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar12);
        piVar21 = (int *)piVar12[7];
        if (piVar21 != (int *)0x0) {
          piVar13 = piVar21 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar4 = *piVar13;
            bVar22 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar22);
          *piVar13 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 0) {
            (**(code **)(*piVar21 + 8))(piVar21);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar12);
        piVar12 = piVar18;
      }
      else if (piVar21 == (int *)0x0) {
        piVar21 = piVar12 + 2;
        bVar22 = *(int **)*piVar21 != piVar12;
        piVar12 = (int *)*piVar21;
        if (bVar22) {
          do {
            iVar4 = *piVar21;
            piVar21 = (int *)(iVar4 + 8);
            piVar12 = (int *)*piVar21;
          } while (*piVar12 != iVar4);
        }
      }
      else {
        do {
          piVar12 = piVar21;
          piVar21 = (int *)*piVar12;
        } while ((int *)*piVar12 != (int *)0x0);
      }
    }
    return;
  }
  piVar21 = (int *)(param_1 + 4);
  piVar12 = local_38;
LAB_0021b428:
  piVar18 = DAT_0068b138;
  iVar4 = *piVar12;
  if (*(char *)(iVar4 + 0x15) != '\0') {
    if (DAT_0068b138 != (int *)0x0) {
      piVar13 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar22 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar22);
      *piVar13 = *piVar13 + 1;
    }
    piVar13 = *(int **)(param_1 + 8);
    if (piVar13 != (int *)0x0) {
      uVar11 = *(uint *)(*(int *)(iVar4 + 8) + 0x28);
      uVar15 = *(uint *)(*(int *)(iVar4 + 8) + 0x2c);
      piVar20 = piVar13;
      do {
        uVar9 = piVar20[4];
        uVar5 = piVar20[5];
        if (uVar5 < uVar15 || uVar15 - uVar5 < (uint)(uVar9 <= uVar11)) {
          piVar10 = (int *)(param_1 + 8);
          if (uVar15 < uVar5 || uVar5 - uVar15 < (uint)(uVar11 <= uVar9)) goto LAB_0021b48e;
          piVar20 = piVar20 + 1;
        }
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
    }
    local_4c[0] = 0;
    FUN_0025c990(&local_40,param_2,local_4c,0);
    if ((local_4c[0] & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
    FUN_00255a00(*local_40,*(undefined4 *)(iVar4 + 8),0,0xffffffff);
    uVar16 = *local_40;
    iVar19 = __wrap__Znwj(0x44);
    FUN_0021c508(iVar19,0x42c80000);
    FUN_00255cb6(uVar16,iVar19);
    piVar13 = *(int **)(iVar19 + 0xc);
    piVar20 = *(int **)(iVar19 + 0x10);
    if (piVar20 != (int *)0x0) {
      piVar10 = piVar20 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar22 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar22);
      *piVar10 = *piVar10 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar22 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar22);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = DAT_0068b138;
    if (piVar18 != (int *)0x0) {
      piVar10 = piVar18 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar19 = *piVar10;
        bVar22 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar22);
      *piVar10 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      piVar10 = DAT_0068b138;
      if (iVar19 == 0) {
        (**(code **)(*piVar18 + 8))(piVar18);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar10 = DAT_0068b138;
      }
    }
    DAT_0068b138 = piVar10;
    if (piVar10 != (int *)0x0) {
      piVar18 = piVar10 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = *piVar18 + 1;
    }
    if (piVar20 != (int *)0x0) {
      piVar18 = piVar20 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar19 = *piVar18;
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*piVar20 + 8))(piVar20);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar10 != (int *)0x0) {
      piVar18 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar19 = *piVar18;
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar19 = *piVar13;
    uVar11 = *(uint *)(iVar4 + 0xc);
    piStack_5c = *(int **)(iVar4 + 0x10);
    if (piStack_5c == (int *)0x0) {
      piStack_5c = (int *)0x0;
      puVar17 = *(uint **)(iVar19 + 0x24);
      if (puVar17 < *(uint **)(iVar19 + 0x28)) goto LAB_0021b642;
LAB_0021b6d4:
      local_60 = uVar11;
      FUN_00219c64(iVar19 + 0x20,&local_60);
    }
    else {
      piVar18 = piStack_5c + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = *piVar18 + 1;
      puVar17 = *(uint **)(iVar19 + 0x24);
      if (*(uint **)(iVar19 + 0x28) <= puVar17) goto LAB_0021b6d4;
LAB_0021b642:
      *puVar17 = 0;
      puVar17[1] = 0;
      piVar18 = (int *)0x0;
      piVar14 = (int *)puVar17[1];
      local_60 = 0;
      *puVar17 = uVar11;
      puVar17[1] = (uint)piStack_5c;
      uVar11 = DAT_0068b134;
      piVar10 = DAT_0068b138;
      if (piVar14 != (int *)0x0) {
        piVar10 = piVar14 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar7 = *piVar10;
          bVar22 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar22);
        *piVar10 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        uVar11 = DAT_0068b134;
        piVar10 = DAT_0068b138;
        if (iVar7 == 0) {
          piStack_5c = piVar18;
          (**(code **)(*piVar14 + 8))(piVar14);
          std::__ndk1::__shared_weak_count::__release_weak();
          uVar11 = DAT_0068b134;
          piVar10 = DAT_0068b138;
          piVar18 = piStack_5c;
        }
      }
      piStack_5c = piVar10;
      local_60 = uVar11;
      DAT_0068b134 = local_60;
      DAT_0068b138 = piStack_5c;
      if (piStack_5c != (int *)0x0) {
        piVar10 = piStack_5c + 1;
        do {
          ExclusiveAccess(piVar10);
          bVar22 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar22);
        *piVar10 = *piVar10 + 1;
      }
      if (piVar18 != (int *)0x0) {
        piVar10 = piVar18 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar7 = *piVar10;
          bVar22 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar22);
        *piVar10 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 0) {
          (**(code **)(*piVar18 + 8))(piVar18);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      *(uint **)(iVar19 + 0x24) = puVar17 + 2;
    }
    if (piStack_5c != (int *)0x0) {
      piVar18 = piStack_5c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar19 = *piVar18;
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*piStack_5c + 8))(piStack_5c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_60 = *(uint *)(*(int *)(iVar4 + 8) + 0x28);
    piStack_5c = *(int **)(*(int *)(iVar4 + 8) + 0x2c);
    if (piVar20 != (int *)0x0) {
      piVar18 = piVar20 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = *piVar18 + 1;
    }
    uStack_58 = piVar13;
    local_54[0] = piVar20;
    FUN_00219de0(auStack_2c,piVar21,&local_60,&local_60);
    if (local_54[0] != (int *)0x0) {
      piVar18 = local_54[0] + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar19 = *piVar18;
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 0) {
        (**(code **)(*local_54[0] + 8))(local_54[0]);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_60 = CONCAT31(local_60._1_3_,0x12);
    uStack_58 = (int *)CONCAT13(uStack_58._3_1_,(uint3)(ushort)uStack_58);
    FUN_00219f00(*piVar13 + 0x2c,&local_60,local_54);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(uStack_58);
    }
    local_60 = CONCAT31(local_60._1_3_,0xc);
    piStack_5c = (int *)((uint)piStack_5c & 0xffffff);
    FUN_00219f00(*piVar13 + 0x38,&local_60,local_54);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(uStack_58);
    }
    *(undefined4 *)(*piVar13 + 0x18) = 0;
    if (local_3c == (int *)0x0) {
LAB_0021b808:
      cVar1 = *(char *)(iVar4 + 0x48);
    }
    else {
      piVar18 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar19 = *piVar18;
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 != 0) goto LAB_0021b808;
      (**(code **)(*local_3c + 8))(local_3c);
      std::__ndk1::__shared_weak_count::__release_weak();
      cVar1 = *(char *)(iVar4 + 0x48);
    }
    goto joined_r0x0021b80e;
  }
  goto LAB_0021b41c;
LAB_0021b48e:
  do {
    piVar20 = piVar13;
    uVar6 = piVar20[4];
    uVar2 = piVar20[5];
    bVar22 = uVar6 <= uVar11;
    if (uVar2 < uVar15 || uVar15 - uVar2 < (uint)bVar22) {
      bVar23 = uVar11 <= uVar6;
      uVar6 = uVar6 - uVar11;
      if (uVar15 < uVar2 || uVar2 - uVar15 < (uint)bVar23) break;
      piVar10 = piVar20 + 1;
      piVar13 = (int *)*piVar10;
    }
    else {
      piVar13 = (int *)*piVar20;
      piVar10 = piVar20;
    }
  } while (piVar13 != (int *)0x0);
  iVar19 = *piVar10;
  if (iVar19 == 0) {
    puVar3 = (undefined4 *)
             __wrap__Znwj(0x20,uVar6,(uVar15 - uVar2) - (uint)!bVar22,
                          (uVar15 - uVar5) - (uint)(uVar9 > uVar11));
    puVar3[4] = uVar11;
    puVar3[5] = uVar15;
    piVar13 = DAT_0068b138;
    puVar3[6] = DAT_0068b134;
    puVar3[7] = piVar13;
    if (piVar13 != (int *)0x0) {
      piVar13 = piVar13 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar22 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar22);
      *piVar13 = *piVar13 + 1;
    }
    puVar3[2] = piVar20;
    *puVar3 = 0;
    puVar3[1] = 0;
    *piVar10 = (int)puVar3;
    puVar8 = puVar3;
    if (*(int *)*piVar21 != 0) {
      *piVar21 = *(int *)*piVar21;
      puVar8 = (undefined4 *)*piVar10;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar8);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    piVar13 = (int *)puVar3[6];
    piVar20 = (int *)puVar3[7];
  }
  else {
    piVar13 = *(int **)(iVar19 + 0x18);
    piVar20 = *(int **)(iVar19 + 0x1c);
  }
  if (piVar20 != (int *)0x0) {
    piVar10 = piVar20 + 1;
    do {
      ExclusiveAccess(piVar10);
      bVar22 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar22);
    *piVar10 = *piVar10 + 1;
  }
  if (piVar18 != (int *)0x0) {
    piVar10 = piVar18 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar19 = *piVar10;
      bVar22 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar22);
    *piVar10 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 0) {
      (**(code **)(*piVar18 + 8))(piVar18);
      std::__ndk1::__shared_weak_count::__release_weak();
      cVar1 = *(char *)(iVar4 + 0x48);
      goto joined_r0x0021b80e;
    }
  }
  cVar1 = *(char *)(iVar4 + 0x48);
joined_r0x0021b80e:
  if (((cVar1 == '\0') && (*(char *)(iVar4 + 0x49) == '\0')) && (*(char *)(iVar4 + 0x4b) == '\0')) {
    bVar22 = 0.0 < *(float *)(iVar4 + 0x4c);
  }
  else {
    bVar22 = true;
  }
  *(bool *)(*piVar13 + 0x17) = bVar22;
  FUN_002561d4(*(undefined4 *)(*piVar13 + 8),iVar4 + 0x20);
  if (piVar20 != (int *)0x0) {
    piVar18 = piVar20 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar4 = *piVar18;
      bVar22 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar22);
    *piVar18 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piVar20 + 8))(piVar20);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021b41c:
  piVar12 = piVar12 + 1;
  if (piVar12 == local_34) goto LAB_0021b99c;
  goto LAB_0021b428;
}


// ==== 00319148  FUN_00319148  size=598

void FUN_00319148(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  size_t sVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  
  *(undefined1 *)(param_1 + 0x80) = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x90),param_2);
  (**(code **)(**(int **)(param_1 + 0x44) + 0x34))();
  puVar12 = (undefined4 *)(param_1 + 0x50);
  FUN_0031ca7c(*puVar12,1);
  puVar1 = (undefined4 *)(param_1 + 0x54);
  FUN_0031ca7c(*puVar1,1);
  puVar2 = (undefined4 *)(param_1 + 0x58);
  FUN_0031ca7c(*puVar2,1);
  puVar3 = (undefined4 *)(param_1 + 0x5c);
  FUN_0031ca7c(*puVar3,1);
  pbVar6 = (byte *)FUN_0031caca(*puVar12);
  bVar4 = *pbVar6;
  sVar10 = *(size_t *)(pbVar6 + 4);
  if ((bVar4 & 1) == 0) {
    sVar10 = (size_t)(bVar4 >> 1);
  }
  bVar5 = *param_2;
  uVar8 = *(uint *)(param_2 + 4);
  if ((bVar5 & 1) == 0) {
    uVar8 = (uint)(bVar5 >> 1);
  }
  pbVar11 = param_2 + 1;
  if (sVar10 == uVar8) {
    pbVar9 = *(byte **)(param_2 + 8);
    if ((bVar5 & 1) == 0) {
      pbVar9 = pbVar11;
    }
    if ((bVar4 & 1) == 0) {
      if (sVar10 != 0) {
        uVar8 = (uint)(bVar4 >> 1);
        do {
          pbVar6 = pbVar6 + 1;
          if (*pbVar6 != *pbVar9) goto LAB_0031920a;
          pbVar9 = pbVar9 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      goto LAB_0031934c;
    }
    if ((sVar10 == 0) || (iVar7 = memcmp(*(void **)(pbVar6 + 8),pbVar9,sVar10), iVar7 == 0))
    goto LAB_0031934c;
  }
LAB_0031920a:
  pbVar6 = (byte *)FUN_0031caca(*puVar1);
  bVar4 = *pbVar6;
  bVar5 = *param_2;
  sVar10 = *(size_t *)(pbVar6 + 4);
  uVar8 = *(uint *)(param_2 + 4);
  if ((bVar4 & 1) == 0) {
    sVar10 = (size_t)(bVar4 >> 1);
  }
  if ((bVar5 & 1) == 0) {
    uVar8 = (uint)(bVar5 >> 1);
  }
  if (sVar10 == uVar8) {
    pbVar9 = *(byte **)(param_2 + 8);
    if ((bVar5 & 1) == 0) {
      pbVar9 = pbVar11;
    }
    if ((bVar4 & 1) == 0) {
      if (sVar10 != 0) {
        uVar8 = (uint)(bVar4 >> 1);
        do {
          pbVar6 = pbVar6 + 1;
          if (*pbVar6 != *pbVar9) goto LAB_00319270;
          pbVar9 = pbVar9 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
LAB_003192ca:
      FUN_0031f8e6(*puVar1);
      return;
    }
    if (sVar10 == 0) goto LAB_003192ca;
    iVar7 = memcmp(*(void **)(pbVar6 + 8),pbVar9,sVar10);
    puVar12 = puVar1;
    if (iVar7 == 0) goto LAB_0031934c;
  }
LAB_00319270:
  pbVar6 = (byte *)FUN_0031caca(*puVar2);
  bVar4 = *pbVar6;
  bVar5 = *param_2;
  sVar10 = *(size_t *)(pbVar6 + 4);
  uVar8 = *(uint *)(param_2 + 4);
  if ((bVar4 & 1) == 0) {
    sVar10 = (size_t)(bVar4 >> 1);
  }
  if ((bVar5 & 1) == 0) {
    uVar8 = (uint)(bVar5 >> 1);
  }
  if (sVar10 == uVar8) {
    pbVar9 = *(byte **)(param_2 + 8);
    if ((bVar5 & 1) == 0) {
      pbVar9 = pbVar11;
    }
    if ((bVar4 & 1) == 0) {
      if (sVar10 != 0) {
        uVar8 = (uint)(bVar4 >> 1);
        do {
          pbVar6 = pbVar6 + 1;
          if (*pbVar6 != *pbVar9) goto LAB_003192e6;
          pbVar9 = pbVar9 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
LAB_00319366:
      FUN_0031f8e6(*puVar2);
      return;
    }
    if (sVar10 == 0) goto LAB_00319366;
    iVar7 = memcmp(*(void **)(pbVar6 + 8),pbVar9,sVar10);
    puVar12 = puVar2;
    if (iVar7 == 0) goto LAB_0031934c;
  }
LAB_003192e6:
  pbVar6 = (byte *)FUN_0031caca(*puVar3);
  bVar4 = *pbVar6;
  bVar5 = *param_2;
  sVar10 = *(size_t *)(pbVar6 + 4);
  uVar8 = *(uint *)(param_2 + 4);
  if ((bVar4 & 1) == 0) {
    sVar10 = (size_t)(bVar4 >> 1);
  }
  if ((bVar5 & 1) == 0) {
    uVar8 = (uint)(bVar5 >> 1);
  }
  if (sVar10 == uVar8) {
    pbVar9 = *(byte **)(param_2 + 8);
    if ((bVar5 & 1) == 0) {
      pbVar9 = pbVar11;
    }
    if ((bVar4 & 1) == 0) {
      if (sVar10 != 0) {
        uVar8 = 0;
        do {
          if (pbVar6[uVar8 + 1] != pbVar9[uVar8]) goto LAB_00319380;
          uVar8 = uVar8 + 1;
        } while (bVar4 >> 1 != uVar8);
      }
    }
    else if (sVar10 != 0) {
      iVar7 = memcmp(*(void **)(pbVar6 + 8),pbVar9,sVar10);
      puVar12 = puVar3;
      if (iVar7 == 0) {
LAB_0031934c:
        FUN_0031f8e6(*puVar12);
        return;
      }
      goto LAB_00319380;
    }
    FUN_0031f8e6(*puVar3);
    return;
  }
  pbVar9 = *(byte **)(param_2 + 8);
  if ((bVar5 & 1) == 0) {
    pbVar9 = pbVar11;
  }
LAB_00319380:
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/CornerResizeHandlesUI.cpp",
               "%s:%d: Invariant failure (%s).BeginDrag invalid layer name %s. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/ComponentUI/CornerResizeHandlesUI.cpp",0x1f5,
               "dragTransformNode != nullptr",pbVar9);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002f941c  FUN_002f941c  size=586

void FUN_002f941c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  code *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined1 auStack_5c [4];
  float local_58;
  float local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  float local_44;
  undefined **local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar1 = FUN_002bfcfa(param_3);
  if ((1 << (uVar1 & 0xff) & 0x1ddU) != 0) {
    FUN_0032ea64(param_3);
    iVar2 = FUN_00325b40();
    if (iVar2 == 0) goto LAB_002f961e;
  }
  piVar3 = (int *)FUN_002fb6b4(param_3);
  piVar4 = (int *)(**(code **)(*piVar3 + 0xa4))(piVar3);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xb0))(piVar3);
    uVar5 = FUN_0032a0a0(param_3);
    iVar2 = FUN_003cd52c();
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",
                   "%s:%d: Invariant failure (%s).Panel should not be attached when we get here. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",0xbb,
                   "!panelTopTransformNode.IsAttached()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*piVar4 == *(int *)(param_1 + 0xc)) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",
                   "%s:%d: Invariant failure (%s).Field node should not be the same as desktop. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",0xc1,
                   "&panelParentForAnimation != &desktopTransformNode");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_003cc7fc(uVar5,*piVar4,0x80000000);
    FUN_003ca954(param_2);
    FUN_003ccb98(uVar5,piVar4 + 1);
    FUN_003ccffe(uVar5,extraout_r1,4,0,0);
    (**(code **)(*piVar3 + 0x98))(piVar3);
    (**(code **)(*piVar3 + 0x50))(piVar3);
    uStack_38 = FUN_0032cfb0(param_3);
    local_30 = &local_40;
    local_40 = &PTR_FUN_0019220e_1_00586d5c;
    local_3c = param_1;
    iVar2 = FUN_0032a96a(param_3);
    if (param_4 == 1 && iVar2 == 0) {
      uVar5 = FUN_0032cfb0(param_3);
      FUN_00283960(param_3);
      pbVar6 = (byte *)FUN_0026e20c();
      pbVar10 = *(byte **)(pbVar6 + 8);
      if ((*pbVar6 & 1) == 0) {
        pbVar10 = pbVar6 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",
                   "Playing background for unfocus animation for panel with id %d and name %s",uVar5
                   ,pbVar10);
      uVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
      uVar7 = (**(code **)(*piVar3 + 0x68))(piVar3);
      uVar8 = (**(code **)(*piVar3 + 0x6c))(piVar3);
      FUN_0032bc28(auStack_5c,param_3);
      local_4c = 0;
      uStack_48 = 0;
      local_44 = (local_50 - local_58) * -0.5;
      FUN_0033fce0(uVar5,uVar7,uVar8,&local_40,&local_40,&local_4c);
    }
    else {
      pcVar11 = "exiting";
      if (iVar2 == 0) {
        pcVar11 = "backgrounding";
      }
      uVar5 = FUN_0032cfb0(param_3);
      FUN_00283960(param_3);
      pbVar6 = (byte *)FUN_0026e20c();
      pbVar10 = *(byte **)(pbVar6 + 8);
      if ((*pbVar6 & 1) == 0) {
        pbVar10 = pbVar6 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",
                   "Playing close animation for %s panel with id %d and name %s",pcVar11,uVar5,
                   pbVar10);
      uVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
      uVar7 = (**(code **)(*piVar3 + 0x68))(piVar3);
      uVar8 = (**(code **)(*piVar3 + 0x6c))(piVar3);
      FUN_002f98f0(auStack_5c,param_1,param_3);
      FUN_0033f7c4(uVar5,uVar7,uVar8,&local_40,&local_40,iVar2,auStack_5c,param_5);
    }
    if (&local_40 == local_30) {
      pcVar9 = (code *)(*local_30)[4];
    }
    else {
      if (local_30 == (undefined ***)0x0) goto LAB_002f961e;
      pcVar9 = (code *)(*local_30)[5];
    }
    (*pcVar9)();
  }
LAB_002f961e:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002f96c0  FUN_002f96c0  size=476

void FUN_002f96c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  byte *pbVar8;
  undefined1 auStack_84 [4];
  float local_80;
  float local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int aiStack_58 [4];
  int *local_48;
  undefined **local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  FUN_003ca954(param_2);
  piVar1 = (int *)FUN_002fb6b4(param_3);
  (**(code **)(*piVar1 + 0xb0))(piVar1);
  (**(code **)(*piVar1 + 0x4c))(&local_68,piVar1);
  if ((0.0 < local_60 - local_68) && (0.0 < local_5c - local_64)) {
    (**(code **)(*piVar1 + 0x50))(piVar1);
  }
  uStack_38 = FUN_0032cfb0(param_3);
  local_30 = &local_40;
  local_40 = &PTR_FUN_0019220e_1_00586da4;
  local_3c = param_1;
  iVar2 = (**(code **)(*piVar1 + 0x7c))(piVar1);
  if (iVar2 == 0) {
    uVar3 = FUN_0032cfb0(param_3);
    FUN_00283960(param_3);
    pbVar4 = (byte *)FUN_0026e20c();
    pbVar8 = *(byte **)(pbVar4 + 8);
    if ((*pbVar4 & 1) == 0) {
      pbVar8 = pbVar4 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",
                 "Playing launch animation with delay=%d for panel with id %d and name %s",param_4,
                 uVar3,pbVar8);
    uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
    uVar5 = (**(code **)(*piVar1 + 0x68))(piVar1);
    uVar6 = (**(code **)(*piVar1 + 0x6c))(piVar1);
    local_48 = (int *)0x0;
    FUN_002f98f0(auStack_84,param_1,param_3);
    FUN_0033faf0(uVar3,uVar5,uVar6,&local_40,aiStack_58,auStack_84,param_4);
LAB_002f985e:
    if (aiStack_58 == local_48) {
      pcVar7 = *(code **)(*local_48 + 0x10);
    }
    else {
      if (local_48 == (int *)0x0) goto LAB_002f9872;
      pcVar7 = *(code **)(*local_48 + 0x14);
    }
    (*pcVar7)();
  }
  else if (iVar2 == 1) {
    uVar3 = FUN_0032cfb0(param_3);
    FUN_00283960(param_3);
    pbVar4 = (byte *)FUN_0026e20c();
    pbVar8 = *(byte **)(pbVar4 + 8);
    if ((*pbVar4 & 1) == 0) {
      pbVar8 = pbVar4 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopAnimationController.cpp",
                 "Playing focus animation with delay=%d for panel with id %d and name %s",param_4,
                 uVar3,pbVar8);
    uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
    uVar5 = (**(code **)(*piVar1 + 0x68))(piVar1);
    uVar6 = (**(code **)(*piVar1 + 0x6c))(piVar1);
    local_48 = (int *)0x0;
    FUN_0032bc28(auStack_84,param_3);
    local_6c = 0;
    local_74 = 0;
    local_70 = (local_78 - local_80) * -0.25;
    FUN_0033fc10(uVar3,uVar5,uVar6,&local_40,aiStack_58,&local_74,param_4);
    goto LAB_002f985e;
  }
LAB_002f9872:
  if (&local_40 == local_30) {
    pcVar7 = (code *)(*local_30)[4];
  }
  else {
    if (local_30 == (undefined ***)0x0) goto LAB_002f9888;
    pcVar7 = (code *)(*local_30)[5];
  }
  (*pcVar7)();
LAB_002f9888:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002ef6d4  FUN_002ef6d4  size=818

void FUN_002ef6d4(int param_1,int param_2,undefined4 param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_74 [2];
  int *local_6c;
  undefined1 auStack_60 [60];
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
               "Starting Desktop panel Controller");
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                 "%s:%d: Invariant failure (%s).Requires non-null uxController. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",0x9e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(int *)(param_1 + 0x18) = param_2;
  uVar1 = __wrap__Znwj(0x40);
  uVar11 = *(undefined4 *)(param_1 + 0x1c);
  uVar10 = *(undefined4 *)(param_1 + 0x20);
  uVar8 = *(undefined4 *)(param_1 + 0x30);
  FUN_001a3f14(*(undefined4 *)(param_1 + 0x2c));
  FUN_001e8f20();
  FUN_0031503e(uVar1,uVar10,uVar8,uVar11);
  iVar2 = *(int *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  if (iVar2 != 0) {
    FUN_00315072();
    __wrap__ZdlPv();
  }
  uVar1 = __wrap__Znwj(0x30);
  FUN_002f5f50(uVar1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38));
  piVar3 = *(int **)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  iVar2 = __wrap__Znwj(0x50);
  FUN_003033f8(iVar2,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x2c));
  piVar3 = (int *)(param_1 + 100);
  iVar7 = *piVar3;
  *piVar3 = iVar2;
  if (iVar7 != 0) {
    FUN_002f2e16(piVar3);
  }
  uVar8 = __wrap__Znwj(0x18);
  FUN_002f5b5c(uVar8,*piVar3,param_1 + 4);
  piVar3 = *(int **)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa4) = uVar8;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))();
    uVar8 = *(undefined4 *)(param_1 + 0xa4);
  }
  FUN_002f6360(uVar1,uVar8);
  iVar2 = (**(code **)(*param_4 + 0x18))(param_4);
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)__wrap__Znwj(0x48);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[4] = 0;
    puVar4[5] = uVar1;
    puVar4[6] = uVar8;
    puVar4[7] = uVar10;
    puVar4[8] = 0;
    puVar4[9] = uVar1;
    puVar4[10] = uVar8;
    puVar4[0xb] = uVar10;
    *puVar4 = 0;
    puVar4[1] = uVar1;
    puVar4[2] = uVar8;
    puVar4[3] = uVar10;
    puVar4[0xc] = 0;
    puVar4[0xd] = uVar1;
    puVar4[0xe] = uVar8;
    puVar4[0xf] = uVar10;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    FUN_002efa94(puVar4);
    iVar2 = *(int *)(param_1 + 0x6c);
    *(undefined4 **)(param_1 + 0x6c) = puVar4;
    if (iVar2 != 0) {
      FUN_002f2eb6();
      __wrap__ZdlPv();
    }
    uVar1 = __wrap__Znwj(0x58);
    FUN_003069e4(uVar1,*(undefined4 *)(param_1 + 0x24),param_1 + 0xc,*(undefined4 *)(param_1 + 0x6c)
                );
    piVar3 = *(int **)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  puVar4 = (undefined4 *)(**(code **)(*param_4 + 0x54))(param_4);
  uVar9 = puVar4[5];
  *(uint *)(param_1 + 0x54) = uVar9;
  if ((*(int *)(param_1 + 0x10) == 0) || (iVar2 = FUN_0030ebc4(), iVar2 == 0)) {
    iVar5 = *(int *)(param_1 + 0x90);
    iVar2 = iVar5;
    iVar7 = iVar5;
    if (uVar9 < 4) goto switchD_002ef886_switchD;
LAB_002ef898:
    if (iVar5 == iVar7) goto LAB_002ef8c0;
  }
  else {
    iVar2 = FUN_0032ddca();
    iVar5 = *(int *)(param_1 + 0x90);
    iVar7 = iVar5;
    if (3 < uVar9) goto LAB_002ef898;
switchD_002ef886_switchD:
    switch(&switchD_002ef886::switchdataD_002ef88a +
           (uint)(&switchD_002ef886::switchdataD_002ef88a)[uVar9] * 2) {
    case (byte *)0x2ef88e:
      iVar7 = (uint)(iVar2 == 2) << 1;
      goto LAB_002ef898;
    case (byte *)0x2ef9d2:
      iVar7 = 1;
      if (iVar5 == 1) goto LAB_002ef8c0;
      break;
    case (byte *)0x2ef9fa:
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                   "Cannot derive a cooperative state from an invalid desktop");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  uVar1 = FUN_00325344();
  uVar8 = FUN_00325344(iVar7);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
               "CooperativeState transit from shell state %s to %s",uVar1,uVar8);
  *(int *)(param_1 + 0x90) = iVar7;
LAB_002ef8c0:
  FUN_002f3ea0(auStack_60,param_1 + 4,*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x30));
  FUN_002fa050(*(undefined4 *)(param_1 + 0x74),*puVar4);
  uVar1 = __wrap__Znwj(0xa8);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uVar10 = *(undefined4 *)(param_1 + 0x2c);
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  FUN_002f3ed4(local_74,auStack_60);
  (**(code **)(*param_4 + 0x54))();
  FUN_0030cde0(uVar1,uVar8,uVar10,uVar11);
  piVar6 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = local_74[0];
  piVar3 = local_6c;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
    iVar2 = local_74[0];
    piVar3 = local_6c;
  }
  while (piVar3 != (int *)0x0) {
    piVar6 = (int *)piVar3[3];
    iVar7 = *piVar3;
    piVar3[3] = 0;
    local_74[0] = iVar2;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))();
    }
    __wrap__ZdlPv(piVar3);
    iVar2 = local_74[0];
    piVar3 = (int *)iVar7;
  }
  local_74[0] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  uVar1 = __wrap__Znwj(0x3c);
  uVar10 = *(undefined4 *)(param_1 + 0x40);
  uVar11 = *(undefined4 *)(param_1 + 100);
  uVar8 = FUN_001be52c(*(undefined4 *)(param_1 + 0x10));
  FUN_002f8efe(uVar1,uVar11,uVar10,uVar8);
  iVar2 = *(int *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  if (iVar2 != 0) {
    FUN_002f8f4a();
    __wrap__ZdlPv();
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x70) = param_5;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
               "%s:%d: Invariant failure (%s).Requires non-null theaterScreenController. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",0xdc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002efa94  FUN_002efa94  size=144

undefined4 * FUN_002efa94(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 auStack_30 [24];
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = 0x3f800000;
  local_34 = 1;
  FUN_001a5fe8(auStack_30,param_1,&local_38,&local_38);
  local_34 = 0;
  local_38 = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = uVar4;
  param_1[9] = 0x3f800000;
  FUN_001a5fe8(auStack_30,param_1 + 5,&local_38,&local_38);
  local_38 = 0;
  param_1[10] = 0;
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xe] = 0x3f800000;
  local_34 = 1;
  FUN_001a5fe8(auStack_30,param_1 + 10,&local_38,&local_38);
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  return param_1;
}


// ==== 002efefa  FUN_002efefa  size=82

void FUN_002efefa(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0030e604(uVar1);
  iVar2 = FUN_0026e236();
  iVar4 = *(int *)(iVar2 + 4);
  if (iVar4 != iVar2) {
    do {
      uVar1 = *(undefined4 *)(iVar4 + 8);
      iVar3 = FUN_0031307c(uVar1);
      if (iVar3 == 0) {
        local_1c = FUN_00230048(uVar1);
        FUN_001a2f7c(param_1,&local_1c);
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != iVar2);
  }
  return;
}


