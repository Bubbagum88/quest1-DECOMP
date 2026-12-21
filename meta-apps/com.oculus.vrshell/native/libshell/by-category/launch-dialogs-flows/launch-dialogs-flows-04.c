// launch-dialogs-flows part 4 of 5. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001ae0c8  ShellOverlayApp::UpdateInput  [checklist]
//   001aee20  ShellOverlayApp__FUN_001aee20  [neighbor]
//   001aeeb8  ShellOverlayApp::Frame_RenderInput  [tag]
//   001af034  ShellOverlayApp::DispatchTextMessage  [checklist]
//   001af5d0  ShellOverlayApp__FUN_001af5d0  [neighbor]
//   001af784  ShellOverlayApp__FUN_001af784  [neighbor]
//   001af9ac  ShellOverlayApp::RouteBroadcastIntent  [checklist]
//   001afbc8  ShellOverlayApp__FUN_001afbc8  [source]
//   001aff6c  ShellOverlayApp__FUN_001aff6c  [source]
//   002e8418  ShellOverlayApp::HandleBroadcastIntent  [checklist]
//   002e8638  ShellOverlayApp::SetPendingLaunchFromIntent  [checklist]
//   00378b60  ShellOverlayApp::ConstructControllers  [checklist]
//   0037971c  ShellOverlayApp::NeedsFocusCycle  [checklist]
//   001b1158  ShellOverlayMain__FUN_001b1158  [source]
//   001b1534  ShellOverlayMain__FUN_001b1534  [neighbor]
//   001b1688  ShellOverlayMain__FUN_001b1688  [neighbor]
//   001b16a0  ShellOverlayMain__FUN_001b16a0  [source]
//   002ea50c  ShellState__FUN_002ea50c  [source]
//   002174a0  ShellTransitionState__FUN_002174a0  [source]
//   00388fdc  SystemUXRoute__FUN_00388fdc  [source]
//   002ab89c  SystemuxUriRouter::Route  [checklist]
//   002a7e00  UriUtils::ParseUri  [tag]
//   0048280c  UriUtils__FUN_0048280c  [source]

// ==== 001ae0c8  FUN_001ae0c8  size=2386

