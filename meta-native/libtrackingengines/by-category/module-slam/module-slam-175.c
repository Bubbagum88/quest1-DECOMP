// module-slam part 175 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f7c140  FUN_00f7c140  [none]
//   00f7c280  FUN_00f7c280  [none]
//   00f7c450  FUN_00f7c450  [none]
//   00f7c680  FUN_00f7c680  [none]
//   00f7c840  FUN_00f7c840  [none]
//   00f7c9d8  FUN_00f7c9d8  [none]
//   00f7d14c  FUN_00f7d14c  [none]
//   00f7d324  FUN_00f7d324  [none]
//   00f7d4fc  FUN_00f7d4fc  [none]
//   00f7d9e0  FUN_00f7d9e0  [none]
//   00f7db0c  FUN_00f7db0c  [none]
//   00f7dbfc  FUN_00f7dbfc  [none]
//   00f7dd28  FUN_00f7dd28  [none]
//   00f7df04  FUN_00f7df04  [none]
//   00f7e1a0  FUN_00f7e1a0  [none]
//   00f7f6a0  FUN_00f7f6a0  [none]
//   00f80944  FUN_00f80944  [none]
//   00f80d78  FUN_00f80d78  [none]
//   00f81220  FUN_00f81220  [none]
//   00f81630  FUN_00f81630  [none]
//   00f8176c  FUN_00f8176c  [none]
//   00f817a8  FUN_00f817a8  [none]
//   00f817d0  FUN_00f817d0  [none]
//   00f81990  FUN_00f81990  [none]
//   00f819d8  FUN_00f819d8  [none]
//   00f819e4  FUN_00f819e4  [none]
//   00f81b5c  FUN_00f81b5c  [none]
//   00f81cc0  FUN_00f81cc0  [none]
//   00f81e04  FUN_00f81e04  [none]
//   00f81f80  FUN_00f81f80  [none]
//   00f821cc  FUN_00f821cc  [none]
//   00f82b8c  FUN_00f82b8c  [none]
//   00f82de0  FUN_00f82de0  [none]
//   00f830f8  FUN_00f830f8  [none]
//   00f83328  FUN_00f83328  [none]
//   00f835c0  FUN_00f835c0  [none]
//   00f837c4  FUN_00f837c4  [none]
//   00f839b4  FUN_00f839b4  [none]

// ==== 00f7c140  FUN_00f7c140  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f7c140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_198 = 0;
  local_188 = 0;
  local_178 = 0;
  local_168 = 0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f7c1e8 to 00f7c21b has its CatchHandler @ 00f7c260 */
  local_1a0 = param_13;
  local_190 = param_1;
  local_180 = param_2;
  local_170 = param_3;
  local_160 = param_4;
  local_150 = param_5;
  local_140 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_11,param_12,0xaaaaaaaa4,&local_1a0,0);
  thunk_FUN_01849690(param_10,*param_9,param_9[1],local_e0,local_d8);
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


// ==== 00f7c280  FUN_00f7c280  size=396

void FUN_00f7c280(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5,undefined8 *param_6,byte param_7,void *param_8,char *param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  float *pfVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  param_1[0xb] = 0;
  param_1[1] = param_13;
  param_1[2] = param_2;
  *param_1 = param_12;
  param_1[0xb] = *(undefined8 *)((long)param_8 + 0x40);
  memcpy(param_1 + 3,param_8,*(long *)((long)param_8 + 0x40) << 4);
  uVar2 = *(undefined8 *)((long)param_8 + 0x48);
  param_1[0xd] = *(undefined8 *)((long)param_8 + 0x50);
  param_1[0xc] = uVar2;
  uVar1 = *(undefined4 *)(param_3 + 1);
  param_1[0xe] = *param_3;
  *(undefined4 *)(param_1 + 0xf) = uVar1;
  uVar2 = *param_4;
  *(undefined8 *)((long)param_1 + 0x84) = param_4[1];
  *(undefined8 *)((long)param_1 + 0x7c) = uVar2;
  uVar2 = param_4[2];
  uVar9 = param_4[5];
  uVar8 = param_4[4];
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar7 = param_4[7];
  uVar6 = param_4[6];
  *(undefined8 *)((long)param_1 + 0x94) = param_4[3];
  *(undefined8 *)((long)param_1 + 0x8c) = uVar2;
  *(undefined4 *)((long)param_1 + 0xbc) = uVar1;
  *(undefined8 *)((long)param_1 + 0xb4) = uVar7;
  *(undefined8 *)((long)param_1 + 0xac) = uVar6;
  *(undefined8 *)((long)param_1 + 0xa4) = uVar9;
  *(undefined8 *)((long)param_1 + 0x9c) = uVar8;
                    /* try { // try from 00f7c31c to 00f7c323 has its CatchHandler @ 00f7c448 */
  FUN_00f2086c(param_1 + 0x18,param_5);
  param_1[0x45e] = param_11;
  uVar5 = *(long *)(param_5 + 0xbc0) * 0x2f0;
  if (uVar5 != 0) {
    lVar3 = *(long *)(param_5 + 0xbc0) * 0x2f0;
    pfVar4 = (float *)(param_5 + 0x2d0);
    do {
      lVar3 = lVar3 + -0x2f0;
      uVar5 = (ulong)(*pfVar4 != 0.0);
      if (*pfVar4 != 0.0) break;
      pfVar4 = pfVar4 + 0xbc;
    } while (lVar3 != 0);
  }
  *(char *)(param_1 + 0x45f) = (char)uVar5;
  param_1[0x463] = param_14;
                    /* try { // try from 00f7c38c to 00f7c397 has its CatchHandler @ 00f7c40c */
  FUN_00f7c450(param_1 + 0x464,param_10,param_12,param_13,*(undefined4 *)((long)param_4 + 0x2c));
  uVar6 = param_6[1];
  uVar2 = *param_6;
  *(undefined2 *)(param_1 + 0x46b) = *(undefined2 *)(param_6 + 2);
  param_1[0x46a] = uVar6;
  param_1[0x469] = uVar2;
  *(byte *)((long)param_1 + 0x235a) = param_7 & 1;
  *(undefined1 *)(param_1 + 0x46c) = 0;
  if (*param_9 != '\0') {
    uVar2 = *(undefined8 *)(param_9 + 0x10);
    param_1[0x46f] = *(undefined8 *)(param_9 + 0x18);
    param_1[0x46e] = uVar2;
    uVar2 = *(undefined8 *)(param_9 + 0x20);
    *(undefined4 *)(param_1 + 0x471) = *(undefined4 *)(param_9 + 0x28);
    param_1[0x470] = uVar2;
    *(undefined1 *)(param_1 + 0x46c) = 1;
  }
  param_1[0x462] = 0;
  param_1[0x461] = 0;
  param_1[0x460] = 0;
  return;
}


// ==== 00f7c450  FUN_00f7c450  size=556

void FUN_00f7c450(long *param_1,long param_2,long param_3,long *param_4,int param_5)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  undefined *local_40 [2];
  
  *param_1 = param_2;
  *(undefined8 *)((long)param_1 + 0xc) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 1) = 0;
  if (*(char *)(param_2 + 0x60) == '\0') {
    iVar7 = 0;
    if (param_3 == 0) {
      uVar5 = 0xffffffff;
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0xffffffff;
      param_3 = param_3 << 3;
      uVar5 = 0xffffffff;
      do {
        lVar3 = *param_4;
        if ((-1 < *(short *)(lVar3 + 0x20)) && (-1 < *(short *)(lVar3 + 0x22))) {
          uVar5 = *(ulong *)(lVar3 + 0x24);
          iVar7 = iVar7 + 1;
          uVar6 = uVar5 >> 0x20;
          if (param_5 <= iVar7) break;
        }
        param_3 = param_3 + -8;
        param_4 = param_4 + 1;
      } while (param_3 != 0);
    }
    if (2 < (*(uint *)(PTR_PTR_019a2c80 + 0x10) & 0xf)) {
      FUN_006e48d0(PTR_PTR_019a2c80,3,"Number of points with map info: {}",0x22,(long)iVar7);
    }
    if (iVar7 < param_5) {
      if ((char)param_1[1] == '\0') {
        *(undefined1 *)((long)param_1 + 9) = 1;
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 1) = 1;
    }
LAB_00f7c558:
    puVar4 = (undefined8 *)*param_1;
    bVar1 = *(byte *)(puVar4 + 4);
    *(byte *)((long)param_1 + 9) = bVar1 ^ 1;
    if (puVar4[2] == 0) {
      if (*(char *)(puVar4 + 0xc) == '\0') {
        uVar5 = uVar5 & 0xffffffff | uVar6 << 0x20;
        goto LAB_00f7c578;
      }
    }
    else {
      uVar5 = *(ulong *)*puVar4;
LAB_00f7c578:
      *(ulong *)((long)param_1 + 0xc) = uVar5;
    }
    if ((bVar1 ^ 1) != 0) {
      return;
    }
    lVar3 = *param_1;
    if (*(char *)(lVar3 + 0x20) != '\0') {
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(lVar3 + 0x38);
      *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar3 + 0x3c);
      *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)(lVar3 + 0x40);
      if (*(char *)(lVar3 + 0x20) != '\0') {
        *(float *)(param_1 + 4) = *(float *)(lVar3 + 0x50) + *(float *)(lVar3 + 0x5c);
        return;
      }
      goto LAB_00f7c63c;
    }
  }
  else {
    *(undefined1 *)(param_1 + 1) = 1;
    if (*(char *)(param_2 + 0x60) != '\0') {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      *(undefined8 *)((long)param_1 + 0xc) = *(undefined8 *)(param_2 + 0x70);
      goto LAB_00f7c558;
    }
    FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
    local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f7c60c to 00f7c613 has its CatchHandler @ 00f7c66c */
    FUN_006be334(local_40);
  }
  FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
  local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f7c634 to 00f7c63b has its CatchHandler @ 00f7c668 */
  FUN_006be334(local_40);
LAB_00f7c63c:
  FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
  local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f7c65c to 00f7c663 has its CatchHandler @ 00f7c664 */
  uVar2 = FUN_006be334(local_40);
                    /* catch() { ... } // from try @ 00f7c65c with catch @ 00f7c664 */
                    /* catch() { ... } // from try @ 00f7c60c with catch @ 00f7c66c */
  FUN_01923760(local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00f7c680  FUN_00f7c680  size=448

void FUN_00f7c680(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar7;
  double dVar6;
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
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar33;
  undefined1 auVar32 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  float local_18;
  undefined2 local_8 [4];
  
  local_8[0] = 0x101;
  fVar22 = *(float *)(param_4 + 3);
  fVar9 = -(float)*param_2;
  fVar10 = -(float)((ulong)*param_2 >> 0x20);
  fVar12 = -*(float *)(param_2 + 1);
  fVar11 = *(float *)((long)param_2 + 0xc);
  auVar14._0_4_ = fVar9 * fVar9;
  auVar14._4_4_ = fVar10 * fVar10;
  auVar14._8_4_ = fVar12 * fVar12;
  auVar14._12_4_ = fVar11 * fVar11;
  auVar30 = NEON_ext(auVar14,auVar14,8,1);
  fVar13 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar30._0_4_ + auVar30._4_4_);
  fVar15 = *(float *)(param_2 + 2);
  fVar17 = *(float *)(param_4 + 1);
  fVar20 = *(float *)((long)param_4 + 0xc);
  fVar9 = fVar9 / fVar13;
  fVar10 = fVar10 / fVar13;
  fVar12 = fVar12 / fVar13;
  fVar11 = fVar11 / fVar13;
  fVar13 = (float)param_4[2];
  fVar23 = (float)((ulong)param_4[2] >> 0x20);
  auVar30._4_4_ = fVar10;
  auVar30._0_4_ = fVar9;
  auVar30._8_4_ = fVar12;
  auVar30._12_4_ = fVar11;
  auVar32._4_4_ = fVar10;
  auVar32._0_4_ = fVar9;
  auVar32._8_4_ = fVar12;
  auVar32._12_4_ = fVar11;
  auVar30 = NEON_ext(auVar30,auVar32,8,1);
  auVar1._4_4_ = fVar10;
  auVar1._0_4_ = fVar9;
  auVar1._8_4_ = fVar12;
  auVar1._12_4_ = fVar11;
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar12;
  auVar2._12_4_ = fVar11;
  auVar32 = NEON_ext(auVar1,auVar2,4,1);
  fVar29 = auVar30._0_4_;
  fVar31 = auVar32._0_4_;
  fVar33 = auVar32._4_4_;
  fVar7 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20);
  fVar19 = (float)((ulong)*param_4 >> 0x20);
  dVar26 = (double)CONCAT44(fVar33 * fVar13,fVar31 * fVar22) -
           (double)CONCAT44(fVar9 * fVar22,fVar29 * fVar23);
  fVar5 = (float)*(undefined8 *)((long)param_2 + 0x14);
  fVar18 = (float)*param_4;
  fVar16 = fVar15 * fVar10 - fVar5 * fVar9;
  fVar16 = fVar16 + fVar16;
  fVar28 = (fVar11 * fVar18 + fVar20 * fVar9 + fVar17 * fVar10) - fVar12 * fVar19;
  dVar6 = (double)CONCAT44(fVar7 * fVar9,fVar5 * fVar29) -
          (double)CONCAT44(fVar15 * fVar33,fVar7 * fVar31);
  fVar24 = fVar9 * fVar23 - fVar10 * fVar13;
  fVar21 = ((fVar20 * fVar11 - fVar9 * fVar18) - fVar10 * fVar19) - fVar17 * fVar12;
  fVar25 = SUB84(dVar26,0);
  fVar27 = (float)((ulong)dVar26 >> 0x20);
  fVar25 = fVar25 + fVar25;
  fVar27 = fVar27 + fVar27;
  fVar24 = fVar24 + fVar24;
  fVar12 = SUB84(dVar6,0);
  fVar8 = (float)((ulong)dVar6 >> 0x20);
  fVar12 = fVar12 + fVar12;
  fVar8 = fVar8 + fVar8;
  dVar6 = (double)CONCAT44(fVar17 * fVar11 + fVar33 * fVar20 + fVar19 * fVar9,
                           fVar19 * fVar11 + fVar31 * fVar20 + fVar18 * fVar29) -
          (double)CONCAT44(fVar18 * fVar10,fVar9 * fVar17);
  fVar19 = SUB84(dVar6,0);
  fVar20 = (float)((ulong)dVar6 >> 0x20);
  dVar6 = (double)CONCAT44(fVar33 * fVar25,fVar31 * fVar24) -
          (double)CONCAT44(fVar9 * fVar24,fVar29 * fVar27);
  dVar26 = (double)CONCAT44(fVar33 * fVar12,fVar31 * fVar16) -
           (double)CONCAT44(fVar9 * fVar16,fVar29 * fVar8);
  fVar17 = fVar28 * fVar28;
  fVar18 = fVar19 * fVar19;
  local_18 = (fVar9 * fVar8 - fVar10 * fVar12) + (fVar16 * fVar11 - fVar7) +
             (fVar9 * fVar27 - fVar10 * fVar25) + fVar22 + fVar24 * fVar11;
  auVar3._4_4_ = fVar18;
  auVar3._0_4_ = fVar17;
  auVar3._8_4_ = fVar20 * fVar20;
  auVar3._12_4_ = fVar21 * fVar21;
  auVar4._4_4_ = fVar18;
  auVar4._0_4_ = fVar17;
  auVar4._8_4_ = fVar20 * fVar20;
  auVar4._12_4_ = fVar21 * fVar21;
  auVar30 = NEON_ext(auVar3,auVar4,8,1);
  local_20 = CONCAT44(-fVar5 + fVar8 * fVar11 + (float)((ulong)dVar26 >> 0x20) +
                      fVar23 + fVar27 * fVar11 + (float)((ulong)dVar6 >> 0x20),
                      -fVar15 + fVar12 * fVar11 + SUB84(dVar26,0) +
                      fVar13 + fVar25 * fVar11 + SUB84(dVar6,0));
  fVar13 = SQRT(fVar17 + fVar18 + auVar30._0_4_ + auVar30._4_4_);
  uStack_28 = CONCAT44(fVar21 / fVar13,fVar20 / fVar13);
  local_30 = CONCAT44(fVar19 / fVar13,fVar28 / fVar13);
  FUN_00f7c840(param_1,param_2,local_8,param_3,&local_30);
  return;
}


// ==== 00f7c840  FUN_00f7c840  size=408

long FUN_00f7c840(long *param_1,undefined8 *param_2,undefined2 *param_3,uint *param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  
  puVar7 = PTR_DAT_019a2958;
  iVar6 = *(int *)(param_1[4] + (long)*(int *)PTR_DAT_019a2958 * 4);
  lVar10 = *param_1 + (long)iVar6 * 0x40;
  uVar3 = *(undefined4 *)(lVar10 + 0x20);
  iVar8 = FUN_016ddd38(lVar10,uVar3);
  uVar5 = *param_3;
  uVar1 = *param_4;
  uVar2 = param_4[1];
  lVar10 = *(long *)(lVar10 + 0x28) + (long)*(int *)(lVar10 + 0x30) * (long)iVar8;
  *(undefined2 *)(lVar10 + 0x10) = uVar5;
  uVar9 = *param_2;
  *(undefined8 *)(lVar10 + 0x28) = param_2[1];
  *(undefined8 *)(lVar10 + 0x20) = uVar9;
  uVar4 = *(undefined4 *)(param_2 + 3);
  uVar9 = param_2[2];
  *(undefined2 *)(lVar10 + 0x40) = uVar5;
  *(undefined8 *)(lVar10 + 0x70) = 0x8000000180000001;
  *(ulong *)(lVar10 + 0x78) = -((long)(int)uVar2 | (ulong)uVar1 << 0x20);
  *(undefined8 *)(lVar10 + 0x88) = 0;
  *(undefined8 *)(lVar10 + 0x90) = 0xffffffffffffffff;
  *(undefined1 *)(lVar10 + 0x80) = 0;
  *(undefined4 *)(lVar10 + 0x98) = 0xc4480000;
  *(undefined8 *)(lVar10 + 0xa4) = 0;
  *(undefined8 *)(lVar10 + 0x9c) = 0;
  *(undefined4 *)(lVar10 + 0xb4) = 0;
  *(undefined8 *)(lVar10 + 0x30) = uVar9;
  *(undefined4 *)(lVar10 + 0x38) = uVar4;
  *(undefined8 *)(lVar10 + 0xac) = 0;
  *(undefined8 *)(lVar10 + 0x58) = *(undefined8 *)(lVar10 + 0x28);
  *(undefined8 *)(lVar10 + 0x50) = *(undefined8 *)(lVar10 + 0x20);
  *(undefined8 *)(lVar10 + 0x60) = uVar9;
  *(undefined4 *)(lVar10 + 0x68) = uVar4;
  uVar9 = *param_5;
  *(undefined8 *)(lVar10 + 200) = param_5[1];
  *(undefined8 *)(lVar10 + 0xc0) = uVar9;
  uVar4 = *(undefined4 *)(param_5 + 3);
  *(undefined8 *)(lVar10 + 0xd0) = param_5[2];
  *(undefined4 *)(lVar10 + 0xd8) = uVar4;
  uVar9 = *param_5;
  *(undefined8 *)(lVar10 + 0xe8) = param_5[1];
  *(undefined8 *)(lVar10 + 0xe0) = uVar9;
  uVar9 = param_5[2];
  uVar4 = *(undefined4 *)(param_5 + 3);
  *(undefined2 *)(lVar10 + 0x100) = 0;
  *(undefined8 *)(lVar10 + 0xf0) = uVar9;
  *(undefined4 *)(lVar10 + 0xf8) = uVar4;
  FUN_016ddfe4(param_1 + 6,iVar6,uVar3,0);
  iVar6 = 0;
  if (*(char *)(lVar10 + 0x11) != '\0') {
    iVar6 = 3;
  }
  iVar8 = 0;
  if (*(char *)(lVar10 + 0x10) != '\0') {
    iVar8 = 3;
  }
  FUN_016de068(param_1 + 6,*(undefined4 *)(param_1[4] + (long)*(int *)puVar7 * 4),uVar3,
               iVar8 + iVar6);
  FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar7 * 4),uVar3);
  return lVar10;
}


// ==== 00f7c9d8  FUN_00f7c9d8  size=1908

void FUN_00f7c9d8(int *param_1,long param_2,ulong param_3)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  int iVar4;
  size_t sVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  ulong local_80;
  
  lVar11 = **(long **)(param_1 + 4);
  lVar10 = (*(long **)(param_1 + 4))[2];
  plVar9 = (long *)(lVar11 + param_2 * 0x10);
  plVar2 = (long *)(lVar11 + (param_2 + 1) * 0x10);
  lVar11 = *plVar9;
  lVar21 = plVar9[1];
  puVar8 = (undefined8 *)*plVar2;
  lVar14 = plVar2[1];
  plVar9[1] = lVar14 + lVar21;
  if (lVar10 + -3 == param_2) {
    lVar10 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar18 = *(undefined8 *)(lVar10 + 0x20);
    puVar16 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar16[1] = *(undefined8 *)(lVar10 + 0x28);
    *puVar16 = uVar18;
  }
  param_3 = param_3 & 0xffff;
  *(long *)(*(long *)(param_1 + 4) + 0x10) = *(long *)(*(long *)(param_1 + 4) + 0x10) + -1;
  lVar10 = FUN_00f7d14c(puVar8,lVar11,lVar21,0,param_3);
  uVar19 = lVar21 - lVar10;
  if (uVar19 == 0) {
    return;
  }
  puVar16 = (undefined8 *)(lVar11 + lVar10 * 8);
  lVar10 = uVar19 - 1;
  uVar6 = FUN_00f7d324(puVar16 + lVar10,puVar8,lVar14,lVar14 + -1,param_3);
  if (uVar6 == 0) {
    return;
  }
  if ((long)uVar6 < (long)uVar19) {
    if (uVar19 == 1) {
LAB_00f7cd2c:
      uVar18 = *puVar16;
      sVar5 = (long)puVar8 + (uVar6 * 8 - (long)(puVar16 + 1));
      if (sVar5 != 0) {
        memmove(puVar16,puVar16 + 1,sVar5);
      }
      *(undefined8 *)((long)puVar16 + sVar5) = uVar18;
      return;
    }
    if (uVar6 != 1) {
      plVar9 = *(long **)(param_1 + 2);
      uVar13 = plVar9[2];
      uVar19 = uVar6;
      if (uVar13 <= uVar6) {
        uVar19 = uVar13;
      }
      if (uVar19 != 0) {
        uVar12 = 0;
        do {
          lVar14 = uVar12 * 8;
          puVar17 = puVar8 + uVar12;
          uVar12 = uVar12 + 1;
          *(undefined8 *)(*plVar9 + lVar14) = *puVar17;
        } while (uVar19 != uVar12);
      }
      uVar12 = uVar6 * 8;
      plVar9[2] = uVar6;
      if (uVar13 < uVar6) {
        uVar13 = uVar12;
        if ((long)uVar12 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar3 = uVar6 * -8;
        if (uVar6 * -0x10 == 0 || (long)(uVar6 * -0x10) < 0 != SBORROW8(uVar6 * -8,uVar12)) {
          uVar3 = uVar12;
        }
        do {
          lVar14 = uVar19 * 8;
          puVar17 = puVar8 + uVar19;
          uVar19 = uVar19 + 1;
          *(undefined8 *)(*plVar9 + lVar14) = *puVar17;
        } while (uVar13 * (uVar3 >> 3) - uVar19 != 0);
      }
      puVar17 = (undefined8 *)(lVar11 + lVar21 * 8);
      lVar11 = **(long **)(param_1 + 2);
      puVar7 = puVar8 + (uVar6 - 1) + -1;
      puVar8[uVar6 - 1] = puVar17[-1];
      iVar24 = *param_1;
      puVar8 = (undefined8 *)(lVar11 + (uVar12 - 8));
LAB_00f7cb68:
      lVar11 = 0;
      lVar21 = 0;
      puVar15 = puVar17 + -2;
      do {
        while( true ) {
          puVar17 = puVar7;
          uVar18 = *puVar15;
          fVar25 = (float)FUN_0104c8a0(*puVar8);
          fVar26 = (float)FUN_0104c8a0(uVar18);
          if (fVar25 <= fVar26) break;
          lVar10 = lVar10 + -1;
          puVar7 = puVar17 + -1;
          *puVar17 = *puVar15;
          iVar4 = iVar24;
          if (lVar10 == 0) goto LAB_00f7d050;
          lVar21 = 0;
          lVar11 = lVar11 + 1;
          puVar15 = puVar15 + -1;
          if (iVar24 <= lVar11) goto LAB_00f7cbf0;
        }
        puVar22 = puVar8 + -1;
        uVar6 = uVar6 - 1;
        puVar20 = puVar17 + -1;
        *puVar17 = *puVar8;
        if (uVar6 == 1) {
          puVar17 = puVar15 + 1;
          goto LAB_00f7cfe0;
        }
        lVar11 = 0;
        lVar21 = lVar21 + 1;
        puVar8 = puVar22;
        puVar7 = puVar20;
      } while (lVar21 < iVar24);
LAB_00f7cbf0:
      puVar7 = puVar17 + -1;
      puVar23 = puVar15 + 1;
LAB_00f7cbf4:
      iVar4 = iVar24;
      puVar17 = puVar23;
      local_80 = local_80 & 0xffffffffffff0000 | param_3;
      lVar21 = FUN_00f7d14c(puVar8,puVar16,lVar10,lVar10 + -1,local_80);
      lVar11 = lVar10 - lVar21;
      if (lVar11 == 0) {
LAB_00f7cc60:
        puVar22 = puVar8 + -1;
        uVar19 = uVar6 - 1;
        puVar20 = puVar7 + -1;
        *puVar7 = *puVar8;
        iVar24 = iVar4;
        if (uVar19 == 1) goto LAB_00f7cfe0;
        puVar23 = puVar17 + -1;
        uVar6 = FUN_00f7d324(puVar23,**(undefined8 **)(param_1 + 2),uVar19,uVar6 - 2);
        lVar21 = uVar19 - uVar6;
        puVar8 = puVar22;
        if (lVar21 != 0) {
          puVar7 = puVar20 + -lVar21;
          puVar8 = puVar22 + -lVar21;
          if (lVar21 * 8 != 0) {
            memmove(puVar7 + 1,puVar8 + 1,lVar21 * 8);
          }
          puVar15 = puVar17;
          puVar20 = puVar7;
          uVar19 = uVar6;
          if ((long)uVar6 < 2) goto LAB_00f7d050;
        }
        uVar6 = uVar19;
        lVar10 = lVar10 + -1;
        puVar7 = puVar20 + -1;
        *puVar20 = *puVar23;
        puVar15 = puVar23;
        if (lVar10 == 0) goto LAB_00f7d050;
        iVar24 = iVar4 + -1;
        if ((6 < lVar11) || (6 < lVar21)) goto LAB_00f7cbf4;
        iVar24 = iVar4 + 1;
        if (iVar4 < 1) {
          iVar24 = 2;
        }
        goto LAB_00f7cb68;
      }
      puVar7 = puVar7 + -lVar11;
      puVar17 = puVar17 + -lVar11;
      if (lVar11 * 8 != 0) {
        memmove(puVar7 + 1,puVar17,lVar11 * 8);
      }
      lVar10 = lVar21;
      if (lVar21 != 0) goto LAB_00f7cc60;
      lVar10 = 0;
      puVar15 = puVar17;
LAB_00f7d050:
      if (0 < iVar4) {
        iVar4 = 1;
      }
      *param_1 = iVar4;
      if (uVar6 == 0) {
        return;
      }
      puVar22 = puVar8;
      puVar17 = puVar15;
      puVar20 = puVar7;
      if (uVar6 != 1) {
        puVar8 = (undefined8 *)**(undefined8 **)(param_1 + 2);
        puVar7 = puVar7 + (1 - uVar6);
        uVar19 = uVar6;
        goto LAB_00f7d128;
      }
      goto LAB_00f7d06c;
    }
  }
  else {
    if (uVar19 == 1) goto LAB_00f7cd2c;
    lVar11 = uVar6 - 1;
    if (lVar11 != 0) {
      plVar9 = *(long **)(param_1 + 2);
      uVar13 = plVar9[2];
      uVar6 = uVar19;
      if (uVar13 <= uVar19) {
        uVar6 = uVar13;
      }
      if (uVar6 != 0) {
        uVar12 = 0;
        do {
          lVar21 = uVar12 * 8;
          puVar17 = puVar16 + uVar12;
          uVar12 = uVar12 + 1;
          *(undefined8 *)(*plVar9 + lVar21) = *puVar17;
        } while (uVar6 != uVar12);
      }
      plVar9[2] = uVar19;
      if (uVar13 < uVar19) {
        uVar12 = uVar19 * 8;
        uVar13 = uVar12;
        if ((long)uVar12 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar3 = uVar19 * -8;
        if (uVar19 * -0x10 == 0 || (long)(uVar19 * -0x10) < 0 != SBORROW8(uVar19 * -8,uVar12)) {
          uVar3 = uVar12;
        }
        do {
          lVar21 = uVar6 * 8;
          puVar17 = puVar16 + uVar6;
          uVar6 = uVar6 + 1;
          *(undefined8 *)(*plVar9 + lVar21) = *puVar17;
        } while (uVar13 * (uVar3 >> 3) - uVar6 != 0);
      }
      puVar22 = (undefined8 *)**(undefined8 **)(param_1 + 2);
      puVar17 = puVar8 + 1;
      puVar15 = puVar16 + 1;
      *puVar16 = *puVar8;
      iVar24 = *param_1;
      do {
        lVar14 = 0;
        lVar21 = 0;
        puVar16 = puVar17;
        puVar8 = puVar22;
        do {
          while( true ) {
            puVar20 = puVar15;
            uVar18 = *puVar8;
            fVar25 = (float)FUN_0104c8a0(*puVar16);
            fVar26 = (float)FUN_0104c8a0(uVar18);
            if (fVar25 <= fVar26) break;
            puVar17 = puVar16 + 1;
            lVar14 = 0;
            lVar11 = lVar11 + -1;
            puVar7 = puVar20 + 1;
            *puVar20 = *puVar16;
            if (lVar11 == 0) goto LAB_00f7d0c0;
            lVar21 = lVar21 + 1;
            puVar15 = puVar7;
            puVar16 = puVar17;
            puVar22 = puVar8;
            if (iVar24 <= lVar21) goto LAB_00f7ce9c;
          }
          puVar22 = puVar8 + 1;
          uVar19 = uVar19 - 1;
          puVar15 = puVar20 + 1;
          *puVar20 = *puVar8;
          puVar17 = puVar16;
          if (uVar19 == 1) goto LAB_00f7d024;
          lVar21 = 0;
          lVar14 = lVar14 + 1;
          puVar8 = puVar22;
        } while (lVar14 < iVar24);
LAB_00f7ce9c:
        puVar15 = puVar20 + 1;
        iVar4 = iVar24;
        do {
          iVar24 = iVar4;
          local_80 = local_80 & 0xffffffffffff0000 | param_3;
          lVar21 = FUN_00f7d14c(puVar17,puVar22,uVar19,0,local_80);
          if (lVar21 == 0) {
            *puVar15 = *puVar17;
            puVar8 = puVar22;
          }
          else {
            puVar8 = puVar22 + lVar21;
            puVar7 = puVar15 + lVar21;
            memmove(puVar15,puVar22,lVar21 * 8);
            uVar19 = uVar19 - lVar21;
            if ((long)uVar19 < 2) goto LAB_00f7d0c4;
            *puVar7 = *puVar17;
            puVar15 = puVar7;
          }
          puVar7 = puVar15 + 1;
          if (lVar11 == 1) {
            puVar17 = puVar17 + 1;
            lVar11 = 0;
            goto LAB_00f7d0c4;
          }
          lVar11 = lVar11 + -1;
          puVar16 = puVar17 + 1;
          lVar14 = FUN_00f7d324(puVar8,puVar16,lVar11,0);
          puVar17 = puVar16;
          if (lVar14 != 0) {
            puVar17 = puVar16 + lVar14;
            memmove(puVar7,puVar16,lVar14 * 8);
            lVar11 = lVar11 - lVar14;
            puVar7 = puVar7 + lVar14;
            if (lVar11 == 0) goto LAB_00f7d0c0;
          }
          puVar22 = puVar8 + 1;
          uVar19 = uVar19 - 1;
          puVar15 = puVar7 + 1;
          *puVar7 = *puVar8;
          if (uVar19 == 1) goto LAB_00f7d024;
          iVar4 = iVar24 + -1;
        } while ((6 < lVar21) || (6 < lVar14));
        bVar1 = iVar24 < 1;
        iVar24 = iVar24 + 1;
        if (bVar1) {
          iVar24 = 2;
        }
      } while( true );
    }
  }
  uVar18 = *puVar8;
  sVar5 = (long)puVar8 - (long)puVar16;
  if (sVar5 != 0) {
    memmove((void *)((long)puVar8 + (8 - sVar5)),puVar16,sVar5);
  }
  *puVar16 = uVar18;
  return;
LAB_00f7d024:
  if (0 < iVar24) {
    iVar24 = 1;
  }
  *param_1 = iVar24;
  goto LAB_00f7d0dc;
LAB_00f7cfe0:
  if (0 < iVar24) {
    iVar24 = 1;
  }
  *param_1 = iVar24;
LAB_00f7d06c:
  if (lVar10 * 8 != 0) {
    memmove(puVar20 + (1 - lVar10),puVar17 + -lVar10,lVar10 * 8);
  }
  puVar20[-lVar10] = *puVar22;
  return;
LAB_00f7d0c0:
  lVar11 = 0;
LAB_00f7d0c4:
  if (0 < iVar24) {
    iVar24 = 1;
  }
  *param_1 = iVar24;
  if (uVar19 == 0) {
    return;
  }
  puVar22 = puVar8;
  puVar15 = puVar7;
  if (uVar19 != 1) {
LAB_00f7d128:
    memmove(puVar7,puVar8,uVar19 << 3);
    return;
  }
LAB_00f7d0dc:
  if (lVar11 != 0) {
    memmove(puVar15,puVar17,lVar11 << 3);
  }
  puVar15[lVar11] = *puVar22;
  return;
}


// ==== 00f7d14c  FUN_00f7d14c  size=472

long FUN_00f7d14c(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  
  uVar4 = *(undefined8 *)(param_2 + param_4 * 8);
  fVar8 = (float)FUN_0104c8a0(*param_1);
  fVar9 = (float)FUN_0104c8a0(uVar4);
  if (fVar8 <= fVar9) {
    uVar5 = param_3 - param_4;
    if ((long)uVar5 < 2) {
LAB_00f7d238:
      uVar6 = 0;
      uVar7 = 1;
    }
    else {
      uVar4 = *(undefined8 *)(param_2 + param_4 * 8 + 8);
      fVar8 = (float)FUN_0104c8a0(*param_1);
      fVar9 = (float)FUN_0104c8a0(uVar4);
      if (fVar9 < fVar8) goto LAB_00f7d238;
      uVar7 = 1;
      do {
        uVar6 = uVar7;
        uVar1 = uVar6 << 1 | 1;
        uVar7 = uVar5;
        if (0 < (long)uVar1) {
          uVar7 = uVar1;
        }
        if ((long)uVar5 <= (long)uVar7) break;
        uVar4 = *(undefined8 *)(param_2 + (uVar7 + param_4) * 8);
        fVar8 = (float)FUN_0104c8a0(*param_1);
        fVar9 = (float)FUN_0104c8a0(uVar4);
      } while (fVar8 <= fVar9);
    }
    if ((long)uVar7 <= (long)uVar5) {
      uVar5 = uVar7;
    }
    goto LAB_00f7d26c;
  }
  uVar6 = param_4 + 1;
  if (param_4 < 1) {
LAB_00f7d254:
    uVar7 = 0;
    uVar5 = 1;
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + param_4 * 8 + -8);
    fVar8 = (float)FUN_0104c8a0(*param_1);
    fVar9 = (float)FUN_0104c8a0(uVar4);
    if (fVar8 <= fVar9) goto LAB_00f7d254;
    uVar5 = 1;
    do {
      uVar7 = uVar5;
      uVar1 = uVar7 << 1 | 1;
      uVar5 = uVar6;
      if (0 < (long)uVar1) {
        uVar5 = uVar1;
      }
      if (param_4 < (long)uVar5) break;
      uVar4 = *(undefined8 *)(param_2 + (param_4 - uVar5) * 8);
      fVar8 = (float)FUN_0104c8a0(*param_1);
      fVar9 = (float)FUN_0104c8a0(uVar4);
    } while (fVar9 < fVar8);
  }
  if ((long)uVar5 <= (long)uVar6) {
    uVar6 = uVar5;
  }
  uVar6 = -uVar6;
  uVar5 = -uVar7;
LAB_00f7d26c:
  puVar3 = (undefined8 *)(param_2 + (param_4 + uVar6) * 8 + 8);
  lVar2 = (param_2 + (param_4 + uVar5) * 8) - (long)puVar3;
  if (lVar2 != 0) {
    uVar5 = lVar2 >> 3;
    do {
      uVar7 = uVar5 >> 1;
      uVar4 = puVar3[uVar7];
      fVar8 = (float)FUN_0104c8a0(*param_1);
      fVar9 = (float)FUN_0104c8a0(uVar4);
      uVar6 = uVar5 + ~uVar7;
      uVar5 = uVar7;
      if (fVar8 <= fVar9) {
        puVar3 = puVar3 + uVar7 + 1;
        uVar5 = uVar6;
      }
    } while (uVar5 != 0);
  }
  return (long)puVar3 - param_2 >> 3;
}


