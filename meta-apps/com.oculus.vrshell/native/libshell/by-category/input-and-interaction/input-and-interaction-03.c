// input-and-interaction part 3 of 14. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0020c5b4  DragDropController__FUN_0020c5b4  [neighbor]
//   0020c7a0  DragDropController__FUN_0020c7a0  [neighbor]
//   0020c9b0  DragDropController__FUN_0020c9b0  [neighbor]
//   0020ca78  DragDropController__FUN_0020ca78  [source]
//   0020cb78  DragDropController__FUN_0020cb78  [source]
//   0020d20c  DragDropController__FUN_0020d20c  [source]
//   0020d3c0  DragDropController__FUN_0020d3c0  [neighbor]
//   0020d644  DragDropController__FUN_0020d644  [neighbor]
//   0020d860  DragDropController__FUN_0020d860  [neighbor]
//   0020d960  DragDropController__FUN_0020d960  [neighbor]
//   0020da68  DragDropController__FUN_0020da68  [neighbor]
//   0020db2c  DragDropController__FUN_0020db2c  [neighbor]
//   0020db38  DragDropController__FUN_0020db38  [source]
//   0020db78  DragDropController__FUN_0020db78  [source]
//   00192abc  EnvironmentCommandHandler__FUN_00192abc  [source]
//   001940fc  EnvironmentCommandHandler__FUN_001940fc  [neighbor]
//   001941c2  EnvironmentCommandHandler__FUN_001941c2  [neighbor]
//   001942ac  EnvironmentCommandHandler__FUN_001942ac  [source]
//   0019d81c  EnvironmentCommandHandler::HandlePanelCommand  [checklist]
//   0020e424  ExternalDragController__FUN_0020e424  [source]
//   0020e5d8  ExternalDragController__FUN_0020e5d8  [source]
//   0020ec00  ExternalDragController__FUN_0020ec00  [neighbor]
//   0020ecc4  ExternalDragController__FUN_0020ecc4  [source]
//   0020f044  ExternalDragController__FUN_0020f044  [source]
//   0020f148  ExternalDragController__FUN_0020f148  [source]
//   0020f708  ExternalDragController__FUN_0020f708  [neighbor]
//   0020f714  ExternalDragController__FUN_0020f714  [source]
//   003c8214  ExternalDragDropTarget__FUN_003c8214  [source]
//   003c83cc  ExternalDragDropTargetAggregator__FUN_003c83cc  [source]
//   003c85fc  ExternalDragDropTargetAggregator__FUN_003c85fc  [neighbor]
//   003c860c  ExternalDragDropTargetAggregator__FUN_003c860c  [source]
//   003c880c  ExternalDragDropTargetAggregator__FUN_003c880c  [source]
//   003c8a3c  ExternalDragDropTargetAggregator__FUN_003c8a3c  [source]
//   003793f8  FlowController__FUN_003793f8  [source]
//   00379520  FlowController__FUN_00379520  [neighbor]
//   003795d4  FlowController__FUN_003795d4  [neighbor]
//   00379600  FlowController__FUN_00379600  [neighbor]
//   00379630  FlowController__FUN_00379630  [neighbor]
//   00379640  FlowController__FUN_00379640  [neighbor]
//   00379650  FlowController__FUN_00379650  [neighbor]
//   00379660  FlowController__FUN_00379660  [neighbor]
//   00379670  FlowController__FUN_00379670  [neighbor]
//   003796c6  FlowController__FUN_003796c6  [neighbor]
//   003796dc  FlowController__FUN_003796dc  [neighbor]
//   003796ec  FlowController__FUN_003796ec  [neighbor]
//   003796fc  FlowController__FUN_003796fc  [neighbor]
//   0037970c  FlowController__FUN_0037970c  [neighbor]
//   00379744  FlowController__FUN_00379744  [neighbor]
//   00379764  FlowController__FUN_00379764  [neighbor]
//   00379768  FlowController__FUN_00379768  [source]

// ==== 0020c5b4  FUN_0020c5b4  size=488

void FUN_0020c5b4(int param_1,int param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float in_s6;
  float in_s8;
  float fVar7;
  float fVar8;
  
  fVar5 = *param_3 + *(float *)(param_1 + 0x28);
  fVar8 = fVar5;
  if ((0.0 < *(float *)(param_2 + 0x40)) && (*(int *)(param_2 + 0x30) != 0)) {
    in_s8 = 3.4028235e+38;
    piVar3 = *(int **)(param_2 + 0x28);
    while (piVar3 != (int *)(param_2 + 0x2c)) {
      fVar8 = ABS(fVar5 - (float)piVar3[4]);
      if ((int)((uint)(fVar8 < in_s8) << 0x1f) < 0) {
        in_s8 = fVar8;
        in_s6 = (float)piVar3[4];
      }
      piVar1 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) {
        piVar1 = piVar3 + 2;
        bVar4 = *(int **)*piVar1 != piVar3;
        piVar3 = (int *)*piVar1;
        if (bVar4) {
          do {
            iVar2 = *piVar1;
            piVar1 = (int *)(iVar2 + 8);
            piVar3 = (int *)*piVar1;
          } while (*piVar3 != iVar2);
        }
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    }
    fVar8 = in_s6;
    if (*(float *)(param_2 + 0x40) < in_s8) {
      fVar8 = fVar5;
    }
  }
  fVar8 = fVar8 - *(float *)(param_1 + 0x28);
  *param_3 = fVar8;
  fVar6 = param_3[1] + *(float *)(param_1 + 0x2c);
  fVar5 = fVar6;
  if ((0.0 < *(float *)(param_2 + 0x44)) && (*(int *)(param_2 + 0x3c) != 0)) {
    fVar7 = 3.4028235e+38;
    piVar3 = *(int **)(param_2 + 0x34);
    while (piVar3 != (int *)(param_2 + 0x38)) {
      fVar5 = ABS(fVar6 - (float)piVar3[4]);
      if ((int)((uint)(fVar5 < fVar7) << 0x1f) < 0) {
        fVar7 = fVar5;
        in_s8 = (float)piVar3[4];
      }
      piVar1 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) {
        piVar1 = piVar3 + 2;
        bVar4 = *(int **)*piVar1 != piVar3;
        piVar3 = (int *)*piVar1;
        if (bVar4) {
          do {
            iVar2 = *piVar1;
            piVar1 = (int *)(iVar2 + 8);
            piVar3 = (int *)*piVar1;
          } while (*piVar3 != iVar2);
        }
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    }
    fVar5 = in_s8;
    if (*(float *)(param_2 + 0x44) < fVar7) {
      fVar5 = fVar6;
    }
  }
  fVar5 = fVar5 - *(float *)(param_1 + 0x2c);
  param_3[1] = fVar5;
  if (*(char *)(param_2 + 0xc) != '\0') {
    fVar8 = *(float *)(param_2 + 0x10) - *(float *)(param_1 + 0x28);
    *param_3 = fVar8;
  }
  if (*(char *)(param_2 + 0xd) != '\0') {
    fVar5 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x2c);
    param_3[1] = fVar5;
  }
  fVar8 = fVar8 + *(float *)(param_1 + 0x28);
  if ((int)((uint)(fVar8 < *(float *)(param_2 + 0x18)) << 0x1f) < 0) {
    fVar8 = *(float *)(param_2 + 0x18);
  }
  fVar8 = fVar8 - *(float *)(param_1 + 0x28);
  *param_3 = fVar8;
  fVar8 = *(float *)(param_1 + 0x28) + fVar8;
  if ((int)((uint)(*(float *)(param_2 + 0x1c) < fVar8) << 0x1f) < 0) {
    fVar8 = *(float *)(param_2 + 0x1c);
  }
  *param_3 = fVar8 - *(float *)(param_1 + 0x28);
  fVar5 = fVar5 + *(float *)(param_1 + 0x2c);
  if ((int)((uint)(fVar5 < *(float *)(param_2 + 0x20)) << 0x1f) < 0) {
    fVar5 = *(float *)(param_2 + 0x20);
  }
  fVar5 = fVar5 - *(float *)(param_1 + 0x2c);
  param_3[1] = fVar5;
  fVar5 = *(float *)(param_1 + 0x2c) + fVar5;
  if ((int)((uint)(*(float *)(param_2 + 0x24) < fVar5) << 0x1f) < 0) {
    fVar5 = *(float *)(param_2 + 0x24);
  }
  param_3[1] = fVar5 - *(float *)(param_1 + 0x2c);
  return;
}


// ==== 0020c7a0  FUN_0020c7a0  size=18

void FUN_0020c7a0(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0020c7ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0020c7b2 + (uint)(byte)(&DAT_0020c7b2)[param_2] * 2))();
  return;
}


// ==== 0020c9b0  FUN_0020c9b0  size=12

void FUN_0020c9b0(undefined4 param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0020c9b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0020c9bc + (uint)(byte)(&DAT_0020c9bc)[param_3] * 2))();
  return;
}


// ==== 0020ca78  FUN_0020ca78  size=228

void FUN_0020ca78(float *param_1,undefined4 param_2,float *param_3)

{
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r1;
  float fVar1;
  float fVar2;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  fVar2 = (float)((ulonglong)in_d0 >> 0x20);
  switch(param_2) {
  case 0:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                 "GetDragOffsetXY does not support disc drag shape.");
                    /* WARNING: Subroutine does not return */
    abort();
  case 1:
    fVar1 = *param_3;
    if (fVar1 == 0.0 && (fVar1 == 0.0 && param_3[2] == 0.0)) {
      fVar1 = 0.0;
    }
    else {
      atan2f(fVar1,fVar2);
      fVar1 = -extraout_r0;
    }
    fVar2 = param_3[1];
    *param_1 = fVar1;
    break;
  case 2:
    fVar2 = param_3[2];
    *param_1 = *param_3;
    break;
  case 3:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                 "GetDragOffsetXY does not support silo drag shape.");
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    atan2f((float)in_d0,fVar2);
    *param_1 = -extraout_r0_00;
    atan2((double)CONCAT44(extraout_s1,param_3[1]),(double)CONCAT44(extraout_s3,extraout_s2));
    fVar2 = (float)(double)CONCAT44(extraout_r1,extraout_r0_01);
    break;
  default:
    goto switchD_0020ca8c_default;
  }
  param_1[1] = fVar2;
switchD_0020ca8c_default:
  return;
}


// ==== 0020cb78  FUN_0020cb78  size=1592

void FUN_0020cb78(undefined4 *param_1,int param_2,int param_3,int param_4,float *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint extraout_r1;
  char *extraout_r1_00;
  uint extraout_r1_01;
  undefined4 uVar10;
  uint *puVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined4 uVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  float __x;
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
  undefined8 uVar27;
  char *local_11c;
  undefined1 auStack_110 [64];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int *local_8c;
  uint local_88 [4];
  int *local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  if ((param_4 == 0) && (param_1[0x1d] != 2)) {
    if (param_1[0x1d] == 1) {
      (**(code **)(*(int *)param_1[1] + 0xc))
                ((int *)param_1[1],&DAT_000d6ced,0x3f800000,"drag_drop_audio_drop",0,0xffffffff,
                 param_1[9]);
    }
    param_1[0x1d] = 2;
  }
  FUN_0020d20c(param_1,param_2,param_3);
  iVar2 = param_1[0x1d];
  if ((iVar2 == 2) && (param_1[2] != 0)) {
    iVar2 = FUN_0020d3c0(param_1,param_1[2],param_3,param_2);
  }
  if (param_4 != 0) {
    iVar2 = param_1[0x1d];
  }
  if (param_4 == 0 || iVar2 == 1) {
    return;
  }
  iVar9 = param_2 + 0xd8;
  local_70 = 0.0;
  local_6c = 0.0;
  local_78 = (int *)0x0;
  local_74 = 0.0;
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  iVar2 = FUN_0020d644(0,iVar9,param_2,&local_74,&local_78,local_88 + 3,local_88,&local_8c,param_5);
  if ((iVar2 == 0) &&
     (iVar3 = FUN_0020d644(param_5,iVar9,param_2 + 0x1b0,&local_74,&local_78,local_88 + 3,local_88,
                           &local_8c,param_5), iVar3 == 0)) goto LAB_0020d0d4;
  piVar1 = local_78;
  uVar16 = local_88[3];
  if (local_78 == (int *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                 "%s:%d: Invariant failure (%s).Should start drag wittout draggable set.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",0x261,
                 "draggable != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_88[3] == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                 "%s:%d: Invariant failure (%s).Should start drag without draggableTransformNode set.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",0x264,
                 "draggableTransformNode != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = param_1[0x1d];
  if (iVar3 == 0) {
    FUN_0020d3c0(param_1,param_1[2],param_3,param_2);
    iVar3 = param_1[0x1d];
  }
  param_1[8] = *(undefined4 *)(param_2 + 0xd8);
  if (iVar2 == 0) {
    param_2 = param_2 + 0x1b0;
  }
  uVar10 = *(undefined4 *)(param_2 + 0xa8);
  param_1[9] = uVar10;
  if (iVar3 != 1) {
    (**(code **)(*(int *)param_1[1] + 0xc))
              ((int *)param_1[1],&DAT_000d6cd3,0x3f800000,"drag_drop_audio_grab",0,0xffffffff,uVar10
              );
    param_1[0x1d] = 1;
  }
  uVar10 = FUN_001e8f18(uVar16);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 3);
  param_1[2] = uVar10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(this,(basic_string *)local_88);
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x20))(piVar1,this);
  uVar10 = (**(code **)(*piVar1 + 0x28))(piVar1,this);
  param_1[6] = uVar10;
  uVar12 = *puVar4;
  uVar10 = FUN_00283960();
  FUN_0020d860(&local_d0,uVar12,uVar10);
  param_1[10] = local_d0;
  param_1[0xb] = local_cc;
  param_1[7] = (uint)(*param_5 <= *(float *)(param_2 + 0xa0));
  FUN_003cceac(auStack_110,param_1[6]);
  FUN_001b4790(&local_d0,auStack_110);
  fVar24 = 1.0 / (local_94 + local_a0 * local_74 + local_9c * local_70 + local_98 * local_6c);
  param_1[0x13] =
       fVar24 * (local_b4 + local_74 * local_c0 + local_70 * local_bc + local_6c * local_b8);
  param_1[0x14] =
       fVar24 * (local_a4 + local_74 * local_b0 + local_70 * local_ac + local_6c * local_a8);
  param_1[0x12] =
       fVar24 * (local_c4 + local_74 * local_d0 + local_70 * local_cc + local_6c * local_c8);
  fVar22 = *(float *)(param_2 + 0x24);
  fVar23 = *(float *)(param_2 + 0x28);
  fVar24 = *(float *)(param_2 + 0x18);
  fVar18 = *(float *)(param_2 + 0x1c);
  fVar19 = *(float *)(param_2 + 0x20);
  fVar25 = *(float *)(param_2 + 0x2c);
  fVar26 = 1.0 / (local_94 + local_a0 * fVar22 + local_9c * fVar23 + local_98 * fVar25);
  fVar21 = 1.0 / (local_94 + local_a0 * fVar24 + local_9c * fVar18 + local_98 * fVar19);
  fVar17 = (local_b4 + local_c0 * fVar24 + local_bc * fVar18 + local_b8 * fVar19) * fVar21;
  fVar20 = (local_c4 + local_d0 * fVar24 + local_cc * fVar18 + local_c8 * fVar19) * fVar21;
  fVar21 = (local_a4 + local_b0 * fVar24 + local_ac * fVar18 + local_a8 * fVar19) * fVar21;
  fVar24 = (local_b4 + local_c0 * fVar22 + local_bc * fVar23 + local_b8 * fVar25) * fVar26 - fVar17;
  fVar19 = (local_c4 + local_d0 * fVar22 + local_cc * fVar23 + local_c8 * fVar25) * fVar26 - fVar20;
  fVar18 = (local_a4 + local_b0 * fVar22 + local_ac * fVar23 + local_a8 * fVar25) * fVar26 - fVar21;
  fVar22 = SQRT(fVar18 * fVar18 + fVar19 * fVar19 + fVar24 * fVar24);
  fVar24 = fVar22;
  if (fVar22 != 0.0) {
    fVar24 = 1.0 / fVar22;
  }
  param_1[0x17] = fVar21;
  param_1[0x16] = fVar17;
  param_1[0x15] = fVar20;
  atan2f(1.0 / fVar22,fVar18 * fVar18);
  atan2f(SQRT(fVar19 * fVar24 * fVar19 * fVar24 + fVar18 * fVar24 * fVar18 * fVar24),__x);
  param_1[0x1b] = extraout_r0;
  param_1[0x1c] = extraout_r0_00;
  param_1[0xc] = 0;
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar27 = FUN_004835f0();
  *(undefined8 *)(param_1 + 0x10) = uVar27;
  puVar5 = (uint *)__wrap__Znwj(0x1c);
  (**(code **)(*local_8c + 0x28))(puVar5);
  pbVar13 = (byte *)param_1[0x1f];
  param_1[0x1f] = puVar5;
  if (pbVar13 != (byte *)0x0) {
    if ((pbVar13[0x10] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar13 + 0x18));
    }
    if ((*pbVar13 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar13 + 8));
    }
    __wrap__ZdlPv(pbVar13);
  }
  uVar16 = *(uint *)(param_3 + 0x10);
  if (uVar16 != 0) {
    uVar6 = uVar16 - (uVar16 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    puVar11 = (uint *)((uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18);
    local_11c = "IDropTarget";
    if (puVar11 < 2) {
      uVar6 = uVar16 - 1 & 0x577dacfd;
    }
    else {
      uVar6 = 0x577dacfd;
      if (uVar16 < 0x577dacfe) {
        FUN_0057a3fc(0x577dacfd,uVar16);
        puVar5 = puVar11;
        uVar6 = extraout_r1;
      }
    }
    piVar7 = *(int **)(*(int *)(param_3 + 0xc) + uVar6 * 4);
    if (piVar7 != (int *)0x0) {
      puVar5 = (uint *)*piVar7;
    }
    if (piVar7 != (int *)0x0 && puVar5 != (uint *)0x0) {
      if (puVar11 < 2) {
        local_11c = (char *)0xa9f85765;
        do {
          if (puVar5[1] == 0x577dacfd) {
            if ((char *)puVar5[2] == "IDropTarget") goto LAB_0020d12a;
          }
          else if ((puVar5[1] & uVar16 - 1) != uVar6) break;
          puVar5 = (uint *)*puVar5;
        } while (puVar5 != (uint *)0x0);
      }
      else {
        do {
          uVar8 = puVar5[1];
          if (uVar8 == 0x577dacfd) {
            if ((char *)puVar5[2] == "IDropTarget") goto LAB_0020d12a;
          }
          else {
            if (uVar16 <= uVar8) {
              FUN_0057a3fc(uVar8,uVar16);
              uVar8 = extraout_r1_01;
            }
            if (uVar8 != uVar6) break;
          }
          puVar5 = (uint *)*puVar5;
        } while (puVar5 != (uint *)0x0);
      }
    }
  }
  uVar27 = FUN_0020dcac(param_3);
  local_11c = (char *)((ulonglong)uVar27 >> 0x20);
  puVar14 = (undefined4 *)*(undefined4 *)uVar27;
  puVar15 = (undefined4 *)((undefined4 *)uVar27)[1];
  if (puVar14 != puVar15) goto LAB_0020d09e;
LAB_0020d0c0:
  FUN_0020d960(param_1,local_11c,iVar9,param_2,*param_1,param_5);
LAB_0020d0d4:
  if ((local_88[0] & 1) != 0) {
    __wrap__ZdlPv(local_88[2]);
  }
  return;
LAB_0020d12a:
  puVar14 = (undefined4 *)puVar5[3];
  puVar15 = (undefined4 *)puVar5[4];
  if (puVar14 != puVar15) {
LAB_0020d09e:
    do {
      piVar7 = (int *)*puVar14;
      (**(code **)(*piVar1 + 0x24))(auStack_110,piVar1);
      (**(code **)(*piVar7 + 0x30))(piVar7,puVar4,auStack_110);
      puVar14 = puVar14 + 2;
      local_11c = extraout_r1_00;
    } while (puVar15 != puVar14);
  }
  goto LAB_0020d0c0;
}


// ==== 0020d20c  FUN_0020d20c  size=400

void FUN_0020d20c(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_2c [8];
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = *(int *)(param_2 + 0xb0);
    iVar7 = *(int *)(param_2 + 0xb4);
    if (iVar7 != iVar3) {
      iVar8 = 0;
      uVar9 = 0;
      do {
        if (((*(char *)(iVar3 + iVar8 + 0x5c) != '\0') && (*(float *)(iVar3 + iVar8 + 0x54) <= 0.0))
           && (iVar10 = *(int *)(iVar3 + iVar8), iVar10 != 0)) {
          iVar3 = FUN_0020de0c(iVar10 + 0xf4);
          if (iVar3 != 0) {
            iVar3 = FUN_0020de0c(iVar10 + 0xf4);
            if (iVar3 == 0) {
              FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                           "%s:%d: Invariant failure (%s).Value returned from GetDropTarget is not drop target.. Check caller."
                           ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                           0x2fb,"newDropTargetTransformNode->GetComponent<IDropTarget>()");
                    /* WARNING: Subroutine does not return */
              abort();
            }
            iVar3 = *(int *)(param_1 + 0x78);
            if (iVar3 == 0) {
              bVar2 = true;
              bVar1 = true;
              goto LAB_0020d2a4;
            }
            iVar7 = FUN_001e8f18(iVar10);
            if (iVar3 != iVar7) {
              bVar1 = true;
              iVar3 = FUN_003c8f1c(param_3);
              goto joined_r0x0020d344;
            }
            bVar1 = true;
            bVar2 = *(int *)(param_1 + 0x78) == 0;
            goto LAB_0020d2a4;
          }
          iVar3 = *(int *)(param_2 + 0xb0);
          iVar7 = *(int *)(param_2 + 0xb4);
        }
        iVar8 = iVar8 + 0x84;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((iVar7 - iVar3 >> 2) * 0x3e0f83e1));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      bVar1 = false;
      iVar10 = 0;
      iVar3 = FUN_003c8f1c(param_3);
joined_r0x0020d344:
      if ((iVar3 != 0) && (piVar4 = (int *)FUN_0020de0c(iVar3 + 0xf4), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x28))();
      }
      *(undefined4 *)(param_1 + 0x78) = 0;
      bVar2 = true;
LAB_0020d2a4:
      if (bVar1 && bVar2) {
        iVar3 = FUN_003c8f1c(param_3,*(undefined4 *)(param_1 + 8));
        if (iVar3 == 0) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                       "%s:%d: Invariant failure (%s).Dragging object not found in frame.. Check caller."
                       ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",0x314,
                       "draggingTransformNode != nullptr");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        piVar4 = (int *)FUN_0020dbf0(iVar3 + 0xf4);
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)FUN_0020de0c(iVar10 + 0xf4);
          if (piVar5 != (int *)0x0) {
            uVar6 = (**(code **)(*piVar4 + 0x20))(piVar4,param_1 + 0xc);
            (**(code **)(*piVar4 + 0x24))(auStack_2c,piVar4);
            (**(code **)(*piVar5 + 0x24))(piVar5,uVar6,auStack_2c);
          }
          uVar6 = FUN_001e8f18(iVar10);
          *(undefined4 *)(param_1 + 0x78) = uVar6;
          return;
        }
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                     "%s:%d: Invariant failure (%s).Draggable must be set and enabled on dragging object.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",0x316,
                     "draggable != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  return;
}


