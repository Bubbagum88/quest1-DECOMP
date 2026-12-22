// module-slam part 131 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d064bc  FUN_00d064bc  [none]
//   00d06a78  FUN_00d06a78  [none]
//   00d06b88  FUN_00d06b88  [none]
//   00d06b90  FUN_00d06b90  [none]
//   00d06c20  FUN_00d06c20  [none]
//   00d06eb8  FUN_00d06eb8  [none]
//   00d0708c  FUN_00d0708c  [none]
//   00d073bc  FUN_00d073bc  [none]
//   00d0744c  FUN_00d0744c  [none]
//   00d076e4  FUN_00d076e4  [none]
//   00d078b8  FUN_00d078b8  [none]
//   00d07c1c  FUN_00d07c1c  [none]
//   00d07c2c  FUN_00d07c2c  [none]
//   00d07c38  FUN_00d07c38  [none]
//   00d07c68  FUN_00d07c68  [none]
//   00d07efc  FUN_00d07efc  [none]
//   00d08280  FUN_00d08280  [none]
//   00d083c0  FUN_00d083c0  [none]
//   00d085e4  FUN_00d085e4  [none]
//   00d08ed0  FUN_00d08ed0  [none]
//   00d09450  FUN_00d09450  [none]
//   00d096e4  FUN_00d096e4  [none]
//   00d097ec  FUN_00d097ec  [none]
//   00d09a28  FUN_00d09a28  [none]
//   00d09af8  FUN_00d09af8  [none]
//   00d09dfc  FUN_00d09dfc  [none]
//   00d0a080  FUN_00d0a080  [none]
//   00d0a0c4  FUN_00d0a0c4  [none]
//   00d0a284  FUN_00d0a284  [none]
//   00d0a760  FUN_00d0a760  [none]
//   00d0a934  FUN_00d0a934  [none]
//   00d0afb4  FUN_00d0afb4  [none]
//   00d0b164  FUN_00d0b164  [none]
//   00d0bc0c  FUN_00d0bc0c  [none]
//   00d0c4b4  FUN_00d0c4b4  [none]
//   00d0c620  FUN_00d0c620  [none]
//   00d0c6d8  FUN_00d0c6d8  [none]
//   00d0c9c4  FUN_00d0c9c4  [none]
//   00d0ca5c  FUN_00d0ca5c  [none]
//   00d0caf4  FUN_00d0caf4  [none]
//   00d0cb0c  FUN_00d0cb0c  [none]
//   00d0cccc  FUN_00d0cccc  [none]
//   00d0cd84  FUN_00d0cd84  [none]
//   00d0cef0  FUN_00d0cef0  [none]
//   00d0cf0c  FUN_00d0cf0c  [none]
//   00d0cf54  FUN_00d0cf54  [none]
//   00d0d088  FUN_00d0d088  [none]
//   00d0d290  FUN_00d0d290  [none]
//   00d0d2c0  FUN_00d0d2c0  [none]
//   00d0d554  FUN_00d0d554  [none]
//   00d0dd58  FUN_00d0dd58  [none]
//   00d0dd98  FUN_00d0dd98  [none]
//   00d0ddb0  FUN_00d0ddb0  [none]
//   00d0ddb8  FUN_00d0ddb8  [none]
//   00d0e260  FUN_00d0e260  [none]
//   00d0e5b0  FUN_00d0e5b0  [none]
//   00d0e5b8  FUN_00d0e5b8  [none]
//   00d0e778  FUN_00d0e778  [none]
//   00d0e7e0  FUN_00d0e7e0  [none]
//   00d0e830  FUN_00d0e830  [none]
//   00d0e838  FUN_00d0e838  [none]
//   00d0e9f0  FUN_00d0e9f0  [none]

// ==== 00d064bc  FUN_00d064bc  size=1348

long * FUN_00d064bc(long *param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 0xf;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar14 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    goto joined_r0x00d0653c;
  }
  bVar5 = false;
  uVar14 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
joined_r0x00d0653c:
  if ((bVar4 & 1) == 0) {
    lVar11 = *(long *)PTR_PTR_01997930;
    lVar8 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d06584 to 00d06597 has its CatchHandler @ 00d06a18 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar7 = local_178 + 2;
    FUN_018f9628(*param_2,plVar7);
                    /* try { // try from 00d06598 to 00d065a3 has its CatchHandler @ 00d06a14 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar10 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d06638 to 00d06647 has its CatchHandler @ 00d06a18 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[1],plVar7);
                    /* try { // try from 00d06648 to 00d06653 has its CatchHandler @ 00d06a14 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar10) {
        uVar13 = uVar10;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar10) {
        uVar13 = uVar10;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d066f4 to 00d06703 has its CatchHandler @ 00d06a18 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[2],plVar7);
                    /* try { // try from 00d06704 to 00d0670f has its CatchHandler @ 00d06a14 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar10 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar12 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 00d067b8 to 00d067d7 has its CatchHandler @ 00d06a00 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar3 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar3 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (uVar10 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f9628(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f9628(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f9628(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
  }
  FUN_018f9628(param_2[2],param_1);
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar3 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar3 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar14;
  }
  if (uVar10 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 00d06a78  FUN_00d06a78  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d06a78(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_128 = PTR_FUN_0199eda8;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00d06af8 to 00d06b23 has its CatchHandler @ 00d06b68 */
  local_138 = param_6;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xaf,&puStack_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d06b88  FUN_00d06b88  size=8

void FUN_00d06b88(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00d06b90  FUN_00d06b90  size=144

void FUN_00d06b90(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00d06c20(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00d06c20  FUN_00d06c20  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d06c20(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00d06c74 to 00d06c7b has its CatchHandler @ 00d06e90 */
  local_290 = auStack_278;
  FUN_00d06eb8(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00d06e20;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00d06cf8 to 00d06e8b has its CatchHandler @ 00d06e94 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00d06d60:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00d06d60;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00d06dfc:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00d06dfc;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00d06e20:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00d06eb8  FUN_00d06eb8  size=388

void FUN_00d06eb8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00d06f10 to 00d06f1b has its CatchHandler @ 00d07060 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00d06f34 to 00d06f3f has its CatchHandler @ 00d07044 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00d06f48 to 00d06f53 has its CatchHandler @ 00d0703c */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00d06f54 to 00d06f87 has its CatchHandler @ 00d07048 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00d06fbc to 00d07007 has its CatchHandler @ 00d07070 */
  FUN_00d0708c(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00d0708c  FUN_00d0708c  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d0708c(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 00d070d8 to 00d0710b has its CatchHandler @ 00d07350 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00d0710c to 00d0711b has its CatchHandler @ 00d07268 */
  uVar1 = FUN_00d064bc(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 00d073bc  FUN_00d073bc  size=144

void FUN_00d073bc(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00d0744c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00d0744c  FUN_00d0744c  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d0744c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00d074a0 to 00d074a7 has its CatchHandler @ 00d076bc */
  local_290 = auStack_278;
  FUN_00d076e4(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00d0764c;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00d07524 to 00d076b7 has its CatchHandler @ 00d076c0 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00d0758c:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00d0758c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00d07628:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00d07628;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00d0764c:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00d076e4  FUN_00d076e4  size=388

void FUN_00d076e4(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00d0773c to 00d07747 has its CatchHandler @ 00d0788c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00d07760 to 00d0776b has its CatchHandler @ 00d07870 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00d07774 to 00d0777f has its CatchHandler @ 00d07868 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00d07780 to 00d077b3 has its CatchHandler @ 00d07874 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00d077e8 to 00d07833 has its CatchHandler @ 00d0789c */
  FUN_00d078b8(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00d078b8  FUN_00d078b8  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d078b8(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined4 local_28;
  
  local_30 = *(undefined8 *)*param_2;
  local_28 = *(undefined4 *)((undefined8 *)*param_2 + 1);
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 00d07904 to 00d07937 has its CatchHandler @ 00d07b7c */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 00d07938 to 00d07947 has its CatchHandler @ 00d07a94 */
  uVar1 = FUN_00a89768(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


// ==== 00d07c1c  FUN_00d07c1c  size=16

bool FUN_00d07c1c(int param_1)

{
  return param_1 - 3U < 3;
}


// ==== 00d07c2c  FUN_00d07c2c  size=12

bool FUN_00d07c2c(int param_1)

{
  return param_1 == 2;
}


// ==== 00d07c38  FUN_00d07c38  size=48

void FUN_00d07c38(double param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199edb0 + 0x10);
  param_2[1] = (long)(param_1 * 1000000000.0);
  param_2[2] = -1;
  return;
}


// ==== 00d07c68  FUN_00d07c68  size=516

uint FUN_00d07c68(long param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
                 undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  ulong extraout_x1;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  long local_a8;
  undefined1 local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_5 & 1) != 0) {
    *(ulong *)(param_1 + 0x10) = *param_2;
  }
  FUN_00d07efc(param_7,param_2);
  FUN_00fda81c(param_3,0);
  uVar3 = *param_2;
  if (((long)(uVar3 | extraout_x1) < 0) || ((long)extraout_x1 <= (long)uVar3)) {
    if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
      FUN_0069c210(PTR_PTR_019971a8,2,
                   "VegaStatePredictor: IMU data is invalid or behind vision state. [Vision timestamp: {}, IMU timestamp: {}]"
                   ,0x69);
    }
    uVar2 = 0;
  }
  else {
    FUN_00fda82c(local_b0,param_3,0,uVar3);
    if (local_a8 == 0) {
      if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
                    /* try { // try from 00d07d70 to 00d07d83 has its CatchHandler @ 00d07e6c */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                           "VegaStatePredictor: no IMU data available for re-prediction. [Buffer empty]"
                           ,0x4b);
      }
      uVar2 = 0;
    }
    else {
                    /* try { // try from 00d07cf8 to 00d07d0b has its CatchHandler @ 00d07e70 */
      FUN_00d08280(param_6,*param_2);
      FUN_00d083c0(param_6,param_7);
      if (local_a8 == 1) {
        uVar2 = 1;
      }
      else {
        lVar5 = 1;
        do {
                    /* try { // try from 00d07db4 to 00d07dd7 has its CatchHandler @ 00d07e88 */
          uVar2 = FUN_00d085e4(param_1,param_7);
          if ((uVar2 & 1) == 0) break;
          FUN_00d083c0(param_6,param_7);
          lVar5 = lVar5 + 1;
        } while (lVar5 != local_a8);
      }
    }
    local_b8[0] = local_88;
    if (local_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00d07e64 to 00d07e67 has its CatchHandler @ 00d07e74 */
      FUN_0069f780();
    }
                    /* try { // try from 00d07e08 to 00d07e0f has its CatchHandler @ 00d07e74 */
    (**(code **)(*local_60 + 0x30))(local_60,local_b8);
    if (alStack_80 == local_60) {
      pcVar4 = *(code **)(*local_60 + 0x20);
    }
    else {
      if (local_60 == (long *)0x0) goto LAB_00d07e38;
      pcVar4 = *(code **)(*local_60 + 0x28);
    }
    (*pcVar4)();
  }
LAB_00d07e38:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d07efc  FUN_00d07efc  size=900

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00d07efc(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar11 = param_2[1];
  uVar10 = *param_2;
  uVar9 = param_1[0x34];
  param_1[2] = param_2[2];
  param_1[1] = uVar11;
  *param_1 = uVar10;
  uVar10 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar10;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  uVar10 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar10;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  lVar6 = param_2[0x34];
  uVar4 = (lVar6 << 5) >> 5;
  uVar1 = uVar4;
  if (uVar9 <= uVar4) {
    uVar1 = uVar9;
  }
  if (uVar1 != 0) {
    puVar5 = param_2 + 0xf;
    puVar8 = param_1 + 0xf;
    uVar7 = uVar1;
    do {
      uVar10 = puVar5[-3];
      uVar7 = uVar7 - 1;
      puVar8[-2] = puVar5[-2];
      puVar8[-3] = uVar10;
      *(undefined4 *)(puVar8 + -1) = *(undefined4 *)(puVar5 + -1);
      *(undefined4 *)((long)puVar8 + -4) = *(undefined4 *)((long)puVar5 + -4);
      *(undefined4 *)puVar8 = *(undefined4 *)puVar5;
      puVar5 = puVar5 + 4;
      puVar8 = puVar8 + 4;
    } while (uVar7 != 0);
  }
  param_1[0x34] = uVar4;
  if (uVar9 < uVar4) {
    uVar7 = lVar6 * 0x20;
    uVar4 = lVar6 * -0x20;
    uVar9 = uVar7;
    if ((long)uVar7 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    if (uVar4 == uVar7 || lVar6 * -0x40 < 0 != SBORROW8(uVar4,uVar7)) {
      uVar4 = uVar7;
    }
    lVar6 = uVar9 * (uVar4 >> 5) - uVar1;
    puVar5 = param_2 + uVar1 * 4 + 0xe;
    puVar8 = param_1 + uVar1 * 4 + 0xe;
    do {
      uVar10 = puVar5[-2];
      lVar6 = lVar6 + -1;
      puVar8[-1] = puVar5[-1];
      puVar8[-2] = uVar10;
      uVar10 = *puVar5;
      *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar5 + 1);
      *puVar8 = uVar10;
      puVar5 = puVar5 + 4;
      puVar8 = puVar8 + 4;
    } while (lVar6 != 0);
  }
  if (*(char *)(param_1 + 0x36) == '\0') {
    if (*(char *)(param_2 + 0x36) != '\0') {
      uVar10 = *(undefined8 *)((long)param_2 + 0x1b4);
      *(undefined4 *)((long)param_1 + 0x1bc) = *(undefined4 *)((long)param_2 + 0x1bc);
      *(undefined8 *)((long)param_1 + 0x1b4) = uVar10;
      *(undefined1 *)(param_1 + 0x36) = 1;
    }
    cVar2 = *(char *)(param_1 + 0x38);
    cVar3 = *(char *)(param_2 + 0x38);
  }
  else if (*(char *)(param_2 + 0x36) == '\0') {
    *(undefined1 *)(param_1 + 0x36) = 0;
    cVar2 = *(char *)(param_1 + 0x38);
    cVar3 = *(char *)(param_2 + 0x38);
  }
  else {
    *(undefined4 *)((long)param_1 + 0x1b4) = *(undefined4 *)((long)param_2 + 0x1b4);
    *(undefined4 *)(param_1 + 0x37) = *(undefined4 *)(param_2 + 0x37);
    *(undefined4 *)((long)param_1 + 0x1bc) = *(undefined4 *)((long)param_2 + 0x1bc);
    cVar2 = *(char *)(param_1 + 0x38);
    cVar3 = *(char *)(param_2 + 0x38);
  }
  if (cVar2 == '\0') {
    if (cVar3 != '\0') {
      uVar10 = *(undefined8 *)((long)param_2 + 0x1c4);
      *(undefined4 *)((long)param_1 + 0x1cc) = *(undefined4 *)((long)param_2 + 0x1cc);
      *(undefined8 *)((long)param_1 + 0x1c4) = uVar10;
      *(undefined1 *)(param_1 + 0x38) = 1;
    }
    cVar3 = *(char *)(param_1 + 0x3a);
    cVar2 = *(char *)(param_2 + 0x3a);
  }
  else if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x38) = 0;
    cVar3 = *(char *)(param_1 + 0x3a);
    cVar2 = *(char *)(param_2 + 0x3a);
  }
  else {
    *(undefined4 *)((long)param_1 + 0x1c4) = *(undefined4 *)((long)param_2 + 0x1c4);
    *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
    *(undefined4 *)((long)param_1 + 0x1cc) = *(undefined4 *)((long)param_2 + 0x1cc);
    cVar3 = *(char *)(param_1 + 0x3a);
    cVar2 = *(char *)(param_2 + 0x3a);
  }
  if (cVar3 == '\0') {
    if (cVar2 != '\0') {
      uVar10 = *(undefined8 *)((long)param_2 + 0x1d4);
      *(undefined4 *)((long)param_1 + 0x1dc) = *(undefined4 *)((long)param_2 + 0x1dc);
      *(undefined8 *)((long)param_1 + 0x1d4) = uVar10;
      *(undefined1 *)(param_1 + 0x3a) = 1;
    }
  }
  else if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + 0x1d4) = *(undefined4 *)((long)param_2 + 0x1d4);
    *(undefined4 *)(param_1 + 0x3b) = *(undefined4 *)(param_2 + 0x3b);
    *(undefined4 *)((long)param_1 + 0x1dc) = *(undefined4 *)((long)param_2 + 0x1dc);
  }
  FUN_00d09450(param_1 + 0x3c,param_2 + 0x3c,param_2 + 0x3c + param_2[0xcc] * 0x24);
  if (*(char *)(param_1 + 0xce) == '\0') {
    if (*(char *)(param_2 + 0xce) != '\0') {
      uVar10 = *(undefined8 *)((long)param_2 + 0x674);
      *(undefined4 *)((long)param_1 + 0x67c) = *(undefined4 *)((long)param_2 + 0x67c);
      *(undefined8 *)((long)param_1 + 0x674) = uVar10;
      *(undefined1 *)(param_1 + 0xce) = 1;
    }
    cVar2 = *(char *)(param_1 + 0xd0);
    cVar3 = *(char *)(param_2 + 0xd0);
  }
  else if (*(char *)(param_2 + 0xce) == '\0') {
    *(undefined1 *)(param_1 + 0xce) = 0;
    cVar2 = *(char *)(param_1 + 0xd0);
    cVar3 = *(char *)(param_2 + 0xd0);
  }
  else {
    *(undefined4 *)((long)param_1 + 0x674) = *(undefined4 *)((long)param_2 + 0x674);
    *(undefined4 *)(param_1 + 0xcf) = *(undefined4 *)(param_2 + 0xcf);
    *(undefined4 *)((long)param_1 + 0x67c) = *(undefined4 *)((long)param_2 + 0x67c);
    cVar2 = *(char *)(param_1 + 0xd0);
    cVar3 = *(char *)(param_2 + 0xd0);
  }
  if (cVar2 == '\0') {
    if (cVar3 != '\0') {
      uVar10 = *(undefined8 *)((long)param_2 + 0x684);
      *(undefined4 *)((long)param_1 + 0x68c) = *(undefined4 *)((long)param_2 + 0x68c);
      *(undefined8 *)((long)param_1 + 0x684) = uVar10;
      *(undefined1 *)(param_1 + 0xd0) = 1;
    }
  }
  else if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0xd0) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + 0x684) = *(undefined4 *)((long)param_2 + 0x684);
    *(undefined4 *)(param_1 + 0xd1) = *(undefined4 *)(param_2 + 0xd1);
    *(undefined4 *)((long)param_1 + 0x68c) = *(undefined4 *)((long)param_2 + 0x68c);
  }
  uVar10 = param_2[0xd2];
  *(undefined4 *)((long)param_1 + 0x697) = *(undefined4 *)((long)param_2 + 0x697);
  param_1[0xd2] = uVar10;
  param_1[0xd6] = param_2[0xd6];
  memcpy(param_1 + 0xd4,param_2 + 0xd4,param_2[0xd6]);
  param_1[0xe1] = param_2[0xe1];
  memcpy(param_1 + 0xd7,param_2 + 0xd7,param_2[0xe1] << 3);
  return param_1;
}


// ==== 00d08280  FUN_00d08280  size=320

void FUN_00d08280(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  uVar5 = *(ulong *)(param_1 + 0x38);
  if (uVar5 == 0) {
LAB_00d08320:
    uVar9 = 0;
LAB_00d08324:
    if (uVar9 != uVar5) {
      uVar2 = *(ulong *)(param_1 + 0x40);
      uVar1 = *(long *)(param_1 + 0x48) + uVar9;
      uVar7 = 0;
      if (uVar2 != 0) {
        uVar7 = uVar1 / uVar2;
      }
      uVar5 = uVar9;
      if (*(long *)(*(long *)(param_1 + 0x30) + (uVar1 - uVar7 * uVar2) * 8) == param_2) {
        uVar5 = uVar9 + 1;
      }
    }
LAB_00d0834c:
    if (uVar5 == 0) goto LAB_00d08354;
  }
  else {
    uVar1 = *(ulong *)(param_1 + 0x40);
    uVar2 = *(ulong *)(param_1 + 0x48);
    uVar7 = uVar5 - 1;
    lVar6 = *(long *)(param_1 + 0x30);
    uVar9 = 0;
    if (uVar1 != 0) {
      uVar9 = (uVar2 + uVar7) / uVar1;
    }
    lVar8 = *(long *)(lVar6 + ((uVar2 + uVar7) - uVar9 * uVar1) * 8);
    if (param_2 <= lVar8) {
      uVar9 = 0;
      if (uVar1 != 0) {
        uVar9 = uVar2 / uVar1;
      }
      lVar10 = *(long *)(lVar6 + (uVar2 - uVar9 * uVar1) * 8);
      if (param_2 <= lVar10) goto LAB_00d08320;
      uVar9 = (ulong)((((double)(param_2 - lVar10) / 1000000000.0) * (double)uVar5) /
                     ((double)(lVar8 - lVar10) / 1000000000.0));
      if (uVar5 <= uVar9) {
        uVar9 = uVar7;
      }
      uVar9 = (ulong)(int)uVar9;
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = (uVar9 + uVar2) / uVar1;
      }
      lVar8 = *(long *)(lVar6 + ((uVar9 + uVar2) - uVar3 * uVar1) * 8);
      if (lVar8 != param_2) {
        if (param_2 < lVar8) {
          uVar7 = uVar9;
          do {
            uVar9 = uVar7;
            if (uVar9 == 0) goto LAB_00d0834c;
            uVar3 = (uVar2 - 1) + uVar9;
            uVar4 = 0;
            if (uVar1 != 0) {
              uVar4 = uVar3 / uVar1;
            }
            uVar7 = uVar9 - 1;
          } while (param_2 <= *(long *)(lVar6 + (uVar3 - uVar4 * uVar1) * 8));
        }
        else {
          do {
            if (uVar7 <= uVar9) goto LAB_00d0834c;
            uVar3 = uVar2 + 1 + uVar9;
            uVar4 = 0;
            if (uVar1 != 0) {
              uVar4 = uVar3 / uVar1;
            }
            uVar9 = uVar9 + 1;
          } while (*(long *)(lVar6 + (uVar3 - uVar4 * uVar1) * 8) < param_2);
        }
      }
      goto LAB_00d08324;
    }
  }
  uVar5 = uVar5 & 0xffffffff;
LAB_00d08354:
  *(ulong *)(param_1 + 0x38) = uVar5;
  return;
}


// ==== 00d083c0  FUN_00d083c0  size=548

void FUN_00d083c0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  
  pfVar4 = (float *)(param_2 + 4);
  fVar11 = *pfVar4;
  fVar13 = *(float *)(param_2 + 8);
  fVar16 = *(float *)((long)param_2 + 0x44);
  fVar15 = *(float *)(param_2 + 9);
  fVar18 = *(float *)((long)param_2 + 0x4c);
  fVar5 = *(float *)((long)param_2 + 0x24);
  fVar9 = *(float *)(param_2 + 5);
  fVar7 = *(float *)((long)param_2 + 0x2c);
  fVar20 = *(float *)(param_2 + 6);
  fVar19 = *(float *)((long)param_2 + 0x34);
  fVar17 = *(float *)(param_2 + 7);
  fVar8 = ((fVar18 * fVar7 - fVar13 * fVar11) - fVar5 * fVar16) - fVar9 * fVar15;
  fVar6 = (fVar16 + fVar9 * (fVar7 + fVar13 * fVar18 * fVar11)) - fVar15 * fVar5;
  fVar12 = fVar13 * fVar19 - fVar16 * fVar20;
  fVar10 = (fVar11 + fVar15 * (fVar7 + fVar16 * fVar18 * fVar5)) - fVar9 * fVar13;
  fVar22 = fVar16 * fVar17 - fVar15 * fVar19;
  fVar21 = fVar15 * fVar20 - fVar13 * fVar17;
  fVar12 = fVar12 + fVar12;
  fVar22 = fVar22 + fVar22;
  fVar21 = fVar21 + fVar21;
  fVar5 = (fVar13 + fVar5 * (fVar7 + fVar15 * fVar18 * fVar9)) - fVar16 * fVar11;
  fVar11 = *(float *)(param_2 + 10) + fVar18 + fVar22 * fVar20 + (fVar16 * fVar12 - fVar15 * fVar21)
  ;
  fVar15 = *(float *)((long)param_2 + 0x54) +
           fVar18 + fVar21 * fVar19 + (fVar15 * fVar22 - fVar13 * fVar12);
  fVar12 = *(float *)(param_2 + 0xb) +
           (fVar13 * fVar21 - fVar16 * fVar22) + fVar18 + fVar12 * fVar17;
  fVar7 = fVar6 * fVar6;
  fVar9 = fVar10 * fVar10;
  auVar2._4_4_ = fVar9;
  auVar2._0_4_ = fVar7;
  auVar2._8_4_ = fVar5 * fVar5;
  auVar2._12_4_ = fVar8 * fVar8;
  auVar3._4_4_ = fVar9;
  auVar3._0_4_ = fVar7;
  auVar3._8_4_ = fVar5 * fVar5;
  auVar3._12_4_ = fVar8 * fVar8;
  auVar14 = NEON_ext(auVar2,auVar3,8,1);
  fVar7 = SQRT(fVar7 + fVar9 + auVar14._0_4_ + auVar14._4_4_);
  fVar8 = fVar8 / fVar7;
  fVar6 = -(fVar6 / fVar7);
  fVar9 = -(fVar10 / fVar7);
  fVar10 = -(fVar5 / fVar7);
  fVar5 = fVar6 * fVar6;
  fVar7 = fVar9 * fVar9;
  auVar14._4_4_ = fVar7;
  auVar14._0_4_ = fVar5;
  auVar14._8_4_ = fVar10 * fVar10;
  auVar14._12_4_ = fVar8 * fVar8;
  auVar1._4_4_ = fVar7;
  auVar1._0_4_ = fVar5;
  auVar1._8_4_ = fVar10 * fVar10;
  auVar1._12_4_ = fVar8 * fVar8;
  auVar14 = NEON_ext(auVar14,auVar1,8,1);
  fVar5 = SQRT(fVar5 + fVar7 + auVar14._0_4_ + auVar14._4_4_);
  fVar6 = fVar6 / fVar5;
  fVar9 = fVar9 / fVar5;
  fVar10 = fVar10 / fVar5;
  fVar8 = fVar8 / fVar5;
  fVar5 = fVar15 * fVar10 - fVar12 * fVar9;
  fVar7 = fVar12 * fVar6 - fVar11 * fVar10;
  fVar13 = fVar11 * fVar9 - fVar15 * fVar6;
  fVar5 = fVar5 + fVar5;
  fVar7 = fVar7 + fVar7;
  fVar13 = fVar13 + fVar13;
  local_50 = (fVar5 * fVar8 - fVar11) + (fVar13 * fVar9 - fVar7 * fVar10);
  fStack_4c = (fVar5 * fVar10 - fVar13 * fVar6) + (fVar7 * fVar8 - fVar15);
  local_48 = (fVar7 * fVar6 - fVar5 * fVar9) + (fVar13 * fVar8 - fVar12);
  if (*(char *)(param_2 + 0x36) == '\0') {
    uStack_38 = param_2[5];
    local_40 = *(undefined8 *)pfVar4;
    local_28 = *(undefined4 *)(param_2 + 7);
    local_30 = param_2[6];
    local_20 = 0x7fc000007fc00000;
    local_18 = 0x7fc00000;
  }
  else {
    uStack_38 = param_2[5];
    local_40 = *(undefined8 *)pfVar4;
    local_28 = *(undefined4 *)(param_2 + 7);
    local_30 = param_2[6];
    local_18 = *(undefined4 *)((long)param_2 + 0x1bc);
    local_20 = *(undefined8 *)((long)param_2 + 0x1b4);
  }
  _fStack_58 = CONCAT44(fVar8,fVar10);
  _local_60 = CONCAT44(fVar9,fVar6);
  FUN_00d096e4(param_1,*param_2,&local_60);
  return;
}


// ==== 00d085e4  FUN_00d085e4  size=2260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00d085e4(long param_1,long *param_2,undefined8 param_3,long param_4,undefined8 *param_5,
            undefined8 *param_6,long *param_7)