void FUN_001ae0c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int *param_7,int param_8,char *param_9,int *param_10)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 extraout_r1;
  undefined **ppuVar7;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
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
  undefined8 uVar22;
  undefined **local_87c;
  float local_878;
  float local_874;
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  undefined8 local_860;
  undefined8 uStack_858;
  int *local_84c;
  int *local_848;
  float local_840;
  float local_83c;
  float local_838;
  float local_834;
  float local_830;
  float local_82c;
  float local_828;
  byte local_7cc;
  undefined4 local_7c4;
  int local_790;
  int local_78c;
  int local_718;
  int local_714;
  undefined1 auStack_690 [8];
  byte local_688;
  undefined4 local_680;
  byte local_61c;
  undefined4 local_614;
  int local_5e0;
  int local_5dc;
  int local_568;
  int local_564;
  undefined1 local_4e0;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 uStack_4c8;
  undefined4 local_4c4;
  undefined1 auStack_4c0 [204];
  undefined1 auStack_3f4 [204];
  undefined1 auStack_328 [344];
  undefined1 auStack_1d0 [348];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [64];
  
  FUN_0053d4e8(auStack_64,"ShellOverlayApp::Frame_UpdateInput");
  FUN_003cabac(*(undefined4 *)(param_1 + 0x4c));
  FUN_001c43ac(*(undefined4 *)(param_1 + 0x104),param_1 + 0x1c);
  uVar1 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
  FUN_002d79f0(auStack_74,uVar1);
  iVar2 = FUN_00381e94(*(undefined4 *)(param_1 + 0x70));
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
    uVar3 = uVar3 ^ 1;
  }
  FUN_001def36(*(undefined4 *)(param_1 + 0xc),uVar3);
  uVar9 = *(undefined4 *)(param_1 + 0xf4);
  uVar4 = FUN_002d764e(uVar1);
  FUN_001e63a0(uVar9,uVar4);
  iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  piVar10 = DAT_006872d0;
  if (iVar2 == 0) {
    FUN_001f4cec(*(undefined4 *)(param_1 + 0xec),param_6,uVar3);
    piVar10 = (int *)0x0;
  }
  else {
    if (DAT_006872d0 == (int *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "%s:%d: Invariant failure (%s).shellSceneSystem is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x695,
                   "shellSceneSystem != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_001f9ed8(DAT_006872d0,param_6);
    if (DAT_006872c4 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "%s:%d: Invariant failure (%s).inputSystem is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x698,
                   "inputSystem != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0021fe9c();
    iVar2 = *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "%s:%d: Invariant failure (%s).isdkDragDropController is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x69a,
                   "isdkDragDropController != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = (**(code **)(*param_10 + 0x74))();
    FUN_002100b4(iVar2,param_6,uVar4);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x80);
  FUN_001a832c(*(undefined4 *)(param_1 + 0xa8));
  uVar4 = FUN_003cccfc();
  FUN_003f05d4(&local_840,*(undefined4 *)(param_1 + 0xa8));
  uVar9 = FUN_002d764e(uVar1);
  iVar2 = FUN_002d7c54(uVar1);
  FUN_001cc918(uVar8,uVar4,&local_840,uVar9,iVar2 == 1,auStack_74,*(undefined8 *)(param_1 + 0x2c8),0
               ,*(undefined4 *)(param_1 + 0x650));
  uVar22 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if ((int)uVar22 == 0) {
    FUN_0022be10(*(undefined4 *)(param_1 + 0xfc),(int)((ulonglong)uVar22 >> 0x20),param_3,param_4);
    piVar10 = *(int **)(param_1 + 0xf4);
    if (piVar10 != (int *)0x0) {
      piVar10 = piVar10 + 1;
    }
  }
  else if (piVar10 != (int *)0x0) {
    piVar10 = piVar10 + 8;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x80);
  uVar4 = (**(code **)(*piVar10 + 8))(piVar10);
  uVar9 = (**(code **)(*piVar10 + 0xc))(piVar10);
  FUN_001cc444(uVar8,uVar4,uVar9);
  FUN_001cd5f8(auStack_1d0,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd6d8(auStack_328,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd7b8(auStack_3f4,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd854(auStack_4c0,*(undefined4 *)(param_1 + 0x80));
  uVar4 = FUN_001cd2a8(*(undefined4 *)(param_1 + 0x80));
  FUN_002d75fa(uVar1,uVar4);
  piVar5 = (int *)(**(code **)(*piVar10 + 0x10))(piVar10);
  memcpy(param_7,piVar5,0x50);
  if (piVar5 != param_7) {
    FUN_001a44b2(param_7 + 0x14,piVar5[0x14],piVar5[0x15]);
  }
  memcpy(param_7 + 0x17,piVar5 + 0x17,0x75);
  local_4c4 = 0;
  local_4cc = 0;
  uStack_4c8 = 0;
  local_4d0 = 0;
  local_4d8 = 0;
  uStack_4d4 = 0;
  FUN_003f05e0(*(undefined4 *)(param_1 + 0xa8),&local_4cc,&local_4d8);
  if ((*param_7 == 3) && (iVar2 = FUN_001cf134(*(undefined4 *)(param_1 + 0x80)), iVar2 == 0)) {
    FUN_001c3e80(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0xc0),&local_4cc,
                 &local_4d8);
    FUN_001cf13a(*(undefined4 *)(param_1 + 0x80),1);
  }
  iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if (iVar2 == 0) {
    uVar9 = *(undefined4 *)(param_1 + 0xd8);
    uVar1 = (**(code **)(*piVar10 + 0x14))(piVar10);
    uVar4 = (**(code **)(*param_10 + 0x74))();
    FUN_0020bd64(uVar9,uVar1,param_7,auStack_1d0,auStack_328,auStack_3f4,auStack_4c0,&local_4cc,
                 &local_4d8,param_6,uVar4);
    iVar2 = FUN_0020db2c(*(undefined4 *)(param_1 + 0xd8));
    if (iVar2 == 0) {
      uVar3 = FUN_0020f708(*(undefined4 *)(param_1 + 0xe0));
      *param_9 = (char)uVar3;
    }
    else {
      uVar3 = 1;
      *param_9 = '\x01';
    }
    if (param_5 != 0) {
      uVar22 = (**(code **)(*piVar10 + 0x14))(piVar10);
      FUN_001af784(&local_860,(int)((ulonglong)uVar22 >> 0x20),param_6);
      FUN_001e63d6(&local_840,(int)uVar22,uVar3 ^ 1,&local_860);
      FUN_001a4330(param_8,&local_840);
      FUN_001a4330(param_8 + 0x1b0,auStack_690);
      *(undefined1 *)(param_8 + 0x360) = local_4e0;
      if (local_568 != 0) {
        local_564 = local_568;
        __wrap__ZdlPv();
      }
      iVar11 = local_5e0;
      iVar2 = local_5dc;
      if (local_5e0 != 0) {
        for (; iVar2 != iVar11; iVar2 = iVar2 + -0x84) {
          if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
          }
          if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
          }
        }
        local_5dc = iVar11;
        __wrap__ZdlPv(local_5e0);
      }
      if ((local_61c & 1) != 0) {
        __wrap__ZdlPv(local_614);
      }
      if ((local_688 & 1) != 0) {
        __wrap__ZdlPv(local_680);
      }
      if (local_718 != 0) {
        local_714 = local_718;
        __wrap__ZdlPv();
      }
      iVar11 = local_790;
      iVar2 = local_78c;
      if (local_790 != 0) {
        for (; iVar2 != iVar11; iVar2 = iVar2 + -0x84) {
          if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
          }
          if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
          }
        }
        local_78c = iVar11;
        __wrap__ZdlPv(local_790);
      }
      if ((local_7cc & 1) != 0) {
        __wrap__ZdlPv(local_7c4);
      }
      if (((uint)local_838 & 1) != 0) {
        __wrap__ZdlPv(local_830);
      }
      if ((int)local_860 != 0) {
        local_860 = CONCAT44((int)local_860,(int)local_860);
        __wrap__ZdlPv();
      }
    }
  }
  else if (param_5 != 0) {
    uVar1 = (**(code **)(*piVar10 + 0x14))(piVar10);
    FUN_001a2930(param_8,uVar1);
  }
  iVar2 = FUN_0038225a(*(undefined4 *)(param_1 + 0x70));
  if (iVar2 == 1) {
    iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",1,0,iVar2 + 0x18,&DAT_000d35e0,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",2,0,iVar2 + 0x30,&DAT_000d3600,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      iVar11 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7ab0("ShakaInput","ShakaInput",3,0,iVar2 + 0x18,iVar11 + 0x24,&DAT_000d35d0,0x3ca3d70a
                  );
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",4,0,iVar2 + 0x1c8,&DAT_000d35e0,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",5,0,iVar2 + 0x1e0,&DAT_000d3600,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      iVar11 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7ab0("ShakaInput","ShakaInput",6,0,iVar2 + 0x1c8,iVar11 + 0x1d4,&DAT_000d3620,
                   0x3ca3d70a);
    }
    else {
      func_0x001a68bc(&local_84c,*(int *)(param_1 + 0x2c) + 0x70);
      piVar10 = local_848;
      if (local_84c != local_848) {
        piVar5 = local_84c;
        do {
          iVar11 = *piVar5;
          iVar2 = *(int *)(iVar11 + 8);
          if (*(char *)(iVar2 + 0x70) != '\0') {
            FUN_002569c0(iVar2);
          }
          FUN_0021bd3a(&local_840,iVar2 + 0xf4);
          fVar16 = local_840 * 0.0;
          fVar18 = local_834 * 0.0;
          fVar20 = local_83c * 0.0;
          fVar15 = local_838 * 0.0;
          fVar12 = fVar18 + fVar16;
          fVar17 = (fVar18 - fVar16) - fVar20;
          fVar14 = (fVar12 - local_83c * 100.0) - fVar15;
          fVar13 = fVar17 + local_838 * 100.0;
          fVar17 = fVar17 - fVar15;
          fVar19 = (fVar12 + fVar20) - fVar15;
          fVar21 = fVar15 + fVar20 + (fVar18 - fVar16);
          fVar18 = fVar15 + fVar20 + fVar18 + local_840 * 100.0;
          fVar12 = fVar15 + (fVar12 - fVar20);
          fVar15 = fVar15 + ((fVar16 - local_834 * 100.0) - fVar20);
          puVar6 = &DAT_000d35d0;
          if (*(char *)(iVar11 + 0x17) == '\0') {
            puVar6 = &DAT_000d35e0;
          }
          local_860 = *puVar6;
          uStack_858 = puVar6[1];
          local_864 = local_828 +
                      local_834 * fVar12 +
                      local_840 * fVar21 + (-(local_83c * fVar19) - local_838 * fVar17);
          local_86c = local_830 +
                      local_83c * fVar12 +
                      ((local_834 * fVar19 - local_840 * fVar17) - local_838 * fVar21);
          local_878 = local_830 +
                      local_83c * fVar15 +
                      ((local_834 * fVar14 - local_840 * fVar13) - local_838 * fVar18);
          local_868 = local_82c +
                      ((local_834 * fVar21 + (local_838 * fVar19 - local_83c * fVar17)) -
                      local_840 * fVar12);
          local_870 = local_828 +
                      local_834 * fVar15 +
                      local_840 * fVar18 + (-(local_83c * fVar14) - local_838 * fVar13);
          local_874 = local_82c +
                      ((local_834 * fVar18 + (local_838 * fVar14 - local_83c * fVar13)) -
                      local_840 * fVar15);
          FUN_001c7ab0("ShakaInput",extraout_r1,*(undefined4 *)(*(int *)(iVar11 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar11 + 8) + 0x2c),&local_86c,&local_878,&local_860
                      );
          piVar5 = piVar5 + 1;
        } while (piVar10 != piVar5);
      }
      if (local_84c != (int *)0x0) {
        local_848 = local_84c;
        __wrap__ZdlPv(local_84c);
      }
      FUN_001a6af6(&local_84c,*(int *)(param_1 + 0x2c) + 0x70);
      piVar10 = local_848;
      if (local_84c != local_848) {
        local_87c = &PTR_DAT_005908fc;
        piVar5 = local_84c;
        do {
          iVar11 = *piVar5;
          iVar2 = *(int *)(iVar11 + 8);
          if (*(char *)(iVar2 + 0x70) != '\0') {
            FUN_002569c0(iVar2);
          }
          FUN_0021bd3a(&local_840,iVar2 + 0xf4);
          uVar4 = *(undefined4 *)(iVar11 + 8);
          uVar1 = FUN_0021efd4();
          uVar22 = FUN_00255c76(uVar4,uVar1,0);
          puVar6 = &DAT_000d35e0;
          ppuVar7 = (undefined **)((ulonglong)uVar22 >> 0x20);
          if (((int)uVar22 != 0) && (ppuVar7 = local_87c, *(int *)((int)uVar22 + 0x18) == 0)) {
            puVar6 = &DAT_000d35d0;
          }
          fVar16 = local_83c * 0.0;
          local_860 = *puVar6;
          uStack_858 = puVar6[1];
          fVar17 = local_834 * 0.0 - local_840 * 0.0;
          fVar14 = local_834 * 0.0 + local_840 * 0.0;
          fVar15 = local_838 * 0.0;
          fVar12 = (fVar17 - fVar16) - fVar15;
          fVar13 = (fVar14 + fVar16) - fVar15;
          fVar17 = fVar15 + fVar16 + fVar17;
          fVar15 = fVar15 + (fVar14 - fVar16);
          local_864 = local_828 +
                      local_834 * fVar15 +
                      local_840 * fVar17 + (-(local_83c * fVar13) - local_838 * fVar12);
          local_868 = local_82c +
                      ((local_834 * fVar17 + (local_838 * fVar13 - local_83c * fVar12)) -
                      local_840 * fVar15);
          local_86c = local_830 +
                      local_83c * fVar15 +
                      ((local_834 * fVar13 - local_840 * fVar12) - local_838 * fVar17);
          FUN_001c7640("ShakaInput",ppuVar7,*(undefined4 *)(*(int *)(iVar11 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar11 + 8) + 0x2c),&local_86c,&local_860,0x3d4ccccd
                      );
          piVar5 = piVar5 + 1;
        } while (piVar10 != piVar5);
      }
      if (local_84c != (int *)0x0) {
        local_848 = local_84c;
        __wrap__ZdlPv(local_84c);
      }
    }
  }
  FUN_0022ddcc(*(undefined4 *)(param_1 + 0xfc),*param_9 == '\0');
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
  uVar22 = FUN_002f20de();
  uVar1 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 != 0) {
    FUN_0032cfb0();
    uVar1 = extraout_r1_00;
  }
  FUN_001af784(&local_860,uVar1,param_6);
  FUN_00213aec(&local_840,&local_860);
  if ((int)local_860 != 0) {
    local_860 = CONCAT44((int)local_860,(int)local_860);
    __wrap__ZdlPv();
  }
                    /* WARNING: Could not recover jumptable at 0x001ae9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_001ae9f4 + (uint)(byte)(&DAT_001ae9f4)[*param_7] * 2))();
  return;
}


// ==== 001aee20  FUN_001aee20  size=108

void FUN_001aee20(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  int local_18;
  
  uVar1 = *(undefined4 *)(param_2 + 0x94);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0025e054(uVar1);
  iVar2 = FUN_0029fa6e();
  if (iVar2 != 0) {
    local_1c = iVar2;
    FUN_001a2f7c(param_1,&local_1c);
  }
  FUN_0029fa6e(*(undefined4 *)(param_2 + 0x94));
  iVar2 = FUN_002f20de();
  if (iVar2 != 0) {
    local_1c = iVar2;
    FUN_001a2f7c(param_1,&local_1c);
  }
  uVar1 = FUN_00208e2c(*(undefined4 *)(param_2 + 0x94));
  FUN_002b72e4(&local_1c,uVar1);
  FUN_001a3028(param_1,param_1[1],local_1c,local_18);
  if (local_1c != 0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001aeeb8  FUN_001aeeb8  size=336

void FUN_001aeeb8(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  int local_c8;
  int local_c4;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,"ShellOverlayApp::Frame_RenderInput");
  uVar1 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
  uVar2 = FUN_003797b6(*(undefined4 *)(param_1 + 0x94));
  iVar8 = *(int *)(param_3 + 0xd8);
  uVar4 = 0;
  bVar9 = *(char *)(param_3 + 0x360) != '\0';
  if (*param_2 != 0 && (uVar2 != 0 || bVar9)) {
    uVar4 = FUN_002d65b4(uVar1);
    uVar4 = uVar4 ^ 1;
  }
  uVar3 = FUN_002d764e(uVar1);
  uVar7 = *(undefined4 *)(param_1 + 0x78);
  uVar5 = *(undefined4 *)(param_1 + 0x80);
  uVar6 = *(undefined4 *)(param_1 + 0xa8);
  FUN_003c9f74(&local_c8,param_4,2);
  FUN_001cd9c0(uVar5,uVar6,param_3,uVar7,0,uVar3,iVar8 != 0 && bVar9,uVar4,uVar2 ^ 1,&local_c8,0,0);
  if (local_c8 != 0) {
    local_c4 = local_c8;
    __wrap__ZdlPv();
  }
  iVar8 = FUN_002d65b4(uVar1);
  if (iVar8 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x80);
    FUN_003efd78(&local_68,*(undefined4 *)(param_1 + 0xa8));
    uVar1 = *(undefined4 *)(param_1 + 0x78);
    FUN_003f05d4(&local_c8,*(undefined4 *)(param_1 + 0xa8));
    FUN_001ce7a8(uVar3,local_68,local_64,local_60,local_5c,local_58,uStack_54,local_50,uStack_4c,
                 uStack_48,uStack_44,local_40,uStack_3c,uStack_38,local_34,uStack_30,uStack_2c,
                 param_3,uVar2 ^ 1,uVar1,0,&local_c8);
  }
  FUN_0053d514(auStack_28);
  return;
}


// ==== 001af034  FUN_001af034  size=1318

void FUN_001af034(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  void *pvVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 local_40;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    pvVar6 = (void *)((int)&local_3c + 1);
    if (sVar1 != 0) goto LAB_001af07a;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af07a:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"broadcastIntent ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"broadcastIntent %p",&local_1c);
    FUN_0053d338(&local_3c,local_1c);
    pvVar6 = local_34;
    if ((local_3c & 1) == 0) {
      pvVar6 = (void *)((int)&local_3c + 1);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "%p msg: broadcastIntent:\n%s",param_1,pvVar6);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    FUN_001af9ac(param_1,local_1c);
    if (local_1c == (undefined4 *)0x0) {
      return;
    }
    pbVar8 = (byte *)*local_1c;
    if (pbVar8 != (byte *)0x0) {
      pbVar3 = (byte *)local_1c[1];
      pbVar5 = pbVar8;
      if (pbVar3 != pbVar8) {
        do {
          pbVar5 = pbVar3 + -0xc;
          if ((*pbVar5 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
          pbVar3 = pbVar5;
        } while (pbVar8 != pbVar5);
        pbVar5 = (byte *)*local_1c;
      }
      local_1c[1] = pbVar8;
      __wrap__ZdlPv(pbVar5);
    }
    __wrap__ZdlPv(local_1c);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af156;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af156:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"overlayCommand ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"overlayCommand %p",&local_1c);
    FUN_0053d338(&local_3c,local_1c);
    pvVar6 = local_34;
    if ((local_3c & 1) == 0) {
      pvVar6 = (void *)((int)&local_3c + 1);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "%p msg: overlayCommand:\n%s",param_1,pvVar6);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    FUN_0053d2a4(&local_3c,"command",local_1c);
    FUN_001afbc8(param_1,&local_3c,local_1c);
    if (local_1c != (undefined4 *)0x0) {
      pbVar8 = (byte *)*local_1c;
      if (pbVar8 != (byte *)0x0) {
        pbVar3 = (byte *)local_1c[1];
        pbVar5 = pbVar8;
        if (pbVar3 != pbVar8) {
          do {
            pbVar5 = pbVar3 + -0xc;
            if ((*pbVar5 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
            }
            pbVar3 = pbVar5;
          } while (pbVar8 != pbVar5);
          pbVar5 = (byte *)*local_1c;
        }
        local_1c[1] = pbVar8;
        __wrap__ZdlPv(pbVar5);
      }
      __wrap__ZdlPv(local_1c);
    }
    goto LAB_001af38e;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af244;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af244:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"widgetRefresh ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    local_24 = 0;
    sscanf(param_2,"widgetRefresh %i %i %i %f %f %f %f %i %p",&local_1c,&local_3c,&local_38,
           &local_34,auStack_30,auStack_2c,auStack_28,&local_40,&local_20);
    local_24 = local_40;
    uVar4 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
    FUN_00339ccc(uVar4,local_1c,&local_3c,local_20);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af314;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af314:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"widgetDestroy ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"widgetDestroy %i",&local_3c);
    uVar4 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
    FUN_00339f18(uVar4,local_3c);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af3c0;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af3c0:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,&DAT_000bbbf8);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 == 0) {
    sVar1 = strlen(param_2);
    if (0xffffffef < sVar1) goto LAB_001af57a;
    if (sVar1 < 0xb) {
      pvVar6 = (void *)((int)&local_3c + 1);
      local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
      if (sVar1 != 0) goto LAB_001af498;
    }
    else {
      uVar7 = sVar1 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar7);
      local_3c = uVar7 + 1;
      local_38 = sVar1;
      local_34 = pvVar6;
LAB_001af498:
      memcpy(pvVar6,param_2,sVar1);
    }
    *(undefined1 *)((int)pvVar6 + sVar1) = 0;
    iVar2 = FUN_004c4c2a(&local_3c,"onServiceDisconnected ");
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if (iVar2 != 0) {
      sscanf(param_2,"onServiceDisconnected %d",&local_3c);
      uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
      FUN_002ef6b0(uVar4,local_3c);
      return;
    }
    sVar1 = strlen(param_2);
    if (0xffffffef < sVar1) {
LAB_001af57a:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0xb) {
      pvVar6 = (void *)((int)&local_3c + 1);
      local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
      if (sVar1 == 0) goto LAB_001af524;
    }
    else {
      uVar7 = sVar1 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar7);
      local_3c = uVar7 + 1;
      local_38 = sVar1;
      local_34 = pvVar6;
    }
    memcpy(pvVar6,param_2,sVar1);
LAB_001af524:
    *(undefined1 *)((int)pvVar6 + sVar1) = 0;
    iVar2 = FUN_004c4c2a(&local_3c,"loadingViewIconResponse ");
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if (iVar2 == 0) {
      return;
    }
    sscanf(param_2,"loadingViewIconResponse %i %i %i %p",&local_3c,&local_1c,&local_20,&local_40);
    uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
    FUN_002f2c82(uVar4,local_3c,local_1c,local_20,local_40);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af468;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af468:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  FUN_001aff6c(param_1,&local_3c);
LAB_001af38e:
  if ((local_3c & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_34);
  return;
}


// ==== 001af5d0  FUN_001af5d0  size=390

void FUN_001af5d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  
  iVar1 = FUN_002f20ec(param_2);
  FUN_002f25a0(param_2);
  iVar2 = FUN_0025e054();
  FUN_00208e2c(param_3);
  iVar3 = FUN_00230048();
  FUN_002ffdd8(param_3);
  iVar4 = FUN_001e8f1c();
  FUN_002eb438(param_3);
  iVar5 = FUN_001e8f20();
  FUN_0025e054(param_3);
  iVar6 = FUN_0029fa6e();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar7 = (int *)__wrap__Znwj(0x18);
  piVar11 = piVar7 + 6;
  piVar7[3] = iVar4;
  piVar7[5] = iVar6;
  piVar7[4] = iVar5;
  piVar7[2] = iVar3;
  piVar7[1] = iVar2;
  *piVar7 = iVar1;
  *param_1 = piVar7;
  param_1[1] = piVar11;
  param_1[2] = piVar11;
  piVar9 = piVar7;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_0032dd98(local_30,iVar1);
      uVar8 = local_2c;
      if ((local_30[0] & 1) == 0) {
        uVar8 = (uint)(local_30[0] >> 1);
      }
      if (uVar8 == 9) {
        iVar1 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_30,0,(char *)0xffffffff,0xa54c0);
        bVar12 = iVar1 != 0;
      }
      else {
        bVar12 = true;
      }
      if ((local_30[0] & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      iVar3 = iVar2;
      if (bVar12) break;
      if (iVar2 == 0x14) {
        return;
      }
      iVar3 = iVar2 + 4;
      iVar1 = *(int *)((int)piVar7 + iVar2 + 4);
      iVar2 = iVar3;
    } while (iVar1 != 0);
    piVar9 = (int *)(iVar3 + (int)piVar7);
  }
  if ((piVar9 != piVar11) && (piVar9 + 1 != piVar11)) {
    piVar11 = piVar9;
    piVar10 = piVar9;
    do {
      piVar9 = piVar11;
      if (piVar10[1] != 0) {
        FUN_0032dd98(local_30);
        uVar8 = local_2c;
        if ((local_30[0] & 1) == 0) {
          uVar8 = (uint)(local_30[0] >> 1);
        }
        if (uVar8 == 9) {
          iVar1 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)local_30,0,(char *)0xffffffff,0xa54c0);
          bVar12 = iVar1 != 0;
        }
        else {
          bVar12 = true;
        }
        if ((local_30[0] & 1) != 0) {
          __wrap__ZdlPv();
        }
        if (!bVar12) {
          piVar9 = piVar11 + 1;
          *piVar11 = piVar10[1];
        }
      }
      piVar10 = piVar10 + 1;
      piVar11 = piVar9;
    } while (piVar7 + 5 != piVar10);
    piVar11 = (int *)param_1[1];
  }
  if (piVar9 != piVar11) {
    param_1[1] = piVar9;
  }
  return;
}


// ==== 001af784  FUN_001af784  size=514

void FUN_001af784(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  void *__dest;
  char *pcVar7;
  char *extraout_r1;
  char *extraout_r1_00;
  undefined4 *puVar8;
  int *unaff_r4;
  undefined4 *puVar9;
  char *pcVar10;
  size_t __n;
  void *__src;
  char *pcVar11;
  
  pcVar10 = *(char **)(param_3 + 0x10);
  pcVar7 = (char *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (pcVar10 != (char *)0x0) {
    uVar2 = (int)pcVar10 - ((uint)pcVar10 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    pcVar7 = (char *)0x1010101;
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      pcVar7 = pcVar10 + -1;
      pcVar11 = (char *)((uint)pcVar7 & 0xf4d78ecd);
    }
    else {
      pcVar11 = (char *)0xf4d78ecd;
      if (pcVar10 < (char *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,pcVar10);
        pcVar7 = extraout_r1;
        pcVar11 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_3 + 0xc) + (int)pcVar11 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        pcVar7 = (char *)0xef5e1f7b;
        do {
          if (unaff_r4[1] == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001af8c2;
          }
          else if ((char *)(unaff_r4[1] & (uint)(pcVar10 + -1)) != pcVar11) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          pcVar5 = (char *)unaff_r4[1];
          pcVar7 = (char *)0xf4d78ecd;
          if (pcVar5 == (char *)0xf4d78ecd) {
            pcVar7 = "IPanelApp";
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001af8c2;
          }
          else {
            if (pcVar10 <= pcVar5) {
              FUN_0057a3fc(pcVar5,pcVar10);
              pcVar5 = extraout_r1_00;
              pcVar7 = extraout_r1_00;
            }
            if (pcVar5 != pcVar11) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_3,pcVar7);
  puVar9 = (undefined4 *)*puVar4;
  puVar4 = (undefined4 *)puVar4[1];
  if (puVar9 == puVar4) {
    return;
  }
LAB_001af8de:
  do {
    piVar3 = (int *)*puVar9;
    iVar6 = (**(code **)(*piVar3 + 0x48))(piVar3);
    if (iVar6 == 1) {
      puVar8 = (undefined4 *)param_1[1];
      if (puVar8 < (undefined4 *)param_1[2]) {
        *puVar8 = piVar3;
        param_1[1] = puVar8 + 1;
      }
      else {
        __src = (void *)*param_1;
        __n = (int)puVar8 - (int)__src;
        uVar2 = ((int)__n >> 2) + 1;
        if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar6 = (int)param_1[2] - (int)__src;
        uVar1 = iVar6 >> 1;
        if (uVar2 <= uVar1) {
          uVar2 = uVar1;
        }
        if (0x1ffffffe < (uint)(iVar6 >> 2)) {
          uVar2 = 0x3fffffff;
        }
        if (uVar2 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar2 << 2);
        }
        puVar8 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
        *puVar8 = piVar3;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*param_1;
        }
        *param_1 = __dest;
        param_1[1] = puVar8 + 1;
        param_1[2] = (void *)((int)__dest + uVar2 * 4);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
    }
    puVar9 = puVar9 + 2;
  } while (puVar4 != puVar9);
  return;
LAB_001af8c2:
  puVar9 = (undefined4 *)unaff_r4[3];
  puVar4 = (undefined4 *)unaff_r4[4];
  if (puVar9 == puVar4) {
    return;
  }
  goto LAB_001af8de;
}


// ==== 001af9ac  FUN_001af9ac  size=434

void FUN_001af9ac(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_94 [92];
  byte local_38;
  undefined1 auStack_37 [7];
  undefined1 *local_30;
  byte local_2c;
  undefined1 auStack_2b [7];
  undefined1 *local_24;
  
  FUN_0053d2a4(&local_2c,"intent_action",param_2);
  uVar1 = FUN_00210ff8(&local_2c);
  puVar6 = local_24;
  if ((local_2c & 1) == 0) {
    puVar6 = auStack_2b;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "ProcessMessage_Broadcast: %s",puVar6);
  if (uVar1 < 0x16) {
    if ((1 << (uVar1 & 0xff) & 0x201180U) != 0) {
      FUN_0053d2a4(&local_38,"intent_data",param_2);
      puVar6 = local_30;
      if ((local_38 & 1) == 0) {
        puVar6 = auStack_37;
      }
      puVar7 = local_24;
      if ((local_2c & 1) == 0) {
        puVar7 = auStack_2b;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Handling Pending Launch from Intent - target=%s, launchingComponent=%s",puVar6,
                   puVar7);
      uVar2 = FUN_003797aa(*(undefined4 *)(param_1 + 0x94));
      iVar3 = FUN_002e7a68(uVar2,&local_38,&local_2c);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Guardian Parse result:  %i",iVar3);
      if (iVar3 == 0) {
        uVar2 = FUN_003797a4(*(undefined4 *)(param_1 + 0x94));
        iVar3 = FUN_002e9218(uVar2,&local_38,&local_2c,param_2);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "KeyboardFlow Parse result:  %i",iVar3);
        if (iVar3 == 0) {
          uVar8 = *(undefined4 *)(param_1 + 0x94);
          uVar2 = *(undefined4 *)(param_1 + 0xac);
          FUN_002663b6(auStack_94);
          FUN_002e8638(uVar8,param_2,&local_2c,uVar2,auStack_94,1);
          FUN_00265de8(auStack_94);
          piVar4 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
          (**(code **)(*piVar4 + 0x6c))();
          FUN_0026e8c4(*(undefined4 *)(param_1 + 0x94));
          iVar3 = FUN_002e7f8c();
          if (iVar3 == 0) {
            (**(code **)(**(int **)(param_1 + 0x74) + 8))
                      (*(int **)(param_1 + 0x74),"appear1",0x3f800000,
                       "overlay_desktop_flow_activation",0,0xffffffff);
          }
        }
      }
      if ((local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      goto LAB_001afb4a;
    }
    if (uVar1 == 2) {
      FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
      iVar3 = FUN_002f20ec();
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0032cfb0();
      }
      FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
      uVar8 = FUN_002b42c6();
      FUN_00208e2c(*(undefined4 *)(param_1 + 0x94));
      uVar5 = FUN_002b7d94();
      FUN_00211c2c(param_2,uVar2,uVar8,uVar5,*(int *)(param_1 + 0xc4),*(int *)(param_1 + 0xc4) + 0xc
                  );
      goto LAB_001afb4a;
    }
  }
  FUN_002e8418(*(undefined4 *)(param_1 + 0x94),param_2,*(undefined4 *)(param_1 + 0xac));
LAB_001afb4a:
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 001afbc8  FUN_001afbc8  size=754

void FUN_001afbc8(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  
  pbVar7 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "Process_OverlayCommand command : %s",pbVar7);
  uVar2 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 0xe) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x9b22c);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "keyboard_close message received");
      uVar4 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
      local_18 = 0;
      local_20 = 0;
      local_1c = 0;
      FUN_002b3318(uVar4,&local_20);
      if (local_20 == 0) {
        return;
      }
      local_1c = local_20;
      __wrap__ZdlPv();
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
  }
  uVar5 = (uint)(bVar1 >> 1);
  uVar6 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar6 = uVar5;
  }
  if (uVar6 == 9) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x8320b);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "onDestroy message received");
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Requesting Shutdown on the VR thread and terminate the process.");
      FUN_004fd6b8(*(undefined4 *)(param_1 + 0x30));
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    uVar5 = (uint)(bVar1 >> 1);
  }
  uVar6 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar6 = uVar5;
  }
  if (uVar6 == 0x11) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xa0f9f);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
      goto LAB_001afc82;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "mountStateChanged message received");
    FUN_0053d2a4(&local_20,"state",param_3);
    if ((local_20 & 1) == 0) {
      local_1c = (uint)((byte)local_20 >> 1);
    }
    if (local_1c != 1) {
      *(undefined1 *)(param_1 + 0x64d) = 0;
joined_r0x001afeb6:
      if ((local_20 & 1) == 0) {
        return;
      }
      goto LAB_001afe82;
    }
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_20,0,(char *)0xffffffff,0xa71a2);
    *(bool *)(param_1 + 0x64d) = iVar3 == 0;
  }
  else {
LAB_001afc82:
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0x12) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xa0fb1);
      if (iVar3 == 0) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "screenStateChanged message received");
        FUN_0053d2a4(&local_20,"state",param_3);
        if ((local_20 & 1) == 0) {
          local_1c = (uint)((byte)local_20 >> 1);
        }
        if (local_1c != 1) {
          *(undefined1 *)(param_1 + 0x64e) = 0;
          goto joined_r0x001afeb6;
        }
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_20,0,(char *)0xffffffff,0xa71a2);
        *(bool *)(param_1 + 0x64e) = iVar3 == 0;
        goto joined_r0x001afe54;
      }
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0xe) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xa0c4a);
      if (iVar3 == 0) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "deviceUnlocked message received");
        *(undefined1 *)(param_1 + 0x64f) = 0;
        return;
      }
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0x15) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xa0fc4);
      if (iVar3 == 0) {
        FUN_001aad84(param_1,0);
        return;
      }
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar2;
    }
    if (uVar5 != 0x16) {
LAB_001afd3c:
      pbVar7 = *(byte **)(param_2 + 8);
      if ((bVar1 & 1) == 0) {
        pbVar7 = param_2 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Process_OverlayCommand unknown command received: %s",pbVar7);
      return;
    }
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x9b0c7);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      goto LAB_001afd3c;
    }
    FUN_0053d2a4(&local_20,"level",param_3);
    FUN_001ad05c(param_1,&local_20);
  }
joined_r0x001afe54:
  if (((byte)local_20 & 1) == 0) {
    return;
  }
LAB_001afe82:
  __wrap__ZdlPv(local_18);
  return;
}


// ==== 001aff6c  FUN_001aff6c  size=202

void FUN_001aff6c(int param_1,byte *param_2)

{
  byte *__s;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  __s = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
  iVar1 = sscanf((char *)__s,"key %i %i %i %i %i %i",&local_1c,&uStack_20,&local_24,&local_28,
                 &iStack_2c,&local_30);
  if (iVar1 != 6) {
    return;
  }
  uVar2 = FUN_0053dd78(local_1c);
  if (local_30 == 0) {
    if (0x1b < uVar2) {
      uVar2 = 0;
      iVar1 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x70));
      goto joined_r0x001affca;
    }
    if ((1 << (uVar2 & 0xff) & 0xc000240U) == 0) {
      uVar2 = 0;
    }
  }
  iVar1 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x70));
joined_r0x001affca:
  if (iVar1 != 0) {
    uVar3 = FUN_0053dfa0(uVar2);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "debug.logAndroidKeyMessages: %s %d %d %d %d %d %d",uVar3,local_1c,uStack_20,
                 local_24,local_28,iStack_2c,local_30);
  }
  FUN_001cf060(*(undefined4 *)(param_1 + 0x80),uVar2,local_1c,uStack_20,local_24,local_28,
               iStack_2c != 0,local_30 != 0);
  return;
}


// ==== 002e8418  FUN_002e8418  size=418

void FUN_002e8418(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte local_7c [8];
  uint local_74;
  byte local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  FUN_0053d2a4(&local_20,"intent_action",param_2);
  uVar1 = FUN_00210ff8(&local_20);
  switch(uVar1) {
  case 5:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "ShellControl::BroadcastIntent::Dialog");
    break;
  default:
    puVar2 = local_18;
    if ((local_20 & 1) == 0) {
      puVar2 = auStack_1f;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "Unhandled broadcast: %s",puVar2);
    break;
  case 7:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "ShellControl::BroadcastIntent::Guardian");
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 8:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "ShellControl::BroadcastIntent::Launch");
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 0xc:
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 0xd:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    uVar1 = FUN_002eb438(param_1);
    FUN_002af708(uVar1,param_2);
    break;
  case 0xe:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    uVar1 = FUN_00230048(param_1);
    FUN_002af708(uVar1,param_2);
    break;
  case 0x12:
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    uVar1 = FUN_00208e2c(param_1);
    local_7c[0] = 0xe;
    local_7c[1] = 0x6f;
    local_7c[2] = 0x76;
    local_7c[3] = 0x65;
    local_7c[4] = 0x72;
    local_7c[5] = 0x6c;
    local_7c[6] = 0x61;
    local_7c[7] = 0x79;
    local_74 = local_74 & 0xffffff00;
    FUN_00211ef4(uVar3,uVar1,param_2,local_7c);
    goto LAB_002e8578;
  case 0x13:
    FUN_0053d2a4(local_7c,"status_bar_notification",param_2);
    uVar1 = FUN_00208e2c(param_1);
    FUN_002b7d4c(uVar1,local_7c);
LAB_002e8578:
    if ((local_7c[0] & 1) != 0) {
      __wrap__ZdlPv(local_74);
    }
    break;
  case 0x14:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    break;
  case 0x15:
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
LAB_002e85ae:
    FUN_00265de8(local_7c);
    break;
  case 0x16:
    uVar1 = FUN_002f84ec(param_1);
    FUN_00339fcc(uVar1,param_2);
  }
  FUN_003793f8(param_1);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  return;
}


// ==== 002e8638  FUN_002e8638  size=240

undefined4
FUN_002e8638(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  FUN_0053d2a4(&local_28,"intent_data",param_2);
  pbVar5 = *(byte **)(param_3 + 8);
  puVar4 = local_20;
  if ((local_28 & 1) == 0) {
    puVar4 = auStack_27;
  }
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "SetPendingLaunchFromIntent - target=%s, launchingComponent=%s",puVar4,pbVar5);
  uVar1 = FUN_003797aa(param_1);
  iVar2 = FUN_002e7a68(uVar1,&local_28,param_3);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "Guardian Parse result:  %i",iVar2);
  if (iVar2 == 0) {
    uVar1 = FUN_003797a4(param_1);
    iVar2 = FUN_002e9218(uVar1,&local_28,param_3,param_2);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "KeyboardFlow Parse result:  %i",iVar2);
    if (iVar2 == 0) {
      FUN_003796c6(param_1,param_2,param_3,param_4,param_5,param_6);
      FUN_0026e8c4(param_1);
      iVar2 = FUN_002e7f8c();
      if (iVar2 == 0) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 8))
                  (*(int **)(param_1 + 0xb8),"appear1",0x3f800000,"overlay_desktop_flow_activation",
                   0,0xffffffff);
      }
      piVar3 = (int *)FUN_0029fa6e(param_1);
      (**(code **)(*piVar3 + 0x6c))();
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                   "DesktopFlow Parse result:  %i",1);
    }
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return 1;
}


// ==== 00378b60  FUN_00378b60  size=2084

void FUN_00378b60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 *param_13,undefined4 param_14,uint param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
                 undefined4 param_21,int param_22,undefined4 param_23)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  void *pvVar9;
  uint uVar10;
  size_t sVar11;
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [180];
  undefined1 local_d8;
  undefined1 auStack_d4 [16];
  undefined4 local_c4;
  undefined1 auStack_c0 [156];
  
  iVar2 = __wrap__Znwj(0xc);
  FUN_0037b588();
  iVar3 = param_1[0x10];
  param_1[0x10] = iVar2;
  if (iVar3 != 0) {
    FUN_0037b8a0();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x18);
  FUN_0037a968();
  iVar3 = param_1[0x11];
  param_1[0x11] = iVar2;
  if (iVar3 != 0) {
    FUN_0037aea4();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_002bb880(iVar2,param_2,param_1[0x12],param_21,param_6,param_20,param_7);
  iVar3 = param_1[0xf];
  param_1[0xf] = iVar2;
  if (iVar3 != 0) {
    FUN_002bb95c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x54);
  FUN_0029e264(iVar2,param_3,param_4,param_2,param_6,param_7,param_1,param_5);
  iVar3 = param_1[5];
  param_1[5] = iVar2;
  if (iVar3 != 0) {
    FUN_0029e412();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_002aeb64(iVar2,param_1[5],param_3);
  iVar3 = param_1[7];
  param_1[7] = iVar2;
  if (iVar3 != 0) {
    FUN_002aeb7a();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x10);
  FUN_002afdcc();
  iVar3 = param_1[8];
  param_1[8] = iVar2;
  if (iVar3 != 0) {
    FUN_002aeb7a();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c0);
  FUN_002b0130(iVar2,param_8,param_9,param_2,param_4,param_6,param_1[0x12]);
  iVar3 = param_1[9];
  param_1[9] = iVar2;
  if (iVar3 != 0) {
    FUN_002b0264();
    __wrap__ZdlPv();
    iVar2 = param_1[9];
  }
  piVar7 = (int *)param_10[1];
  if (piVar7 < (int *)param_10[2]) {
    *piVar7 = iVar2;
    param_10[1] = piVar7 + 1;
  }
  else {
    pvVar9 = (void *)*param_10;
    sVar11 = (int)piVar7 - (int)pvVar9;
    uVar10 = ((int)sVar11 >> 2) + 1;
    if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar3 = (int)param_10[2] - (int)pvVar9;
    uVar1 = iVar3 >> 1;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar3 >> 2)) {
      uVar10 = 0x3fffffff;
    }
    if (uVar10 == 0) {
      pvVar6 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar6 = (void *)__wrap__Znwj(uVar10 << 2);
    }
    piVar7 = (int *)((int)pvVar6 + ((int)sVar11 >> 2) * 4);
    *piVar7 = iVar2;
    if (0 < (int)sVar11) {
      memcpy(pvVar6,pvVar9,sVar11);
      pvVar9 = (void *)*param_10;
    }
    *param_10 = pvVar6;
    param_10[1] = piVar7 + 1;
    param_10[2] = (void *)((int)pvVar6 + uVar10 * 4);
    if (pvVar9 != (void *)0x0) {
      __wrap__ZdlPv(pvVar9);
    }
  }
  iVar2 = __wrap__Znwj(0x68);
  FUN_002b6e68(iVar2,param_1[9],param_1[0x13],param_1[5],param_1[6],param_9,param_3,param_11,
               param_12,param_4,param_2,param_7,param_14,param_8,param_13,param_6);
  iVar3 = param_1[10];
  param_1[10] = iVar2;
  if (iVar3 != 0) {
    FUN_002b709c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1390);
  iVar3 = param_1[5];
  uVar4 = FUN_00388d14();
  FUN_002d38d0(iVar2,iVar3,param_2,param_19,uVar4,param_17,param_12,param_14,param_15 ^ 1,
               param_15 ^ 1,param_6,param_8,param_18,param_7,param_16);
  iVar3 = param_1[0xb];
  param_1[0xb] = iVar2;
  if (iVar3 != 0) {
    FUN_002d534c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x58);
  FUN_0029d41c(iVar2,param_1[5],param_1[10],param_3,param_6,param_4);
  iVar3 = param_1[0xc];
  param_1[0xc] = iVar2;
  if (iVar3 != 0) {
    FUN_0029d580();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x24);
  FUN_0029c280(iVar2,param_8,param_9,param_1[0x12],param_1[10]);
  iVar3 = param_1[0xd];
  param_1[0xd] = iVar2;
  if (iVar3 != 0) {
    FUN_0029c29a();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_0030c5a0(iVar2,param_1[0x12],param_4);
  iVar3 = param_1[0xe];
  param_1[0xe] = iVar2;
  if (iVar3 != 0) {
    FUN_0030c678();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(8);
  FUN_00379c30(iVar2,param_1[0xb]);
  iVar3 = param_1[0x15];
  param_1[0x15] = iVar2;
  if (iVar3 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x18);
  FUN_002e7526(iVar2,param_1[5],param_1[0x15]);
  iVar3 = param_1[0x14];
  param_1[0x14] = iVar2;
  if (iVar3 != 0) {
    FUN_00241bb8();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x18);
  FUN_002e73c8(iVar2,param_1[0xb],param_1[0x14],param_20);
  iVar3 = param_1[0x16];
  param_1[0x16] = iVar2;
  if (iVar3 != 0) {
    FUN_002e7418();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_002e7bcc(iVar2,param_7,param_1[0x12],param_1[0xc],param_1[10],param_1[0xb]);
  iVar3 = param_1[0x17];
  param_1[0x17] = iVar2;
  if (iVar3 != 0) {
    FUN_002e7c34();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_00379a94(iVar2,param_7,param_1[0x12],param_1[0xc],param_1[10],param_1[0xb]);
  iVar3 = param_1[0x18];
  param_1[0x18] = iVar2;
  if (iVar3 != 0) {
    FUN_00379afc();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_00379890(iVar2,param_7,param_1[0x12],param_1[0xc],param_1[10],param_1[0xb]);
  iVar3 = param_1[0x19];
  param_1[0x19] = iVar2;
  if (iVar3 != 0) {
    FUN_003798f8();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_0037ba04(iVar2,param_2,param_1[0xb],param_1[0x14],param_1[0x12],param_21,param_6,param_20,
               param_7,param_1[0xf]);
  iVar3 = param_1[0x1a];
  param_1[0x1a] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x10);
  FUN_003799a0(iVar2,param_1[0x12]);
  iVar3 = param_1[0x1b];
  param_1[0x1b] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  if (param_22 != 0) {
    iVar2 = __wrap__Znwj(0x50);
    iVar3 = param_1[0x12];
    uVar4 = FUN_0037e3e0(param_8);
    FUN_00379df8(iVar2,param_22,param_2,param_6,iVar3,param_3,uVar4);
    iVar3 = param_1[0x1c];
    param_1[0x1c] = iVar2;
    if (iVar3 != 0) {
      FUN_00379e5c();
      __wrap__ZdlPv();
    }
  }
  iVar2 = __wrap__Znwj(0x24);
  FUN_00339a70(iVar2,param_11,param_12,param_9,param_7,param_3,param_4);
  iVar3 = param_1[0x1d];
  param_1[0x1d] = iVar2;
  if (iVar3 != 0) {
    FUN_00339b9c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_002e92b4(iVar2,param_1[7],param_1[8],param_1[10],param_1[0x1d],param_20,param_1[0x12]);
  iVar3 = param_1[0x1e];
  param_1[0x1e] = iVar2;
  if (iVar3 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_002e935c(iVar2,param_7,param_1[0x1e],param_1[0x12]);
  piVar7 = (int *)param_1[0x1f];
  param_1[0x1f] = iVar2;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_00379ba0(iVar2,param_7,param_1[7],param_1[0x1e]);
  piVar7 = (int *)param_1[0x20];
  param_1[0x20] = iVar2;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_002e9070(iVar2,param_1[5],param_7,param_1[9],param_1[0x1e],param_4);
  iVar3 = param_1[0x21];
  param_1[0x21] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x30);
  FUN_002e77e8(iVar2,param_7,param_1[5],param_1[0xb],param_1[0x14],param_1[0x1e],param_4);
  iVar3 = param_1[0x22];
  param_1[0x22] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x30);
  FUN_002e8d3c(iVar2,param_7,param_1[0x1e],param_1[5],param_1[0xb],0);
  iVar3 = param_1[0x23];
  param_1[0x23] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x30);
  FUN_002e8d3c(iVar2,param_7,param_1[0x1e],param_1[5],param_1[0xb],1);
  iVar3 = param_1[0x24];
  param_1[0x24] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_002e94e8(iVar2,param_7,param_1[0x1e]);
  iVar3 = param_1[0x25];
  param_1[0x25] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x28);
  FUN_002e7f40(iVar2,param_2,param_1[0x12],param_7,param_1[9],param_1[5],param_1[0x1e],param_1[0xb],
               param_16,param_8);
  iVar3 = param_1[0x26];
  param_1[0x26] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_0037b3b8(iVar2,param_7,param_1[5],param_1[10],param_1[9],param_1[0x1e]);
  iVar3 = param_1[0x27];
  param_1[0x27] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_00379c54(iVar2,param_7,param_1[0x1e],param_1[0xb],param_1[0x12],0);
  iVar3 = param_1[0x28];
  param_1[0x28] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_00379c54(iVar2,param_7,param_1[0x1e],param_1[0xb],param_1[0x12],1);
  iVar3 = param_1[0x29];
  param_1[0x29] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  (**(code **)(*param_1 + 0x1c))(param_1);
  FUN_003793f8(param_1);
  FUN_002e9b80(auStack_190);
  piVar7 = (int *)param_1[4];
  if (piVar7 == (int *)0x0) {
    FUN_002ea0a0(auStack_190,param_2,param_7,param_1[9],param_1[5],param_22,param_6,param_8,
                 param_1[7],param_1[0x13],param_1[0xe],param_1[0x12],param_1[0xf],param_1[10],
                 param_1[0xb],param_1[6]);
  }
  else {
    (**(code **)(*piVar7 + 0x4c))
              (piVar7,param_2,param_7,param_1[9],param_1[5],param_22,param_6,param_8,param_1[7],
               param_1[0x13],param_1[0xe],param_1[0x12],param_1[0xf],param_1[10],param_1[0xb],
               param_1[6]);
    puVar5 = (undefined1 *)(**(code **)(*(int *)param_1[4] + 0x48))();
    memcpy(auStack_18c,puVar5 + 4,0xb4);
    local_d8 = puVar5[0xb8];
    if (auStack_190 != puVar5) {
      local_c4 = *(undefined4 *)(puVar5 + 0xcc);
      FUN_002e8c64(auStack_d4,*(undefined4 *)(puVar5 + 0xc4),0);
    }
    memcpy(auStack_c0,puVar5 + 0xd0,0x94);
  }
  uVar4 = FUN_00237dd4(auStack_190);
  FUN_0033cd70(param_23,uVar4);
  FUN_002ef6d4(param_1[0x12],param_2,param_1[10],auStack_190,param_1[0xe]);
  iVar2 = FUN_002ea394(auStack_190);
  if ((iVar2 != 0) && (iVar2 = FUN_002f2b96(param_1[0x12]), iVar2 != 0)) {
    uVar4 = FUN_002f2b96(param_1[0x12]);
    puVar8 = (undefined4 *)param_13[1];
    if ((undefined4 *)param_13[2] <= puVar8) {
      pvVar9 = (void *)*param_13;
      sVar11 = (int)puVar8 - (int)pvVar9;
      uVar10 = ((int)sVar11 >> 2) + 1;
      if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar2 = (int)param_13[2] - (int)pvVar9;
      uVar1 = iVar2 >> 1;
      if (uVar10 <= uVar1) {
        uVar10 = uVar1;
      }
      if (0x1ffffffe < (uint)(iVar2 >> 2)) {
        uVar10 = 0x3fffffff;
      }
      if (uVar10 == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        pvVar6 = (void *)__wrap__Znwj(uVar10 << 2);
      }
      puVar8 = (undefined4 *)((int)pvVar6 + ((int)sVar11 >> 2) * 4);
      *puVar8 = uVar4;
      if (0 < (int)sVar11) {
        memcpy(pvVar6,pvVar9,sVar11);
        pvVar9 = (void *)*param_13;
      }
      *param_13 = pvVar6;
      param_13[1] = puVar8 + 1;
      param_13[2] = (void *)((int)pvVar6 + uVar10 * 4);
      if (pvVar9 != (void *)0x0) {
        __wrap__ZdlPv(pvVar9);
      }
      FUN_002ea024(auStack_190);
      return;
    }
    *puVar8 = uVar4;
    param_13[1] = puVar8 + 1;
  }
  FUN_002ea024(auStack_190);
  return;
}


// ==== 0037971c  FUN_0037971c  size=40

undefined4 FUN_0037971c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002e8fd4(*(undefined4 *)(param_1 + 0x8c));
  if ((iVar1 == 0) && (iVar1 = FUN_002e7b44(*(undefined4 *)(param_1 + 0x88)), iVar1 == 0)) {
    uVar2 = FUN_002e8fd4(*(undefined4 *)(param_1 + 0x90));
    return uVar2;
  }
  return 1;
}


// ==== 001b1158  FUN_001b1158  size=454

undefined4 *
FUN_001b1158(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  thread *this;
  undefined1 *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 *local_5c;
  undefined4 *puStack_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  byte local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  
  *param_1 = &PTR_FUN_001a832c_1_0057e274;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[2] = 0;
  *puVar1 = &PTR_LAB_001a8350_1_0057e0c8;
  puVar1[1] = 0;
  uVar2 = FUN_004fd502(puVar1 + 3,200);
  param_1[1] = uVar2;
  param_1[2] = puVar1;
  uVar2 = __wrap__Znwj(0x28);
  FUN_004c4764();
  param_1[3] = uVar2;
  uVar2 = __wrap__Znwj(0x30);
  FUN_0038fa78();
  param_1[4] = uVar2;
  uVar2 = __wrap__Znwj(0x48);
  FUN_0037babc(uVar2,param_7);
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[5] = uVar2;
  param_1[6] = 0;
  DAT_0059495c = "[OAO] ";
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[8] = 0;
  (**(code **)(*param_2 + 0x36c))(param_2,param_1 + 0xb);
  uVar2 = (**(code **)(*param_2 + 0x54))(param_2,param_3);
  param_1[0xd] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x54))(param_2,param_4);
  param_1[0xe] = uVar2;
  iVar3 = (**(code **)(*(int *)param_1[0xb] + 0x18))((int *)param_1[0xb],param_1 + 0xc,0x10006);
  if (iVar3 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp",
                 "%s:%d: Invariant failure (%s).Main thread is not attached to Java VM. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp",0x2c,
                 "javaVm->GetEnv(reinterpret_cast<void**>(&javaEnv), JNI_VERSION_1_6) == JNI_OK");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp",
               "Import java modules [%s, %s, %s, %s, %s]","com.oculus.common.navigation.RssdkHelper"
               ,"com.oculus.common.navigation.NavigationRouter",
               "com.oculus.vrshell.ShellOverlayService","com.oculus.vrshell.ShellApplication",
               "com.oculus.common.httpclient");
  local_64 = param_1[3];
  uStack_60 = param_1[4];
  local_50 = param_1[0xb];
  uStack_4c = param_1[0xc];
  local_48 = param_1[0xd];
  uStack_44 = param_1[0xe];
  local_40 = param_5;
  local_68 = param_1 + 1;
  local_5c = param_1 + 7;
  puStack_58 = param_1 + 8;
  local_54 = param_1 + 9;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_38);
  local_2c = param_1[5];
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp","StartVrThread");
  uVar2 = __wrap__Znwj(4);
  local_6c = &LAB_001b1464_1;
  FUN_001b1534(uVar2,&local_6c,&local_68);
  this = (thread *)param_1[6];
  param_1[6] = uVar2;
  if (this != (thread *)0x0) {
    std::__ndk1::thread::~thread(this);
    __wrap__ZdlPv();
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  return param_1;
}


// ==== 001b1534  FUN_001b1534  size=282

/* WARNING: Removing unreachable block (ram,0x001b1640) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001b1534(pthread_t *param_1,undefined4 *param_2,undefined8 *param_3)

{
  __thread_struct *p_Var1;
  undefined4 *__arg;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  
  p_Var1 = (__thread_struct *)__wrap__Znwj(4);
  std::__ndk1::__thread_struct::__thread_struct(p_Var1);
  __arg = (undefined4 *)__wrap__Znwj(0x48);
  uVar3 = *param_2;
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  uVar8 = param_3[4];
  uVar9 = param_3[5];
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_38);
  *(undefined8 *)(__arg + 2) = uVar4;
  *(undefined8 *)(__arg + 4) = uVar5;
  *(undefined8 *)(__arg + 6) = uVar6;
  *(undefined8 *)(__arg + 8) = uVar7;
  *(undefined8 *)(__arg + 10) = uVar8;
  *(undefined8 *)(__arg + 0xc) = uVar9;
  local_2c = *(undefined4 *)((int)param_3 + 0x3c);
  *__arg = p_Var1;
  __arg[1] = uVar3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(__arg + 0xe));
  __arg[0x11] = local_2c;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  iVar2 = pthread_create(param_1,(pthread_attr_t *)0x0,(__start_routine *)0x1b1923,__arg);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = std::__ndk1::__throw_system_error(iVar2,"thread constructor failed");
  p_Var1 = (__thread_struct *)*__arg;
  *__arg = 0;
  if (p_Var1 != (__thread_struct *)0x0) {
    std::__ndk1::__thread_struct::~__thread_struct(p_Var1);
    __wrap__ZdlPv();
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  __wrap__ZdlPv(__arg);
                    /* WARNING: Subroutine does not return */
  __wrap__Unwind_Resume(uVar3);
}