// ==== 0020d3c0  FUN_0020d3c0  size=632

void FUN_0020d3c0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *extraout_r1;
  char *pcVar8;
  char *extraout_r1_00;
  char *extraout_r1_01;
  int *piVar9;
  undefined4 *puVar10;
  int *unaff_r5;
  undefined4 *puVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined1 auStack_2c [8];
  
  iVar1 = FUN_003c8f1c(param_3);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_0020dbf0(iVar1 + 0xf4), piVar2 != (int *)0x0)) {
    unaff_r5 = (int *)0x0;
    uVar4 = 0;
    if (param_1[0x1e] == 0) {
LAB_0020d428:
      piVar9 = (int *)0x0;
    }
    else {
      uVar15 = FUN_003c8f1c(param_3);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 == 0) goto LAB_0020d428;
      uVar15 = FUN_0020de0c((int)uVar15 + 0xf4);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      piVar3 = (int *)uVar15;
      if (piVar3 == (int *)0x0) goto LAB_0020d428;
      uVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,param_1 + 3);
      (**(code **)(*piVar2 + 0x24))(auStack_2c,piVar2);
      uVar15 = (**(code **)(*piVar3 + 0x2c))(piVar3,uVar4,auStack_2c);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      piVar9 = (int *)0x0;
      if ((int)uVar15 != 0) {
        piVar9 = piVar3;
      }
    }
    param_1[0x1e] = 0;
    FUN_0020da68(param_1,uVar4,piVar9,*param_1,param_1 + 0xe);
    (**(code **)(*piVar2 + 0x30))(piVar2);
  }
  pcVar8 = (char *)0x0;
  if (param_1[0x1e] != 0) {
    uVar15 = FUN_003c8f1c(param_3);
    pcVar8 = (char *)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) {
      uVar15 = FUN_0020de0c((int)uVar15 + 0xf4);
      pcVar8 = (char *)((ulonglong)uVar15 >> 0x20);
      if ((int *)uVar15 != (int *)0x0) {
        (**(code **)(*(int *)uVar15 + 0x28))();
        pcVar8 = extraout_r1;
      }
    }
    param_1[0x1e] = 0;
  }
  pcVar13 = *(char **)(param_3 + 0x10);
  if (pcVar13 != (char *)0x0) {
    uVar5 = (int)pcVar13 - ((uint)pcVar13 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    pcVar8 = (char *)0x5bd1e995;
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      pcVar8 = pcVar13 + -1;
      pcVar14 = (char *)((uint)pcVar8 & 0x577dacfd);
    }
    else {
      pcVar14 = (char *)0x577dacfd;
      if (pcVar13 < (char *)0x577dacfe) {
        FUN_0057a3fc(0x577dacfd,pcVar13);
        pcVar8 = extraout_r1_00;
        pcVar14 = extraout_r1_00;
      }
    }
    piVar2 = *(int **)(*(int *)(param_3 + 0xc) + (int)pcVar14 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r5 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r5 != (int *)0x0) {
      if (uVar5 < 2) {
        pcVar8 = "IDropTarget";
        do {
          if (unaff_r5[1] == 0x577dacfd) {
            if ((char *)unaff_r5[2] == "IDropTarget") goto LAB_0020d628;
          }
          else if ((char *)(unaff_r5[1] & (uint)(pcVar13 + -1)) != pcVar14) break;
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
      else {
        do {
          pcVar7 = (char *)unaff_r5[1];
          pcVar8 = (char *)0x577dacfd;
          if (pcVar7 == (char *)0x577dacfd) {
            pcVar8 = "IDropTarget";
            if ((char *)unaff_r5[2] == "IDropTarget") goto LAB_0020d628;
          }
          else {
            if (pcVar13 <= pcVar7) {
              FUN_0057a3fc(pcVar7,pcVar13);
              pcVar7 = extraout_r1_01;
              pcVar8 = extraout_r1_01;
            }
            if (pcVar7 != pcVar14) break;
          }
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
    }
  }
  puVar6 = (undefined4 *)FUN_0020dcac(param_3,pcVar8);
  puVar11 = (undefined4 *)puVar6[1];
  puVar10 = (undefined4 *)*puVar6;
  if ((undefined4 *)*puVar6 == puVar11) goto LAB_0020d51a;
LAB_0020d50c:
  do {
    puVar6 = puVar10 + 2;
    (**(code **)(*(int *)*puVar10 + 0x34))();
    puVar10 = puVar6;
  } while (puVar11 != puVar6);
LAB_0020d51a:
  param_1[2] = 0;
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    *(undefined2 *)(param_1 + 3) = 0;
  }
  else {
    *(undefined1 *)param_1[5] = 0;
    param_1[4] = 0;
  }
  pbVar12 = (byte *)param_1[0x1f];
  param_1[0x1f] = 0;
  if (pbVar12 != (byte *)0x0) {
    if ((pbVar12[0x10] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar12 + 0x18));
    }
    if ((*pbVar12 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar12 + 8));
    }
    __wrap__ZdlPv(pbVar12);
  }
  param_1[6] = 0;
  return;
LAB_0020d628:
  puVar10 = (undefined4 *)unaff_r5[3];
  puVar11 = (undefined4 *)unaff_r5[4];
  if (puVar10 == puVar11) goto LAB_0020d51a;
  goto LAB_0020d50c;
}


// ==== 0020d644  FUN_0020d644  size=538

undefined4
FUN_0020d644(undefined4 param_1,int *param_2,int param_3,undefined8 *param_4,int *param_5,
            int *param_6,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_7,
            int *param_8,float *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *unaff_r10;
  bool bVar13;
  float fVar14;
  undefined8 uVar15;
  
  iVar4 = *param_2;
  if (iVar4 - 1U < 2) {
    fVar14 = *param_9;
    bVar2 = fVar14 <= *(float *)(param_3 + 0xa0);
    bVar1 = (int)((uint)(*(float *)(param_3 + 0xa4) < fVar14) << 0x1f) < 0;
    bVar13 = *(char *)(param_3 + 0x9c) != '\0';
    bVar3 = bVar2 && bVar1;
    if ((!bVar2 || !bVar1) && !bVar13) {
      return 0;
    }
    goto LAB_0020d6c6;
  }
  if (iVar4 == 0) {
    if (*(char *)((int)param_2 + 0x5e) == '\0') {
      return 0;
    }
LAB_0020d6a8:
    bVar13 = false;
    if ((param_2[4] & 0x400105U) != 0) {
      bVar13 = true;
    }
  }
  else {
    bVar13 = false;
    if (iVar4 == 3) goto LAB_0020d6a8;
  }
  bVar3 = false;
  if (!bVar13) {
    return 0;
  }
LAB_0020d6c6:
  piVar12 = *(int **)(param_3 + 0xb0);
  if ((((piVar12 == *(int **)(param_3 + 0xb4)) || ((char)piVar12[0x17] == '\0')) ||
      (*(char *)((int)piVar12 + 0x5d) == '\0')) || (iVar4 = *piVar12, iVar4 == 0)) {
    return 0;
  }
  while (piVar5 = (int *)FUN_001e6c32(iVar4 + 0xf4), piVar5 == (int *)0x0) {
    iVar4 = *(int *)(iVar4 + 0x14);
    if (iVar4 == 0) {
      return 0;
    }
  }
  if ((!bVar3) || (iVar4 = (**(code **)(*piVar5 + 0x20))(piVar5,1,piVar12), iVar4 == 0)) {
    if (!bVar13) {
      return 0;
    }
    iVar4 = (**(code **)(*piVar5 + 0x20))(piVar5,0,piVar12);
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar4 = *piVar12;
LAB_0020d770:
  uVar11 = *(uint *)(iVar4 + 0x104);
  if (uVar11 != 0) {
    uVar7 = uVar11 - (uVar11 >> 1 & 0x55555555);
    uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
    uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar7 < 2) {
      uVar9 = uVar11 - 1 & 3;
    }
    else if (uVar11 < 4) {
      FUN_0057a3fc(3,uVar11 & 0xff);
      uVar9 = extraout_r1_00;
    }
    else {
      uVar9 = 3;
    }
    piVar6 = *(int **)(*(int *)(iVar4 + 0x100) + uVar9 * 4);
    if (piVar6 != (int *)0x0) {
      unaff_r10 = (int *)*piVar6;
    }
    if (piVar6 != (int *)0x0 && unaff_r10 != (int *)0x0) {
      if (uVar7 < 2) {
        do {
          if (unaff_r10[1] == 3) {
            if (unaff_r10[2] == 3) goto LAB_0020d814;
          }
          else if ((unaff_r10[1] & uVar11 - 1) != uVar9) break;
          unaff_r10 = (int *)*unaff_r10;
        } while (unaff_r10 != (int *)0x0);
      }
      else {
        do {
          uVar7 = unaff_r10[1];
          if (uVar7 == 3) {
            if (unaff_r10[2] == 3) goto LAB_0020d814;
          }
          else {
            if (uVar11 <= uVar7) {
              FUN_0057a3fc(uVar7,uVar11);
              uVar7 = extraout_r1;
            }
            if (uVar7 != uVar9) break;
          }
          unaff_r10 = (int *)*unaff_r10;
        } while (unaff_r10 != (int *)0x0);
      }
    }
  }
  goto LAB_0020d764;
LAB_0020d814:
  iVar10 = unaff_r10[3];
  if (iVar10 != 0) {
    iVar8 = FUN_003c94ee(iVar10);
    if (iVar8 == 0) {
      return 0;
    }
    uVar15 = *(undefined8 *)(piVar12 + 9);
    *(int *)(param_4 + 1) = piVar12[0xb];
    *param_4 = uVar15;
    *param_5 = iVar10;
    *param_6 = iVar4;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_7,(basic_string *)(piVar12 + 2));
    *param_8 = (int)piVar5;
    return 1;
  }
LAB_0020d764:
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    return 0;
  }
  goto LAB_0020d770;
}


// ==== 0020d860  FUN_0020d860  size=16

void FUN_0020d860(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0020d86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0020d870 + (uint)(byte)(&DAT_0020d870)[param_2] * 2))();
  return;
}


// ==== 0020d960  FUN_0020d960  size=208

void FUN_0020d960(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                 float *param_6)

{
  undefined4 uVar1;
  uint local_1c [2];
  char *local_14;
  
  local_14 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_14 + 7,"RTED",4);
  uVar1 = *param_3;
  local_14[0xb] = '\0';
  builtin_strncpy(local_14,"UNSUPPOR",8);
  local_1c[1] = 0xb;
  local_1c[0] = 0x11;
  switch(uVar1) {
  case 0:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)local_1c);
    break;
  case 1:
    if ((*(float *)(param_4 + 0xa0) < *param_6) ||
       (-1 < (int)((uint)(*(float *)(param_4 + 0xa4) < *param_6) << 0x1f))) {
      if (*(char *)(param_4 + 0x9c) == '\0') {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)local_1c);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)local_1c);
      }
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)local_1c);
    }
    break;
  case 2:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)local_1c);
    break;
  case 3:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)local_1c);
  }
  FUN_00346f90(param_5,*(int *)(param_1 + 0x7c),*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),
               local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 0020da68  FUN_0020da68  size=150

void FUN_0020da68(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 *param_5
                 )

{
  int iVar1;
  byte local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c [2];
  char *local_14;
  
  local_14 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_14,"UNSUPPORTED",0xc);
  local_1c[1] = 0xb;
  local_1c[0] = 0x11;
  if (param_3 == (int *)0x0) {
    local_20 = 0xffffffff;
  }
  else {
    (**(code **)(*param_3 + 0x20))(local_2c,param_3);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_1c,local_2c);
    if ((local_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  FUN_003470f8(param_4,iVar1,*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x10,local_1c,local_20,*param_5,
               param_5[1]);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 0020db2c  FUN_0020db2c  size=12

bool FUN_0020db2c(int param_1)

{
  return *(int *)(param_1 + 0x74) == 1;
}


// ==== 0020db38  FUN_0020db38  size=54

void FUN_0020db38(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp","OnBackground");
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x74) = 2;
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  **(undefined1 **)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


// ==== 0020db78  FUN_0020db78  size=98

void FUN_0020db78(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp","OnBackground")
    ;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x74) = 2;
    if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
      *(undefined2 *)(param_1 + 0xc) = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  bVar2 = iVar1 == 2;
  if (bVar2) {
    iVar1 = *(int *)(param_1 + 8);
  }
  if (!bVar2 || iVar1 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",
                 "%s:%d: Invariant failure (%s).HMD was mounted with non-empty drag state.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/DragDropController.cpp",0x4af,
                 "dragState == DragState::None && draggingObjectId == TransformNode::kInvalidTransformNodeId"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00192abc  FUN_00192abc  size=5048

/* WARNING: Type propagation algorithm not settling */

void FUN_00192abc(undefined4 param_1,undefined4 param_2,char *param_3,int *param_4,byte *param_5)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  undefined4 extraout_r0;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 extraout_r1;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  size_t __n;
  uint uVar16;
  byte *pbVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 local_118;
  float fStack_114;
  int *local_110;
  char *local_10c;
  float local_108;
  undefined1 uStack_104;
  undefined1 uStack_103;
  undefined2 uStack_102;
  char *local_100;
  char *local_fc;
  float local_f8;
  float fStack_f4;
  char *pcStack_f0;
  char *pcStack_ec;
  longlong local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong local_c8;
  char *local_c0;
  char *local_bc;
  undefined4 local_b8;
  byte local_b4;
  undefined1 auStack_b3 [3];
  uint local_b0;
  undefined1 *local_ac;
  undefined4 local_a8;
  uint uStack_a4;
  char *local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  undefined4 local_58;
  uint local_54;
  int local_50;
  undefined4 local_48;
  float fStack_44;
  char *local_40;
  int *piVar7;
  
  switch(param_2) {
  case 0x11:
    local_48 = 0.0;
    fStack_44 = 0.0;
    local_40 = (char *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    iVar8 = FUN_004c5484(param_1,&local_48,"equirect or uri");
    if (iVar8 != 0) {
      pcVar12 = local_40;
      if (((uint)local_48 & 1) == 0) {
        pcVar12 = (char *)((int)&local_48 + 1);
      }
      fVar6 = (float)strlen(pcVar12);
      if (0xffffffef < (uint)fVar6) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if ((uint)fVar6 < 0xb) {
        local_118 = (float)CONCAT31(local_118._1_3_,(char)((int)fVar6 << 1));
        pcVar9 = (char *)((int)&local_118 + 1);
        if (fVar6 != 0.0) goto LAB_00193326;
      }
      else {
        uVar11 = (int)fVar6 + 0x10U & 0xfffffff0;
        pcVar9 = (char *)__wrap__Znwj(uVar11);
        local_118 = (float)(uVar11 | 1);
        fStack_114 = fVar6;
        local_110 = (int *)pcVar9;
LAB_00193326:
        memcpy(pcVar9,pcVar12,(size_t)fVar6);
      }
      pcVar9[(int)fVar6] = '\0';
      iVar8 = FUN_00196278(&DAT_006871a4,&local_118);
      if (((uint)local_118 & 1) != 0) {
        __wrap__ZdlPv(local_110);
      }
      if (iVar8 == 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_58,(basic_string *)&local_48);
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar8 + 0x14);
        FUN_004c5484(param_1,&local_58,"uri");
      }
      iVar5 = FUN_004c5a4a(param_1);
      if (iVar5 == 0) {
        local_5c = 0;
        local_64 = 0;
        uStack_60 = 0x3f800000;
        iVar5 = FUN_004c5310(param_1,&uStack_60,"modulate",0x3f800000);
        if (((iVar5 == 0) || (iVar5 = FUN_004c5148(param_1,&local_5c,"force mono",0), iVar5 == 0))
           || (iVar5 = FUN_004c5310(param_1,&local_64,"modulate speed",0), iVar5 == 0)) {
          cVar4 = '\x01';
          bVar3 = false;
          bVar10 = false;
        }
        else {
          iVar5 = FUN_004c5310(param_1,&local_a8,"matrix m11",0);
          if (iVar5 == 0) {
            bVar10 = true;
            bVar3 = false;
            cVar4 = '\x01';
          }
          else {
            iVar5 = FUN_004c5a4a(param_1);
            if (((((((iVar5 == 0) &&
                    (iVar5 = FUN_004c5268(param_1,&uStack_a4,"matrix m??"), iVar5 != 0)) &&
                   ((iVar5 = FUN_004c5a4a(param_1), iVar5 == 0 &&
                    ((iVar5 = FUN_004c5268(param_1,&local_a0,"matrix m??"), iVar5 != 0 &&
                     (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)))))) &&
                  (iVar5 = FUN_004c5268(param_1,&uStack_9c,"matrix m??"), iVar5 != 0)) &&
                 ((((((iVar5 = FUN_004c5a4a(param_1), iVar5 == 0 &&
                      (iVar5 = FUN_004c5268(param_1,&local_98,"matrix m??"), iVar5 != 0)) &&
                     (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)) &&
                    ((iVar5 = FUN_004c5268(param_1,(int)&local_98 + 4,"matrix m??"), iVar5 != 0 &&
                     (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)))) &&
                   (iVar5 = FUN_004c5268(param_1,&uStack_90,"matrix m??"), iVar5 != 0)) &&
                  ((iVar5 = FUN_004c5a4a(param_1), iVar5 == 0 &&
                   (iVar5 = FUN_004c5268(param_1,(int)&uStack_90 + 4,"matrix m??"), iVar5 != 0))))))
                && (((iVar5 = FUN_004c5a4a(param_1), iVar5 == 0 &&
                     (((iVar5 = FUN_004c5268(param_1,&local_88,"matrix m??"), iVar5 != 0 &&
                       (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)) &&
                      (iVar5 = FUN_004c5268(param_1,(int)&local_88 + 4,"matrix m??"), iVar5 != 0))))
                    && (((iVar5 = FUN_004c5a4a(param_1), iVar5 == 0 &&
                         (iVar5 = FUN_004c5268(param_1,&uStack_80,"matrix m??"), iVar5 != 0)) &&
                        (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)))))) &&
               ((((iVar5 = FUN_004c5268(param_1,(int)&uStack_80 + 4,"matrix m??"), iVar5 != 0 &&
                  (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)) &&
                 ((iVar5 = FUN_004c5268(param_1,&local_78,"matrix m??"), iVar5 != 0 &&
                  (((iVar5 = FUN_004c5a4a(param_1), iVar5 == 0 &&
                    (iVar5 = FUN_004c5268(param_1,(int)&local_78 + 4,"matrix m??"), iVar5 != 0)) &&
                   (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)))))) &&
                ((iVar5 = FUN_004c5268(param_1,&uStack_70,"matrix m??"), iVar5 != 0 &&
                 (iVar5 = FUN_004c5a4a(param_1), iVar5 == 0)))))) {
              FUN_004c5268(param_1,(int)&uStack_70 + 4,"matrix m??");
            }
            local_118 = 0.0;
            fStack_114 = 0.0;
            local_110 = (int *)0x0;
            iVar5 = FUN_004c53fc(param_1,&local_118,"show loading icon");
            if (iVar5 == 0) {
LAB_0019375a:
              cVar4 = '\x01';
            }
            else {
              fVar6 = fStack_114;
              if (((uint)local_118 & 1) == 0) {
                fVar6 = (float)(uint)((byte)local_118._0_1_ >> 1);
              }
              if (fVar6 == 5.60519e-45) {
                iVar5 = std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::compare((uint)&local_118,0,(char *)0xffffffff,0x9a41d);
                if (iVar5 == 0) goto LAB_0019375a;
              }
              fVar6 = (float)(uint)((byte)local_118._0_1_ >> 1);
              if (((byte)local_118._0_1_ & 1) != 0) {
                fVar6 = fStack_114;
              }
              bVar1 = local_118._0_1_;
              if (fVar6 != 7.00649e-45) {
LAB_00193724:
                piVar7 = local_110;
                if (((byte)bVar1 & 1) == 0) {
                  piVar7 = (int *)((int)&local_118 + 1);
                }
                FUN_004c4bbc(&local_b4,"Invalid value \'%s\' for \'show loading icon\'.",piVar7);
                puVar15 = local_ac;
                if ((local_b4 & 1) == 0) {
                  puVar15 = auStack_b3;
                }
                FUN_004c59b4(param_1,0,puVar15);
                if ((local_b4 & 1) != 0) {
                  __wrap__ZdlPv(local_ac);
                }
                goto LAB_0019375a;
              }
              iVar5 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_118,0,(char *)0xffffffff,0x9b414);
              if (iVar5 != 0) {
                bVar1 = local_118._0_1_;
                goto LAB_00193724;
              }
              cVar4 = '\0';
            }
            if (((uint)local_118 & 1) != 0) {
              __wrap__ZdlPv(local_110);
            }
            bVar3 = true;
            bVar10 = true;
          }
        }
        iVar5 = FUN_004c5a4a(param_1);
        if (iVar5 == 0) {
          uVar11 = local_54;
          if ((local_58 & 1) == 0) {
            uVar11 = (uint)((byte)local_58._0_1_ >> 1);
          }
          if (uVar11 == 8) {
            iVar5 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)&local_58,0,(char *)0xffffffff,0x85bf3);
            if (iVar5 == 0) {
              fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_c8 = (ulonglong)(uint)fStack_114 << 0x20;
              local_d8 = (ulonglong)(uint)fStack_114 << 0x20;
              local_d0 = CONCAT44(local_10c,local_110);
              local_e8 = (ulonglong)(uint)fStack_114 << 0x20;
              uStack_e0 = CONCAT44(local_10c,local_110);
              local_f8 = 0.0;
              local_118 = 0.0;
              local_108 = 0.0;
              uStack_104 = SUB41(fStack_114,0);
              uStack_103 = (undefined1)((uint)fStack_114 >> 8);
              uStack_102 = (undefined2)((uint)fStack_114 >> 0x10);
              local_b8 = 0;
              local_100 = (char *)local_110;
              local_fc = local_10c;
              fStack_f4 = fStack_114;
              pcStack_f0 = (char *)local_110;
              pcStack_ec = local_10c;
              local_c0 = (char *)local_110;
              local_bc = local_10c;
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string((basic_string *)&fStack_114);
              uStack_104 = 0;
              uStack_103 = 0;
              local_108 = 0.0;
              local_b8 = 0;
              local_c0 = (char *)((uint)local_c0 & 0xffffff00);
              local_100 = (char *)0x3f800000;
              local_fc = (char *)0x0;
              local_f8 = 0.0;
              fStack_f4 = 0.0;
              local_e8 = 0;
              uStack_e0 = 0;
              local_d8 = 0x3f800000;
              pcStack_f0 = (char *)0x0;
              pcStack_ec = (char *)0x3f800000;
              local_d0 = 0;
              local_c8 = 0x3f80000000000000;
              local_bc = (char *)0x3f800000;
              *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_3 + 4) = local_118._0_1_;
              if ((param_3[8] & 1U) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(param_3 + 0x10));
              }
              *(char **)(param_3 + 0x10) = local_10c;
              *(ulonglong *)(param_3 + 8) = CONCAT44(local_110,fStack_114);
              memcpy(param_3 + 0x14,&local_108,0x54);
              goto LAB_00193f26;
            }
          }
          pbVar14 = *(byte **)(param_5 + 8);
          iVar5 = local_50;
          if (((byte)local_58._0_1_ & 1) == 0) {
            iVar5 = (int)&local_58 + 1;
          }
          if ((*param_5 & 1) == 0) {
            pbVar14 = param_5 + 1;
          }
          FUN_003f0cc4(&local_b4,iVar5,pbVar14);
          bVar2 = local_b4;
          iVar5 = local_50;
          if ((local_58 & 1) == 0) {
            iVar5 = (int)&local_58 + 1;
          }
          FUN_004c4bbc(&local_118,"URI \'%s\' for env background command was invalid",iVar5);
          piVar7 = local_110;
          if (((uint)local_118 & 1) == 0) {
            piVar7 = (int *)((int)&local_118 + 1);
          }
          if ((bVar2 & 1) == 0) {
            local_b0 = (uint)(bVar2 >> 1);
          }
          iVar5 = FUN_004c59b4(param_1,local_b0 != 0,piVar7);
          if (((uint)local_118 & 1) != 0) {
            __wrap__ZdlPv(local_110);
          }
          if (iVar5 != 0) {
            param_3[4] = '\x01';
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(param_3 + 8),&local_b4);
            param_3[0x19] = cVar4;
            if (6 < iVar8 - 1U) {
              iVar8 = 0;
            }
            *(int *)(param_3 + 0x14) = iVar8;
            param_3[0x18] = local_5c != 0;
            if (bVar10) {
              param_3[0x5c] = '\x01';
              *(undefined4 *)(param_3 + 0x60) = uStack_60;
              *(undefined4 *)(param_3 + 100) = local_64;
              if (bVar3) goto LAB_00193ae0;
LAB_001938e2:
              cVar4 = *param_3;
            }
            else {
              if (!bVar3) goto LAB_001938e2;
LAB_00193ae0:
              *(float *)(param_3 + 0x1c) = local_a8;
              *(uint *)(param_3 + 0x20) = uStack_a4;
              *(char **)(param_3 + 0x24) = local_a0;
              *(undefined4 *)(param_3 + 0x28) = uStack_9c;
              *(undefined8 *)(param_3 + 0x4c) = local_78;
              *(undefined8 *)(param_3 + 0x54) = uStack_70;
              *(undefined8 *)(param_3 + 0x3c) = local_88;
              *(undefined8 *)(param_3 + 0x44) = uStack_80;
              *(undefined8 *)(param_3 + 0x2c) = local_98;
              *(undefined8 *)(param_3 + 0x34) = uStack_90;
              cVar4 = *param_3;
            }
            if (cVar4 == '\0') {
              fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_f8 = 0.0;
              local_108 = 0.0;
              uStack_104 = SUB41(fStack_114,0);
              uStack_103 = (undefined1)((uint)fStack_114 >> 8);
              uStack_102 = (undefined2)((uint)fStack_114 >> 0x10);
              local_118 = 0.0;
              local_e8 = 0;
              local_100 = (char *)local_110;
              local_fc = local_10c;
              fStack_f4 = fStack_114;
              pcStack_f0 = (char *)local_110;
              pcStack_ec = local_10c;
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string((basic_string *)&fStack_114);
              local_f8 = 0.0;
              local_fc = (char *)((uint)local_fc & 0xffffff00);
              uStack_104 = 0x69;
              uStack_103 = 0x62;
              uStack_102 = 0x656c;
              local_108 = 1.8496698e+31;
              local_100 = (char *)((uint)local_100 & 0xffffff00);
              pcStack_ec = (char *)((uint)pcStack_ec & 0xffffff00);
              fStack_f4 = 0.0;
              pcStack_f0 = (char *)0x0;
              local_e8 = 0x3f800000;
              FUN_001940fc(param_3 + 0x68,&local_118);
              fVar18 = local_f8;
              fVar6 = fStack_f4;
              if (local_f8 != 0.0) {
                for (; fVar6 != fVar18; fVar6 = (float)((int)fVar6 + -0x18)) {
                  if ((*(byte *)((int)fVar6 + -0xc) & 1) != 0) {
                    __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -4));
                  }
                  if ((*(byte *)((int)fVar6 + -0x18) & 1) != 0) {
                    __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -0x10));
                  }
                }
                fStack_f4 = fVar18;
                __wrap__ZdlPv(local_f8);
              }
              if (((uint)local_108 & 1) != 0) {
                __wrap__ZdlPv(local_100);
              }
              if (((uint)fStack_114 & 1) != 0) {
                __wrap__ZdlPv(local_10c);
              }
            }
          }
          if ((local_b4 & 1) != 0) {
            __wrap__ZdlPv(local_ac);
          }
        }
      }
    }