{
  char cVar1;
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
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  float fStack_10c;
  float local_108;
  undefined8 local_100;
  float local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined2 uStack_b8;
  undefined6 local_b6;
  undefined2 uStack_b0;
  undefined8 uStack_ae;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  float local_68;
  
  FUN_00d07efc(param_7);
  uVar15 = _UNK_00415c78;
  uVar16 = _DAT_00415c70;
  if (((param_4 <= *param_7) ||
      (((-1 < *(long *)(param_1 + 0x10) &&
        (*(long *)(param_1 + 8) <= param_4 - *(long *)(param_1 + 0x10))) ||
       ((char)param_2[0x36] == '\0')))) || (param_2[0xcc] == 0)) {
    return 0;
  }
  if (*param_2 < 0) {
    dVar23 = 1.0;
    dVar17 = *(double *)(PTR_DAT_019977a0 + 0x10);
  }
  else {
    dVar17 = 1000000000.0;
    dVar23 = (double)(param_4 - *param_2);
  }
  local_80 = *(undefined4 *)(param_6 + 1);
  local_88 = *param_6;
  fVar28 = (float)(dVar23 / dVar17);
  local_7c = 0;
  local_74 = 0;
  local_98 = *(undefined4 *)(param_5 + 1);
  local_a0 = *param_5;
  local_94 = 0;
  uStack_e8 = _UNK_00415c78;
  local_f0 = _DAT_00415c70;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_ae = 0;
  local_b6 = 0;
  uStack_b0 = 0;
  local_8c = 0;
  FUN_014324c0(fVar28,param_2 + 0x3c,&local_88,&local_a0,&local_f0,0);
  if ((char)param_7[0xce] == '\0') {
    auVar27._8_4_ = (undefined4)DAT_019c9158;
    auVar27._0_8_ = DAT_019c9150;
    auVar27._12_4_ = DAT_019c9158._4_4_;
    local_120 = CONCAT44((float)auVar27._8_8_ * -9.80665,(float)DAT_019c9150 * -9.80665);
    uStack_118 = CONCAT44(uStack_118._4_4_,(float)DAT_019c9160 * -9.80665);
    if ((char)param_2[0x36] == '\0') goto LAB_00d08e78;
    fVar18 = *(float *)((long)param_2 + 0x1bc);
    fVar21 = *(float *)((long)param_2 + 0x24);
    fVar19 = *(float *)(param_2 + 5);
    fVar20 = *(float *)(param_2 + 0x37);
    fVar22 = *(float *)(param_2 + 4);
    fVar24 = *(float *)((long)param_2 + 0x1b4);
    fVar25 = *(float *)((long)param_2 + 0x2c);
    fVar26 = fVar21 * fVar18 - fVar19 * fVar20;
    fVar29 = fVar19 * fVar24 - fVar18 * fVar22;
    fVar31 = fVar20 * fVar22 - fVar21 * fVar24;
    fVar26 = fVar26 + fVar26;
    fVar29 = fVar29 + fVar29;
    fVar31 = fVar31 + fVar31;
    local_68 = (fVar22 * fVar29 - fVar21 * fVar26) + fVar25 + fVar31 * fVar18;
    local_70 = (undefined *)
               CONCAT44(fVar25 + fVar29 * fVar20 + (fVar19 * fVar26 - fVar22 * fVar31),
                        fVar25 + fVar26 * fVar24 + (fVar21 * fVar31 - fVar19 * fVar29));
    FUN_01050f44(&local_f0,&local_120,param_2 + 4,&local_70,param_7 + 4,&local_100);
    cVar1 = (char)param_7[0x36];
joined_r0x00d08a3c:
    if (cVar1 == '\0') {
      FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
      local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08a60 to 00d08a67 has its CatchHandler @ 00d08ebc */
      FUN_006be334(&local_70);
    }
    else {
      fVar18 = -(float)param_7[4];
      fVar19 = -(float)((ulong)param_7[4] >> 0x20);
      fVar20 = -*(float *)(param_7 + 5);
      fVar21 = *(float *)((long)param_7 + 0x2c);
      fVar22 = (float)local_100;
      fVar24 = (float)((ulong)local_100 >> 0x20);
      param_5 = (undefined8 *)((long)param_7 + 0x1b4);
      fVar25 = fVar18 * fVar18;
      fVar26 = fVar19 * fVar19;
      auVar9._4_4_ = fVar26;
      auVar9._0_4_ = fVar25;
      auVar9._8_4_ = fVar20 * fVar20;
      auVar9._12_4_ = fVar21 * fVar21;
      auVar10._4_4_ = fVar26;
      auVar10._0_4_ = fVar25;
      auVar10._8_4_ = fVar20 * fVar20;
      auVar10._12_4_ = fVar21 * fVar21;
      auVar27 = NEON_ext(auVar9,auVar10,8,1);
      fVar25 = SQRT(fVar25 + fVar26 + auVar27._0_4_ + auVar27._4_4_);
      fVar18 = fVar18 / fVar25;
      fVar19 = fVar19 / fVar25;
      fVar20 = fVar20 / fVar25;
      fVar21 = fVar21 / fVar25;
      auVar30._4_4_ = fVar19;
      auVar30._0_4_ = fVar18;
      auVar30._8_4_ = fVar20;
      auVar30._12_4_ = fVar21;
      auVar2._4_4_ = fVar19;
      auVar2._0_4_ = fVar18;
      auVar2._8_4_ = fVar20;
      auVar2._12_4_ = fVar21;
      auVar27 = NEON_ext(auVar30,auVar2,4,1);
      auVar3._4_4_ = fVar19;
      auVar3._0_4_ = fVar18;
      auVar3._8_4_ = fVar20;
      auVar3._12_4_ = fVar21;
      auVar4._4_4_ = fVar19;
      auVar4._0_4_ = fVar18;
      auVar4._8_4_ = fVar20;
      auVar4._12_4_ = fVar21;
      auVar30 = NEON_ext(auVar3,auVar4,8,1);
      dVar23 = (double)CONCAT44(fVar22 * auVar27._4_4_,local_f8 * auVar27._0_4_) -
               (double)CONCAT44(local_f8 * fVar18,fVar24 * auVar30._0_4_);
      fVar20 = fVar24 * fVar18 - fVar22 * fVar19;
      fVar25 = SUB84(dVar23,0);
      fVar26 = (float)((ulong)dVar23 >> 0x20);
      fVar25 = fVar25 + fVar25;
      fVar26 = fVar26 + fVar26;
      fVar20 = fVar20 + fVar20;
      dVar23 = (double)CONCAT44(auVar27._4_4_ * fVar25,auVar27._0_4_ * fVar20) -
               (double)CONCAT44(fVar18 * fVar20,auVar30._0_4_ * fVar26);
      *param_5 = CONCAT44(fVar24 + fVar26 * fVar21 + (float)((ulong)dVar23 >> 0x20),
                          fVar22 + fVar25 * fVar21 + SUB84(dVar23,0));
      *(float *)((long)param_7 + 0x1bc) =
           (fVar18 * fVar26 - fVar19 * fVar25) + local_f8 + fVar20 * fVar21;
      *param_7 = param_4;
      FUN_00d08ed0(param_2 + 0x3c,&local_88,&local_a0,&local_110,&local_120);
      if ((char)param_7[0xce] != '\0') {
        if ((char)param_2[0xd0] == '\0') goto LAB_00d08e00;
        fVar19 = fVar28 * -*(float *)((long)param_2 + 0x684);
        fVar20 = fVar28 * -*(float *)(param_2 + 0xd1);
        fVar28 = fVar28 * -*(float *)((long)param_2 + 0x68c);
        fVar18 = fVar19 + fVar19 * (fVar20 + fVar20 * fVar28 * fVar28);
        if (9.9999994e-11 <= fVar18) {
          sincosf(SQRT(fVar18) * 0.5,&fStack_124,&local_128);
          fStack_124 = fStack_124 / SQRT(fVar18);
        }
        else {
          fStack_124 = fVar18 * fVar18 + (fVar18 + -0.010416667) * 0.00026041668;
          local_128 = fVar18 * fVar18 + (fVar18 + -0.125) * 0.0026041667;
        }
        if ((char)param_2[0xce] == '\0') goto LAB_00d08e28;
        fVar18 = *(float *)(param_2 + 0xcf);
        fVar22 = *(float *)((long)param_2 + 0x67c);
        fVar21 = *(float *)((long)param_2 + 0x674);
        fVar19 = fVar19 * fStack_124;
        fVar20 = fVar20 * fStack_124;
        fVar28 = fVar28 * fStack_124;
        fVar24 = fVar20 * fVar22 - fVar28 * fVar18;
        fVar25 = fVar28 * fVar21 - fVar19 * fVar22;
        fVar26 = fVar19 * fVar18 - fVar20 * fVar21;
        fVar24 = fVar24 + fVar24;
        fVar25 = fVar25 + fVar25;
        fVar26 = fVar26 + fVar26;
        fVar21 = local_128 + fVar24 * fVar21 + (fVar20 * fVar26 - fVar28 * fVar25);
        fVar28 = local_128 + fVar25 * fVar18 + (fVar28 * fVar24 - fVar19 * fVar26);
        fVar18 = (fVar19 * fVar25 - fVar20 * fVar24) + local_128 + fVar26 * fVar22;
        *(float *)((long)param_7 + 0x674) = fVar21;
        *(float *)(param_7 + 0xcf) = fVar28;
        *(float *)((long)param_7 + 0x67c) = fVar18;
        if ((char)param_7[0xd0] != '\0') {
          fVar20 = -(float)param_7[4];
          fVar22 = -(float)((ulong)param_7[4] >> 0x20);
          fVar24 = -*(float *)(param_7 + 5);
          fVar25 = *(float *)((long)param_7 + 0x2c);
          fVar31 = *(float *)((long)param_7 + 0x68c);
          fVar19 = fVar20 * fVar20;
          fVar26 = fVar22 * fVar22;
          auVar11._4_4_ = fVar26;
          auVar11._0_4_ = fVar19;
          auVar11._8_4_ = fVar24 * fVar24;
          auVar11._12_4_ = fVar25 * fVar25;
          auVar12._4_4_ = fVar26;
          auVar12._0_4_ = fVar19;
          auVar12._8_4_ = fVar24 * fVar24;
          auVar12._12_4_ = fVar25 * fVar25;
          auVar27 = NEON_ext(auVar11,auVar12,8,1);
          fVar19 = SQRT(fVar19 + fVar26 + auVar27._0_4_ + auVar27._4_4_);
          fVar20 = fVar20 / fVar19;
          fVar22 = fVar22 / fVar19;
          fVar24 = fVar24 / fVar19;
          fVar25 = fVar25 / fVar19;
          fVar19 = (float)*(undefined8 *)((long)param_7 + 0x684);
          fVar32 = (float)((ulong)*(undefined8 *)((long)param_7 + 0x684) >> 0x20);
          auVar5._4_4_ = fVar22;
          auVar5._0_4_ = fVar20;
          auVar5._8_4_ = fVar24;
          auVar5._12_4_ = fVar25;
          auVar6._4_4_ = fVar22;
          auVar6._0_4_ = fVar20;
          auVar6._8_4_ = fVar24;
          auVar6._12_4_ = fVar25;
          auVar27 = NEON_ext(auVar5,auVar6,4,1);
          auVar7._4_4_ = fVar22;
          auVar7._0_4_ = fVar20;
          auVar7._8_4_ = fVar24;
          auVar7._12_4_ = fVar25;
          auVar8._4_4_ = fVar22;
          auVar8._0_4_ = fVar20;
          auVar8._8_4_ = fVar24;
          auVar8._12_4_ = fVar25;
          auVar30 = NEON_ext(auVar7,auVar8,8,1);
          fVar33 = fVar20 * fVar32 - fVar22 * fVar19;
          dVar23 = (double)CONCAT44(auVar27._4_4_ * fVar19,auVar27._0_4_ * fVar31) -
                   (double)CONCAT44(fVar20 * fVar31,auVar30._0_4_ * fVar32);
          fVar33 = fVar33 + fVar33;
          fVar26 = SUB84(dVar23,0);
          fVar26 = fVar26 + fVar26;
          fVar29 = (float)((ulong)dVar23 >> 0x20);
          fVar29 = fVar29 + fVar29;
          dVar23 = (double)CONCAT44(auVar27._4_4_ * fVar26,auVar27._0_4_ * fVar33) -
                   (double)CONCAT44(fVar20 * fVar33,auVar30._0_4_ * fVar29);
          *(ulong *)((long)param_7 + 0x1d4) =
               CONCAT44(fStack_10c - (fVar32 + fVar29 * fVar25 + (float)((ulong)dVar23 >> 0x20)),
                        local_110 - (fVar19 + fVar26 * fVar25 + SUB84(dVar23,0)));
          *(float *)((long)param_7 + 0x1dc) =
               local_108 - ((fVar20 * fVar29 - fVar22 * fVar26) + fVar31 + fVar33 * fVar25);
          if ((char)param_7[0x3a] == '\0') {
            *(undefined1 *)(param_7 + 0x3a) = 1;
          }
          fVar26 = fVar24 * fVar21 - fVar20 * fVar18;
          fVar29 = fVar20 * fVar28 - fVar22 * fVar21;
          fVar19 = fVar22 * fVar18 - fVar24 * fVar28;
          fVar26 = fVar26 + fVar26;
          fVar29 = fVar29 + fVar29;
          fVar19 = fVar19 + fVar19;
          cVar1 = (char)param_7[0x38];
          *(float *)((long)param_7 + 0x1c4) =
               (float)local_120 + fVar25 + fVar19 * fVar21 + (fVar22 * fVar29 - fVar24 * fVar26);
          *(float *)(param_7 + 0x39) =
               local_120._4_4_ + fVar25 + fVar26 * fVar28 + (fVar24 * fVar19 - fVar20 * fVar29);
          *(float *)((long)param_7 + 0x1cc) =
               (float)uStack_118 + (fVar20 * fVar26 - fVar22 * fVar19) + fVar25 + fVar29 * fVar18;
          goto joined_r0x00d08d80;
        }
        goto LAB_00d08e50;
      }
    }
    if ((char)param_7[0x3a] == '\0') {
      *(float *)((long)param_7 + 0x1dc) = local_108;
      *(ulong *)((long)param_7 + 0x1d4) = CONCAT44(fStack_10c,local_110);
      *(undefined1 *)(param_7 + 0x3a) = 1;
    }
    else {
      param_5[4] = CONCAT44(fStack_10c,local_110);
      *(float *)((long)param_7 + 0x1dc) = local_108;
    }
    fVar28 = -(float)param_7[4];
    fVar18 = -(float)((ulong)param_7[4] >> 0x20);
    fVar19 = -*(float *)(param_7 + 5);
    fVar20 = *(float *)((long)param_7 + 0x2c);
    fVar21 = (float)DAT_019c9160;
    fVar22 = (float)(double)CONCAT44(DAT_019c9158._4_4_,(undefined4)DAT_019c9158);
    fVar24 = (float)DAT_019c9150;
    fVar25 = fVar28 * fVar28;
    fVar26 = fVar18 * fVar18;
    auVar13._4_4_ = fVar26;
    auVar13._0_4_ = fVar25;
    auVar13._8_4_ = fVar19 * fVar19;
    auVar13._12_4_ = fVar20 * fVar20;
    auVar14._4_4_ = fVar26;
    auVar14._0_4_ = fVar25;
    auVar14._8_4_ = fVar19 * fVar19;
    auVar14._12_4_ = fVar20 * fVar20;
    auVar27 = NEON_ext(auVar13,auVar14,8,1);
    fVar25 = SQRT(fVar25 + fVar26 + auVar27._0_4_ + auVar27._4_4_);
    fVar28 = fVar28 / fVar25;
    fVar18 = fVar18 / fVar25;
    fVar19 = fVar19 / fVar25;
    fVar20 = fVar20 / fVar25;
    fVar25 = fVar21 * fVar18 - fVar22 * fVar19;
    fVar29 = fVar22 * fVar28 - fVar24 * fVar18;
    fVar25 = fVar25 + fVar25;
    fVar26 = fVar24 * fVar19 - fVar21 * fVar28;
    fVar29 = fVar29 + fVar29;
    fVar26 = fVar26 + fVar26;
    cVar1 = (char)param_7[0x38];
    *(float *)((long)param_7 + 0x1c4) =
         (float)local_120 -
         (fVar24 + fVar25 * fVar20 + (fVar29 * fVar18 - fVar26 * fVar19)) * 9.80665;
    *(float *)(param_7 + 0x39) =
         local_120._4_4_ -
         ((fVar25 * fVar19 - fVar29 * fVar28) + fVar22 + fVar26 * fVar20) * 9.80665;
    *(float *)((long)param_7 + 0x1cc) =
         (float)uStack_118 -
         ((fVar26 * fVar28 - fVar25 * fVar18) + fVar21 + fVar29 * fVar20) * 9.80665;
joined_r0x00d08d80:
    if (cVar1 == '\0') {
      *(undefined1 *)(param_7 + 0x38) = 1;
    }
    return 1;
  }
  if ((char)param_2[0xce] == '\0') {
    FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
    local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08da8 to 00d08daf has its CatchHandler @ 00d08eb8 */
    FUN_006be334(&local_70);
LAB_00d08db0:
    FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
    local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08dd0 to 00d08dd7 has its CatchHandler @ 00d08eb4 */
    FUN_006be334(&local_70);
  }
  else {
    if ((char)param_2[0x36] == '\0') goto LAB_00d08db0;
    fVar18 = *(float *)((long)param_2 + 0x1bc);
    fVar21 = *(float *)((long)param_2 + 0x24);
    fVar19 = *(float *)(param_2 + 5);
    fVar20 = *(float *)(param_2 + 0x37);
    fVar22 = *(float *)(param_2 + 4);
    fVar24 = *(float *)((long)param_2 + 0x1b4);
    fVar25 = *(float *)((long)param_2 + 0x2c);
    fVar26 = fVar21 * fVar18 - fVar19 * fVar20;
    fVar29 = fVar19 * fVar24 - fVar18 * fVar22;
    fVar31 = fVar20 * fVar22 - fVar21 * fVar24;
    fVar26 = fVar26 + fVar26;
    fVar29 = fVar29 + fVar29;
    fVar31 = fVar31 + fVar31;
    local_108 = (fVar22 * fVar29 - fVar21 * fVar26) + fVar25 + fVar31 * fVar18;
    local_110 = fVar25 + fVar26 * fVar24 + (fVar21 * fVar31 - fVar19 * fVar29);
    fStack_10c = fVar25 + fVar29 * fVar20 + (fVar19 * fVar26 - fVar22 * fVar31);
    uStack_118 = uVar15;
    local_120 = uVar16;
    if ((char)param_2[0xd0] != '\0') {
      local_70 = (undefined *)0x0;
      local_68 = 0.0;
      FUN_0105194c(&local_f0,(long)param_2 + 0x674,param_2 + 4,&local_110,&local_120,
                   (long)param_2 + 0x684,&local_70,param_7 + 4,&local_100);
      cVar1 = (char)param_7[0x36];
      goto joined_r0x00d08a3c;
    }
  }
  FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
  local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08df8 to 00d08dff has its CatchHandler @ 00d08eb0 */
  FUN_006be334(&local_70);
LAB_00d08e00:
  FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
  local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08e20 to 00d08e27 has its CatchHandler @ 00d08eac */
  FUN_006be334(&local_70);
LAB_00d08e28:
  FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
  local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08e48 to 00d08e4f has its CatchHandler @ 00d08ea8 */
  FUN_006be334(&local_70);
LAB_00d08e50:
  FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
  local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08e70 to 00d08e77 has its CatchHandler @ 00d08ea4 */
  FUN_006be334(&local_70);
LAB_00d08e78:
  FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
  local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d08e98 to 00d08e9f has its CatchHandler @ 00d08ea0 */
  uVar16 = FUN_006be334(&local_70);
                    /* catch() { ... } // from try @ 00d08e98 with catch @ 00d08ea0 */
                    /* catch() { ... } // from try @ 00d08a60 with catch @ 00d08ebc */
  FUN_01923760(&local_70);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar16);
}


