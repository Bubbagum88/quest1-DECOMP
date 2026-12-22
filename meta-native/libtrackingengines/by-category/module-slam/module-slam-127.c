// module-slam part 127 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00cb9508  FUN_00cb9508  [none]
//   00cb97c8  FUN_00cb97c8  [none]
//   00cb9908  FUN_00cb9908  [none]
//   00cb9b34  FUN_00cb9b34  [none]
//   00cb9c70  FUN_00cb9c70  [none]
//   00cba09c  FUN_00cba09c  [none]
//   00cba174  FUN_00cba174  [none]
//   00cba274  FUN_00cba274  [none]
//   00cba4b0  FUN_00cba4b0  [none]
//   00cba734  FUN_00cba734  [none]
//   00cba7b0  FUN_00cba7b0  [none]
//   00cba9e4  FUN_00cba9e4  [none]
//   00cbad20  FUN_00cbad20  [none]
//   00cbaec4  FUN_00cbaec4  [none]
//   00cbb060  FUN_00cbb060  [none]
//   00cbb0ec  FUN_00cbb0ec  [none]
//   00cbb388  FUN_00cbb388  [none]
//   00cbb684  FUN_00cbb684  [none]
//   00cbb78c  FUN_00cbb78c  [none]
//   00cbba34  FUN_00cbba34  [none]
//   00cbbc50  FUN_00cbbc50  [none]
//   00cbbcd4  FUN_00cbbcd4  [none]
//   00cbc240  FUN_00cbc240  [none]
//   00cbc3d8  FUN_00cbc3d8  [none]
//   00cbc6e8  FUN_00cbc6e8  [none]
//   00cbc8a4  FUN_00cbc8a4  [none]
//   00cbcb94  FUN_00cbcb94  [none]
//   00cbcd04  FUN_00cbcd04  [none]
//   00cbcde0  FUN_00cbcde0  [none]
//   00cbcf74  FUN_00cbcf74  [none]
//   00cbd0e4  FUN_00cbd0e4  [none]
//   00cbd394  FUN_00cbd394  [none]
//   00cbd4a4  FUN_00cbd4a4  [none]
//   00cbdd4c  FUN_00cbdd4c  [none]
//   00cbe06c  FUN_00cbe06c  [none]
//   00cbe60c  FUN_00cbe60c  [none]
//   00cbe82c  FUN_00cbe82c  [none]
//   00cbe9a8  FUN_00cbe9a8  [none]
//   00cbee40  FUN_00cbee40  [none]
//   00cbeed8  FUN_00cbeed8  [none]
//   00cbef64  FUN_00cbef64  [none]
//   00cbf0c8  FUN_00cbf0c8  [none]
//   00cbf2d4  FUN_00cbf2d4  [none]
//   00cbf680  FUN_00cbf680  [none]
//   00cbf75c  FUN_00cbf75c  [none]
//   00cbf7fc  FUN_00cbf7fc  [none]
//   00cbfcf4  FUN_00cbfcf4  [none]
//   00cbfe48  FUN_00cbfe48  [none]
//   00cbfe6c  FUN_00cbfe6c  [none]
//   00cbffb8  FUN_00cbffb8  [none]
//   00cc050c  FUN_00cc050c  [none]
//   00cc0a74  FUN_00cc0a74  [none]
//   00cc0dd4  FUN_00cc0dd4  [none]
//   00cc0ef8  FUN_00cc0ef8  [none]
//   00cc113c  FUN_00cc113c  [none]
//   00cc1328  FUN_00cc1328  [none]
//   00cc1528  FUN_00cc1528  [none]
//   00cc18ec  FUN_00cc18ec  [none]
//   00cc197c  FUN_00cc197c  [none]

// ==== 00cb9508  FUN_00cb9508  size=704

void FUN_00cb9508(ulong *param_1,long param_2,ulong *param_3,int *param_4,undefined8 *param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  plVar1 = (long *)(param_2 + 0x2b0);
  iVar3 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1);
  lVar5 = *(long *)(param_2 + 0x360);
  lVar6 = (long)iVar3;
  if ((*(int *)(lVar5 + (long)iVar3 * 0xc0 + 0x80) == *param_4) &&
     (*(int *)(lVar5 + lVar6 * 0xc0 + 0x84) == param_4[1])) {
    uVar7 = *param_5;
    lVar5 = lVar5 + lVar6 * 0xc0;
    *(undefined8 *)(lVar5 + 0x68) = param_5[1];
    *(undefined8 *)(lVar5 + 0x60) = uVar7;
    *(undefined4 *)(lVar5 + 0x70) = *(undefined4 *)(param_5 + 2);
    *(undefined4 *)(lVar5 + 0x74) = *(undefined4 *)((long)param_5 + 0x14);
    *(undefined4 *)(lVar5 + 0x78) = *(undefined4 *)(param_5 + 3);
    *param_1 = *param_3;
  }
  else {
    iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_4);
    *(int *)(*(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0 + 0x90) =
         *(int *)(*(long *)(param_2 + 0x360) + lVar6 * 0xc0 + 0x90) + 1;
    if (*(int *)(*(long *)(param_2 + 0x360) + lVar6 * 0xc0 + 0x80) == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "childHandle is already part of parent\'s children list, but its parent handle is null."
                   ,0x55);
    }
    uVar8 = *param_3;
    *param_1 = uVar8;
    lVar5 = *(long *)(param_2 + 0x308);
    uVar8 = -(uVar8 >> 0x1f & 1) & 0xfffffff800000000 | (uVar8 & 0xffffffff) << 3;
    *param_3 = 0xffffffffffffffff;
    puVar2 = (undefined8 *)(lVar5 + uVar8);
    *(undefined4 *)param_3 = *(undefined4 *)puVar2;
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)puVar2 + 4);
    *puVar2 = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)(param_2 + 0x308) + uVar8) = 0xffffffffffffffff;
    iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1);
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0;
    *(int *)(lVar5 + 0xa4) = *(int *)(lVar5 + 0xa4) + -1;
    iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_1);
    *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x80) = 0xffffffffffffffff;
    iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_1);
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
    *(undefined8 *)(lVar5 + 0x58) = 0;
    iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_1);
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0;
    *(int *)(lVar5 + 0x80) = *param_4;
    *(int *)(lVar5 + 0x84) = param_4[1];
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0);
    uVar7 = *puVar2;
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0;
    *(undefined8 *)(lVar5 + 0x58) = puVar2[1];
    *(undefined8 *)(lVar5 + 0x50) = uVar7;
    uVar7 = *param_5;
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0;
    *(undefined8 *)(lVar5 + 0x68) = param_5[1];
    *(undefined8 *)(lVar5 + 0x60) = uVar7;
    *(undefined4 *)(lVar5 + 0x70) = *(undefined4 *)(param_5 + 2);
    *(undefined4 *)(lVar5 + 0x74) = *(undefined4 *)((long)param_5 + 0x14);
    *(undefined4 *)(lVar5 + 0x78) = *(undefined4 *)(param_5 + 3);
    (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_1);
    iVar3 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_4);
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x308) + (long)(int)*param_1 * 8);
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0;
    *puVar2 = 0xffffffffffffffff;
    *(undefined4 *)puVar2 = *(undefined4 *)(lVar5 + 0x94);
    *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)(lVar5 + 0x98);
    *(undefined8 *)(lVar5 + 0x94) = 0xffffffffffffffff;
    *(ulong *)(lVar5 + 0x94) = *param_1;
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0;
    *(int *)(lVar5 + 0xa4) = *(int *)(lVar5 + 0xa4) + 1;
  }
  return;
}


// ==== 00cb97c8  FUN_00cb97c8  size=320

void FUN_00cb97c8(undefined8 *param_1,long param_2,int *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar5 = param_2 + 0x2b0;
  iVar2 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(lVar5);
  iVar3 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(lVar5,param_4);
  *(int *)(*(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0 + 0x90) =
       *(int *)(*(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0 + 0x90) + 1;
  uVar6 = *param_4;
  uVar8 = param_5[1];
  uVar7 = *param_5;
  uVar9 = *(undefined4 *)(param_5 + 3);
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0);
  uVar11 = puVar1[1];
  uVar10 = *puVar1;
  lVar4 = *(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0;
  *(undefined8 *)(lVar4 + 0x70) = param_5[2];
  *(undefined4 *)(lVar4 + 0x78) = uVar9;
  *(undefined8 *)(lVar4 + 0x58) = uVar11;
  *(undefined8 *)(lVar4 + 0x50) = uVar10;
  *(undefined8 *)(lVar4 + 0x68) = uVar8;
  *(undefined8 *)(lVar4 + 0x60) = uVar7;
  *(undefined8 *)(lVar4 + 0x80) = uVar6;
  (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(lVar5,param_3);
  iVar2 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(lVar5,param_4);
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x308) + (long)*param_3 * 8);
  lVar5 = *(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)puVar1 = *(undefined4 *)(lVar5 + 0x94);
  *(undefined4 *)((long)puVar1 + 4) = *(undefined4 *)(lVar5 + 0x98);
  *(undefined8 *)(lVar5 + 0x94) = 0xffffffffffffffff;
  *(undefined8 *)(lVar5 + 0x94) = *(undefined8 *)param_3;
  lVar5 = *(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0;
  *(int *)(lVar5 + 0xa4) = *(int *)(lVar5 + 0xa4) + 1;
  *param_1 = *(undefined8 *)param_3;
  return;
}


// ==== 00cb9908  FUN_00cb9908  size=556

void FUN_00cb9908(int *param_1,long param_2,undefined8 *param_3,int *param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar5 = param_2 + 0x1e0;
  iVar2 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(lVar5);
  lVar4 = *(long *)(param_2 + 0x290);
  lVar6 = (long)iVar2;
  if ((*(int *)(lVar4 + (long)iVar2 * 0x150 + 0x70) == *param_4) &&
     (*(int *)(lVar4 + lVar6 * 0x150 + 0x74) == param_4[1])) {
    uVar7 = *param_5;
    lVar4 = lVar4 + lVar6 * 0x150;
    *(undefined8 *)(lVar4 + 0x58) = param_5[1];
    *(undefined8 *)(lVar4 + 0x50) = uVar7;
    *(undefined4 *)(lVar4 + 0x60) = *(undefined4 *)(param_5 + 2);
    *(undefined4 *)(lVar4 + 100) = *(undefined4 *)((long)param_5 + 0x14);
    *(undefined4 *)(lVar4 + 0x68) = *(undefined4 *)(param_5 + 3);
    *(undefined8 *)param_1 = *param_3;
  }
  else {
    iVar2 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_4);
    *(undefined4 *)(*(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0 + 0x90) = 1;
    if (*(int *)(*(long *)(param_2 + 0x290) + lVar6 * 0x150 + 0x70) == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "childHandle is already part of parent\'s children list, but its parent handle is null."
                   ,0x55);
    }
    FUN_00cb9214(param_1,param_2,param_3);
    iVar3 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(lVar5,param_1);
    lVar4 = *(long *)(param_2 + 0x290) + (long)iVar3 * 0x150;
    *(int *)(lVar4 + 0x70) = *param_4;
    *(int *)(lVar4 + 0x74) = param_4[1];
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0);
    uVar7 = *puVar1;
    lVar4 = *(long *)(param_2 + 0x290) + (long)iVar3 * 0x150;
    *(undefined8 *)(lVar4 + 0x48) = puVar1[1];
    *(undefined8 *)(lVar4 + 0x40) = uVar7;
    uVar7 = *param_5;
    lVar4 = *(long *)(param_2 + 0x290) + (long)iVar3 * 0x150;
    *(undefined8 *)(lVar4 + 0x58) = param_5[1];
    *(undefined8 *)(lVar4 + 0x50) = uVar7;
    *(undefined4 *)(lVar4 + 0x60) = *(undefined4 *)(param_5 + 2);
    *(undefined4 *)(lVar4 + 100) = *(undefined4 *)((long)param_5 + 0x14);
    *(undefined4 *)(lVar4 + 0x68) = *(undefined4 *)(param_5 + 3);
    (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(lVar5,param_1);
    iVar2 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_4);
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x238) + (long)*param_1 * 8);
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0;
    *puVar1 = 0xffffffffffffffff;
    *(undefined4 *)puVar1 = *(undefined4 *)(lVar5 + 0x9c);
    *(undefined4 *)((long)puVar1 + 4) = *(undefined4 *)(lVar5 + 0xa0);
    *(undefined8 *)(lVar5 + 0x9c) = 0xffffffffffffffff;
    *(undefined8 *)(lVar5 + 0x9c) = *(undefined8 *)param_1;
    lVar5 = *(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0;
    *(int *)(lVar5 + 0xa4) = *(int *)(lVar5 + 0xa4) + 1;
  }
  return;
}


// ==== 00cb9b34  FUN_00cb9b34  size=316

void FUN_00cb9b34(undefined8 *param_1,long param_2,int *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar2 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0);
  iVar3 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_4);
  *(undefined4 *)(*(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0 + 0x90) = 1;
  uVar6 = param_5[1];
  uVar5 = *param_5;
  uVar7 = *(undefined4 *)(param_5 + 3);
  uVar8 = *param_4;
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0);
  uVar10 = puVar1[1];
  uVar9 = *puVar1;
  lVar4 = *(long *)(param_2 + 0x290) + (long)iVar2 * 0x150;
  *(undefined8 *)(lVar4 + 0x60) = param_5[2];
  *(undefined4 *)(lVar4 + 0x68) = uVar7;
  *(undefined8 *)(lVar4 + 0x48) = uVar10;
  *(undefined8 *)(lVar4 + 0x40) = uVar9;
  *(undefined8 *)(lVar4 + 0x58) = uVar6;
  *(undefined8 *)(lVar4 + 0x50) = uVar5;
  *(undefined8 *)(lVar4 + 0x70) = uVar8;
  (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
  iVar2 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_4);
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x238) + (long)*param_3 * 8);
  lVar4 = *(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)puVar1 = *(undefined4 *)(lVar4 + 0x9c);
  *(undefined4 *)((long)puVar1 + 4) = *(undefined4 *)(lVar4 + 0xa0);
  *(undefined8 *)(lVar4 + 0x9c) = 0xffffffffffffffff;
  *(undefined8 *)(lVar4 + 0x9c) = *(undefined8 *)param_3;
  lVar4 = *(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0;
  *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
  *param_1 = *(undefined8 *)param_3;
  return;
}


// ==== 00cb9c70  FUN_00cb9c70  size=892