LAB_00193f26:
    piVar7 = (int *)local_40;
    fVar6 = local_48;
    if ((local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
      piVar7 = (int *)local_40;
      fVar6 = local_48;
    }
    break;
  case 0x12:
    goto switchD_00192ade_caseD_12;
  case 0x13:
    local_a8 = 0.0;
    uStack_a4 = 0;
    local_a0 = (char *)0x0;
    iVar8 = FUN_004c5484(param_1,&local_a8,"scene uri");
    piVar7 = (int *)local_a0;
    fVar6 = local_a8;
    if (iVar8 != 0) {
      uVar11 = uStack_a4;
      if (((uint)local_a8 & 1) == 0) {
        uVar11 = (uint)((byte)local_a8 >> 1);
      }
      if (uVar11 == 8) {
        iVar8 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_a8,0,(char *)0xffffffff,0x85bf3);
        if (iVar8 == 0) {
          fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_f8 = 0.0;
          local_108 = 0.0;
          uStack_104 = SUB41(fStack_114,0);
          uStack_103 = (undefined1)((uint)fStack_114 >> 8);
          uStack_102 = (undefined2)((uint)fStack_114 >> 0x10);
          local_118 = 0.0;
          local_e8 = 0;
          local_100 = (char *)local_110;
          local_fc = local_10c;
          fStack_f4 = fStack_114;
          pcStack_f0 = (char *)local_110;
          pcStack_ec = local_10c;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)&fStack_114);
          local_f8 = 0.0;
          local_fc = (char *)((uint)local_fc & 0xffffff00);
          uStack_104 = 0x69;
          uStack_103 = 0x62;
          uStack_102 = 0x656c;
          local_108 = 1.8496698e+31;
          local_100 = (char *)((uint)local_100 & 0xffffff00);
          pcStack_ec = (char *)((uint)pcStack_ec & 0xffffff00);
          fStack_f4 = 0.0;
          pcStack_f0 = (char *)0x0;
          local_e8 = 0x3f800000;
          FUN_001940fc(param_3 + 0x68,&local_118);
          fVar18 = local_f8;
          fVar6 = fStack_f4;
          if (local_f8 != 0.0) {
            for (; fVar6 != fVar18; fVar6 = (float)((int)fVar6 + -0x18)) {
              if ((*(byte *)((int)fVar6 + -0xc) & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -4));
              }
              if ((*(byte *)((int)fVar6 + -0x18) & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -0x10));
              }
            }
            fStack_f4 = fVar18;
            __wrap__ZdlPv(local_f8);
          }
          if (((uint)local_108 & 1) != 0) {
            __wrap__ZdlPv(local_100);
          }
          if (((uint)fStack_114 & 1) != 0) {
            __wrap__ZdlPv(local_10c);
          }
          pbVar14 = *(byte **)(param_3 + 0xa4);
          param_3[0xa0] = '\0';
          if (pbVar14 != (byte *)0x0) {
            pbVar17 = *(byte **)(param_3 + 0xa8);
            pbVar13 = pbVar14;
            if (pbVar17 != pbVar14) {
              do {
                FUN_00195134(pbVar17 + -200);
                pbVar13 = pbVar17 + -0xd8;
                if ((*pbVar13 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar17 + -0xd0));
                }
                pbVar17 = pbVar13;
              } while (pbVar14 != pbVar13);
              pbVar13 = *(byte **)(param_3 + 0xa4);
            }
            *(byte **)(param_3 + 0xa8) = pbVar14;
            __wrap__ZdlPv(pbVar13);
            param_3[0xa4] = '\0';
            param_3[0xa5] = '\0';
            param_3[0xa6] = '\0';
            param_3[0xa7] = '\0';
            param_3[0xa8] = '\0';
            param_3[0xa9] = '\0';
            param_3[0xaa] = '\0';
            param_3[0xab] = '\0';
            param_3[0xac] = '\0';
            param_3[0xad] = '\0';
            param_3[0xae] = '\0';
            param_3[0xaf] = '\0';
          }
          param_3[0xa4] = '\0';
          param_3[0xa5] = '\0';
          param_3[0xa6] = '\0';
          param_3[0xa7] = '\0';
          param_3[0xa8] = '\0';
          param_3[0xa9] = '\0';
          param_3[0xaa] = '\0';
          param_3[0xab] = '\0';
          param_3[0xac] = '\0';
          param_3[0xad] = '\0';
          param_3[0xae] = '\0';
          param_3[0xaf] = '\0';
          piVar7 = (int *)local_a0;
          fVar6 = local_a8;
          break;
        }
      }
      pbVar14 = *(byte **)(param_5 + 8);
      pcVar12 = local_a0;
      if (((byte)local_a8 & 1) == 0) {
        pcVar12 = (char *)((int)&local_a8 + 1);
      }
      if ((*param_5 & 1) == 0) {
        pbVar14 = param_5 + 1;
      }
      FUN_003f0cc4(&local_48,pcVar12,pbVar14);
      fVar6 = fStack_44;
      if (((uint)local_48 & 1) == 0) {
        fVar6 = (float)((uint)local_48 >> 1 & 0x7f);
      }
      iVar8 = FUN_004c59b4(param_1,fVar6 != 0.0,"Invalid URI specified.");
      if (iVar8 != 0) {
        param_3[0x68] = '\x01';
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(param_3 + 0x6c),(basic_string *)&local_48);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign(param_3 + 0x78);
        if (*param_3 == '\0') {
          fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_c8 = (ulonglong)(uint)fStack_114 << 0x20;
          local_d8 = (ulonglong)(uint)fStack_114 << 0x20;
          local_d0 = CONCAT44(local_10c,local_110);
          local_e8 = (ulonglong)(uint)fStack_114 << 0x20;
          uStack_e0 = CONCAT44(local_10c,local_110);
          local_f8 = 0.0;
          local_118 = 0.0;
          local_108 = 0.0;
          uStack_104 = SUB41(fStack_114,0);
          uStack_103 = (undefined1)((uint)fStack_114 >> 8);
          uStack_102 = (undefined2)((uint)fStack_114 >> 0x10);
          local_b8 = 0;
          local_100 = (char *)local_110;
          local_fc = local_10c;
          fStack_f4 = fStack_114;
          pcStack_f0 = (char *)local_110;
          pcStack_ec = local_10c;
          local_c0 = (char *)local_110;
          local_bc = local_10c;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)&fStack_114);
          uStack_104 = 0;
          uStack_103 = 0;
          local_108 = 0.0;
          local_b8 = 0;
          local_c0 = (char *)((uint)local_c0 & 0xffffff00);
          local_100 = (char *)0x3f800000;
          local_fc = (char *)0x0;
          local_f8 = 0.0;
          fStack_f4 = 0.0;
          local_e8 = 0;
          uStack_e0 = 0;
          local_d8 = 0x3f800000;
          pcStack_f0 = (char *)0x0;
          pcStack_ec = (char *)0x3f800000;
          local_d0 = 0;
          local_c8 = 0x3f80000000000000;
          local_bc = (char *)0x3f800000;
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_3 + 4) = local_118._0_1_;
          if ((param_3[8] & 1U) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(param_3 + 0x10));
          }
          *(char **)(param_3 + 0x10) = local_10c;
          *(ulonglong *)(param_3 + 8) = CONCAT44(local_110,fStack_114);
          memcpy(param_3 + 0x14,&local_108,0x54);
        }
      }
      piVar7 = (int *)local_a0;
      fVar6 = local_a8;
      if (((uint)local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
        piVar7 = (int *)local_a0;
        fVar6 = local_a8;
      }
    }
    break;
  case 0x14:
    local_a8 = 0.0;
    uStack_a4 = 0;
    local_a0 = (char *)0x0;
    iVar8 = thunk_FUN_004c5350(param_1,&local_a8,"visible state");
    piVar7 = (int *)local_a0;
    fVar6 = local_a8;
    if (iVar8 != 0) {
      uVar11 = uStack_a4;
      if (((uint)local_a8 & 1) == 0) {
        uVar11 = (uint)((byte)local_a8 >> 1);
      }
      if (uVar11 == 7) {
        iVar8 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_a8,0,(char *)0xffffffff,0xcc758);
        if (iVar8 != 0) {
          goto LAB_00192e66;
        }
LAB_001938ee:
        bVar10 = true;
      }
      else {
LAB_00192e66:
        uVar11 = (uint)((byte)local_a8 >> 1);
        uVar16 = uStack_a4;
        if (((byte)local_a8 & 1) == 0) {
          uVar16 = uVar11;
        }
        bVar2 = (byte)local_a8;
        if (uVar16 == 6) {
          iVar8 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_a8,0,(char *)0xffffffff,0x960b5);
          if (iVar8 == 0) goto LAB_001938ee;
          uVar11 = (uint)((byte)local_a8 >> 1);
          bVar2 = (byte)local_a8;
        }
        if ((bVar2 & 1) != 0) {
          uVar11 = uStack_a4;
        }
        if (uVar11 == 3) {
          iVar8 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_a8,0,(char *)0xffffffff,0x9635c);
          bVar10 = iVar8 == 0;
        }
        else {
          bVar10 = false;
        }
      }
      iVar8 = FUN_004c59b4(param_1,bVar10,"Invalid visibility state specified.");
      piVar7 = (int *)local_a0;
      fVar6 = local_a8;
      if (iVar8 != 0) {
        uVar11 = uStack_a4;
        if (((uint)local_a8 & 1) == 0) {
          uVar11 = (uint)((byte)local_a8 >> 1);
        }
        if (uVar11 == 7) {
          iVar8 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_a8,0,(char *)0xffffffff,0xcc758);
          if (iVar8 != 0) {
            goto LAB_0019393c;
          }
          if (param_3[0x68] == '\0') {
LAB_00193e16:
            fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_f8 = 0.0;
            local_108 = 0.0;
            uStack_104 = SUB41(fStack_114,0);
            uStack_103 = (undefined1)((uint)fStack_114 >> 8);
            uStack_102 = (undefined2)((uint)fStack_114 >> 0x10);
            local_118 = 0.0;
            local_e8 = 0;
            local_100 = (char *)local_110;
            local_fc = local_10c;
            fStack_f4 = fStack_114;
            pcStack_f0 = (char *)local_110;
            pcStack_ec = local_10c;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)&fStack_114);
            local_f8 = 0.0;
            local_fc = (char *)((uint)local_fc & 0xffffff00);
            uStack_104 = 0x69;
            uStack_103 = 0x62;
            uStack_102 = 0x656c;
            local_108 = 1.8496698e+31;
            local_100 = (char *)((uint)local_100 & 0xffffff00);
            pcStack_ec = (char *)((uint)pcStack_ec & 0xffffff00);
            fStack_f4 = 0.0;
            pcStack_f0 = (char *)0x0;
            local_e8 = 0x3f800000;
            FUN_001940fc(param_3 + 0x68,&local_118);
            fVar18 = local_f8;
            fVar6 = fStack_f4;
            if (local_f8 != 0.0) {
              for (; fVar6 != fVar18; fVar6 = (float)((int)fVar6 + -0x18)) {
                if ((*(byte *)((int)fVar6 + -0xc) & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -4));
                }
                if ((*(byte *)((int)fVar6 + -0x18) & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -0x10));
                }
              }
              fStack_f4 = fVar18;
              __wrap__ZdlPv(local_f8);
            }
            if (((uint)local_108 & 1) != 0) {
              __wrap__ZdlPv(local_100);
            }
            if (((uint)fStack_114 & 1) != 0) {
              __wrap__ZdlPv(local_10c);
            }
          }
          else {
            pbVar14 = (byte *)(param_3 + 0x6c);
            bVar2 = *pbVar14;
            __n = *(size_t *)(param_3 + 0x70);
            if ((bVar2 & 1) == 0) {
              __n = (size_t)(bVar2 >> 1);
            }
            if (__n == 0) goto LAB_00193e16;
            uVar11 = DAT_00687120;
            if ((DAT_0068711c & 1) == 0) {
              uVar11 = (uint)(DAT_0068711c >> 1);
            }
            if (__n == uVar11) {
              pbVar13 = DAT_00687124;
              if ((DAT_0068711c & 1) == 0) {
                pbVar13 = &DAT_0068711d;
              }
              if ((bVar2 & 1) == 0) {
                uVar11 = (uint)(bVar2 >> 1);
                do {
                  pbVar14 = pbVar14 + 1;
                  if (*pbVar14 != *pbVar13) goto LAB_00193ede;
                  pbVar13 = pbVar13 + 1;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
              else {
                iVar8 = memcmp(*(void **)(param_3 + 0x74),pbVar13,__n);
                if (iVar8 != 0) goto LAB_00193ede;
              }
              goto LAB_00193e16;
            }
          }
        }
        else {
LAB_0019393c:
          param_3[0x68] = '\x01';
          uVar11 = (uint)((byte)local_a8 >> 1);
          if (((byte)local_a8 & 1) != 0) {
            uVar11 = uStack_a4;
          }
          if (uVar11 == 3) {
            uVar19 = 3;
            iVar8 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)&local_a8,0,(char *)0xffffffff,0x9635c);
            if (iVar8 == 0) {
              FUN_004c5310(param_1,&local_118,"modulate value",0x3e4ccccd,uVar19);
              FUN_004c5310(param_1,&local_48,"modulate speed",0);
              if ((*(float *)(param_3 + 0x98) != local_118) ||
                 (*(float *)(param_3 + 0x9c) != local_48)) {
                *(float *)(param_3 + 0x98) = local_118;
                *(float *)(param_3 + 0x9c) = local_48;
                param_3[0x94] = '\x01';
              }
            }
          }
        }