// ==== 00d08ed0  FUN_00d08ed0  size=1408

void FUN_00d08ed0(float *param_1,float *param_2,undefined8 *param_3,float *param_4,float *param_5)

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
  undefined8 uVar14;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 local_128 [2];
  undefined8 local_120;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 *puStack_f8;
  undefined4 *local_f0;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float fStack_ac;
  undefined4 local_a8;
  float local_a4;
  float fStack_a0;
  float local_9c;
  undefined4 local_98;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined1 auStack_68 [8];
  
  fVar2 = param_1[3];
  fVar16 = fVar2 * param_1[0xc];
  fVar4 = param_1[4];
  fVar18 = fVar4 * param_1[0xd];
  fVar7 = param_1[5];
  fVar17 = fVar7 * param_1[0xe];
  fVar38 = fVar2 * param_1[0xf];
  fVar23 = fVar4 * param_1[0x10];
  fVar19 = fVar7 * param_1[0x11];
  fVar2 = fVar2 * param_1[0x12];
  fVar4 = fVar4 * param_1[0x13];
  fVar11 = fVar4 * fVar38 - fVar23 * fVar2;
  fVar7 = fVar7 * param_1[0x14];
  fVar20 = fVar7 * fVar23 - fVar4 * fVar19;
  fVar9 = *param_1;
  fVar12 = param_1[1];
  fVar24 = param_1[2];
  fVar35 = fVar9 * param_1[0x15];
  fVar36 = fVar24 * param_1[0x17];
  fVar37 = fVar9 * param_1[0x18];
  fVar29 = fVar24 * param_1[0x1a];
  fVar9 = fVar9 * param_1[0x1b];
  fVar3 = fVar12 * param_1[0x1c];
  fVar34 = fVar12 * param_1[0x16];
  fVar12 = fVar12 * param_1[0x19];
  fVar24 = fVar24 * param_1[0x1d];
  fVar25 = fVar24 * fVar12 - fVar3 * fVar29;
  fVar26 = fVar3 * fVar37 - fVar12 * fVar9;
  fVar28 = fVar29 * fVar9 - fVar24 * fVar37;
  fVar22 = fVar19 * fVar2 - fVar7 * fVar38;
  fVar5 = *param_2;
  fVar8 = param_2[1];
  fVar10 = param_2[2];
  fVar31 = 1.0 / (fVar25 + fVar35 * (fVar34 + fVar28 * fVar26 * fVar36));
  if ((((param_1[0x27] != 0.0) || (param_1[0x28] != 0.0)) || (param_1[0x29] != 0.0)) ||
     (((param_1[0x2a] != 0.0 || (param_1[0x2b] != 0.0)) || (param_1[0x2c] != 0.0)))) {
    fVar5 = fVar5 + param_1[0x27] + fVar5 * fVar5 * fVar5 * fVar5 * param_1[0x2a] * fVar5;
    fVar8 = fVar8 + fVar8 * fVar8 + param_1[0x28] * fVar8 * fVar8 * param_1[0x2b] * fVar8;
    fVar10 = fVar10 + fVar10 * fVar10 + param_1[0x29] * fVar10 * fVar10 * param_1[0x2c] * fVar10;
  }
  fVar6 = (float)*(undefined8 *)(param_1 + 0x2d);
  fVar27 = (float)((ulong)*(undefined8 *)(param_1 + 0x2d) >> 0x20);
  uVar14 = *param_3;
  fVar1 = *(float *)(param_3 + 1);
  fVar13 = (float)uVar14;
  fVar15 = (float)((ulong)uVar14 >> 0x20);
  if ((((bool)((~(fVar27 == 0.0) | ~(fVar6 == 0.0)) & 1)) || (param_1[0x2f] != 0.0)) ||
     ((param_1[0x30] != 0.0 || ((param_1[0x31] != 0.0 || (fVar21 = fVar1, param_1[0x32] != 0.0))))))
  {
    uVar14 = CONCAT44(fVar15 + fVar15 * fVar15 *
                               (float)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x20) * fVar15 +
                               fVar27 * fVar15 * fVar15,
                      fVar13 + fVar13 * fVar13 * (float)*(undefined8 *)(param_1 + 0x30) * fVar13 +
                               fVar6 * fVar13 * fVar13);
    fVar21 = fVar1 + fVar1 * fVar1 + param_1[0x2f] * fVar1 * fVar1 * param_1[0x32] * fVar1;
  }
  fVar30 = param_1[0x25];
  fVar33 = param_1[0x20];
  fVar32 = param_1[0x1f];
  fVar6 = param_1[0x22];
  fVar27 = param_1[0x23];
  local_a4 = ((fVar25 * fVar31 + fVar5 * (fVar28 * fVar31 + fVar8 * fVar26 * fVar31 * fVar10)) -
             (param_1[0x24] * fVar1 + param_1[0x21] * fVar15 + param_1[0x1e] * fVar13)) - param_1[9]
  ;
  fVar25 = param_1[0x26];
  *param_4 = local_a4;
  fStack_a0 = ((fVar31 * (fVar3 * fVar36 - fVar24 * fVar34) +
               fVar5 * (fVar31 * (fVar24 * fVar35 - fVar36 * fVar9) +
                       fVar8 * fVar31 * (fVar9 * fVar34 - fVar3 * fVar35) * fVar10)) -
              (fVar30 * fVar1 + fVar6 * fVar15 + fVar32 * fVar13)) - param_1[10];
  param_4[1] = fStack_a0;
  local_b4 = ((fVar31 * (fVar34 * fVar29 - fVar12 * fVar36) +
              fVar5 * (fVar31 * (fVar36 * fVar37 - fVar29 * fVar35) +
                      fVar8 * fVar31 * (fVar35 * fVar12 - fVar37 * fVar34) * fVar10)) -
             (fVar25 * fVar1 + fVar27 * fVar15 + fVar33 * fVar13)) - param_1[0xb];
  param_4[2] = local_b4;
  fVar5 = 1.0 / (fVar20 + fVar16 * (fVar18 + fVar22 * fVar11 * fVar17));
  fVar3 = (float)((ulong)uVar14 >> 0x20);
  if (((((param_1[0x33] != 0.0) || (param_1[0x34] != 0.0)) || (param_1[0x35] != 0.0)) ||
      ((param_1[0x36] != 0.0 || (param_1[0x37] != 0.0)))) || (param_1[0x38] != 0.0)) {
    fStack_ac = -local_b4;
    local_9c = -local_a4;
    local_b0 = -fStack_a0;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_128[0] = 0;
    local_f0 = local_128;
    local_110 = (float)*(undefined8 *)(param_2 + 4);
    fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
    *(float *)((ulong)local_f0 | 4) = fVar8;
    local_118 = 0;
    local_114 = param_2[3];
    local_120 = CONCAT44(-fVar8,-local_110);
    local_100 = &local_b8;
    local_10c = -local_114;
    local_108 = 0;
    puStack_f8 = local_100;
    local_90 = fVar16;
    local_8c = fVar18;
    local_88 = fVar17;
    fStack_84 = fVar38;
    local_80 = fVar23;
    fStack_7c = fVar19;
    local_78 = fVar2;
    local_74 = fVar4;
    local_70 = fVar7;
    FUN_00d097ec(&local_e0,&local_100,auStack_68);
    fVar10 = param_1[0x35];
    fVar12 = param_1[0x36];
    fVar8 = param_1[0x33];
    fVar9 = param_1[0x34];
    fVar24 = param_1[0x37];
    fVar25 = param_1[0x38];
    fVar3 = fVar3 - (local_e0 + fVar8 * (fStack_d4 + fVar9 * local_c8 * fVar10) +
                    local_8c *
                    (fVar8 + fStack_dc * (fVar9 + local_d0 * fVar10 * fStack_c4) +
                    local_80 *
                    (fVar8 + local_d8 * (fVar9 + fStack_cc * fVar10 * local_c0)) * local_74));
    fVar21 = fVar21 - (local_e0 + fVar12 * (fStack_d4 + fVar24 * local_c8 * fVar25) +
                      local_88 *
                      (fStack_dc + fVar12 * (local_d0 + fVar24 * fStack_c4 * fVar25) +
                      fStack_7c *
                      (local_d8 + fVar12 * (fStack_cc + fVar24 * local_c0 * fVar25)) * local_70));
  }
  fVar8 = (float)uVar14;
  *param_5 = (fVar22 * fVar5 + fVar3 * fVar11 * fVar5 * fVar21 + fVar20 * fVar5 * fVar8) -
             param_1[6];
  param_5[1] = (fVar5 * (fVar7 * fVar16 - fVar17 * fVar2) +
                fVar3 * fVar5 * (fVar2 * fVar18 - fVar4 * fVar16) * fVar21 +
               fVar5 * (fVar4 * fVar17 - fVar7 * fVar18) * fVar8) - param_1[7];
  param_5[2] = (fVar5 * (fVar17 * fVar38 - fVar19 * fVar16) +
                fVar3 * fVar5 * (fVar16 * fVar23 - fVar38 * fVar18) * fVar21 +
               fVar5 * (fVar18 * fVar19 - fVar23 * fVar17) * fVar8) - param_1[8];
  return;
}


// ==== 00d09450  FUN_00d09450  size=660

void FUN_00d09450(long param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar6 = *(ulong *)(param_1 + 0x480);
  uVar5 = (param_3 - param_2 >> 5) * -0x71c71c71c71c71c7;
  uVar3 = uVar5;
  if (uVar6 <= uVar5) {
    uVar3 = uVar6;
  }
  if (uVar3 != 0) {
    lVar8 = 0;
    uVar9 = uVar3;
    do {
      puVar1 = (undefined4 *)(param_2 + lVar8);
      puVar2 = (undefined4 *)(param_1 + lVar8);
      uVar9 = uVar9 - 1;
      lVar8 = lVar8 + 0x120;
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      puVar2[4] = puVar1[4];
      puVar2[5] = puVar1[5];
      puVar2[6] = puVar1[6];
      puVar2[7] = puVar1[7];
      puVar2[8] = puVar1[8];
      puVar2[9] = puVar1[9];
      puVar2[10] = puVar1[10];
      puVar2[0xb] = puVar1[0xb];
      uVar10 = *(undefined8 *)(puVar1 + 0xc);
      *(undefined8 *)(puVar2 + 0xe) = *(undefined8 *)(puVar1 + 0xe);
      *(undefined8 *)(puVar2 + 0xc) = uVar10;
      uVar10 = *(undefined8 *)(puVar1 + 0x10);
      *(undefined8 *)(puVar2 + 0x12) = *(undefined8 *)(puVar1 + 0x12);
      *(undefined8 *)(puVar2 + 0x10) = uVar10;
      puVar2[0x14] = puVar1[0x14];
      uVar10 = *(undefined8 *)(puVar1 + 0x15);
      *(undefined8 *)(puVar2 + 0x17) = *(undefined8 *)(puVar1 + 0x17);
      *(undefined8 *)(puVar2 + 0x15) = uVar10;
      uVar10 = *(undefined8 *)(puVar1 + 0x19);
      *(undefined8 *)(puVar2 + 0x1b) = *(undefined8 *)(puVar1 + 0x1b);
      *(undefined8 *)(puVar2 + 0x19) = uVar10;
      puVar2[0x1d] = puVar1[0x1d];
      uVar10 = *(undefined8 *)(puVar1 + 0x1e);
      *(undefined8 *)(puVar2 + 0x20) = *(undefined8 *)(puVar1 + 0x20);
      *(undefined8 *)(puVar2 + 0x1e) = uVar10;
      uVar10 = *(undefined8 *)(puVar1 + 0x22);
      *(undefined8 *)(puVar2 + 0x24) = *(undefined8 *)(puVar1 + 0x24);
      *(undefined8 *)(puVar2 + 0x22) = uVar10;
      puVar2[0x26] = puVar1[0x26];
      uVar10 = *(undefined8 *)(puVar1 + 0x27);
      *(undefined8 *)(puVar2 + 0x29) = *(undefined8 *)(puVar1 + 0x29);
      *(undefined8 *)(puVar2 + 0x27) = uVar10;
      puVar2[0x2b] = puVar1[0x2b];
      puVar2[0x2c] = puVar1[0x2c];
      uVar10 = *(undefined8 *)(puVar1 + 0x2d);
      *(undefined8 *)(puVar2 + 0x2f) = *(undefined8 *)(puVar1 + 0x2f);
      *(undefined8 *)(puVar2 + 0x2d) = uVar10;
      puVar2[0x31] = puVar1[0x31];
      puVar2[0x32] = puVar1[0x32];
      uVar10 = *(undefined8 *)(puVar1 + 0x33);
      *(undefined8 *)(puVar2 + 0x35) = *(undefined8 *)(puVar1 + 0x35);
      *(undefined8 *)(puVar2 + 0x33) = uVar10;
      puVar2[0x37] = puVar1[0x37];
      puVar2[0x38] = puVar1[0x38];
      *(undefined8 *)(puVar2 + 0x39) = *(undefined8 *)(puVar1 + 0x39);
      uVar10 = *(undefined8 *)(puVar1 + 0x3c);
      *(undefined8 *)(puVar2 + 0x3e) = *(undefined8 *)(puVar1 + 0x3e);
      *(undefined8 *)(puVar2 + 0x3c) = uVar10;
      puVar2[0x40] = puVar1[0x40];
      puVar2[0x41] = puVar1[0x41];
      puVar2[0x42] = puVar1[0x42];
      uVar10 = *(undefined8 *)(puVar1 + 0x44);
      puVar2[0x46] = puVar1[0x46];
      *(undefined8 *)(puVar2 + 0x44) = uVar10;
    } while (uVar9 != 0);
  }
  *(ulong *)(param_1 + 0x480) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar8 = uVar5 - uVar3;
    puVar4 = (undefined8 *)(param_2 + uVar3 * 0x120 + 0x9c);
    puVar7 = (undefined8 *)(param_1 + uVar3 * 0x120 + 0x9c);
    do {
      uVar10 = *(undefined8 *)((long)puVar4 + -0x9c);
      lVar8 = lVar8 + -1;
      *(undefined4 *)((long)puVar7 + -0x94) = *(undefined4 *)((long)puVar4 + -0x94);
      *(undefined8 *)((long)puVar7 + -0x9c) = uVar10;
      uVar10 = puVar4[-0x12];
      *(undefined4 *)(puVar7 + -0x11) = *(undefined4 *)(puVar4 + -0x11);
      puVar7[-0x12] = uVar10;
      uVar10 = *(undefined8 *)((long)puVar4 + -0x84);
      *(undefined4 *)((long)puVar7 + -0x7c) = *(undefined4 *)((long)puVar4 + -0x7c);
      *(undefined8 *)((long)puVar7 + -0x84) = uVar10;
      uVar10 = puVar4[-0xf];
      *(undefined4 *)(puVar7 + -0xe) = *(undefined4 *)(puVar4 + -0xe);
      puVar7[-0xf] = uVar10;
      uVar11 = *(undefined8 *)((long)puVar4 + -0x54);
      uVar10 = *(undefined8 *)((long)puVar4 + -0x5c);
      uVar13 = *(undefined8 *)((long)puVar4 + -100);
      uVar12 = *(undefined8 *)((long)puVar4 + -0x6c);
      *(undefined4 *)((long)puVar7 + -0x4c) = *(undefined4 *)((long)puVar4 + -0x4c);
      *(undefined8 *)((long)puVar7 + -0x54) = uVar11;
      *(undefined8 *)((long)puVar7 + -0x5c) = uVar10;
      *(undefined8 *)((long)puVar7 + -100) = uVar13;
      *(undefined8 *)((long)puVar7 + -0x6c) = uVar12;
      uVar11 = puVar4[-6];
      uVar10 = puVar4[-7];
      uVar13 = puVar4[-8];
      uVar12 = puVar4[-9];
      *(undefined4 *)(puVar7 + -5) = *(undefined4 *)(puVar4 + -5);
      puVar7[-6] = uVar11;
      puVar7[-7] = uVar10;
      puVar7[-8] = uVar13;
      puVar7[-9] = uVar12;
      uVar11 = *(undefined8 *)((long)puVar4 + -0xc);
      uVar10 = *(undefined8 *)((long)puVar4 + -0x14);
      uVar13 = *(undefined8 *)((long)puVar4 + -0x1c);
      uVar12 = *(undefined8 *)((long)puVar4 + -0x24);
      *(undefined4 *)((long)puVar7 + -4) = *(undefined4 *)((long)puVar4 + -4);
      *(undefined8 *)((long)puVar7 + -0xc) = uVar11;
      *(undefined8 *)((long)puVar7 + -0x14) = uVar10;
      *(undefined8 *)((long)puVar7 + -0x1c) = uVar13;
      *(undefined8 *)((long)puVar7 + -0x24) = uVar12;
      uVar11 = puVar4[1];
      uVar10 = *puVar4;
      puVar7[2] = puVar4[2];
      puVar7[1] = uVar11;
      *puVar7 = uVar10;
      uVar11 = puVar4[4];
      uVar10 = puVar4[3];
      puVar7[5] = puVar4[5];
      puVar7[4] = uVar11;
      puVar7[3] = uVar10;
      uVar11 = puVar4[7];
      uVar10 = puVar4[6];
      puVar7[8] = puVar4[8];
      puVar7[7] = uVar11;
      puVar7[6] = uVar10;
      puVar7[9] = puVar4[9];
      uVar10 = *(undefined8 *)((long)puVar4 + 0x54);
      *(undefined8 *)((long)puVar7 + 0x5c) = *(undefined8 *)((long)puVar4 + 0x5c);
      *(undefined8 *)((long)puVar7 + 0x54) = uVar10;
      uVar10 = *(undefined8 *)((long)puVar4 + 100);
      *(undefined4 *)((long)puVar7 + 0x6c) = *(undefined4 *)((long)puVar4 + 0x6c);
      *(undefined8 *)((long)puVar7 + 100) = uVar10;
      puVar1 = (undefined4 *)((long)puVar4 + 0x7c);
      uVar10 = *(undefined8 *)((long)puVar4 + 0x74);
      puVar4 = puVar4 + 0x24;
      *(undefined4 *)((long)puVar7 + 0x7c) = *puVar1;
      *(undefined8 *)((long)puVar7 + 0x74) = uVar10;
      puVar7 = puVar7 + 0x24;
    } while (lVar8 != 0);
  }
  return;
}


// ==== 00d096e4  FUN_00d096e4  size=264

void FUN_00d096e4(long *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar1 = param_1[7];
  if (uVar1 == 0) {
    uVar4 = param_1[8];
  }
  else {
    uVar4 = param_1[8];
    uVar5 = (uVar1 + param_1[9]) - 1;
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = uVar5 / uVar4;
    }
    lVar6 = uVar5 - uVar3 * uVar4;
    if (*(long *)(param_1[6] + lVar6 * 8) == param_2) {
      uVar8 = param_3[1];
      uVar7 = *param_3;
      puVar2 = (undefined8 *)(*param_1 + lVar6 * 0x50);
      goto LAB_00d09794;
    }
  }
  if (uVar1 == uVar4) {
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = (param_1[9] + 1U) / uVar1;
    }
    lVar6 = (param_1[9] + 1U) - uVar3 * uVar1;
    param_1[9] = lVar6;
  }
  else {
    lVar6 = param_1[9];
    uVar1 = uVar1 + 1;
    param_1[7] = uVar1;
  }
  uVar3 = (uVar1 + lVar6) - 1;
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = uVar3 / uVar4;
  }
  *(long *)(param_1[6] + (uVar3 - uVar1 * uVar4) * 8) = param_2;
  uVar1 = param_1[8];
  uVar8 = param_3[1];
  uVar7 = *param_3;
  uVar3 = (param_1[9] + param_1[7]) - 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = uVar3 / uVar1;
  }
  puVar2 = (undefined8 *)(*param_1 + (uVar3 - uVar4 * uVar1) * 0x50);
LAB_00d09794:
  puVar2[1] = uVar8;
  *puVar2 = uVar7;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
  *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(param_3 + 3);
  uVar7 = param_3[4];
  puVar2[5] = param_3[5];
  puVar2[4] = uVar7;
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((long)puVar2 + 0x34) = *(undefined4 *)((long)param_3 + 0x34);
  *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(param_3 + 7);
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)((long)puVar2 + 0x44) = *(undefined4 *)((long)param_3 + 0x44);
  *(undefined4 *)(puVar2 + 9) = *(undefined4 *)(param_3 + 9);
  return;
}


// ==== 00d097ec  FUN_00d097ec  size=400

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00d097ec(undefined8 *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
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
  float fVar16;
  undefined8 uVar17;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar11 = pfVar1[6];
  fVar30 = pfVar2[1];
  fVar18 = pfVar2[2];
  fVar4 = pfVar1[3];
  fVar24 = *pfVar2;
  fVar37 = *pfVar1;
  fVar19 = pfVar1[7];
  fVar38 = pfVar2[1];
  fVar25 = pfVar2[2];
  fVar5 = pfVar1[4];
  fVar31 = *pfVar2;
  fVar44 = pfVar1[1];
  fVar26 = pfVar1[8];
  fVar39 = pfVar2[4];
  fVar12 = pfVar2[5];
  fVar6 = pfVar1[4];
  fVar32 = pfVar2[3];
  fVar45 = pfVar1[1];
  fVar33 = pfVar2[4];
  fVar13 = pfVar2[5];
  fVar7 = pfVar1[5];
  fVar20 = pfVar2[3];
  fVar40 = pfVar1[2];
  fVar14 = pfVar1[6];
  fVar34 = pfVar2[7];
  fVar21 = pfVar2[8];
  fVar8 = pfVar1[3];
  fVar27 = pfVar2[6];
  fVar41 = *pfVar1;
  fVar15 = pfVar1[7];
  fVar35 = pfVar2[7];
  fVar22 = pfVar2[8];
  fVar9 = pfVar1[4];
  fVar28 = pfVar2[6];
  fVar42 = pfVar1[1];
  fVar16 = pfVar1[8];
  fVar36 = pfVar2[7];
  fVar23 = pfVar2[8];
  fVar10 = pfVar1[5];
  fVar29 = pfVar2[6];
  fVar43 = pfVar1[2];
  puVar3 = (undefined8 *)param_2[2];
  uVar17 = *puVar3;
  param_1[1] = CONCAT44(*pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * fVar11 * pfVar2[5]) +
                        (float)((ulong)puVar3[1] >> 0x20),
                        pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * fVar26 * pfVar2[2]) +
                        (float)puVar3[1]);
  *param_1 = CONCAT44(fVar44 + fVar31 * (fVar5 + fVar38 * fVar19 * fVar25) +
                      (float)((ulong)uVar17 >> 0x20),
                      fVar37 + fVar24 * (fVar4 + fVar30 * fVar11 * fVar18) + (float)uVar17);
  uVar17 = puVar3[2];
  param_1[3] = CONCAT44(fVar42 + fVar28 * (fVar9 + fVar35 * fVar15 * fVar22) +
                        (float)((ulong)puVar3[3] >> 0x20),
                        fVar41 + fVar27 * (fVar8 + fVar34 * fVar14 * fVar21) + (float)puVar3[3]);
  param_1[2] = CONCAT44(fVar40 + fVar20 * (fVar7 + fVar33 * fVar26 * fVar13) +
                        (float)((ulong)uVar17 >> 0x20),
                        fVar45 + fVar32 * (fVar6 + fVar39 * fVar19 * fVar12) + (float)uVar17);
  *(float *)(param_1 + 4) =
       fVar43 + fVar29 * (fVar10 + fVar36 * fVar16 * fVar23) + *(float *)(puVar3 + 4);
  return;
}