int FUN_00cb9c70(long param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint local_184;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_2 = -1;
  uVar2 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
  plVar5 = *(long **)(param_1 + 0x350);
  uVar7 = *(undefined8 *)(param_1 + 800);
  if (plVar5 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x330) == plVar5) {
    local_110[0] = &local_130;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar5 + 0x10))(plVar5);
  }
  FUN_00901448(local_e0,uVar2,uVar7,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar6 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00cb9d44:
    (*pcVar6)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar6 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00cb9d44;
  }
  local_130 = local_e0._0_4_;
  uStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00cb9d80 to 00cb9dab has its CatchHandler @ 00cb9ff0 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,local_90);
  }
  else {
                    /* try { // try from 00cb9dd4 to 00cb9dff has its CatchHandler @ 00cb9fec */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_00901448(local_180,uVar2,local_d0,local_90);
  if (local_90 == local_70) {
    pcVar6 = *(code **)(*local_70 + 0x20);
LAB_00cb9e3c:
    (*pcVar6)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar6 = *(code **)(*local_70 + 0x28);
    goto LAB_00cb9e3c;
  }
  if (local_130 == local_180[0]) {
    iVar4 = -1;
  }
  else {
    plVar5 = (long *)(param_1 + 0x2b0);
    iVar4 = -1;
    do {
      local_90[0] = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00cb9ea4 to 00cb9eaf has its CatchHandler @ 00cb9ffc */
      iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,local_90);
      if (iVar4 < *(int *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x90)) {
                    /* try { // try from 00cb9ed0 to 00cb9edb has its CatchHandler @ 00cb9ff4 */
        iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,local_90);
        iVar4 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0 + 0x90);
        *param_2 = local_90[0];
      }
                    /* try { // try from 00cb9efc to 00cb9f37 has its CatchHandler @ 00cba000 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_184 = local_130;
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cb9fe4 to 00cb9fe7 has its CatchHandler @ 00cb9ff8 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(local_90,local_f0,&local_184);
        uStack_12c = (undefined4)local_90[0];
        local_128 = (undefined4)((ulong)local_90[0] >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar6 = *(code **)(*local_140 + 0x20);
LAB_00cb9f50:
    (*pcVar6)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar6 = *(code **)(*local_140 + 0x28);
    goto LAB_00cb9f50;
  }
  if (local_110 == local_f0) {
    pcVar6 = *(code **)(*local_f0 + 8);
LAB_00cb9f80:
    (*pcVar6)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar6 = *(code **)(*local_f0 + 10);
    goto LAB_00cb9f80;
  }
  if (alStack_c0 == local_a0) {
    pcVar6 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_00cb9fb4;
    pcVar6 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar6)();
LAB_00cb9fb4:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cba09c  FUN_00cba09c  size=216

long FUN_00cba09c(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  plVar1 = (long *)(param_1 + 0x2b0);
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  iVar2 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,param_3);
  for (iVar2 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0x80); iVar2 != -1;
      iVar2 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0x80)) {
    iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
    lVar3 = *(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0;
    *param_3 = *(undefined4 *)(lVar3 + 0x80);
    param_3[1] = *(undefined4 *)(lVar3 + 0x84);
    iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
  }
  iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
  return (long)*(int *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0x90);
}


// ==== 00cba174  FUN_00cba174  size=256

long FUN_00cba174(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 local_28;
  
  local_28 = *param_2;
  iVar2 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0,&local_28);
  plVar1 = (long *)(param_1 + 0x2b0);
  *param_3 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar2 * 0x150 + 0x70);
  iVar2 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,param_3);
  for (iVar2 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0x80); iVar2 != -1;
      iVar2 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0x80)) {
    iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
    lVar3 = *(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0;
    *(undefined4 *)param_3 = *(undefined4 *)(lVar3 + 0x80);
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)(lVar3 + 0x84);
    iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
  }
  iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
  return (long)*(int *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0x90);
}


// ==== 00cba274  FUN_00cba274  size=572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cba274(undefined8 *param_1,long param_2,int *param_3,int *param_4)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  undefined1 uVar6;
  long lVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_60;
  float fStack_58;
  float fStack_54;
  int local_48;
  int iStack_44;
  
  local_48 = *param_3;
  iStack_44 = param_3[1];
  if ((local_48 == *param_4) && (iStack_44 == param_4[1])) {
    uVar6 = 1;
    fVar21 = 0.0;
    fVar23 = 0.0;
    fVar22 = 0.0;
    local_60 = _DAT_00415c70;
    uVar10 = _UNK_00415c78;
  }
  else {
    plVar1 = (long *)(param_2 + 0x2b0);
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar21 = 0.0;
    fStack_58 = (float)_UNK_00415c78;
    fStack_54 = (float)((ulong)_UNK_00415c78 >> 0x20);
    local_60 = _DAT_00415c70;
    do {
      iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x80) == -1) {
        uVar6 = 0;
        goto LAB_00cba480;
      }
      iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
      auVar4._8_4_ = fStack_58;
      auVar4._0_8_ = local_60;
      auVar3._8_4_ = fStack_58;
      auVar3._0_8_ = local_60;
      fVar15 = (float)local_60;
      fVar16 = (float)((ulong)local_60 >> 0x20);
      lVar7 = *(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0;
      fVar14 = *(float *)(lVar7 + 0x68);
      fVar11 = *(float *)(lVar7 + 0x6c);
      auVar3._12_4_ = fStack_54;
      auVar4._12_4_ = fStack_54;
      auVar9 = NEON_ext(auVar3,auVar4,8,1);
      fVar12 = (float)*(undefined8 *)(lVar7 + 0x60);
      fVar13 = (float)((ulong)*(undefined8 *)(lVar7 + 0x60) >> 0x20);
      dVar19 = (double)CONCAT44(fVar13 * fStack_54 + fVar16 * fVar11 + fVar15 * fVar14,
                                fVar12 * fStack_54 + fVar15 * fVar11 + auVar9._0_4_ * fVar13) -
               (double)CONCAT44(fStack_58 * fVar12,fVar16 * fVar14);
      fVar8 = ((fVar11 * fStack_54 - fVar15 * fVar12) - fVar16 * fVar13) - fVar14 * fStack_58;
      fVar25 = fVar23 * fVar12 - fVar21 * fVar13;
      fVar24 = fVar22 * fVar13 - fVar14 * fVar23;
      fVar17 = fVar21 * fVar14 - fVar22 * fVar12;
      fVar25 = fVar25 + fVar25;
      fVar24 = fVar24 + fVar24;
      fVar17 = fVar17 + fVar17;
      fStack_58 = (fVar16 * fVar12 + fVar14 * fStack_54 + fVar11 * fStack_58) - fVar15 * fVar13;
      fVar18 = SUB84(dVar19,0);
      fVar15 = fVar18 * fVar18;
      fVar20 = (float)((ulong)dVar19 >> 0x20);
      fVar16 = fVar20 * fVar20;
      fVar21 = *(float *)(lVar7 + 0x70) +
               fVar11 + fVar24 * fVar21 + (fVar25 * fVar13 - fVar17 * fVar14);
      auVar9._4_4_ = fVar16;
      auVar9._0_4_ = fVar15;
      auVar9._8_4_ = fStack_58 * fStack_58;
      auVar9._12_4_ = fVar8 * fVar8;
      auVar2._4_4_ = fVar16;
      auVar2._0_4_ = fVar15;
      auVar2._8_4_ = fStack_58 * fStack_58;
      auVar2._12_4_ = fVar8 * fVar8;
      auVar9 = NEON_ext(auVar9,auVar2,8,1);
      fStack_54 = SQRT(fVar15 + fVar16 + auVar9._0_4_ + auVar9._4_4_);
      local_60 = CONCAT44(fVar20 / fStack_54,fVar18 / fStack_54);
      fStack_58 = fStack_58 / fStack_54;
      fStack_54 = fVar8 / fStack_54;
      fVar23 = *(float *)(lVar7 + 0x74) +
               fVar11 + fVar17 * fVar23 + (fVar14 * fVar24 - fVar25 * fVar12);
      fVar22 = *(float *)(lVar7 + 0x78) +
               fVar11 + fVar25 * fVar22 + (fVar17 * fVar12 - fVar24 * fVar13);
      iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
      lVar7 = *(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0;
      local_48 = *(int *)(lVar7 + 0x80);
      iStack_44 = *(int *)(lVar7 + 0x84);
    } while ((local_48 != *param_4) || (iStack_44 != param_4[1]));
    uVar6 = 1;
LAB_00cba480:
    uVar10 = CONCAT44(fStack_54,fStack_58);
  }
  param_1[1] = uVar10;
  *param_1 = local_60;
  *(float *)(param_1 + 2) = fVar21;
  *(float *)((long)param_1 + 0x14) = fVar23;
  *(float *)(param_1 + 3) = fVar22;
  *(undefined1 *)(param_1 + 4) = uVar6;
  return;
}


// ==== 00cba4b0  FUN_00cba4b0  size=644

void FUN_00cba4b0(undefined8 *param_1,long param_2,undefined8 param_3,int *param_4)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  undefined8 local_60;
  float fStack_58;
  float fStack_54;
  undefined8 local_50;
  int local_38;
  int iStack_34;
  
  iVar8 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(param_2 + 0x1e0);
  lVar10 = *(long *)(param_2 + 0x290) + (long)iVar8 * 0x150;
  auVar17 = *(undefined1 (*) [16])(lVar10 + 0x50);
  local_50 = *(undefined8 *)(lVar10 + 0x60);
  fStack_58 = auVar17._8_4_;
  fStack_54 = auVar17._12_4_;
  local_60 = auVar17._0_8_;
  fVar12 = *(float *)(lVar10 + 0x68);
  iVar8 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(param_2 + 0x1e0,param_3);
  lVar10 = *(long *)(param_2 + 0x290) + (long)iVar8 * 0x150;
  local_38 = *(int *)(lVar10 + 0x70);
  iStack_34 = *(int *)(lVar10 + 0x74);
  if ((local_38 != *param_4) || (iStack_34 != param_4[1])) {
    plVar1 = (long *)(param_2 + 0x2b0);
    do {
      iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_38);
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0x80) == -1) {
        uVar9 = 0;
        goto LAB_00cba700;
      }
      iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_38);
      auVar7._8_4_ = fStack_58;
      auVar7._0_8_ = local_60;
      auVar6._8_4_ = fStack_58;
      auVar6._0_8_ = local_60;
      auVar5._8_4_ = fStack_58;
      auVar5._0_8_ = local_60;
      auVar4._8_4_ = fStack_58;
      auVar4._0_8_ = local_60;
      auVar3._8_4_ = fStack_58;
      auVar3._0_8_ = local_60;
      auVar2._8_4_ = fStack_58;
      auVar2._0_8_ = local_60;
      fVar15 = (float)local_60;
      fVar22 = (float)((ulong)local_60 >> 0x20);
      lVar10 = *(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0;
      fVar24 = *(float *)(lVar10 + 0x60);
      fVar11 = (float)local_50;
      fVar28 = (float)((ulong)local_50 >> 0x20);
      fVar14 = (float)((ulong)*(undefined8 *)(lVar10 + 100) >> 0x20);
      fVar23 = (float)*(undefined8 *)(lVar10 + 100);
      fVar25 = *(float *)(lVar10 + 0x6c);
      fVar27 = fVar24 * fVar28 - fVar11 * fVar23;
      dVar20 = (double)CONCAT44(fVar11 * fVar14,fVar12 * fVar23) -
               (double)CONCAT44(fVar12 * fVar24,fVar28 * fVar14);
      fVar27 = fVar27 + fVar27;
      fVar18 = SUB84(dVar20,0);
      fVar21 = (float)((ulong)dVar20 >> 0x20);
      fVar18 = fVar18 + fVar18;
      fVar21 = fVar21 + fVar21;
      auVar2._12_4_ = fStack_54;
      auVar3._12_4_ = fStack_54;
      auVar17 = NEON_ext(auVar2,auVar3,4,1);
      dVar20 = (double)CONCAT44(fVar14 * fVar18,fVar23 * fVar27) -
               (double)CONCAT44(fVar24 * fVar27,fVar14 * fVar21);
      auVar4._12_4_ = fStack_54;
      auVar5._12_4_ = fStack_54;
      auVar26 = NEON_ext(auVar4,auVar5,0xc,1);
      fVar16 = ((fVar25 * fStack_54 - fVar24 * fVar15) - auVar17._0_4_ * fVar23) -
               auVar17._4_4_ * fVar14;
      auVar6._12_4_ = fStack_54;
      auVar7._12_4_ = fStack_54;
      auVar17 = NEON_ext(auVar6,auVar7,8,1);
      fVar13 = (fStack_54 * fVar14 + fVar25 * fStack_58 + fVar24 * fVar22) - fVar15 * fVar23;
      fVar19 = (fVar24 * fStack_54 + fVar15 * fVar25 + auVar17._0_4_ * fVar23) - fVar22 * fVar14;
      fVar22 = (auVar26._0_4_ * fVar23 + fVar22 * fVar25 + auVar26._4_4_ * fVar14) -
               fVar24 * fStack_58;
      fVar14 = fVar19 * fVar19;
      fVar15 = fVar22 * fVar22;
      auVar17._4_4_ = fVar15;
      auVar17._0_4_ = fVar14;
      auVar17._8_4_ = fVar13 * fVar13;
      auVar17._12_4_ = fVar16 * fVar16;
      auVar26._4_4_ = fVar15;
      auVar26._0_4_ = fVar14;
      auVar26._8_4_ = fVar13 * fVar13;
      auVar26._12_4_ = fVar16 * fVar16;
      auVar17 = NEON_ext(auVar17,auVar26,8,1);
      fVar14 = SQRT(fVar14 + fVar15 + auVar17._0_4_ + auVar17._4_4_);
      fStack_58 = fVar13 / fVar14;
      fStack_54 = fVar16 / fVar14;
      local_60 = CONCAT44(fVar22 / fVar14,fVar19 / fVar14);
      local_50 = CONCAT44((float)((ulong)*(undefined8 *)(lVar10 + 0x70) >> 0x20) +
                          fVar28 + fVar21 * fVar25 + (float)((ulong)dVar20 >> 0x20),
                          (float)*(undefined8 *)(lVar10 + 0x70) +
                          fVar11 + fVar18 * fVar25 + SUB84(dVar20,0));
      fVar12 = *(float *)(lVar10 + 0x78) +
               fVar25 + fVar27 * fVar12 + (fVar24 * fVar21 - fVar23 * fVar18);
      iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_38);
      lVar10 = *(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0;
      local_38 = *(int *)(lVar10 + 0x80);
      iStack_34 = *(int *)(lVar10 + 0x84);
    } while ((local_38 != *param_4) || (iStack_34 != param_4[1]));
  }
  uVar9 = 1;
LAB_00cba700:
  *(undefined1 *)(param_1 + 4) = uVar9;
  param_1[1] = CONCAT44(fStack_54,fStack_58);
  *param_1 = local_60;
  param_1[2] = local_50;
  *(float *)(param_1 + 3) = fVar12;
  return;
}


// ==== 00cba734  FUN_00cba734  size=124

void FUN_00cba734(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  undefined1 local_30 [16];
  
  iVar1 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0);
  plVar2 = *(long **)(param_4 + 0x20);
  if (plVar2 != (long *)0x0) {
    local_30 = (**(code **)(*plVar2 + 0x30))(plVar2);
    FUN_00cb7600(param_1,param_2,local_30,*(long *)(param_2 + 0x290) + (long)iVar1 * 0x150 + 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f780();
}


// ==== 00cba7b0  FUN_00cba7b0  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cba7b0(int *param_1,long param_2,undefined8 *param_3,long param_4,int param_5)

{
  int *piVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  
  plVar2 = (long *)(param_2 + 0x2b0);
  *(undefined8 *)param_1 = *param_3;
  iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,param_1);
  uVar5 = _UNK_00415c78;
  uVar4 = _DAT_00415c70;
  iVar6 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0x90);
  do {
    if (param_5 <= iVar6) {
      return;
    }
    iVar6 = (**(code **)(*plVar2 + 0x30))(plVar2,param_1);
    lVar9 = *(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0;
    piVar1 = (int *)(lVar9 + 0x80);
    iVar6 = *piVar1;
    local_58 = *(undefined8 *)piVar1;
    iVar7 = *(int *)(lVar9 + 0x84);
    if (iVar6 == -1) {
      iVar6 = (**(code **)(*plVar2 + 0x30))(plVar2,param_1);
      plVar8 = *(long **)(param_4 + 0x20);
      if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f780();
      }
      auVar12 = (**(code **)(*plVar8 + 0x30))(plVar8);
      local_50 = auVar12;
      FUN_00cb7600(&local_60,param_2,local_50,*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0x10
                  );
      local_58 = local_60;
      iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,param_1);
      iVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_58);
      *(int *)(*(long *)(param_2 + 0x360) + (long)iVar7 * 0xc0 + 0x90) =
           *(int *)(*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0x90) + 1;
      puVar3 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar7 * 0xc0);
      uVar11 = puVar3[1];
      uVar10 = *puVar3;
      lVar9 = *(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0;
      *(undefined8 *)(lVar9 + 0x70) = 0;
      *(undefined4 *)(lVar9 + 0x78) = 0;
      *(undefined8 *)(lVar9 + 0x58) = uVar11;
      *(undefined8 *)(lVar9 + 0x50) = uVar10;
      *(undefined8 *)(lVar9 + 0x68) = uVar5;
      *(undefined8 *)(lVar9 + 0x60) = uVar4;
      *(undefined8 *)(lVar9 + 0x80) = local_58;
      (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,param_1);
      iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_58);
      puVar3 = (undefined8 *)(*(long *)(param_2 + 0x308) + (long)*param_1 * 8);
      lVar9 = *(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0;
      *puVar3 = 0xffffffffffffffff;
      *(undefined4 *)puVar3 = *(undefined4 *)(lVar9 + 0x94);
      *(undefined4 *)((long)puVar3 + 4) = *(undefined4 *)(lVar9 + 0x98);
      *(undefined8 *)(lVar9 + 0x94) = 0xffffffffffffffff;
      *(undefined8 *)(lVar9 + 0x94) = *(undefined8 *)param_1;
      lVar9 = *(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0;
      *(int *)(lVar9 + 0xa4) = *(int *)(lVar9 + 0xa4) + 1;
      iVar6 = (int)local_58;
      iVar7 = local_58._4_4_;
    }
    *param_1 = iVar6;
    param_1[1] = iVar7;
    iVar6 = (**(code **)(*plVar2 + 0x30))(plVar2,param_1);
    iVar6 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0x90);
  } while( true );
}


// ==== 00cba9e4  FUN_00cba9e4  size=828

void FUN_00cba9e4(int *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = *param_3;
  local_50 = *param_4;
  plVar1 = (long *)(param_2 + 0x2b0);
  iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(plVar1,&local_48);
  iVar4 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x90);
  iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(plVar1,&local_50);
  uVar3 = local_50;
  if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) < iVar4) {
    local_50 = local_48;
    local_48 = uVar3;
  }
  while( true ) {
    iVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
    iVar4 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x90);
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_50);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) <= iVar4) break;
    iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(plVar1,&local_48);
    lVar9 = *(long *)(param_2 + 0x360);
    piVar2 = (int *)(lVar9 + (long)iVar6 * 0xc0 + 0x80);
    uVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,piVar2);
    uVar7 = (uint)uVar8;
    if ((int)uVar7 < 0) goto LAB_00cbad00;
    iVar4 = -1;
    iVar5 = -1;
    if (*(uint *)(param_2 + 0x2ec) <= uVar7) goto LAB_00cbad04;
    if (((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1) ==
         0) || (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*piVar2 * 4) !=
                *(int *)(lVar9 + (long)iVar6 * 0xc0 + 0x84))) goto LAB_00cbad00;
    iVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
    local_48 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x80);
  }
  if ((int)local_48 != (int)local_50) goto LAB_00cbab8c;
  while( true ) {
    iVar4 = (int)local_50;
    iVar5 = local_48._4_4_;
    if (local_48._4_4_ == local_50._4_4_) break;
LAB_00cbab8c:
    do {
      iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(plVar1,&local_48);
      lVar9 = *(long *)(param_2 + 0x360);
      piVar2 = (int *)(lVar9 + (long)iVar6 * 0xc0 + 0x80);
      uVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,piVar2);
      iVar4 = -1;
      uVar7 = (uint)uVar8;
      if ((int)uVar7 < 0) goto LAB_00cbad00;
      iVar5 = -1;
      if (*(uint *)(param_2 + 0x2ec) <= uVar7) goto LAB_00cbad04;
      if (((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
           == 0) ||
         (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*piVar2 * 4) !=
          *(int *)(lVar9 + (long)iVar6 * 0xc0 + 0x84))) goto LAB_00cbad00;
      iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(plVar1,&local_48);
      local_48 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x80);
      iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(plVar1,&local_50);
      lVar9 = *(long *)(param_2 + 0x360);
      piVar2 = (int *)(lVar9 + (long)iVar6 * 0xc0 + 0x80);
      uVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,piVar2);
      iVar4 = -1;
      uVar7 = (uint)uVar8;
      if ((int)uVar7 < 0) goto LAB_00cbad00;
      iVar5 = -1;
      if (*(uint *)(param_2 + 0x2ec) <= uVar7) goto LAB_00cbad04;
      if (((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
           == 0) ||
         (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*piVar2 * 4) !=
          *(int *)(lVar9 + (long)iVar6 * 0xc0 + 0x84))) goto LAB_00cbad00;
      iVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_50);
      local_50 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0 + 0x80);
    } while ((int)local_48 != (int)local_50);
  }
LAB_00cbad04:
  *param_1 = iVar4;
  param_1[1] = iVar5;
  return;
LAB_00cbad00:
  iVar4 = -1;
  iVar5 = -1;
  goto LAB_00cbad04;
}


// ==== 00cbad20  FUN_00cbad20  size=420

bool FUN_00cbad20(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int local_48;
  int local_44;
  
  local_48 = *param_2;
  local_44 = param_2[1];
  plVar1 = (long *)(param_1 + 0x2b0);
  while( true ) {
    iVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
    iVar4 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0 + 0x90);
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,param_3);
    iVar5 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar5 * 0xc0 + 0x90);
    iVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
    lVar9 = *(long *)(param_1 + 0x360);
    lVar10 = (long)iVar6;
    if (iVar5 <= iVar4) break;
    piVar2 = (int *)(lVar9 + lVar10 * 0xc0 + 0x80);
    uVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,piVar2);
    uVar8 = (uint)uVar7;
    if ((int)uVar8 < 0) {
      return false;
    }
    if (*(uint *)(param_1 + 0x2ec) <= uVar8) {
      return false;
    }
    if (((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar7 & 0x3f) & 1) ==
         0) || (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*piVar2 * 4) !=
                *(int *)(lVar9 + lVar10 * 0xc0 + 0x84))) goto LAB_00cbaea8;
    iVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
    lVar9 = *(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0;
    local_48 = *(int *)(lVar9 + 0x80);
    local_44 = *(int *)(lVar9 + 0x84);
  }
  iVar4 = *(int *)(lVar9 + lVar10 * 0xc0 + 0x90);
  iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,param_3);
  if ((iVar4 == *(int *)(*(long *)(param_1 + 0x360) + (long)iVar5 * 0xc0 + 0x90)) &&
     (local_48 == *param_3)) {
    bVar3 = local_44 == param_3[1];
  }
  else {
LAB_00cbaea8:
    bVar3 = false;
  }
  return bVar3;
}


// ==== 00cbaec4  FUN_00cbaec4  size=412

undefined8 FUN_00cbaec4(long param_1,undefined4 *param_2,long param_3,long param_4)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_48;
  undefined4 uStack_44;
  
  if (param_3 == 0 && param_4 == 0) {
LAB_00cbb044:
    uVar4 = 0;
  }
  else {
    plVar1 = (long *)(param_1 + 0x2b0);
    iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(plVar1);
    plVar7 = (long *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0);
    if ((*plVar7 == param_3) && (plVar7[1] == param_4)) {
LAB_00cbaf28:
      uVar4 = 1;
    }
    else {
      local_48 = *param_2;
      uStack_44 = param_2[1];
      while( true ) {
        iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(plVar1,&local_48);
        lVar8 = *(long *)(param_1 + 0x360);
        piVar2 = (int *)(lVar8 + (long)iVar3 * 0xc0 + 0x80);
        uVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,piVar2);
        uVar4 = 0;
        uVar6 = (uint)uVar5;
        if (((int)uVar6 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar6)) break;
        if (((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar6 >> 6) * 8) >> (uVar5 & 0x3f) & 1
             ) == 0) ||
           (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*piVar2 * 4) !=
            *(int *)(lVar8 + (long)iVar3 * 0xc0 + 0x84))) goto LAB_00cbb044;
        iVar3 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
        iVar3 = (**(code **)(*plVar1 + 0x30))
                          (plVar1,*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x80);
        plVar7 = (long *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0);
        if ((*plVar7 == param_3) && (plVar7[1] == param_4)) goto LAB_00cbaf28;
        iVar3 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_48);
        lVar8 = *(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0;
        local_48 = *(undefined4 *)(lVar8 + 0x80);
        uStack_44 = *(undefined4 *)(lVar8 + 0x84);
      }
    }
  }
  return uVar4;
}


// ==== 00cbb060  FUN_00cbb060  size=140

uint FUN_00cbb060(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0);
  local_30 = *(undefined8 *)(*(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0 + 0x84);
  iVar1 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0,&local_30);
  local_28 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar1 * 0x150 + 0x70);
  uVar2 = FUN_00cbaec4(param_1,&local_28,param_3,param_4);
  return uVar2 & 1;
}


// ==== 00cbb0ec  FUN_00cbb0ec  size=668

void FUN_00cbb0ec(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  int local_78;
  int iStack_74;
  undefined1 local_70 [16];
  float local_60;
  float fStack_5c;
  float fStack_58;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00cba9e4(&local_78);
  uVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(param_2 + 0x2b0,&local_78);
  uVar6 = (uint)uVar7;
  if (((((int)uVar6 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar6)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar6 >> 6) * 8) >> (uVar7 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_2 + 0x2f0) + (long)local_78 * 4) != iStack_74)) {
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  else {
    FUN_00cba274(local_70,param_2,param_3,&local_78);
    fVar5 = fStack_58;
    fVar4 = fStack_5c;
    fVar8 = local_60;
    uVar3 = local_70._8_8_;
    uVar2 = local_70._0_8_;
    FUN_00cba274(local_70,param_2,param_4,&local_78);
    fVar10 = -(float)uVar2;
    fVar13 = -SUB84(uVar2,4);
    fVar15 = -(float)uVar3;
    fVar12 = SUB84(uVar3,4);
    auVar21._0_4_ = fVar10 * fVar10;
    auVar21._4_4_ = fVar13 * fVar13;
    auVar21._8_4_ = fVar15 * fVar15;
    auVar21._12_4_ = fVar12 * fVar12;
    auVar23 = NEON_ext(auVar21,auVar21,8,1);
    fVar19 = SQRT(auVar21._0_4_ + auVar21._4_4_ + auVar23._0_4_ + auVar23._4_4_);
    fVar9 = SUB84(local_70._8_8_,4);
    auVar11._0_4_ = fVar10 / fVar19;
    auVar11._4_4_ = fVar13 / fVar19;
    auVar11._8_4_ = fVar15 / fVar19;
    auVar11._12_4_ = fVar12 / fVar19;
    fVar10 = (float)local_70._0_8_;
    fVar13 = SUB84(local_70._0_8_,4);
    fVar15 = (float)local_70._8_8_;
    auVar22 = NEON_ext(auVar11,auVar11,8,1);
    auVar23 = NEON_ext(auVar11,auVar11,4,1);
    fVar20 = auVar22._0_4_;
    fVar19 = auVar23._0_4_;
    fVar14 = auVar23._4_4_;
    dVar17 = (double)CONCAT44(fVar14 * local_60,fVar19 * fStack_58) -
             (double)CONCAT44(auVar11._0_4_ * fStack_58,fVar20 * fStack_5c);
    fVar27 = fVar8 * auVar11._4_4_ - fVar4 * auVar11._0_4_;
    dVar29 = (double)CONCAT44(fVar5 * auVar11._0_4_,fVar4 * fVar20) -
             (double)CONCAT44(fVar8 * fVar14,fVar5 * fVar19);
    fVar24 = ((fVar9 * auVar11._12_4_ - fVar10 * auVar11._0_4_) - auVar11._4_4_ * fVar13) -
             auVar11._8_4_ * fVar15;
    fVar27 = fVar27 + fVar27;
    fVar26 = (fVar10 * auVar11._12_4_ + fVar9 * auVar11._0_4_ + auVar11._4_4_ * fVar15) -
             fVar13 * auVar11._8_4_;
    fVar12 = auVar11._0_4_ * fStack_5c - auVar11._4_4_ * local_60;
    fVar16 = SUB84(dVar17,0);
    fVar18 = (float)((ulong)dVar17 >> 0x20);
    fVar16 = fVar16 + fVar16;
    fVar18 = fVar18 + fVar18;
    fVar25 = (auVar11._12_4_ * fVar13 + fVar9 * auVar11._4_4_ + fVar10 * auVar11._8_4_) -
             auVar11._0_4_ * fVar15;
    fVar12 = fVar12 + fVar12;
    fVar28 = SUB84(dVar29,0);
    fVar30 = (float)((ulong)dVar29 >> 0x20);
    fVar28 = fVar28 + fVar28;
    fVar30 = fVar30 + fVar30;
    fVar15 = (auVar11._12_4_ * fVar15 + fVar9 * auVar11._8_4_ + auVar11._0_4_ * fVar13) -
             fVar10 * auVar11._4_4_;
    dVar17 = (double)CONCAT44(fVar14 * fVar16,fVar19 * fVar12) -
             (double)CONCAT44(auVar11._0_4_ * fVar12,fVar20 * fVar18);
    dVar29 = (double)CONCAT44(fVar14 * fVar28,fVar19 * fVar27) -
             (double)CONCAT44(auVar11._0_4_ * fVar27,fVar20 * fVar30);
    fVar10 = fVar26 * fVar26;
    fVar13 = fVar25 * fVar25;
    auVar23._4_4_ = fVar13;
    auVar23._0_4_ = fVar10;
    auVar23._8_4_ = fVar15 * fVar15;
    auVar23._12_4_ = fVar24 * fVar24;
    auVar22._4_4_ = fVar13;
    auVar22._0_4_ = fVar10;
    auVar22._8_4_ = fVar15 * fVar15;
    auVar22._12_4_ = fVar24 * fVar24;
    auVar23 = NEON_ext(auVar23,auVar22,8,1);
    *(float *)(param_1 + 5) =
         (auVar11._0_4_ * fVar30 - auVar11._4_4_ * fVar28) + (fVar27 * auVar11._12_4_ - fVar5) +
         (auVar11._0_4_ * fVar18 - auVar11._4_4_ * fVar16) + fStack_58 + fVar12 * auVar11._12_4_;
    param_1[4] = CONCAT44(-fVar4 + fVar30 * auVar11._12_4_ + (float)((ulong)dVar29 >> 0x20) +
                          fStack_5c + fVar18 * auVar11._12_4_ + (float)((ulong)dVar17 >> 0x20),
                          -fVar8 + fVar28 * auVar11._12_4_ + SUB84(dVar29,0) +
                          local_60 + fVar16 * auVar11._12_4_ + SUB84(dVar17,0));
    fVar8 = SQRT(fVar10 + fVar13 + auVar23._0_4_ + auVar23._4_4_);
    param_1[3] = CONCAT44(fVar24 / fVar8,fVar15 / fVar8);
    param_1[2] = CONCAT44(fVar25 / fVar8,fVar26 / fVar8);
    *(undefined1 *)param_1 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cbb388  FUN_00cbb388  size=764

void FUN_00cbb388(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  undefined8 local_90;
  int local_88;
  int iStack_84;
  undefined8 local_80 [2];
  float local_70;
  float fStack_6c;
  float fStack_68;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(param_2 + 0x1e0);
  local_80[0] = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0x70);
  iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(param_2 + 0x1e0,param_4);
  local_90 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0x70);
  FUN_00cba9e4(&local_88,param_2,local_80,&local_90);
  uVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(param_2 + 0x2b0,&local_88);
  uVar7 = (uint)uVar8;
  if (((((int)uVar7 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar7)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_2 + 0x2f0) + (long)local_88 * 4) != iStack_84)) {
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  else {
    FUN_00cba4b0(local_80,param_2,param_3,&local_88);
    fVar5 = fStack_68;
    fVar4 = fStack_6c;
    fVar9 = local_70;
    uVar3 = local_80[1];
    uVar2 = local_80[0];
    FUN_00cba4b0(local_80,param_2,param_4,&local_88);
    fVar11 = -(float)uVar2;
    fVar14 = -(float)((ulong)uVar2 >> 0x20);
    fVar16 = -(float)uVar3;
    fVar13 = (float)((ulong)uVar3 >> 0x20);
    auVar22._0_4_ = fVar11 * fVar11;
    auVar22._4_4_ = fVar14 * fVar14;
    auVar22._8_4_ = fVar16 * fVar16;
    auVar22._12_4_ = fVar13 * fVar13;
    auVar24 = NEON_ext(auVar22,auVar22,8,1);
    fVar20 = SQRT(auVar22._0_4_ + auVar22._4_4_ + auVar24._0_4_ + auVar24._4_4_);
    fVar10 = (float)((ulong)local_80[1] >> 0x20);
    auVar12._0_4_ = fVar11 / fVar20;
    auVar12._4_4_ = fVar14 / fVar20;
    auVar12._8_4_ = fVar16 / fVar20;
    auVar12._12_4_ = fVar13 / fVar20;
    fVar11 = (float)local_80[0];
    fVar14 = (float)((ulong)local_80[0] >> 0x20);
    fVar16 = (float)local_80[1];
    auVar23 = NEON_ext(auVar12,auVar12,8,1);
    auVar24 = NEON_ext(auVar12,auVar12,4,1);
    fVar21 = auVar23._0_4_;
    fVar20 = auVar24._0_4_;
    fVar15 = auVar24._4_4_;
    dVar18 = (double)CONCAT44(fVar15 * local_70,fVar20 * fStack_68) -
             (double)CONCAT44(auVar12._0_4_ * fStack_68,fVar21 * fStack_6c);
    fVar28 = fVar9 * auVar12._4_4_ - fVar4 * auVar12._0_4_;
    dVar30 = (double)CONCAT44(fVar5 * auVar12._0_4_,fVar4 * fVar21) -
             (double)CONCAT44(fVar9 * fVar15,fVar5 * fVar20);
    fVar25 = ((fVar10 * auVar12._12_4_ - fVar11 * auVar12._0_4_) - auVar12._4_4_ * fVar14) -
             auVar12._8_4_ * fVar16;
    fVar28 = fVar28 + fVar28;
    fVar27 = (fVar11 * auVar12._12_4_ + fVar10 * auVar12._0_4_ + auVar12._4_4_ * fVar16) -
             fVar14 * auVar12._8_4_;
    fVar13 = auVar12._0_4_ * fStack_6c - auVar12._4_4_ * local_70;
    fVar17 = SUB84(dVar18,0);
    fVar19 = (float)((ulong)dVar18 >> 0x20);
    fVar17 = fVar17 + fVar17;
    fVar19 = fVar19 + fVar19;
    fVar26 = (auVar12._12_4_ * fVar14 + fVar10 * auVar12._4_4_ + fVar11 * auVar12._8_4_) -
             auVar12._0_4_ * fVar16;
    fVar13 = fVar13 + fVar13;
    fVar29 = SUB84(dVar30,0);
    fVar31 = (float)((ulong)dVar30 >> 0x20);
    fVar29 = fVar29 + fVar29;
    fVar31 = fVar31 + fVar31;
    fVar16 = (auVar12._12_4_ * fVar16 + fVar10 * auVar12._8_4_ + auVar12._0_4_ * fVar14) -
             fVar11 * auVar12._4_4_;
    dVar18 = (double)CONCAT44(fVar15 * fVar17,fVar20 * fVar13) -
             (double)CONCAT44(auVar12._0_4_ * fVar13,fVar21 * fVar19);
    dVar30 = (double)CONCAT44(fVar15 * fVar29,fVar20 * fVar28) -
             (double)CONCAT44(auVar12._0_4_ * fVar28,fVar21 * fVar31);
    fVar11 = fVar27 * fVar27;
    fVar14 = fVar26 * fVar26;
    auVar24._4_4_ = fVar14;
    auVar24._0_4_ = fVar11;
    auVar24._8_4_ = fVar16 * fVar16;
    auVar24._12_4_ = fVar25 * fVar25;
    auVar23._4_4_ = fVar14;
    auVar23._0_4_ = fVar11;
    auVar23._8_4_ = fVar16 * fVar16;
    auVar23._12_4_ = fVar25 * fVar25;
    auVar24 = NEON_ext(auVar24,auVar23,8,1);
    *(float *)(param_1 + 5) =
         (auVar12._0_4_ * fVar31 - auVar12._4_4_ * fVar29) + (fVar28 * auVar12._12_4_ - fVar5) +
         (auVar12._0_4_ * fVar19 - auVar12._4_4_ * fVar17) + fStack_68 + fVar13 * auVar12._12_4_;
    param_1[4] = CONCAT44(-fVar4 + fVar31 * auVar12._12_4_ + (float)((ulong)dVar30 >> 0x20) +
                          fStack_6c + fVar19 * auVar12._12_4_ + (float)((ulong)dVar18 >> 0x20),
                          -fVar9 + fVar29 * auVar12._12_4_ + SUB84(dVar30,0) +
                          local_70 + fVar17 * auVar12._12_4_ + SUB84(dVar18,0));
    fVar9 = SQRT(fVar11 + fVar14 + auVar24._0_4_ + auVar24._4_4_);
    param_1[3] = CONCAT44(fVar25 / fVar9,fVar16 / fVar9);
    param_1[2] = CONCAT44(fVar26 / fVar9,fVar27 / fVar9);
    *(undefined1 *)param_1 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cbb684  FUN_00cbb684  size=264

int FUN_00cbb684(long param_1,undefined8 param_2,uint *param_3)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  int local_38 [2];
  
  iVar2 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0);
  puVar1 = PTR_DAT_0199ada0;
  piVar4 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar2 * 0x150 + 0xac);
  if (((*PTR_DAT_0199ad98 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199ad98), iVar2 != 0)) {
    *(undefined4 *)puVar1 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad98);
  }
  local_38[0] = *piVar4;
  if (local_38[0] != *(int *)puVar1) {
    do {
      uVar3 = (**(code **)(*(long *)(param_1 + 0x680) + 0x30))((long *)(param_1 + 0x680),local_38);
      if (((*param_3 ^
           *(uint *)(*(long *)(param_1 + 0x6d8) +
                    (-(uVar3 >> 0x1f & 1) & 0xfffffff800000000 | (uVar3 & 0xffffffff) << 3))) &
          0x7fffffff) == 0) {
        return local_38[0];
      }
      piVar4 = (int *)(*(long *)(param_1 + 0x6c0) + (long)*piVar4 * 4);
      local_38[0] = *piVar4;
    } while (local_38[0] != *(int *)puVar1);
  }
  return -1;
}


// ==== 00cbb78c  FUN_00cbb78c  size=680

void FUN_00cbb78c(long param_1,undefined8 param_2,int *param_3,uint param_4,uint param_5)

{
  int *piVar1;
  long *plVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int local_48 [2];
  undefined8 local_38;
  
  if ((param_4 & 1) != 0) {
    FUN_00cbba34(param_1,param_3);
  }
  if ((param_5 & 1) != 0) {
    iVar5 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))(param_1 + 0x6f0,param_3);
    lVar11 = *(long *)(param_1 + 0x790);
    lVar10 = (long)iVar5;
    piVar1 = (int *)(lVar11 + lVar10 * 0x40 + 0x34);
    uVar8 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(param_1 + 0x3f0,piVar1);
    uVar6 = (uint)uVar8;
    if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_1 + 0x42c))) &&
        ((*(ulong *)(*(long *)(param_1 + 0x410) + (ulong)(uVar6 >> 6) * 8) >> (uVar8 & 0x3f) & 1) !=
         0)) && (*(int *)(*(long *)(param_1 + 0x430) + (long)*piVar1 * 4) ==
                 *(int *)(lVar11 + lVar10 * 0x40 + 0x38))) {
      lVar10 = *(long *)(param_1 + 0x790) + lVar10 * 0x40 + 0x34;
      iVar5 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(param_1 + 0x3f0,lVar10);
      lVar11 = *(long *)(param_1 + 0x460) + (long)iVar5 * 0x120;
      *(short *)(lVar11 + 0x114) = *(short *)(lVar11 + 0x114) + -1;
      iVar5 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(param_1 + 0x3f0,lVar10);
      lVar10 = *(long *)(param_1 + 0x460) + (long)iVar5 * 0x120;
      uVar4 = *(ushort *)(lVar10 + 0x118);
      uVar3 = uVar4 + 5;
      if ((ushort)(uVar4 + 5) <= uVar4) {
        uVar3 = uVar4;
      }
      *(ushort *)(lVar10 + 0x118) = uVar3;
    }
  }
  lVar10 = param_1 + 0x6f0;
  iVar5 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))(lVar10,param_3);
  plVar2 = (long *)(param_1 + 0x540);
  local_38 = *(undefined8 *)(*(long *)(param_1 + 0x7a8) + (long)iVar5 * 8);
  uVar8 = (**(code **)(*(long *)(param_1 + 0x540) + 0x30))(plVar2,&local_38);
  uVar6 = (uint)uVar8;
  if (((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_1 + 0x57c))) &&
     (((*(ulong *)(*(long *)(param_1 + 0x560) + (ulong)(uVar6 >> 6) * 8) >> (uVar8 & 0x3f) & 1) != 0
      && (*(int *)(*(long *)(param_1 + 0x580) + (long)(int)local_38 * 4) == local_38._4_4_)))) {
    uVar8 = (**(code **)(*(long *)(param_1 + 0x540) + 0x30))(plVar2,&local_38);
    uVar6 = (uint)uVar8;
    if (((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_1 + 0x57c))) &&
       (((*(ulong *)(*(long *)(param_1 + 0x560) + (ulong)(uVar6 >> 6) * 8) >> (uVar8 & 0x3f) & 1) !=
         0 && (*(int *)(*(long *)(param_1 + 0x580) + (long)(int)local_38 * 4) == local_38._4_4_))))
    {
      uVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_38);
      (**(code **)(*plVar2 + 0x18))(plVar2,uVar7);
    }
  }
  local_48[0] = *param_3;
  lVar11 = *(long *)(param_1 + 0x730);
  lVar9 = (long)local_48[0] * 4;
  *param_3 = *(int *)(lVar11 + lVar9);
  *(undefined4 *)(lVar11 + lVar9) = 0xffffffff;
  *(undefined4 *)(*(long *)(param_1 + 0x730) + lVar9) = 0xffffffff;
  uVar7 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))(lVar10,local_48);
  (**(code **)(*(long *)(param_1 + 0x6f0) + 0x18))(lVar10,uVar7);
  iVar5 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(param_1 + 0x5f0,param_2);
  lVar10 = *(long *)(param_1 + 0x668) + (long)iVar5 * 0xb0;
  *(int *)(lVar10 + 0x9c) = *(int *)(lVar10 + 0x9c) + -1;
  return;
}


// ==== 00cbba34  FUN_00cbba34  size=540

void FUN_00cbba34(long param_1,int *param_2)

{
  long *plVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  int local_58 [2];
  int local_48 [2];
  
  iVar3 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))(param_1 + 0x6f0);
  local_48[0] = *param_2;
  FUN_00cb8590(local_58,param_1,local_48);
  if (local_58[0] != -1) {
    iVar4 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,local_58);
    puVar2 = PTR_DAT_0199e9b0;
    piVar10 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar4 * 0x150 + 0xac);
    iVar4 = *piVar10;
    if (((*PTR_DAT_0199e9a8 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199e9a8), iVar6 != 0)) {
      *(undefined4 *)puVar2 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199e9a8);
    }
    if (*piVar10 != *(int *)puVar2) {
      plVar1 = (long *)(param_1 + 0x680);
      do {
        uVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar10);
        if (((*(uint *)(*(long *)(param_1 + 0x790) + (long)iVar3 * 0x40 + 0x30) ^
             *(uint *)(*(long *)(param_1 + 0x6d8) +
                      (-(uVar7 >> 0x1f & 1) & 0xfffffff800000000 | (uVar7 & 0xffffffff) << 3))) &
            0x7fffffff) == 0) {
          uVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar10);
          uVar7 = -(uVar7 >> 0x1f & 1) & 0xfffffff800000000 | (uVar7 & 0xffffffff) << 3;
          lVar8 = *(long *)(param_1 + 0x6d8) + uVar7;
          *(char *)(lVar8 + 4) = *(char *)(lVar8 + 4) + -1;
          if (*(char *)(*(long *)(param_1 + 0x6d8) + uVar7 + 4) != '\0') {
            return;
          }
          local_48[0] = *piVar10;
          lVar8 = *(long *)(param_1 + 0x6c0);
          lVar9 = (long)local_48[0] * 4;
          *piVar10 = *(int *)(lVar8 + lVar9);
          *(undefined4 *)(lVar8 + lVar9) = 0xffffffff;
          *(undefined4 *)(*(long *)(param_1 + 0x6c0) + lVar9) = 0xffffffff;
          uVar5 = (**(code **)(*(long *)(param_1 + 0x680) + 0x30))(plVar1,local_48);
          (**(code **)(*(long *)(param_1 + 0x680) + 0x18))(plVar1,uVar5);
          iVar3 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,local_58);
          lVar8 = *(long *)(param_1 + 0x290) + (long)iVar3 * 0x150;
          *(int *)(lVar8 + 0xb0) = *(int *)(lVar8 + 0xb0) + -1;
          return;
        }
        iVar6 = *piVar10;
        if (*piVar10 == iVar4) {
          piVar10 = (int *)(*(long *)(param_1 + 0x6c0) + (long)iVar4 * 4);
          iVar6 = *piVar10;
        }
        iVar4 = iVar6;
      } while (*piVar10 != *(int *)puVar2);
    }
  }
  return;
}


// ==== 00cbbc50  FUN_00cbbc50  size=132

void FUN_00cbbc50(long param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(param_1 + 0x3f0);
  lVar4 = *(long *)(param_1 + 0x460) + (long)iVar3 * 0x120;
  *(short *)(lVar4 + 0x114) = *(short *)(lVar4 + 0x114) + -1;
  iVar3 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(param_1 + 0x3f0,param_2);
  lVar4 = *(long *)(param_1 + 0x460) + (long)iVar3 * 0x120;
  uVar2 = *(ushort *)(lVar4 + 0x118);
  uVar1 = uVar2 + 5;
  if ((ushort)(uVar2 + 5) <= uVar2) {
    uVar1 = uVar2;
  }
  *(ushort *)(lVar4 + 0x118) = uVar1;
  return;
}


// ==== 00cbbcd4  FUN_00cbbcd4  size=1388

int FUN_00cbbcd4(long param_1,uint *param_2,uint *param_3)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  long lVar18;
  int *piVar19;
  int local_9c;
  undefined8 local_80;
  int local_78;
  int local_74;
  int local_70 [2];
  int local_68;
  int iStack_64;
  
  plVar1 = (long *)(param_1 + 0x5f0);
  iVar8 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1);
  iVar9 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1,param_3);
  iVar10 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1,param_2);
  puVar4 = PTR_DAT_0199aae0;
  piVar16 = (int *)(*(long *)(param_1 + 0x668) + (long)iVar10 * 0xb0 + 0x90);
  iVar10 = *piVar16;
  if (((*PTR_DAT_0199aaf8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199aaf8), iVar11 != 0)) {
    *(undefined4 *)puVar4 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199aaf8);
  }
  puVar5 = PTR_DAT_0199ad30;
  if (*piVar16 == *(int *)puVar4) {
    local_9c = 0;
    iVar7 = local_78;
  }
  else {
    local_9c = 0;
    plVar2 = (long *)(param_1 + 0x6f0);
    local_78 = *piVar16;
    do {
      FUN_00cb8590(&local_68,param_1,&local_78);
      lVar18 = *(long *)(param_1 + 0x668);
      if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199ad28), iVar11 != 0))
      {
        *(undefined4 *)puVar5 = 0xffffffff;
        FUN_01921464(PTR_DAT_0199ad28);
      }
      iVar7 = iStack_64;
      iVar11 = local_68;
      piVar19 = (int *)(lVar18 + (long)iVar9 * 0xb0 + 0x90);
      iVar12 = *piVar19;
      if (*piVar19 != *(int *)puVar5) {
        do {
          local_70[0] = iVar12;
          FUN_00cb8590(&local_78,param_1,local_70);
          if ((iVar11 == local_78) && (iVar7 == local_74)) {
            iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,piVar16);
            cVar3 = *(char *)(*(long *)(param_1 + 0x790) + (long)iVar12 * 0x40 + 0x3c);
            iVar12 = (**(code **)(*plVar2 + 0x38))(plVar2,local_70);
            if (cVar3 == *(char *)(*(long *)(param_1 + 0x790) + (long)iVar12 * 0x40 + 0x3c)) {
              local_9c = local_9c + 1;
              iVar11 = *piVar16;
              iVar7 = local_78;
              goto joined_r0x00cbc12c;
            }
          }
          piVar19 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar19 * 4);
          iVar12 = *piVar19;
        } while (*piVar19 != *(int *)puVar5);
      }
      FUN_00cbba34(param_1,piVar16);
      local_78 = *piVar16;
      lVar18 = *(long *)(param_1 + 0x730);
      lVar13 = (long)local_78 * 4;
      *piVar16 = *(int *)(lVar18 + lVar13);
      *(undefined4 *)(lVar18 + lVar13) = 0xffffffff;
      *(undefined4 *)(*(long *)(param_1 + 0x730) + lVar13) = 0xffffffff;
      lVar18 = *(long *)(param_1 + 0x668) + (long)iVar8 * 0xb0;
      *(int *)(lVar18 + 0x9c) = *(int *)(lVar18 + 0x9c) + -1;
      lVar13 = (long)iVar9 * 0xb0;
      lVar18 = *(long *)(param_1 + 0x668) + lVar13;
      *(undefined4 *)(*(long *)(param_1 + 0x730) + (long)local_78 * 4) =
           *(undefined4 *)(lVar18 + 0x90);
      *(undefined4 *)(lVar18 + 0x90) = 0xffffffff;
      *(int *)(lVar18 + 0x90) = local_78;
      lVar13 = *(long *)(param_1 + 0x668) + lVar13;
      *(int *)(lVar13 + 0x9c) = *(int *)(lVar13 + 0x9c) + 1;
      iVar11 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))(plVar2,&local_78);
      lVar18 = *(long *)(param_1 + 0x790) + (long)iVar11 * 0x40;
      uVar15 = *param_3;
      uVar14 = *(uint *)(lVar18 + 0x30);
      *(uint *)(lVar18 + 0x30) = uVar14 & 0xffe00000 | uVar15 & 0x1fffff;
      *(uint *)(lVar18 + 0x30) =
           uVar14 & 0x80000000 | uVar15 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
      FUN_00cb8804(param_1,&local_78);
      iVar11 = *piVar16;
      iVar7 = local_78;
joined_r0x00cbc12c:
      if (iVar11 == iVar10) {
        piVar16 = (int *)(*(long *)(param_1 + 0x730) + (long)iVar10 * 4);
        iVar11 = *piVar16;
      }
      iVar10 = iVar11;
      local_78 = iVar10;
    } while (iVar10 != *(int *)puVar4);
  }
  local_78 = iVar7;
  iVar10 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
  puVar4 = PTR_DAT_0199b2c0;
  puVar17 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar10 * 0xb0 + 0x8c);
  uVar15 = *puVar17;
  if (((*PTR_DAT_0199b2b8 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199b2b8), iVar10 != 0)) {
    *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199b2b8);
  }
  if (((*(uint *)puVar4 ^ *puVar17) & 0x7fffffff) != 0) {
    uVar15 = uVar15 & 0x1fffff;
    do {
      FUN_00cbc240(&local_68,param_1,puVar17,param_3);
      uVar14 = *puVar17 & 0x1fffff;
      if ((*puVar17 & 0x1fffff) == uVar15) {
        puVar17 = (uint *)(*(long *)(param_1 + 0x118) + (ulong)uVar15 * 4);
        uVar14 = *puVar17 & 0x1fffff;
      }
      uVar15 = uVar14;
    } while (((*(uint *)puVar4 ^ *puVar17) & 0x7fffffff) != 0);
  }
  iVar10 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1,param_3);
  iVar10 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                     (param_1 + 0x1e0,*(long *)(param_1 + 0x668) + (long)iVar10 * 0xb0 + 0x84);
  puVar4 = PTR_DAT_0199ab60;
  puVar17 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar10 * 0x150 + 0xa4);
  uVar15 = *puVar17;
  if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199ab58), iVar10 != 0)) {
    *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199ab58);
  }
  uVar14 = *puVar17;
  if (((uVar14 ^ *(uint *)puVar4) & 0x7fffffff) != 0) {
    uVar15 = uVar15 & 0x1fffff;
    do {
      if (((*param_2 ^ uVar14) & 0x7fffffff) == 0) {
        iVar10 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1,param_3);
        local_80 = *(undefined8 *)(*(long *)(param_1 + 0x668) + (long)iVar10 * 0xb0 + 0x84);
        FUN_00cbc3d8(param_1,&local_80,puVar17,1,1);
        return local_9c;
      }
      uVar6 = uVar14 & 0x1fffff;
      if ((uVar14 & 0x1fffff) == uVar15) {
        puVar17 = (uint *)(*(long *)(param_1 + 0x648) + (ulong)uVar15 * 4);
        uVar6 = *puVar17 & 0x1fffff;
      }
      uVar15 = uVar6;
      uVar14 = *puVar17;
    } while (((uVar14 ^ *(uint *)puVar4) & 0x7fffffff) != 0);
  }
  return local_9c;
}


// ==== 00cbc240  FUN_00cbc240  size=408

void FUN_00cbc240(uint *param_1,long param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  uint local_38 [2];
  
  plVar10 = (long *)(param_2 + 0xc0);
  iVar5 = (**(code **)(*plVar10 + 0x30))(plVar10);
  uVar2 = *(uint *)(*(long *)(param_2 + 0x138) + (long)iVar5 * 4);
  iVar5 = (**(code **)(*plVar10 + 0x30))(plVar10,param_3);
  local_38[0] = *(uint *)(*(long *)(param_2 + 0x138) + (long)iVar5 * 4) & 0x7fe00000 |
                uVar2 & 0x1fffff;
  uVar1 = *param_3;
  *param_1 = *param_1 & 0x80000000 | uVar1 & 0x7fffffff;
  lVar8 = *(long *)(param_2 + 0x118);
  lVar11 = ((ulong)uVar1 & 0x1fffff) * 4;
  *param_3 = uVar1 | 0x7fffffff;
  uVar2 = *(uint *)(lVar8 + lVar11) & 0x1fffff;
  *param_3 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2;
  *param_3 = uVar1 & 0x80000000 | uVar2 | (*(uint *)(lVar8 + lVar11) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)(lVar8 + lVar11) = *(uint *)(lVar8 + lVar11) | 0x7fffffff;
  *(uint *)(*(long *)(param_2 + 0x118) + lVar11) =
       *(uint *)(*(long *)(param_2 + 0x118) + lVar11) | 0x7fffffff;
  iVar5 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(param_2 + 0x5f0,local_38);
  lVar8 = *(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0;
  *(int *)(lVar8 + 0x98) = *(int *)(lVar8 + 0x98) + -1;
  iVar5 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(param_2 + 0x5f0,param_4);
  lVar8 = *(long *)(param_2 + 0x118);
  lVar9 = *(long *)(param_2 + 0x668);
  uVar3 = *(uint *)(lVar8 + lVar11);
  uVar4 = uVar3 | 0x7fffffff;
  *(uint *)(lVar8 + lVar11) = uVar4;
  puVar7 = (uint *)(lVar9 + (long)iVar5 * 0xb0 + 0x8c);
  uVar2 = *puVar7;
  *(uint *)(lVar8 + lVar11) = uVar4 & 0xffe00000 | uVar2 & 0x1fffff;
  *(uint *)(lVar8 + lVar11) =
       uVar3 & 0x80000000 | uVar2 & 0x1fffff | (*puVar7 >> 0x15 & 0x3ff) << 0x15;
  *puVar7 = *puVar7 & 0x80000000 | uVar1 & 0x7fffffff;
  lVar8 = *(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0;
  *(int *)(lVar8 + 0x98) = *(int *)(lVar8 + 0x98) + 1;
  uVar2 = *param_4;
  uVar6 = (**(code **)(*plVar10 + 0x30))(plVar10);
  uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2;
  *(uint *)(*(long *)(param_2 + 0x138) + uVar6) =
       *(uint *)(*(long *)(param_2 + 0x138) + uVar6) & 0x80000000 | uVar2 & 0x7fffffff;
  return;
}


// ==== 00cbc3d8  FUN_00cbc3d8  size=784

void FUN_00cbc3d8(long param_1,undefined8 param_2,uint *param_3,uint param_4,uint param_5)

{
  long *plVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  int *piVar12;
  uint local_58 [2];
  
  plVar1 = (long *)(param_1 + 0x5f0);
  iVar4 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1,param_3);
  puVar3 = PTR_DAT_0199aae0;
  piVar12 = (int *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x90);
  iVar4 = *piVar12;
  if (((*PTR_DAT_0199aaf8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199aaf8), iVar7 != 0)) {
    *(undefined4 *)puVar3 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199aaf8);
  }
  if (*piVar12 != *(int *)puVar3) {
    do {
      FUN_00cbb78c(param_1,param_3,piVar12,param_4 & 1,param_5 & 1);
      iVar7 = *piVar12;
      if (*piVar12 == iVar4) {
        piVar12 = (int *)(*(long *)(param_1 + 0x730) + (long)iVar4 * 4);
        iVar7 = *piVar12;
      }
      iVar4 = iVar7;
    } while (*piVar12 != *(int *)puVar3);
  }
  iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
  *(undefined8 *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x84) = 0xffffffffffffffff;
  iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
  puVar3 = PTR_DAT_0199b2c0;
  puVar11 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x8c);
  uVar5 = *puVar11;
  if (((*PTR_DAT_0199b2b8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199b2b8), iVar4 != 0)) {
    *(uint *)puVar3 = *(uint *)puVar3 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199b2b8);
  }
  if (((*(uint *)puVar3 ^ *puVar11) & 0x7fffffff) != 0) {
    uVar5 = uVar5 & 0x1fffff;
    do {
      FUN_00cbcb94(param_1,puVar11);
      uVar2 = *puVar11 & 0x1fffff;
      if ((*puVar11 & 0x1fffff) == uVar5) {
        puVar11 = (uint *)(*(long *)(param_1 + 0x118) + (ulong)uVar5 * 4);
        uVar2 = *puVar11 & 0x1fffff;
      }
      uVar5 = uVar2;
    } while (((*(uint *)puVar3 ^ *puVar11) & 0x7fffffff) != 0);
  }
  uVar2 = *param_3;
  local_58[0] = uVar2 & 0x7fffffff;
  lVar10 = *(long *)(param_1 + 0x648);
  lVar9 = ((ulong)uVar2 & 0x1fffff) * 4;
  *param_3 = uVar2 | 0x7fffffff;
  uVar5 = *(uint *)(lVar10 + lVar9) & 0x1fffff;
  *param_3 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar5;
  *param_3 = uVar2 & 0x80000000 | uVar5 | (*(uint *)(lVar10 + lVar9) >> 0x15 & 0x3ff) << 0x15;
  plVar1 = (long *)(param_1 + 0x5f0);
  *(uint *)(lVar10 + lVar9) = *(uint *)(lVar10 + lVar9) | 0x7fffffff;
  *(uint *)(*(long *)(param_1 + 0x648) + lVar9) =
       *(uint *)(*(long *)(param_1 + 0x648) + lVar9) | 0x7fffffff;
  uVar8 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1,local_58);
  uVar5 = (uint)uVar8;
  if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_1 + 0x62c))) &&
      ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar5 >> 6) * 8) >> (uVar8 & 0x3f) & 1) != 0
      )) && (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)local_58[0] & 0x1fffff) * 4) ==
             (local_58[0] >> 0x15 & 0x3ff))) {
    uVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,local_58);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar6);
  }
  iVar4 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,param_2);
  lVar9 = *(long *)(param_1 + 0x290) + (long)iVar4 * 0x150;
  *(int *)(lVar9 + 0xa8) = *(int *)(lVar9 + 0xa8) + -1;
  return;
}


// ==== 00cbc6e8  FUN_00cbc6e8  size=444

void FUN_00cbc6e8(long param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_48;
  
  iVar5 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(param_1 + 0x5f0,param_3);
  lVar6 = *(long *)(param_1 + 0x668) + (long)iVar5 * 0xb0;
  local_48 = *(undefined8 *)(lVar6 + 0x84);
  *(undefined8 *)(lVar6 + 0x84) = 0xffffffffffffffff;
  uVar2 = *param_3;
  lVar7 = *(long *)(param_1 + 0x648);
  lVar9 = ((ulong)uVar2 & 0x1fffff) * 4;
  *param_3 = uVar2 | 0x7fffffff;
  uVar1 = *(uint *)(lVar7 + lVar9) & 0x1fffff;
  *param_3 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
  *param_3 = uVar2 & 0x80000000 | uVar1 | (*(uint *)(lVar7 + lVar9) >> 0x15 & 0x3ff) << 0x15;
  lVar6 = param_1 + 0x1e0;
  *(uint *)(lVar7 + lVar9) = *(uint *)(lVar7 + lVar9) | 0x7fffffff;
  *(uint *)(*(long *)(param_1 + 0x648) + lVar9) =
       *(uint *)(*(long *)(param_1 + 0x648) + lVar9) | 0x7fffffff;
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(lVar6,&local_48);
  lVar7 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
  *(int *)(lVar7 + 0xa8) = *(int *)(lVar7 + 0xa8) + -1;
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(lVar6,param_2);
  lVar7 = *(long *)(param_1 + 0x648);
  uVar3 = *(uint *)(lVar7 + lVar9);
  lVar8 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
  uVar4 = uVar3 | 0x7fffffff;
  *(uint *)(lVar7 + lVar9) = uVar4;
  uVar1 = *(uint *)(lVar8 + 0xa4) & 0x1fffff;
  *(uint *)(lVar7 + lVar9) = uVar4 & 0xffe00000 | uVar1;
  *(uint *)(lVar7 + lVar9) =
       uVar3 & 0x80000000 | uVar1 | (*(uint *)(lVar8 + 0xa4) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)(lVar8 + 0xa4) = *(uint *)(lVar8 + 0xa4) & 0x80000000 | uVar2 & 0x7fffffff;
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(lVar6,param_2);
  lVar7 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
  *(int *)(lVar7 + 0xa8) = *(int *)(lVar7 + 0xa8) + 1;
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(lVar6,param_2);
  iVar5 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))
                    (param_1 + 0x5f0,*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xa4);
  lVar6 = *(long *)(param_1 + 0x668) + (long)iVar5 * 0xb0;
  *(undefined4 *)(lVar6 + 0x84) = *param_2;
  *(undefined4 *)(lVar6 + 0x88) = param_2[1];
  return;
}


// ==== 00cbc8a4  FUN_00cbc8a4  size=752

void FUN_00cbc8a4(long param_1,undefined8 param_2,float *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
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
  float local_11c;
  float fStack_118;
  float local_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float *local_98;
  undefined4 *puStack_90;
  float *local_88;
  undefined1 auStack_38 [4];
  float local_34;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(param_1 + 0x5f0);
  fVar5 = *param_3;
  fVar4 = param_3[1];
  fVar10 = param_3[2];
  fVar11 = param_3[3];
  lVar3 = *(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0;
  fVar6 = *(float *)(lVar3 + 0x68);
  fVar7 = *(float *)(lVar3 + 0x54) / fVar6;
  fVar8 = *(float *)(lVar3 + 0x58) / fVar6;
  fVar6 = *(float *)(lVar3 + 0x5c) / fVar6;
  fVar12 = fVar7 * fVar10 - fVar6 * fVar5;
  fVar13 = fVar8 * fVar5 - fVar7 * fVar4;
  fVar12 = fVar12 + fVar12;
  fVar9 = fVar4 * fVar6 - fVar8 * fVar10;
  fVar13 = fVar13 + fVar13;
  fVar9 = fVar9 + fVar9;
  fVar6 = param_3[6] + (fVar5 * fVar12 - fVar4 * fVar9) + fVar11 + fVar13 * fVar6;
  fVar8 = param_3[5] + fVar11 + fVar12 * fVar8 + (fVar10 * fVar9 - fVar5 * fVar13);
  fVar7 = param_3[4] + fVar11 + fVar9 * fVar7 + (fVar4 * fVar13 - fVar10 * fVar12);
  fVar9 = 1.0 / SQRT(fVar7 + fVar7 * (fVar8 + fVar8 * fVar6 * fVar6));
  fVar4 = asinf(fVar8 * fVar9);
  fVar5 = atan2f(fVar7 * fVar9,fVar6 * fVar9);
  sincosf(fVar5,&fStack_118,&local_11c);
  sincosf(fVar4,&local_34,&local_114);
  *(float *)(lVar3 + 0x54) = fVar7 * fVar9;
  *(float *)(lVar3 + 0x58) = fVar8 * fVar9;
  *(float *)(lVar3 + 0x5c) = fVar6 * fVar9;
  *(float *)(lVar3 + 0x60) = fVar5;
  *(float *)(lVar3 + 100) = fVar4;
  *(float *)(lVar3 + 0x68) = fVar9;
  *(undefined4 *)(lVar3 + 0x70) = 0;
  *(float *)(lVar3 + 0x6c) = local_114 * local_11c;
  *(float *)(lVar3 + 0x74) = fStack_118 * -local_114;
  *(float *)(lVar3 + 0x78) = fStack_118 * -local_34;
  *(float *)(lVar3 + 0x7c) = local_114;
  *(float *)(lVar3 + 0x80) = local_11c * -local_34;
  local_98 = &local_e8;
  lVar3 = *(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0;
  *(float *)(lVar3 + 0xa0) = fVar9 * (*(float *)(lVar3 + 0xa0) / *(float *)(lVar3 + 0x68));
  fVar4 = *param_3;
  fVar6 = param_3[1];
  fVar5 = param_3[2];
  fVar7 = param_3[3];
  local_88 = &local_110;
  fVar9 = fVar6 + fVar6;
  fVar10 = fVar5 + fVar5;
  fStack_fc = (fVar4 + fVar4) * fVar7;
  fVar8 = fVar4 * (fVar4 + fVar4);
  fStack_104 = fVar4 * fVar9 - fVar10 * fVar7;
  fStack_10c = fVar4 * fVar9 + fVar10 * fVar7;
  fStack_f4 = fVar6 * fVar10 - fStack_fc;
  fStack_fc = fVar6 * fVar10 + fStack_fc;
  local_110 = 1.0 - (fVar6 * fVar9 + fVar5 * fVar10);
  local_f8 = fVar4 * fVar10 + fVar9 * fVar7;
  local_108 = fVar4 * fVar10 - fVar9 * fVar7;
  local_100 = 1.0 - (fVar8 + fVar5 * fVar10);
  local_f0 = 1.0 - (fVar8 + fVar6 * fVar9);
  puVar2 = (undefined4 *)(*(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0);
  local_e8 = local_110;
  fStack_e4 = fStack_10c;
  local_e0 = local_108;
  fStack_dc = fStack_104;
  local_d8 = local_100;
  fStack_d4 = fStack_fc;
  local_d0 = local_f8;
  fStack_cc = fStack_f4;
  local_c8 = local_f0;
  puStack_90 = puVar2;
  FUN_00a8f168(&local_c0,&local_98,auStack_38);
  *puVar2 = local_c0;
  puVar2[1] = local_b4;
  puVar2[2] = local_a8;
  puVar2[3] = local_bc;
  puVar2[4] = local_b0;
  puVar2[5] = local_a4;
  puVar2[6] = local_b8;
  puVar2[7] = local_ac;
  puVar2[8] = local_a0;
  lVar3 = *(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0;
  *(undefined4 *)(lVar3 + 0x44) = 0;
  *(undefined8 *)(lVar3 + 0x3c) = 0;
  *(undefined8 *)(lVar3 + 0x34) = 0;
  *(undefined8 *)(lVar3 + 0x2c) = 0;
  *(undefined8 *)(lVar3 + 0x24) = 0;
  lVar3 = *(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0;
  *(undefined8 *)(lVar3 + 0x48) = 0;
  *(undefined4 *)(lVar3 + 0x50) = 0;
  return;
}


// ==== 00cbcb94  FUN_00cbcb94  size=368

void FUN_00cbcb94(long param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint local_38 [2];
  uint local_28 [2];
  
  plVar8 = (long *)(param_1 + 0xc0);
  iVar2 = (**(code **)(*plVar8 + 0x30))(plVar8);
  uVar3 = *(uint *)(*(long *)(param_1 + 0x138) + (long)iVar2 * 4);
  iVar2 = (**(code **)(*plVar8 + 0x30))(plVar8,param_2);
  local_28[0] = *(uint *)(*(long *)(param_1 + 0x138) + (long)iVar2 * 4) & 0x7fe00000 |
                uVar3 & 0x1fffff;
  uVar1 = *param_2;
  local_38[0] = uVar1 & 0x7fffffff;
  lVar7 = *(long *)(param_1 + 0x118);
  lVar6 = ((ulong)uVar1 & 0x1fffff) * 4;
  *param_2 = uVar1 | 0x7fffffff;
  uVar3 = *(uint *)(lVar7 + lVar6) & 0x1fffff;
  *param_2 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar3;
  *param_2 = uVar1 & 0x80000000 | uVar3 | (*(uint *)(lVar7 + lVar6) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)(lVar7 + lVar6) = *(uint *)(lVar7 + lVar6) | 0x7fffffff;
  *(uint *)(*(long *)(param_1 + 0x118) + lVar6) =
       *(uint *)(*(long *)(param_1 + 0x118) + lVar6) | 0x7fffffff;
  iVar2 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(param_1 + 0x5f0,local_28);
  lVar6 = *(long *)(param_1 + 0x668) + (long)iVar2 * 0xb0;
  *(int *)(lVar6 + 0x98) = *(int *)(lVar6 + 0x98) + -1;
  uVar5 = (**(code **)(*plVar8 + 0x30))(plVar8,local_38);
  uVar3 = (uint)uVar5;
  if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(param_1 + 0xfc))) &&
      ((*(ulong *)(*(long *)(param_1 + 0xe0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0)
      ) && (*(uint *)(*(long *)(param_1 + 0x100) + ((ulong)local_38[0] & 0x1fffff) * 4) ==
            (local_38[0] >> 0x15 & 0x3ff))) {
    uVar4 = (**(code **)(*plVar8 + 0x30))(plVar8,local_38);
    (**(code **)(*plVar8 + 0x18))(plVar8,uVar4);
  }
  return;
}


// ==== 00cbcd04  FUN_00cbcd04  size=220

void FUN_00cbcd04(long param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  iVar4 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(param_1 + 0x5f0);
  lVar8 = *(long *)(param_1 + 0x118);
  lVar9 = *(long *)(param_1 + 0x668);
  lVar7 = ((ulong)*param_3 & 0x1fffff) * 4;
  uVar2 = *(uint *)(lVar8 + lVar7);
  uVar3 = uVar2 | 0x7fffffff;
  *(uint *)(lVar8 + lVar7) = uVar3;
  puVar6 = (uint *)(lVar9 + (long)iVar4 * 0xb0 + 0x8c);
  uVar1 = *puVar6;
  *(uint *)(lVar8 + lVar7) = uVar3 & 0xffe00000 | uVar1 & 0x1fffff;
  *(uint *)(lVar8 + lVar7) =
       uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*puVar6 >> 0x15 & 0x3ff) << 0x15;
  uVar1 = *puVar6;
  *puVar6 = uVar1 | 0x7fffffff;
  *puVar6 = uVar1 & 0x80000000 | *param_3 & 0x1fffff | *param_3 & 0x7fe00000;
  lVar7 = *(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0;
  *(int *)(lVar7 + 0x98) = *(int *)(lVar7 + 0x98) + 1;
  uVar1 = *param_2;
  uVar5 = (**(code **)(*(long *)(param_1 + 0xc0) + 0x30))((long *)(param_1 + 0xc0));
  uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
  *(uint *)(*(long *)(param_1 + 0x138) + uVar5) =
       *(uint *)(*(long *)(param_1 + 0x138) + uVar5) & 0x80000000 | uVar1 & 0x7fffffff;
  return;
}


// ==== 00cbcde0  FUN_00cbcde0  size=404

ulong FUN_00cbcde0(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  undefined8 local_28;
  
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0);
  lVar6 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
  bVar4 = *(int *)(lVar6 + 0xd0) != -1;
  uVar7 = 2;
  if (!bVar4) {
    uVar7 = 1;
  }
  uVar1 = (ulong)bVar4;
  if (*(int *)(lVar6 + 0xd4) != -1) {
    uVar1 = uVar7;
  }
  if (uVar1 < 2) {
    lVar6 = *(long *)(param_1 + 0x970);
    if (lVar6 != *(long *)(param_1 + 0x978)) {
      uVar2 = *(uint *)(*(long *)(param_1 + 0x978) + -4);
      lVar8 = *(long *)(param_1 + 0x980);
      uVar9 = *(ulong *)(*(long *)(param_1 + 0x988) + (ulong)uVar2 * 8);
      uVar7 = ~uVar9;
      uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
      uVar9 = 1L << (uVar7 & 0x3f) | uVar9;
      uVar11 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar9 >> 0x10))
                                                                     ,CONCAT11(POPCOUNT((char)(uVar9
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar9
                                                                                        ))))))));
      iVar3 = 0x40 - *(int *)(param_1 + 0x9a0);
      uVar10 = NEON_uaddlv(uVar11,1);
      *(ulong *)(*(long *)(param_1 + 0x988) + (ulong)uVar2 * 8) = uVar9;
      if ((ulong)(uVar2 + 1) != lVar8 - lVar6 >> 2) {
        iVar3 = 0x40;
      }
      if (iVar3 == (int)CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10)) {
        *(long *)(param_1 + 0x978) = *(long *)(param_1 + 0x978) + -4;
      }
      uVar2 = (int)uVar7 + uVar2 * 0x40;
      memset((void *)(*(long *)(param_1 + 0x9a8) + (ulong)uVar2 * 0x408),0,0x408);
      *(uint *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + uVar1 * 4 + 0xd0) = uVar2;
      return (ulong)uVar2;
    }
    if ((PTR_PTR_0199e978[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199e978,*(undefined8 *)(PTR_PTR_0199e978 + 8),
                         "No slots in VegaMap for new place descriptor.",0x2d);
    }
  }
  else if ((PTR_PTR_0199e978[0x10] & 0xe) != 0) {
    local_28 = *param_2;
    FUN_00cc3d00(PTR_PTR_0199e978,2,"Keyrig {} already has {} place descriptors, cannot add more.",
                 0x3c,&local_28,2);
  }
  return 0xffffffff;
}


// ==== 00cbcf74  FUN_00cbcf74  size=368

void FUN_00cbcf74(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  uint uVar9;
  uint local_58 [2];
  
  iVar3 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0);
  puVar1 = PTR_DAT_0199e9c0;
  lVar6 = *(long *)(param_1 + 0x290) + (long)iVar3 * 0x150;
  uVar9 = *(uint *)(lVar6 + 0x100);
  puVar8 = (uint *)(lVar6 + 0x100);
  if (((*PTR_DAT_0199e9b8 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199e9b8), iVar5 != 0)) {
    *(undefined4 *)puVar1 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199e9b8);
  }
  local_58[0] = *puVar8;
  if (local_58[0] != *(uint *)puVar1) {
    do {
      lVar6 = *(long *)(param_1 + 0x858);
      uVar7 = -(ulong)(local_58[0] >> 0x1f) & 0xfffffffc00000000 | (ulong)local_58[0] << 2;
      *puVar8 = *(uint *)(lVar6 + uVar7);
      *(undefined4 *)(lVar6 + uVar7) = 0xffffffff;
      *(undefined4 *)(*(long *)(param_1 + 0x858) + uVar7) = 0xffffffff;
      uVar4 = (**(code **)(*(long *)(param_1 + 0x818) + 0x30))(param_1 + 0x818,local_58);
      (**(code **)(*(long *)(param_1 + 0x818) + 0x18))(param_1 + 0x818,uVar4);
      lVar6 = *(long *)(param_1 + 0x290) + (long)iVar3 * 0x150;
      *(int *)(lVar6 + 0x104) = *(int *)(lVar6 + 0x104) + -1;
      uVar2 = *puVar8;
      if (*puVar8 == uVar9) {
        puVar8 = (uint *)(*(long *)(param_1 + 0x858) + (long)(int)uVar9 * 4);
        uVar2 = *puVar8;
      }
      uVar9 = uVar2;
      local_58[0] = *puVar8;
    } while (local_58[0] != *(uint *)puVar1);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x290) + (long)iVar3 * 0x150 + 0x100) = 0xffffffff;
  return;
}


// ==== 00cbd0e4  FUN_00cbd0e4  size=688

void FUN_00cbd0e4(long param_1)

{
  long *plVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int local_70 [2];
  uint local_68 [2];
  
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))();
  puVar3 = PTR_DAT_0199e9d0;
  lVar9 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
  iVar15 = *(int *)(lVar9 + 0x108);
  piVar12 = (int *)(lVar9 + 0x108);
  if (((*PTR_DAT_0199e9c8 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199e9c8), iVar6 != 0)) {
    *(undefined4 *)puVar3 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199e9c8);
  }
  puVar4 = PTR_DAT_0199e9d8;
  if (*piVar12 != *(int *)puVar3) {
    plVar1 = (long *)(param_1 + 0x888);
    do {
      iVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar12);
      puVar13 = (uint *)(*(long *)(param_1 + 0x8e0) + (long)iVar6 * 0x18 + 0x10);
      uVar14 = *puVar13;
      if ((*PTR_DAT_0199e9e0 & 1) == 0) {
        iVar8 = FUN_0192134c(PTR_DAT_0199e9e0);
        if (iVar8 != 0) {
          *(undefined4 *)puVar4 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199e9e0);
        }
      }
      uVar2 = *puVar13;
      if (uVar2 != *(uint *)puVar4) {
        do {
          lVar9 = *(long *)(param_1 + 0x938);
          uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          *puVar13 = *(uint *)(lVar9 + uVar11);
          *(undefined4 *)(lVar9 + uVar11) = 0xffffffff;
          *(undefined4 *)(*(long *)(param_1 + 0x938) + uVar11) = 0xffffffff;
          local_68[0] = uVar2;
          uVar7 = (**(code **)(*(long *)(param_1 + 0x8f8) + 0x30))(param_1 + 0x8f8,local_68);
          (**(code **)(*(long *)(param_1 + 0x8f8) + 0x18))(param_1 + 0x8f8,uVar7);
          lVar9 = *(long *)(param_1 + 0x8e0) + (long)iVar6 * 0x18;
          *(int *)(lVar9 + 0x14) = *(int *)(lVar9 + 0x14) + -1;
          uVar2 = *puVar13;
          if (*puVar13 == uVar14) {
            puVar13 = (uint *)(*(long *)(param_1 + 0x938) + (long)(int)uVar14 * 4);
            uVar2 = *puVar13;
          }
          uVar14 = uVar2;
          uVar2 = *puVar13;
        } while (uVar2 != *(uint *)puVar4);
      }
      *(undefined4 *)(*(long *)(param_1 + 0x8e0) + (long)iVar6 * 0x18 + 0x10) = 0xffffffff;
      local_70[0] = *piVar12;
      lVar9 = *(long *)(param_1 + 0x8c8);
      lVar10 = (long)local_70[0] * 4;
      *piVar12 = *(int *)(lVar9 + lVar10);
      *(undefined4 *)(lVar9 + lVar10) = 0xffffffff;
      *(undefined4 *)(*(long *)(param_1 + 0x8c8) + lVar10) = 0xffffffff;
      uVar7 = (**(code **)(*(long *)(param_1 + 0x888) + 0x30))(plVar1,local_70);
      (**(code **)(*(long *)(param_1 + 0x888) + 0x18))(plVar1,uVar7);
      lVar9 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
      *(int *)(lVar9 + 0x10c) = *(int *)(lVar9 + 0x10c) + -1;
      iVar6 = *piVar12;
      if (*piVar12 == iVar15) {
        piVar12 = (int *)(*(long *)(param_1 + 0x8c8) + (long)iVar15 * 4);
        iVar6 = *piVar12;
      }
      iVar15 = iVar6;
    } while (*piVar12 != *(int *)PTR_DAT_0199e9d0);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0x108) = 0xffffffff;
  return;
}


// ==== 00cbd394  FUN_00cbd394  size=272

void FUN_00cbd394(long param_1,undefined8 param_2,ulong *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_28;
  
  local_28 = *param_3;
  plVar1 = (long *)(param_1 + 0x3f0);
  lVar7 = *(long *)(param_1 + 0x448);
  uVar6 = -(local_28 >> 0x1f & 1) & 0xfffffff800000000 | (local_28 & 0xffffffff) << 3;
  *param_3 = 0xffffffffffffffff;
  puVar2 = (undefined8 *)(lVar7 + uVar6);
  *(undefined4 *)param_3 = *(undefined4 *)puVar2;
  *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)puVar2 + 4);
  *puVar2 = 0xffffffffffffffff;
  *(undefined8 *)(*(long *)(param_1 + 0x448) + uVar6) = 0xffffffffffffffff;
  uVar6 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(plVar1,&local_28);
  uVar3 = (uint)uVar6;
  if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(param_1 + 0x42c))) &&
      ((*(ulong *)(*(long *)(param_1 + 0x410) + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0
      )) && (*(int *)(*(long *)(param_1 + 0x430) + (long)(int)local_28 * 4) == local_28._4_4_)) {
    uVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_28);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar4);
  }
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,param_2);
  lVar7 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
  *(int *)(lVar7 + 0x118) = *(int *)(lVar7 + 0x118) + -1;
  return;
}


// ==== 00cbd4a4  FUN_00cbd4a4  size=1996

void FUN_00cbd4a4(long param_1,long param_2,long param_3,ulong param_4)

{
  long *plVar1;
  long *plVar2;
  long *****ppppplVar3;
  long lVar4;
  undefined *puVar5;
  long ******pppppplVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long *plVar11;
  long *****ppppplVar12;
  code *pcVar13;
  long ******pppppplVar14;
  long *****ppppplVar15;
  ulong *puVar16;
  undefined8 uVar17;
  long lVar18;
  int *piVar19;
  undefined8 *puVar20;
  long ******pppppplVar21;
  long ****pppplVar22;
  long ****pppplVar23;
  long *****local_1b0;
  long *****local_1a8;
  long local_1a0;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1a8 = (long *****)0x0;
  local_1a0 = 0;
  local_1b0 = (long *****)&local_1a8;
  if (param_2 != 0) {
    lVar18 = param_3 + param_2 * 8;
    do {
                    /* try { // try from 00cbd524 to 00cbd5db has its CatchHandler @ 00cbdc98 */
      iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))((long *)(param_1 + 0x1e0),param_3);
      puVar20 = (undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150);
      pppppplVar14 = &local_1a8;
      pppppplVar21 = &local_1a8;
      if ((long ******)local_1a8 != (long ******)0x0) {
        ppppplVar12 = (long *****)*puVar20;
        ppppplVar15 = *(long ******)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 8);
        pppppplVar6 = (long ******)local_1a8;
        do {
          while( true ) {
            pppppplVar14 = pppppplVar6;
            ppppplVar3 = pppppplVar14[4];
            bVar7 = ppppplVar15 < pppppplVar14[5];
            if (ppppplVar12 != ppppplVar3) {
              bVar7 = ppppplVar12 < ppppplVar3;
            }
            if (!bVar7) break;
            pppppplVar6 = (long ******)*pppppplVar14;
            pppppplVar21 = pppppplVar14;
            if ((long ******)*pppppplVar14 == (long ******)0x0) {
              ppppplVar12 = *pppppplVar14;
              goto joined_r0x00cbd5cc;
            }
          }
          bVar7 = pppppplVar14[5] < ppppplVar15;
          if (ppppplVar12 != ppppplVar3) {
            bVar7 = ppppplVar3 < ppppplVar12;
          }
          if (!bVar7) break;
          pppppplVar21 = pppppplVar14 + 1;
          pppppplVar6 = (long ******)*pppppplVar21;
        } while ((long ******)*pppppplVar21 != (long ******)0x0);
      }
      ppppplVar12 = *pppppplVar21;