LAB_00193ede:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(param_3 + 0x78),(basic_string *)&local_a8);
        piVar7 = (int *)local_a0;
        fVar6 = local_a8;
      }
    }
    break;
  case 0x15:
    fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_118 = 0.0;
    local_108 = 1.0;
    iVar5 = FUN_004c5758(param_1);
    iVar8 = (int)local_118;
    piVar7 = local_110;
    if (iVar5 != 0) {
      param_3[0x84] = '\x01';
      param_3[0x68] = '\x01';
      FUN_001941c2(param_3 + 0x84,&local_118);
      iVar8 = (int)local_118;
      piVar7 = local_110;
    }
    while (piVar7 != (int *)0x0) {
      iVar5 = *piVar7;
      local_118 = (float)iVar8;
      if ((*(byte *)(piVar7 + 5) & 1) != 0) {
        __wrap__ZdlPv(piVar7[7]);
      }
      if ((*(byte *)(piVar7 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar7[4]);
      }
      __wrap__ZdlPv(piVar7);
      iVar8 = (int)local_118;
      piVar7 = (int *)iVar5;
    }
    local_118 = 0.0;
    if (iVar8 == 0) {
      return;
    }
    __wrap__ZdlPv();
    return;
  case 0x16:
    fVar6 = 0.0;
    fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pcVar12 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pcVar9 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_c8 = (ulonglong)(uint)fVar18 << 0x20;
    local_d8 = (ulonglong)(uint)fVar18 << 0x20;
    local_d0 = CONCAT44(pcVar9,pcVar12);
    local_e8 = (ulonglong)(uint)fVar18 << 0x20;
    uStack_e0 = CONCAT44(pcVar9,pcVar12);
    local_118 = 0.0;
    local_f8 = 0.0;
    local_108 = 0.0;
    uStack_104 = SUB41(fVar18,0);
    uStack_103 = (undefined1)((uint)fVar18 >> 8);
    uStack_102 = (undefined2)((uint)fVar18 >> 0x10);
    local_b8 = 0;
    fStack_114 = fVar18;
    local_110 = (int *)pcVar12;
    local_10c = pcVar9;
    local_100 = pcVar12;
    local_fc = pcVar9;
    fStack_f4 = fVar18;
    pcStack_f0 = pcVar12;
    pcStack_ec = pcVar9;
    local_c0 = pcVar12;
    local_bc = pcVar9;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&fStack_114);
    uStack_104 = 0;
    uStack_103 = 0;
    local_108 = 0.0;
    local_b8 = 0;
    local_c0 = (char *)((uint)local_c0 & 0xffffff00);
    local_100 = (char *)0x3f800000;
    local_fc = (char *)0x0;
    local_f8 = 0.0;
    fStack_f4 = 0.0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0x3f800000;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)(param_3 + 4)
         = local_118._0_1_;
    local_d0 = 0;
    local_c8 = 0x3f80000000000000;
    pcStack_f0 = (char *)0x0;
    pcStack_ec = (char *)0x3f800000;
    local_bc = (char *)0x3f800000;
    if ((param_3[8] & 1U) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_3 + 0x10));
    }
    *(char **)(param_3 + 0x10) = local_10c;
    *(ulonglong *)(param_3 + 8) = CONCAT44(local_110,fStack_114);
    memcpy(param_3 + 0x14,&local_108,0x54);
    uStack_104 = SUB41(fVar18,0);
    uStack_103 = (undefined1)((uint)fVar18 >> 8);
    uStack_102 = (undefined2)((uint)fVar18 >> 0x10);
    local_e8 = 0;
    local_118 = fVar6;
    fStack_114 = fVar18;
    local_110 = (int *)pcVar12;
    local_10c = pcVar9;
    local_108 = fVar6;
    local_100 = pcVar12;
    local_fc = pcVar9;
    local_f8 = fVar6;
    fStack_f4 = fVar18;
    pcStack_f0 = pcVar12;
    pcStack_ec = pcVar9;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&fStack_114);
    local_f8 = 0.0;
    local_108 = 1.8496698e+31;
    local_fc = (char *)((uint)local_fc & 0xffffff00);
    uStack_104 = 0x69;
    uStack_103 = 0x62;
    uStack_102 = 0x656c;
    local_100 = (char *)((uint)local_100 & 0xffffff00);
    pcStack_ec = (char *)((uint)pcStack_ec & 0xffffff00);
    fStack_f4 = 0.0;
    pcStack_f0 = (char *)0x0;
    local_e8 = 0x3f800000;
    FUN_001940fc(param_3 + 0x68,&local_118);
    fVar18 = local_f8;
    fVar6 = fStack_f4;
    if (local_f8 != 0.0) {
      for (; fVar6 != fVar18; fVar6 = (float)((int)fVar6 + -0x18)) {
        if ((*(byte *)((int)fVar6 + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -4));
        }
        if ((*(byte *)((int)fVar6 + -0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -0x10));
        }
      }
      fStack_f4 = fVar18;
      __wrap__ZdlPv(local_f8);
    }
    piVar7 = (int *)local_10c;
    fVar6 = fStack_114;
    if (((uint)local_108 & 1) != 0) {
      __wrap__ZdlPv(local_100);
      piVar7 = (int *)local_10c;
      fVar6 = fStack_114;
    }
    break;
  case 0x17:
    fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_c8 = (ulonglong)(uint)fStack_114 << 0x20;
    local_d8 = (ulonglong)(uint)fStack_114 << 0x20;
    local_d0 = CONCAT44(local_10c,local_110);
    local_e8 = (ulonglong)(uint)fStack_114 << 0x20;
    uStack_e0 = CONCAT44(local_10c,local_110);
    local_f8 = 0.0;
    local_118 = 0.0;
    local_108 = 0.0;
    uStack_104 = SUB41(fStack_114,0);
    uStack_103 = (undefined1)((uint)fStack_114 >> 8);
    uStack_102 = (undefined2)((uint)fStack_114 >> 0x10);
    local_b8 = 0;
    local_100 = (char *)local_110;
    local_fc = local_10c;
    fStack_f4 = fStack_114;
    pcStack_f0 = (char *)local_110;
    pcStack_ec = local_10c;
    local_c0 = (char *)local_110;
    local_bc = local_10c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&fStack_114);
    uStack_104 = 0;
    uStack_103 = 0;
    local_108 = 0.0;
    local_b8 = 0;
    local_c0 = (char *)((uint)local_c0 & 0xffffff00);
    local_100 = (char *)0x3f800000;
    local_fc = (char *)0x0;
    local_f8 = 0.0;
    fStack_f4 = 0.0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0x3f800000;
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_3 + 8);
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)(param_3 + 4)
         = local_118._0_1_;
    local_d0 = 0;
    local_c8 = 0x3f80000000000000;
    pcStack_f0 = (char *)0x0;
    pcStack_ec = (char *)0x3f800000;
    local_bc = (char *)0x3f800000;
    if (((byte)*this & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_3 + 0x10));
    }
    *(char **)(param_3 + 0x10) = local_10c;
    *(ulonglong *)this = CONCAT44(local_110,fStack_114);
    memcpy(param_3 + 0x14,&local_108,0x54);
    param_3[4] = '\x01';
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(this,&DAT_0068711c);
    pbVar14 = *(byte **)(param_3 + 0xa4);
    param_3[0xa0] = '\0';
    if (pbVar14 != (byte *)0x0) {
      pbVar17 = *(byte **)(param_3 + 0xa8);
      pbVar13 = pbVar14;
      if (pbVar17 != pbVar14) {
        do {
          FUN_00195134(pbVar17 + -200);
          pbVar13 = pbVar17 + -0xd8;
          if ((*pbVar13 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar17 + -0xd0));
          }
          pbVar17 = pbVar13;
        } while (pbVar14 != pbVar13);
        pbVar13 = *(byte **)(param_3 + 0xa4);
      }
      *(byte **)(param_3 + 0xa8) = pbVar14;
      __wrap__ZdlPv(pbVar13);
      param_3[0xa4] = '\0';
      param_3[0xa5] = '\0';
      param_3[0xa6] = '\0';
      param_3[0xa7] = '\0';
      param_3[0xa8] = '\0';
      param_3[0xa9] = '\0';
      param_3[0xaa] = '\0';
      param_3[0xab] = '\0';
      param_3[0xac] = '\0';
      param_3[0xad] = '\0';
      param_3[0xae] = '\0';
      param_3[0xaf] = '\0';
    }
    fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_3[0xa4] = '\0';
    param_3[0xa5] = '\0';
    param_3[0xa6] = '\0';
    param_3[0xa7] = '\0';
    param_3[0xa8] = '\0';
    param_3[0xa9] = '\0';
    param_3[0xaa] = '\0';
    param_3[0xab] = '\0';
    param_3[0xac] = '\0';
    param_3[0xad] = '\0';
    param_3[0xae] = '\0';
    param_3[0xaf] = '\0';
    local_f8 = 0.0;
    local_118 = 0.0;
    local_108 = 0.0;
    uStack_104 = SUB41(fStack_114,0);
    uStack_103 = (undefined1)((uint)fStack_114 >> 8);
    uStack_102 = (undefined2)((uint)fStack_114 >> 0x10);
    local_e8 = 0;
    local_100 = (char *)local_110;
    local_fc = local_10c;
    fStack_f4 = fStack_114;
    pcStack_f0 = (char *)local_110;
    pcStack_ec = local_10c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&fStack_114);
    local_f8 = 0.0;
    local_108 = 1.8496698e+31;
    local_fc = (char *)((uint)local_fc & 0xffffff00);
    uStack_104 = 0x69;
    uStack_103 = 0x62;
    uStack_102 = 0x656c;
    local_100 = (char *)((uint)local_100 & 0xffffff00);
    pcStack_ec = (char *)((uint)pcStack_ec & 0xffffff00);
    fStack_f4 = 0.0;
    pcStack_f0 = (char *)0x0;
    local_e8 = 0x3f800000;
    FUN_001940fc(param_3 + 0x68,&local_118);
    fVar18 = local_f8;
    fVar6 = fStack_f4;
    if (local_f8 != 0.0) {
      for (; fVar6 != fVar18; fVar6 = (float)((int)fVar6 + -0x18)) {
        if ((*(byte *)((int)fVar6 + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -4));
        }
        if ((*(byte *)((int)fVar6 + -0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)((int)fVar6 + -0x10));
        }
      }
      fStack_f4 = fVar18;
      __wrap__ZdlPv(local_f8);
    }
    if (((uint)local_108 & 1) != 0) {
      __wrap__ZdlPv(local_100);
    }
    if (((uint)fStack_114 & 1) != 0) {
      __wrap__ZdlPv(local_10c);
    }
    param_3[0x68] = '\x01';
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_3 + 0x6c),&DAT_0068711c);
    return;
  case 0x18:
    local_a8 = 0.0;
    uStack_a4 = 0;
    local_a0 = (char *)0x0;
    iVar8 = FUN_004c5484(param_1,&local_a8,"sound uri");
    piVar7 = (int *)local_a0;
    fVar6 = local_a8;
    if (iVar8 != 0) {
      uVar11 = uStack_a4;
      if (((uint)local_a8 & 1) == 0) {
        uVar11 = (uint)local_a8 >> 1 & 0x7f;
      }
      if ((uVar11 == 4) &&
         (iVar8 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_a8,0,(char *)0xffffffff,0x9c04a), iVar8 == 0)) {
        fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_110 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_10c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_118 = 0.0;
        local_108 = 0.0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)&fStack_114);
        *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_3 + 0xc0) = local_118._0_1_;
        local_108 = 1.0;
        if ((param_3[0xc4] & 1U) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(param_3 + 0xcc));
        }
        *(float *)(param_3 + 0xd0) = local_108;
        *(char **)(param_3 + 0xcc) = local_10c;
        *(ulonglong *)(param_3 + 0xc4) = CONCAT44(local_110,fStack_114);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/EnvironmentCommandHandler.cpp",
                     "Resetting Audio IR state %p",
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(param_3 + 0xc0));
        piVar7 = (int *)local_a0;
        fVar6 = local_a8;
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)&local_118);
        pcVar12 = local_a0;
        if (((uint)local_a8 & 1) == 0) {
          pcVar12 = (char *)((int)&local_a8 + 1);
        }
        iVar8 = (**(code **)(*param_4 + 0x3c))(param_4,pcVar12);
        if (iVar8 == 0) {
          pbVar14 = *(byte **)(param_5 + 8);
          pcVar12 = local_a0;
          if (((uint)local_a8 & 1) == 0) {
            pcVar12 = (char *)((int)&local_a8 + 1);
          }
          if ((*param_5 & 1) == 0) {
            pbVar14 = param_5 + 1;
          }
          FUN_003f0cc4(&local_48,pcVar12,pbVar14);
          if (((uint)local_118 & 1) != 0) {
            __wrap__ZdlPv(local_110);
          }
          local_110 = (int *)local_40;
          local_118 = local_48;
          fStack_114 = fStack_44;
        }
        fVar6 = fStack_114;
        if (((uint)local_118 & 1) == 0) {
          fVar6 = (float)((uint)local_118 >> 1 & 0x7f);
        }
        iVar8 = FUN_004c59b4(param_1,fVar6 != 0.0,"Invalid URI specified.");
        if (iVar8 != 0) {
          param_3[0xc0] = '\x01';
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(param_3 + 0xc4),(basic_string *)&local_118);
          param_3[0xd0] = '\0';
          param_3[0xd1] = '\0';
          param_3[0xd2] = -0x80;
          param_3[0xd3] = '?';
        }
        piVar7 = (int *)local_a0;
        fVar6 = local_a8;
        if (((uint)local_118 & 1) != 0) {
          __wrap__ZdlPv(local_110);
          piVar7 = (int *)local_a0;
          fVar6 = local_a8;
        }
      }
    }
    break;
  case 0x19:
    iVar8 = FUN_004c5268(param_1,&local_118,"sound volume");
    if (iVar8 != 0) {
      *(float *)(param_3 + 0xd0) = local_118;
    }
    return;
  case 0x1a:
    local_118 = 0.0;
    fStack_114 = 0.0;
    local_110 = (int *)0x0;
    iVar8 = thunk_FUN_004c5350(param_1,&local_118,"dim or modulate");
    piVar7 = local_110;
    fVar6 = local_118;
    if (iVar8 != 0) {
      FUN_004c5310(param_1,&local_a8,"modulate speed",0);
      fVar6 = fStack_114;
      if (((uint)local_118 & 1) == 0) {
        fVar6 = (float)(uint)((byte)local_118._0_1_ >> 1);
      }
      if (fVar6 == 4.2039e-45) {
        iVar8 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_118,0,(char *)0xffffffff,0xa4ef3);
        if (iVar8 != 0) {
          goto LAB_00192c50;
        }
        fVar18 = 0.05;
        if (*(float *)(param_3 + 0x60) == 0.05) goto LAB_00193aaa;
      }
      else {
LAB_00192c50:
        piVar7 = local_110;
        if (((byte)local_118._0_1_ & 1) == 0) {
          piVar7 = (int *)((int)&local_118 + 1);
        }
        atof((char *)piVar7);
        fVar18 = (float)(double)CONCAT44(extraout_r1,extraout_r0);
        if (*(float *)(param_3 + 0x60) == fVar18) {
LAB_00193aaa:
          piVar7 = local_110;
          fVar6 = local_118;
          if (*(float *)(param_3 + 100) == local_a8) break;
        }
      }
      *(float *)(param_3 + 0x60) = fVar18;
      *(float *)(param_3 + 100) = local_a8;
      param_3[0x5c] = '\x01';
      piVar7 = local_110;
      fVar6 = local_118;
    }
    break;
  case 0x1b:
    cVar4 = '\x01';
    goto LAB_001932ae;
  case 0x1c:
    cVar4 = '\0';
LAB_001932ae:
    *param_3 = cVar4;
    return;
  case 0x1d:
    local_118 = 0.0;
    fStack_114 = 0.0;
    local_110 = (int *)0x0;
    iVar8 = FUN_004c5610(param_1,&local_118,"JSON entity command");
    piVar7 = local_110;
    fVar6 = local_118;
    if (iVar8 != 0) {
      FUN_001942ac(param_3 + 0xb0,&local_118,param_5);
      piVar7 = local_110;
      fVar6 = local_118;
    }
    break;
  case 0x1e:
    local_118 = 0.0;
    fStack_114 = 0.0;
    local_110 = (int *)0x0;
    iVar8 = FUN_004c5610(param_1,&local_118,"JSON customizableEntity command");
    piVar7 = local_110;
    fVar6 = local_118;
    if (iVar8 != 0) {
      FUN_001942ac(param_3 + 0xb0,&local_118,param_5);
      piVar7 = local_110;
      fVar6 = local_118;
    }
    break;
  default:
    FUN_004c5a60(&local_118,param_1);
    if (((uint)local_118 & 1) == 0) {
      local_110 = (int *)((int)&local_118 + 1);
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/EnvironmentCommandHandler.cpp",
                 "Invalid command sent from parser to Environment module. \'%s\'",local_110);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  &local_118);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((uint)fVar6 & 1) != 0) {
    __wrap__ZdlPv(piVar7);
    return;
  }
switchD_00192ade_caseD_12:
  return;
}


// ==== 001940fc  FUN_001940fc  size=198

undefined1 * FUN_001940fc(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  if ((param_1[4] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xc));
  }
  uVar4 = *(undefined8 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 4) = uVar4;
  *(undefined2 *)(param_2 + 4) = 0;
  if ((param_1[0x10] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x18));
  }
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(undefined2 *)(param_2 + 0x10) = 0;
  iVar2 = *(int *)(param_1 + 0x20);
  param_1[0x1c] = param_2[0x1c];
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x24);
    iVar1 = iVar2;
    if (iVar3 != iVar2) {
      do {
        if ((*(byte *)(iVar3 + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -4));
        }
        if ((*(byte *)(iVar3 + -0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x10));
        }
        iVar3 = iVar3 + -0x18;
      } while (iVar2 != iVar3);
      iVar1 = *(int *)(param_1 + 0x20);
    }
    *(int *)(param_1 + 0x24) = iVar2;
    __wrap__ZdlPv(iVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  uVar4 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  return param_1;
}


// ==== 001941c2  FUN_001941c2  size=194