// ==== 00d09a28  FUN_00d09a28  size=164

void FUN_00d09a28(long param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  long *plVar2;
  
  FUN_00d09af8(*(undefined8 *)(PTR_DAT_0199edd0 + 0x10),param_1,
               *(undefined4 *)(PTR_DAT_0199edb8 + 0x10),*(undefined4 *)(PTR_DAT_0199edc0 + 0x10),
               *(undefined4 *)(PTR_DAT_0199edc8 + 0x10),param_3,param_4);
  *(undefined1 *)(param_1 + 0x1170) = 0;
  plVar2 = (long *)*param_2;
  *param_2 = 0;
  *(long **)(param_1 + 0x1178) = plVar2;
                    /* try { // try from 00d09aa0 to 00d09aa3 has its CatchHandler @ 00d09acc */
  uVar1 = (**(code **)(*plVar2 + 0x20))();
  *(undefined4 *)(param_1 + 0x1180) = uVar1;
  *(undefined1 *)(param_1 + 0x1190) = 0;
  *(undefined4 *)(param_1 + 0x11e0) = param_4;
  *(undefined8 *)(param_1 + 0x11e8) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x11f0) = 0;
  return;
}


// ==== 00d09af8  FUN_00d09af8  size=368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d09af8(undefined8 param_1,long param_2,undefined8 param_3,int param_4,int param_5,
                 undefined8 param_6,undefined4 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00fda120(param_2,param_3,param_7);
  *(undefined4 *)(param_2 + 0xf0) = 0x7fc00000;
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *(undefined8 *)(param_2 + 0x110) = 0;
  *(undefined4 *)(param_2 + 0x138) = 0;
  *(undefined4 *)(param_2 + 0x158) = 0;
  *(undefined8 *)(param_2 + 0x2a0) = 0;
  *(undefined1 *)(param_2 + 0x2b0) = 0;
  *(undefined1 *)(param_2 + 0x2c0) = 0;
  *(undefined1 *)(param_2 + 0x2d0) = 0;
  *(undefined8 *)(param_2 + 0x760) = 0;
  *(undefined1 *)(param_2 + 0x770) = 0;
  *(undefined1 *)(param_2 + 0x780) = 0;
  *(undefined1 *)(param_2 + 0x790) = 0;
  *(undefined4 *)(param_2 + 0x794) = 0;
  *(undefined2 *)(param_2 + 0x798) = 0;
  *(undefined8 *)(param_2 + 0x7b0) = 0;
  *(undefined8 *)(param_2 + 0x808) = 0;
  *(undefined1 *)(param_2 + 0x79a) = 1;
  *(undefined8 *)(param_2 + 0x100) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x108) = 0;
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined8 *)(param_2 + 0x150) = 0;
  *(undefined8 *)(param_2 + 0x128) = uVar2;
  *(undefined8 *)(param_2 + 0x120) = uVar1;
  *(undefined8 *)(param_2 + 0x148) = uVar2;
  *(undefined8 *)(param_2 + 0x140) = uVar1;
                    /* try { // try from 00d09ba4 to 00d09bab has its CatchHandler @ 00d09db0 */
  FUN_00d0a284(param_2 + 0x810,(long)param_4);
                    /* try { // try from 00d09bb4 to 00d09bbb has its CatchHandler @ 00d09d78 */
  FUN_00d0a284(param_2 + 0x868,(long)param_5);
  *(undefined8 *)(param_2 + 0x8c0) = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 0xf5a) = 1;
  *(undefined8 *)(param_2 + 0xfd8) = 0xbff0000000000000;
  *(undefined8 *)(param_2 + 0x8d0) = 0;
  *(undefined8 *)(param_2 + 0x8c8) = 0;
  *(undefined8 *)(param_2 + 0x8e8) = uVar2;
  *(undefined8 *)(param_2 + 0x8e0) = uVar1;
  *(undefined4 *)(param_2 + 0x8f8) = 0;
  *(undefined8 *)(param_2 + 0x908) = uVar2;
  *(undefined8 *)(param_2 + 0x900) = uVar1;
  *(undefined4 *)(param_2 + 0x918) = 0;
  *(undefined8 *)(param_2 + 0xa60) = 0;
  *(undefined1 *)(param_2 + 0xa70) = 0;
  *(undefined1 *)(param_2 + 0xa80) = 0;
  *(undefined1 *)(param_2 + 0xa90) = 0;
  *(undefined8 *)(param_2 + 0xf20) = 0;
  *(undefined1 *)(param_2 + 0xf30) = 0;
  *(undefined1 *)(param_2 + 0xf40) = 0;
  *(undefined1 *)(param_2 + 0xf50) = 0;
  *(undefined4 *)(param_2 + 0xf54) = 0;
  *(undefined2 *)(param_2 + 0xf58) = 0;
  *(undefined8 *)(param_2 + 0xf70) = 0;
  *(undefined8 *)(param_2 + 0xfc8) = 0;
  *(undefined8 *)(param_2 + 0xfd0) = param_1;
  *(undefined8 *)(param_2 + 0x8f0) = 0;
  *(undefined8 *)(param_2 + 0x910) = 0;
                    /* try { // try from 00d09c38 to 00d09c3f has its CatchHandler @ 00d09c68 */
  FUN_0167d5fc(param_2 + 0x1020,param_6);
  *(undefined8 *)(param_2 + 0x1160) = 0;
  *(undefined8 *)(param_2 + 0x1158) = 0;
  *(undefined8 *)(param_2 + 0x1150) = 0;
  *(undefined8 *)(param_2 + 0x1148) = 0;
  *(undefined8 *)(param_2 + 0x1140) = 0;
  return;
}


// ==== 00d09dfc  FUN_00d09dfc  size=596

void FUN_00d09dfc(long param_1,long *param_2,int param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auStack_770 [8];
  undefined8 local_768;
  undefined8 uStack_760;
  char local_e0;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_01910b30(param_1 + 0x1140);
                    /* try { // try from 00d09e40 to 00d09e4f has its CatchHandler @ 00d0a060 */
  FUN_00fda464(param_1,param_3,param_2);
  if (param_3 != 0) goto LAB_00d0a008;
  if (-790.0 < *(float *)(param_2 + 4)) {
    *(float *)(param_1 + 0xf0) = *(float *)(param_2 + 4);
  }
  lVar1 = param_1 + 0x100;
                    /* try { // try from 00d09e74 to 00d09e7f has its CatchHandler @ 00d0a058 */
  FUN_006a70bc(auStack_770,lVar1);
  if ((*(long *)(param_1 + 0x11e8) < 0) ||
     ((double)(*param_2 - *(long *)(param_1 + 0x11e8)) / 1000000000.0 <=
      *(double *)(PTR_DAT_0199e210 + 0x10))) {
    *(undefined1 *)(param_1 + 0x11f0) = 0;
    uVar3 = FUN_0192a5b0(0,(undefined1 *)(param_1 + 0x1170));
    if (((uVar3 & 1) != 0) || (local_e0 == '\0')) goto LAB_00d09f28;
  }
  else {
    if (((PTR_PTR_019971a8[0x10] & 0xe) != 0) && (*(char *)(param_1 + 0x11f0) == '\0')) {
                    /* try { // try from 00d09ee0 to 00d09efb has its CatchHandler @ 00d0a050 */
      FUN_00b4ffa4(PTR_PTR_019971a8,2,
                   "Switching to 3DoF due to lack of image data (normal if pipeline stops). Previous frame timestamp: {} ({} ago)"
                   ,0x6d);
    }
    *(undefined1 *)(param_1 + 0x11f0) = 1;
    *(undefined1 *)(param_1 + 0x1170) = 0;
LAB_00d09f28:
    local_e0 = '\x01';
    local_768 = 0;
    uStack_760 = 0;
  }
                    /* try { // try from 00d09f54 to 00d09f63 has its CatchHandler @ 00d0a054 */
  uVar3 = (**(code **)(**(long **)(param_1 + 0x1178) + 0x18))
                    (*(long **)(param_1 + 0x1178),auStack_770,param_1 + 0x1020,*param_2,param_2 + 1,
                     (undefined8 *)((long)param_2 + 0x14),lVar1);
  if ((uVar3 & 1) == 0) {
    *(long *)(param_1 + 0x100) = *param_2;
    if (*(char *)(param_1 + 0x2b0) != '\0') {
      *(undefined1 *)(param_1 + 0x2b0) = 0;
    }
    if (*(char *)(param_1 + 0x2d0) == '\0') {
      uVar4 = *(undefined8 *)((long)param_2 + 0x14);
      *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)((long)param_2 + 0x1c);
      *(undefined8 *)(param_1 + 0x2d4) = uVar4;
      *(undefined1 *)(param_1 + 0x2d0) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)((long)param_2 + 0x14);
      *(int *)(param_1 + 0x2d8) = (int)param_2[3];
      *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)((long)param_2 + 0x1c);
    }
  }
                    /* try { // try from 00d09fc0 to 00d0a007 has its CatchHandler @ 00d0a05c */
  FUN_00d083c0(param_1 + 0x810,lVar1);
  FUN_00d07efc(param_1 + 0x8c0,lVar1);
  if (*(char *)(param_1 + 0xa70) != '\0') {
    FUN_01631804((double)*(long *)(param_1 + 0x8c0) / 1000000000.0,param_1 + 0xfd0,param_1 + 0x8e0,
                 param_1 + 0x900,param_1 + 0xa74);
  }
LAB_00d0a008:
  if (param_4 != 0) {
                    /* try { // try from 00d0a010 to 00d0a017 has its CatchHandler @ 00d0a060 */
    FUN_00d07efc(param_4,param_1 + 0x100);
  }
  FUN_01910b6c(param_1 + 0x1140);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d0a080  FUN_00d0a080  size=68

undefined1 FUN_00d0a080(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  
  FUN_01910b30(param_1 + 0x1140);
  *(undefined8 *)(param_1 + 0x11e8) = param_2;
  uVar1 = *(undefined1 *)(param_1 + 0x11f0);
  FUN_01910b6c(param_1 + 0x1140);
  return uVar1;
}


// ==== 00d0a0c4  FUN_00d0a0c4  size=444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0a0c4(long param_1,undefined8 param_2,ulong param_3,uint param_4,long param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long local_760 [4];
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined4 local_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined4 local_708;
  undefined8 local_5c0;
  char local_5b0;
  undefined1 auStack_5ac [12];
  undefined1 local_5a0;
  undefined1 local_590;
  undefined8 local_100;
  undefined1 local_f0;
  undefined1 local_e0;
  undefined1 local_d0;
  undefined4 local_cc;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined8 local_b0;
  undefined8 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_760[1] = 0;
  local_760[2] = 0;
  local_760[0] = -1;
  uStack_738 = _UNK_00415c78;
  local_740 = _DAT_00415c70;
  local_730 = 0;
  local_728 = 0;
  uStack_718 = _UNK_00415c78;
  local_720 = _DAT_00415c70;
  local_710 = 0;
  local_708 = 0;
  local_5c0 = 0;
  local_5b0 = '\0';
  local_5a0 = 0;
  local_590 = 0;
  local_100 = 0;
  local_f0 = 0;
  local_e0 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c6 = 1;
  local_b0 = 0;
  local_58 = 0;
  if ((param_3 & 1) == 0) {
    FUN_00d07efc(local_760,param_1 + 0x100);
    local_d0 = 1;
    if (*(char *)(param_5 + 0x690) == '\x02') {
      local_d0 = 2;
    }
    uVar3 = *(undefined8 *)(param_5 + 8);
    ((undefined8 *)((ulong)local_760 | 8))[1] = *(undefined8 *)(param_5 + 0x10);
    *(undefined8 *)((ulong)local_760 | 8) = uVar3;
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x1178) + 0x10))
                      (*(long **)(param_1 + 0x1178),param_5,param_1,param_1 + 0x1020,param_4 & 1,
                       param_1 + 0x810,local_760);
    if ((uVar2 & 1) != 0) {
      if ((local_5b0 != '\0') && (*(char *)(param_1 + 0x2b0) != '\0')) {
        FUN_01631440((double)local_760[0] / 1000000000.0,param_1 + 0xfd0,param_1 + 0x120,
                     param_1 + 0x140,param_1 + 0x2b4,&local_740,&local_720,auStack_5ac);
      }
      FUN_00d07efc(param_1 + 0x100,local_760);
      goto LAB_00d0a248;
    }
  }
  if ((*(long *)(param_1 + 0x100) <= local_760[0]) || (*(long *)(param_1 + 0x848) == 0)) {
    FUN_00d07efc(param_1 + 0x100,local_760);
    FUN_00d083c0(param_1 + 0x810,param_1 + 0x100);
  }