// ==== 00f7d324  FUN_00f7d324  size=472

long FUN_00f7d324(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  
  uVar5 = *param_1;
  fVar9 = (float)FUN_0104c8a0(*(undefined8 *)(param_2 + param_4 * 8));
  fVar10 = (float)FUN_0104c8a0(uVar5);
  if (fVar9 <= fVar10) {
    uVar7 = param_4 + 1;
    if (param_4 < 1) {
LAB_00f7d410:
      uVar8 = 0;
      uVar6 = 1;
    }
    else {
      uVar5 = *param_1;
      fVar9 = (float)FUN_0104c8a0(*(undefined8 *)(param_2 + param_4 * 8 + -8));
      fVar10 = (float)FUN_0104c8a0(uVar5);
      if (fVar10 < fVar9) goto LAB_00f7d410;
      uVar6 = 1;
      do {
        uVar8 = uVar6;
        uVar1 = uVar8 << 1 | 1;
        uVar6 = uVar7;
        if (0 < (long)uVar1) {
          uVar6 = uVar1;
        }
        if (param_4 < (long)uVar6) break;
        uVar5 = *param_1;
        fVar9 = (float)FUN_0104c8a0(*(undefined8 *)(param_2 + (param_4 - uVar6) * 8));
        fVar10 = (float)FUN_0104c8a0(uVar5);
      } while (fVar9 <= fVar10);
    }
    if ((long)uVar6 <= (long)uVar7) {
      uVar7 = uVar6;
    }
    uVar7 = -uVar7;
    uVar6 = -uVar8;
    goto LAB_00f7d444;
  }
  uVar6 = param_3 - param_4;
  if ((long)uVar6 < 2) {
LAB_00f7d42c:
    uVar7 = 0;
    uVar8 = 1;
  }
  else {
    uVar5 = *param_1;
    fVar9 = (float)FUN_0104c8a0(*(undefined8 *)(param_2 + param_4 * 8 + 8));
    fVar10 = (float)FUN_0104c8a0(uVar5);
    if (fVar9 <= fVar10) goto LAB_00f7d42c;
    uVar8 = 1;
    do {
      uVar7 = uVar8;
      uVar1 = uVar7 << 1 | 1;
      uVar8 = uVar6;
      if (0 < (long)uVar1) {
        uVar8 = uVar1;
      }
      if ((long)uVar6 <= (long)uVar8) break;
      uVar5 = *param_1;
      fVar9 = (float)FUN_0104c8a0(*(undefined8 *)(param_2 + (uVar8 + param_4) * 8));
      fVar10 = (float)FUN_0104c8a0(uVar5);
    } while (fVar10 < fVar9);
  }
  if ((long)uVar8 <= (long)uVar6) {
    uVar6 = uVar8;
  }
LAB_00f7d444:
  puVar4 = (undefined8 *)(param_2 + (uVar7 + param_4) * 8 + 8);
  lVar2 = (param_2 + (uVar6 + param_4) * 8) - (long)puVar4;
  if (lVar2 != 0) {
    uVar7 = lVar2 >> 3;
    puVar3 = puVar4;
    do {
      uVar6 = uVar7 >> 1;
      uVar5 = *param_1;
      fVar9 = (float)FUN_0104c8a0(puVar3[uVar6]);
      fVar10 = (float)FUN_0104c8a0(uVar5);
      puVar4 = puVar3 + uVar6 + 1;
      uVar7 = uVar7 + ~uVar6;
      if (fVar9 <= fVar10) {
        puVar4 = puVar3;
        uVar7 = uVar6;
      }
      puVar3 = puVar4;
    } while (uVar7 != 0);
  }
  return (long)puVar4 - param_2 >> 3;
}


// ==== 00f7d4fc  FUN_00f7d4fc  size=1252

void FUN_00f7d4fc(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  
LAB_00f7d524:
  puVar7 = param_2 + -1;
  puVar5 = param_1;
LAB_00f7d530:
  param_1 = puVar5;
  lVar6 = (long)param_2 - (long)param_1;
  uVar4 = lVar6 >> 3;
  switch(uVar4) {
  case 0:
  case 1:
    goto switchD_00f7d848_caseD_0;
  case 2:
    uVar9 = *param_1;
    fVar15 = (float)FUN_0104c8a0(param_2[-1]);
    fVar16 = (float)FUN_0104c8a0(uVar9);
    if (fVar15 <= fVar16) {
      return;
    }
    uVar9 = *param_1;
    *param_1 = param_2[-1];
    param_2[-1] = uVar9;
    return;
  case 3:
    FUN_00f7d9e0(param_1,param_1 + 1,puVar7);
    return;
  case 4:
    FUN_00f7db0c(param_1,param_1 + 1,param_1 + 2,puVar7);
    return;
  case 5:
    FUN_00f7dbfc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar7);
    return;
  default:
    if (0xf7 < lVar6) {
      uVar3 = uVar4;
      if ((long)uVar4 < 0) {
        uVar3 = uVar4 + 1;
      }
      puVar5 = (undefined8 *)((long)param_1 + (uVar3 & 0x3ffffffffffffffe) * 4);
      if (lVar6 < 0x1f39) {
        iVar2 = FUN_00f7d9e0(param_1,puVar5,puVar7);
      }
      else {
        uVar3 = uVar4 + 3;
        if (-1 < (long)uVar4) {
          uVar3 = uVar4;
        }
        lVar6 = (uVar3 & 0x7ffffffffffffffc) * 2;
        iVar2 = FUN_00f7dbfc(param_1,(long)param_1 + lVar6,puVar5,(long)puVar5 + lVar6,puVar7);
      }
      uVar9 = *puVar5;
      fVar15 = (float)FUN_0104c8a0(*param_1);
      fVar16 = (float)FUN_0104c8a0(uVar9);
      puVar10 = param_2 + -2;
      puVar12 = puVar5;
      if (fVar15 <= fVar16) goto LAB_00f7d5ec;
      puVar10 = param_1 + 1;
      puVar14 = puVar7;
      if (puVar7 <= puVar10) goto LAB_00f7d5dc;
      goto LAB_00f7d634;
    }
    FUN_00f7d9e0(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar6 = 0;
    puVar5 = param_1 + 3;
    puVar7 = param_1 + 2;
  }
LAB_00f7d970:
  puVar12 = puVar5;
  uVar9 = *puVar7;
  fVar15 = (float)FUN_0104c8a0(*puVar12);
  fVar16 = (float)FUN_0104c8a0(uVar9);
  if (fVar16 < fVar15) {
    uVar9 = *puVar12;
    lVar1 = lVar6;
    do {
      lVar13 = lVar1;
      *(undefined8 *)((long)param_1 + lVar13 + 0x18) =
           *(undefined8 *)((long)param_1 + lVar13 + 0x10);
      puVar5 = param_1;
      if (lVar13 == -0x10) goto LAB_00f7d95c;
      uVar8 = *(undefined8 *)((long)param_1 + lVar13 + 8);
      fVar15 = (float)FUN_0104c8a0(uVar9);
      fVar16 = (float)FUN_0104c8a0(uVar8);
      lVar1 = lVar13 + -8;
    } while (fVar16 < fVar15);
    puVar5 = (undefined8 *)((long)param_1 + lVar13 + 0x10);
LAB_00f7d95c:
    *puVar5 = uVar9;
  }
  lVar6 = lVar6 + 8;
  puVar5 = puVar12 + 1;
  puVar7 = puVar12;
  if (puVar12 + 1 == param_2) {
switchD_00f7d848_caseD_0:
    return;
  }
  goto LAB_00f7d970;
LAB_00f7d5ec:
  while (puVar14 = puVar10, param_1 != puVar14) {
    uVar9 = *puVar5;
    fVar15 = (float)FUN_0104c8a0(*puVar14);
    fVar16 = (float)FUN_0104c8a0(uVar9);
    puVar10 = puVar14 + -1;
    if (fVar16 < fVar15) goto code_r0x00f7d614;
  }
  puVar12 = param_1 + 1;
  uVar9 = *puVar7;
  fVar15 = (float)FUN_0104c8a0(*param_1);
  fVar16 = (float)FUN_0104c8a0(uVar9);
  if (fVar15 <= fVar16) {
    if (puVar12 == puVar7) {
      return;
    }
    puVar12 = param_1 + 2;
    while( true ) {
      uVar9 = puVar12[-1];
      fVar15 = (float)FUN_0104c8a0(*param_1);
      fVar16 = (float)FUN_0104c8a0(uVar9);
      if (fVar16 < fVar15) break;
      puVar12 = puVar12 + 1;
      if (param_2 == puVar12) {
        return;
      }
    }
    uVar9 = puVar12[-1];
    puVar12[-1] = *puVar7;
    *puVar7 = uVar9;
  }
  puVar10 = puVar7;
  if (puVar12 == puVar7) {
    return;
  }
  while( true ) {
    puVar5 = puVar12 + -1;
    do {
      puVar12 = puVar5;
      puVar5 = puVar12 + 1;
      uVar9 = *puVar5;
      fVar15 = (float)FUN_0104c8a0(*param_1);
      fVar16 = (float)FUN_0104c8a0(uVar9);
    } while (fVar15 <= fVar16);
    puVar12 = puVar12 + 2;
    do {
      puVar10 = puVar10 + -1;
      uVar9 = *puVar10;
      fVar15 = (float)FUN_0104c8a0(*param_1);
      fVar16 = (float)FUN_0104c8a0(uVar9);
    } while (fVar16 < fVar15);
    if (puVar10 <= puVar5) break;
    uVar9 = *puVar5;
    *puVar5 = *puVar10;
    *puVar10 = uVar9;
  }
  goto LAB_00f7d530;
code_r0x00f7d614:
  uVar9 = *param_1;
  iVar2 = iVar2 + 1;
  *param_1 = *puVar14;
  *puVar14 = uVar9;
  puVar10 = param_1 + 1;
  if (puVar10 < puVar14) {
LAB_00f7d634:
    while( true ) {
      puVar5 = puVar12;
      puVar11 = puVar10 + -1;
      do {
        puVar10 = puVar11;
        puVar11 = puVar10 + 1;
        uVar9 = *puVar5;
        fVar15 = (float)FUN_0104c8a0(*puVar11);
        fVar16 = (float)FUN_0104c8a0(uVar9);
      } while (fVar16 < fVar15);
      puVar10 = puVar10 + 2;
      do {
        puVar14 = puVar14 + -1;
        uVar9 = *puVar5;
        fVar15 = (float)FUN_0104c8a0(*puVar14);
        fVar16 = (float)FUN_0104c8a0(uVar9);
      } while (fVar15 <= fVar16);
      if (puVar14 < puVar11) break;
      uVar9 = *puVar11;
      iVar2 = iVar2 + 1;
      *puVar11 = *puVar14;
      *puVar14 = uVar9;
      puVar12 = puVar14;
      if (puVar5 != puVar11) {
        puVar12 = puVar5;
      }
    }
    if (puVar11 == puVar5) goto LAB_00f7d6e4;
  }
  else {
LAB_00f7d5dc:
    puVar11 = param_1 + 1;
    if (puVar11 == puVar5) goto LAB_00f7d6e4;
  }
  uVar9 = *puVar11;
  fVar15 = (float)FUN_0104c8a0(*puVar5);
  fVar16 = (float)FUN_0104c8a0(uVar9);
  if (fVar16 < fVar15) {
    uVar9 = *puVar11;
    iVar2 = iVar2 + 1;
    *puVar11 = *puVar5;
    *puVar5 = uVar9;
  }
LAB_00f7d6e4:
  if (iVar2 == 0) {
    uVar4 = FUN_00f7dd28(param_1,puVar11);
    uVar3 = FUN_00f7dd28(puVar11 + 1,param_2);
    if ((uVar3 & 1) != 0) goto LAB_00f7d828;
    puVar5 = puVar11 + 1;
    if ((uVar4 & 1) != 0) goto LAB_00f7d530;
  }
  if ((long)param_2 - (long)puVar11 <= (long)puVar11 - (long)param_1) {
    FUN_00f7d4fc(puVar11 + 1,param_2);
    param_2 = puVar11;
    goto LAB_00f7d524;
  }
  FUN_00f7d4fc(param_1,puVar11);
  puVar5 = puVar11 + 1;
  goto LAB_00f7d530;
LAB_00f7d828:
  param_2 = puVar11;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_00f7d524;
}


// ==== 00f7d9e0  FUN_00f7d9e0  size=300

undefined8 FUN_00f7d9e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = *param_1;
  fVar2 = (float)FUN_0104c8a0(*param_2);
  fVar3 = (float)FUN_0104c8a0(uVar1);
  uVar1 = *param_2;
  fVar4 = (float)FUN_0104c8a0(*param_3);
  fVar5 = (float)FUN_0104c8a0(uVar1);
  if (fVar2 <= fVar3) {
    if (fVar4 <= fVar5) {
      return 0;
    }
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
    uVar1 = *param_1;
    fVar2 = (float)FUN_0104c8a0(*param_2);
    fVar3 = (float)FUN_0104c8a0(uVar1);
    if (fVar2 <= fVar3) {
      return 1;
    }
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  else {
    uVar1 = *param_1;
    if (fVar5 < fVar4) {
      *param_1 = *param_3;
      *param_3 = uVar1;
      return 1;
    }
    *param_1 = *param_2;
    *param_2 = uVar1;
    fVar2 = (float)FUN_0104c8a0(*param_3);
    fVar3 = (float)FUN_0104c8a0(uVar1);
    if (fVar2 <= fVar3) {
      return 1;
    }
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
  }
  return 2;
}


// ==== 00f7db0c  FUN_00f7db0c  size=240

int FUN_00f7db0c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = FUN_00f7d9e0();
  uVar2 = *param_3;
  fVar3 = (float)FUN_0104c8a0(*param_4);
  fVar4 = (float)FUN_0104c8a0(uVar2);
  if (fVar4 < fVar3) {
    uVar2 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar2;
    uVar2 = *param_2;
    fVar3 = (float)FUN_0104c8a0(*param_3);
    fVar4 = (float)FUN_0104c8a0(uVar2);
    if (fVar3 <= fVar4) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar2 = *param_2;
      *param_2 = *param_3;
      *param_3 = uVar2;
      uVar2 = *param_1;
      fVar3 = (float)FUN_0104c8a0(*param_2);
      fVar4 = (float)FUN_0104c8a0(uVar2);
      if (fVar3 <= fVar4) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar2 = *param_1;
        iVar1 = iVar1 + 3;
        *param_1 = *param_2;
        *param_2 = uVar2;
      }
    }
  }
  return iVar1;
}


// ==== 00f7dbfc  FUN_00f7dbfc  size=300

int FUN_00f7dbfc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = FUN_00f7db0c();
  uVar2 = *param_4;
  fVar3 = (float)FUN_0104c8a0(*param_5);
  fVar4 = (float)FUN_0104c8a0(uVar2);
  if (fVar4 < fVar3) {
    uVar2 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar2;
    uVar2 = *param_3;
    fVar3 = (float)FUN_0104c8a0(*param_4);
    fVar4 = (float)FUN_0104c8a0(uVar2);
    if (fVar3 <= fVar4) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar2 = *param_3;
      *param_3 = *param_4;
      *param_4 = uVar2;
      uVar2 = *param_2;
      fVar3 = (float)FUN_0104c8a0(*param_3);
      fVar4 = (float)FUN_0104c8a0(uVar2);
      if (fVar3 <= fVar4) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar2 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar2;
        uVar2 = *param_1;
        fVar3 = (float)FUN_0104c8a0(*param_2);
        fVar4 = (float)FUN_0104c8a0(uVar2);
        if (fVar3 <= fVar4) {
          iVar1 = iVar1 + 3;
        }
        else {
          uVar2 = *param_1;
          iVar1 = iVar1 + 4;
          *param_1 = *param_2;
          *param_2 = uVar2;
        }
      }
    }
  }
  return iVar1;
}


// ==== 00f7dd28  FUN_00f7dd28  size=476

uint FUN_00f7dd28(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint extraout_w9;
  uint uVar5;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  
  uVar3 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    uVar7 = *param_1;
    fVar12 = (float)FUN_0104c8a0(param_2[-1]);
    fVar13 = (float)FUN_0104c8a0(uVar7);
    if (fVar13 < fVar12) {
      uVar7 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar7;
      uVar3 = 1;
      break;
    }
    goto LAB_00f7ded4;
  case 3:
    FUN_00f7d9e0(param_1,param_1 + 1,param_2 + -1);
    uVar3 = 1;
    break;
  case 4:
    FUN_00f7db0c(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
LAB_00f7ded4:
    uVar3 = 1;
    break;
  case 5:
    FUN_00f7dbfc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    uVar3 = 1;
    break;
  default:
    FUN_00f7d9e0(param_1,param_1 + 1,param_1 + 2);
    uVar5 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar9 = 0;
      iVar10 = 0;
      puVar1 = param_1 + 3;
      puVar6 = param_1 + 2;
      do {
        puVar4 = puVar1;
        uVar7 = *puVar6;
        fVar12 = (float)FUN_0104c8a0(*puVar4);
        fVar13 = (float)FUN_0104c8a0(uVar7);
        uVar7 = extraout_x9;
        if (fVar13 < fVar12) {
          uVar8 = *puVar4;
          lVar2 = lVar9;
          do {
            lVar11 = lVar2;
            uVar7 = *(undefined8 *)((long)param_1 + lVar11 + 0x10);
            *(undefined8 *)((long)param_1 + lVar11 + 0x18) = uVar7;
            if (lVar11 == -0x10) {
              iVar10 = iVar10 + 1;
              *param_1 = uVar8;
              if (iVar10 != 8) goto LAB_00f7ddec;
              goto LAB_00f7de74;
            }
            uVar7 = *(undefined8 *)((long)param_1 + lVar11 + 8);
            fVar12 = (float)FUN_0104c8a0(uVar8);
            fVar13 = (float)FUN_0104c8a0(uVar7);
            lVar2 = lVar11 + -8;
          } while (fVar13 < fVar12);
          iVar10 = iVar10 + 1;
          *(undefined8 *)((long)param_1 + lVar11 + 0x10) = uVar8;
          uVar7 = extraout_x9_00;
          if (iVar10 == 8) {
LAB_00f7de74:
            uVar3 = 0;
            uVar5 = (uint)(puVar4 + 1 == param_2);
            goto LAB_00f7dee0;
          }
        }
LAB_00f7ddec:
        uVar5 = (uint)uVar7;
        lVar9 = lVar9 + 8;
        puVar1 = puVar4 + 1;
        puVar6 = puVar4;
      } while (puVar4 + 1 != param_2);
    }
    uVar3 = 1;
LAB_00f7dee0:
    uVar3 = uVar3 | uVar5;
  }
  return uVar3 & 1;
}


// ==== 00f7df04  FUN_00f7df04  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f7df04(float *param_1,undefined8 param_2,long *param_3,long param_4,long param_5,
                 undefined8 param_6,ulong param_7,long param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar16;
  undefined1 auVar15 [16];
  float fVar18;
  double dVar17;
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
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  undefined1 auVar36 [16];
  
  auVar36 = _DAT_00415c70;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  uVar4 = NEON_fmov(0xbf800000,4);
  param_1[6] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0x12] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0x14] = 0.0;
  param_1[0x15] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x11] = 0.0;
  uVar16 = auVar36._8_8_;
  *(undefined8 *)(param_1 + 2) = uVar16;
  uVar14 = auVar36._0_8_;
  *(undefined8 *)param_1 = uVar14;
  *(undefined8 *)(param_1 + 10) = uVar16;
  *(undefined8 *)(param_1 + 8) = uVar14;
  *(undefined8 *)(param_1 + 0x16) = uVar4;
  if (((int)param_2 != 1) && ((param_7 & 1) == 0)) {
    FUN_00f7e1a0(param_4,param_5,param_2,param_3,param_6,param_1);
    return;
  }
  if (param_5 == 0) {
    FUN_01050f44(*param_3 + 0x10,param_6,param_4 + 0x10,param_4 + 0x30,param_1 + 8,param_1 + 0x10);
  }
  else if (param_8 == 0) {
    FUN_01051384(*param_3 + 0x10,param_6,param_4 + 0x10,param_4 + 0x30,param_5,param_1 + 8,
                 param_1 + 0x10);
  }
  else {
    FUN_010520d4(*param_3 + 0x10,param_8 + 0x10,param_4 + 0x10,param_4 + 0x30,param_1 + 8,
                 param_1 + 0x10);
  }
  fVar9 = -(float)*(undefined8 *)(param_4 + 0x10);
  fVar10 = -(float)((ulong)*(undefined8 *)(param_4 + 0x10) >> 0x20);
  fVar12 = -*(float *)(param_4 + 0x18);
  fVar11 = *(float *)(param_4 + 0x1c);
  fVar20 = *(float *)(param_4 + 0x20);
  fVar22 = param_1[10];
  fVar26 = param_1[0xb];
  auVar15._0_4_ = fVar9 * fVar9;
  auVar15._4_4_ = fVar10 * fVar10;
  auVar15._8_4_ = fVar12 * fVar12;
  auVar15._12_4_ = fVar11 * fVar11;
  auVar36 = NEON_ext(auVar15,auVar15,8,1);
  fVar13 = SQRT(auVar15._0_4_ + auVar15._4_4_ + auVar36._0_4_ + auVar36._4_4_);
  fVar9 = fVar9 / fVar13;
  fVar10 = fVar10 / fVar13;
  fVar12 = fVar12 / fVar13;
  fVar11 = fVar11 / fVar13;
  fVar28 = param_1[0xe];
  fVar18 = (float)((ulong)*(undefined8 *)(param_4 + 0x24) >> 0x20);
  auVar36._4_4_ = fVar10;
  auVar36._0_4_ = fVar9;
  auVar36._8_4_ = fVar12;
  auVar36._12_4_ = fVar11;
  auVar1._4_4_ = fVar10;
  auVar1._0_4_ = fVar9;
  auVar1._8_4_ = fVar12;
  auVar1._12_4_ = fVar11;
  auVar36 = NEON_ext(auVar36,auVar1,8,1);
  fVar13 = (float)*(undefined8 *)(param_4 + 0x24);
  fVar23 = auVar36._0_4_;
  fVar25 = (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar12;
  auVar2._12_4_ = fVar11;
  auVar3._4_4_ = fVar10;
  auVar3._0_4_ = fVar9;
  auVar3._8_4_ = fVar12;
  auVar3._12_4_ = fVar11;
  auVar36 = NEON_ext(auVar2,auVar3,4,1);
  fVar21 = fVar20 * fVar10 - fVar13 * fVar9;
  fVar35 = auVar36._0_4_;
  fVar37 = auVar36._4_4_;
  dVar17 = (double)CONCAT44(fVar18 * fVar9,fVar13 * fVar23) -
           (double)CONCAT44(fVar20 * fVar37,fVar18 * fVar35);
  fVar24 = (float)*(undefined8 *)(param_1 + 8);
  fVar8 = (float)*(undefined8 *)(param_1 + 0xc);
  fVar29 = (float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20);
  fVar21 = fVar21 + fVar21;
  dVar33 = (double)CONCAT44(fVar37 * fVar8,fVar35 * fVar28) -
           (double)CONCAT44(fVar9 * fVar28,fVar23 * fVar29);
  fVar30 = (fVar24 * fVar11 + fVar26 * fVar9 + fVar22 * fVar10) - fVar25 * fVar12;
  fVar31 = fVar9 * fVar29 - fVar10 * fVar8;
  fVar27 = ((fVar26 * fVar11 - fVar24 * fVar9) - fVar10 * fVar25) - fVar22 * fVar12;
  fVar32 = SUB84(dVar33,0);
  fVar34 = (float)((ulong)dVar33 >> 0x20);
  fVar32 = fVar32 + fVar32;
  fVar34 = fVar34 + fVar34;
  fVar31 = fVar31 + fVar31;
  fVar12 = SUB84(dVar17,0);
  fVar19 = (float)((ulong)dVar17 >> 0x20);
  fVar12 = fVar12 + fVar12;
  fVar19 = fVar19 + fVar19;
  dVar17 = (double)CONCAT44(fVar22 * fVar11 + fVar37 * fVar26 + fVar25 * fVar9,
                            fVar25 * fVar11 + fVar35 * fVar26 + fVar24 * fVar23) -
           (double)CONCAT44(fVar24 * fVar10,fVar9 * fVar22);
  fVar24 = SUB84(dVar17,0);
  fVar25 = (float)((ulong)dVar17 >> 0x20);
  dVar17 = (double)CONCAT44(fVar37 * fVar32,fVar35 * fVar31) -
           (double)CONCAT44(fVar9 * fVar31,fVar23 * fVar34);
  dVar33 = (double)CONCAT44(fVar37 * fVar12,fVar35 * fVar21) -
           (double)CONCAT44(fVar9 * fVar21,fVar23 * fVar19);
  fVar23 = fVar30 * fVar30;
  fVar22 = fVar24 * fVar24;
  auVar5._4_4_ = fVar22;
  auVar5._0_4_ = fVar23;
  auVar5._8_4_ = fVar25 * fVar25;
  auVar5._12_4_ = fVar27 * fVar27;
  auVar6._4_4_ = fVar22;
  auVar6._0_4_ = fVar23;
  auVar6._8_4_ = fVar25 * fVar25;
  auVar6._12_4_ = fVar27 * fVar27;
  auVar36 = NEON_ext(auVar5,auVar6,8,1);
  *(ulong *)(param_1 + 4) =
       CONCAT44(-fVar13 + fVar19 * fVar11 + (float)((ulong)dVar33 >> 0x20) +
                fVar29 + fVar34 * fVar11 + (float)((ulong)dVar17 >> 0x20),
                -fVar20 + fVar12 * fVar11 + SUB84(dVar33,0) +
                fVar8 + fVar32 * fVar11 + SUB84(dVar17,0));
  fVar13 = SQRT(fVar23 + fVar22 + auVar36._0_4_ + auVar36._4_4_);
  param_1[4] = fVar25 / fVar13;
  param_1[5] = fVar27 / fVar13;
  *param_1 = fVar30 / fVar13;
  param_1[1] = fVar24 / fVar13;
  param_1[6] = (fVar9 * fVar19 - fVar10 * fVar12) + (fVar21 * fVar11 - fVar18) +
               (fVar9 * fVar34 - fVar10 * fVar32) + fVar28 + fVar31 * fVar11;
  lVar7 = *param_3;
  param_1[0x13] = *(float *)(lVar7 + 0x38);
  param_1[0x14] = *(float *)(lVar7 + 0x3c);
  param_1[0x15] = *(float *)(lVar7 + 0x40);
  return;
}