// ==== 001b1688  FUN_001b1688  size=24

int * FUN_001b1688(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_003baf70();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001b16a0  FUN_001b16a0  size=212

undefined4 * FUN_001b16a0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  thread *this;
  int *piVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_001a832c_1_0057e274;
  if (*(int *)param_1[6] != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp","StopVrThread");
    FUN_004fd6b8(param_1[1]);
    std::__ndk1::thread::join();
  }
  (**(code **)(*(int *)param_1[0xc] + 0x58))((int *)param_1[0xc],param_1[0xd]);
  (**(code **)(*(int *)param_1[0xc] + 0x58))((int *)param_1[0xc],param_1[0xe]);
  iVar2 = param_1[10];
  param_1[10] = 0;
  if (iVar2 != 0) {
    FUN_003baf70();
    __wrap__ZdlPv();
  }
  std::__ndk1::condition_variable::~condition_variable((condition_variable *)(param_1 + 8));
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 7));
  this = (thread *)param_1[6];
  param_1[6] = 0;
  if (this != (thread *)0x0) {
    std::__ndk1::thread::~thread(this);
    __wrap__ZdlPv();
  }
  iVar2 = param_1[5];
  param_1[5] = 0;
  if (iVar2 != 0) {
    FUN_001a8386();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[4];
  param_1[4] = 0;
  if (iVar2 != 0) {
    FUN_0038fa94();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[3];
  param_1[3] = 0;
  if (iVar2 != 0) {
    FUN_004c47b2();
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 002ea50c  FUN_002ea50c  size=270

void FUN_002ea50c(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (1 < param_3 - 1) {
    if (param_3 == 0) {
      iVar2 = param_2[0x2d];
      *param_1 = param_2[0x2c];
      param_1[1] = iVar2;
      return;
    }
    if (param_3 != 3) {
      return;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/ShellState.cpp",
                 "Unknown AnchorType enum value.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = param_2[0x30];
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & param_3;
    }
    else {
      uVar5 = param_3;
      if (uVar4 <= param_3) {
        FUN_0057a3fc(param_3,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar3 = *(int **)(param_2[0x2f] + uVar5 * 4);
    if (piVar3 != (int *)0x0) {
      param_2 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_2 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_2[1] == param_3) {
            if (param_2[2] == param_3) {
LAB_002ea5f8:
              iVar2 = param_2[5];
              *param_1 = param_2[4];
              param_1[1] = iVar2;
              return;
            }
          }
          else if ((param_2[1] & uVar4 - 1) != uVar5) break;
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_2[1];
          if (uVar1 == param_3) {
            if (param_2[2] == param_3) goto LAB_002ea5f8;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/ShellState.cpp",
               "Unintialize anchor type");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002174a0  FUN_002174a0  size=172

void FUN_002174a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_4c [8];
  undefined4 local_44;
  undefined1 auStack_40 [24];
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  uVar1 = FUN_00502154(auStack_40,0);
  uVar1 = FUN_005051bc(uVar1,"state");
  FUN_00502240(&local_28,param_1);
  FUN_005028b4(uVar1,&local_28);
  FUN_005027f0(&local_28);
  FUN_00483620(local_4c);
  uVar1 = FUN_005051bc(auStack_40,"timeMillis");
  FUN_00502588(&local_28,local_4c);
  FUN_005028b4(uVar1,&local_28);
  FUN_005027f0(&local_28);
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  FUN_004c492c(param_2,"shellTransitionState",auStack_40);
  FUN_004fde70(&local_28,auStack_40);
  puVar2 = local_20;
  if ((local_28 & 1) == 0) {
    puVar2 = auStack_27;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellTransitionState.cpp",
               "Logging ShellTransitionState to dumpsys: %s",puVar2);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  FUN_005027f0(auStack_40);
  return;
}


// ==== 00388fdc  FUN_00388fdc  size=14118

undefined4 * FUN_00388fdc(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte local_180c [8];
  undefined4 local_1804;
  uint local_1800;
  undefined4 local_17fc;
  char *local_17f8;
  ushort local_17f4;
  undefined4 local_17ec;
  byte local_17e8 [8];
  undefined4 local_17e0;
  uint local_17dc;
  undefined4 local_17d8;
  char *local_17d4;
  ushort local_17d0;
  undefined4 local_17c8;
  byte local_17c4 [8];
  undefined4 local_17bc;
  uint local_17b8;
  undefined4 local_17b4;
  char *local_17b0;
  ushort local_17ac;
  undefined4 local_17a4;
  byte local_17a0 [8];
  undefined4 local_1798;
  uint local_1794;
  undefined4 local_1790;
  char *local_178c;
  ushort local_1788;
  undefined4 local_1780;
  byte local_177c [8];
  undefined4 local_1774;
  uint local_1770;
  undefined4 local_176c;
  char *local_1768;
  ushort local_1764;
  undefined4 local_175c;
  byte local_1758 [8];
  undefined4 local_1750;
  uint local_174c;
  undefined4 local_1748;
  char *local_1744;
  ushort local_1740;
  undefined4 local_1738;
  byte local_1734 [8];
  undefined4 local_172c;
  uint local_1728;
  undefined4 local_1724;
  char *local_1720;
  ushort local_171c;
  undefined4 local_1714;
  byte local_1710 [8];
  undefined4 local_1708;
  uint local_1704;
  undefined4 local_1700;
  char *local_16fc;
  ushort local_16f8;
  undefined4 local_16f0;
  byte local_16ec [8];
  undefined4 local_16e4;
  uint local_16e0;
  undefined4 local_16dc;
  char *local_16d8;
  ushort local_16d4;
  undefined4 local_16cc;
  byte local_16c8 [8];
  undefined4 local_16c0;
  uint local_16bc;
  undefined4 local_16b8;
  char *local_16b4;
  ushort local_16b0;
  undefined4 local_16a8;
  byte local_16a4 [8];
  undefined4 local_169c;
  uint local_1698;
  undefined4 local_1694;
  char *local_1690;
  ushort local_168c;
  undefined4 local_1684;
  byte local_1680 [8];
  undefined4 local_1678;
  uint local_1674;
  undefined4 local_1670;
  char *local_166c;
  ushort local_1668;
  undefined4 local_1660;
  byte local_165c [8];
  undefined4 local_1654;
  uint local_1650;
  undefined4 local_164c;
  char *local_1648;
  ushort local_1644;
  undefined4 local_163c;
  byte local_1638 [8];
  undefined4 local_1630;
  uint local_162c;
  undefined4 local_1628;
  char *local_1624;
  ushort local_1620;
  undefined4 local_1618;
  byte local_1614 [8];
  undefined4 local_160c;
  uint local_1608;
  undefined4 local_1604;
  char *local_1600;
  ushort local_15fc;
  undefined4 local_15f4;
  byte local_15f0 [8];
  undefined4 local_15e8;
  uint local_15e4;
  undefined4 local_15e0;
  char *local_15dc;
  ushort local_15d8;
  undefined4 local_15d0;
  byte local_15cc [8];
  undefined4 local_15c4;
  uint local_15c0;
  undefined4 local_15bc;
  char *local_15b8;
  ushort local_15b4;
  undefined4 local_15ac;
  byte local_15a8 [8];
  undefined4 local_15a0;
  uint local_159c;
  undefined4 local_1598;
  char *local_1594;
  ushort local_1590;
  undefined4 local_1588;
  byte local_1584 [8];
  undefined4 local_157c;
  uint local_1578;
  undefined4 local_1574;
  char *local_1570;
  ushort local_156c;
  undefined4 local_1564;
  byte local_1560 [8];
  undefined4 local_1558;
  uint local_1554;
  undefined4 local_1550;
  char *local_154c;
  ushort local_1548;
  undefined4 local_1540;
  byte local_153c [8];
  undefined4 local_1534;
  uint local_1530;
  undefined4 local_152c;
  char *local_1528;
  ushort local_1524;
  undefined4 local_151c;
  byte local_1518 [8];
  undefined4 local_1510;
  uint local_150c;
  undefined4 local_1508;
  char *local_1504;
  ushort local_1500;
  undefined4 local_14f8;
  byte local_14f4 [8];
  undefined4 local_14ec;
  uint local_14e8;
  undefined4 local_14e4;
  char *local_14e0;
  ushort local_14dc;
  undefined4 local_14d4;
  byte local_14d0 [8];
  undefined4 local_14c8;
  uint local_14c4;
  undefined4 local_14c0;
  char *local_14bc;
  ushort local_14b8;
  undefined4 local_14b0;
  byte local_14ac [8];
  undefined4 local_14a4;
  uint local_14a0;
  undefined4 local_149c;
  char *local_1498;
  ushort local_1494;
  undefined4 local_148c;
  byte local_1488 [8];
  undefined4 local_1480;
  uint local_147c;
  undefined4 local_1478;
  char *local_1474;
  byte local_1470;
  undefined4 local_146f;
  undefined4 local_146b;
  undefined1 local_1467;
  undefined2 uStack_1466;
  byte local_1464 [8];
  undefined4 local_145c;
  uint local_1458;
  undefined4 local_1454;
  char *local_1450;
  ushort local_144c;
  undefined4 local_1444;
  byte local_1440 [8];
  undefined4 local_1438;
  uint local_1434;
  undefined4 local_1430;
  char *local_142c;
  ushort local_1428;
  undefined4 local_1420;
  byte local_141c [8];
  undefined4 local_1414;
  uint local_1410;
  undefined4 local_140c;
  char *local_1408;
  ushort local_1404;
  undefined4 local_13fc;
  byte local_13f8 [8];
  undefined4 local_13f0;
  uint local_13ec;
  undefined4 local_13e8;
  char *local_13e4;
  ushort local_13e0;
  undefined4 local_13d8;
  byte local_13d4 [8];
  undefined4 local_13cc;
  uint local_13c8;
  undefined4 local_13c4;
  char *local_13c0;
  ushort local_13bc;
  undefined4 local_13b4;
  byte local_13b0 [8];
  undefined4 local_13a8;
  uint local_13a4;
  undefined4 local_13a0;
  char *local_139c;
  ushort local_1398;
  undefined4 local_1390;
  uint local_138c;
  undefined4 local_1388;
  void *local_1384;
  uint local_1380;
  undefined4 local_137c;
  char *local_1378;
  ushort local_1374;
  undefined4 local_136c;
  byte local_1368 [8];
  undefined4 local_1360;
  uint local_135c;
  undefined4 local_1358;
  char *local_1354;
  uint local_1350;
  undefined4 local_134c;
  char *local_1348;
  byte local_1344 [8];
  undefined4 local_133c;
  uint local_1338;
  undefined4 local_1334;
  char *local_1330;
  ushort local_132c;
  undefined4 local_1324;
  byte local_1320 [8];
  undefined4 local_1318;
  uint local_1314;
  undefined4 local_1310;
  char *local_130c;
  ushort local_1308;
  undefined4 local_1300;
  byte local_12fc [8];
  undefined4 local_12f4;
  uint local_12f0;
  undefined4 local_12ec;
  char *local_12e8;
  uint local_12e4;
  undefined4 local_12e0;
  void *local_12dc;
  byte local_12d8 [8];
  undefined4 local_12d0;
  uint local_12cc;
  undefined4 local_12c8;
  char *local_12c4;
  ushort local_12c0;
  undefined4 local_12b8;
  byte local_12b4 [8];
  undefined4 local_12ac;
  uint local_12a8;
  undefined4 local_12a4;
  char *local_12a0;
  ushort local_129c;
  undefined4 local_1294;
  byte local_1290 [8];
  undefined4 local_1288;
  uint local_1284;
  undefined4 local_1280;
  char *local_127c;
  ushort local_1278;
  undefined4 local_1270;
  byte local_126c [8];
  undefined4 local_1264;
  uint local_1260;
  undefined4 local_125c;
  char *local_1258;
  ushort local_1254;
  undefined4 local_124c;
  byte local_1248 [8];
  undefined4 local_1240;
  uint local_123c;
  undefined4 local_1238;
  char *local_1234;
  ushort local_1230;
  undefined4 local_1228;
  byte local_1224 [8];
  undefined4 local_121c;
  uint local_1218;
  undefined4 local_1214;
  char *local_1210;
  undefined4 local_120c;
  undefined4 local_1208;
  void *local_1204;
  byte local_1200 [8];
  undefined4 local_11f8;
  uint local_11f4;
  undefined4 local_11f0;
  char *local_11ec;
  ushort local_11e8;
  undefined4 local_11e0;
  byte local_11dc [8];
  undefined4 local_11d4;
  uint local_11d0;
  undefined4 local_11cc;
  char *local_11c8;
  byte local_11c4;
  undefined4 local_11c3;
  undefined2 local_11bf;
  undefined1 local_11bd;
  undefined4 local_11bc;
  byte local_11b8 [8];
  undefined4 local_11b0;
  uint local_11ac;
  undefined4 local_11a8;
  char *local_11a4;
  ushort local_11a0;
  undefined4 local_1198;
  byte local_1194 [8];
  undefined4 local_118c;
  uint local_1188;
  undefined4 local_1184;
  char *local_1180;
  ushort local_117c;
  undefined4 local_1174;
  byte local_1170 [8];
  undefined4 local_1168;
  uint local_1164;
  undefined4 local_1160;
  char *local_115c;
  ushort local_1158;
  undefined4 local_1150;
  byte local_114c [8];
  undefined4 local_1144;
  uint local_1140;
  undefined4 local_113c;
  char *local_1138;
  ushort local_1134;
  undefined4 local_112c;
  byte local_1128 [8];
  undefined4 local_1120;
  uint local_111c;
  undefined4 local_1118;
  char *local_1114;
  ushort local_1110;
  undefined4 local_1108;
  byte local_1104 [8];
  undefined4 local_10fc;
  uint local_10f8;
  undefined4 local_10f4;
  char *local_10f0;
  byte local_10ec;
  undefined4 local_10eb;
  undefined3 uStack_10e7;
  uint local_10e4;
  byte local_10e0 [8];
  undefined4 local_10d8;
  uint local_10d4;
  undefined4 local_10d0;
  char *local_10cc;
  ushort local_10c8;
  undefined4 local_10c0;
  uint local_10bc;
  undefined4 local_10b8;
  char *local_10b4;
  uint local_10b0;
  undefined4 local_10ac;
  char *local_10a8;
  uint local_10a4;
  undefined4 local_10a0;
  char *local_109c;
  byte local_1098 [8];
  undefined4 local_1090;
  uint local_108c;
  undefined4 local_1088;
  char *local_1084;
  uint local_1080;
  undefined4 local_107c;
  char *local_1078;
  byte local_1074 [8];
  undefined4 local_106c;
  uint local_1068;
  undefined4 local_1064;
  char *local_1060;
  ushort local_105c;
  undefined4 local_1054;
  byte local_1050 [8];
  undefined4 local_1048;
  uint local_1044;
  undefined4 local_1040;
  char *local_103c;
  ushort local_1038;
  undefined4 local_1030;
  byte local_102c [8];
  undefined4 local_1024;
  uint local_1020;
  undefined4 local_101c;
  char *local_1018;
  ushort local_1014;
  undefined4 local_100c;
  byte local_1008 [8];
  undefined4 local_1000;
  uint local_ffc;
  undefined4 local_ff8;
  char *local_ff4;
  undefined4 local_ff0;
  undefined4 local_fec;
  void *local_fe8;
  byte local_fe4 [8];
  undefined4 local_fdc;
  uint local_fd8;
  undefined4 local_fd4;
  char *local_fd0;
  byte local_fcc;
  undefined4 local_fcb;
  undefined2 local_fc7;
  undefined1 local_fc5;
  undefined4 local_fc4;
  byte local_fc0 [8];
  undefined4 local_fb8;
  uint local_fb4;
  undefined4 local_fb0;
  char *local_fac;
  ushort local_fa8;
  undefined4 local_fa0;
  byte local_f9c [8];
  undefined4 local_f94;
  uint local_f90;
  undefined4 local_f8c;
  char *local_f88;
  ushort local_f84;
  undefined4 local_f7c;
  uint local_f78;
  undefined4 local_f74;
  char *local_f70;
  uint local_f6c;
  undefined4 local_f68;
  char *local_f64;
  ushort local_f60;
  undefined4 local_f58;
  byte local_f54 [8];
  undefined4 local_f4c;
  uint local_f48;
  undefined4 local_f44;
  char *local_f40;
  ushort local_f3c;
  undefined4 local_f34;
  byte local_f30 [8];
  undefined4 local_f28;
  uint local_f24;
  undefined4 local_f20;
  char *local_f1c;
  uint local_f18;
  undefined4 local_f14;
  char *local_f10;
  byte local_f0c [8];
  undefined4 local_f04;
  uint local_f00;
  undefined4 local_efc;
  char *local_ef8;
  uint local_ef4;
  undefined4 local_ef0;
  char *local_eec;
  byte local_ee8 [8];
  undefined4 local_ee0;
  uint local_edc;
  undefined4 local_ed8;
  char *local_ed4;
  ushort local_ed0;
  undefined4 local_ec8;
  byte local_ec4 [8];
  undefined4 local_ebc;
  uint local_eb8;
  undefined4 local_eb4;
  char *local_eb0;
  ushort local_eac;
  undefined4 local_ea4;
  byte local_ea0 [8];
  undefined4 local_e98;
  uint local_e94;
  undefined4 local_e90;
  char *local_e8c;
  uint local_e88;
  undefined4 local_e84;
  char *local_e80;
  byte local_e7c [8];
  undefined4 local_e74;
  uint local_e70;
  undefined4 local_e6c;
  char *local_e68;
  uint local_e64;
  undefined4 local_e60;
  char *local_e5c;
  byte local_e58 [8];
  undefined4 local_e50;
  uint local_e4c;
  undefined4 local_e48;
  char *local_e44;
  uint local_e40;
  undefined4 local_e3c;
  char *local_e38;
  byte local_e34 [8];
  undefined4 local_e2c;
  uint local_e28;
  undefined4 local_e24;
  char *local_e20;
  ushort local_e1c;
  undefined4 local_e14;
  byte local_e10 [8];
  undefined4 local_e08;
  uint local_e04;
  undefined4 local_e00;
  char *local_dfc;
  uint local_df8;
  undefined4 local_df4;
  char *local_df0;
  byte local_dec [8];
  undefined4 local_de4;
  uint local_de0;
  undefined4 local_ddc;
  char *local_dd8;
  uint local_dd4;
  undefined4 local_dd0;
  void *local_dcc;
  byte local_dc8 [8];
  undefined4 local_dc0;
  uint local_dbc;
  undefined4 local_db8;
  char *local_db4;
  ushort local_db0;
  undefined4 local_da8;
  byte local_da4 [8];
  undefined4 local_d9c;
  uint local_d98;
  undefined4 local_d94;
  char *local_d90;
  uint local_d8c;
  undefined4 local_d88;
  void *local_d84;
  byte local_d80 [8];
  undefined4 local_d78;
  uint local_d74;
  undefined4 local_d70;
  char *local_d6c;
  ushort local_d68;
  undefined4 local_d60;
  byte local_d5c [8];
  undefined4 local_d54;
  uint local_d50;
  undefined4 local_d4c;
  char *local_d48;
  uint local_d44;
  undefined4 local_d40;
  char *local_d3c;
  byte local_d38 [8];
  undefined4 local_d30;
  uint local_d2c;
  undefined4 local_d28;
  char *local_d24;
  uint local_d20;
  undefined4 local_d1c;
  char *local_d18;
  byte local_d14 [8];
  undefined4 local_d0c;
  uint local_d08;
  undefined4 local_d04;
  char *local_d00;
  ushort local_cfc;
  undefined4 local_cf4;
  byte local_cf0 [8];
  undefined4 local_ce8;
  uint local_ce4;
  undefined4 local_ce0;
  char *local_cdc;
  ushort local_cd8;
  undefined4 local_cd0;
  byte local_ccc [8];
  undefined4 local_cc4;
  uint local_cc0;
  undefined4 local_cbc;
  char *local_cb8;
  ushort local_cb4;
  undefined4 local_cac;
  byte local_ca8 [8];
  undefined4 local_ca0;
  uint local_c9c;
  undefined4 local_c98;
  char *local_c94;
  ushort local_c90;
  undefined4 local_c88;
  byte local_c84 [8];
  undefined4 local_c7c;
  uint local_c78;
  undefined4 local_c74;
  char *local_c70;
  uint local_c6c;
  undefined4 local_c68;
  void *local_c64;
  byte local_c60 [8];
  undefined4 local_c58;
  uint local_c54;
  undefined4 local_c50;
  char *local_c4c;
  uint local_c48;
  undefined4 local_c44;
  char *local_c40;
  byte local_c3c [8];
  undefined4 local_c34;
  uint local_c30;
  undefined4 local_c2c;
  char *local_c28;
  basic_string abStack_c24 [12];
  basic_string abStack_c18 [12];
  basic_string abStack_c0c [12];
  basic_string abStack_c00 [12];
  basic_string abStack_bf4 [12];
  basic_string abStack_be8 [12];
  basic_string abStack_bdc [12];
  basic_string abStack_bd0 [12];
  basic_string abStack_bc4 [12];
  basic_string abStack_bb8 [12];
  basic_string abStack_bac [12];
  basic_string abStack_ba0 [12];
  basic_string abStack_b94 [12];
  basic_string abStack_b88 [12];
  basic_string abStack_b7c [12];
  basic_string abStack_b70 [12];
  basic_string abStack_b64 [12];
  basic_string abStack_b58 [12];
  basic_string abStack_b4c [12];
  basic_string abStack_b40 [12];
  basic_string abStack_b34 [12];
  basic_string abStack_b28 [12];
  basic_string abStack_b1c [12];
  basic_string abStack_b10 [12];
  basic_string abStack_b04 [12];
  basic_string abStack_af8 [12];
  basic_string abStack_aec [12];
  basic_string abStack_ae0 [12];
  basic_string abStack_ad4 [12];
  basic_string abStack_ac8 [12];
  basic_string abStack_abc [12];
  basic_string abStack_ab0 [12];
  basic_string abStack_aa4 [12];
  basic_string abStack_a98 [12];
  basic_string abStack_a8c [12];
  basic_string abStack_a80 [12];
  basic_string abStack_a74 [12];
  basic_string abStack_a68 [12];
  basic_string abStack_a5c [12];
  basic_string abStack_a50 [12];
  basic_string abStack_a44 [12];
  basic_string abStack_a38 [12];
  basic_string abStack_a2c [12];
  basic_string abStack_a20 [12];
  basic_string abStack_a14 [12];
  basic_string abStack_a08 [12];
  basic_string abStack_9fc [12];
  basic_string abStack_9f0 [12];
  basic_string abStack_9e4 [12];
  basic_string abStack_9d8 [12];
  basic_string abStack_9cc [12];
  basic_string abStack_9c0 [12];
  basic_string abStack_9b4 [12];
  basic_string abStack_9a8 [12];
  basic_string abStack_99c [12];
  basic_string abStack_990 [12];
  basic_string abStack_984 [12];
  basic_string abStack_978 [12];
  basic_string abStack_96c [12];
  basic_string abStack_960 [12];
  basic_string abStack_954 [12];
  basic_string abStack_948 [12];
  basic_string abStack_93c [12];
  basic_string abStack_930 [12];
  basic_string abStack_924 [12];
  basic_string abStack_918 [12];
  basic_string abStack_90c [12];
  basic_string abStack_900 [12];
  basic_string abStack_8f4 [12];
  basic_string abStack_8e8 [12];
  basic_string abStack_8dc [12];
  basic_string abStack_8d0 [12];
  basic_string abStack_8c4 [12];
  basic_string abStack_8b8 [12];
  basic_string abStack_8ac [12];
  basic_string abStack_8a0 [12];
  basic_string abStack_894 [12];
  basic_string abStack_888 [12];
  basic_string abStack_87c [12];
  basic_string abStack_870 [12];
  basic_string abStack_864 [12];
  basic_string abStack_858 [12];
  basic_string abStack_84c [12];
  basic_string abStack_840 [12];
  basic_string abStack_834 [12];
  basic_string abStack_828 [12];
  basic_string abStack_81c [12];
  basic_string abStack_810 [12];
  basic_string abStack_804 [12];
  basic_string abStack_7f8 [12];
  basic_string abStack_7ec [12];
  basic_string abStack_7e0 [12];
  basic_string abStack_7d4 [12];
  basic_string abStack_7c8 [12];
  basic_string abStack_7bc [12];
  basic_string abStack_7b0 [12];
  basic_string abStack_7a4 [12];
  basic_string abStack_798 [12];
  basic_string abStack_78c [12];
  basic_string abStack_780 [12];
  basic_string abStack_774 [12];
  basic_string abStack_768 [12];
  basic_string abStack_75c [12];
  basic_string abStack_750 [12];
  basic_string abStack_744 [12];
  basic_string abStack_738 [12];
  basic_string abStack_72c [12];
  basic_string abStack_720 [12];
  basic_string abStack_714 [12];
  basic_string abStack_708 [12];
  basic_string abStack_6fc [12];
  basic_string abStack_6f0 [12];
  basic_string abStack_6e4 [12];
  basic_string abStack_6d8 [12];
  basic_string abStack_6cc [12];
  basic_string abStack_6c0 [12];
  basic_string abStack_6b4 [12];
  basic_string abStack_6a8 [12];
  basic_string abStack_69c [12];
  basic_string abStack_690 [12];
  basic_string abStack_684 [12];
  basic_string abStack_678 [12];
  basic_string abStack_66c [12];
  basic_string abStack_660 [12];
  basic_string abStack_654 [12];
  basic_string abStack_648 [12];
  basic_string abStack_63c [12];
  basic_string abStack_630 [12];
  basic_string abStack_624 [12];
  basic_string abStack_618 [12];
  basic_string abStack_60c [12];
  basic_string abStack_600 [12];
  basic_string abStack_5f4 [12];
  basic_string abStack_5e8 [12];
  basic_string abStack_5dc [12];
  basic_string abStack_5d0 [12];
  basic_string abStack_5c4 [12];
  basic_string abStack_5b8 [12];
  basic_string abStack_5ac [12];
  basic_string abStack_5a0 [12];
  basic_string abStack_594 [12];
  basic_string abStack_588 [12];
  basic_string abStack_57c [12];
  basic_string abStack_570 [12];
  basic_string abStack_564 [12];
  basic_string abStack_558 [12];
  basic_string abStack_54c [12];
  basic_string abStack_540 [12];
  basic_string abStack_534 [12];
  basic_string abStack_528 [12];
  basic_string abStack_51c [12];
  basic_string abStack_510 [12];
  basic_string abStack_504 [12];
  basic_string abStack_4f8 [12];
  basic_string abStack_4ec [12];
  basic_string abStack_4e0 [12];
  basic_string abStack_4d4 [12];
  basic_string abStack_4c8 [12];
  basic_string abStack_4bc [12];
  basic_string abStack_4b0 [12];
  basic_string abStack_4a4 [12];
  basic_string abStack_498 [12];
  basic_string abStack_48c [12];
  basic_string abStack_480 [12];
  basic_string abStack_474 [12];
  basic_string abStack_468 [12];
  basic_string abStack_45c [12];
  basic_string abStack_450 [12];
  basic_string abStack_444 [12];
  basic_string abStack_438 [12];
  basic_string abStack_42c [12];
  basic_string abStack_420 [12];
  basic_string abStack_414 [12];
  basic_string abStack_408 [12];
  basic_string abStack_3fc [12];
  basic_string abStack_3f0 [12];
  basic_string abStack_3e4 [12];
  basic_string abStack_3d8 [12];
  basic_string abStack_3cc [12];
  basic_string abStack_3c0 [12];
  basic_string abStack_3b4 [12];
  basic_string abStack_3a8 [12];
  basic_string abStack_39c [12];
  basic_string abStack_390 [12];
  basic_string abStack_384 [12];
  basic_string abStack_378 [12];
  basic_string abStack_36c [12];
  basic_string abStack_360 [12];
  basic_string abStack_354 [12];
  basic_string abStack_348 [12];
  basic_string abStack_33c [12];
  basic_string abStack_330 [12];
  basic_string abStack_324 [12];
  basic_string abStack_318 [12];
  basic_string abStack_30c [12];
  basic_string abStack_300 [12];
  basic_string abStack_2f4 [12];
  basic_string abStack_2e8 [12];
  basic_string abStack_2dc [12];
  basic_string abStack_2d0 [12];
  basic_string abStack_2c4 [12];
  basic_string abStack_2b8 [12];
  basic_string abStack_2ac [12];
  basic_string abStack_2a0 [12];
  basic_string abStack_294 [12];
  basic_string abStack_288 [12];
  basic_string abStack_27c [12];
  basic_string abStack_270 [12];
  basic_string abStack_264 [12];
  basic_string abStack_258 [12];
  basic_string abStack_24c [12];
  basic_string abStack_240 [12];
  basic_string abStack_234 [12];
  basic_string abStack_228 [12];
  basic_string abStack_21c [12];
  basic_string abStack_210 [12];
  basic_string abStack_204 [12];
  basic_string abStack_1f8 [12];
  basic_string abStack_1ec [12];
  basic_string abStack_1e0 [12];
  basic_string abStack_1d4 [12];
  basic_string abStack_1c8 [12];
  basic_string abStack_1bc [12];
  basic_string abStack_1b0 [12];
  basic_string abStack_1a4 [12];
  basic_string abStack_198 [12];
  basic_string abStack_18c [12];
  basic_string abStack_180 [12];
  basic_string abStack_174 [12];
  basic_string abStack_168 [12];
  basic_string abStack_15c [12];
  basic_string abStack_150 [12];
  basic_string abStack_144 [12];
  basic_string abStack_138 [12];
  basic_string abStack_12c [12];
  basic_string abStack_120 [12];
  basic_string abStack_114 [12];
  basic_string abStack_108 [12];
  basic_string abStack_fc [12];
  basic_string abStack_f0 [12];
  basic_string abStack_e4 [12];
  basic_string abStack_d8 [12];
  basic_string abStack_cc [12];
  basic_string abStack_c0 [12];
  basic_string abStack_b4 [12];
  basic_string abStack_a8 [12];
  basic_string abStack_9c [12];
  basic_string abStack_90 [12];
  basic_string abStack_84 [12];
  basic_string abStack_78 [12];
  basic_string abStack_6c [12];
  basic_string abStack_60 [12];
  basic_string abStack_54 [12];
  basic_string abStack_48 [12];
  basic_string abStack_3c [12];
  byte *local_30;
  byte *local_2c;
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0x3f800000;
  local_c28 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c28,"systemux://all_events",0x16);
  local_c2c = 0x15;
  local_c30 = 0x21;
  FUN_00393214(local_c3c,0x12);
  local_c40 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c40,"/social/all_events",0x13);
  local_c44 = 0x12;
  local_c48 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c24);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c0c);
  local_c4c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c4c,"systemux://bluetooth",0x15);
  local_c50 = 0x14;
  local_c54 = 0x21;
  FUN_00393214(local_c60,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_c68 = 0x4c;
  local_c6c = 0x51;
  local_c64 = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$BluetoothSettingsActivity",0x4c)
  ;
  *(undefined1 *)((int)pvVar2 + 0x4c) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c00);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bf4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_be8);
  local_c70 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c70,"systemux://bug_report",0x16);
  local_c74 = 0x15;
  local_c78 = 0x21;
  FUN_00393214(local_c84,6);
  local_c90 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bdc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bd0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bc4);
  local_c94 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c94,"systemux://co-presence-nux",0x1b);
  local_c98 = 0x1a;
  local_c9c = 0x21;
  FUN_00393214(local_ca8,0xd);
  local_cb4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bb8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bac);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ba0);
  local_cb8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_cb8,"systemux://help-center",0x17);
  local_cbc = 0x16;
  local_cc0 = 0x21;
  FUN_00393214(local_ccc,0x1a);
  local_cd8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b94);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b88);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b7c);
  local_cdc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_cdc,"systemux://captive-wifi-portal",0x1f);
  local_ce0 = 0x1e;
  local_ce4 = 0x21;
  FUN_00393214(local_cf0,5);
  local_cfc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b70);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b64);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b58);
  local_d00 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d00,"systemux://controller-pairing",0x1e);
  local_d04 = 0x1d;
  local_d08 = 0x21;
  FUN_00393214(local_d14,0x16);
  local_d18 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_d18,"/first_time_nux/CONTROLLER_PAIRING",0x23);
  local_d1c = 0x22;
  local_d20 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b4c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b40);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b34);
  local_d24 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_d24,"systemux://controller-pairing-v3",0x21);
  local_d28 = 0x20;
  local_d2c = 0x31;
  FUN_00393214(local_d38,0x16);
  local_d3c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_d3c,"/first_time_nux/CONTROLLER_PAIRING_V3",0x26);
  local_d40 = 0x25;
  local_d44 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b1c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b10);
  local_d48 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d48,"systemux://controller-settings",0x1f);
  local_d4c = 0x1e;
  local_d50 = 0x21;
  FUN_00393214(local_d5c,0xc);
  local_d68 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b04);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_af8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_aec);
  local_d6c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d6c,"systemux://datetime",0x14);
  local_d70 = 0x13;
  local_d74 = 0x21;
  FUN_00393214(local_d80,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_d88 = 0x4b;
  local_d8c = 0x51;
  local_d84 = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$DateTimeSettingsActivity",0x4b);
  *(undefined1 *)((int)pvVar2 + 0x4b) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ae0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ad4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ac8);
  local_d90 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d90,"systemux://browser",0x13);
  local_d94 = 0x12;
  local_d98 = 0x21;
  FUN_00393214(local_da4,5);
  local_db0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_abc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ab0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_aa4);
  local_db4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_db4,"systemux://devicebattery",0x19);
  local_db8 = 0x18;
  local_dbc = 0x21;
  FUN_00393214(local_dc8,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_dd0 = 0x4c;
  local_dd4 = 0x51;
  local_dcc = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$PowerUsageSummaryActivity",0x4c)
  ;
  *(undefined1 *)((int)pvVar2 + 0x4c) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a98);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a8c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a80);
  local_dd8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_dd8,"systemux://events",0x12);
  local_ddc = 0x11;
  local_de0 = 0x21;
  FUN_00393214(local_dec,0x12);
  local_df0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_df0,"/social/upcoming_events",0x18);
  local_df4 = 0x17;
  local_df8 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a74);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a68);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a5c);
  local_dfc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_dfc,"systemux://first-time-nux",0x1a);
  local_e00 = 0x19;
  local_e04 = 0x21;
  FUN_00393214(local_e10,0x16);
  local_e1c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a50);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a44);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a38);
  local_e20 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e20,"systemux://hand-tracking-nux",0x1d);
  local_e24 = 0x1c;
  local_e28 = 0x21;
  FUN_00393214(local_e34,0x19);
  local_e38 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e38,"/hand-tracking-nux",0x13);
  local_e3c = 0x12;
  local_e40 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a2c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a14);
  local_e44 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e44,"systemux://health_and_safety_video",0x23);
  local_e48 = 0x22;
  local_e4c = 0x31;
  FUN_00393214(local_e58,0x16);
  local_e5c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e5c,"/first_time_nux/HEALTH_AND_SAFETY",0x22);
  local_e60 = 0x21;
  local_e64 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a08);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9fc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9f0);
  local_e68 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e68,"systemux://health_and_safety_video_v3",0x26);
  local_e6c = 0x25;
  local_e70 = 0x31;
  FUN_00393214(local_e7c,0x16);
  local_e80 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e80,"/first_time_nux/V3_HEALTH_AND_SAFETY",0x25);
  local_e84 = 0x24;
  local_e88 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9e4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9d8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9cc);
  local_e8c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e8c,"systemux://infinite-office-nux",0x1f);
  local_e90 = 0x1e;
  local_e94 = 0x21;
  FUN_00393214(local_ea0,0x1d);
  local_eac = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9c0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9b4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9a8);
  local_eb0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_eb0,"systemux://social-nux",0x16);
  local_eb4 = 0x15;
  local_eb8 = 0x21;
  FUN_00393214(local_ec4,0x31);
  local_ed0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_99c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_990);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_984);
  local_ed4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ed4,"systemux://ipd-adjust",0x16);
  local_ed8 = 0x15;
  local_edc = 0x21;
  FUN_00393214(local_ee8,0x16);
  local_eec = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_eec,"/first_time_nux/FIT_AND_FOCUS",0x1e);
  local_ef0 = 0x1d;
  local_ef4 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_978);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_96c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_960);
  local_ef8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ef8,"systemux://ipd-adjust-v3",0x19);
  local_efc = 0x18;
  local_f00 = 0x21;
  FUN_00393214(local_f0c,0x16);
  local_f10 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_f10,"/first_time_nux/V3_FIT_AND_FOCUS",0x21);
  local_f14 = 0x20;
  local_f18 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_954);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_948);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_93c);
  local_f1c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f1c,"systemux://file-manager",0x18);
  local_f20 = 0x17;
  local_f24 = 0x21;
  FUN_00393214(local_f30,0x14);
  local_f3c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_930);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_924);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_918);
  local_f40 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f40,"systemux://fitness-tracker",0x1b);
  local_f44 = 0x1a;
  local_f48 = 0x21;
  FUN_00393214(local_f54,0x17);
  local_f60 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_90c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_900);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8f4);
  local_f64 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f64,"systemux://gallery",0x13);
  local_f68 = 0x12;
  local_f6c = 0x21;
  local_f70 = (char *)__wrap__Znwj(0x30);
  local_f84 = 0;
  builtin_strncpy(local_f70,"com.oculus.tv/com.oculus.tv.PanelService",0x29);
  local_f74 = 0x28;
  local_f78 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8e8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8dc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8d0);
  local_f88 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f88,"systemux://gaming-activity",0x1b);
  local_f8c = 0x1a;
  local_f90 = 0x21;
  FUN_00393214(local_f9c,0x18);
  local_fa8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8c4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8b8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8ac);
  local_fac = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_fac,"systemux://home",0x10);
  local_fb0 = 0xf;
  local_fb4 = 0x11;
  FUN_00393214(local_fc0,0x13);
  local_fc5 = 0;
  local_fcb = 0x6972702f;
  local_fcc = 0xc;
  local_fc7 = 0x656d;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8a0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_894);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_888);
  local_fd0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_fd0,"systemux://installer",0x15);
  local_fd4 = 0x14;
  local_fd8 = 0x21;
  FUN_00393214(local_fe4,0x11);
  if (param_2 == 0) {
    local_ff0 = local_ff0 & 0xffffff00;
    pvVar2 = (void *)((int)&local_ff0 + 1);
    iVar5 = 0;
  }
  else {
    iVar5 = 0x70;
    pvVar2 = (void *)__wrap__Znwj(0x80);
    local_ff0 = 0x81;
    local_fec = 0x70;
    local_fe8 = pvVar2;
    memcpy(pvVar2,
           "com.android.packageinstaller/.PackageInstallerActivity?action=android.intent.action.INSTALL_PACKAGE&intent_data="
           ,0x70);
  }
  *(undefined1 *)((int)pvVar2 + iVar5) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_87c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_870);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_864);
  local_ff4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ff4,"systemux://invite_friends",0x1a);
  local_ff8 = 0x19;
  local_ffc = 0x21;
  FUN_00393214(local_1008,0x20);
  local_1014 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_858);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_84c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_840);
  local_1018 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1018,"systemux://launch_iap",0x16);
  local_101c = 0x15;
  local_1020 = 0x21;
  FUN_00393214(local_102c,0x41);
  local_1038 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_834);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_828);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_81c);
  local_103c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_103c,"systemux://login",0x11);
  local_1040 = 0x10;
  local_1044 = 0x21;
  FUN_00393214(local_1050,0x22);
  local_105c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_810);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_804);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7f8);
  local_1060 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1060,"systemux://unlockpattern",0x19);
  local_1064 = 0x18;
  local_1068 = 0x21;
  FUN_00393214(local_1074,0x11);
  local_1078 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1078,"com.oculus.os.vrlockscreen/.LockscreenActivity",0x2f);
  local_107c = 0x2e;
  local_1080 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7ec);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7e0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7d4);
  local_1084 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1084,"systemux://social_requests",0x1b);
  local_1088 = 0x1a;
  local_108c = 0x21;
  FUN_00393214(local_1098,0x20);
  local_109c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_109c,"/social/requests",0x11);
  local_10a0 = 0x10;
  local_10a4 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7c8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7bc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7b0);
  local_10a8 = (char *)__wrap__Znwj(0x20);
  local_10b0 = 0x21;
  builtin_strncpy(local_10a8,"systemux://retail_demo",0x17);
  local_10ac = 0x16;
  local_10b4 = (char *)__wrap__Znwj(0x20);
  local_10bc = 0x21;
  builtin_strncpy(local_10b4,"com.oculus.questretaildemo",0x1b);
  local_10b8 = 0x1a;
  local_10c8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7a4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_798);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_78c);
  local_10cc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_10cc,"systemux://search",0x12);
  local_10d0 = 0x11;
  local_10d4 = 0x21;
  FUN_00393214(local_10e0,0x37);
  local_10ec = 0xe;
  local_10eb = 0x6165732f;
  uStack_10e7 = 0x686372;
  local_10e4 = local_10e4 & 0xffffff00;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_780);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_774);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_768);
  local_10f0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_10f0,"systemux://system-resource",0x1b);
  local_10f4 = 0x1a;
  local_10f8 = 0x21;
  FUN_00393214(local_1104,0x3f);
  local_1110 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_75c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_750);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_744);
  local_1114 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1114,"systemux://share_media",0x17);
  local_1118 = 0x16;
  local_111c = 0x21;
  FUN_00393214(local_1128,0x20);
  local_1134 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_738);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_72c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_720);
  local_1138 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1138,"systemux://social",0x12);
  local_113c = 0x11;
  local_1140 = 0x21;
  FUN_00393214(local_114c,0x20);
  local_1158 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_714);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_708);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6fc);
  local_115c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_115c,"systemux://social_overlay_panel",0x20);
  local_1160 = 0x1f;
  local_1164 = 0x21;
  FUN_00393214(local_1170,0x3d);
  local_117c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6f0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6e4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6d8);
  local_1180 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1180,"systemux://media_preview",0x19);
  local_1184 = 0x18;
  local_1188 = 0x21;
  FUN_00393214(local_1194,0x15);
  local_11a0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6cc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6c0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6b4);
  local_11a4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_11a4,"systemux://store",0x11);
  local_11a8 = 0x10;
  local_11ac = 0x21;
  FUN_00393214(local_11b8,0x40);
  local_11c4 = 0xc;
  local_11c3 = 0x6f74732f;
  local_11bf = 0x6572;
  local_11bd = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6a8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_69c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_690);
  local_11c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_11c8,"systemux://tv",0xe);
  local_11cc = 0xd;
  local_11d0 = 0x11;
  FUN_00393214(local_11dc,0x43);
  local_11e8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_684);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_678);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_66c);
  local_11ec = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_11ec,"systemux://uninstaller",0x17);
  local_11f0 = 0x16;
  local_11f4 = 0x21;
  FUN_00393214(local_1200,0x11);
  if (param_2 == 0) {
    local_120c = local_120c & 0xffffff00;
    pvVar2 = (void *)((int)&local_120c + 1);
    iVar5 = 0;
  }
  else {
    iVar5 = 0x77;
    pvVar2 = (void *)__wrap__Znwj(0x80);
    local_120c = 0x81;
    local_1208 = 0x77;
    local_1204 = pvVar2;
    memcpy(pvVar2,
           "com.android.packageinstaller/.UninstallerActivity?action=android.intent.action.UNINSTALL_PACKAGE&intent_data=package%3a"
           ,0x77);
  }
  *(undefined1 *)((int)pvVar2 + iVar5) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_660);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_654);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_648);
  local_1210 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1210,"systemux://user_block",0x16);
  local_1214 = 0x15;
  local_1218 = 0x21;
  FUN_00393214(local_1224,0x20);
  local_1230 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_63c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_630);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_624);
  local_1234 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1234,"systemux://profile_photo_editor",0x20);
  local_1238 = 0x1f;
  local_123c = 0x21;
  FUN_00393214(local_1248,0x2d);
  local_1254 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_618);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_60c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_600);
  local_1258 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1258,"systemux://user_friend_request",0x1f);
  local_125c = 0x1e;
  local_1260 = 0x21;
  FUN_00393214(local_126c,0x20);
  local_1278 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5f4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5e8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5dc);
  local_127c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_127c,"systemux://user_unblock",0x18);
  local_1280 = 0x17;
  local_1284 = 0x21;
  FUN_00393214(local_1290,0x20);
  local_129c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5d0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5c4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5b8);
  local_12a0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_12a0,"systemux://fb-connect",0x16);
  local_12a4 = 0x15;
  local_12a8 = 0x21;
  FUN_00393214(local_12b4,0x20);
  local_12c0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5ac);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5a0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_594);
  local_12c4 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_12c4,"systemux://wifi",0x10);
  local_12c8 = 0xf;
  local_12cc = 0x11;
  FUN_00393214(local_12d8,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_12e0 = 0x47;
  local_12e4 = 0x51;
  local_12dc = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$WifiSettingsActivity",0x47);
  *(undefined1 *)((int)pvVar2 + 0x47) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_588);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_57c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_570);
  local_12e8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_12e8,"systemux://avatareditor",0x18);
  local_12ec = 0x17;
  local_12f0 = 0x21;
  if (param_3 == 0) {
    FUN_00393214(local_12fc,0x1b);
  }
  else {
    FUN_00393214(local_12fc,4);
  }
  local_1308 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_564);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_558);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_54c);
  local_130c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_130c,"systemux://overlayavatareditor",0x1f);
  local_1310 = 0x1e;
  local_1314 = 0x21;
  FUN_00393214(local_1320,4);
  local_132c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_540);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_534);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_528);
  local_1330 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1330,"systemux://blockandreport",0x1a);
  local_1334 = 0x19;
  local_1338 = 0x21;
  if (param_4 == 0) {
    FUN_00393214(local_1344,1);
  }
  else {
    FUN_00393214(local_1344,0x1e);
  }
  local_1348 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1348,"/system_utilities/user_block_or_report/",0x28);
  local_134c = 0x27;
  local_1350 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_51c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_510);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_504);
  local_1354 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1354,"systemux://user_report",0x17);
  local_1358 = 0x16;
  local_135c = 0x21;
  if (param_4 == 0) {
    FUN_00393214(local_1368,1);
  }
  else {
    FUN_00393214(local_1368,0x1e);
  }
  local_1374 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4f8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4ec);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4e0);
  local_1378 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1378,"systemux://dogfood-hub",0x17);
  local_137c = 0x16;
  local_1380 = 0x21;
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_1388 = 0x42;
  local_138c = 0x51;
  local_1384 = pvVar2;
  memcpy(pvVar2,"com.oculus.vrshell/com.oculus.panelapp.dogfood.DogfoodPanelService",0x42);
  *(undefined1 *)((int)pvVar2 + 0x42) = 0;
  local_1398 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4d4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4c8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4bc);
  local_139c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_139c,"systemux://system-search",0x19);
  local_13a0 = 0x18;
  local_13a4 = 0x21;
  FUN_00393214(local_13b0,0x38);
  local_13bc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4b0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4a4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_498);
  local_13c0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_13c0,"systemux://remote_desktop",0x1a);
  local_13c4 = 0x19;
  local_13c8 = 0x21;
  FUN_00393214(local_13d4,0x2f);
  local_13e0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_48c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_480);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_474);
  local_13e4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_13e4,"systemux://library",0x13);
  local_13e8 = 0x12;
  local_13ec = 0x21;
  FUN_00393214(local_13f8,0x21);
  local_1404 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_468);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_45c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_450);
  local_1408 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1408,"systemux://quick_settings",0x1a);
  local_140c = 0x19;
  local_1410 = 0x21;
  FUN_00393214(local_141c,0x2e);
  local_1428 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_444);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_438);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_42c);
  local_142c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_142c,"systemux://settings",0x14);
  local_1430 = 0x13;
  local_1434 = 0x21;
  FUN_00393214(local_1440,0x30);
  local_144c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_420);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_414);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_408);
  local_1450 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1450,"systemux://storage_manager",0x1b);
  local_1454 = 0x1a;
  local_1458 = 0x21;
  FUN_00393214(local_1464,0x30);
  local_146f = 0x6f74732f;
  local_1467 = 0;
  local_146b = 0x65676172;
  local_1470 = 0x10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3fc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3f0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3e4);
  local_1474 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1474,"systemux://sharing",0x13);
  local_1478 = 0x12;
  local_147c = 0x21;
  FUN_00393214(local_1488,0x33);
  local_1494 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3d8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3cc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3c0);
  local_1498 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1498,"systemux://notifications",0x19);
  local_149c = 0x18;
  local_14a0 = 0x21;
  FUN_00393214(local_14ac,0x27);
  local_14b8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3b4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3a8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_39c);
  local_14bc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14bc,"systemux://aui-profile",0x17);
  local_14c0 = 0x16;
  local_14c4 = 0x21;
  FUN_00393214(local_14d0,0x2c);
  local_14dc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_390);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_384);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_378);
  local_14e0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14e0,"systemux://profile",0x13);
  local_14e4 = 0x12;
  local_14e8 = 0x21;
  FUN_00393214(local_14f4,0x2c);
  local_1500 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_36c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_360);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_354);
  local_1504 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1504,"systemux://dialog/exit",0x17);
  local_1508 = 0x16;
  local_150c = 0x21;
  FUN_00393214(local_1518,0xe);
  local_1524 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_348);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_33c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_330);
  local_1528 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1528,"systemux://pause",0x11);
  local_152c = 0x10;
  local_1530 = 0x21;
  FUN_00393214(local_153c,0xe);
  local_1548 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_324);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_318);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_30c);
  local_154c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_154c,"systemux://destination_ui",0x1a);
  local_1550 = 0x19;
  local_1554 = 0x21;
  FUN_00393214(local_1560,0xe);
  local_156c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_300);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2f4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2e8);
  local_1570 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1570,"systemux://aui-chats",0x15);
  local_1574 = 0x14;
  local_1578 = 0x21;
  FUN_00393214(local_1584,0x23);
  local_1590 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2dc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2d0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2c4);
  local_1594 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1594,"systemux://messages",0x14);
  local_1598 = 0x13;
  local_159c = 0x21;
  FUN_00393214(local_15a8,0x23);
  local_15b4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2b8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2ac);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2a0);
  local_15b8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_15b8,"systemux://aui-messenger",0x19);
  local_15bc = 0x18;
  local_15c0 = 0x21;
  FUN_00393214(local_15cc,0x24);
  local_15d8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_294);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_288);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_27c);
  local_15dc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_15dc,"systemux://aui-messenger-call",0x1e);
  local_15e0 = 0x1d;
  local_15e4 = 0x21;
  FUN_00393214(local_15f0,0x25);
  local_15fc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_270);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_264);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_258);
  local_1600 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1600,"systemux://aui-communicator",0x1c);
  local_1604 = 0x1b;
  local_1608 = 0x21;
  FUN_00393214(local_1614,9);
  local_1620 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_24c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_240);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_234);
  local_1624 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1624,"systemux://aui-oculus-communicator-call",0x28);
  local_1628 = 0x27;
  local_162c = 0x31;
  FUN_00393214(local_1638,0x26);
  local_1644 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_228);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_21c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_210);
  local_1648 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1648,"systemux://aui-parties",0x17);
  local_164c = 0x16;
  local_1650 = 0x21;
  FUN_00393214(local_165c,0x28);
  local_1668 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_204);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1f8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1ec);
  local_166c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_166c,"systemux://parties",0x13);
  local_1670 = 0x12;
  local_1674 = 0x21;
  FUN_00393214(local_1680,0x28);
  local_168c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1e0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1d4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1c8);
  local_1690 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1690,"systemux://aui-people",0x16);
  local_1694 = 0x15;
  local_1698 = 0x21;
  FUN_00393214(local_16a4,0x2b);
  local_16b0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1bc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1b0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1a4);
  local_16b4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_16b4,"systemux://friends",0x13);
  local_16b8 = 0x12;
  local_16bc = 0x21;
  FUN_00393214(local_16c8,0x2b);
  local_16d4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_198);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_18c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_180);
  local_16d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_16d8,"systemux://aui-people-fb",0x19);
  local_16dc = 0x18;
  local_16e0 = 0x21;
  FUN_00393214(local_16ec,0x2b);
  local_16f8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_174);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_168);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_15c);
  local_16fc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_16fc,"systemux://aui-people-blended",0x1e);
  local_1700 = 0x1d;
  local_1704 = 0x21;
  FUN_00393214(local_1710,0x2b);
  local_171c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_150);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_144);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_138);
  local_1720 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1720,"systemux://aui-social-parties",0x1e);
  local_1724 = 0x1d;
  local_1728 = 0x21;
  FUN_00393214(local_1734,0x34);
  local_1740 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_12c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_120);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_114);
  local_1744 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1744,"systemux://aui-social-reauth",0x1d);
  local_1748 = 0x1c;
  local_174c = 0x21;
  FUN_00393214(local_1758,0x35);
  local_1764 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_108);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_fc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_f0);
  local_1768 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1768,"systemux://aui-social-settings",0x1f);
  local_176c = 0x1e;
  local_1770 = 0x21;
  FUN_00393214(local_177c,0x36);
  local_1788 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_e4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_d8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_cc);
  local_178c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_178c,"systemux://aui-social-v2",0x19);
  local_1790 = 0x18;
  local_1794 = 0x21;
  FUN_00393214(local_17a0,0x2b);
  local_17ac = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a8);
  local_17b0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_17b0,"systemux://aui-social",0x16);
  local_17b4 = 0x15;
  local_17b8 = 0x21;
  FUN_00393214(local_17c4,0x2b);
  local_17d0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_90);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_84);
  local_17d4 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_17d4,"systemux://aui-internal-settings",0x21);
  local_17d8 = 0x20;
  local_17dc = 0x31;
  FUN_00393214(local_17e8,0x32);
  local_17f4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_78);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_60);
  local_17f8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_17f8,"systemux://physical-keyboard-settings",0x26);
  local_17fc = 0x25;
  local_1800 = 0x31;
  FUN_00393214(local_180c,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$PhysicalKeyboardActivity",0x4b);
  *(undefined1 *)((int)pvVar2 + 0x4b) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_54);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_48);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3c);
  FUN_0038f52c(&local_30,abStack_c24,0x55);
  iVar5 = 0xbf4;
  do {
    if ((*(byte *)((int)&local_c30 + iVar5) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(abStack_c24 + iVar5 + -4));
    }
    if ((local_c3c[iVar5] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)&local_c34 + iVar5));
    }
    if ((*(byte *)((int)&local_c48 + iVar5) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(local_c3c + iVar5 + -4));
    }
    iVar5 = iVar5 + -0x24;
  } while (iVar5 != 0);
  __wrap__ZdlPv(pvVar2);
  if ((local_180c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1804);
  }
  if ((local_1800 & 1) != 0) {
    __wrap__ZdlPv(local_17f8);
  }
  if ((local_17f4 & 1) != 0) {
    __wrap__ZdlPv(local_17ec);
  }
  if ((local_17e8[0] & 1) != 0) {
    __wrap__ZdlPv(local_17e0);
  }
  if ((local_17dc & 1) != 0) {
    __wrap__ZdlPv(local_17d4);
  }
  if ((local_17d0 & 1) != 0) {
    __wrap__ZdlPv(local_17c8);
  }
  if ((local_17c4[0] & 1) != 0) {
    __wrap__ZdlPv(local_17bc);
  }
  if ((local_17b8 & 1) != 0) {
    __wrap__ZdlPv(local_17b0);
  }
  if ((local_17ac & 1) != 0) {
    __wrap__ZdlPv(local_17a4);
  }
  if ((local_17a0[0] & 1) != 0) {
    __wrap__ZdlPv(local_1798);
  }
  if ((local_1794 & 1) != 0) {
    __wrap__ZdlPv(local_178c);
  }
  if ((local_1788 & 1) != 0) {
    __wrap__ZdlPv(local_1780);
  }
  if ((local_177c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1774);
  }
  if ((local_1770 & 1) != 0) {
    __wrap__ZdlPv(local_1768);
  }
  if ((local_1764 & 1) != 0) {
    __wrap__ZdlPv(local_175c);
  }
  if ((local_1758[0] & 1) != 0) {
    __wrap__ZdlPv(local_1750);
  }
  if ((local_174c & 1) != 0) {
    __wrap__ZdlPv(local_1744);
  }
  if ((local_1740 & 1) != 0) {
    __wrap__ZdlPv(local_1738);
  }
  if ((local_1734[0] & 1) != 0) {
    __wrap__ZdlPv(local_172c);
  }
  if ((local_1728 & 1) != 0) {
    __wrap__ZdlPv(local_1720);
  }
  if ((local_171c & 1) != 0) {
    __wrap__ZdlPv(local_1714);
  }
  if ((local_1710[0] & 1) != 0) {
    __wrap__ZdlPv(local_1708);
  }
  if ((local_1704 & 1) != 0) {
    __wrap__ZdlPv(local_16fc);
  }
  if ((local_16f8 & 1) != 0) {
    __wrap__ZdlPv(local_16f0);
  }
  if ((local_16ec[0] & 1) != 0) {
    __wrap__ZdlPv(local_16e4);
  }
  if ((local_16e0 & 1) != 0) {
    __wrap__ZdlPv(local_16d8);
  }
  if ((local_16d4 & 1) != 0) {
    __wrap__ZdlPv(local_16cc);
  }
  if ((local_16c8[0] & 1) != 0) {
    __wrap__ZdlPv(local_16c0);
  }
  if ((local_16bc & 1) != 0) {
    __wrap__ZdlPv(local_16b4);
  }
  if ((local_16b0 & 1) != 0) {
    __wrap__ZdlPv(local_16a8);
  }
  if ((local_16a4[0] & 1) != 0) {
    __wrap__ZdlPv(local_169c);
  }
  if ((local_1698 & 1) != 0) {
    __wrap__ZdlPv(local_1690);
  }
  if ((local_168c & 1) != 0) {
    __wrap__ZdlPv(local_1684);
  }
  if ((local_1680[0] & 1) != 0) {
    __wrap__ZdlPv(local_1678);
  }
  if ((local_1674 & 1) != 0) {
    __wrap__ZdlPv(local_166c);
  }
  if ((local_1668 & 1) != 0) {
    __wrap__ZdlPv(local_1660);
  }
  if ((local_165c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1654);
  }
  if ((local_1650 & 1) != 0) {
    __wrap__ZdlPv(local_1648);
  }
  if ((local_1644 & 1) != 0) {
    __wrap__ZdlPv(local_163c);
  }
  if ((local_1638[0] & 1) != 0) {
    __wrap__ZdlPv(local_1630);
  }
  if ((local_162c & 1) != 0) {
    __wrap__ZdlPv(local_1624);
  }
  if ((local_1620 & 1) != 0) {
    __wrap__ZdlPv(local_1618);
  }
  if ((local_1614[0] & 1) != 0) {
    __wrap__ZdlPv(local_160c);
  }
  if ((local_1608 & 1) != 0) {
    __wrap__ZdlPv(local_1600);
  }
  if ((local_15fc & 1) != 0) {
    __wrap__ZdlPv(local_15f4);
  }
  if ((local_15f0[0] & 1) != 0) {
    __wrap__ZdlPv(local_15e8);
  }
  if ((local_15e4 & 1) != 0) {
    __wrap__ZdlPv(local_15dc);
  }
  if ((local_15d8 & 1) != 0) {
    __wrap__ZdlPv(local_15d0);
  }
  if ((local_15cc[0] & 1) != 0) {
    __wrap__ZdlPv(local_15c4);
  }
  if ((local_15c0 & 1) != 0) {
    __wrap__ZdlPv(local_15b8);
  }
  if ((local_15b4 & 1) != 0) {
    __wrap__ZdlPv(local_15ac);
  }
  if ((local_15a8[0] & 1) != 0) {
    __wrap__ZdlPv(local_15a0);
  }
  if ((local_159c & 1) != 0) {
    __wrap__ZdlPv(local_1594);
  }
  if ((local_1590 & 1) != 0) {
    __wrap__ZdlPv(local_1588);
  }
  if ((local_1584[0] & 1) != 0) {
    __wrap__ZdlPv(local_157c);
  }
  if ((local_1578 & 1) != 0) {
    __wrap__ZdlPv(local_1570);
  }
  if ((local_156c & 1) != 0) {
    __wrap__ZdlPv(local_1564);
  }
  if ((local_1560[0] & 1) != 0) {
    __wrap__ZdlPv(local_1558);
  }
  if ((local_1554 & 1) != 0) {
    __wrap__ZdlPv(local_154c);
  }
  if ((local_1548 & 1) != 0) {
    __wrap__ZdlPv(local_1540);
  }
  if ((local_153c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1534);
  }
  if ((local_1530 & 1) != 0) {
    __wrap__ZdlPv(local_1528);
  }
  if ((local_1524 & 1) != 0) {
    __wrap__ZdlPv(local_151c);
  }
  if ((local_1518[0] & 1) != 0) {
    __wrap__ZdlPv(local_1510);
  }
  if ((local_150c & 1) != 0) {
    __wrap__ZdlPv(local_1504);
  }
  if ((local_1500 & 1) != 0) {
    __wrap__ZdlPv(local_14f8);
  }
  if ((local_14f4[0] & 1) != 0) {
    __wrap__ZdlPv(local_14ec);
  }
  if ((local_14e8 & 1) != 0) {
    __wrap__ZdlPv(local_14e0);
  }
  if ((local_14dc & 1) != 0) {
    __wrap__ZdlPv(local_14d4);
  }
  if ((local_14d0[0] & 1) != 0) {
    __wrap__ZdlPv(local_14c8);
  }
  if ((local_14c4 & 1) != 0) {
    __wrap__ZdlPv(local_14bc);
  }
  if ((local_14b8 & 1) != 0) {
    __wrap__ZdlPv(local_14b0);
  }
  if ((local_14ac[0] & 1) != 0) {
    __wrap__ZdlPv(local_14a4);
  }
  if ((local_14a0 & 1) != 0) {
    __wrap__ZdlPv(local_1498);
  }
  if ((local_1494 & 1) != 0) {
    __wrap__ZdlPv(local_148c);
  }
  if ((local_1488[0] & 1) != 0) {
    __wrap__ZdlPv(local_1480);
  }
  if ((local_147c & 1) != 0) {
    __wrap__ZdlPv(local_1474);
  }
  if ((local_1470 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_1466,CONCAT11(local_1467,local_146b._3_1_)));
  }
  if ((local_1464[0] & 1) != 0) {
    __wrap__ZdlPv(local_145c);
  }
  if ((local_1458 & 1) != 0) {
    __wrap__ZdlPv(local_1450);
  }
  if ((local_144c & 1) != 0) {
    __wrap__ZdlPv(local_1444);
  }
  if ((local_1440[0] & 1) != 0) {
    __wrap__ZdlPv(local_1438);
  }
  if ((local_1434 & 1) != 0) {
    __wrap__ZdlPv(local_142c);
  }
  if ((local_1428 & 1) != 0) {
    __wrap__ZdlPv(local_1420);
  }
  if ((local_141c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1414);
  }
  if ((local_1410 & 1) != 0) {
    __wrap__ZdlPv(local_1408);
  }
  if ((local_1404 & 1) != 0) {
    __wrap__ZdlPv(local_13fc);
  }
  if ((local_13f8[0] & 1) != 0) {
    __wrap__ZdlPv(local_13f0);
  }
  if ((local_13ec & 1) != 0) {
    __wrap__ZdlPv(local_13e4);
  }
  if ((local_13e0 & 1) != 0) {
    __wrap__ZdlPv(local_13d8);
  }
  if ((local_13d4[0] & 1) != 0) {
    __wrap__ZdlPv(local_13cc);
  }
  if ((local_13c8 & 1) != 0) {
    __wrap__ZdlPv(local_13c0);
  }
  if ((local_13bc & 1) != 0) {
    __wrap__ZdlPv(local_13b4);
  }
  if ((local_13b0[0] & 1) != 0) {
    __wrap__ZdlPv(local_13a8);
  }
  if ((local_13a4 & 1) != 0) {
    __wrap__ZdlPv(local_139c);
  }
  if ((local_1398 & 1) != 0) {
    __wrap__ZdlPv(local_1390);
  }
  if ((local_138c & 1) != 0) {
    __wrap__ZdlPv(local_1384);
  }
  if ((local_1380 & 1) != 0) {
    __wrap__ZdlPv(local_1378);
  }
  if ((local_1374 & 1) != 0) {
    __wrap__ZdlPv(local_136c);
  }
  if ((local_1368[0] & 1) != 0) {
    __wrap__ZdlPv(local_1360);
  }
  if ((local_135c & 1) != 0) {
    __wrap__ZdlPv(local_1354);
  }
  if ((local_1350 & 1) != 0) {
    __wrap__ZdlPv(local_1348);
  }
  if ((local_1344[0] & 1) != 0) {
    __wrap__ZdlPv(local_133c);
  }
  if ((local_1338 & 1) != 0) {
    __wrap__ZdlPv(local_1330);
  }
  if ((local_132c & 1) != 0) {
    __wrap__ZdlPv(local_1324);
  }
  if ((local_1320[0] & 1) != 0) {
    __wrap__ZdlPv(local_1318);
  }
  if ((local_1314 & 1) != 0) {
    __wrap__ZdlPv(local_130c);
  }
  if ((local_1308 & 1) != 0) {
    __wrap__ZdlPv(local_1300);
  }
  if ((local_12fc[0] & 1) != 0) {
    __wrap__ZdlPv(local_12f4);
  }
  if ((local_12f0 & 1) != 0) {
    __wrap__ZdlPv(local_12e8);
  }
  if ((local_12e4 & 1) != 0) {
    __wrap__ZdlPv(local_12dc);
  }
  if ((local_12d8[0] & 1) != 0) {
    __wrap__ZdlPv(local_12d0);
  }
  if ((local_12cc & 1) != 0) {
    __wrap__ZdlPv(local_12c4);
  }
  if ((local_12c0 & 1) != 0) {
    __wrap__ZdlPv(local_12b8);
  }
  if ((local_12b4[0] & 1) != 0) {
    __wrap__ZdlPv(local_12ac);
  }
  if ((local_12a8 & 1) != 0) {
    __wrap__ZdlPv(local_12a0);
  }
  if ((local_129c & 1) != 0) {
    __wrap__ZdlPv(local_1294);
  }
  if ((local_1290[0] & 1) != 0) {
    __wrap__ZdlPv(local_1288);
  }
  if ((local_1284 & 1) != 0) {
    __wrap__ZdlPv(local_127c);
  }
  if ((local_1278 & 1) != 0) {
    __wrap__ZdlPv(local_1270);
  }
  if ((local_126c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1264);
  }
  if ((local_1260 & 1) != 0) {
    __wrap__ZdlPv(local_1258);
  }
  if ((local_1254 & 1) != 0) {
    __wrap__ZdlPv(local_124c);
  }
  if ((local_1248[0] & 1) != 0) {
    __wrap__ZdlPv(local_1240);
  }
  if ((local_123c & 1) != 0) {
    __wrap__ZdlPv(local_1234);
  }
  if ((local_1230 & 1) != 0) {
    __wrap__ZdlPv(local_1228);
  }
  if ((local_1224[0] & 1) != 0) {
    __wrap__ZdlPv(local_121c);
  }
  if ((local_1218 & 1) != 0) {
    __wrap__ZdlPv(local_1210);
  }
  if ((local_120c & 1) != 0) {
    __wrap__ZdlPv(local_1204);
  }
  if ((local_1200[0] & 1) != 0) {
    __wrap__ZdlPv(local_11f8);
  }
  if ((local_11f4 & 1) != 0) {
    __wrap__ZdlPv(local_11ec);
  }
  if ((local_11e8 & 1) != 0) {
    __wrap__ZdlPv(local_11e0);
  }
  if ((local_11dc[0] & 1) != 0) {
    __wrap__ZdlPv(local_11d4);
  }
  if ((local_11d0 & 1) != 0) {
    __wrap__ZdlPv(local_11c8);
  }
  if ((local_11c4 & 1) != 0) {
    __wrap__ZdlPv(local_11bc);
  }
  if ((local_11b8[0] & 1) != 0) {
    __wrap__ZdlPv(local_11b0);
  }
  if ((local_11ac & 1) != 0) {
    __wrap__ZdlPv(local_11a4);
  }
  if ((local_11a0 & 1) != 0) {
    __wrap__ZdlPv(local_1198);
  }
  if ((local_1194[0] & 1) != 0) {
    __wrap__ZdlPv(local_118c);
  }
  if ((local_1188 & 1) != 0) {
    __wrap__ZdlPv(local_1180);
  }
  if ((local_117c & 1) != 0) {
    __wrap__ZdlPv(local_1174);
  }
  if ((local_1170[0] & 1) != 0) {
    __wrap__ZdlPv(local_1168);
  }
  if ((local_1164 & 1) != 0) {
    __wrap__ZdlPv(local_115c);
  }
  if ((local_1158 & 1) != 0) {
    __wrap__ZdlPv(local_1150);
  }
  if ((local_114c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1144);
  }
  if ((local_1140 & 1) != 0) {
    __wrap__ZdlPv(local_1138);
  }
  if ((local_1134 & 1) != 0) {
    __wrap__ZdlPv(local_112c);
  }
  if ((local_1128[0] & 1) != 0) {
    __wrap__ZdlPv(local_1120);
  }
  if ((local_111c & 1) != 0) {
    __wrap__ZdlPv(local_1114);
  }
  if ((local_1110 & 1) != 0) {
    __wrap__ZdlPv(local_1108);
  }
  if ((local_1104[0] & 1) != 0) {
    __wrap__ZdlPv(local_10fc);
  }
  if ((local_10f8 & 1) != 0) {
    __wrap__ZdlPv(local_10f0);
  }
  if ((local_10ec & 1) != 0) {
    __wrap__ZdlPv(local_10e4);
  }
  if ((local_10e0[0] & 1) != 0) {
    __wrap__ZdlPv(local_10d8);
  }
  if ((local_10d4 & 1) != 0) {
    __wrap__ZdlPv(local_10cc);
  }
  if ((local_10c8 & 1) != 0) {
    __wrap__ZdlPv(local_10c0);
  }
  if ((local_10bc & 1) != 0) {
    __wrap__ZdlPv(local_10b4);
  }
  if ((local_10b0 & 1) != 0) {
    __wrap__ZdlPv(local_10a8);
  }
  if ((local_10a4 & 1) != 0) {
    __wrap__ZdlPv(local_109c);
  }
  if ((local_1098[0] & 1) != 0) {
    __wrap__ZdlPv(local_1090);
  }
  if ((local_108c & 1) != 0) {
    __wrap__ZdlPv(local_1084);
  }
  if ((local_1080 & 1) != 0) {
    __wrap__ZdlPv(local_1078);
  }
  if ((local_1074[0] & 1) != 0) {
    __wrap__ZdlPv(local_106c);
  }
  if ((local_1068 & 1) != 0) {
    __wrap__ZdlPv(local_1060);
  }
  if ((local_105c & 1) != 0) {
    __wrap__ZdlPv(local_1054);
  }
  if ((local_1050[0] & 1) != 0) {
    __wrap__ZdlPv(local_1048);
  }
  if ((local_1044 & 1) != 0) {
    __wrap__ZdlPv(local_103c);
  }
  if ((local_1038 & 1) != 0) {
    __wrap__ZdlPv(local_1030);
  }
  if ((local_102c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1024);
  }
  if ((local_1020 & 1) != 0) {
    __wrap__ZdlPv(local_1018);
  }
  if ((local_1014 & 1) != 0) {
    __wrap__ZdlPv(local_100c);
  }
  if ((local_1008[0] & 1) != 0) {
    __wrap__ZdlPv(local_1000);
  }
  if ((local_ffc & 1) != 0) {
    __wrap__ZdlPv(local_ff4);
  }
  if ((local_ff0 & 1) != 0) {
    __wrap__ZdlPv(local_fe8);
  }
  if ((local_fe4[0] & 1) != 0) {
    __wrap__ZdlPv(local_fdc);
  }
  if ((local_fd8 & 1) != 0) {
    __wrap__ZdlPv(local_fd0);
  }
  if ((local_fcc & 1) != 0) {
    __wrap__ZdlPv(local_fc4);
  }
  if ((local_fc0[0] & 1) != 0) {
    __wrap__ZdlPv(local_fb8);
  }
  if ((local_fb4 & 1) != 0) {
    __wrap__ZdlPv(local_fac);
  }
  if ((local_fa8 & 1) != 0) {
    __wrap__ZdlPv(local_fa0);
  }
  if ((local_f9c[0] & 1) != 0) {
    __wrap__ZdlPv(local_f94);
  }
  if ((local_f90 & 1) != 0) {
    __wrap__ZdlPv(local_f88);
  }
  if ((local_f84 & 1) != 0) {
    __wrap__ZdlPv(local_f7c);
  }
  if ((local_f78 & 1) != 0) {
    __wrap__ZdlPv(local_f70);
  }
  if ((local_f6c & 1) != 0) {
    __wrap__ZdlPv(local_f64);
  }
  if ((local_f60 & 1) != 0) {
    __wrap__ZdlPv(local_f58);
  }
  if ((local_f54[0] & 1) != 0) {
    __wrap__ZdlPv(local_f4c);
  }
  if ((local_f48 & 1) != 0) {
    __wrap__ZdlPv(local_f40);
  }
  if ((local_f3c & 1) != 0) {
    __wrap__ZdlPv(local_f34);
  }
  if ((local_f30[0] & 1) != 0) {
    __wrap__ZdlPv(local_f28);
  }
  if ((local_f24 & 1) != 0) {
    __wrap__ZdlPv(local_f1c);
  }
  if ((local_f18 & 1) != 0) {
    __wrap__ZdlPv(local_f10);
  }
  if ((local_f0c[0] & 1) != 0) {
    __wrap__ZdlPv(local_f04);
  }
  if ((local_f00 & 1) != 0) {
    __wrap__ZdlPv(local_ef8);
  }
  if ((local_ef4 & 1) != 0) {
    __wrap__ZdlPv(local_eec);
  }
  if ((local_ee8[0] & 1) != 0) {
    __wrap__ZdlPv(local_ee0);
  }
  if ((local_edc & 1) != 0) {
    __wrap__ZdlPv(local_ed4);
  }
  if ((local_ed0 & 1) != 0) {
    __wrap__ZdlPv(local_ec8);
  }
  if ((local_ec4[0] & 1) != 0) {
    __wrap__ZdlPv(local_ebc);
  }
  if ((local_eb8 & 1) != 0) {
    __wrap__ZdlPv(local_eb0);
  }
  if ((local_eac & 1) != 0) {
    __wrap__ZdlPv(local_ea4);
  }
  if ((local_ea0[0] & 1) != 0) {
    __wrap__ZdlPv(local_e98);
  }
  if ((local_e94 & 1) != 0) {
    __wrap__ZdlPv(local_e8c);
  }
  if ((local_e88 & 1) != 0) {
    __wrap__ZdlPv(local_e80);
  }
  if ((local_e7c[0] & 1) != 0) {
    __wrap__ZdlPv(local_e74);
  }
  if ((local_e70 & 1) != 0) {
    __wrap__ZdlPv(local_e68);
  }
  if ((local_e64 & 1) != 0) {
    __wrap__ZdlPv(local_e5c);
  }
  if ((local_e58[0] & 1) != 0) {
    __wrap__ZdlPv(local_e50);
  }
  if ((local_e4c & 1) != 0) {
    __wrap__ZdlPv(local_e44);
  }
  if ((local_e40 & 1) != 0) {
    __wrap__ZdlPv(local_e38);
  }
  if ((local_e34[0] & 1) != 0) {
    __wrap__ZdlPv(local_e2c);
  }
  if ((local_e28 & 1) != 0) {
    __wrap__ZdlPv(local_e20);
  }
  if ((local_e1c & 1) != 0) {
    __wrap__ZdlPv(local_e14);
  }
  if ((local_e10[0] & 1) != 0) {
    __wrap__ZdlPv(local_e08);
  }
  if ((local_e04 & 1) != 0) {
    __wrap__ZdlPv(local_dfc);
  }
  if ((local_df8 & 1) != 0) {
    __wrap__ZdlPv(local_df0);
  }
  if ((local_dec[0] & 1) != 0) {
    __wrap__ZdlPv(local_de4);
  }
  if ((local_de0 & 1) != 0) {
    __wrap__ZdlPv(local_dd8);
  }
  if ((local_dd4 & 1) != 0) {
    __wrap__ZdlPv(local_dcc);
  }
  if ((local_dc8[0] & 1) != 0) {
    __wrap__ZdlPv(local_dc0);
  }
  if ((local_dbc & 1) != 0) {
    __wrap__ZdlPv(local_db4);
  }
  if ((local_db0 & 1) != 0) {
    __wrap__ZdlPv(local_da8);
  }
  if ((local_da4[0] & 1) != 0) {
    __wrap__ZdlPv(local_d9c);
  }
  if ((local_d98 & 1) != 0) {
    __wrap__ZdlPv(local_d90);
  }
  if ((local_d8c & 1) != 0) {
    __wrap__ZdlPv(local_d84);
  }
  if ((local_d80[0] & 1) != 0) {
    __wrap__ZdlPv(local_d78);
  }
  if ((local_d74 & 1) != 0) {
    __wrap__ZdlPv(local_d6c);
  }
  if ((local_d68 & 1) != 0) {
    __wrap__ZdlPv(local_d60);
  }
  if ((local_d5c[0] & 1) != 0) {
    __wrap__ZdlPv(local_d54);
  }
  if ((local_d50 & 1) != 0) {
    __wrap__ZdlPv(local_d48);
  }
  if ((local_d44 & 1) != 0) {
    __wrap__ZdlPv(local_d3c);
  }
  if ((local_d38[0] & 1) != 0) {
    __wrap__ZdlPv(local_d30);
  }
  if ((local_d2c & 1) != 0) {
    __wrap__ZdlPv(local_d24);
  }
  if ((local_d20 & 1) != 0) {
    __wrap__ZdlPv(local_d18);
  }
  if ((local_d14[0] & 1) != 0) {
    __wrap__ZdlPv(local_d0c);
  }
  if ((local_d08 & 1) != 0) {
    __wrap__ZdlPv(local_d00);
  }
  if ((local_cfc & 1) != 0) {
    __wrap__ZdlPv(local_cf4);
  }
  if ((local_cf0[0] & 1) != 0) {
    __wrap__ZdlPv(local_ce8);
  }
  if ((local_ce4 & 1) != 0) {
    __wrap__ZdlPv(local_cdc);
  }
  if ((local_cd8 & 1) != 0) {
    __wrap__ZdlPv(local_cd0);
  }
  if ((local_ccc[0] & 1) != 0) {
    __wrap__ZdlPv(local_cc4);
  }
  if ((local_cc0 & 1) != 0) {
    __wrap__ZdlPv(local_cb8);
  }
  if ((local_cb4 & 1) != 0) {
    __wrap__ZdlPv(local_cac);
  }
  if ((local_ca8[0] & 1) != 0) {
    __wrap__ZdlPv(local_ca0);
  }
  if ((local_c9c & 1) != 0) {
    __wrap__ZdlPv(local_c94);
  }
  if ((local_c90 & 1) != 0) {
    __wrap__ZdlPv(local_c88);
  }
  if ((local_c84[0] & 1) != 0) {
    __wrap__ZdlPv(local_c7c);
  }
  if ((local_c78 & 1) != 0) {
    __wrap__ZdlPv(local_c70);
  }
  if ((local_c6c & 1) != 0) {
    __wrap__ZdlPv(local_c64);
  }
  if ((local_c60[0] & 1) != 0) {
    __wrap__ZdlPv(local_c58);
  }
  if ((local_c54 & 1) != 0) {
    __wrap__ZdlPv(local_c4c);
  }
  if ((local_c48 & 1) != 0) {
    __wrap__ZdlPv(local_c40);
  }
  if ((local_c3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_c34);
  }
  if ((local_c30 & 1) != 0) {
    __wrap__ZdlPv(local_c28);
  }
  pbVar1 = local_2c;
  if (local_30 != local_2c) {
    pbVar4 = local_30;
    do {
      FUN_0038f63c(abStack_c24,param_1,pbVar4,pbVar4,pbVar4);
      if ((pbVar4[0xc] & 1) == 0) {
        uVar3 = (uint)(pbVar4[0xc] >> 1);
      }
      else {
        uVar3 = *(uint *)(pbVar4 + 0x10);
      }
      if (uVar3 == 0) {
        if ((*pbVar4 & 1) == 0) {
          pbVar4 = pbVar4 + 1;
        }
        else {
          pbVar4 = *(byte **)(pbVar4 + 8);
        }
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemUXRoute.cpp",
                     "%s:%d: Invariant failure (%s).Incorrect route registry: %s. Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Configuration/SystemUXRoute.cpp",400,
                     "!routeData.GetComponent().empty()",pbVar4);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pbVar4 = pbVar4 + 0x24;
    } while (pbVar4 != pbVar1);
  }
  pbVar4 = local_30;
  pbVar1 = local_2c;
  if (local_30 != (byte *)0x0) {
    for (; pbVar1 != pbVar4; pbVar1 = pbVar1 + -0x24) {
      if ((pbVar1[-0xc] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
      if ((pbVar1[-0x18] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x10));
      }
      if ((pbVar1[-0x24] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x1c));
      }
    }
    local_2c = pbVar4;
    __wrap__ZdlPv(local_30);
  }
  return param_1;
}