joined_r0x00cbd5cc:
      if (ppppplVar12 == (long *****)0x0) {
        ppppplVar12 = (long *****)FUN_0068b3fc(0x30);
        pppplVar23 = (long ****)puVar20[1];
        pppplVar22 = (long ****)*puVar20;
        *ppppplVar12 = (long ****)0x0;
        ppppplVar12[1] = (long ****)0x0;
        ppppplVar12[2] = (long ****)pppppplVar14;
        ppppplVar12[5] = pppplVar23;
        ppppplVar12[4] = pppplVar22;
        *pppppplVar21 = ppppplVar12;
        if ((long ******)*local_1b0 != (long ******)0x0) {
          ppppplVar12 = *pppppplVar21;
          local_1b0 = (long *****)*local_1b0;
        }
        FUN_0068b434(local_1a8,ppppplVar12);
        local_1a0 = local_1a0 + 1;
      }
      param_3 = param_3 + 8;
    } while (param_3 != lVar18);
  }
                    /* try { // try from 00cbd61c to 00cbd66f has its CatchHandler @ 00cbdc78 */
  uVar9 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar11 = *(long **)(param_1 + 0x280);
  uVar17 = *(undefined8 *)(param_1 + 0x250);
  if (plVar11 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar11) {
    local_120[0] = &local_140;
    (**(code **)(*plVar11 + 0x18))(plVar11,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar11 + 0x10))();
  }
  FUN_007291b0(local_f0,uVar9,uVar17,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar13 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00cbd6ac:
    (*pcVar13)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar13 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00cbd6ac;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00cbd6e8 to 00cbd713 has its CatchHandler @ 00cbdc74 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar9 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00cbd73c to 00cbd767 has its CatchHandler @ 00cbdc70 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar9,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar13 = *(code **)(*local_80 + 0x20);
LAB_00cbd7a8:
    (*pcVar13)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar13 = *(code **)(*local_80 + 0x28);
    goto LAB_00cbd7a8;
  }
  puVar5 = PTR_DAT_0199c100;
  if (local_140 != local_190[0]) {
    plVar11 = (long *)(param_1 + 0x1e0);
    plVar1 = (long *)(param_1 + 0x3f0);
    plVar2 = (long *)(param_1 + 0x478);
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00cbd824 to 00cbd82f has its CatchHandler @ 00cbdc8c */
      iVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,local_a0);
      lVar18 = *(long *)(param_1 + 0x290) + (long)iVar8 * 0x150;
      iVar8 = *(int *)(lVar18 + 0x110);
      if (((*PTR_DAT_0199c0f8 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199c0f8), iVar10 != 0))
      {
        *(undefined8 *)puVar5 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199c0f8);
      }
      piVar19 = (int *)(lVar18 + 0x110);
      if ((param_4 & 1) == 0) {
        while ((iVar10 = iVar8, *piVar19 != *(int *)puVar5 || (piVar19[1] != *(int *)(puVar5 + 4))))
        {
                    /* try { // try from 00cbd894 to 00cbd89f has its CatchHandler @ 00cbdca0 */
          iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar19);
          if ((long ******)local_1a8 != (long ******)0x0) {
            puVar16 = (ulong *)(*(long *)(param_1 + 0x460) + (long)iVar8 * 0x120);
            ppppplVar12 = (long *****)*puVar16;
            ppppplVar15 = (long *****)puVar16[1];
            pppppplVar14 = (long ******)local_1a8;
            do {
              ppppplVar3 = pppppplVar14[4];
              bVar7 = ppppplVar15 < pppppplVar14[5];
              if (ppppplVar12 != ppppplVar3) {
                bVar7 = ppppplVar12 < ppppplVar3;
              }
              if (!bVar7) {
                bVar7 = pppppplVar14[5] < ppppplVar15;
                if (ppppplVar12 != ppppplVar3) {
                  bVar7 = ppppplVar3 < ppppplVar12;
                }
                if (!bVar7) {
                  *(undefined8 *)(*(long *)(param_1 + 0x460) + (long)iVar8 * 0x120 + 0x30) =
                       0xffffffffffffffff;
                  break;
                }
                pppppplVar14 = pppppplVar14 + 1;
              }
              pppppplVar14 = (long ******)*pppppplVar14;
            } while (pppppplVar14 != (long ******)0x0);
          }
          iVar8 = *piVar19;
          if (*piVar19 == iVar10) {
            piVar19 = (int *)(*(long *)(param_1 + 0x448) + (long)iVar10 * 8);
            iVar8 = *piVar19;
          }
        }
      }
      else {
        while ((iVar10 = iVar8, *piVar19 != *(int *)puVar5 || (piVar19[1] != *(int *)(puVar5 + 4))))
        {
                    /* try { // try from 00cbd960 to 00cbd9db has its CatchHandler @ 00cbdca4 */
          iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar19);
          if ((long ******)local_1a8 != (long ******)0x0) {
            puVar16 = (ulong *)(*(long *)(param_1 + 0x460) + (long)iVar8 * 0x120);
            ppppplVar12 = (long *****)*puVar16;
            ppppplVar15 = (long *****)puVar16[1];
            pppppplVar14 = (long ******)local_1a8;
            do {
              ppppplVar3 = pppppplVar14[4];
              bVar7 = ppppplVar15 < pppppplVar14[5];
              if (ppppplVar12 != ppppplVar3) {
                bVar7 = ppppplVar12 < ppppplVar3;
              }
              if (!bVar7) {
                bVar7 = pppppplVar14[5] < ppppplVar15;
                if (ppppplVar12 != ppppplVar3) {
                  bVar7 = ppppplVar3 < ppppplVar12;
                }
                if (!bVar7) {
                  FUN_00cbd394(param_1,local_a0,piVar19);
                  break;
                }
                pppppplVar14 = pppppplVar14 + 1;
              }
              pppppplVar14 = (long ******)*pppppplVar14;
            } while (pppppplVar14 != (long ******)0x0);
          }
          iVar8 = *piVar19;
          if (*piVar19 == iVar10) {
            piVar19 = (int *)(*(long *)(param_1 + 0x448) + (long)iVar10 * 8);
            iVar8 = *piVar19;
          }
        }
      }
                    /* try { // try from 00cbd9f8 to 00cbda03 has its CatchHandler @ 00cbdc88 */
      iVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,local_a0);
      if (*(int *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 00cbda24 to 00cbda4f has its CatchHandler @ 00cbdc90 */
        iVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,local_a0);
        iVar8 = (**(code **)(*plVar2 + 0x30))
                          (plVar2,*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0x11c);
        if ((long ******)local_1a8 != (long ******)0x0) {
          puVar16 = (ulong *)(*(long *)(param_1 + 0x4b8) + (long)iVar8 * 400);
          ppppplVar12 = (long *****)*puVar16;
          ppppplVar15 = (long *****)puVar16[1];
          pppppplVar14 = (long ******)local_1a8;
          do {
            ppppplVar3 = pppppplVar14[4];
            bVar7 = ppppplVar15 < pppppplVar14[5];
            if (ppppplVar12 != ppppplVar3) {
              bVar7 = ppppplVar12 < ppppplVar3;
            }
            if (!bVar7) {
              bVar7 = pppppplVar14[5] < ppppplVar15;
              if (ppppplVar12 != ppppplVar3) {
                bVar7 = ppppplVar3 < ppppplVar12;
              }
              if (!bVar7) {
                if ((param_4 & 1) == 0) {
                  *(undefined8 *)(*(long *)(param_1 + 0x4b8) + (long)iVar8 * 400 + 0x30) =
                       0xffffffffffffffff;
                }
                else {
                    /* try { // try from 00cbdacc to 00cbdb17 has its CatchHandler @ 00cbdc80 */
                  iVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,local_a0);
                  lVar18 = *(long *)(param_1 + 0x290) + (long)iVar8 * 0x150;
                  if (*(int *)(lVar18 + 0x11c) != -1) {
                    uVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,lVar18 + 0x11c);
                    (**(code **)(*plVar2 + 0x18))(plVar2,uVar9);
                    *(undefined4 *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0x11c) =
                         0xffffffff;
                  }
                }
                break;
              }
              pppppplVar14 = pppppplVar14 + 1;
            }
            pppppplVar14 = (long ******)*pppppplVar14;
          } while (pppppplVar14 != (long ******)0x0);
        }
      }
                    /* try { // try from 00cbdb48 to 00cbdb83 has its CatchHandler @ 00cbdc94 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cbdc68 to 00cbdc6b has its CatchHandler @ 00cbdc84 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar13 = *(code **)(*local_100 + 8);
LAB_00cbdbf8:
    (*pcVar13)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar13 = *(code **)(*local_100 + 10);
    goto LAB_00cbdbf8;
  }
  if (alStack_d0 == local_b0) {
    pcVar13 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00cbdc2c;
    pcVar13 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar13)();
LAB_00cbdc2c:
  FUN_0068cfac(&local_1b0,local_1a8);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cbdd4c  FUN_00cbdd4c  size=800

void FUN_00cbdd4c(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  
  iVar2 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0);
  lVar7 = *(long *)(param_1 + 0x290);
  lVar6 = (long)iVar2;
  plVar1 = (long *)(param_1 + 0x7c0);
  piVar5 = (int *)(lVar7 + (long)iVar2 * 0x150 + 0x80);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar4 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + -1;
  }
  piVar5 = (int *)(lVar7 + lVar6 * 0x150 + 0x84);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar4 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + -1;
  }
  piVar5 = (int *)(lVar7 + lVar6 * 0x150 + 0x88);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar4 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + -1;
  }
  piVar5 = (int *)(lVar7 + lVar6 * 0x150 + 0x8c);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar4 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + -1;
  }
  piVar5 = (int *)(lVar7 + lVar6 * 0x150 + 0x90);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar4 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + -1;
  }
  piVar5 = (int *)(lVar7 + lVar6 * 0x150 + 0x94);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar4 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + -1;
  }
  piVar5 = (int *)(lVar7 + lVar6 * 0x150 + 0x98);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar4 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + -1;
  }
  piVar5 = (int *)(lVar7 + lVar6 * 0x150 + 0x9c);
  if (*piVar5 != -1) {
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar5);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar3);
    *piVar5 = -1;
    lVar6 = *(long *)(param_1 + 0x290) + lVar6 * 0x150;
    *(int *)(lVar6 + 0xa0) = *(int *)(lVar6 + 0xa0) + -1;
  }
  return;
}


// ==== 00cbe06c  FUN_00cbe06c  size=1432

void FUN_00cbe06c(long param_1,int *param_2,uint param_3,uint param_4,long param_5)

{
  long *plVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  undefined8 local_78;
  undefined8 local_70;
  int local_68 [2];
  
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))();
  puVar4 = PTR_DAT_0199ab60;
  puVar14 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xa4);
  uVar9 = *puVar14;
  if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199ab58), iVar7 != 0)) {
    *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199ab58);
  }
  if (((*(uint *)puVar4 ^ *puVar14) & 0x7fffffff) != 0) {
    uVar9 = uVar9 & 0x1fffff;
    if (param_5 == 0) {
      do {
        local_78 = *(undefined8 *)param_2;
        FUN_00cbc3d8(param_1,&local_78,puVar14,param_3 & 1,0);
        uVar2 = *puVar14 & 0x1fffff;
        if ((*puVar14 & 0x1fffff) == uVar9) {
          puVar14 = (uint *)(*(long *)(param_1 + 0x648) + (ulong)uVar9 * 4);
          uVar2 = *puVar14 & 0x1fffff;
        }
        uVar9 = uVar2;
      } while (((*(uint *)puVar4 ^ *puVar14) & 0x7fffffff) != 0);
    }
    else {
      do {
        uVar6 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))((long *)(param_1 + 0x5f0),puVar14);
        puVar11 = *(undefined8 **)(param_1 + 0x660);
        if ((puVar11 != (undefined8 *)0x0) &&
           (lVar10 = (**(code **)*puVar11)(puVar11,uVar6), lVar10 != 0)) {
          FUN_00d1e408(lVar10,3);
          uVar12 = *(ulong *)(param_5 + 8);
          if (uVar12 < *(ulong *)(param_5 + 0x10)) {
                    /* try { // try from 00cbe164 to 00cbe16f has its CatchHandler @ 00cbe604 */
            FUN_0092d9b0(uVar12,lVar10);
            *(ulong *)(param_5 + 8) = uVar12 + 0x138;
          }
          else {
            FUN_0092d720(param_5,lVar10);
          }
        }
        local_78 = *(undefined8 *)param_2;
        FUN_00cbc3d8(param_1,&local_78,puVar14,param_3 & 1,0);
        uVar2 = *puVar14 & 0x1fffff;
        if ((*puVar14 & 0x1fffff) == uVar9) {
          puVar14 = (uint *)(*(long *)(param_1 + 0x648) + (ulong)uVar9 * 4);
          uVar2 = *puVar14 & 0x1fffff;
        }
        uVar9 = uVar2;
      } while (((*(uint *)puVar4 ^ *puVar14) & 0x7fffffff) != 0);
    }
  }
  FUN_00cbdd4c(param_1,param_2);
  if ((param_4 & 1) != 0) {
    iVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))((long *)(param_1 + 0x1e0),param_2);
    puVar4 = PTR_DAT_0199ada0;
    piVar13 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xac);
    if (((*PTR_DAT_0199ad98 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199ad98), iVar7 != 0)) {
      *(undefined4 *)puVar4 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199ad98);
    }
    puVar3 = PTR_DAT_0199aae0;
    iVar7 = *piVar13;
    if (iVar7 != *(int *)puVar4) {
      plVar1 = (long *)(param_1 + 0x3f0);
      do {
        local_68[0] = iVar7;
        iVar7 = (**(code **)(*(long *)(param_1 + 0x680) + 0x30))((long *)(param_1 + 0x680),local_68)
        ;
        lVar10 = *(long *)(param_1 + 0x6d8) + (long)iVar7 * 8;
        iVar7 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))((long *)(param_1 + 0x5f0),lVar10);
        piVar15 = (int *)(*(long *)(param_1 + 0x668) + (long)iVar7 * 0xb0 + 0x90);
        iVar7 = *piVar15;
        if (((*PTR_DAT_0199aaf8 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199aaf8), iVar8 != 0))
        {
          *(undefined4 *)puVar3 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199aaf8);
        }
        if (*piVar15 != *(int *)puVar3) {
          do {
            iVar8 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))(param_1 + 0x6f0,piVar15);
            local_70 = *(undefined8 *)(*(long *)(param_1 + 0x790) + (long)iVar8 * 0x40 + 0x34);
            uVar12 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(plVar1,&local_70);
            uVar9 = (uint)uVar12;
            if (((((int)uVar9 < 0) || (*(uint *)(param_1 + 0x42c) <= uVar9)) ||
                ((*(ulong *)(*(long *)(param_1 + 0x410) + (ulong)(uVar9 >> 6) * 8) >>
                  (uVar12 & 0x3f) & 1) == 0)) ||
               (*(int *)(*(long *)(param_1 + 0x430) + (long)(int)local_70 * 4) != local_70._4_4_)) {
              if ((int)local_70 != -1) goto LAB_00cbe52c;
            }
            else {
              iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_70);
              if ((*(int *)(*(long *)(param_1 + 0x460) + (long)iVar8 * 0x120 + 0x30) == *param_2) &&
                 (*(int *)(*(long *)(param_1 + 0x460) + (long)iVar8 * 0x120 + 0x34) == param_2[1]))
              {
LAB_00cbe52c:
                FUN_00cbb78c(param_1,lVar10,piVar15,0,1);
              }
            }
            iVar8 = *piVar15;
            if (*piVar15 == iVar7) {
              piVar15 = (int *)(*(long *)(param_1 + 0x730) + (long)iVar7 * 4);
              iVar8 = *piVar15;
            }
            iVar7 = iVar8;
          } while (*piVar15 != *(int *)puVar3);
        }
        piVar13 = (int *)(*(long *)(param_1 + 0x6c0) + (long)*piVar13 * 4);
        iVar7 = *piVar13;
      } while (iVar7 != *(int *)PTR_DAT_0199ada0);
    }
  }
  puVar4 = PTR_DAT_0199e9b0;
  puVar14 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xac);
  uVar9 = *puVar14;
  if (((*PTR_DAT_0199e9a8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199e9a8), iVar7 != 0)) {
    *(undefined4 *)puVar4 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199e9a8);
  }
  uVar2 = *puVar14;
  if (uVar2 != *(uint *)puVar4) {
    do {
      lVar10 = *(long *)(param_1 + 0x6c0);
      uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
      *puVar14 = *(uint *)(lVar10 + uVar12);
      *(undefined4 *)(lVar10 + uVar12) = 0xffffffff;
      *(undefined4 *)(*(long *)(param_1 + 0x6c0) + uVar12) = 0xffffffff;
      local_70 = CONCAT44(local_70._4_4_,uVar2);
      uVar6 = (**(code **)(*(long *)(param_1 + 0x680) + 0x30))(param_1 + 0x680,&local_70);
      (**(code **)(*(long *)(param_1 + 0x680) + 0x18))(param_1 + 0x680,uVar6);
      lVar10 = *(long *)(param_1 + 0x290) + (long)iVar5 * 0x150;
      *(int *)(lVar10 + 0xb0) = *(int *)(lVar10 + 0xb0) + -1;
      uVar2 = *puVar14;
      if (*puVar14 == uVar9) {
        puVar14 = (uint *)(*(long *)(param_1 + 0x6c0) + (long)(int)uVar9 * 4);
        uVar2 = *puVar14;
      }
      uVar9 = uVar2;
      uVar2 = *puVar14;
    } while (uVar2 != *(uint *)puVar4);
  }
  return;
}