void FUN_001941c2(int param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  iVar2 = *(int *)(param_1 + 4);
  for (iVar4 = *(int *)(param_1 + 8); iVar4 != iVar2; iVar4 = iVar4 + -0x18) {
    if ((*(byte *)(iVar4 + -0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar4 + -4));
    }
    if ((*(byte *)(iVar4 + -0x18) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x10));
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 != (int *)0x0) {
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_38);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_2c);
      puVar1 = *(undefined8 **)(param_1 + 8);
      if (puVar1 < *(undefined8 **)(param_1 + 0xc)) {
        *(undefined4 *)(puVar1 + 1) = local_30;
        *puVar1 = CONCAT44(uStack_34,local_38);
        *(undefined4 *)((int)puVar1 + 0x14) = local_24;
        *(ulonglong *)((int)puVar1 + 0xc) = CONCAT44(uStack_28,local_2c);
        *(undefined8 **)(param_1 + 8) = puVar1 + 3;
        local_2c = 0;
        uStack_28 = 0;
        local_24 = 0;
        local_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
      }
      else {
        FUN_001951fc((int *)(param_1 + 4),&local_38);
        if ((local_2c & 1) != 0) {
          __wrap__ZdlPv(local_24);
        }
      }
      if ((local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}


// ==== 001942ac  FUN_001942ac  size=3186

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001942ac(undefined1 *param_1,undefined4 param_2,byte *param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  byte *pbVar24;
  uint uVar25;
  bool bVar26;
  int iVar27;
  byte *pbVar28;
  code *pcVar29;
  byte *pbVar30;
  byte *pbVar31;
  size_t sVar32;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined4 extraout_s1;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined8 uVar37;
  uint *local_15c;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_150;
  byte local_14c;
  byte abStack_14b [3];
  uint local_148;
  byte *local_144;
  uint local_140;
  undefined1 local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  int local_130;
  undefined1 auStack_128 [28];
  byte local_10c;
  char local_10b [3];
  size_t local_108;
  char *local_104;
  uint local_100;
  undefined1 local_fc;
  undefined4 local_f8;
  undefined1 uStack_f4;
  undefined2 uStack_f3;
  undefined1 uStack_f1;
  basic_ostream<char,std::__ndk1::char_traits<char>> bStack_f0;
  undefined1 local_ef;
  undefined2 uStack_ee;
  code *local_ec;
  undefined4 auStack_e8 [7];
  byte local_cc;
  undefined4 local_c4;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_b8 [80];
  undefined4 local_68;
  uint uStack_64;
  uint local_60;
  undefined4 local_58;
  size_t local_54;
  char *local_50;
  uint local_48;
  undefined1 local_44;
  
  FUN_00502154(auStack_128,0);
  local_138 = 0;
  uStack_134 = 0;
  local_130 = 0;
  if (DAT_006871c0._4_4_ == 0) {
    local_ef = 0;
    uStack_f4 = 0x69;
    uStack_f3 = 0x6974;
    uStack_f1 = 0x6f;
    bStack_f0 = (basic_ostream<char,std::__ndk1::char_traits<char>>)0x6e;
    local_f8 = 0x736f7010;
    local_68 = &local_f8;
    FUN_00195520(&local_58,&DAT_006871b8,&local_f8,&DAT_000d0958,&local_68,&local_10c);
    *(undefined1 **)(local_58 + 0x14) = &LAB_0019546c_1;
    if ((local_f8 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)));
    }
    uStack_f4 = 0x6c;
    local_f8 = 0x6163730a;
    uStack_f3 = 0x65;
    local_68 = &local_f8;
    FUN_00195520(&local_58,&DAT_006871b8,&local_f8,&DAT_000d0958,&local_68,&local_10c);
    *(undefined1 **)(local_58 + 0x14) = &LAB_00195b04_1;
    if ((local_f8 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)));
    }
    pcVar8 = (char *)__wrap__Znwj(0x10);
    bStack_f0 = SUB41(pcVar8,0);
    local_ef = (undefined1)((uint)pcVar8 >> 8);
    uStack_ee = (undefined2)((uint)pcVar8 >> 0x10);
    builtin_strncpy(pcVar8,"orientation",0xc);
    uStack_f4 = 0xb;
    uStack_f3 = 0;
    uStack_f1 = 0;
    local_f8 = 0x11;
    local_68 = &local_f8;
    FUN_00195520(&local_58,&DAT_006871b8,&local_f8,&DAT_000d0958,&local_68,&local_10c);
    *(undefined1 **)(local_58 + 0x14) = &LAB_00195bb8_1;
    if ((local_f8 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)));
    }
    local_f8 = 0x616e650e;
    uStack_f4 = 0x62;
    uStack_f3 = 0x656c;
    uStack_f1 = 100;
    bStack_f0 = (basic_ostream<char,std::__ndk1::char_traits<char>>)0x0;
    local_68 = &local_f8;
    FUN_00195520(&local_58,&DAT_006871b8,&local_f8,&DAT_000d0958,&local_68,&local_10c);
    *(undefined4 *)(local_58 + 0x14) = 0x195dfd;
    if ((local_f8 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)));
    }
    uStack_f4 = 0x65;
    local_f8 = 0x7261700c;
    uStack_f3 = 0x746e;
    uStack_f1 = 0;
    local_68 = &local_f8;
    FUN_00195520(&local_58,&DAT_006871b8,&local_f8,&DAT_000d0958,&local_68,&local_10c);
    *(undefined4 *)(local_58 + 0x14) = 0x195e27;
    if ((local_f8 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)));
    }
  }
  iVar9 = thunk_FUN_004fdba4(param_2,auStack_128,&local_138);
  if ((iVar9 == 0) || (iVar9 = FUN_00504458(auStack_128), iVar9 == 0)) {
    iVar9 = local_130;
    if ((local_138 & 1) == 0) {
      iVar9 = (int)&local_138 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/App/EnvironmentCommandHandler.cpp",
                 "Unable to parse the entity cmd. Errors \"%s\".",iVar9);
  }
  else {
    *param_1 = 1;
    iVar9 = FUN_0050558c(auStack_128,"*");
    if (iVar9 != 0) {
      FUN_005050d8(auStack_128,"*");
      iVar9 = FUN_003c94ee();
      if (iVar9 != 0) {
        iVar27 = *(int *)(param_1 + 4);
        for (iVar9 = *(int *)(param_1 + 8); iVar9 != iVar27; iVar9 = iVar9 + -0x68) {
          if (*(int *)(iVar9 + -0x1c) != 0) {
            FUN_00195e6e(iVar9 + -0x1c);
            __wrap__ZdlPv(*(undefined4 *)(iVar9 + -0x1c));
          }
          if ((*(byte *)(iVar9 + -0x28) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar9 + -0x20));
          }
          if ((*(byte *)(iVar9 + -0x60) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar9 + -0x58));
          }
        }
        *(int *)(param_1 + 8) = iVar27;
      }
    }
    FUN_00505bfc(&local_f8,auStack_128);
    uVar7 = ___call_once;
    uVar6 = ___get_deleter;
    uVar11 = std::__ndk1::
             basic_stringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             VTT;
    local_13c = uStack_f4;
    piVar10 = (int *)(param_1 + 4);
    uVar33 = 0;
    uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_140 = local_f8;
    while( true ) {
      FUN_00505c22(&local_f8,auStack_128);
      local_54 = CONCAT31(local_54._1_3_,uStack_f4);
      local_58 = local_f8;
      iVar9 = FUN_00501cd2(&local_140,&local_58);
      if (iVar9 != 0) break;
      FUN_00501cee(&local_f8,&local_140);
      FUN_00502c3c(&local_14c,&local_f8);
      FUN_005027f0(&local_f8);
      uVar21 = *(uint *)(param_3 + 4);
      pbVar24 = *(byte **)(param_3 + 8);
      uVar12 = uVar21;
      if ((*param_3 & 1) == 0) {
        uVar21 = (uint)(*param_3 >> 1);
        pbVar24 = param_3 + 1;
        uVar12 = uVar21;
      }
      for (; 3 < uVar21; uVar21 = uVar21 - 4) {
        iVar9 = *(int *)pbVar24;
        pbVar24 = pbVar24 + 4;
        uVar12 = uVar12 * 0x5bd1e995 ^
                 (iVar9 * 0x5bd1e995 ^ (uint)(iVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      }
      if (uVar21 == 1) {
LAB_001946a6:
        uVar12 = (uVar12 ^ *pbVar24) * 0x5bd1e995;
      }
      else {
        if (uVar21 == 2) {
LAB_001946a0:
          uVar12 = uVar12 ^ (uint)pbVar24[1] << 8;
          goto LAB_001946a6;
        }
        if (uVar21 == 3) {
          uVar12 = uVar12 ^ (uint)pbVar24[2] << 0x10;
          goto LAB_001946a0;
        }
      }
      pbVar24 = local_144;
      uVar21 = local_148;
      uVar22 = local_148;
      if ((local_14c & 1) == 0) {
        uVar21 = (uint)(local_14c >> 1);
        pbVar24 = abStack_14b;
        uVar22 = uVar21;
      }
      for (; 3 < uVar21; uVar21 = uVar21 - 4) {
        iVar9 = *(int *)pbVar24;
        pbVar24 = pbVar24 + 4;
        uVar22 = uVar22 * 0x5bd1e995 ^
                 (iVar9 * 0x5bd1e995 ^ (uint)(iVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      }
      if (uVar21 == 1) {
LAB_001946fc:
        uVar22 = (*pbVar24 ^ uVar22) * 0x5bd1e995;
      }
      else {
        if (uVar21 == 2) {
LAB_001946f6:
          uVar22 = uVar22 ^ (uint)pbVar24[1] << 8;
          goto LAB_001946fc;
        }
        if (uVar21 == 3) {
          uVar22 = uVar22 ^ (uint)pbVar24[2] << 0x10;
          goto LAB_001946f6;
        }
      }
      uVar21 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      uVar12 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
      uVar21 = uVar21 ^ uVar21 >> 0xf;
      puVar13 = *(uint **)(param_1 + 4);
      uVar21 = (uVar12 ^ uVar12 >> 0xf) + uVar21 * 0x40 + -0x61c88647 + (uVar21 >> 2) ^ uVar21;
      if (*(int *)(param_1 + 8) - (int)puVar13 == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        uVar22 = (*(int *)(param_1 + 8) - (int)puVar13 >> 3) * -0x3b13b13b;
        uVar12 = 0;
        if (uVar22 < 2) {
          uVar22 = 1;
        }
        do {
          if (*puVar13 == uVar21 && puVar13[1] == 0) goto LAB_00194764;
          uVar12 = uVar12 + 1;
          puVar13 = puVar13 + 0x1a;
        } while (uVar22 != uVar12);
        uVar12 = 0xffffffff;
      }
LAB_00194764:
      FUN_00501ca4(&local_140);
      iVar9 = FUN_00504458();
      if (iVar9 == 0) {
        FUN_00501ca4(&local_140);
        iVar9 = FUN_003c94ee();
        if (iVar9 == 1 && -1 < (int)uVar12) {
          FUN_0019533c(piVar10,uVar12 * 0x68 + *piVar10);
        }
      }
      else {
        if ((int)uVar12 < 0) {
          puVar19 = *(undefined4 **)(param_1 + 8);
          if (puVar19 < *(undefined4 **)(param_1 + 0xc)) {
            *puVar19 = uVar33;
            puVar19[1] = uVar34;
            puVar19[2] = uVar35;
            puVar19[3] = uVar36;
            *puVar19 = 0xffffffff;
            puVar19[1] = 0xffffffff;
            puVar19[2] = 0;
            puVar17 = puVar19 + 0x1a;
            puVar19[4] = uVar33;
            puVar19[5] = uVar34;
            puVar19[6] = uVar35;
            puVar19[7] = uVar36;
            puVar19[0xc] = uVar33;
            puVar19[0xd] = uVar34;
            puVar19[0xe] = uVar35;
            puVar19[0xf] = uVar36;
            puVar19[8] = uVar33;
            puVar19[9] = uVar34;
            puVar19[10] = uVar35;
            puVar19[0xb] = uVar36;
            puVar19[0x10] = uVar33;
            puVar19[0x11] = uVar34;
            puVar19[0x12] = uVar35;
            puVar19[0x13] = uVar36;
            puVar19[3] = 0;
            *(undefined1 *)(puVar19 + 0xf) = 1;
            puVar19[0x18] = 0;
            puVar19[0x19] = 0;
            puVar19[0x14] = uVar33;
            puVar19[0x15] = uVar34;
            puVar19[0x16] = uVar35;
            puVar19[0x17] = uVar36;
            puVar19[4] = 0;
            puVar19[0xc] = 0x3f800000;
            puVar19[0xd] = 0x3f800000;
            puVar19[0xe] = 0x3f800000;
            *(undefined4 **)(param_1 + 8) = puVar17;
          }
          else {
            FUN_00195ee4(piVar10);
            puVar17 = *(undefined4 **)(param_1 + 8);
          }
          uVar37 = DAT_0068713c;
          puVar17[-0xf] = DAT_00687144;
          *(undefined8 *)(puVar17 + -0x11) = uVar37;
          uVar5 = DAT_00594950;
          uVar4 = DAT_00594948;
          uVar14 = DAT_00594944;
          uVar37 = DAT_0059493c;
          local_15c = puVar17 + -0x1a;
          *local_15c = uVar21;
          puVar17[-0xc] = uVar14;
          puVar17[-0x19] = 0;
          *(undefined8 *)(puVar17 + -0x15) = uVar4;
          *(undefined8 *)(puVar17 + -0x13) = uVar5;
          *(undefined8 *)(puVar17 + -0xe) = uVar37;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(puVar17 + -0x18),&local_14c);
        }
        else {
          local_15c = (uint *)(uVar12 * 0x68 + *(int *)(param_1 + 4));
        }
        uVar14 = FUN_00501ca4(&local_140);
        FUN_00505bfc(&local_f8,uVar14);
        local_fc = uStack_f4;
        local_100 = local_f8;
        FUN_00505c22(&local_f8,uVar14);
        local_54 = CONCAT31(local_54._1_3_,uStack_f4);
        local_58 = local_f8;
        iVar9 = FUN_00501cd2(&local_100,&local_58);
        if (iVar9 == 0) {
          bVar26 = false;
          bVar3 = false;
          do {
            FUN_00501cee(&local_f8,&local_100);
            FUN_00502c3c(&local_10c,&local_f8);
            FUN_005027f0(&local_f8);
            iVar9 = FUN_00196278(&DAT_006871b8,&local_10c);
            if (iVar9 == 0) {
              FUN_00501ca4(&local_100);
              iVar9 = FUN_003c94ee();
              if (iVar9 == 0) {
                FUN_00501ca4(&local_100);
                iVar9 = FUN_00504458();
                if (iVar9 == 0) {
                  pcVar8 = local_104;
                  if ((local_10c & 1) == 0) {
                    pcVar8 = local_10b;
                  }
                  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/App/EnvironmentCommandHandler.cpp"
                               ,"Unknown entity property or component \"%s\"",pcVar8);
                  goto LAB_001948f6;
                }
              }
              uVar15 = FUN_00501ca4(&local_100);
              uVar21 = local_15c[0x13];
              if (local_15c[0x14] - uVar21 == 0) {
LAB_00194a24:
                uVar22 = 0xffffffff;
              }
              else {
                uVar12 = ((int)(local_15c[0x14] - uVar21) >> 3) * -0x33333333;
                sVar32 = local_108;
                pcVar8 = local_104;
                if ((local_10c & 1) == 0) {
                  sVar32 = (size_t)(local_10c >> 1);
                  pcVar8 = local_10b;
                }
                if (uVar12 < 2) {
                  uVar12 = 1;
                }
                if (sVar32 == 0) {
                  puVar13 = (uint *)(uVar21 + 4);
                  uVar22 = 0;
                  do {
                    uVar21 = *puVar13;
                    if (((byte)puVar13[-1] & 1) == 0) {
                      uVar21 = (uint)(byte)((byte)puVar13[-1] >> 1);
                    }
                    if (uVar21 == 0) goto LAB_00194a28;
                    uVar22 = uVar22 + 1;
                    puVar13 = puVar13 + 10;
                  } while (uVar12 != uVar22);
                  goto LAB_00194a24;
                }
                uVar22 = 0;
                do {
                  bVar2 = *(byte *)(uVar21 + uVar22 * 0x28);
                  pcVar18 = (char *)(uVar21 + uVar22 * 0x28);
                  uVar25 = *(uint *)(pcVar18 + 4);
                  if ((bVar2 & 1) == 0) {
                    uVar25 = (uint)(bVar2 >> 1);
                  }
                  if (uVar25 == sVar32) {
                    if ((bVar2 & 1) == 0) {
                      uVar25 = (uint)(bVar2 >> 1);
                      pcVar23 = pcVar8;
                      while (pcVar18 = pcVar18 + 1, *pcVar18 == *pcVar23) {
                        pcVar23 = pcVar23 + 1;
                        uVar25 = uVar25 - 1;
                        if (uVar25 == 0) goto LAB_00194a28;
                      }
                    }
                    else {
                      iVar9 = memcmp(*(void **)(pcVar18 + 8),pcVar8,sVar32);
                      if (iVar9 == 0) goto LAB_00194a28;
                    }
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 != uVar12);
                uVar22 = 0xffffffff;
              }
LAB_00194a28:
              iVar9 = FUN_003c94ee(uVar15);
              if (iVar9 == 0) {
                if ((int)uVar22 < 0) {
                  puVar19 = (undefined4 *)local_15c[0x14];
                  if (puVar19 < (undefined4 *)local_15c[0x15]) {
                    puVar19[4] = uVar33;
                    puVar19[5] = uVar34;
                    puVar19[6] = uVar35;
                    puVar19[7] = uVar36;
                    *puVar19 = uVar33;
                    puVar19[1] = uVar34;
                    puVar19[2] = uVar35;
                    puVar19[3] = uVar36;
                    *(undefined1 *)(puVar19 + 3) = 1;
                    puVar19[6] = 0;
                    puVar19[8] = 0;
                    puVar19[9] = 0;
                    puVar19[4] = 0;
                    puVar17 = puVar19 + 10;
                    puVar19[5] = 0;
                    local_15c[0x14] = (uint)puVar17;
                  }
                  else {
                    FUN_0019653c(local_15c + 0x13);
                    puVar17 = (undefined4 *)local_15c[0x14];
                  }
                  local_150 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)(puVar17 + -10);
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=(local_150,&local_10c);
                }
                else {
                  if (local_15c[0x13] == 0) goto LAB_00194a6e;
                  local_150 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)(local_15c[0x13] + uVar22 * 0x28);
                }
                uVar15 = FUN_00501ca4(&local_100);
                FUN_00505bfc(&local_f8,uVar15);
                local_44 = uStack_f4;
                local_48 = local_f8;
                FUN_00505c22(&local_f8,uVar15);
                local_54 = CONCAT31(local_54._1_3_,uStack_f4);
                local_58 = local_f8;
                iVar9 = FUN_00501cd2(&local_48,&local_58);
                if (iVar9 == 0) {
                  do {
                    FUN_00501cee(&local_f8,&local_48);
                    FUN_00502c3c(&local_58,&local_f8);
                    FUN_005027f0(&local_f8);
                    uVar16 = FUN_00501ca4(&local_48);
                    iVar9 = *(int *)(local_150 + 0x10);
                    if (*(int *)(local_150 + 0x14) - iVar9 == 0) {
                      uVar21 = 0xffffffff;
                    }
                    else {
                      uVar12 = (*(int *)(local_150 + 0x14) - iVar9 >> 3) * -0x55555555;
                      sVar32 = local_54;
                      pcVar8 = local_50;
                      if ((local_58 & 1) == 0) {
                        pcVar8 = (char *)((int)&local_58 + 1);
                        sVar32 = local_58 >> 1 & 0x7f;
                      }
                      if (uVar12 < 2) {
                        uVar12 = 1;
                      }
                      if (sVar32 == 0) {
                        puVar13 = (uint *)(iVar9 + 4);
                        uVar21 = 0;
                        do {
                          uVar22 = *puVar13;
                          if (((byte)puVar13[-1] & 1) == 0) {
                            uVar22 = (uint)(byte)((byte)puVar13[-1] >> 1);
                          }
                          if (uVar22 == 0) goto LAB_00194bf8;
                          uVar21 = uVar21 + 1;
                          puVar13 = puVar13 + 6;
                        } while (uVar12 != uVar21);
                        uVar21 = 0xffffffff;
                      }
                      else {
                        uVar21 = 0;
                        do {
                          bVar2 = *(byte *)(iVar9 + uVar21 * 0x18);
                          pcVar18 = (char *)(iVar9 + uVar21 * 0x18);
                          uVar22 = *(uint *)(pcVar18 + 4);
                          if ((bVar2 & 1) == 0) {
                            uVar22 = (uint)(bVar2 >> 1);
                          }
                          if (uVar22 == sVar32) {
                            if ((bVar2 & 1) == 0) {
                              uVar22 = (uint)(bVar2 >> 1);
                              pcVar23 = pcVar8;
                              while (pcVar18 = pcVar18 + 1, *pcVar18 == *pcVar23) {
                                pcVar23 = pcVar23 + 1;
                                uVar22 = uVar22 - 1;
                                if (uVar22 == 0) goto LAB_00194bf8;
                              }
                            }
                            else {
                              iVar27 = memcmp(*(void **)(pcVar18 + 8),pcVar8,sVar32);
                              if (iVar27 == 0) goto LAB_00194bf8;
                            }
                          }
                          uVar21 = uVar21 + 1;
                        } while (uVar21 != uVar12);
                        uVar21 = 0xffffffff;
                      }
                    }
LAB_00194bf8:
                    iVar9 = FUN_003c94ee(uVar16);
                    if (iVar9 == 0) {
                      if ((int)uVar21 < 0) {
                        puVar19 = *(undefined4 **)(local_150 + 0x14);
                        if (puVar19 < *(undefined4 **)(local_150 + 0x18)) {
                          puVar19[4] = 0;
                          puVar17 = puVar19 + 6;
                          *puVar19 = uVar33;
                          puVar19[1] = uVar34;
                          puVar19[2] = uVar35;
                          puVar19[3] = uVar36;
                          puVar19[5] = 0;
                          *(undefined4 **)(local_150 + 0x14) = puVar17;
                        }
                        else {
                          FUN_00196884(local_150 + 0x10);
                          puVar17 = *(undefined4 **)(local_150 + 0x14);
                        }
                        this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)(puVar17 + -6);
                        std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::operator=(this,(basic_string *)&local_58);
                      }
                      else {
                        if (*(int *)(local_150 + 0x10) == 0) goto LAB_00194ed4;
                        this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)(*(int *)(local_150 + 0x10) + uVar21 * 0x18);
                      }
                      pbVar1 = this + 0xc;
                      if (((byte)*pbVar1 & 1) == 0) {
                        *(undefined2 *)pbVar1 = 0;
                      }
                      else {
                        **(undefined1 **)(this + 0x14) = 0;
                        *(undefined4 *)(this + 0x10) = 0;
                      }
                      uStack_f4 = 0;
                      local_f8 = CONCAT31(local_f8._1_3_,6);
                      iVar9 = FUN_004c4c5c(&local_58,&local_f8);
                      if (iVar9 == 0) {
LAB_00194dc8:
                        if ((local_f8 & 1) != 0) {
                          __wrap__ZdlPv(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)));
                        }
                      }
                      else {
                        FUN_00501ca4(&local_48);
                        iVar9 = FUN_005058f8();
                        if ((local_f8 & 1) != 0) {
                          __wrap__ZdlPv(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)));
                        }
                        if (iVar9 != 0) {
                          uVar16 = FUN_00501ca4(&local_48);
                          FUN_00502c3c(&local_f8,uVar16);
                          iVar9 = CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0));
                          if ((local_f8 & 1) == 0) {
                            iVar9 = (int)&local_f8 + 1;
                          }
                          pbVar24 = *(byte **)(param_3 + 8);
                          if ((*param_3 & 1) == 0) {
                            pbVar24 = param_3 + 1;
                          }
                          FUN_003f0cc4(&local_68,iVar9,pbVar24);
                          uVar21 = uStack_64;
                          if (((uint)local_68 & 1) == 0) {
                            uVar21 = (uint)local_68 >> 1 & 0x7f;
                          }
                          if (uVar21 != 0) {
                            std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::assign((char *)pbVar1);
                            uVar21 = local_60;
                            if (((uint)local_68 & 1) == 0) {
                              uVar21 = (int)&local_68 + 1;
                            }
                            std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append((char *)pbVar1,uVar21);
                            std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append((char *)pbVar1);
                          }
                          if (((uint)local_68 & 1) != 0) {
                            __wrap__ZdlPv(local_60);
                          }
                          goto LAB_00194dc8;
                        }
                      }
                      if (((byte)*pbVar1 & 1) == 0) {
                        uVar21 = (uint)((byte)*pbVar1 >> 1);
                      }
                      else {
                        uVar21 = *(uint *)(this + 0x10);
                      }
                      if (uVar21 == 0) {
                        FUN_00501ca4(&local_48);
                        iVar9 = FUN_005043a0();
                        if (iVar9 != 0) {
                          FUN_00501ca4(&local_48);
                          iVar9 = FUN_00505888();
                          if (iVar9 == 0) {
                            uVar37 = FUN_00501ca4(&local_48);
                            FUN_004fddc2((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0);
                            uVar16 = FUN_001969b0(&local_f8,0x18);
                            iVar9 = *(int *)(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)) + -0xc
                                            );
                            *(uint *)((basic_streambuf<char,std::__ndk1::char_traits<char>> *)
                                      &local_ec + iVar9) =
                                 (*(uint *)((basic_streambuf<char,std::__ndk1::char_traits<char>> *)
                                            &local_ec + iVar9) & 0xfffffefb) + 4;
                            *(undefined4 *)
                             ((int)auStack_e8 +
                             *(int *)(CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0)) + -0xc)) =
                                 0x11;
                            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::
                            operator<<(&bStack_f0,(double)CONCAT44(extraout_s1,uVar16));
                            std::__ndk1::
                            basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::str();
                            if (((byte)*pbVar1 & 1) != 0) {
                              __wrap__ZdlPv(*(undefined4 *)(this + 0x14));
                            }
                            *(uint *)(this + 0x14) = local_60;
                            *(ulonglong *)pbVar1 = CONCAT44(uStack_64,local_68);
                            local_f8 = uVar11;
                            *(undefined4 *)
                             ((basic_iostream<char,std::__ndk1::char_traits<char>> *)&local_f8 +
                             *(int *)(uVar11 - 0xc)) = uVar6;
                            local_ec = abort;
                            bStack_f0 = SUB41(uVar7,0);
                            local_ef = (undefined1)((uint)uVar7 >> 8);
                            uStack_ee = (undefined2)((uint)uVar7 >> 0x10);
                            if ((local_cc & 1) != 0) {
                              __wrap__ZdlPv(local_c4);
                            }
                            std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::
                            ~basic_streambuf((basic_streambuf<char,std::__ndk1::char_traits<char>> *
                                             )&local_ec);
                            std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::
                            ~basic_iostream((basic_iostream<char,std::__ndk1::char_traits<char>> *)
                                            &local_f8);
                            std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                                      (abStack_b8);
                            goto LAB_00194ed4;
                          }
                        }
                        uVar16 = FUN_00501ca4(&local_48);
                        FUN_004fde70(&local_f8,uVar16);
                        if (((byte)*pbVar1 & 1) != 0) {
                          __wrap__ZdlPv(*(undefined4 *)(this + 0x14));
                        }
                        *(uint *)(this + 0x14) = CONCAT22(uStack_ee,CONCAT11(local_ef,bStack_f0));
                        *(ulonglong *)pbVar1 =
                             CONCAT17(uStack_f1,CONCAT25(uStack_f3,CONCAT14(uStack_f4,local_f8)));
                      }
                    }
                    else if (-1 < (int)uVar21) {
                      pbVar30 = *(byte **)(local_150 + 0x14);
                      pbVar28 = (byte *)(*(int *)(local_150 + 0x10) + uVar21 * 0x18);
                      pbVar31 = pbVar28 + 0x18;
                      pbVar24 = pbVar28;
                      if (pbVar31 == pbVar30) {
LAB_00194c6e:
                        do {
                          if ((pbVar31[-0xc] & 1) != 0) {
                            __wrap__ZdlPv(*(undefined4 *)(pbVar31 + -4));
                          }
                          if ((pbVar31[-0x18] & 1) != 0) {
                            __wrap__ZdlPv(*(undefined4 *)(pbVar31 + -0x10));
                          }
                          pbVar31 = pbVar31 + -0x18;
                        } while (pbVar28 != pbVar31);
                      }
                      else {
                        do {
                          if ((*pbVar24 & 1) != 0) {
                            __wrap__ZdlPv(*(undefined4 *)(pbVar24 + 8));
                          }
                          uVar37 = *(undefined8 *)(pbVar24 + 0x18);
                          *(undefined4 *)(pbVar24 + 8) = *(undefined4 *)(pbVar24 + 0x20);
                          pbVar24[0x18] = 0;
                          pbVar24[0x19] = 0;
                          *(undefined8 *)pbVar24 = uVar37;
                          if ((pbVar24[0xc] & 1) != 0) {
                            __wrap__ZdlPv(*(undefined4 *)(pbVar24 + 0x14));
                          }
                          uVar37 = *(undefined8 *)(pbVar24 + 0x24);
                          pbVar28 = pbVar24 + 0x18;
                          *(undefined4 *)(pbVar24 + 0x14) = *(undefined4 *)(pbVar24 + 0x2c);
                          pbVar31 = pbVar24 + 0x30;
                          pbVar24[0x24] = 0;
                          pbVar24[0x25] = 0;
                          *(undefined8 *)(pbVar24 + 0xc) = uVar37;
                          pbVar24 = pbVar28;
                        } while (pbVar31 != pbVar30);
                        pbVar31 = *(byte **)(local_150 + 0x14);
                        if (pbVar31 != pbVar28) goto LAB_00194c6e;
                      }
                      *(byte **)(local_150 + 0x14) = pbVar28;
                    }
LAB_00194ed4:
                    if ((local_58 & 1) != 0) {
                      __wrap__ZdlPv(local_50);
                    }
                    FUN_00501caa(&local_48);
                    FUN_00505c22(&local_f8,uVar15);
                    local_54 = CONCAT31(local_54._1_3_,uStack_f4);
                    local_58 = local_f8;
                    iVar9 = FUN_00501cd2(&local_48,&local_58);
                  } while (iVar9 == 0);
                }
                FUN_001966f8(local_150);
                bVar26 = true;
              }
              else if ((int)uVar22 < 0) {
LAB_00194a6e:
                bVar26 = true;
              }
              else {
                uVar15 = FUN_00196492(local_15c[0x13] + uVar22 * 0x28 + 0x28,local_15c[0x14]);
                FUN_0019641e(local_15c + 0x13,uVar15);
                bVar26 = true;
              }
            }
            else {
              pcVar29 = *(code **)(iVar9 + 0x14);
              uVar15 = FUN_00501ca4(&local_100);
              (*pcVar29)(local_15c,uVar15);
              bVar3 = true;
            }
