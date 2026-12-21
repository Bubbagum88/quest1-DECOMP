// desktop-windows part 1 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003172b0  AdaptabilityModeRequest__FUN_003172b0  [source]
//   003143e0  ComponentContainer__FUN_003143e0  [source]
//   0031452c  ComponentContainer__FUN_0031452c  [source]
//   00314678  ComponentContainer__FUN_00314678  [source]
//   0031369c  ControlBar__FUN_0031369c  [source]
//   00313928  ControlBar__FUN_00313928  [neighbor]
//   003139a0  ControlBar__FUN_003139a0  [neighbor]
//   00313a14  ControlBar__FUN_00313a14  [neighbor]
//   00313c4c  ControlBar__FUN_00313c4c  [source]
//   00314790  ControlBarAction__FUN_00314790  [source]
//   00314d2c  ControlBarBackground__FUN_00314d2c  [source]
//   003150f8  ControlBarManager__FUN_003150f8  [source]
//   00315460  ControlBarManager__FUN_00315460  [source]
//   00315758  ControlBarManager__FUN_00315758  [neighbor]
//   00315844  ControlBarManager__FUN_00315844  [source]
//   0031594c  ControlBarManager__FUN_0031594c  [neighbor]
//   003159aa  ControlBarManager__FUN_003159aa  [neighbor]
//   00315a50  ControlBarManager__FUN_00315a50  [source]
//   002e7c90  DesktopFlow__FUN_002e7c90  [source]
//   002f5b80  DesktopFocusManager__FUN_002f5b80  [source]
//   002f5c04  DesktopFocusManager__FUN_002f5c04  [neighbor]
//   002f5c6c  DesktopFocusManager__FUN_002f5c6c  [source]
//   002f5d24  DesktopFocusManager__FUN_002f5d24  [source]
//   002f5e0c  DesktopFocusManager__FUN_002f5e0c  [source]
//   002f5e98  DesktopFocusManager__FUN_002f5e98  [source]
//   002f5ef4  DesktopFocusManager__FUN_002f5ef4  [source]
//   002f6398  DesktopPanelApp__FUN_002f6398  [source]
//   002f6644  DesktopPanelApp__FUN_002f6644  [neighbor]
//   002f67f4  DesktopPanelApp__FUN_002f67f4  [source]
//   002f71a4  DesktopPanelApp__FUN_002f71a4  [neighbor]
//   002f71b6  DesktopPanelApp__FUN_002f71b6  [neighbor]
//   002f7200  DesktopPanelApp__FUN_002f7200  [source]
//   002f7458  DesktopPanelApp__FUN_002f7458  [neighbor]
//   002f7478  DesktopPanelApp__FUN_002f7478  [neighbor]
//   002f7618  DesktopPanelApp__FUN_002f7618  [neighbor]
//   002f78ac  DesktopPanelApp__FUN_002f78ac  [neighbor]
//   002f7940  DesktopPanelApp__FUN_002f7940  [neighbor]
//   002f7a68  DesktopPanelApp__FUN_002f7a68  [neighbor]
//   002f7d1e  DesktopPanelApp__FUN_002f7d1e  [neighbor]
//   002f7d90  DesktopPanelApp__FUN_002f7d90  [source]
//   002f7e48  DesktopPanelApp__FUN_002f7e48  [neighbor]
//   002f7e9e  DesktopPanelApp__FUN_002f7e9e  [neighbor]
//   002f7f6a  DesktopPanelApp__FUN_002f7f6a  [neighbor]
//   002f7fb4  DesktopPanelApp__FUN_002f7fb4  [neighbor]
//   002f7fc4  DesktopPanelApp__FUN_002f7fc4  [neighbor]
//   002f7fee  DesktopPanelApp__FUN_002f7fee  [neighbor]
//   002f8030  DesktopPanelApp__FUN_002f8030  [source]
//   002f5f8c  DesktopPanelAppFactory__FUN_002f5f8c  [source]
//   002f6360  DesktopPanelAppFactory__FUN_002f6360  [source]
//   002fb6b4  DesktopPanelHelper__FUN_002fb6b4  [source]
//   0035ba44  DesktopPolicies__FUN_0035ba44  [source]
//   002fbc80  DesktopView__FUN_002fbc80  [neighbor]
//   002fbd52  DesktopView__FUN_002fbd52  [neighbor]
//   002fbd76  DesktopView__FUN_002fbd76  [neighbor]
//   002fbdbc  DesktopView__FUN_002fbdbc  [neighbor]
//   002fbe32  DesktopView__FUN_002fbe32  [neighbor]
//   002fbe78  DesktopView__FUN_002fbe78  [source]
//   0031d040  HighlightView__FUN_0031d040  [source]
//   0036da20  LayoutTreeNode__FUN_0036da20  [source]
//   0036df80  LayoutTreeNode__FUN_0036df80  [neighbor]
//   0036e2a6  LayoutTreeNode__FUN_0036e2a6  [neighbor]
//   0036e2bc  LayoutTreeNode__FUN_0036e2bc  [source]
//   0036e898  LayoutTreeNode__FUN_0036e898  [source]
//   00315ab8  OverflowMenu__FUN_00315ab8  [source]
//   002e7fb8  OverlayDesktopFlow__FUN_002e7fb8  [source]
//   002e7fe4  OverlayDesktopFlow__FUN_002e7fe4  [neighbor]
//   002e7ff4  OverlayDesktopFlow__FUN_002e7ff4  [neighbor]
//   002e8024  OverlayDesktopFlow__FUN_002e8024  [source]
//   002e805c  OverlayDesktopFlow::BeginFrame  [checklist]
//   002e8114  OverlayDesktopFlow::EndFrame  [checklist]
//   0030adc4  PreservationState__FUN_0030adc4  [source]
//   0030b104  SideBySideLayout__FUN_0030b104  [source]

// ==== 003172b0  FUN_003172b0  size=180

void FUN_003172b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte local_6c [8];
  undefined4 local_64;
  undefined1 auStack_60 [28];
  undefined4 local_44;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined1 auStack_30 [28];
  
  FUN_00502154(auStack_30,0);
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  thunk_FUN_004fdba4(param_2,auStack_30,&local_40);
  uVar1 = FUN_005051bc(auStack_30,"adaptabilityMode");
  FUN_00502764(auStack_60,uVar1);
  iVar2 = FUN_005058f8(auStack_60);
  if (iVar2 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/ComponentUI/AdaptabilityModeRequest.cpp",
                 "The AdaptabilityMode is not specified or its value is not a string.");
    *param_1 = 0;
  }
  else {
    FUN_00502c3c(local_6c,auStack_60);
    iVar2 = FUN_003171b0(local_6c,&local_44);
    if (iVar2 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/ComponentUI/AdaptabilityModeRequest.cpp",
                   "Invalid Adaptability Mode specified by Panel.");
      *param_1 = 0;
    }
    else {
      puVar3 = (undefined4 *)__wrap__Znwj(4);
      *puVar3 = local_44;
      *param_1 = puVar3;
    }
    if ((local_6c[0] & 1) != 0) {
      __wrap__ZdlPv(local_64);
    }
  }
  FUN_005027f0(auStack_60);
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  FUN_005027f0(auStack_30);
  return;
}


// ==== 003143e0  FUN_003143e0  size=300

int FUN_003143e0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_r7;
  undefined4 local_1c;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  local_1c = 7;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar6 = uVar4 - 1 & 7;
    }
    else if (uVar4 < 8) {
      FUN_0057a3fc(7,uVar4 & 0xff);
      uVar6 = extraout_r1;
    }
    else {
      uVar6 = 7;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xc) + uVar6 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r7[1] == 7) {
            if (unaff_r7[2] == 7) goto LAB_003144be;
          }
          else if ((unaff_r7[1] & uVar4 - 1) != uVar6) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r7[1];
          if (uVar1 == 7) {
            if (unaff_r7[2] == 7) goto LAB_003144be;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar6) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
LAB_00314448:
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
               "%s:%d: Invariant failure (%s).ComponentContainer %s does not have a component %s. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x36);
                    /* WARNING: Subroutine does not return */
  abort();
LAB_003144be:
  iVar5 = unaff_r7[3];
  if (iVar5 != 0) {
    iVar3 = FUN_001c703c(param_1 + 0xc,&local_1c);
    if (iVar3 != 1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
                   "%s:%d: Invariant failure (%s).Failed to erase valid key for component %s from map for %s. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x3b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    return iVar5;
  }
  goto LAB_00314448;
}


// ==== 0031452c  FUN_0031452c  size=300

int FUN_0031452c(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_r7;
  undefined4 local_1c;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  local_1c = 0x14;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar6 = uVar4 - 1 & 0x14;
    }
    else if (uVar4 < 0x15) {
      FUN_0057a3fc(0x14,uVar4 & 0xff);
      uVar6 = extraout_r1;
    }
    else {
      uVar6 = 0x14;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xc) + uVar6 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r7[1] == 0x14) {
            if (unaff_r7[2] == 0x14) goto LAB_0031460a;
          }
          else if ((unaff_r7[1] & uVar4 - 1) != uVar6) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r7[1];
          if (uVar1 == 0x14) {
            if (unaff_r7[2] == 0x14) goto LAB_0031460a;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar6) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
LAB_00314594:
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
               "%s:%d: Invariant failure (%s).ComponentContainer %s does not have a component %s. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x36);
                    /* WARNING: Subroutine does not return */
  abort();
LAB_0031460a:
  iVar5 = unaff_r7[3];
  if (iVar5 != 0) {
    iVar3 = FUN_001c703c(param_1 + 0xc,&local_1c);
    if (iVar3 != 1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
                   "%s:%d: Invariant failure (%s).Failed to erase valid key for component %s from map for %s. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x3b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    return iVar5;
  }
  goto LAB_00314594;
}


// ==== 00314678  FUN_00314678  size=246

int FUN_00314678(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  int *unaff_r6;
  undefined4 local_14;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  local_14 = 0;
  if (uVar4 != 0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      unaff_r6 = (int *)*piVar1;
    }
    if (piVar1 != (int *)0x0 && unaff_r6 != (int *)0x0) {
      uVar2 = uVar4 - (uVar4 >> 1 & 0x55555555);
      uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
      if ((uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 < 2) {
        do {
          if (unaff_r6[1] == 0) {
            if (unaff_r6[2] == 0) goto LAB_00314706;
          }
          else if ((unaff_r6[1] & uVar4 - 1) != 0) break;
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r6[1];
          if (uVar2 == 0) {
            if (unaff_r6[2] == 0) goto LAB_00314706;
          }
          else if ((uVar2 < uVar4) || (FUN_0057a3fc(uVar2,uVar4), extraout_r1 != 0)) break;
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
    }
  }
LAB_00314694:
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
               "%s:%d: Invariant failure (%s).ComponentContainer %s does not have a component %s. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x36);
                    /* WARNING: Subroutine does not return */
  abort();
LAB_00314706:
  iVar5 = unaff_r6[3];
  if (iVar5 != 0) {
    iVar3 = FUN_001c703c(param_1 + 0xc,&local_14);
    if (iVar3 != 1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
                   "%s:%d: Invariant failure (%s).Failed to erase valid key for component %s from map for %s. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x3b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    return iVar5;
  }
  goto LAB_00314694;
}


// ==== 0031369c  FUN_0031369c  size=356

void FUN_0031369c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 extraout_r1;
  undefined **local_58;
  code *local_54;
  undefined4 uStack_50;
  undefined4 *local_4c;
  undefined ***local_48;
  undefined **local_40;
  undefined1 *local_3c;
  undefined4 uStack_38;
  undefined4 *local_34;
  undefined ***local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[10] = param_2;
  param_1[0xb] = param_3;
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  param_1[0xe] = param_6;
  param_1[3] = &PTR_LAB_00313bac_1_00587470;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0xf] = param_7;
  *param_1 = &PTR_FUN_00313a14_1_0058743c;
  uVar1 = __wrap__Znwj(0x48);
  local_58 = &PTR_FUN_0019220e_1_00587510;
  local_40 = &PTR_FUN_0019220e_1_005874bc;
  local_3c = &LAB_003138c4_1;
  uStack_38 = 0;
  local_54 = (code *)0x313929;
  uStack_50 = 0;
  local_4c = param_1;
  local_48 = &local_58;
  local_34 = param_1;
  local_30 = &local_40;
  FUN_003c7ba0(uVar1,&local_40,&local_58,1,1);
  param_1[0x13] = uVar1;
  if (&local_58 == local_48) {
    pcVar4 = (code *)(*local_48)[4];
LAB_0031375e:
    (*pcVar4)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_48)[5];
    goto LAB_0031375e;
  }
  if (&local_40 == local_30) {
    pcVar4 = (code *)(*local_30)[4];
  }
  else {
    if (local_30 == (undefined ***)0x0) goto LAB_00313774;
    pcVar4 = (code *)(*local_30)[5];
  }
  (*pcVar4)();
LAB_00313774:
  FUN_00283960(param_1[0xe]);
  iVar2 = FUN_0026e8c4();
  if (iVar2 != 0xb) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBar.cpp",
                 "%s:%d: Invariant failure (%s).Invalid control bar panel app type.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBar.cpp",0x60,
                 "controlBarPanel.GetLaunchInfo().GetWellKnownPanelType() == WellKnownPanelType::ControlBar"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = FUN_002f84e8(param_1[0xf]);
  uVar3 = FUN_00313570(param_1[0xf]);
  (*(code *)**(undefined4 **)param_1[0xd])(&local_40);
  FUN_003cc7fc(uVar1,local_40,local_3c);
  FUN_003cd338(uVar3,param_1);
  FUN_003cd338(uVar3,param_1 + 3);
  FUN_003cd338(uVar3,param_1[0x13]);
  FUN_003ccffe(uVar1,extraout_r1,4,0,0);
  *(undefined1 *)(param_1 + 0x10) = 0;
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_24);
  }
  return;
}


// ==== 00313928  FUN_00313928  size=92

void FUN_00313928(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte local_1c [9];
  undefined2 uStack_13;
  undefined1 uStack_11;
  
  local_1c[0] = 0x14;
  uStack_13 = 0x5241;
  local_1c[1] = 0x43;
  local_1c[2] = 0x4f;
  local_1c[3] = 0x4e;
  local_1c[4] = 0x54;
  local_1c[5] = 0x52;
  local_1c[6] = 0x4f;
  local_1c[7] = 0x4c;
  local_1c[8] = 0x42;
  uStack_11 = 0;
  uVar1 = FUN_0032cfb0(*(undefined4 *)(param_2 + 0x38));
  FUN_00283960(*(undefined4 *)(param_2 + 0x38));
  uVar2 = FUN_0026e20c();
  FUN_003c7d3a(param_1,local_1c,uVar1,uVar2);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_11,CONCAT21(uStack_13,local_1c[8])));
  }
  return;
}


// ==== 003139a0  FUN_003139a0  size=80

undefined4 * FUN_003139a0(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  *param_1 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    return param_1;
  }
  piVar1 = (int *)puVar3[0xe];
  *puVar3 = &PTR_LAB_003c7c80_1_0058d208;
  if (puVar3 + 10 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_003139cc:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_003139cc;
  }
  piVar1 = (int *)puVar3[8];
  if (puVar3 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_003139e6;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_003139e6:
  __wrap__ZdlPv(puVar3);
  return param_1;
}


// ==== 00313a14  FUN_00313a14  size=316

undefined4 * FUN_00313a14(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_40 [24];
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  param_1[3] = &PTR_LAB_00313bac_1_00587470;
  *param_1 = &PTR_FUN_00313a14_1_0058743c;
  iVar1 = FUN_00313570(param_1[0xf]);
  iVar8 = iVar1 + 0xf4;
  uVar2 = FUN_003143e0(iVar8);
  FUN_003cd270(iVar1,uVar2);
  uVar2 = FUN_0031452c(iVar8);
  FUN_003cd270(iVar1,uVar2);
  uVar2 = FUN_00314678(iVar8);
  FUN_003cd270(iVar1,uVar2);
  FUN_00502154(auStack_40,7);
  uVar2 = FUN_0033567c(param_1[0xf]);
  uVar3 = FUN_005051bc(auStack_40,"layer");
  FUN_00502588(&local_28,uVar2);
  FUN_005028b4(uVar3,&local_28);
  FUN_005027f0(&local_28);
  uVar2 = FUN_0032daf4(param_1[0xe]);
  FUN_004fde70(&local_28,auStack_40);
  puVar6 = local_20;
  if ((local_28 & 1) == 0) {
    puVar6 = auStack_27;
  }
  FUN_003ed0f8(uVar2,"controlBarHide %s",puVar6);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  uVar3 = param_1[0xc];
  uVar2 = FUN_0033567c(param_1[0xf]);
  FUN_00315758(uVar3,uVar2);
  FUN_005027f0(auStack_40);
  puVar7 = (undefined4 *)param_1[0x13];
  param_1[0x13] = 0;
  if (puVar7 == (undefined4 *)0x0) goto LAB_00313b26;
  piVar4 = (int *)puVar7[0xe];
  *puVar7 = &PTR_LAB_003c7c80_1_0058d208;
  if (puVar7 + 10 == piVar4) {
    pcVar5 = *(code **)(*piVar4 + 0x10);
LAB_00313b06:
    (*pcVar5)();
  }
  else if (piVar4 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar4 + 0x14);
    goto LAB_00313b06;
  }
  piVar4 = (int *)puVar7[8];
  if (puVar7 + 4 == piVar4) {
    pcVar5 = *(code **)(*piVar4 + 0x10);
LAB_00313b1e:
    (*pcVar5)();
  }
  else if (piVar4 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar4 + 0x14);
    goto LAB_00313b1e;
  }
  __wrap__ZdlPv(puVar7);