// ==== 002ab89c  FUN_002ab89c  size=698

undefined4
FUN_002ab89c(int param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5,
            byte *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  bool bVar8;
  ushort local_3c [4];
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  
  iVar1 = FUN_004c4c2a(param_3,"systemux://");
  if (iVar1 == 0) {
    return 0;
  }
  pbVar6 = *(byte **)(param_4 + 8);
  pbVar4 = *(byte **)(param_6 + 8);
  pbVar5 = *(byte **)(param_3 + 8);
  if ((*param_6 & 1) == 0) {
    pbVar4 = param_6 + 1;
  }
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  if ((*param_4 & 1) == 0) {
    pbVar6 = param_4 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "System UX, targetComponent = %s, uri = %s, returnComponent = %s",pbVar5,pbVar6,
               pbVar4);
  iVar1 = FUN_0038f62e(param_10,param_3);
  FUN_0053d2a4(&local_30,"skipLaunchChecks",param_9);
  if ((local_30 & 1) == 0) {
    local_2c = local_30 >> 1 & 0x7f;
  }
  if (local_2c == 4) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_30,0,(char *)0xffffffff,0x9a41d);
    bVar8 = iVar2 == 0;
  }
  else {
    bVar8 = false;
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
  }
  if (iVar1 == 0) {
    iVar1 = FUN_002aec00(param_13,param_17,param_3,param_7,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0029f734(param_11,param_3,param_4,param_7);
      if (iVar1 == 0) {
        iVar1 = FUN_002d8ca8(param_12,param_3,param_7);
        if (iVar1 == 0) {
          iVar1 = FUN_002b42d4(param_14,param_15,param_3,param_7,param_9);
          if (iVar1 == 0) {
            iVar1 = FUN_002abbb4(param_1,param_2,param_10,param_3,param_4,param_5,param_6,param_7,
                                 param_16,param_11);
            if (iVar1 == 0) {
              FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                           "Unknown intent sent to System UX");
              return 0;
            }
            uVar7 = *(undefined4 *)(param_1 + 0xc);
            pcVar3 = (char *)__wrap__Znwj(0x20);
            local_28 = SUB41(pcVar3,0);
            uStack_27 = (undefined1)((uint)pcVar3 >> 8);
            uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
            builtin_strncpy(pcVar3,"Custom URI Router",0x12);
            local_2c = 0x11;
            local_30 = 0x21;
            FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
          }
          else {
            uVar7 = *(undefined4 *)(param_1 + 0xc);
            pcVar3 = (char *)__wrap__Znwj(0x10);
            local_28 = SUB41(pcVar3,0);
            uStack_27 = (undefined1)((uint)pcVar3 >> 8);
            uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
            builtin_strncpy(pcVar3,"SystemKeyboard",0xf);
            local_2c = 0xe;
            local_30 = 0x11;
            FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
          }
        }
        else {
          local_28 = 0x6e;
          local_2c = 0x61696472;
          uStack_27 = 0;
          local_30 = 0x61754710;
          FUN_00344470(*(undefined4 *)(param_1 + 0xc),&local_30,param_3,param_6,param_7);
        }
      }
      else {
        uVar7 = *(undefined4 *)(param_1 + 0xc);
        pcVar3 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(pcVar3,"Dialog Controller Manager",0x1a);
        local_2c = 0x19;
        local_28 = SUB41(pcVar3,0);
        uStack_27 = (undefined1)((uint)pcVar3 >> 8);
        uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
        local_30 = 0x21;
        FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
      }
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      pcVar3 = (char *)__wrap__Znwj(0x20);
      local_28 = SUB41(pcVar3,0);
      uStack_27 = (undefined1)((uint)pcVar3 >> 8);
      uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
      local_3c[0] = 0;
      builtin_strncpy(pcVar3,"System Assistant",0x11);
      local_2c = 0x10;
      local_30 = 0x21;
      FUN_00344470(uVar7,&local_30,param_3,local_3c,param_7);
      if ((local_3c[0] & 1) != 0) {
        __wrap__ZdlPv(local_34);
      }
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
    }
    return 1;
  }
  FUN_002aa864(param_1,param_2,iVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_16,
               param_11,bVar8,param_18);
  return 1;
}