LAB_00d0a248:
  FUN_00d083c0(param_1 + 0x868,param_5);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d0a284  FUN_00d0a284  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0a284(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *__s;
  undefined8 *puVar7;
  void *pvVar8;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    __s = (void *)0x0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    pvVar8 = (void *)0x0;
  }
  else {
    if (0x333333333333333 < param_2) {
                    /* try { // try from 00d0a38c to 00d0a393 has its CatchHandler @ 00d0a3c4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00d0a2c0 to 00d0a2c3 has its CatchHandler @ 00d0a3c4 */
    puVar6 = (undefined8 *)FUN_0068b3fc(param_2 * 0x50);
    uVar5 = _UNK_00415c78;
    uVar4 = _DAT_00415c70;
    uVar3 = _UNK_004137b8;
    uVar2 = _DAT_004137b0;
    puVar7 = puVar6 + param_2 * 10;
    *param_1 = puVar6;
    param_1[1] = puVar6;
    param_1[2] = puVar7;
    do {
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6[7] = 0;
      puVar6[6] = 0;
      puVar6[9] = 0;
      puVar6[8] = 0;
      *(undefined8 *)((long)puVar6 + 0x14) = uVar3;
      *(undefined8 *)((long)puVar6 + 0xc) = uVar2;
      puVar6[5] = uVar5;
      puVar6[4] = uVar4;
      puVar6[6] = 0;
      *(undefined4 *)(puVar6 + 7) = 0;
      puVar6 = puVar6 + 10;
    } while (puVar6 != puVar7);
    param_1[3] = 0;
    param_1[1] = puVar7;
    param_1[4] = 0;
    param_1[5] = 0;
    if (param_2 >> 0x3d != 0) {
                    /* try { // try from 00d0a394 to 00d0a39b has its CatchHandler @ 00d0a39c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
    __n = param_2 * 8;
                    /* try { // try from 00d0a32c to 00d0a333 has its CatchHandler @ 00d0a39c */
    __s = (void *)FUN_0068b3fc(__n);
    param_1[3] = __s;
    param_1[5] = (void *)((long)__s + param_2 * 8);
    pvVar8 = (void *)(__n + (long)__s);
    memset(__s,0xff,__n);
    param_1[4] = pvVar8;
  }
  pvVar1 = (void *)0x0;
  if ((long)pvVar8 - (long)__s != 0) {
    pvVar1 = __s;
  }
  param_1[6] = pvVar1;
  param_1[7] = 0;
  param_1[8] = (long)pvVar8 - (long)__s >> 3;
  param_1[9] = 0;
  return;
}


// ==== 00d0a760  FUN_00d0a760  size=172

long FUN_00d0a760(void)

{
  int iVar1;
  long lVar2;
  byte local_28 [16];
  void *local_18;
  
  lVar2 = DAT_019c92f0;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00d0a780 to 00d0a78b has its CatchHandler @ 00d0a840 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00d0a790 to 00d0a797 has its CatchHandler @ 00d0a828 */
  FUN_01911874(local_28,lVar2 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00d0a7a4 to 00d0a7ab has its CatchHandler @ 00d0a80c */
  lVar2 = FUN_0167cea8(local_28);
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return lVar2 << 0x20;
}


// ==== 00d0a934  FUN_00d0a934  size=640

undefined8 FUN_00d0a934(short *param_1,byte *param_2)

{
  void *__src;
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  long lVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  void *pvVar11;
  ulong local_a8;
  ulong local_a0;
  void *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  byte local_78 [16];
  void *local_68;
  
  bVar1 = *param_2;
  uVar9 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar9 = *(ulong *)(param_2 + 8);
  }
  if (uVar9 != 0) {
    pbVar7 = *(byte **)(param_2 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar7 = param_2 + 1;
    }
    FUN_016e9fec(&local_90,pbVar7,pbVar7 + uVar9,0x2c,1);
    if (local_90 != local_88) {
      pvVar11 = (void *)((ulong)&local_a8 | 1);
      puVar8 = local_90;
      do {
        __src = (void *)*puVar8;
        if (__src == (void *)puVar8[1]) {
          uVar9 = (ulong)(*param_2 >> 1);
          pbVar7 = param_2 + 1;
          if ((*param_2 & 1) != 0) {
            uVar9 = *(ulong *)(param_2 + 8);
            pbVar7 = *(byte **)(param_2 + 0x10);
          }
                    /* try { // try from 00d0ab90 to 00d0abab has its CatchHandler @ 00d0abf0 */
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(0,"Fatal error","Empty resolution for downsampling in the string: \"{}\"!",
                       0x36,pbVar7,uVar9);
        }
        uVar9 = (long)puVar8[1] - (long)__src;
        if (0xffffffffffffffef < uVar9) {
                    /* try { // try from 00d0abac to 00d0abb3 has its CatchHandler @ 00d0abe0 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_a8);
        }
        if (uVar9 < 0x17) {
          local_a8 = CONCAT71(local_a8._1_7_,(char)((int)uVar9 << 1));
          __dest = pvVar11;
          if (uVar9 != 0) goto LAB_00d0a9fc;
        }
        else {
          uVar10 = uVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00d0a9e4 to 00d0a9eb has its CatchHandler @ 00d0abb4 */
          __dest = (void *)FUN_0068b3fc(uVar10);
          local_a8 = uVar10 | 1;
          local_a0 = uVar9;
          local_98 = __dest;
LAB_00d0a9fc:
          memcpy(__dest,__src,uVar9);
        }
        *(undefined1 *)((long)__dest + uVar9) = 0;
        lVar6 = FUN_019120a4(&local_a8,0x78,0);
        if (lVar6 == -1) {
          uVar9 = local_a8 >> 1 & 0x7f;
          if ((local_a8 & 1) != 0) {
            uVar9 = local_a0;
            pvVar11 = local_98;
          }
                    /* try { // try from 00d0ab5c to 00d0ab77 has its CatchHandler @ 00d0ac00 */
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(0,"Fatal error","Downsampling resolution: \'{}\' is missing \'x\' separator!"
                       ,0x37,pvVar11,uVar9);
        }
                    /* try { // try from 00d0aa2c to 00d0aa43 has its CatchHandler @ 00d0ac0c */
        FUN_01911fec(local_78,&local_a8,0,lVar6,&local_a8);
                    /* try { // try from 00d0aa44 to 00d0aa53 has its CatchHandler @ 00d0abc8 */
        iVar4 = FUN_01912dbc(local_78,0,10);
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        uVar9 = local_a8 >> 1 & 0x7f;
        if ((local_a8 & 1) != 0) {
          uVar9 = local_a0;
        }
                    /* try { // try from 00d0aa84 to 00d0aa93 has its CatchHandler @ 00d0ac08 */
        FUN_01911fec(local_78,&local_a8,lVar6 + 1,uVar9 - lVar6,&local_a8);
                    /* try { // try from 00d0aa94 to 00d0aaa3 has its CatchHandler @ 00d0abc4 */
        iVar5 = FUN_01912dbc(local_78,0,10);
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        sVar2 = *param_1;
        sVar3 = param_1[1];
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
        if (iVar4 == sVar2 && iVar5 == sVar3) {
          if (local_90 != (undefined8 *)0x0) {
            local_88 = local_90;
            free(local_90);
          }
          return 1;
        }
        puVar8 = puVar8 + 2;
      } while (puVar8 != local_88);
    }
    if (local_90 != (undefined8 *)0x0) {
      free(local_90);
    }
  }
  return 0;
}


// ==== 00d0afb4  FUN_00d0afb4  size=384

uint FUN_00d0afb4(undefined8 param_1,uint param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  undefined8 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  void *__s;
  undefined8 *puVar6;
  long lVar7;
  size_t __n;
  void *local_68;
  long local_60;
  void *local_58;
  
  local_68 = (void *)0x0;
  local_60 = 0;
  local_58 = (void *)0x0;
  if (param_2 == 0) {
    __s = (void *)0x0;
  }
  else {
    if ((long)((ulong)param_2 << 0x20) < 0) {
                    /* try { // try from 00d0b12c to 00d0b133 has its CatchHandler @ 00d0b144 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_68);
    }
    lVar7 = (long)(int)param_2 * 0x18;
                    /* try { // try from 00d0b004 to 00d0b00b has its CatchHandler @ 00d0b144 */
    __s = (void *)FUN_0068b3fc(lVar7);
    __n = ((lVar7 - 0x18U) / 0x18) * 0x18 + 0x18;
    local_58 = (void *)((long)__s + (long)(int)param_2 * 0x18);
    local_68 = __s;
    memset(__s,0,__n);
    local_60 = (long)__s + __n;
    if (0 < (int)param_2) {
      lVar7 = 0;
      puVar6 = (undefined8 *)(param_3 + 0x10);
      do {
        sVar2 = *(short *)(puVar6 + -1);
        sVar3 = *(short *)((long)puVar6 + -6);
        sVar4 = *(short *)((long)puVar6 + -4);
        puVar1 = (undefined8 *)((long)__s + lVar7);
        *puVar1 = *puVar6;
        puVar1[1] = CONCAT44((int)sVar3,(int)sVar2);
        *(int *)(puVar1 + 2) = (int)sVar4;
        lVar7 = lVar7 + 0x18;
        puVar6 = puVar6 + 4;
        __s = local_68;
      } while (((ulong)param_2 + (ulong)param_2 * 2) * 8 - lVar7 != 0);
    }
  }
  lVar7 = local_60 - (long)__s;
  if ((lVar7 != -0x18) && ((__s != (void *)0x0 || (lVar7 == 0)))) {
                    /* try { // try from 00d0b0e0 to 00d0b0f7 has its CatchHandler @ 00d0b134 */
    uVar5 = FUN_00d0b164(param_1,(lVar7 >> 3) * -0x5555555555555555,__s,param_4,param_5,param_6);
    if (local_68 != (void *)0x0) {
      free(local_68);
    }
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00d0b164  FUN_00d0b164  size=2480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00d0b164(long param_1,ulong param_2,long *param_3,undefined8 param_4,long param_5,
                 undefined1 (*param_6) [16])

{
  int *piVar1;
  undefined *puVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long extraout_x9;
  ulong uVar19;
  long *plVar20;
  uint *puVar21;
  char *pcVar22;
  long lVar23;
  uint uVar24;
  undefined8 *puVar25;
  char **ppcVar26;
  ulong uVar27;
  int iVar28;
  long *plVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  void *local_158;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  long local_f0;
  long *plStack_e8;
  long local_e0 [4];
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_80;
  ulong local_78;
  char *local_70;
  undefined8 uStack_68;
  
  puVar2 = PTR_DAT_01997970;
  lVar17 = _UNK_0040ef08;
  lVar23 = _DAT_0040ef00;
  iVar28 = (int)param_2;
  local_e0[1] = 0;
  local_e0[0] = 0;
  local_e0[3] = 0;
  local_e0[2] = 0;
  if (iVar28 < 1) {
    if (*(char *)(param_1 + 0x60) != '\0') {
      bVar10 = false;
      goto LAB_00d0b6f4;
    }
    bVar10 = false;
  }
  else {
    uVar19 = param_2 & 0xffffffff;
    pcVar22 = (char *)((ulong)&local_80 | 1);
    local_158 = (void *)((ulong)local_108 | 1);
    uVar27 = 0;
    uVar24 = 0;
    bVar10 = true;
    do {
      if (param_3[uVar27 * 3] != 0) {
        FUN_00d0c620(&local_f0,*(undefined8 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x18 + uVar27 * 4));
        plVar20 = plStack_e8;
        lVar16 = local_f0;
        local_f0 = 0;
        plStack_e8 = (long *)0x0;
        if (lVar16 == 0) {
                    /* try { // try from 00d0b34c to 00d0b353 has its CatchHandler @ 00d0bb5c */
          FUN_006af778(&local_80);
          uVar30 = uVar19;
          puVar25 = (undefined8 *)(param_5 + 0x10);
          if ((PTR_PTR_019971a8[0x10] & 0xf) != 0) {
            pcVar3 = pcVar22;
            uVar15 = (ulong)local_80 >> 1 & 0x7f;
            if (((ulong)local_80 & 1) != 0) {
              pcVar3 = local_70;
              uVar15 = local_78;
            }
                    /* try { // try from 00d0b388 to 00d0b39b has its CatchHandler @ 00d0bb2c */
            FUN_0069cf20(PTR_PTR_019971a8,1,
                         "Failed to allocate image pyramid - running out of memory. Ownership info: {}"
                         ,0x4c,pcVar3,uVar15);
          }
          do {
            if (puVar25[-1] != 0) {
              FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)(puVar25 + 1) * 4);
            }
            plVar13 = (long *)*puVar25;
            puVar25[-1] = 0;
            *puVar25 = 0;
            if ((plVar13 != (long *)0x0) &&
               (lVar18 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar18 == 0)) {
              (**(code **)(*plVar13 + 0x10))(plVar13);
              FUN_01910a4c(plVar13);
            }
            uVar30 = uVar30 - 1;
            puVar25 = puVar25 + 4;
          } while (uVar30 != 0);
          if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
                    /* try { // try from 00d0b420 to 00d0b433 has its CatchHandler @ 00d0bb1c */
            thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971a8,
                               *(undefined8 *)(PTR_PTR_019971a8 + 8),
                               "Forcefully freeing image pyramid memory to recover from OOM condition."
                               ,0x46);
          }
          iVar12 = **(int **)(*(long *)(param_1 + 0x10) + 0x80);
          if (*(long **)(param_1 + 0x90) == (long *)0x0) {
LAB_00d0bb10:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00d0bb10 to 00d0bb13 has its CatchHandler @ 00d0bb68 */
            FUN_0069f780();
          }
                    /* try { // try from 00d0b450 to 00d0b453 has its CatchHandler @ 00d0bb4c */
          (**(code **)(**(long **)(param_1 + 0x90) + 0x30))();
          iVar5 = **(int **)(*(long *)(param_1 + 0x10) + 0x80);
                    /* try { // try from 00d0b460 to 00d0b467 has its CatchHandler @ 00d0bb3c */
          FUN_006af778(local_108);
          lVar18 = (long)iVar12;
          uVar30 = (ulong)iVar5;
          if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
            pvVar4 = local_158;
            uVar15 = (ulong)(local_108[0] >> 1);
            if ((local_108[0] & 1) != 0) {
              pvVar4 = local_f8;
              uVar15 = local_100;
            }
                    /* try { // try from 00d0b4a4 to 00d0b4c7 has its CatchHandler @ 00d0bb18 */
            FUN_007947d8(PTR_PTR_019971a8,3,
                         "Reduced pool usage count from {} to {} pyramids. Remaining owners: {}",
                         0x45,lVar18,uVar30,pvVar4,uVar15);
          }
          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
            if (((DAT_019c9328 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019c9328), iVar12 != 0)) {
              DAT_019c9370 = 0;
              DAT_019c9368 = lVar17;
              DAT_019c9360 = lVar23;
              FUN_01921464();
            }
            lVar14 = FUN_018f5418();
            lVar8 = DAT_019c9360;
            if ((lVar14 < DAT_019c9360) ||
               (lVar14 = FUN_0192a4f0(DAT_019c9360,DAT_019c9368 + lVar14), lVar14 != lVar8)) {
              FUN_0192a790(1,&DAT_019c9370);
            }
            else {
              uVar11 = FUN_0192a640(0,&DAT_019c9370);
              bVar9 = ((ulong)local_80 & 1) != 0;
              uVar15 = (ulong)local_80 >> 1 & 0x7f;
              if (bVar9) {
                uVar15 = local_78;
              }
              pcVar3 = pcVar22;
              if (bVar9) {
                pcVar3 = local_70;
              }
              pvVar4 = local_158;
              uVar7 = (ulong)(local_108[0] >> 1);
              if ((local_108[0] & 1) != 0) {
                pvVar4 = local_f8;
                uVar7 = local_100;
              }
                    /* try { // try from 00d0b578 to 00d0b5b3 has its CatchHandler @ 00d0bb14 */
              FUN_00d0cf54(PTR_PTR_01997190,1,
                           "{}: {}Pool usage count before: {}, after: {}, owners before: \'{}\', after: \'{}\'"
                           ,0x4e,"viper.failed_image_pyramid_allocation",0x25,uVar11,lVar18,uVar30,
                           pcVar3,uVar15,pvVar4,uVar7);
            }
          }
                    /* try { // try from 00d0b5d8 to 00d0b5db has its CatchHandler @ 00d0bb7c */
          uVar15 = FUN_018047fc();
          if ((uVar15 & 1) != 0) {
            bVar10 = ((ulong)local_80 & 1) != 0;
            if (bVar10) {
              pcVar22 = local_70;
            }
            uVar27 = (ulong)local_80 >> 1 & 0x7f;
            if (bVar10) {
              uVar27 = local_78;
            }
            uVar19 = (ulong)(local_108[0] >> 1);
            if ((local_108[0] & 1) != 0) {
              uVar19 = local_100;
              local_158 = local_f8;
            }
                    /* try { // try from 00d0bae8 to 00d0bb0f has its CatchHandler @ 00d0bb78 */
            FUN_00d0d088(0,"Fatal error",
                         "Pool usage count before: {}, after: {}, owners before: \'{}\', after: \'{}\'"
                         ,0x48,lVar18,uVar30,pcVar22,uVar27,local_158,uVar19);
            goto LAB_00d0bb10;
          }
          if (0x13 < iVar5) goto LAB_00d0b9a4;
          if ((local_108[0] & 1) != 0) {
            free(local_f8);
          }
          if (((ulong)local_80 & 1) != 0) {
            free(local_70);
          }
        }
        else {
          FUN_0192a790(1,puVar2 + 8);
          if ((int)*(long *)(lVar16 + 0x70) - *(int *)(lVar16 + 0x78) <
              *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x50) +
                      (long)*(int *)(param_1 + 0x18 + uVar27 * 4) * 4)) {
            iVar12 = *(int *)(param_1 + 0xa0 + uVar27 * 4);
            lVar18 = (long)iVar12;
            if (iVar12 < 1) goto LAB_00d0b9fc;
            if (*(long *)(lVar16 + 0x70) == 0) {
              local_c0 = "0";
              uStack_b8 = 0;
              local_b0 = "level";
              uStack_a8 = 0;
              local_a0 = "levels_.size()";
              uStack_98 = 0;
                    /* try { // try from 00d0ba54 to 00d0ba6f has its CatchHandler @ 00d0bb88 */
              FUN_00704bc4("0 <= level < levels_.size()",&local_c0,&DAT_0040e0d9,0);
              goto LAB_00d0ba70;
            }
            *(undefined4 *)(lVar16 + 0x78) = 0;
          }
          local_c0 = (char *)CONCAT71(local_c0._1_7_,iVar28 == 1);
          plVar13 = *(long **)(param_1 + 0x50);
          if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00d0baac to 00d0baaf has its CatchHandler @ 00d0bb84 */
            FUN_0069f780();
          }
                    /* try { // try from 00d0b2c0 to 00d0b2cf has its CatchHandler @ 00d0bb80 */
          (**(code **)(*plVar13 + 0x30))(plVar13,param_3 + uVar27 * 3,lVar16,&local_c0);
          local_e0[(int)uVar24] = lVar16;
          lVar18 = param_5 + uVar27 * 0x20;
          plVar13 = (long *)(lVar18 + 8);
          piVar1 = (int *)(lVar18 + 0x18);
          if (*plVar13 != 0) {
            FUN_0192a790(0xffffffff,puVar2 + (long)*piVar1 * 4);
          }
          if (plVar20 != (long *)0x0) {
            FUN_0192a820(1,plVar20 + 1);
          }
          *plVar13 = lVar16;
          lVar18 = param_5 + uVar27 * 0x20;
          plVar29 = *(long **)(lVar18 + 0x10);
          *(long **)(lVar18 + 0x10) = plVar20;
          if (plVar29 == (long *)0x0) {
            *piVar1 = 2;
LAB_00d0b64c:
            FUN_0192a790(1,puVar2 + 8);
          }
          else {
            lVar18 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1);
            if (lVar18 == 0) {
              (**(code **)(*plVar29 + 0x10))(plVar29);
              FUN_01910a4c(plVar29);
              lVar18 = *plVar13;
              *piVar1 = 2;
            }
            else {
              lVar18 = *plVar13;
              *piVar1 = 2;
            }
            if (lVar18 != 0) goto LAB_00d0b64c;
          }
          uVar24 = uVar24 + 1;
          FUN_0192a790(0xffffffff,puVar2 + 8);
        }
        if ((plVar20 != (long *)0x0) &&
           (lVar18 = FUN_0192a880(0xffffffffffffffff,plVar20 + 1), lVar18 == 0)) {
          (**(code **)(*plVar20 + 0x10))(plVar20);
          FUN_01910a4c(plVar20);
        }
        if (lVar16 == 0) goto LAB_00d0b904;
      }
      uVar27 = uVar27 + 1;
      bVar10 = (long)uVar27 < (long)iVar28;
    } while (uVar27 != uVar19);
    if (*(char *)(param_1 + 0x60) == '\0') {
      if (uVar24 == 0xffffffff) goto LAB_00d0ba70;
      local_78 = (ulong)(int)uVar24;
      if (8 < uVar24) {
        local_80 = "pyramids.size()";
        local_70 = "kMaxNumPyramidsToInitialize";
        uStack_68 = 8;
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("pyramids.size() <= kMaxNumPyramidsToInitialize",&local_80,&DAT_0040e0d9,0);
      }
      if (uVar24 != 0) {
        iVar12 = 0;
        plVar20 = local_e0;
        do {
          if ((char *)*plVar20 != (char *)0x0) {
            (&local_c0)[iVar12] = (char *)*plVar20;
            iVar12 = iVar12 + 1;
          }
          local_78 = local_78 + -1;
          plVar20 = plVar20 + 1;
        } while (local_78 != 0);
        if (iVar12 != 0) {
          if (iVar12 == -1) goto LAB_00d0ba70;
          (**(code **)(local_c0 + 0x98))((long)iVar12,&local_c0,1,0,0);
          lVar23 = (long)iVar12 << 3;
          ppcVar26 = &local_c0;
          do {
            pcVar22 = *ppcVar26;
            lVar23 = lVar23 + -8;
            pcVar22[0x90] = '\x01';
            pcVar22[0x91] = '\0';
            pcVar22[0x92] = '\0';
            pcVar22[0x93] = '\0';
            ppcVar26 = ppcVar26 + 1;
          } while (lVar23 != 0);
        }
      }
    }
    else {
LAB_00d0b6f4:
      if ((param_2 << 0x20 == -0x100000000) || ((param_5 == 0 && (param_2 << 0x20 != 0)))) {
LAB_00d0ba70:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      auVar31 = FUN_00d0c6d8(*(undefined8 *)(param_1 + 0x68),(long)iVar28,param_5);
      *param_6 = auVar31;
    }
  }
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(char *)(param_1 + 0x60) == '\0') {
      FUN_007a8148(4,local_e0);
    }
    else {
      if (iVar28 < 1) goto LAB_00d0b904;
      lVar23 = 0;
      plVar20 = (long *)(param_5 + 8);
      puVar2 = PTR_DAT_01997970 + 8;
      do {
        if ((*plVar20 != 0) && (*(long *)(*(long *)(*param_6 + 8) + lVar23) != 0)) {
          lVar16 = FUN_00d0cb0c();
          lVar17 = *(long *)(lVar16 + 8);
          plVar13 = *(long **)(lVar16 + 0x10);
          if (plVar13 != (long *)0x0) {
            FUN_0192a820(1,plVar13 + 1);
          }
          if (lVar17 != 0) {
            FUN_0192a790(1,puVar2);
            FUN_0192a790(0xffffffff,puVar2);
          }
          if ((plVar13 != (long *)0x0) &&
             (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar17 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_01910a4c(plVar13);
          }
        }
        lVar23 = lVar23 + 8;
        plVar20 = plVar20 + 4;
      } while ((param_2 & 0xffffffff) * 8 - lVar23 != 0);
    }
  }
  if (0 < iVar28) {
    uVar24 = 0;
    uVar27 = param_2 & 0xffffffff;
    puVar21 = (uint *)(param_1 + 0xa0);
    do {
      if (*param_3 != 0) {
        uStack_b8 = (ulong)(int)uVar24;
        if (3 < uVar24) {
          local_c0 = "validPyramidIndex";
          local_b0 = "inputPyramids.size()";
          uStack_a8 = 4;
                    /* WARNING: Subroutine does not return */
          FUN_007053f8("validPyramidIndex < inputPyramids.size()",&local_c0,&DAT_0040e0d9,0);
        }
        uVar6 = *puVar21;
        uStack_a8 = (ulong)uVar6;
        if ((0 < (int)uVar6) && (lVar23 = local_e0[uStack_b8], lVar23 != 0)) {
          uStack_98 = *(ulong *)(lVar23 + 0x70);
          if (uStack_98 <= uStack_a8) {
            local_c0 = "0";
            uStack_b8 = 0;
            local_b0 = "level";
            local_a0 = "levels_.size()";
            FUN_00704bc4("0 <= level < levels_.size()",&local_c0,&DAT_0040e0d9,0);
            uVar30 = param_2;
LAB_00d0b9a4:
            uStack_b8 = uVar30 & 0xffffffff;
            local_c0 = "usageCountAfter";
            local_b0 = "20";
            uStack_a8 = 0x14;
            uVar27 = (ulong)(local_108[0] >> 1);
            if ((local_108[0] & 1) != 0) {
              uVar27 = local_100;
              local_158 = local_f8;
            }
                    /* try { // try from 00d0b9e0 to 00d0b9fb has its CatchHandler @ 00d0bba4 */
            FUN_0087c030("usageCountAfter < 20",&local_c0,
                         "Failed to recover enough pyramids, aborting. Counters: {}",0x39,local_158,
                         uVar27);
            lVar18 = extraout_x9;
LAB_00d0b9fc:
            local_c0 = "finestAccessibleLevelPerCamera_[i]";
            local_b0 = "0";
            uStack_a8 = 0;
                    /* try { // try from 00d0ba14 to 00d0ba2f has its CatchHandler @ 00d0bb8c */
            uStack_b8 = lVar18;
                    /* WARNING: Subroutine does not return */
            FUN_006ee780("finestAccessibleLevelPerCamera_[i] > 0",&local_c0,&DAT_0040e0d9,0);
          }
          *(uint *)(lVar23 + 0x78) = uVar6;
        }
        uVar24 = uVar24 + 1;
      }
      puVar21 = puVar21 + 1;
      uVar27 = uVar27 - 1;
      param_3 = param_3 + 3;
    } while (uVar27 != 0);
  }
LAB_00d0b904:
  return ~bVar10 & 1;
}


// ==== 00d0bc0c  FUN_00d0bc0c  size=2140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00d0bc0c(long param_1,ulong param_2,long param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  uint *puVar1;
  undefined8 uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  void *__s;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  size_t __n;
  long *plVar21;
  int *piVar22;
  long local_188;
  char *local_180;
  long local_178;
  long *local_170;
  long local_168;
  long *local_160;
  undefined1 local_158;
  undefined8 local_150;
  long *local_148;
  long local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  long local_100;
  undefined1 auStack_f8 [8];
  long local_f0;
  long *local_e8;
  int local_e0 [2];
  long *local_d8;
  ulong local_d0;
  long local_c8;
  long *local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  
  if (param_2 == 0) {
    local_188 = -1;
  }
  else {
    plVar16 = (long *)(param_3 + 0x68);
    lVar17 = param_2 * 0x70;
    local_188 = -1;
    do {
      if (*plVar16 != 0) {
        local_188 = plVar16[-8];
      }
      lVar17 = lVar17 + -0x70;
      plVar16 = plVar16 + 0xe;
    } while (lVar17 != 0);
  }
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  iVar12 = (int)param_2;
  if (param_2 << 0x20 == 0) {
    __s = (void *)0x0;
  }
  else {
    if ((long)(param_2 << 0x20) < 0) {
                    /* try { // try from 00d0c460 to 00d0c467 has its CatchHandler @ 00d0c46c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
    lVar17 = (long)iVar12 * 0x18;
                    /* try { // try from 00d0bca0 to 00d0bca7 has its CatchHandler @ 00d0c46c */
    __s = (void *)FUN_0068b3fc(lVar17);
    __n = ((lVar17 - 0x18U) / 0x18) * 0x18 + 0x18;
    local_68 = (void *)((long)__s + (long)iVar12 * 0x18);
    local_78 = __s;
    memset(__s,0,__n);
    local_70 = (void *)((long)__s + __n);
  }
  uVar8 = _UNK_00411178;
  uVar7 = _DAT_00411170;
  if (0 < iVar12) {
    lVar17 = 0;
    plVar16 = (long *)(param_3 + 0x68);
    plVar19 = (long *)(param_6 + 0x58);
    lVar20 = 8;
    do {
      uVar4 = *(ushort *)(plVar16 + -3);
      uVar5 = *(ushort *)((long)plVar16 + -0x14);
      uVar6 = *(ushort *)(plVar16 + -2);
      puVar1 = (uint *)((long)__s + lVar20);
      *(long *)(puVar1 + -2) = *plVar16;
      *puVar1 = (uint)uVar4;
      puVar1[1] = (uint)uVar5;
      puVar1[2] = (uint)uVar6;
      if (*plVar16 == 0) {
        lVar15 = param_5 + lVar17;
        *(undefined1 *)(lVar15 + 0x28) = 0;
        if (*(long *)(lVar15 + 8) != 0) {
          FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)*(int *)(param_5 + lVar17 + 0x18) * 4);
        }
        *(undefined8 *)(lVar15 + 8) = 0;
        lVar14 = param_5 + lVar17;
        plVar21 = *(long **)(lVar14 + 0x10);
        *(undefined8 *)(lVar14 + 0x10) = 0;
        if ((plVar21 == (long *)0x0) ||
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar13 != 0)) {
          plVar21 = *(long **)(lVar14 + 0x20);
          *(undefined8 *)(lVar14 + 0x20) = 0;
        }
        else {
          (**(code **)(*plVar21 + 0x10))(plVar21);
          FUN_01910a4c(plVar21);
          plVar21 = *(long **)(lVar14 + 0x20);
          *(undefined8 *)(lVar14 + 0x20) = 0;
        }
        if ((plVar21 != (long *)0x0) &&
           (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar14 == 0)) {
          (**(code **)(*plVar21 + 0x10))(plVar21);
        }
        lVar14 = plVar19[-1];
        plVar21 = (long *)*plVar19;
        if (plVar21 != (long *)0x0) {
          FUN_0192a820(1,plVar21 + 1);
        }
        local_f0 = 0;
        local_e8 = (long *)0x0;
        local_e0[0] = 6;
        local_b8 = local_188;
        local_b0 = CONCAT44(local_b0._4_4_,0xffffffff);
        local_d8 = (long *)0x0;
        local_d0 = local_d0 & 0xffffffffffffff00;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        uStack_88 = uVar8;
        local_90 = uVar7;
        local_c8 = lVar14;
        local_c0 = plVar21;
        FUN_015c7a94(lVar15,auStack_f8);
        plVar9 = local_c0;
        plVar21 = local_d8;
        if ((local_c0 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), plVar21 = local_d8, lVar15 == 0)
           ) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
          plVar21 = local_d8;
        }
        local_d8 = plVar21;
        if ((plVar21 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar15 == 0)) {
          (**(code **)(*plVar21 + 0x10))(plVar21);
        }
        if (local_f0 != 0) {
          FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)local_e0[0] * 4);
        }
        plVar21 = local_e8;
        if ((local_e8 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar15 == 0)) {
          (**(code **)(*plVar21 + 0x10))(plVar21);
          FUN_01910a4c(plVar21);
        }
      }
      lVar17 = lVar17 + 0x78;
      plVar16 = plVar16 + 0xe;
      plVar19 = plVar19 + 2;
      lVar20 = lVar20 + 0x18;
      __s = local_78;
    } while ((param_2 & 0xffffffff) * 0x78 - lVar17 != 0);
  }
  lVar17 = (long)local_70 - (long)__s;
  local_f0 = 0;
  local_e8 = (long *)0x0;
  local_d0 = 0;
  local_c8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_e0[0] = 6;
  local_c0 = (long *)CONCAT44(local_c0._4_4_,6);
  local_a0 = CONCAT44(local_a0._4_4_,6);
  local_80 = 6;
  local_108 = 0;
  local_100 = 0;
  if ((lVar17 == -0x18) || ((__s == (void *)0x0 && (lVar17 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00d0bf9c to 00d0bfb3 has its CatchHandler @ 00d0c468 */
  uVar11 = FUN_00d0b164(param_1,(lVar17 >> 3) * -0x5555555555555555,__s,4,auStack_f8,&local_108);
  uVar8 = _UNK_00411178;
  uVar7 = _DAT_00411170;
  if (0 < iVar12 && ((uVar11 ^ 0xffffffff) & 1) == 0) {
    lVar17 = 0;
    lVar20 = 0;
    plVar16 = (long *)(param_3 + 0x68);
    puVar18 = (undefined8 *)(param_6 + 0x50);
    piVar22 = local_e0;
    do {
      if (*plVar16 != 0) {
        uVar2 = *puVar18;
        plVar19 = (long *)puVar18[1];
        if (plVar19 != (long *)0x0) {
          FUN_0192a820(1,plVar19 + 1);
        }
        lVar15 = *(long *)(piVar22 + -4);
        plVar21 = *(long **)(piVar22 + -2);
        iVar12 = *piVar22;
        if (plVar21 != (long *)0x0) {
          FUN_0192a820(1,plVar21 + 1);
        }
        if (lVar15 != 0) {
          FUN_0192a790(1,PTR_DAT_01997970 + (long)iVar12 * 4);
        }
        local_168 = CONCAT44(local_168._4_4_,iVar12);
        local_140 = local_188;
        local_160 = (long *)0x0;
        local_158 = 0;
        local_138 = 0xffffffff;
        local_130 = 0;
        uStack_128 = 0;
        local_120 = 0;
        uStack_110 = uVar8;
        local_118 = uVar7;
        local_178 = lVar15;
        local_170 = plVar21;
        local_150 = uVar2;
        local_148 = plVar19;
        FUN_015c7a94(param_5 + lVar17,&local_180);
        plVar21 = local_148;
        plVar19 = local_160;
        if ((local_148 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_148 + 1), plVar19 = local_160,
           lVar15 == 0)) {
          (**(code **)(*plVar21 + 0x10))(plVar21);
          FUN_01910a4c(plVar21);
          plVar19 = local_160;
        }
        local_160 = plVar19;
        if ((plVar19 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar15 == 0)) {
          (**(code **)(*plVar19 + 0x10))(plVar19);
        }
        if (local_178 != 0) {
          FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)(int)local_168 * 4);
        }
        plVar19 = local_170;
        if ((local_170 == (long *)0x0) ||
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_170 + 1), lVar15 != 0)) {
          iVar12 = *(int *)(param_1 + 0xa0 + lVar20 * 4);
        }
        else {
          (**(code **)(*plVar19 + 0x10))(plVar19);
          FUN_01910a4c(plVar19);
          iVar12 = *(int *)(param_1 + 0xa0 + lVar20 * 4);
        }
        if (iVar12 != 0) {
          sVar3 = *(short *)(*(long *)(piVar22 + -4) +
                             (long)*(int *)(*(long *)(piVar22 + -4) + 0x78) * 0x10 + 0x10);
                    /* try { // try from 00d0c188 to 00d0c18b has its CatchHandler @ 00d0c488 */
          sVar10 = (**(code **)(**(long **)*puVar18 + 0x80))();
          lVar15 = (long)sVar3 + 1;
          if ((int)lVar15 != (int)sVar10) {
            local_168 = (long)sVar10;
            local_180 = "imagePyramids[i]->width(0) + 1";
            local_170 = (long *)0x3ce623;
                    /* try { // try from 00d0c408 to 00d0c423 has its CatchHandler @ 00d0c490 */
            local_178 = lVar15;
                    /* WARNING: Subroutine does not return */
            FUN_006ee780("imagePyramids[i]->width(0) + 1 == deviceRegistry.cameraModel(i).imageSize().x()"
                         ,&local_180,&DAT_0040e0d9,0);
          }
          sVar3 = *(short *)(*(long *)(piVar22 + -4) +
                             (long)*(int *)(*(long *)(piVar22 + -4) + 0x78) * 0x10 + 0x12);
                    /* try { // try from 00d0c1b8 to 00d0c1bb has its CatchHandler @ 00d0c484 */
          iVar12 = (**(code **)(**(long **)*puVar18 + 0x80))();
          lVar15 = (long)sVar3 + 1;
          if ((int)lVar15 != iVar12 >> 0x10) {
            local_168 = (long)(iVar12 >> 0x10);
            local_180 = "imagePyramids[i]->height(0) + 1";
            local_170 = (long *)0x3ce4ad;
                    /* try { // try from 00d0c440 to 00d0c45b has its CatchHandler @ 00d0c48c */
            local_178 = lVar15;
                    /* WARNING: Subroutine does not return */
            FUN_006ee780("imagePyramids[i]->height(0) + 1 == deviceRegistry.cameraModel(i).imageSize().y()"
                         ,&local_180,&DAT_0040e0d9,0);
          }
        }
        if (*(char *)(param_1 + 0x60) != '\0') {
          if (*(long *)(piVar22 + -4) == 0) {
            lVar15 = param_5 + lVar17;
            plVar19 = *(long **)(lVar15 + 0x20);
            *(undefined8 *)(lVar15 + 0x20) = 0;
            if ((plVar19 == (long *)0x0) ||
               (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar14 != 0)) {
              lVar14 = *(long *)(lVar15 + 8);
              *(undefined1 *)(lVar15 + 0x28) = 1;
            }
            else {
              (**(code **)(*plVar19 + 0x10))(plVar19);
              lVar14 = *(long *)(lVar15 + 8);
              *(undefined1 *)(lVar15 + 0x28) = 1;
            }
            if (lVar14 != 0) {
              FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)*(int *)(param_5 + lVar17 + 0x18) * 4
                          );
            }
            *(undefined8 *)(lVar15 + 8) = 0;
            plVar19 = *(long **)(param_5 + lVar17 + 0x10);
            *(undefined8 *)(param_5 + lVar17 + 0x10) = 0;
            if ((plVar19 != (long *)0x0) &&
               (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar15 == 0)) {
              (**(code **)(*plVar19 + 0x10))(plVar19);
              FUN_01910a4c(plVar19);
            }
          }
          else {
            plVar19 = *(long **)(local_100 + lVar20 * 8);
            if (plVar19 != (long *)0x0) {
              FUN_0192a820(1,plVar19 + 1);
              FUN_0192a820(1,plVar19 + 1);
            }
            lVar15 = param_5 + lVar17;
            plVar21 = *(long **)(lVar15 + 0x20);
            if ((plVar21 != (long *)0x0) &&
               (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar14 == 0)) {
              (**(code **)(*plVar21 + 0x10))(plVar21);
            }
            *(long **)(lVar15 + 0x20) = plVar19;
            *(undefined1 *)(lVar15 + 0x28) = 1;
            if (*(long *)(lVar15 + 8) != 0) {
              FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)*(int *)(param_5 + lVar17 + 0x18) * 4
                          );
            }
            *(undefined8 *)(lVar15 + 8) = 0;
            plVar21 = *(long **)(param_5 + lVar17 + 0x10);
            *(undefined8 *)(param_5 + lVar17 + 0x10) = 0;
            if ((plVar21 != (long *)0x0) &&
               (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar15 == 0)) {
              (**(code **)(*plVar21 + 0x10))(plVar21);
              FUN_01910a4c(plVar21);
            }
            if ((plVar19 != (long *)0x0) &&
               (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar15 == 0)) {
              (**(code **)(*plVar19 + 0x10))(plVar19);
            }
          }
        }
      }
      lVar17 = lVar17 + 0x78;
      lVar20 = lVar20 + 1;
      plVar16 = plVar16 + 0xe;
      piVar22 = piVar22 + 8;
      puVar18 = puVar18 + 2;
    } while ((param_2 & 0xffffffff) * 0x78 != lVar17);
  }
  FUN_00d0c4b4(auStack_f8);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return uVar11 & 1;
}