LAB_00313b26:
  piVar4 = (int *)param_1[0x12];
  param_1[0x12] = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  iVar1 = param_1[0x11];
  param_1[0x11] = 0;
  if (iVar1 != 0) {
    FUN_005027f0(iVar1 + 8);
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 00313c4c  FUN_00313c4c  size=1210

void FUN_00313c4c(int param_1)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float extraout_r0;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  int iVar20;
  float unaff_s18;
  float fVar21;
  float fVar22;
  float local_e8 [3];
  undefined4 local_dc;
  float local_d8 [2];
  float local_d0;
  undefined4 local_c8;
  float local_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined1 auStack_88 [12];
  float local_7c;
  undefined1 auStack_70 [24];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  uVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x14))();
  FUN_00338368(*(undefined4 *)(param_1 + 0x3c),uVar3);
  fVar4 = (float)(**(code **)(**(int **)(param_1 + 0x34) + 0x18))();
  FUN_00338730(*(undefined4 *)(param_1 + 0x3c),fVar4);
  uVar5 = (**(code **)(**(int **)(param_1 + 0x34) + 8))();
  if (1 < uVar5 - 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBar.cpp",
                 "%s:%d: Invariant failure (%s).ControlBar does not support shape %d.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBar.cpp",0xb4,
                 "controlBarHostShape == PANEL_SHAPE_LANDSCAPE_CYLINDER || controlBarHostShape == PANEL_SHAPE_FLAT"
                 ,uVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = FUN_003031e4(*(undefined4 *)(param_1 + 0x3c));
  FUN_003c9d2a(uVar6,uVar5 & 0xff);
  uVar6 = FUN_00338838(*(undefined4 *)(param_1 + 0x3c));
  uVar14 = *(undefined4 *)(param_1 + 0x3c);
  uVar7 = (**(code **)(**(int **)(param_1 + 0x34) + 0x1c))();
  FUN_003387b4(uVar14,uVar7);
  (**(code **)(**(int **)(param_1 + 0x34) + 0xc))(&local_58);
  bVar18 = NAN(fVar4);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < 0.0) << 0x1f | (uint)(fVar4 == 0.0) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar16 = (bool)(bVar2 >> 7);
  bVar17 = (bool)(bVar2 >> 6 & 1);
  if (!bVar17 && bVar16 == bVar18) {
    unaff_s18 = local_50 - local_58;
    bVar18 = NAN(unaff_s18);
    uVar1 = in_fpscr & 0xfffffff | (uint)(unaff_s18 < 0.0) << 0x1f |
            (uint)(unaff_s18 == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    bVar16 = (bool)(bVar2 >> 7);
    bVar17 = (bool)(bVar2 >> 6 & 1);
  }
  if (bVar17 || bVar16 != bVar18) {
LAB_00313ce6:
    *(undefined1 *)(param_1 + 0x41) = 0;
    return;
  }
  local_4c = local_4c - local_54;
  uVar1 = uVar1 & 0xfffffff | (uint)(local_4c < 0.0) << 0x1f | (uint)(local_4c == 0.0) << 0x1e;
  uVar19 = uVar1 | (uint)NAN(local_4c) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar19 >> 0x1c) & 1)) goto LAB_00313ce6;
  uVar7 = *(undefined4 *)(param_1 + 0x2c);
  if (uVar5 == 2) {
    fVar8 = (float)FUN_00266694(uVar7);
  }
  else {
    uVar14 = FUN_00338838(*(undefined4 *)(param_1 + 0x3c));
    fVar8 = (float)FUN_00266670(uVar7,uVar14);
  }
  roundf(unaff_s18 / (fVar4 * fVar8));
  iVar20 = (int)extraout_r0;
  *(bool *)(param_1 + 0x41) = 99 < iVar20;
  if (iVar20 < 100) {
    return;
  }
  iVar9 = (**(code **)(**(int **)(param_1 + 0x34) + 0x34))();
  if (iVar9 == 0) {
    FUN_00502154(auStack_70,7);
    piVar10 = *(int **)(param_1 + 0x44);
    if (piVar10 != (int *)0x0) goto LAB_00313d82;
LAB_00313d94:
    FUN_00502154(auStack_88,7);
    uVar7 = FUN_0033567c(*(undefined4 *)(param_1 + 0x3c));
    uVar14 = FUN_005051bc(auStack_88,"layer");
    FUN_00502588(&local_c8,uVar7);
    FUN_005028b4(uVar14,&local_c8);
    FUN_005027f0(&local_c8);
    uVar7 = FUN_005051bc(auStack_88,"width");
    FUN_005021c4(&local_c8,iVar20);
    FUN_005028b4(uVar7,&local_c8);
    FUN_005027f0(&local_c8);
    uVar7 = FUN_005051bc(auStack_88,"state");
    FUN_00502860(uVar7,auStack_70);
    uVar7 = FUN_0032daf4(*(undefined4 *)(param_1 + 0x38));
    FUN_004fde70(&local_c8,auStack_88);
    iVar9 = iStack_c0;
    if ((local_c8 & 1) == 0) {
      iVar9 = (int)&local_c8 + 1;
    }
    FUN_003ed0f8(uVar7,"controlBarShow %s",iVar9);
    if ((local_c8 & 1) != 0) {
      __wrap__ZdlPv(iStack_c0);
    }
    piVar10 = *(int **)(param_1 + 0x44);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)__wrap__Znwj(0x20);
      *piVar10 = 0;
      piVar10[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar10[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar10[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar10[4] = 0;
      piVar10[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar10[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar10[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      FUN_00502154(piVar10 + 2,7);
      iVar9 = *(int *)(param_1 + 0x44);
      *(int **)(param_1 + 0x44) = piVar10;
      if (iVar9 != 0) {
        FUN_005027f0(iVar9 + 8);
        __wrap__ZdlPv(iVar9);
        piVar10 = *(int **)(param_1 + 0x44);
      }
    }
    *piVar10 = iVar20;
    FUN_00502860(*(int *)(param_1 + 0x44) + 8,auStack_70);
    FUN_005027f0(auStack_88);
  }
  else {
    FUN_0050260e(auStack_70,iVar9);
    piVar10 = *(int **)(param_1 + 0x44);
    if (piVar10 == (int *)0x0) goto LAB_00313d94;
LAB_00313d82:
    if ((*piVar10 != iVar20) || (iVar9 = FUN_00502ae4(piVar10 + 2,auStack_70), iVar9 != 0))
    goto LAB_00313d94;
  }
  fVar8 = local_54;
  (**(code **)(**(int **)(param_1 + 0x34) + 0x10))(&local_c8);
  fVar22 = 0.0;
  uVar1 = uVar19 & 0xfffffff | (uint)(local_c4 < fVar8) << 0x1f | (uint)(local_c4 == fVar8) << 0x1e;
  uVar19 = uVar1 | (uint)(NAN(local_c4) || NAN(fVar8)) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  fVar21 = fVar22;
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar19 >> 0x1c) & 1)) {
    fVar21 = local_c4 - fVar8;
  }
  if (((*(int *)(param_1 + 0x44) == 0) ||
      (iVar9 = FUN_0032bb94(*(undefined4 *)(param_1 + 0x3c)), iVar9 != **(int **)(param_1 + 0x44)))
     || (iVar9 = FUN_00338352(*(undefined4 *)(param_1 + 0x3c)), iVar9 != 0)) {
    iVar9 = *(int *)(param_1 + 0x48);
    if (iVar9 == 0) {
      puVar11 = (undefined4 *)FUN_001a832c(*(undefined4 *)(param_1 + 0x28));
      uVar15 = *puVar11;
      iVar9 = __wrap__Znwj(0xe0);
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      (**(code **)**(undefined4 **)(param_1 + 0x34))(&local_c8);
      uVar14 = FUN_002666b0(*(undefined4 *)(param_1 + 0x2c),0x28);
      uVar12 = FUN_002666b0(*(undefined4 *)(param_1 + 0x2c),uVar15);
      uVar15 = FUN_0037385c(uVar15);
      uVar13 = FUN_0037e392(*(undefined4 *)(param_1 + 0x28));
      uVar12 = VectorSignedToFloat(uVar12,(byte)(uVar19 >> 0x16) & 3);
      FUN_00314bec(iVar9,uVar7,local_c8,iVar20,uVar14,uVar5,uVar6,uVar12,uVar15,uVar13);
      piVar10 = *(int **)(param_1 + 0x48);
      *(int *)(param_1 + 0x48) = iVar9;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))();
        iVar9 = *(int *)(param_1 + 0x48);
      }
    }
    uVar7 = FUN_002666b0(*(undefined4 *)(param_1 + 0x2c),0x28);
    FUN_00314f20(iVar9,iVar20,uVar7,uVar5,uVar6,fVar4,uVar3);
    fVar8 = (float)FUN_00266670(*(undefined4 *)(param_1 + 0x2c),uVar6);
    uVar3 = FUN_002666b0(*(undefined4 *)(param_1 + 0x2c),0x28);
    fVar22 = (float)VectorSignedToFloat(uVar3,(byte)(uVar19 >> 0x16) & 3);
    iStack_c0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b0 = 0;
    local_c4 = 0.0;
    local_a0 = 0x3f800000;
    local_8c = 0x3f800000;
    local_b4 = 0x3f800000;
    local_c8 = 0x3f800000;
    local_94 = 0;
    uStack_90 = 0;
    local_9c = 0;
    uStack_98 = 0;
    fStack_ac = fVar21 + local_54 + fVar4 * fVar8 * fVar22 * -0.5 + 0.002;
    uStack_a8 = uStack_bc;
    uStack_a4 = uStack_b8;
    FUN_00314f96(*(undefined4 *)(param_1 + 0x48),&local_c8);
  }
  else {
    piVar10 = *(int **)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))();
    }
    FUN_00335d9a(auStack_88,*(undefined4 *)(param_1 + 0x3c));
    iStack_c0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b0 = 0;
    local_c4 = 0.0;
    local_8c = 0x3f800000;
    local_a0 = 0x3f800000;
    local_b4 = 0x3f800000;
    local_c8 = 0x3f800000;
    local_94 = 0;
    uStack_90 = 0;
    local_9c = 0;
    uStack_98 = 0;
    fStack_ac = fVar21 + (local_54 - local_7c) + 0.002;
    uStack_a8 = uStack_bc;
    uStack_a4 = uStack_b8;
    uVar3 = FUN_002f84e8(*(undefined4 *)(param_1 + 0x3c));
    FUN_003ccb98(uVar3,&local_c8);
    (**(code **)(**(int **)(param_1 + 0x34) + 0x10))(local_d8);
    if (local_d8[0] <= local_58) {
      fVar4 = fVar22;
      if (-1 < (int)((uint)(local_d0 < local_50) << 0x1f)) {
        FUN_00338550(*(undefined4 *)(param_1 + 0x3c));
        goto LAB_00313fea;
      }
    }
    else {
      fVar4 = (local_d8[0] - local_58) / unaff_s18;
    }
    if ((int)((uint)(local_d0 < local_50) << 0x1f) < 0) {
      fVar22 = (local_50 - local_d0) / unaff_s18;
    }
    local_dc = 0x3f800000;
    local_e8[1] = 0.0;
    local_e8[2] = (1.0 - fVar22) - fVar4;
    local_e8[0] = fVar4;
    FUN_0033892e(*(undefined4 *)(param_1 + 0x3c),local_e8);
  }
LAB_00313fea:
  FUN_005027f0(auStack_70);
  return;
}


// ==== 00314790  FUN_00314790  size=402

undefined4
FUN_00314790(undefined4 param_1,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_70;
  undefined4 local_68;
  ushort local_64 [2];
  uint local_60;
  undefined4 local_5c;
  ushort local_58 [2];
  uint local_54;
  undefined4 local_50;
  byte local_4c [4];
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined1 auStack_30 [28];
  
  FUN_00502154(auStack_30,0);
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  iVar2 = thunk_FUN_004fdba4(param_1,auStack_30,&local_40);
  if (iVar2 == 0) {
    iVar2 = local_38;
    if ((local_40 & 1) == 0) {
      iVar2 = (int)&local_40 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarAction.cpp",
                 "Invalid control bar action JSON: %s.",iVar2);
    uVar3 = 0;
    goto LAB_00314908;
  }
  uVar3 = FUN_005051bc(auStack_30,"layer");
  local_58[0] = 0;
  FUN_004fde32(local_4c,uVar3,local_58);
  if ((local_58[0] & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  uVar3 = FUN_005051bc(auStack_30,&DAT_000e41d2);
  local_64[0] = 0;
  FUN_004fde32(local_58,uVar3,local_64);
  if ((local_64[0] & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  uVar3 = FUN_005051bc(auStack_30,"action");
  local_70 = (uint)local_70._2_2_ << 0x10;
  FUN_004fde32(local_64,uVar3,&local_70);
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  uVar3 = FUN_005051bc(auStack_30,"rightPositionDip");
  uVar3 = FUN_004fdde0(uVar3,0xbf800000);
  uVar4 = FUN_005051bc(auStack_30,"autoClose");
  bVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
          FUN_004fdd8a(uVar4,0);
  if ((local_4c[0] & 1) == 0) {
    local_48 = (uint)(local_4c[0] >> 1);
  }
  if (local_48 == 0) {
LAB_003148dc:
    uVar3 = 0;
  }
  else {
    if ((local_58[0] & 1) == 0) {
      local_54 = (uint)((byte)local_58[0] >> 1);
    }
    if (local_54 == 0) goto LAB_003148dc;
    if ((local_64[0] & 1) == 0) {
      local_60 = (uint)((byte)local_64[0] >> 1);
    }
    if ((local_60 == 0) || (iVar2 = FUN_00314a34(local_58,local_64,&local_70), iVar2 == 0))
    goto LAB_003148dc;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_2,local_4c);
    *(uint *)(param_2 + 0xc) = local_70;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_2 + 0x10,(basic_string *)local_64);
    param_2[0x1c] = bVar1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_2 + 0x24,(basic_string *)local_58);
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    uVar3 = 1;
  }
  if ((local_64[0] & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  if ((local_58[0] & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
LAB_00314908:
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  FUN_005027f0(auStack_30);
  return uVar3;
}


// ==== 00314d2c  FUN_00314d2c  size=370

void FUN_00314d2c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  fVar3 = (float)FUN_00266670(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30));
  fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = fVar3 * *(float *)(param_1 + 0x54);
  if (*(int *)(param_1 + 0x2c) == 2) {
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2c = 0;
    uStack_28 = 0;
    local_48 = 0;
    local_5c = 0;
    local_34 = 0x3f800000;
    uStack_30 = 0;
    local_38 = 0x3f800000;
    local_24 = 0x3f800000;
    local_4c = 0x3f800000;
    local_60 = 0x3f800000;
    uStack_44 = uStack_58;
    uStack_40 = uStack_54;
    uStack_3c = uStack_50;
    FUN_001a6c6c(&local_a0);
    *(undefined4 *)(param_1 + 0x9c) = local_a0;
    *(undefined4 *)(param_1 + 0xa0) = uStack_9c;
    *(undefined4 *)(param_1 + 0xa4) = uStack_98;
    *(undefined4 *)(param_1 + 0xa8) = uStack_94;
    *(undefined8 *)(param_1 + 0xac) = local_90;
    *(undefined8 *)(param_1 + 0xb4) = uStack_88;
    *(undefined8 *)(param_1 + 0xbc) = local_80;
    *(undefined8 *)(param_1 + 0xc4) = uStack_78;
    *(undefined8 *)(param_1 + 0xcc) = local_70;
    *(undefined8 *)(param_1 + 0xd4) = uStack_68;
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3)
    ;
    uVar4 = FUN_001a832c(*(undefined4 *)(param_1 + 0x1c));
    fVar3 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (fVar3 * 0.5) / (*(float *)(param_1 + 0x54) * fVar5);
    *(float *)(param_1 + 0xdc) = fVar5;
  }
  else {
    if (*(int *)(param_1 + 0x2c) != 1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarBackground.cpp",
                   "Shape %d is not supported by the control bar background.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(float *)(param_1 + 0xb0) = fVar3 * fVar5 * 0.5;
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3)
    ;
    *(undefined4 *)(param_1 + 0xd8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xdc) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc4) = 0x3f800000;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xcc) = uVar4;
    *(undefined4 *)(param_1 + 0xd0) = uVar1;
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = uVar4;
    *(undefined4 *)(param_1 + 0xbc) = uVar1;
    *(undefined4 *)(param_1 + 0xc0) = uVar2;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = uVar4;
    *(undefined4 *)(param_1 + 0xa8) = uVar1;
    *(undefined4 *)(param_1 + 0xac) = uVar2;
    fVar5 = 1.0;
    *(float *)(param_1 + 0x9c) = fVar3 * fVar6 * 0.5;
  }
  FUN_003732bc(*(undefined4 *)(param_1 + 0x50),fVar5);
  FUN_00373340(*(undefined4 *)(param_1 + 0x50),param_1 + 0x9c);
  return;
}


// ==== 003150f8  FUN_003150f8  size=786