// ==== 00cbe60c  FUN_00cbe60c  size=544

void FUN_00cbe60c(long param_1,undefined8 param_2)

{
  long *plVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  int *piVar7;
  
  plVar1 = (long *)(param_1 + 0x1e0);
  iVar3 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1);
  puVar2 = PTR_DAT_0199c100;
  lVar6 = *(long *)(param_1 + 0x290) + (long)iVar3 * 0x150;
  iVar3 = *(int *)(lVar6 + 0x110);
  piVar7 = (int *)(lVar6 + 0x110);
  if (((*PTR_DAT_0199c0f8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199c0f8), iVar4 != 0)) {
    *(undefined8 *)puVar2 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199c0f8);
  }
  while ((iVar4 = iVar3, *piVar7 != *(int *)puVar2 || (piVar7[1] != *(int *)(puVar2 + 4)))) {
    FUN_00cbd394(param_1,param_2,piVar7);
    iVar3 = *piVar7;
    if (*piVar7 == iVar4) {
      piVar7 = (int *)(*(long *)(param_1 + 0x448) + (long)iVar4 * 8);
      iVar3 = *piVar7;
    }
  }
  iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
  lVar6 = *(long *)(param_1 + 0x290) + (long)iVar3 * 0x150;
  if (*(int *)(lVar6 + 0x11c) != -1) {
    uVar5 = (**(code **)(*(long *)(param_1 + 0x478) + 0x30))(param_1 + 0x478,lVar6 + 0x11c);
    (**(code **)(*(long *)(param_1 + 0x478) + 0x18))(param_1 + 0x478,uVar5);
    *(undefined4 *)(*(long *)(param_1 + 0x290) + (long)iVar3 * 0x150 + 0x11c) = 0xffffffff;
  }
  FUN_00cbcf74(param_1,param_2);
  FUN_00cbd0e4(param_1,param_2);
  iVar3 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1,param_2);
  lVar6 = *(long *)(param_1 + 0x290);
  plVar1 = (long *)(param_1 + 0x968);
  piVar7 = (int *)(lVar6 + (long)iVar3 * 0x150 + 0xd0);
  if (*piVar7 != -1) {
    uVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar7);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar5);
    *piVar7 = -1;
  }
  piVar7 = (int *)(lVar6 + (long)iVar3 * 0x150 + 0xd4);
  if (*piVar7 != -1) {
    uVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar7);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar5);
    *piVar7 = -1;
  }
  return;
}