// ==== 00d0c4b4  FUN_00d0c4b4  size=364

void FUN_00d0c4b4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_01997970;
  if (*(long *)(param_1 + 0x68) != 0) {
    FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)*(int *)(param_1 + 0x78) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x70);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 0x48);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 0x48);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x58) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x50);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 0x28);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 0x28);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x38) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x30);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 8);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x18) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x10);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00d0c620  FUN_00d0c620  size=144

void FUN_00d0c620(long *param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = FUN_00d0cccc(*(undefined8 *)(*(long *)(param_2 + 0x68) + (long)(int)param_3 * 8));
  if (lVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    FUN_0192a790(1,*(long *)(param_2 + 0x80) + (long)(int)param_3 * 4);
    *param_1 = lVar2;
                    /* try { // try from 00d0c670 to 00d0c677 has its CatchHandler @ 00d0c6b0 */
    plVar3 = (long *)FUN_0068b3fc(0x30);
    puVar1 = PTR_DAT_0199ee30;
    plVar3[2] = 0;
    plVar3[3] = lVar2;
    plVar3[4] = param_2;
    plVar3[5] = (ulong)param_3;
    param_1[1] = (long)plVar3;
    *plVar3 = (long)(puVar1 + 0x10);
    plVar3[1] = 0;
  }
  return;
}


// ==== 00d0c6d8  FUN_00d0c6d8  size=728

undefined1  [16] FUN_00d0c6d8(long *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined8 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  if (8 < param_2) {
    local_80 = "static_cast<size_t>(pyramids.size())";
    local_70 = "pyramidSharedPtrs_.size()";
    uStack_68 = 8;
    uStack_78 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("static_cast<size_t>(pyramids.size()) <= pyramidSharedPtrs_.size()",&local_80,
                 &DAT_0040e0d9,0);
  }
  iVar5 = (int)param_2;
  *(int *)(param_1 + 0x21) = iVar5;
  puVar2 = PTR_DAT_01997970;
  if (param_2 == 0) {
LAB_00d0c7fc:
    *(undefined4 *)(param_1 + 0x2a) = 0;
  }
  else {
    lVar11 = 0;
    lVar9 = param_2 * 0x20;
    do {
      lVar3 = param_3 + lVar11;
      iVar7 = *(int *)(lVar3 + 0x18);
      if (*(long *)((long)param_1 + lVar11 + 0x10) != 0) {
        FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)((long)param_1 + lVar11 + 0x20) * 4);
      }
      lVar12 = *(long *)(lVar3 + 8);
      lVar3 = *(long *)(lVar3 + 0x10);
      if (lVar3 != 0) {
        FUN_0192a820(1,lVar3 + 8);
      }
      *(long *)((long)param_1 + lVar11 + 0x10) = lVar12;
      plVar8 = *(long **)((long)param_1 + lVar11 + 0x18);
      *(long *)((long)param_1 + lVar11 + 0x18) = lVar3;
      if (plVar8 != (long *)0x0) {
        lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar3 == 0) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        lVar12 = *(long *)((long)param_1 + lVar11 + 0x10);
      }
      *(int *)((long)param_1 + lVar11 + 0x20) = iVar7;
      if (lVar12 != 0) {
        FUN_0192a790(1,puVar2 + (long)iVar7 * 4);
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar9 - lVar11 != 0);
    if (param_2 == 0) goto LAB_00d0c7fc;
    iVar7 = 0;
    plVar8 = (long *)(param_3 + 8);
    do {
      if (*plVar8 != 0) {
        lVar11 = (long)iVar7;
        iVar7 = iVar7 + 1;
        param_1[lVar11 + 0x22] = *plVar8;
      }
      lVar9 = lVar9 + -0x20;
      plVar8 = plVar8 + 4;
    } while (lVar9 != 0);
    *(int *)(param_1 + 0x2a) = iVar7;
    if (iVar7 == -1) goto LAB_00d0c964;
    if (0 < iVar5) {
      uVar10 = param_2 & 0xffffffff;
      plVar8 = param_1 + 0x2b;
      do {
        puVar4 = (undefined8 *)FUN_0068b3fc(0x98);
        puVar4[2] = 0;
        puVar4[1] = 0;
        puVar4[4] = 0;
        puVar4[3] = 0;
        puVar4[6] = 0;
        puVar4[5] = 0;
        puVar4[8] = 0;
        puVar4[7] = 0;
        puVar4[10] = 0;
        puVar4[9] = 0;
        puVar4[0xc] = 0;
        puVar4[0xb] = 0;
        *(undefined8 *)((long)puVar4 + 0x6c) = 0;
        *(undefined8 *)((long)puVar4 + 100) = 0;
        *puVar4 = &PTR_FUN_01935a08;
        local_80 = (char *)*plVar8;
        local_88 = 0;
        *plVar8 = (long)puVar4;
        FUN_0084a358(&local_80);
        FUN_0084a358(&local_88);
        lVar11 = *plVar8;
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006c4d64(3);
        }
        FUN_01910b30(lVar11 + 0x18);
        uVar1 = *(uint *)(lVar11 + 0x70);
        if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00d0c9a8 to 00d0c9af has its CatchHandler @ 00d0c9b0 */
                    /* WARNING: Subroutine does not return */
          FUN_006c4d64(1);
        }
        FUN_0192a820(1,lVar11 + 8);
        *(uint *)(lVar11 + 0x70) = uVar1 | 2;
        FUN_01910b6c(lVar11 + 0x18);
        plVar6 = (long *)plVar8[8];
        plVar8[8] = lVar11;
        if ((plVar6 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar11 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
        }
        uVar10 = uVar10 - 1;
        plVar8 = plVar8 + 1;
      } while (uVar10 != 0);
    }
    if (0 < iVar7) {
      (**(code **)(*param_1 + 0x10))(param_1,(long)iVar7,param_1 + 0x22);
      if ((param_2 & 0xffffffff) == 0xffffffff) goto LAB_00d0c964;
      goto LAB_00d0c93c;
    }
  }
  FUN_0084a6a8(param_1,1);
  if ((param_2 & 0xffffffff) != 0xffffffff) {
LAB_00d0c93c:
    auVar13._0_8_ = (long)iVar5;
    auVar13._8_8_ = param_1 + 0x33;
    return auVar13;
  }
LAB_00d0c964:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00d0c9c4  FUN_00d0c9c4  size=152

void FUN_00d0c9c4(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  code *pcVar3;
  
  puVar1 = PTR_DAT_01999600;
  plVar2 = (long *)param_1[0x12];
  param_1[0x16] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (param_1 + 0xe == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
LAB_00d0ca08:
    (*pcVar3)();
  }
  else if (plVar2 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar2 + 0x28);
    goto LAB_00d0ca08;
  }
  plVar2 = (long *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[10];
  if (param_1 + 6 == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00d0ca50;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)();
LAB_00d0ca50:
  param_1[5] = 0;
  return;
}


// ==== 00d0ca5c  FUN_00d0ca5c  size=152

void FUN_00d0ca5c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  code *pcVar3;
  
  puVar1 = PTR_DAT_01999600;
  plVar2 = (long *)param_1[0x12];
  param_1[0x16] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (param_1 + 0xe == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
LAB_00d0caa0:
    (*pcVar3)();
  }
  else if (plVar2 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar2 + 0x28);
    goto LAB_00d0caa0;
  }
  plVar2 = (long *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[10];
  if (param_1 + 6 == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00d0cae8;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)();
LAB_00d0cae8:
  free(param_1);
  return;
}


// ==== 00d0caf4  FUN_00d0caf4  size=24

void FUN_00d0caf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00d0bc0c(param_1,1,param_2,1,param_3,param_4);
  return;
}


// ==== 00d0cb0c  FUN_00d0cb0c  size=168

long FUN_00d0cb0c(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  long local_30;
  char local_28;
  
  local_30 = param_1 + 0x18;
  local_28 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00d0cb30 to 00d0cb3b has its CatchHandler @ 00d0cb9c */
  FUN_018f5960(param_1,&local_30);
  local_38 = 0;
  lVar2 = *(long *)(param_1 + 0x10);
  FUN_018f5594(&local_38);
  if (lVar2 == 0) {
    if (local_28 != '\0') {
      FUN_01910b6c(local_30);
    }
    return param_1 + 0x78;
  }
  FUN_018f559c(auStack_40,(long *)(param_1 + 0x10));
                    /* try { // try from 00d0cb84 to 00d0cb8b has its CatchHandler @ 00d0cb8c */
  uVar1 = FUN_018f560c(auStack_40);
                    /* catch() { ... } // from try @ 00d0cb84 with catch @ 00d0cb8c */
  FUN_018f5594(auStack_40);
  if (local_28 != '\0') {
    FUN_01910b6c(local_30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00d0cccc  FUN_00d0cccc  size=164

long FUN_00d0cccc(long *param_1)

{
  long *plVar1;
  ushort uVar2;
  short sVar3;
  
  plVar1 = param_1 + 3;
  FUN_01910b30(plVar1);
  uVar2 = *(ushort *)(param_1 + 0xb);
  sVar3 = *(short *)(param_1[8] + (ulong)uVar2 * 2);
  if (sVar3 != -1) {
    *(short *)(param_1 + 0xb) = sVar3;
    *(short *)((long)param_1 + 0x5a) = *(short *)((long)param_1 + 0x5a) + 1;
    FUN_01910b6c(plVar1);
    return *param_1 + (ulong)uVar2 * 0xa8;
  }
  if ((PTR_PTR_019978c0[0x10] & 0xe) != 0) {
                    /* try { // try from 00d0cd44 to 00d0cd57 has its CatchHandler @ 00d0cd70 */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978c0,*(undefined8 *)(PTR_PTR_019978c0 + 8),
                       "Empty object pool - cannot allocate",0x23);
  }
  FUN_01910b6c(plVar1);
  return 0;
}


// ==== 00d0cd84  FUN_00d0cd84  size=364

void FUN_00d0cd84(long *param_1,long param_2)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  ulong uStack_48;
  
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined1 *)(param_2 + 0x94) = 0;
  lVar3 = *param_1;
  lVar2 = param_1[1];
  plVar4 = *(long **)(*(long *)(lVar3 + 0x68) + (long)(int)lVar2 * 8);
  uVar5 = (param_2 - *plVar4 >> 3) * -0x30c30c30c30c30c3;
  uStack_48 = (plVar4[9] - plVar4[8] >> 1) - 1;
  if (uStack_48 <= uVar5) {
    local_60 = "size_t(index)";
    local_50 = "capacity()";
    uStack_58 = uVar5;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("size_t(index) < capacity()",&local_60,
                 "Attempt to insert an object into the pool that wasn\'t allocated there",0x45);
  }
  if (-1 < (int)uVar5) {
    uStack_58 = uVar5 & 0xffffffff;
    if (uStack_58 < uStack_48) {
      FUN_01910b30(plVar4 + 3);
      sVar1 = *(short *)((long)plVar4 + 0x5a);
      *(short *)(plVar4[8] + uStack_58 * 2) = (short)plVar4[0xb];
      *(short *)(plVar4 + 0xb) = (short)uVar5;
      *(short *)((long)plVar4 + 0x5a) = sVar1 + 1;
      FUN_01910b6c(plVar4 + 3);
      FUN_0192a790(0xffffffff,*(long *)(lVar3 + 0x80) + (long)(int)lVar2 * 4);
      return;
    }
    local_60 = "index";
    local_50 = "capacity()";
                    /* WARNING: Subroutine does not return */
    FUN_007053f8("index < capacity()",&local_60,&DAT_0040e0d9,0);
  }
  uStack_58 = (ulong)(int)uVar5;
  local_60 = "index";
  local_50 = "0";
  uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("index >= 0",&local_60,&DAT_0040e0d9,0);
}


// ==== 00d0cef0  FUN_00d0cef0  size=24

void FUN_00d0cef0(long param_1)

{
                    /* try { // try from 00d0cefc to 00d0ceff has its CatchHandler @ 00d0cf08 */
  FUN_00d0cd84(param_1 + 0x20,*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 00d0cf0c  FUN_00d0cf0c  size=72

long FUN_00d0cf0c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_N10perception16ImagePyramidPoolI_0199ee38) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_N10perception16ImagePyramidPoolI_0199ee38),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x20;
}


// ==== 00d0cf54  FUN_00d0cf54  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0cf54(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 *puStack_160;
  undefined *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_160 = &local_178;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_158 = PTR_FUN_01997438;
  local_148 = 0;
  uStack_140 = param_9;
  local_138 = 0;
  uStack_128 = param_11;
  local_130 = param_10;
  local_120 = param_12;
  uStack_118 = param_13;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00d0cff4 to 00d0d023 has its CatchHandler @ 00d0d068 */
  local_178 = param_7;
  uStack_170 = param_5;
  local_168 = param_6;
  uStack_150 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdd33fd,&uStack_170,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d0d088  FUN_00d0d088  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0d088(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [128];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
                    /* try { // try from 00d0d0e4 to 00d0d143 has its CatchHandler @ 00d0d144 */
  local_170 = puVar1;
  local_168 = auStack_150;
  FUN_0069f1a8(param_1 & 1,&local_170,param_2);
  uStack_c8 = 0;
  uStack_b8 = 0;
  local_78 = local_160;
  uStack_70 = local_160;
  local_88[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_9;
  uStack_98 = param_10;
  local_d0 = param_5;
  local_c0 = param_6;
  local_b0 = param_7;
  uStack_a8 = param_8;
  local_68 = (undefined1 *)&local_170;
  FUN_0068fde8(local_88,param_3,param_4,0xdd33,&local_d0,0);
  uVar2 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00d0d0e4 with catch @ 00d0d144 */
  local_170 = puVar1;
  if (local_168 != auStack_150) {
    free(local_168);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00d0d290  FUN_00d0d290  size=48

void FUN_00d0d290(double param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199ee48 + 0x10);
  param_2[1] = (long)(param_1 * 1000000000.0);
  param_2[2] = -1;
  return;
}


// ==== 00d0d2c0  FUN_00d0d2c0  size=516

uint FUN_00d0d2c0(long param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
                 undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  ulong extraout_x1;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  long local_a8;
  undefined1 local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_5 & 1) != 0) {
    *(ulong *)(param_1 + 0x10) = *param_2;
  }
  FUN_00d07efc(param_7,param_2);
  FUN_00fda81c(param_3,0);
  uVar3 = *param_2;
  if (((long)(uVar3 | extraout_x1) < 0) || ((long)extraout_x1 <= (long)uVar3)) {
    if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
      FUN_0069c210(PTR_PTR_019971a8,2,
                   "FullStatePredictor: IMU data is invalid or behind vision state. [Vision timestamp: {}, IMU timestamp: {}]"
                   ,0x69);
    }
    uVar2 = 0;
  }
  else {
    FUN_00fda82c(local_b0,param_3,0,uVar3);
    if (local_a8 == 0) {
      if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
                    /* try { // try from 00d0d3c8 to 00d0d3db has its CatchHandler @ 00d0d4c4 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                           "FullStatePredictor: no IMU data available for re-prediction. [Buffer empty]"
                           ,0x4b);
      }
      uVar2 = 0;
    }
    else {
                    /* try { // try from 00d0d350 to 00d0d363 has its CatchHandler @ 00d0d4c8 */
      FUN_00d08280(param_6,*param_2);
      FUN_00d083c0(param_6,param_7);
      if (local_a8 == 1) {
        uVar2 = 1;
      }
      else {
        lVar5 = 1;
        do {
                    /* try { // try from 00d0d40c to 00d0d42f has its CatchHandler @ 00d0d4e0 */
          uVar2 = FUN_00d0d554(param_1,param_7);
          if ((uVar2 & 1) == 0) break;
          FUN_00d083c0(param_6,param_7);
          lVar5 = lVar5 + 1;
        } while (lVar5 != local_a8);
      }
    }
    local_b8[0] = local_88;
    if (local_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00d0d4bc to 00d0d4bf has its CatchHandler @ 00d0d4cc */
      FUN_0069f780();
    }
                    /* try { // try from 00d0d460 to 00d0d467 has its CatchHandler @ 00d0d4cc */
    (**(code **)(*local_60 + 0x30))(local_60,local_b8);
    if (alStack_80 == local_60) {
      pcVar4 = *(code **)(*local_60 + 0x20);
    }
    else {
      if (local_60 == (long *)0x0) goto LAB_00d0d490;
      pcVar4 = *(code **)(*local_60 + 0x28);
    }
    (*pcVar4)();
  }
LAB_00d0d490:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d0d554  FUN_00d0d554  size=1844