// ==== 002a7e00  FUN_002a7e00  size=406

undefined4
FUN_002a7e00(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  basic_string *pbVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 local_84;
  size_t local_80;
  void *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  char *pcStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  uint local_38 [3];
  byte local_2c;
  undefined1 auStack_2b [3];
  uint local_28;
  undefined1 *local_24;
  
  FUN_002a2ef8(param_4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_2c);
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  if ((local_2c & 1) == 0) {
    local_28 = (uint)(local_2c >> 1);
  }
  if (local_28 == 0) {
    pbVar2 = (basic_string *)FUN_002a2fe0(param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_38,pbVar2);
  }
  else {
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_70 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_78 = 0;
    local_58 = 0;
    local_68 = 0;
    uStack_64 = uStack_74;
    pcStack_60 = local_70;
    uStack_5c = uStack_6c;
    uStack_54 = uStack_74;
    pcStack_50 = local_70;
    local_4c = uStack_6c;
    uStack_48 = uStack_74;
    pcStack_44 = local_70;
    uStack_40 = uStack_6c;
    iVar1 = FUN_0048306c(&local_2c,&local_78);
    if (iVar1 == 0) {
      if ((local_2c & 1) == 0) {
        local_24 = auStack_2b;
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                   "%s:%d: Invariant failure (%s).Invalid URI %s for dialog. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",0x361,
                   "UriUtils::ParseUri(dialogUri, dialogParts)",local_24);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_38,(basic_string *)&pcStack_60);
    FUN_0029f9f8(&local_78);
  }
  FUN_002a7a44(&local_78,local_38,param_5,param_3 + 1,*param_3 == 1,param_3 + 0xf);
  pcVar4 = local_70;
  if ((local_78 & 1) == 0) {
    pcVar4 = (char *)((int)&local_78 + 1);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "SetLaunchCheckSystemDialogPendingLaunch uri = %s",pcVar4);
  pcVar4 = local_70;
  if ((local_78 & 1) == 0) {
    pcVar4 = (char *)((int)&local_78 + 1);
  }
  __n = strlen(pcVar4);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_84 = CONCAT31(local_84._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_84 + 1);
    if (__n == 0) goto LAB_002a7f10;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar5);
    local_84 = uVar5 | 1;
    local_80 = __n;
    local_7c = __dest;
  }
  memcpy(__dest,pcVar4,__n);