// ==== 00cbe82c  FUN_00cbe82c  size=380

void FUN_00cbe82c(long param_1,int *param_2,uint param_3,uint param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar1 = (long *)(param_1 + 0x1e0);
  uVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1);
  uVar4 = (uint)uVar7;
  if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_1 + 0x21c))) &&
      ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0
      )) && (*(int *)(*(long *)(param_1 + 0x220) + (long)*param_2 * 4) == param_2[1])) {
    FUN_00cbe06c(param_1,param_2,param_3 & 1,param_4 & 1,0);
    FUN_00cbe60c(param_1,param_2);
    iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,param_2);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150);
    uStack_58 = puVar2[1];
    local_60 = *puVar2;
    uVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1,param_2);
    uVar4 = (uint)uVar7;
    if (((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_1 + 0x21c))) &&
       (((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) !=
         0 && (*(int *)(*(long *)(param_1 + 0x220) + (long)*param_2 * 4) == param_2[1])))) {
      uVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
      (**(code **)(*plVar1 + 0x18))(plVar1,uVar6);
    }
    FUN_007da20c(param_1 + 0xa40,&local_60);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cbe9a8  FUN_00cbe9a8  size=1136

void FUN_00cbe9a8(long param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,
                 undefined8 param_6)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  int *__ptr;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  ulong uVar17;
  int local_88;
  int iStack_84;
  int *local_80;
  int *piStack_78;
  int *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar1 = (long *)(param_1 + 0x2b0);
  iVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1);
  puVar5 = PTR_DAT_0199b2f0;
  piVar16 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0 + 0x9c);
  iVar7 = *piVar16;
  if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199b2e8), iVar10 != 0)) {
    *(undefined8 *)puVar5 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199b2e8);
  }
  while ((iVar10 = iVar7, *piVar16 != *(int *)puVar5 || (piVar16[1] != *(int *)(puVar5 + 4)))) {
    FUN_00cbe06c(param_1,piVar16,param_4 & 1,param_5 & 1,param_6);
    FUN_00cbe60c(param_1,piVar16);
    iVar7 = *piVar16;
    if (*piVar16 == iVar10) {
      piVar16 = (int *)(*(long *)(param_1 + 0x238) + (long)iVar10 * 8);
      iVar7 = *piVar16;
    }
  }
  local_80 = (int *)0x0;
  piStack_78 = (int *)0x0;
  local_70 = (int *)0x0;
                    /* try { // try from 00cbeaac to 00cbeab7 has its CatchHandler @ 00cbee1c */
  iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
  puVar4 = PTR_DAT_0199a7d8;
  piVar16 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199a7f0), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  while( true ) {
    piVar15 = piStack_78;
    piVar6 = local_80;
    iVar7 = *piVar16;
    iVar10 = piVar16[1];
    if ((iVar7 == *(int *)puVar4) && (iVar10 == *(int *)(puVar4 + 4))) break;
    if (piStack_78 == local_70) {
      uVar17 = (long)piStack_78 - (long)local_80 >> 3;
      uVar12 = uVar17 + 1;
      if (uVar12 >> 0x3d != 0) {
                    /* try { // try from 00cbed88 to 00cbed9b has its CatchHandler @ 00cbee24 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_80);
      }
      uVar13 = (long)piStack_78 - (long)local_80 >> 2;
      if (uVar12 <= uVar13) {
        uVar12 = uVar13;
      }
      if (0xffffffffffffffe < uVar17) {
        uVar12 = 0x1fffffffffffffff;
      }
      if (uVar12 == 0) {
        lVar11 = 0;
      }
      else {
        if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00cbeb70 to 00cbeb73 has its CatchHandler @ 00cbee20 */
        lVar11 = FUN_0068b3fc(uVar12 << 3);
      }
      piStack_78 = (int *)(lVar11 + uVar17 * 8);
      *piStack_78 = iVar7;
      piStack_78[1] = iVar10;
      piVar14 = piStack_78;
      __ptr = piVar15;
      while (piVar15 != piVar6) {
        piVar15 = piVar15 + -2;
        piVar14 = piVar14 + -2;
        *(undefined8 *)piVar14 = *(undefined8 *)piVar15;
        piVar15[0] = -1;
        piVar15[1] = -1;
        __ptr = local_80;
      }
      local_70 = (int *)(lVar11 + uVar12 * 8);
      piStack_78 = piStack_78 + 2;
      local_80 = piVar14;
      if (__ptr != (int *)0x0) {
        free(__ptr);
      }
    }
    else {
      *piStack_78 = iVar7;
      piStack_78[1] = iVar10;
      piStack_78 = piStack_78 + 2;
    }
    piVar16 = (int *)(*(long *)(param_1 + 0x238) + (long)*piVar16 * 8);
  }
  lVar11 = (long)piStack_78 - (long)local_80;
  if ((lVar11 != -8) && ((local_80 != (int *)0x0 || (lVar11 == 0)))) {
                    /* try { // try from 00cbebec to 00cbebfb has its CatchHandler @ 00cbee18 */
    FUN_00cbd4a4(param_1,lVar11 >> 3,local_80,param_3 & 1);
    if (local_80 != (int *)0x0) {
      free(local_80);
    }
    iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
    piVar16 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0 + 0x9c);
    iVar7 = *piVar16;
    if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199b2e8), iVar10 != 0)) {
      *(undefined8 *)puVar5 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199b2e8);
    }
    plVar1 = (long *)(param_1 + 0x1e0);
    while ((iVar10 = iVar7, *piVar16 != *(int *)puVar5 || (piVar16[1] != *(int *)(puVar5 + 4)))) {
      FUN_00cb9214(&local_88,param_1,piVar16,param_2);
      iVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1,&local_88);
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150);
      piStack_78 = (int *)puVar2[1];
      local_80 = (int *)*puVar2;
      uVar12 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1,&local_88);
      uVar8 = (uint)uVar12;
      if ((-1 < (int)uVar8) &&
         (((uVar8 < *(uint *)(param_1 + 0x21c) &&
           ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1
            ) != 0)) && (*(int *)(*(long *)(param_1 + 0x220) + (long)local_88 * 4) == iStack_84))))
      {
        uVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_88);
        (**(code **)(*plVar1 + 0x18))(plVar1,uVar9);
      }
      FUN_007da20c(param_1 + 0xa40,&local_80);
      iVar7 = *piVar16;
      if (*piVar16 == iVar10) {
        piVar16 = (int *)(*(long *)(param_1 + 0x238) + (long)iVar10 * 8);
        iVar7 = *piVar16;
      }
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00cbee40  FUN_00cbee40  size=124

void FUN_00cbee40(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  byte local_38 [16];
  void *local_28;
  
  iVar2 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(param_2 + 0x1e0);
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar2 * 0x150);
  uStack_48 = puVar1[1];
  local_50 = *puVar1;
  FUN_0071614c(local_38,&local_50);
                    /* try { // try from 00cbee84 to 00cbee9b has its CatchHandler @ 00cbeebc */
  FUN_01911fec(param_1,local_38,0,8,local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 00cbeed8  FUN_00cbeed8  size=112

void FUN_00cbeed8(undefined8 param_1,long param_2)

{
  int iVar1;
  byte local_38 [16];
  void *local_28;
  
  iVar1 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(param_2 + 0x2b0);
  FUN_0071614c(local_38,*(long *)(param_2 + 0x360) + (long)iVar1 * 0xc0);
                    /* try { // try from 00cbef10 to 00cbef27 has its CatchHandler @ 00cbef48 */
  FUN_01911fec(param_1,local_38,0,8,local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 00cbef64  FUN_00cbef64  size=356

void FUN_00cbef64(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  uint local_58 [2];
  
  iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  puVar1 = PTR_DAT_0199e9f0;
  puVar7 = (uint *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x40);
  uVar8 = *puVar7;
  if (((*PTR_DAT_0199e9e8 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199e9e8), iVar3 != 0)) {
    *(undefined4 *)puVar1 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199e9e8);
  }
  local_58[0] = *puVar7;
  if (local_58[0] != *(uint *)puVar1) {
    do {
      lVar5 = *(long *)(param_1 + 0x3c0);
      uVar6 = -(ulong)(local_58[0] >> 0x1f) & 0xfffffffc00000000 | (ulong)local_58[0] << 2;
      *puVar7 = *(uint *)(lVar5 + uVar6);
      *(undefined4 *)(lVar5 + uVar6) = 0xffffffff;
      *(undefined4 *)(*(long *)(param_1 + 0x3c0) + uVar6) = 0xffffffff;
      uVar4 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(param_1 + 0x380,local_58);
      (**(code **)(*(long *)(param_1 + 0x380) + 0x18))(param_1 + 0x380,uVar4);
      iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_2);
      lVar5 = *(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0;
      *(int *)(lVar5 + 0x44) = *(int *)(lVar5 + 0x44) + -1;
      uVar2 = *puVar7;
      if (*puVar7 == uVar8) {
        puVar7 = (uint *)(*(long *)(param_1 + 0x3c0) + (long)(int)uVar8 * 4);
        uVar2 = *puVar7;
      }
      uVar8 = uVar2;
      local_58[0] = *puVar7;
    } while (local_58[0] != *(uint *)puVar1);
  }
  return;
}


// ==== 00cbf0c8  FUN_00cbf0c8  size=524

void FUN_00cbf0c8(int *param_1,long param_2,uint param_3,uint param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_1);
  puVar4 = PTR_DAT_0199b2f0;
  piVar10 = (int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x9c);
  iVar5 = *piVar10;
  if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199b2e8), iVar8 != 0)) {
    *(undefined8 *)puVar4 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199b2e8);
  }
  while ((iVar8 = iVar5, *piVar10 != *(int *)puVar4 || (piVar10[1] != *(int *)(puVar4 + 4)))) {
    FUN_00cb9214(&local_70,param_2,piVar10,param_1);
    FUN_00cbe82c(param_2,&local_70,param_3 & 1,param_4 & 1);
    iVar5 = *piVar10;
    if (*piVar10 == iVar8) {
      piVar10 = (int *)(*(long *)(param_2 + 0x238) + (long)iVar8 * 8);
      iVar5 = *piVar10;
    }
  }
  FUN_00cbef64(param_2,param_1);
  plVar1 = (long *)(param_2 + 0x2b0);
  iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_1);
  puVar2 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0);
  uStack_68 = puVar2[1];
  local_70 = *puVar2;
  uVar9 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_1);
  uVar6 = (uint)uVar9;
  if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_2 + 0x2ec))) &&
      ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1) != 0
      )) && (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*param_1 * 4) == param_1[1])) {
    uVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar7);
  }
  FUN_007da20c(param_2 + 0xa28,&local_70);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cbf2d4  FUN_00cbf2d4  size=940