// ==== 00f7e1a0  FUN_00f7e1a0  size=5376

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f7e1a0(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 double param_7,float param_8,long param_9,long param_10,ulong param_11,
                 long *param_12,undefined8 param_13,undefined8 *param_14)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  bool bVar24;
  int iVar25;
  float *pfVar26;
  ulong uVar27;
  float *pfVar28;
  long lVar29;
  long lVar30;
  float *pfVar31;
  float *pfVar32;
  undefined8 *puVar33;
  int iVar34;
  float fVar35;
  float fVar41;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  float fVar50;
  float fVar49;
  float fVar51;
  undefined1 auVar48 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float in_s16;
  double dVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  undefined1 auVar69 [16];
  float fVar68;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar74;
  float fVar77;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar78;
  float fVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  double dVar86;
  undefined1 auVar87 [16];
  float fVar88;
  undefined1 auVar89 [16];
  float fVar90;
  double dVar91;
  float fVar92;
  float fVar93;
  float local_460;
  float fStack_45c;
  float fStack_44c;
  float fStack_42c;
  float local_410;
  float fStack_40c;
  undefined8 local_408;
  undefined8 local_400;
  float local_3f8;
  float fStack_3f4;
  float local_3f0;
  float fStack_3ec;
  float local_3e8;
  undefined1 local_3e0 [8];
  float local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  float local_3b8;
  undefined8 local_3b0;
  float local_3a8;
  float local_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float local_38c;
  undefined8 local_388;
  float local_380;
  float local_35c [19];
  ulong local_310;
  float local_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2bc [19];
  ulong local_270;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  undefined1 auStack_250 [16];
  float local_240;
  undefined8 local_220;
  ulong local_1d0;
  float local_1c0;
  float fStack_1bc;
  float local_1b8 [3];
  float afStack_1ac [7];
  ulong local_190;
  undefined1 auStack_188 [8];
  undefined8 local_180;
  undefined8 local_178;
  float local_170;
  float local_16c;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 *local_148;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined8 local_130;
  float local_128 [2];
  undefined8 local_120;
  float afStack_118 [22];
  ulong local_c0;
  long local_a8;
  
  fVar52 = param_6._12_4_;
  fVar51 = param_6._8_4_;
  fVar55 = param_6._4_4_;
  fVar54 = param_6._0_4_;
  fVar57 = param_5._12_4_;
  fVar56 = param_5._8_4_;
  fVar49 = param_5._4_4_;
  fVar45 = param_5._0_4_;
  fVar77 = param_4._12_4_;
  fVar74 = param_4._8_4_;
  fVar50 = param_4._4_4_;
  fVar46 = param_4._0_4_;
  fVar67 = param_3._12_4_;
  fVar63 = param_3._8_4_;
  fVar62 = param_3._4_4_;
  fVar60 = param_3._0_4_;
  fVar44 = SUB84(param_7,0);
  lVar7 = tpidr_el0;
  iVar34 = (int)param_11;
  local_a8 = *(long *)(lVar7 + 0x28);
  param_14[10] = 0;
  *(undefined4 *)((long)param_14 + 0x4c) = 0;
  if (iVar34 < 1) {
LAB_00f7e324:
    lVar30 = *param_12;
    *(undefined4 *)((long)param_14 + 0x4c) = *(undefined4 *)(lVar30 + 0x38);
    *(undefined4 *)(param_14 + 10) = *(undefined4 *)(lVar30 + 0x3c);
    fVar35 = *(float *)(lVar30 + 0x40);
  }
  else {
    uVar27 = 0;
    iVar25 = 0;
    fVar35 = 0.0;
    fVar41 = 0.0;
    param_2 = ZEXT816(0);
    do {
      lVar30 = param_12[uVar27];
      if (*(char *)(lVar30 + 0x58) == '\0') {
        puVar33 = (undefined8 *)(param_9 + 0x3c0 + (uVar27 & 0xff) * 0x20);
        fVar44 = *(float *)(lVar30 + 0x40);
        fVar54 = (float)*(undefined8 *)(lVar30 + 0x38);
        fVar55 = (float)((ulong)*(undefined8 *)(lVar30 + 0x38) >> 0x20);
        fVar45 = -(float)*puVar33;
        fVar49 = -(float)((ulong)*puVar33 >> 0x20);
        fVar52 = -*(float *)(puVar33 + 1);
        fVar51 = *(float *)((long)puVar33 + 0xc);
        fVar60 = fVar45 * fVar45;
        fVar62 = fVar49 * fVar49;
        auVar65._4_4_ = fVar62;
        auVar65._0_4_ = fVar60;
        auVar65._8_4_ = fVar52 * fVar52;
        auVar65._12_4_ = fVar51 * fVar51;
        auVar89._4_4_ = fVar62;
        auVar89._0_4_ = fVar60;
        auVar89._8_4_ = fVar52 * fVar52;
        auVar89._12_4_ = fVar51 * fVar51;
        auVar65 = NEON_ext(auVar65,auVar89,8,1);
        fVar60 = SQRT(fVar60 + fVar62 + auVar65._0_4_ + auVar65._4_4_);
        auVar48._0_4_ = fVar45 / fVar60;
        auVar48._4_4_ = fVar49 / fVar60;
        auVar48._8_4_ = fVar52 / fVar60;
        auVar48._12_4_ = fVar51 / fVar60;
        auVar65 = NEON_ext(auVar48,auVar48,8,1);
        in_s16 = auVar65._0_4_;
        fVar49 = fVar55 * auVar48._0_4_;
        dVar64 = (double)CONCAT44(fVar54 * auVar48._8_4_,fVar44 * auVar48._4_4_) -
                 (double)CONCAT44(fVar44 * auVar48._0_4_,fVar55 * in_s16);
        fVar45 = SUB84(dVar64,0);
        param_8 = (float)((ulong)dVar64 >> 0x20);
        fVar60 = fVar49 - fVar54 * auVar48._4_4_;
        fVar45 = fVar45 + fVar45;
        param_8 = param_8 + param_8;
        fVar60 = fVar60 + fVar60;
        fVar54 = fVar54 + fVar45 * auVar48._12_4_;
        fVar55 = fVar55 + param_8 * auVar48._12_4_;
        fVar51 = 0.0;
        fVar52 = 0.0;
        uVar47 = NEON_ext(CONCAT44(param_8,fVar45),
                          CONCAT44((fVar49 - fVar49) + (fVar49 - fVar49),fVar60),4,1);
        param_8 = auVar48._0_4_ * param_8;
        param_7 = (double)CONCAT44(auVar48._8_4_ * fVar45,auVar48._4_4_ * fVar60) -
                  (double)CONCAT44(auVar48._0_4_ * (float)((ulong)uVar47 >> 0x20),
                                   in_s16 * (float)uVar47);
        fVar46 = param_8 - auVar48._4_4_ * fVar45;
        fVar50 = param_8 - param_8;
        fVar74 = 0.0;
        fVar77 = 0.0;
        fVar45 = fVar54 + SUB84(param_7,0);
        fVar49 = fVar55 + (float)((ulong)param_7 >> 0x20);
        fVar56 = 0.0;
        fVar57 = 0.0;
        fVar60 = fVar46 + fVar44 + auVar48._12_4_ * fVar60;
        fVar62 = 0.0;
        fVar63 = 0.0;
        fVar67 = 0.0;
        iVar25 = iVar25 + 1;
        fVar35 = fVar35 + fVar45;
        fVar41 = fVar41 + fVar49;
        fVar44 = param_2._0_4_ + fVar60;
        param_2 = ZEXT416((uint)fVar44);
        *(float *)((long)param_14 + 0x4c) = fVar35;
        *(float *)(param_14 + 10) = fVar41;
        *(float *)((long)param_14 + 0x54) = fVar44;
      }
      fVar44 = SUB84(param_7,0);
      uVar27 = uVar27 + 1;
    } while ((param_11 & 0xffffffff) != uVar27);
    if (iVar25 == 0) goto LAB_00f7e324;
    fVar46 = 1.0;
    fVar50 = 0.0;
    fVar74 = 0.0;
    fVar77 = 0.0;
    fVar60 = 1.0 / (float)iVar25;
    fVar62 = 0.0;
    fVar63 = 0.0;
    fVar67 = 0.0;
    *(ulong *)((long)param_14 + 0x4c) = CONCAT44(fVar41 * fVar60,fVar35 * fVar60);
    fVar35 = fVar60 * param_2._0_4_;
  }
  local_190 = (ulong)iVar34;
  *(float *)((long)param_14 + 0x54) = fVar35;
  fVar53 = _UNK_00415c74;
  fVar41 = _DAT_00415c70;
  local_c0 = local_190;
  fVar68 = 0.0;
  fVar78 = 0.0;
  fVar79 = 0.0;
  if ((param_11 & 0xffffffff) != 0) {
    fVar35 = _DAT_00415c70;
    fVar68 = _UNK_00415c74;
    fVar78 = _UNK_00415c78;
    fVar79 = _UNK_00415c7c;
    if (local_190 < 2) {
      lVar30 = 0;
    }
    else {
      bVar24 = local_190 - 1 >> 0x3b == 0;
      uVar27 = (local_190 - 1) * 0x20;
      lVar30 = 0;
      if (((((!CARRY8((long)&local_130 + 4,uVar27)) && (bVar24)) &&
           (!CARRY8((ulong)local_128,uVar27))) &&
          ((((bVar24 && (!CARRY8((ulong)&local_130,uVar27))) &&
            ((bVar24 && ((!CARRY8((ulong)&local_140 | 0xc,uVar27) && (bVar24)))))) &&
           (!CARRY8((ulong)&local_140 | 8,uVar27))))) &&
         ((((bVar24 && (!CARRY8((ulong)&local_140 | 4,uVar27))) && (bVar24)) &&
          ((!CARRY8((ulong)&local_140,uVar27) && (bVar24)))))) {
        uVar27 = param_11 & 1;
        lVar30 = local_190 - uVar27;
        pfVar26 = (float *)&local_120;
        lVar29 = (long)iVar34 - uVar27;
        param_2 = ZEXT816(0);
        do {
          pfVar26[-4] = _UNK_00415c78;
          pfVar26[-3] = _UNK_00415c7c;
          pfVar26[-8] = _DAT_00415c70;
          pfVar26[-7] = _UNK_00415c74;
          pfVar26[4] = _UNK_00415c78;
          pfVar26[5] = _UNK_00415c7c;
          *pfVar26 = _DAT_00415c70;
          pfVar26[1] = _UNK_00415c74;
          pfVar26[-4] = 0.0;
          pfVar26[-3] = 0.0;
          pfVar26[4] = 0.0;
          pfVar26[5] = 0.0;
          pfVar26[-2] = 0.0;
          pfVar26[6] = 0.0;
          lVar29 = lVar29 + -2;
          pfVar26 = pfVar26 + 0x10;
        } while (lVar29 != 0);
        if (uVar27 == 0) goto LAB_00f7e390;
      }
    }
    lVar29 = iVar34 - lVar30;
    pfVar26 = local_128 + lVar30 * 8;
    do {
      pfVar26[-2] = _UNK_00415c78;
      pfVar26[-1] = _UNK_00415c7c;
      pfVar26[-6] = _DAT_00415c70;
      pfVar26[-5] = _UNK_00415c74;
      pfVar26[-2] = 0.0;
      pfVar26[-1] = 0.0;
      *pfVar26 = 0.0;
      lVar29 = lVar29 + -1;
      pfVar26 = pfVar26 + 8;
    } while (lVar29 != 0);
  }