void FUN_00d0d554(long param_1,long *param_2,undefined8 param_3,long param_4,undefined8 *param_5,
                 undefined8 *param_6,long *param_7)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 in_stack_fffffffffffffe40;
  double local_1a0;
  double dStack_198;
  double local_190;
  double local_180;
  double dStack_178;
  double local_170;
  double local_160;
  undefined8 uStack_158;
  double local_150;
  undefined8 local_140;
  float local_138;
  long local_130;
  float local_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  undefined *local_e0 [2];
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a0;
  double dStack_98;
  double local_90;
  double local_88;
  double dStack_80;
  double local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_00d07efc(param_7);
  lVar8 = *param_7;
  if (param_4 <= lVar8) {
LAB_00d0da60:
    uVar4 = (ulong)(lVar8 < param_4);
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
    goto LAB_00d0dc84;
  }
  if (param_2[0xcc] == 0) {
    local_128 = 0.0;
    local_130 = 0;
    local_140 = 0;
    local_138 = 0.0;
    lVar5 = *(long *)(param_1 + 0x10);
    if (-1 < lVar5) goto LAB_00d0d604;
LAB_00d0d614:
    bVar3 = (char)param_2[0x36] != '\0';
    if ((char)param_7[0xce] == '\0') goto LAB_00d0d65c;
    if ((char)param_2[0x36] == '\0') {
LAB_00d0d750:
      bVar3 = false;
      local_160 = 0.0;
      uStack_158 = 0.0;
      local_150 = 0.0;
LAB_00d0d758:
      dStack_110 = (double)(float)param_2[5];
      dStack_108 = (double)(float)((ulong)param_2[5] >> 0x20);
      local_120 = (double)(float)param_2[4];
      dStack_118 = (double)(float)((ulong)param_2[4] >> 0x20);
      dVar18 = SQRT(dStack_110 * dStack_110 + local_120 * local_120 +
                    dStack_108 * dStack_108 + dStack_118 * dStack_118);
      local_120 = local_120 / dVar18;
      dStack_118 = dStack_118 / dVar18;
      dStack_110 = dStack_110 / dVar18;
      dStack_108 = dStack_108 / dVar18;
      local_100 = (double)(float)param_2[6];
      dStack_f8 = (double)(float)((ulong)param_2[6] >> 0x20);
      local_f0 = (double)*(float *)(param_2 + 7);
      local_180 = (double)(float)*(undefined8 *)((long)param_7 + 0x674);
      dStack_178 = (double)(float)((ulong)*(undefined8 *)((long)param_7 + 0x674) >> 0x20);
      local_170 = (double)*(float *)((long)param_7 + 0x67c);
      if ((char)param_7[0xd0] != '\0') {
        local_1a0 = (double)(float)*(undefined8 *)((long)param_7 + 0x684);
        dStack_198 = (double)(float)((ulong)*(undefined8 *)((long)param_7 + 0x684) >> 0x20);
        local_190 = (double)*(float *)((long)param_7 + 0x68c);
        if (*param_2 < 0) {
          dVar18 = 1.0;
          dVar7 = *(double *)(PTR_DAT_019977a0 + 0x10);
        }
        else {
          dVar7 = 1000000000.0;
          dVar18 = (double)(param_4 - *param_2);
        }
        FUN_015c9948(local_e0,SUB84(dVar18 / dVar7,0),&local_120,&local_160,&local_180,&local_1a0,
                     param_5,param_6,&local_130,&local_140,
                     CONCAT71((int7)((ulong)in_stack_fffffffffffffe40 >> 8),bVar3) ^ 1,0,0);
        uVar30 = SUB84(local_e0[1],0);
        uVar31 = (undefined4)((ulong)local_e0[1] >> 0x20);
        uVar24 = SUB84(local_e0[0],0);
        uVar27 = (undefined4)((ulong)local_e0[0] >> 0x20);
        fVar17 = (float)local_78;
        uVar9 = CONCAT44((float)dStack_80,(float)local_88);
        goto LAB_00d0d870;
      }
      FUN_0191138c(local_e0,"Attempted to access the value of an uninitialized optional object.");
      local_e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d0dbdc to 00d0dbe3 has its CatchHandler @ 00d0dc98 */
      FUN_006be334(local_e0);
LAB_00d0dbe4:
      FUN_0191138c(local_e0,"Attempted to access the value of an uninitialized optional object.");
      local_e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d0dc04 to 00d0dc0b has its CatchHandler @ 00d0dc94 */
      FUN_006be334(local_e0);
      goto LAB_00d0dc0c;
    }
    if ((char)param_2[0x36] != '\0') {
      bVar3 = true;
      local_150 = (double)*(float *)((long)param_2 + 0x1bc);
      local_160 = (double)(float)*(undefined8 *)((long)param_2 + 0x1b4);
      uStack_158 = (double)(float)((ulong)*(undefined8 *)((long)param_2 + 0x1b4) >> 0x20);
      goto LAB_00d0d758;
    }
LAB_00d0dc34:
    FUN_0191138c(local_e0,"Attempted to access the value of an uninitialized optional object.");
    local_e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d0dc54 to 00d0dc5b has its CatchHandler @ 00d0dc8c */
    FUN_006be334(local_e0);
  }
  else {
    local_128 = *(float *)(param_2 + 0x40);
    local_130 = param_2[0x3f];
    local_138 = *(float *)((long)param_2 + 0x20c);
    local_140 = *(undefined8 *)((long)param_2 + 0x204);
    lVar5 = *(long *)(param_1 + 0x10);
    if (lVar5 < 0) goto LAB_00d0d614;
LAB_00d0d604:
    if (param_4 - lVar5 < *(long *)(param_1 + 8)) goto LAB_00d0d614;
    bVar3 = false;
    if ((char)param_7[0xce] != '\0') goto LAB_00d0d750;
LAB_00d0d65c:
    dStack_110 = (double)(float)param_2[5];
    dStack_108 = (double)(float)((ulong)param_2[5] >> 0x20);
    local_120 = (double)(float)param_2[4];
    dStack_118 = (double)(float)((ulong)param_2[4] >> 0x20);
    dVar18 = SQRT(dStack_110 * dStack_110 + local_120 * local_120 +
                  dStack_108 * dStack_108 + dStack_118 * dStack_118);
    local_120 = local_120 / dVar18;
    dStack_118 = dStack_118 / dVar18;
    dStack_110 = dStack_110 / dVar18;
    dStack_108 = dStack_108 / dVar18;
    local_100 = (double)(float)param_2[6];
    dStack_f8 = (double)(float)((ulong)param_2[6] >> 0x20);
    local_f0 = (double)*(float *)(param_2 + 7);
    if (bVar3 == false) {
      local_160 = 0.0;
      uStack_158 = (double)((ulong)uStack_158._4_4_ << 0x20);
      lVar5 = *param_2;
      if (lVar5 < 0) goto LAB_00d0d6c8;
LAB_00d0d6f0:
      dVar6 = 1000000000.0;
      dVar7 = (double)(param_4 - lVar5);
LAB_00d0d704:
      uVar9 = FUN_015c8b68(local_e0,SUB84(dVar7 / dVar6,0),&local_120,&local_160,param_5,param_6,
                           &local_130,&local_140,bVar3 ^ 1,0,0);
      fVar17 = SUB84(dVar18,0);
      uVar30 = SUB84(local_e0[1],0);
      uVar31 = (undefined4)((ulong)local_e0[1] >> 0x20);
      uVar24 = SUB84(local_e0[0],0);
      uVar27 = (undefined4)((ulong)local_e0[0] >> 0x20);
LAB_00d0d870:
      fVar13 = (float)((ulong)uVar9 >> 0x20);
      fVar10 = (float)uVar9;
      auVar19._8_4_ = uVar30;
      auVar19._0_8_ = CONCAT44(uVar27,uVar24);
      auVar19._12_4_ = uVar31;
      fVar25 = (float)(double)CONCAT44(uVar27,uVar24);
      fVar28 = (float)auVar19._8_8_;
      fVar11 = SQRT(fVar25 * fVar25 + fVar28 * fVar28 +
                    (float)dStack_d0 * (float)dStack_d0 + (float)dStack_c8 * (float)dStack_c8);
      fVar25 = fVar25 / fVar11;
      fVar28 = fVar28 / fVar11;
      fVar16 = (float)dStack_d0 / fVar11;
      fVar11 = (float)dStack_c8 / fVar11;
      param_7[6] = CONCAT44((float)dStack_b8,(float)local_c0);
      *(float *)(param_7 + 6) = fVar16;
      *(float *)((long)param_7 + 0x34) = fVar11;
      *(float *)(param_7 + 4) = fVar25;
      *(float *)((long)param_7 + 0x24) = fVar28;
      *(float *)(param_7 + 7) = (float)local_b0;
      if (bVar3 == false) {
        if ((char)param_7[0x36] != '\0') {
          *(undefined1 *)(param_7 + 0x36) = 0;
        }
LAB_00d0d8d8:
        *param_7 = param_4;
        fVar23 = (float)((ulong)local_140 >> 0x20);
        fVar32 = (float)((ulong)local_130 >> 0x20);
        if ((char)param_7[0xce] == '\0') {
          fVar17 = *(float *)(param_6 + 1);
          *(ulong *)((long)param_7 + 0x1d4) =
               CONCAT44((float)((ulong)*param_6 >> 0x20) - fVar23,(float)*param_6 - (float)local_140
                       );
          *(float *)((long)param_7 + 0x1dc) = fVar17 - local_138;
          if ((char)param_7[0x3a] == '\0') {
            *(undefined1 *)(param_7 + 0x3a) = 1;
          }
          fVar25 = -fVar25;
          fVar28 = -fVar28;
          fVar16 = -fVar16;
          auVar21._0_4_ = fVar25 * fVar25;
          auVar21._4_4_ = fVar28 * fVar28;
          auVar21._8_4_ = fVar16 * fVar16;
          auVar21._12_4_ = fVar11 * fVar11;
          auVar19 = NEON_ext(auVar21,auVar21,8,1);
          fVar13 = SQRT(auVar21._0_4_ + auVar21._4_4_ + auVar19._0_4_ + auVar19._4_4_);
          fVar17 = (float)DAT_019c9398;
          fVar10 = (float)DAT_019c9388;
          auVar15._0_4_ = fVar25 / fVar13;
          auVar15._4_4_ = fVar28 / fVar13;
          auVar15._8_4_ = fVar16 / fVar13;
          auVar15._12_4_ = fVar11 / fVar13;
          auVar19 = NEON_ext(auVar15,auVar15,4,1);
          auVar21 = NEON_ext(auVar15,auVar15,8,1);
          fVar13 = (float)DAT_019c9390;
          dVar18 = (double)CONCAT44(auVar19._4_4_ * fVar10,auVar19._0_4_ * fVar17) -
                   (double)CONCAT44(auVar15._0_4_ * fVar17,auVar21._0_4_ * fVar13);
          fVar25 = SUB84(dVar18,0);
          fVar16 = (float)((ulong)dVar18 >> 0x20);
          fVar11 = fVar13 * auVar15._0_4_ - auVar15._4_4_ * fVar10;
          fVar25 = fVar25 + fVar25;
          fVar16 = fVar16 + fVar16;
          fVar11 = fVar11 + fVar11;
          dVar18 = (double)CONCAT44(auVar19._4_4_ * fVar25,auVar19._0_4_ * fVar11) -
                   (double)CONCAT44(auVar15._0_4_ * fVar11,auVar21._0_4_ * fVar16);
          fVar28 = *(float *)(param_5 + 1);
          cVar1 = (char)param_7[0x38];
          *(ulong *)((long)param_7 + 0x1c4) =
               CONCAT44(((float)((ulong)*param_5 >> 0x20) +
                        (fVar13 + fVar16 * auVar15._12_4_ + (float)((ulong)dVar18 >> 0x20)) *
                        -9.80665) - fVar32,
                        ((float)*param_5 +
                        (fVar10 + fVar25 * auVar15._12_4_ + SUB84(dVar18,0)) * -9.80665) -
                        (float)local_130);
          *(float *)((long)param_7 + 0x1cc) =
               ((auVar15._0_4_ * fVar16 - auVar15._4_4_ * fVar25) + fVar17 + fVar11 * auVar15._12_4_
               + fVar28 * -9.80665) - local_128;
        }
        else {
          *(undefined8 *)((long)param_7 + 0x674) = uVar9;
          *(float *)((long)param_7 + 0x67c) = fVar17;
          if ((char)param_7[0xd0] == '\0') goto LAB_00d0dbe4;
          fVar25 = -fVar25;
          fVar28 = -fVar28;
          fVar16 = -fVar16;
          auVar14._0_4_ = fVar25 * fVar25;
          auVar14._4_4_ = fVar28 * fVar28;
          auVar14._8_4_ = fVar16 * fVar16;
          auVar14._12_4_ = fVar11 * fVar11;
          auVar19 = NEON_ext(auVar14,auVar14,8,1);
          fVar22 = *(float *)((long)param_7 + 0x68c);
          fVar26 = (float)*(undefined8 *)((long)param_7 + 0x684);
          fVar29 = (float)((ulong)*(undefined8 *)((long)param_7 + 0x684) >> 0x20);
          fVar12 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar19._0_4_ + auVar19._4_4_);
          auVar20._0_4_ = fVar25 / fVar12;
          auVar20._4_4_ = fVar28 / fVar12;
          auVar20._8_4_ = fVar16 / fVar12;
          auVar20._12_4_ = fVar11 / fVar12;
          fVar34 = *(float *)(param_6 + 1);
          auVar21 = NEON_ext(auVar20,auVar20,4,1);
          auVar19 = NEON_ext(auVar20,auVar20,8,1);
          fVar25 = auVar21._0_4_;
          fVar28 = auVar21._4_4_;
          fVar11 = auVar19._0_4_;
          fVar16 = auVar20._0_4_ * fVar29 - auVar20._4_4_ * fVar26;
          dVar18 = (double)CONCAT44(fVar28 * fVar26,fVar25 * fVar22) -
                   (double)CONCAT44(auVar20._0_4_ * fVar22,fVar11 * fVar29);
          fVar16 = fVar16 + fVar16;
          fVar12 = SUB84(dVar18,0);
          fVar33 = (float)((ulong)dVar18 >> 0x20);
          fVar12 = fVar12 + fVar12;
          fVar33 = fVar33 + fVar33;
          dVar18 = (double)CONCAT44(fVar28 * fVar12,fVar25 * fVar16) -
                   (double)CONCAT44(auVar20._0_4_ * fVar16,fVar11 * fVar33);
          *(ulong *)((long)param_7 + 0x1d4) =
               CONCAT44(((float)((ulong)*param_6 >> 0x20) - fVar23) -
                        (fVar29 + fVar33 * auVar20._12_4_ + (float)((ulong)dVar18 >> 0x20)),
                        ((float)*param_6 - (float)local_140) -
                        (fVar26 + fVar12 * auVar20._12_4_ + SUB84(dVar18,0)));
          *(float *)((long)param_7 + 0x1dc) =
               (fVar34 - local_138) -
               ((auVar20._0_4_ * fVar33 - auVar20._4_4_ * fVar12) + fVar22 + fVar16 * auVar20._12_4_
               );
          if ((char)param_7[0x3a] == '\0') {
            *(undefined1 *)(param_7 + 0x3a) = 1;
          }
          dVar18 = (double)CONCAT44(fVar28 * fVar10,fVar25 * fVar17) -
                   (double)CONCAT44(auVar20._0_4_ * fVar17,fVar11 * fVar13);
          fVar22 = auVar20._0_4_ * fVar13 - auVar20._4_4_ * fVar10;
          fVar22 = fVar22 + fVar22;
          fVar23 = SUB84(dVar18,0);
          fVar16 = (float)((ulong)dVar18 >> 0x20);
          fVar23 = fVar23 + fVar23;
          fVar16 = fVar16 + fVar16;
          fVar12 = *(float *)(param_5 + 1);
          cVar1 = (char)param_7[0x38];
          dVar18 = (double)CONCAT44(fVar28 * fVar23,fVar25 * fVar22) -
                   (double)CONCAT44(auVar20._0_4_ * fVar22,fVar11 * fVar16);
          *(ulong *)((long)param_7 + 0x1c4) =
               CONCAT44(((float)((ulong)*param_5 >> 0x20) +
                        fVar13 + auVar20._12_4_ * fVar16 + (float)((ulong)dVar18 >> 0x20)) - fVar32,
                        ((float)*param_5 + fVar10 + auVar20._12_4_ * fVar23 + SUB84(dVar18,0)) -
                        (float)local_130);
          *(float *)((long)param_7 + 0x1cc) =
               (fVar12 + (auVar20._0_4_ * fVar16 - auVar20._4_4_ * fVar23) +
                         auVar20._12_4_ + fVar22 * fVar17) - local_128;
        }
        if (cVar1 == '\0') {
          *(undefined1 *)(param_7 + 0x38) = 1;
        }
        goto LAB_00d0da60;
      }
      if ((char)param_7[0x36] != '\0') {
        *(ulong *)((long)param_7 + 0x1b4) = CONCAT44((float)dStack_98,(float)local_a0);
        *(float *)((long)param_7 + 0x1bc) = (float)local_90;
        goto LAB_00d0d8d8;
      }
LAB_00d0dc0c:
      FUN_0191138c(local_e0,"Attempted to access the value of an uninitialized optional object.");
      local_e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d0dc2c to 00d0dc33 has its CatchHandler @ 00d0dc90 */
      FUN_006be334(local_e0);
      goto LAB_00d0dc34;
    }
    if ((char)param_2[0x36] != '\0') {
      local_160 = *(double *)((long)param_2 + 0x1b4);
      uStack_158 = (double)CONCAT44(uStack_158._4_4_,*(undefined4 *)((long)param_2 + 0x1bc));
      lVar5 = *param_2;
      if (-1 < lVar5) goto LAB_00d0d6f0;
LAB_00d0d6c8:
      dVar7 = 1.0;
      dVar6 = *(double *)(PTR_DAT_019977a0 + 0x10);
      goto LAB_00d0d704;
    }
  }
  FUN_0191138c(local_e0,"Attempted to access the value of an uninitialized optional object.");
  local_e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d0dc7c to 00d0dc83 has its CatchHandler @ 00d0dc88 */
  uVar4 = FUN_006be334(local_e0);
LAB_00d0dc84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00d0dd58  FUN_00d0dd58  size=64

undefined8 FUN_00d0dd58(undefined8 param_1,undefined8 *param_2)

{
  undefined8 in_x5;
  undefined8 in_x6;
  
  FUN_00d07efc(in_x6);
  FUN_00d08280(in_x5,*param_2);
  FUN_00d083c0(in_x5,param_2);
  return 0;
}


// ==== 00d0dd98  FUN_00d0dd98  size=24

undefined8 FUN_00d0dd98(void)

{
  undefined8 in_x6;
  
  FUN_00d07efc(in_x6);
  return 1;
}


// ==== 00d0ddb0  FUN_00d0ddb0  size=8

undefined8 FUN_00d0ddb0(void)

{
  return 3;
}


// ==== 00d0ddb8  FUN_00d0ddb8  size=1192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0ddb8(float *param_1,long param_2,int param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  undefined *puVar23;
  long lVar24;
  int *piVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  byte *pbVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  puVar23 = PTR_DAT_0199ee58;
  if (((*PTR_DAT_0199ee50 & 1) == 0) &&
     (iVar12 = FUN_0192134c(PTR_DAT_0199ee50), puVar23 = PTR_DAT_0199ee58, uVar9 = _UNK_00416238,
     uVar8 = _DAT_00416230, uVar7 = _UNK_00410d38, uVar6 = _DAT_00410d30, iVar12 != 0)) {
    *(undefined8 *)(PTR_DAT_0199ee58 + 8) = 0xf0000000f;
    *(undefined8 *)puVar23 = 0xf0000000f;
    *(undefined8 *)(puVar23 + 0x18) = uVar9;
    *(undefined8 *)(puVar23 + 0x10) = uVar8;
    *(undefined8 *)(puVar23 + 0x28) = uVar7;
    *(undefined8 *)(puVar23 + 0x20) = uVar6;
    puVar23 = PTR_DAT_0199ee58;
    uVar20 = 0;
    uVar1 = 1;
    do {
      uVar22 = uVar1;
      uVar19 = uVar20;
      uVar20 = uVar19 + 1;
      uVar1 = uVar22 + 1;
    } while (*(int *)(PTR_DAT_0199ee58 + uVar20 * 4) == 0xf);
    *(int *)(PTR_DAT_0199ee58 + 0x3c) = (int)uVar19;
    puVar10 = PTR_DAT_0199ee58;
    lVar29 = (ulong)uVar22 << 0x20;
    lVar27 = 1;
    do {
      lVar2 = lVar27 * 4;
      lVar27 = lVar27 + 1;
      lVar29 = lVar29 + 0x100000000;
    } while (*(int *)(puVar23 +
                     (-(uVar20 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar20 & 0xffffffff) << 2)) ==
             *(int *)(puVar23 + lVar2 + (long)(int)uVar22 * 4));
    *(int *)(PTR_DAT_0199ee58 + 0x38) = (int)(uVar20 + lVar27) + -2;
    puVar23 = PTR_DAT_0199ee58;
    uVar20 = (uVar20 + lVar27) - 1;
    piVar25 = (int *)(puVar10 + (long)(int)uVar20 * 4);
    lVar27 = (long)(int)uVar20 << 0x20;
    do {
      piVar25 = piVar25 + 1;
      iVar12 = (int)uVar20;
      uVar1 = iVar12 + 1;
      uVar20 = (ulong)uVar1;
      lVar27 = lVar27 + 0x100000000;
    } while (*(int *)(puVar10 + (lVar29 >> 0x1e)) == *piVar25);
    *(int *)(PTR_DAT_0199ee58 + 0x34) = iVar12;
    puVar10 = PTR_DAT_0199ee58;
    piVar25 = (int *)(puVar23 + (long)(int)uVar1 * 4);
    lVar29 = (ulong)uVar1 << 0x20;
    do {
      piVar25 = piVar25 + 1;
      iVar12 = (int)uVar20;
      uVar20 = (ulong)(iVar12 + 1U);
      lVar29 = lVar29 + 0x100000000;
    } while (*(int *)(puVar23 + (lVar27 >> 0x1e)) == *piVar25);
    *(int *)(PTR_DAT_0199ee58 + 0x30) = iVar12;
    puVar23 = PTR_DAT_0199ee58;
    piVar25 = (int *)(puVar10 + (long)(int)(iVar12 + 1U) * 4);
    do {
      piVar25 = piVar25 + 1;
      iVar12 = iVar12 + 1;
    } while (*(int *)(puVar10 + (lVar29 >> 0x1e)) == *piVar25);
    *(int *)(PTR_DAT_0199ee58 + 0x2c) = iVar12;
    FUN_01921464(PTR_DAT_0199ee50);
  }
  sVar4 = *(short *)(param_2 + 4);
  lVar24 = (long)sVar4;
  lVar26 = *(long *)(param_2 + 8);
  lVar27 = (long)param_3;
  lVar28 = (long)(sVar4 * param_4);
  lVar29 = lVar26 + lVar27 + lVar28;
  lVar2 = lVar26 + lVar27 + lVar28;
  lVar26 = lVar26 + lVar24 + lVar27 + lVar28;
  iVar21 = 0;
  iVar11 = -(int)sVar4;
  lVar27 = lVar26 + 1;
  iVar12 = (uint)*(byte *)(lVar29 + 0xf) * 0xf +
           (uint)*(byte *)(lVar29 + 9) * 9 +
           (uint)*(byte *)(lVar29 + 7) * 7 +
           (uint)*(byte *)(lVar29 + 5) * 5 +
           (uint)*(byte *)(lVar29 + 3) * 3 +
           (((uint)*(byte *)(lVar29 + -3) * -3 +
             (uint)*(byte *)(lVar29 + -7) * -7 +
             (uint)*(byte *)(lVar29 + -0xf) * -0xf + (uint)*(byte *)(lVar29 + -0xe) * -0xe +
             (uint)*(byte *)(lVar29 + -0xd) * -0xd + (uint)*(byte *)(lVar29 + -0xc) * -0xc +
             (uint)*(byte *)(lVar29 + -0xb) * -0xb + (uint)*(byte *)(lVar29 + -10) * -10 +
             (uint)*(byte *)(lVar29 + -9) * -9 + (uint)*(byte *)(lVar29 + -8) * -8 +
             (uint)*(byte *)(lVar29 + -6) * -6 + (uint)*(byte *)(lVar29 + -5) * -5 +
             (uint)*(byte *)(lVar29 + -4) * -4 + (uint)*(byte *)(lVar29 + -2) * -2) -
           (uint)*(byte *)(lVar29 + -1)) + (uint)*(byte *)(lVar29 + 1) +
           (uint)*(byte *)(lVar29 + 2) * 2 + (uint)*(byte *)(lVar29 + 4) * 4 +
           (uint)*(byte *)(lVar29 + 6) * 6 + (uint)*(byte *)(lVar29 + 8) * 8 +
           (uint)*(byte *)(lVar29 + 10) * 10 + (uint)*(byte *)(lVar29 + 0xb) * 0xb +
           (uint)*(byte *)(lVar29 + 0xc) * 0xc + (uint)*(byte *)(lVar29 + 0xd) * 0xd +
           (uint)*(byte *)(lVar29 + 0xe) * 0xe;
  lVar29 = 1;
  do {
    iVar5 = *(int *)(puVar23 + lVar29 * 4);
    if (iVar5 < 0) {
      iVar15 = 0;
    }
    else {
      lVar28 = -(long)iVar5;
      if (iVar5 << 1 == 0) {
        iVar15 = 0;
      }
      else {
        lVar18 = (ulong)(iVar5 << 1 | 1) - 1;
        iVar13 = 0;
        iVar16 = 0;
        iVar15 = 0;
        iVar17 = -iVar5;
        lVar3 = lVar18 + lVar28;
        pbVar14 = (byte *)(lVar2 + 1 + ((long)iVar11 - (long)iVar5));
        pbVar30 = (byte *)(lVar27 + lVar28);
        do {
          iVar16 = (iVar16 - (uint)pbVar14[-1]) + (uint)pbVar30[-1];
          lVar18 = lVar18 + -2;
          iVar15 = (iVar15 - (uint)*pbVar14) + (uint)*pbVar30;
          iVar12 = iVar12 + ((uint)pbVar30[-1] + (uint)pbVar14[-1]) * iVar17;
          iVar13 = iVar13 + ((uint)*pbVar30 + (uint)*pbVar14) * (iVar17 + 1);
          iVar17 = iVar17 + 2;
          pbVar14 = pbVar14 + 2;
          pbVar30 = pbVar30 + 2;
        } while (lVar18 != 0);
        iVar15 = iVar15 + iVar16;
        iVar12 = iVar13 + iVar12;
        lVar28 = lVar3;
      }
      pbVar14 = (byte *)(lVar2 + lVar28 + iVar11);
      do {
        pbVar30 = (byte *)(lVar26 + lVar28);
        iVar12 = iVar12 + ((uint)*pbVar30 + (uint)*pbVar14) * (int)lVar28;
        lVar28 = lVar28 + 1;
        iVar15 = (iVar15 - (uint)*pbVar14) + (uint)*pbVar30;
        pbVar14 = pbVar14 + 1;
      } while (iVar5 + 1 != (int)lVar28);
    }
    iVar21 = iVar21 + iVar15 * (int)lVar29;
    lVar29 = lVar29 + 1;
    iVar11 = iVar11 - sVar4;
    lVar27 = lVar27 + lVar24;
    lVar26 = lVar26 + lVar24;
  } while (lVar29 != 0x10);
  if (iVar12 == 0 && iVar21 == 0) {
    *(undefined8 *)param_1 = DAT_00418018;
  }
  else {
    fVar32 = (float)iVar12;
    fVar31 = (float)iVar21;
    fVar33 = fVar31 + fVar31 * fVar32 * fVar32;
    if (0.0 < fVar33) {
      fVar33 = SQRT(fVar33);
      fVar32 = fVar32 / fVar33;
      fVar31 = fVar31 / fVar33;
    }
    *param_1 = fVar32;
    param_1[1] = fVar31;
  }
  return;
}