void FUN_00cbf2d4(long param_1,int *param_2,uint param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  int *piVar17;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_00cbe9a8(param_1,param_2,param_3 & 1,1,param_3 & 1,param_4);
  plVar1 = (long *)(param_1 + 0x2b0);
  iVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,param_2);
  puVar5 = PTR_DAT_0199b510;
  piVar17 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0 + 0x40);
  if (((*PTR_DAT_0199b518 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199b518), iVar7 != 0)) {
    *(undefined4 *)puVar5 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199b518);
  }
  puVar6 = PTR_DAT_0199e9f0;
  if (*piVar17 != *(int *)puVar5) {
    plVar2 = (long *)(param_1 + 0x380);
    iVar7 = *piVar17;
    do {
      local_88[0] = iVar7;
      iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,local_88);
      if (*(int *)(*(long *)(param_1 + 0x3d8) + (long)iVar7 * 0x40 + 0x30) != -1) {
        iVar10 = (**(code **)(*plVar1 + 0x30))(plVar1);
        piVar16 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x40);
        iVar10 = *piVar16;
        if (((*PTR_DAT_0199e9e8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199e9e8), iVar11 != 0)
           ) {
          *(undefined4 *)puVar6 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199e9e8);
        }
        if (*piVar16 != *(int *)puVar6) {
          do {
            iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,piVar16);
            lVar13 = *(long *)(param_1 + 0x3d8);
            lVar14 = lVar13 + (long)iVar11 * 0x40;
            if ((*(int *)(lVar14 + 0x30) == *param_2) && (*(int *)(lVar14 + 0x34) == param_2[1])) {
              if ((param_3 & 1) == 0) {
                iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,piVar16);
                *(undefined8 *)(*(long *)(param_1 + 0x3d8) + (long)iVar7 * 0x40 + 0x30) =
                     0xffffffffffffffff;
              }
              else {
                iVar10 = *piVar16;
                lVar14 = *(long *)(param_1 + 0x3c0);
                lVar15 = (long)iVar10 * 4;
                *piVar16 = *(int *)(lVar14 + lVar15);
                *(undefined4 *)(lVar14 + lVar15) = 0xffffffff;
                *(undefined4 *)(*(long *)(param_1 + 0x3c0) + lVar15) = 0xffffffff;
                local_80 = CONCAT44(local_80._4_4_,iVar10);
                uVar9 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(plVar2,&local_80);
                (**(code **)(*(long *)(param_1 + 0x380) + 0x18))(plVar2,uVar9);
                iVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))
                                  (plVar1,lVar13 + (long)iVar7 * 0x40 + 0x30);
                lVar14 = *(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0;
                *(int *)(lVar14 + 0x44) = *(int *)(lVar14 + 0x44) + -1;
              }
              break;
            }
            iVar11 = *piVar16;
            if (*piVar16 == iVar10) {
              piVar16 = (int *)(*(long *)(param_1 + 0x3c0) + (long)iVar10 * 4);
              iVar11 = *piVar16;
            }
            iVar10 = iVar11;
          } while (*piVar16 != *(int *)puVar6);
        }
      }
      piVar17 = (int *)(*(long *)(param_1 + 0x3c0) + (long)*piVar17 * 4);
      iVar7 = *piVar17;
    } while (*piVar17 != *(int *)puVar5);
  }
  FUN_00cbef64(param_1,param_2);
  plVar2 = (long *)(param_1 + 0x2b0);
  iVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,param_2);
  puVar3 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0);
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  uVar12 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar2,param_2);
  uVar8 = (uint)uVar12;
  if ((((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x2ec))) &&
      ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1) !=
       0)) && (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*param_2 * 4) == param_2[1])) {
    uVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,param_2);
    (**(code **)(*plVar2 + 0x18))(plVar2,uVar9);
  }
  FUN_007da20c(param_1 + 0xa28,&local_80);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cbf680  FUN_00cbf680  size=220

void FUN_00cbf680(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar2 = (**(code **)(*(long *)(param_2 + 0xc0) + 0x38))((long *)(param_2 + 0xc0));
  if (*(long *)(param_2 + 0x180) != *(long *)(param_2 + 0x188)) {
    uVar5 = *(ulong *)(param_2 + 0x1c8);
    uVar3 = (ulong)iVar2;
    if (uVar5 != 0) {
      uVar5 = *(ulong *)(*(long *)(param_2 + 0x1b0) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
              (uVar3 & 0x3f) & 1;
    }
    puVar1 = (undefined4 *)(*(long *)(param_2 + 0x180) + uVar5 * 8);
    iVar2 = puVar1[1];
    *(undefined4 *)param_1 = *puVar1;
    *(int *)((long)param_1 + 4) = iVar2;
    __memcpy_chk(param_1 + 1,*(long *)(param_2 + 0x130) + *(long *)(param_2 + 0x1d0) * uVar3,
                 (long)iVar2,0x68);
    return;
  }
  *param_1 = *(undefined8 *)(*(long *)(param_2 + 0x168) + (long)iVar2 * 8);
  puVar4 = (undefined8 *)(*(long *)(param_2 + 0x130) + (long)iVar2 * 0x68);
  uVar8 = puVar4[3];
  uVar7 = puVar4[2];
  uVar6 = puVar4[4];
  uVar10 = puVar4[1];
  uVar9 = *puVar4;
  param_1[6] = puVar4[5];
  param_1[5] = uVar6;
  param_1[4] = uVar8;
  param_1[3] = uVar7;
  param_1[2] = uVar10;
  param_1[1] = uVar9;
  uVar9 = puVar4[9];
  uVar8 = puVar4[8];
  uVar7 = puVar4[0xb];
  uVar6 = puVar4[10];
  uVar11 = puVar4[7];
  uVar10 = puVar4[6];
  param_1[0xd] = puVar4[0xc];
  param_1[0xc] = uVar7;
  param_1[0xb] = uVar6;
  param_1[10] = uVar9;
  param_1[9] = uVar8;
  param_1[8] = uVar11;
  param_1[7] = uVar10;
  return;
}


// ==== 00cbf75c  FUN_00cbf75c  size=160

bool FUN_00cbf75c(long param_1,int *param_2)

{
  int iVar1;
  undefined8 local_18;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0);
  local_18 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar1 * 0x150 + 0x70);
  iVar1 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_18);
  if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar1 * 0xc0 + 0xa8) == *param_2) {
    return *(int *)(*(long *)(param_1 + 0x360) + (long)iVar1 * 0xc0 + 0xac) == param_2[1];
  }
  return false;
}


// ==== 00cbf7fc  FUN_00cbf7fc  size=1072

int FUN_00cbf7fc(long param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  uint *puVar2;
  int *piVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  undefined8 *puVar21;
  int *piVar23;
  uint local_a8 [2];
  int local_a0;
  int iStack_9c;
  undefined8 local_98;
  void *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  long local_70;
  long local_68;
  undefined8 *puVar22;
  
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_68 = 0;
  local_70 = 0;
  puStack_88 = (undefined8 *)0x0;
  local_90 = (void *)0x0;
                    /* try { // try from 00cbf830 to 00cbf837 has its CatchHandler @ 00cbfc2c */
  FUN_00a691ec(&local_90);
  iVar20 = 0;
  *(undefined8 *)
   (*(long *)((long)puStack_88 + ((ulong)(local_70 + local_68) >> 6 & 0x3fffffffffffff8)) +
   (local_70 + local_68 & 0x1ffU) * 8) = *param_2;
  puVar12 = PTR_DAT_0199aaf0;
  puVar11 = PTR_DAT_0199aae8;
  puVar10 = PTR_DAT_0199a7e8;
  puVar9 = PTR_DAT_0199a7d8;
  bVar13 = local_68 != -1;
  local_68 = local_68 + 1;
  if (bVar13) {
    plVar1 = (long *)(param_1 + 0x2b0);
    do {
      lVar19 = local_68 + -1;
      lVar17 = local_68 + local_70;
      lVar4 = 0;
      if ((long)local_80 - (long)puStack_88 != 0) {
        lVar4 = ((long)local_80 - (long)puStack_88) * 0x40 + -1;
      }
      local_98 = *(undefined8 *)
                  (*(long *)((long)puStack_88 +
                            ((ulong)(local_70 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                  (local_70 + lVar19 & 0x1ffU) * 8);
      local_68 = lVar19;
      if (0x3ff < (lVar4 - lVar17) + 1U) {
        free((void *)local_80[-1]);
        local_80 = local_80 + -1;
      }
                    /* try { // try from 00cbf96c to 00cbf977 has its CatchHandler @ 00cbfc38 */
      iVar14 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_98);
      if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar14 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 00cbf998 to 00cbf9a3 has its CatchHandler @ 00cbfc34 */
        iVar14 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_98);
        lVar17 = *(long *)(param_1 + 0x360);
        if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar15 = FUN_0192134c(PTR_DAT_0199a7f0), iVar15 != 0)
           ) {
          *(undefined8 *)puVar9 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7f0);
        }
        piVar23 = (int *)(lVar17 + (long)iVar14 * 0xc0 + 0x9c);
        while( true ) {
          if ((*piVar23 == *(int *)puVar9) && (piVar23[1] == *(int *)(puVar9 + 4))) break;
                    /* try { // try from 00cbfa00 to 00cbfa0b has its CatchHandler @ 00cbfc40 */
          local_a0 = *piVar23;
          iStack_9c = piVar23[1];
          iVar14 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))
                             ((long *)(param_1 + 0x1e0),&local_a0);
          lVar17 = *(long *)(param_1 + 0x290);
          if (((*puVar11 & 1) == 0) && (iVar15 = FUN_0192134c(puVar11), iVar15 != 0)) {
            *(uint *)puVar12 = *(uint *)puVar12 | 0x7fffffff;
            FUN_01921464(puVar11);
          }
          puVar2 = (uint *)(lVar17 + (long)iVar14 * 0x150 + 0xa4);
          uVar6 = *puVar2;
          uVar5 = *(uint *)puVar12 ^ uVar6;
          while ((uVar5 & 0x7fffffff) != 0) {
            local_a8[0] = uVar6 & 0x7fffffff;
            plVar16 = *(long **)(param_3 + 0x20);
            if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cbfc28 to 00cbfc2b has its CatchHandler @ 00cbfc48 */
              FUN_0069f780();
            }
                    /* try { // try from 00cbfa54 to 00cbfa5b has its CatchHandler @ 00cbfc44 */
            (**(code **)(*plVar16 + 0x30))(plVar16,local_a8);
            iVar20 = iVar20 + 1;
            puVar2 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar2 & 0x1fffff) * 4);
            uVar6 = *puVar2;
            uVar5 = *(uint *)puVar12 ^ uVar6;
          }
          piVar23 = (int *)(*(long *)(param_1 + 0x238) + (long)*piVar23 * 8);
        }
      }
      else {
                    /* try { // try from 00cbfaac to 00cbfab7 has its CatchHandler @ 00cbfc30 */
        iVar14 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_98);
        lVar17 = *(long *)(param_1 + 0x360);
        if (((*PTR_DAT_0199a7e0 & 1) == 0) && (iVar15 = FUN_0192134c(PTR_DAT_0199a7e0), iVar15 != 0)
           ) {
          *(undefined8 *)puVar10 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7e0);
        }
        piVar23 = (int *)(lVar17 + (long)iVar14 * 0xc0 + 0x94);
        while( true ) {
          iVar14 = *piVar23;
          iVar15 = piVar23[1];
          if ((iVar14 == *(int *)puVar10) && (iVar15 == *(int *)(puVar10 + 4))) break;
          uVar7 = 0;
          if ((long)local_80 - (long)puStack_88 != 0) {
            uVar7 = ((long)local_80 - (long)puStack_88) * 0x40 - 1;
          }
          uVar18 = local_68 + local_70;
          if (uVar7 == uVar18) {
                    /* try { // try from 00cbfb5c to 00cbfb63 has its CatchHandler @ 00cbfc3c */
            FUN_00a691ec(&local_90);
            uVar18 = local_70 + local_68;
          }
          piVar3 = (int *)(*(long *)((long)puStack_88 + (uVar18 >> 6 & 0x3fffffffffffff8)) +
                          (uVar18 & 0x1ff) * 8);
          *piVar3 = iVar14;
          piVar3[1] = iVar15;
          local_68 = local_68 + 1;
          piVar23 = (int *)(*(long *)(param_1 + 0x308) + (long)*piVar23 * 8);
        }
      }
    } while (local_68 != 0);
  }
  local_68 = 0;
  lVar17 = (long)local_80 - (long)puStack_88;
  puVar8 = local_80;
  while (uVar7 = lVar17 >> 3, local_80 = puVar8, 2 < uVar7) {
    free((void *)*puStack_88);
    puStack_88 = puStack_88 + 1;
    puVar8 = local_80;
    lVar17 = (long)local_80 - (long)puStack_88;
  }
  if (uVar7 == 1) {
    local_70 = 0x100;
  }
  else if (uVar7 == 2) {
    local_70 = 0x200;
  }
  puVar21 = puStack_88;
  if (puStack_88 != puVar8) {
    do {
      puVar22 = puVar21 + 1;
      free((void *)*puVar21);
      puVar21 = puVar22;
    } while (puVar8 != puVar22);
    if ((long)local_80 - (long)puStack_88 != 0) {
      local_80 = local_80 + (((long)local_80 - (long)puStack_88) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_90 != (void *)0x0) {
    free(local_90);
  }
  return iVar20;
}


// ==== 00cbfcf4  FUN_00cbfcf4  size=340

int FUN_00cbfcf4(long param_1,int *param_2,long param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  int *piVar7;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  
  uVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0);
  uVar2 = (uint)uVar5;
  if (((-1 < (int)uVar2) && (uVar2 < *(uint *)(param_1 + 0x2ec))) &&
     ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar2 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0)
     ) {
    local_38 = *param_2;
    iStack_34 = *(int *)(*(long *)(param_1 + 0x2f0) + (long)local_38 * 4);
    if (iStack_34 == param_2[1]) {
      plVar6 = *(long **)(param_3 + 0x20);
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x30))(plVar6,&local_38);
        iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0,param_2);
        puVar1 = PTR_DAT_0199a7e8;
        piVar7 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x94);
        if (((*PTR_DAT_0199a7e0 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a7e0), iVar3 != 0))
        {
          *(undefined8 *)puVar1 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7e0);
        }
        iVar3 = 1;
        while( true ) {
          local_40 = *piVar7;
          iStack_3c = piVar7[1];
          if ((local_40 == *(int *)puVar1) && (iStack_3c == *(int *)(puVar1 + 4))) break;
          iVar4 = FUN_00cbfcf4(param_1,&local_40,param_3);
          iVar3 = iVar4 + iVar3;
          piVar7 = (int *)(*(long *)(param_1 + 0x308) + (long)*piVar7 * 8);
        }
        return iVar3;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
  }
  return 0;
}


// ==== 00cbfe48  FUN_00cbfe48  size=36

void FUN_00cbfe48(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  undefined8 local_8;
  
  param_5[1] = *param_5;
  local_8 = *param_2;
  FUN_00cb6d8c(param_1,&local_8);
  return;
}


// ==== 00cbfe6c  FUN_00cbfe6c  size=332

int FUN_00cbfe6c(long param_1,undefined8 param_2)

{
  long *plVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_38;
  int iStack_34;
  undefined8 local_28;
  
  plVar1 = (long *)(param_1 + 0x2b0);
  iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1);
  if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x90) == 1) {
    iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,param_2);
    local_28 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0xa8);
    iVar3 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,&local_28);
    iVar3 = *(int *)(*(long *)(param_1 + 0x290) + (long)iVar3 * 0x150 + 0xa8);
  }
  else {
    iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
    puVar2 = PTR_DAT_0199afb8;
    piVar5 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x94);
    if (((*PTR_DAT_0199afb0 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199afb0), iVar3 != 0)) {
      *(undefined8 *)puVar2 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199afb0);
    }
    iVar3 = 0;
    while( true ) {
      local_38 = *piVar5;
      iStack_34 = piVar5[1];
      if ((local_38 == *(int *)puVar2) && (iStack_34 == *(int *)(puVar2 + 4))) break;
      iVar4 = FUN_00cbfe6c(param_1,&local_38);
      iVar3 = iVar4 + iVar3;
      piVar5 = (int *)(*(long *)(param_1 + 0x308) + (long)*piVar5 * 8);
    }
  }
  return iVar3;
}


// ==== 00cbffb8  FUN_00cbffb8  size=1240

void FUN_00cbffb8(long param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *__ptr;
  undefined *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  uint *puVar15;
  void *pvVar16;
  uint *puVar17;
  undefined8 *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  ulong uVar22;
  ulong uVar23;
  void *local_c8;
  void *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a4;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 **local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_90 = (undefined8 *)&local_a4;
  param_3[1] = *param_3;
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  uStack_b8 = 0;
  local_b0 = *param_2;
  local_a0 = (undefined8 *)(PTR_DAT_0199e988 + 0x10);
  local_a4 = 1;
                    /* try { // try from 00cc002c to 00cc003f has its CatchHandler @ 00cc0490 */
  local_98 = (undefined8 *)param_1;
  local_80 = &local_a0;
  FUN_00cb6d8c(param_1,&local_b0,&local_a0,1,&local_c8);
  if (&local_a0 == local_80) {
    pcVar10 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined8 **)0x0) goto LAB_00cc0068;
    pcVar10 = (code *)(*local_80)[5];
  }
  (*pcVar10)();