LAB_00f7e390:
  local_1d0 = local_190;
  local_270 = local_190;
  local_310 = local_190;
  if (iVar34 < 1) {
    bVar24 = false;
    local_260 = fVar35;
    fStack_25c = fVar68;
    fStack_258 = fVar78;
    fStack_254 = fVar79;
  }
  else {
    uVar47 = CONCAT44(_UNK_00415c7c,_UNK_00415c78);
    lVar30 = 0;
    uVar27 = 0;
    pfVar26 = &local_3a0;
    pfVar28 = &local_300;
    pfVar31 = &local_260;
    pfVar32 = local_1b8;
    do {
      local_3a8 = *(float *)(param_9 + 0x38);
      local_3b0 = *(undefined8 *)(param_9 + 0x30);
      if (lVar30 != 0) {
        puVar33 = (undefined8 *)(param_9 + 0x3c0 + (uVar27 & 0xff) * 0x20);
        fVar55 = *(float *)(puVar33 + 3);
        fVar44 = -(float)*puVar33;
        fVar49 = -(float)((ulong)*puVar33 >> 0x20);
        fVar45 = -*(float *)(puVar33 + 1);
        fVar60 = *(float *)((long)puVar33 + 0xc);
        fVar51 = (float)puVar33[2];
        fVar54 = (float)((ulong)puVar33[2] >> 0x20);
        fVar52 = fVar44 * fVar44;
        fVar62 = fVar49 * fVar49;
        auVar16._4_4_ = fVar62;
        auVar16._0_4_ = fVar52;
        auVar16._8_4_ = fVar45 * fVar45;
        auVar16._12_4_ = fVar60 * fVar60;
        auVar17._4_4_ = fVar62;
        auVar17._0_4_ = fVar52;
        auVar17._8_4_ = fVar45 * fVar45;
        auVar17._12_4_ = fVar60 * fVar60;
        auVar65 = NEON_ext(auVar16,auVar17,8,1);
        fVar52 = SQRT(fVar52 + fVar62 + auVar65._0_4_ + auVar65._4_4_);
        fVar44 = fVar44 / fVar52;
        fVar49 = fVar49 / fVar52;
        fVar45 = fVar45 / fVar52;
        fVar60 = fVar60 / fVar52;
        auVar10._4_4_ = fVar49;
        auVar10._0_4_ = fVar44;
        auVar10._8_4_ = fVar45;
        auVar10._12_4_ = fVar60;
        auVar11._4_4_ = fVar49;
        auVar11._0_4_ = fVar44;
        auVar11._8_4_ = fVar45;
        auVar11._12_4_ = fVar60;
        auVar65 = NEON_ext(auVar10,auVar11,8,1);
        fVar52 = fVar54 * fVar45 - fVar55 * fVar49;
        dVar64 = (double)CONCAT44(fVar51 * fVar49,fVar55 * fVar44) -
                 (double)CONCAT44(fVar54 * fVar44,fVar51 * auVar65._0_4_);
        fVar52 = fVar52 + fVar52;
        fVar62 = SUB84(dVar64,0);
        fVar62 = fVar62 + fVar62;
        fVar63 = (float)((ulong)dVar64 >> 0x20);
        fVar63 = fVar63 + fVar63;
        auVar12._4_4_ = fVar49;
        auVar12._0_4_ = fVar44;
        auVar12._8_4_ = fVar45;
        auVar12._12_4_ = fVar60;
        auVar13._4_4_ = fVar49;
        auVar13._0_4_ = fVar44;
        auVar13._8_4_ = fVar45;
        auVar13._12_4_ = fVar60;
        auVar65 = NEON_ext(auVar12,auVar13,4,1);
        dVar64 = (double)CONCAT44(fVar49 * fVar63,fVar44 * fVar62) -
                 (double)CONCAT44(auVar65._4_4_ * fVar62,auVar65._0_4_ * fVar52);
        fVar67 = *(float *)(param_9 + 0x4e0);
        fVar49 = (float)((ulong)*(undefined8 *)(param_9 + 0x40) >> 0x20);
        fVar54 = (fVar52 * fVar45 - fVar44 * fVar63) + (fVar60 * fVar62 - fVar54);
        fVar55 = SUB84(dVar64,0) + -fVar55 + fVar63 * fVar60;
        fVar51 = (float)((ulong)dVar64 >> 0x20) + -fVar51 + fVar52 * fVar60;
        fVar45 = (float)*(undefined8 *)(param_9 + 0x40);
        dVar64 = (double)CONCAT44(fVar49 * fVar51,fVar45 * fVar55) -
                 (double)CONCAT44(*(float *)(param_9 + 0x3c) * fVar55,fVar49 * fVar54);
        fVar49 = *(float *)(param_9 + 0x3c) * fVar54 - fVar45 * fVar51;
        fVar60 = (float)((ulong)dVar64 >> 0x20);
        fVar51 = (float)*(undefined8 *)(param_9 + 0x4e4);
        fVar44 = SUB84(dVar64,0);
        fVar62 = *(float *)(param_9 + 0x4ec);
        fVar52 = (float)((ulong)*(undefined8 *)(param_9 + 0x4e4) >> 0x20);
        fVar55 = fVar67 * fVar60 - fVar51 * fVar44;
        dVar64 = (double)CONCAT44(fVar52 * fVar44,fVar51 * fVar49) -
                 (double)CONCAT44(fVar67 * fVar49,fVar52 * fVar60);
        fVar55 = fVar55 + fVar55;
        fVar54 = SUB84(dVar64,0);
        fVar45 = (float)((ulong)dVar64 >> 0x20);
        fVar54 = fVar54 + fVar54;
        fVar45 = fVar45 + fVar45;
        dVar64 = (double)CONCAT44(fVar52 * fVar54,fVar51 * fVar55) -
                 (double)CONCAT44(fVar67 * fVar55,fVar52 * fVar45);
        local_3a8 = local_3a8 + (fVar67 * fVar45 - fVar51 * fVar54) + fVar62 + fVar55 * fVar49;
        local_3b0 = CONCAT44((float)((ulong)local_3b0 >> 0x20) +
                             fVar60 + fVar45 * fVar62 + (float)((ulong)dVar64 >> 0x20),
                             (float)local_3b0 + fVar44 + fVar54 * fVar62 + SUB84(dVar64,0));
      }
      local_3d0 = CONCAT44(fVar53,fVar41);
      local_3c0 = 0;
      local_3b8 = 0.0;
      uStack_3c8 = uVar47;
      if (param_10 == 0) {
        FUN_01050f44(param_12[uVar27] + 0x10,param_13,param_9 + 0x4e0 + (uVar27 & 0xff) * 0x20,
                     &local_3b0,&local_3d0,local_3e0);
      }
      else {
        FUN_01051384(param_12[uVar27] + 0x10,param_13);
      }
      fVar45 = -(float)*(undefined8 *)(param_9 + 0x4e0);
      fVar49 = -(float)((ulong)*(undefined8 *)(param_9 + 0x4e0) >> 0x20);
      fVar55 = -*(float *)(param_9 + 0x4e8);
      fVar54 = *(float *)(param_9 + 0x4ec);
      fVar52 = (float)local_3d0;
      fVar60 = (float)((ulong)local_3d0 >> 0x20);
      auVar42._0_4_ = fVar45 * fVar45;
      auVar42._4_4_ = fVar49 * fVar49;
      auVar42._8_4_ = fVar55 * fVar55;
      auVar42._12_4_ = fVar54 * fVar54;
      auVar65 = NEON_ext(auVar42,auVar42,8,1);
      fVar51 = SQRT(auVar42._0_4_ + auVar42._4_4_ + auVar65._0_4_ + auVar65._4_4_);
      fVar67 = *(float *)(param_9 + 0x4f0);
      auVar87._0_4_ = fVar45 / fVar51;
      auVar87._4_4_ = fVar49 / fVar51;
      auVar87._8_4_ = fVar55 / fVar51;
      auVar87._12_4_ = fVar54 / fVar51;
      fVar49 = (float)local_3c0;
      fVar35 = (float)((ulong)local_3c0 >> 0x20);
      auVar65 = NEON_ext(auVar87,auVar87,8,1);
      auVar89 = NEON_ext(auVar87,auVar87,4,1);
      fVar45 = auVar65._0_4_;
      fVar51 = auVar89._0_4_;
      fVar74 = auVar89._4_4_;
      fVar62 = (float)((ulong)*(undefined8 *)(param_9 + 0x4f4) >> 0x20);
      dVar91 = (double)CONCAT44(fVar74 * fVar49,fVar51 * local_3b8) -
               (double)CONCAT44(auVar87._0_4_ * local_3b8,fVar45 * fVar35);
      fVar54 = (float)*(undefined8 *)(param_9 + 0x4f4);
      fVar46 = fVar67 * auVar87._4_4_ - fVar54 * auVar87._0_4_;
      fVar56 = auVar87._0_4_ * fVar35 - auVar87._4_4_ * fVar49;
      dVar64 = (double)CONCAT44(fVar62 * auVar87._0_4_,fVar54 * fVar45) -
               (double)CONCAT44(fVar67 * fVar74,fVar62 * fVar51);
      fVar56 = fVar56 + fVar56;
      fVar90 = SUB84(dVar91,0);
      fVar92 = (float)((ulong)dVar91 >> 0x20);
      fVar90 = fVar90 + fVar90;
      fVar92 = fVar92 + fVar92;
      fVar44 = SUB84(dVar64,0);
      fVar44 = fVar44 + fVar44;
      fVar63 = (float)((ulong)dVar64 >> 0x20);
      fVar63 = fVar63 + fVar63;
      fVar50 = ((uStack_3c8._4_4_ * auVar87._12_4_ - fVar52 * auVar87._0_4_) -
               auVar87._4_4_ * fVar60) - (float)uStack_3c8 * auVar87._8_4_;
      fVar46 = fVar46 + fVar46;
      dVar64 = (double)CONCAT44((float)uStack_3c8 * auVar87._12_4_ + fVar74 * uStack_3c8._4_4_ +
                                fVar60 * auVar87._0_4_,
                                fVar60 * auVar87._12_4_ + fVar51 * uStack_3c8._4_4_ +
                                fVar52 * fVar45) -
               (double)CONCAT44(fVar52 * auVar87._4_4_,auVar87._0_4_ * (float)uStack_3c8);
      fVar55 = (fVar52 * auVar87._12_4_ + uStack_3c8._4_4_ * auVar87._0_4_ +
               (float)uStack_3c8 * auVar87._4_4_) - fVar60 * auVar87._8_4_;
      dVar81 = (double)CONCAT44(fVar74 * fVar90,fVar51 * fVar56) -
               (double)CONCAT44(auVar87._0_4_ * fVar56,fVar45 * fVar92);
      fVar52 = SUB84(dVar64,0);
      fVar68 = (float)((ulong)dVar64 >> 0x20);
      dVar64 = (double)CONCAT44(fVar74 * fVar44,fVar51 * fVar46) -
               (double)CONCAT44(auVar87._0_4_ * fVar46,fVar45 * fVar63);
      auVar69._0_4_ = fVar55 * fVar55;
      auVar69._4_4_ = fVar52 * fVar52;
      auVar69._8_4_ = fVar68 * fVar68;
      auVar69._12_4_ = fVar50 * fVar50;
      pfVar3 = (float *)(param_9 + 0x3c0 + (uVar27 & 0xff) * 0x20);
      auVar65 = NEON_ext(auVar69,auVar69,8,1);
      fVar51 = pfVar3[3];
      fVar57 = *pfVar3;
      uVar58 = *(undefined8 *)(pfVar3 + 1);
      fVar74 = (float)uVar58;
      fVar77 = (float)((ulong)uVar58 >> 0x20);
      fVar45 = SQRT(auVar69._0_4_ + auVar69._4_4_ + auVar65._0_4_ + auVar65._4_4_);
      fVar60 = pfVar3[6];
      auVar66._0_4_ = fVar55 / fVar45;
      auVar66._4_4_ = fVar52 / fVar45;
      auVar66._8_4_ = fVar68 / fVar45;
      auVar66._12_4_ = fVar50 / fVar45;
      fVar55 = (float)*(undefined8 *)(pfVar3 + 4);
      fVar52 = (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
      auVar65 = NEON_ext(auVar66,auVar66,8,1);
      fVar50 = auVar65._0_4_;
      fVar68 = ((fVar51 * auVar66._12_4_ - fVar57 * auVar66._0_4_) - fVar74 * auVar66._4_4_) -
               auVar66._8_4_ * fVar77;
      fVar88 = auVar66._0_4_ * fVar52 - auVar66._4_4_ * fVar55;
      dVar91 = (double)CONCAT44(auVar66._8_4_ * fVar55,auVar66._4_4_ * fVar60) -
               (double)CONCAT44(auVar66._0_4_ * fVar60,fVar50 * fVar52);
      fVar88 = fVar88 + fVar88;
      fVar78 = SUB84(dVar91,0);
      fVar45 = (float)((ulong)dVar91 >> 0x20);
      fVar78 = fVar78 + fVar78;
      fVar45 = fVar45 + fVar45;
      dVar91 = (double)CONCAT44(auVar66._8_4_ * fVar78,auVar66._4_4_ * fVar88) -
               (double)CONCAT44(auVar66._0_4_ * fVar88,fVar50 * fVar45);
      dVar82 = (double)CONCAT44(fVar74 * auVar66._12_4_ + auVar66._4_4_ * fVar51 +
                                fVar57 * auVar66._8_4_,
                                fVar57 * auVar66._12_4_ + auVar66._0_4_ * fVar51 +
                                auVar66._4_4_ * fVar77) -
               (double)CONCAT44(fVar77 * auVar66._0_4_,fVar74 * fVar50);
      fVar79 = (auVar66._12_4_ * fVar77 + fVar51 * auVar66._8_4_ + fVar74 * auVar66._0_4_) -
               fVar57 * auVar66._4_4_;
      fVar50 = SUB84(dVar82,0);
      auVar70._0_4_ = fVar50 * fVar50;
      fVar61 = (float)((ulong)dVar82 >> 0x20);
      auVar70._4_4_ = fVar61 * fVar61;
      auVar70._8_4_ = fVar79 * fVar79;
      auVar70._12_4_ = fVar68 * fVar68;
      auVar65 = NEON_ext(auVar70,auVar70,8,1);
      *(float *)((long)local_128 + lVar30) =
           (auVar87._0_4_ * fVar63 - auVar87._4_4_ * fVar44) + (fVar46 * auVar87._12_4_ - fVar62) +
           (auVar87._0_4_ * fVar92 - auVar87._4_4_ * fVar90) + local_3b8 + fVar56 * auVar87._12_4_ +
           (auVar66._0_4_ * fVar45 - auVar66._4_4_ * fVar78) + fVar60 + fVar88 * auVar66._12_4_;
      *(ulong *)((long)local_128 + lVar30 + -8) =
           CONCAT44(-fVar54 + fVar63 * auVar87._12_4_ + (float)((ulong)dVar64 >> 0x20) +
                    fVar35 + fVar92 * auVar87._12_4_ + (float)((ulong)dVar81 >> 0x20) +
                    fVar52 + fVar45 * auVar66._12_4_ + (float)((ulong)dVar91 >> 0x20),
                    -fVar67 + fVar44 * auVar87._12_4_ + SUB84(dVar64,0) +
                    fVar49 + fVar90 * auVar87._12_4_ + SUB84(dVar81,0) +
                    fVar55 + fVar78 * auVar66._12_4_ + SUB84(dVar91,0));
      fVar45 = SQRT(auVar70._0_4_ + auVar70._4_4_ + auVar65._0_4_ + auVar65._4_4_);
      fVar50 = fVar50 / fVar45;
      *(ulong *)((long)&fStack_138 + lVar30) = CONCAT44(fVar68 / fVar45,fVar79 / fVar45);
      *(ulong *)((long)&local_140 + lVar30) = CONCAT44(fVar61 / fVar45,fVar50);
      fVar54 = -(float)*(undefined8 *)(param_9 + 0x10);
      fVar44 = -(float)((ulong)*(undefined8 *)(param_9 + 0x10) >> 0x20);
      fVar45 = -*(float *)(param_9 + 0x18);
      fVar62 = *(float *)(param_9 + 0x1c);
      fVar49 = fVar54 * fVar54;
      fVar63 = fVar44 * fVar44;
      auVar22._4_4_ = fVar63;
      auVar22._0_4_ = fVar49;
      auVar22._8_4_ = fVar45 * fVar45;
      auVar22._12_4_ = fVar62 * fVar62;
      auVar23._4_4_ = fVar63;
      auVar23._0_4_ = fVar49;
      auVar23._8_4_ = fVar45 * fVar45;
      auVar23._12_4_ = fVar62 * fVar62;
      auVar65 = NEON_ext(auVar22,auVar23,8,1);
      fVar49 = SQRT(fVar49 + fVar63 + auVar65._0_4_ + auVar65._4_4_);
      fVar54 = fVar54 / fVar49;
      fVar44 = fVar44 / fVar49;
      fVar45 = fVar45 / fVar49;
      fVar62 = fVar62 / fVar49;
      fVar49 = local_3e0._0_4_;
      fVar46 = local_3e0._4_4_;
      auVar18._4_4_ = fVar44;
      auVar18._0_4_ = fVar54;
      auVar18._8_4_ = fVar45;
      auVar18._12_4_ = fVar62;
      auVar19._4_4_ = fVar44;
      auVar19._0_4_ = fVar54;
      auVar19._8_4_ = fVar45;
      auVar19._12_4_ = fVar62;
      auVar65 = NEON_ext(auVar18,auVar19,4,1);
      auVar20._4_4_ = fVar44;
      auVar20._0_4_ = fVar54;
      auVar20._8_4_ = fVar45;
      auVar20._12_4_ = fVar62;
      auVar21._4_4_ = fVar44;
      auVar21._0_4_ = fVar54;
      auVar21._8_4_ = fVar45;
      auVar21._12_4_ = fVar62;
      auVar89 = NEON_ext(auVar20,auVar21,8,1);
      fVar63 = fVar46 * fVar54 - fVar49 * fVar44;
      dVar64 = (double)CONCAT44(fVar49 * auVar65._4_4_,local_3d8 * auVar65._0_4_) -
               (double)CONCAT44(local_3d8 * fVar54,fVar46 * auVar89._0_4_);
      fVar63 = fVar63 + fVar63;
      fVar67 = SUB84(dVar64,0);
      fVar45 = (float)((ulong)dVar64 >> 0x20);
      fVar67 = fVar67 + fVar67;
      fVar45 = fVar45 + fVar45;
      dVar64 = (double)CONCAT44(auVar65._4_4_ * fVar67,auVar65._0_4_ * fVar63) -
               (double)CONCAT44(fVar54 * fVar63,auVar89._0_4_ * fVar45);
      *(ulong *)(pfVar32 + -2) =
           CONCAT44(fVar46 + fVar45 * fVar62 + (float)((ulong)dVar64 >> 0x20),
                    fVar49 + fVar67 * fVar62 + SUB84(dVar64,0));
      *pfVar32 = (fVar54 * fVar45 - fVar44 * fVar67) + local_3d8 + fVar63 * fVar62;
      if (lVar30 != 0) {
        fVar57 = -fVar57;
        fVar74 = -fVar74;
        fVar77 = -fVar77;
        auVar36._0_4_ = fVar57 * fVar57;
        auVar36._4_4_ = fVar74 * fVar74;
        auVar36._8_4_ = fVar77 * fVar77;
        auVar36._12_4_ = fVar51 * fVar51;
        auVar65 = NEON_ext(auVar36,auVar36,8,1);
        fVar45 = SQRT(auVar36._0_4_ + auVar36._4_4_ + auVar65._0_4_ + auVar65._4_4_);
        auVar71._0_4_ = fVar57 / fVar45;
        auVar71._4_4_ = fVar74 / fVar45;
        auVar71._8_4_ = fVar77 / fVar45;
        auVar71._12_4_ = fVar51 / fVar45;
        auVar65 = NEON_ext(auVar71,auVar71,8,1);
        fVar49 = fVar52 * auVar71._8_4_ - fVar60 * auVar71._4_4_;
        dVar64 = (double)CONCAT44(fVar55 * auVar71._4_4_,fVar60 * auVar71._0_4_) -
                 (double)CONCAT44(fVar52 * auVar71._0_4_,fVar55 * auVar65._0_4_);
        fVar49 = fVar49 + fVar49;
        fVar54 = SUB84(dVar64,0);
        fVar45 = (float)((ulong)dVar64 >> 0x20);
        fVar54 = fVar54 + fVar54;
        fVar45 = fVar45 + fVar45;
        auVar65 = NEON_ext(auVar71,auVar71,4,1);
        dVar64 = (double)CONCAT44(auVar71._4_4_ * fVar45,auVar71._0_4_ * fVar54) -
                 (double)CONCAT44(auVar65._4_4_ * fVar54,auVar65._0_4_ * fVar49);
        fVar51 = (float)((ulong)param_14[10] >> 0x20);
        fVar54 = (fVar49 * auVar71._8_4_ - auVar71._0_4_ * fVar45) +
                 (auVar71._12_4_ * fVar54 - fVar52);
        fVar45 = SUB84(dVar64,0) + -fVar60 + fVar45 * auVar71._12_4_;
        fVar49 = (float)((ulong)dVar64 >> 0x20) + -fVar55 + fVar49 * auVar71._12_4_;
        fVar55 = (float)param_14[10];
        dVar64 = (double)CONCAT44(fVar51 * fVar49,fVar55 * fVar45) -
                 (double)CONCAT44(*(float *)((long)param_14 + 0x4c) * fVar45,fVar51 * fVar54);
        fVar44 = SUB84(dVar64,0);
        fVar60 = (float)((ulong)dVar64 >> 0x20);
        fVar55 = *(float *)((long)param_14 + 0x4c) * fVar54 - fVar55 * fVar49;
        fVar49 = (float)*(undefined8 *)((long)&fStack_13c + lVar30);
        fVar54 = (float)((ulong)*(undefined8 *)((long)&fStack_13c + lVar30) >> 0x20);
        fVar51 = *(float *)((long)&fStack_134 + lVar30);
        fVar62 = fVar50 * fVar60 - fVar49 * fVar44;
        dVar64 = (double)CONCAT44(fVar54 * fVar44,fVar49 * fVar55) -
                 (double)CONCAT44(fVar50 * fVar55,fVar54 * fVar60);
        fVar62 = fVar62 + fVar62;
        fVar52 = SUB84(dVar64,0);
        fVar45 = (float)((ulong)dVar64 >> 0x20);
        fVar52 = fVar52 + fVar52;
        fVar45 = fVar45 + fVar45;
        dVar64 = (double)CONCAT44(fVar54 * fVar52,fVar49 * fVar62) -
                 (double)CONCAT44(fVar50 * fVar62,fVar54 * fVar45);
        *(ulong *)(pfVar32 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) -
                      (fVar60 + fVar45 * fVar51 + (float)((ulong)dVar64 >> 0x20)),
                      (float)*(undefined8 *)(pfVar32 + -2) -
                      (fVar44 + fVar52 * fVar51 + SUB84(dVar64,0)));
        *pfVar32 = *pfVar32 - ((fVar50 * fVar45 - fVar49 * fVar52) + fVar51 + fVar62 * fVar55);
      }
      fVar45 = *pfVar3;
      fVar49 = pfVar3[1];
      fVar55 = pfVar3[2];
      fVar54 = pfVar3[3];
      fVar52 = fVar49 + fVar49;
      fVar44 = fVar55 + fVar55;
      fStack_3ec = (fVar45 + fVar45) * fVar54;
      fVar51 = fVar45 * (fVar45 + fVar45);
      fStack_3f4 = fVar49 * fVar44 - fStack_3ec;
      local_3f0 = fVar45 * fVar44 - fVar52 * fVar54;
      fStack_3ec = fVar49 * fVar44 + fStack_3ec;
      local_3e8 = 1.0 - (fVar51 + fVar49 * fVar52);
      local_3f8 = 1.0 - (fVar51 + fVar55 * fVar44);
      local_400 = (undefined8 *)
                  CONCAT44(fVar45 * fVar52 + fVar44 * fVar54,fVar45 * fVar44 + fVar52 * fVar54);
      local_408 = (undefined8 *)
                  CONCAT44(fVar45 * fVar52 - fVar44 * fVar54,
                           1.0 - (fVar49 * fVar52 + fVar55 * fVar44));
      local_178 = param_12[uVar27] + 0x3e0;
      local_160 = 0;
      uStack_158 = 0;
      local_150 = 9;
      local_180 = &local_408;
      local_168 = local_178;
      local_148 = &local_408;
      FUN_00f81e04(pfVar31,&local_180,auStack_188);
      local_168 = param_12[uVar27] + 0x3e0;
      local_178 = param_12[uVar27] + 0x4d0;
      uStack_158 = 6;
      local_160 = 6;
      local_150 = 9;
      local_180 = &local_408;
      local_148 = &local_408;
      FUN_00f81e04(pfVar28,&local_180,auStack_188);
      local_168 = param_12[uVar27] + 0x3e0;
      local_178 = param_12[uVar27] + 0x458;
      uStack_158 = 3;
      local_160 = 3;
      local_150 = 9;
      local_180 = &local_408;
      local_148 = &local_408;
      FUN_00f81e04(pfVar26,&local_180,auStack_188);
      lVar30 = lVar30 + 0x20;
      uVar27 = uVar27 + 1;
      pfVar32 = pfVar32 + 3;
      pfVar26 = pfVar26 + 9;
      pfVar28 = pfVar28 + 9;
      pfVar31 = pfVar31 + 9;
    } while ((param_11 & 0xffffffff) << 5 != lVar30);
    fVar56 = (float)local_388;
    fVar57 = (float)((ulong)local_388 >> 0x20);
    bVar24 = 1 < iVar34;
    fVar45 = fStack_390;
    fVar49 = local_38c;
    fVar54 = local_2f0;
    fVar55 = local_2ec;
    fVar51 = local_2e8;
    fVar52 = local_2e4;
    param_8 = local_2e0;
    fVar44 = local_380;
    fVar60 = local_300;
    fVar62 = fStack_2fc;
    fVar63 = fStack_2f8;
    fVar67 = fStack_2f4;
    fVar46 = local_3a0;
    fVar50 = fStack_39c;
    fVar74 = fStack_398;
    fVar77 = fStack_394;
    in_s16 = local_240;
    if (iVar34 < 2) {
      bVar24 = false;
      param_2 = auStack_250;
    }
    else {
      lVar30 = (param_11 & 0xffffffff) - 1;
      pfVar26 = local_35c;
      pfVar28 = local_2bc;
      pfVar31 = (float *)((long)&local_220 + 4);
      do {
        lVar30 = lVar30 + -1;
        local_260 = pfVar31[-8] + local_260;
        fStack_25c = pfVar31[-7] + fStack_25c;
        fStack_258 = pfVar31[-6] + fStack_258;
        fStack_254 = pfVar31[-5] + fStack_254;
        in_s16 = *pfVar31 + in_s16;
        param_2._0_4_ = pfVar31[-4] + auStack_250._0_4_;
        param_2._4_4_ = pfVar31[-3] + auStack_250._4_4_;
        param_2._8_4_ = pfVar31[-2] + auStack_250._8_4_;
        param_2._12_4_ = pfVar31[-1] + auStack_250._12_4_;
        fVar60 = pfVar28[-8] + fVar60;
        fVar62 = pfVar28[-7] + fVar62;
        fVar63 = pfVar28[-6] + fVar63;
        fVar67 = pfVar28[-5] + fVar67;
        fVar54 = (float)*(undefined8 *)(pfVar28 + -4) + fVar54;
        fVar55 = (float)((ulong)*(undefined8 *)(pfVar28 + -4) >> 0x20) + fVar55;
        fVar51 = (float)*(undefined8 *)(pfVar28 + -2) + fVar51;
        fVar52 = (float)((ulong)*(undefined8 *)(pfVar28 + -2) >> 0x20) + fVar52;
        param_8 = *pfVar28 + param_8;
        fVar46 = pfVar26[-8] + fVar46;
        fVar50 = pfVar26[-7] + fVar50;
        fVar74 = pfVar26[-6] + fVar74;
        fVar77 = pfVar26[-5] + fVar77;
        fVar45 = pfVar26[-4] + fVar45;
        fVar49 = pfVar26[-3] + fVar49;
        fVar56 = pfVar26[-2] + fVar56;
        fVar57 = pfVar26[-1] + fVar57;
        fVar44 = *pfVar26 + fVar44;
        pfVar26 = pfVar26 + 9;
        pfVar28 = pfVar28 + 9;
        pfVar31 = pfVar31 + 9;
        auStack_250 = param_2;
      } while (lVar30 != 0);
    }
  }
  auVar89 = NEON_ext(param_2,param_2,8,1);
  fVar35 = param_2._4_4_;
  fVar84 = param_2._0_4_;
  auVar14._4_4_ = fVar55;
  auVar14._0_4_ = fVar54;
  auVar14._8_4_ = fVar51;
  auVar14._12_4_ = fVar52;
  auVar15._4_4_ = fVar55;
  auVar15._0_4_ = fVar54;
  auVar15._8_4_ = fVar51;
  auVar15._12_4_ = fVar52;
  auVar65 = NEON_ext(auVar14,auVar15,8,1);
  dVar91 = (double)CONCAT44(in_s16 * local_260,fVar35 * auVar89._0_4_) -
           (double)CONCAT44(fStack_258 * param_2._8_4_,in_s16 * fStack_254);
  fVar83 = SUB84(dVar91,0);
  dVar82 = (double)CONCAT44(param_2._8_4_ * fStack_25c,param_2._12_4_ * fStack_254) -
           (double)CONCAT44(auVar89._4_4_ * local_260,fVar84 * auVar89._0_4_);
  dVar81 = (double)CONCAT44(auVar65._4_4_ * fVar63,fVar54 * param_8) -
           (double)CONCAT44(param_8 * fVar62,fVar52 * fVar55);
  dVar64 = (double)CONCAT44(param_8 * fVar60,fVar55 * auVar65._0_4_) -
           (double)CONCAT44(fVar63 * fVar51,param_8 * fVar67);
  fVar61 = SUB84(dVar64,0);
  dVar80 = (double)CONCAT44(auVar89._4_4_ * fStack_258,fVar84 * in_s16) -
           (double)CONCAT44(in_s16 * fStack_25c,param_2._12_4_ * fVar35);
  dVar86 = (double)CONCAT44(fVar51 * fVar62,fVar52 * fVar67) -
           (double)CONCAT44(auVar65._4_4_ * fVar60,fVar54 * auVar65._0_4_);
  fVar78 = fVar49 * fVar56 - fVar44 * fVar77;
  fVar88 = fVar44 * fVar45 - fVar57 * fVar49;
  fVar93 = fVar57 * fVar77 - fVar45 * fVar56;
  fVar85 = SUB84(dVar86,0);
  fVar90 = SUB84(dVar81,0);
  local_460 = SUB84(dVar82,0);
  fStack_45c = (float)((ulong)dVar82 >> 0x20);
  fStack_44c = (float)((ulong)dVar91 >> 0x20);
  fVar51 = fStack_398 + local_1c0 * (local_38c + fStack_1bc * local_1b8[0] * local_380);
  fVar79 = 1.0 / (fVar93 * fVar74 + fVar78 * fVar50 + fVar88 * fVar46);
  fVar92 = SUB84(dVar80,0);
  fVar52 = 1.0 / (local_460 * fStack_258 + fStack_25c * fVar83 + fVar92 * local_260);
  fVar41 = 1.0 / (fVar85 * fVar63 + fVar62 * fVar61 + fVar90 * fVar60);
  fVar53 = (float)local_388 * local_1b8[0] + fStack_394 * fStack_1bc + local_3a0 * local_1c0;
  fVar68 = (float)((ulong)local_388 >> 0x20) * local_1b8[0] + fStack_1bc * fStack_390 +
           fStack_39c * local_1c0;
  local_180 = (undefined8 *)CONCAT44(fVar79 * (fVar57 * fVar74 - fVar44 * fVar50),fVar88 * fVar79);
  local_168 = CONCAT44(fVar79 * (fVar56 * fVar50 - fVar57 * fVar46),fVar93 * fVar79);
  local_178 = CONCAT44(fVar78 * fVar79,fVar79 * (fVar50 * fVar49 - fVar45 * fVar74));
  local_170 = fVar79 * (fVar44 * fVar46 - fVar74 * fVar56);
  local_16c = fVar79 * (fVar74 * fVar77 - fVar49 * fVar46);
  local_160 = CONCAT44(local_160._4_4_,fVar79 * (fVar46 * fVar45 - fVar77 * fVar50));
  local_3d0 = CONCAT44(fVar68,fVar53);
  if (bVar24) {
    pfVar26 = local_35c;
    lVar30 = (param_11 & 0xffffffff) - 1;
    pfVar28 = afStack_1ac;
    do {
      fVar45 = pfVar28[-2];
      fVar49 = pfVar28[-1];
      fVar44 = *pfVar28;
      pfVar31 = pfVar26 + -2;
      fVar46 = *pfVar26;
      pfVar32 = pfVar26 + -5;
      pfVar3 = pfVar26 + -8;
      pfVar1 = pfVar26 + -3;
      pfVar2 = pfVar26 + -6;
      lVar30 = lVar30 + -1;
      pfVar26 = pfVar26 + 9;
      fVar53 = (float)*(undefined8 *)pfVar31 * fVar44 + (float)*(undefined8 *)pfVar32 * fVar49 +
               (float)*(undefined8 *)pfVar3 * fVar45 + fVar53;
      fVar68 = (float)((ulong)*(undefined8 *)pfVar31 >> 0x20) * fVar44 +
               (float)((ulong)*(undefined8 *)pfVar32 >> 0x20) * fVar49 +
               (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) * fVar45 + fVar68;
      fVar51 = fVar45 + *pfVar2 * (fVar49 + *pfVar1 * fVar44 * fVar46) + fVar51;
      pfVar28 = pfVar28 + 3;
    } while (lVar30 != 0);
    local_3d0 = CONCAT44(fVar68,fVar53);
  }
  uStack_3c8 = CONCAT44(uStack_3c8._4_4_,fVar51);
  local_408 = &local_180;
  local_400 = &local_3d0;
  fVar45 = fStack_258 * fStack_254 - fVar35 * local_260;
  FUN_00f81cc0(&local_3b0,param_9 + 0x10,&local_408);
  param_14[8] = local_3b0;
  *(float *)(param_14 + 9) = local_3a8;
  local_300 = local_300 +
              (float)local_130 * (fStack_2f4 + local_130._4_4_ * local_2e8 * local_128[0]);
  fStack_2fc = fStack_2fc +
               (float)local_130 * (local_130._4_4_ + local_2f0 * local_128[0] * local_2e4);
  fStack_2f8 = fStack_2f8 +
               (float)local_130 * (local_2ec + local_130._4_4_ * local_128[0] * local_2e0);
  if (bVar24) {
    pfVar26 = local_2bc;
    lVar30 = (param_11 & 0xffffffff) - 1;
    pfVar28 = afStack_118 + 4;
    do {
      fVar49 = pfVar28[-2];
      fVar51 = pfVar28[-1];
      fVar44 = *pfVar28;
      pfVar31 = pfVar26 + -2;
      pfVar2 = pfVar26 + -1;
      fVar46 = *pfVar26;
      pfVar32 = pfVar26 + -4;
      pfVar4 = pfVar26 + -3;
      lVar30 = lVar30 + -1;
      pfVar3 = pfVar26 + -6;
      pfVar5 = pfVar26 + -5;
      pfVar1 = pfVar26 + -8;
      pfVar6 = pfVar26 + -7;
      pfVar26 = pfVar26 + 9;
      local_300 = *pfVar1 + fVar49 * (*pfVar5 + fVar51 * *pfVar31 * fVar44) + local_300;
      fStack_2fc = fVar49 + *pfVar6 * (fVar51 + *pfVar32 * fVar44 * *pfVar2) + fStack_2fc;
      fStack_2f8 = fVar49 + *pfVar3 * (fVar51 + *pfVar4 * fVar44 * fVar46) + fStack_2f8;
      pfVar28 = pfVar28 + 8;
    } while (lVar30 != 0);
  }
  fStack_42c = (float)((ulong)dVar80 >> 0x20);
  param_14[2] = CONCAT44((float)((ulong)dVar86 >> 0x20) * fVar41 * fStack_2f8 +
                         (float)((ulong)dVar64 >> 0x20) * fVar41 * fStack_2fc +
                         (float)((ulong)dVar81 >> 0x20) * fVar41 * local_300,
                         fVar85 * fVar41 * fStack_2f8 + fVar61 * fVar41 * fStack_2fc +
                         fVar90 * fVar41 * local_300);
  *(float *)(param_14 + 3) =
       local_300 +
       fVar41 * (fVar62 * fVar55 - fVar54 * fVar63) *
       (fStack_2fc +
       fVar41 * (fVar63 * fVar67 - fVar55 * fVar60) *
       fStack_2f8 * fVar41 * (fVar60 * fVar54 - fVar67 * fVar62));
  if (bVar24) {
    fVar49 = -local_140;
    fVar54 = -fStack_13c;
    fVar51 = -fStack_138;
    fVar55 = *(float *)((ulong)&local_140 | 0xc);
    puVar33 = &local_220;
    auVar43._0_4_ = fVar49 * fVar49;
    auVar43._4_4_ = fVar54 * fVar54;
    auVar43._8_4_ = fVar51 * fVar51;
    auVar43._12_4_ = fVar55 * fVar55;
    auVar65 = NEON_ext(auVar43,auVar43,8,1);
    fVar44 = SQRT(auVar43._0_4_ + auVar43._4_4_ + auVar65._0_4_ + auVar65._4_4_);
    auVar72._0_4_ = fVar49 / fVar44;
    auVar72._4_4_ = fVar54 / fVar44;
    auVar72._8_4_ = fVar51 / fVar44;
    auVar72._12_4_ = fVar55 / fVar44;
    auVar65 = NEON_ext(auVar72,auVar72,8,1);
    fVar54 = 0.0;
    fVar55 = 0.0;
    fVar49 = 0.0;
    pfVar26 = afStack_118 + 1;
    lVar30 = (param_11 & 0xffffffff) - 1;
    auVar89 = NEON_ext(auVar72,auVar72,4,1);
    auVar75._8_8_ = auVar65._8_8_;
    auVar75._0_4_ = auVar65._0_4_;
    auVar75._4_4_ = auVar72._0_4_;
    auVar73 = auVar72;
    auVar76 = auVar75;
    do {
      fVar63 = pfVar26[-1];
      fVar62 = *pfVar26;
      fVar44 = (float)((ulong)*(undefined8 *)(pfVar26 + -3) >> 0x20);
      fVar51 = (float)*(undefined8 *)(pfVar26 + -3);
      fVar46 = auVar73._0_4_;
      fVar67 = ((fVar62 * auVar72._12_4_ - fVar46 * fVar51) - auVar72._4_4_ * fVar44) -
               auVar72._8_4_ * fVar63;
      fVar60 = (fVar63 + auVar72._4_4_ * (fVar62 + fVar46 * auVar72._12_4_ * fVar51)) -
               auVar72._8_4_ * fVar44;
      dVar64 = (double)CONCAT44(fVar63 * auVar72._12_4_ + auVar89._4_4_ * fVar62 +
                                fVar44 * auVar76._4_4_,
                                fVar44 * auVar72._12_4_ + auVar89._0_4_ * fVar62 +
                                fVar51 * auVar76._0_4_) -
               (double)CONCAT44(fVar51 * auVar73._4_4_,fVar63 * fVar46);
      fVar62 = SUB84(dVar64,0);
      fVar51 = (float)((ulong)dVar64 >> 0x20);
      auVar37._0_4_ = fVar60 * fVar60;
      auVar37._4_4_ = fVar62 * fVar62;
      auVar37._8_4_ = fVar51 * fVar51;
      auVar37._12_4_ = fVar67 * fVar67;
      auVar65 = NEON_ext(auVar37,auVar37,8,1);
      fVar44 = SQRT(auVar37._0_4_ + auVar37._4_4_ + auVar65._0_4_ + auVar65._4_4_);
      fVar60 = fVar60 / fVar44;
      fVar62 = fVar62 / fVar44;
      fVar51 = fVar51 / fVar44;
      fVar67 = fVar67 / fVar44;
      fVar44 = fVar60 * fVar60 + fVar51 * fVar51 + fVar62 * fVar62;
      if (fVar44 < 9.9999994e-11) {
        fVar63 = 2.0 / fVar67 + (fVar44 * -0.6666667) / (fVar67 * fVar67 * fVar67);
      }
      else {
        fVar44 = SQRT(fVar44);
        if (1e-05 <= ABS(fVar67)) {
          fVar63 = atanf(fVar44 / fVar67);
          auVar73._4_4_ = auVar72._4_4_;
          auVar73._0_4_ = auVar72._0_4_;
          auVar73._8_8_ = auVar72._8_8_;
          auVar76._4_4_ = auVar72._0_4_;
          auVar76._0_4_ = auVar75._0_4_;
          auVar76._8_8_ = auVar75._8_8_;
          fVar63 = fVar63 + fVar63;
        }
        else if (fVar67 <= 0.0) {
          fVar63 = -3.1415927;
        }
        else {
          fVar63 = 3.1415927;
        }
        fVar63 = fVar63 / fVar44;
      }
      fVar60 = fVar60 * fVar63;
      fVar62 = fVar62 * fVar63;
      fVar51 = fVar51 * fVar63;
      uVar58 = NEON_rev64(*puVar33,4);
      uVar59 = NEON_rev64(*(undefined8 *)((long)puVar33 + -0xc),4);
      uVar47 = NEON_rev64(puVar33[-3],4);
      pfVar26 = pfVar26 + 8;
      lVar30 = lVar30 + -1;
      fVar49 = *(float *)((long)puVar33 + -0x1c) +
               fVar60 * (*(float *)(puVar33 + -2) + fVar62 * *(float *)((long)puVar33 + -4) * fVar51
                        ) + fVar49;
      fVar54 = (float)uVar58 * fVar51 + (float)uVar59 * fVar62 + (float)uVar47 * fVar60 + fVar54;
      fVar55 = (float)((ulong)uVar58 >> 0x20) * fVar51 + (float)((ulong)uVar59 >> 0x20) * fVar62 +
               (float)((ulong)uVar47 >> 0x20) * fVar60 + fVar55;
      puVar33 = (undefined8 *)((long)puVar33 + 0x24);
    } while (lVar30 != 0);
  }
  else {
    fVar54 = 0.0;
    fVar55 = 0.0;
    fVar49 = 0.0;
  }
  fVar51 = local_460 * fVar52 * fVar54 + fVar83 * fVar52 * fVar55 + fVar92 * fVar52 * fVar49;
  fVar44 = fStack_45c * fVar52 * fVar54 + fStack_44c * fVar52 * fVar55 +
           fStack_42c * fVar52 * fVar49;
  fVar49 = fVar49 + fVar52 * (fStack_25c * fVar35 - fVar84 * fStack_258) *
                    (fVar52 * (local_260 * fVar84 - fStack_254 * fStack_25c) * fVar54 +
                    fVar52 * fVar45 * fVar55);
  fVar45 = fVar51 * fVar51 + fVar49 + fVar49 * fVar44 * fVar44;
  if (9.9999994e-11 <= fVar45) {
    sincosf(SQRT(fVar45) * 0.5,&fStack_40c,&local_410);
    fStack_40c = fStack_40c / SQRT(fVar45);
  }
  else {
    fStack_40c = fVar45 * fVar45 + (fVar45 + -0.010416667) * 0.00026041668;
    local_410 = fVar45 * fVar45 + (fVar45 + -0.125) * 0.0026041667;
  }
  fVar51 = fStack_40c * fVar51;
  fVar44 = fStack_40c * fVar44;
  fVar49 = fVar49 * fStack_40c;
  fVar54 = (fVar49 + fStack_13c * (fStack_134 + fVar51 * local_410 * local_140)) -
           fStack_138 * fVar44;
  fVar52 = ((local_410 * fStack_134 - fVar51 * local_140) - fStack_13c * fVar44) -
           fStack_138 * fVar49;
  fVar55 = (fVar51 + fStack_138 * (fStack_134 + fVar44 * local_410 * fStack_13c)) -
           local_140 * fVar49;
  fVar45 = (fVar44 + local_140 * (fStack_134 + fVar49 * local_410 * fStack_138)) -
           fStack_13c * fVar51;
  auVar38._0_4_ = fVar54 * fVar54;
  auVar38._4_4_ = fVar55 * fVar55;
  auVar38._8_4_ = fVar45 * fVar45;
  auVar38._12_4_ = fVar52 * fVar52;
  auVar65 = NEON_ext(auVar38,auVar38,8,1);
  fVar49 = SQRT(auVar38._0_4_ + auVar38._4_4_ + auVar65._0_4_ + auVar65._4_4_);
  fVar54 = fVar54 / fVar49;
  fVar55 = fVar55 / fVar49;
  auVar39._0_8_ = CONCAT44(fVar55,fVar54);
  auVar39._8_4_ = fVar45 / fVar49;
  auVar39._12_4_ = fVar52 / fVar49;
  param_14[1] = auVar39._8_8_;
  *param_14 = auVar39._0_8_;
  fVar44 = *(float *)(param_9 + 0x1c);
  fVar60 = *(float *)(param_9 + 0x10);
  fVar62 = (float)*(undefined8 *)(param_9 + 0x14);
  fVar63 = (float)((ulong)*(undefined8 *)(param_9 + 0x14) >> 0x20);
  auVar65 = NEON_ext(auVar39,auVar39,8,1);
  fVar46 = *(float *)(param_14 + 3);
  dVar91 = (double)CONCAT44(fVar55 * fVar44 + fVar62 * auVar39._12_4_ + fVar63 * fVar54,
                            fVar54 * fVar44 + fVar60 * auVar39._12_4_ + fVar62 * auVar65._0_4_) -
           (double)CONCAT44(fVar60 * auVar39._8_4_,fVar55 * fVar63);
  fVar74 = (float)((ulong)param_14[2] >> 0x20);
  fVar50 = (float)param_14[2];
  fVar45 = fVar60 * fVar74 - fVar62 * fVar50;
  dVar64 = (double)CONCAT44(fVar63 * fVar50,fVar62 * fVar46) -
           (double)CONCAT44(fVar60 * fVar46,fVar63 * fVar74);
  fVar51 = SUB84(dVar64,0);
  fVar52 = (float)((ulong)dVar64 >> 0x20);
  fVar49 = (fVar44 * auVar39._8_4_ + auVar39._12_4_ * fVar63 + fVar60 * fVar55) - fVar62 * fVar54;
  fVar67 = ((fVar44 * auVar39._12_4_ - fVar60 * fVar54) - fVar62 * fVar55) - fVar63 * auVar39._8_4_;
  fVar45 = fVar45 + fVar45;
  fVar51 = fVar51 + fVar51;
  fVar52 = fVar52 + fVar52;
  uVar47 = *(undefined8 *)(param_9 + 0x20);
  fVar77 = SUB84(dVar91,0);
  fVar54 = fVar77 * fVar77;
  fVar56 = (float)((ulong)dVar91 >> 0x20);
  fVar55 = fVar56 * fVar56;
  dVar64 = (double)CONCAT44(fVar63 * fVar51,fVar62 * fVar45) -
           (double)CONCAT44(fVar60 * fVar45,fVar63 * fVar52);
  auVar8._4_4_ = fVar55;
  auVar8._0_4_ = fVar54;
  auVar8._8_4_ = fVar49 * fVar49;
  auVar8._12_4_ = fVar67 * fVar67;
  auVar9._4_4_ = fVar55;
  auVar9._0_4_ = fVar54;
  auVar9._8_4_ = fVar49 * fVar49;
  auVar9._12_4_ = fVar67 * fVar67;
  auVar65 = NEON_ext(auVar8,auVar9,8,1);
  *(float *)(param_14 + 7) =
       *(float *)(param_9 + 0x28) + (fVar60 * fVar52 - fVar62 * fVar51) + fVar44 + fVar45 * fVar46;
  param_14[6] = CONCAT44((float)((ulong)uVar47 >> 0x20) +
                         fVar74 + fVar52 * fVar44 + (float)((ulong)dVar64 >> 0x20),
                         (float)uVar47 + fVar50 + fVar51 * fVar44 + SUB84(dVar64,0));
  fVar45 = SQRT(fVar54 + fVar55 + auVar65._0_4_ + auVar65._4_4_);
  auVar40._0_8_ = CONCAT44(fVar56 / fVar45,fVar77 / fVar45);
  auVar40._8_4_ = fVar49 / fVar45;
  auVar40._12_4_ = fVar67 / fVar45;
  param_14[5] = auVar40._8_8_;
  param_14[4] = auVar40._0_8_;
  if (*(long *)(lVar7 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f7f6a0  FUN_00f7f6a0  size=4384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f7f6a0(long *param_1,undefined8 param_2,long param_3,long param_4,float *param_5,
                 ulong param_6,float *param_7,float *param_8,long param_9,undefined8 param_10,
                 undefined8 param_11,long *param_12,long *param_13,long *param_14,float *param_15)

{
  void *__s;
  long *plVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  float fVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  int *piVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  int *piVar28;
  uint uVar29;
  long lVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float ****local_10f0;
  undefined8 local_10e8;
  undefined8 uStack_10e0;
  undefined8 local_10d8;
  float *local_10c8 [2];
  long local_10b8;
  undefined8 uStack_10b0;
  long local_10a0;
  float local_1098;
  undefined8 local_1094;
  undefined4 local_108c;
  undefined8 local_1088;
  long lStack_1080;
  undefined8 local_1078;
  undefined8 uStack_1070;
  undefined8 local_1068;
  undefined8 uStack_1060;
  undefined8 local_1058;
  float local_1050;
  undefined8 local_104c;
  undefined8 uStack_1044;
  undefined8 local_103c;
  undefined8 local_1034;
  undefined8 uStack_102c;
  undefined8 local_1024;
  undefined8 local_101c;
  undefined8 uStack_1014;
  undefined8 local_100c;
  undefined8 local_1004;
  undefined8 uStack_ffc;
  undefined8 local_ff4;
  undefined8 uStack_fec;
  float local_fe4;
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 local_fc8;
  undefined8 local_fc0;
  undefined8 uStack_fb8;
  undefined8 uStack_fb0;
  undefined4 uStack_fa8;
  undefined4 local_fa4;
  undefined4 uStack_fa0;
  undefined8 uStack_f9c;
  undefined1 auStack_f90 [8];
  float local_f88 [2];
  float afStack_f80 [8];
  float *local_f60;
  float **local_f50;
  float *local_f48;
  undefined1 *local_f40;
  float **local_f38;
  float ***local_f30;
  float ***local_f20;
  float **ppfStack_f18;
  float **local_f10;
  float ***local_f08;
  float ****local_f00;
  float *local_ef0;
  long local_ee8;
  long local_ee0;
  long local_ed8;
  float **local_ed0;
  undefined8 local_ec8;
  long local_ec0;
  float **local_eb8;
  undefined8 local_eb0;
  undefined8 local_ea8;
  undefined8 local_ea0;
  undefined8 uStack_e98;
  undefined8 uStack_e90;
  undefined8 uStack_e88;
  float *local_e80;
  long local_e78;
  undefined8 local_e68;
  long local_d70;
  long local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  long local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float *local_250;
  long local_240;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int *local_210;
  char local_1fc;
  undefined8 local_c0;
  float **local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined1 *local_98;
  float ***local_90;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  uVar25 = param_6 & 0xffffffff;
  plVar8 = (long *)param_14[4];
  uVar24 = (ulong)*(byte *)(param_7 + 0x66);
  if (plVar8 == (long *)0x0) {
    local_f60 = (float *)0x0;
  }
  else if (param_14 == plVar8) {
    local_f60 = afStack_f80;
    (**(code **)(*plVar8 + 0x18))(plVar8,afStack_f80);
  }
  else {
    local_f60 = (float *)(**(code **)(*plVar8 + 0x10))();
  }
  local_f88[0] = (float)(CONCAT31(local_f88[0]._1_3_,(char)param_6) & 0xffffff01);
  plVar8 = param_1;
  uVar26 = uVar25;
  if ((DAT_019cec18 & 1) == 0) goto LAB_00f80728;
LAB_00f7f758:
                    /* try { // try from 00f7f768 to 00f7f76b has its CatchHandler @ 00f80814 */
  (**(code **)(*DAT_019cec10 + 0x10))();
  cVar2 = *(char *)(param_7 + 0x66);
  lVar19 = *(long *)param_5 +
           (long)*(int *)(*(long *)(param_5 + 8) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  uVar12 = *(undefined8 *)
            (*(long *)(lVar19 + 0x28) +
             (long)*(int *)(lVar19 + 0x30) *
             (long)*(int *)(*(long *)(lVar19 + 0x10) + (long)*(int *)(lVar19 + 0x20) * 4 + -4) +
            0x600);
  local_10a0 = *(long *)(param_7 + 0xd);
  local_1098 = param_7[0xf];
  local_108c = *(undefined4 *)((long)param_7 + 0x5a);
  local_1094 = *(undefined8 *)((long)param_7 + 0x52);
  lStack_1080 = *(long *)(param_7 + 0x1a);
  local_1088 = *(undefined8 *)(param_7 + 0x18);
  uStack_1070 = *(undefined8 *)(param_7 + 0x1e);
  local_1078 = *(undefined8 *)(param_7 + 0x1c);
  uStack_1060 = *(undefined8 *)(param_7 + 0x22);
  local_1068 = *(undefined8 *)(param_7 + 0x20);
  local_1058 = *(undefined8 *)(param_7 + 0x24);
  local_1050 = param_7[0x26];
  uStack_1044 = *(undefined8 *)(param_7 + 0x29);
  local_104c = *(undefined8 *)(param_7 + 0x27);
  local_103c = *(undefined8 *)(param_7 + 0x2b);
  uStack_102c = *(undefined8 *)(param_7 + 0x2f);
  local_1034 = *(undefined8 *)(param_7 + 0x2d);
  local_1024 = *(undefined8 *)(param_7 + 0x31);
  uStack_1014 = *(undefined8 *)(param_7 + 0x35);
  local_101c = *(undefined8 *)(param_7 + 0x33);
  local_100c = *(undefined8 *)(param_7 + 0x37);
  uStack_ffc = *(undefined8 *)(param_7 + 0x3b);
  local_1004 = *(undefined8 *)(param_7 + 0x39);
  uStack_fec = *(undefined8 *)(param_7 + 0x3f);
  local_ff4 = *(undefined8 *)(param_7 + 0x3d);
  local_fe4 = param_7[0x41];
  uStack_fd8 = *(undefined8 *)(param_7 + 0x44);
  local_fe0 = *(undefined8 *)(param_7 + 0x42);
  local_fd0 = *(undefined8 *)(param_7 + 0x46);
  local_fc8 = *(undefined8 *)(param_7 + 0x48);
  uStack_f9c = *(undefined8 *)(param_7 + 0x12d);
  uStack_fb0 = *(undefined8 *)(param_7 + 0x128);
  uStack_fb8 = *(undefined8 *)(param_7 + 0x126);
  local_fc0 = *(undefined8 *)(param_7 + 0x124);
  uStack_fa0 = (undefined4)((ulong)*(undefined8 *)(param_7 + 299) >> 0x20);
  local_90 = (float ***)0x0;
  uStack_fa8 = (undefined4)*(undefined8 *)(param_7 + 0x12a);
  local_fa4 = (undefined4)((ulong)*(undefined8 *)(param_7 + 0x12a) >> 0x20);
  if (local_f60 == (float *)0x0) {
    if ((cVar2 != '\x03') && (*(long *)param_15 != 0)) goto LAB_00f7f8cc;
  }
  else if (cVar2 != '\x03') {
LAB_00f7f8cc:
                    /* try { // try from 00f7f8cc to 00f7f8d3 has its CatchHandler @ 00f80800 */
    local_ed0 = (float **)FUN_0068b3fc(0x38);
    local_ed0[2] = param_7;
    local_ed0[3] = param_8;
    *local_ed0 = (float *)&PTR_FUN_01956d28;
    local_ed0[1] = local_f88;
    local_ed0[4] = param_5;
    local_ed0[5] = param_15;
    local_ed0[6] = afStack_f80;
    FUN_00f819e4(&local_ef0,&local_b0);
    if (&local_ef0 == local_ed0) {
      pcVar15 = *(code **)(*local_ed0 + 8);
    }
    else {
      if (local_ed0 == (float **)0x0) goto LAB_00f7f93c;
      pcVar15 = *(code **)(*local_ed0 + 10);
    }
    (*pcVar15)();
  }
LAB_00f7f93c:
  uVar5 = _UNK_00415c78;
  lVar19 = _DAT_00415c70;
  iVar7 = (int)uVar24;
  local_c0 = 0;
  if (param_3 != 0) {
    uVar24 = 0;
    lVar30 = 0;
    uVar27 = param_9 + 0xbd0;
    plVar18 = &local_240;
    plVar23 = param_12;
    param_1 = plVar8;
    uVar25 = uVar26;
    do {
      if ((lVar30 == 0) && (local_90 != (float ***)0x0)) {
        if (&local_b0 == local_90) {
          local_250 = &local_270;
                    /* try { // try from 00f7fcd8 to 00f7fcdf has its CatchHandler @ 00f8083c */
          (*(code *)(*local_90)[3])(local_90,&local_270);
        }
        else {
                    /* try { // try from 00f7fb50 to 00f7fb53 has its CatchHandler @ 00f8083c */
          local_250 = (float *)(*(code *)(*local_90)[2])();
        }
      }
      else {
        local_250 = (float *)0x0;
      }
      uVar29 = (uint)local_f88[0] & 0xff;
      if ((cVar2 == '\x03') && (param_3 + -1 == lVar30)) {
        if (uVar29 != 0) {
          uVar29 = 1;
          lVar14 = *(long *)param_5 +
                   (long)*(int *)(*(long *)(param_5 + 8) + (long)*(int *)PTR_DAT_019a29a8 * 4) *
                   0x40;
          cVar3 = *(char *)(param_7 + 0x14);
          param_1 = param_13;
          uVar25 = *(long *)(lVar14 + 0x28) +
                   (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10) + 0x10;
          goto joined_r0x00f7fb70;
        }
        if (*(char *)(param_9 + 0x18a0) == '\0') goto LAB_00f80700;
        uVar29 = 0;
        param_1 = param_13;
        uVar25 = param_9 + 0x18b0;
        if (*(char *)(param_7 + 0x14) == '\0') goto LAB_00f7fa5c;
LAB_00f7fad4:
        uStack_2b8 = uVar5;
        local_2c0 = lVar19;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        cVar3 = *(char *)((long)param_7 + 0x51);
        if (local_250 == (float *)0x0) {
          local_f00 = (float ****)0x0;
        }
        else if (&local_270 == local_250) {
          local_f00 = &local_f20;
                    /* try { // try from 00f7fbac to 00f7fbb3 has its CatchHandler @ 00f80878 */
          (**(code **)(*(long *)local_250 + 0x18))(local_250,&local_f20);
        }
        else {
                    /* try { // try from 00f7fb24 to 00f7fb27 has its CatchHandler @ 00f80878 */
          local_f00 = (float ****)(**(code **)(*(long *)local_250 + 0x10))();
        }
        plVar1 = &local_2c0;
        if (uVar29 == 0 || cVar3 == '\0') {
          plVar1 = (long *)0x0;
        }
                    /* try { // try from 00f7fbd8 to 00f7fbf7 has its CatchHandler @ 00f80880 */
        FUN_013ebe14(&local_ef0,&local_10a0,uVar25,param_4,uVar12,param_2,&local_f20,plVar1,
                     uVar29 == 0 || cVar3 == '\0');
        FUN_00f81220(param_1,&local_ef0);
        if (&local_f20 == local_f00) {
          (*(code *)(*local_f00)[4])();
        }
        else if (local_f00 != (float ****)0x0) {
          (*(code *)(*local_f00)[5])();
        }
        if (uVar29 != 0 && cVar3 != '\0') {
          if (lVar30 == 0) {
            lVar13 = *(long *)(param_5 + 8);
            lVar17 = *(long *)param_5;
            lVar14 = lVar17 + (long)*(int *)(lVar13 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
            if (*(byte *)(param_7 + 0x66) < 4) {
              lVar9 = lVar17 + (long)*(int *)(lVar13 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
              lVar9 = *(long *)(lVar9 + 0x28) +
                      (long)*(int *)(lVar9 + 0x30) * (long)**(int **)(lVar9 + 0x10);
            }
            else {
              if (1 < *(byte *)(param_7 + 0x66) - 4) {
                    /* try { // try from 00f80784 to 00f8079f has its CatchHandler @ 00f807dc */
                    /* WARNING: Subroutine does not return */
                FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
              }
              lVar9 = 0;
            }
                    /* try { // try from 00f7fda0 to 00f7fda7 has its CatchHandler @ 00f80834 */
            FUN_00f81630(&local_ef0,
                         *(long *)(lVar14 + 0x28) +
                         (long)*(int *)(lVar14 + 0x30) *
                         (long)*(int *)(*(long *)(lVar14 + 0x10) + (long)*(int *)(lVar14 + 0x20) * 4
                                       + -4),lVar9,*param_12 + param_12[2] * 0xc30 + -0xc20,param_8,
                         *(undefined4 *)
                          (lVar17 + (long)*(int *)(lVar13 + (long)*(int *)PTR_DAT_019a2970 * 4) *
                                    0x40 + 0x20),*(undefined1 *)(param_7 + 0x60));
            FUN_00f81b5c(&local_240,&local_ef0,&local_ef0 + local_d70 * 0xc);
          }
          lVar14 = *plVar23 + plVar23[2] * 0xc30;
          local_10b8 = (long)*(int *)(lVar14 + -0x854);
          local_10c8[0] = (float *)(lVar14 + -0x70c);
          uStack_10b0 = 0x32;
                    /* try { // try from 00f7fdf4 to 00f7fe07 has its CatchHandler @ 00f8084c */
          FUN_013ed1a0(lVar14 + -0xbc0,lVar14 + -0xc20,plVar18,param_8,&local_2c0,local_10c8);
        }
      }
      else {
        param_1 = plVar23;
        if (uVar29 == 0) {
          cVar3 = *(char *)(param_7 + 0x14);
          uVar25 = uVar27;
        }
        else {
          lVar14 = *(long *)param_5 +
                   (long)*(int *)(*(long *)(param_5 + 8) + (long)*(int *)PTR_DAT_019a2970 * 4) *
                   0x40;
          uVar25 = *(long *)(lVar14 + 0x28) +
                   (long)*(int *)(lVar14 + 0x30) *
                   (long)*(int *)(*(long *)(lVar14 + 0x10) + ((long)uVar24 >> 0x1e)) + 0x10;
          cVar3 = *(char *)(param_7 + 0x14);
        }
joined_r0x00f7fb70:
        if (cVar3 != '\0') goto LAB_00f7fad4;
LAB_00f7fa5c:
        if (local_250 == (float *)0x0) {
          local_f30 = (float ***)0x0;
        }
        else if (&local_270 == local_250) {
          local_f30 = &local_f50;
                    /* try { // try from 00f7fcf4 to 00f7fcfb has its CatchHandler @ 00f80844 */
          (**(code **)(*(long *)local_250 + 0x18))(local_250,&local_f50);
        }
        else {
                    /* try { // try from 00f7fa78 to 00f7fa7b has its CatchHandler @ 00f80844 */
          local_f30 = (float ***)(**(code **)(*(long *)local_250 + 0x10))();
        }
                    /* try { // try from 00f7fcfc to 00f7fd17 has its CatchHandler @ 00f80854 */
        FUN_01492e84(&local_ef0,&local_10a0,uVar25,param_4,uVar12,param_2,&local_f50);
        FUN_00f81220(param_1,&local_ef0);
        if (&local_f50 == local_f30) {
          (*(code *)(*local_f30)[4])();
        }
        else if (local_f30 != (float ***)0x0) {
          (*(code *)(*local_f30)[5])();
        }
      }
      if (&local_270 == local_250) {
        pcVar15 = *(code **)(*(long *)local_250 + 0x20);
LAB_00f7f9c0:
        (*pcVar15)();
      }
      else if (local_250 != (float *)0x0) {
        pcVar15 = *(code **)(*(long *)local_250 + 0x28);
        goto LAB_00f7f9c0;
      }
      lVar30 = lVar30 + 1;
      uVar27 = uVar27 + 0x330;
      param_4 = param_4 + 0x28;
      plVar18 = plVar18 + 0xc;
      plVar23 = plVar23 + 3;
      uVar24 = uVar24 + 0x100000000;
      if (param_3 == lVar30) break;
    } while( true );
  }
                    /* try { // try from 00f7fe3c to 00f7fe3f has its CatchHandler @ 00f80810 */
  (**(code **)(*DAT_019cec10 + 0x18))();
  if (&local_b0 == local_90) {
    (*(code *)(*local_90)[4])();
    if (afStack_f80 != local_f60) goto LAB_00f7fe80;
LAB_00f7feb4:
    pcVar15 = *(code **)(*(long *)local_f60 + 0x20);
LAB_00f7febc:
    (*pcVar15)();
  }
  else {
    if (local_90 != (float ***)0x0) {
      (*(code *)(*local_90)[5])();
    }
    if (afStack_f80 == local_f60) goto LAB_00f7feb4;
LAB_00f7fe80:
    if (local_f60 != (float *)0x0) {
      pcVar15 = *(code **)(*(long *)local_f60 + 0x28);
      goto LAB_00f7febc;
    }
  }
  lStack_1080 = 0;
  iVar20 = (int)*(ulong *)(param_9 + 0x1890);
  uVar25 = *(ulong *)(param_9 + 0x1890) & 0xffffffff;
  if (0 < iVar20) {
    lVar19 = uVar25 - 1;
    lStack_1080 = 1;
    local_10a0 = *param_12 + param_12[2] * 0xc30 + -0xc30;
    if (lVar19 != 0) {
      plVar18 = param_12 + 5;
      do {
        lVar30 = *plVar18;
        plVar23 = plVar18 + -2;
        lVar19 = lVar19 + -1;
        plVar18 = plVar18 + 3;
        plVar1 = &local_10a0 + lStack_1080;
        lStack_1080 = lStack_1080 + 1;
        *plVar1 = *plVar23 + lVar30 * 0xc30 + -0xc30;
      } while (lVar19 != 0);
    }
  }
  if (5 < *(byte *)(param_7 + 0x66)) {
                    /* try { // try from 00f80768 to 00f80783 has its CatchHandler @ 00f80808 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  if (lStack_1080 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar29 = 0xfU >> (ulong)(*(byte *)(param_7 + 0x66) & 0x1f) & (uint)uVar26 & 1;
  lVar19 = *(long *)param_5 +
           (long)*(int *)(*(long *)(param_5 + 8) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  piVar28 = (int *)(*(long *)(lVar19 + 0x28) +
                   (long)*(int *)(lVar19 + 0x30) *
                   (long)*(int *)(*(long *)(lVar19 + 0x10) + (long)*(int *)(lVar19 + 0x20) * 4 + -4)
                   );
  if (uVar29 == 0) {
    lVar19 = 0;
  }
  else {
    lVar19 = *(long *)param_5 +
             (long)*(int *)(*(long *)(param_5 + 8) + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
    lVar19 = *(long *)(lVar19 + 0x28) +
             (long)*(int *)(lVar19 + 0x30) * (long)**(int **)(lVar19 + 0x10) + 0x10;
  }
                    /* try { // try from 00f80010 to 00f80023 has its CatchHandler @ 00f80804 */
  FUN_00f7df04(plVar8,lStack_1080,&local_10a0,piVar28,lVar19,param_8,*(undefined1 *)(param_7 + 0x60)
              );
  if ((uVar26 & 1) == 0) {
    lVar19 = *param_12 + param_12[2] * 0xc30;
    fVar10 = *(float *)(lVar19 + -0x828);
    if (*(float *)(lVar19 + -0x828) <= *(float *)(lVar19 + -0x850)) {
      fVar10 = *(float *)(lVar19 + -0x850);
    }
    fVar39 = *(float *)(lVar19 + -0x800);
    if (*(float *)(lVar19 + -0x800) <= fVar10) {
      fVar39 = fVar10;
    }
    *(float *)(plVar8 + 0xb) = SQRT(fVar39);
    *(undefined4 *)((long)plVar8 + 0x5c) = 0x447a0000;
    goto LAB_00f806b4;
  }
  if (iVar20 < 1) {
    fVar10 = 3.4028235e+38;
    uVar22 = 0xffffffff;
    fVar39 = fVar10;
  }
  else {
    fVar10 = 3.4028235e+38;
    uVar24 = 0;
    fVar39 = fVar10;
    uVar21 = 0xffffffff;
    do {
      lVar19 = (&local_10a0)[uVar24];
      fVar31 = *(float *)(lVar19 + 0x4d0) + *(float *)(lVar19 + 0x4f8) + *(float *)(lVar19 + 0x520);
      fVar33 = *(float *)(lVar19 + 0x3e0) + *(float *)(lVar19 + 0x408) + *(float *)(lVar19 + 0x430);
      bVar6 = fVar10 <= fVar31;
      if (bVar6) {
        fVar31 = fVar10;
      }
      fVar10 = fVar31;
      uVar22 = (uint)uVar24;
      if (bVar6) {
        uVar22 = uVar21;
      }
      uVar24 = uVar24 + 1;
      if (fVar39 <= fVar33) {
        fVar33 = fVar39;
      }
      fVar39 = fVar33;
      uVar21 = uVar22;
    } while (uVar25 != uVar24);
  }
                    /* try { // try from 00f80104 to 00f8011f has its CatchHandler @ 00f807fc */
  FUN_00f36bb4(&local_240,param_10,3,*piVar28,0,0,0);
  iVar20 = *piVar28;
  uVar32 = *(undefined4 *)(local_10a0 + 0x50);
  iVar11 = local_234;
  if (-1 < iVar20) {
    iVar11 = iVar20;
    if (*local_210 <= iVar20) {
      iVar11 = *local_210;
    }
    *local_210 = iVar11;
    iVar11 = iVar20;
    if (local_210[1] <= iVar20) {
      iVar11 = local_210[1];
    }
    local_210[1] = iVar11;
    iVar11 = iVar20;
    if (local_210[2] <= iVar20) {
      iVar11 = local_210[2];
    }
    local_210[2] = iVar11;
    iVar11 = iVar20 - local_22c;
  }
  local_2a8 = (long)local_230;
  local_2c0 = local_240 + (long)iVar11 * 4;
  uStack_2b0 = _UNK_004115b8;
  uStack_2b8 = _DAT_004115b0;
  if (uVar29 == 0) {
                    /* try { // try from 00f8021c to 00f80233 has its CatchHandler @ 00f807d4 */
    FUN_00f80944(uVar32,piVar28 + 0x28,param_8,&local_2c0,0,0,0);
  }
  else {
    lVar19 = *(long *)param_5 +
             (long)*(int *)(*(long *)(param_5 + 8) + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
    piVar16 = (int *)(*(long *)(lVar19 + 0x28) +
                     (long)*(int *)(lVar19 + 0x30) * (long)**(int **)(lVar19 + 0x10));
    if (5 < *(byte *)(piVar16 + 4)) {
                    /* try { // try from 00f807a0 to 00f807bb has its CatchHandler @ 00f807d8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    iVar20 = *piVar16;
    local_ee0 = 3;
    iVar11 = local_234;
    switch(*(byte *)(piVar16 + 4)) {
    case 1:
      local_ee0 = 9;
    case 0:
      break;
    case 2:
      local_ee0 = 0xf;
      break;
    default:
      local_ee0 = 0;
      iVar20 = local_22c;
      if (-1 < local_22c) goto LAB_00f8028c;
      goto LAB_00f80294;
    case 4:
      local_ee0 = 4;
    }
    if (-1 < iVar20) {
      iVar11 = iVar20;
      if (*local_210 <= iVar20) {
        iVar11 = *local_210;
      }
      *local_210 = iVar11;
      iVar11 = iVar20;
      if (local_210[1] <= iVar20) {
        iVar11 = local_210[1];
      }
      local_210[1] = iVar11;
      iVar11 = iVar20;
      if (local_210[2] <= iVar20) {
        iVar11 = local_210[2];
      }
      local_210[2] = iVar11;
LAB_00f8028c:
      iVar11 = iVar20 - local_22c;
    }
LAB_00f80294:
    local_ed8 = (long)local_230;
    local_ef0 = (float *)(local_240 + (long)iVar11 * 4);
    local_ee8 = 3;
                    /* try { // try from 00f802c0 to 00f802cf has its CatchHandler @ 00f807d8 */
    FUN_00f80944(uVar32,piVar28 + 0x28,param_8,&local_2c0,piVar16 + 0x1c,plVar8 + 6,&local_ef0);
  }
  uVar29 = uVar22 & 0xff;
  fVar31 = (float)piVar28[(ulong)uVar29 * 8 + 0x114];
  fVar33 = (float)piVar28[(ulong)uVar29 * 8 + 0x115];
  fVar34 = (float)piVar28[(ulong)uVar29 * 8 + 0x116];
  fVar35 = (float)piVar28[(ulong)uVar29 * 8 + 0x117];
  fVar37 = fVar33 + fVar33;
  fVar38 = fVar34 + fVar34;
  fVar40 = (fVar31 + fVar31) * fVar35;
  fVar36 = fVar31 * (fVar31 + fVar31);
  local_258 = fVar31 * fVar38 + fVar37 * fVar35;
  local_254 = fVar33 * fVar38 - fVar40;
  local_264 = fVar31 * fVar37 - fVar38 * fVar35;
  local_268 = fVar31 * fVar38 - fVar37 * fVar35;
  local_270 = 1.0 - (fVar33 * fVar37 + fVar34 * fVar38);
  local_26c = fVar31 * fVar37 + fVar38 * fVar35;
  local_260 = 1.0 - (fVar36 + fVar34 * fVar38);
  local_25c = fVar33 * fVar38 + fVar40;
  local_250 = (float *)CONCAT44(local_250._4_4_,1.0 - (fVar36 + fVar33 * fVar37));
  lVar19 = *(long *)param_5 +
           (long)*(int *)(*(long *)(param_5 + 8) + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  piVar28 = (int *)(*(long *)(lVar19 + 0x28) +
                   (long)*(int *)(lVar19 + 0x30) *
                   (long)*(int *)(*(long *)(lVar19 + 0x10) + (long)(int)uVar22 * 4));
  iVar20 = piVar28[0xdf];
  local_a0 = (long)iVar20;
  iVar11 = local_234;
  if (iVar20 == 0) {
    iVar20 = local_22c;
    if (-1 < local_22c) goto LAB_00f80404;
  }
  else {
    iVar20 = *piVar28;
    if (-1 < iVar20) {
      iVar11 = iVar20;
      if (*local_210 <= iVar20) {
        iVar11 = *local_210;
      }
      *local_210 = iVar11;
      iVar11 = iVar20;
      if (local_210[1] <= iVar20) {
        iVar11 = local_210[1];
      }
      local_210[1] = iVar11;
      iVar11 = iVar20;
      if (local_210[2] <= iVar20) {
        iVar11 = local_210[2];
      }
      local_210[2] = iVar11;
LAB_00f80404:
      iVar11 = iVar20 - local_22c;
    }
  }
  local_f40 = (undefined1 *)(long)local_230;
  local_ee8 = (&local_10a0)[(int)uVar22];
  local_f50 = (float **)(local_240 + (long)iVar11 * 4);
  local_a8 = 3;
  local_ed0 = (float **)(local_ee8 + 0x524);
  local_ed8 = (long)*(int *)(local_ee8 + 0x3dc);
  local_ec8 = 9;
  local_ef0 = &local_270;
  local_f20 = &local_f50;
  ppfStack_f18 = &local_ef0;
  local_f10 = local_10c8;
  local_f08 = &local_b0;
  local_ee8 = local_ee8 + 0x9d4;
  local_ea8 = 0;
  local_eb0 = 0;
  uStack_e98 = _UNK_004115c8;
  local_ea0 = _DAT_004115c0;
  uStack_e88 = _UNK_00416b48;
  uStack_e90 = _DAT_00416b40;
  local_e68 = 3;
  local_ee0 = 3;
                    /* try { // try from 00f804c4 to 00f804cb has its CatchHandler @ 00f807e8 */
  local_ec0 = local_ed8;
  local_eb8 = local_ed0;
  local_e80 = local_ef0;
  local_e78 = local_ee8;
  local_b0 = local_f50;
  local_98 = local_f40;
  FUN_00f83c1c(&local_f20);
  if (iVar7 == 3) {
    local_f00 = (float ****)((ulong)local_f00 & 0xffffffff00000000);
    local_f10._0_4_ = 0.0;
    ppfStack_f18 = (float **)0x0;
    local_f20 = (float ***)0x0;
    local_f08 = (float ***)0x0;
    local_f10 = (float **)0x0;
    local_f20._0_4_ = 0.0;
    fVar31 = 0.0;
  }
  else {
    local_10f0 = &local_f20;
    uStack_10e0 = 3;
    local_10e8 = 3;
    local_10d8 = 3;
                    /* try { // try from 00f80508 to 00f80517 has its CatchHandler @ 00f807e4 */
    FUN_00fea8c4(param_10,&local_240,&local_10f0);
    fVar31 = local_f00._0_4_;
  }
  *(float *)(plVar8 + 0xb) = SQRT(fVar39);
  *(float *)((long)plVar8 + 0x5c) = SQRT(fVar10 + local_f20._0_4_ + local_f10._0_4_ + fVar31);
  if (local_1fc == '\0') {
    if (0 < local_238) {
      lVar19 = 0;
      do {
        uVar24 = (ulong)((local_234 - local_210[lVar19]) + local_22c);
        __s = (void *)(local_240 + lVar19 * local_230 * 4 + ((long)local_234 - uVar24) * 4);
        uVar25 = uVar24;
        if ((((ulong)__s & 3) == 0) &&
           (uVar25 = (ulong)-((uint)__s >> 2) & 3, (long)uVar24 <= (long)uVar25)) {
          uVar25 = uVar24;
        }
        uVar27 = uVar24 - uVar25;
        uVar26 = uVar27 + 3;
        if (-1 < (long)uVar27) {
          uVar26 = uVar27;
        }
        if (0 < (long)uVar25) {
          memset(__s,0,uVar25 << 2);
        }
        lVar30 = (uVar26 & 0xfffffffffffffffc) + uVar25;
        if (3 < (long)uVar27) {
          lVar14 = lVar30;
          if ((long)uVar27 < 8) {
            lVar14 = uVar25 + 4;
          }
          memset((void *)((long)__s + uVar25 * 4),0,
                 (lVar14 + ~uVar25) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar30 < (long)uVar24) {
          memset((void *)((long)__s + lVar30 * 4),0,((long)uVar27 % 4) * 4);
        }
        lVar19 = lVar19 + 1;
      } while (lVar19 < local_238);
    }
    local_f50 = local_10c8;
    local_ee0 = (long)local_228;
    local_10b8 = (long)local_230;
    local_ee8 = (long)local_238;
    local_f48 = local_f88;
    local_10c8[0] = (float *)(local_240 + (long)local_234 * 4);
    local_f40 = auStack_f90;
    local_f38 = &local_ef0;
    local_f88[0] = 0.0;
                    /* try { // try from 00f8069c to 00f806a3 has its CatchHandler @ 00f807e4 */
    local_ef0 = local_10c8[0];
    local_ed8 = local_10b8;
    FUN_00f37ce0(&local_f50);
    local_1fc = '\x01';
  }
  FUN_00f3714c(&local_240);
LAB_00f806b4:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00f80700:
                    /* try { // try from 00f80700 to 00f8070f has its CatchHandler @ 00f8082c */
  FUN_0191138c(&local_ef0,"Attempted to access the value of an uninitialized optional object.");
  local_ef0 = (float *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00f80720 to 00f80727 has its CatchHandler @ 00f8081c */
  FUN_006be334(&local_ef0);
LAB_00f80728:
  iVar7 = FUN_0192134c(&DAT_019cec18);
  plVar8 = param_1;
  uVar26 = uVar25;
  if (iVar7 != 0) {
                    /* try { // try from 00f80738 to 00f8074f has its CatchHandler @ 00f807c0 */
    uVar12 = FUN_015967c8();
    DAT_019cec10 = (long *)FUN_01596830(uVar12,0xf,"Preintegration",1);
    FUN_01921464(&DAT_019cec18);
  }
  goto LAB_00f7f758;
}


// ==== 00f80944  FUN_00f80944  size=1076

void FUN_00f80944(undefined8 param_1,float *param_2,undefined8 *param_3,long *param_4,char *param_5,
                 undefined8 param_6,long *param_7)

{
  float *pfVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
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
  double dVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_108 [10];
  undefined8 uStack_e0;
  long local_d8 [2];
  long local_c8;
  undefined4 local_c0 [2];
  long *local_b8;
  undefined4 *puStack_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  float local_98;
  undefined4 local_90;
  float local_88;
  float local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  fVar13 = *param_2;
  fVar14 = param_2[1];
  fVar15 = param_2[2];
  fVar17 = param_2[3];
  fVar22 = fVar14 + fVar14;
  fVar23 = fVar15 + fVar15;
  fVar29 = (fVar13 + fVar13) * fVar17;
  fVar20 = fVar13 * (fVar13 + fVar13);
  fVar25 = fVar13 * fVar23 - fVar22 * fVar17;
  fVar18 = fVar13 * fVar22 + fVar23 * fVar17;
  fVar28 = fVar14 * fVar23 - fVar29;
  fVar29 = fVar14 * fVar23 + fVar29;
  fVar27 = 1.0 - (fVar14 * fVar22 + fVar15 * fVar23);
  fVar15 = 1.0 - (fVar20 + fVar15 * fVar23);
  fVar14 = 1.0 - (fVar20 + fVar14 * fVar22);
  local_108[3] = fVar18;
  local_108[6] = fVar25;
  local_108[7] = fVar29;
  local_108[4] = fVar15;
  local_108[5] = fVar28;
  local_108[8] = fVar14;
  if ((param_5 == (char *)0x0) || (*param_5 != '\x02')) {
    lVar4 = param_4[1];
    fVar20 = (float)param_1;
    if (0 < lVar4) {
      lVar8 = param_4[3];
      puVar6 = (undefined4 *)(*param_4 + 8);
      do {
        *(undefined8 *)(puVar6 + -2) = 0;
        *puVar6 = 0;
        lVar4 = lVar4 + -1;
        puVar6 = puVar6 + lVar8;
      } while (lVar4 != 0);
      if (0 < param_4[1]) {
        lVar9 = *param_4;
        lVar8 = param_4[2];
        lVar11 = param_4[3];
        lVar5 = param_4[1] + -1;
        lVar4 = lVar9 + lVar8 * 4;
        *(float *)(lVar4 + -0xc) = fVar27 * fVar20;
        *(float *)(lVar4 + -8) = fVar18 * fVar20;
        *(float *)(lVar4 + -4) = fVar25 * fVar20;
        if (lVar5 != 0) {
          pfVar7 = local_108 + 4;
          pfVar10 = (float *)(lVar9 + (lVar8 + lVar11) * 4 + -4);
          do {
            lVar5 = lVar5 + -1;
            fVar12 = *pfVar7;
            pfVar10[-2] = pfVar7[-3] * fVar20;
            pfVar10[-1] = fVar12 * fVar20;
            pfVar1 = pfVar7 + 3;
            pfVar7 = pfVar7 + 1;
            *pfVar10 = *pfVar1 * fVar20;
            pfVar10 = pfVar10 + lVar11;
          } while (lVar5 != 0);
        }
      }
    }
    fVar12 = fVar20 * 0.5;
    dVar24 = (double)CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20) +
                              (float)((ulong)*param_3 >> 0x20) * fVar12,
                              (float)*(undefined8 *)(param_2 + 8) + (float)*param_3 * fVar12);
    fVar26 = fVar12 + *(float *)(param_3 + 1) * param_2[10];
    if (param_5 != (char *)0x0) {
      local_c0[0] = 0;
      local_d8[0] = *param_7;
      dVar24 = dVar24 - (double)CONCAT44(fVar12 * (float)((ulong)*(undefined8 *)(param_5 + 0x3c) >>
                                                         0x20),
                                         fVar12 * (float)*(undefined8 *)(param_5 + 0x3c));
      local_b8 = local_d8;
      local_c8 = param_7[3];
      puStack_b0 = local_c0;
      local_a8 = &uStack_e0;
      fVar26 = fVar26 - *(float *)(param_5 + 0x44) * fVar12;
      local_a0 = param_7;
      FUN_00f37ce0(&local_b8);
    }
    lVar4 = param_4[1];
    if (0 < lVar4) {
      lVar8 = param_4[3];
      fVar21 = (float)((ulong)dVar24 >> 0x20);
      pfVar7 = local_108 + 3;
      pfVar10 = (float *)(*param_4 + 0x14);
      fVar12 = fVar27;
      while( true ) {
        lVar4 = lVar4 + -1;
        fVar12 = fVar12 * fVar20;
        fVar19 = pfVar7[3] * fVar20;
        fVar16 = *pfVar7 * fVar20;
        pfVar10[-2] = fVar12 + (fVar26 * fVar16 - fVar21 * fVar19) * 0.0;
        pfVar10[-1] = (fVar16 + SUB84(dVar24,0) * fVar19 * 0.0) - fVar12 * fVar26;
        *pfVar10 = fVar21 + fVar12 * (fVar19 * 0.0 - SUB84(dVar24,0) * fVar16);
        if (lVar4 == 0) break;
        fVar12 = pfVar7[-2];
        pfVar10 = pfVar10 + lVar8;
        pfVar7 = pfVar7 + 1;
      }
    }
    if (param_5 != (char *)0x0) {
      cVar2 = *param_5;
      if (cVar2 == '\x01') {
        lVar4 = param_7[1];
        if (lVar4 < 1) goto LAB_00f80c6c;
        lVar8 = param_7[3];
        pfVar7 = local_108 + 3;
        pfVar10 = (float *)(*param_7 + 8);
        do {
          lVar4 = lVar4 + -1;
          fVar12 = *pfVar7;
          pfVar10[-2] = pfVar7[-3] * -0.5 * fVar20 * fVar20;
          pfVar10[-1] = fVar12 * -0.5 * fVar20 * fVar20;
          pfVar1 = pfVar7 + 3;
          pfVar7 = pfVar7 + 1;
          *pfVar10 = *pfVar1 * -0.5 * fVar20 * fVar20;
          pfVar10 = pfVar10 + lVar8;
        } while (lVar4 != 0);
        cVar2 = *param_5;
      }
      if (cVar2 == '\0') {
        local_a8 = &local_a0;
        pfVar7 = (float *)*param_7;
        lVar4 = param_7[1];
        lVar8 = param_7[3];
        fVar12 = *(float *)(param_5 + 0x54);
        fVar26 = *(float *)(param_5 + 0x58);
        fVar21 = *(float *)(param_5 + 0x5c);
        fVar18 = (fVar21 * -fVar25 - fVar18 * fVar26) - fVar12 * fVar27;
        local_98 = (fVar21 * -fVar14 - fVar28 * fVar26) -
                   fVar12 * (fVar13 * fVar23 + fVar22 * fVar17);
        local_90 = 0x3f000000;
        local_a0 = (long *)CONCAT44((fVar21 * -fVar29 - fVar15 * fVar26) -
                                    fVar12 * (fVar13 * fVar22 - fVar23 * fVar17),fVar18);
        local_88 = fVar20;
        local_80 = fVar20;
        if ((0 < lVar4) && (*pfVar7 = fVar18 * 0.5 * fVar20 * fVar20, lVar4 != 1)) {
          lVar11 = 1;
          do {
            pfVar7 = pfVar7 + lVar8;
            lVar5 = lVar11 * 4;
            lVar11 = lVar11 + 1;
            *pfVar7 = fVar20 * fVar20 * *(float *)((long)local_a8 + lVar5) * 0.5;
          } while (lVar4 != lVar11);
        }
      }
    }
  }
  else {
    FUN_00f821cc(param_1,param_2,param_6,param_5,param_3,param_4,param_7);
  }
LAB_00f80c6c:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f80d78  FUN_00f80d78  size=1192

void FUN_00f80d78(undefined8 *param_1,long param_2,undefined8 *param_3,float *param_4,byte param_5,
                 long param_6,long param_7)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar13;
  float fVar15;
  undefined1 auVar11 [16];
  float fVar14;
  float fVar16;
  undefined1 auVar12 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar22;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  float fVar36;
  float local_48;
  float fStack_44;
  
  bVar1 = param_6 != 0 & param_5;
  if (bVar1 == 1) {
    fVar6 = param_4[3];
    fVar8 = *param_4;
    fVar36 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
    fVar9 = -(float)*(undefined8 *)(PTR_DAT_019a2c90 + 0x10);
    fVar13 = -(float)((ulong)*(undefined8 *)(PTR_DAT_019a2c90 + 0x10) >> 0x20);
    fVar17 = -*(float *)(PTR_DAT_019a2c90 + 0x18);
    fVar15 = *(float *)(PTR_DAT_019a2c90 + 0x1c);
    fVar7 = (float)*(undefined8 *)(param_4 + 1);
    auVar29._0_4_ = fVar9 * fVar9;
    auVar29._4_4_ = fVar13 * fVar13;
    auVar29._8_4_ = fVar17 * fVar17;
    auVar29._12_4_ = fVar15 * fVar15;
    auVar32 = NEON_ext(auVar29,auVar29,8,1);
    fVar26 = SQRT(auVar29._0_4_ + auVar29._4_4_ + auVar32._0_4_ + auVar32._4_4_);
    auVar11._0_4_ = fVar9 / fVar26;
    auVar11._4_4_ = fVar13 / fVar26;
    auVar11._8_4_ = fVar17 / fVar26;
    auVar11._12_4_ = fVar15 / fVar26;
    auVar32 = NEON_ext(auVar11,auVar11,8,1);
    auVar21 = NEON_ext(auVar11,auVar11,4,1);
    dVar30 = (double)CONCAT44(auVar11._4_4_ * fVar6 + fVar7 * auVar11._12_4_ +
                              fVar36 * auVar11._0_4_,
                              auVar11._0_4_ * fVar6 + fVar8 * auVar11._12_4_ + fVar7 * auVar32._0_4_
                             ) - (double)CONCAT44(fVar8 * auVar21._4_4_,fVar36 * auVar21._0_4_);
    fVar9 = (fVar6 * auVar11._8_4_ + fVar36 * auVar11._12_4_ + fVar8 * auVar11._4_4_) -
            fVar7 * auVar11._0_4_;
    fVar8 = ((fVar6 * auVar11._12_4_ - fVar8 * auVar11._0_4_) - fVar7 * auVar11._4_4_) -
            fVar36 * auVar11._8_4_;
    fVar36 = SUB84(dVar30,0);
    fVar7 = fVar36 * fVar36;
    fVar13 = (float)((ulong)dVar30 >> 0x20);
    fVar6 = fVar13 * fVar13;
    auVar32._4_4_ = fVar6;
    auVar32._0_4_ = fVar7;
    auVar32._8_4_ = fVar9 * fVar9;
    auVar32._12_4_ = fVar8 * fVar8;
    auVar21._4_4_ = fVar6;
    auVar21._0_4_ = fVar7;
    auVar21._8_4_ = fVar9 * fVar9;
    auVar21._12_4_ = fVar8 * fVar8;
    auVar32 = NEON_ext(auVar32,auVar21,8,1);
    fVar7 = SQRT(fVar7 + fVar6 + auVar32._0_4_ + auVar32._4_4_);
    fVar36 = fVar36 / fVar7;
    fVar13 = fVar13 / fVar7;
    fVar9 = fVar9 / fVar7;
    fVar8 = fVar8 / fVar7;
    if (param_7 == 0) {
      fVar15 = *(float *)(param_6 + 0x28);
      auVar4._4_4_ = fVar13;
      auVar4._0_4_ = fVar36;
      auVar4._8_4_ = fVar9;
      auVar4._12_4_ = fVar8;
      auVar5._4_4_ = fVar13;
      auVar5._0_4_ = fVar36;
      auVar5._8_4_ = fVar9;
      auVar5._12_4_ = fVar8;
      auVar32 = NEON_ext(auVar4,auVar5,8,1);
      fVar7 = (float)*(undefined8 *)(param_6 + 0x20);
      fVar6 = (float)((ulong)*(undefined8 *)(param_6 + 0x20) >> 0x20);
      fVar10 = fVar36 * fVar6;
      dVar30 = (double)CONCAT44(fVar9 * fVar7,fVar13 * fVar15) -
               (double)CONCAT44(fVar36 * fVar15,auVar32._0_4_ * fVar6);
      fVar28 = fVar10 - fVar13 * fVar7;
      fVar17 = SUB84(dVar30,0);
      fVar26 = (float)((ulong)dVar30 >> 0x20);
      fVar17 = fVar17 + fVar17;
      fVar26 = fVar26 + fVar26;
      fVar28 = fVar28 + fVar28;
      uVar20 = NEON_ext(CONCAT44(fVar26,fVar17),
                        CONCAT44((fVar10 - fVar10) + (fVar10 - fVar10),fVar28),4,1);
      dVar30 = (double)CONCAT44(fVar9 * fVar17,fVar13 * fVar28) -
               (double)CONCAT44(fVar36 * (float)((ulong)uVar20 >> 0x20),
                                auVar32._0_4_ * (float)uVar20);
      fVar9 = *(float *)(param_6 + 0x50);
      fVar7 = (float)*(undefined8 *)(param_4 + 0xe) + fVar7 + fVar17 * fVar8 + SUB84(dVar30,0) +
              (float)*param_3 * fVar9;
      fVar6 = (float)((ulong)*(undefined8 *)(param_4 + 0xe) >> 0x20) +
              fVar6 + fVar26 * fVar8 + (float)((ulong)dVar30 >> 0x20) +
              (float)((ulong)*param_3 >> 0x20) * fVar9;
      fVar9 = fVar9 + *(float *)(param_3 + 1) *
                      ((fVar36 * fVar26 - fVar13 * fVar17) + fVar15 + fVar8 * fVar28 + param_4[0x10]
                      );
    }
    else {
      fVar26 = *(float *)(param_6 + 0x50);
      fVar17 = -(float)*(undefined8 *)(param_7 + 0x4c) * fVar26;
      fVar6 = -(float)((ulong)*(undefined8 *)(param_7 + 0x4c) >> 0x20) * fVar26;
      fVar15 = fVar26 * -*(float *)(param_7 + 0x48);
      fVar7 = fVar15 + fVar15 * (fVar17 * fVar17 + fVar6 * fVar6);
      if (9.9999994e-11 <= fVar7) {
        sincosf(SQRT(fVar7) * 0.5,&fStack_44,&local_48);
        fStack_44 = fStack_44 / SQRT(fVar7);
      }
      else {
        fStack_44 = fVar7 * fVar7 + (fVar7 + -0.010416667) * 0.00026041668;
        local_48 = fVar7 * fVar7 + (fVar7 + -0.125) * 0.0026041667;
      }
      fVar33 = *(float *)(param_6 + 0x28);
      auVar2._4_4_ = fVar13;
      auVar2._0_4_ = fVar36;
      auVar2._8_4_ = fVar9;
      auVar2._12_4_ = fVar8;
      auVar3._4_4_ = fVar13;
      auVar3._0_4_ = fVar36;
      auVar3._8_4_ = fVar9;
      auVar3._12_4_ = fVar8;
      auVar32 = NEON_ext(auVar2,auVar3,8,1);
      fVar10 = -(float)*(undefined8 *)(param_7 + 0x10);
      fVar14 = -(float)((ulong)*(undefined8 *)(param_7 + 0x10) >> 0x20);
      fVar18 = -*(float *)(param_7 + 0x18);
      fVar23 = *(float *)(param_3 + 1) - *(float *)(param_7 + 0x44);
      fVar24 = (float)*param_3 - (float)*(undefined8 *)(param_7 + 0x3c);
      fVar25 = (float)((ulong)*param_3 >> 0x20) -
               (float)((ulong)*(undefined8 *)(param_7 + 0x3c) >> 0x20);
      fVar28 = (float)*(undefined8 *)(param_6 + 0x20);
      fVar34 = (float)((ulong)*(undefined8 *)(param_6 + 0x20) >> 0x20);
      fVar22 = fVar36 * fVar34;
      dVar30 = (double)CONCAT44(fVar9 * fVar28,fVar13 * fVar33) -
               (double)CONCAT44(fVar36 * fVar33,auVar32._0_4_ * fVar34);
      fVar19 = fVar22 - fVar13 * fVar28;
      fVar16 = *(float *)(param_7 + 0x1c);
      fVar27 = SUB84(dVar30,0);
      fVar7 = (float)((ulong)dVar30 >> 0x20);
      fVar27 = fVar27 + fVar27;
      fVar7 = fVar7 + fVar7;
      fVar19 = fVar19 + fVar19;
      uVar20 = NEON_ext(CONCAT44(fVar7,fVar27),
                        CONCAT44((fVar22 - fVar22) + (fVar22 - fVar22),fVar19),4,1);
      dVar31 = (double)CONCAT44(fVar9 * fVar27,fVar13 * fVar19) -
               (double)CONCAT44(fVar36 * (float)((ulong)uVar20 >> 0x20),
                                auVar32._0_4_ * (float)uVar20);
      auVar35._0_4_ = fVar10 * fVar10;
      auVar35._4_4_ = fVar14 * fVar14;
      auVar35._8_4_ = fVar18 * fVar18;
      auVar35._12_4_ = fVar16 * fVar16;
      auVar32 = NEON_ext(auVar35,auVar35,8,1);
      fVar9 = SQRT(auVar35._0_4_ + auVar35._4_4_ + auVar32._0_4_ + auVar32._4_4_);
      auVar12._0_4_ = fVar10 / fVar9;
      auVar12._4_4_ = fVar14 / fVar9;
      auVar12._8_4_ = fVar18 / fVar9;
      auVar12._12_4_ = fVar16 / fVar9;
      fVar16 = auVar12._0_4_ * fVar25;
      fVar9 = fVar23 * auVar12._4_4_ - fVar25 * auVar12._8_4_;
      fVar10 = auVar12._8_4_ * fVar24 - fVar23 * auVar12._0_4_;
      fVar14 = fVar16 - auVar12._4_4_ * fVar24;
      auVar32 = NEON_ext(auVar12,auVar12,8,1);
      fVar9 = fVar9 + fVar9;
      fVar10 = fVar10 + fVar10;
      fVar14 = fVar14 + fVar14;
      uVar20 = NEON_ext(CONCAT44(fVar10,fVar9),
                        CONCAT44((fVar16 - fVar16) + (fVar16 - fVar16),fVar14),4,1);
      dVar30 = (double)CONCAT44(auVar12._8_4_ * fVar9,auVar12._4_4_ * fVar14) -
               (double)CONCAT44(auVar12._0_4_ * (float)((ulong)uVar20 >> 0x20),
                                auVar32._0_4_ * (float)uVar20);
      fVar15 = fVar15 * fStack_44;
      fVar17 = fVar17 * fStack_44;
      fVar6 = fVar6 * fStack_44;
      fVar36 = fVar26 + ((auVar12._0_4_ * fVar10 - auVar12._4_4_ * fVar9) +
                        fVar23 + auVar12._12_4_ * fVar14) * param_4[0x10] +
               (fVar36 * fVar7 - fVar13 * fVar27) + fVar33 + fVar8 * fVar19;
      fVar9 = (float)*(undefined8 *)(param_4 + 0xe) +
              fVar26 * (fVar24 + fVar9 * auVar12._12_4_ + SUB84(dVar30,0)) +
              fVar28 + fVar27 * fVar8 + SUB84(dVar31,0);
      fVar8 = (float)((ulong)*(undefined8 *)(param_4 + 0xe) >> 0x20) +
              fVar26 * (fVar25 + fVar10 * auVar12._12_4_ + (float)((ulong)dVar30 >> 0x20)) +
              fVar34 + fVar7 * fVar8 + (float)((ulong)dVar31 >> 0x20);
      fVar28 = fVar15 * fVar8 - fVar17 * fVar9;
      dVar30 = (double)CONCAT44(fVar6 * fVar9,fVar17 * fVar36) -
               (double)CONCAT44(fVar15 * fVar36,fVar6 * fVar8);
      fVar28 = fVar28 + fVar28;
      fVar13 = SUB84(dVar30,0);
      fVar26 = (float)((ulong)dVar30 >> 0x20);
      fVar13 = fVar13 + fVar13;
      fVar26 = fVar26 + fVar26;
      dVar30 = (double)CONCAT44(fVar6 * fVar13,fVar17 * fVar28) -
               (double)CONCAT44(fVar15 * fVar28,fVar6 * fVar26);
      fVar7 = fVar9 + fVar13 * local_48 + SUB84(dVar30,0);
      fVar6 = fVar8 + fVar26 * local_48 + (float)((ulong)dVar30 >> 0x20);
      fVar9 = (fVar15 * fVar26 - fVar17 * fVar13) + local_48 + fVar28 * fVar36;
    }
  }
  else {
    fVar7 = 0.0;
    fVar6 = 0.0;
    fVar9 = 0.0;
  }
  uVar20 = *(undefined8 *)(param_2 + 0x20);
  param_1[1] = *(undefined8 *)(param_2 + 0x28);
  *param_1 = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x38);
  param_1[2] = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x40);
  param_1[5] = *(undefined8 *)(param_2 + 0x48);
  param_1[4] = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x50);
  *(float *)(param_1 + 8) = fVar9;
  *(undefined2 *)((long)param_1 + 0x44) = 0x101;
  *(undefined1 *)((long)param_1 + 0x46) = 1;
  *(byte *)((long)param_1 + 0x47) = param_6 == 0 & param_5;
  param_1[6] = uVar20;
  param_1[7] = CONCAT44(fVar6,fVar7);
  *(byte *)(param_1 + 9) = bVar1;
  return;
}


// ==== 00f81220  FUN_00f81220  size=1040

undefined8 * FUN_00f81220(long *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar2 = param_1[2];
  param_1[2] = lVar2 + 1;
  uVar3 = *param_2;
  puVar4 = (undefined8 *)(*param_1 + lVar2 * 0xc30);
  puVar4[1] = param_2[1];
  *puVar4 = uVar3;
  uVar3 = param_2[2];
  puVar4[3] = param_2[3];
  puVar4[2] = uVar3;
  uVar3 = param_2[4];
  *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_2 + 5);
  puVar4[4] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x2c);
  *(undefined4 *)((long)puVar4 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined8 *)((long)puVar4 + 0x2c) = uVar3;
  uVar3 = param_2[7];
  *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 8);
  puVar4[7] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x44);
  *(undefined4 *)((long)puVar4 + 0x4c) = *(undefined4 *)((long)param_2 + 0x4c);
  *(undefined8 *)((long)puVar4 + 0x44) = uVar3;
  uVar3 = param_2[10];
  *(undefined2 *)(puVar4 + 0xb) = *(undefined2 *)(param_2 + 0xb);
  puVar4[10] = uVar3;
  *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)(param_2 + 0xf);
  puVar4[0xe] = param_2[0xe];
  *(undefined4 *)(puVar4 + 0xf) = uVar1;
  uVar3 = *(undefined8 *)((long)param_2 + 0x7c);
  *(undefined4 *)((long)puVar4 + 0x84) = *(undefined4 *)((long)param_2 + 0x84);
  *(undefined8 *)((long)puVar4 + 0x7c) = uVar3;
  uVar3 = param_2[0x11];
  *(undefined4 *)(puVar4 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  puVar4[0x11] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x94);
  *(undefined4 *)((long)puVar4 + 0x9c) = *(undefined4 *)((long)param_2 + 0x9c);
  *(undefined8 *)((long)puVar4 + 0x94) = uVar3;
  uVar7 = param_2[0x15];
  uVar6 = param_2[0x14];
  uVar5 = param_2[0x17];
  uVar3 = param_2[0x16];
  *(undefined4 *)(puVar4 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  puVar4[0x15] = uVar7;
  puVar4[0x14] = uVar6;
  puVar4[0x17] = uVar5;
  puVar4[0x16] = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0xdc);
  uVar3 = *(undefined8 *)((long)param_2 + 0xd4);
  uVar7 = *(undefined8 *)((long)param_2 + 0xcc);
  uVar6 = *(undefined8 *)((long)param_2 + 0xc4);
  *(undefined4 *)((long)puVar4 + 0xe4) = *(undefined4 *)((long)param_2 + 0xe4);
  *(undefined8 *)((long)puVar4 + 0xdc) = uVar5;
  *(undefined8 *)((long)puVar4 + 0xd4) = uVar3;
  *(undefined8 *)((long)puVar4 + 0xcc) = uVar7;
  *(undefined8 *)((long)puVar4 + 0xc4) = uVar6;
  uVar5 = param_2[0x20];
  uVar3 = param_2[0x1f];
  uVar7 = param_2[0x1e];
  uVar6 = param_2[0x1d];
  *(undefined4 *)(puVar4 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  puVar4[0x20] = uVar5;
  puVar4[0x1f] = uVar3;
  puVar4[0x1e] = uVar7;
  puVar4[0x1d] = uVar6;
  uVar5 = *(undefined8 *)((long)param_2 + 0x114);
  uVar3 = *(undefined8 *)((long)param_2 + 0x10c);
  *(undefined8 *)((long)puVar4 + 0x11c) = *(undefined8 *)((long)param_2 + 0x11c);
  *(undefined8 *)((long)puVar4 + 0x114) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x10c) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 300);
  uVar3 = *(undefined8 *)((long)param_2 + 0x124);
  *(undefined8 *)((long)puVar4 + 0x134) = *(undefined8 *)((long)param_2 + 0x134);
  *(undefined8 *)((long)puVar4 + 300) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x124) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x144);
  uVar3 = *(undefined8 *)((long)param_2 + 0x13c);
  *(undefined8 *)((long)puVar4 + 0x14c) = *(undefined8 *)((long)param_2 + 0x14c);
  *(undefined8 *)((long)puVar4 + 0x144) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x13c) = uVar3;
  *(undefined8 *)((long)puVar4 + 0x154) = *(undefined8 *)((long)param_2 + 0x154);
  uVar3 = param_2[0x2c];
  puVar4[0x2d] = param_2[0x2d];
  puVar4[0x2c] = uVar3;
  uVar3 = param_2[0x2e];
  *(undefined4 *)(puVar4 + 0x2f) = *(undefined4 *)(param_2 + 0x2f);
  puVar4[0x2e] = uVar3;
  uVar3 = param_2[0x30];
  *(undefined4 *)(puVar4 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  puVar4[0x30] = uVar3;
  uVar3 = param_2[0x32];
  *(undefined4 *)(puVar4 + 0x33) = *(undefined4 *)(param_2 + 0x33);
  puVar4[0x32] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x19c);
  *(undefined4 *)((long)puVar4 + 0x1a4) = *(undefined4 *)((long)param_2 + 0x1a4);
  *(undefined8 *)((long)puVar4 + 0x19c) = uVar3;
  uVar3 = param_2[0x35];
  *(undefined4 *)(puVar4 + 0x36) = *(undefined4 *)(param_2 + 0x36);
  puVar4[0x35] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x1b4);
  *(undefined4 *)((long)puVar4 + 0x1bc) = *(undefined4 *)((long)param_2 + 0x1bc);
  *(undefined8 *)((long)puVar4 + 0x1b4) = uVar3;
  uVar3 = param_2[0x38];
  *(undefined4 *)(puVar4 + 0x39) = *(undefined4 *)(param_2 + 0x39);
  puVar4[0x38] = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x1d4);
  uVar3 = *(undefined8 *)((long)param_2 + 0x1cc);
  *(undefined8 *)((long)puVar4 + 0x1dc) = *(undefined8 *)((long)param_2 + 0x1dc);
  *(undefined8 *)((long)puVar4 + 0x1d4) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x1cc) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x1ec);
  uVar3 = *(undefined8 *)((long)param_2 + 0x1e4);
  *(undefined8 *)((long)puVar4 + 500) = *(undefined8 *)((long)param_2 + 500);
  *(undefined8 *)((long)puVar4 + 0x1ec) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x1e4) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x204);
  uVar3 = *(undefined8 *)((long)param_2 + 0x1fc);
  *(undefined8 *)((long)puVar4 + 0x20c) = *(undefined8 *)((long)param_2 + 0x20c);
  *(undefined8 *)((long)puVar4 + 0x204) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x1fc) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x22c);
  uVar3 = *(undefined8 *)((long)param_2 + 0x224);
  uVar7 = *(undefined8 *)((long)param_2 + 0x21c);
  uVar6 = *(undefined8 *)((long)param_2 + 0x214);
  *(undefined4 *)((long)puVar4 + 0x234) = *(undefined4 *)((long)param_2 + 0x234);
  *(undefined8 *)((long)puVar4 + 0x22c) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x224) = uVar3;
  *(undefined8 *)((long)puVar4 + 0x21c) = uVar7;
  *(undefined8 *)((long)puVar4 + 0x214) = uVar6;
  uVar5 = param_2[0x48];
  uVar3 = param_2[0x47];
  puVar4[0x49] = param_2[0x49];
  puVar4[0x48] = uVar5;
  puVar4[0x47] = uVar3;
  puVar4[0x4a] = param_2[0x4a];
  uVar3 = param_2[0x4b];
  *(undefined4 *)(puVar4 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  puVar4[0x4b] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x264);
  *(undefined4 *)((long)puVar4 + 0x26c) = *(undefined4 *)((long)param_2 + 0x26c);
  *(undefined8 *)((long)puVar4 + 0x264) = uVar3;
  uVar3 = param_2[0x4e];
  *(undefined4 *)(puVar4 + 0x4f) = *(undefined4 *)(param_2 + 0x4f);
  puVar4[0x4e] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x27c);
  *(undefined4 *)((long)puVar4 + 0x284) = *(undefined4 *)((long)param_2 + 0x284);
  *(undefined8 *)((long)puVar4 + 0x27c) = uVar3;
  uVar3 = param_2[0x51];
  *(undefined4 *)(puVar4 + 0x52) = *(undefined4 *)(param_2 + 0x52);
  puVar4[0x51] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x294);
  *(undefined4 *)((long)puVar4 + 0x29c) = *(undefined4 *)((long)param_2 + 0x29c);
  *(undefined8 *)((long)puVar4 + 0x294) = uVar3;
  uVar3 = param_2[0x54];
  *(undefined4 *)(puVar4 + 0x55) = *(undefined4 *)(param_2 + 0x55);
  puVar4[0x54] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x2ac);
  *(undefined4 *)((long)puVar4 + 0x2b4) = *(undefined4 *)((long)param_2 + 0x2b4);
  *(undefined8 *)((long)puVar4 + 0x2ac) = uVar3;
  uVar3 = param_2[0x57];
  *(undefined4 *)(puVar4 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  puVar4[0x57] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x2c4);
  *(undefined4 *)((long)puVar4 + 0x2cc) = *(undefined4 *)((long)param_2 + 0x2cc);
  *(undefined8 *)((long)puVar4 + 0x2c4) = uVar3;
  uVar3 = param_2[0x5a];
  *(undefined4 *)(puVar4 + 0x5b) = *(undefined4 *)(param_2 + 0x5b);
  puVar4[0x5a] = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x2e4);
  uVar3 = *(undefined8 *)((long)param_2 + 0x2dc);
  *(undefined8 *)((long)puVar4 + 0x2ec) = *(undefined8 *)((long)param_2 + 0x2ec);
  *(undefined8 *)((long)puVar4 + 0x2e4) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x2dc) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x2fc);
  uVar3 = *(undefined8 *)((long)param_2 + 0x2f4);
  *(undefined8 *)((long)puVar4 + 0x304) = *(undefined8 *)((long)param_2 + 0x304);
  *(undefined8 *)((long)puVar4 + 0x2fc) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x2f4) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x314);
  uVar3 = *(undefined8 *)((long)param_2 + 0x30c);
  *(undefined8 *)((long)puVar4 + 0x31c) = *(undefined8 *)((long)param_2 + 0x31c);
  *(undefined8 *)((long)puVar4 + 0x314) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x30c) = uVar3;
  uVar5 = *(undefined8 *)((long)param_2 + 0x32c);
  uVar3 = *(undefined8 *)((long)param_2 + 0x324);
  uVar7 = *(undefined8 *)((long)param_2 + 0x33c);
  uVar6 = *(undefined8 *)((long)param_2 + 0x334);
  *(undefined4 *)((long)puVar4 + 0x344) = *(undefined4 *)((long)param_2 + 0x344);
  *(undefined8 *)((long)puVar4 + 0x32c) = uVar5;
  *(undefined8 *)((long)puVar4 + 0x324) = uVar3;
  *(undefined8 *)((long)puVar4 + 0x33c) = uVar7;
  *(undefined8 *)((long)puVar4 + 0x334) = uVar6;
  uVar5 = param_2[0x6a];
  uVar3 = param_2[0x69];
  puVar4[0x6b] = param_2[0x6b];
  puVar4[0x6a] = uVar5;
  puVar4[0x69] = uVar3;
  puVar4[0x6c] = param_2[0x6c];
  uVar3 = param_2[0x6d];
  *(undefined4 *)(puVar4 + 0x6e) = *(undefined4 *)(param_2 + 0x6e);
  puVar4[0x6d] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x374);
  *(undefined4 *)((long)puVar4 + 0x37c) = *(undefined4 *)((long)param_2 + 0x37c);
  *(undefined8 *)((long)puVar4 + 0x374) = uVar3;
  uVar3 = param_2[0x70];
  *(undefined4 *)(puVar4 + 0x71) = *(undefined4 *)(param_2 + 0x71);
  puVar4[0x70] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x38c);
  *(undefined4 *)((long)puVar4 + 0x394) = *(undefined4 *)((long)param_2 + 0x394);
  *(undefined8 *)((long)puVar4 + 0x38c) = uVar3;
  uVar3 = param_2[0x78];
  uVar6 = param_2[0x7b];
  uVar5 = param_2[0x7a];
  uVar8 = param_2[0x75];
  uVar7 = param_2[0x74];
  uVar10 = param_2[0x77];
  uVar9 = param_2[0x76];
  puVar4[0x79] = param_2[0x79];
  puVar4[0x78] = uVar3;
  puVar4[0x7b] = uVar6;
  puVar4[0x7a] = uVar5;
  puVar4[0x75] = uVar8;
  puVar4[0x74] = uVar7;
  puVar4[0x77] = uVar10;
  puVar4[0x76] = uVar9;
  memcpy(puVar4 + 0x7c,param_2 + 0x7c,0x144);
  memcpy((void *)((long)puVar4 + 0x524),(void *)((long)param_2 + 0x524),0x708);
  return puVar4;
}