// ==== 00d0e260  FUN_00d0e260  size=584

void FUN_00d0e260(float param_1,long param_2,undefined8 *param_3,float *param_4,byte *param_5,
                 uint param_6)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int local_160 [2];
  int local_158;
  int local_150;
  int local_148;
  int local_140;
  int local_138;
  int local_130;
  int local_128;
  int local_120;
  int local_118;
  int local_110;
  int local_108;
  int local_100;
  int local_f8;
  int local_f0;
  int local_e8;
  int iStack_e0;
  undefined8 local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  float *local_a8;
  undefined *puStack_a0;
  undefined8 *local_88;
  long local_68;
  
  puVar4 = PTR_DAT_0199ee60;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_d0 = *param_4 * param_1;
  fStack_cc = param_4[1] * param_1;
  local_c8 = -(param_4[1] * param_1);
  local_d8 = CONCAT44((float)((ulong)*param_3 >> 0x20) + 0.5,(float)*param_3 + 0.5);
  fStack_c4 = local_d0;
  if (0 < (int)param_6) {
    uVar8 = 0;
    do {
      puStack_a0 = puVar4 + (uVar8 & 0xffffffe0);
      local_a8 = &local_d0;
      local_88 = &local_d8;
      FUN_00d0e9f0(local_160,auStack_b0,auStack_b8);
      lVar7 = *(long *)(param_2 + 8);
      lVar6 = (long)*(short *)(param_2 + 4);
      bVar5 = *(byte *)(lVar7 + local_160[0] + local_158 * lVar6) <
              *(byte *)(lVar7 + local_158 + local_150 * lVar6);
      bVar2 = bVar5 | 2;
      if (*(byte *)(lVar7 + local_148 + local_140 * lVar6) <=
          *(byte *)(lVar7 + local_150 + local_148 * lVar6)) {
        bVar2 = bVar5;
      }
      bVar1 = bVar2 | 4;
      if (*(byte *)(lVar7 + local_138 + local_130 * lVar6) <=
          *(byte *)(lVar7 + local_140 + local_138 * lVar6)) {
        bVar1 = bVar2;
      }
      bVar2 = bVar1 | 8;
      if (*(byte *)(lVar7 + local_128 + local_120 * lVar6) <=
          *(byte *)(lVar7 + local_130 + local_128 * lVar6)) {
        bVar2 = bVar1;
      }
      uVar8 = uVar8 + 0x20;
      *param_5 = bVar2 | (*(byte *)(lVar7 + local_120 + local_118 * lVar6) <
                         *(byte *)(lVar7 + local_118 + local_110 * lVar6)) << 4 |
                 (*(byte *)(lVar7 + local_110 + local_108 * lVar6) <
                 *(byte *)(lVar7 + local_108 + local_100 * lVar6)) << 5 |
                 (*(byte *)(lVar7 + local_100 + local_f8 * lVar6) <
                 *(byte *)(lVar7 + local_f8 + local_f0 * lVar6)) << 6 |
                 (*(byte *)(lVar7 + local_f0 + local_e8 * lVar6) <
                 *(byte *)(lVar7 + local_e8 + iStack_e0 * lVar6)) << 7;
      param_5 = param_5 + 1;
    } while ((ulong)param_6 * 0x20 - uVar8 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d0e5b0  FUN_00d0e5b0  size=8

void FUN_00d0e5b0(undefined8 *param_1)

{
  FUN_00d0e5b8(*param_1);
  return;
}


// ==== 00d0e5b8  FUN_00d0e5b8  size=448

void FUN_00d0e5b8(long *param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  void *pvVar6;
  void *__ptr;
  undefined8 *puVar7;
  short *psVar8;
  short sVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  short *psVar14;
  ulong __n;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar13;
  
  uVar1 = *(uint *)(param_2 + 0xc);
  __n = (ulong)(int)uVar1;
  uVar15 = __n << 5 | 8;
  if (__n >> 0x3b != 0) {
    uVar15 = 0xffffffffffffffff;
  }
  puVar4 = (ulong *)thunk_FUN_0068b3fc(uVar15);
  puVar5 = puVar4 + 1;
  *puVar4 = __n;
  puVar3 = PTR_free_01999140;
  puVar2 = PTR_FUN_01999138;
  if (uVar1 != 0) {
    puVar4 = puVar5;
    do {
      *puVar4 = 0x101000000000000;
      puVar4[1] = 0;
      puVar4[2] = (ulong)puVar2;
      puVar4[3] = (ulong)puVar3;
      puVar4 = puVar4 + 4;
    } while (puVar4 != puVar5 + __n * 4);
  }
  lVar10 = param_1[1];
  param_1[1] = (long)puVar5;
  if (lVar10 != 0) {
    lVar11 = *(long *)(lVar10 + -8);
    if (lVar11 != 0) {
      lVar11 = lVar11 << 5;
      do {
        FUN_0176bf28(lVar10 + -0x20 + lVar11);
        lVar11 = lVar11 + -0x20;
      } while (lVar11 != 0);
    }
    free((long *)(lVar10 + -8));
  }
  pvVar6 = (void *)thunk_FUN_0068b3fc(__n);
  memset(pvVar6,0,__n);
  __ptr = (void *)*param_1;
  *param_1 = (long)pvVar6;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  lVar10 = __n << 4;
  if (__n >> 0x3c != 0) {
    lVar10 = -1;
  }
  puVar7 = (undefined8 *)thunk_FUN_0068b3fc(lVar10);
  if (uVar1 != 0) {
    puVar12 = puVar7;
    do {
      puVar13 = puVar12 + 2;
      *puVar12 = 0x101000000000000;
      puVar12[1] = 0;
      puVar12 = puVar13;
    } while (puVar13 != puVar7 + __n * 2);
  }
  pvVar6 = (void *)param_1[2];
  param_1[2] = (long)puVar7;
  if (pvVar6 != (void *)0x0) {
    free(pvVar6);
  }
  lVar16 = param_2[3];
  lVar11 = param_2[2];
  lVar10 = param_2[4];
  lVar18 = param_2[1];
  lVar17 = *param_2;
  param_1[8] = param_2[5];
  param_1[7] = lVar10;
  param_1[6] = lVar16;
  param_1[5] = lVar11;
  param_1[4] = lVar18;
  param_1[3] = lVar17;
  lVar19 = param_2[9];
  lVar18 = param_2[8];
  lVar11 = param_2[10];
  lVar10 = param_2[0xc];
  lVar17 = param_2[7];
  lVar16 = param_2[6];
  param_1[0xe] = param_2[0xb];
  param_1[0xd] = lVar11;
  param_1[0xf] = lVar10;
  param_1[0xc] = lVar19;
  param_1[0xb] = lVar18;
  param_1[10] = lVar17;
  param_1[9] = lVar16;
  if (0 < (int)uVar1) {
    uVar15 = 0;
    psVar14 = (short *)((long)param_2 + 2);
    lVar10 = 2;
    do {
      psVar8 = (short *)(param_1[1] + lVar10 + -2);
      if ((int)*psVar8 < psVar14[-1] + 3) {
        sVar9 = *psVar14;
LAB_00d0e710:
        FUN_0176bf5c(psVar8,psVar14[-1] + 3,(int)sVar9);
      }
      else {
        sVar9 = *psVar14;
        if (*(short *)(param_1[1] + lVar10) < sVar9) goto LAB_00d0e710;
      }
      psVar14 = psVar14 + 8;
      lVar10 = lVar10 + 0x20;
      *(undefined1 *)(*param_1 + uVar15) = 0;
      uVar15 = uVar15 + 1;
    } while (uVar1 != uVar15);
  }
  return;
}


// ==== 00d0e778  FUN_00d0e778  size=104

void FUN_00d0e778(long *param_1,undefined8 param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  float local_18;
  float fStack_14;
  
  lVar1 = *param_1;
  fVar2 = *param_3;
  *(float *)(lVar1 + 0x80) = fVar2;
  fVar2 = atan2f(param_3[1],fVar2);
  sincosf((float)(int)(fVar2 / 0.20943952) * 0.20943952,&fStack_14,&local_18);
  *(undefined1 *)(lVar1 + 0x88) = 1;
  *(float *)(lVar1 + 0x80) = local_18;
  *(float *)(lVar1 + 0x84) = fStack_14;
  FUN_00d0e5b8(lVar1,param_2);
  return;
}


// ==== 00d0e7e0  FUN_00d0e7e0  size=80

void FUN_00d0e7e0(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(undefined8 *)(lVar1 + 0x18) = 0x101000000000000;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x26) = 0;
  *(undefined2 *)(lVar1 + 0x2e) = 0x101;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x36) = 0;
  *(undefined2 *)(lVar1 + 0x3e) = 0x101;
  *(undefined8 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x46) = 0;
  *(undefined2 *)(lVar1 + 0x4e) = 0x101;
  *(undefined8 *)(lVar1 + 0x56) = 0;
  *(undefined8 *)(lVar1 + 0x50) = 0;
  *(undefined2 *)(lVar1 + 0x5e) = 0x101;
  *(undefined8 *)(lVar1 + 0x66) = 0;
  *(undefined8 *)(lVar1 + 0x60) = 0;
  *(undefined2 *)(lVar1 + 0x6e) = 0x101;
  *(undefined8 *)(lVar1 + 0x70) = 0;
  *(undefined8 *)(lVar1 + 0x78) = 0;
  return;
}


// ==== 00d0e830  FUN_00d0e830  size=8

void FUN_00d0e830(undefined8 *param_1)

{
  FUN_00d0e838(*param_1);
  return;
}


// ==== 00d0e838  FUN_00d0e838  size=440

undefined8 FUN_00d0e838(double param_1,long *param_2,float *param_3,undefined8 param_4)

{
  long lVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float local_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 local_38;
  
  fVar2 = (float)((double)(long)(param_1 * 19.0) + 2.0);
  if (fVar2 <= *param_3) {
    if (param_3[1] < fVar2) {
      return 0;
    }
    lVar1 = (long)*(char *)(param_3 + 2);
    if ((float)((short)param_2[lVar1 * 2 + 3] + -1) - fVar2 < *param_3) {
      return 0;
    }
    if (param_3[1] <= (float)(*(short *)((long)param_2 + lVar1 * 0x10 + 0x1a) + -1) - fVar2) {
      if (*(char *)(*param_2 + lVar1) == '\0') {
        local_38 = CONCAT35(local_38._5_3_,0x400000000);
        local_38 = CONCAT44(local_38._4_4_,0x34903404);
        auVar3 = FUN_00e103f0(param_2 + lVar1 * 2 + 3,param_2[1] + lVar1 * 0x20,&local_38);
        *(undefined1 (*) [16])(param_2[2] + lVar1 * 0x10) = auVar3;
        *(undefined1 *)(*param_2 + lVar1) = 1;
      }
      if ((char)param_2[0x11] == '\0') {
        FUN_00d0ddb8(&local_38,param_2[2] + lVar1 * 0x10,(int)(*param_3 + -2.0),
                     (int)(param_3[1] + -2.0));
        if (NAN((float)local_38)) {
          return 0;
        }
        fVar2 = atan2f(local_38._4_4_,(float)local_38);
        sincosf((float)(int)(fVar2 / 0.20943952) * 0.20943952,&fStack_4c,&local_50);
        local_38 = CONCAT44(fStack_4c,local_50);
      }
      else {
        local_38 = param_2[0x10];
      }
      local_48 = CONCAT44((float)((ulong)*(undefined8 *)param_3 >> 0x20) + -2.0,
                          (float)*(undefined8 *)param_3 + -2.0);
      FUN_00d0e260((float)param_1,param_2[2] + lVar1 * 0x10,&local_48,&local_38,param_4,0x20);
      return 1;
    }
  }
  return 0;
}


// ==== 00d0e9f0  FUN_00d0e9f0  size=1192

void FUN_00d0e9f0(int *param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  float *pfVar3;
  float **ppfVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  float fVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 local_c0;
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
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float *local_40;
  float *pfStack_38;
  long local_18;
  
  lVar5 = tpidr_el0;
  local_18 = *(long *)(lVar5 + 0x28);
  pfVar3 = *(float **)(param_2 + 8);
  ppfVar4 = *(float ***)(param_2 + 0x10);
  if ((&local_c0 < (float **)((long)pfVar3 + 0xdU) && pfVar3 + 3 < &local_40) ||
     (&local_c0 < ppfVar4 + 4 && ppfVar4 < &local_40)) {
    lVar7 = 0;
    do {
      pcVar2 = (char *)((long)ppfVar4 + lVar7);
      lVar1 = lVar7 * 4;
      lVar7 = lVar7 + 2;
      *(float *)((long)&local_c0 + lVar1) =
           *pfVar3 + (float)(int)*pcVar2 * pfVar3[2] * (float)(int)pcVar2[1];
      *(float *)((long)&local_c0 + lVar1 + 4) =
           pfVar3[1] + (float)(int)*pcVar2 * pfVar3[3] * (float)(int)pcVar2[1];
    } while (lVar7 != 0x20);
  }
  else {
    fVar8 = *pfVar3;
    pfVar6 = pfVar3 + 1;
    pfVar9 = *ppfVar4;
    fVar14 = pfVar3[2];
    fVar15 = pfVar3[3];
    fVar18 = *pfVar6;
    uVar10 = NEON_rev16(pfVar9,1);
    auVar11._0_4_ = (int)(short)(char)uVar10;
    auVar11._4_4_ = (int)(short)(char)((ulong)uVar10 >> 0x10);
    auVar11._8_4_ = (int)(short)(char)((ulong)uVar10 >> 0x20);
    auVar11._12_4_ = (int)(short)(char)((ulong)uVar10 >> 0x30);
    auVar16._0_4_ = (int)(short)(char)pfVar9;
    auVar16._4_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x10);
    auVar16._8_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x20);
    auVar16._12_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x30);
    auVar11 = NEON_scvtf(auVar11,4);
    auVar17 = NEON_scvtf(auVar16,4);
    local_c0._0_4_ = auVar11._0_4_ * fVar14 + fVar8 * auVar17._0_4_;
    local_b8 = auVar11._4_4_ * fVar14 + fVar8 * auVar17._4_4_;
    local_b0 = auVar11._8_4_ * fVar14 + fVar8 * auVar17._8_4_;
    local_a8 = auVar11._12_4_ * fVar14 + fVar8 * auVar17._12_4_;
    local_c0._4_4_ = auVar11._0_4_ * fVar15 + auVar17._0_4_ * fVar18;
    local_b4 = auVar11._4_4_ * fVar15 + auVar17._4_4_ * fVar18;
    local_ac = auVar11._8_4_ * fVar15 + auVar17._8_4_ * fVar18;
    local_a4 = auVar11._12_4_ * fVar15 + auVar17._12_4_ * fVar18;
    pfVar9 = ppfVar4[1];
    fVar15 = pfVar3[2];
    fVar18 = pfVar3[3];
    fVar8 = *pfVar3;
    fVar14 = *pfVar6;
    uVar10 = NEON_rev16(pfVar9,1);
    auVar17._0_4_ = (int)(short)(char)uVar10;
    auVar17._4_4_ = (int)(short)(char)((ulong)uVar10 >> 0x10);
    auVar17._8_4_ = (int)(short)(char)((ulong)uVar10 >> 0x20);
    auVar17._12_4_ = (int)(short)(char)((ulong)uVar10 >> 0x30);
    auVar19._0_4_ = (int)(short)(char)pfVar9;
    auVar19._4_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x10);
    auVar19._8_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x20);
    auVar19._12_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x30);
    auVar11 = NEON_scvtf(auVar17,4);
    auVar17 = NEON_scvtf(auVar19,4);
    local_a0 = auVar11._0_4_ * fVar15 + auVar17._0_4_ * fVar8;
    local_98 = auVar11._4_4_ * fVar15 + auVar17._4_4_ * fVar8;
    local_90 = auVar11._8_4_ * fVar15 + auVar17._8_4_ * fVar8;
    local_88 = auVar11._12_4_ * fVar15 + auVar17._12_4_ * fVar8;
    local_9c = auVar11._0_4_ * fVar18 + auVar17._0_4_ * fVar14;
    local_94 = auVar11._4_4_ * fVar18 + auVar17._4_4_ * fVar14;
    local_8c = auVar11._8_4_ * fVar18 + auVar17._8_4_ * fVar14;
    local_84 = auVar11._12_4_ * fVar18 + auVar17._12_4_ * fVar14;
    pfVar9 = ppfVar4[2];
    fVar15 = pfVar3[2];
    fVar18 = pfVar3[3];
    fVar8 = *pfVar3;
    fVar14 = *pfVar6;
    uVar10 = NEON_rev16(pfVar9,1);
    auVar12._0_4_ = (int)(short)(char)uVar10;
    auVar12._4_4_ = (int)(short)(char)((ulong)uVar10 >> 0x10);
    auVar12._8_4_ = (int)(short)(char)((ulong)uVar10 >> 0x20);
    auVar12._12_4_ = (int)(short)(char)((ulong)uVar10 >> 0x30);
    auVar20._0_4_ = (int)(short)(char)pfVar9;
    auVar20._4_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x10);
    auVar20._8_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x20);
    auVar20._12_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x30);
    auVar11 = NEON_scvtf(auVar12,4);
    auVar17 = NEON_scvtf(auVar20,4);
    local_80 = auVar11._0_4_ * fVar15 + auVar17._0_4_ * fVar8;
    local_78 = auVar11._4_4_ * fVar15 + auVar17._4_4_ * fVar8;
    local_70 = auVar11._8_4_ * fVar15 + auVar17._8_4_ * fVar8;
    local_68 = auVar11._12_4_ * fVar15 + auVar17._12_4_ * fVar8;
    local_7c = auVar11._0_4_ * fVar18 + auVar17._0_4_ * fVar14;
    local_74 = auVar11._4_4_ * fVar18 + auVar17._4_4_ * fVar14;
    local_6c = auVar11._8_4_ * fVar18 + auVar17._8_4_ * fVar14;
    local_64 = auVar11._12_4_ * fVar18 + auVar17._12_4_ * fVar14;
    pfVar9 = ppfVar4[3];
    fVar15 = pfVar3[2];
    fVar18 = pfVar3[3];
    fVar8 = *pfVar3;
    fVar14 = *pfVar6;
    uVar10 = NEON_rev16(pfVar9,1);
    auVar13._0_4_ = (int)(short)(char)uVar10;
    auVar13._4_4_ = (int)(short)(char)((ulong)uVar10 >> 0x10);
    auVar13._8_4_ = (int)(short)(char)((ulong)uVar10 >> 0x20);
    auVar13._12_4_ = (int)(short)(char)((ulong)uVar10 >> 0x30);
    auVar21._0_4_ = (int)(short)(char)pfVar9;
    auVar21._4_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x10);
    auVar21._8_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x20);
    auVar21._12_4_ = (int)(short)(char)((ulong)pfVar9 >> 0x30);
    auVar11 = NEON_scvtf(auVar13,4);
    auVar17 = NEON_scvtf(auVar21,4);
    local_60 = auVar11._0_4_ * fVar15 + auVar17._0_4_ * fVar8;
    local_58 = auVar11._4_4_ * fVar15 + auVar17._4_4_ * fVar8;
    local_50 = auVar11._8_4_ * fVar15 + auVar17._8_4_ * fVar8;
    local_48 = auVar11._12_4_ * fVar15 + auVar17._12_4_ * fVar8;
    local_5c = auVar11._0_4_ * fVar18 + auVar17._0_4_ * fVar14;
    local_54 = auVar11._4_4_ * fVar18 + auVar17._4_4_ * fVar14;
    local_4c = auVar11._8_4_ * fVar18 + auVar17._8_4_ * fVar14;
    local_44 = auVar11._12_4_ * fVar18 + auVar17._12_4_ * fVar14;
  }
  local_40 = *(float **)(param_2 + 0x28);
  *param_1 = (int)(*local_40 + (float)local_c0);
  param_1[1] = (int)(local_40[1] + local_c0._4_4_);
  param_1[2] = (int)(*local_40 + local_b8);
  param_1[3] = (int)(local_40[1] + local_b4);
  param_1[4] = (int)(*local_40 + local_b0);
  param_1[5] = (int)(local_40[1] + local_ac);
  param_1[6] = (int)(*local_40 + local_a8);
  param_1[7] = (int)(local_40[1] + local_a4);
  param_1[8] = (int)(*local_40 + local_a0);
  param_1[9] = (int)(local_40[1] + local_9c);
  param_1[10] = (int)(*local_40 + local_98);
  param_1[0xb] = (int)(local_40[1] + local_94);
  param_1[0xc] = (int)(*local_40 + local_90);
  param_1[0xd] = (int)(local_40[1] + local_8c);
  param_1[0xe] = (int)(*local_40 + local_88);
  param_1[0xf] = (int)(local_40[1] + local_84);
  param_1[0x10] = (int)(*local_40 + local_80);
  param_1[0x11] = (int)(local_40[1] + local_7c);
  param_1[0x12] = (int)(*local_40 + local_78);
  param_1[0x13] = (int)(local_40[1] + local_74);
  param_1[0x14] = (int)(*local_40 + local_70);
  param_1[0x15] = (int)(local_40[1] + local_6c);
  param_1[0x16] = (int)(*local_40 + local_68);
  param_1[0x17] = (int)(local_40[1] + local_64);
  param_1[0x18] = (int)(*local_40 + local_60);
  param_1[0x19] = (int)(local_40[1] + local_5c);
  param_1[0x1a] = (int)(*local_40 + local_58);
  param_1[0x1b] = (int)(local_40[1] + local_54);
  param_1[0x1c] = (int)(*local_40 + local_50);
  param_1[0x1d] = (int)(local_40[1] + local_4c);
  param_1[0x1e] = (int)(*local_40 + local_48);
  param_1[0x1f] = (int)(local_40[1] + local_44);
  if (*(long *)(lVar5 + 0x28) == local_18) {
    return;
  }
  pfStack_38 = local_40;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