LAB_00cc0068:
  pvVar6 = local_c0;
  pvVar16 = local_c8;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  lVar11 = (long)local_c0 - (long)local_c8;
  if (lVar11 != 0) {
    if (lVar11 < 0) {
                    /* try { // try from 00cc0474 to 00cc048b has its CatchHandler @ 00cc04c4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00cc0080 to 00cc0087 has its CatchHandler @ 00cc04c4 */
    local_98 = (undefined8 *)FUN_0068b3fc(lVar11);
    local_90 = local_98 + (lVar11 >> 3);
  }
  local_a0 = local_98;
  if (pvVar16 == pvVar6) {
    uVar22 = 0;
  }
  else {
    uVar22 = 0;
    do {
                    /* try { // try from 00cc00bc to 00cc00c7 has its CatchHandler @ 00cc04d4 */
      iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))((long *)(param_1 + 0x2b0),pvVar16);
      puVar18 = local_98;
      puVar7 = local_a0;
      lVar11 = *(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0;
      puVar14 = (undefined8 *)(lVar11 + 0xa8);
      uVar2 = *(undefined4 *)puVar14;
      uVar3 = *(undefined4 *)(lVar11 + 0xac);
      local_b0 = *puVar14;
      if (local_98 == local_90) {
        uVar13 = (long)local_98 - (long)local_a0 >> 3;
        uVar23 = uVar13 + 1;
        if (uVar23 >> 0x3d != 0) {
                    /* try { // try from 00cc0460 to 00cc0473 has its CatchHandler @ 00cc04cc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_a0);
        }
        uVar12 = (long)local_98 - (long)local_a0 >> 2;
        if (uVar23 <= uVar12) {
          uVar23 = uVar12;
        }
        if (0xffffffffffffffe < uVar13) {
          uVar23 = 0x1fffffffffffffff;
        }
        if (uVar23 == 0) {
          lVar11 = 0;
        }
        else {
          if (uVar23 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00cc0144 to 00cc0147 has its CatchHandler @ 00cc04c8 */
          lVar11 = FUN_0068b3fc(uVar23 << 3);
        }
        local_98 = (undefined8 *)(lVar11 + uVar13 * 8);
        *(undefined4 *)local_98 = uVar2;
        *(undefined4 *)((long)local_98 + 4) = uVar3;
        puVar14 = local_98;
        __ptr = puVar18;
        while (puVar18 != puVar7) {
          puVar18 = puVar18 + -1;
          puVar14 = puVar14 + -1;
          *puVar14 = *puVar18;
          *puVar18 = 0xffffffffffffffff;
          __ptr = local_a0;
        }
        local_90 = (undefined8 *)(lVar11 + uVar23 * 8);
        local_98 = local_98 + 1;
        local_a0 = puVar14;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
      else {
        *(undefined4 *)local_98 = uVar2;
        *(undefined4 *)((long)local_98 + 4) = uVar3;
        local_98 = local_98 + 1;
      }
                    /* try { // try from 00cc01b0 to 00cc01bb has its CatchHandler @ 00cc04d8 */
      iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))((long *)(param_1 + 0x1e0),&local_b0);
      pvVar16 = (void *)((long)pvVar16 + 8);
      uVar22 = uVar22 + (long)*(int *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0xa8);
    } while (pvVar16 != pvVar6);
  }
  puVar17 = (uint *)*param_3;
  if ((ulong)(param_3[2] - (long)puVar17 >> 2) < uVar22) {
    if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar19 = (uint *)param_3[1];
                    /* try { // try from 00cc0208 to 00cc020b has its CatchHandler @ 00cc04c4 */
    lVar11 = FUN_0068b3fc(uVar22 << 2);
    puVar20 = (uint *)(lVar11 + ((long)puVar19 - (long)puVar17));
    puVar21 = puVar20;
    if ((long)puVar19 - (long)puVar17 != 0) {
      do {
        puVar19 = puVar19 + -1;
        puVar21 = puVar21 + -1;
        *puVar21 = *puVar21 & 0x80000000 | *puVar19 & 0x7fffffff;
        *puVar19 = *puVar19 | 0x7fffffff;
      } while (puVar17 != puVar19);
      puVar17 = (uint *)*param_3;
    }
    *param_3 = (long)puVar21;
    param_3[1] = (long)puVar20;
    param_3[2] = lVar11 + uVar22 * 4;
    if (puVar17 != (uint *)0x0) {
      free(puVar17);
    }
  }
  puVar14 = local_98;
  puVar5 = PTR_DAT_0199aaf0;
  if (local_a0 != local_98) {
    puVar18 = local_a0;
    do {
                    /* try { // try from 00cc029c to 00cc02a7 has its CatchHandler @ 00cc04d0 */
      iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))((long *)(param_1 + 0x1e0),puVar18);
      lVar11 = *(long *)(param_1 + 0x290);
      if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199aae8), iVar9 != 0)) {
        *(uint *)puVar5 = *(uint *)puVar5 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199aae8);
      }
      for (puVar17 = (uint *)(lVar11 + (long)iVar8 * 0x150 + 0xa4);
          ((*(uint *)puVar5 ^ *puVar17) & 0x7fffffff) != 0;
          puVar17 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar17 & 0x1fffff) * 4)) {
        puVar20 = (uint *)param_3[1];
        uVar1 = *puVar17 & 0x7fffffff;
        if (puVar20 == (uint *)param_3[2]) {
          puVar21 = (uint *)*param_3;
          uVar23 = (long)puVar20 - (long)puVar21 >> 2;
          uVar22 = uVar23 + 1;
          if (uVar22 >> 0x3e != 0) {
                    /* try { // try from 00cc044c to 00cc045f has its CatchHandler @ 00cc04e0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_3);
          }
          uVar13 = (long)puVar20 - (long)puVar21 >> 1;
          if (uVar22 <= uVar13) {
            uVar22 = uVar13;
          }
          if (0x1ffffffffffffffe < uVar23) {
            uVar22 = 0x3fffffffffffffff;
          }
          if (uVar22 == 0) {
            lVar11 = 0;
          }
          else {
            if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00cc0358 to 00cc035b has its CatchHandler @ 00cc04dc */
            lVar11 = FUN_0068b3fc(uVar22 << 2);
          }
          puVar19 = (uint *)(lVar11 + uVar23 * 4);
          puVar15 = puVar19 + 1;
          *puVar19 = *puVar19 & 0x80000000 | uVar1;
          if (puVar20 != puVar21) {
            do {
              puVar20 = puVar20 + -1;
              puVar19 = puVar19 + -1;
              *puVar19 = *puVar19 & 0x80000000 | *puVar20 & 0x7fffffff;
              *puVar20 = *puVar20 | 0x7fffffff;
            } while (puVar21 != puVar20);
            puVar20 = (uint *)*param_3;
          }
          *param_3 = (long)puVar19;
          param_3[1] = (long)puVar15;
          param_3[2] = lVar11 + uVar22 * 4;
          if (puVar20 != (uint *)0x0) {
            free(puVar20);
          }
        }
        else {
          *puVar20 = *puVar20 & 0x80000000 | uVar1;
          param_3[1] = (long)(puVar20 + 1);
        }
      }
      puVar18 = puVar18 + 1;
    } while (puVar18 != puVar14);
  }
  if (local_a0 != (undefined8 *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc050c  FUN_00cc050c  size=1184

void FUN_00cc050c(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  double local_1a0;
  double dStack_198;
  undefined8 local_188;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  undefined *local_90 [4];
  undefined **local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
  plVar5 = *(long **)(param_2 + 0x280);
  uVar9 = *(undefined8 *)(param_2 + 0x250);
  if (plVar5 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x260) == plVar5) {
    local_110[0] = &local_130;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar5 + 0x10))(plVar5);
  }
  FUN_00a69124(local_e0,uVar3,uVar9,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar6 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00cc05d4:
    (*pcVar6)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar6 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00cc05d4;
  }
  local_130 = local_e0._0_4_;
  uStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00cc0610 to 00cc063b has its CatchHandler @ 00cc09b0 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar3 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (undefined **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,local_90);
  }
  else {
                    /* try { // try from 00cc0664 to 00cc068f has its CatchHandler @ 00cc09ac */
    local_70 = (undefined **)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_00a69124(local_180,uVar3,local_d0,local_90);
  if (local_90 == local_70) {
    pcVar6 = *(code **)(*local_70 + 0x20);
LAB_00cc06cc:
    (*pcVar6)();
  }
  else if (local_70 != (undefined **)0x0) {
    pcVar6 = *(code **)(*local_70 + 0x28);
    goto LAB_00cc06cc;
  }
  if (local_130 == local_180[0]) {
    iVar8 = 0;
    dVar20 = 0.0;
    local_1a0 = 0.0;
    dStack_198 = 0.0;
  }
  else {
    iVar8 = 0;
    plVar5 = (long *)(param_2 + 0x1e0);
    local_1a0 = 0.0;
    dStack_198 = 0.0;
    dVar20 = 0.0;
    do {
      local_188 = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00cc075c to 00cc0767 has its CatchHandler @ 00cc09d4 */
      iVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,&local_188);
      if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar4 * 0x150 + 0x10) != '\0') {
                    /* try { // try from 00cc0784 to 00cc078f has its CatchHandler @ 00cc09cc */
        iVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,&local_188);
        if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar4 * 0x150 + 0x10) == '\0') {
                    /* try { // try from 00cc097c to 00cc098b has its CatchHandler @ 00cc09c4 */
          FUN_0191138c(local_90,"Attempted to access the value of an uninitialized optional object."
                      );
          local_90[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00cc099c to 00cc09a3 has its CatchHandler @ 00cc09b4 */
          FUN_006be334(local_90);
          goto LAB_00cc09a4;
        }
        lVar7 = *(long *)(param_2 + 0x290) + (long)iVar4 * 0x150;
        fVar14 = *(float *)(lVar7 + 0x20);
        uVar9 = *(undefined8 *)(lVar7 + 0x24);
        fVar11 = *(float *)(lVar7 + 0x2c);
                    /* try { // try from 00cc07c8 to 00cc07d3 has its CatchHandler @ 00cc09d0 */
        iVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,&local_188);
        iVar8 = iVar8 + 1;
        lVar7 = *(long *)(param_2 + 0x290) + (long)iVar4 * 0x150;
        fVar12 = *(float *)(lVar7 + 0xe0);
        uVar15 = *(undefined8 *)(lVar7 + 0xd8);
        fVar22 = (float)((ulong)uVar9 >> 0x20);
        fVar10 = (float)uVar15;
        fVar16 = (float)((ulong)uVar15 >> 0x20);
        fVar21 = (float)uVar9;
        fVar19 = fVar14 * fVar16 - fVar21 * fVar10;
        dVar13 = (double)CONCAT44(fVar22 * fVar10,fVar21 * fVar12) -
                 (double)CONCAT44(fVar14 * fVar12,fVar22 * fVar16);
        fVar19 = fVar19 + fVar19;
        fVar17 = SUB84(dVar13,0);
        fVar18 = (float)((ulong)dVar13 >> 0x20);
        fVar17 = fVar17 + fVar17;
        fVar18 = fVar18 + fVar18;
        dVar20 = dVar20 + (double)((fVar14 * fVar18 - fVar21 * fVar17) + fVar11 + fVar19 * fVar12);
        dVar13 = (double)CONCAT44(fVar22 * fVar17,fVar21 * fVar19) -
                 (double)CONCAT44(fVar14 * fVar19,fVar22 * fVar18);
        local_1a0 = local_1a0 + (double)(fVar10 + fVar17 * fVar11 + SUB84(dVar13,0));
        dStack_198 = dStack_198 +
                     (double)(fVar16 + fVar18 * fVar11 + (float)((ulong)dVar13 >> 0x20));
      }
                    /* try { // try from 00cc0870 to 00cc08ab has its CatchHandler @ 00cc09d8 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_188 = CONCAT44(local_188._4_4_,local_130);
        if (local_f0 == (uint **)0x0) {
LAB_00cc09a4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cc09a4 to 00cc09a7 has its CatchHandler @ 00cc09c8 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(local_90,local_f0,&local_188);
        uStack_12c = SUB84(local_90[0],0);
        local_128 = (undefined4)((ulong)local_90[0] >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar6 = *(code **)(*local_140 + 0x20);
LAB_00cc08b8:
    (*pcVar6)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar6 = *(code **)(*local_140 + 0x28);
    goto LAB_00cc08b8;
  }
  if (local_110 == local_f0) {
    pcVar6 = *(code **)(*local_f0 + 8);
LAB_00cc08e8:
    (*pcVar6)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar6 = *(code **)(*local_f0 + 10);
    goto LAB_00cc08e8;
  }
  if (alStack_c0 == local_a0) {
    pcVar6 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_00cc091c;
    pcVar6 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar6)();
LAB_00cc091c:
  if (0 < iVar8) {
    dVar13 = (double)iVar8;
    dVar20 = dVar20 / dVar13;
    local_1a0 = local_1a0 / dVar13;
    dStack_198 = dStack_198 / dVar13;
  }
  auVar2._8_4_ = SUB84(dStack_198,0);
  auVar2._0_8_ = local_1a0;
  auVar2._12_4_ = (int)((ulong)dStack_198 >> 0x20);
  *param_1 = CONCAT44((float)auVar2._8_8_,(float)local_1a0);
  *(float *)(param_1 + 1) = (float)dVar20;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cc0a74  FUN_00cc0a74  size=832

void FUN_00cc0a74(undefined1 *param_1,long param_2,long *param_3,long *param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  char cVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  long lVar15;
  int *piVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_f8;
  undefined *local_f0 [2];
  char local_e0 [16];
  float local_d0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  long local_a8;
  
  puVar7 = PTR_DAT_0199a7d8;
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  puVar14 = (undefined8 *)*param_4;
  puVar2 = (undefined8 *)param_4[1];
  if (puVar14 != puVar2) {
    uVar17 = 0;
    plVar1 = (long *)(param_2 + 0x1e0);
    fVar30 = 0.0;
    fVar31 = 0.0;
    fVar32 = 0.0;
    do {
      local_f0[0] = (undefined *)*param_3;
      local_f8 = *puVar14;
      FUN_00cbb0ec(local_e0,param_2,local_f0,&local_f8);
      if (local_e0[0] != '\0') {
        iVar12 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),puVar14)
        ;
        lVar15 = *(long *)(param_2 + 0x360);
        if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_0199a7f0), iVar13 != 0)
           ) {
          *(undefined8 *)puVar7 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7f0);
        }
        fVar11 = local_c4;
        fVar10 = fStack_c8;
        fVar9 = local_cc;
        fVar18 = local_d0;
        cVar8 = local_e0[0];
        lVar15 = lVar15 + (long)iVar12 * 0xc0;
        piVar16 = (int *)(lVar15 + 0x9c);
        iVar12 = *piVar16;
        iVar13 = *(int *)(lVar15 + 0xa0);
        if (iVar12 != *(int *)puVar7) goto LAB_00cc0b84;
        while (iVar13 != *(int *)(puVar7 + 4)) {
LAB_00cc0b84:
          do {
            local_f8 = CONCAT44(iVar13,iVar12);
            if (cVar8 == '\0') {
                    /* try { // try from 00cc0d88 to 00cc0d97 has its CatchHandler @ 00cc0dc8 */
              FUN_0191138c(local_f0,
                           "Attempted to access the value of an uninitialized optional object.");
              local_f0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00cc0da8 to 00cc0daf has its CatchHandler @ 00cc0db4 */
              FUN_006be334(local_f0);
              goto LAB_00cc0db0;
            }
                    /* try { // try from 00cc0b94 to 00cc0b9f has its CatchHandler @ 00cc0dcc */
            iVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_f8);
            lVar15 = *(long *)(param_2 + 0x290) + (long)iVar12 * 0x150;
            fVar33 = *(float *)(lVar15 + 0x50);
            fVar34 = *(float *)(lVar15 + 0x54);
            fVar28 = *(float *)(lVar15 + 0x58);
            fVar29 = *(float *)(lVar15 + 0x5c);
                    /* try { // try from 00cc0bbc to 00cc0bc7 has its CatchHandler @ 00cc0dd0 */
            iVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_f8);
            fVar19 = (fVar9 + fVar28 * (fVar29 + fVar18 * fVar11 * fVar33)) - fVar10 * fVar34;
            fVar20 = (fVar33 + fVar10 * (fVar29 + fVar9 * fVar11 * fVar34)) - fVar28 * fVar18;
            fVar21 = (fVar18 + fVar34 * (fVar29 + fVar10 * fVar11 * fVar28)) - fVar9 * fVar33;
            fVar33 = ((fVar11 * fVar29 - fVar18 * fVar33) - fVar34 * fVar9) - fVar28 * fVar10;
            fVar28 = fVar19 * fVar19;
            fVar29 = fVar20 * fVar20;
            auVar26._4_4_ = fVar29;
            auVar26._0_4_ = fVar28;
            auVar26._8_4_ = fVar21 * fVar21;
            auVar26._12_4_ = fVar33 * fVar33;
            auVar4._4_4_ = fVar29;
            auVar4._0_4_ = fVar28;
            auVar4._8_4_ = fVar21 * fVar21;
            auVar4._12_4_ = fVar33 * fVar33;
            auVar26 = NEON_ext(auVar26,auVar4,8,1);
            lVar15 = *(long *)(param_2 + 0x290) + (long)iVar12 * 0x150;
            fVar28 = SQRT(fVar28 + fVar29 + auVar26._0_4_ + auVar26._4_4_);
            fVar34 = *(float *)(lVar15 + 0xe0);
            uVar22 = *(undefined8 *)(lVar15 + 0xd8);
            fVar19 = fVar19 / fVar28;
            fVar20 = fVar20 / fVar28;
            fVar21 = fVar21 / fVar28;
            fVar33 = fVar33 / fVar28;
            fVar29 = (float)uVar22;
            fVar23 = (float)((ulong)uVar22 >> 0x20);
            auVar5._4_4_ = fVar20;
            auVar5._0_4_ = fVar19;
            auVar5._8_4_ = fVar21;
            auVar5._12_4_ = fVar33;
            auVar6._4_4_ = fVar20;
            auVar6._0_4_ = fVar19;
            auVar6._8_4_ = fVar21;
            auVar6._12_4_ = fVar33;
            auVar26 = NEON_ext(auVar5,auVar6,8,1);
            fVar35 = fVar19 * fVar23;
            dVar25 = (double)CONCAT44(fVar21 * fVar29,fVar20 * fVar34) -
                     (double)CONCAT44(fVar19 * fVar34,auVar26._0_4_ * fVar23);
            fVar27 = fVar35 - fVar20 * fVar29;
            fVar24 = SUB84(dVar25,0);
            fVar28 = (float)((ulong)dVar25 >> 0x20);
            fVar24 = fVar24 + fVar24;
            fVar28 = fVar28 + fVar28;
            fVar27 = fVar27 + fVar27;
            uVar22 = NEON_ext(CONCAT44(fVar28,fVar24),
                              CONCAT44((fVar35 - fVar35) + (fVar35 - fVar35),fVar27),4,1);
            dVar25 = (double)CONCAT44(fVar21 * fVar24,fVar20 * fVar27) -
                     (double)CONCAT44(fVar19 * (float)((ulong)uVar22 >> 0x20),
                                      auVar26._0_4_ * (float)uVar22);
            uVar17 = uVar17 + 1;
            fVar30 = fVar30 + fVar29 + fVar24 * fVar33 + SUB84(dVar25,0);
            fVar31 = fVar31 + fVar23 + fVar28 * fVar33 + (float)((ulong)dVar25 >> 0x20);
            fVar32 = fVar32 + (fVar19 * fVar28 - fVar20 * fVar24) + fVar34 + fVar33 * fVar27;
            piVar16 = (int *)(*(long *)(param_2 + 0x238) + (long)*piVar16 * 8);
            iVar12 = *piVar16;
            iVar13 = piVar16[1];
          } while (iVar12 != *(int *)puVar7);
        }
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != puVar2);
    if (uVar17 != 0) {
      fVar18 = (float)uVar17;
      *(float *)(param_1 + 0xc) = fVar32 / fVar18;
      *(ulong *)(param_1 + 4) = CONCAT44(fVar31 / fVar18,fVar30 / fVar18);
      *param_1 = 1;
      goto LAB_00cc0d48;
    }
  }
  *param_1 = 0;
LAB_00cc0d48:
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
LAB_00cc0db0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc0dd4  FUN_00cc0dd4  size=236

void FUN_00cc0dd4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  code *pcVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 local_90;
  undefined8 local_88;
  double local_80;
  double dStack_78;
  double local_70;
  int local_68;
  undefined **local_60;
  code *pcStack_58;
  undefined8 local_50;
  undefined8 *puStack_48;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_48 = &local_88;
  local_80 = 0.0;
  dStack_78 = 0.0;
  local_70 = 0.0;
  local_68 = 0;
  local_90 = *param_3;
  local_60 = &PTR_FUN_01947000;
  pcStack_58 = FUN_00cc0ef8;
  local_50 = 0;
                    /* try { // try from 00cc0e28 to 00cc0e33 has its CatchHandler @ 00cc0ec0 */
  local_88 = param_2;
  local_40 = &local_60;
  FUN_00cbfcf4(param_2,&local_90,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00cc0e5c;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_00cc0e5c:
  dVar3 = local_70;
  dVar4 = dStack_78;
  dVar5 = local_80;
  if (0 < local_68) {
    dVar5 = (double)local_68;
    dVar3 = local_70 / dVar5;
    dVar4 = dStack_78 / dVar5;
    dVar5 = local_80 / dVar5;
  }
  *param_1 = CONCAT44((float)dVar4,(float)dVar5);
  *(float *)(param_1 + 1) = (float)dVar3;
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cc0ef8  FUN_00cc0ef8  size=560

void FUN_00cc0ef8(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined *local_50 [2];
  int local_38;
  int iStack_34;
  
  lVar4 = *param_1;
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0);
  puVar1 = PTR_DAT_0199a7d8;
  lVar3 = *param_1;
  piVar5 = (int *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0 + 0x9c);
  if ((*PTR_DAT_0199a7f0 & 1) == 0) goto LAB_00cc1100;
  do {
    while( true ) {
      local_38 = *piVar5;
      iStack_34 = piVar5[1];
      if ((local_38 == *(int *)puVar1) && (iStack_34 == *(int *)(puVar1 + 4))) {
        return;
      }
      lVar4 = *param_1;
      iVar2 = (**(code **)(*(long *)(lVar4 + 0x1e0) + 0x38))(lVar4 + 0x1e0,&local_38);
      if (*(char *)(*(long *)(lVar4 + 0x290) + (long)iVar2 * 0x150 + 0x10) != '\0') break;
LAB_00cc0f58:
      piVar5 = (int *)(*(long *)(lVar3 + 0x238) + (long)*piVar5 * 8);
    }
    lVar4 = *param_1;
    iVar2 = (**(code **)(*(long *)(lVar4 + 0x1e0) + 0x38))(lVar4 + 0x1e0,&local_38);
    if (*(char *)(*(long *)(lVar4 + 0x290) + (long)iVar2 * 0x150 + 0x10) != '\0') {
      lVar6 = *param_1;
      lVar4 = *(long *)(lVar4 + 0x290) + (long)iVar2 * 0x150;
      fVar9 = *(float *)(lVar4 + 0x20);
      uVar8 = *(undefined8 *)(lVar4 + 0x24);
      fVar7 = *(float *)(lVar4 + 0x2c);
      iVar2 = (**(code **)(*(long *)(lVar6 + 0x1e0) + 0x38))(lVar6 + 0x1e0,&local_38);
      lVar4 = *(long *)(lVar6 + 0x290) + (long)iVar2 * 0x150;
      uVar12 = *(undefined8 *)(lVar4 + 0xd8);
      fVar10 = *(float *)(lVar4 + 0xe0);
      fVar19 = (float)((ulong)uVar8 >> 0x20);
      fVar13 = (float)((ulong)uVar12 >> 0x20);
      fVar11 = (float)uVar12;
      fVar18 = (float)uVar8;
      fVar17 = fVar9 * fVar13 - fVar18 * fVar11;
      dVar15 = (double)CONCAT44(fVar19 * fVar11,fVar18 * fVar10) -
               (double)CONCAT44(fVar9 * fVar10,fVar19 * fVar13);
      fVar17 = fVar17 + fVar17;
      fVar14 = SUB84(dVar15,0);
      fVar16 = (float)((ulong)dVar15 >> 0x20);
      fVar14 = fVar14 + fVar14;
      fVar16 = fVar16 + fVar16;
      dVar15 = (double)CONCAT44(fVar19 * fVar14,fVar18 * fVar17) -
               (double)CONCAT44(fVar9 * fVar17,fVar19 * fVar16);
      param_1[3] = (long)((double)param_1[3] +
                         (double)((fVar9 * fVar16 - fVar18 * fVar14) + fVar7 + fVar17 * fVar10));
      param_1[2] = (long)((double)param_1[2] +
                         (double)(fVar13 + fVar16 * fVar7 + (float)((ulong)dVar15 >> 0x20)));
      param_1[1] = (long)((double)param_1[1] + (double)(fVar11 + fVar14 * fVar7 + SUB84(dVar15,0)));
      *(int *)(param_1 + 4) = (int)param_1[4] + 1;
      goto LAB_00cc0f58;
    }
    FUN_0191138c(local_50,"Attempted to access the value of an uninitialized optional object.");
    local_50[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00cc10f8 to 00cc10ff has its CatchHandler @ 00cc1128 */
    FUN_006be334(local_50);
LAB_00cc1100:
    iVar2 = FUN_0192134c(PTR_DAT_0199a7f0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199a7f0);
    }
  } while( true );
}


// ==== 00cc113c  FUN_00cc113c  size=492

void FUN_00cc113c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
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
  undefined8 local_d0;
  undefined8 local_c8;
  char local_c0 [16];
  float local_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  lVar1 = param_2 + 0x5f0;
  iVar3 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(lVar1);
  lVar4 = *(long *)(param_2 + 0x668) + (long)iVar3 * 0xb0;
  fVar5 = *(float *)(lVar4 + 0x68);
  fVar6 = *(float *)(lVar4 + 0x54);
  fVar7 = *(float *)(lVar4 + 0x58);
  fVar8 = *(float *)(lVar4 + 0x5c);
  iVar3 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(lVar1,param_4);
  lVar4 = *(long *)(param_2 + 0x668) + (long)iVar3 * 0xb0;
  fVar9 = *(float *)(lVar4 + 0x68);
  fVar12 = *(float *)(lVar4 + 0x54);
  fVar11 = *(float *)(lVar4 + 0x58);
  fVar10 = *(float *)(lVar4 + 0x5c);
  iVar3 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(lVar1,param_3);
  local_c8 = *(undefined8 *)(*(long *)(param_2 + 0x668) + (long)iVar3 * 0xb0 + 0x84);
  iVar3 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(lVar1,param_4);
  local_d0 = *(undefined8 *)(*(long *)(param_2 + 0x668) + (long)iVar3 * 0xb0 + 0x84);
  FUN_00cbb388(local_c0,param_2,&local_c8,&local_d0);
  if (local_c0[0] == '\0') {
    *param_1 = 0;
  }
  else {
    fVar10 = fVar10 / fVar9;
    fVar12 = fVar12 / fVar9;
    fVar11 = fVar11 / fVar9;
    fVar13 = fVar12 * fStack_a8 - fVar10 * local_b0;
    fVar14 = fVar11 * local_b0 - fVar12 * local_ac;
    fVar13 = fVar13 + fVar13;
    fVar9 = fVar10 * local_ac - fVar11 * fStack_a8;
    fVar14 = fVar14 + fVar14;
    fVar9 = fVar9 + fVar9;
    fVar10 = fVar8 / fVar5 -
             (local_98 + (local_b0 * fVar13 - local_ac * fVar9) + local_a4 + fVar14 * fVar10);
    fVar11 = fVar7 / fVar5 -
             (fStack_9c + local_a4 + fVar13 * fVar11 + (fStack_a8 * fVar9 - local_b0 * fVar14));
    fVar12 = fVar6 / fVar5 -
             (local_a0 + local_a4 + fVar9 * fVar12 + (local_ac * fVar14 - fStack_a8 * fVar13));
    *(float *)((long)param_1 + 4) = fVar12 + fVar12 * (fVar11 + fVar11 * fVar10 * fVar10);
  }
  *(bool *)param_1 = local_c0[0] != '\0';
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc1328  FUN_00cc1328  size=512