// ==== 00f81630  FUN_00f81630  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f81630(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 int param_6,byte param_7)

{
  long lVar1;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined2 local_7c;
  undefined1 local_7a;
  byte local_79;
  byte local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_50 = 0;
  local_48 = 0;
  uStack_58 = _UNK_00415c78;
  local_60 = _DAT_00415c70;
  if (param_3 == 0) {
    FUN_01050f44(param_4,param_5,param_2 + 0x10,param_2 + 0x30,&local_60,&local_70);
  }
  else {
    FUN_01051384(param_4,param_5,param_2 + 0x10,param_2 + 0x30,param_3 + 0x10,&local_60,&local_70);
  }
  uStack_b8 = uStack_58;
  local_c0 = local_60;
  local_b0 = local_50;
  local_a8 = local_48;
  local_a0 = local_70;
  local_79 = 1 < param_6 & (param_7 ^ 1);
  local_98 = local_68;
  local_94 = *(undefined8 *)(param_4 + 0x28);
  local_78 = 1 < param_6 & param_7;
  local_8c = *(undefined4 *)(param_4 + 0x30);
  local_7c = 0x101;
  local_88 = 0;
  local_80 = 0;
  local_7a = 1;
  if (*(long *)(param_2 + 0x4d0) != -1) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = param_3 + 0x70;
    }
    FUN_00f65918(param_1,*(undefined4 *)(param_4 + 0x40),param_2 + 0xa0,&local_c0,lVar1,
                 *(long *)(param_2 + 0x4d0),param_2 + 0x450,param_6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00f8176c  FUN_00f8176c  size=60

void FUN_00f8176c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x38);
  *puVar1 = &PTR_FUN_01956d28;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  return;
}