LAB_001948f6:
            if ((local_10c & 1) != 0) {
              __wrap__ZdlPv(local_104);
            }
            FUN_00501caa(&local_100);
            FUN_00505c22(&local_f8,uVar14);
            local_54 = CONCAT31(local_54._1_3_,uStack_f4);
            local_58 = local_f8;
            iVar9 = FUN_00501cd2(&local_100,&local_58);
          } while (iVar9 == 0);
          if (bVar26) {
            iVar9 = local_15c[0x14] - local_15c[0x13];
            if (iVar9 == 0) {
              uVar21 = 0;
            }
            else {
              uVar12 = 0;
              uVar21 = 0;
              piVar20 = (int *)(local_15c[0x13] + 0x20);
              do {
                uVar12 = uVar12 + 1;
                uVar21 = uVar21 ^ *piVar20 + uVar21 * 0x40 + -0x61c88647 + (uVar21 >> 2);
                piVar20 = piVar20 + 10;
              } while (uVar12 < (uint)((iVar9 >> 3) * -0x33333333));
            }
            local_15c[0x16] = uVar21;
            local_15c[0x17] = 0;
            FUN_001960ec();
          }
          else if (bVar3) {
            FUN_001960ec(local_15c);
          }
        }
      }
      if ((local_14c & 1) != 0) {
        __wrap__ZdlPv(local_144);
      }
      FUN_00501caa(&local_140);
    }
  }
  if ((local_138 & 1) != 0) {
    __wrap__ZdlPv(local_130);
  }
  FUN_005027f0(auStack_128);
  return;
}


// ==== 0019d81c  FUN_0019d81c  size=2812

/* WARNING: Removing unreachable block (ram,0x0035df64) */

void FUN_0019d81c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                 uint param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  void *__dest;
  bool bVar9;
  float fVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  float fVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_6c;
  undefined1 uStack_68;
  undefined1 local_67;
  undefined2 uStack_66;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  byte local_54 [4];
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 uStack_2c;
  undefined2 local_2b;
  undefined1 uStack_29;
  undefined4 local_28;
  
  uVar2 = (**(code **)(*param_4 + 0x68))(param_4);
  switch(param_6) {
  case 0:
  case 1:
  case 0x86:
    FUN_003f0884(param_5);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x85:
    iVar3 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    local_6c = param_6;
    uStack_68 = (undefined1)param_3;
    local_67 = (undefined1)((uint)param_3 >> 8);
    uStack_66 = (undefined2)((uint)param_3 >> 0x10);
    FUN_002cdae0(param_4,param_5,param_2,*(undefined4 *)(param_1 + 0x664),iVar3 + 4,
                 *(undefined4 *)(param_1 + 0x648),*(undefined4 *)(param_1 + 0x650));
    return;
  case 10:
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    FUN_004c53fc(param_5,&local_60,"recenter axes");
    fVar10 = local_5c;
    if (((uint)local_60 & 1) == 0) {
      fVar10 = (float)(uint)(local_60._0_1_ >> 1);
    }
    if (fVar10 == 4.2039e-45) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_60,0,(char *)0xffffffff,0x96863);
      if (iVar3 != 0) {
        goto LAB_0019dbaa;
      }
LAB_0019e0c6:
      bVar9 = true;
    }
    else {
LAB_0019dbaa:
      fVar10 = (float)(uint)(local_60._0_1_ >> 1);
      fVar12 = local_5c;
      if ((local_60._0_1_ & 1) == 0) {
        fVar12 = fVar10;
      }
      bVar1 = local_60._0_1_;
      if (fVar12 == 7.00649e-45) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_60,0,(char *)0xffffffff,0x98641);
        if (iVar3 == 0) goto LAB_0019e0c6;
        fVar10 = (float)(uint)(local_60._0_1_ >> 1);
        bVar1 = local_60._0_1_;
      }
      if ((bVar1 & 1) != 0) {
        fVar10 = local_5c;
      }
      bVar9 = fVar10 == 0.0;
    }
    iVar3 = FUN_004c59b4(param_5,bVar9,"Unknown axes specified for recenter.");
    if (iVar3 != 0) {
      uStack_2c = 0x69;
      local_30 = 0x616d230a;
      local_2b = 0x6e;
      (**(code **)(*param_4 + 0x108))(param_4,&local_30,0);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      fVar10 = local_5c;
      if (((uint)local_60 & 1) == 0) {
        fVar10 = (float)(uint)(local_60._0_1_ >> 1);
      }
      if (fVar10 == 4.2039e-45) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_60,0,(char *)0xffffffff,0x96863);
        if (iVar3 != 0) {
          goto LAB_0019e13e;
        }
        uVar2 = 4;
      }
      else {
LAB_0019e13e:
        fVar10 = (float)(uint)(local_60._0_1_ >> 1);
        if ((local_60._0_1_ & 1) != 0) {
          fVar10 = local_5c;
        }
        if (fVar10 == 7.00649e-45) {
          iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_60,0,(char *)0xffffffff,0x98641);
          uVar2 = 1;
          if (iVar3 == 0) {
            uVar2 = 2;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      uVar4 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
      uVar5 = (**(code **)(*param_4 + 0xa8))(param_4);
      FUN_003eef5c(uVar4,uVar5,uVar2);
    }
    goto LAB_0019e18c;
  case 0xb:
    local_60 = 0.0;
    FUN_004c522c(param_5,&local_60,"affected axes",0);
    uVar2 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
    uVar4 = (**(code **)(*param_4 + 0x98))(param_4);
    FUN_003eef5c(uVar2,uVar4,local_60);
    break;
  case 0xc:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0xe0);
    goto LAB_0019de0c;
  case 0xd:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0xdc);