void FUN_003150f8(int param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  size_t sVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int *local_38;
  int *local_34;
  int *local_30 [2];
  undefined4 local_28;
  
  pbVar11 = *(byte **)(param_1 + 0x3c);
  if (pbVar11 != (byte *)0x0) {
    piVar3 = (int *)FUN_0022f278(param_1 + 0x30,pbVar11);
    if ((int *)(param_1 + 0x34) == piVar3) {
      pbVar10 = *(byte **)(pbVar11 + 8);
      if ((*pbVar11 & 1) == 0) {
        pbVar10 = pbVar11 + 1;
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
                   "%s:%d: Invariant failure (%s).No IControlBarHost for layer %s.. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0xfe,
                   "controlBarHostMapping != controlBarLayerToHost.end()",pbVar10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar3 = (int *)piVar3[7];
    (**(code **)(*piVar3 + 0x38))(&local_38,piVar3);
    iVar8 = *(int *)(param_1 + 0x3c);
    FUN_00348950(*(undefined4 *)(param_1 + 8),iVar8 + 0x24,iVar8 + 0x10,
                 *(undefined1 *)(iVar8 + 0x1c),local_38,local_34,local_30,
                 piVar3 == *(int **)(param_1 + 0x2c));
    pbVar11 = *(byte **)(param_1 + 0x3c);
    if ((*(uint *)(pbVar11 + 0xc) & 0xfffffffe) == 2) {
      piVar6 = *(int **)(param_1 + 0x30);
      while (piVar6 != (int *)(param_1 + 0x34)) {
        bVar1 = *pbVar11;
        bVar2 = *(byte *)(piVar6 + 4);
        uVar4 = *(uint *)(pbVar11 + 4);
        sVar9 = piVar6[5];
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        if ((bVar2 & 1) == 0) {
          sVar9 = (size_t)(bVar2 >> 1);
        }
        if (sVar9 == uVar4) {
          pbVar10 = *(byte **)(pbVar11 + 8);
          if ((bVar1 & 1) == 0) {
            pbVar10 = pbVar11 + 1;
          }
          pbVar11 = (byte *)((int)piVar6 + 0x11);
          if ((bVar2 & 1) == 0) {
            if (sVar9 != 0) {
              uVar4 = (uint)(bVar2 >> 1);
              do {
                if (*pbVar11 != *pbVar10) goto LAB_003151d0;
                pbVar10 = pbVar10 + 1;
                pbVar11 = pbVar11 + 1;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
          }
          else if ((sVar9 != 0) && (iVar8 = memcmp((void *)piVar6[6],pbVar10,sVar9), iVar8 != 0))
          goto LAB_003151d0;
        }
        else {
LAB_003151d0:
          (**(code **)(*(int *)piVar6[7] + 0x30))();
        }
        piVar5 = (int *)piVar6[1];
        if ((int *)piVar6[1] == (int *)0x0) {
          piVar5 = piVar6 + 2;
          piVar7 = (int *)*piVar5;
          if ((int *)*piVar7 != piVar6) {
            do {
              iVar8 = *piVar5;
              piVar5 = (int *)(iVar8 + 8);
              piVar7 = (int *)*piVar5;
            } while (*piVar7 != iVar8);
          }
        }
        else {
          do {
            piVar7 = piVar5;
            piVar5 = (int *)*piVar7;
          } while ((int *)*piVar7 != (int *)0x0);
        }
        pbVar11 = *(byte **)(param_1 + 0x3c);
        piVar6 = piVar7;
      }
    }
    (**(code **)(*piVar3 + 0x28))(piVar3);
    pbVar11 = *(byte **)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    if (pbVar11 != (byte *)0x0) {
      if ((pbVar11[0x24] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar11 + 0x2c));
      }
      if ((pbVar11[0x10] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar11 + 0x18));
      }
      if ((*pbVar11 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar11 + 8));
      }
      __wrap__ZdlPv(pbVar11);
    }
    if (((uint)local_30[0] & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  iVar8 = FUN_0032a96a();
  if (iVar8 == 0) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x38);
  local_30[0] = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  if (uVar4 != 0) {
    if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_34 = (int *)__wrap__Znwj(uVar4 << 2);
    local_30[0] = local_34 + uVar4;
  }
  piVar3 = *(int **)(param_1 + 0x30);
  local_38 = local_34;
  if (piVar3 != (int *)(param_1 + 0x34)) {
    if (local_34 == local_30[0]) goto LAB_003152b6;
LAB_003152a6:
    piVar7 = local_34 + 1;
    *local_34 = piVar3[7];
    piVar6 = (int *)piVar3[1];
    piVar5 = piVar3;
    local_34 = piVar7;
    if ((int *)piVar3[1] != (int *)0x0) goto LAB_00315334;
    do {
      piVar6 = piVar5 + 2;
      piVar3 = (int *)*piVar6;
      if ((int *)*piVar3 != piVar5) {
        do {
          iVar8 = *piVar6;
          piVar6 = (int *)(iVar8 + 8);
          piVar3 = (int *)*piVar6;
        } while (*piVar3 != iVar8);
      }
      while( true ) {
        piVar5 = local_34;
        piVar6 = local_38;
        if (piVar3 == (int *)(param_1 + 0x34)) goto joined_r0x0031536e;
        if (local_34 != local_30[0]) goto LAB_003152a6;
LAB_003152b6:
        piVar6 = local_38;
        sVar9 = (int)local_30[0] - (int)local_38;
        uVar4 = (int)sVar9 >> 2;
        uVar12 = uVar4 + 1;
        if (0x3fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar12 <= (uint)((int)sVar9 >> 1)) {
          uVar12 = (int)sVar9 >> 1;
        }
        if (0x1ffffffe < uVar4) {
          uVar12 = 0x3fffffff;
        }
        if (uVar12 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          if (0x3fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          piVar5 = (int *)__wrap__Znwj(uVar12 << 2);
        }
        piVar7 = piVar5 + uVar4;
        *piVar7 = piVar3[7];
        if (0 < (int)sVar9) {
          memcpy(piVar5,piVar6,sVar9);
          piVar6 = local_38;
        }
        local_30[0] = piVar5 + uVar12;
        local_38 = piVar5;
        local_34 = piVar7 + 1;
        if (piVar6 != (int *)0x0) {
          __wrap__ZdlPv(piVar6);
        }
        piVar6 = (int *)piVar3[1];
        piVar5 = piVar3;
        if ((int *)piVar3[1] == (int *)0x0) break;
LAB_00315334:
        do {
          piVar3 = piVar6;
          piVar6 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    } while( true );
  }
LAB_0031537e:
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
                 "%s:%d: Invariant failure (%s).No remaining ControlBar instances with non-empty host map.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0x6b,
                 "controlBarLayerToHost.empty()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    if (local_38 != (int *)0x0) {
      local_34 = local_38;
      __wrap__ZdlPv();
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
               "%s:%d: Invariant failure (%s).No remaining ControlBar instances with control bar panel.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0x6e,
               "controlBarPanel == nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
joined_r0x0031536e:
  for (; piVar6 != piVar5; piVar6 = piVar6 + 1) {
    (**(code **)(*(int *)*piVar6 + 0x2c))();
  }
  goto LAB_0031537e;
}


// ==== 00315460  FUN_00315460  size=602

void FUN_00315460(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  basic_string *pbVar10;
  byte *local_38;
  byte *pbStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  iVar7 = param_2[5];
  *param_1 = 0;
  if (iVar7 == 0) {
    iVar7 = FUN_0037e392(*param_2);
    local_30 = 0;
    local_38 = (byte *)0x0;
    pbStack_34 = (byte *)0x0;
    uVar4 = FUN_002bc738(param_2[3],0xb,&local_38,param_2[4],0,*(float *)(iVar7 + 0xc) == 1.0);
    iVar7 = param_2[5];
    param_2[5] = uVar4;
    if (iVar7 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
    }
    pbVar2 = local_38;
    pbVar8 = pbStack_34;
    if (local_38 != (byte *)0x0) {
      while (pbVar1 = pbVar8, pbVar1 != pbVar2) {
        pbVar8 = pbVar1 + -0xc;
        if ((*pbVar8 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
      }
      pbStack_34 = pbVar2;
      __wrap__ZdlPv(local_38);
    }
    if (param_2[6] != param_2[7]) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
                   "%s:%d: Invariant failure (%s).Non-empty available control bar layers when control bar panel instance wasn\'t initialized.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0x84,
                   "availableControlBarLayers.empty()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0032d310(&local_38,param_2[5]);
    pbVar2 = pbStack_34;
    for (pbVar8 = local_38; pbVar8 != pbVar2; pbVar8 = pbVar8 + 4) {
      uVar4 = *(undefined4 *)pbVar8;
      iVar7 = FUN_00313570(uVar4);
      iVar3 = FUN_0033828c(uVar4);
      if (iVar3 == 0) {
        uVar4 = FUN_0033567c(uVar4);
        pbVar10 = (basic_string *)param_2[7];
        if (pbVar10 == (basic_string *)param_2[8]) {
          FUN_001a67b4(param_2 + 6,uVar4);
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar10);
          param_2[7] = pbVar10 + 0xc;
        }
        uVar4 = FUN_0031452c(iVar7 + 0xf4);
        FUN_003cd270(iVar7,uVar4);
      }
      uVar4 = FUN_00314678(iVar7 + 0xf4);
      FUN_003cd270(iVar7,uVar4);
    }
    if (local_38 != (byte *)0x0) {
      pbStack_34 = local_38;
      __wrap__ZdlPv(local_38);
    }
    iVar7 = param_2[7];
    param_2[9] = (iVar7 - param_2[6] >> 2) * -0x55555555;
    if (param_2[6] == iVar7) {
      return;
    }
  }
  else {
    iVar7 = param_2[7];
    if (param_2[6] == iVar7) {
      return;
    }
  }
  iVar3 = FUN_0032b2a0(param_2[5],(byte *)(iVar7 + -0xc));
  if (iVar3 != 0) {
    uVar4 = __wrap__Znwj(0x50);
    FUN_0031369c(uVar4,*param_2,param_2[1],param_2,param_3,param_2[5],iVar3);
    *param_1 = uVar4;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_38);
    piVar9 = param_2 + 0xc;
    local_2c = param_3;
    piVar5 = (int *)FUN_0022f3b2(piVar9,&uStack_28,&local_38);
    if (*piVar5 == 0) {
      puVar6 = (undefined4 *)__wrap__Znwj(0x20);
      puVar6[6] = local_30;
      puVar6[7] = local_2c;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = uStack_28;
      *(ulonglong *)(puVar6 + 4) = CONCAT44(pbStack_34,local_38);
      local_38 = (byte *)0x0;
      pbStack_34 = (byte *)0x0;
      local_30 = 0;
      *piVar5 = (int)puVar6;
      if (*(int *)*piVar9 != 0) {
        *piVar9 = *(int *)*piVar9;
        puVar6 = (undefined4 *)*piVar5;
      }
      FUN_001a706e(param_2[0xd],puVar6);
      param_2[0xe] = param_2[0xe] + 1;
    }
    if (((uint)local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    pbVar8 = (byte *)(param_2[7] + -0xc);
    if ((*pbVar8 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_2[7] + -4));
    }
    param_2[7] = pbVar8;
    return;
  }
  if ((*(byte *)(iVar7 + -0xc) & 1) == 0) {
    iVar7 = iVar7 + -0xb;
  }
  else {
    iVar7 = *(int *)(iVar7 + -4);
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
               "%s:%d: Invariant failure (%s).Invalid control bar layer name: %s.. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0xa4,
               "controlBarLayer != nullptr",iVar7);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00315758  FUN_00315758  size=230

void FUN_00315758(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  basic_string *pbVar8;
  int *piVar9;
  
  pbVar8 = *(basic_string **)(param_1 + 0x1c);
  if (pbVar8 == *(basic_string **)(param_1 + 0x20)) {
    FUN_001a67b4(param_1 + 0x18,param_2);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar8);
    *(basic_string **)(param_1 + 0x1c) = pbVar8 + 0xc;
  }
  piVar9 = (int *)(param_1 + 0x30);
  iVar3 = FUN_0022f278(piVar9,param_2);
  if (param_1 + 0x34 != iVar3) {
    piVar5 = *(int **)(iVar3 + 4);
    if (*(int **)(iVar3 + 4) == (int *)0x0) {
      piVar5 = (int *)(iVar3 + 8);
      piVar4 = (int *)*piVar5;
      if (*piVar4 != iVar3) {
        do {
          iVar6 = *piVar5;
          piVar5 = (int *)(iVar6 + 8);
          piVar4 = (int *)*piVar5;
        } while (*piVar4 != iVar6);
      }
    }
    else {
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    if (*piVar9 == iVar3) {
      *piVar9 = (int)piVar4;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    FUN_001e8496(*(undefined4 *)(param_1 + 0x34),iVar3);
    if ((*(byte *)(iVar3 + 0x10) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar3 + 0x18));
    }
    __wrap__ZdlPv(iVar3);
  }
  pbVar7 = *(byte **)(param_1 + 0x18);
  if (((int)*(byte **)(param_1 + 0x1c) - (int)pbVar7 >> 2) * -0x55555555 - *(int *)(param_1 + 0x24)
      != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
    pbVar1 = *(byte **)(param_1 + 0x1c);
    if (iVar3 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
      pbVar7 = *(byte **)(param_1 + 0x18);
      pbVar1 = *(byte **)(param_1 + 0x1c);
    }
    while (pbVar2 = pbVar1, pbVar2 != pbVar7) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    *(byte **)(param_1 + 0x1c) = pbVar7;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}


// ==== 00315844  FUN_00315844  size=196

void FUN_00315844(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  byte local_28;
  undefined4 local_27;
  undefined2 local_23;
  undefined4 *local_20;
  
  iVar1 = *(int *)(param_2 + 0x14);
  *param_1 = 0;
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
                 "%s:%d: Invariant failure (%s).Invalid overflow menu state: control bar panel must be created.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0xc3,
                 "controlBarPanel != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(param_2 + 0x28) != '\0') {
    local_27 = 0x69616d23;
    local_28 = 10;
    local_23 = 0x6e;
    iVar1 = FUN_0032b2a0(iVar1,&local_28);
    if (iVar1 == 0) {
      if ((local_28 & 1) == 0) {
        local_20 = &local_27;
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
                   "%s:%d: Invariant failure (%s).Invalid overflow menu layer name: %s.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0xcd,
                   "overflowMenuLayer != nullptr",local_20);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar2 = __wrap__Znwj(0x4c);
    FUN_00315ab8(uVar2,*(undefined4 *)(param_2 + 4),param_2,param_4,param_3,
                 *(undefined4 *)(param_2 + 0x14),iVar1,param_5);
    *param_1 = uVar2;
    *(undefined4 *)(param_2 + 0x2c) = param_4;
    *(undefined1 *)(param_2 + 0x28) = 0;
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(local_20);
    }
  }
  return;
}


// ==== 0031594c  FUN_0031594c  size=94

void FUN_0031594c(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (((int)*(byte **)(param_1 + 0x1c) - (int)pbVar4 >> 2) * -0x55555555 - *(int *)(param_1 + 0x24)
      != 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = 0;
  pbVar1 = *(byte **)(param_1 + 0x1c);
  if (iVar3 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
    pbVar4 = *(byte **)(param_1 + 0x18);
    pbVar1 = *(byte **)(param_1 + 0x1c);
  }
  while (pbVar2 = pbVar1, pbVar2 != pbVar4) {
    pbVar1 = pbVar2 + -0xc;
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
    }
  }
  *(byte **)(param_1 + 0x1c) = pbVar4;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


// ==== 003159aa  FUN_003159aa  size=120

void FUN_003159aa(int param_1,int param_2)

{
  basic_string *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  pbVar1 = (basic_string *)__wrap__Znwj(0x30);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar1);
  *(undefined4 *)(pbVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar1 + 0x10);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(pbVar1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(pbVar1 + 0x20) = uVar2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar1 + 0x24);
  pbVar3 = *(byte **)(param_1 + 0x3c);
  *(basic_string **)(param_1 + 0x3c) = pbVar1;
  if (pbVar3 != (byte *)0x0) {
    if ((pbVar3[0x24] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 0x2c));
    }
    if ((pbVar3[0x10] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 0x18));
    }
    if ((*pbVar3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 8));
    }
    __wrap__ZdlPv(pbVar3);
    return;
  }
  return;
}


// ==== 00315a50  FUN_00315a50  size=92

undefined4 FUN_00315a50(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  byte local_1c;
  undefined4 local_14;
  
  iVar1 = FUN_0022f278(param_1 + 0x30);
  if (param_1 + 0x34 == iVar1) {
    pbVar2 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",
                 "%s:%d: Invariant failure (%s).No IControlBarHost for layer %s.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ControlBar/ControlBarManager.cpp",0xfe,
                 "controlBarHostMapping != controlBarLayerToHost.end()",pbVar2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(**(int **)(iVar1 + 0x1c) + 0x38))(auStack_24);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return local_20;
}


// ==== 002e7c90  FUN_002e7c90  size=60

undefined4 FUN_002e7c90(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_001c3e7c(*(undefined4 *)(param_1 + 0xc));
  if ((*piVar1 != 0) && (piVar1 = (int *)FUN_001c3e7c(*(undefined4 *)(param_1 + 0xc)), *piVar1 != 2)
     ) {
    return 1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/DesktopFlow.cpp",
               "%s:%d: Invariant failure (%s).DesktopFlow should only handle Multiapp. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/FlowControl/DesktopFlow.cpp",0x2a);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002f5b80  FUN_002f5b80  size=114

void FUN_002f5b80(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  FUN_002f5c04();
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_002f5c6c(param_1);
  }
  bVar1 = *(byte *)(param_1 + 0x14);
  *(char *)(param_1 + 0x14) = (char)param_2;
  if (bVar1 == param_2) {
LAB_002f5bce:
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) goto LAB_002f5bda;
  }
  else if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
                 "isSystemCapturingFocus changed from %d to %d",param_2 ^ 1,param_2);
    cVar2 = *(char *)(param_1 + 0x14);
    iVar3 = FUN_00304e00(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10));
    if (iVar3 != 0) {
      FUN_002f5e0c(iVar3,iVar3,cVar2 == '\0');
    }
    goto LAB_002f5bce;
  }
  FUN_002f5d24(param_1);
  iVar3 = *(int *)(param_1 + 0x10);
LAB_002f5bda:
  if (iVar4 != iVar3) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
                 "Focused panel changed from %d to %d",iVar4);
    return;
  }
  return;
}


// ==== 002f5c04  FUN_002f5c04  size=104