// ==== 00f817a8  FUN_00f817a8  size=40

void FUN_00f817a8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *param_2 = &PTR_FUN_01956d28;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 8);
  param_2[6] = *(undefined8 *)(param_1 + 0x30);
  param_2[5] = uVar1;
  param_2[4] = uVar3;
  param_2[3] = uVar2;
  param_2[2] = uVar5;
  param_2[1] = uVar4;
  return;
}


// ==== 00f817d0  FUN_00f817d0  size=448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f817d0(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_18;
  
  if (**(char **)(param_1 + 8) != '\0') {
    uVar6 = *param_3;
    local_30 = 0;
    local_28 = 0;
    uStack_38 = _UNK_00415c78;
    local_40 = _DAT_00415c70;
    uVar2 = (uint)*(byte *)(*(long *)(param_1 + 0x10) + 0x198);
    if (uVar2 < 4) {
      lVar5 = (*(long **)(param_1 + 0x20))[4];
      lVar3 = **(long **)(param_1 + 0x20);
      lVar4 = lVar3 + (long)*(int *)(lVar5 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
      lVar3 = lVar3 + (long)*(int *)(lVar5 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
      lVar4 = *(long *)(lVar4 + 0x28) +
              (long)*(int *)(lVar4 + 0x30) *
              (long)*(int *)(*(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 0x20) * 4 + -4);
      FUN_01051384(param_2,*(undefined8 *)(param_1 + 0x18),lVar4 + 0x10,lVar4 + 0x30,
                   *(long *)(lVar3 + 0x28) +
                   (long)*(int *)(lVar3 + 0x30) * (long)**(int **)(lVar3 + 0x10) + 0x10,&local_40,
                   auStack_50);
      plVar1 = (long *)**(long **)(param_1 + 0x28);
    }
    else {
      if (1 < uVar2 - 4) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
      }
      lVar4 = **(long **)(param_1 + 0x20) +
              (long)*(int *)((*(long **)(param_1 + 0x20))[4] + (long)*(int *)PTR_DAT_0199e030 * 4) *
              0x40;
      lVar4 = *(long *)(lVar4 + 0x28) +
              (long)*(int *)(lVar4 + 0x30) *
              (long)*(int *)(*(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 0x20) * 4 + -4);
      FUN_01050f44(param_2,*(undefined8 *)(param_1 + 0x18),lVar4 + 0x10,lVar4 + 0x30,&local_40,
                   auStack_50);
      plVar1 = (long *)**(long **)(param_1 + 0x28);
    }
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,&local_40,auStack_50,uVar6);
    }
    plVar1 = *(long **)(*(long *)(param_1 + 0x30) + 0x20);
    if (plVar1 != (long *)0x0) {
      local_18 = uVar6;
      (**(code **)(*plVar1 + 0x30))(plVar1,&local_18,&local_40,auStack_50);
    }
  }
  return;
}