LAB_0019de0c:
                    /* WARNING: Could not recover jumptable at 0x0019de14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_4);
    return;
  case 0xe:
    iVar3 = FUN_004c5184(param_5,&local_60,"enable volume layer");
    if (iVar3 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0xec);
      fVar10 = (float)(uint)(local_60 == 1.4013e-45);
LAB_0019e09e:
      (*UNRECOVERED_JUMPTABLE)(param_4,fVar10);
      return;
    }
    break;
  case 0xf:
  case 0x10:
    uVar5 = *(undefined4 *)(param_1 + 0xac);
    uVar4 = (**(code **)(*param_4 + 0x2c))(param_4);
    FUN_002cd1c4(uVar2,param_5,param_6,uVar5,uVar4);
    return;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar3 = (**(code **)(*piVar6 + 8))(piVar6);
    if (iVar3 == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0x58);
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar6 + 0x10);
      param_4 = piVar6;
    }
    uVar4 = (*UNRECOVERED_JUMPTABLE)(param_4);
    piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar3 = (**(code **)(*piVar6 + 0xc))();
    if (iVar3 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "Attempting to process command %d, but the application EnvironmentIR is null.",
                   param_6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar5 = *(undefined4 *)(param_1 + 0xa4);
    uVar2 = FUN_001b9ecc(uVar2);
    FUN_00192abc(param_5,param_6,uVar4,uVar5,uVar2);
LAB_0019da30:
    FUN_001ede58(param_5);
    return;
  case 0x1e:
    uVar4 = FUN_0026e3fa(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar4);
    if ((iVar3 != 0) && (iVar3 = FUN_0037e35c(*(undefined4 *)(param_1 + 0xa0)), iVar3 != 0)) {
      uVar4 = FUN_001b249a(*(undefined4 *)(param_1 + 0xa8));
      piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      iVar3 = (**(code **)(*piVar6 + 0xc))();
      if (iVar3 != 0) {
        uVar5 = *(undefined4 *)(param_1 + 0xa4);
        uVar2 = FUN_001b9ecc(uVar2);
        FUN_00192abc(param_5,0x1e,uVar4,uVar5,uVar2);
      }
      piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      iVar3 = (**(code **)(*piVar6 + 0xc))();
      if (iVar3 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "%s:%d: Invariant failure (%s).Attempting to process command, but the application EnvironmentIR is null.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0x6e4,
                     "shell.GetCurrentAppEnvironmentIR() != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0019da30;
    }
    break;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
    uVar4 = *(undefined4 *)(param_1 + 0xbc);
    uVar5 = *(undefined4 *)(param_1 + 0x8c);
    uVar2 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
    FUN_0019e2b2(&local_60,param_1);
    local_6c = FUN_001cf0a8(*(undefined4 *)(param_1 + 200));
    FUN_002cccbc(uVar4,uVar5,param_4,param_5,param_6,uVar2,&local_60);
    if (local_60 != 0.0) {
      local_5c = local_60;
      __wrap__ZdlPv();
      return;
    }
    break;
  case 0x27:
    iVar3 = *param_4;
    uVar2 = 1;
    goto LAB_0019de3e;
  case 0x28:
    iVar3 = *param_4;
    uVar2 = 0;
LAB_0019de3e:
                    /* WARNING: Could not recover jumptable at 0x0019de4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x178))(param_4,uVar2);
    return;
  case 0x29:
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    uVar2 = FUN_0026e44e(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if ((iVar3 != 0) &&
       (iVar3 = FUN_004c5610(param_5,&local_60,"avatar description json"), iVar3 != 0)) {
      FUN_002bf724(*(undefined4 *)(param_1 + 0x634),&local_60);
    }
    goto LAB_0019e18c;
  case 0x2a:
    iVar3 = FUN_004c5268(param_5,&local_60,"avatarMirror setVisibility visible");
    if (iVar3 != 0) {
      FUN_002bf6b2(*(undefined4 *)(param_1 + 0x634),local_60 != 0.0);
      return;
    }
    break;
  case 0x2b:
    iVar3 = FUN_004c5268(param_5,&local_60,"avatarMirror scale");
    if (iVar3 != 0) {
      FUN_002bf6e4(*(undefined4 *)(param_1 + 0x634),local_60);
      return;
    }
    break;
  case 0x2c:
    local_58 = 0;
    local_60 = 0.0;
    local_5c = 0.0;
    iVar3 = FUN_004c5268(param_5,&local_60,"avatarMirror translate x");
    if (((iVar3 != 0) &&
        (iVar3 = FUN_004c5268(param_5,&local_5c,"avatarMirror translate y"), iVar3 != 0)) &&
       (iVar3 = FUN_004c5268(param_5,&local_58,"avatarMirror translate z"), iVar3 != 0)) {
      FUN_002bf752(*(undefined4 *)(param_1 + 0x634),&local_60);
      return;
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
    uVar2 = (**(code **)(*param_4 + 0x68))(param_4);
    uVar4 = (**(code **)(*param_4 + 0x2c))(param_4);
    FUN_002cbcec(uVar2,uVar4,param_5,param_6,*(undefined4 *)(param_1 + 0xa4));
    return;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
    uVar2 = (**(code **)(*param_4 + 0x74))(param_4);
    FUN_00295f74(uVar2,param_6,param_5);
    return;
  case 0x4f:
    iVar3 = FUN_0026e416(uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f1ece(uVar2,param_4);
      return;
    }
    break;
  case 0x50:
    iVar3 = FUN_0026e416(uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f1ece(uVar2,param_4);
      return;
    }
    break;
  case 0x56:
  case 0x57:
    uVar4 = *(undefined4 *)(param_1 + 0x63c);
    uVar2 = FUN_00217492(*(undefined4 *)(param_1 + 0x660));
    FUN_002cc754(param_4,param_5,param_6,uVar4,uVar2);
    return;
  case 0x6d:
  case 0x80:
  case 0x82:
  case 0x83:
  case 0x84:
    uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    uVar4 = (**(code **)(*param_4 + 0x68))(param_4);
    uVar14 = *(undefined4 *)(param_1 + 0xbc);
    uVar15 = *(undefined4 *)(param_1 + 0xac);
    uVar5 = FUN_001a3f18(*(undefined4 *)(param_1 + 0xc0));
    FUN_002d0818(uVar4,param_5,param_6,uVar15,uVar14,uVar2,uVar5);
    return;
  case 0x6e:
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    uVar2 = FUN_0026e440(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if ((iVar3 != 0) &&
       (iVar3 = FUN_004c5610(param_5,&local_60,"dialog result json string"), iVar3 != 0)) {
      uVar2 = FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
      FUN_0029fcac(uVar2,&local_60);
    }
LAB_0019e18c:
    if (((uint)local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
      return;
    }
    break;
  case 0x6f:
    local_60 = 0.0;
    iVar3 = FUN_0026e3b0(uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_0026e170(uVar2);
    }
    else {
      uVar2 = 1;
    }
    iVar3 = FUN_003f080c(param_5,uVar2);
    if ((iVar3 != 0) && (iVar3 = FUN_004c5184(param_5,&local_60,&DAT_00087619), iVar3 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0x14c);
      fVar10 = local_60;
      goto LAB_0019e09e;
    }
    break;
  case 0x74:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "Requesting Shutdown on the VR thread and terminate the process.");
      FUN_004fd6b8(*(undefined4 *)(param_1 + 0x40));
      return;
    }
    break;
  case 0x75:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      uVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
      FUN_002d8000(uVar2,2);
      return;
    }
    break;
  case 0x76:
    pbVar7 = (byte *)FUN_0026e20c(uVar2);
    uVar11 = *(uint *)(pbVar7 + 4);
    if ((*pbVar7 & 1) == 0) {
      uVar11 = (uint)(*pbVar7 >> 1);
    }
    if (uVar11 == 0x42) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar7,0,(char *)0xffffffff,0x9e1ec);
      bVar9 = iVar3 == 0;
    }
    else {
      bVar9 = false;
    }
    iVar3 = FUN_003f080c(param_5,bVar9);
    if (iVar3 != 0) {
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b7308();
      return;
    }
    break;
  case 0x77:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
      FUN_002d762c();
      return;
    }
    break;
  case 0x78:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","Debug crash");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    break;
  case 0x79:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (((iVar3 != 0) && (iVar3 = FUN_004c4ff8(param_5,&local_60,"panel id"), iVar3 != 0)) &&
       (iVar3 = FUN_004c4ff8(param_5,&local_30,"monitor id"), iVar3 != 0)) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f19a8(uVar2,local_60,local_30);
      return;
    }
    break;
  case 0x7b:
  case 0x7c:
  case 0x7e:
    iVar3 = FUN_0026e77c(uVar2);
    if ((iVar3 == 0) && (iVar3 = FUN_0026e416(uVar2), iVar3 == 0)) {
      uVar2 = FUN_0026e3d0(uVar2);
    }
    else {
      uVar2 = 1;
    }
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x638);
      uVar2 = (**(code **)(*param_4 + 100))(param_4);
LAB_0019e066:
      switch(param_6) {
      case 0x7b:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                     "ShellIPC::ShellCommand::CopresenceConnect.");
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        FUN_004c53fc(param_5,&local_38,"instance-id");
        *(undefined1 *)(iVar3 + 0x34) = 1;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(iVar3 + 0x38),(basic_string *)&local_38);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                     "copresence: _markConnectionControlDirty()");
        *(undefined1 *)(iVar3 + 0x31) = 1;
        if ((local_38 & 1) != 0) {
          __wrap__ZdlPv(local_30);
          return;
        }
        break;
      case 0x7c:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                     "ShellIPC::ShellCommand::CopresenceDisconnect.");
        *(undefined1 *)(iVar3 + 0x34) = 0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)(iVar3 + 0x38));
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                     "copresence: _markConnectionControlDirty()");
        *(undefined1 *)(iVar3 + 0x31) = 1;
        break;
      case 0x7d:
        if (*(char *)(iVar3 + 0x32) == '\0') {
          pcVar13 = "Status Unavailable from ShellEnv";
        }
        else {
          pcVar13 = "Connected";
          if (*(int *)(iVar3 + 0x14) != 2) {
            pcVar13 = "Ready to Connect";
          }
        }
        FUN_003ed0f8(uVar2,"copresence status {\"status\":\"%s\"}",pcVar13);
        return;
      case 0x7e:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                     "Handling copresence envdownload");
        FUN_004c5610(param_5,&stack0xffffffe0,"jsonBlob");
        FUN_00502154(&local_38,0);
        uStack_48 = 0;
        uStack_44 = 0;
        local_40 = 0;
        iVar8 = thunk_FUN_004fdba4(&stack0xffffffe0,&local_38,&uStack_48);
        if (iVar8 == 0) {
          iVar8 = local_40;
          if ((uStack_48 & 1) == 0) {
            iVar8 = (int)&uStack_48 + 1;
          }
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                       "Unable to process loading JSON, aborting home join. Errors: %s",iVar8);
          *(undefined1 *)(iVar3 + 0x34) = 0;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)(iVar3 + 0x38));
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                       "copresence: _markConnectionControlDirty()");
          *(undefined1 *)(iVar3 + 0x31) = 1;
        }
        else {
          uVar2 = FUN_005051bc(&local_38,"state");
          local_60 = (float)((uint)local_60 & 0xffff0000);
          FUN_004fde32(local_54,uVar2,&local_60);
          if (((uint)local_60 & 1) != 0) {
            __wrap__ZdlPv(local_58);
          }
          uVar2 = FUN_005051bc(&local_38,"errorType");
          local_67 = 0;
          uStack_68 = 0x65;
          local_6c = 0x6e6f6e08;
          FUN_004fde32(&local_60,uVar2,&local_6c);
          if ((local_6c & 1) != 0) {
            __wrap__ZdlPv(local_64);
          }
          if ((local_54[0] & 1) == 0) {
            local_50 = (uint)(local_54[0] >> 1);
          }
          if ((local_50 == 6) &&
             (iVar8 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)local_54,0,(char *)0xffffffff,0x96b1b), iVar8 == 0)) {
            *(undefined1 *)(iVar3 + 0x34) = 0;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((char *)(iVar3 + 0x38));
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                         "copresence: _markConnectionControlDirty()");
            *(undefined1 *)(iVar3 + 0x31) = 1;
          }
          if (((uint)local_60 & 1) != 0) {
            __wrap__ZdlPv(local_58);
          }
          if ((local_54[0] & 1) != 0) {
            __wrap__ZdlPv(uStack_4c);
          }
        }
        if ((uStack_48 & 1) != 0) {
          __wrap__ZdlPv(local_40);
        }
        FUN_005027f0(&local_38);
        break;
      default:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                     "%s:%d: Invariant failure (%s).ShellEnvHomeController::HandleIPC default branch. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",0x1b1,
                     "false");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      return;
    }
    break;
  case 0x7d:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x638);
      uVar2 = (**(code **)(*param_4 + 100))(param_4);
      param_6 = 0x7d;
      goto LAB_0019e066;
    }
    break;
  case 0x7f:
    local_50 = 0;
    local_30 = 0;
    uStack_2c = 0;
    local_2b = 0;
    uStack_29 = 0;
    local_28 = 0;
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    uStack_44 = uStack_44 & 0xffffff00;
    uStack_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    local_38 = 0;
    local_40 = 0xbf800000;
    local_34 = 0;
    iVar3 = FUN_0026e8c4(uVar2);
    iVar3 = FUN_003f080c(param_5,iVar3 == 0xb);
    if (((iVar3 != 0) &&
        (iVar3 = FUN_004c5610(param_5,&local_30,"Control bar action JSON string."), iVar3 != 0)) &&
       (iVar3 = FUN_00314790(&local_30,&local_60), iVar3 != 0)) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f2c88(uVar2,&local_60);
    }
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if ((local_50 & 1) != 0) {
      __wrap__ZdlPv(uStack_48);
    }
    if (((uint)local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
      return;
    }
    break;
  case 0x81:
    __dest = (void *)__wrap__Znwj(0x50);
    memcpy(__dest,"An unsupported command was sent by the requesting panel application.",0x44);
    iVar3 = *param_5;
    *(undefined1 *)((int)__dest + 0x44) = 0;
    (**(code **)(iVar3 + 8))(param_5,&stack0xffffffe4);
    __wrap__ZdlPv(__dest);
    param_5[0x27] = 7;
    return;
  }
  return;
}


// ==== 0020e424  FUN_0020e424  size=382

void FUN_0020e424(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  
  if ((*(int *)(param_1 + 0x54) == 2) && (iVar2 = *(int *)(param_1 + 0x14), iVar2 != 0)) {
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                   "%s:%d: Invariant failure (%s).External draggable incorrectly set for DragState::None.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x58,
                   "externalDraggable == nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(int *)(param_1 + 0x18) = iVar2;
    uVar8 = FUN_004835f0();
    *(undefined8 *)(param_1 + 0x20) = uVar8;
    uVar3 = FUN_001a832c(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    pbVar4 = (basic_string *)
             (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(*(int **)(param_1 + 0x18));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x2c),pbVar4);
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x18) + 8))();
    puVar7 = (undefined4 *)(param_1 + 0x38);
    if (puVar7 != puVar5) {
      FUN_0020f80c(puVar7,*puVar5,puVar5[1]);
    }
    uVar3 = __wrap__Znwj(0x2c);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))(uVar3);
    pbVar6 = *(byte **)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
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
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0xd8);
    uVar3 = *(undefined4 *)(param_3 + 0xa8);
    *(undefined4 *)(param_1 + 0x4c) = uVar3;
    if (*(int *)(param_1 + 0x54) != 1) {
      iVar2 = FUN_0035bad2(param_4,*(int *)(param_1 + 0x54),1);
      if (iVar2 == 0) {
        iVar2 = FUN_0035bae6(param_4,*(undefined4 *)(param_1 + 0x54),1,3);
        if (iVar2 != 0) {
          (**(code **)(**(int **)(param_1 + 4) + 0xc))
                    (*(int **)(param_1 + 4),&DAT_000d6d21,*(undefined4 *)(param_4 + 0xc),
                     "drag_drop_audio_drop",0,0xffffffff,uVar3);
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 4) + 0xc))
                  (*(int **)(param_1 + 4),&DAT_000d6d07,*(undefined4 *)(param_4 + 8),
                   "drag_drop_audio_grab",0,0xffffffff,uVar3);
      }
      *(undefined4 *)(param_1 + 0x54) = 1;
    }
    local_28 = 0;
    local_30 = (undefined4 *)0x0;
    local_2c = (undefined4 *)0x0;
    FUN_0020f954(*(undefined4 *)(param_2 + 0xc),&local_30);
    puVar1 = local_2c;
    for (puVar5 = local_30; puVar5 != puVar1; puVar5 = puVar5 + 1) {
      (**(code **)(*(int *)*puVar5 + 0x24))
                ((int *)*puVar5,*(undefined4 *)(param_1 + 0x28),
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (param_1 + 0x2c),puVar7);
    }
    if (local_30 != (undefined4 *)0x0) {
      local_2c = local_30;
      __wrap__ZdlPv(local_30);
    }
  }
  return;
}


// ==== 0020e5d8  FUN_0020e5d8  size=1354

void FUN_0020e5d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  double dVar9;
  undefined4 *puVar10;
  byte **ppbVar11;
  byte *local_13c [16];
  undefined4 local_fc [16];
  undefined4 *local_bc;
  undefined4 *local_b8;
  undefined4 local_b4;
  int local_7c;
  float local_78;
  int local_74;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_55;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  
  if (*(int *)(param_1 + 0x54) == 2) {
    return;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                 "%s:%d: Invariant failure (%s).Animating drag state is not allowed in ExternalDragController.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x7e,
                 "dragState != DragState::Animating");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_70 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_55 = '\0';
  local_5c = 0;
  local_60 = 0;
  local_78 = 0.0;
  local_74 = 0;
  iVar3 = FUN_0020ec00(param_1,param_2,param_3,param_4,&local_3c,&uStack_48,&local_54,&local_55,
                       &local_5c,&local_70,&local_74,&local_78);
  if (iVar3 == 0) {
    uVar4 = 2;
    bVar1 = false;
    iVar3 = *(int *)(param_1 + 0x54);
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    uVar4 = 1;
    bVar1 = false;
    iVar3 = *(int *)(param_1 + 0x54);
  }
  else {
    if (local_55 != '\0') {
      if (local_74 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                     "%s:%d: Invariant failure (%s).New drag parent TransformNode not set on valid input data.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x116,
                     "newDragParentTransformNode != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (local_78 <= 0.0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                     "%s:%d: Invariant failure (%s).Pixel density radius not set on valid input data.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x118,
                     "pixelDensityRadius > 0.0f");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_7c = 0;
      FUN_0020ecc4(param_1,param_2,&local_3c,&uStack_48,&local_54,local_78,local_74,&local_7c,
                   param_5);
      if (*(char *)(param_1 + 0x70) == '\0') {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                     "%s:%d: Invariant failure (%s).UpdateDragPosition must validate the drag position.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x124,
                     "isDragPositionValid");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (local_7c == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                     "%s:%d: Invariant failure (%s).Drag parent TransformNode not set after UpdateDragPosition.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x127,
                     "dragParentTransformNode != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = (**(code **)**(undefined4 **)(param_1 + 0x18))();
      FUN_003cc7fc(uVar4,local_7c,0x7fffffff);
      uVar5 = FUN_003cccfc(local_7c);
      FUN_001b4790(local_13c,uVar5);
      FUN_001a6c6c(local_fc,local_13c);
      FUN_001a6c6c(&local_bc,local_fc);
      FUN_003ccb98(uVar4,&local_bc);
      (**(code **)(**(int **)(param_1 + 0x18) + 4))
                (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x50));
      FUN_0020f044(param_1,param_2,local_5c,&local_70);
      goto LAB_0020ea30;
    }
    uVar4 = 0;
    bVar1 = true;
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if (iVar3 != 2) {
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    iVar3 = FUN_0035bad2(param_5,iVar3,2);
    if (iVar3 == 0) {
      iVar3 = FUN_0035bae6(param_5,*(undefined4 *)(param_1 + 0x54),2,uVar4);
      if (iVar3 != 0) {
        (**(code **)(**(int **)(param_1 + 4) + 0xc))
                  (*(int **)(param_1 + 4),&DAT_000d6d21,*(undefined4 *)(param_5 + 0xc),
                   "drag_drop_audio_drop",0,0xffffffff,uVar5);
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 4) + 0xc))
                (*(int **)(param_1 + 4),&DAT_000d6d07,*(undefined4 *)(param_5 + 8),
                 "drag_drop_audio_grab",0,0xffffffff,uVar5);
    }
    *(undefined4 *)(param_1 + 0x54) = 2;
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    piVar6 = (int *)0x0;
LAB_0020e89c:
    local_13c[0] = (byte *)0x0;
    if (piVar6 == (int *)0x0) goto LAB_0020e8f4;
    if (!bVar1) {
      (**(code **)(*piVar6 + 0x34))
                (piVar6,*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,param_1 + 0x38);
      goto LAB_0020e8f4;
    }
    puVar10 = local_fc;
    ppbVar11 = local_13c;
    iVar3 = (**(code **)(*piVar6 + 0x38))();
    if (iVar3 == 0) goto LAB_0020e8f4;
    if (local_13c[0] == (byte *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                   "%s:%d: Invariant failure (%s).Handled drop must specify telemetry.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0xdb,
                   "externalDraggableDropTelemetry != nullptr",puVar10,ppbVar11);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))();
    }
    uVar5 = 1;
  }
  else {
    iVar3 = FUN_003cb3b6(param_2);
    if (iVar3 != 0) {
      piVar6 = (int *)FUN_0020fa50(iVar3 + 0xf4);
      goto LAB_0020e89c;
    }
    local_13c[0] = (byte *)0x0;
LAB_0020e8f4:
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
      uVar5 = 0;
    }
  }
  local_b4 = 0;
  local_bc = (undefined4 *)0x0;
  local_b8 = (undefined4 *)0x0;
  FUN_0020f954(*(undefined4 *)(param_2 + 0xc),&local_bc);
  puVar2 = local_b8;
  for (puVar10 = local_bc; puVar10 != puVar2; puVar10 = puVar10 + 1) {
    (**(code **)(*(int *)*puVar10 + 0x28))((int *)*puVar10,uVar5,local_fc[0]);
  }
  if (local_bc != (undefined4 *)0x0) {
    local_b8 = local_bc;
    __wrap__ZdlPv(local_bc);
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                 "%s:%d: Invariant failure (%s).Drag operation without source telemetry set.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0xfe,
                 "dragSourceTelemetry != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  dVar9 = (double)FUN_00483700((int)*(undefined8 *)(param_1 + 0x20),
                               (int)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20));
  if (*(double *)(param_1 + 0x20) <= 0.0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                 "%s:%d: Invariant failure (%s).Drag start time has not been initialized.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x104,
                 "dragStartTimeInSeconds > 0.0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar4 = FUN_0020fc1c(uVar4);
  FUN_00348704(uVar5,uVar4,(float)dVar9,*(undefined4 *)(param_1 + 0x44),local_13c[0]);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((*(byte *)(param_1 + 0x2c) & 1) == 0) {
    *(undefined2 *)(param_1 + 0x2c) = 0;
    iVar3 = *(int *)(param_1 + 0x38);
    iVar8 = *(int *)(param_1 + 0x3c);
    if (iVar8 != iVar3) {
LAB_0020e9b0:
      do {
        FUN_005027f0(iVar8 + -0x18);
        iVar8 = iVar8 + -0x20;
      } while (iVar3 != iVar8);
    }
  }
  else {
    **(undefined1 **)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    iVar3 = *(int *)(param_1 + 0x38);
    iVar8 = *(int *)(param_1 + 0x3c);
    if (iVar8 != iVar3) goto LAB_0020e9b0;
  }
  *(int *)(param_1 + 0x3c) = iVar3;
  pbVar7 = *(byte **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (pbVar7 != (byte *)0x0) {
    if ((pbVar7[0x20] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 0x28));
    }
    if ((pbVar7[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 0x14));
    }
    if ((*pbVar7 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
    }
    __wrap__ZdlPv(pbVar7);
  }
  pbVar7 = local_13c[0];
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x7fffffff;
  local_13c[0] = (byte *)0x0;
  if (pbVar7 != (byte *)0x0) {
    if ((pbVar7[0x20] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 0x28));
    }
    if ((pbVar7[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 0x14));
    }
    if ((*pbVar7 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
    }
    __wrap__ZdlPv(pbVar7);
  }
LAB_0020ea30:
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  return;
}


// ==== 0020ec00  FUN_0020ec00  size=196

undefined4
FUN_0020ec00(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined1 *param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  
  if ((*(int *)(param_1 + 0x54) != 2) &&
     (iVar2 = *(int *)(param_1 + 0x48), iVar2 == *(int *)(param_4 + 0xd8))) {
    if (iVar2 - 1U < 2) {
      if (*(int *)(param_1 + 0x4c) == *(int *)(param_4 + 0xa8)) {
        uVar3 = *(undefined1 *)(param_4 + 0x9b);
        goto LAB_0020ec56;
      }
      if (*(int *)(param_1 + 0x4c) == *(int *)(param_4 + 600)) {
        *param_8 = *(undefined1 *)(param_4 + 0x24b);
        uVar1 = FUN_0020f148(param_2,param_3,param_4 + 0x1b0,param_1 + 0x2c,param_1 + 0x38,param_5,
                             param_6,param_7,param_9,param_10,param_11,param_12);
        return uVar1;
      }
    }
    else if (iVar2 == 0 || iVar2 == 3) {
      uVar3 = (*(uint *)(param_4 + 0xe0) & 0x400105) != 0;
LAB_0020ec56:
      *param_8 = uVar3;
      uVar1 = FUN_0020f148(param_2,param_3,param_4,param_1 + 0x2c,param_1 + 0x38,param_5,param_6,
                           param_7,param_9,param_10,param_11,param_12);
      return uVar1;
    }
  }
  return 0;
}


// ==== 0020ecc4  FUN_0020ecc4  size=870

void FUN_0020ecc4(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 *param_8,float *param_9)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  undefined8 uVar22;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float local_30;
  
  fVar20 = *param_5;
  fVar9 = param_5[1];
  fVar5 = *param_9;
  fVar7 = param_5[2];
  fVar15 = *param_4;
  fVar17 = param_4[1];
  fVar19 = param_4[2];
  fStack_34 = param_3[1] - fVar9 * fVar5;
  local_30 = param_3[2] - fVar7 * fVar5;
  local_38 = *param_3 - fVar20 * fVar5;
  fVar16 = 1.0;
  fVar8 = 0.0;
  fVar6 = (-(fVar9 * fVar17) - fVar20 * fVar15) - fVar7 * fVar19;
  fVar5 = fVar8;
  fVar11 = fVar8;
  fVar13 = fVar8;
  fVar14 = fVar8;
  fVar18 = fVar8;
  if ((int)((uint)(fVar6 < -0.9999) << 0x1f) < 0) {
    fVar12 = 1.0;
    fVar10 = 1.0;
  }
  else {
    fVar12 = 1.0;
    fVar10 = 1.0;
    if (fVar6 <= 0.9999) {
      fVar8 = -fVar9;
      fVar5 = fVar7 * fVar15 - fVar20 * fVar19;
      fVar10 = fVar9 * fVar19 - fVar7 * fVar17;
      fVar11 = fVar20 * fVar17 - fVar9 * fVar15;
      fVar13 = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar5 * fVar5);
      if (fVar13 != 0.0) {
        fVar13 = 1.0 / fVar13;
      }
      fVar10 = fVar10 * fVar13;
      fVar5 = fVar5 * fVar13;
      fVar11 = fVar11 * fVar13;
      fVar16 = -fVar7;
      fVar12 = fVar20 * fVar11 - fVar7 * fVar10;
      fVar13 = fVar9 * fVar10 - fVar20 * fVar5;
      fVar14 = -fVar20;
      fVar18 = fVar7 * fVar5 - fVar9 * fVar11;
    }
  }
  fVar6 = fVar16 + fVar12 + fVar10;
  if (fVar6 <= 0.0) {
    bVar2 = fVar10 < fVar12;
    bVar3 = fVar10 == fVar12;
    bVar4 = NAN(fVar10) || NAN(fVar12);
    if (!bVar3 && !bVar2) {
      bVar2 = fVar10 < fVar16;
      bVar3 = fVar10 == fVar16;
      bVar4 = NAN(fVar10) || NAN(fVar16);
    }
    if (bVar3 || bVar2 != bVar4) {
      if (fVar12 <= fVar16) {
        local_40 = SQRT(((fVar16 + 1.0) - fVar10) - fVar12);
        local_40 = local_40 + local_40;
        fStack_44 = (fVar8 + fVar13) / local_40;
        local_48 = (fVar11 + fVar14) / local_40;
        local_3c = (fVar5 - fVar18) / local_40;
        local_40 = local_40 * 0.25;
      }
      else {
        local_40 = SQRT(((fVar12 + 1.0) - fVar10) - fVar16);
        local_40 = local_40 + local_40;
        local_48 = (fVar5 + fVar18) / local_40;
        local_3c = (fVar14 - fVar11) / local_40;
        fStack_44 = local_40 * 0.25;
        local_40 = (fVar8 + fVar13) / local_40;
      }
    }
    else {
      local_48 = SQRT(((fVar10 + 1.0) - fVar12) - fVar16);
      local_48 = local_48 + local_48;
      local_3c = (fVar13 - fVar8) / local_48;
      fStack_44 = (fVar5 + fVar18) / local_48;
      local_40 = (fVar11 + fVar14) / local_48;
      local_48 = local_48 * 0.25;
    }
  }
  else {
    local_3c = SQRT(fVar6 + 1.0);
    local_3c = local_3c + local_3c;
    local_48 = (fVar13 - fVar8) / local_3c;
    fStack_44 = (fVar14 - fVar11) / local_3c;
    local_40 = (fVar5 - fVar18) / local_3c;
    local_3c = local_3c * 0.25;
  }
  if (*(char *)(param_1 + 0x70) == '\0') {
    *(float *)(param_1 + 0x88) = local_30;
    *(undefined4 *)(param_1 + 0x50) = param_6;
    *(ulonglong *)(param_1 + 0x8c) = CONCAT44(fStack_44,local_48);
    *(ulonglong *)(param_1 + 0x94) = CONCAT44(local_3c,local_40);
    *(ulonglong *)(param_1 + 0x80) = CONCAT44(fStack_34,local_38);
    uVar1 = FUN_001e8f18(param_7);
    *(undefined4 *)(param_1 + 0x9c) = uVar1;
    *param_8 = param_7;
    *(undefined1 *)(param_1 + 0x70) = 1;
  }
  else {
    dVar21 = (double)FUN_004835f0();
    FUN_0035bafc(param_9,&local_38,&local_48,param_6,dVar21 - *(double *)(param_1 + 0x78),
                 param_1 + 0x80,param_1 + 0x8c,param_1 + 0x50);
    if (*(int *)(param_1 + 0x9c) == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                   "%s:%d: Invariant failure (%s).Drag parent TransformNode must be set for valid drag position.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x177,
                   "dragParentTransformNodeId != TransformNode::kInvalidTransformNodeId");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar1 = FUN_003cb3b6(param_2);
    FUN_0035bbbc(param_9,uVar1,param_7,&local_38,param_1 + 0x80,(int *)(param_1 + 0x9c),param_8);
  }
  uVar22 = FUN_004835f0();
  *(undefined8 *)(param_1 + 0x78) = uVar22;
  return;
}


// ==== 0020f044  FUN_0020f044  size=248

void FUN_0020f044(int param_1,undefined4 param_2,int param_3,basic_string *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  iVar4 = *(int *)(param_1 + 0x58);
  if (iVar4 != 0) {
    if (param_3 == 0) {
LAB_0020f070:
      iVar4 = FUN_003cb3b6(param_2,iVar4);
      if ((iVar4 != 0) && (piVar2 = (int *)FUN_0020fa50(iVar4 + 0xf4), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x34))
                  (piVar2,*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,param_1 + 0x38);
      }
    }
    else {
      iVar1 = FUN_001e8f18(param_3);
      if ((iVar4 == iVar1) && (iVar4 = FUN_0020fa50(param_3 + 0xf4), iVar4 != 0)) goto LAB_0020f0b2;
      iVar4 = *(int *)(param_1 + 0x58);
      if (iVar4 != 0) goto LAB_0020f070;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    if ((*(byte *)(param_1 + 0x5c) & 1) == 0) {
      *(undefined2 *)(param_1 + 0x5c) = 0;
    }
    else {
      **(undefined1 **)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (param_3 == 0) {
    return;
  }
LAB_0020f0b2:
  piVar2 = (int *)FUN_0020fa50(param_3 + 0xf4);
  if (piVar2 != (int *)0x0) {
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 0x5c);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(this,param_4);
    iVar4 = *(int *)(param_1 + 0x58);
    uVar3 = *(undefined4 *)(param_4 + 0x10);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_4 + 0xc);
    *(undefined4 *)(param_1 + 0x6c) = uVar3;
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 0x2c))
                (piVar2,*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,param_1 + 0x38,this);
      uVar3 = FUN_001e8f18(param_3);
      *(undefined4 *)(param_1 + 0x58) = uVar3;
      return;
    }
    iVar1 = FUN_001e8f18(param_3);
    if (iVar4 != iVar1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                   "%s:%d: Invariant failure (%s).Drop target exit not handled correctly.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x1b6,
                   "dropTargetTransformNodeId == newDropTargetTransformNode->GetTransformNodeId()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    (**(code **)(*piVar2 + 0x30))
              (piVar2,*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,param_1 + 0x38,this);
  }
  return;
}


// ==== 0020f148  FUN_0020f148  size=1428

int FUN_0020f148(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                undefined4 param_5,float *param_6,float *param_7,float *param_8,int *param_9,
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                *param_10,undefined4 *param_11,float *param_12)

{
  char cVar1;
  undefined4 uVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  cVar1 = '\0';
  if (*param_3 != 0) {
    cVar1 = (char)param_3[5];
  }
  if (*param_3 != 0 && cVar1 != '\0') {
    uVar16 = *(undefined8 *)(param_3 + 0xc);
    param_6[2] = (float)param_3[0xe];
    *(undefined8 *)param_6 = uVar16;
    uVar16 = *(undefined8 *)(param_3 + 0xf);
    param_7[2] = (float)param_3[0x11];
    *(undefined8 *)param_7 = uVar16;
    uVar16 = *(undefined8 *)(param_3 + 0x12);
    param_8[2] = (float)param_3[0x14];
    *(undefined8 *)param_8 = uVar16;
    iVar5 = FUN_003cb3b6(param_1,*param_3);
    if (iVar5 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                   "%s:%d: Invariant failure (%s).Valid input route TransformNode ID must have corresponding TransformNode in the frame.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x213,
                   "inputRouteTransformNode != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar2 = FUN_003cd0b8();
    fVar3 = (float)FUN_0032d420();
    do {
      while (piVar6 = (int *)FUN_0020fa50(iVar5 + 0xf4), piVar6 != (int *)0x0) {
        iVar7 = (**(code **)(*piVar6 + 0x20))(piVar6,param_4,param_5);
        if (iVar7 != 0) goto LAB_0020f62c;
        iVar5 = FUN_0025e054(iVar5);
        if (iVar5 == 0) goto LAB_0020f62a;
      }
      iVar5 = *(int *)(iVar5 + 0x14);
    } while (iVar5 != 0);
LAB_0020f62a:
    iVar5 = 0;
LAB_0020f62c:
    *param_9 = iVar5;
    *param_11 = uVar2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_10,(basic_string *)(param_3 + 2));
    iVar5 = param_3[0x16];
    *(int *)(param_10 + 0xc) = param_3[0x15];
    *(int *)(param_10 + 0x10) = iVar5;
    if (fVar3 <= 0.0) {
      FUN_001a3f14(param_2);
      FUN_0031e8ea();
      FUN_003cd0b8();
      fVar3 = (float)FUN_0032d420();
      if (fVar3 <= 0.0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                     "%s:%d: Invariant failure (%s).Far field radius has not been specified.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x22a,
                     "farFieldRadius > 0.0f");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar5 = 1;
  }
  else {
    FUN_001a3f14(param_2);
    uVar2 = FUN_0031e8ea();
    FUN_003cd0b8();
    fVar3 = (float)FUN_0032d420();
    if (fVar3 <= 0.0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
                   "%s:%d: Invariant failure (%s).Far field radius has not been specified.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x236,
                   "farFieldRadius > 0.0f");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pfVar4 = (float *)FUN_003cccfc(uVar2);
    FUN_001b4790(&local_a8,pfVar4);
    fVar10 = (float)param_3[7];
    fVar9 = (float)param_3[6];
    fVar15 = (float)param_3[10];
    fVar14 = (float)param_3[9];
    fVar11 = (float)param_3[8];
    fVar13 = (float)param_3[0xb];
    local_c4 = 0.0;
    local_cc = 0.0;
    local_c8 = 0.0;
    local_ac = 1.0 / (local_6c + local_78 * fVar9 + local_74 * fVar10 + local_70 * fVar11);
    fVar8 = 1.0 / (local_6c + local_78 * fVar14 + local_74 * fVar15 + local_70 * fVar13);
    local_b4 = local_ac * (local_9c + fVar9 * local_a8 + fVar10 * local_a4 + fVar11 * local_a0);
    local_b0 = local_ac * (local_8c + fVar9 * local_98 + fVar10 * local_94 + fVar11 * local_90);
    local_ac = local_ac * (local_7c + fVar9 * local_88 + fVar10 * local_84 + fVar11 * local_80);
    local_b8 = (local_7c + local_88 * fVar14 + local_84 * fVar15 + local_80 * fVar13) * fVar8 -
               local_ac;
    local_bc = (local_8c + local_98 * fVar14 + local_94 * fVar15 + local_90 * fVar13) * fVar8 -
               local_b0;
    local_c0 = (local_9c + local_a8 * fVar14 + local_a4 * fVar15 + local_a0 * fVar13) * fVar8 -
               local_b4;
    iVar5 = FUN_0053d530(&local_b4,&local_c0,fVar3,&local_cc);
    if (iVar5 == 0) {
      return 0;
    }
    fVar14 = pfVar4[4] * 0.0 + pfVar4[5] + pfVar4[6] * 0.0 + pfVar4[7] * 0.0;
    fVar15 = *pfVar4 * 0.0 + pfVar4[1] + pfVar4[2] * 0.0 + pfVar4[3] * 0.0;
    fVar13 = local_cc * pfVar4[4] + pfVar4[5] * 0.0 + local_c4 * pfVar4[6] + pfVar4[7] * 0.0;
    fVar12 = local_cc * *pfVar4 + pfVar4[1] * 0.0 + local_c4 * pfVar4[2] + pfVar4[3] * 0.0;
    fVar10 = pfVar4[8] * 0.0 + pfVar4[9] + pfVar4[10] * 0.0 + pfVar4[0xb] * 0.0;
    fVar11 = local_cc * pfVar4[8] + pfVar4[9] * 0.0 + local_c4 * pfVar4[10] + pfVar4[0xb] * 0.0;
    fVar8 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar10 * fVar10);
    fVar9 = SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11);
    if (fVar8 != 0.0) {
      fVar8 = 1.0 / fVar8;
    }
    if (fVar9 != 0.0) {
      fVar9 = 1.0 / fVar9;
    }
    param_7[2] = fVar10 * fVar8;
    param_7[1] = fVar14 * fVar8;
    *param_7 = fVar15 * fVar8;
    *param_8 = fVar12 * fVar9;
    param_8[1] = fVar13 * fVar9;
    param_8[2] = fVar11 * fVar9;
    fVar8 = 1.0 / (pfVar4[0xf] +
                  local_cc * pfVar4[0xc] + pfVar4[0xd] * local_c8 + local_c4 * pfVar4[0xe]);
    fVar10 = fVar8 * (pfVar4[0xb] +
                     local_cc * pfVar4[8] + local_c8 * pfVar4[9] + local_c4 * pfVar4[10]);
    fVar9 = fVar8 * (pfVar4[7] + local_cc * pfVar4[4] + local_c8 * pfVar4[5] + local_c4 * pfVar4[6])
    ;
    fVar8 = fVar8 * (pfVar4[3] + local_cc * *pfVar4 + local_c8 * pfVar4[1] + local_c4 * pfVar4[2]);
    param_6[2] = fVar10;
    param_6[1] = fVar9;
    *param_6 = fVar8;
    if (((int)((uint)(fVar9 < 0.1) << 0x1f) < 0) &&
       (fVar11 = (float)param_3[7] - (float)param_3[10], fVar11 != 0.0)) {
      fVar14 = (float)param_3[6];
      fVar15 = (float)param_3[9];
      fVar13 = (0.1 - fVar9) / fVar11;
      param_6[2] = fVar10 + fVar13 * ((float)param_3[8] - (float)param_3[0xb]);
      param_6[1] = fVar9 + fVar11 * fVar13;
      *param_6 = fVar8 + fVar13 * (fVar14 - fVar15);
    }
    *param_9 = 0;
    FUN_001a3f14(param_2);
    FUN_0031e8ea();
    uVar2 = FUN_003cd0b8();
    *param_11 = uVar2;
  }
  *param_12 = fVar3;
  return iVar5;
}


// ==== 0020f708  FUN_0020f708  size=12

bool FUN_0020f708(int param_1)

{
  return *(int *)(param_1 + 0x54) == 1;
}


// ==== 0020f714  FUN_0020f714  size=56

void FUN_0020f714(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x54) == 2) {
    iVar1 = *(int *)(param_1 + 0x18);
    bVar2 = iVar1 == 0;
    if (bVar2) {
      iVar1 = *(int *)(param_1 + 0x14);
    }
    if (bVar2 && iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = param_2;
      return;
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",
               "%s:%d: Invariant failure (%s).External drag requested during external drag operation.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/DragDrop/ExternalDragController.cpp",0x2fe,
               "dragState == DragState::None && externalDraggable == nullptr && pendingExternalDraggable == nullptr"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003c8214  FUN_003c8214  size=186

void FUN_003c8214(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_11;
  
  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_003c828e;
  if (*(char *)(param_1 + 0x6c) != '\0') {
    FUN_003c880c(*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),param_1 + 0x54,
                 param_1 + 0x60);
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    local_11 = 0;
    (**(code **)(*piVar1 + 0x18))(piVar1,&local_11,&local_18);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((*(byte *)(param_1 + 0x54) & 1) == 0) {
    *(undefined2 *)(param_1 + 0x54) = 0;
    iVar2 = *(int *)(param_1 + 0x60);
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 != iVar2) {
LAB_003c827a:
      do {
        FUN_005027f0(iVar3 + -0x18);
        iVar3 = iVar3 + -0x20;
      } while (iVar2 != iVar3);
    }
  }
  else {
    **(undefined1 **)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    iVar2 = *(int *)(param_1 + 0x60);
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 != iVar2) goto LAB_003c827a;
  }
  *(int *)(param_1 + 100) = iVar2;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTarget.cpp",
                 "%s:%d: Invariant failure (%s).ClearHoverState should clear drop target aggregator.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTarget.cpp",0x99);
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_003c828e:
  if (*(char *)(param_1 + 0x6c) == '\0') {
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTarget.cpp",
               "%s:%d: Invariant failure (%s).ClearHoverState should clear the hovered boolean.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTarget.cpp",0x9a);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003c83cc  FUN_003c83cc  size=388

void FUN_003c83cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *local_20;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                 ,
                 "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Two consecutive hover events.. Check caller."
                 ,
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                 ,0x1f,"!isHandlingExternalDrag");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    *(undefined1 *)(param_1 + 0x40) = 0;
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_4);
  *(char *)(param_1 + 0x40) = (char)iVar2;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x34)) {
      puVar3 = *(uint **)(param_1 + 0x3c);
      uVar4 = 0;
      if (puVar3 != (uint *)0x0) {
        uVar4 = *puVar3 | 2;
      }
      if (puVar3 != (uint *)0x0 && uVar4 != 2) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,
                     "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Enter without corresponding exit/drop event.. Check caller."
                     ,
                     "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,0x41,
                     "lastSyncedDropTargetState == nullptr || lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Exit || lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Drop"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x34) + -4);
      iVar2 = *(int *)*puVar5;
      if (iVar2 == 2) {
        if (((int *)*puVar5)[1] == param_2) {
          FUN_003c8db2(puVar5,0);
          *(undefined4 **)(param_1 + 0x34) = puVar5;
          return;
        }
      }
      else {
        if (iVar2 == 3) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                       ,"ExternalDragMotionEvent: Enter event follows move event.");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (iVar2 == 1) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                       ,"ExternalDragMotionEvent: Two consecutive enter events.");
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
    }
    puVar5 = (undefined4 *)__wrap__Znwj(0x34);
    *puVar5 = 1;
    puVar5[1] = param_2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar5 + 2));
    FUN_0032622c(puVar5 + 5,param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar5 + 8));
    puVar6 = *(undefined4 **)(param_1 + 0x34);
    puVar8 = *(undefined4 **)(param_1 + 0x38);
    uVar9 = *(undefined4 *)(param_5 + 0x10);
    puVar5[0xb] = *(undefined4 *)(param_5 + 0xc);
    puVar5[0xc] = uVar9;
    if (puVar6 < puVar8) {
      local_20 = (undefined4 *)0x0;
      *puVar6 = puVar5;
      *(undefined4 **)(param_1 + 0x34) = puVar6 + 1;
    }
    else {
      local_20 = puVar5;
      FUN_003c8e04((int *)(param_1 + 0x30),&local_20);
    }
    puVar5 = local_20;
    local_20 = (undefined4 *)0x0;
    if (puVar5 != (undefined4 *)0x0) {
      if ((*(byte *)(puVar5 + 8) & 1) != 0) {
        __wrap__ZdlPv(puVar5[10]);
      }
      iVar2 = puVar5[5];
      if (iVar2 != 0) {
        iVar10 = puVar5[6];
        iVar7 = iVar2;
        if (iVar10 != iVar2) {
          do {
            FUN_005027f0(iVar10 + -0x18);
            iVar10 = iVar10 + -0x20;
          } while (iVar2 != iVar10);
          iVar7 = puVar5[5];
        }
        puVar5[6] = iVar2;
        __wrap__ZdlPv(iVar7);
      }
      if ((*(byte *)(puVar5 + 2) & 1) != 0) {
        __wrap__ZdlPv(puVar5[4]);
      }
      __wrap__ZdlPv(puVar5);
      return;
    }
  }
  return;
}


// ==== 003c85fc  FUN_003c85fc  size=16

void FUN_003c85fc(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003c860a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
    return;
  }
  return;
}


// ==== 003c860c  FUN_003c860c  size=344

void FUN_003c860c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 basic_string *param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_28;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x34)) {
      puVar2 = *(uint **)(param_1 + 0x3c);
      if (puVar2 == (uint *)0x0) {
LAB_003c8676:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,
                     "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Move event without corresponding enter/move event.. Check caller."
                     ,
                     "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,0x71,
                     "lastSyncedDropTargetState != nullptr && lastSyncedDropTargetState->draggableUid == draggableUid && (lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Enter || lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Move)"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar1 = puVar2 + 1;
      if (*puVar1 == param_2) {
        puVar2 = (uint *)(*puVar2 | 2);
      }
      if (*puVar1 != param_2 || puVar2 != (uint *)0x3) goto LAB_003c8676;
    }
    else {
      puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x34) + -4);
      if (puVar7[1] != param_2) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,
                     "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Move event doesn\'t match the last drop target state.. Check caller."
                     ,
                     "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,0x5c,"lastDropTargetState.draggableUid == draggableUid");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      switch(*puVar7) {
      case 0:
      case 2:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,"ExternalDragMotionEvent: Move event without corresponding enter event.");
                    /* WARNING: Subroutine does not return */
        abort();
      case 1:
      case 3:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(puVar7 + 8),param_5);
        uVar6 = *(undefined4 *)(param_5 + 0x10);
        puVar7[0xb] = *(undefined4 *)(param_5 + 0xc);
        puVar7[0xc] = uVar6;
        return;
      }
    }
    puVar7 = (undefined4 *)__wrap__Znwj(0x34);
    *puVar7 = 3;
    puVar7[1] = param_2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar7 + 2));
    FUN_0032622c(puVar7 + 5,param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar7 + 8));
    puVar3 = *(undefined4 **)(param_1 + 0x34);
    puVar5 = *(undefined4 **)(param_1 + 0x38);
    uVar6 = *(undefined4 *)(param_5 + 0x10);
    puVar7[0xb] = *(undefined4 *)(param_5 + 0xc);
    puVar7[0xc] = uVar6;
    if (puVar3 < puVar5) {
      local_28 = (undefined4 *)0x0;
      *puVar3 = puVar7;
      *(undefined4 **)(param_1 + 0x34) = puVar3 + 1;
    }
    else {
      local_28 = puVar7;
      FUN_003c8e04((int *)(param_1 + 0x30),&local_28);
    }
    puVar7 = local_28;
    local_28 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      if ((*(byte *)(puVar7 + 8) & 1) != 0) {
        __wrap__ZdlPv(puVar7[10]);
      }
      iVar8 = puVar7[5];
      if (iVar8 != 0) {
        iVar9 = puVar7[6];
        iVar4 = iVar8;
        if (iVar9 != iVar8) {
          do {
            FUN_005027f0(iVar9 + -0x18);
            iVar9 = iVar9 + -0x20;
          } while (iVar8 != iVar9);
          iVar4 = puVar7[5];
        }
        puVar7[6] = iVar8;
        __wrap__ZdlPv(iVar4);
      }
      if ((*(byte *)(puVar7 + 2) & 1) != 0) {
        __wrap__ZdlPv(puVar7[4]);
      }
      __wrap__ZdlPv(puVar7);
      return;
    }
  }
  return;
}