LAB_002a7f10:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_002a78bc(param_1,param_2,param_4,&local_84,param_6);
  if ((local_84 & 1) != 0) {
    __wrap__ZdlPv(local_7c);
  }
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_38[2]);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return uVar3;
}


// ==== 0048280c  FUN_0048280c  size=322

void FUN_0048280c(int *param_1,byte *param_2)

{
  byte bVar1;
  char *__s;
  int iVar2;
  size_t __n;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined1 *__dest;
  
  bVar6 = *param_2;
  uVar8 = *(uint *)(param_2 + 4);
  if ((bVar6 & 1) == 0) {
    uVar8 = (uint)(bVar6 >> 1);
  }
  __s = malloc(uVar8 + 1);
  if (__s == (char *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Uri/cpp/UriUtils.cpp",
                 "%s:%d: Invariant failure (%s).Memory allocation failure. Check caller.",
                 "arvr/apps/SystemShell/Common/Uri/cpp/UriUtils.cpp",0x43,&DAT_00099796);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)uVar8 < 1) {
    iVar7 = 0;
  }
  else {
    pbVar5 = *(byte **)(param_2 + 8);
    if ((bVar6 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    iVar7 = 0;
    iVar4 = 0;
    do {
      bVar6 = pbVar5[iVar4];
      if (bVar6 == 0x2b) {
        bVar6 = 0x20;
      }
      else if (bVar6 == 0x25) {
        iVar2 = iVar4 + 2;
        if ((int)uVar8 <= iVar2) {
          FUN_004fdb38("arvr/apps/SystemShell/Common/Uri/cpp/UriUtils.cpp",
                       "UrlDecode: %% without hex digits: %s");
          break;
        }
        bVar6 = pbVar5[iVar4 + 1];
        bVar3 = bVar6 - 0x30;
        if (9 < bVar3) {
          if ((byte)(bVar6 + 0x9f) < 6) {
            bVar3 = bVar6 + 0xa9;
          }
          else {
            bVar3 = 0;
            if ((byte)(bVar6 + 0xbf) < 6) {
              bVar3 = bVar6 - 0x37;
            }
          }
        }
        bVar1 = pbVar5[iVar2];
        bVar6 = bVar1 - 0x30;
        if (9 < bVar6) {
          if ((byte)(bVar1 + 0x9f) < 6) {
            bVar6 = bVar1 + 0xa9;
          }
          else {
            bVar6 = 0;
            if ((byte)(bVar1 + 0xbf) < 6) {
              bVar6 = bVar1 - 0x37;
            }
          }
        }
        bVar6 = bVar6 + bVar3 * '\x10';
        iVar4 = iVar2;
      }
      __s[iVar7] = bVar6;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar4 < (int)uVar8);
  }
  __s[iVar7] = '\0';
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_0048291c;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar8);
    *param_1 = uVar8 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
  }
  memcpy(__dest,__s,__n);
LAB_0048291c:
  __dest[__n] = 0;
  free(__s);
  return;
}