// ==== 00f81990  FUN_00f81990  size=72

long FUN_00f81990(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception3vio12_GLOBAL__N_132computePreintegrationToNextFrameEN5OSSDK7Sensors2v39TimestampINS4_16TheTrackingClockEEEN3gsl4spanIK9ring_viewIKNS_4slam14ImuMeasurementIfEELm0E11move_popperISE_EELm18446744073709551615EEERKNS0_19FilterCompleteStateIfEEbRKNS0_14FilterSettingsERKN5Eigen6MatrixIfLi3ELi1ELi0ELi3ELi1EEERKNS0_17FilterCalibrationIfEENS9_INS_10HeapVectorINS_25PersistingHeapBaseDefaultINS_21PersistingHeapDynamicEEENS0_18PreintegrationDataIfEEEELm18446744073709551615EEERS16_NSt6__ndk18functionIFvS7_RKN6Sophus3SE3IfLi0EEESV_EEERNS19_10unique_ptrINS0_15FilterDataSaverENS19_14default_deleteIS1J_EEEEE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception3vio12_GLOBAL__N_132computePreintegrationToNextFrameEN5OSSDK7Sensors2v39TimestampINS4_16TheTrackingClockEEEN3gsl4spanIK9ring_viewIKNS_4slam14ImuMeasurementIfEELm0E11move_popperISE_EELm18446744073709551615EEERKNS0_19FilterCompleteStateIfEEbRKNS0_14FilterSettingsERKN5Eigen6MatrixIfLi3ELi1ELi0ELi3ELi1EEERKNS0_17FilterCalibrationIfEENS9_INS_10HeapVectorINS_25PersistingHeapBaseDefaultINS_21PersistingHeapDynamicEEENS0_18PreintegrationDataIfEEEELm18446744073709551615EEERS16_NSt6__ndk18functionIFvS7_RKN6Sophus3SE3IfLi0EEESV_EEERNS19_10unique_ptrINS0_15FilterDataSaverENS19_14default_deleteIS1J_EEEEE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00f819d8  FUN_00f819d8  size=12

undefined ** FUN_00f819d8(void)

{
  return &PTR_PTR_01956d98;
}


// ==== 00f819e4  FUN_00f819e4  size=368

void FUN_00f819e4(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 00f81ad0 to 00f81ad7 has its CatchHandler @ 00f81b54 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 00f81af8 to 00f81aff has its CatchHandler @ 00f81b54 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 00f81b20 to 00f81b2b has its CatchHandler @ 00f81b54 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 00f81a54 to 00f81a5b has its CatchHandler @ 00f81b58 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00f81a3c;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00f81a3c;
    }
                    /* try { // try from 00f81a80 to 00f81a8b has its CatchHandler @ 00f81b58 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00f81a3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f81b5c  FUN_00f81b5c  size=356

void FUN_00f81b5c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  
  uVar5 = *(ulong *)(param_1 + 0x180);
  uVar3 = (param_3 - param_2 >> 5) * -0x5555555555555555;
  uVar1 = uVar3;
  if (uVar5 <= uVar3) {
    uVar1 = uVar5;
  }
  if (uVar1 != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x54);
    puVar8 = (undefined4 *)(param_2 + 0x54);
    uVar10 = uVar1;
    do {
      uVar9 = *(undefined8 *)(puVar8 + -0x15);
      uVar10 = uVar10 - 1;
      *(undefined8 *)(puVar7 + -0x13) = *(undefined8 *)(puVar8 + -0x13);
      *(undefined8 *)(puVar7 + -0x15) = uVar9;
      puVar7[-0x11] = puVar8[-0x11];
      puVar7[-0x10] = puVar8[-0x10];
      puVar7[-0xf] = puVar8[-0xf];
      uVar9 = *(undefined8 *)(puVar8 + -0xd);
      *(undefined8 *)(puVar7 + -0xb) = *(undefined8 *)(puVar8 + -0xb);
      *(undefined8 *)(puVar7 + -0xd) = uVar9;
      puVar7[-9] = puVar8[-9];
      puVar7[-8] = puVar8[-8];
      puVar7[-7] = puVar8[-7];
      uVar11 = puVar8[-5];
      puVar8[-5] = puVar7[-5];
      puVar7[-5] = uVar11;
      uVar11 = puVar8[-4];
      puVar8[-4] = puVar7[-4];
      puVar7[-4] = uVar11;
      uVar11 = puVar8[-3];
      puVar8[-3] = puVar7[-3];
      puVar7[-3] = uVar11;
      uVar11 = puVar8[-2];
      puVar8[-2] = puVar7[-2];
      puVar7[-2] = uVar11;
      uVar11 = puVar8[-1];
      puVar8[-1] = puVar7[-1];
      puVar7[-1] = uVar11;
      uVar11 = *puVar8;
      *puVar8 = *puVar7;
      *puVar7 = uVar11;
      puVar7 = puVar7 + 0x18;
      puVar8 = puVar8 + 0x18;
    } while (uVar10 != 0);
  }
  *(ulong *)(param_1 + 0x180) = uVar3;
  if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) {
    lVar4 = uVar3 - uVar1;
    puVar2 = (undefined8 *)(param_2 + uVar1 * 0x60 + 0x30);
    puVar6 = (undefined8 *)(param_1 + uVar1 * 0x60 + 0x30);
    do {
      uVar9 = puVar2[-6];
      lVar4 = lVar4 + -1;
      puVar6[-5] = puVar2[-5];
      puVar6[-6] = uVar9;
      uVar9 = puVar2[-4];
      *(undefined4 *)(puVar6 + -3) = *(undefined4 *)(puVar2 + -3);
      puVar6[-4] = uVar9;
      uVar9 = puVar2[-2];
      puVar6[-1] = puVar2[-1];
      puVar6[-2] = uVar9;
      uVar9 = *puVar2;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar2 + 1);
      *puVar6 = uVar9;
      uVar9 = puVar2[2];
      *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(puVar2 + 3);
      puVar6[2] = uVar9;
      puVar7 = (undefined4 *)((long)puVar2 + 0x24);
      uVar9 = *(undefined8 *)((long)puVar2 + 0x1c);
      puVar2 = puVar2 + 0xc;
      *(undefined4 *)((long)puVar6 + 0x24) = *puVar7;
      *(undefined8 *)((long)puVar6 + 0x1c) = uVar9;
      puVar6 = puVar6 + 0xc;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 00f81cc0  FUN_00f81cc0  size=324

void FUN_00f81cc0(float *param_1,float *param_2,long *param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)*param_3;
  pfVar2 = (float *)param_3[1];
  fVar6 = *param_2;
  fVar5 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[3];
  fVar11 = pfVar2[2];
  fVar13 = pfVar1[7];
  fVar9 = *pfVar2;
  fVar10 = pfVar2[1];
  fVar22 = pfVar1[8];
  fVar20 = fVar9 + pfVar1[1] * (fVar10 + pfVar1[4] * fVar11 * fVar13);
  fVar15 = *pfVar1 + fVar9 * (pfVar1[3] + fVar10 * pfVar1[6] * fVar11);
  fVar9 = fVar9 + pfVar1[2] * (fVar10 + pfVar1[5] * fVar11 * fVar22);
  fVar10 = fVar5 * fVar9 - fVar20 * fVar7;
  fVar12 = fVar20 * fVar6 - fVar15 * fVar5;
  fVar15 = fVar15 * fVar7 - fVar6 * fVar9;
  fVar12 = fVar12 + fVar12;
  fVar10 = fVar10 + fVar10;
  fVar15 = fVar15 + fVar15;
  fVar23 = pfVar2[1];
  fVar21 = pfVar2[2];
  fVar18 = pfVar1[4];
  fVar16 = pfVar1[1];
  fVar9 = *pfVar2;
  fVar19 = pfVar2[2];
  fVar20 = pfVar1[5];
  fVar14 = *pfVar2;
  fVar17 = pfVar2[1];
  fVar11 = pfVar1[2];
  *param_1 = (fVar5 * fVar12 - fVar7 * fVar15) +
             fVar8 + fVar10 * (*pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]));
  param_1[1] = (fVar7 * fVar10 - fVar6 * fVar12) +
               fVar8 + fVar15 * (fVar16 + fVar9 * (fVar18 + fVar23 * fVar13 * fVar21));
  param_1[2] = (fVar6 * fVar15 - fVar5 * fVar10) +
               fVar8 + fVar12 * (fVar11 + fVar14 * (fVar20 + fVar17 * fVar22 * fVar19));
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f81e04  FUN_00f81e04  size=380

void FUN_00f81e04(float *param_1,undefined8 *param_2)

{
  float *pfVar1;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  local_58 = *param_2;
  uStack_50 = param_2[1];
  uStack_28 = param_2[6];
  uStack_30 = param_2[5];
  uStack_38 = param_2[4];
  local_40 = param_2[3];
  FUN_00f81f80(&local_a8,&local_58,auStack_60);
  pfVar1 = (float *)param_2[7];
  *param_1 = local_a8 + *pfVar1 * (local_9c + pfVar1[3] * local_90 * pfVar1[6]);
  param_1[1] = local_a4 + *pfVar1 * (local_98 + pfVar1[3] * local_8c * pfVar1[6]);
  param_1[2] = local_a0 + *pfVar1 * (local_94 + pfVar1[3] * local_88 * pfVar1[6]);
  param_1[3] = local_a8 + pfVar1[1] * (local_9c + pfVar1[4] * local_90 * pfVar1[7]);
  param_1[4] = local_a4 + pfVar1[1] * (local_98 + pfVar1[4] * local_8c * pfVar1[7]);
  param_1[5] = local_a0 + pfVar1[1] * (local_94 + pfVar1[4] * local_88 * pfVar1[7]);
  param_1[6] = local_a8 + pfVar1[2] * (local_9c + pfVar1[5] * local_90 * pfVar1[8]);
  param_1[7] = local_a4 + pfVar1[2] * (local_98 + pfVar1[5] * local_8c * pfVar1[8]);
  param_1[8] = local_a0 + pfVar1[2] * (local_94 + pfVar1[5] * local_88 * pfVar1[8]);
  return;
}


// ==== 00f81f80  FUN_00f81f80  size=588

void FUN_00f81f80(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  pfVar4 = (float *)*param_2;
  pfVar5 = (float *)param_2[1];
  lVar6 = param_2[6];
  pfVar1 = pfVar5 + lVar6;
  pfVar2 = pfVar5 + lVar6 * 2;
  uVar3 = lVar6 << 3 | 4;
  fVar11 = pfVar1[2] * *pfVar2 - pfVar2[2] * *pfVar1;
  fVar8 = pfVar1[1] * pfVar2[2] - *(float *)((long)pfVar5 + uVar3) * pfVar1[2];
  fVar9 = *(float *)((long)pfVar5 + uVar3) * *pfVar1 - pfVar1[1] * *pfVar2;
  fVar14 = 1.0 / (fVar8 + *pfVar5 * (fVar11 + pfVar5[1] * fVar9 * pfVar5[2]));
  fVar8 = fVar8 * fVar14;
  fVar11 = fVar11 * fVar14;
  fVar9 = fVar9 * fVar14;
  fVar10 = fVar14 * (*(float *)((long)pfVar5 + uVar3) * pfVar5[2] - pfVar5[1] * pfVar2[2]);
  fVar7 = fVar14 * (pfVar2[2] * *pfVar5 - pfVar5[2] * *pfVar2);
  fVar12 = fVar14 * (*pfVar2 * pfVar5[1] - *pfVar5 * *(float *)((long)pfVar5 + uVar3));
  fVar13 = fVar14 * (pfVar5[1] * pfVar1[2] - pfVar1[1] * pfVar5[2]);
  fVar15 = fVar14 * (pfVar5[2] * *pfVar1 - pfVar1[2] * *pfVar5);
  fVar14 = fVar14 * (*pfVar5 * pfVar1[1] - *pfVar1 * pfVar5[1]);
  *param_1 = *pfVar4 + fVar8 * (pfVar4[3] + fVar10 * pfVar4[6] * fVar13);
  param_1[1] = fVar8 + pfVar4[1] * (fVar10 + pfVar4[4] * fVar13 * pfVar4[7]);
  param_1[2] = fVar8 + pfVar4[2] * (fVar10 + pfVar4[5] * fVar13 * pfVar4[8]);
  param_1[3] = *pfVar4 + fVar11 * (pfVar4[3] + fVar7 * pfVar4[6] * fVar15);
  param_1[4] = fVar11 + pfVar4[1] * (fVar7 + pfVar4[4] * fVar15 * pfVar4[7]);
  param_1[5] = fVar11 + pfVar4[2] * (fVar7 + pfVar4[5] * fVar15 * pfVar4[8]);
  param_1[6] = *pfVar4 + fVar9 * (pfVar4[3] + fVar12 * pfVar4[6] * fVar14);
  param_1[7] = fVar9 + pfVar4[1] * (fVar12 + pfVar4[4] * fVar14 * pfVar4[7]);
  param_1[8] = fVar9 + pfVar4[2] * (fVar12 + pfVar4[5] * fVar14 * pfVar4[8]);
  return;
}


// ==== 00f821cc  FUN_00f821cc  size=2496

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f821cc(float param_1,float *param_2,float *param_3,long param_4,float *param_5,
                 long *param_6,ulong *param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float local_2b0;
  float fStack_2ac;
  undefined8 local_2a8;
  float local_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float local_290;
  float fStack_28c;
  float local_288;
  float local_280 [4];
  float *local_270;
  undefined8 local_268;
  float **local_260;
  undefined8 local_258;
  undefined4 local_250;
  undefined4 local_248 [2];
  undefined8 local_240;
  undefined4 local_238;
  float local_234;
  float fStack_230;
  float local_22c;
  undefined4 local_228;
  long local_220;
  float local_218;
  float local_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float local_1ac;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  undefined1 auStack_198 [8];
  float *local_190;
  float **local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  float local_158;
  float local_150;
  float **local_148;
  undefined8 local_140;
  float **local_138;
  ulong *puStack_130;
  float *local_128;
  ulong local_120;
  float *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float *local_100;
  float *local_f8;
  float local_e4;
  float local_d4;
  float *local_c8;
  float *local_b8;
  float local_ac;
  long *local_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar21 = *(float *)(param_4 + 0x48) * param_1;
  fVar19 = *(float *)(param_4 + 0x50) * param_1;
  fVar20 = *(float *)(param_4 + 0x4c) * param_1;
  fVar14 = fVar21 + fVar21 * (fVar20 + fVar20 * fVar19 * fVar19);
  if (9.9999994e-11 <= fVar14) {
    sincosf(SQRT(fVar14) * 0.5,&fStack_2ac,&local_2b0);
    fStack_2ac = fStack_2ac / SQRT(fVar14);
  }
  else {
    fStack_2ac = fVar14 * fVar14 + (fVar14 + -0.010416667) * 0.00026041668;
    local_2b0 = fVar14 * fVar14 + (fVar14 + -0.125) * 0.0026041667;
  }
  fVar21 = fVar21 * fStack_2ac;
  fVar20 = fVar20 * fStack_2ac;
  fVar19 = fVar19 * fStack_2ac;
  fVar16 = fVar20 + fVar20;
  fVar17 = fVar19 + fVar19;
  local_1ac = local_2b0 * (fVar21 + fVar21);
  fVar14 = fVar21 * (fVar21 + fVar21);
  local_1b4 = fVar21 * fVar16 - local_2b0 * fVar17;
  local_1a8 = fVar21 * fVar17 + local_2b0 * fVar16;
  fStack_1bc = fVar21 * fVar16 + local_2b0 * fVar17;
  fStack_1a4 = fVar20 * fVar17 - local_1ac;
  local_1b8 = fVar21 * fVar17 - local_2b0 * fVar16;
  local_1ac = fVar20 * fVar17 + local_1ac;
  local_1c0 = 1.0 - (fVar20 * fVar16 + fVar19 * fVar17);
  fStack_1b0 = 1.0 - (fVar14 + fVar19 * fVar17);
  local_1a0 = 1.0 - (fVar14 + fVar20 * fVar16);
  fVar14 = *(float *)(param_4 + 0x10);
  fVar16 = *(float *)(param_4 + 0x1c);
  fVar15 = (float)((ulong)*(undefined8 *)(param_4 + 0x14) >> 0x20);
  fVar17 = (float)*(undefined8 *)(param_4 + 0x14);
  fVar25 = fVar17 + fVar17;
  fVar21 = -fVar14;
  fVar20 = -fVar17;
  fVar19 = -fVar15;
  fVar26 = fVar15 + fVar15;
  fVar29 = (fVar14 + fVar14) * fVar16;
  fVar23 = fVar14 * (fVar14 + fVar14);
  fVar28 = fVar14 * fVar25 - fVar26 * fVar16;
  fVar27 = fVar14 * fVar25 + fVar26 * fVar16;
  fVar24 = fVar14 * fVar26 + fVar25 * fVar16;
  fVar14 = fVar14 * fVar26 - fVar25 * fVar16;
  fVar30 = fVar26 * fVar17 - fVar29;
  fVar29 = fVar26 * fVar17 + fVar29;
  fVar31 = 1.0 - (fVar23 + fVar25 * fVar17);
  fVar23 = 1.0 - (fVar23 + fVar26 * fVar15);
  fVar17 = 1.0 - (fVar25 * fVar17 + fVar26 * fVar15);
  local_1e8 = local_1c0 + fVar17 * (fStack_1bc + fVar28 * local_1b8 * fVar24);
  local_1e4 = local_1b4 + fVar17 * (fVar28 + fStack_1b0 * fVar24 * local_1ac);
  local_1e0 = local_1a8 + fVar17 * (fVar28 + fStack_1a4 * fVar24 * local_1a0);
  local_1dc = local_1c0 + fVar27 * (fStack_1bc + fVar23 * local_1b8 * fVar30);
  local_1d8 = local_1b4 + fVar27 * (fStack_1b0 + fVar23 * local_1ac * fVar30);
  local_1d0 = local_1c0 + fVar14 * (fStack_1bc + fVar29 * local_1b8 * fVar31);
  local_1cc = local_1b4 + fVar14 * (fStack_1b0 + fVar29 * fVar31 * local_1ac);
  local_1c8 = local_1a8 + fVar14 * (local_1a0 + fVar31 * fStack_1a4 * fVar29);
  local_1d4 = local_1a8 + fVar27 * (local_1a0 + fVar30 * fStack_1a4 * fVar23);
  fVar17 = *param_2;
  fVar23 = param_2[1];
  fVar15 = param_2[2];
  fVar24 = param_2[3];
  fVar14 = fVar21 * fVar21;
  fVar25 = fVar20 * fVar20;
  auVar6._4_4_ = fVar25;
  auVar6._0_4_ = fVar14;
  auVar6._8_4_ = fVar19 * fVar19;
  auVar6._12_4_ = fVar16 * fVar16;
  auVar7._4_4_ = fVar25;
  auVar7._0_4_ = fVar14;
  auVar7._8_4_ = fVar19 * fVar19;
  auVar7._12_4_ = fVar16 * fVar16;
  auVar32 = NEON_ext(auVar6,auVar7,8,1);
  fVar26 = fVar23 + fVar23;
  fVar27 = fVar15 + fVar15;
  fVar14 = SQRT(fVar14 + fVar25 + auVar32._0_4_ + auVar32._4_4_);
  local_1f4 = (fVar17 + fVar17) * fVar24;
  fVar25 = fVar17 * (fVar17 + fVar17);
  fVar21 = fVar21 / fVar14;
  fVar20 = fVar20 / fVar14;
  fVar19 = fVar19 / fVar14;
  fVar16 = fVar16 / fVar14;
  fStack_20c = fVar17 * fVar26 - fVar27 * fVar24;
  local_208 = fVar17 * fVar27 + fVar26 * fVar24;
  fStack_204 = fVar17 * fVar26 + fVar27 * fVar24;
  local_1fc = fVar23 * fVar27 - local_1f4;
  local_1f8 = fVar17 * fVar27 - fVar26 * fVar24;
  local_1f4 = fVar23 * fVar27 + local_1f4;
  local_210 = 1.0 - (fVar23 * fVar26 + fVar15 * fVar27);
  local_200 = 1.0 - (fVar25 + fVar15 * fVar27);
  local_1f0 = 1.0 - (fVar25 + fVar23 * fVar26);
  pfVar13 = (float *)(param_4 + 0x3c);
  fVar27 = param_3[2];
  fVar15 = *param_3;
  fVar25 = param_3[1];
  fVar17 = (float)*(undefined8 *)param_5 - (float)*(undefined8 *)pfVar13;
  fVar23 = (float)((ulong)*(undefined8 *)param_5 >> 0x20) -
           (float)((ulong)*(undefined8 *)pfVar13 >> 0x20);
  pfVar11 = param_2 + 4;
  auVar32._4_4_ = fVar20;
  auVar32._0_4_ = fVar21;
  auVar32._8_4_ = fVar19;
  auVar32._12_4_ = fVar16;
  auVar18._4_4_ = fVar20;
  auVar18._0_4_ = fVar21;
  auVar18._8_4_ = fVar19;
  auVar18._12_4_ = fVar16;
  auVar32 = NEON_ext(auVar32,auVar18,8,1);
  fVar26 = fVar23 * fVar21 - fVar20 * fVar17;
  fVar14 = param_5[2] - *(float *)(param_4 + 0x44);
  auVar2._4_4_ = fVar20;
  auVar2._0_4_ = fVar21;
  auVar2._8_4_ = fVar19;
  auVar2._12_4_ = fVar16;
  auVar3._4_4_ = fVar20;
  auVar3._0_4_ = fVar21;
  auVar3._8_4_ = fVar19;
  auVar3._12_4_ = fVar16;
  auVar18 = NEON_ext(auVar2,auVar3,4,1);
  fVar26 = fVar26 + fVar26;
  dVar22 = (double)CONCAT44(fVar17 * auVar18._4_4_,fVar14 * auVar18._0_4_) -
           (double)CONCAT44(fVar14 * fVar21,auVar32._0_4_ * fVar23);
  fVar19 = SUB84(dVar22,0);
  fVar19 = fVar19 + fVar19;
  fVar24 = (float)((ulong)dVar22 >> 0x20);
  fVar24 = fVar24 + fVar24;
  dVar22 = (double)CONCAT44(auVar18._4_4_ * fVar19,auVar18._0_4_ * fVar26) -
           (double)CONCAT44(fVar21 * fVar26,auVar32._0_4_ * fVar24);
  fVar23 = (((fStack_1a4 * fVar27 + fStack_1b0 * fVar25 + fStack_1bc * fVar15) -
            (float)((ulong)*(undefined8 *)pfVar11 >> 0x20)) -
           (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20) * param_1) -
           (fVar23 + fVar24 * fVar16 + (float)((ulong)dVar22 >> 0x20)) * 0.5 * param_1 * param_1;
  local_220 = CONCAT44(fVar23,(((local_1a8 * fVar27 + local_1b4 * fVar25 + local_1c0 * fVar15) -
                               (float)*(undefined8 *)pfVar11) -
                              (float)*(undefined8 *)(param_2 + 8) * param_1) -
                              (fVar17 + fVar19 * fVar16 + SUB84(dVar22,0)) * 0.5 * param_1 * param_1
                      );
  fVar21 = (((local_1b8 + fVar15 * (local_1ac + fVar25 * local_1a0 * fVar27)) - param_2[6]) -
           param_1 * param_2[10]) -
           param_1 * ((fVar21 * fVar24 - fVar20 * fVar19) + fVar14 + fVar26 * fVar16) * 0.5 *
                     param_1;
  local_148 = (float **)*param_6;
  puStack_130 = (ulong *)param_6[1];
  local_138 = (float **)*param_6;
  local_128 = (float *)param_6[2];
  local_120 = param_6[3];
  local_110 = (float *)0x0;
  uStack_108 = 0;
  local_218 = fVar21;
  local_190 = &local_210;
  local_188 = (float **)&local_1c0;
  local_180 = &local_210;
  local_100 = (float *)local_120;
  FUN_00f82b8c(&local_148,&local_190,local_248);
  local_268 = (float ***)CONCAT44(-fVar21,-fVar23);
  local_234 = *param_3 - *pfVar11;
  fStack_230 = (float)*(undefined8 *)(param_3 + 1) - (float)*(undefined8 *)(param_2 + 5);
  fVar14 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) -
           (float)((ulong)*(undefined8 *)(param_2 + 5) >> 0x20);
  local_248[0] = 0;
  *(float *)((ulong)local_248 | 4) = fVar14;
  uVar9 = _UNK_0040fbe8;
  uVar8 = _DAT_0040fbe0;
  local_22c = -local_234;
  local_270 = (float *)((ulong)(uint)fVar21 << 0x20);
  local_250 = 0;
  local_238 = 0;
  local_228 = 0;
  local_258 = (float *)CONCAT44(-(float)local_220,fVar23);
  local_260 = (float **)(local_220 << 0x20);
  local_240 = CONCAT44(-fVar14,-fStack_230);
  local_148 = (float **)(*param_6 + 0xc);
  puStack_130 = (ulong *)param_6[1];
  local_138 = (float **)*param_6;
  local_128 = (float *)param_6[2];
  local_120 = param_6[3];
  uStack_108 = _UNK_0040fbe8;
  local_110 = (float *)_DAT_0040fbe0;
  local_190 = &local_210;
  local_188 = (float **)local_248;
  local_180 = &local_1c0;
  local_178 = &local_270;
  local_100 = (float *)local_120;
  FUN_00f82de0(&local_148,&local_190,&local_2a8);
  local_180 = (float *)CONCAT44(param_1,(float)local_180);
  local_148 = (float **)(*param_6 + 0x18);
  puStack_130 = (ulong *)param_6[1];
  local_138 = (float **)*param_6;
  local_128 = (float *)param_6[2];
  local_120 = param_6[3];
  uStack_108 = _UNK_00416a88;
  local_110 = (float *)_DAT_00416a80;
  local_190 = &local_210;
  local_188 = (float **)&local_1c0;
  local_100 = (float *)local_120;
  FUN_00f830f8(&local_148,&local_190,local_248);
  local_248[0] = 0;
  local_190 = (float *)*param_7;
  local_180 = (float *)param_7[3];
  local_148 = &local_190;
  local_140 = local_248;
  local_138 = &local_270;
  puStack_130 = param_7;
  FUN_00f37ce0(&local_148);
  local_148 = (float **)(param_4 + 0x48);
  local_140._4_4_ = param_1;
  FUN_00f6b2b0(&local_148,local_248);
  local_190 = (float *)((ulong)local_190 & 0xffffffff00000000);
  fVar14 = (*param_5 - *pfVar13) * 0.5 * param_1;
  fVar21 = ((float)*(undefined8 *)(param_5 + 1) - (float)*(undefined8 *)(param_4 + 0x40)) * 0.5 *
           param_1 * param_1;
  fVar20 = ((float)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20) -
           (float)((ulong)*(undefined8 *)(param_4 + 0x40) >> 0x20)) * 0.5 * param_1 * param_1;
  *(float *)((ulong)&local_190 | 4) = fVar20;
  local_178 = (float **)CONCAT44(-(fVar14 * param_1),fVar21);
  local_180 = (float *)((ulong)(uint)(fVar14 * param_1) << 0x20);
  local_170 = (undefined4 *)((ulong)local_170._4_4_ << 0x20);
  local_188 = (float **)CONCAT44(-fVar20,-fVar21);
  local_148 = (float **)*param_7;
  puStack_130 = (ulong *)param_7[1];
  local_138 = (float **)*param_7;
  local_128 = (float *)param_7[2];
  local_120 = param_7[3];
  local_110 = (float *)0x0;
  uStack_108 = 0;
  local_270 = &local_210;
  local_268 = (float ***)&local_1e8;
  local_260 = &local_190;
  local_100 = (float *)local_120;
  FUN_00f83328(&local_148,&local_270,&local_2a8);
  fVar14 = -(float)*(undefined8 *)(param_4 + 0x10);
  fVar21 = -(float)((ulong)*(undefined8 *)(param_4 + 0x10) >> 0x20);
  fVar20 = -*(float *)(param_4 + 0x18);
  fVar19 = *(float *)(param_4 + 0x1c);
  local_110 = (float *)CONCAT44(0x3f000000,(undefined4)local_110);
  local_98 = &local_220;
  fVar16 = fVar14 * fVar14;
  fVar17 = fVar21 * fVar21;
  auVar4._4_4_ = fVar17;
  auVar4._0_4_ = fVar16;
  auVar4._8_4_ = fVar20 * fVar20;
  auVar4._12_4_ = fVar19 * fVar19;
  auVar5._4_4_ = fVar17;
  auVar5._0_4_ = fVar16;
  auVar5._8_4_ = fVar20 * fVar20;
  auVar5._12_4_ = fVar19 * fVar19;
  auVar32 = NEON_ext(auVar4,auVar5,8,1);
  fVar16 = SQRT(fVar16 + fVar17 + auVar32._0_4_ + auVar32._4_4_);
  fVar14 = fVar14 / fVar16;
  fVar21 = fVar21 / fVar16;
  fVar20 = fVar20 / fVar16;
  fVar19 = fVar19 / fVar16;
  fVar17 = fVar21 + fVar21;
  fVar23 = fVar20 + fVar20;
  fStack_294 = (fVar14 + fVar14) * fVar19;
  fVar16 = (fVar14 + fVar14) * fVar14;
  fStack_29c = fVar17 * fVar14 - fVar23 * fVar19;
  local_290 = fVar23 * fVar14 + fVar17 * fVar19;
  local_2a0 = fVar23 * fVar14 - fVar17 * fVar19;
  fStack_28c = fVar23 * fVar21 - fStack_294;
  fStack_294 = fVar23 * fVar21 + fStack_294;
  local_148 = (float **)&local_1c0;
  local_298 = 1.0 - (fVar16 + fVar23 * fVar20);
  local_288 = 1.0 - (fVar16 + fVar17 * fVar21);
  local_2a8 = (float *)CONCAT44(fVar17 * fVar14 + fVar23 * fVar19,
                                1.0 - (fVar17 * fVar21 + fVar23 * fVar20));
  local_118 = (float *)&local_2a8;
  local_100 = param_5;
  local_f8 = pfVar13;
  local_e4 = param_1;
  local_d4 = param_1;
  local_c8 = pfVar11;
  local_b8 = param_2 + 8;
  local_ac = param_1;
  FUN_00f835c0(local_280,&local_148,&local_190);
  local_270 = (float *)((ulong)local_270 & 0xffffffff00000000);
  local_180 = (float *)CONCAT44(param_1,(float)local_180);
  *(float *)((ulong)&local_270 | 4) = SUB84(local_280._4_8_,4);
  local_260 = (float **)((ulong)(uint)local_280[0] << 0x20);
  local_250 = 0;
  local_268 = (float ***)CONCAT44(-SUB84(local_280._4_8_,4),-(float)local_280._4_8_);
  local_258 = (float *)CONCAT44(-local_280[0],(float)local_280._4_8_);
  local_148 = (float **)(*param_7 + 0xc);
  puStack_130 = (ulong *)param_7[1];
  local_138 = (float **)*param_7;
  local_128 = (float *)param_7[2];
  local_120 = param_7[3];
  uStack_108 = uVar9;
  local_110 = (float *)uVar8;
  local_190 = &local_210;
  local_188 = &local_270;
  local_170 = local_248;
  local_100 = (float *)local_120;
  FUN_00f837c4(&local_148,&local_190,auStack_198);
  uVar12 = *param_7;
  uVar10 = param_7[3];
  local_2a8 = (float *)&local_180;
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,0xbf000000);
  local_120 = CONCAT44(local_120._4_4_,0xbf000000);
  uStack_108 = 3;
  local_270 = (float *)&local_2a8;
  local_268 = &local_148;
  local_260 = (float **)local_280;
  local_258 = local_2a8;
  local_188 = (float **)local_2a8;
  local_138 = (float **)&local_210;
  local_128 = &local_1e8;
  local_118 = &local_210;
  local_110 = &local_1e8;
  FUN_006b2ad8(&local_270);
  pfVar13 = (float *)(uVar12 + 0x18);
  *pfVar13 = *(float *)local_188 * param_1 * param_1;
  *(float *)(uVar12 + 0x1c) = param_1 * *(float *)((long)local_188 + 0xc) * param_1;
  *(float *)(uVar12 + 0x20) = param_1 * *(float *)((long)local_188 + 0x18) * param_1;
  pfVar11 = pfVar13 + uVar10;
  *pfVar11 = param_1 * *(float *)((long)local_188 + 4) * param_1;
  pfVar11[1] = param_1 * *(float *)((long)local_188 + 0x10) * param_1;
  pfVar11[2] = param_1 * *(float *)((long)local_188 + 0x1c) * param_1;
  pfVar13[uVar10 * 2] = param_1 * *(float *)((long)local_188 + 8) * param_1;
  *(float *)((long)pfVar13 + (uVar10 << 3 | 4)) =
       param_1 * *(float *)((long)local_188 + 0x14) * param_1;
  (pfVar13 + uVar10 * 2)[2] = param_1 * *(float *)((long)local_188 + 0x20) * param_1;
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
  local_158 = param_1;
  local_150 = param_1;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f82b8c  FUN_00f82b8c  size=596

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f82b8c(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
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
  float fVar46;
  float fVar47;
  float fVar48;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar19 = pfVar1[6];
  fVar25 = pfVar2[6];
  fVar32 = pfVar2[3];
  fVar14 = pfVar1[7];
  fVar38 = pfVar1[4];
  fVar6 = pfVar1[1];
  fVar43 = *pfVar2;
  fVar39 = pfVar1[8];
  fVar33 = pfVar1[5];
  fVar44 = pfVar2[3];
  fVar7 = pfVar1[2];
  fVar47 = *pfVar2;
  fVar34 = pfVar2[7];
  fVar26 = pfVar1[3];
  fVar45 = pfVar2[4];
  fVar8 = *pfVar1;
  fVar48 = pfVar2[1];
  fVar9 = pfVar1[4];
  fVar20 = pfVar2[4];
  fVar27 = pfVar1[1];
  fVar46 = pfVar2[1];
  fVar10 = pfVar1[5];
  fVar15 = pfVar2[4];
  fVar21 = pfVar1[2];
  fVar28 = pfVar2[1];
  fVar22 = pfVar1[6];
  fVar29 = pfVar2[8];
  fVar16 = pfVar1[3];
  fVar35 = pfVar2[5];
  fVar11 = *pfVar1;
  fVar40 = pfVar2[2];
  fVar23 = pfVar1[7];
  fVar30 = pfVar2[8];
  fVar17 = pfVar1[4];
  fVar36 = pfVar2[5];
  fVar12 = pfVar1[1];
  fVar41 = pfVar2[2];
  fVar24 = pfVar1[8];
  fVar31 = pfVar2[8];
  fVar18 = pfVar1[5];
  fVar37 = pfVar2[5];
  fVar13 = pfVar1[2];
  fVar42 = pfVar2[2];
  pfVar3 = (float *)param_2[2];
  pfVar4 = (float *)*param_1;
  lVar5 = param_1[9];
  *pfVar4 = (*pfVar1 + *pfVar2 * (pfVar1[3] + fVar32 * fVar19 * fVar25)) - *pfVar3;
  pfVar4[1] = (fVar8 + fVar48 * (fVar26 + fVar45 * fVar19 * fVar34)) - pfVar3[3];
  pfVar4[2] = (fVar11 + fVar40 * (fVar16 + fVar35 * fVar22 * fVar29)) - pfVar3[6];
  pfVar1 = pfVar4 + lVar5;
  *pfVar1 = (fVar6 + fVar43 * (fVar32 + fVar38 * fVar25 * fVar14)) - pfVar3[1];
  pfVar1[1] = (fVar27 + fVar46 * (fVar14 + fVar34 * fVar9 * fVar20)) - pfVar3[4];
  pfVar1[2] = (fVar12 + fVar41 * (fVar17 + fVar36 * fVar23 * fVar30)) - pfVar3[7];
  pfVar4[lVar5 * 2] = (fVar7 + fVar47 * (fVar33 + fVar44 * fVar25 * fVar39)) - pfVar3[2];
  *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) =
       (fVar21 + fVar28 * (fVar39 + fVar34 * fVar10 * fVar15)) - pfVar3[5];
  (pfVar4 + lVar5 * 2)[2] = (fVar13 + fVar42 * (fVar18 + fVar37 * fVar24 * fVar31)) - pfVar3[8];
  return;
}


// ==== 00f82de0  FUN_00f82de0  size=792

void FUN_00f82de0(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  pfVar1 = (float *)*param_2;
  puVar3 = (undefined8 *)param_2[1];
  pfVar2 = (float *)param_2[2];
  pfVar4 = (float *)param_2[3];
  fVar6 = (float)*puVar3 - (*pfVar2 + *pfVar4 * (pfVar2[1] + pfVar4[1] * pfVar2[2] * pfVar4[2]));
  fVar7 = (float)((ulong)*puVar3 >> 0x20) -
          (pfVar2[3] + *pfVar4 * (pfVar2[4] + pfVar4[1] * pfVar2[5] * pfVar4[2]));
  fVar10 = (float)puVar3[1] -
           (pfVar2[6] + *pfVar4 * (pfVar2[7] + pfVar4[1] * pfVar2[8] * pfVar4[2]));
  fVar9 = (float)((ulong)puVar3[1] >> 0x20) -
          (*pfVar2 + pfVar4[3] * (pfVar2[1] + pfVar4[4] * pfVar2[2] * pfVar4[5]));
  local_30 = (float)puVar3[2];
  local_30 = local_30 - (pfVar2[3] + pfVar4[3] * (pfVar2[4] + pfVar4[4] * pfVar2[5] * pfVar4[5]));
  fStack_2c = (float)((ulong)puVar3[2] >> 0x20);
  fStack_28 = (float)puVar3[3];
  fStack_2c = fStack_2c - (pfVar2[6] + pfVar4[3] * (pfVar2[7] + pfVar4[4] * pfVar2[8] * pfVar4[5]));
  fStack_28 = fStack_28 - (*pfVar2 + pfVar4[6] * (pfVar2[1] + pfVar4[7] * pfVar2[2] * pfVar4[8]));
  fStack_24 = (float)((ulong)puVar3[3] >> 0x20);
  fStack_24 = fStack_24 - (pfVar2[3] + pfVar4[6] * (pfVar2[4] + pfVar4[7] * pfVar2[5] * pfVar4[8]));
  fVar8 = *(float *)(puVar3 + 4) -
          (pfVar2[6] + pfVar4[6] * (pfVar2[7] + pfVar4[7] * pfVar2[8] * pfVar4[8]));
  pfVar4 = (float *)*param_1;
  lVar5 = param_1[9];
  *pfVar4 = *pfVar1 + fVar6 * (pfVar1[3] + fVar7 * pfVar1[6] * fVar10);
  pfVar4[1] = *pfVar1 + fVar9 * (pfVar1[3] + local_30 * pfVar1[6] * fStack_2c);
  pfVar4[2] = *pfVar1 + fStack_28 * (pfVar1[3] + fStack_24 * pfVar1[6] * fVar8);
  pfVar2 = pfVar4 + lVar5;
  *pfVar2 = pfVar1[1] + fVar6 * (pfVar1[4] + fVar7 * pfVar1[7] * fVar10);
  pfVar2[1] = pfVar1[1] + fVar9 * (pfVar1[4] + local_30 * pfVar1[7] * fStack_2c);
  pfVar2[2] = pfVar1[1] + fStack_28 * (pfVar1[4] + fStack_24 * pfVar1[7] * fVar8);
  pfVar4[lVar5 * 2] = pfVar1[2] + fVar6 * (pfVar1[5] + fVar7 * pfVar1[8] * fVar10);
  *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) =
       pfVar1[2] + fVar9 * (pfVar1[5] + local_30 * pfVar1[8] * fStack_2c);
  (pfVar4 + lVar5 * 2)[2] = pfVar1[2] + fStack_28 * (pfVar1[5] + fStack_24 * pfVar1[8] * fVar8);
  return;
}


// ==== 00f830f8  FUN_00f830f8  size=560

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f830f8(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar19 = pfVar1[6];
  fVar25 = pfVar2[6];
  fVar32 = pfVar2[3];
  fVar14 = pfVar1[7];
  fVar38 = pfVar1[4];
  fVar5 = pfVar1[1];
  fVar43 = *pfVar2;
  fVar39 = pfVar1[8];
  fVar33 = pfVar1[5];
  fVar44 = pfVar2[3];
  fVar6 = pfVar1[2];
  fVar47 = *pfVar2;
  fVar34 = pfVar2[7];
  fVar26 = pfVar1[3];
  fVar45 = pfVar2[4];
  fVar7 = *pfVar1;
  fVar48 = pfVar2[1];
  fVar8 = pfVar1[4];
  fVar20 = pfVar2[4];
  fVar27 = pfVar1[1];
  fVar46 = pfVar2[1];
  fVar9 = pfVar1[5];
  fVar15 = pfVar2[4];
  fVar21 = pfVar1[2];
  fVar28 = pfVar2[1];
  fVar22 = pfVar1[6];
  fVar29 = pfVar2[8];
  fVar16 = pfVar1[3];
  fVar35 = pfVar2[5];
  fVar10 = *pfVar1;
  fVar40 = pfVar2[2];
  fVar23 = pfVar1[7];
  fVar30 = pfVar2[8];
  fVar17 = pfVar1[4];
  fVar36 = pfVar2[5];
  fVar11 = pfVar1[1];
  fVar41 = pfVar2[2];
  fVar24 = pfVar1[8];
  fVar31 = pfVar2[8];
  fVar18 = pfVar1[5];
  fVar37 = pfVar2[5];
  fVar12 = pfVar1[2];
  fVar42 = pfVar2[2];
  fVar13 = *(float *)((long)param_2 + 0x14);
  pfVar3 = (float *)*param_1;
  lVar4 = param_1[9];
  *pfVar3 = fVar13 * (*pfVar1 + *pfVar2 * (pfVar1[3] + fVar32 * fVar19 * fVar25));
  pfVar3[1] = fVar13 * (fVar7 + fVar48 * (fVar26 + fVar45 * fVar19 * fVar34));
  pfVar3[2] = fVar13 * (fVar10 + fVar40 * (fVar16 + fVar35 * fVar22 * fVar29));
  pfVar1 = pfVar3 + lVar4;
  *pfVar1 = fVar13 * (fVar5 + fVar43 * (fVar32 + fVar38 * fVar25 * fVar14));
  pfVar1[1] = fVar13 * (fVar27 + fVar46 * (fVar14 + fVar34 * fVar8 * fVar20));
  pfVar1[2] = fVar13 * (fVar11 + fVar41 * (fVar17 + fVar36 * fVar23 * fVar30));
  pfVar3[lVar4 * 2] = fVar13 * (fVar6 + fVar47 * (fVar33 + fVar44 * fVar25 * fVar39));
  *(float *)((long)pfVar3 + (lVar4 << 3 | 4U)) =
       fVar13 * (fVar21 + fVar28 * (fVar39 + fVar34 * fVar9 * fVar15));
  (pfVar3 + lVar4 * 2)[2] = fVar13 * (fVar12 + fVar42 * (fVar18 + fVar37 * fVar24 * fVar31));
  return;
}


// ==== 00f83328  FUN_00f83328  size=664

void FUN_00f83328(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar5 = pfVar1[6];
  fVar6 = pfVar2[2];
  fVar9 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * fVar5 * fVar6);
  fVar13 = pfVar1[7];
  fVar10 = pfVar1[1] + *pfVar2 * (pfVar2[1] + pfVar1[4] * fVar6 * fVar13);
  fVar12 = pfVar1[8];
  fVar7 = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * fVar6 * fVar12);
  fVar8 = pfVar2[5];
  fVar6 = *pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * fVar5 * fVar8);
  fVar14 = pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * fVar13 * fVar8);
  fVar8 = pfVar1[2] + pfVar2[3] * (fVar12 + fVar8 * pfVar1[5] * pfVar2[4]);
  fVar11 = pfVar2[8];
  fVar5 = *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * fVar5 * fVar11);
  fVar13 = pfVar1[1] + pfVar2[6] * (fVar13 + fVar11 * pfVar2[7] * pfVar1[4]);
  fVar11 = pfVar1[2] + pfVar2[6] * (fVar12 + fVar11 * pfVar1[5] * pfVar2[7]);
  pfVar2 = (float *)param_2[2];
  pfVar3 = (float *)*param_1;
  lVar4 = param_1[9];
  *pfVar3 = fVar9 + *pfVar2 * (fVar6 + pfVar2[1] * fVar5 * pfVar2[2]);
  pfVar3[1] = fVar9 + pfVar2[3] * (fVar6 + pfVar2[4] * fVar5 * pfVar2[5]);
  pfVar3[2] = fVar9 + pfVar2[6] * (fVar6 + pfVar2[7] * fVar5 * pfVar2[8]);
  pfVar1 = pfVar3 + lVar4;
  *pfVar1 = fVar10 + *pfVar2 * (fVar14 + pfVar2[1] * fVar13 * pfVar2[2]);
  pfVar1[1] = fVar10 + pfVar2[3] * (fVar14 + pfVar2[4] * fVar13 * pfVar2[5]);
  pfVar1[2] = fVar10 + pfVar2[6] * (fVar14 + pfVar2[7] * fVar13 * pfVar2[8]);
  pfVar3[lVar4 * 2] = fVar7 + *pfVar2 * (fVar8 + pfVar2[1] * fVar11 * pfVar2[2]);
  *(float *)((long)pfVar3 + (lVar4 << 3 | 4U)) =
       fVar7 + pfVar2[3] * (fVar8 + pfVar2[4] * fVar11 * pfVar2[5]);
  (pfVar3 + lVar4 * 2)[2] = fVar7 + pfVar2[6] * (fVar8 + pfVar2[7] * fVar11 * pfVar2[8]);
  return;
}


// ==== 00f835c0  FUN_00f835c0  size=516

void FUN_00f835c0(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float local_f0;
  float local_ec;
  float local_e8;
  float *local_e0;
  float *pfStack_d8;
  undefined8 local_d0;
  float *local_c8;
  float local_bc;
  float local_b0;
  float local_ac;
  float local_a8;
  float *local_a0;
  float local_98;
  float *local_90;
  undefined8 uStack_88;
  float *local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_40;
  float *local_38;
  float *pfStack_30;
  float local_28;
  float *local_20;
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  local_60 = &local_58;
  local_e0 = (float *)*param_2;
  local_90 = &local_b0;
  local_c8 = (float *)param_2[6];
  local_bc = *(float *)((long)param_2 + 0x3c);
  pfVar1 = (float *)param_2[9];
  pfVar2 = (float *)param_2[10];
  pfStack_d8 = &local_f0;
  local_b0 = *pfVar1 - *pfVar2;
  local_ac = pfVar1[1] - pfVar2[1];
  local_a8 = pfVar1[2] - pfVar2[2];
  uStack_88 = 3;
  local_58 = local_b0 +
             local_bc * *local_c8 *
             (local_ac + local_bc * local_c8[3] * local_a8 * local_bc * local_c8[6]);
  local_54 = local_b0 +
             local_bc * local_c8[1] *
             (local_ac + local_bc * local_c8[4] * local_a8 * local_bc * local_c8[7]);
  local_50 = local_b0 +
             local_bc * local_c8[2] *
             (local_ac + local_bc * local_c8[5] * local_a8 * local_bc * local_c8[8]);
  local_48 = *(float *)((long)param_2 + 100);
  local_40 = *(float *)((long)param_2 + 0x74);
  local_38 = (float *)param_2[0x10];
  pfStack_30 = (float *)param_2[0x12];
  local_28 = *(float *)((long)param_2 + 0x9c);
  local_20 = (float *)param_2[0x16];
  local_f0 = *local_20 + local_28 + *pfStack_30 * (local_40 + local_48 * local_58 * *local_38);
  local_ec = local_20[1] + local_28 + pfStack_30[1] * (local_40 + local_48 * local_54 * local_38[1])
  ;
  local_e8 = local_20[2] + local_28 + pfStack_30[2] * (local_40 + local_48 * local_50 * local_38[2])
  ;
  local_d0 = 3;
  *param_1 = *local_e0 + local_f0 * (local_e0[1] + local_ec * local_e0[2] * local_e8);
  param_1[1] = local_f0 + local_e0[3] * (local_ec + local_e0[4] * local_e8 * local_e0[5]);
  param_1[2] = local_f0 + local_e0[6] * (local_ec + local_e0[7] * local_e8 * local_e0[8]);
  if (*(long *)(lVar3 + 0x28) == local_18) {
    return;
  }
  local_a0 = local_c8;
  local_98 = local_bc;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f837c4  FUN_00f837c4  size=496

void FUN_00f837c4(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 auStack_90 [8];
  undefined4 **local_88;
  long *plStack_80;
  undefined1 *local_78;
  float *pfStack_70;
  float *local_68;
  long lStack_60;
  undefined4 local_54;
  long local_48;
  long lStack_40;
  undefined4 local_38;
  long local_30;
  undefined8 uStack_28;
  
  pfVar2 = (float *)*param_2;
  lStack_60 = param_2[1];
  local_54 = *(undefined4 *)((long)param_2 + 0x14);
  local_48 = param_2[4];
  local_88 = &local_68;
  plStack_80 = &lStack_60;
  local_78 = auStack_90;
  pfStack_70 = &local_d0;
  uStack_28 = 3;
  local_68 = pfStack_70;
  lStack_40 = lStack_60;
  local_38 = local_54;
  local_30 = local_48;
  FUN_00f839b4(&local_88);
  pfVar3 = (float *)*param_1;
  lVar4 = param_1[9];
  *pfVar3 = *pfVar2 + local_d0 * (pfVar2[3] + local_cc * pfVar2[6] * local_c8);
  pfVar3[1] = *pfVar2 + local_c4 * (pfVar2[3] + fStack_c0 * pfVar2[6] * local_bc);
  pfVar3[2] = *pfVar2 + local_b8 * (pfVar2[3] + local_b4 * pfVar2[6] * local_b0);
  pfVar1 = pfVar3 + lVar4;
  *pfVar1 = pfVar2[1] + local_d0 * (pfVar2[4] + local_cc * pfVar2[7] * local_c8);
  pfVar1[1] = pfVar2[1] + local_c4 * (pfVar2[4] + fStack_c0 * pfVar2[7] * local_bc);
  pfVar1[2] = pfVar2[1] + local_b8 * (pfVar2[4] + local_b4 * pfVar2[7] * local_b0);
  pfVar3[lVar4 * 2] = pfVar2[2] + local_d0 * (pfVar2[5] + local_cc * pfVar2[8] * local_c8);
  *(float *)((long)pfVar3 + (lVar4 << 3 | 4U)) =
       pfVar2[2] + local_c4 * (pfVar2[5] + fStack_c0 * pfVar2[8] * local_bc);
  (pfVar3 + lVar4 * 2)[2] = pfVar2[2] + local_b8 * (pfVar2[5] + local_b4 * pfVar2[8] * local_b0);
  return;
}


// ==== 00f839b4  FUN_00f839b4  size=616

void FUN_00f839b4(undefined8 *param_1)

{
  long *plVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  
  plVar1 = (long *)param_1[1];
  pfVar3 = (float *)*plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  pfVar2 = (float *)plVar1[3];
  **(float **)*param_1 =
       fVar6 * *pfVar3 + *pfVar2 * (fVar6 * pfVar3[3] + pfVar2[1] * fVar6 * pfVar3[6] * pfVar2[2]);
  plVar1 = (long *)param_1[1];
  lVar4 = *plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  pfVar2 = (float *)plVar1[3];
  *(float *)(*(long *)*param_1 + 4) =
       fVar6 * *(float *)(lVar4 + 4) +
       *pfVar2 * (fVar6 * *(float *)(lVar4 + 0x10) +
                 pfVar2[1] * fVar6 * *(float *)(lVar4 + 0x1c) * pfVar2[2]);
  plVar1 = (long *)param_1[1];
  lVar4 = *plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  pfVar2 = (float *)plVar1[3];
  *(float *)(*(long *)*param_1 + 8) =
       fVar6 * *(float *)(lVar4 + 8) +
       *pfVar2 * (fVar6 * *(float *)(lVar4 + 0x14) +
                 pfVar2[1] * fVar6 * *(float *)(lVar4 + 0x20) * pfVar2[2]);
  plVar1 = (long *)param_1[1];
  pfVar2 = (float *)*plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  lVar4 = plVar1[3];
  *(float *)(*(long *)*param_1 + 0xc) =
       fVar6 * *pfVar2 +
       *(float *)(lVar4 + 0xc) *
       (fVar6 * pfVar2[3] + *(float *)(lVar4 + 0x10) * fVar6 * pfVar2[6] * *(float *)(lVar4 + 0x14))
  ;
  plVar1 = (long *)param_1[1];
  lVar5 = *plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  lVar4 = plVar1[3];
  *(float *)(*(long *)*param_1 + 0x10) =
       fVar6 * *(float *)(lVar5 + 4) +
       *(float *)(lVar4 + 0xc) *
       (fVar6 * *(float *)(lVar5 + 0x10) +
       *(float *)(lVar4 + 0x10) * fVar6 * *(float *)(lVar5 + 0x1c) * *(float *)(lVar4 + 0x14));
  plVar1 = (long *)param_1[1];
  lVar5 = *plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  lVar4 = plVar1[3];
  *(float *)(*(long *)*param_1 + 0x14) =
       fVar6 * *(float *)(lVar5 + 8) +
       *(float *)(lVar4 + 0xc) *
       (fVar6 * *(float *)(lVar5 + 0x14) +
       *(float *)(lVar4 + 0x10) * fVar6 * *(float *)(lVar5 + 0x20) * *(float *)(lVar4 + 0x14));
  plVar1 = (long *)param_1[1];
  pfVar2 = (float *)*plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  lVar4 = plVar1[3];
  *(float *)(*(long *)*param_1 + 0x18) =
       fVar6 * *pfVar2 +
       *(float *)(lVar4 + 0x18) *
       (fVar6 * pfVar2[3] + *(float *)(lVar4 + 0x1c) * fVar6 * pfVar2[6] * *(float *)(lVar4 + 0x20))
  ;
  plVar1 = (long *)param_1[1];
  lVar5 = *plVar1;
  fVar6 = *(float *)((long)plVar1 + 0xc);
  lVar4 = plVar1[3];
  *(float *)(*(long *)*param_1 + 0x1c) =
       fVar6 * *(float *)(lVar5 + 4) +
       *(float *)(lVar4 + 0x18) *
       (fVar6 * *(float *)(lVar5 + 0x10) +
       *(float *)(lVar4 + 0x1c) * fVar6 * *(float *)(lVar5 + 0x1c) * *(float *)(lVar4 + 0x20));
  plVar1 = (long *)param_1[1];
  lVar4 = *plVar1;
  lVar5 = plVar1[3];
  fVar6 = *(float *)((long)plVar1 + 0xc);
  *(float *)(*(long *)*param_1 + 0x20) =
       fVar6 * *(float *)(lVar4 + 8) +
       *(float *)(lVar5 + 0x18) *
       (fVar6 * *(float *)(lVar4 + 0x14) +
       *(float *)(lVar5 + 0x1c) * fVar6 * *(float *)(lVar4 + 0x20) * *(float *)(lVar5 + 0x20));
  return;
}