// ==== 003c880c  FUN_003c880c  size=398

void FUN_003c880c(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  undefined4 *local_20;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    iVar2 = *(int *)(param_1 + 0x30);
    iVar6 = *(int *)(param_1 + 0x34);
    if (iVar2 == iVar6) {
      puVar3 = *(uint **)(param_1 + 0x3c);
      if (puVar3 == (uint *)0x0) {
LAB_003c886c:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,
                     "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Exit without corresponding enter/move event.. Check caller."
                     ,
                     "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,0xa8,
                     "lastSyncedDropTargetState != nullptr && (lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Enter || lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Move) && lastSyncedDropTargetState->draggableUid == draggableUid"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar9 = (*puVar3 | 2) == 3;
      if (bVar9) {
        puVar3 = (uint *)puVar3[1];
      }
      if (!bVar9 || puVar3 != param_2) goto LAB_003c886c;
    }
    else {
      piVar1 = (int *)(iVar6 + -4);
      if ((uint *)((undefined4 *)*piVar1)[1] != param_2) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,
                     "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Exit event doesn\'t match the last drop target state.. Check caller."
                     ,
                     "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,0x8b,"lastDropTargetState.draggableUid == draggableUid");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      switch(*(undefined4 *)*piVar1) {
      case 0:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,"ExternalDragMotionEvent: Exit without corresponding enter event.");
                    /* WARNING: Subroutine does not return */
        abort();
      case 1:
        FUN_003c8db2(piVar1,0);
        *(int **)(param_1 + 0x34) = piVar1;
        goto LAB_003c8918;
      case 2:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,"ExternalDragMotionEvent: Two consecutive exit events.");
                    /* WARNING: Subroutine does not return */
        abort();
      case 3:
        if (iVar6 - iVar2 != 4) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                       ,
                       "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Move event did not overwrite enter event.. Check caller."
                       ,
                       "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                       ,0x97,"pendingDropTargetStates.size() == 1");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        FUN_003c8db2(piVar1,0);
        *(int **)(param_1 + 0x34) = piVar1;
      }
    }
    puVar4 = (undefined4 *)__wrap__Znwj(0x34);
    *puVar4 = 2;
    puVar4[1] = param_2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar4 + 2));
    FUN_0032622c(puVar4 + 5,param_4);
    puVar5 = *(undefined4 **)(param_1 + 0x34);
    puVar7 = *(undefined4 **)(param_1 + 0x38);
    puVar4[0xc] = 0;
    puVar4[8] = 0;
    puVar4[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (puVar5 < puVar7) {
      local_20 = (undefined4 *)0x0;
      *puVar5 = puVar4;
      *(undefined4 **)(param_1 + 0x34) = puVar5 + 1;
    }
    else {
      local_20 = puVar4;
      FUN_003c8e04((int *)(param_1 + 0x30),&local_20);
    }
    puVar4 = local_20;
    local_20 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      if ((*(byte *)(puVar4 + 8) & 1) != 0) {
        __wrap__ZdlPv(puVar4[10]);
      }
      iVar2 = puVar4[5];
      if (iVar2 != 0) {
        iVar8 = puVar4[6];
        iVar6 = iVar2;
        if (iVar8 != iVar2) {
          do {
            FUN_005027f0(iVar8 + -0x18);
            iVar8 = iVar8 + -0x20;
          } while (iVar2 != iVar8);
          iVar6 = puVar4[5];
        }
        puVar4[6] = iVar2;
        __wrap__ZdlPv(iVar6);
      }
      if ((*(byte *)(puVar4 + 2) & 1) != 0) {
        __wrap__ZdlPv(puVar4[4]);
      }
      __wrap__ZdlPv(puVar4);
      *(undefined1 *)(param_1 + 0x40) = 0;
      return;
    }
  }
LAB_003c8918:
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}


// ==== 003c8a3c  FUN_003c8a3c  size=396

undefined4
FUN_003c8a3c(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined4 *local_28;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x34)) {
      puVar2 = *(uint **)(param_1 + 0x3c);
      if (puVar2 == (uint *)0x0) {
LAB_003c8aa4:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,
                     "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Drop without corresponding enter/move event.. Check caller."
                     ,
                     "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,0xdd,
                     "lastSyncedDropTargetState != nullptr && (lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Enter || lastSyncedDropTargetState->motionEvent == ExternalDragMotionEvent::Move) && lastSyncedDropTargetState->draggableUid == draggableUid"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar10 = (*puVar2 | 2) == 3;
      if (bVar10) {
        puVar2 = (uint *)puVar2[1];
      }
      if (!bVar10 || puVar2 != param_2) goto LAB_003c8aa4;
    }
    else {
      piVar6 = (int *)(*(int *)(param_1 + 0x34) + -4);
      if ((uint *)((int *)*piVar6)[1] != param_2) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,
                     "%s:%d: Invariant failure (%s).ExternalDragMotionEvent: Drop event doesn\'t match the last drop target state.. Check caller."
                     ,
                     "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                     ,0xc6,"lastDropTargetState.draggableUid == draggableUid");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar1 = *(int *)*piVar6;
      if (iVar1 == 3) {
        FUN_003c8db2(piVar6,0);
        *(int **)(param_1 + 0x34) = piVar6;
      }
      else {
        if (iVar1 == 0) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                       ,"ExternalDragMotionEvent: Two consecutive drop events.");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (iVar1 == 2) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ExternalDragDropTargetAggregator.cpp"
                       ,"ExternalDragMotionEvent: Exit followed by drop event.");
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
    }
    puVar3 = (undefined4 *)__wrap__Znwj(0x34);
    *puVar3 = 0;
    puVar3[1] = param_2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar3 + 2));
    FUN_0032622c(puVar3 + 5,param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar3 + 8));
    puVar4 = *(undefined4 **)(param_1 + 0x34);
    puVar7 = *(undefined4 **)(param_1 + 0x38);
    uVar8 = *(undefined4 *)(param_5 + 0x10);
    puVar3[0xb] = *(undefined4 *)(param_5 + 0xc);
    puVar3[0xc] = uVar8;
    if (puVar4 < puVar7) {
      local_28 = (undefined4 *)0x0;
      *puVar4 = puVar3;
      *(undefined4 **)(param_1 + 0x34) = puVar4 + 1;
    }
    else {
      local_28 = puVar3;
      FUN_003c8e04((int *)(param_1 + 0x30),&local_28);
    }
    puVar3 = local_28;
    local_28 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      if ((*(byte *)(puVar3 + 8) & 1) != 0) {
        __wrap__ZdlPv(puVar3[10]);
      }
      iVar1 = puVar3[5];
      if (iVar1 != 0) {
        iVar9 = puVar3[6];
        iVar5 = iVar1;
        if (iVar9 != iVar1) {
          do {
            FUN_005027f0(iVar9 + -0x18);
            iVar9 = iVar9 + -0x20;
          } while (iVar1 != iVar9);
          iVar5 = puVar3[5];
        }
        puVar3[6] = iVar1;
        __wrap__ZdlPv(iVar5);
      }
      if ((*(byte *)(puVar3 + 2) & 1) != 0) {
        __wrap__ZdlPv(puVar3[4]);
      }
      __wrap__ZdlPv(puVar3);
    }
    piVar6 = *(int **)(param_1 + 0x28);
    if (piVar6 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar6 + 0x18))(piVar6,param_3,param_4,param_6,param_7);
      *(undefined1 *)(param_1 + 0x40) = 0;
      return uVar8;
    }
  }
  *(undefined1 *)(param_1 + 0x40) = 0;
  return 0;
}


// ==== 003793f8  FUN_003793f8  size=248

void FUN_003793f8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte local_2c;
  undefined4 local_2b;
  undefined2 local_27;
  undefined1 local_25;
  undefined4 *local_24;
  byte local_20;
  undefined4 local_1f;
  undefined2 local_1b;
  undefined1 local_19;
  undefined4 *local_18;
  
  puVar6 = *(undefined4 **)(param_1 + 8);
  puVar5 = *(undefined4 **)(param_1 + 4);
  if (*(undefined4 **)(param_1 + 4) == puVar6) {
    piVar3 = (int *)0x0;
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  else {
    do {
      puVar4 = puVar5 + 1;
      piVar3 = (int *)*puVar5;
      iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
      if (iVar1 != 0) goto LAB_0037941a;
      puVar5 = puVar4;
    } while (puVar6 != puVar4);
    piVar3 = (int *)0x0;
LAB_0037941a:
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 == piVar3) {
      return;
    }
  }
  if (piVar2 == (int *)0x0) {
    local_1f = 0x6e6f6e28;
    local_20 = 0xc;
    local_1b = 0x2965;
    local_19 = 0;
LAB_00379488:
    puVar5 = &local_1f;
    if (piVar3 == (int *)0x0) goto LAB_00379444;
LAB_0037948e:
    (**(code **)(*piVar3 + 0x40))(&local_2c,piVar3);
    puVar6 = local_24;
    if ((local_2c & 1) != 0) goto LAB_003794a8;
  }
  else {
    (**(code **)(*piVar2 + 0x40))(&local_20);
    if ((local_20 & 1) == 0) goto LAB_00379488;
    puVar5 = local_18;
    if (piVar3 != (int *)0x0) goto LAB_0037948e;
LAB_00379444:
    local_2b = 0x6e6f6e28;
    local_2c = 0xc;
    local_27 = 0x2965;
    local_25 = 0;
  }
  puVar6 = &local_2b;
LAB_003794a8:
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/FlowController.cpp",
               "UpdateActiveFlow from %s to %s",puVar5,puVar6);
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
  }
  *(int **)(param_1 + 0x10) = piVar3;
  if (piVar3 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar3 + 0xc))(piVar3);
  return;
}


// ==== 00379520  FUN_00379520  size=176

void FUN_00379520(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  undefined4 *puVar3;
  void *__src;
  uint uVar4;
  size_t __n;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 < *(undefined4 **)(param_1 + 0xc)) {
    *puVar3 = param_2;
    *(undefined4 **)(param_1 + 8) = puVar3 + 1;
    return;
  }
  __src = *(void **)(param_1 + 4);
  __n = (int)puVar3 - (int)__src;
  uVar4 = ((int)__n >> 2) + 1;
  if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = (int)*(undefined4 **)(param_1 + 0xc) - (int)__src;
  uVar1 = iVar2 >> 1;
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  if (0x1ffffffe < (uint)(iVar2 >> 2)) {
    uVar4 = 0x3fffffff;
  }
  if (uVar4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar4 << 2);
  }
  puVar3 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
  *puVar3 = param_2;
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = *(void **)(param_1 + 4);
  }
  *(void **)(param_1 + 4) = __dest;
  *(undefined4 **)(param_1 + 8) = puVar3 + 1;
  *(void **)(param_1 + 0xc) = (void *)((int)__dest + uVar4 * 4);
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 003795d4  FUN_003795d4  size=44

void FUN_003795d4(undefined1 *param_1,int param_2)

{
  if (*(int **)(param_2 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x10) + 0x40))();
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0x6e6f6e28;
  *param_1 = 0xc;
  *(undefined2 *)(param_1 + 5) = 0x2965;
  param_1[7] = 0;
  return;
}


// ==== 00379600  FUN_00379600  size=48

int FUN_00379600(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (*(undefined4 **)(param_1 + 4) != puVar1) {
    puVar3 = *(undefined4 **)(param_1 + 4);
    do {
      iVar2 = (**(code **)(*(int *)*puVar3 + 8))();
      if (iVar2 != 0) {
        return iVar2;
      }
      bVar4 = puVar1 + -1 != puVar3;
      puVar3 = puVar3 + 1;
    } while (bVar4);
    return 0;
  }
  return 0;
}


// ==== 00379630  FUN_00379630  size=16

void FUN_00379630(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0037963e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
    return;
  }
  return;
}


// ==== 00379640  FUN_00379640  size=16

void FUN_00379640(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0037964e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x34))();
    return;
  }
  return;
}


// ==== 00379650  FUN_00379650  size=16

void FUN_00379650(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0037965e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    return;
  }
  return;
}


// ==== 00379660  FUN_00379660  size=16

void FUN_00379660(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0037966e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
    return;
  }
  return;
}


// ==== 00379670  FUN_00379670  size=72

void FUN_00379670(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_170 [360];
  
  thunk_FUN_002fc5d8(*(undefined4 *)(param_1 + 0x18));
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x48))();
    uVar2 = (**(code **)(*piVar1 + 0x54))();
    FUN_002f251c(uVar3,uVar2);
    return;
  }
  FUN_002e9b80(auStack_170);
  uVar2 = FUN_002ea3d8();
  FUN_002f251c(uVar3,uVar2);
  FUN_002ea024(auStack_170);
  return;
}


// ==== 003796c6  FUN_003796c6  size=22

void FUN_003796c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,undefined4 param_6)

{
                    /* WARNING: Could not recover jumptable at 0x003796da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_4 + 8))(param_4,param_2,param_6,param_3);
  return;
}


// ==== 003796dc  FUN_003796dc  size=16

void FUN_003796dc(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003796ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
    return;
  }
  return;
}


// ==== 003796ec  FUN_003796ec  size=16

void FUN_003796ec(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003796fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
    return;
  }
  return;
}


// ==== 003796fc  FUN_003796fc  size=16

void FUN_003796fc(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0037970a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x44))();
    return;
  }
  return;
}


// ==== 0037970c  FUN_0037970c  size=16

void FUN_0037970c(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0037971a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
    return;
  }
  return;
}


// ==== 00379744  FUN_00379744  size=32

void FUN_00379744(int param_1)

{
  FUN_002e78f0(*(undefined4 *)(param_1 + 0x88));
  FUN_002e8e5c(*(undefined4 *)(param_1 + 0x90));
  FUN_002e8e5c(*(undefined4 *)(param_1 + 0x8c));
  return;
}


// ==== 00379764  FUN_00379764  size=4

undefined4 FUN_00379764(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}


// ==== 00379768  FUN_00379768  size=42

void FUN_00379768(int param_1)

{
  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/FlowController.cpp",
                 "%s:%d: Invariant failure (%s).GetShellEnvHomeLoadingFlow called when the flow isn\'t initialized.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/FlowControl/FlowController.cpp",0x269);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