void FUN_00cc1328(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char local_a0 [32];
  float local_80;
  float local_7c;
  float fStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  iVar3 = (**(code **)(*param_2 + 0x30))();
  lVar4 = param_2[0x14] + (long)iVar3 * 0xd0;
  uVar17 = *(undefined8 *)(lVar4 + 0x60);
  fVar16 = *(float *)(lVar4 + 0x68);
  fVar5 = *(float *)(lVar4 + 0x6c);
  fVar13 = *(float *)(lVar4 + 0x70);
  fVar14 = *(float *)(lVar4 + 0x74);
  fVar15 = *(float *)(lVar4 + 0x78);
  iVar3 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
  local_b0 = *param_4;
  uStack_a8 = *(undefined8 *)(param_2[0x14] + (long)iVar3 * 0xd0 + 0x80);
  FUN_00cbb388(local_a0,param_2,&uStack_a8,&local_b0);
  if (local_a0[0] == '\0') {
    *param_1 = 0;
  }
  else {
    fVar6 = -(float)uVar17;
    fVar7 = -(float)((ulong)uVar17 >> 0x20);
    fVar16 = -fVar16;
    fVar8 = fVar6 * fVar6;
    fVar9 = fVar7 * fVar7;
    auVar10._4_4_ = fVar9;
    auVar10._0_4_ = fVar8;
    auVar10._8_4_ = fVar16 * fVar16;
    auVar10._12_4_ = fVar5 * fVar5;
    auVar2._4_4_ = fVar9;
    auVar2._0_4_ = fVar8;
    auVar2._8_4_ = fVar16 * fVar16;
    auVar2._12_4_ = fVar5 * fVar5;
    auVar10 = NEON_ext(auVar10,auVar2,8,1);
    fVar8 = SQRT(fVar8 + fVar9 + auVar10._0_4_ + auVar10._4_4_);
    fVar6 = fVar6 / fVar8;
    fVar7 = fVar7 / fVar8;
    fVar16 = fVar16 / fVar8;
    fVar5 = fVar5 / fVar8;
    fVar12 = fStack_78 * fVar7 - local_7c * fVar16;
    fVar19 = local_7c * fVar6 - local_80 * fVar7;
    fVar12 = fVar12 + fVar12;
    fVar18 = local_80 * fVar16 - fStack_78 * fVar6;
    fVar19 = fVar19 + fVar19;
    fVar8 = fVar14 * fVar16 - fVar15 * fVar7;
    fVar9 = fVar15 * fVar6 - fVar13 * fVar16;
    fVar11 = fVar13 * fVar7 - fVar14 * fVar6;
    fVar18 = fVar18 + fVar18;
    fVar8 = fVar8 + fVar8;
    fVar9 = fVar9 + fVar9;
    fVar11 = fVar11 + fVar11;
    fVar15 = (fVar9 * fVar6 - fVar8 * fVar7) + (fVar11 * fVar5 - fVar15) +
             (fVar18 * fVar6 - fVar12 * fVar7) + fStack_78 + fVar19 * fVar5;
    fVar14 = (fVar8 * fVar16 - fVar11 * fVar6) + (fVar9 * fVar5 - fVar14) +
             local_7c + fVar18 * fVar5 + (fVar12 * fVar16 - fVar19 * fVar6);
    fVar5 = (fVar8 * fVar5 - fVar13) + (fVar11 * fVar7 - fVar9 * fVar16) +
            local_80 + fVar12 * fVar5 + (fVar19 * fVar7 - fVar18 * fVar16);
    *(float *)((long)param_1 + 4) = SQRT(fVar5 + fVar5 * (fVar14 + fVar14 * fVar15 * fVar15));
  }
  *(bool *)param_1 = local_a0[0] != '\0';
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc1528  FUN_00cc1528  size=964

void FUN_00cc1528(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  long lVar13;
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
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 local_d0;
  undefined8 local_c8;
  char local_c0 [24];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  iVar12 = (**(code **)(*param_2 + 0x30))();
  lVar13 = param_2[0x14] + (long)iVar12 * 0xd0;
  fVar26 = *(float *)(lVar13 + 0x70);
  fVar27 = *(float *)(lVar13 + 0x74);
  fVar28 = *(float *)(lVar13 + 0x78);
  iVar12 = (**(code **)(*param_2 + 0x30))(param_2,param_4);
  lVar13 = param_2[0x14] + (long)iVar12 * 0xd0;
  uVar33 = *(undefined8 *)(lVar13 + 0x60);
  fVar32 = *(float *)(lVar13 + 0x68);
  fVar14 = *(float *)(lVar13 + 0x6c);
  fVar31 = *(float *)(lVar13 + 0x70);
  fVar30 = *(float *)(lVar13 + 0x74);
  fVar29 = *(float *)(lVar13 + 0x78);
  iVar12 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
  local_c8 = *(undefined8 *)(param_2[0x14] + (long)iVar12 * 0xd0 + 0x80);
  iVar12 = (**(code **)(*param_2 + 0x30))(param_2,param_4);
  local_d0 = *(undefined8 *)(param_2[0x14] + (long)iVar12 * 0xd0 + 0x80);
  FUN_00cbb388(local_c0,param_2,&local_c8,&local_d0);
  if (local_c0[0] == '\0') {
    *param_1 = 0;
  }
  else {
    fVar15 = -(float)uVar33;
    fVar16 = -(float)((ulong)uVar33 >> 0x20);
    fVar32 = -fVar32;
    fVar19 = fVar15 * fVar15;
    fVar20 = fVar16 * fVar16;
    auVar43._4_4_ = fVar20;
    auVar43._0_4_ = fVar19;
    auVar43._8_4_ = fVar32 * fVar32;
    auVar43._12_4_ = fVar14 * fVar14;
    auVar3._4_4_ = fVar20;
    auVar3._0_4_ = fVar19;
    auVar3._8_4_ = fVar32 * fVar32;
    auVar3._12_4_ = fVar14 * fVar14;
    auVar25 = NEON_ext(auVar43,auVar3,8,1);
    fVar34 = -(float)local_c0._16_8_;
    fVar36 = -SUB84(local_c0._16_8_,4);
    local_a8 = -local_a8;
    fVar19 = SQRT(fVar19 + fVar20 + auVar25._0_4_ + auVar25._4_4_);
    fVar15 = fVar15 / fVar19;
    fVar16 = fVar16 / fVar19;
    fVar32 = fVar32 / fVar19;
    fVar14 = fVar14 / fVar19;
    fVar37 = fVar31 * fVar16 - fVar30 * fVar15;
    fVar24 = fVar29 * fVar15 - fVar31 * fVar32;
    fVar37 = fVar37 + fVar37;
    fVar19 = fVar34 * fVar34;
    fVar20 = fVar36 * fVar36;
    fVar22 = fVar30 * fVar32 - fVar29 * fVar16;
    fVar24 = fVar24 + fVar24;
    auVar10._4_4_ = fVar20;
    auVar10._0_4_ = fVar19;
    auVar10._8_4_ = local_a8 * local_a8;
    auVar10._12_4_ = local_a4 * local_a4;
    auVar11._4_4_ = fVar20;
    auVar11._0_4_ = fVar19;
    auVar11._8_4_ = local_a8 * local_a8;
    auVar11._12_4_ = local_a4 * local_a4;
    auVar25 = NEON_ext(auVar10,auVar11,8,1);
    fVar22 = fVar22 + fVar22;
    fVar19 = SQRT(fVar19 + fVar20 + auVar25._0_4_ + auVar25._4_4_);
    fVar34 = fVar34 / fVar19;
    fVar36 = fVar36 / fVar19;
    local_a8 = local_a8 / fVar19;
    local_a4 = local_a4 / fVar19;
    auVar6._4_4_ = fVar36;
    auVar6._0_4_ = fVar34;
    auVar6._8_4_ = local_a8;
    auVar6._12_4_ = local_a4;
    auVar7._4_4_ = fVar36;
    auVar7._0_4_ = fVar34;
    auVar7._8_4_ = local_a8;
    auVar7._12_4_ = local_a4;
    auVar43 = NEON_ext(auVar6,auVar7,8,1);
    auVar25._4_4_ = fVar16;
    auVar25._0_4_ = fVar15;
    auVar25._8_4_ = fVar32;
    auVar25._12_4_ = fVar14;
    auVar44._4_4_ = fVar16;
    auVar44._0_4_ = fVar15;
    auVar44._8_4_ = fVar32;
    auVar44._12_4_ = fVar14;
    auVar25 = NEON_ext(auVar25,auVar44,8,1);
    auVar45._4_4_ = fVar16;
    auVar45._0_4_ = fVar15;
    auVar45._8_4_ = fVar32;
    auVar45._12_4_ = fVar14;
    auVar2._4_4_ = fVar16;
    auVar2._0_4_ = fVar15;
    auVar2._8_4_ = fVar32;
    auVar2._12_4_ = fVar14;
    auVar44 = NEON_ext(auVar45,auVar2,4,1);
    auVar8._4_4_ = fVar36;
    auVar8._0_4_ = fVar34;
    auVar8._8_4_ = local_a8;
    auVar8._12_4_ = local_a4;
    auVar9._4_4_ = fVar36;
    auVar9._0_4_ = fVar34;
    auVar9._8_4_ = local_a8;
    auVar9._12_4_ = local_a4;
    auVar45 = NEON_ext(auVar8,auVar9,4,1);
    dVar41 = (double)CONCAT44(fVar36 * fVar14 + fVar16 * local_a4 + auVar44._4_4_ * fVar34,
                              fVar34 * fVar14 + fVar15 * local_a4 + auVar44._0_4_ * auVar43._0_4_) -
             (double)CONCAT44(fVar15 * auVar45._4_4_,auVar25._0_4_ * auVar45._0_4_);
    fVar19 = local_9c * local_a8 - fStack_98 * fVar36;
    fVar20 = fStack_98 * fVar34 - local_a0 * local_a8;
    fVar42 = local_a0 * fVar36 - local_9c * fVar34;
    fVar19 = fVar19 + fVar19;
    fVar20 = fVar20 + fVar20;
    fVar42 = fVar42 + fVar42;
    fVar40 = ((fVar14 * local_a4 - fVar15 * fVar34) - fVar16 * fVar36) - fVar32 * local_a8;
    fVar39 = (fVar14 * local_a8 + fVar32 * local_a4 + fVar15 * fVar36) - fVar16 * fVar34;
    fVar18 = (fVar19 * local_a4 - local_a0) + (fVar42 * fVar36 - fVar20 * local_a8);
    fVar17 = (fVar19 * local_a8 - fVar42 * fVar34) + (fVar20 * local_a4 - local_9c);
    fVar34 = (fVar20 * fVar34 - fVar19 * fVar36) + (fVar42 * local_a4 - fStack_98);
    fVar19 = SUB84(dVar41,0);
    fVar36 = fVar19 * fVar19;
    fVar20 = (float)((ulong)dVar41 >> 0x20);
    fVar42 = fVar20 * fVar20;
    auVar4._4_4_ = fVar42;
    auVar4._0_4_ = fVar36;
    auVar4._8_4_ = fVar39 * fVar39;
    auVar4._12_4_ = fVar40 * fVar40;
    auVar5._4_4_ = fVar42;
    auVar5._0_4_ = fVar36;
    auVar5._8_4_ = fVar39 * fVar39;
    auVar5._12_4_ = fVar40 * fVar40;
    auVar25 = NEON_ext(auVar4,auVar5,8,1);
    fVar21 = fVar34 * fVar16 - fVar17 * fVar32;
    fVar35 = fVar18 * fVar32 - fVar34 * fVar15;
    fVar38 = fVar17 * fVar15 - fVar18 * fVar16;
    fVar21 = fVar21 + fVar21;
    fVar35 = fVar35 + fVar35;
    fVar38 = fVar38 + fVar38;
    fVar36 = SQRT(fVar36 + fVar42 + auVar25._0_4_ + auVar25._4_4_);
    fVar19 = fVar19 / fVar36;
    fVar20 = fVar20 / fVar36;
    fVar39 = fVar39 / fVar36;
    fVar40 = fVar40 / fVar36;
    fVar42 = fVar26 * fVar39 - fVar28 * fVar19;
    fVar36 = fVar28 * fVar20 - fVar27 * fVar39;
    fVar23 = fVar27 * fVar19 - fVar26 * fVar20;
    fVar42 = fVar42 + fVar42;
    fVar36 = fVar36 + fVar36;
    fVar23 = fVar23 + fVar23;
    fVar28 = (fVar24 * fVar15 - fVar22 * fVar16) + (fVar37 * fVar14 - fVar29) +
             (fVar35 * fVar15 - fVar21 * fVar16) + fVar34 + fVar38 * fVar14 +
             (fVar42 * fVar19 - fVar36 * fVar20) + fVar28 + fVar23 * fVar40;
    fVar27 = (fVar22 * fVar32 - fVar37 * fVar15) + (fVar24 * fVar14 - fVar30) +
             fVar17 + fVar35 * fVar14 + (fVar21 * fVar32 - fVar38 * fVar15) +
             fVar27 + fVar42 * fVar40 + (fVar36 * fVar39 - fVar23 * fVar19);
    fVar14 = (fVar22 * fVar14 - fVar31) + (fVar37 * fVar16 - fVar24 * fVar32) +
             fVar18 + fVar21 * fVar14 + (fVar38 * fVar16 - fVar35 * fVar32) +
             fVar26 + fVar36 * fVar40 + (fVar23 * fVar20 - fVar42 * fVar39);
    *(float *)((long)param_1 + 4) = SQRT(fVar14 + fVar14 * (fVar27 + fVar27 * fVar28 * fVar28));
  }
  *(bool *)param_1 = local_c0[0] != '\0';
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc18ec  FUN_00cc18ec  size=144

void FUN_00cc18ec(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  char local_60 [32];
  float local_40;
  float local_3c;
  float fStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = *param_3;
  local_70 = *param_4;
  FUN_00cbb388(local_60,param_2,&uStack_68,&local_70);
  if (local_60[0] == '\0') {
    *param_1 = 0;
  }
  else {
    *(float *)((long)param_1 + 4) =
         SQRT(local_40 + local_40 * (local_3c + local_3c * fStack_38 * fStack_38));
  }
  *(bool *)param_1 = local_60[0] != '\0';
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc197c  FUN_00cc197c  size=1536

void FUN_00cc197c(long *param_1,undefined8 param_2,undefined8 param_3,int *param_4,uint param_5)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  long lVar16;
  float *pfVar17;
  char *pcVar18;
  undefined8 *puVar19;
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
  float fVar31;
  undefined1 auVar30 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  float fVar52;
  undefined1 auVar51 [16];
  undefined1 auVar53 [16];
  float fVar54;
  double dVar55;
  float fVar56;
  undefined1 auVar57 [16];
  float fVar58;
  float fVar59;
  float fVar61;
  double dVar60;
  float fVar62;
  undefined *local_80 [2];
  
  plVar1 = param_1 + 0x3c;
  iVar13 = (**(code **)(param_1[0x3c] + 0x30))(plVar1,param_4);
  if (*(char *)(param_1[0x52] + (long)iVar13 * 0x150 + 0x10) == '\0') {
    FUN_0191138c(local_80,"Attempted to access the value of an uninitialized optional object.");
    local_80[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00cc1f34 to 00cc1f3b has its CatchHandler @ 00cc1f68 */
    FUN_006be334(local_80);
  }
  else {
    lVar16 = param_1[0x52] + (long)iVar13 * 0x150;
    fVar44 = *(float *)(lVar16 + 0x28);
    fVar25 = *(float *)(lVar16 + 0x2c);
    fVar21 = *(float *)(lVar16 + 0x30);
    uVar45 = *(undefined8 *)(lVar16 + 0x20);
    uVar15 = *(undefined8 *)(lVar16 + 0x34);
    iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
    if (*(char *)(param_1[0x52] + (long)iVar13 * 0x150 + 0x10) != '\0') {
      fVar22 = -(float)uVar45;
      fVar23 = -(float)((ulong)uVar45 >> 0x20);
      fVar44 = -fVar44;
      auVar51._0_4_ = fVar22 * fVar22;
      auVar51._4_4_ = fVar23 * fVar23;
      auVar51._8_4_ = fVar44 * fVar44;
      auVar51._12_4_ = fVar25 * fVar25;
      auVar53 = NEON_ext(auVar51,auVar51,8,1);
      lVar16 = param_1[0x52] + (long)iVar13 * 0x150;
      fVar47 = *(float *)(lVar16 + 0x38);
      fVar20 = (float)uVar15;
      fVar48 = SQRT(auVar51._0_4_ + auVar51._4_4_ + auVar53._0_4_ + auVar53._4_4_);
      fVar37 = *(float *)(lVar16 + 0x28);
      fVar39 = *(float *)(lVar16 + 0x2c);
      fVar22 = fVar22 / fVar48;
      fVar23 = fVar23 / fVar48;
      fVar44 = fVar44 / fVar48;
      fVar25 = fVar25 / fVar48;
      fVar48 = (float)*(undefined8 *)(lVar16 + 0x30);
      fVar42 = (float)((ulong)*(undefined8 *)(lVar16 + 0x30) >> 0x20);
      auVar53._4_4_ = fVar23;
      auVar53._0_4_ = fVar22;
      auVar53._8_4_ = fVar44;
      auVar53._12_4_ = fVar25;
      auVar57._4_4_ = fVar23;
      auVar57._0_4_ = fVar22;
      auVar57._8_4_ = fVar44;
      auVar57._12_4_ = fVar25;
      auVar53 = NEON_ext(auVar53,auVar57,8,1);
      auVar4._4_4_ = fVar23;
      auVar4._0_4_ = fVar22;
      auVar4._8_4_ = fVar44;
      auVar4._12_4_ = fVar25;
      auVar5._4_4_ = fVar23;
      auVar5._0_4_ = fVar22;
      auVar5._8_4_ = fVar44;
      auVar5._12_4_ = fVar25;
      auVar57 = NEON_ext(auVar4,auVar5,4,1);
      fVar61 = (float)((ulong)uVar15 >> 0x20);
      fVar24 = auVar53._0_4_;
      fVar26 = auVar57._0_4_;
      fVar29 = auVar57._4_4_;
      dVar55 = (double)CONCAT44(fVar48 * fVar29,fVar47 * fVar26) -
               (double)CONCAT44(fVar47 * fVar22,fVar42 * fVar24);
      fVar28 = (float)((ulong)*(undefined8 *)(lVar16 + 0x20) >> 0x20);
      fVar58 = fVar21 * fVar23 - fVar20 * fVar22;
      dVar60 = (double)CONCAT44(fVar61 * fVar22,fVar20 * fVar24) -
               (double)CONCAT44(fVar21 * fVar29,fVar61 * fVar26);
      fVar27 = (float)*(undefined8 *)(lVar16 + 0x20);
      fVar40 = ((fVar39 * fVar25 - fVar27 * fVar22) - fVar28 * fVar23) - fVar37 * fVar44;
      fVar32 = (fVar27 * fVar25 + fVar39 * fVar22 + fVar37 * fVar23) - fVar28 * fVar44;
      dVar36 = (double)CONCAT44(fVar37 * fVar25 + fVar29 * fVar39 + fVar28 * fVar22,
                                fVar28 * fVar25 + fVar26 * fVar39 + fVar27 * fVar24) -
               (double)CONCAT44(fVar27 * fVar23,fVar37 * fVar22);
      fVar27 = SUB84(dVar36,0);
      fVar28 = (float)((ulong)dVar36 >> 0x20);
      fVar37 = fVar42 * fVar22 - fVar48 * fVar23;
      fVar58 = fVar58 + fVar58;
      fVar39 = SUB84(dVar55,0);
      fVar56 = (float)((ulong)dVar55 >> 0x20);
      fVar39 = fVar39 + fVar39;
      fVar56 = fVar56 + fVar56;
      fVar37 = fVar37 + fVar37;
      fVar59 = SUB84(dVar60,0);
      fVar62 = (float)((ulong)dVar60 >> 0x20);
      fVar59 = fVar59 + fVar59;
      fVar62 = fVar62 + fVar62;
      auVar30._0_4_ = fVar32 * fVar32;
      auVar30._4_4_ = fVar27 * fVar27;
      auVar30._8_4_ = fVar28 * fVar28;
      auVar30._12_4_ = fVar40 * fVar40;
      dVar36 = (double)CONCAT44(fVar29 * fVar39,fVar26 * fVar37) -
               (double)CONCAT44(fVar22 * fVar37,fVar24 * fVar56);
      dVar55 = (double)CONCAT44(fVar29 * fVar59,fVar26 * fVar58) -
               (double)CONCAT44(fVar22 * fVar58,fVar24 * fVar62);
      auVar53 = NEON_ext(auVar30,auVar30,8,1);
      fVar44 = SQRT(auVar30._0_4_ + auVar30._4_4_ + auVar53._0_4_ + auVar53._4_4_);
      fVar32 = fVar32 / fVar44;
      fVar27 = fVar27 / fVar44;
      uVar15 = CONCAT44(fVar27,fVar32);
      fVar28 = fVar28 / fVar44;
      fVar40 = fVar40 / fVar44;
      iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,param_4);
      if (*(char *)(param_1[0x52] + (long)iVar13 * 0x150 + 0xe8) == '\0') {
        iVar13 = (**(code **)(param_1[0x3c] + 0x30))(plVar1,param_4);
        lVar16 = param_1[0x52] + (long)iVar13 * 0x150;
        iVar13 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
        puVar19 = (undefined8 *)(param_1[0x14] + (long)iVar13 * 0xd0);
        if (*(char *)(lVar16 + 0xe8) == '\0') {
          uVar45 = *puVar19;
          *(undefined8 *)(lVar16 + 0xf8) = puVar19[1];
          *(undefined8 *)(lVar16 + 0xf0) = uVar45;
          *(char *)(lVar16 + 0xe8) = '\x01';
        }
        else {
          uVar45 = *puVar19;
          *(undefined8 *)(lVar16 + 0xf8) = puVar19[1];
          *(undefined8 *)(lVar16 + 0xf0) = uVar45;
        }
      }
      iVar13 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
      auVar11._8_4_ = fVar28;
      auVar11._0_8_ = uVar15;
      auVar10._8_4_ = fVar28;
      auVar10._0_8_ = uVar15;
      auVar9._8_4_ = fVar28;
      auVar9._0_8_ = uVar15;
      auVar8._8_4_ = fVar28;
      auVar8._0_8_ = uVar15;
      lVar16 = param_1[0x14] + (long)iVar13 * 0xd0;
      fVar38 = *(float *)(lVar16 + 0x68);
      fVar34 = *(float *)(lVar16 + 0x6c);
      fVar41 = *(float *)(lVar16 + 0x78);
      fVar24 = (float)*(undefined8 *)(lVar16 + 0x60);
      fVar35 = (float)((ulong)*(undefined8 *)(lVar16 + 0x60) >> 0x20);
      auVar8._12_4_ = fVar40;
      auVar9._12_4_ = fVar40;
      auVar57 = NEON_ext(auVar8,auVar9,4,1);
      auVar10._12_4_ = fVar40;
      auVar11._12_4_ = fVar40;
      auVar53 = NEON_ext(auVar10,auVar11,8,1);
      fVar44 = (float)*(undefined8 *)(lVar16 + 0x70);
      fVar29 = auVar57._0_4_;
      fVar31 = auVar57._4_4_;
      fVar43 = (float)((ulong)*(undefined8 *)(lVar16 + 0x70) >> 0x20);
      fVar26 = auVar53._0_4_;
      dVar60 = (double)CONCAT44(fVar31 * fVar44,fVar29 * fVar41) -
               (double)CONCAT44(fVar32 * fVar41,fVar26 * fVar43);
      fVar54 = (fVar38 * fVar40 + fVar34 * fVar28 + fVar32 * fVar35) - fVar27 * fVar24;
      dVar50 = (double)CONCAT44(fVar35 * fVar40 + fVar27 * fVar34 + fVar31 * fVar24,
                                fVar24 * fVar40 + fVar32 * fVar34 + fVar29 * fVar38) -
               (double)CONCAT44(fVar32 * fVar38,fVar26 * fVar35);
      fVar33 = fVar32 * fVar43 - fVar27 * fVar44;
      fVar38 = ((fVar34 * fVar40 - fVar32 * fVar24) - fVar27 * fVar35) - fVar38 * fVar28;
      fVar33 = fVar33 + fVar33;
      fVar35 = SUB84(dVar60,0);
      fVar34 = (float)((ulong)dVar60 >> 0x20);
      fVar35 = fVar35 + fVar35;
      fVar34 = fVar34 + fVar34;
      fVar49 = SUB84(dVar50,0);
      fVar28 = fVar49 * fVar49;
      fVar52 = (float)((ulong)dVar50 >> 0x20);
      fVar24 = fVar52 * fVar52;
      auVar6._4_4_ = fVar24;
      auVar6._0_4_ = fVar28;
      auVar6._8_4_ = fVar54 * fVar54;
      auVar6._12_4_ = fVar38 * fVar38;
      auVar7._4_4_ = fVar24;
      auVar7._0_4_ = fVar28;
      auVar7._8_4_ = fVar54 * fVar54;
      auVar7._12_4_ = fVar38 * fVar38;
      auVar53 = NEON_ext(auVar6,auVar7,8,1);
      fVar28 = SQRT(fVar28 + fVar24 + auVar53._0_4_ + auVar53._4_4_);
      dVar60 = (double)CONCAT44(fVar31 * fVar35,fVar29 * fVar33) -
               (double)CONCAT44(fVar32 * fVar33,fVar26 * fVar34);
      uVar45 = CONCAT44(-fVar20 + fVar62 * fVar25 + (float)((ulong)dVar55 >> 0x20) +
                        fVar42 + fVar56 * fVar25 + (float)((ulong)dVar36 >> 0x20) +
                        fVar43 + fVar34 * fVar40 + (float)((ulong)dVar60 >> 0x20),
                        -fVar21 + fVar59 * fVar25 + SUB84(dVar55,0) +
                        fVar48 + fVar39 * fVar25 + SUB84(dVar36,0) +
                        fVar44 + fVar35 * fVar40 + SUB84(dVar60,0));
      uVar15 = CONCAT44(fVar52 / fVar28,fVar49 / fVar28);
      fVar21 = (fVar22 * fVar62 - fVar23 * fVar59) + (fVar58 * fVar25 - fVar61) +
               (fVar22 * fVar56 - fVar23 * fVar39) + fVar47 + fVar37 * fVar25 +
               (fVar32 * fVar34 - fVar27 * fVar35) + fVar41 + fVar33 * fVar40;
      iVar13 = (**(code **)(param_1[0x3c] + 0x30))(plVar1,param_4);
      lVar16 = param_1[0x52];
      if ((param_5 & 1) == 0) {
        iVar14 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
        puVar19 = (undefined8 *)(lVar16 + (long)iVar13 * 0x150);
        uVar2 = *puVar19;
        lVar16 = param_1[0x14] + (long)iVar14 * 0xd0;
        *(undefined8 *)(lVar16 + 0x58) = puVar19[1];
        *(undefined8 *)(lVar16 + 0x50) = uVar2;
        iVar13 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
        lVar16 = param_1[0x14] + (long)iVar13 * 0xd0;
        *(int *)(lVar16 + 0x80) = *param_4;
        *(int *)(lVar16 + 0x84) = param_4[1];
        iVar13 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
        lVar16 = param_1[0x14] + (long)iVar13 * 0xd0;
        *(ulong *)(lVar16 + 0x68) = CONCAT44(fVar38 / fVar28,fVar54 / fVar28);
        *(undefined8 *)(lVar16 + 0x60) = uVar15;
        *(undefined8 *)(lVar16 + 0x70) = uVar45;
        pfVar17 = (float *)(lVar16 + 0x78);
      }
      else {
        puVar19 = (undefined8 *)(lVar16 + (long)iVar13 * 0x150);
        uVar2 = *puVar19;
        uVar3 = puVar19[1];
        uVar46 = *(undefined8 *)param_4;
        iVar13 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
        uVar12 = CONCAT44(fVar38 / fVar28,fVar54 / fVar28);
        lVar16 = param_1[0x14] + (long)iVar13 * 0xd0;
        *(undefined8 *)(lVar16 + 0x50) = uVar2;
        *(undefined8 *)(lVar16 + 0x58) = uVar3;
        *(undefined8 *)(lVar16 + 0x68) = uVar12;
        *(undefined8 *)(lVar16 + 0x60) = uVar15;
        *(undefined8 *)(lVar16 + 0x70) = uVar45;
        *(float *)(lVar16 + 0x78) = fVar21;
        *(undefined8 *)(lVar16 + 0x80) = uVar46;
        lVar16 = param_1[0x14] + (long)iVar13 * 0xd0;
        *(undefined8 *)(lVar16 + 0x90) = uVar2;
        *(undefined8 *)(lVar16 + 0x98) = uVar3;
        lVar16 = param_1[0x14] + (long)iVar13 * 0xd0;
        *(undefined8 *)(lVar16 + 0xa8) = uVar12;
        *(undefined8 *)(lVar16 + 0xa0) = uVar15;
        *(undefined8 *)(lVar16 + 0xb0) = uVar45;
        pfVar17 = (float *)(lVar16 + 0xb8);
      }
      *pfVar17 = fVar21;
      iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
      pcVar18 = (char *)(param_1[0x52] + (long)iVar13 * 0x150 + 0xe8);
      if (*pcVar18 != '\0') {
        *pcVar18 = '\0';
      }
      iVar13 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
      if ((*(int *)(param_1[0x14] + (long)iVar13 * 0xd0 + 0x80) == *param_4) &&
         (*(int *)(param_1[0x14] + (long)iVar13 * 0xd0 + 0x84) == param_4[1])) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"map[anchor].anchorEdge().target == newHostKr",&DAT_0040e0d9,0);
    }
  }
  FUN_0191138c(local_80,"Attempted to access the value of an uninitialized optional object.");
  local_80[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00cc1f5c to 00cc1f63 has its CatchHandler @ 00cc1f64 */
  uVar15 = FUN_006be334(local_80);
                    /* catch() { ... } // from try @ 00cc1f5c with catch @ 00cc1f64 */
                    /* catch() { ... } // from try @ 00cc1f34 with catch @ 00cc1f68 */
  FUN_01923760(local_80);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar15);
}