void FUN_002f5c04(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r5;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar5 = FUN_00304e00(*(undefined4 *)(param_1 + 4));
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    piVar1 = (int *)uVar5;
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0xc);
      iVar4 = *(int *)(param_1 + 0x10);
      unaff_r5 = piVar1;
    }
    if (piVar1 != (int *)0x0 && iVar2 != iVar4) {
      iVar2 = (**(code **)(*unaff_r5 + 0x48))(unaff_r5);
      if (iVar2 != 1) {
        return;
      }
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      if (*(char *)(param_1 + 0x14) == '\0') {
        if ((iVar2 != 0) &&
           (iVar2 = FUN_00304e00(*(undefined4 *)(param_1 + 4)), uVar3 = 0, iVar2 != 0)) {
          uVar3 = FUN_002f5e0c(iVar2,iVar2,0);
        }
        FUN_002f5e0c(uVar3,unaff_r5,1);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        return;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


// ==== 002f5c6c  FUN_002f5c6c  size=150

void FUN_002f5c6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *local_24;
  undefined4 *local_20;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
                 "%s:%d: Invariant failure (%s).Should only be called if we have a focused panel. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",0x45,
                 "focusedPanelId != AppActivationRecord::kInvalidSourceId");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(&local_24);
  for (puVar4 = local_24; puVar4 != local_20; puVar4 = puVar4 + 1) {
    piVar3 = (int *)*puVar4;
    iVar1 = (**(code **)(*piVar3 + 0x2c))(piVar3);
    if ((iVar1 == *(int *)(param_1 + 0x10)) || (iVar1 = FUN_00326b3c(piVar3), iVar1 != 0))
    goto LAB_002f5cd6;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((*(char *)(param_1 + 0x14) == '\0') &&
     (iVar1 = FUN_00304e00(*(undefined4 *)(param_1 + 4),uVar2), iVar1 != 0)) {
    FUN_002f5e0c(iVar1,iVar1,0);
  }
LAB_002f5cd6:
  if (local_24 != (undefined4 *)0x0) {
    local_20 = local_24;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 002f5d24  FUN_002f5d24  size=196

void FUN_002f5d24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
                 "%s:%d: Invariant failure (%s).Should only reset focus if we have no focused panel. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",0x61,
                 "focusedPanelId == AppActivationRecord::kInvalidSourceId");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(&local_28);
  if (local_28 != local_24) {
    puVar4 = local_28;
    piVar5 = (int *)0x0;
    do {
      piVar3 = (int *)*puVar4;
      iVar1 = (**(code **)(*piVar3 + 0x50))(piVar3);
      if ((iVar1 == 0) && (iVar1 = (**(code **)(*piVar3 + 0x48))(piVar3), iVar1 == 1)) {
        piVar5 = *(int **)(param_1 + 8);
        uVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3);
        (**(code **)(*piVar5 + 0x10))(auStack_30,piVar5,uVar2);
        piVar5 = piVar3;
        if (local_2c == 1) goto LAB_002f5d94;
      }
      piVar3 = piVar5;
      puVar4 = puVar4 + 1;
      piVar5 = piVar3;
    } while (local_24 != puVar4);
    if (piVar3 != (int *)0x0) {
LAB_002f5d94:
      piVar5 = (int *)FUN_00326b1c(piVar3);
      if (piVar5 != (int *)0x0) {
        piVar3 = piVar5;
      }
      uVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
      if (*(char *)(param_1 + 0x14) == '\0') {
        FUN_002f5e0c(uVar2,piVar3,1);
      }
    }
  }
  if (local_28 != (undefined4 *)0x0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 002f5e0c  FUN_002f5e0c  size=120

void FUN_002f5e0c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar1 = (**(code **)(*param_2 + 0x98))(param_2);
  piVar2 = (int *)FUN_001a6bb0(iVar1 + 0xf4);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x68))(param_2);
    pbVar4 = (byte *)FUN_0026e20c();
    pbVar5 = *(byte **)(pbVar4 + 8);
    if ((*pbVar4 & 1) == 0) {
      pbVar5 = pbVar4 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
                 "Notifying panel with id:%d, component:%s of isFocused:%d",uVar3,pbVar5,param_3);
                    /* WARNING: Could not recover jumptable at 0x002f5e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x20))(piVar2,param_3);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
               "%s:%d: Invariant failure (%s).panel apps whose focus is handled by DesktopFocusManager should have IFocusable. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",0x8c,
               "focusable != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002f5e98  FUN_002f5e98  size=78

void FUN_002f5e98(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (**(code **)(*param_2 + 0x24))(param_2);
  piVar2 = (int *)FUN_001a653a(iVar1 + 0xf4);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_00326b1c();
    if (piVar3 == (int *)0x0) {
      piVar3 = piVar2;
    }
    iVar1 = (**(code **)(*piVar3 + 0x2c))();
    if (iVar1 != *(int *)(param_1 + 0xc)) {
      *(int *)(param_1 + 0xc) = iVar1;
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
               "%s:%d: Invariant failure (%s).DesktopFocusManager can only handle IFocusable that are also IPanelApp. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",0xaf,
               "panelApp != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002f5ef4  FUN_002f5ef4  size=80

bool FUN_002f5ef4(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    return false;
  }
  iVar1 = (**(code **)(*param_2 + 0x24))(param_2);
  piVar2 = (int *)FUN_001a653a(iVar1 + 0xf4);
  if (piVar2 == (int *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",
                 "%s:%d: Invariant failure (%s).DesktopFocusManager can only handle IFocusable that are also IPanelApp. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopFocusManager.cpp",0xc2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = (**(code **)(*piVar2 + 0x2c))();
  return iVar1 == *(int *)(param_1 + 0x10);
}


// ==== 002f6398  FUN_002f6398  size=520

undefined4 * FUN_002f6398(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  
  *param_1 = &PTR_LAB_002f7faa_1_005868ac;
  param_1[1] = &PTR_LAB_002f67ce_1_0058698c;
  iVar1 = (**(code **)(*(int *)param_1[0x20] + 0x1c))((int *)param_1[0x20],param_1[0x26]);
  if (((iVar1 != 0) ||
      (iVar1 = (**(code **)(*(int *)param_1[0x20] + 0x1c))((int *)param_1[0x20],param_1[0x27]),
      iVar1 != 0)) ||
     (iVar1 = (**(code **)(*(int *)param_1[0x20] + 0x1c))((int *)param_1[0x20],param_1[0x28]),
     iVar1 != 0)) {
    uVar3 = FUN_0032cfb0(param_1[0xf]);
    FUN_00283960(param_1[0xf]);
    pbVar4 = (byte *)FUN_0026e20c();
    pbVar8 = *(byte **)(pbVar4 + 8);
    if ((*pbVar4 & 1) == 0) {
      pbVar8 = pbVar4 + 1;
    }
    FUN_0032ea64(param_1[0xf]);
    uVar5 = FUN_00325b4c();
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",
                 "%s:%d: Invariant failure (%s).Panel with id %d and name %s is being destroyed with exit reason %s even though it is still animating. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",0x77,
                 "!IsAnimating()",uVar3,pbVar8,uVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*(int *)param_1[0x20] + 0x18))((int *)param_1[0x20],param_1[0x29]);
  iVar1 = param_1[0x30];
  param_1[0x30] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  puVar7 = (undefined4 *)param_1[0x2c];
  param_1[0x2c] = 0;
  if (puVar7 == (undefined4 *)0x0) goto LAB_002f6454;
  piVar2 = (int *)puVar7[0xe];
  *puVar7 = &PTR_LAB_003c990c_1_0058d380;
  if (puVar7 + 10 == piVar2) {
    pcVar6 = *(code **)(*piVar2 + 0x10);
LAB_002f6434:
    (*pcVar6)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar6 = *(code **)(*piVar2 + 0x14);
    goto LAB_002f6434;
  }
  piVar2 = (int *)puVar7[8];
  if (puVar7 + 4 == piVar2) {
    pcVar6 = *(code **)(*piVar2 + 0x10);
LAB_002f644c:
    (*pcVar6)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar6 = *(code **)(*piVar2 + 0x14);
    goto LAB_002f644c;
  }
  __wrap__ZdlPv(puVar7);
LAB_002f6454:
  piVar2 = (int *)param_1[0x2b];
  param_1[0x2b] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)param_1[0x29];
  param_1[0x29] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)param_1[0x28];
  param_1[0x28] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)param_1[0x27];
  param_1[0x27] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)param_1[0x26];
  param_1[0x26] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar1 = param_1[0x1e];
  param_1[0x1e] = 0;
  if (iVar1 != 0) {
    FUN_0031d8d0();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x1d];
  param_1[0x1d] = 0;
  if (iVar1 != 0) {
    FUN_0031cd24();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x18];
  param_1[0x18] = 0;
  if (iVar1 != 0) {
    FUN_003c836a();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x17];
  param_1[0x17] = 0;
  if (iVar1 != 0) {
    FUN_003027f4();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x16];
  param_1[0x16] = 0;
  if (iVar1 != 0) {
    FUN_00302618();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x15];
  param_1[0x15] = 0;
  if (iVar1 != 0) {
    FUN_002f8db8();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x14);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar1);
  }
  iVar1 = param_1[0x11];
  param_1[0x11] = 0;
  if (iVar1 != 0) {
    FUN_00315ca8();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x10];
  param_1[0x10] = 0;
  if (iVar1 != 0) {
    FUN_00313a14();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0xb];
  param_1[0xb] = 0;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002f6644  FUN_002f6644  size=58

undefined4 FUN_002f6644(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x1c))
                    (*(int **)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x98));
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x1c))
                        (*(int **)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x9c)), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x002f667c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + 0x80) + 0x1c))
                      (*(int **)(param_1 + 0x80),*(undefined4 *)(param_1 + 0xa0));
    return uVar2;
  }
  return 1;
}


// ==== 002f67f4  FUN_002f67f4  size=1502

void FUN_002f67f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined8 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint local_7c [2];
  char *local_74;
  undefined **local_70;
  code *local_6c;
  char *local_68;
  undefined4 *local_64;
  undefined ***local_60;
  undefined **local_58;
  undefined1 local_54;
  undefined2 uStack_53;
  undefined1 uStack_51;
  char *local_50;
  undefined4 *local_4c;
  undefined ***local_48;
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  param_1[8] = param_7;
  param_1[9] = param_8;
  *param_1 = &PTR_LAB_002f7faa_1_005868ac;
  param_1[1] = &PTR_LAB_002f67ce_1_0058698c;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[7] = param_6;
  param_1[10] = param_9;
  uVar1 = __wrap__Znwj(0x118);
  local_50 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_50,"DesktopPanelApp_HighlightView",0x1e);
  local_54 = 0x1d;
  uStack_53 = 0;
  uStack_51 = 0;
  local_58 = (undefined **)0x21;
  FUN_003cc488(uVar1,&local_58);
  param_1[0xb] = uVar1;
  if (((uint)local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  uVar1 = *(undefined4 *)(param_10 + 1);
  uVar7 = *param_10;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0xe] = uVar1;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined8 *)(param_1 + 0xc) = uVar7;
  uVar1 = __wrap__Znwj(0x40);
  uVar2 = FUN_0032bb76(param_2);
  uVar3 = FUN_0032cfb0(param_1[0xf]);
  FUN_00283960(param_1[0xf]);
  uVar4 = FUN_0026e20c();
  local_54 = 0x99;
  uStack_53 = 0x2f71;
  uStack_51 = 0;
  local_50 = (char *)0x0;
  local_58 = &PTR_FUN_0019220e_1_00586a80;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_002f8cf4(uVar1,uVar2,uVar3,uVar4,&local_58);
  param_1[0x15] = uVar1;
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
LAB_002f6924:
    (*pcVar6)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_48)[5];
    goto LAB_002f6924;
  }
  uVar1 = __wrap__Znwj(0x28);
  local_58 = &PTR_FUN_0019220e_1_00586ad8;
  local_54 = 0xa5;
  uStack_53 = 0x2f71;
  uStack_51 = 0;
  local_50 = (char *)0x0;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_003025d0(uVar1,&local_58);
  param_1[0x16] = uVar1;
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
LAB_002f6964:
    (*pcVar6)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_48)[5];
    goto LAB_002f6964;
  }
  uVar1 = __wrap__Znwj(0xc0);
  local_50 = (char *)0x0;
  local_54 = 0xb7;
  uStack_53 = 0x2f71;
  uStack_51 = 0;
  local_58 = &PTR_FUN_0019220e_1_00586a80;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_0030269c(uVar1,param_1[0xf],param_1 + 1,param_3,param_4,param_8,&local_58);
  param_1[0x17] = uVar1;
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
LAB_002f69aa:
    (*pcVar6)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_48)[5];
    goto LAB_002f69aa;
  }
  uVar1 = __wrap__Znwj(0x48);
  local_70 = &PTR_FUN_0019220e_1_00586b84;
  local_58 = &PTR_FUN_0019220e_1_00586b30;
  local_54 = 0xd5;
  uStack_53 = 0x2f71;
  uStack_51 = 0;
  local_50 = (char *)0x0;
  local_6c = (code *)0x2f7201;
  local_68 = (char *)0x0;
  local_64 = param_1;
  local_60 = &local_70;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_003c82e8(uVar1,&local_58,&local_70);
  param_1[0x18] = uVar1;
  if (&local_70 == local_60) {
    pcVar6 = (code *)(*local_60)[4];
LAB_002f6a0a:
    (*pcVar6)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_60)[5];
    goto LAB_002f6a0a;
  }
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
LAB_002f6a22:
    (*pcVar6)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_48)[5];
    goto LAB_002f6a22;
  }
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 3;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = param_11;
  param_1[0x20] = param_12;
  param_1[0x22] = 0x7f7fffff;
  param_1[0x23] = 0x7f7fffff;
  param_1[0x24] = 0xff7fffff;
  param_1[0x25] = 0xff7fffff;
  uVar1 = __wrap__Znwj(0x58);
  local_68 = (char *)0x1;
  local_50 = (char *)0x1;
  local_54 = 0x9c;
  uStack_53 = 0;
  uStack_51 = 0;
  local_6c = (code *)0xa0;
  local_70 = &PTR_FUN_0019220e_1_00586c38;
  local_64 = param_1;
  local_60 = &local_70;
  local_58 = &PTR_FUN_0019220e_1_00586bd8;
  local_4c = param_1;
  local_48 = &local_58;
  local_74 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_74,"desktop_panel_app",0x12);
  local_7c[1] = 0x11;
  local_7c[0] = 0x21;
  FUN_0033c9d0(uVar1,&local_58,&local_70,local_7c);
  param_1[0x26] = uVar1;
  if ((local_7c[0] & 1) != 0) {
    __wrap__ZdlPv(local_74);
  }
  if (&local_70 == local_60) {
    pcVar6 = (code *)(*local_60)[4];
LAB_002f6aee:
    (*pcVar6)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_60)[5];
    goto LAB_002f6aee;
  }
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
LAB_002f6b44:
    (*pcVar6)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_48)[5];
    goto LAB_002f6b44;
  }
  uVar1 = __wrap__Znwj(0x3c);
  uVar2 = FUN_0032bb82(param_1[0xf]);
  local_50 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_50,"desktop_panel_app",0x12);
  local_54 = 0x11;
  uStack_53 = 0;
  uStack_51 = 0;
  local_58 = (undefined **)0x21;
  FUN_003c7800(uVar1,uVar2,&local_58);
  param_1[0x27] = uVar1;
  if (((uint)local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  uVar1 = __wrap__Znwj(0x58);
  local_54 = 0x9c;
  uStack_53 = 0;
  uStack_51 = 0;
  local_60 = &local_70;
  local_50 = (char *)0x1;
  local_68 = (char *)0x1;
  local_6c = (code *)0xa0;
  local_70 = &PTR_FUN_0019220e_1_00586c38;
  local_64 = param_1;
  local_58 = &PTR_FUN_0019220e_1_00586bd8;
  local_4c = param_1;
  local_48 = &local_58;
  local_74 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_74,"desktop_panel_app",0x12);
  local_7c[1] = 0x11;
  local_7c[0] = 0x21;
  FUN_0033c9d0(uVar1,&local_58,&local_70,local_7c);
  param_1[0x28] = uVar1;
  if ((local_7c[0] & 1) != 0) {
    __wrap__ZdlPv(local_74);
  }
  if (&local_70 == local_60) {
    pcVar6 = (code *)(*local_60)[4];
LAB_002f6c04:
    (*pcVar6)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_60)[5];
    goto LAB_002f6c04;
  }
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
LAB_002f6c18:
    (*pcVar6)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_48)[5];
    goto LAB_002f6c18;
  }
  uVar1 = __wrap__Znwj(0x38);
  local_68 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_68,"desktop_panel_app_color_scale_rgb",0x22);
  local_6c = (code *)0x21;
  local_70 = (undefined **)0x31;
  local_54 = SUB41(param_1,0);
  uStack_53 = (undefined2)((uint)param_1 >> 8);
  uStack_51 = (undefined1)((uint)param_1 >> 0x18);
  local_58 = &PTR_FUN_0019220e_1_00586c98;
  local_48 = &local_58;
  FUN_0033c7ac(uVar1,0x3f800000,4,&local_70,&local_58);
  param_1[0x29] = uVar1;
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
LAB_002f6c8e:
    (*pcVar6)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_48)[5];
    goto LAB_002f6c8e;
  }
  if (((uint)local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  param_1[0x2a] = 0x3f800000;
  uVar1 = __wrap__Znwj(0x1c);
  FUN_003c95f4();
  param_1[0x2b] = uVar1;
  uVar1 = __wrap__Znwj(0x40);
  local_70 = &PTR_FUN_0019220e_1_00586cd8;
  local_54 = 0x59;
  uStack_53 = 0x2f74;
  uStack_51 = 0;
  local_50 = (char *)0x0;
  local_68 = (char *)0x0;
  local_6c = (code *)&LAB_002f7476_1;
  local_64 = param_1;
  local_60 = &local_70;
  local_58 = local_70;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_003c9854(uVar1,&local_58,&local_70);
  param_1[0x2c] = uVar1;
  if (&local_70 == local_60) {
    pcVar6 = (code *)(*local_60)[4];
LAB_002f6d0a:
    (*pcVar6)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_60)[5];
    goto LAB_002f6d0a;
  }
  if (&local_58 == local_48) {
    pcVar6 = (code *)(*local_48)[4];
  }
  else {
    if (local_48 == (undefined ***)0x0) goto LAB_002f6d22;
    pcVar6 = (code *)(*local_48)[5];
  }
  (*pcVar6)();
LAB_002f6d22:
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  param_1[0x2f] = param_13;
  param_1[0x30] = 0;
  param_1[0x2d] = 0;
  local_54 = 0x69;
  local_58 = (undefined **)0x616d230a;
  uStack_53 = 0x6e;
  iVar5 = FUN_0032b2a0(param_1[0xf],&local_58);
  if (((uint)local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if (iVar5 != 0) {
    uVar1 = FUN_0032bb88(param_1[0xf]);
    FUN_003cd338(uVar1,param_1[0x15]);
    uVar1 = FUN_002ea698(param_1[0xf]);
    FUN_003cd338(param_1[0xb],param_1[0x2c]);
    uVar3 = param_1[0xb];
    uVar2 = FUN_0032bb88(param_1[0xf]);
    FUN_003cc7fc(uVar3,uVar2,0x7ffffffc);
    FUN_003cd338(uVar1,param_1[0x16]);
    FUN_003cd338(uVar1,param_1[0x17]);
    iVar5 = param_1[0x17];
    if (iVar5 != 0) {
      iVar5 = iVar5 + 0xc;
    }
    FUN_003cd338(uVar1,iVar5);
    FUN_003cd338(uVar1,param_1[0x2b]);
    uVar1 = FUN_0032ddca(param_1[0xf]);
    param_1[0x2e] = uVar1;
    FUN_0032ea50(param_1[0xf],param_1[0x18]);
    if ((int)__stack_chk_guard != local_3c) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(local_3c);
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",
               "%s:%d: Invariant failure (%s).Desktop panel app must have main layer.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",0xd0,
               "mainLayer != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002f71a4  FUN_002f71a4  size=18

void FUN_002f71a4(int param_1)

{
  FUN_00326b78(*(undefined4 *)(param_1 + 0x3c));
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}


// ==== 002f71b6  FUN_002f71b6  size=30

void FUN_002f71b6(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0032d63e(*(undefined4 *)(param_1 + 0x3c),0);
    *(undefined1 *)(param_1 + 0x48) = 1;
    return;
  }
  FUN_0032d672(*(undefined4 *)(param_1 + 0x3c));
  return;
}


// ==== 002f7200  FUN_002f7200  size=434

undefined4
FUN_002f7200(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4,undefined4 *param_5)

{
  int *piVar1;
  basic_string *pbVar2;
  char *pcVar3;
  size_t __n;
  void *__dest;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_2c;
  size_t local_28;
  void *local_24;
  byte *local_20;
  
  piVar4 = (int *)*param_3;
  piVar1 = (int *)param_3[1];
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == 0) goto LAB_002f7238;
      piVar4 = piVar4 + 8;
    } while (piVar1 != piVar4);
LAB_002f721c:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",
                 "%s:%d: Invariant failure (%s).External drop event without application data.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",0x264,
                 "applicationDragDataIt != dragData.end()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_002f7238:
  if (piVar4 == piVar1) goto LAB_002f721c;
  piVar1 = *(int **)(param_1 + 0xbc);
  uVar7 = **(undefined4 **)(param_1 + 0x4c);
  FUN_002fd34c(&local_20,piVar4 + 2);
  (**(code **)(*piVar1 + 0x18))(piVar1,uVar7,&local_20);
  pbVar6 = local_20;
  local_20 = (byte *)0x0;
  if (pbVar6 != (byte *)0x0) {
    if ((pbVar6[0x18] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 0x20));
    }
    if ((pbVar6[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 0x14));
    }
    if ((*pbVar6 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 8));
    }
    __wrap__ZdlPv(pbVar6);
  }
  *param_4 = *piVar4;
  pbVar2 = (basic_string *)__wrap__Znwj(0x2c);
  pcVar3 = (char *)FUN_003c7dec(*piVar4);
  __n = strlen(pcVar3);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_2c = CONCAT31(local_2c._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_2c + 1);
    if (__n == 0) goto LAB_002f72ea;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar5);
    local_2c = uVar5 | 1;
    local_28 = __n;
    local_24 = __dest;
  }
  memcpy(__dest,pcVar3,__n);
LAB_002f72ea:
  *(undefined1 *)((int)__dest + __n) = 0;
  pcVar3 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar3,"desktop_panel_app",0x12);
  uVar8 = **(undefined4 **)(param_1 + 0x4c);
  uVar7 = FUN_0032cfb0(*(undefined4 *)(param_1 + 0x3c));
  FUN_00283960(*(undefined4 *)(param_1 + 0x3c));
  FUN_0026e20c();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar2 + 0xc);
  *(undefined4 *)(pbVar2 + 0x18) = uVar8;
  *(undefined4 *)(pbVar2 + 0x1c) = uVar7;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar2 + 0x20);
  pbVar6 = (byte *)*param_5;
  *param_5 = pbVar2;
  if (pbVar6 != (byte *)0x0) {
    if ((pbVar6[0x20] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 0x28));
    }
    if ((pbVar6[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 0x14));
    }
    if ((*pbVar6 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 8));
    }
    __wrap__ZdlPv(pbVar6);
  }
  __wrap__ZdlPv(pcVar3);
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return 1;
}


// ==== 002f7458  FUN_002f7458  size=30

void FUN_002f7458(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    FUN_002f7a68(auStack_20,param_1);
    FUN_0031cde0(iVar1,auStack_20);
  }
  return;
}


// ==== 002f7478  FUN_002f7478  size=392

void FUN_002f7478(int param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_30;
  int local_2c [3];
  
  puVar1 = (undefined8 *)__wrap__Znwj(0x20);
  uVar9 = *param_2;
  uVar10 = param_2[1];
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
  *puVar1 = uVar9;
  puVar1[1] = uVar10;
  FUN_001b0b7c((undefined4 *)((int)puVar1 + 0x14),(int)param_2 + 0x14);
  iVar7 = *(int *)(param_1 + 0x4c);
  *(undefined8 **)(param_1 + 0x4c) = puVar1;
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0x14) != 0) {
      *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x14);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar7);
    puVar1 = *(undefined8 **)(param_1 + 0x4c);
  }
  FUN_0032ea58(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)puVar1);
  FUN_003c8c88(local_2c,*(undefined4 *)(param_1 + 0x60));
  if (local_2c[0] != 0) {
    FUN_002f8c80(local_2c);
    __wrap__ZdlPv(local_2c[0]);
  }
  if (*(char *)(param_2 + 2) == '\0') {
    uVar6 = 0xf;
    uVar8 = 0;
  }
  else {
    uVar2 = FUN_0032ad62(*(undefined4 *)(param_1 + 0x3c));
    uVar8 = uVar2 ^ 1;
    uVar6 = 3;
    if (uVar2 != 0) {
      uVar6 = 0xf;
    }
  }
  FUN_002f7618(param_1,uVar6);
  if (*(char *)(param_1 + 0x48) != '\0') {
    iVar7 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (iVar7 != 0) {
      FUN_00315ca8();
      __wrap__ZdlPv();
    }
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  FUN_00302998(*(undefined4 *)(param_1 + 0x5c),param_2,param_3,*(undefined4 *)(param_1 + 0x7c));
  uVar6 = FUN_0026b036(*(undefined4 *)(param_1 + 0x3c));
  FUN_003309d6(uVar6,*(undefined1 *)((int)param_2 + 0x12));
  iVar7 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x54));
  if (iVar7 == 0) {
    uVar5 = 0;
    if (*(char *)(param_1 + 0x50) != '\0') {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  FUN_00330a16(uVar6,uVar5);
  iVar7 = FUN_002ea698(*(undefined4 *)(param_1 + 0x3c));
  piVar3 = (int *)FUN_002a20f4(iVar7 + 0xf4);
  uVar6 = 0x3f800000;
  if ((piVar3 != (int *)0x0) && (iVar7 = (**(code **)(*piVar3 + 0x20))(piVar3), iVar7 != 0)) {
    (**(code **)(*piVar3 + 0x34))(piVar3);
    iVar7 = (**(code **)(*piVar3 + 0x20))(piVar3);
    uVar6 = 0x3dcccccd;
    if (iVar7 == 0) {
      uVar4 = FUN_0032daf4(*(undefined4 *)(param_1 + 0x3c));
      FUN_003ed0f8(uVar4,"modalClosed { }");
    }
  }
  FUN_002f78ac(param_1,uVar6);
  if (uVar8 == 0) {
    iVar7 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (iVar7 != 0) {
      FUN_00313a14();
      __wrap__ZdlPv();
    }
    iVar7 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (iVar7 == 0) goto LAB_002f75ee;
    FUN_00315ca8();
  }
  else {
    if ((*(int *)(param_1 + 0x28) == 0) || (*(int *)(param_1 + 0x40) != 0)) goto LAB_002f75ee;
    FUN_00315460(&local_30,*(int *)(param_1 + 0x28),param_1);
    iVar7 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = local_30;
    local_30 = 0;
    if (iVar7 == 0) goto LAB_002f75ee;
    FUN_00313a14();
    __wrap__ZdlPv();
    iVar7 = local_30;
    local_30 = 0;
    if (iVar7 == 0) goto LAB_002f75ee;
    FUN_00313a14();
  }
  __wrap__ZdlPv();
LAB_002f75ee:
  FUN_002f7940(param_1,param_2);
  return;
}


// ==== 002f7618  FUN_002f7618  size=550

void FUN_002f7618(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_88;
  int local_84;
  ushort local_80 [4];
  undefined4 local_78;
  byte local_74 [8];
  undefined4 local_6c;
  float local_68 [2];
  undefined4 local_60;
  undefined4 local_5c;
  byte local_58 [8];
  undefined4 local_50;
  float local_4c;
  
  FUN_00283960(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = FUN_0026e73a();
  if ((iVar2 == 0) || (iVar2 = FUN_0032e29e(*(undefined4 *)(param_1 + 0x3c)), iVar2 == 0)) {
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0031dbac();
      iVar2 = *(int *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x78) = 0;
      if (iVar2 != 0) {
        FUN_0031d8d0();
        __wrap__ZdlPv();
      }
      FUN_0032d65a(*(undefined4 *)(param_1 + 0x3c));
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x78);
    if (iVar2 == 0) {
      fVar3 = (float)(**(code **)(**(int **)(param_1 + 0x98) + 0x18))(*(int **)(param_1 + 0x98),6);
      fVar4 = (float)(**(code **)(**(int **)(param_1 + 0xa0) + 0x18))(*(int **)(param_1 + 0xa0),6);
      (**(code **)(**(int **)(param_1 + 0x98) + 0x20))(local_74,*(int **)(param_1 + 0x98),3);
      fVar1 = local_68[0];
      (**(code **)(**(int **)(param_1 + 0xa0) + 0x20))(local_58,*(int **)(param_1 + 0xa0),3);
      uVar5 = FUN_00283960(*(undefined4 *)(param_1 + 0x3c));
      FUN_0026e1d8();
      FUN_001e09bc(uVar5);
      iVar2 = FUN_0026e868(uVar5);
      if (iVar2 == 0) {
        local_5c = FUN_0026e242(uVar5);
      }
      else {
        local_5c = 0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_74);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)local_68);
      piVar6 = (int *)FUN_0026e740(uVar5);
      uVar5 = __wrap__Znwj(0x270);
      uVar13 = *(undefined4 *)(param_1 + 0x18);
      uVar9 = *(undefined4 *)(param_1 + 0x1c);
      uVar11 = *(undefined4 *)(param_1 + 0x20);
      uVar8 = *(undefined4 *)(param_1 + 0x24);
      local_58[1] = 0x23;
      local_58[2] = 0x6d;
      local_58[3] = 0x61;
      local_58[4] = 0x69;
      local_58[0] = 10;
      local_58[5] = 0x6e;
      local_58[6] = 0;
      local_80[0] = 0;
      iVar2 = *piVar6;
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      if (0 < iVar2) {
        iVar2 = piVar6[1];
      }
      if (iVar2 < 1) {
        local_84 = 500;
        local_88 = 800;
      }
      else {
        local_88 = *piVar6;
        local_84 = piVar6[1];
      }
      FUN_00283960(*(undefined4 *)(param_1 + 0x3c));
      uVar7 = FUN_0026e20c();
      FUN_0031d2b0(uVar5,uVar12,uVar10,uVar13,uVar9,uVar11,uVar8,local_58,0,local_80,&local_88,
                   param_1 + 0x30,param_2,local_74,1,uVar7);
      iVar2 = *(int *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x78) = uVar5;
      if (iVar2 != 0) {
        FUN_0031d8d0();
        __wrap__ZdlPv();
      }
      if ((local_80[0] & 1) != 0) {
        __wrap__ZdlPv(local_78);
      }
      if ((local_58[0] & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
      FUN_0031e8f0(*(undefined4 *)(param_1 + 0x78),fVar3 * fVar4);
      FUN_0031e91a(*(undefined4 *)(param_1 + 0x78),fVar1 * local_4c);
      uVar5 = FUN_002b7f0c(*(undefined4 *)(param_1 + 0x78));
      uVar8 = FUN_002ea698(*(undefined4 *)(param_1 + 0x3c));
      FUN_003cc766(uVar5,uVar8);
      FUN_0032d61a(*(undefined4 *)(param_1 + 0x3c),1,0);
      if (((uint)local_68[0] & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      if ((local_74[0] & 1) != 0) {
        __wrap__ZdlPv(local_6c);
      }
      iVar2 = *(int *)(param_1 + 0x78);
    }
    FUN_0031da30(iVar2);
  }
  return;
}


// ==== 002f78ac  FUN_002f78ac  size=122

void FUN_002f78ac(int param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_1c [2];
  char *local_14;
  
  if (*(float *)(param_1 + 0xa8) != param_2) {
    *(float *)(param_1 + 0xa8) = param_2;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x20))();
    uVar3 = *(undefined4 *)(param_1 + 0xa4);
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    local_14 = (char *)__wrap__Znwj(0x30);
    builtin_strncpy(local_14,"desktop_panel_app_color_scale_rgb",0x22);
    local_1c[1] = 0x21;
    local_1c[0] = 0x31;
    FUN_0034035c(uVar1,uVar3,uVar2,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return;
}


// ==== 002f7940  FUN_002f7940  size=152

void FUN_002f7940(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint in_fpscr;
  
  if ((*(char *)(param_2 + 0x11) == '\0') &&
     (iVar1 = FUN_00295fdc(*(undefined4 *)(param_1 + 0x60)), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x74) != 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      FUN_0031cd24();
      __wrap__ZdlPv();
      return;
    }
  }
  else if (*(int *)(param_1 + 0x74) == 0) {
    puVar2 = (undefined4 *)FUN_001a832c(*(undefined4 *)(param_1 + 0x10));
    uVar6 = *puVar2;
    uVar3 = __wrap__Znwj(0x5c);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    uVar4 = FUN_002666b0(uVar5,uVar6);
    uVar6 = FUN_0037385c(uVar6);
    uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    FUN_0031cb44(uVar3,uVar5,0,uVar4,uVar6,&DAT_000e22e8);
    iVar1 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x74) = uVar3;
    if (iVar1 != 0) {
      FUN_0031cd24();
      __wrap__ZdlPv();
      uVar3 = *(undefined4 *)(param_1 + 0x74);
    }
    uVar3 = FUN_002f208e(uVar3);
    FUN_003cc766(uVar3,*(undefined4 *)(param_1 + 0x2c));
    return;
  }
  return;
}


// ==== 002f7a68  FUN_002f7a68  size=204

void FUN_002f7a68(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(char *)(param_2 + 0x84) != '\0') {
    uVar6 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0x88);
    *(undefined8 *)(param_1 + 2) = uVar6;
    return;
  }
  if (*(int *)(param_2 + 0x78) == 0) {
    FUN_0032bfc8(param_1,*(undefined4 *)(param_2 + 0x3c));
    iVar1 = *(int *)(param_2 + 0x40);
  }
  else {
    FUN_0031ea48(param_1);
    iVar1 = *(int *)(param_2 + 0x40);
  }
  if (((iVar1 != 0) && (FUN_003141a0(&local_20), 0.0 < local_18 - local_20)) &&
     (0.0 < local_14 - local_1c)) {
    fVar2 = *param_1;
    if ((int)((uint)(local_20 < *param_1) << 0x1f) < 0) {
      fVar2 = local_20;
    }
    fVar3 = param_1[1];
    if ((int)((uint)(local_1c < param_1[1]) << 0x1f) < 0) {
      fVar3 = local_1c;
    }
    fVar4 = param_1[2];
    if ((int)((uint)(param_1[2] < local_18) << 0x1f) < 0) {
      fVar4 = local_18;
    }
    fVar5 = param_1[3];
    if ((int)((uint)(param_1[3] < local_14) << 0x1f) < 0) {
      fVar5 = local_14;
    }
    *param_1 = fVar2;
    param_1[1] = fVar3;
    param_1[2] = fVar4;
    param_1[3] = fVar5;
    return;
  }
  return;
}


// ==== 002f7d1e  FUN_002f7d1e  size=4

undefined4 FUN_002f7d1e(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}


// ==== 002f7d90  FUN_002f7d90  size=60

void FUN_002f7d90(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  byte local_1c;
  undefined1 auStack_1b [7];
  undefined1 *local_14;
  
  FUN_002fb6fc(&local_1c);
  puVar1 = local_14;
  if ((local_1c & 1) == 0) {
    puVar1 = auStack_1b;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp","Storing location %s"
               ,puVar1);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}


// ==== 002f7e48  FUN_002f7e48  size=86

bool FUN_002f7e48(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0032a96a(*(undefined4 *)(param_1 + 0x38));
  if ((((iVar1 == 0) && (iVar1 = FUN_0032a964(*(undefined4 *)(param_1 + 0x38)), iVar1 == 0)) &&
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                         (*(int **)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x94)), iVar1 == 0))
     && (((iVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                             (*(int **)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x98)), iVar1 == 0
          && (iVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                                (*(int **)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x9c)),
             iVar1 == 0)) && (iVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x50)), iVar1 == 0))))
  {
    return *(char *)(param_1 + 0x4c) == '\0';
  }
  return false;
}


// ==== 002f7e9e  FUN_002f7e9e  size=52

undefined4 FUN_002f7e9e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                    (*(int **)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x94));
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                        (*(int **)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x98)), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x002f7ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                      (*(int **)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x9c));
    return uVar2;
  }
  return 1;
}


// ==== 002f7f6a  FUN_002f7f6a  size=48

void FUN_002f7f6a(int param_1)

{
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (*(char *)(param_1 + 0x80) != '\0') {
    return;
  }
  FUN_002f7a68(&local_20,param_1 + -4);
  *(undefined8 *)(param_1 + 0x84) = local_20;
  *(undefined8 *)(param_1 + 0x8c) = uStack_18;
  *(undefined1 *)(param_1 + 0x80) = 1;
  return;
}


// ==== 002f7fb4  FUN_002f7fb4  size=10

void FUN_002f7fb4(undefined4 param_1,int param_2)

{
  FUN_0032bfbc(param_1,*(undefined4 *)(param_2 + 0x3c));
  return;
}


// ==== 002f7fc4  FUN_002f7fc4  size=22

void FUN_002f7fc4(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x78) != 0) {
    FUN_0031ea48();
    return;
  }
  FUN_0032bc28(param_1,*(undefined4 *)(param_2 + 0x3c));
  return;
}


// ==== 002f7fee  FUN_002f7fee  size=66

void FUN_002f7fee(int param_1)

{
  FUN_0032bb76(*(undefined4 *)(param_1 + 0x3c));
  FUN_003ccb98();
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}


// ==== 002f8030  FUN_002f8030  size=388

void FUN_002f8030(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  int local_28;
  
  switch(*(undefined4 *)(param_2 + 0xc)) {
  case 0:
    FUN_00329ee4(*(undefined4 *)(param_1 + 0x3c),3);
    return;
  case 1:
    FUN_0032da8c(*(undefined4 *)(param_1 + 0x3c),5);
    return;
  case 2:
  case 3:
    if (*(int *)(param_1 + 0x44) != 0) {
      iVar5 = FUN_001be52c();
      iVar2 = *(int *)(param_1 + 0x44);
      iVar6 = *(int *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (iVar2 != 0) {
        FUN_00315ca8();
        __wrap__ZdlPv();
      }
      if (iVar5 == iVar6) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",
                   "%s:%d: Invariant failure (%s).Received control bar action without ControlBarManager.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",0x300,
                   "controlBarManager != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",
                   "%s:%d: Invariant failure (%s).Received control bar action without ControlBar.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",0x301,
                   "controlBar != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_00315844(&local_30,*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x40),param_1,param_2);
    uVar4 = local_30;
    iVar5 = *(int *)(param_1 + 0x44);
    *(uint *)(param_1 + 0x44) = local_30;
    local_30 = 0;
    if (iVar5 != 0) {
      FUN_00315ca8();
      __wrap__ZdlPv();
      iVar5 = local_30;
      local_30 = 0;
      if (iVar5 != 0) {
        FUN_00315ca8();
        __wrap__ZdlPv();
      }
      uVar4 = *(uint *)(param_1 + 0x44);
    }
    if (uVar4 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",
                   "%s:%d: Invariant failure (%s).Unable to show overflow menu for DesktopPanelApp.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelApp.cpp",0x304,
                   "overflowMenu != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    break;
  case 4:
    uVar3 = FUN_00502154(auStack_48,7);
    uVar3 = FUN_005051bc(uVar3,"action");
    FUN_00502588(&local_30,param_2 + 0x10);
    FUN_005028b4(uVar3,&local_30);
    FUN_005027f0(&local_30);
    uVar3 = FUN_0032daf4(*(undefined4 *)(param_1 + 0x3c));
    FUN_004fde70(&local_30,auStack_48);
    iVar5 = local_28;
    if ((local_30 & 1) == 0) {
      iVar5 = (int)&local_30 + 1;
    }
    FUN_003ed0f8(uVar3,"controlBarAction %s",iVar5);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    if ((*(char *)(param_2 + 0x1c) != '\0') &&
       (iVar5 = *(int *)(param_1 + 0x44), *(undefined4 *)(param_1 + 0x44) = 0, iVar5 != 0)) {
      FUN_00315ca8();
      __wrap__ZdlPv();
    }
    FUN_005027f0(auStack_48);
    return;
  case 5:
    iVar5 = *(int *)(param_1 + 0x3c);
    bVar1 = FUN_0032ad72(iVar5);
    *(byte *)(iVar5 + 0x2a4) = bVar1 ^ 1;
    FUN_0032a0a8();
    return;
  }
  return;
}


// ==== 002f5f8c  FUN_002f5f8c  size=698

void FUN_002f5f8c(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ulonglong *puVar9;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte local_7c [8];
  undefined4 local_74;
  ulonglong local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined4 local_58;
  ulonglong local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  
  if (*(int *)(param_1 + 4) != 0) {
    local_28 = (int *)0x0;
    local_30 = (int *)0x0;
    local_2c = (int *)0x0;
    uVar2 = FUN_002ea698(param_2);
    piVar3 = (int *)__wrap__Znwj(0x14);
    FUN_00326a0c(piVar3,*(undefined4 *)(param_1 + 4),param_2);
    local_34 = piVar3;
    FUN_003cd338(uVar2,piVar3);
    piVar3 = local_34;
    if (local_2c < local_28) {
      local_34 = (int *)0x0;
      *local_2c = (int)piVar3;
      local_2c = local_2c + 1;
    }
    else {
      FUN_002f4d28(&local_30,&local_34);
    }
    FUN_0032d476(param_2,1);
    iVar4 = FUN_0032e6fc(param_2);
    if (iVar4 == 0) {
      iVar4 = __wrap__Znwj(0xc4);
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      uVar16 = *(undefined4 *)(param_1 + 0x10);
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      uVar14 = *(undefined4 *)(param_1 + 0x18);
      uVar15 = *(undefined4 *)(param_1 + 0x1c);
      uVar13 = *(undefined4 *)(param_1 + 0x20);
      puVar8 = (undefined4 *)FUN_00265e36(uVar13);
      local_40._0_4_ = (int *)*puVar8;
      local_40._4_4_ = puVar8[1];
      local_38 = puVar8[2];
      FUN_002f67f4(iVar4,param_2,uVar13,uVar5,uVar6,uVar16,uVar7,uVar14,uVar15,&local_40,
                   *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x24),
                   *(undefined4 *)(param_1 + 0x2c));
      piVar3 = (int *)(iVar4 + 4);
      FUN_003cd338(uVar2,piVar3);
      if (local_2c < local_28) {
        local_40._0_4_ = (int *)0x0;
        *local_2c = (int)piVar3;
        local_2c = local_2c + 1;
      }
      else {
        local_40._0_4_ = piVar3;
        FUN_002f4d28(&local_30,&local_40);
      }
      piVar3 = (int *)local_40;
      local_40 = (ulonglong)local_40._4_4_ << 0x20;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      piVar3 = (int *)__wrap__Znwj(0x28);
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      FUN_0032cfb0(param_2);
      std::__ndk1::to_string((int)local_7c);
      puVar9 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               insert((uint)local_7c,(char *)0x0);
      local_70 = *puVar9;
      local_68 = (undefined4)puVar9[1];
      *(undefined4 *)puVar9 = 0;
      *(undefined4 *)((int)puVar9 + 4) = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      puVar9 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_70);
      local_60 = *puVar9;
      local_58 = (undefined4)puVar9[1];
      *(undefined4 *)puVar9 = 0;
      *(undefined4 *)((int)puVar9 + 4) = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      FUN_00283960(param_2);
      pbVar10 = (byte *)FUN_0026e20c();
      pbVar12 = *(byte **)(pbVar10 + 8);
      if ((*pbVar10 & 1) == 0) {
        pbVar12 = pbVar10 + 1;
      }
      puVar9 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_60,(uint)pbVar12);
      local_50 = *puVar9;
      local_48 = (undefined4)puVar9[1];
      *(undefined4 *)puVar9 = 0;
      *(undefined4 *)((int)puVar9 + 4) = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      puVar9 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_50);
      local_38 = (undefined4)puVar9[1];
      local_40 = *puVar9;
      *(undefined4 *)puVar9 = 0;
      *(undefined4 *)((int)puVar9 + 4) = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      FUN_002ff7a8(piVar3,uVar2,&local_40);
      if ((local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      if ((local_50 & 1) != 0) {
        __wrap__ZdlPv(local_48);
      }
      if ((local_60 & 1) != 0) {
        __wrap__ZdlPv(local_58);
      }
      if ((local_70 & 1) != 0) {
        __wrap__ZdlPv(local_68);
      }
      if ((local_7c[0] & 1) != 0) {
        __wrap__ZdlPv(local_74);
      }
      uVar2 = FUN_001e8f18(piVar3);
      uVar5 = FUN_0032bb88(param_2);
      FUN_003cc7fc(uVar2,uVar5,0x7ffffffa);
      uVar2 = FUN_002ea698(param_2);
      FUN_003cd338(uVar2,piVar3);
      if (local_2c < local_28) {
        local_40._0_4_ = (int *)0x0;
        *local_2c = (int)piVar3;
        local_2c = local_2c + 1;
      }
      else {
        local_40._0_4_ = piVar3;
        FUN_002f4d28(&local_30,&local_40);
      }
      piVar3 = (int *)local_40;
      local_40 = (ulonglong)local_40._4_4_ << 0x20;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    FUN_0032ef98(param_2,&local_30);
    piVar3 = local_34;
    local_34 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    piVar1 = local_30;
    piVar3 = local_2c;
    if (local_30 != (int *)0x0) {
      while (piVar3 != piVar1) {
        piVar3 = piVar3 + -1;
        piVar11 = (int *)*piVar3;
        *piVar3 = 0;
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 4))();
        }
      }
      local_2c = piVar1;
      __wrap__ZdlPv(local_30);
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelAppFactory.cpp",
               "%s:%d: Invariant failure (%s).DesktopPanelAppFactory hasn\'t been initialized. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelAppFactory.cpp",0x2f,
               "focusManager != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002f6360  FUN_002f6360  size=42

void FUN_002f6360(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelAppFactory.cpp",
                 "%s:%d: Invariant failure (%s).Already initialized. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelAppFactory.cpp",0x60);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}


// ==== 002fb6b4  FUN_002fb6b4  size=58

void FUN_002fb6b4(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_002ea698();
  iVar1 = FUN_002f3dd4(iVar1 + 0xf4);
  if (iVar1 == 0) {
    FUN_0032cfb0(param_1);
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelHelper.cpp",
                 "%s:%d: Invariant failure (%s).Panel App with id %d doesn\'t have component IDesktopPanelApp. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelHelper.cpp",0x12);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0035ba44  FUN_0035ba44  size=48

bool FUN_0035ba44(undefined4 param_1,uint param_2,int param_3)

{
  if (param_2 < 2) {
    return param_3 == 0;
  }
  if (param_2 == 2) {
    return param_3 == 1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/Policies/DesktopPolicies.cpp",
               "Can\'t verify invalid desktop type");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002fbc80  FUN_002fbc80  size=186

bool FUN_002fbc80(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[3];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        FUN_0057a3fc(param_2,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[2] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == param_2) {
            if (param_1[2] == param_2) goto LAB_002fbce6;
          }
          else if ((param_1[1] & uVar3 - 1) != uVar4) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == param_2) {
            if (param_1[2] == param_2) goto LAB_002fbce6;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  param_1 = (int *)0x0;
LAB_002fbce6:
  return param_1 != (int *)0x0;
}


// ==== 002fbd52  FUN_002fbd52  size=36

int FUN_002fbd52(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == param_1 + 0x1c) {
    return 0;
  }
  do {
    iVar1 = FUN_00313086(*(undefined4 *)(iVar2 + 8),param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while (iVar2 != param_1 + 0x1c);
  return 0;
}


// ==== 002fbd76  FUN_002fbd76  size=30

void FUN_002fbd76(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) >> 1 != 0) {
    iVar1 = (*(uint *)(param_1 + 0x24) >> 1) + 1;
    do {
      iVar2 = *(int *)(iVar2 + 4);
      iVar1 = iVar1 + -1;
    } while (1 < iVar1);
  }
  FUN_002ffdd8(*(undefined4 *)(iVar2 + 8));
  return;
}


// ==== 002fbdbc  FUN_002fbdbc  size=118

void FUN_002fbdbc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x2c);
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_002f5000();
  }
  iVar3 = *(int *)(param_1 + 0x20);
  do {
    if (iVar3 == param_1 + 0x1c) {
      return;
    }
    uVar2 = *(undefined4 *)(iVar3 + 8);
    iVar1 = FUN_0031307c(uVar2);
    if (iVar1 == 0) {
      FUN_00230048(uVar2);
      iVar1 = FUN_00326bc0();
      if (iVar1 != 0) {
        uVar4 = FUN_002ffdd8(uVar2);
        iVar3 = (int)((ulonglong)uVar4 >> 0x20);
        iVar1 = (int)uVar4;
        if (iVar1 != -1) {
          iVar3 = *(int *)(param_1 + 0x4c);
        }
        if (iVar1 == -1 || iVar3 == iVar1) {
          return;
        }
        if (iVar3 != -1) {
          uVar2 = FUN_002fbb20(param_1);
          FUN_003133c0(uVar2,0);
        }
        uVar2 = FUN_002fbb20(param_1,iVar1);
        FUN_003133c0(uVar2,1);
        *(int *)(param_1 + 0x4c) = iVar1;
        return;
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


// ==== 002fbe32  FUN_002fbe32  size=58

undefined4 FUN_002fbe32(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x20);
  do {
    if (iVar3 == param_1 + 0x1c) {
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)(iVar3 + 8);
    iVar1 = FUN_0031307c(uVar2);
    if (iVar1 == 0) {
      FUN_00230048(uVar2);
      iVar1 = FUN_00326bc0();
      if (iVar1 != 0) {
        uVar2 = FUN_002ffdd8(uVar2);
        return uVar2;
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


// ==== 002fbe78  FUN_002fbe78  size=746

void FUN_002fbe78(float *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  uint in_fpscr;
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
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  fVar8 = (float)FUN_00266670(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x48));
  fVar9 = (float)FUN_00266694(*(undefined4 *)(param_2 + 4));
  uVar11 = *(uint *)(param_2 + 0x24);
  if ((uVar11 & 0xfffffffd) != 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopView.cpp",
                 "%s:%d: Invariant failure (%s).Only works for 1 or 3 monitors right now. Needs changes for other monitor counts. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopView.cpp",0xa6,
                 "monitorCount == 1 || monitorCount == 3");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar12 = *(int *)(param_2 + 0x20);
  if (iVar12 == param_2 + 0x1c) {
    fVar18 = 0.0;
    fVar16 = fVar18;
    fVar20 = fVar18;
    fVar17 = fVar18;
    fVar21 = fVar18;
    fVar22 = fVar18;
    fVar23 = fVar18;
    fVar24 = fVar18;
    fVar25 = fVar18;
    fVar26 = fVar18;
    fVar28 = fVar18;
    fVar27 = fVar18;
  }
  else {
    fVar18 = 0.0;
    fVar26 = 0.0;
    uVar13 = 0;
    fVar28 = 0.0;
    fVar27 = 0.0;
    fVar25 = 0.0;
    fVar16 = fVar18;
    fVar20 = fVar18;
    fVar17 = fVar18;
    fVar21 = fVar18;
    fVar22 = fVar18;
    fVar23 = fVar18;
    fVar24 = fVar18;
    do {
      FUN_00313152(&local_78,*(undefined4 *)(iVar12 + 8));
      fVar19 = local_78;
      fVar15 = fVar16;
      fVar2 = local_74;
      fVar3 = fVar17;
      fVar4 = local_6c;
      fVar5 = fVar22;
      fVar6 = fVar24;
      fVar7 = local_70;
      if (((uVar11 >> 1 != uVar13) &&
          (fVar19 = fVar18, fVar15 = local_6c, fVar2 = fVar20, fVar3 = local_74, fVar4 = fVar21,
          fVar5 = local_78, fVar6 = local_70, fVar7 = fVar25, uVar13 != 0)) &&
         (fVar15 = fVar16, fVar3 = fVar17, fVar5 = fVar22, fVar23 = local_74, fVar6 = fVar24,
         fVar27 = local_6c, fVar28 = local_70, fVar26 = local_78, uVar11 - 1 != uVar13)) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopView.cpp",
                     "Invalid monitor position.");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      fVar25 = fVar7;
      fVar24 = fVar6;
      fVar22 = fVar5;
      fVar21 = fVar4;
      fVar17 = fVar3;
      fVar20 = fVar2;
      fVar16 = fVar15;
      fVar18 = fVar19;
      iVar12 = *(int *)(iVar12 + 4);
      uVar13 = uVar13 + 1;
    } while (iVar12 != param_2 + 0x1c);
  }
  uVar10 = FUN_002666b0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x50));
  *param_1 = fVar18;
  fVar15 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
  param_1[1] = fVar20;
  param_1[2] = fVar25;
  param_1[3] = fVar21;
  fVar15 = fVar9 * fVar15;
  fVar19 = fVar25;
  if ((1.1754944e-38 <= fVar24 - fVar22) && (1.1754944e-38 <= fVar16 - fVar17)) {
    if (fVar21 < fVar16 + 0.0) {
      fVar21 = fVar16 + 0.0;
    }
    if (fVar17 + 0.0 < fVar20) {
      fVar20 = fVar17 + 0.0;
    }
    fVar17 = (fVar24 + (fVar18 - fVar24)) - fVar15;
    fVar16 = (fVar22 + (fVar18 - fVar24)) - fVar15;
    if (fVar25 < fVar17) {
      fVar19 = fVar17;
    }
    if (fVar16 < fVar18) {
      fVar18 = fVar16;
    }
    *param_1 = fVar18;
    param_1[1] = fVar20;
    param_1[2] = fVar19;
    param_1[3] = fVar21;
  }
  fVar16 = fVar28 - fVar26;
  bVar1 = 1.1754944e-38 <= fVar16;
  if (bVar1) {
    fVar16 = fVar27 - fVar23;
  }
  if (bVar1 && (bVar1 && 1.1754944e-38 <= fVar16)) {
    if (fVar21 < fVar27 + 0.0) {
      fVar21 = fVar27 + 0.0;
    }
    if (fVar23 + 0.0 < fVar20) {
      fVar20 = fVar23 + 0.0;
    }
    fVar16 = fVar28 + (fVar25 - fVar26) + fVar15;
    fVar15 = fVar26 + (fVar25 - fVar26) + fVar15;
    if (fVar19 < fVar16) {
      fVar19 = fVar16;
    }
    if (fVar15 < fVar18) {
      fVar18 = fVar15;
    }
    *param_1 = fVar18;
    param_1[1] = fVar20;
    param_1[2] = fVar19;
    param_1[3] = fVar21;
  }
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar19 - fVar18 < 1.1754944e-38) << 0x1f;
  bVar14 = -(char)((int)uVar11 >> 0x1f);
  if (bVar14 == 0) {
    uVar11 = in_fpscr & 0xfffffff | (uint)(fVar21 - fVar20 < 1.1754944e-38) << 0x1f;
    bVar14 = (byte)(uVar11 >> 0x1f);
  }
  if (bVar14 == 0) {
    uVar10 = FUN_002666b0(*(undefined4 *)(param_2 + 4),0x10);
    fVar16 = (float)VectorSignedToFloat(uVar10,(byte)(uVar11 >> 0x16) & 3);
    param_1[3] = fVar21 + fVar8 * fVar16;
    param_1[2] = fVar19 + fVar9 * fVar16;
    param_1[1] = fVar20 - fVar8 * fVar16;
    *param_1 = fVar18 - fVar9 * fVar16;
    return;
  }
  return;
}


// ==== 0031d040  FUN_0031d040  size=480

void FUN_0031d040(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float local_1d4 [3];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  float local_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_10c;
  float local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined4 local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  float local_d0 [3];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  float local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  
  fVar1 = (float)FUN_00266670(*(undefined4 *)(param_2 + 0x1c),param_4);
  fVar2 = (*(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x24)) * 0.5;
  fVar5 = (*(float *)(param_2 + 0x30) + *(float *)(param_2 + 0x28)) * 0.5;
  if (param_3 == 1) {
    local_d0[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar4 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
    local_5c = 0;
    uStack_58 = 0;
    fVar3 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    local_78 = 0;
    local_64 = 0;
    uStack_60 = 0;
    local_8c = 0;
    local_a4 = 0;
    local_b8 = 0;
    local_68 = 0x3f800000;
    local_bc = fVar1 * fVar4 * 0.5;
    local_54 = 0x3f800000;
    local_7c = 0x3f800000;
    local_90 = 0x3f800000;
    local_d0[0] = fVar1 * fVar3 * 0.5;
    local_94 = 0x3f800000;
    local_a8 = 0x3f800000;
    local_d0[1] = 0.0;
    uStack_b4 = local_d0[2];
    uStack_b0 = uStack_c4;
    uStack_ac = uStack_c0;
    uStack_a0 = local_d0[2];
    uStack_9c = uStack_c4;
    uStack_98 = uStack_c0;
    uStack_88 = local_d0[2];
    local_84 = fVar2;
    uStack_80 = uStack_c0;
    fStack_74 = fVar5;
    uStack_70 = uStack_c4;
    uStack_6c = uStack_c0;
  }
  else {
    if (param_3 != 2) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/HighlightView.cpp",
                   "Shape %d is not supported by HighlightView",param_3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    sincosf(fVar2,(float *)fVar2,local_1d4);
    uVar6 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e4 = 0;
    local_104 = 0;
    uStack_fc = 0x3f800000;
    local_d4 = 0x3f800000;
    local_108 = -local_1d4[0];
    local_f0 = local_1d4[0];
    local_138 = 0;
    local_124 = -*(float *)(param_2 + 0x20);
    local_14c = 0;
    local_ec = 0;
    local_f4 = 0;
    local_10c = 0;
    local_114 = 0x3f800000;
    local_128 = 0x3f800000;
    local_13c = 0x3f800000;
    local_150 = 0x3f800000;
    local_120 = 0;
    uStack_11c = 0;
    local_118 = 0;
    uStack_148 = uVar7;
    uStack_144 = uVar8;
    uStack_140 = uVar9;
    fStack_134 = fVar5;
    uStack_130 = uVar8;
    uStack_12c = uVar9;
    uStack_e0 = uVar7;
    uStack_dc = uVar8;
    uStack_d8 = uVar9;
    FUN_001a6c6c(local_d0);
    fVar2 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
    local_154 = 0x3f800000;
    local_17c = fVar1 * fVar2 * 0.5;
    local_190 = param_4;
    local_18c = uVar6;
    uStack_188 = uVar7;
    uStack_184 = uVar8;
    uStack_180 = uVar9;
    local_178 = uVar6;
    uStack_174 = uVar7;
    uStack_170 = uVar8;
    uStack_16c = uVar9;
    local_168 = param_4;
    local_164 = uVar6;
    uStack_160 = uVar7;
    uStack_15c = uVar8;
    uStack_158 = uVar9;
    FUN_001a6c6c(&local_90,local_d0);
    local_1bc = 0x3f800000;
    local_1a0 = 0;
    uStack_19c = 0;
    local_1d4[1] = 1.0;
    local_198 = 0;
    uStack_194 = 0x3f800000;
    local_1a8 = 0x3f800000;
    uStack_1a4 = 0x3f800000;
    local_1d4[2] = (float)uVar6;
    uStack_1c8 = uVar7;
    uStack_1c4 = uVar8;
    uStack_1c0 = uVar9;
    local_1b8 = uVar6;
    uStack_1b4 = uVar7;
    uStack_1b0 = uVar8;
    uStack_1ac = uVar9;
  }
  FUN_001a6c6c(param_1,&local_90);
  return;
}


// ==== 0036da20  FUN_0036da20  size=1306

void FUN_0036da20(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  
  iVar8 = param_1 + 0x2c;
  iVar2 = FUN_003729d4(iVar8);
  if ((iVar2 != 0) ||
     ((((((0.0 <= *(float *)(param_1 + 0x50) && (*(float *)(param_1 + 0x50) <= 1.0)) &&
         (0.0 <= *(float *)(param_1 + 0x54))) &&
        ((*(float *)(param_1 + 0x54) <= 1.0 && (0.0 <= *(float *)(param_1 + 0x58))))) &&
       (*(float *)(param_1 + 0x58) <= 1.0)) &&
      ((0.0 <= *(float *)(param_1 + 0x5c) && (*(float *)(param_1 + 0x5c) <= 1.0)))))) {
    uVar3 = __wrap__Znwj(0x140);
    FUN_00376a90();
    puVar4 = (undefined4 *)__wrap__Znwj(0x10);
    piVar10 = *(int **)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0x148) = uVar3;
    *(undefined4 **)(param_1 + 0x14c) = puVar4;
    *puVar4 = &PTR____shared_weak_count_0058a1dc;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = uVar3;
    if (piVar10 != (int *)0x0) {
      piVar5 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if ((((0.0 <= *(float *)(param_1 + 0x50)) && (*(float *)(param_1 + 0x50) <= 1.0)) &&
        (0.0 <= *(float *)(param_1 + 0x54))) &&
       (((*(float *)(param_1 + 0x54) <= 1.0 && (0.0 <= *(float *)(param_1 + 0x58))) &&
        ((*(float *)(param_1 + 0x58) <= 1.0 &&
         ((0.0 <= *(float *)(param_1 + 0x5c) && (*(float *)(param_1 + 0x5c) <= 1.0)))))))) {
      FUN_00376250(*(undefined4 *)(param_1 + 0x148),param_1 + 0x50);
    }
    iVar2 = FUN_003729d4(iVar8);
    if (iVar2 != 0) {
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      uVar3 = FUN_003729c4(iVar8);
      FUN_00376ad4(uVar9,uVar3);
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      uVar3 = FUN_00237dd4(iVar8);
      FUN_00376b38(uVar9,uVar3);
    }
    FUN_002ffdd4(*(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0xec));
    FUN_00377f18(*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x148));
    pbVar6 = (byte *)FUN_0021749c(iVar8);
    pbVar7 = *(byte **)(pbVar6 + 8);
    if ((*pbVar6 & 1) == 0) {
      pbVar7 = pbVar6 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",
                 "Background view added for \"%s\"",pbVar7);
  }
  iVar8 = param_1 + 0x84;
  iVar2 = FUN_003729d4(iVar8);
  if ((iVar2 != 0) ||
     ((((0.0 <= *(float *)(param_1 + 0xa8) && (*(float *)(param_1 + 0xa8) <= 1.0)) &&
       (0.0 <= *(float *)(param_1 + 0xac))) &&
      (((*(float *)(param_1 + 0xac) <= 1.0 && (0.0 <= *(float *)(param_1 + 0xb0))) &&
       ((*(float *)(param_1 + 0xb0) <= 1.0 &&
        ((0.0 <= *(float *)(param_1 + 0xb4) && (*(float *)(param_1 + 0xb4) <= 1.0)))))))))) {
    uVar3 = __wrap__Znwj(0x140);
    FUN_00376a90();
    puVar4 = (undefined4 *)__wrap__Znwj(0x10);
    piVar10 = *(int **)(param_1 + 0x16c);
    *(undefined4 *)(param_1 + 0x168) = uVar3;
    *(undefined4 **)(param_1 + 0x16c) = puVar4;
    *puVar4 = &PTR____shared_weak_count_0058a1dc;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = uVar3;
    if (piVar10 != (int *)0x0) {
      piVar5 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (((((0.0 <= *(float *)(param_1 + 0xa8)) && (*(float *)(param_1 + 0xa8) <= 1.0)) &&
         (0.0 <= *(float *)(param_1 + 0xac))) &&
        ((*(float *)(param_1 + 0xac) <= 1.0 && (0.0 <= *(float *)(param_1 + 0xb0))))) &&
       ((*(float *)(param_1 + 0xb0) <= 1.0 &&
        ((0.0 <= *(float *)(param_1 + 0xb4) && (*(float *)(param_1 + 0xb4) <= 1.0)))))) {
      FUN_00376250(*(undefined4 *)(param_1 + 0x168),param_1 + 0xa8);
    }
    iVar2 = FUN_003729d4(iVar8);
    if (iVar2 != 0) {
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      uVar3 = FUN_003729c4(iVar8);
      FUN_00376ad4(uVar9,uVar3);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      uVar3 = FUN_00237dd4(iVar8);
      FUN_00376b38(uVar9,uVar3);
    }
    FUN_002ffdd4(*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0xec));
    FUN_00377f18(*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x168));
    pbVar6 = (byte *)FUN_0021749c(iVar8);
    pbVar7 = *(byte **)(pbVar6 + 8);
    if ((*pbVar6 & 1) == 0) {
      pbVar7 = pbVar6 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",
                 "Foreground view added for \"%s\"",pbVar7);
  }
  iVar8 = param_1 + 0xb8;
  iVar2 = FUN_003729d4(iVar8);
  if ((iVar2 == 0) &&
     ((((*(float *)(param_1 + 0xdc) < 0.0 || (1.0 < *(float *)(param_1 + 0xdc))) ||
       (*(float *)(param_1 + 0xe0) < 0.0)) ||
      (((1.0 < *(float *)(param_1 + 0xe0) || (*(float *)(param_1 + 0xe4) < 0.0)) ||
       ((1.0 < *(float *)(param_1 + 0xe4) ||
        ((*(float *)(param_1 + 0xe8) < 0.0 || (1.0 < *(float *)(param_1 + 0xe8))))))))))) {
    return;
  }
  uVar3 = __wrap__Znwj(0x140);
  FUN_00376a90();
  puVar4 = (undefined4 *)__wrap__Znwj(0x10);
  piVar10 = *(int **)(param_1 + 0x18c);
  *(undefined4 *)(param_1 + 0x188) = uVar3;
  *(undefined4 **)(param_1 + 0x18c) = puVar4;
  *puVar4 = &PTR____shared_weak_count_0058a1dc;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = uVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((((0.0 <= *(float *)(param_1 + 0xdc)) && (*(float *)(param_1 + 0xdc) <= 1.0)) &&
      (0.0 <= *(float *)(param_1 + 0xe0))) &&
     (((*(float *)(param_1 + 0xe0) <= 1.0 && (0.0 <= *(float *)(param_1 + 0xe4))) &&
      ((*(float *)(param_1 + 0xe4) <= 1.0 &&
       ((0.0 <= *(float *)(param_1 + 0xe8) && (*(float *)(param_1 + 0xe8) <= 1.0)))))))) {
    FUN_00376250(*(undefined4 *)(param_1 + 0x188),param_1 + 0xdc);
  }
  iVar2 = FUN_003729d4(iVar8);
  if (iVar2 != 0) {
    uVar9 = *(undefined4 *)(param_1 + 0x188);
    uVar3 = FUN_003729c4(iVar8);
    FUN_00376ad4(uVar9,uVar3);
    uVar9 = *(undefined4 *)(param_1 + 0x188);
    uVar3 = FUN_00237dd4(iVar8);
    FUN_00376b38(uVar9,uVar3);
  }
  FUN_002ffdd4(*(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0xec));
  FUN_00377f18(*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x188));
  pbVar6 = (byte *)FUN_0021749c(iVar8);
  pbVar7 = *(byte **)(pbVar6 + 8);
  if ((*pbVar6 & 1) == 0) {
    pbVar7 = pbVar6 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",
               "Veil Layer view added for \"%s\"",pbVar7);
  return;
}


// ==== 0036df80  FUN_0036df80  size=786

undefined4 * FUN_0036df80(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *param_1 = &PTR_FUN_0036df80_1_0058a14c;
  if (param_1[0x94] != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x8a];
  if (param_1 + 0x86 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_0036dfb4:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_0036dfb4;
  }
  piVar2 = (int *)param_1[0x84];
  if (param_1 + 0x80 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_0036dfce:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_0036dfce;
  }
  piVar2 = (int *)param_1[0x7e];
  if (param_1 + 0x7a == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_0036dfe8:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_0036dfe8;
  }
  piVar2 = (int *)param_1[0x78];
  if (param_1 + 0x74 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_0036e002:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_0036e002;
  }
  piVar2 = (int *)param_1[0x72];
  if (piVar2 == (int *)0x0) {
LAB_0036e024:
    piVar2 = (int *)param_1[0x70];
  }
  else {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 != 0) goto LAB_0036e024;
    (**(code **)(*piVar2 + 8))(piVar2);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar2 = (int *)param_1[0x70];
  }
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x6e];
  if (piVar2 == (int *)0x0) {
LAB_0036e08c:
    iVar5 = param_1[0x6a];
  }
  else {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 != 0) goto LAB_0036e08c;
    (**(code **)(*piVar2 + 8))(piVar2);
    std::__ndk1::__shared_weak_count::__release_weak();
    iVar5 = param_1[0x6a];
  }
  if (iVar5 != 0) {
    iVar7 = param_1[0x6b];
    iVar6 = iVar5;
    if (iVar7 != iVar5) {
      do {
        piVar2 = *(int **)(iVar7 + -4);
        if (piVar2 != (int *)0x0) {
          piVar3 = piVar2 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar6 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        iVar7 = iVar7 + -8;
      } while (iVar7 != iVar5);
      iVar6 = param_1[0x6a];
    }
    param_1[0x6b] = iVar5;
    __wrap__ZdlPv(iVar6);
  }
  piVar2 = (int *)param_1[0x65];
  if (piVar2 == (int *)0x0) {
LAB_0036e104:
    piVar2 = (int *)param_1[99];
  }
  else {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 != 0) goto LAB_0036e104;
    (**(code **)(*piVar2 + 8))(piVar2);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar2 = (int *)param_1[99];
  }
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x5d];
  if (piVar2 == (int *)0x0) {
LAB_0036e182:
    piVar2 = (int *)param_1[0x5b];
  }
  else {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 != 0) goto LAB_0036e182;
    (**(code **)(*piVar2 + 8))(piVar2);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar2 = (int *)param_1[0x5b];
  }
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x55];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar2 = (int *)param_1[0x53];
      goto joined_r0x0036e1ec;
    }
  }
  piVar2 = (int *)param_1[0x53];
joined_r0x0036e1ec:
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x51];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_001f18be(param_1 + 0x49);
  FUN_00372980(param_1 + 0x2e);
  FUN_00372980(param_1 + 0x21);
  FUN_00372980(param_1 + 0x18);
  FUN_00372980(param_1 + 0xb);
  FUN_00372980(param_1 + 2);
  return param_1;
}


// ==== 0036e2a6  FUN_0036e2a6  size=22

void FUN_0036e2a6(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (*(int *)(param_1 + 0x118) != 1) {
    if (*(int *)(param_1 + 0x118) == 0) {
      FUN_0036e2bc();
      return;
    }
    return;
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x150) != 0)) {
      iVar2 = *(int *)(param_1 + 0x168);
    }
    else {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar9;
      puVar3[6] = uVar11;
      puVar3[7] = uVar13;
      *puVar3 = 0;
      puVar3[1] = uVar9;
      puVar3[2] = uVar11;
      puVar3[3] = uVar13;
      puVar3[8] = 0;
      puVar3[9] = uVar9;
      puVar3[10] = uVar11;
      puVar3[0xb] = uVar13;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar7 = *(int **)(param_1 + 0x154);
      *(undefined4 **)(param_1 + 0x150) = puVar3;
      *(undefined4 **)(param_1 + 0x154) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x140);
      iVar2 = *(int *)(param_1 + 0x150);
      uVar9 = *puVar3;
      uVar11 = puVar3[1];
      uVar13 = puVar3[2];
      uVar15 = puVar3[3];
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x24) = uVar9;
      *(undefined4 *)(iVar2 + 0x28) = uVar11;
      iVar2 = *(int *)(param_1 + 0x150);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar13;
      *(undefined4 *)(iVar2 + 0x1c) = uVar11;
      iVar2 = *(int *)(param_1 + 0x150);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar13;
      *(undefined4 *)(iVar2 + 0x10) = uVar15;
      puVar3 = *(undefined4 **)(param_1 + 0x150);
      puVar3[2] = 0;
      *puVar3 = uVar9;
      puVar3[1] = uVar15;
      iVar2 = *(int *)(param_1 + 0x168);
    }
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x170) == 0)) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar9;
      puVar3[6] = uVar11;
      puVar3[7] = uVar13;
      *puVar3 = 0;
      puVar3[1] = uVar9;
      puVar3[2] = uVar11;
      puVar3[3] = uVar13;
      puVar3[8] = 0;
      puVar3[9] = uVar9;
      puVar3[10] = uVar11;
      puVar3[0xb] = uVar13;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar7 = *(int **)(param_1 + 0x174);
      *(undefined4 **)(param_1 + 0x170) = puVar3;
      *(undefined4 **)(param_1 + 0x174) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      iVar2 = *(int *)(param_1 + 0x170);
      uVar9 = *(undefined4 *)(param_1 + 0xf8);
      uVar11 = *(undefined4 *)(param_1 + 0xfc);
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      iVar2 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar9;
      iVar2 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar9;
      *(undefined4 *)(iVar2 + 0x10) = uVar11;
      puVar3 = *(undefined4 **)(param_1 + 0x170);
      puVar3[2] = 0;
      puVar3[1] = uVar11;
      *puVar3 = 0;
    }
    if ((*(int *)(param_1 + 0x188) != 0) && (*(int *)(param_1 + 400) == 0)) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar9;
      puVar3[6] = uVar11;
      puVar3[7] = uVar13;
      *puVar3 = 0;
      puVar3[1] = uVar9;
      puVar3[2] = uVar11;
      puVar3[3] = uVar13;
      puVar3[8] = 0;
      puVar3[9] = uVar9;
      puVar3[10] = uVar11;
      puVar3[0xb] = uVar13;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar7 = *(int **)(param_1 + 0x194);
      *(undefined4 **)(param_1 + 400) = puVar3;
      *(undefined4 **)(param_1 + 0x194) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x140);
      iVar2 = *(int *)(param_1 + 400);
      uVar9 = *puVar3;
      uVar11 = puVar3[1];
      uVar13 = puVar3[2];
      uVar15 = puVar3[3];
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x24) = uVar9;
      *(undefined4 *)(iVar2 + 0x28) = uVar11;
      iVar2 = *(int *)(param_1 + 400);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar13;
      *(undefined4 *)(iVar2 + 0x1c) = uVar11;
      iVar2 = *(int *)(param_1 + 400);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar13;
      *(undefined4 *)(iVar2 + 0x10) = uVar15;
      puVar3 = *(undefined4 **)(param_1 + 400);
      puVar3[2] = 0;
      *puVar3 = uVar9;
      puVar3[1] = uVar15;
    }
    iVar2 = *(int *)(param_1 + 0x148);
    if (iVar2 != 0) {
      pfVar8 = *(float **)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *pfVar8;
      fVar12 = pfVar8[1];
      fVar14 = pfVar8[2];
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(iVar2,0,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      iVar2 = *(int *)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0xc);
      fVar12 = *(float *)(iVar2 + 0x10);
      fVar14 = *(float *)(iVar2 + 0x14);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,1,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      iVar2 = *(int *)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x18);
      fVar12 = *(float *)(iVar2 + 0x1c);
      fVar14 = *(float *)(iVar2 + 0x20);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,2,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      iVar2 = *(int *)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x24);
      fVar12 = *(float *)(iVar2 + 0x28);
      fVar14 = *(float *)(iVar2 + 0x2c);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,3,&fStack_2c);
    }
    iVar2 = *(int *)(param_1 + 0x168);
    if (iVar2 != 0) {
      pfVar8 = *(float **)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *pfVar8;
      fVar12 = pfVar8[1];
      fVar14 = pfVar8[2];
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(iVar2,0,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      iVar2 = *(int *)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0xc);
      fVar12 = *(float *)(iVar2 + 0x10);
      fVar14 = *(float *)(iVar2 + 0x14);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,1,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      iVar2 = *(int *)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x18);
      fVar12 = *(float *)(iVar2 + 0x1c);
      fVar14 = *(float *)(iVar2 + 0x20);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,2,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      iVar2 = *(int *)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x24);
      fVar12 = *(float *)(iVar2 + 0x28);
      fVar14 = *(float *)(iVar2 + 0x2c);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,3,&fStack_2c);
    }
    iVar2 = *(int *)(param_1 + 0x188);
    if (iVar2 != 0) {
      pfVar8 = *(float **)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *pfVar8;
      fVar12 = pfVar8[1];
      fVar14 = pfVar8[2];
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(iVar2,0,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0xc);
      fVar12 = *(float *)(iVar2 + 0x10);
      fVar14 = *(float *)(iVar2 + 0x14);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,1,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x18);
      fVar12 = *(float *)(iVar2 + 0x1c);
      fVar14 = *(float *)(iVar2 + 0x20);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,2,&fStack_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x24);
      fVar12 = *(float *)(iVar2 + 0x28);
      fVar14 = *(float *)(iVar2 + 0x2c);
      fStack_28 = 1.0 / (pfVar6[0xf] +
                        pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      fStack_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) *
                  fStack_28;
      fStack_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                  fStack_28;
      fStack_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                  fStack_28;
      FUN_00376528(uVar9,3,&fStack_2c);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x1ac);
    for (puVar3 = *(undefined4 **)(param_1 + 0x1a8); puVar3 != puVar4; puVar3 = puVar3 + 2) {
      FUN_0036e898(*puVar3);
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",
               "%s:%d: Invariant failure (%s).you moved something, now you\'re trying to build the UI before calculating local bounds. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",0x2aa,
               "localBounds2d");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0036e2bc  FUN_0036e2bc  size=1456

void FUN_0036e2bc(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float local_34;
  float local_30;
  float local_2c;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x150) != 0)) {
      iVar2 = *(int *)(param_1 + 0x168);
    }
    else {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar13;
      puVar3[6] = uVar15;
      puVar3[7] = uVar17;
      *puVar3 = 0;
      puVar3[1] = uVar13;
      puVar3[2] = uVar15;
      puVar3[3] = uVar17;
      puVar3[8] = 0;
      puVar3[9] = uVar13;
      puVar3[10] = uVar15;
      puVar3[0xb] = uVar17;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar9 = *(int **)(param_1 + 0x154);
      *(undefined4 **)(param_1 + 0x150) = puVar3;
      *(undefined4 **)(param_1 + 0x154) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar9 != (int *)0x0) {
        piVar5 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x140);
      iVar2 = *(int *)(param_1 + 0x150);
      uVar13 = *puVar3;
      uVar15 = puVar3[1];
      uVar17 = puVar3[2];
      uVar19 = puVar3[3];
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x24) = uVar13;
      *(undefined4 *)(iVar2 + 0x28) = uVar15;
      iVar2 = *(int *)(param_1 + 0x150);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar17;
      *(undefined4 *)(iVar2 + 0x1c) = uVar15;
      iVar2 = *(int *)(param_1 + 0x150);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar17;
      *(undefined4 *)(iVar2 + 0x10) = uVar19;
      puVar3 = *(undefined4 **)(param_1 + 0x150);
      puVar3[2] = 0;
      *puVar3 = uVar13;
      puVar3[1] = uVar19;
      iVar2 = *(int *)(param_1 + 0x168);
    }
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x170) == 0)) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar13;
      puVar3[6] = uVar15;
      puVar3[7] = uVar17;
      *puVar3 = 0;
      puVar3[1] = uVar13;
      puVar3[2] = uVar15;
      puVar3[3] = uVar17;
      puVar3[8] = 0;
      puVar3[9] = uVar13;
      puVar3[10] = uVar15;
      puVar3[0xb] = uVar17;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar9 = *(int **)(param_1 + 0x174);
      *(undefined4 **)(param_1 + 0x170) = puVar3;
      *(undefined4 **)(param_1 + 0x174) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar9 != (int *)0x0) {
        piVar5 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      fVar18 = *(float *)(param_1 + 0x108) - *(float *)(param_1 + 0x110);
      iVar2 = *(int *)(param_1 + 0x170);
      fVar16 = *(float *)(param_1 + 0xfc) * 0.5;
      fVar12 = *(float *)(param_1 + 0xf8) * 0.5;
      fVar20 = *(float *)(param_1 + 0x10c) - *(float *)(param_1 + 0x114);
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      fVar21 = fVar18 - fVar12;
      fVar14 = fVar20 - fVar16;
      fVar18 = fVar18 + fVar12;
      fVar20 = fVar20 + fVar16;
      *(float *)(iVar2 + 0x24) = fVar21;
      *(float *)(iVar2 + 0x28) = fVar14;
      iVar2 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(float *)(iVar2 + 0x18) = fVar18;
      *(float *)(iVar2 + 0x1c) = fVar14;
      iVar2 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(float *)(iVar2 + 0xc) = fVar18;
      *(float *)(iVar2 + 0x10) = fVar20;
      pfVar6 = *(float **)(param_1 + 0x170);
      pfVar6[2] = 0.0;
      *pfVar6 = fVar21;
      pfVar6[1] = fVar20;
    }
    if ((*(int *)(param_1 + 0x188) != 0) && (*(int *)(param_1 + 400) == 0)) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar13;
      puVar3[6] = uVar15;
      puVar3[7] = uVar17;
      *puVar3 = 0;
      puVar3[1] = uVar13;
      puVar3[2] = uVar15;
      puVar3[3] = uVar17;
      puVar3[8] = 0;
      puVar3[9] = uVar13;
      puVar3[10] = uVar15;
      puVar3[0xb] = uVar17;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar9 = *(int **)(param_1 + 0x194);
      *(undefined4 **)(param_1 + 400) = puVar3;
      *(undefined4 **)(param_1 + 0x194) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar9 != (int *)0x0) {
        piVar5 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x140);
      iVar2 = *(int *)(param_1 + 400);
      uVar13 = *puVar3;
      uVar15 = puVar3[1];
      uVar17 = puVar3[2];
      uVar19 = puVar3[3];
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x24) = uVar13;
      *(undefined4 *)(iVar2 + 0x28) = uVar15;
      iVar2 = *(int *)(param_1 + 400);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar17;
      *(undefined4 *)(iVar2 + 0x1c) = uVar15;
      iVar2 = *(int *)(param_1 + 400);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar17;
      *(undefined4 *)(iVar2 + 0x10) = uVar19;
      puVar3 = *(undefined4 **)(param_1 + 400);
      puVar3[2] = 0;
      *puVar3 = uVar13;
      puVar3[1] = uVar19;
    }
    iVar2 = 0;
    iVar10 = 0;
    do {
      iVar11 = *(int *)(param_1 + 0x148);
      if (iVar11 != 0) {
        iVar8 = *(int *)(param_1 + 0x150);
        pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
        pfVar7 = (float *)(iVar8 + iVar2);
        fVar12 = *pfVar7;
        fVar18 = pfVar7[1];
        fVar14 = pfVar7[2];
        local_34 = 1.0 / (pfVar6[0xf] +
                         pfVar6[0xc] * fVar12 + pfVar6[0xd] * fVar18 + pfVar6[0xe] * fVar14);
        local_2c = (pfVar6[0xb] + pfVar6[8] * fVar12 + pfVar6[9] * fVar18 + pfVar6[10] * fVar14) *
                   local_34;
        local_30 = (pfVar6[7] + pfVar6[4] * fVar12 + pfVar6[5] * fVar18 + pfVar6[6] * fVar14) *
                   local_34;
        local_34 = (pfVar6[3] + *pfVar6 * fVar12 + pfVar6[1] * fVar18 + pfVar6[2] * fVar14) *
                   local_34;
        FUN_00376528(iVar11,iVar10,&local_34);
      }
      iVar11 = *(int *)(param_1 + 0x168);
      if (iVar11 != 0) {
        iVar8 = *(int *)(param_1 + 0x170);
        pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
        pfVar7 = (float *)(iVar8 + iVar2);
        fVar12 = *pfVar7;
        fVar18 = pfVar7[1];
        fVar14 = pfVar7[2];
        local_34 = 1.0 / (pfVar6[0xf] +
                         pfVar6[0xc] * fVar12 + pfVar6[0xd] * fVar18 + pfVar6[0xe] * fVar14);
        local_2c = (pfVar6[0xb] + pfVar6[8] * fVar12 + pfVar6[9] * fVar18 + pfVar6[10] * fVar14) *
                   local_34;
        local_30 = (pfVar6[7] + pfVar6[4] * fVar12 + pfVar6[5] * fVar18 + pfVar6[6] * fVar14) *
                   local_34;
        local_34 = (pfVar6[3] + *pfVar6 * fVar12 + pfVar6[1] * fVar18 + pfVar6[2] * fVar14) *
                   local_34;
        FUN_00376528(iVar11,iVar10,&local_34);
      }
      iVar11 = *(int *)(param_1 + 0x188);
      if (iVar11 != 0) {
        iVar8 = *(int *)(param_1 + 400);
        pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
        pfVar7 = (float *)(iVar8 + iVar2);
        fVar12 = *pfVar7;
        fVar18 = pfVar7[1];
        fVar14 = pfVar7[2];
        local_34 = 1.0 / (pfVar6[0xf] +
                         pfVar6[0xc] * fVar12 + pfVar6[0xd] * fVar18 + pfVar6[0xe] * fVar14);
        local_2c = (pfVar6[0xb] + pfVar6[8] * fVar12 + pfVar6[9] * fVar18 + pfVar6[10] * fVar14) *
                   local_34;
        local_30 = (pfVar6[7] + pfVar6[4] * fVar12 + pfVar6[5] * fVar18 + pfVar6[6] * fVar14) *
                   local_34;
        local_34 = (pfVar6[3] + *pfVar6 * fVar12 + pfVar6[1] * fVar18 + pfVar6[2] * fVar14) *
                   local_34;
        FUN_00376528(iVar11,iVar10,&local_34);
      }
      iVar10 = iVar10 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar10 != 4);
    puVar4 = *(undefined4 **)(param_1 + 0x1ac);
    for (puVar3 = *(undefined4 **)(param_1 + 0x1a8); puVar3 != puVar4; puVar3 = puVar3 + 2) {
      FUN_0036e2bc(*puVar3);
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",
               "%s:%d: Invariant failure (%s).you moved something, now you\'re trying to build the UI before calculating local bounds. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",0x25f,
               "localBounds2d");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0036e898  FUN_0036e898  size=3420

void FUN_0036e898(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x150) != 0)) {
      iVar2 = *(int *)(param_1 + 0x168);
    }
    else {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar9;
      puVar3[6] = uVar11;
      puVar3[7] = uVar13;
      *puVar3 = 0;
      puVar3[1] = uVar9;
      puVar3[2] = uVar11;
      puVar3[3] = uVar13;
      puVar3[8] = 0;
      puVar3[9] = uVar9;
      puVar3[10] = uVar11;
      puVar3[0xb] = uVar13;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar7 = *(int **)(param_1 + 0x154);
      *(undefined4 **)(param_1 + 0x150) = puVar3;
      *(undefined4 **)(param_1 + 0x154) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x140);
      iVar2 = *(int *)(param_1 + 0x150);
      uVar9 = *puVar3;
      uVar11 = puVar3[1];
      uVar13 = puVar3[2];
      uVar15 = puVar3[3];
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x24) = uVar9;
      *(undefined4 *)(iVar2 + 0x28) = uVar11;
      iVar2 = *(int *)(param_1 + 0x150);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar13;
      *(undefined4 *)(iVar2 + 0x1c) = uVar11;
      iVar2 = *(int *)(param_1 + 0x150);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar13;
      *(undefined4 *)(iVar2 + 0x10) = uVar15;
      puVar3 = *(undefined4 **)(param_1 + 0x150);
      puVar3[2] = 0;
      *puVar3 = uVar9;
      puVar3[1] = uVar15;
      iVar2 = *(int *)(param_1 + 0x168);
    }
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x170) == 0)) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar9;
      puVar3[6] = uVar11;
      puVar3[7] = uVar13;
      *puVar3 = 0;
      puVar3[1] = uVar9;
      puVar3[2] = uVar11;
      puVar3[3] = uVar13;
      puVar3[8] = 0;
      puVar3[9] = uVar9;
      puVar3[10] = uVar11;
      puVar3[0xb] = uVar13;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar7 = *(int **)(param_1 + 0x174);
      *(undefined4 **)(param_1 + 0x170) = puVar3;
      *(undefined4 **)(param_1 + 0x174) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      iVar2 = *(int *)(param_1 + 0x170);
      uVar9 = *(undefined4 *)(param_1 + 0xf8);
      uVar11 = *(undefined4 *)(param_1 + 0xfc);
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      iVar2 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar9;
      iVar2 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar9;
      *(undefined4 *)(iVar2 + 0x10) = uVar11;
      puVar3 = *(undefined4 **)(param_1 + 0x170);
      puVar3[2] = 0;
      puVar3[1] = uVar11;
      *puVar3 = 0;
    }
    if ((*(int *)(param_1 + 0x188) != 0) && (*(int *)(param_1 + 400) == 0)) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x30);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar9;
      puVar3[6] = uVar11;
      puVar3[7] = uVar13;
      *puVar3 = 0;
      puVar3[1] = uVar9;
      puVar3[2] = uVar11;
      puVar3[3] = uVar13;
      puVar3[8] = 0;
      puVar3[9] = uVar9;
      puVar3[10] = uVar11;
      puVar3[0xb] = uVar13;
      puVar4 = (undefined4 *)__wrap__Znwj(0x10);
      piVar7 = *(int **)(param_1 + 0x194);
      *(undefined4 **)(param_1 + 400) = puVar3;
      *(undefined4 **)(param_1 + 0x194) = puVar4;
      puVar4[2] = 0;
      puVar4[3] = puVar3;
      *puVar4 = &PTR____shared_weak_count_0058a254;
      puVar4[1] = 0;
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x140);
      iVar2 = *(int *)(param_1 + 400);
      uVar9 = *puVar3;
      uVar11 = puVar3[1];
      uVar13 = puVar3[2];
      uVar15 = puVar3[3];
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x24) = uVar9;
      *(undefined4 *)(iVar2 + 0x28) = uVar11;
      iVar2 = *(int *)(param_1 + 400);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = uVar13;
      *(undefined4 *)(iVar2 + 0x1c) = uVar11;
      iVar2 = *(int *)(param_1 + 400);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0xc) = uVar13;
      *(undefined4 *)(iVar2 + 0x10) = uVar15;
      puVar3 = *(undefined4 **)(param_1 + 400);
      puVar3[2] = 0;
      *puVar3 = uVar9;
      puVar3[1] = uVar15;
    }
    iVar2 = *(int *)(param_1 + 0x148);
    if (iVar2 != 0) {
      pfVar8 = *(float **)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *pfVar8;
      fVar12 = pfVar8[1];
      fVar14 = pfVar8[2];
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(iVar2,0,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      iVar2 = *(int *)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0xc);
      fVar12 = *(float *)(iVar2 + 0x10);
      fVar14 = *(float *)(iVar2 + 0x14);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,1,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      iVar2 = *(int *)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x18);
      fVar12 = *(float *)(iVar2 + 0x1c);
      fVar14 = *(float *)(iVar2 + 0x20);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,2,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x148);
      iVar2 = *(int *)(param_1 + 0x150);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x24);
      fVar12 = *(float *)(iVar2 + 0x28);
      fVar14 = *(float *)(iVar2 + 0x2c);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,3,&local_2c);
    }
    iVar2 = *(int *)(param_1 + 0x168);
    if (iVar2 != 0) {
      pfVar8 = *(float **)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *pfVar8;
      fVar12 = pfVar8[1];
      fVar14 = pfVar8[2];
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(iVar2,0,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      iVar2 = *(int *)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0xc);
      fVar12 = *(float *)(iVar2 + 0x10);
      fVar14 = *(float *)(iVar2 + 0x14);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,1,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      iVar2 = *(int *)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x18);
      fVar12 = *(float *)(iVar2 + 0x1c);
      fVar14 = *(float *)(iVar2 + 0x20);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,2,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      iVar2 = *(int *)(param_1 + 0x170);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x24);
      fVar12 = *(float *)(iVar2 + 0x28);
      fVar14 = *(float *)(iVar2 + 0x2c);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,3,&local_2c);
    }
    iVar2 = *(int *)(param_1 + 0x188);
    if (iVar2 != 0) {
      pfVar8 = *(float **)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *pfVar8;
      fVar12 = pfVar8[1];
      fVar14 = pfVar8[2];
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(iVar2,0,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0xc);
      fVar12 = *(float *)(iVar2 + 0x10);
      fVar14 = *(float *)(iVar2 + 0x14);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,1,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x18);
      fVar12 = *(float *)(iVar2 + 0x1c);
      fVar14 = *(float *)(iVar2 + 0x20);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,2,&local_2c);
      uVar9 = *(undefined4 *)(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 400);
      pfVar6 = (float *)FUN_003cccfc(*(undefined4 *)(param_1 + 0x1bc));
      fVar10 = *(float *)(iVar2 + 0x24);
      fVar12 = *(float *)(iVar2 + 0x28);
      fVar14 = *(float *)(iVar2 + 0x2c);
      local_28 = 1.0 / (pfVar6[0xf] +
                       pfVar6[0xc] * fVar10 + pfVar6[0xd] * fVar12 + pfVar6[0xe] * fVar14);
      local_2c = (pfVar6[3] + *pfVar6 * fVar10 + pfVar6[1] * fVar12 + pfVar6[2] * fVar14) * local_28
      ;
      local_24 = (pfVar6[0xb] + pfVar6[8] * fVar10 + pfVar6[9] * fVar12 + pfVar6[10] * fVar14) *
                 local_28;
      local_28 = (pfVar6[7] + pfVar6[4] * fVar10 + pfVar6[5] * fVar12 + pfVar6[6] * fVar14) *
                 local_28;
      FUN_00376528(uVar9,3,&local_2c);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x1ac);
    for (puVar3 = *(undefined4 **)(param_1 + 0x1a8); puVar3 != puVar4; puVar3 = puVar3 + 2) {
      FUN_0036e898(*puVar3);
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",
               "%s:%d: Invariant failure (%s).you moved something, now you\'re trying to build the UI before calculating local bounds. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/LayoutTreeNode.cpp",0x2aa,
               "localBounds2d");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00315ab8  FUN_00315ab8  size=400

undefined4 *
FUN_00315ab8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_4c;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  
  param_1[10] = param_2;
  param_1[0xe] = param_6;
  param_1[0xf] = param_7;
  param_1[0xb] = param_3;
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  *(undefined1 *)(param_1 + 9) = 0;
  *param_1 = &PTR_FUN_00315ca8_1_005875a8;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  param_1[3] = &PTR_LAB_00315da0_1_005875dc;
  param_1[0x10] = *(undefined4 *)(param_8 + 0x20);
  uVar3 = *(undefined4 *)(param_8 + 0xc);
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x11] = uVar3;
  FUN_00283960();
  iVar1 = FUN_0026e8c4();
  if (iVar1 != 0xb) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ControlBar/OverflowMenu.cpp",
                 "%s:%d: Invariant failure (%s).Invalid overflow menu panel app type.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/ControlBar/OverflowMenu.cpp",0x3d,
                 "overflowMenuPanel.GetLaunchInfo().GetWellKnownPanelType() == WellKnownPanelType::ControlBar"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00502154(auStack_48,7);
  uVar3 = FUN_0033567c(param_1[0xf]);
  uVar2 = FUN_005051bc(auStack_48,"layer");
  FUN_00502588(auStack_30,uVar3);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_0031419a(param_1[0xd]);
  uVar2 = FUN_005051bc(auStack_48,"controlBarLayer");
  FUN_00502588(auStack_30,uVar3);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  FUN_00502154(auStack_30,7);
  FUN_003149c4(param_8,auStack_30);
  uVar3 = FUN_005051bc(auStack_48,"sourceAction");
  FUN_005028b4(uVar3,auStack_30);
  uVar3 = FUN_0032daf4(param_1[0xe]);
  FUN_004fde70(&local_54,auStack_48);
  iVar1 = local_4c;
  if ((local_54 & 1) == 0) {
    iVar1 = (int)&local_54 + 1;
  }
  FUN_003ed0f8(uVar3,"overflowMenuShow %s",iVar1);
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  uVar3 = FUN_002f84e8(param_1[0xf]);
  uVar2 = FUN_00313570(param_1[0xf]);
  (**(code **)(*(int *)param_1[0xc] + 4))(&local_54);
  FUN_003cc7fc(uVar3,local_54,uStack_50);
  FUN_003cd338(uVar2,param_1);
  FUN_003cd338(uVar2,param_1 + 3);
  FUN_003ccffe(uVar3,extraout_r1,4,0,0);
  *(undefined1 *)(param_1 + 0x12) = 0;
  FUN_005027f0(auStack_30);
  FUN_005027f0(auStack_48);
  return param_1;
}


// ==== 002e7fb8  FUN_002e7fb8  size=36

void FUN_002e7fb8(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayDesktopFlow.cpp","Deactivated")
  ;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
  FUN_002f2158(*(undefined4 *)(param_1 + 0x14),8);
  return;
}


// ==== 002e7fe4  FUN_002e7fe4  size=16

bool FUN_002e7fe4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_002f208e(*(undefined4 *)(param_1 + 0x14));
  return iVar1 != 2;
}


// ==== 002e7ff4  FUN_002e7ff4  size=44

void FUN_002e7ff4(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  *param_1 = 0x21;
  param_1[1] = 0x12;
  builtin_strncpy(pcVar1,"OverlayDesktopFlow",0x13);
  return;
}


// ==== 002e8024  FUN_002e8024  size=46

void FUN_002e8024(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayDesktopFlow.cpp",
               "OverlayDesktopFlow Reset");
  iVar1 = FUN_0037bf00(param_2);
  if (iVar1 == 0) {
    FUN_002f18cc(*(undefined4 *)(param_1 + 0x14));
  }
                    /* WARNING: Could not recover jumptable at 0x002e8050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x14) + 0x68))();
  return;
}


// ==== 002e805c  FUN_002e805c  size=184

void FUN_002e805c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_30;
  byte local_2f;
  undefined4 local_2e;
  undefined1 local_28 [4];
  
  piVar4 = (int *)FUN_001a832c();
  FUN_0029e5ac(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
  FUN_0029e6f4(*(undefined4 *)(param_1 + 0x1c),param_3,0,piVar4);
  bVar1 = FUN_002b425c(*(undefined4 *)(param_1 + 0x18));
  bVar2 = FUN_002b4202(*(undefined4 *)(param_1 + 0x18));
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = (**(code **)(*piVar4 + 0x7c))(piVar4);
  FUN_002b03d6(uVar6,uVar7,uVar5);
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  local_28[0] = (**(code **)(*piVar4 + 0x8c))(piVar4);
  uVar5 = (**(code **)(*piVar4 + 0x90))(piVar4);
  FUN_002d551c(uVar6,local_28,uVar5);
  local_2f = bVar2 ^ 1 | bVar1;
  local_30 = 1;
  local_2e = (uint)bVar1;
  uVar3 = (**(code **)(*piVar4 + 0x20))(piVar4);
  local_2e._0_3_ = CONCAT12(uVar3,(undefined2)local_2e);
  uVar3 = (**(code **)(*piVar4 + 0x28))(piVar4);
  local_2e = CONCAT13(uVar3,(undefined3)local_2e);
  FUN_002e8194(param_1,param_2,&local_30,param_4);
  return;
}


// ==== 002e8114  FUN_002e8114  size=76

void FUN_002e8114(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = (**(code **)(*piVar1 + 0x7c))();
  FUN_002b08a8(uVar4,param_3,param_2,uVar3,param_4,param_6,uVar2);
  FUN_002e9336(*(undefined4 *)(param_1 + 8));
  FUN_0029f4b4(*(undefined4 *)(param_1 + 0x1c));
  FUN_002d6340(*(undefined4 *)(param_1 + 0x20),param_4,param_5);
  return;
}


// ==== 0030adc4  FUN_0030adc4  size=320

void FUN_0030adc4(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  byte local_44 [8];
  undefined4 local_3c;
  byte local_38;
  undefined1 auStack_37 [7];
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  *param_1 = 0;
  uVar1 = FUN_005051bc(param_2,"context");
  uVar2 = FUN_005051bc(param_2,"adaptabilityMode");
  uVar3 = FUN_005051bc(param_2,"radiusForDesktop");
  uVar4 = FUN_005051bc(param_2,"radiusForTablet");
  uVar5 = FUN_005051bc(param_2,"auiYOffset");
  iVar6 = FUN_005058f8(uVar1);
  if (iVar6 != 0) {
    FUN_00502c3c(&local_38,uVar1);
    iVar6 = FUN_0030ace8(&local_38,&uStack_28);
    if ((iVar6 == 0) || (iVar6 = FUN_005058f8(uVar2), iVar6 == 0)) {
      iVar6 = 0;
    }
    else {
      FUN_00502c3c(local_44,uVar2);
      iVar6 = FUN_003171b0(local_44,&local_2c);
      if (((iVar6 == 0) || (iVar6 = FUN_005043a0(uVar3), iVar6 == 0)) ||
         (iVar6 = FUN_005043a0(uVar4), iVar6 == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_005043a0(uVar5);
      }
      if ((local_44[0] & 1) != 0) {
        __wrap__ZdlPv(local_3c);
      }
    }
    if ((local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    if (iVar6 != 0) {
      puVar7 = (undefined4 *)__wrap__Znwj(0x14);
      uVar1 = FUN_00503e10(uVar3);
      uVar2 = FUN_00503e10(uVar4);
      uVar3 = FUN_00503e10(uVar5);
      *puVar7 = uStack_28;
      puVar7[1] = local_2c;
      *param_1 = (int)puVar7;
      puVar7[2] = uVar1;
      puVar7[3] = uVar2;
      puVar7[4] = uVar3;
      return;
    }
  }
  FUN_004fde70(&local_38,param_2);
  puVar8 = local_30;
  if ((local_38 & 1) == 0) {
    puVar8 = auStack_37;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PreservationState.cpp",
               "Invalid parameters in PreservationState JSON: %s",puVar8);
  if ((local_38 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_30);
  return;
}


// ==== 0030b104  FUN_0030b104  size=904

void FUN_0030b104(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  int local_d0;
  float local_cc;
  int local_c8;
  float local_c4;
  int local_c0;
  float local_bc;
  uint local_b8;
  int local_b4 [2];
  float local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  float local_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  uint local_74;
  undefined1 auStack_70 [4];
  uint *local_6c;
  
  iVar9 = *(int *)(param_1 + 0xc);
  iVar11 = *(int *)(param_1 + 0x10);
  if (iVar9 == iVar11) {
    return;
  }
  uVar7 = 0;
  do {
    uVar2 = (**(code **)(**(int **)(iVar9 + 4) + 0x28))();
    iVar9 = iVar9 + 8;
    uVar7 = uVar7 | uVar2;
  } while (iVar11 != iVar9);
  if ((uVar7 & 1) == 0) {
    return;
  }
  iVar9 = (**(code **)(*param_3 + 0x54))(param_3);
  uVar16 = *(undefined4 *)(iVar9 + 0x2c);
  fVar3 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x2c));
  iVar9 = *(int *)(param_1 + 0xc);
  local_b8 = 0xffffffff;
  if (iVar9 != *(int *)(param_1 + 0x10)) {
    iVar11 = *(int *)(param_1 + 0x10) - iVar9;
    uVar2 = 0;
    uVar7 = 0xffffffff;
    do {
      iVar4 = (**(code **)(**(int **)(iVar9 + 4 + uVar2 * 8) + 0x2c))();
      uVar13 = uVar7;
      uVar12 = local_b8;
      if ((iVar4 != 0) && (uVar13 = uVar2, uVar12 = uVar2, uVar7 != 0xffffffff)) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/SideBySideLayout.cpp",
                     "%s:%d: Invariant failure (%s).There should only be one ILayoutable that is resizing, both indeces %d and %d seem to be resizing. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Desktop/SideBySideLayout.cpp",0x49,
                     "sizeChangeIndex == -1",uVar7,uVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_b8 = uVar12;
      iVar11 = iVar11 + -8;
      uVar2 = uVar2 + 1;
      uVar7 = uVar13;
    } while (iVar11 != 0);
    if (uVar13 != 0xffffffff) {
      local_6c = &local_b8;
      FUN_001c6cb4(local_b4,param_1 + 0x18,local_6c,&DAT_000e38dd,&local_6c,&local_74);
      iVar9 = *(int *)(param_1 + 0xc);
      iVar11 = *(int *)(local_b4[0] + 0xc);
      goto LAB_0030b1e2;
    }
  }
  iVar9 = *(int *)(param_1 + 0xc);
  iVar11 = 0;
  uVar13 = (uint)(*(int *)(param_1 + 0x10) - iVar9 >> 3) >> 1;
LAB_0030b1e2:
  fVar14 = (float)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
  uVar10 = *(undefined4 *)(iVar9 + uVar13 * 8);
  piVar8 = *(int **)(iVar9 + uVar13 * 8 + 4);
  local_6c = &local_74;
  iVar9 = param_1 + 0x18;
  fVar3 = fVar3 * fVar14;
  local_74 = uVar13;
  FUN_001c6cb4(local_b4,iVar9,local_6c,&DAT_000e38dd,&local_6c,auStack_70);
  *(int *)(local_b4[0] + 0xc) = iVar11;
  fVar14 = (float)FUN_00266694(*(undefined4 *)(param_1 + 0x2c));
  fVar15 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  sincosf(fVar14 * fVar15,(float *)(fVar14 * fVar15),&local_bc);
  uVar16 = 0;
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88 = 0;
  local_a8 = 0;
  uStack_a0 = 0x3f800000;
  local_78 = 0x3f800000;
  local_94 = -local_bc;
  local_90 = 0;
  local_98 = 0;
  local_b4[1] = 0;
  local_8c = local_c0;
  local_ac = local_bc;
  local_b4[0] = local_c0;
  uStack_84 = uVar17;
  uStack_80 = uVar18;
  uStack_7c = uVar19;
  FUN_003ccb98(uVar10,local_b4);
  uVar7 = (**(code **)(*piVar8 + 0x20))(piVar8);
  fVar14 = (float)VectorUnsignedToFloat(uVar7 >> 1,(byte)(in_fpscr >> 0x16) & 3);
  if (0 < (int)uVar13) {
    iVar4 = uVar13 * 8 + -4;
    fVar15 = fVar3 + fVar14;
    uVar7 = uVar13;
    do {
      uVar12 = uVar7 - 1;
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar12 * 8);
      uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + iVar4) + 0x20))();
      local_6c = &local_74;
      local_74 = uVar12;
      FUN_001c6cb4(local_b4,iVar9,local_6c,&DAT_000e38dd,&local_6c,auStack_70);
      iVar5 = (int)fVar15 + iVar11 + (uVar2 >> 1);
      *(int *)(local_b4[0] + 0xc) = iVar5;
      fVar20 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)FUN_00266694(*(undefined4 *)(param_1 + 0x2c));
      sincosf(fVar6 * fVar20,(float *)(fVar6 * fVar20),&local_c4);
      local_a8 = 0;
      uStack_a0 = 0x3f800000;
      local_b4[1] = 0;
      local_94 = -local_c4;
      local_90 = 0;
      local_98 = 0;
      local_78 = 0x3f800000;
      local_ac = local_c4;
      local_b4[0] = local_c8;
      local_8c = local_c8;
      local_88 = uVar16;
      uStack_84 = uVar17;
      uStack_80 = uVar18;
      uStack_7c = uVar19;
      FUN_003ccb98(uVar10,local_b4);
      fVar15 = (float)VectorSignedToFloat((int)fVar15,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar4 + -8;
      fVar6 = (float)VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = fVar3 + fVar6 + fVar15;
      bVar1 = 1 < (int)uVar7;
      uVar7 = uVar12;
    } while (bVar1);
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (uVar13 + 1 < (uint)(*(int *)(param_1 + 0x10) - iVar4 >> 3)) {
    fVar14 = -(fVar3 + fVar14);
    uVar16 = 0;
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      iVar4 = iVar4 + uVar13 * 8;
      uVar10 = *(undefined4 *)(iVar4 + 8);
      uVar7 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x20))();
      local_6c = &local_74;
      local_74 = uVar13 + 1;
      FUN_001c6cb4(local_b4,iVar9,local_6c,&DAT_000e38dd,&local_6c,auStack_70);
      iVar4 = ((int)fVar14 + iVar11) - (uVar7 >> 1);
      *(int *)(local_b4[0] + 0xc) = iVar4;
      fVar6 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)FUN_00266694(*(undefined4 *)(param_1 + 0x2c));
      sincosf(fVar15 * fVar6,(float *)(fVar15 * fVar6),&local_cc);
      local_a8 = 0;
      uStack_a0 = 0x3f800000;
      local_b4[1] = 0;
      local_94 = -local_cc;
      local_90 = 0;
      local_98 = 0;
      local_78 = 0x3f800000;
      local_ac = local_cc;
      local_b4[0] = local_d0;
      local_8c = local_d0;
      local_88 = uVar16;
      uStack_84 = uVar17;
      uStack_80 = uVar18;
      uStack_7c = uVar19;
      FUN_003ccb98(uVar10,local_b4);
      iVar4 = *(int *)(param_1 + 0xc);
      fVar14 = (float)VectorSignedToFloat((int)fVar14,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = uVar13 + 2;
      fVar15 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = fVar14 - (fVar3 + fVar15);
      uVar13 = uVar13 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x10) - iVar4 >> 3));
  }
  return;
}


