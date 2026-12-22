// module-hand part 29 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e2cc90  FUN_00e2cc90  [none]
//   00e2cde4  FUN_00e2cde4  [none]
//   00e2cfcc  FUN_00e2cfcc  [none]
//   00e2d25c  FUN_00e2d25c  [none]
//   00e2d4ec  FUN_00e2d4ec  [none]
//   00e2d5d4  FUN_00e2d5d4  [none]
//   00e2d9b0  FUN_00e2d9b0  [none]
//   00e2d9bc  FUN_00e2d9bc  [none]
//   00e2d9f0  FUN_00e2d9f0  [none]
//   00e2da48  FUN_00e2da48  [none]
//   00e2dc6c  FUN_00e2dc6c  [none]
//   00e2e408  FUN_00e2e408  [none]
//   00e2e9b0  FUN_00e2e9b0  [none]
//   00e2ebc8  FUN_00e2ebc8  [none]
//   00e2ed9c  FUN_00e2ed9c  [none]
//   00e2f4c4  FUN_00e2f4c4  [none]
//   00e2f630  FUN_00e2f630  [none]
//   00e2f9ac  FUN_00e2f9ac  [none]
//   00e300d4  FUN_00e300d4  [none]
//   00e30240  FUN_00e30240  [none]
//   00e305bc  FUN_00e305bc  [none]
//   00e30b78  FUN_00e30b78  [none]
//   00e30ce4  FUN_00e30ce4  [none]
//   00e30e0c  FUN_00e30e0c  [none]
//   00e30f90  FUN_00e30f90  [none]
//   00e31284  FUN_00e31284  [none]
//   00e312ac  FUN_00e312ac  [none]
//   00e313ec  FUN_00e313ec  [none]
//   00e315c4  FUN_00e315c4  [none]
//   00e31990  FUN_00e31990  [none]
//   00e31b44  FUN_00e31b44  [none]
//   00e31e04  FUN_00e31e04  [none]
//   00e32084  FUN_00e32084  [none]
//   00e320ac  FUN_00e320ac  [none]
//   00e321f4  FUN_00e321f4  [none]
//   00e350e4  FUN_00e350e4  [none]
//   00e3ebb4  FUN_00e3ebb4  [none]
//   00e3efd8  FUN_00e3efd8  [none]
//   00e3fc3c  FUN_00e3fc3c  [none]
//   00e4032c  FUN_00e4032c  [none]
//   00e405b8  FUN_00e405b8  [none]
//   00e40780  FUN_00e40780  [none]
//   00e40a14  FUN_00e40a14  [none]
//   00e40cb0  FUN_00e40cb0  [none]
//   00e4127c  FUN_00e4127c  [none]
//   00e415c4  FUN_00e415c4  [none]
//   00e41938  FUN_00e41938  [none]
//   00e41c64  FUN_00e41c64  [none]
//   00e41de0  FUN_00e41de0  [none]
//   00e41ee0  FUN_00e41ee0  [none]
//   00e42098  FUN_00e42098  [none]

// ==== 00e2cc90  FUN_00e2cc90  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e2cc90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 *puStack_1a0;
  undefined *local_198;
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
  puStack_1a0 = &local_1b8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_198 = PTR_FUN_01997438;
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
                    /* try { // try from 00e2cd4c to 00e2cd7f has its CatchHandler @ 00e2cdc4 */
  local_1b8 = param_15;
  uStack_1b0 = param_13;
  local_1a8 = param_14;
  local_190 = param_1;
  local_180 = param_2;
  local_170 = param_3;
  local_160 = param_4;
  local_150 = param_5;
  local_140 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_11,param_12,0xaaaaaaaafd,&uStack_1b0,0);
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


// ==== 00e2cde4  FUN_00e2cde4  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e2cde4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_1d0;
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [128];
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined *local_a8 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 *local_88;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_1b8 = _UNK_004125e8;
  local_1c0 = _DAT_004125e0;
                    /* try { // try from 00e2ce58 to 00e2cee3 has its CatchHandler @ 00e2cee4 */
  local_1d0 = puVar1;
  local_1c8 = auStack_1b0;
  FUN_0069f1a8(param_9 & 1,&local_1d0,param_10);
  local_128 = 0;
  local_98 = local_1c0;
  uStack_90 = local_1c0;
  local_a8[0] = PTR_DAT_01997350 + 0x10;
  local_118 = 0;
  local_108 = 0;
  local_f8 = 0;
  local_e8 = 0;
  local_d8 = 0;
  local_c8 = 0;
  local_b8 = 0;
  local_130 = param_1;
  local_120 = param_2;
  local_110 = param_3;
  local_100 = param_4;
  local_f0 = param_5;
  local_e0 = param_6;
  local_d0 = param_7;
  local_c0 = param_8;
  local_88 = (undefined1 *)&local_1d0;
  FUN_0068fde8(local_a8,param_11,param_12,0xaaaaaaaa,&local_130,0);
  uVar2 = FUN_0068fc8c(&local_1d0);
                    /* catch() { ... } // from try @ 00e2ce58 with catch @ 00e2cee4 */
  local_1d0 = puVar1;
  if (local_1c8 != auStack_1b0) {
    free(local_1c8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00e2cfcc  FUN_00e2cfcc  size=656

void FUN_00e2cfcc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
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
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  fVar18 = 0.0;
  fVar13 = (float)*param_3;
  fVar5 = fVar13 * fVar13;
  fVar6 = (float)((ulong)*param_3 >> 0x20);
  fVar6 = fVar6 * fVar6;
  fVar7 = (float)param_3[1];
  fVar7 = fVar7 * fVar7;
  fVar8 = (float)((ulong)param_3[1] >> 0x20);
  fVar8 = fVar8 * fVar8;
  auVar12._4_4_ = fVar6;
  auVar12._0_4_ = fVar5;
  auVar12._8_4_ = fVar7;
  auVar12._12_4_ = fVar8;
  auVar28._4_4_ = fVar6;
  auVar28._0_4_ = fVar5;
  auVar28._8_4_ = fVar7;
  auVar28._12_4_ = fVar8;
  auVar12 = NEON_ext(auVar12,auVar28,8,1);
  fVar5 = fVar5 + fVar6 + auVar12._0_4_ + auVar12._4_4_;
  if (0.0 < fVar5) {
    fVar15 = -fVar13 / fVar5;
    fVar16 = -(float)*(undefined8 *)((long)param_3 + 4) / fVar5;
    fVar17 = -(float)((ulong)*(undefined8 *)((long)param_3 + 4) >> 0x20) / fVar5;
    fVar18 = *(float *)((long)param_3 + 0xc) / fVar5;
  }
  fVar13 = *(float *)((long)param_3 + 0x14);
  fVar6 = *(float *)(param_3 + 3);
  fVar8 = *(float *)(param_2 + 1);
  fVar14 = *(float *)((long)param_2 + 0xc);
  fVar22 = *(float *)(param_3 + 2);
  auVar1._4_4_ = fVar16;
  auVar1._0_4_ = fVar15;
  auVar1._8_4_ = fVar17;
  auVar1._12_4_ = fVar18;
  auVar2._4_4_ = fVar16;
  auVar2._0_4_ = fVar15;
  auVar2._8_4_ = fVar17;
  auVar2._12_4_ = fVar18;
  auVar12 = NEON_ext(auVar1,auVar2,8,1);
  fVar7 = (float)((ulong)*param_2 >> 0x20);
  fVar5 = (float)*param_2;
  fVar32 = fVar13 * fVar15 - fVar22 * fVar16;
  fVar19 = *(float *)(param_2 + 2);
  fVar20 = *(float *)((long)param_2 + 0x14);
  auVar3._4_4_ = fVar16;
  auVar3._0_4_ = fVar15;
  auVar3._8_4_ = fVar17;
  auVar3._12_4_ = fVar18;
  auVar4._4_4_ = fVar16;
  auVar4._0_4_ = fVar15;
  auVar4._8_4_ = fVar17;
  auVar4._12_4_ = fVar18;
  auVar28 = NEON_ext(auVar3,auVar4,4,1);
  fVar29 = fVar6 * fVar16 - fVar13 * fVar17;
  fVar31 = fVar22 * fVar17 - fVar6 * fVar15;
  fVar32 = fVar32 + fVar32;
  fVar21 = *(float *)(param_2 + 3);
  fVar29 = fVar29 + fVar29;
  fVar31 = fVar31 + fVar31;
  fVar27 = (fVar14 * fVar16 + fVar18 * fVar7 + fVar8 * fVar15) - fVar17 * fVar5;
  fVar26 = ((fVar14 * fVar18 - fVar15 * fVar5) - fVar16 * fVar7) - fVar8 * fVar17;
  dVar24 = (double)CONCAT44(fVar15 * fVar14 + fVar5 * fVar18 + auVar28._4_4_ * fVar7,
                            auVar12._0_4_ * fVar14 + fVar8 * fVar18 + auVar28._0_4_ * fVar5) -
           (double)CONCAT44(fVar16 * fVar8,fVar15 * fVar7);
  fVar23 = SUB84(dVar24,0);
  fVar13 = fVar13 + fVar31 * fVar18 + (fVar29 * fVar17 - fVar32 * fVar15);
  fVar6 = (fVar31 * fVar15 - fVar29 * fVar16) + fVar6 + fVar32 * fVar18;
  fVar25 = (float)((ulong)dVar24 >> 0x20);
  fVar30 = fVar19 * fVar23 - fVar21 * fVar25;
  fVar16 = fVar22 + fVar29 * fVar18 + (fVar32 * fVar16 - fVar31 * fVar17);
  fVar15 = fVar21 * fVar27 - fVar20 * fVar23;
  fVar22 = fVar20 * fVar25 - fVar27 * fVar19;
  fVar30 = fVar30 + fVar30;
  dVar24 = (double)CONCAT44(fVar8 * fVar26 + fVar23 * fVar14 + fVar7 * fVar25,
                            fVar7 * fVar26 + fVar27 * fVar14 + fVar5 * fVar23) -
           (double)CONCAT44(fVar5 * fVar27,fVar8 * fVar25);
  fVar15 = fVar15 + fVar15;
  fVar22 = fVar22 + fVar22;
  fVar17 = fVar8 * fVar13 - fVar6 * fVar7;
  fVar29 = fVar6 * fVar5 - fVar16 * fVar8;
  fVar18 = fVar16 * fVar7 - fVar13 * fVar5;
  fVar17 = fVar17 + fVar17;
  fVar29 = fVar29 + fVar29;
  fVar18 = fVar18 + fVar18;
  param_1[1] = CONCAT44(((fVar14 * fVar26 - fVar5 * fVar25) - fVar27 * fVar7) - fVar8 * fVar23,
                        (int)((ulong)dVar24 >> 0x20));
  *param_1 = CONCAT44(SUB84(dVar24,0),
                      (fVar8 + fVar27 * (fVar26 * fVar5 + fVar14 * fVar25)) - fVar7 * fVar23);
  *(float *)(param_1 + 2) =
       fVar19 + (fVar14 * fVar17 - fVar16) + (fVar18 * fVar7 - fVar29 * fVar8) +
       fVar26 + fVar15 * fVar19 + (fVar27 * fVar22 - fVar30 * fVar23);
  *(float *)((long)param_1 + 0x14) =
       fVar20 + (fVar14 * fVar29 - fVar13) + (fVar8 * fVar17 - fVar18 * fVar5) +
       fVar26 + fVar30 * fVar20 + (fVar15 * fVar23 - fVar22 * fVar25);
  *(float *)(param_1 + 3) =
       fVar21 + (fVar29 * fVar5 - fVar17 * fVar7) + (fVar14 * fVar18 - fVar6) +
       (fVar30 * fVar25 - fVar15 * fVar27) + fVar26 + fVar22 * fVar21;
  fVar13 = (float)param_2[5];
  fVar16 = (float)((ulong)param_2[5] >> 0x20);
  fVar5 = (float)param_2[4];
  fVar7 = (float)((ulong)param_2[4] >> 0x20);
  uVar9 = param_3[4];
  fVar15 = (float)param_2[7];
  fVar17 = (float)((ulong)param_2[7] >> 0x20);
  fVar6 = (float)param_2[6];
  fVar8 = (float)((ulong)param_2[6] >> 0x20);
  uVar11 = param_3[7];
  uVar10 = param_3[6];
  param_1[5] = CONCAT44((fVar16 + fVar16) - (float)((ulong)param_3[5] >> 0x20),
                        (fVar13 + fVar13) - (float)param_3[5]);
  param_1[4] = CONCAT44((fVar7 + fVar7) - (float)((ulong)uVar9 >> 0x20),
                        (fVar5 + fVar5) - (float)uVar9);
  param_1[7] = CONCAT44((fVar17 + fVar17) - (float)((ulong)uVar11 >> 0x20),
                        (fVar15 + fVar15) - (float)uVar11);
  param_1[6] = CONCAT44((fVar8 + fVar8) - (float)((ulong)uVar10 >> 0x20),
                        (fVar6 + fVar6) - (float)uVar10);
  fVar13 = (float)param_2[9];
  fVar16 = (float)((ulong)param_2[9] >> 0x20);
  fVar5 = (float)param_2[8];
  fVar7 = (float)((ulong)param_2[8] >> 0x20);
  uVar9 = param_3[8];
  fVar15 = (float)param_2[0xb];
  fVar17 = (float)((ulong)param_2[0xb] >> 0x20);
  fVar6 = (float)param_2[10];
  fVar8 = (float)((ulong)param_2[10] >> 0x20);
  uVar11 = param_3[0xb];
  uVar10 = param_3[10];
  param_1[9] = CONCAT44((fVar16 + fVar16) - (float)((ulong)param_3[9] >> 0x20),
                        (fVar13 + fVar13) - (float)param_3[9]);
  param_1[8] = CONCAT44((fVar7 + fVar7) - (float)((ulong)uVar9 >> 0x20),
                        (fVar5 + fVar5) - (float)uVar9);
  param_1[0xb] = CONCAT44((fVar17 + fVar17) - (float)((ulong)uVar11 >> 0x20),
                          (fVar15 + fVar15) - (float)uVar11);
  param_1[10] = CONCAT44((fVar8 + fVar8) - (float)((ulong)uVar10 >> 0x20),
                         (fVar6 + fVar6) - (float)uVar10);
  fVar7 = (float)param_2[0xd];
  fVar8 = (float)((ulong)param_2[0xd] >> 0x20);
  fVar5 = (float)param_2[0xc];
  fVar6 = (float)((ulong)param_2[0xc] >> 0x20);
  uVar9 = param_3[0xc];
  param_1[0xd] = CONCAT44((fVar8 + fVar8) - (float)((ulong)param_3[0xd] >> 0x20),
                          (fVar7 + fVar7) - (float)param_3[0xd]);
  param_1[0xc] = CONCAT44((fVar6 + fVar6) - (float)((ulong)uVar9 >> 0x20),
                          (fVar5 + fVar5) - (float)uVar9);
  fVar5 = (float)param_2[0xe];
  fVar6 = (float)((ulong)param_2[0xe] >> 0x20);
  param_1[0xe] = CONCAT44((fVar6 + fVar6) - (float)((ulong)param_3[0xe] >> 0x20),
                          (fVar5 + fVar5) - (float)param_3[0xe]);
  return;
}


// ==== 00e2d25c  FUN_00e2d25c  size=656

void FUN_00e2d25c(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  
  FUN_00e2cfcc(param_3,param_4);
  fVar1 = *(float *)(param_1 + 0x20);
  if (*(float *)(param_1 + 0x20) <= *(float *)(param_2 + 0x7a8)) {
    fVar1 = *(float *)(param_2 + 0x7a8);
  }
  if (*(float *)(param_2 + 0x7ac) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0x7ac);
  }
  fVar2 = *(float *)(param_1 + 0x24);
  if (*(float *)(param_1 + 0x24) <= *(float *)(param_2 + 0x7e0)) {
    fVar2 = *(float *)(param_2 + 0x7e0);
  }
  if (*(float *)(param_2 + 0x7e4) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0x7e4);
  }
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x24) = fVar2;
  fVar1 = *(float *)(param_1 + 0x28);
  if (*(float *)(param_1 + 0x28) <= *(float *)(param_2 + 0x818)) {
    fVar1 = *(float *)(param_2 + 0x818);
  }
  if (*(float *)(param_2 + 0x81c) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0x81c);
  }
  fVar2 = *(float *)(param_1 + 0x2c);
  if (*(float *)(param_1 + 0x2c) <= *(float *)(param_2 + 0x850)) {
    fVar2 = *(float *)(param_2 + 0x850);
  }
  if (*(float *)(param_2 + 0x854) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0x854);
  }
  *(float *)(param_1 + 0x28) = fVar1;
  *(float *)(param_1 + 0x2c) = fVar2;
  fVar1 = *(float *)(param_1 + 0x30);
  if (*(float *)(param_1 + 0x30) <= *(float *)(param_2 + 0x888)) {
    fVar1 = *(float *)(param_2 + 0x888);
  }
  if (*(float *)(param_2 + 0x88c) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0x88c);
  }
  fVar2 = *(float *)(param_1 + 0x34);
  if (*(float *)(param_1 + 0x34) <= *(float *)(param_2 + 0x8c0)) {
    fVar2 = *(float *)(param_2 + 0x8c0);
  }
  if (*(float *)(param_2 + 0x8c4) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0x8c4);
  }
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x34) = fVar2;
  fVar1 = *(float *)(param_1 + 0x38);
  if (*(float *)(param_1 + 0x38) <= *(float *)(param_2 + 0x8f8)) {
    fVar1 = *(float *)(param_2 + 0x8f8);
  }
  if (*(float *)(param_2 + 0x8fc) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0x8fc);
  }
  fVar2 = *(float *)(param_1 + 0x3c);
  if (*(float *)(param_1 + 0x3c) <= *(float *)(param_2 + 0x930)) {
    fVar2 = *(float *)(param_2 + 0x930);
  }
  if (*(float *)(param_2 + 0x934) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0x934);
  }
  *(float *)(param_1 + 0x38) = fVar1;
  *(float *)(param_1 + 0x3c) = fVar2;
  fVar1 = *(float *)(param_1 + 0x40);
  if (*(float *)(param_1 + 0x40) <= *(float *)(param_2 + 0x968)) {
    fVar1 = *(float *)(param_2 + 0x968);
  }
  if (*(float *)(param_2 + 0x96c) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0x96c);
  }
  fVar2 = *(float *)(param_1 + 0x44);
  if (*(float *)(param_1 + 0x44) <= *(float *)(param_2 + 0x9a0)) {
    fVar2 = *(float *)(param_2 + 0x9a0);
  }
  if (*(float *)(param_2 + 0x9a4) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0x9a4);
  }
  *(float *)(param_1 + 0x40) = fVar1;
  *(float *)(param_1 + 0x44) = fVar2;
  fVar1 = *(float *)(param_1 + 0x48);
  if (*(float *)(param_1 + 0x48) <= *(float *)(param_2 + 0x9d8)) {
    fVar1 = *(float *)(param_2 + 0x9d8);
  }
  if (*(float *)(param_2 + 0x9dc) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0x9dc);
  }
  fVar2 = *(float *)(param_1 + 0x4c);
  if (*(float *)(param_1 + 0x4c) <= *(float *)(param_2 + 0xa10)) {
    fVar2 = *(float *)(param_2 + 0xa10);
  }
  if (*(float *)(param_2 + 0xa14) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0xa14);
  }
  *(float *)(param_1 + 0x48) = fVar1;
  *(float *)(param_1 + 0x4c) = fVar2;
  fVar1 = *(float *)(param_1 + 0x50);
  if (*(float *)(param_1 + 0x50) <= *(float *)(param_2 + 0xa48)) {
    fVar1 = *(float *)(param_2 + 0xa48);
  }
  if (*(float *)(param_2 + 0xa4c) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0xa4c);
  }
  fVar2 = *(float *)(param_1 + 0x54);
  if (*(float *)(param_1 + 0x54) <= *(float *)(param_2 + 0xa80)) {
    fVar2 = *(float *)(param_2 + 0xa80);
  }
  if (*(float *)(param_2 + 0xa84) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0xa84);
  }
  *(float *)(param_1 + 0x50) = fVar1;
  *(float *)(param_1 + 0x54) = fVar2;
  fVar1 = *(float *)(param_1 + 0x58);
  if (*(float *)(param_1 + 0x58) <= *(float *)(param_2 + 0xab8)) {
    fVar1 = *(float *)(param_2 + 0xab8);
  }
  if (*(float *)(param_2 + 0xabc) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0xabc);
  }
  fVar2 = *(float *)(param_1 + 0x5c);
  if (*(float *)(param_1 + 0x5c) <= *(float *)(param_2 + 0xaf0)) {
    fVar2 = *(float *)(param_2 + 0xaf0);
  }
  if (*(float *)(param_2 + 0xaf4) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0xaf4);
  }
  *(float *)(param_1 + 0x58) = fVar1;
  *(float *)(param_1 + 0x5c) = fVar2;
  fVar1 = *(float *)(param_1 + 0x60);
  if (*(float *)(param_1 + 0x60) <= *(float *)(param_2 + 0xb28)) {
    fVar1 = *(float *)(param_2 + 0xb28);
  }
  if (*(float *)(param_2 + 0xb2c) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0xb2c);
  }
  fVar2 = *(float *)(param_1 + 100);
  if (*(float *)(param_1 + 100) <= *(float *)(param_2 + 0xb60)) {
    fVar2 = *(float *)(param_2 + 0xb60);
  }
  if (*(float *)(param_2 + 0xb64) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0xb64);
  }
  *(float *)(param_1 + 0x60) = fVar1;
  *(float *)(param_1 + 100) = fVar2;
  fVar1 = *(float *)(param_1 + 0x68);
  if (*(float *)(param_1 + 0x68) <= *(float *)(param_2 + 0xb98)) {
    fVar1 = *(float *)(param_2 + 0xb98);
  }
  if (*(float *)(param_2 + 0xb9c) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0xb9c);
  }
  fVar2 = *(float *)(param_1 + 0x6c);
  if (*(float *)(param_1 + 0x6c) <= *(float *)(param_2 + 0xbd0)) {
    fVar2 = *(float *)(param_2 + 0xbd0);
  }
  if (*(float *)(param_2 + 0xbd4) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0xbd4);
  }
  *(float *)(param_1 + 0x68) = fVar1;
  *(float *)(param_1 + 0x6c) = fVar2;
  fVar1 = *(float *)(param_1 + 0x70);
  if (*(float *)(param_1 + 0x70) <= *(float *)(param_2 + 0xc08)) {
    fVar1 = *(float *)(param_2 + 0xc08);
  }
  if (*(float *)(param_2 + 0xc0c) <= fVar1) {
    fVar1 = *(float *)(param_2 + 0xc0c);
  }
  fVar2 = *(float *)(param_1 + 0x74);
  if (*(float *)(param_1 + 0x74) <= *(float *)(param_2 + 0xc40)) {
    fVar2 = *(float *)(param_2 + 0xc40);
  }
  if (*(float *)(param_2 + 0xc44) <= fVar2) {
    fVar2 = *(float *)(param_2 + 0xc44);
  }
  *(float *)(param_1 + 0x70) = fVar1;
  *(float *)(param_1 + 0x74) = fVar2;
  return;
}


// ==== 00e2d4ec  FUN_00e2d4ec  size=144

void FUN_00e2d4ec(undefined1 *param_1,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  plVar1 = (long *)(param_1 + 0x90);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 0x18) = param_2[1];
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 0x20) = param_2[2];
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 3);
  uVar4 = param_2[4];
  uVar3 = param_2[7];
  uVar2 = param_2[6];
  *(undefined8 *)(param_1 + 0x38) = param_2[5];
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  uVar4 = param_2[8];
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  *(undefined8 *)(param_1 + 0x58) = param_2[9];
  *(undefined8 *)(param_1 + 0x50) = uVar4;
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  uVar2 = param_2[0xc];
  *(undefined8 *)(param_1 + 0x78) = param_2[0xd];
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  *(undefined8 *)(param_1 + 0x80) = param_2[0xe];
  if (plVar1 != param_3) {
                    /* try { // try from 00e2d554 to 00e2d55b has its CatchHandler @ 00e2d57c */
    FUN_00e2e9b0(plVar1,*param_3,param_3[1]);
  }
  *param_1 = *param_3 != param_3[1];
  return;
}


// ==== 00e2d5d4  FUN_00e2d5d4  size=876

void FUN_00e2d5d4(long param_1,undefined1 *param_2,long param_3,long param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  void *__ptr;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 local_190 [16];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar13 = param_1 + param_4 * 0xb0;
  puVar1 = (undefined1 *)(lVar13 + 0x160);
  FUN_007c51c4(lVar13 + 0x2c0,puVar1);
  *(undefined1 *)(lVar13 + 0x160) = *param_2;
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(lVar13 + 0x178) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(lVar13 + 0x170) = uVar5;
  *(undefined4 *)(lVar13 + 0x180) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(lVar13 + 0x184) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(lVar13 + 0x188) = *(undefined4 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(lVar13 + 0x198) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(lVar13 + 400) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(lVar13 + 0x1a8) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(lVar13 + 0x1a0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(lVar13 + 0x1b8) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(lVar13 + 0x1b0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(lVar13 + 0x1c8) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(lVar13 + 0x1c0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(lVar13 + 0x1d8) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(lVar13 + 0x1d0) = uVar5;
  *(undefined4 *)(lVar13 + 0x1e0) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(lVar13 + 0x1e4) = *(undefined4 *)(param_2 + 0x84);
  if (puVar1 != param_2) {
    FUN_00e2e9b0(param_1 + param_4 * 0xb0 + 0x1f0,*(undefined8 *)(param_2 + 0x90),
                 *(undefined8 *)(param_2 + 0x98));
  }
  lVar10 = param_1 + param_4 * 8;
  lVar8 = *(long *)(lVar10 + 0x420);
  uVar2 = lVar8 + 1;
  *(ulong *)(lVar10 + 0x420) = uVar2;
  if (lVar8 == 0) {
    puVar7 = (undefined1 *)(param_1 + param_4 * 0xb0);
    *puVar7 = *puVar1;
    uVar5 = *(undefined8 *)(lVar13 + 0x170);
    *(undefined8 *)(puVar7 + 0x18) = *(undefined8 *)(lVar13 + 0x178);
    *(undefined8 *)(puVar7 + 0x10) = uVar5;
    *(undefined8 *)(puVar7 + 0x20) = *(undefined8 *)(lVar13 + 0x180);
    *(undefined4 *)(puVar7 + 0x28) = *(undefined4 *)(lVar13 + 0x188);
    uVar15 = *(undefined8 *)(lVar13 + 400);
    uVar14 = *(undefined8 *)(lVar13 + 0x1a8);
    uVar5 = *(undefined8 *)(lVar13 + 0x1a0);
    *(undefined8 *)(puVar7 + 0x38) = *(undefined8 *)(lVar13 + 0x198);
    *(undefined8 *)(puVar7 + 0x30) = uVar15;
    *(undefined8 *)(puVar7 + 0x48) = uVar14;
    *(undefined8 *)(puVar7 + 0x40) = uVar5;
    uVar15 = *(undefined8 *)(lVar13 + 0x1b0);
    uVar14 = *(undefined8 *)(lVar13 + 0x1c8);
    uVar5 = *(undefined8 *)(lVar13 + 0x1c0);
    *(undefined8 *)(puVar7 + 0x58) = *(undefined8 *)(lVar13 + 0x1b8);
    *(undefined8 *)(puVar7 + 0x50) = uVar15;
    *(undefined8 *)(puVar7 + 0x68) = uVar14;
    *(undefined8 *)(puVar7 + 0x60) = uVar5;
    uVar5 = *(undefined8 *)(lVar13 + 0x1d0);
    *(undefined8 *)(puVar7 + 0x78) = *(undefined8 *)(lVar13 + 0x1d8);
    *(undefined8 *)(puVar7 + 0x70) = uVar5;
    *(undefined8 *)(puVar7 + 0x80) = *(undefined8 *)(lVar13 + 0x1e0);
    FUN_00e2e9b0(puVar7 + 0x90,*(undefined8 *)(puVar7 + 0x1f0),*(undefined8 *)(puVar7 + 0x1f8));
  }
  else {
    if (uVar2 < 2) {
      uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00e2d918 to 00e2d923 has its CatchHandler @ 00e2d940 */
      FUN_019114c0(uVar5,"Unexpected num valid frames in TrackingHistory::update");
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    lVar10 = param_1 + param_4 * 0xb0;
    FUN_00e2d25c(&local_e0,*(undefined8 *)(param_3 + param_4 * 8 + 0xbc8),
                 (undefined8 *)(lVar13 + 0x170),lVar10 + 0x2d0);
    local_190[0] = 0;
    uStack_f8 = 0;
    local_f0 = 0;
    local_100 = 0;
    uStack_178 = uStack_d8;
    local_180 = local_e0;
    local_170._0_4_ = local_d0;
    local_170._4_4_ = uStack_cc;
    local_168 = local_c8;
    uStack_158 = uStack_b8;
    local_160 = local_c0;
    uStack_148 = uStack_a8;
    uStack_150 = uStack_b0;
    uStack_138 = uStack_98;
    local_140 = local_a0;
    uStack_128 = uStack_88;
    uStack_130 = uStack_90;
    uStack_118 = uStack_78;
    local_120 = local_80;
    local_110._0_4_ = local_70;
    local_110._4_4_ = local_6c;
    if (local_190 != (undefined1 *)(lVar10 + 0x160)) {
                    /* try { // try from 00e2d74c to 00e2d74f has its CatchHandler @ 00e2d950 */
      FUN_00e2e9b0(&local_100,*(long *)(lVar10 + 0x1f0),
                   *(undefined8 *)(param_1 + param_4 * 0xb0 + 0x1f8));
      local_d0 = (undefined4)local_170;
      local_e0 = local_180;
      uStack_d8 = uStack_178;
      local_6c = local_110._4_4_;
      local_70 = (undefined4)local_110;
      local_80 = local_120;
      uStack_78 = uStack_118;
      uStack_90 = uStack_130;
      uStack_88 = uStack_128;
      local_a0 = local_140;
      uStack_98 = uStack_138;
      uStack_b0 = uStack_150;
      uStack_a8 = uStack_148;
      local_c0 = local_160;
      uStack_b8 = uStack_158;
      uStack_cc = local_170._4_4_;
      local_c8 = local_168;
    }
    lVar13 = param_1 + param_4 * 0xb0;
    local_190[0] = *(long *)(lVar10 + 0x1f0) != *(long *)(lVar13 + 0x1f8);
    uStack_178 = *(undefined8 *)(lVar13 + 0x18);
    local_180 = *(undefined8 *)(lVar13 + 0x10);
    *(undefined1 *)lVar13 = local_190[0];
    *(undefined8 *)(lVar13 + 0x18) = uStack_d8;
    *(undefined8 *)(lVar13 + 0x10) = local_e0;
    local_170 = *(undefined8 *)(lVar13 + 0x20);
    *(undefined4 *)(lVar13 + 0x20) = local_d0;
    *(undefined4 *)(lVar13 + 0x24) = uStack_cc;
    local_168 = *(undefined4 *)(lVar13 + 0x28);
    *(undefined4 *)(lVar13 + 0x28) = local_c8;
    uStack_158 = *(undefined8 *)(lVar13 + 0x38);
    local_160 = *(undefined8 *)(lVar13 + 0x30);
    uStack_148 = *(undefined8 *)(lVar13 + 0x48);
    uStack_150 = *(undefined8 *)(lVar13 + 0x40);
    *(undefined8 *)(lVar13 + 0x38) = uStack_b8;
    *(undefined8 *)(lVar13 + 0x30) = local_c0;
    *(undefined8 *)(lVar13 + 0x48) = uStack_a8;
    *(undefined8 *)(lVar13 + 0x40) = uStack_b0;
    uStack_138 = *(undefined8 *)(lVar13 + 0x58);
    local_140 = *(undefined8 *)(lVar13 + 0x50);
    uStack_128 = *(undefined8 *)(lVar13 + 0x68);
    uStack_130 = *(undefined8 *)(lVar13 + 0x60);
    *(undefined8 *)(lVar13 + 0x58) = uStack_98;
    *(undefined8 *)(lVar13 + 0x50) = local_a0;
    *(undefined8 *)(lVar13 + 0x68) = uStack_88;
    *(undefined8 *)(lVar13 + 0x60) = uStack_90;
    uStack_118 = *(undefined8 *)(lVar13 + 0x78);
    local_120 = *(undefined8 *)(lVar13 + 0x70);
    *(undefined8 *)(lVar13 + 0x78) = uStack_78;
    *(undefined8 *)(lVar13 + 0x70) = local_80;
    local_110 = *(undefined8 *)(lVar13 + 0x80);
    *(undefined4 *)(lVar13 + 0x80) = local_70;
    puVar9 = (undefined8 *)(lVar13 + 0x90);
    puVar11 = (undefined8 *)*puVar9;
    *(undefined4 *)(lVar13 + 0x84) = local_6c;
    if (puVar11 != (undefined8 *)0x0) {
      puVar12 = (undefined8 *)(param_1 + param_4 * 0xb0 + 0x98);
      puVar6 = (undefined8 *)*puVar12;
      puVar4 = puVar11;
      if (puVar6 != puVar11) {
        do {
          puVar4 = puVar6 + -3;
          __ptr = (void *)*puVar4;
          if (__ptr != (void *)0x0) {
            puVar6[-2] = __ptr;
            free(__ptr);
          }
          puVar6 = puVar4;
        } while (puVar11 != puVar4);
        puVar4 = (undefined8 *)*puVar9;
      }
      *puVar12 = puVar11;
      free(puVar4);
      *puVar9 = 0;
      *(undefined8 *)(lVar13 + 0x98) = 0;
      *(undefined8 *)(lVar13 + 0xa0) = 0;
    }
    *(undefined8 *)(lVar13 + 0x98) = uStack_f8;
    *puVar9 = local_100;
    *(undefined8 *)(param_1 + param_4 * 0xb0 + 0xa0) = local_f0;
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e2d9b0  FUN_00e2d9b0  size=12

void FUN_00e2d9b0(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + param_2 * 8 + 0x420) = 0;
  return;
}


// ==== 00e2d9bc  FUN_00e2d9bc  size=52

bool FUN_00e2d9bc(float param_1,ulong param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((param_2 & 1) == 0) {
    fVar1 = 0.3;
  }
  return param_1 == -1.0 || param_1 <= fVar1;
}


// ==== 00e2d9f0  FUN_00e2d9f0  size=88

void FUN_00e2d9f0(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar1 = param_2 + param_4 * 0xb0;
  uVar2 = *(undefined8 *)(lVar1 + 0x20);
  uVar3 = *(ulong *)(param_2 + param_4 * 8 + 0x420);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar1 + 0x28);
  param_1[2] = uVar2;
  uVar2 = *(undefined8 *)(lVar1 + 0x170);
  param_1[1] = *(undefined8 *)(lVar1 + 0x178);
  *param_1 = uVar2;
  uVar5 = *(undefined8 *)(lVar1 + 0x30);
  uVar4 = *(undefined8 *)(lVar1 + 0x48);
  uVar2 = *(undefined8 *)(lVar1 + 0x40);
  param_1[5] = *(undefined8 *)(lVar1 + 0x38);
  param_1[4] = uVar5;
  param_1[7] = uVar4;
  param_1[6] = uVar2;
  uVar8 = *(undefined8 *)(lVar1 + 0x60);
  uVar5 = *(undefined8 *)(lVar1 + 0x78);
  uVar4 = *(undefined8 *)(lVar1 + 0x70);
  uVar2 = *(undefined8 *)(lVar1 + 0x80);
  uVar7 = *(undefined8 *)(lVar1 + 0x58);
  uVar6 = *(undefined8 *)(lVar1 + 0x50);
  param_1[0xb] = *(undefined8 *)(lVar1 + 0x68);
  param_1[10] = uVar8;
  param_1[0xd] = uVar5;
  param_1[0xc] = uVar4;
  param_1[0xe] = uVar2;
  param_1[9] = uVar7;
  param_1[8] = uVar6;
  *(bool *)(param_1 + 0x10) = 2 < uVar3;
  return;
}


// ==== 00e2da48  FUN_00e2da48  size=512

void FUN_00e2da48(ulong *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar5 = *param_2;
  lVar3 = param_2[1];
  lVar6 = lVar3 - lVar5;
  if (lVar6 != 0) {
    if (lVar6 < 0) {
                    /* try { // try from 00e2dc3c to 00e2dc47 has its CatchHandler @ 00e2dc48 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00e2da94 to 00e2da97 has its CatchHandler @ 00e2dc48 */
    uVar2 = FUN_0068b3fc((lVar6 >> 4) * 0x14);
    *param_1 = uVar2;
    param_1[1] = uVar2;
    param_1[2] = uVar2 + (lVar6 >> 4) * 0x14;
  }
  if (lVar3 != lVar5) {
    uVar2 = 0;
    do {
                    /* try { // try from 00e2db0c to 00e2db7b has its CatchHandler @ 00e2dc50 */
      FUN_01759cdc(*(undefined4 *)(*param_3 + uVar2 * 4),&local_80,lVar5 + uVar2 * 0x10);
      __ptr = (undefined8 *)param_1[1];
      if (__ptr < (undefined8 *)param_1[2]) {
        *__ptr = local_80;
        __ptr[1] = uStack_78;
        *(undefined4 *)(__ptr + 2) = local_70;
        param_1[1] = (long)__ptr + 0x14;
      }
      else {
        puVar9 = (undefined8 *)*param_1;
        lVar5 = (long)__ptr - (long)puVar9 >> 2;
        uVar1 = lVar5 * -0x3333333333333333 + 1;
        if (0xccccccccccccccc < uVar1) {
                    /* try { // try from 00e2dc28 to 00e2dc3b has its CatchHandler @ 00e2dc4c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar3 = (long)param_1[2] - (long)puVar9 >> 2;
        uVar8 = lVar3 * -0x6666666666666666;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0x666666666666665 < (ulong)(lVar3 * -0x3333333333333333)) {
          uVar1 = 0xccccccccccccccc;
        }
        if (uVar1 == 0) {
          lVar3 = 0;
        }
        else {
          if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar3 = FUN_0068b3fc(uVar1 * 0x14);
        }
        puVar4 = (undefined8 *)(lVar3 + lVar5 * 4);
        puVar4[1] = uStack_78;
        *puVar4 = local_80;
        *(undefined4 *)(puVar4 + 2) = local_70;
        puVar7 = puVar4;
        if (__ptr != puVar9) {
          lVar5 = 0;
          do {
            lVar6 = lVar5 + -0x14;
            *(undefined8 *)((long)puVar4 + lVar5 + -0x14) =
                 *(undefined8 *)((long)__ptr + lVar5 + -0x14);
            *(undefined8 *)((long)puVar4 + lVar5 + -0xc) =
                 *(undefined8 *)((long)__ptr + lVar5 + -0xc);
            *(undefined4 *)((long)puVar4 + lVar5 + -4) = *(undefined4 *)((long)__ptr + lVar5 + -4);
            lVar5 = lVar6;
          } while ((long)puVar9 - (long)__ptr != lVar6);
          __ptr = (undefined8 *)*param_1;
          puVar7 = (undefined8 *)((long)puVar4 + lVar6);
        }
        *param_1 = (ulong)puVar7;
        param_1[1] = (long)puVar4 + 0x14;
        param_1[2] = lVar3 + uVar1 * 0x14;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
      lVar5 = *param_2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (ulong)(param_2[1] - lVar5 >> 4));
  }
  return;
}


// ==== 00e2dc6c  FUN_00e2dc6c  size=1724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e2dc6c(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4,long param_5,
                 undefined8 param_6,undefined8 param_7,ulong param_8)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar12;
  ulong *__s;
  undefined8 uVar19;
  float *pfVar20;
  long lVar21;
  long lVar22;
  float *pfVar23;
  void **ppvVar24;
  long lVar26;
  ulong uVar27;
  float *pfVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong uVar31;
  float *pfVar32;
  ulong uVar33;
  float *pfVar34;
  ulong uVar35;
  void *pvVar36;
  void **ppvVar37;
  long lVar38;
  size_t __n;
  long lVar39;
  ulong uVar40;
  void *pvVar41;
  float fVar42;
  float fVar43;
  ulong uVar44;
  float fVar45;
  float fVar46;
  void **local_2d0;
  void **local_2c8;
  void **local_2c0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  void *local_d0;
  void *local_c8;
  void *local_c0;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  void *local_a0 [6];
  void ***local_68;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  void **ppvVar25;
  
  FUN_006ebc94(local_a0,param_6);
  uVar4 = _UNK_00414558;
  uVar3 = _DAT_00414550;
  uVar2 = _UNK_0040ef18;
  uVar1 = _DAT_0040ef10;
  lVar38 = 0;
  do {
    ppvVar37 = local_a0 + lVar38 * 3;
    pfVar20 = (float *)*ppvVar37;
    pfVar23 = (float *)local_a0[lVar38 * 3 + 1];
    if (pfVar20 != pfVar23) {
      uVar27 = (long)pfVar23 + (-0x10 - (long)pfVar20);
      if (uVar27 < 0x30) {
        uVar35 = 0;
        pfVar28 = pfVar20;
LAB_00e2ddc4:
        do {
          fVar42 = *pfVar28;
          pfVar9 = pfVar28 + 1;
          pfVar32 = pfVar28 + 2;
          pfVar11 = pfVar28 + 3;
          pfVar28 = pfVar28 + 4;
          uVar35 = uVar35 + (fVar42 <= *pfVar32 && *pfVar9 <= *pfVar11);
        } while (pfVar23 != pfVar28);
      }
      else {
        uVar27 = (uVar27 >> 4) + 1;
        uVar40 = uVar27 & 0x1ffffffffffffffc;
        pfVar32 = pfVar20 + 8;
        lVar21 = 0;
        lVar39 = 0;
        pfVar28 = pfVar20 + uVar40 * 4;
        lVar26 = 0;
        lVar22 = 0;
        uVar35 = uVar40;
        do {
          pfVar34 = pfVar32 + -8;
          fVar42 = *pfVar32;
          pfVar5 = pfVar32 + 1;
          pfVar6 = pfVar32 + 2;
          pfVar7 = pfVar32 + 3;
          pfVar8 = pfVar32 + 4;
          pfVar9 = pfVar32 + 5;
          pfVar10 = pfVar32 + 6;
          pfVar11 = pfVar32 + 7;
          pfVar12 = pfVar32 + -7;
          pfVar13 = pfVar32 + -6;
          pfVar14 = pfVar32 + -5;
          pfVar15 = pfVar32 + -4;
          pfVar16 = pfVar32 + -3;
          pfVar17 = pfVar32 + -2;
          pfVar18 = pfVar32 + -1;
          uVar35 = uVar35 - 4;
          pfVar32 = pfVar32 + 0x10;
          lVar26 = lVar26 + (ulong)(~-(*pfVar6 < fVar42) & ~-(*pfVar7 < *pfVar5) & 1);
          lVar22 = lVar22 + (ulong)(~-(*pfVar10 < *pfVar8) & ~-(*pfVar11 < *pfVar9) & 1);
          lVar21 = lVar21 + (ulong)(~-(*pfVar13 < *pfVar34) & ~-(*pfVar14 < *pfVar12) & 1);
          lVar39 = lVar39 + (ulong)(~-(*pfVar17 < *pfVar15) & ~-(*pfVar18 < *pfVar16) & 1);
        } while (uVar35 != 0);
        uVar35 = lVar26 + lVar21 + lVar22 + lVar39;
        if (uVar27 != uVar40) goto LAB_00e2ddc4;
      }
      if (param_8 < uVar35) {
        uVar27 = (long)pfVar23 - (long)pfVar20;
        local_b0 = (ulong *)0x0;
        local_b8 = (ulong *)0x0;
        local_a8 = (ulong *)0x0;
        if (uVar27 != 0) {
          if ((long)uVar27 < 0) {
                    /* try { // try from 00e2e310 to 00e2e317 has its CatchHandler @ 00e2e388 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_b8);
          }
          uVar40 = uVar27 >> 1;
                    /* try { // try from 00e2de14 to 00e2de1b has its CatchHandler @ 00e2e3a0 */
          __s = (ulong *)FUN_0068b3fc(uVar40);
          local_a8 = __s + ((long)uVar27 >> 4);
          local_b8 = __s;
          memset(__s,0,uVar40);
          uVar27 = (uVar40 - 8 >> 3) + 1;
          local_b0 = __s + uVar27;
          if ((uVar27 & 0x1fffffffffffffff) != 0) {
            if (uVar40 - 8 < 0x18) {
              uVar40 = 0;
              puVar29 = __s;
            }
            else {
              uVar40 = uVar27 & 0x3ffffffffffffffc;
              puVar29 = __s + uVar40;
              puVar30 = __s + 2;
              uVar31 = uVar40;
              uVar44 = uVar1;
              uVar33 = uVar2;
              do {
                puVar30[-1] = uVar33;
                puVar30[-2] = uVar44;
                puVar30[1] = uVar33 + 2;
                *puVar30 = uVar44 + 2;
                uVar44 = uVar44 + 4;
                uVar33 = uVar33 + 4;
                uVar31 = uVar31 - 4;
                puVar30 = puVar30 + 4;
              } while (uVar31 != 0);
              if (uVar27 == uVar40) goto LAB_00e2debc;
            }
            do {
              puVar30 = puVar29 + 1;
              *puVar29 = uVar40;
              uVar40 = uVar40 + 1;
              puVar29 = puVar30;
            } while (__s + uVar27 != puVar30);
          }
        }
LAB_00e2debc:
        local_c8 = (void *)0x0;
        local_d0 = (void *)0x0;
        local_c0 = (void *)0x0;
        if (param_2[1] - *param_2 != 0) {
          lVar21 = param_2[1] - *param_2 >> 4;
          if ((ulong)(lVar21 * -0xf0f0f0f0f0f0f0f) >> 0x3d != 0) {
                    /* try { // try from 00e2e318 to 00e2e31f has its CatchHandler @ 00e2e368 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_d0);
          }
          __n = lVar21 * -0x7878787878787878;
                    /* try { // try from 00e2dee8 to 00e2deef has its CatchHandler @ 00e2e380 */
          local_d0 = (void *)FUN_0068b3fc(__n);
          local_c0 = (void *)((long)local_d0 + lVar21 * -0x7878787878787878);
          pvVar36 = (void *)(__n + (long)local_d0);
          memset(local_d0,0,__n);
          local_c8 = pvVar36;
        }
                    /* try { // try from 00e2df20 to 00e2df2b has its CatchHandler @ 00e2e3a8 */
        FUN_00e4b7c0(&local_1d0,param_3,lVar38,param_4 + lVar38 * 0xb0 + 0x10);
        lVar21 = *param_2;
        if (param_2[1] != lVar21) {
          lVar39 = 0;
          uVar27 = 0;
          do {
                    /* try { // try from 00e2df48 to 00e2df6f has its CatchHandler @ 00e2e3ac */
            FUN_00e4b2f0(&local_2d0,&local_1d0,lVar21 + lVar39);
            uVar19 = FUN_00e4b3c8(0x3f8a3d71,&local_2d0,*param_2 + lVar39);
            lVar39 = lVar39 + 0x110;
            *(undefined8 *)((long)local_d0 + uVar27 * 8) = uVar19;
            lVar21 = *param_2;
            uVar27 = uVar27 + 1;
          } while (uVar27 < (ulong)((param_2[1] - lVar21 >> 4) * -0xf0f0f0f0f0f0f0f));
        }
        if (*(long *)(param_5 + lVar38 * 8) == 0) {
LAB_00e2dfe0:
          pvVar41 = local_a0[lVar38 * 3 + 1];
          pvVar36 = *ppvVar37;
          local_2d0 = (void **)0x0;
          local_2c8 = (void **)0x0;
          local_2c0 = (void **)0x0;
          uVar27 = (long)pvVar41 - (long)pvVar36;
          if (uVar27 != 0) {
            if ((long)uVar27 < 0) {
                    /* try { // try from 00e2e320 to 00e2e327 has its CatchHandler @ 00e2e348 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_2d0);
            }
                    /* try { // try from 00e2e004 to 00e2e007 has its CatchHandler @ 00e2e364 */
            local_2d0 = (void **)FUN_0068b3fc(uVar27 >> 2);
            uVar35 = uVar27;
            if ((long)uVar27 < 0) {
              uVar35 = 0xffffffffffffffff;
            }
            uVar40 = (long)pvVar36 - (long)pvVar41;
            if (0 < (long)uVar35) {
              uVar35 = 1;
            }
            uVar31 = uVar40;
            if ((long)uVar40 <= (long)uVar27) {
              uVar31 = uVar27;
            }
            uVar31 = uVar35 * (uVar31 >> 4) * 4 - 4;
            local_2c0 = (void **)((long)local_2d0 + ((long)uVar27 >> 4) * 4);
            ppvVar25 = local_2d0;
            if (0x1b < uVar31) {
              uVar31 = (uVar31 >> 2) + 1;
              uVar33 = uVar31 & 0x7ffffffffffffff8;
              ppvVar25 = (void **)((long)local_2d0 + uVar33 * 4);
              ppvVar24 = local_2d0 + 2;
              uVar44 = uVar33;
              do {
                ppvVar24[-1] = (void *)0xff7fffffff7fffff;
                ppvVar24[-2] = (void *)0xff7fffffff7fffff;
                ppvVar24[1] = (void *)0xff7fffffff7fffff;
                *ppvVar24 = (void *)0xff7fffffff7fffff;
                uVar44 = uVar44 - 8;
                ppvVar24 = ppvVar24 + 4;
              } while (uVar44 != 0);
              if (uVar31 == uVar33) goto LAB_00e2e0a8;
            }
            if ((long)uVar40 <= (long)uVar27) {
              uVar40 = uVar27;
            }
            do {
              ppvVar24 = (void **)((long)ppvVar25 + 4);
              *(undefined4 *)ppvVar25 = 0xff7fffff;
              ppvVar25 = ppvVar24;
            } while ((void **)((long)local_2d0 + uVar35 * (uVar40 >> 4) * 4) != ppvVar24);
          }
LAB_00e2e0a8:
          lVar21 = *param_2;
          lVar39 = param_2[1];
          if (lVar39 != lVar21) {
            lVar22 = 0;
            lVar26 = 0;
            uVar27 = 0;
            while( true ) {
              pfVar20 = (float *)((long)pvVar36 + lVar22);
              if (*pfVar20 <= pfVar20[2]) {
                if (pfVar20[1] <= pfVar20[3]) {
                  fVar42 = (*pfVar20 + pfVar20[2]) * 0.5;
                  fVar45 = (pfVar20[1] + pfVar20[3]) * 0.5;
                  fVar46 = ABS(fVar42);
                  fVar43 = ABS(fVar42 - (float)(*(int *)(lVar21 + lVar26 + 0x50) - 1));
                  fVar42 = ABS(fVar45 - (float)(*(int *)(lVar21 + lVar26 + 0x54) - 1));
                  fVar45 = ABS(fVar45);
                  if (fVar46 <= fVar43) {
                    fVar43 = fVar46;
                  }
                  if (fVar45 <= fVar42) {
                    fVar42 = fVar45;
                  }
                  if (fVar43 <= fVar42) {
                    fVar42 = fVar43;
                  }
                  *(float *)((long)local_2d0 + uVar27 * 4) = fVar42;
                  lVar21 = *param_2;
                  lVar39 = param_2[1];
                }
              }
              uVar27 = uVar27 + 1;
              if ((ulong)((lVar39 - lVar21 >> 4) * -0xf0f0f0f0f0f0f0f) <= uVar27) break;
              pvVar36 = *ppvVar37;
              lVar26 = lVar26 + 0x110;
              lVar22 = lVar22 + 0x10;
            }
          }
          local_68 = &local_2d0;
          local_2c8 = local_2c0;
          FUN_00e2f9ac(local_b8,local_b0,&local_68);
          uVar27 = (long)local_b0 - (long)local_b8 >> 3;
          while (uVar27 = uVar27 - 1, param_8 <= uVar27) {
            pfVar20 = (float *)((long)*ppvVar37 + local_b8[uVar27] * 0x10);
            if ((*pfVar20 <= pfVar20[2]) && (pfVar20[1] <= pfVar20[3])) {
              *(undefined8 *)(pfVar20 + 2) = uVar4;
              *(undefined8 *)pfVar20 = uVar3;
            }
          }
          if (local_2d0 != (void **)0x0) {
            local_2c8 = local_2d0;
            free(local_2d0);
          }
        }
        else {
          local_2d0 = &local_d0;
          FUN_00e2ed9c(local_b8,local_b0,&local_2d0);
          uVar27 = (long)local_b0 - (long)local_b8 >> 3;
          while (uVar27 = uVar27 - 1, param_8 <= uVar27) {
            if (((*(ulong *)((long)local_d0 + local_b8[uVar27] * 8) < 0x15) &&
                (pfVar20 = (float *)((long)*ppvVar37 + local_b8[uVar27] * 0x10),
                *pfVar20 <= pfVar20[2])) && (pfVar20[1] <= pfVar20[3])) {
              uVar35 = uVar35 - 1;
              *(undefined8 *)(pfVar20 + 2) = uVar4;
              *(undefined8 *)pfVar20 = uVar3;
            }
          }
          if (param_8 < uVar35) goto LAB_00e2dfe0;
        }
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          free(local_d0);
        }
        if (local_b8 != (ulong *)0x0) {
          local_b0 = local_b8;
          free(local_b8);
        }
      }
    }
    lVar38 = lVar38 + 1;
    if (lVar38 == 2) {
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
                    /* try { // try from 00e2e284 to 00e2e297 has its CatchHandler @ 00e2e344 */
      FUN_00e2da48(&local_1d0,local_a0,param_7);
      param_1[1] = uStack_1c8;
      *param_1 = local_1d0;
      param_1[2] = local_1c0;
                    /* try { // try from 00e2e2b0 to 00e2e2bb has its CatchHandler @ 00e2e328 */
      FUN_00e2da48(&local_1d0,local_a0 + 3,param_7);
      param_1[4] = uStack_1c8;
      param_1[3] = local_1d0;
      param_1[5] = local_1c0;
      if (local_a0[3] != (void *)0x0) {
        local_a0[4] = local_a0[3];
        free(local_a0[3]);
      }
      if (local_a0[0] != (void *)0x0) {
        local_a0[1] = local_a0[0];
        free(local_a0[0]);
      }
      return;
    }
  } while( true );
}


// ==== 00e2e408  FUN_00e2e408  size=1288

void FUN_00e2e408(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  long lVar1;
  ulong *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  long lVar30;
  void *pvVar31;
  undefined8 uVar32;
  long *plVar33;
  long lVar34;
  void **ppvVar35;
  undefined4 *puVar36;
  undefined1 *puVar38;
  undefined8 *puVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  long *plVar43;
  size_t sVar44;
  float fVar45;
  float fVar46;
  undefined4 uVar47;
  undefined8 uVar48;
  float fVar49;
  float fVar50;
  undefined8 local_2a0;
  undefined4 *puStack_298;
  undefined4 *local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1a4 [4];
  void *local_1a0;
  void *local_198;
  void *local_190;
  undefined1 auStack_188 [256];
  void *local_88;
  void *local_80;
  void *local_78;
  void **local_70;
  undefined8 *local_68;
  undefined4 *puVar37;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 == 0) {
    local_80 = (void *)0x0;
    local_88 = (void *)0x0;
    local_78 = (void *)0x0;
  }
  else {
    lVar34 = param_2[1] - *param_2 >> 4;
    if ((ulong)(lVar34 * -0xf0f0f0f0f0f0f0f) >> 0x3d != 0) {
                    /* try { // try from 00e2e8f4 to 00e2e8ff has its CatchHandler @ 00e2e94c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    sVar44 = lVar34 * -0x7878787878787878;
                    /* try { // try from 00e2e46c to 00e2e473 has its CatchHandler @ 00e2e94c */
    lVar30 = FUN_0068b3fc(sVar44);
    *param_1 = lVar30;
    param_1[1] = lVar30;
    local_80 = (void *)0x0;
    local_88 = (void *)0x0;
    param_1[2] = lVar30 + sVar44;
    local_78 = (void *)0x0;
                    /* try { // try from 00e2e48c to 00e2e493 has its CatchHandler @ 00e2e910 */
    local_88 = (void *)FUN_0068b3fc(sVar44);
    local_78 = (void *)((long)local_88 + lVar34 * -0x7878787878787878);
    pvVar31 = (void *)(sVar44 + (long)local_88);
    memset(local_88,0,sVar44);
    local_80 = pvVar31;
  }
                    /* try { // try from 00e2e4c4 to 00e2e4d7 has its CatchHandler @ 00e2e928 */
  FUN_00e4b7c0(auStack_188,param_3,param_5,param_4);
  lVar34 = *param_2;
  local_1a0 = (void *)0x0;
  local_198 = (void *)0x0;
  local_190 = (void *)0x0;
  if (param_2[1] - lVar34 == 0) {
    lVar30 = 0;
    ppvVar35 = (void **)0x0;
    local_70 = (void **)0x0;
  }
  else {
    lVar30 = param_2[1] - lVar34 >> 4;
    if (0x104104104104104 < (ulong)(lVar30 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00e2e900 to 00e2e907 has its CatchHandler @ 00e2e934 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
                    /* try { // try from 00e2e51c to 00e2e523 has its CatchHandler @ 00e2e934 */
    pvVar31 = (void *)FUN_0068b3fc(lVar30 * 0x2d2d2d2d2d2d2d3c);
    sVar44 = ((lVar30 * 0x2d2d2d2d2d2d2d3c - 0xfcU) / 0xfc) * 0xfc + 0xfc;
    local_190 = (void *)((long)pvVar31 + lVar30 * 0x2d2d2d2d2d2d2d3c);
    local_1a0 = pvVar31;
    memset(pvVar31,0,sVar44);
    local_198 = (void *)((long)pvVar31 + sVar44);
    local_70 = (void **)0x0;
    do {
                    /* try { // try from 00e2e5d0 to 00e2e5db has its CatchHandler @ 00e2e970 */
      FUN_00e4b2f0(&local_2a0,auStack_188,lVar34 + (long)local_70 * 0x110);
      pvVar31 = local_1a0;
      uVar29 = uStack_1b8;
      uVar28 = local_1c0;
      uVar27 = uStack_1c8;
      uVar26 = uStack_1d0;
      uVar25 = uStack_1d8;
      uVar24 = local_1e0;
      uVar23 = uStack_1e8;
      uVar22 = local_1f0;
      uVar21 = uStack_1f8;
      uVar20 = uStack_200;
      uVar19 = uStack_208;
      uVar18 = local_210;
      uVar17 = uStack_218;
      uVar16 = local_220;
      uVar15 = uStack_228;
      uVar14 = uStack_230;
      uVar13 = uStack_238;
      uVar12 = local_240;
      uVar11 = uStack_248;
      uVar10 = local_250;
      uVar9 = uStack_258;
      uVar8 = uStack_260;
      uVar7 = uStack_268;
      uVar6 = local_270;
      uVar5 = uStack_278;
      uVar4 = local_280;
      uVar48 = uStack_288;
      puVar37 = local_290;
      puVar36 = puStack_298;
      uVar32 = local_2a0;
      puVar38 = (undefined1 *)((long)local_1a0 + (long)local_70 * 0xfc);
      if ((&local_2a0 < puVar38 + 0xfc) && (puVar38 < auStack_1a4)) {
        lVar34 = 0;
      }
      else {
        puVar39 = (undefined8 *)((long)local_1a0 + (long)local_70 * 0xfc);
        puStack_298 = (undefined4 *)puVar39[1];
        local_2a0 = (undefined4 *)*puVar39;
        uStack_288 = puVar39[3];
        local_290 = (undefined4 *)puVar39[2];
        uStack_278 = puVar39[5];
        local_280 = puVar39[4];
        puVar39[3] = uVar48;
        puVar39[2] = puVar37;
        puVar39[5] = uVar5;
        puVar39[4] = uVar4;
        puVar39[1] = puVar36;
        *puVar39 = uVar32;
        uStack_268 = puVar39[7];
        local_270 = puVar39[6];
        uStack_258 = puVar39[9];
        uStack_260 = puVar39[8];
        uStack_248 = puVar39[0xb];
        local_250 = puVar39[10];
        puVar39[9] = uVar9;
        puVar39[8] = uVar8;
        puVar39[0xb] = uVar11;
        puVar39[10] = uVar10;
        puVar39[7] = uVar7;
        puVar39[6] = uVar6;
        uStack_238 = puVar39[0xd];
        local_240 = puVar39[0xc];
        uStack_228 = puVar39[0xf];
        uStack_230 = puVar39[0xe];
        uStack_218 = puVar39[0x11];
        local_220 = puVar39[0x10];
        puVar39[0xf] = uVar15;
        puVar39[0xe] = uVar14;
        puVar39[0x11] = uVar17;
        puVar39[0x10] = uVar16;
        puVar39[0xd] = uVar13;
        puVar39[0xc] = uVar12;
        uStack_208 = puVar39[0x13];
        local_210 = puVar39[0x12];
        uStack_1f8 = puVar39[0x15];
        uStack_200 = puVar39[0x14];
        uStack_1e8 = puVar39[0x17];
        local_1f0 = puVar39[0x16];
        puVar39[0x15] = uVar21;
        puVar39[0x14] = uVar20;
        puVar39[0x17] = uVar23;
        puVar39[0x16] = uVar22;
        puVar39[0x13] = uVar19;
        puVar39[0x12] = uVar18;
        uStack_1d8 = puVar39[0x19];
        local_1e0 = puVar39[0x18];
        uStack_1c8 = puVar39[0x1b];
        uStack_1d0 = puVar39[0x1a];
        uStack_1b8 = puVar39[0x1d];
        local_1c0 = puVar39[0x1c];
        puVar39[0x1b] = uVar27;
        puVar39[0x1a] = uVar26;
        puVar39[0x1d] = uVar29;
        puVar39[0x1c] = uVar28;
        puVar39[0x19] = uVar25;
        puVar39[0x18] = uVar24;
        lVar34 = 0x14;
      }
      lVar30 = (long)local_70 * 0xfc;
      lVar34 = lVar34 * 0xc;
      do {
        puVar36 = (undefined4 *)((long)pvVar31 + lVar34 + lVar30 + 4);
        uVar47 = *(undefined4 *)((long)&local_2a0 + lVar34);
        *(undefined4 *)((long)&local_2a0 + lVar34) = puVar36[-1];
        puVar36[-1] = uVar47;
        uVar47 = *(undefined4 *)((long)&local_2a0 + lVar34 + 4);
        lVar1 = lVar34 + 0xc;
        *(undefined4 *)((long)&local_2a0 + lVar34 + 4) = *puVar36;
        *puVar36 = uVar47;
        uVar47 = *(undefined4 *)((long)&puStack_298 + lVar34);
        *(undefined4 *)((long)&puStack_298 + lVar34) = puVar36[1];
        puVar36[1] = uVar47;
        lVar34 = lVar1;
      } while (lVar1 != 0xfc);
                    /* try { // try from 00e2e71c to 00e2e75b has its CatchHandler @ 00e2e974 */
      uVar32 = FUN_00e4b3c8(0x3f8a3d71,(void *)((long)local_1a0 + (long)local_70 * 0xfc),
                            *param_2 + (long)local_70 * 0x110);
      *(undefined8 *)((long)local_88 + (long)local_70 * 8) = uVar32;
      if (param_6 <= *(ulong *)((long)local_88 + (long)local_70 * 8)) {
        puVar2 = (ulong *)param_1[1];
        if (puVar2 == (ulong *)param_1[2]) {
          FUN_0069c6e4(param_1,&local_70);
        }
        else {
          *puVar2 = (ulong)local_70;
          param_1[1] = (long)(puVar2 + 1);
        }
      }
      local_70 = (void **)((long)local_70 + 1);
      lVar34 = *param_2;
      lVar30 = param_2[1] - lVar34;
      ppvVar35 = (void **)((lVar30 >> 4) * -0xf0f0f0f0f0f0f0f);
    } while (local_70 < ppvVar35);
  }
  local_2a0 = (undefined4 *)0x0;
  puStack_298 = (undefined4 *)0x0;
  local_290 = (undefined4 *)0x0;
  if (lVar30 != 0) {
    if ((ulong)ppvVar35 >> 0x3e != 0) {
                    /* try { // try from 00e2e908 to 00e2e90f has its CatchHandler @ 00e2e930 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_2a0);
    }
                    /* try { // try from 00e2e784 to 00e2e78b has its CatchHandler @ 00e2e930 */
    local_2a0 = (undefined4 *)FUN_0068b3fc((long)ppvVar35 * 4);
    uVar40 = (long)ppvVar35 * 4 - 4;
    local_290 = local_2a0 + (long)ppvVar35;
    puVar36 = local_2a0;
    if (0x1b < uVar40) {
      uVar40 = (uVar40 >> 2) + 1;
      uVar41 = uVar40 & 0x7ffffffffffffff8;
      puVar39 = (undefined8 *)(local_2a0 + 4);
      puVar36 = local_2a0 + uVar41;
      uVar42 = uVar41;
      do {
        puVar39[-1] = 0x7f7fffff7f7fffff;
        puVar39[-2] = 0x7f7fffff7f7fffff;
        puVar39[1] = 0x7f7fffff7f7fffff;
        *puVar39 = 0x7f7fffff7f7fffff;
        uVar42 = uVar42 - 8;
        puVar39 = puVar39 + 4;
      } while (uVar42 != 0);
      if (uVar40 == uVar41) goto LAB_00e2e7f4;
    }
    do {
      puVar37 = puVar36 + 1;
      *puVar36 = 0x7f7fffff;
      puVar36 = puVar37;
    } while (local_290 != puVar37);
  }
LAB_00e2e7f4:
  plVar33 = (long *)*param_1;
  plVar3 = (long *)param_1[1];
  plVar43 = plVar33;
  puStack_298 = local_290;
  if (plVar33 != plVar3) {
    while( true ) {
      lVar30 = *plVar33;
      puVar39 = (undefined8 *)((long)local_1a0 + lVar30 * 0xfc + 0xf0);
                    /* try { // try from 00e2e820 to 00e2e827 has its CatchHandler @ 00e2e954 */
      uVar40 = FUN_00e4b270(puVar39);
      if ((uVar40 & 1) != 0) {
        uVar48 = *(undefined8 *)(lVar34 + lVar30 * 0x110 + 0x50);
        uVar32 = *puVar39;
        uVar48 = NEON_ucvtf(CONCAT44((int)((ulong)uVar48 >> 0x20) + -1,(int)uVar48 + -1),4);
        fVar45 = (float)uVar32;
        fVar49 = ABS(fVar45);
        fVar46 = (float)((ulong)uVar32 >> 0x20);
        fVar50 = ABS(fVar46);
        fVar45 = ABS(fVar45 - (float)uVar48);
        fVar46 = ABS(fVar46 - (float)((ulong)uVar48 >> 0x20));
        uVar40 = CONCAT44(fVar46,fVar45);
        uVar40 = uVar40 ^ (uVar40 ^ CONCAT44(fVar50,fVar49)) &
                          ~CONCAT44(-(uint)(fVar46 < fVar50),-(uint)(fVar45 < fVar49));
        fVar45 = (float)(uVar40 >> 0x20);
        fVar46 = (float)uVar40;
        if (fVar46 <= fVar45) {
          fVar45 = fVar46;
        }
        local_2a0[lVar30] = fVar45;
      }
      if (plVar3 + -1 == plVar33) break;
      lVar34 = *param_2;
      plVar33 = plVar33 + 1;
    }
    plVar33 = (long *)*param_1;
    plVar43 = (long *)param_1[1];
  }
  local_70 = &local_88;
  local_68 = &local_2a0;
  FUN_00e305bc(plVar33,plVar43,&local_70);
  if (local_2a0 != (undefined4 *)0x0) {
    puStack_298 = local_2a0;
    free(local_2a0);
  }
  if (local_1a0 != (void *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  return;
}


// ==== 00e2e9b0  FUN_00e2e9b0  size=520

void FUN_00e2e9b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  lVar3 = param_1[2];
  puVar8 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar5 = lVar3 - (long)puVar8 >> 3;
  if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar8 >> 3;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar8));
    puVar4 = puVar2;
    if (uVar9 < (ulong)(lVar3 * -0x5555555555555555) || uVar9 + lVar3 * 0x5555555555555555 == 0) {
      puVar4 = param_3;
    }
    if (puVar4 != param_2) {
      do {
        if (param_2 != puVar8) {
          FUN_00e2ebc8(puVar8,*param_2,param_2[1]);
        }
        param_2 = param_2 + 3;
        puVar8 = puVar8 + 3;
      } while (puVar4 != param_2);
    }
    puVar7 = (undefined8 *)param_1[1];
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar9 && uVar9 + lVar3 * 0x5555555555555555 != 0) {
      while (puVar4 != param_3) {
                    /* try { // try from 00e2ea70 to 00e2ea7b has its CatchHandler @ 00e2ebb8 */
        FUN_006ecd08(puVar7,puVar2);
        puVar7 = puVar7 + 3;
        puVar2 = puVar2 + 3;
        puVar4 = puVar2;
      }
      param_1[1] = puVar7;
      return;
    }
    while (puVar2 = puVar7, puVar2 != puVar8) {
      puVar7 = puVar2 + -3;
      pvVar1 = (void *)*puVar7;
      if (pvVar1 != (void *)0x0) {
        puVar2[-2] = pvVar1;
        free(pvVar1);
      }
    }
LAB_00e2eb94:
    param_1[1] = puVar8;
    return;
  }
  if (puVar8 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[1];
    puVar2 = puVar8;
    if (puVar4 != puVar8) {
      do {
        puVar2 = puVar4 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar4[-2] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar8 != puVar2);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar8;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xaaaaaaaaaaaaaab) {
    uVar6 = (lVar3 >> 3) * 0x5555555555555556;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x555555555555554 < (ulong)((lVar3 >> 3) * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      puVar8 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x18);
      *param_1 = puVar8;
      param_1[1] = puVar8;
      param_1[2] = puVar8 + uVar9 * 3;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00e2eb78 to 00e2eb83 has its CatchHandler @ 00e2ebc0 */
          FUN_006ecd08(puVar8,param_2);
          param_2 = param_2 + 3;
          puVar8 = puVar8 + 3;
        } while (param_3 != param_2);
      }
      goto LAB_00e2eb94;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00e2ebc8  FUN_00e2ebc8  size=468

void FUN_00e2ebc8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *__src;
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar2 = param_1[2];
  __ptr = (undefined8 *)*param_1;
  sVar9 = (long)param_3 - (long)param_2;
  uVar10 = (long)sVar9 >> 4;
  if ((ulong)(lVar2 - (long)__ptr >> 4) < uVar10) {
    if (__ptr != (undefined8 *)0x0) {
      param_1[1] = __ptr;
      free(__ptr);
      lVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)sVar9) {
      if (uVar10 <= (ulong)(lVar2 >> 3)) {
        uVar10 = lVar2 >> 3;
      }
      if (0x7fffffffffffffe < (ulong)(lVar2 >> 4)) {
        uVar10 = 0xfffffffffffffff;
      }
      if (uVar10 >> 0x3c == 0) {
        pvVar1 = (void *)FUN_0068b3fc(uVar10 * 0x10);
        *param_1 = pvVar1;
        param_1[1] = pvVar1;
        param_1[2] = (void *)((long)pvVar1 + uVar10 * 0x10);
        if (0 < (long)sVar9) {
          memcpy(pvVar1,param_2,sVar9);
          pvVar1 = (void *)((long)pvVar1 + sVar9);
        }
        param_1[1] = pvVar1;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[1] - (long)__ptr >> 4;
  __src = (undefined8 *)((long)param_2 + (param_1[1] - (long)__ptr));
  if (uVar10 <= uVar3) {
    __src = param_3;
  }
  if ((long)__src - (long)param_2 != 0) {
    uVar4 = ((long)__src - (long)param_2) - 0x10;
    if ((0x2f < uVar4) &&
       ((lVar2 = (uVar4 & 0xfffffffffffffff0) + 0x10, (undefined8 *)((long)param_2 + lVar2) <= __ptr
        || ((undefined8 *)((long)__ptr + lVar2) <= param_2)))) {
      uVar4 = (uVar4 >> 4) + 1;
      uVar5 = uVar4 & 0x1ffffffffffffffc;
      puVar6 = __ptr + 4;
      __ptr = __ptr + uVar5 * 2;
      puVar7 = param_2 + 4;
      uVar8 = uVar5;
      do {
        uVar13 = puVar7[-4];
        uVar12 = puVar7[-1];
        uVar11 = puVar7[-2];
        uVar17 = puVar7[1];
        uVar16 = *puVar7;
        uVar15 = puVar7[3];
        uVar14 = puVar7[2];
        uVar8 = uVar8 - 4;
        puVar6[-3] = puVar7[-3];
        puVar6[-4] = uVar13;
        puVar6[-1] = uVar12;
        puVar6[-2] = uVar11;
        puVar6[1] = uVar17;
        *puVar6 = uVar16;
        puVar6[3] = uVar15;
        puVar6[2] = uVar14;
        puVar6 = puVar6 + 8;
        puVar7 = puVar7 + 8;
      } while (uVar8 != 0);
      param_2 = param_2 + uVar5 * 2;
      if (uVar4 == uVar5) goto LAB_00e2ed44;
    }
    do {
      *__ptr = *param_2;
      puVar6 = param_2 + 2;
      __ptr[1] = param_2[1];
      __ptr = __ptr + 2;
      param_2 = puVar6;
    } while (puVar6 != __src);
  }
LAB_00e2ed44:
  if (uVar10 <= uVar3) {
    param_1[1] = __ptr;
    return;
  }
  pvVar1 = (void *)param_1[1];
  sVar9 = (long)param_3 - (long)__src;
  if (0 < (long)sVar9) {
    memcpy(pvVar1,__src,sVar9);
    pvVar1 = (void *)((long)pvVar1 + sVar9);
  }
  param_1[1] = pvVar1;
  return;
}


// ==== 00e2ed9c  FUN_00e2ed9c  size=1832

void FUN_00e2ed9c(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  
LAB_00e2edc0:
  plVar5 = param_2 + -1;
  plVar9 = param_1;
LAB_00e2edcc:
  param_1 = plVar9;
  lVar6 = (long)param_2 - (long)param_1;
  uVar2 = lVar6 >> 3;
  switch(uVar2) {
  case 0:
  case 1:
    goto switchD_00e2f1e4_caseD_0;
  case 2:
    lVar6 = *param_1;
    if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) < *(ulong *)(*(long *)*param_3 + param_2[-1] * 8))
    {
      *param_1 = param_2[-1];
      param_2[-1] = lVar6;
      return;
    }
    return;
  case 3:
    lVar8 = param_2[-1];
    lVar11 = *(long *)*param_3;
    lVar6 = *param_1;
    lVar10 = param_1[1];
    uVar2 = *(ulong *)(lVar11 + lVar10 * 8);
    uVar12 = *(ulong *)(lVar11 + lVar8 * 8);
    if (uVar2 <= *(ulong *)(lVar11 + lVar6 * 8)) {
      if (uVar12 <= uVar2) {
        return;
      }
      param_1[1] = lVar8;
      param_2[-1] = lVar10;
      lVar6 = *param_1;
      if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) < *(ulong *)(*(long *)*param_3 + param_1[1] * 8)
         ) {
        *param_1 = param_1[1];
        param_1[1] = lVar6;
        return;
      }
      return;
    }
    if (uVar2 < uVar12) {
      *param_1 = lVar8;
      param_2[-1] = lVar6;
      return;
    }
    *param_1 = lVar10;
    param_1[1] = lVar6;
    if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) < *(ulong *)(*(long *)*param_3 + param_2[-1] * 8))
    {
      param_1[1] = param_2[-1];
      param_2[-1] = lVar6;
      return;
    }
    return;
  case 4:
    FUN_00e2f4c4(param_1,param_1 + 1,param_1 + 2,plVar5,param_3);
    return;
  case 5:
    plVar9 = param_1 + 2;
    plVar5 = param_1 + 3;
    FUN_00e2f4c4(param_1,param_1 + 1,plVar9,plVar5,param_3);
    lVar6 = param_1[3];
    if (*(ulong *)(*(long *)*param_3 + param_2[-1] * 8) <= *(ulong *)(*(long *)*param_3 + lVar6 * 8)
       ) {
      return;
    }
    *plVar5 = param_2[-1];
    param_2[-1] = lVar6;
    lVar6 = *plVar5;
    lVar10 = *plVar9;
    if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) <= *(ulong *)(*(long *)*param_3 + lVar10 * 8)) {
      return;
    }
    *plVar9 = lVar6;
    *plVar5 = lVar10;
    lVar10 = param_1[1];
    if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) <= *(ulong *)(*(long *)*param_3 + lVar10 * 8)) {
      return;
    }
    param_1[1] = lVar6;
    param_1[2] = lVar10;
    lVar10 = *param_1;
    if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) <= *(ulong *)(*(long *)*param_3 + lVar10 * 8)) {
      return;
    }
    *param_1 = lVar6;
    param_1[1] = lVar10;
    return;
  default:
    if (0xf7 < lVar6) {
      uVar12 = uVar2;
      if ((long)uVar2 < 0) {
        uVar12 = uVar2 + 1;
      }
      plVar9 = (long *)((long)param_1 + (uVar12 & 0x3ffffffffffffffe) * 4);
      if (lVar6 < 0x1f39) {
        lVar10 = *plVar9;
        lVar8 = *plVar5;
        lVar11 = *(long *)*param_3;
        lVar6 = *param_1;
        uVar2 = *(ulong *)(lVar11 + lVar10 * 8);
        uVar12 = *(ulong *)(lVar11 + lVar8 * 8);
        if (*(ulong *)(lVar11 + lVar6 * 8) < uVar2) {
          if (uVar2 < uVar12) {
            *param_1 = lVar8;
            *plVar5 = lVar6;
            iVar1 = 1;
          }
          else {
            *param_1 = lVar10;
            *plVar9 = lVar6;
            if (*(ulong *)(*(long *)*param_3 + *plVar5 * 8) <=
                *(ulong *)(*(long *)*param_3 + lVar6 * 8)) goto LAB_00e2efa0;
            *plVar9 = *plVar5;
            *plVar5 = lVar6;
LAB_00e2ef90:
            iVar1 = 2;
          }
        }
        else if (uVar2 < uVar12) {
          *plVar9 = lVar8;
          *plVar5 = lVar10;
          lVar6 = *param_1;
          if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) <
              *(ulong *)(*(long *)*param_3 + *plVar9 * 8)) {
            *param_1 = *plVar9;
            *plVar9 = lVar6;
            goto LAB_00e2ef90;
          }
LAB_00e2efa0:
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
      else {
        uVar12 = uVar2 + 3;
        if (-1 < (long)uVar2) {
          uVar12 = uVar2;
        }
        lVar6 = (uVar12 & 0x7ffffffffffffffc) * 2;
        plVar4 = (long *)((long)param_1 + lVar6);
        plVar7 = (long *)((long)plVar9 + lVar6);
        iVar1 = FUN_00e2f4c4(param_1,plVar4,plVar9,plVar7,param_3);
        lVar6 = *plVar7;
        if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) < *(ulong *)(*(long *)*param_3 + *plVar5 * 8))
        {
          *plVar7 = *plVar5;
          *plVar5 = lVar6;
          lVar6 = *plVar9;
          if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) <
              *(ulong *)(*(long *)*param_3 + *plVar7 * 8)) {
            *plVar9 = *plVar7;
            *plVar7 = lVar6;
            lVar6 = *plVar4;
            if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) <
                *(ulong *)(*(long *)*param_3 + *plVar9 * 8)) {
              *plVar4 = *plVar9;
              *plVar9 = lVar6;
              lVar6 = *param_1;
              if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) <
                  *(ulong *)(*(long *)*param_3 + *plVar4 * 8)) {
                *param_1 = *plVar4;
                *plVar4 = lVar6;
                iVar1 = iVar1 + 4;
              }
              else {
                iVar1 = iVar1 + 3;
              }
            }
            else {
              iVar1 = iVar1 + 2;
            }
          }
          else {
            iVar1 = iVar1 + 1;
          }
        }
      }
      lVar10 = *param_1;
      lVar6 = *(long *)*param_3;
      uVar2 = *(ulong *)(lVar6 + lVar10 * 8);
      uVar12 = *(ulong *)(lVar6 + *plVar9 * 8);
      plVar4 = param_2 + -2;
      plVar7 = plVar9;
      if (uVar2 <= uVar12) break;
      plVar4 = param_1 + 1;
      plVar3 = plVar5;
      if (plVar4 < plVar5) goto LAB_00e2f03c;
      goto LAB_00e2f01c;
    }
    lVar11 = param_1[2];
    lVar13 = *(long *)*param_3;
    lVar6 = *param_1;
    lVar10 = param_1[1];
    uVar2 = *(ulong *)(lVar13 + lVar10 * 8);
    uVar12 = *(ulong *)(lVar13 + lVar11 * 8);
    lVar8 = lVar11;
    if (*(ulong *)(lVar13 + lVar6 * 8) < uVar2) {
      if (uVar2 < uVar12) {
        *param_1 = lVar11;
      }
      else {
        *param_1 = lVar10;
        param_1[1] = lVar6;
        if (*(ulong *)(*(long *)*param_3 + lVar11 * 8) <= *(ulong *)(*(long *)*param_3 + lVar6 * 8))
        goto LAB_00e2f420;
        param_1[1] = lVar11;
      }
      param_1[2] = lVar6;
      lVar8 = lVar6;
    }
    else if (uVar2 < uVar12) {
      param_1[1] = lVar11;
      param_1[2] = lVar10;
      lVar8 = lVar10;
      if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) < *(ulong *)(*(long *)*param_3 + lVar11 * 8)) {
        *param_1 = lVar11;
        param_1[1] = lVar6;
      }
    }
LAB_00e2f420:
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar6 = 0x18;
    plVar9 = param_1 + 3;
    goto LAB_00e2f430;
  }
  while (plVar3 = plVar4, param_1 != plVar3) {
    plVar4 = plVar3 + -1;
    if (uVar12 < *(ulong *)(lVar6 + *plVar3 * 8)) goto code_r0x00e2f004;
  }
  plVar4 = param_1 + 1;
  if (uVar2 <= *(ulong *)(lVar6 + *plVar5 * 8)) {
    if (plVar4 == plVar5) {
      return;
    }
    plVar4 = param_1 + 2;
    while (lVar10 = plVar4[-1], uVar2 <= *(ulong *)(lVar6 + lVar10 * 8)) {
      plVar4 = plVar4 + 1;
      if (param_2 == plVar4) {
        return;
      }
    }
    plVar4[-1] = *plVar5;
    *plVar5 = lVar10;
  }
  plVar7 = plVar5;
  if (plVar4 == plVar5) {
    return;
  }
  while( true ) {
    lVar6 = *(long *)*param_3;
    uVar2 = *(ulong *)(lVar6 + *param_1 * 8);
    do {
      plVar9 = plVar4;
      plVar4 = plVar9 + 1;
      lVar10 = *plVar9;
    } while (uVar2 <= *(ulong *)(lVar6 + lVar10 * 8));
    do {
      plVar7 = plVar7 + -1;
    } while (*(ulong *)(lVar6 + *plVar7 * 8) < uVar2);
    if (plVar7 <= plVar9) break;
    *plVar9 = *plVar7;
    *plVar7 = lVar10;
  }
  goto LAB_00e2edcc;
code_r0x00e2f004:
  *param_1 = *plVar3;
  *plVar3 = lVar10;
  iVar1 = iVar1 + 1;
  plVar4 = param_1 + 1;
  if (plVar4 < plVar3) {
LAB_00e2f03c:
    while( true ) {
      plVar9 = plVar7;
      lVar6 = *(long *)*param_3;
      uVar2 = *(ulong *)(lVar6 + *plVar9 * 8);
      plVar14 = plVar4 + -1;
      do {
        plVar4 = plVar14;
        plVar14 = plVar4 + 1;
        lVar10 = *plVar14;
      } while (uVar2 < *(ulong *)(lVar6 + lVar10 * 8));
      plVar4 = plVar4 + 2;
      do {
        plVar3 = plVar3 + -1;
      } while (*(ulong *)(lVar6 + *plVar3 * 8) <= uVar2);
      if (plVar3 < plVar14) break;
      *plVar14 = *plVar3;
      *plVar3 = lVar10;
      iVar1 = iVar1 + 1;
      plVar7 = plVar3;
      if (plVar9 != plVar14) {
        plVar7 = plVar9;
      }
    }
    if (plVar14 == plVar9) goto LAB_00e2f0b4;
  }
  else {
LAB_00e2f01c:
    plVar14 = param_1 + 1;
    if (plVar14 == plVar9) goto LAB_00e2f0b4;
  }
  lVar6 = *plVar14;
  if (*(ulong *)(*(long *)*param_3 + lVar6 * 8) < *(ulong *)(*(long *)*param_3 + *plVar9 * 8)) {
    iVar1 = iVar1 + 1;
    *plVar14 = *plVar9;
    *plVar9 = lVar6;
  }
LAB_00e2f0b4:
  if (iVar1 == 0) {
    uVar2 = FUN_00e2f630(param_1,plVar14,param_3);
    uVar12 = FUN_00e2f630(plVar14 + 1,param_2,param_3);
    if ((uVar12 & 1) != 0) goto LAB_00e2f1c4;
    plVar9 = plVar14 + 1;
    if ((uVar2 & 1) != 0) goto LAB_00e2edcc;
  }
  if ((long)param_2 - (long)plVar14 <= (long)plVar14 - (long)param_1) {
    FUN_00e2ed9c(plVar14 + 1,param_2,param_3);
    param_2 = plVar14;
    goto LAB_00e2edc0;
  }
  FUN_00e2ed9c(param_1,plVar14,param_3);
  plVar9 = plVar14 + 1;
  goto LAB_00e2edcc;
LAB_00e2f1c4:
  param_2 = plVar14;
  if ((uVar2 & 1) != 0) {
    return;
  }
  goto LAB_00e2edc0;
LAB_00e2f430:
  lVar11 = *plVar9;
  lVar10 = lVar6;
  if (*(ulong *)(*(long *)*param_3 + lVar8 * 8) < *(ulong *)(*(long *)*param_3 + lVar11 * 8)) {
    do {
      lVar13 = lVar10 + -8;
      *(long *)((long)param_1 + lVar10) = lVar8;
      plVar5 = param_1;
      if (lVar13 == 0) goto LAB_00e2f48c;
      lVar8 = *(long *)((long)param_1 + lVar10 + -0x10);
      lVar10 = lVar13;
    } while (*(ulong *)(*(long *)*param_3 + lVar8 * 8) < *(ulong *)(*(long *)*param_3 + lVar11 * 8))
    ;
    plVar5 = (long *)((long)param_1 + lVar13);
LAB_00e2f48c:
    *plVar5 = lVar11;
  }
  if (plVar9 + 1 == param_2) {
switchD_00e2f1e4_caseD_0:
    return;
  }
  lVar8 = *plVar9;
  lVar6 = lVar6 + 8;
  plVar9 = plVar9 + 1;
  goto LAB_00e2f430;
}


// ==== 00e2f4c4  FUN_00e2f4c4  size=364

int FUN_00e2f4c4(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 *param_5)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  lVar5 = *param_2;
  lVar4 = *param_1;
  lVar3 = *param_3;
  lVar6 = *(long *)*param_5;
  uVar2 = *(ulong *)(lVar6 + lVar5 * 8);
  uVar7 = *(ulong *)(lVar6 + lVar3 * 8);
  if (*(ulong *)(lVar6 + lVar4 * 8) < uVar2) {
    if (uVar2 < uVar7) {
      *param_1 = lVar3;
      *param_3 = lVar4;
      iVar1 = 1;
    }
    else {
      *param_1 = lVar5;
      *param_2 = lVar4;
      lVar3 = *param_3;
      if (*(ulong *)(*(long *)*param_5 + lVar4 * 8) < *(ulong *)(*(long *)*param_5 + lVar3 * 8)) {
        iVar1 = 2;
        *param_2 = lVar3;
        *param_3 = lVar4;
      }
      else {
        iVar1 = 1;
        lVar4 = lVar3;
      }
    }
  }
  else if (uVar2 < uVar7) {
    *param_2 = lVar3;
    *param_3 = lVar5;
    lVar4 = *param_1;
    if (*(ulong *)(*(long *)*param_5 + lVar4 * 8) < *(ulong *)(*(long *)*param_5 + *param_2 * 8)) {
      *param_1 = *param_2;
      *param_2 = lVar4;
      iVar1 = 2;
      lVar4 = *param_3;
    }
    else {
      iVar1 = 1;
      lVar4 = lVar5;
    }
  }
  else {
    iVar1 = 0;
    lVar4 = lVar3;
  }
  if (*(ulong *)(*(long *)*param_5 + lVar4 * 8) < *(ulong *)(*(long *)*param_5 + *param_4 * 8)) {
    *param_3 = *param_4;
    *param_4 = lVar4;
    lVar4 = *param_2;
    if (*(ulong *)(*(long *)*param_5 + *param_3 * 8) <= *(ulong *)(*(long *)*param_5 + lVar4 * 8)) {
      return iVar1 + 1;
    }
    *param_2 = *param_3;
    *param_3 = lVar4;
    lVar4 = *param_1;
    if (*(ulong *)(*(long *)*param_5 + *param_2 * 8) <= *(ulong *)(*(long *)*param_5 + lVar4 * 8)) {
      return iVar1 + 2;
    }
    iVar1 = iVar1 + 3;
    *param_1 = *param_2;
    *param_2 = lVar4;
  }
  return iVar1;
}


// ==== 00e2f630  FUN_00e2f630  size=892

uint FUN_00e2f630(ulong *param_1,ulong *param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  
  uVar2 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_00e2f674_caseD_0;
  case 2:
    uVar6 = *param_1;
    if (*(ulong *)(*(long *)*param_3 + uVar6 * 8) < *(ulong *)(*(long *)*param_3 + param_2[-1] * 8))
    {
      *param_1 = param_2[-1];
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_00e2f674_caseD_0;
    }
    break;
  case 3:
    uVar3 = param_2[-1];
    lVar10 = *(long *)*param_3;
    uVar6 = *param_1;
    uVar12 = param_1[1];
    uVar7 = *(ulong *)(lVar10 + uVar12 * 8);
    uVar9 = *(ulong *)(lVar10 + uVar3 * 8);
    if (*(ulong *)(lVar10 + uVar6 * 8) < uVar7) {
      if (uVar7 < uVar9) {
        *param_1 = uVar3;
      }
      else {
        *param_1 = uVar12;
        param_1[1] = uVar6;
        if (*(ulong *)(*(long *)*param_3 + param_2[-1] * 8) <=
            *(ulong *)(*(long *)*param_3 + uVar6 * 8)) break;
        param_1[1] = param_2[-1];
      }
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_00e2f674_caseD_0;
    }
    if (uVar7 < uVar9) {
      param_1[1] = uVar3;
      param_2[-1] = uVar12;
      uVar6 = *param_1;
      if (*(ulong *)(*(long *)*param_3 + uVar6 * 8) < *(ulong *)(*(long *)*param_3 + param_1[1] * 8)
         ) {
        *param_1 = param_1[1];
        param_1[1] = uVar6;
        uVar2 = 1;
        goto switchD_00e2f674_caseD_0;
      }
    }
    break;
  case 4:
    FUN_00e2f4c4(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    uVar2 = 1;
    goto switchD_00e2f674_caseD_0;
  case 5:
    puVar8 = param_1 + 2;
    puVar4 = param_1 + 3;
    FUN_00e2f4c4(param_1,param_1 + 1,puVar8,puVar4,param_3);
    uVar6 = param_1[3];
    if (*(ulong *)(*(long *)*param_3 + uVar6 * 8) < *(ulong *)(*(long *)*param_3 + param_2[-1] * 8))
    {
      *puVar4 = param_2[-1];
      param_2[-1] = uVar6;
      uVar6 = *puVar4;
      uVar12 = *puVar8;
      if (*(ulong *)(*(long *)*param_3 + uVar12 * 8) < *(ulong *)(*(long *)*param_3 + uVar6 * 8)) {
        *puVar8 = uVar6;
        *puVar4 = uVar12;
        uVar12 = param_1[1];
        if (*(ulong *)(*(long *)*param_3 + uVar12 * 8) < *(ulong *)(*(long *)*param_3 + uVar6 * 8))
        {
          param_1[1] = uVar6;
          param_1[2] = uVar12;
          uVar12 = *param_1;
          if (*(ulong *)(*(long *)*param_3 + uVar12 * 8) < *(ulong *)(*(long *)*param_3 + uVar6 * 8)
             ) {
            *param_1 = uVar6;
            param_1[1] = uVar12;
          }
        }
      }
    }
    break;
  default:
    uVar7 = param_1[2];
    lVar10 = *(long *)*param_3;
    uVar6 = *param_1;
    uVar12 = param_1[1];
    uVar9 = *(ulong *)(lVar10 + uVar12 * 8);
    uVar11 = *(ulong *)(lVar10 + uVar7 * 8);
    uVar3 = uVar7;
    if (*(ulong *)(lVar10 + uVar6 * 8) < uVar9) {
      if (uVar9 < uVar11) {
        *param_1 = uVar7;
      }
      else {
        *param_1 = uVar12;
        param_1[1] = uVar6;
        if (*(ulong *)(*(long *)*param_3 + uVar7 * 8) <= *(ulong *)(*(long *)*param_3 + uVar6 * 8))
        goto joined_r0x00e2f8d4;
        param_1[1] = uVar7;
      }
      param_1[2] = uVar6;
      uVar3 = uVar6;
    }
    else if (uVar9 < uVar11) {
      param_1[1] = uVar7;
      param_1[2] = uVar12;
      uVar3 = uVar12;
      if (*(ulong *)(*(long *)*param_3 + uVar6 * 8) < *(ulong *)(*(long *)*param_3 + uVar7 * 8)) {
        *param_1 = uVar7;
        param_1[1] = uVar6;
      }
    }
joined_r0x00e2f8d4:
    if (param_1 + 3 != param_2) {
      uVar6 = 0;
      lVar10 = 0x18;
      puVar8 = param_1 + 3;
      do {
        uVar12 = *puVar8;
        lVar13 = lVar10;
        if (*(ulong *)(*(long *)*param_3 + uVar3 * 8) < *(ulong *)(*(long *)*param_3 + uVar12 * 8))
        {
          do {
            lVar1 = lVar13 + -8;
            *(ulong *)((long)param_1 + lVar13) = uVar3;
            puVar4 = param_1;
            if (lVar1 == 0) goto LAB_00e2f93c;
            uVar3 = *(ulong *)((long)param_1 + lVar13 + -0x10);
            lVar13 = lVar1;
          } while (*(ulong *)(*(long *)*param_3 + uVar3 * 8) <
                   *(ulong *)(*(long *)*param_3 + uVar12 * 8));
          puVar4 = (ulong *)((long)param_1 + lVar1);
LAB_00e2f93c:
          uVar2 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar2;
          *puVar4 = uVar12;
          if (uVar2 == 8) {
            uVar2 = 0;
            uVar5 = (uint)(puVar8 + 1 == param_2);
            goto LAB_00e2f990;
          }
        }
        if (puVar8 + 1 == param_2) break;
        uVar3 = *puVar8;
        lVar10 = lVar10 + 8;
        puVar8 = puVar8 + 1;
      } while( true );
    }
    uVar5 = (uint)uVar6;
    uVar2 = 1;
LAB_00e2f990:
    uVar2 = uVar2 | uVar5;
    goto switchD_00e2f674_caseD_0;
  }
  uVar2 = 1;
switchD_00e2f674_caseD_0:
  return uVar2 & 1;
}


// ==== 00e2f9ac  FUN_00e2f9ac  size=1832

void FUN_00e2f9ac(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  float fVar15;
  float fVar16;
  
LAB_00e2f9d0:
  plVar6 = param_2 + -1;
  plVar11 = param_1;
LAB_00e2f9dc:
  param_1 = plVar11;
  lVar7 = (long)param_2 - (long)param_1;
  uVar3 = lVar7 >> 3;
  switch(uVar3) {
  case 0:
  case 1:
    goto switchD_00e2fdf4_caseD_0;
  case 2:
    lVar7 = *param_1;
    if (*(float *)(*(long *)*param_3 + lVar7 * 4) < *(float *)(*(long *)*param_3 + param_2[-1] * 4))
    {
      *param_1 = param_2[-1];
      param_2[-1] = lVar7;
      return;
    }
    return;
  case 3:
    lVar9 = param_2[-1];
    lVar12 = *(long *)*param_3;
    lVar7 = *param_1;
    lVar10 = param_1[1];
    fVar16 = *(float *)(lVar12 + lVar9 * 4);
    fVar15 = *(float *)(lVar12 + lVar10 * 4);
    if (fVar15 <= *(float *)(lVar12 + lVar7 * 4)) {
      if (fVar16 <= fVar15) {
        return;
      }
      param_1[1] = lVar9;
      param_2[-1] = lVar10;
      lVar7 = *param_1;
      if (*(float *)(*(long *)*param_3 + lVar7 * 4) < *(float *)(*(long *)*param_3 + param_1[1] * 4)
         ) {
        *param_1 = param_1[1];
        param_1[1] = lVar7;
        return;
      }
      return;
    }
    if (fVar15 < fVar16) {
      *param_1 = lVar9;
      param_2[-1] = lVar7;
      return;
    }
    *param_1 = lVar10;
    param_1[1] = lVar7;
    if (*(float *)(*(long *)*param_3 + lVar7 * 4) < *(float *)(*(long *)*param_3 + param_2[-1] * 4))
    {
      param_1[1] = param_2[-1];
      param_2[-1] = lVar7;
      return;
    }
    return;
  case 4:
    FUN_00e300d4(param_1,param_1 + 1,param_1 + 2,plVar6,param_3);
    return;
  case 5:
    plVar11 = param_1 + 2;
    plVar6 = param_1 + 3;
    FUN_00e300d4(param_1,param_1 + 1,plVar11,plVar6,param_3);
    lVar7 = param_1[3];
    if (*(float *)(*(long *)*param_3 + param_2[-1] * 4) <= *(float *)(*(long *)*param_3 + lVar7 * 4)
       ) {
      return;
    }
    *plVar6 = param_2[-1];
    param_2[-1] = lVar7;
    lVar7 = *plVar6;
    lVar10 = *plVar11;
    if (*(float *)(*(long *)*param_3 + lVar7 * 4) <= *(float *)(*(long *)*param_3 + lVar10 * 4)) {
      return;
    }
    *plVar11 = lVar7;
    *plVar6 = lVar10;
    lVar10 = param_1[1];
    if (*(float *)(*(long *)*param_3 + lVar7 * 4) <= *(float *)(*(long *)*param_3 + lVar10 * 4)) {
      return;
    }
    param_1[1] = lVar7;
    param_1[2] = lVar10;
    lVar10 = *param_1;
    if (*(float *)(*(long *)*param_3 + lVar7 * 4) <= *(float *)(*(long *)*param_3 + lVar10 * 4)) {
      return;
    }
    *param_1 = lVar7;
    param_1[1] = lVar10;
    return;
  default:
    if (0xf7 < lVar7) {
      uVar2 = uVar3;
      if ((long)uVar3 < 0) {
        uVar2 = uVar3 + 1;
      }
      plVar11 = (long *)((long)param_1 + (uVar2 & 0x3ffffffffffffffe) * 4);
      if (lVar7 < 0x1f39) {
        lVar10 = *plVar11;
        lVar9 = *plVar6;
        lVar12 = *(long *)*param_3;
        lVar7 = *param_1;
        fVar15 = *(float *)(lVar12 + lVar10 * 4);
        fVar16 = *(float *)(lVar12 + lVar9 * 4);
        if (fVar15 <= *(float *)(lVar12 + lVar7 * 4)) {
          if (fVar16 <= fVar15) {
            iVar1 = 0;
          }
          else {
            *plVar11 = lVar9;
            *plVar6 = lVar10;
            lVar7 = *param_1;
            if (*(float *)(*(long *)*param_3 + *plVar11 * 4) <=
                *(float *)(*(long *)*param_3 + lVar7 * 4)) goto LAB_00e2fbb0;
            *param_1 = *plVar11;
            *plVar11 = lVar7;
LAB_00e2fba0:
            iVar1 = 2;
          }
        }
        else if (fVar16 <= fVar15) {
          *param_1 = lVar10;
          *plVar11 = lVar7;
          if (*(float *)(*(long *)*param_3 + lVar7 * 4) <
              *(float *)(*(long *)*param_3 + *plVar6 * 4)) {
            *plVar11 = *plVar6;
            *plVar6 = lVar7;
            goto LAB_00e2fba0;
          }
LAB_00e2fbb0:
          iVar1 = 1;
        }
        else {
          *param_1 = lVar9;
          *plVar6 = lVar7;
          iVar1 = 1;
        }
      }
      else {
        uVar2 = uVar3 + 3;
        if (-1 < (long)uVar3) {
          uVar2 = uVar3;
        }
        lVar7 = (uVar2 & 0x7ffffffffffffffc) * 2;
        plVar5 = (long *)((long)param_1 + lVar7);
        plVar8 = (long *)((long)plVar11 + lVar7);
        iVar1 = FUN_00e300d4(param_1,plVar5,plVar11,plVar8,param_3);
        lVar7 = *plVar8;
        if (*(float *)(*(long *)*param_3 + lVar7 * 4) < *(float *)(*(long *)*param_3 + *plVar6 * 4))
        {
          *plVar8 = *plVar6;
          *plVar6 = lVar7;
          lVar7 = *plVar11;
          if (*(float *)(*(long *)*param_3 + *plVar8 * 4) <=
              *(float *)(*(long *)*param_3 + lVar7 * 4)) {
            iVar1 = iVar1 + 1;
          }
          else {
            *plVar11 = *plVar8;
            *plVar8 = lVar7;
            lVar7 = *plVar5;
            if (*(float *)(*(long *)*param_3 + *plVar11 * 4) <=
                *(float *)(*(long *)*param_3 + lVar7 * 4)) {
              iVar1 = iVar1 + 2;
            }
            else {
              *plVar5 = *plVar11;
              *plVar11 = lVar7;
              lVar7 = *param_1;
              if (*(float *)(*(long *)*param_3 + *plVar5 * 4) <=
                  *(float *)(*(long *)*param_3 + lVar7 * 4)) {
                iVar1 = iVar1 + 3;
              }
              else {
                *param_1 = *plVar5;
                *plVar5 = lVar7;
                iVar1 = iVar1 + 4;
              }
            }
          }
        }
      }
      lVar10 = *param_1;
      lVar7 = *(long *)*param_3;
      fVar15 = *(float *)(lVar7 + lVar10 * 4);
      fVar16 = *(float *)(lVar7 + *plVar11 * 4);
      plVar5 = param_2 + -2;
      plVar8 = plVar11;
      if (fVar15 <= fVar16) break;
      plVar5 = param_1 + 1;
      plVar4 = plVar6;
      if (plVar6 <= plVar5) goto LAB_00e2fc2c;
      goto LAB_00e2fc4c;
    }
    lVar12 = param_1[2];
    lVar13 = *(long *)*param_3;
    lVar7 = *param_1;
    lVar10 = param_1[1];
    fVar16 = *(float *)(lVar13 + lVar12 * 4);
    fVar15 = *(float *)(lVar13 + lVar10 * 4);
    lVar9 = lVar12;
    if (fVar15 <= *(float *)(lVar13 + lVar7 * 4)) {
      if (fVar15 < fVar16) {
        param_1[1] = lVar12;
        param_1[2] = lVar10;
        lVar9 = lVar10;
        if (*(float *)(*(long *)*param_3 + lVar7 * 4) < *(float *)(*(long *)*param_3 + lVar12 * 4))
        {
          *param_1 = lVar12;
          param_1[1] = lVar7;
        }
      }
    }
    else {
      if (fVar16 <= fVar15) {
        *param_1 = lVar10;
        param_1[1] = lVar7;
        if (*(float *)(*(long *)*param_3 + lVar12 * 4) <= *(float *)(*(long *)*param_3 + lVar7 * 4))
        goto LAB_00e30030;
        param_1[1] = lVar12;
      }
      else {
        *param_1 = lVar12;
      }
      param_1[2] = lVar7;
      lVar9 = lVar7;
    }
LAB_00e30030:
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar7 = 0x18;
    plVar11 = param_1 + 3;
    goto LAB_00e30040;
  }
  while (plVar4 = plVar5, param_1 != plVar4) {
    plVar5 = plVar4 + -1;
    if (fVar16 < *(float *)(lVar7 + *plVar4 * 4)) goto code_r0x00e2fc14;
  }
  plVar5 = param_1 + 1;
  if (fVar15 <= *(float *)(lVar7 + *plVar6 * 4)) {
    if (plVar5 == plVar6) {
      return;
    }
    plVar5 = param_1 + 2;
    while (lVar10 = plVar5[-1], fVar15 <= *(float *)(lVar7 + lVar10 * 4)) {
      plVar5 = plVar5 + 1;
      if (param_2 == plVar5) {
        return;
      }
    }
    plVar5[-1] = *plVar6;
    *plVar6 = lVar10;
  }
  plVar8 = plVar6;
  if (plVar5 == plVar6) {
    return;
  }
  while( true ) {
    lVar7 = *(long *)*param_3;
    fVar15 = *(float *)(lVar7 + *param_1 * 4);
    do {
      plVar11 = plVar5;
      plVar5 = plVar11 + 1;
      lVar10 = *plVar11;
    } while (fVar15 <= *(float *)(lVar7 + lVar10 * 4));
    do {
      plVar8 = plVar8 + -1;
    } while (*(float *)(lVar7 + *plVar8 * 4) < fVar15);
    if (plVar8 <= plVar11) break;
    *plVar11 = *plVar8;
    *plVar8 = lVar10;
  }
  goto LAB_00e2f9dc;
code_r0x00e2fc14:
  *param_1 = *plVar4;
  *plVar4 = lVar10;
  iVar1 = iVar1 + 1;
  plVar5 = param_1 + 1;
  if (plVar5 < plVar4) {
LAB_00e2fc4c:
    while( true ) {
      plVar11 = plVar8;
      lVar7 = *(long *)*param_3;
      fVar15 = *(float *)(lVar7 + *plVar11 * 4);
      plVar14 = plVar5 + -1;
      do {
        plVar5 = plVar14;
        plVar14 = plVar5 + 1;
        lVar10 = *plVar14;
      } while (fVar15 < *(float *)(lVar7 + lVar10 * 4));
      plVar5 = plVar5 + 2;
      do {
        plVar4 = plVar4 + -1;
      } while (*(float *)(lVar7 + *plVar4 * 4) <= fVar15);
      if (plVar4 < plVar14) break;
      *plVar14 = *plVar4;
      *plVar4 = lVar10;
      iVar1 = iVar1 + 1;
      plVar8 = plVar4;
      if (plVar11 != plVar14) {
        plVar8 = plVar11;
      }
    }
    if (plVar14 == plVar11) goto LAB_00e2fcc4;
  }
  else {
LAB_00e2fc2c:
    plVar14 = param_1 + 1;
    if (plVar14 == plVar11) goto LAB_00e2fcc4;
  }
  lVar7 = *plVar14;
  if (*(float *)(*(long *)*param_3 + lVar7 * 4) < *(float *)(*(long *)*param_3 + *plVar11 * 4)) {
    iVar1 = iVar1 + 1;
    *plVar14 = *plVar11;
    *plVar11 = lVar7;
  }
LAB_00e2fcc4:
  if (iVar1 == 0) {
    uVar3 = FUN_00e30240(param_1,plVar14,param_3);
    uVar2 = FUN_00e30240(plVar14 + 1,param_2,param_3);
    if ((uVar2 & 1) != 0) goto LAB_00e2fdd4;
    plVar11 = plVar14 + 1;
    if ((uVar3 & 1) != 0) goto LAB_00e2f9dc;
  }
  if ((long)param_2 - (long)plVar14 <= (long)plVar14 - (long)param_1) {
    FUN_00e2f9ac(plVar14 + 1,param_2,param_3);
    param_2 = plVar14;
    goto LAB_00e2f9d0;
  }
  FUN_00e2f9ac(param_1,plVar14,param_3);
  plVar11 = plVar14 + 1;
  goto LAB_00e2f9dc;
LAB_00e2fdd4:
  param_2 = plVar14;
  if ((uVar3 & 1) != 0) {
    return;
  }
  goto LAB_00e2f9d0;
LAB_00e30040:
  lVar12 = *plVar11;
  lVar10 = lVar7;
  if (*(float *)(*(long *)*param_3 + lVar9 * 4) < *(float *)(*(long *)*param_3 + lVar12 * 4)) {
    do {
      lVar13 = lVar10 + -8;
      *(long *)((long)param_1 + lVar10) = lVar9;
      plVar6 = param_1;
      if (lVar13 == 0) goto LAB_00e3009c;
      lVar9 = *(long *)((long)param_1 + lVar10 + -0x10);
      lVar10 = lVar13;
    } while (*(float *)(*(long *)*param_3 + lVar9 * 4) < *(float *)(*(long *)*param_3 + lVar12 * 4))
    ;
    plVar6 = (long *)((long)param_1 + lVar13);
LAB_00e3009c:
    *plVar6 = lVar12;
  }
  if (plVar11 + 1 == param_2) {
switchD_00e2fdf4_caseD_0:
    return;
  }
  lVar9 = *plVar11;
  lVar7 = lVar7 + 8;
  plVar11 = plVar11 + 1;
  goto LAB_00e30040;
}


// ==== 00e300d4  FUN_00e300d4  size=364

int FUN_00e300d4(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  lVar5 = *param_2;
  lVar4 = *param_1;
  lVar3 = *param_3;
  lVar2 = *(long *)*param_5;
  fVar6 = *(float *)(lVar2 + lVar5 * 4);
  fVar7 = *(float *)(lVar2 + lVar3 * 4);
  if (fVar6 <= *(float *)(lVar2 + lVar4 * 4)) {
    if (fVar7 <= fVar6) {
      iVar1 = 0;
      lVar4 = lVar3;
    }
    else {
      *param_2 = lVar3;
      *param_3 = lVar5;
      lVar4 = *param_1;
      if (*(float *)(*(long *)*param_5 + *param_2 * 4) <= *(float *)(*(long *)*param_5 + lVar4 * 4))
      {
        iVar1 = 1;
        lVar4 = lVar5;
      }
      else {
        *param_1 = *param_2;
        *param_2 = lVar4;
        iVar1 = 2;
        lVar4 = *param_3;
      }
    }
  }
  else if (fVar7 <= fVar6) {
    *param_1 = lVar5;
    *param_2 = lVar4;
    lVar2 = *param_3;
    if (*(float *)(*(long *)*param_5 + lVar2 * 4) <= *(float *)(*(long *)*param_5 + lVar4 * 4)) {
      iVar1 = 1;
      lVar4 = lVar2;
    }
    else {
      iVar1 = 2;
      *param_2 = lVar2;
      *param_3 = lVar4;
    }
  }
  else {
    *param_1 = lVar3;
    *param_3 = lVar4;
    iVar1 = 1;
  }
  if (*(float *)(*(long *)*param_5 + lVar4 * 4) < *(float *)(*(long *)*param_5 + *param_4 * 4)) {
    *param_3 = *param_4;
    *param_4 = lVar4;
    lVar4 = *param_2;
    if (*(float *)(*(long *)*param_5 + *param_3 * 4) <= *(float *)(*(long *)*param_5 + lVar4 * 4)) {
      return iVar1 + 1;
    }
    *param_2 = *param_3;
    *param_3 = lVar4;
    lVar4 = *param_1;
    if (*(float *)(*(long *)*param_5 + *param_2 * 4) <= *(float *)(*(long *)*param_5 + lVar4 * 4)) {
      return iVar1 + 2;
    }
    iVar1 = iVar1 + 3;
    *param_1 = *param_2;
    *param_2 = lVar4;
  }
  return iVar1;
}


// ==== 00e30240  FUN_00e30240  size=892

uint FUN_00e30240(ulong *param_1,ulong *param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  
  uVar2 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_00e30284_caseD_0;
  case 2:
    uVar6 = *param_1;
    if (*(float *)(*(long *)*param_3 + uVar6 * 4) < *(float *)(*(long *)*param_3 + param_2[-1] * 4))
    {
      *param_1 = param_2[-1];
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_00e30284_caseD_0;
    }
    break;
  case 3:
    uVar3 = param_2[-1];
    lVar9 = *(long *)*param_3;
    uVar6 = *param_1;
    uVar10 = param_1[1];
    fVar13 = *(float *)(lVar9 + uVar3 * 4);
    fVar12 = *(float *)(lVar9 + uVar10 * 4);
    if (*(float *)(lVar9 + uVar6 * 4) < fVar12) {
      if (fVar13 <= fVar12) {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(float *)(*(long *)*param_3 + param_2[-1] * 4) <=
            *(float *)(*(long *)*param_3 + uVar6 * 4)) break;
        param_1[1] = param_2[-1];
      }
      else {
        *param_1 = uVar3;
      }
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_00e30284_caseD_0;
    }
    if (fVar12 < fVar13) {
      param_1[1] = uVar3;
      param_2[-1] = uVar10;
      uVar6 = *param_1;
      if (*(float *)(*(long *)*param_3 + uVar6 * 4) < *(float *)(*(long *)*param_3 + param_1[1] * 4)
         ) {
        *param_1 = param_1[1];
        param_1[1] = uVar6;
        uVar2 = 1;
        goto switchD_00e30284_caseD_0;
      }
    }
    break;
  case 4:
    FUN_00e300d4(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    uVar2 = 1;
    goto switchD_00e30284_caseD_0;
  case 5:
    puVar8 = param_1 + 2;
    puVar4 = param_1 + 3;
    FUN_00e300d4(param_1,param_1 + 1,puVar8,puVar4,param_3);
    uVar6 = param_1[3];
    if (*(float *)(*(long *)*param_3 + uVar6 * 4) < *(float *)(*(long *)*param_3 + param_2[-1] * 4))
    {
      *puVar4 = param_2[-1];
      param_2[-1] = uVar6;
      uVar6 = *puVar4;
      uVar10 = *puVar8;
      if (*(float *)(*(long *)*param_3 + uVar10 * 4) < *(float *)(*(long *)*param_3 + uVar6 * 4)) {
        *puVar8 = uVar6;
        *puVar4 = uVar10;
        uVar10 = param_1[1];
        if (*(float *)(*(long *)*param_3 + uVar10 * 4) < *(float *)(*(long *)*param_3 + uVar6 * 4))
        {
          param_1[1] = uVar6;
          param_1[2] = uVar10;
          uVar10 = *param_1;
          if (*(float *)(*(long *)*param_3 + uVar10 * 4) < *(float *)(*(long *)*param_3 + uVar6 * 4)
             ) {
            *param_1 = uVar6;
            param_1[1] = uVar10;
          }
        }
      }
    }
    break;
  default:
    uVar7 = param_1[2];
    lVar9 = *(long *)*param_3;
    uVar6 = *param_1;
    uVar10 = param_1[1];
    fVar13 = *(float *)(lVar9 + uVar7 * 4);
    fVar12 = *(float *)(lVar9 + uVar10 * 4);
    uVar3 = uVar7;
    if (fVar12 <= *(float *)(lVar9 + uVar6 * 4)) {
      if (fVar12 < fVar13) {
        param_1[1] = uVar7;
        param_1[2] = uVar10;
        uVar3 = uVar10;
        if (*(float *)(*(long *)*param_3 + uVar6 * 4) < *(float *)(*(long *)*param_3 + uVar7 * 4)) {
          *param_1 = uVar7;
          param_1[1] = uVar6;
        }
      }
    }
    else {
      if (fVar13 <= fVar12) {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(float *)(*(long *)*param_3 + uVar7 * 4) <= *(float *)(*(long *)*param_3 + uVar6 * 4))
        goto joined_r0x00e304e4;
        param_1[1] = uVar7;
      }
      else {
        *param_1 = uVar7;
      }
      param_1[2] = uVar6;
      uVar3 = uVar6;
    }
joined_r0x00e304e4:
    if (param_1 + 3 != param_2) {
      uVar6 = 0;
      lVar9 = 0x18;
      puVar8 = param_1 + 3;
      do {
        uVar10 = *puVar8;
        lVar11 = lVar9;
        if (*(float *)(*(long *)*param_3 + uVar3 * 4) < *(float *)(*(long *)*param_3 + uVar10 * 4))
        {
          do {
            lVar1 = lVar11 + -8;
            *(ulong *)((long)param_1 + lVar11) = uVar3;
            puVar4 = param_1;
            if (lVar1 == 0) goto LAB_00e3054c;
            uVar3 = *(ulong *)((long)param_1 + lVar11 + -0x10);
            lVar11 = lVar1;
          } while (*(float *)(*(long *)*param_3 + uVar3 * 4) <
                   *(float *)(*(long *)*param_3 + uVar10 * 4));
          puVar4 = (ulong *)((long)param_1 + lVar1);
LAB_00e3054c:
          uVar2 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar2;
          *puVar4 = uVar10;
          if (uVar2 == 8) {
            uVar2 = 0;
            uVar5 = (uint)(puVar8 + 1 == param_2);
            goto LAB_00e305a0;
          }
        }
        if (puVar8 + 1 == param_2) break;
        uVar3 = *puVar8;
        lVar9 = lVar9 + 8;
        puVar8 = puVar8 + 1;
      } while( true );
    }
    uVar5 = (uint)uVar6;
    uVar2 = 1;
LAB_00e305a0:
    uVar2 = uVar2 | uVar5;
    goto switchD_00e30284_caseD_0;
  }
  uVar2 = 1;
switchD_00e30284_caseD_0:
  return uVar2 & 1;
}


// ==== 00e305bc  FUN_00e305bc  size=1468

void FUN_00e305bc(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  
LAB_00e305e0:
  do {
    plVar6 = param_2 + -1;
    plVar7 = param_1;
LAB_00e305ec:
    while( true ) {
      param_1 = plVar7;
      lVar4 = (long)param_2 - (long)param_1;
      uVar2 = lVar4 >> 3;
      switch(uVar2) {
      case 0:
      case 1:
        goto switchD_00e3098c_caseD_0;
      case 2:
        lVar4 = param_2[-1];
        lVar5 = *param_1;
        uVar10 = *(ulong *)(*(long *)*param_3 + lVar4 * 8);
        uVar2 = *(ulong *)(*(long *)*param_3 + lVar5 * 8);
        if (uVar10 <= uVar2) {
          if (uVar10 < uVar2) {
            return;
          }
          if (*(float *)(*(long *)param_3[1] + lVar4 * 4) <=
              *(float *)(*(long *)param_3[1] + lVar5 * 4)) {
            return;
          }
        }
        *param_1 = lVar4;
        param_2[-1] = lVar5;
        return;
      case 3:
        FUN_00e30b78(param_1,param_1 + 1,plVar6,param_3);
        return;
      case 4:
        FUN_00e30ce4(param_1,param_1 + 1,param_1 + 2,plVar6,param_3);
        return;
      case 5:
        FUN_00e30e0c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,plVar6,param_3);
        return;
      }
      if (lVar4 < 0xf8) {
        FUN_00e30b78(param_1,param_1 + 1,param_1 + 2,param_3);
        if (param_1 + 3 == param_2) {
          return;
        }
        lVar4 = 0;
        plVar7 = param_1 + 3;
        plVar6 = param_1 + 2;
        goto LAB_00e30aa0;
      }
      uVar10 = uVar2;
      if ((long)uVar2 < 0) {
        uVar10 = uVar2 + 1;
      }
      plVar7 = (long *)((long)param_1 + (uVar10 & 0x3ffffffffffffffe) * 4);
      if (lVar4 < 0x1f39) {
        iVar1 = FUN_00e30b78(param_1,plVar7,plVar6,param_3);
      }
      else {
        uVar10 = uVar2 + 3;
        if (-1 < (long)uVar2) {
          uVar10 = uVar2;
        }
        lVar4 = (uVar10 & 0x7ffffffffffffffc) * 2;
        iVar1 = FUN_00e30e0c(param_1,(long)param_1 + lVar4,plVar7,(long)plVar7 + lVar4,plVar6,
                             param_3);
      }
      lVar4 = *param_1;
      lVar9 = *plVar7;
      lVar5 = *(long *)*param_3;
      uVar2 = *(ulong *)(lVar5 + lVar4 * 8);
      uVar10 = *(ulong *)(lVar5 + lVar9 * 8);
      plVar14 = plVar7;
      if ((uVar10 < uVar2) ||
         ((plVar8 = (long *)param_3[1], plVar3 = param_2 + -2, uVar10 <= uVar2 &&
          (*(float *)(*plVar8 + lVar9 * 4) < *(float *)(*plVar8 + lVar4 * 4))))) break;
      for (; param_1 != plVar3; plVar3 = plVar3 + -1) {
        lVar11 = *plVar3;
        uVar13 = *(ulong *)(lVar5 + lVar11 * 8);
        if ((uVar10 < uVar13) ||
           ((uVar10 <= uVar13 &&
            (*(float *)(*plVar8 + lVar9 * 4) < *(float *)(*plVar8 + lVar11 * 4))))) {
          iVar1 = iVar1 + 1;
          *param_1 = lVar11;
          *plVar3 = lVar4;
          plVar8 = param_1 + 1;
          if (plVar8 < plVar3) goto LAB_00e30768;
          goto LAB_00e307dc;
        }
      }
      lVar9 = *plVar6;
      plVar14 = param_1 + 1;
      uVar10 = *(ulong *)(lVar5 + lVar9 * 8);
      if ((uVar2 <= uVar10) &&
         ((uVar2 < uVar10 || (*(float *)(*plVar8 + lVar4 * 4) <= *(float *)(*plVar8 + lVar9 * 4)))))
      {
        if (plVar14 == plVar6) {
          return;
        }
        plVar14 = param_1 + 2;
        while( true ) {
          lVar11 = plVar14[-1];
          uVar10 = *(ulong *)(lVar5 + lVar11 * 8);
          if ((uVar10 < uVar2) ||
             ((uVar10 <= uVar2 &&
              (*(float *)(*plVar8 + lVar11 * 4) < *(float *)(*plVar8 + lVar4 * 4))))) break;
          plVar14 = plVar14 + 1;
          if (param_2 == plVar14) {
            return;
          }
        }
        plVar14[-1] = lVar9;
        *plVar6 = lVar11;
      }
      plVar3 = plVar6;
      if (plVar14 == plVar6) {
        return;
      }
      while( true ) {
        lVar5 = *param_1;
        lVar9 = *(long *)*param_3;
        uVar2 = *(ulong *)(lVar9 + lVar5 * 8);
        lVar4 = *plVar14;
        plVar7 = plVar14;
        while ((uVar10 = *(ulong *)(lVar9 + lVar4 * 8), uVar2 <= uVar10 &&
               ((uVar2 < uVar10 ||
                (lVar11 = *(long *)param_3[1],
                *(float *)(lVar11 + lVar5 * 4) <= *(float *)(lVar11 + lVar4 * 4)))))) {
          plVar7 = plVar7 + 1;
          lVar4 = *plVar7;
        }
        do {
          do {
            plVar3 = plVar3 + -1;
            lVar11 = *plVar3;
            uVar10 = *(ulong *)(lVar9 + lVar11 * 8);
          } while (uVar10 < uVar2);
        } while ((uVar10 <= uVar2) &&
                (lVar12 = *(long *)param_3[1],
                *(float *)(lVar12 + lVar11 * 4) < *(float *)(lVar12 + lVar5 * 4)));
        if (plVar3 <= plVar7) break;
        plVar14 = plVar7 + 1;
        *plVar7 = lVar11;
        *plVar3 = lVar4;
      }
    }
    plVar8 = param_1 + 1;
    plVar3 = plVar6;
    if (plVar8 < plVar6) {
LAB_00e30768:
      plVar7 = plVar14;
      lVar4 = *plVar7;
      lVar5 = *(long *)*param_3;
      uVar2 = *(ulong *)(lVar5 + lVar4 * 8);
      plVar15 = plVar8;
      while( true ) {
        lVar9 = *plVar15;
        uVar10 = *(ulong *)(lVar5 + lVar9 * 8);
        if ((uVar10 <= uVar2) &&
           ((uVar10 < uVar2 ||
            (lVar11 = *(long *)param_3[1],
            *(float *)(lVar11 + lVar9 * 4) <= *(float *)(lVar11 + lVar4 * 4))))) break;
        plVar15 = plVar15 + 1;
      }
      do {
        plVar3 = plVar3 + -1;
        lVar11 = *plVar3;
        uVar10 = *(ulong *)(lVar5 + lVar11 * 8);
        if (uVar2 < uVar10) break;
      } while ((uVar10 < uVar2) ||
              (lVar12 = *(long *)param_3[1],
              *(float *)(lVar12 + lVar11 * 4) <= *(float *)(lVar12 + lVar4 * 4)));
      plVar8 = plVar15;
      if (plVar15 <= plVar3) {
        plVar8 = plVar15 + 1;
        *plVar15 = lVar11;
        *plVar3 = lVar9;
        iVar1 = iVar1 + 1;
        plVar14 = plVar3;
        if (plVar7 != plVar15) {
          plVar14 = plVar7;
        }
        goto LAB_00e30768;
      }
    }
LAB_00e307dc:
    if (plVar8 != plVar7) {
      lVar4 = *plVar7;
      lVar5 = *plVar8;
      uVar10 = *(ulong *)(*(long *)*param_3 + lVar4 * 8);
      uVar2 = *(ulong *)(*(long *)*param_3 + lVar5 * 8);
      if ((uVar2 < uVar10) ||
         ((uVar2 <= uVar10 &&
          (*(float *)(*(long *)param_3[1] + lVar5 * 4) < *(float *)(*(long *)param_3[1] + lVar4 * 4)
          )))) {
        iVar1 = iVar1 + 1;
        *plVar8 = lVar4;
        *plVar7 = lVar5;
      }
    }
    if (iVar1 != 0) goto LAB_00e3092c;
    uVar2 = FUN_00e30f90(param_1,plVar8,param_3);
    uVar10 = FUN_00e30f90(plVar8 + 1,param_2,param_3);
    if ((uVar10 & 1) == 0) goto code_r0x00e30928;
    param_2 = plVar8;
    if ((uVar2 & 1) != 0) {
      return;
    }
  } while( true );
LAB_00e30aa0:
  plVar14 = plVar7;
  lVar5 = *plVar14;
  lVar9 = *plVar6;
  uVar10 = *(ulong *)(*(long *)*param_3 + lVar5 * 8);
  uVar2 = *(ulong *)(*(long *)*param_3 + lVar9 * 8);
  if ((uVar2 < uVar10) ||
     ((uVar2 <= uVar10 &&
      (*(float *)(*(long *)param_3[1] + lVar9 * 4) < *(float *)(*(long *)param_3[1] + lVar5 * 4)))))
  {
    *plVar14 = lVar9;
    plVar7 = param_1;
    lVar9 = lVar4;
    if (plVar6 != param_1) {
      do {
        lVar11 = *(long *)((long)param_1 + lVar9 + 8);
        uVar10 = *(ulong *)(*(long *)*param_3 + lVar5 * 8);
        uVar2 = *(ulong *)(*(long *)*param_3 + lVar11 * 8);
        if (uVar10 <= uVar2) {
          if (uVar10 < uVar2) {
            plVar7 = (long *)((long)param_1 + lVar9 + 0x10);
            break;
          }
          plVar7 = plVar6;
          if (*(float *)(*(long *)param_3[1] + lVar5 * 4) <=
              *(float *)(*(long *)param_3[1] + lVar11 * 4)) break;
        }
        lVar12 = lVar9 + -8;
        plVar6 = plVar6 + -1;
        *(long *)((long)param_1 + lVar9 + 0x10) = lVar11;
        plVar7 = param_1;
        lVar9 = lVar12;
      } while (lVar12 != -0x10);
    }
    *plVar7 = lVar5;
  }
  lVar4 = lVar4 + 8;
  plVar7 = plVar14 + 1;
  plVar6 = plVar14;
  if (plVar14 + 1 == param_2) {
switchD_00e3098c_caseD_0:
    return;
  }
  goto LAB_00e30aa0;
code_r0x00e30928:
  plVar7 = plVar8 + 1;
  if ((uVar2 & 1) == 0) {
LAB_00e3092c:
    if ((long)param_2 - (long)plVar8 <= (long)plVar8 - (long)param_1) {
      FUN_00e305bc(plVar8 + 1,param_2,param_3);
      param_2 = plVar8;
      goto LAB_00e305e0;
    }
    FUN_00e305bc(param_1,plVar8,param_3);
    plVar7 = plVar8 + 1;
  }
  goto LAB_00e305ec;
}


// ==== 00e30b78  FUN_00e30b78  size=364

undefined8 FUN_00e30b78(long *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  plVar1 = (long *)param_4[1];
  lVar3 = *param_2;
  lVar4 = *(long *)*param_4;
  lVar2 = *param_1;
  uVar5 = *(ulong *)(lVar4 + lVar3 * 8);
  uVar6 = *(ulong *)(lVar4 + lVar2 * 8);
  if ((uVar5 <= uVar6) &&
     ((uVar5 < uVar6 || (*(float *)(*plVar1 + lVar3 * 4) <= *(float *)(*plVar1 + lVar2 * 4))))) {
    lVar2 = *param_3;
    uVar6 = *(ulong *)(lVar4 + lVar2 * 8);
    if (uVar6 <= uVar5) {
      if (uVar6 < uVar5) {
        return 0;
      }
      if (*(float *)(*plVar1 + lVar2 * 4) <= *(float *)(*plVar1 + lVar3 * 4)) {
        return 0;
      }
    }
    *param_2 = lVar2;
    *param_3 = lVar3;
    lVar2 = *param_2;
    lVar3 = *param_1;
    uVar6 = *(ulong *)(*(long *)*param_4 + lVar2 * 8);
    uVar5 = *(ulong *)(*(long *)*param_4 + lVar3 * 8);
    if (uVar6 <= uVar5) {
      if (uVar6 < uVar5) {
        return 1;
      }
      if (*(float *)(*(long *)param_4[1] + lVar2 * 4) <= *(float *)(*(long *)param_4[1] + lVar3 * 4)
         ) {
        return 1;
      }
    }
    *param_1 = lVar2;
    *param_2 = lVar3;
    return 2;
  }
  lVar7 = *param_3;
  uVar6 = *(ulong *)(lVar4 + lVar7 * 8);
  if ((uVar5 < uVar6) ||
     ((uVar5 <= uVar6 && (*(float *)(*plVar1 + lVar3 * 4) < *(float *)(*plVar1 + lVar7 * 4))))) {
    *param_1 = lVar7;
    *param_3 = lVar2;
    return 1;
  }
  *param_1 = lVar3;
  *param_2 = lVar2;
  lVar3 = *param_3;
  uVar6 = *(ulong *)(*(long *)*param_4 + lVar3 * 8);
  uVar5 = *(ulong *)(*(long *)*param_4 + lVar2 * 8);
  if (uVar6 <= uVar5) {
    if (uVar6 < uVar5) {
      return 1;
    }
    if (*(float *)(*(long *)param_4[1] + lVar3 * 4) <= *(float *)(*(long *)param_4[1] + lVar2 * 4))
    {
      return 1;
    }
  }
  *param_2 = lVar3;
  *param_3 = lVar2;
  return 2;
}


// ==== 00e30ce4  FUN_00e30ce4  size=296

int FUN_00e30ce4(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 *param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  iVar1 = FUN_00e30b78();
  lVar4 = *param_4;
  lVar5 = *param_3;
  uVar6 = *(ulong *)(*(long *)*param_5 + lVar4 * 8);
  uVar3 = *(ulong *)(*(long *)*param_5 + lVar5 * 8);
  if ((uVar3 < uVar6) ||
     ((iVar2 = iVar1, uVar3 <= uVar6 &&
      (*(float *)(*(long *)param_5[1] + lVar5 * 4) < *(float *)(*(long *)param_5[1] + lVar4 * 4)))))
  {
    *param_3 = lVar4;
    *param_4 = lVar5;
    lVar4 = *param_3;
    lVar5 = *param_2;
    uVar6 = *(ulong *)(*(long *)*param_5 + lVar4 * 8);
    uVar3 = *(ulong *)(*(long *)*param_5 + lVar5 * 8);
    if ((uVar3 < uVar6) ||
       ((iVar2 = iVar1 + 1, uVar3 <= uVar6 &&
        (*(float *)(*(long *)param_5[1] + lVar5 * 4) < *(float *)(*(long *)param_5[1] + lVar4 * 4)))
       )) {
      *param_2 = lVar4;
      *param_3 = lVar5;
      lVar4 = *param_2;
      lVar5 = *param_1;
      uVar6 = *(ulong *)(*(long *)*param_5 + lVar4 * 8);
      uVar3 = *(ulong *)(*(long *)*param_5 + lVar5 * 8);
      if ((uVar3 < uVar6) ||
         ((iVar2 = iVar1 + 2, uVar3 <= uVar6 &&
          (*(float *)(*(long *)param_5[1] + lVar5 * 4) < *(float *)(*(long *)param_5[1] + lVar4 * 4)
          )))) {
        *param_1 = lVar4;
        *param_2 = lVar5;
        iVar2 = iVar1 + 3;
      }
    }
  }
  return iVar2;
}


// ==== 00e30e0c  FUN_00e30e0c  size=388

int FUN_00e30e0c(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                undefined8 *param_6)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  iVar1 = FUN_00e30ce4();
  lVar4 = *param_5;
  lVar5 = *param_4;
  uVar6 = *(ulong *)(*(long *)*param_6 + lVar4 * 8);
  uVar3 = *(ulong *)(*(long *)*param_6 + lVar5 * 8);
  if ((uVar3 < uVar6) ||
     ((iVar2 = iVar1, uVar3 <= uVar6 &&
      (*(float *)(*(long *)param_6[1] + lVar5 * 4) < *(float *)(*(long *)param_6[1] + lVar4 * 4)))))
  {
    *param_4 = lVar4;
    *param_5 = lVar5;
    lVar4 = *param_4;
    lVar5 = *param_3;
    uVar6 = *(ulong *)(*(long *)*param_6 + lVar4 * 8);
    uVar3 = *(ulong *)(*(long *)*param_6 + lVar5 * 8);
    if ((uVar3 < uVar6) ||
       ((iVar2 = iVar1 + 1, uVar3 <= uVar6 &&
        (*(float *)(*(long *)param_6[1] + lVar5 * 4) < *(float *)(*(long *)param_6[1] + lVar4 * 4)))
       )) {
      *param_3 = lVar4;
      *param_4 = lVar5;
      lVar4 = *param_3;
      lVar5 = *param_2;
      uVar6 = *(ulong *)(*(long *)*param_6 + lVar4 * 8);
      uVar3 = *(ulong *)(*(long *)*param_6 + lVar5 * 8);
      if ((uVar3 < uVar6) ||
         ((iVar2 = iVar1 + 2, uVar3 <= uVar6 &&
          (*(float *)(*(long *)param_6[1] + lVar5 * 4) < *(float *)(*(long *)param_6[1] + lVar4 * 4)
          )))) {
        *param_2 = lVar4;
        *param_3 = lVar5;
        lVar4 = *param_2;
        lVar5 = *param_1;
        uVar6 = *(ulong *)(*(long *)*param_6 + lVar4 * 8);
        uVar3 = *(ulong *)(*(long *)*param_6 + lVar5 * 8);
        if ((uVar3 < uVar6) ||
           ((iVar2 = iVar1 + 3, uVar3 <= uVar6 &&
            (*(float *)(*(long *)param_6[1] + lVar5 * 4) <
             *(float *)(*(long *)param_6[1] + lVar4 * 4))))) {
          *param_1 = lVar4;
          *param_2 = lVar5;
          iVar2 = iVar1 + 4;
        }
      }
    }
  }
  return iVar2;
}


// ==== 00e30f90  FUN_00e30f90  size=572

uint FUN_00e30f90(long *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  uint extraout_w9;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  uVar1 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    lVar2 = param_2[-1];
    lVar5 = *param_1;
    uVar11 = *(ulong *)(*(long *)*param_3 + lVar2 * 8);
    uVar10 = *(ulong *)(*(long *)*param_3 + lVar5 * 8);
    if ((uVar10 < uVar11) ||
       ((uVar10 <= uVar11 &&
        (*(float *)(*(long *)param_3[1] + lVar5 * 4) < *(float *)(*(long *)param_3[1] + lVar2 * 4)))
       )) {
      *param_1 = lVar2;
      param_2[-1] = lVar5;
      uVar1 = 1;
    }
    else {
      uVar1 = 1;
    }
    break;
  case 3:
    FUN_00e30b78(param_1,param_1 + 1,param_2 + -1,param_3);
    uVar1 = 1;
    break;
  case 4:
    FUN_00e30ce4(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    uVar1 = 1;
    break;
  case 5:
    FUN_00e30e0c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    uVar1 = 1;
    break;
  default:
    FUN_00e30b78(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar3 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar2 = 0;
      uVar3 = 0;
      plVar7 = param_1 + 3;
      plVar6 = param_1 + 2;
      do {
        plVar4 = plVar7;
        lVar5 = *plVar4;
        lVar8 = *plVar6;
        uVar11 = *(ulong *)(*(long *)*param_3 + lVar5 * 8);
        uVar10 = *(ulong *)(*(long *)*param_3 + lVar8 * 8);
        if ((uVar10 < uVar11) ||
           ((uVar10 <= uVar11 &&
            (*(float *)(*(long *)param_3[1] + lVar8 * 4) <
             *(float *)(*(long *)param_3[1] + lVar5 * 4))))) {
          *plVar4 = lVar8;
          plVar7 = param_1;
          lVar8 = lVar2;
          if (plVar6 != param_1) {
            do {
              lVar12 = *(long *)((long)param_1 + lVar8 + 8);
              uVar11 = *(ulong *)(*(long *)*param_3 + lVar5 * 8);
              uVar10 = *(ulong *)(*(long *)*param_3 + lVar12 * 8);
              if (uVar11 <= uVar10) {
                plVar7 = plVar6;
                if (uVar11 < uVar10) break;
                if (*(float *)(*(long *)param_3[1] + lVar5 * 4) <=
                    *(float *)(*(long *)param_3[1] + lVar12 * 4)) {
                  plVar7 = (long *)((long)param_1 + lVar8 + 0x10);
                  break;
                }
              }
              lVar9 = lVar8 + -8;
              plVar6 = plVar6 + -1;
              *(long *)((long)param_1 + lVar8 + 0x10) = lVar12;
              plVar7 = param_1;
              lVar8 = lVar9;
            } while (lVar9 != -0x10);
          }
          uVar3 = uVar3 + 1;
          *plVar7 = lVar5;
          if (uVar3 == 8) {
            uVar1 = 0;
            uVar3 = (uint)(plVar4 + 1 == param_2);
            goto LAB_00e311b4;
          }
        }
        lVar2 = lVar2 + 8;
        plVar7 = plVar4 + 1;
        plVar6 = plVar4;
      } while (plVar4 + 1 != param_2);
    }
    uVar1 = 1;
LAB_00e311b4:
    uVar1 = uVar1 | uVar3;
  }
  return uVar1 & 1;
}


// ==== 00e31284  FUN_00e31284  size=40

void FUN_00e31284(undefined8 param_1,undefined8 param_2)

{
  FUN_00e312ac();
  FUN_00e313ec(param_1,param_2);
  return;
}


// ==== 00e312ac  FUN_00e312ac  size=300

void FUN_00e312ac(long param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  void *__ptr;
  long lVar5;
  
  if (*(long *)(param_1 + 0x40) == 0) {
    if (*param_2 != 0) {
      FUN_00e315c4();
      uVar4 = *(undefined8 *)(param_1 + 0x38);
      uVar1 = FUN_0068b3fc(0x10);
                    /* try { // try from 00e312e0 to 00e312e7 has its CatchHandler @ 00e313d8 */
      FUN_016e1f5c(uVar1,uVar4);
      __ptr = *(void **)(param_1 + 0x40);
      *(undefined8 *)(param_1 + 0x40) = uVar1;
      if (__ptr != (void *)0x0) {
        FUN_016e1f6c(__ptr);
        free(__ptr);
      }
      lVar2 = *(long *)(param_1 + 0x48);
      if (*(long *)(param_1 + 0x50) != lVar2) {
        lVar5 = 0;
        uVar3 = 0;
        do {
          lVar2 = lVar2 + lVar5;
          FUN_016e1fc4(*(undefined8 *)(param_1 + 0x40),uVar3,lVar2,*(undefined8 *)(lVar2 + 0x50),
                       *(undefined8 *)(lVar2 + 0x58));
          lVar2 = *(long *)(param_1 + 0x48);
          uVar3 = uVar3 + 1;
          lVar5 = lVar5 + 0x60;
        } while (uVar3 < (ulong)((*(long *)(param_1 + 0x50) - lVar2 >> 5) * -0x5555555555555555));
      }
      FUN_016e2020(*(undefined8 *)(param_1 + 0x40));
      lVar2 = *(long *)(param_1 + 0x60);
      if (*(long *)(param_1 + 0x68) != lVar2) {
        lVar5 = 0;
        uVar3 = 0;
        do {
          lVar2 = lVar2 + lVar5;
          FUN_016e1fd4(*(undefined8 *)(param_1 + 0x40),uVar3,lVar2,*(undefined8 *)(lVar2 + 0x50),
                       *(undefined8 *)(lVar2 + 0x58));
          lVar2 = *(long *)(param_1 + 0x60);
          uVar3 = uVar3 + 1;
          lVar5 = lVar5 + 0x60;
        } while (uVar3 < (ulong)((*(long *)(param_1 + 0x68) - lVar2 >> 5) * -0x5555555555555555));
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!asyncGuard_",&DAT_0040e0d9,0);
}


// ==== 00e313ec  FUN_00e313ec  size=472

void FUN_00e313ec(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  char cVar2;
  long *plVar3;
  void *__ptr;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  
  if (*(long *)(param_2 + 0x40) != 0) {
    lVar7 = *(long *)(param_2 + 0xa8);
    lVar5 = *(long *)(param_2 + 0xb0);
    FUN_016e1fb4();
    __ptr = *(void **)(param_2 + 0x40);
    *(undefined8 *)(param_2 + 0x40) = 0;
    if (__ptr != (void *)0x0) {
      FUN_016e1f6c(__ptr);
      free(__ptr);
    }
    FUN_00e31990(param_2);
    if ((*(long *)(param_2 + 0x20) != *(long *)(param_2 + 0x18)) &&
       (lVar5 = lVar5 - lVar7, lVar5 != 0)) {
      uVar6 = 0;
      do {
        lVar7 = 0;
        do {
          lVar9 = *(long *)(param_2 + 0xa8);
          lVar8 = **(long **)(param_2 + 0xd8);
          uVar12 = *(undefined4 *)(*(long *)(param_2 + 0xc0) + (lVar7 + uVar6 * lVar5) * 4);
          puVar10 = (undefined8 *)(lVar8 + uVar6 * 0x18 + 8);
          puVar11 = puVar10;
          if ((undefined8 *)*puVar10 == (undefined8 *)0x0) {
LAB_00e31530:
            puVar4 = (undefined8 *)*puVar11;
          }
          else {
            cVar2 = *(char *)(lVar9 + lVar7);
            puVar4 = (undefined8 *)*puVar10;
            puVar11 = (undefined8 *)(lVar8 + uVar6 * 0x18 + 8);
            do {
              while (puVar10 = puVar4, *(char *)((long)puVar10 + 0x1c) <= cVar2) {
                if (cVar2 <= *(char *)((long)puVar10 + 0x1c)) goto LAB_00e31530;
                puVar11 = puVar10 + 1;
                puVar4 = (undefined8 *)*puVar11;
                if ((undefined8 *)*puVar11 == (undefined8 *)0x0) goto LAB_00e31530;
              }
              puVar4 = (undefined8 *)*puVar10;
              puVar11 = puVar10;
            } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            puVar4 = (undefined8 *)*puVar10;
          }
          if (puVar4 == (undefined8 *)0x0) {
            puVar4 = (undefined8 *)FUN_0068b3fc(0x28);
            uVar1 = *(undefined1 *)(lVar9 + lVar7);
            *(undefined4 *)(puVar4 + 4) = 0;
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = puVar10;
            *(undefined1 *)((long)puVar4 + 0x1c) = uVar1;
            *puVar11 = puVar4;
            plVar3 = (long *)(lVar8 + uVar6 * 0x18);
            lVar9 = *(long *)*plVar3;
            puVar10 = puVar4;
            if (lVar9 != 0) {
              *plVar3 = lVar9;
              puVar10 = (undefined8 *)*puVar11;
            }
            lVar8 = lVar8 + uVar6 * 0x18;
            FUN_0068b434(*(undefined8 *)(lVar8 + 8),puVar10);
            *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) + 1;
          }
          lVar7 = lVar7 + 1;
          *(undefined4 *)(puVar4 + 4) = uVar12;
        } while (lVar7 != lVar5);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)(*(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18)));
    }
  }
  lVar7 = *(long *)(param_2 + 0xe0);
  *param_1 = *(undefined8 *)(param_2 + 0xd8);
  param_1[1] = lVar7;
  if (lVar7 != 0) {
    FUN_0192a820(1,lVar7 + 8);
  }
  return;
}


// ==== 00e315c4  FUN_00e315c4  size=972

void FUN_00e315c4(long param_1,undefined8 *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  double dVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  double dVar38;
  float local_180;
  float fStack_17c;
  float local_178;
  float local_174;
  float fStack_170;
  float local_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float local_15c;
  float fStack_158;
  float local_154;
  float local_150;
  float fStack_14c;
  float local_148;
  
  if (*(long *)(param_1 + 0x20) != *(long *)(param_1 + 0x18)) {
    uVar7 = 0;
    do {
      uVar1 = uVar7 + 1;
      iVar3 = *(int *)(param_1 + 0x10) * 0xf;
      uVar6 = (ulong)(uint)(iVar3 * (int)uVar1);
      if (*(long *)(param_1 + 0x78) + (ulong)(uint)(iVar3 * (int)uVar7) * 4 + 0x3c !=
          *(long *)(param_1 + 0x78) + uVar6 * 4) {
        FUN_00e31e04();
      }
      dVar14 = 0.0;
      dVar15 = 0.0;
      pdVar4 = *(double **)(*param_3 + uVar7 * 8);
      dVar24 = *pdVar4;
      dVar20 = pdVar4[2];
      dVar12 = dVar20 * dVar20 + dVar24 * dVar24 + pdVar4[3] * pdVar4[3] + pdVar4[1] * pdVar4[1];
      dVar8 = 0.0;
      dVar10 = 0.0;
      if (0.0 < dVar12) {
        dVar8 = -dVar24 / dVar12;
        dVar10 = -pdVar4[1] / dVar12;
        dVar14 = -dVar20 / dVar12;
        dVar15 = pdVar4[3] / dVar12;
      }
      dVar12 = pdVar4[6];
      dVar28 = pdVar4[5];
      dVar27 = pdVar4[4];
      dVar38 = dVar12 * dVar10 - pdVar4[5] * dVar14;
      dVar20 = pdVar4[5] * dVar8 - pdVar4[4] * dVar10;
      dVar24 = pdVar4[4] * dVar14 - dVar12 * dVar8;
      dVar38 = dVar38 + dVar38;
      dVar24 = dVar24 + dVar24;
      dVar20 = dVar20 + dVar20;
      dVar34 = dVar10 + dVar10;
      dVar32 = dVar14 + dVar14;
      dVar36 = (dVar8 + dVar8) * dVar15;
      dVar30 = (dVar8 + dVar8) * dVar8;
      FUN_00e4bae0(&local_180,*param_2,1);
      fVar11 = (float)(1.0 - (dVar34 * dVar10 + dVar32 * dVar14));
      fVar13 = (float)(dVar34 * dVar8 - dVar32 * dVar15);
      fVar18 = (float)(dVar34 * dVar8 + dVar32 * dVar15);
      fVar25 = (float)(1.0 - (dVar30 + dVar32 * dVar14));
      fVar16 = (float)(dVar34 * dVar15 + dVar32 * dVar8);
      fVar31 = (float)(dVar32 * dVar10 - dVar36);
      fVar23 = (float)(dVar32 * dVar8 - dVar34 * dVar15);
      lVar5 = *(long *)(param_1 + 0x78);
      fVar29 = (float)(dVar36 + dVar32 * dVar10);
      fVar17 = (float)-(dVar27 + dVar38 * dVar15 + (dVar20 * dVar10 - dVar14 * dVar24));
      fVar33 = (float)(1.0 - (dVar30 + dVar34 * dVar10));
      fVar35 = (float)-(dVar28 + dVar24 * dVar15 + (dVar14 * dVar38 - dVar20 * dVar8));
      fVar37 = -(float)(dVar12 + dVar20 * dVar15 + (dVar8 * dVar24 - dVar10 * dVar38));
      lVar2 = lVar5 + uVar6 * 4;
      fVar19 = fVar17 + fVar11 * local_180 + fVar13 * fStack_17c + fVar16 * local_178;
      fVar21 = fVar35 + fVar18 * local_180 + fVar25 * fStack_17c + fVar31 * local_178;
      uVar9 = CONCAT44(fVar21,fVar19);
      fVar22 = fVar37 + fVar23 * local_180 + fVar29 * fStack_17c + fVar33 * local_178;
      if (*(char *)(param_1 + 0x30) == '\0') {
        fVar26 = *(float *)*param_2;
        uVar9 = CONCAT44(fVar21 / fVar26,fVar19 / fVar26);
        fVar22 = fVar22 / fVar26;
      }
      *(undefined8 *)(lVar2 + -0x3c) = uVar9;
      *(float *)(lVar2 + -0x34) = fVar22;
      fVar19 = fVar17 + fVar11 * local_174 + fVar13 * fStack_170 + fVar16 * local_16c;
      fVar21 = fVar35 + fVar18 * local_174 + fVar25 * fStack_170 + fVar31 * local_16c;
      uVar9 = CONCAT44(fVar21,fVar19);
      fVar22 = fVar37 + fVar23 * local_174 + fVar29 * fStack_170 + fVar33 * local_16c;
      if (*(char *)(param_1 + 0x30) == '\0') {
        fVar26 = *(float *)*param_2;
        uVar9 = CONCAT44(fVar21 / fVar26,fVar19 / fVar26);
        fVar22 = fVar22 / fVar26;
      }
      *(undefined8 *)(lVar2 + -0x30) = uVar9;
      *(float *)(lVar2 + -0x28) = fVar22;
      lVar2 = lVar5 + uVar6 * 4;
      fVar19 = fVar17 + fVar11 * local_168 + fVar13 * fStack_164 + fVar16 * local_160;
      fVar21 = fVar35 + fVar18 * local_168 + fVar25 * fStack_164 + fVar31 * local_160;
      uVar9 = CONCAT44(fVar21,fVar19);
      fVar22 = fVar37 + fVar23 * local_168 + fVar29 * fStack_164 + fVar33 * local_160;
      if (*(char *)(param_1 + 0x30) == '\0') {
        fVar26 = *(float *)*param_2;
        uVar9 = CONCAT44(fVar21 / fVar26,fVar19 / fVar26);
        fVar22 = fVar22 / fVar26;
      }
      *(undefined8 *)(lVar2 + -0x24) = uVar9;
      *(float *)(lVar2 + -0x1c) = fVar22;
      fVar19 = fVar17 + fVar11 * local_15c + fVar13 * fStack_158 + fVar16 * local_154;
      fVar21 = fVar35 + fVar18 * local_15c + fVar25 * fStack_158 + fVar31 * local_154;
      uVar9 = CONCAT44(fVar21,fVar19);
      fVar22 = fVar37 + fVar23 * local_15c + fVar29 * fStack_158 + fVar33 * local_154;
      if (*(char *)(param_1 + 0x30) == '\0') {
        fVar26 = *(float *)*param_2;
        uVar9 = CONCAT44(fVar21 / fVar26,fVar19 / fVar26);
        fVar22 = fVar22 / fVar26;
      }
      *(undefined8 *)(lVar2 + -0x18) = uVar9;
      *(float *)(lVar2 + -0x10) = fVar22;
      lVar5 = lVar5 + uVar6 * 4;
      fVar17 = fVar17 + fVar11 * local_150 + fVar13 * fStack_14c + fVar16 * local_148;
      fVar35 = fVar35 + fVar18 * local_150 + fVar25 * fStack_14c + fVar31 * local_148;
      uVar9 = CONCAT44(fVar35,fVar17);
      fVar37 = fVar37 + fVar23 * local_150 + fVar29 * fStack_14c + fVar33 * local_148;
      if (*(char *)(param_1 + 0x30) == '\0') {
        fVar11 = *(float *)*param_2;
        uVar9 = CONCAT44(fVar35 / fVar11,fVar17 / fVar11);
        fVar37 = fVar37 / fVar11;
      }
      *(undefined8 *)(lVar5 + -0xc) = uVar9;
      *(float *)(lVar5 + -4) = fVar37;
      uVar7 = uVar1;
    } while (uVar1 < (ulong)(*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18)));
  }
  return;
}


// ==== 00e31990  FUN_00e31990  size=436

void FUN_00e31990(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  char *local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  
  lVar4 = *(long *)(param_1 + 0xa8);
  lVar6 = *(long *)(param_1 + 0xb0);
  lVar3 = lVar6 - lVar4;
  lStack_88 = (ulong)(uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x18)) * lVar3;
  lStack_78 = *(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0) >> 2;
  if (lStack_88 - lStack_78 != 0) {
    local_90 = "numActiveHands * tokenCount";
    local_80 = "networkPrediction_.size()";
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("numActiveHands * tokenCount == networkPrediction_.size()",&local_90,&DAT_0040e0d9,
                 0);
  }
  FUN_00e31b44((long *)(param_1 + 0xc0),*(long *)(param_1 + 0x98) + lStack_88 * -4);
  lVar13 = *(long *)(param_1 + 0x18);
  lVar10 = *(long *)(param_1 + 0x20);
  if (lVar10 != lVar13) {
    fVar15 = logf(0.0);
    lVar6 = lVar6 * 4 + lVar4 * -4;
    uVar7 = lVar6 - 4;
    fVar15 = fVar15 + -3.4028235e+38;
    uVar1 = (uVar7 >> 2) + 1;
    lVar4 = 0;
    uVar5 = 0;
    uVar8 = uVar1 & 0x7ffffffffffffffe;
    do {
      lVar2 = uVar5 * lVar3;
      uVar5 = uVar5 + 1;
      if (lVar2 - uVar5 * lVar3 != 0) {
        lVar13 = *(long *)(param_1 + 0x90);
        pfVar11 = (float *)(lVar13 + lVar2 * 4);
        if (uVar7 == 0) {
LAB_00e31ac4:
          do {
            fVar16 = expf(*pfVar11 - fVar15);
            pfVar12 = pfVar11 + 1;
            *pfVar11 = fVar16;
            pfVar11 = pfVar12;
          } while ((float *)(lVar13 + lVar3 * 4 + lVar4) != pfVar12);
        }
        else {
          pfVar11 = pfVar11 + uVar8;
          uVar9 = uVar8;
          puVar14 = (undefined8 *)(lVar13 + lVar4);
          do {
            uVar18 = *puVar14;
            fVar16 = expf((float)((ulong)uVar18 >> 0x20) - fVar15);
            fVar17 = expf((float)uVar18 - fVar15);
            uVar9 = uVar9 - 2;
            *puVar14 = CONCAT44(fVar16,fVar17);
            puVar14 = puVar14 + 1;
          } while (uVar9 != 0);
          if (uVar1 != uVar8) goto LAB_00e31ac4;
        }
        lVar13 = *(long *)(param_1 + 0x18);
        lVar10 = *(long *)(param_1 + 0x20);
      }
      lVar4 = lVar4 + lVar6;
    } while (uVar5 < (ulong)(lVar10 - lVar13));
  }
  return;
}


// ==== 00e31b44  FUN_00e31b44  size=704

void FUN_00e31b44(ulong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  size_t __n;
  undefined8 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  void *__dest;
  ulong uVar10;
  undefined4 *puVar11;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 *puVar12;
  
  uVar3 = param_1[2];
  __dest = (void *)*param_1;
  uVar10 = (long)param_3 - (long)param_2;
  uVar13 = (long)uVar10 >> 2;
  if ((ulong)((long)(uVar3 - (long)__dest) >> 2) < uVar13) {
    if (__dest != (void *)0x0) {
      param_1[1] = (ulong)__dest;
      free(__dest);
      uVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar10) {
      if (uVar13 <= (ulong)((long)uVar3 >> 1)) {
        uVar13 = (long)uVar3 >> 1;
      }
      if (0x1ffffffffffffffe < (ulong)((long)uVar3 >> 2)) {
        uVar13 = 0x3fffffffffffffff;
      }
      if (uVar13 >> 0x3e == 0) {
        puVar2 = (undefined4 *)FUN_0068b3fc(uVar13 * 4);
        *param_1 = (ulong)puVar2;
        param_1[1] = (ulong)puVar2;
        param_1[2] = (ulong)(puVar2 + uVar13);
        if (param_2 != param_3) {
          uVar13 = uVar10 - 4;
          if ((0x1b < uVar13) &&
             (((undefined4 *)((long)param_2 + (uVar13 & 0xfffffffffffffffc) + 4) <= puVar2 ||
              ((undefined4 *)((long)puVar2 + (uVar10 & 0xfffffffffffffffc)) <= param_2)))) {
            uVar13 = (uVar13 >> 2) + 1;
            uVar10 = uVar13 & 0x7ffffffffffffff8;
            puVar7 = (undefined8 *)(param_2 + 4);
            puVar11 = puVar2 + uVar10;
            param_2 = param_2 + uVar10;
            puVar4 = (undefined8 *)(puVar2 + 4);
            uVar3 = uVar10;
            do {
              puVar1 = puVar7 + -1;
              uVar14 = puVar7[-2];
              uVar16 = puVar7[1];
              uVar15 = *puVar7;
              puVar7 = puVar7 + 4;
              uVar3 = uVar3 - 8;
              puVar4[-1] = *puVar1;
              puVar4[-2] = uVar14;
              puVar4[1] = uVar16;
              *puVar4 = uVar15;
              puVar4 = puVar4 + 4;
            } while (uVar3 != 0);
            puVar2 = puVar11;
            if (uVar13 == uVar10) goto LAB_00e31ddc;
          }
          do {
            puVar5 = param_2 + 1;
            puVar11 = puVar2 + 1;
            *puVar2 = *param_2;
            puVar2 = puVar11;
            param_2 = puVar5;
          } while (param_3 != puVar5);
        }
        goto LAB_00e31ddc;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[1];
  uVar10 = uVar3 - (long)__dest;
  puVar11 = (undefined4 *)((long)param_2 + uVar10);
  puVar5 = puVar11;
  if (uVar13 <= (ulong)((long)uVar10 >> 2)) {
    puVar5 = param_3;
  }
  __n = (long)puVar5 - (long)param_2;
  if (__n != 0) {
    memmove(__dest,param_2,__n);
  }
  if (uVar13 <= (ulong)((long)uVar10 >> 2)) {
    puVar2 = (undefined4 *)((long)__dest + __n);
LAB_00e31ddc:
    param_1[1] = (ulong)puVar2;
    return;
  }
  puVar2 = (undefined4 *)param_1[1];
  if (puVar5 == param_3) goto LAB_00e31ddc;
  uVar13 = uVar10;
  if ((long)uVar10 < 0) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar3 = (long)__dest - uVar3;
  if (0 < (long)uVar13) {
    uVar13 = 1;
  }
  uVar6 = uVar3;
  if ((long)uVar3 <= (long)uVar10) {
    uVar6 = uVar10;
  }
  uVar6 = (long)param_3 + (~(uVar13 * (uVar6 >> 2)) * 4 - (long)param_2);
  if (0x1b < uVar6) {
    uVar9 = uVar10;
    if ((long)uVar10 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    uVar8 = uVar3;
    if ((long)uVar3 <= (long)uVar10) {
      uVar8 = uVar10;
    }
    uVar9 = uVar9 * (uVar8 >> 2);
    uVar8 = (long)param_3 + (~uVar9 * 4 - (long)param_2) >> 2;
    if ((param_2 + uVar8 + uVar9 + 1 <= puVar2) || (puVar2 + uVar8 + 1 <= puVar11)) {
      if ((long)uVar3 <= (long)uVar10) {
        uVar3 = uVar10;
      }
      uVar10 = (uVar6 >> 2) + 1;
      uVar6 = uVar10 & 0x7ffffffffffffff8;
      puVar5 = puVar2 + uVar6;
      puVar11 = puVar11 + uVar6;
      puVar7 = (undefined8 *)(param_2 + uVar13 * (uVar3 >> 2) + 4);
      puVar4 = (undefined8 *)(puVar2 + 4);
      uVar13 = uVar6;
      do {
        puVar1 = puVar7 + -1;
        uVar14 = puVar7[-2];
        uVar16 = puVar7[1];
        uVar15 = *puVar7;
        puVar7 = puVar7 + 4;
        uVar13 = uVar13 - 8;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar14;
        puVar4[1] = uVar16;
        *puVar4 = uVar15;
        puVar4 = puVar4 + 4;
      } while (uVar13 != 0);
      puVar2 = puVar5;
      if (uVar10 == uVar6) goto LAB_00e31d3c;
    }
  }
  do {
    puVar12 = puVar11 + 1;
    puVar5 = puVar2 + 1;
    *puVar2 = *puVar11;
    puVar2 = puVar5;
    puVar11 = puVar12;
  } while (param_3 != puVar12);
LAB_00e31d3c:
  param_1[1] = (ulong)puVar5;
  return;
}


// ==== 00e31e04  FUN_00e31e04  size=460

undefined4 * FUN_00e31e04(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  if (param_1 + 1 == param_2) {
    uVar17 = *param_1;
    sVar3 = (long)param_3 - (long)param_2;
    if (sVar3 != 0) {
      memmove(param_1,param_2,sVar3);
    }
    param_2 = (undefined4 *)((long)param_1 + sVar3);
    *param_2 = uVar17;
  }
  else if (param_2 + 1 == param_3) {
    uVar17 = param_3[-1];
    sVar3 = (long)(param_3 + -1) - (long)param_1;
    param_2 = param_3;
    if (sVar3 != 0) {
      memmove((undefined4 *)((long)param_3 - sVar3),param_1,sVar3);
      param_2 = (undefined4 *)((long)param_3 - sVar3);
    }
    *param_1 = uVar17;
  }
  else {
    lVar7 = (long)param_2 - (long)param_1 >> 2;
    lVar4 = (long)param_3 - (long)param_2 >> 2;
    lVar9 = lVar7;
    lVar11 = lVar4;
    if (lVar7 == lVar4) {
      if (param_1 != param_2) {
        uVar5 = ((long)param_2 - (long)param_1) - 4;
        puVar6 = param_2;
        if ((0x1b < uVar5) &&
           ((lVar9 = (uVar5 & 0xfffffffffffffffc) + 4,
            (undefined4 *)((long)param_2 + lVar9) <= param_1 ||
            ((undefined4 *)((long)param_1 + lVar9) <= param_2)))) {
          uVar5 = (uVar5 >> 2) + 1;
          uVar13 = uVar5 & 0x7ffffffffffffff8;
          lVar9 = 0;
          uVar15 = uVar13;
          do {
            puVar1 = (undefined8 *)((long)param_1 + lVar9);
            puVar2 = (undefined8 *)((long)param_2 + lVar9);
            uVar16 = *puVar2;
            uVar19 = puVar2[3];
            uVar18 = puVar2[2];
            uVar21 = puVar1[1];
            uVar20 = *puVar1;
            uVar23 = puVar1[3];
            uVar22 = puVar1[2];
            uVar15 = uVar15 - 8;
            lVar9 = lVar9 + 0x20;
            puVar1[1] = puVar2[1];
            *puVar1 = uVar16;
            puVar1[3] = uVar19;
            puVar1[2] = uVar18;
            puVar2[1] = uVar21;
            *puVar2 = uVar20;
            puVar2[3] = uVar23;
            puVar2[2] = uVar22;
          } while (uVar15 != 0);
          puVar6 = param_2 + uVar13;
          param_1 = param_1 + uVar13;
          if (uVar5 == uVar13) {
            return param_2;
          }
        }
        do {
          uVar17 = *param_1;
          puVar8 = param_1 + 1;
          *param_1 = *puVar6;
          *puVar6 = uVar17;
          puVar6 = puVar6 + 1;
          param_1 = puVar8;
        } while (param_2 != puVar8);
      }
    }
    else {
      do {
        lVar10 = lVar11;
        lVar11 = 0;
        if (lVar10 != 0) {
          lVar11 = lVar9 / lVar10;
        }
        lVar11 = lVar9 - lVar11 * lVar10;
        lVar9 = lVar10;
      } while (lVar11 != 0);
      if (lVar10 != 0) {
        puVar6 = param_1 + lVar10;
        do {
          puVar6 = puVar6 + -1;
          uVar17 = *puVar6;
          puVar12 = puVar6;
          puVar8 = puVar6 + lVar7;
          do {
            puVar14 = puVar8;
            lVar9 = (long)param_3 - (long)puVar14 >> 2;
            puVar8 = puVar14 + lVar7;
            if (lVar9 <= lVar7) {
              puVar8 = param_1 + (lVar7 - lVar9);
            }
            *puVar12 = *puVar14;
            puVar12 = puVar14;
          } while (puVar8 != puVar6);
          *puVar14 = uVar17;
        } while (puVar6 != param_1);
      }
      param_2 = param_1 + lVar4;
    }
  }
  return param_2;
}


// ==== 00e32084  FUN_00e32084  size=40

void FUN_00e32084(undefined8 param_1,undefined8 param_2)

{
  FUN_00e320ac();
  FUN_00e321f4(param_1,param_2);
  return;
}


// ==== 00e320ac  FUN_00e320ac  size=308

void FUN_00e320ac(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *__ptr;
  
  if (param_1[5] == 0) {
    if (*param_2 != 0) {
      (**(code **)(*param_1 + 0x18))();
      lVar3 = param_1[4];
      lVar1 = FUN_0068b3fc(0x10);
                    /* try { // try from 00e320e8 to 00e320ef has its CatchHandler @ 00e321e0 */
      FUN_016e1f5c(lVar1,lVar3);
      __ptr = (void *)param_1[5];
      param_1[5] = lVar1;
      if (__ptr != (void *)0x0) {
        FUN_016e1f6c(__ptr);
        free(__ptr);
      }
      lVar1 = param_1[6];
      if (param_1[7] != lVar1) {
        lVar3 = 0;
        uVar2 = 0;
        do {
          lVar1 = lVar1 + lVar3;
          FUN_016e1fc4(param_1[5],uVar2,lVar1,*(undefined8 *)(lVar1 + 0x50),
                       *(undefined8 *)(lVar1 + 0x58));
          lVar1 = param_1[6];
          uVar2 = uVar2 + 1;
          lVar3 = lVar3 + 0x60;
        } while (uVar2 < (ulong)((param_1[7] - lVar1 >> 5) * -0x5555555555555555));
      }
      FUN_016e2020(param_1[5]);
      lVar1 = param_1[9];
      if (param_1[10] != lVar1) {
        lVar3 = 0;
        uVar2 = 0;
        do {
          lVar1 = lVar1 + lVar3;
          FUN_016e1fd4(param_1[5],uVar2,lVar1,*(undefined8 *)(lVar1 + 0x50),
                       *(undefined8 *)(lVar1 + 0x58));
          lVar1 = param_1[9];
          uVar2 = uVar2 + 1;
          lVar3 = lVar3 + 0x60;
        } while (uVar2 < (ulong)((param_1[10] - lVar1 >> 5) * -0x5555555555555555));
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!asyncGuard_",&DAT_0040e0d9,0);
}


// ==== 00e321f4  FUN_00e321f4  size=388

void FUN_00e321f4(long *param_1,long *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 *puVar3;
  void *__ptr;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined4 uVar11;
  
  if (param_2[5] != 0) {
    FUN_016e1fb4();
    __ptr = (void *)param_2[5];
    param_2[5] = 0;
    if (__ptr != (void *)0x0) {
      FUN_016e1f6c(__ptr);
      free(__ptr);
    }
    (**(code **)(*param_2 + 0x20))(param_2);
    lVar7 = param_2[0xf];
    if (param_2[0x10] != lVar7) {
      uVar5 = 0;
      do {
        plVar6 = (long *)param_2[0x12];
        uVar11 = *(undefined4 *)(lVar7 + uVar5 * 4);
        lVar7 = param_2[0xc];
        plVar8 = plVar6 + 1;
        plVar9 = (long *)*plVar8;
        plVar10 = plVar8;
        if (plVar9 != (long *)0x0) {
          cVar2 = *(char *)(lVar7 + uVar5);
          plVar8 = plVar6 + 1;
          do {
            while (plVar10 = plVar9, cVar2 < *(char *)((long)plVar10 + 0x1c)) {
              plVar8 = plVar10;
              plVar9 = (long *)*plVar10;
              if ((long *)*plVar10 == (long *)0x0) {
                puVar4 = (undefined8 *)*plVar10;
                goto joined_r0x00e3233c;
              }
            }
            if (cVar2 <= *(char *)((long)plVar10 + 0x1c)) break;
            plVar8 = plVar10 + 1;
            plVar9 = (long *)*plVar8;
          } while ((long *)*plVar8 != (long *)0x0);
        }
        puVar4 = (undefined8 *)*plVar8;
joined_r0x00e3233c:
        if (puVar4 == (undefined8 *)0x0) {
          puVar4 = (undefined8 *)FUN_0068b3fc(0x28);
          uVar1 = *(undefined1 *)(lVar7 + uVar5);
          *(undefined4 *)(puVar4 + 4) = 0;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = plVar10;
          *(undefined1 *)((long)puVar4 + 0x1c) = uVar1;
          *plVar8 = (long)puVar4;
          puVar3 = puVar4;
          if (*(long *)*plVar6 != 0) {
            *plVar6 = *(long *)*plVar6;
            puVar3 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(plVar6[1],puVar3);
          plVar6[2] = plVar6[2] + 1;
        }
        *(undefined4 *)(puVar4 + 4) = uVar11;
        lVar7 = param_2[0xf];
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulong)(param_2[0x10] - lVar7 >> 2));
    }
  }
  lVar7 = param_2[0x13];
  *param_1 = param_2[0x12];
  param_1[1] = lVar7;
  if (lVar7 != 0) {
    FUN_0192a820(1,lVar7 + 8);
  }
  return;
}


// ==== 00e350e4  FUN_00e350e4  size=384

void FUN_00e350e4(long *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  uint local_60 [2];
  undefined1 auStack_58 [8];
  void *local_50;
  byte local_48 [16];
  void *local_38;
  uint local_28 [2];
  
  FUN_018483e4(local_60);
                    /* try { // try from 00e35104 to 00e3510f has its CatchHandler @ 00e352e0 */
  FUN_01911874(local_48,local_60);
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
                    /* try { // try from 00e35120 to 00e3514b has its CatchHandler @ 00e352f4 */
  FUN_01846764(local_28,param_2,0);
  if (1 < local_28[0]) {
    FUN_01846764(local_60,param_2,0);
    if (local_60[0] != 3) {
                    /* try { // try from 00e35158 to 00e35163 has its CatchHandler @ 00e352dc */
      FUN_0167e6fc(local_60,param_2);
                    /* try { // try from 00e35164 to 00e3516b has its CatchHandler @ 00e352c4 */
      plVar1 = (long *)FUN_0068b3fc(0xbf8);
      plVar1[2] = 0;
      *plVar1 = (long)(PTR_DAT_0199d258 + 0x10);
      plVar1[1] = 0;
                    /* try { // try from 00e35188 to 00e35197 has its CatchHandler @ 00e352ac */
      FUN_00e650d4(plVar1 + 3,local_60);
      *param_1 = (long)(plVar1 + 3);
      param_1[1] = (long)plVar1;
      FUN_006df418(auStack_58,(undefined1)local_60[0]);
      if ((local_48[0] & 1) != 0) {
        free(local_38);
      }
      return;
    }
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00e35228 to 00e3523b has its CatchHandler @ 00e35284 */
    FUN_01912ccc(local_60,"Unsupported folder profile: ",param_2);
                    /* try { // try from 00e35240 to 00e35267 has its CatchHandler @ 00e35268 */
    FUN_01911438(uVar2,local_60);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00e351d8 to 00e351eb has its CatchHandler @ 00e3529c */
  FUN_01912ccc(local_60,"Couldn\'t find user profile: ",param_2);
                    /* try { // try from 00e351f0 to 00e35217 has its CatchHandler @ 00e35288 */
  FUN_01911438(uVar2,local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e3ebb4  FUN_00e3ebb4  size=852

/* WARNING: Type propagation algorithm not settling */

uint FUN_00e3ebb4(long *param_1,int param_2,long param_3,ulong param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  ulong *puVar4;
  long *plVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  byte local_d0;
  undefined4 local_cf;
  undefined2 local_cb;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long local_50;
  uint local_48 [4];
  void *local_38;
  
  param_1[5] = param_3;
  switch(param_2) {
  case 1:
    uVar3 = FUN_00e3efd8(param_1,1,param_5);
    break;
  case 2:
    uVar3 = FUN_00e3fc3c(param_1);
    break;
  case 3:
    lVar7 = param_1[3];
    pbVar6 = (byte *)*param_1;
    do {
      lVar7 = lVar7 + 1;
      param_1[3] = lVar7;
      if ((byte *)param_1[1] == pbVar6) {
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
        break;
      }
      bVar2 = *pbVar6;
      *param_1 = (long)(pbVar6 + 1);
      *(uint *)(param_1 + 2) = (uint)bVar2;
      pbVar6 = pbVar6 + 1;
    } while (bVar2 == 0x4e);
    uVar3 = FUN_00e441b4(param_1);
    break;
  case 4:
    local_48[0] = 0;
    FUN_00e405b8(param_1,4,local_48);
    lVar7 = param_1[5];
    local_88[0] = 1;
    local_70 = (undefined *)FUN_008390f8(lVar7,local_88);
    puVar1 = *(undefined8 **)(lVar7 + 0x10);
    if (puVar1 < *(undefined8 **)(lVar7 + 0x18)) {
      *puVar1 = local_70;
      *(undefined8 **)(lVar7 + 0x10) = puVar1 + 1;
    }
    else {
      FUN_0069c6e4(lVar7 + 8,&local_70);
    }
    uVar3 = FUN_00e40780(param_1,0);
    if ((uVar3 & 1) != 0) {
      *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
    }
    break;
  default:
    goto switchD_00e3ebf4_default;
  }
  if (((uVar3 & 1) != 0) && ((param_4 & 1) != 0)) {
    if (param_2 == 3) {
      lVar7 = param_1[3];
      pbVar6 = (byte *)*param_1;
      do {
        lVar7 = lVar7 + 1;
        param_1[3] = lVar7;
        if ((byte *)param_1[1] == pbVar6) goto LAB_00e3ee88;
        bVar2 = *pbVar6;
        *param_1 = (long)(pbVar6 + 1);
        *(uint *)(param_1 + 2) = (uint)bVar2;
        pbVar6 = pbVar6 + 1;
      } while (bVar2 == 0x4e);
    }
    else {
      pbVar6 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar6 == (byte *)param_1[1]) {
LAB_00e3ee88:
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
        uVar3 = 1;
        goto LAB_00e3ee2c;
      }
      bVar2 = *pbVar6;
      *param_1 = (long)(pbVar6 + 1);
      *(uint *)(param_1 + 2) = (uint)bVar2;
    }
    lVar8 = param_1[5];
    FUN_00e370e8(local_48,param_1);
    lVar7 = param_1[3];
                    /* try { // try from 00e3ed44 to 00e3ed4f has its CatchHandler @ 00e3efbc */
    FUN_00e370e8(local_b8,param_1);
                    /* try { // try from 00e3ed50 to 00e3ed63 has its CatchHandler @ 00e3ef9c */
    puVar4 = (ulong *)FUN_019120fc(local_b8,0,"expected end of input; last byte: 0x");
    uStack_98 = puVar4[1];
    local_a0 = *puVar4;
    local_90 = (void *)puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    local_d0 = 10;
    local_cf = 0x756c6176;
    local_cb = 0x65;
                    /* try { // try from 00e3ed98 to 00e3edaf has its CatchHandler @ 00e3ef6c */
    FUN_00e4032c(local_88,param_1,param_2,&local_a0,&local_d0);
                    /* try { // try from 00e3edb0 to 00e3edc3 has its CatchHandler @ 00e3ef24 */
    FUN_00e37194(&local_70,0x6e,lVar7,local_88);
    *(undefined1 *)(lVar8 + 0x28) = 1;
    if (*(char *)(lVar8 + 0x29) != '\0') {
      plVar5 = (long *)FUN_01920e78(0x28);
      *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar5 + 1) = local_68;
      FUN_0191153c(plVar5 + 2,auStack_60);
      *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar5[4] = local_50;
                    /* try { // try from 00e3eef0 to 00e3ef07 has its CatchHandler @ 00e3ef08 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_70 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_60);
    FUN_0068f824(&local_70);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_b8[0] & 1) != 0) {
      free(local_a8);
    }
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
switchD_00e3ebf4_default:
    uVar3 = 0;
  }
LAB_00e3ee2c:
  return uVar3 & 1;
}


// ==== 00e3efd8  FUN_00e3efd8  size=528

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e3efd8(long *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  byte local_b8;
  undefined4 local_b7;
  undefined2 local_b3;
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long local_50;
  byte local_48 [16];
  void *local_38;
  
  if ((param_2 & 1) == 0) {
    uVar5 = *(uint *)(param_1 + 2);
  }
  else {
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      *(undefined4 *)(param_1 + 2) = 0xffffffff;
      uVar6 = 0;
      goto LAB_00e3f038;
    }
    bVar2 = *pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    uVar5 = (uint)bVar2;
    *(uint *)(param_1 + 2) = uVar5;
  }
  uVar6 = (ulong)(uVar5 + 1);
  if (0xfc < uVar5 + 1) {
    FUN_00e370e8(local_48,param_1);
    lVar8 = param_1[5];
    lVar7 = param_1[3];
                    /* try { // try from 00e3f9d8 to 00e3f9eb has its CatchHandler @ 00e3fb5c */
    FUN_01912ccc(local_a0,"invalid byte: 0x",local_48);
    local_b8 = 10;
    local_b7 = 0x756c6176;
    local_b3 = 0x65;
                    /* try { // try from 00e3fa08 to 00e3fa1f has its CatchHandler @ 00e3fb4c */
    FUN_00e4032c(local_88,param_1,1,local_a0,&local_b8);
                    /* try { // try from 00e3fa20 to 00e3fa33 has its CatchHandler @ 00e3fb48 */
    FUN_00e37194(&local_70,0x70,lVar7,local_88);
    *(undefined1 *)(lVar8 + 0x28) = 1;
    if (*(char *)(lVar8 + 0x29) != '\0') {
      plVar4 = (long *)FUN_01920e78(0x28);
      *plVar4 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar4 + 1) = local_68;
      FUN_0191153c(plVar4 + 2,auStack_60);
      *plVar4 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar4[4] = local_50;
                    /* try { // try from 00e3fa90 to 00e3faa7 has its CatchHandler @ 00e3fb44 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar4,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_70 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_60);
    FUN_0068f824(&local_70);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
    }
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
    return 0;
  }
LAB_00e3f038:
                    /* WARNING: Could not recover jumptable at 0x00e3f04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(&UNK_00e3f050 + (ulong)(ushort)(&DAT_0047d53a)[uVar6] * 4))();
  return uVar3;
}


// ==== 00e3fc3c  FUN_00e3fc3c  size=512

/* WARNING: Removing unreachable block (ram,0x00e3ff98) */
/* WARNING: Removing unreachable block (ram,0x00e401f8) */
/* WARNING: Removing unreachable block (ram,0x00e40018) */
/* WARNING: Removing unreachable block (ram,0x00e40180) */
/* WARNING: Removing unreachable block (ram,0x00e40044) */
/* WARNING: Removing unreachable block (ram,0x00e4004c) */
/* WARNING: Removing unreachable block (ram,0x00e40190) */
/* WARNING: Removing unreachable block (ram,0x00e401a0) */
/* WARNING: Removing unreachable block (ram,0x00e40054) */
/* WARNING: Removing unreachable block (ram,0x00e4005c) */
/* WARNING: Removing unreachable block (ram,0x00e401b0) */
/* WARNING: Removing unreachable block (ram,0x00e3fd58) */

undefined8 FUN_00e3fc3c(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  
  pbVar1 = (byte *)*param_1;
  param_1[3] = param_1[3] + 1;
  if (pbVar1 != (byte *)param_1[1]) {
    bVar2 = *pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    *(uint *)(param_1 + 2) = (uint)bVar2;
                    /* WARNING: Could not recover jumptable at 0x00e3fc90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&UNK_00e3fc94 + (ulong)*(ushort *)(&DAT_0047d738 + (ulong)bVar2 * 2) * 4))();
    return uVar3;
  }
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  uVar3 = FUN_00e40a14(param_1,2,"value");
  return uVar3;
}


// ==== 00e4032c  FUN_00e4032c  size=480

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e4032c(undefined8 *param_1,undefined8 param_2,undefined4 param_3,byte *param_4,
                 byte *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_a8 [16];
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  
  local_40 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_syntax_error_while_parsing_00408e0e._0_8_;
  uVar7 = CONCAT35(s_syntax_error_while_parsing_00408e0e._16_3_,
                   s_syntax_error_while_parsing_00408e0e._11_5_);
  uVar6 = CONCAT53(s_syntax_error_while_parsing_00408e0e._11_5_,
                   s_syntax_error_while_parsing_00408e0e._8_3_);
  uStack_48 = _UNK_0040f368;
  local_50 = _DAT_0040f360;
  *(undefined8 *)(local_40 + 0x13) = s_syntax_error_while_parsing_00408e0e._19_8_;
  *(undefined8 *)(local_40 + 0xb) = uVar7;
  *(undefined8 *)(local_40 + 8) = uVar6;
  *(undefined8 *)local_40 = uVar3;
  local_40[0x1b] = '\0';
  switch(param_3) {
  case 1:
                    /* try { // try from 00e403a4 to 00e403ef has its CatchHandler @ 00e4050c */
    FUN_01912694(&local_50,&DAT_003b1263);
    break;
  case 2:
    FUN_01912694(&local_50,"MessagePack");
    break;
  case 3:
    FUN_01912694(&local_50,"UBJSON");
    break;
  case 4:
    FUN_01912694(&local_50,&DAT_003b1526);
  }
                    /* try { // try from 00e403f0 to 00e40403 has its CatchHandler @ 00e4059c */
  FUN_00703268(local_a8,&local_50,&DAT_0040b7c9);
  uVar1 = *(ulong *)(param_5 + 8);
  pbVar2 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar2 = param_5 + 1;
    uVar1 = (ulong)(*param_5 >> 1);
  }
                    /* try { // try from 00e4041c to 00e40423 has its CatchHandler @ 00e4057c */
  puVar4 = (ulong *)FUN_01911f28(local_a8,pbVar2,uVar1);
  local_80 = (void *)puVar4[2];
  uStack_88 = puVar4[1];
  local_90 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00e4043c to 00e4044b has its CatchHandler @ 00e4055c */
  puVar4 = (ulong *)FUN_01912694(&local_90,": ");
  local_60 = (void *)puVar4[2];
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar1 = *(ulong *)(param_4 + 8);
  pbVar2 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar2 = param_4 + 1;
    uVar1 = (ulong)(*param_4 >> 1);
  }
                    /* try { // try from 00e4047c to 00e40483 has its CatchHandler @ 00e4051c */
  puVar5 = (undefined8 *)FUN_01911f28(&local_70,pbVar2,uVar1);
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  return;
}


// ==== 00e405b8  FUN_00e405b8  size=456

undefined8 FUN_00e405b8(long *param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 local_24;
  
  pbVar1 = (byte *)*param_1;
  param_1[3] = param_1[3] + 1;
  if (pbVar1 == (byte *)param_1[1]) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
  }
  *(uint *)(param_1 + 2) = uVar4;
  uVar3 = FUN_00e40a14(param_1,param_2,"number");
  if ((uVar3 & 1) != 0) {
    uVar2 = (undefined1)(int)param_1[2];
    if ((char)param_1[4] == '\x01') {
      local_24 = CONCAT31(local_24._1_3_,uVar2);
    }
    else {
      local_24 = CONCAT13(uVar2,(undefined3)local_24);
    }
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar3 = FUN_00e40a14(param_1,param_2,"number");
    if ((uVar3 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      if ((char)param_1[4] == '\x01') {
        local_24._0_2_ = CONCAT11(uVar2,(undefined1)local_24);
      }
      else {
        local_24._0_3_ = CONCAT12(uVar2,(undefined2)local_24);
      }
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar4;
      uVar3 = FUN_00e40a14(param_1,param_2,"number");
      if ((uVar3 & 1) != 0) {
        uVar2 = (undefined1)(int)param_1[2];
        if ((char)param_1[4] == '\x01') {
          local_24._0_3_ = CONCAT12(uVar2,(undefined2)local_24);
        }
        else {
          local_24._0_2_ = CONCAT11(uVar2,(undefined1)local_24);
        }
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar4;
        uVar3 = FUN_00e40a14(param_1,param_2,"number");
        if ((uVar3 & 1) != 0) {
          uVar2 = (undefined1)(int)param_1[2];
          if ((char)param_1[4] == '\x01') {
            local_24 = CONCAT13(uVar2,(undefined3)local_24);
          }
          else {
            local_24 = CONCAT31(local_24._1_3_,uVar2);
          }
          *param_3 = local_24;
          return 1;
        }
      }
    }
  }
  return 0;
}


// ==== 00e40780  FUN_00e40780  size=612

undefined8 FUN_00e40780(long *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 auStack_58 [8];
  undefined1 *local_48;
  
  local_70 = 0;
  local_68 = 0;
  local_60 = (undefined1 *)0x0;
  if ((param_2 & 1) == 0) {
    while( true ) {
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar7 = 0xffffffff;
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      else {
        bVar2 = *pbVar1;
        uVar7 = (ulong)bVar2;
        *param_1 = (long)(pbVar1 + 1);
        *(uint *)(param_1 + 2) = (uint)bVar2;
        if (bVar2 == 0) goto LAB_00e409a0;
      }
                    /* try { // try from 00e408d0 to 00e408df has its CatchHandler @ 00e409e4 */
      uVar3 = FUN_00e40a14(param_1,4,"element list");
      if ((uVar3 & 1) == 0) break;
      lVar8 = param_1[3];
      lVar5 = lVar8;
      while( true ) {
        pbVar1 = (byte *)*param_1;
        param_1[3] = lVar5 + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar4;
                    /* try { // try from 00e4090c to 00e4092f has its CatchHandler @ 00e409f4 */
        uVar3 = FUN_00e40a14(param_1,4,"cstring");
        if ((uVar3 & 1) == 0) goto LAB_00e409d4;
        if ((int)param_1[2] == 0) break;
        FUN_01912134(&local_70);
        lVar5 = param_1[3];
      }
      lVar9 = param_1[5];
                    /* try { // try from 00e40954 to 00e4097f has its CatchHandler @ 00e409f0 */
      local_48 = (undefined1 *)&local_70;
      lVar5 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x10) + -8) + 8),&local_70,
                           &DAT_0047da74,&local_48,auStack_58);
      *(long *)(lVar9 + 0x20) = lVar5 + 0x38;
      uVar7 = FUN_00e40cb0(param_1,uVar7,lVar8);
      if ((uVar7 & 1) == 0) break;
      if ((local_70 & 1) == 0) {
        local_70 = local_70 & 0xffffffffffff0000;
      }
      else {
        *local_60 = 0;
        local_68 = 0;
      }
    }
  }
  else {
    while( true ) {
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar7 = 0xffffffff;
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      else {
        bVar2 = *pbVar1;
        uVar7 = (ulong)bVar2;
        *param_1 = (long)(pbVar1 + 1);
        *(uint *)(param_1 + 2) = (uint)bVar2;
        if (bVar2 == 0) goto LAB_00e409a0;
      }
                    /* try { // try from 00e407f4 to 00e40803 has its CatchHandler @ 00e409ec */
      uVar3 = FUN_00e40a14(param_1,4,"element list");
      if ((uVar3 & 1) == 0) break;
      lVar8 = param_1[3];
      lVar5 = lVar8;
      while( true ) {
        pbVar1 = (byte *)*param_1;
        param_1[3] = lVar5 + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar4;
                    /* try { // try from 00e40830 to 00e40853 has its CatchHandler @ 00e409f8 */
        uVar3 = FUN_00e40a14(param_1,4,"cstring");
        if ((uVar3 & 1) == 0) goto LAB_00e409d4;
        if ((int)param_1[2] == 0) break;
        FUN_01912134(&local_70);
        lVar5 = param_1[3];
      }
                    /* try { // try from 00e40864 to 00e40873 has its CatchHandler @ 00e409e8 */
      uVar7 = FUN_00e40cb0(param_1,uVar7,lVar8);
      if ((uVar7 & 1) == 0) break;
      if ((local_70 & 1) == 0) {
        local_70 = local_70 & 0xffffffffffff0000;
      }
      else {
        *local_60 = 0;
        local_68 = 0;
      }
    }
  }
LAB_00e409d4:
  uVar6 = 0;
joined_r0x00e409a8:
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  return uVar6;
LAB_00e409a0:
  uVar6 = 1;
  goto joined_r0x00e409a8;
}


// ==== 00e40a14  FUN_00e40a14  size=524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00e40a14(long param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  size_t __n;
  long *plVar5;
  undefined8 uVar6;
  void *__dest;
  ulong uVar7;
  long lVar8;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  byte local_90 [16];
  void *local_80;
  undefined *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  long local_58;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != -1) goto LAB_00e40a38;
  lVar8 = *(long *)(param_1 + 0x28);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  local_a0 = (char *)FUN_0068b3fc(0x20);
  uStack_a8 = _UNK_00413c88;
  local_b0 = _DAT_00413c80;
  uVar4 = s_unexpected_end_of_input_0037314f._0_8_;
  uVar3 = CONCAT71(s_unexpected_end_of_input_0037314f._16_7_,s_unexpected_end_of_input_0037314f[0xf]
                  );
  uVar2 = CONCAT17(s_unexpected_end_of_input_0037314f[0xf],s_unexpected_end_of_input_0037314f._8_7_)
  ;
  local_a0[0x17] = '\0';
  *(undefined8 *)(local_a0 + 0xf) = uVar3;
  *(undefined8 *)(local_a0 + 8) = uVar2;
  *(undefined8 *)local_a0 = uVar4;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e40bb4 to 00e40bbb has its CatchHandler @ 00e40c94 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00e40af8;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00e40ae0 to 00e40ae7 has its CatchHandler @ 00e40c94 */
    __dest = (void *)FUN_0068b3fc(uVar7);
    local_c8 = uVar7 | 1;
    local_c0 = __n;
    local_b8 = __dest;
LAB_00e40af8:
    memcpy(__dest,param_3,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e40b0c to 00e40b23 has its CatchHandler @ 00e40c74 */
  FUN_00e4032c(local_90,param_1,param_2,&local_b0,&local_c8);
                    /* try { // try from 00e40b24 to 00e40b37 has its CatchHandler @ 00e40c3c */
  FUN_00e37194(&local_78,0x6e,uVar6,local_90);
  *(undefined1 *)(lVar8 + 0x28) = 1;
  if (*(char *)(lVar8 + 0x29) != '\0') {
    plVar5 = (long *)FUN_01920e78(0x28);
    *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
    *(undefined4 *)(plVar5 + 1) = local_70;
    FUN_0191153c(plVar5 + 2,auStack_68);
    *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar5[4] = local_58;
                    /* try { // try from 00e40c08 to 00e40c1f has its CatchHandler @ 00e40c20 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
  local_78 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_68);
  FUN_0068f824(&local_78);
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
LAB_00e40a38:
  return iVar1 != -1;
}


// ==== 00e40cb0  FUN_00e40cb0  size=1300

uint FUN_00e40cb0(long *param_1,uint param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined *__ptr;
  undefined *puVar3;
  uint uVar4;
  size_t sVar5;
  ulong *puVar6;
  long *plVar7;
  undefined8 uVar8;
  uint uVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  ulong local_a8;
  size_t local_a0;
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  undefined *local_78;
  undefined *local_70;
  undefined *local_68;
  undefined2 local_60;
  long local_58;
  undefined8 local_50;
  size_t local_48;
  void *local_40;
  undefined2 local_38;
  undefined1 local_36;
  
  switch(param_2) {
  case 1:
    local_50 = (undefined *)0x0;
    uVar4 = FUN_00e4127c(param_1,4,&local_50);
    if ((uVar4 & 1) != 0) {
      local_78 = local_50;
      FUN_008395d0(param_1[5],&local_78);
    }
    goto LAB_00e4110c;
  case 2:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    local_78 = (undefined *)0x0;
    local_70 = (undefined *)0x0;
    local_68 = (undefined *)0x0;
                    /* try { // try from 00e40db4 to 00e40de7 has its CatchHandler @ 00e41260 */
    uVar11 = FUN_00e405b8(param_1,4,&local_50);
    if (((uVar11 & 1) == 0) ||
       (uVar11 = FUN_00e415c4(param_1,(ulong)local_50 & 0xffffffff,&local_78), (uVar11 & 1) == 0)) {
      uVar9 = 0;
      uVar4 = 0;
    }
    else {
      FUN_00839f08(param_1[5],&local_78);
      uVar9 = 1;
      uVar4 = 1;
    }
    __ptr = local_68;
    puVar3 = (undefined *)((ulong)local_78 & 1);
    break;
  case 3:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    FUN_00e405b8(param_1,4,&local_50);
    lVar12 = param_1[5];
    local_90 = CONCAT71(local_90._1_7_,1);
    local_78 = (undefined *)FUN_008390f8(lVar12,&local_90);
    puVar2 = *(undefined8 **)(lVar12 + 0x10);
    if (puVar2 < *(undefined8 **)(lVar12 + 0x18)) {
      *puVar2 = local_78;
      *(undefined8 **)(lVar12 + 0x10) = puVar2 + 1;
    }
    else {
      FUN_0069c6e4(lVar12 + 8,&local_78);
    }
    uVar8 = 0;
    goto LAB_00e40fb8;
  case 4:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    FUN_00e405b8(param_1,4,&local_50);
    lVar12 = param_1[5];
    local_90 = CONCAT71(local_90._1_7_,2);
    local_78 = (undefined *)FUN_008390f8(lVar12,&local_90);
    puVar2 = *(undefined8 **)(lVar12 + 0x10);
    if (puVar2 < *(undefined8 **)(lVar12 + 0x18)) {
      *puVar2 = local_78;
      *(undefined8 **)(lVar12 + 0x10) = puVar2 + 1;
    }
    else {
      FUN_0069c6e4(lVar12 + 8,&local_78);
    }
    uVar8 = 1;
LAB_00e40fb8:
    uVar4 = FUN_00e40780(param_1,uVar8);
    if ((uVar4 & 1) != 0) {
      *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
    }
    goto LAB_00e4110c;
  case 5:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    local_78 = (undefined *)0x0;
    local_70 = (undefined *)0x0;
    local_60 = 0;
    local_68 = (undefined *)0x0;
                    /* try { // try from 00e40e8c to 00e40ebf has its CatchHandler @ 00e41248 */
    uVar11 = FUN_00e405b8(param_1,4,&local_50);
    if (((uVar11 & 1) == 0) ||
       (uVar11 = FUN_00e41938(param_1,(ulong)local_50 & 0xffffffff,&local_78), (uVar11 & 1) == 0)) {
      uVar9 = 0;
      uVar4 = 0;
      local_70 = local_78;
      __ptr = local_78;
      puVar3 = local_78;
    }
    else {
      FUN_00e39230(param_1[5],&local_78);
      uVar9 = 1;
      uVar4 = 1;
      local_70 = local_78;
      __ptr = local_78;
      puVar3 = local_78;
    }
    break;
  default:
    local_36 = 0;
    local_38 = 0;
    FUN_006e8ef4(&local_38,3,3,"%.2hhX",param_2 & 0xff);
    lVar12 = param_1[5];
    sVar5 = strlen((char *)&local_38);
    if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_50);
    }
    if (sVar5 < 0x17) {
      pvVar10 = (void *)((ulong)&local_50 | 1);
      local_50 = (undefined *)CONCAT71(local_50._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_00e40ff8;
    }
    else {
      uVar11 = sVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar10 = (void *)FUN_0068b3fc(uVar11);
      local_50 = (undefined *)(uVar11 | 1);
      local_48 = sVar5;
      local_40 = pvVar10;
LAB_00e40ff8:
      memcpy(pvVar10,&local_38,sVar5);
    }
    *(undefined1 *)((long)pvVar10 + sVar5) = 0;
    sVar5 = strlen((char *)&local_38);
    if (0xffffffffffffffef < sVar5) {
                    /* try { // try from 00e41158 to 00e4115f has its CatchHandler @ 00e41234 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_a8);
    }
    if (sVar5 < 0x17) {
      pvVar10 = (void *)((ulong)&local_a8 | 1);
      local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_00e41060;
    }
    else {
      uVar11 = sVar5 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00e41048 to 00e4104f has its CatchHandler @ 00e41234 */
      pvVar10 = (void *)FUN_0068b3fc(uVar11);
      local_a8 = uVar11 | 1;
      local_a0 = sVar5;
      local_98 = pvVar10;
LAB_00e41060:
      memcpy(pvVar10,&local_38,sVar5);
    }
    *(undefined1 *)((long)pvVar10 + sVar5) = 0;
                    /* try { // try from 00e41074 to 00e41087 has its CatchHandler @ 00e41214 */
    puVar6 = (ulong *)FUN_019120fc(&local_a8,0,"Unsupported BSON record type 0x");
    local_80 = (void *)puVar6[2];
    uStack_88 = puVar6[1];
    local_90 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00e410a0 to 00e410b3 has its CatchHandler @ 00e411e0 */
    FUN_00e37194(&local_78,0x72,param_3,&local_90);
    *(undefined1 *)(lVar12 + 0x28) = 1;
    if (*(char *)(lVar12 + 0x29) != '\0') {
      plVar7 = (long *)FUN_01920e78(0x28);
      *plVar7 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar7 + 1) = local_70._0_4_;
      FUN_0191153c(plVar7 + 2,&local_68);
      *plVar7 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar7[4] = local_58;
                    /* try { // try from 00e411ac to 00e411c3 has its CatchHandler @ 00e411c4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar7,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_78 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(&local_68);
    FUN_0068f824(&local_78);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if (((ulong)local_50 & 1) != 0) {
      free(local_40);
    }
    uVar4 = 0;
    goto LAB_00e4110c;
  case 8:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar4;
    local_78 = (undefined *)CONCAT71(local_78._1_7_,uVar4 != 0);
    FUN_0083982c(param_1[5],&local_78);
    goto LAB_00e40e08;
  case 10:
    local_78 = (undefined *)0x0;
    FUN_00839a88(param_1[5],&local_78);
LAB_00e40e08:
    uVar4 = 1;
    goto LAB_00e4110c;
  case 0x10:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    uVar4 = FUN_00e405b8(param_1,4,&local_50);
    if ((uVar4 & 1) == 0) goto LAB_00e4110c;
    local_78 = (undefined *)(long)(int)local_50;
    goto LAB_00e40ef0;
  case 0x12:
    local_50 = (undefined *)0x0;
    uVar4 = FUN_00e4127c(param_1,4,&local_50);
    local_78 = local_50;
    if ((uVar4 & 1) == 0) goto LAB_00e4110c;
LAB_00e40ef0:
    FUN_00839cac(param_1[5],&local_78);
    goto LAB_00e4110c;
  }
  if (puVar3 != (undefined *)0x0) {
    free(__ptr);
    uVar4 = uVar9;
  }
LAB_00e4110c:
  return uVar4 & 1;
}


// ==== 00e4127c  FUN_00e4127c  size=840

undefined8 FUN_00e4127c(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  pbVar1 = (byte *)*param_1;
  param_1[3] = param_1[3] + 1;
  if (pbVar1 == (byte *)param_1[1]) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
  }
  *(uint *)(param_1 + 2) = uVar5;
  uVar4 = FUN_00e40a14(param_1,param_2,"number");
  if ((uVar4 & 1) != 0) {
    uVar2 = (undefined1)(int)param_1[2];
    if ((char)param_1[4] == '\x01') {
      local_28 = uVar2;
      uVar2 = uStack_21;
    }
    uStack_21 = uVar2;
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar4 = FUN_00e40a14(param_1,param_2,"number");
    if ((uVar4 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      if ((char)param_1[4] == '\x01') {
        uStack_27 = uVar2;
        uVar2 = uStack_22;
      }
      uStack_22 = uVar2;
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar4 = FUN_00e40a14(param_1,param_2,"number");
      if ((uVar4 & 1) != 0) {
        uVar2 = (undefined1)(int)param_1[2];
        if ((char)param_1[4] == '\x01') {
          uStack_26 = uVar2;
          uVar2 = uStack_23;
        }
        uStack_23 = uVar2;
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar5;
        uVar4 = FUN_00e40a14(param_1,param_2,"number");
        if ((uVar4 & 1) != 0) {
          uVar2 = (undefined1)(int)param_1[2];
          if ((char)param_1[4] == '\x01') {
            uStack_25 = uVar2;
            uVar2 = uStack_24;
          }
          uStack_24 = uVar2;
          pbVar1 = (byte *)*param_1;
          param_1[3] = param_1[3] + 1;
          if (pbVar1 == (byte *)param_1[1]) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)*pbVar1;
            *param_1 = (long)(pbVar1 + 1);
          }
          *(uint *)(param_1 + 2) = uVar5;
          uVar4 = FUN_00e40a14(param_1,param_2,"number");
          if ((uVar4 & 1) != 0) {
            uVar2 = (undefined1)(int)param_1[2];
            uVar3 = uVar2;
            if ((char)param_1[4] == '\x01') {
              uVar3 = uStack_25;
              uStack_24 = uVar2;
            }
            uStack_25 = uVar3;
            pbVar1 = (byte *)*param_1;
            param_1[3] = param_1[3] + 1;
            if (pbVar1 == (byte *)param_1[1]) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = (uint)*pbVar1;
              *param_1 = (long)(pbVar1 + 1);
            }
            *(uint *)(param_1 + 2) = uVar5;
            uVar4 = FUN_00e40a14(param_1,param_2,"number");
            if ((uVar4 & 1) != 0) {
              uVar2 = (undefined1)(int)param_1[2];
              uVar3 = uVar2;
              if ((char)param_1[4] == '\x01') {
                uVar3 = uStack_26;
                uStack_23 = uVar2;
              }
              uStack_26 = uVar3;
              pbVar1 = (byte *)*param_1;
              param_1[3] = param_1[3] + 1;
              if (pbVar1 == (byte *)param_1[1]) {
                uVar5 = 0xffffffff;
              }
              else {
                uVar5 = (uint)*pbVar1;
                *param_1 = (long)(pbVar1 + 1);
              }
              *(uint *)(param_1 + 2) = uVar5;
              uVar4 = FUN_00e40a14(param_1,param_2,"number");
              if ((uVar4 & 1) != 0) {
                uVar2 = (undefined1)(int)param_1[2];
                uVar3 = uVar2;
                if ((char)param_1[4] == '\x01') {
                  uVar3 = uStack_27;
                  uStack_22 = uVar2;
                }
                uStack_27 = uVar3;
                pbVar1 = (byte *)*param_1;
                param_1[3] = param_1[3] + 1;
                if (pbVar1 == (byte *)param_1[1]) {
                  uVar5 = 0xffffffff;
                }
                else {
                  uVar5 = (uint)*pbVar1;
                  *param_1 = (long)(pbVar1 + 1);
                }
                *(uint *)(param_1 + 2) = uVar5;
                uVar4 = FUN_00e40a14(param_1,param_2,"number");
                if ((uVar4 & 1) != 0) {
                  uVar2 = (undefined1)(int)param_1[2];
                  uVar3 = uVar2;
                  if ((char)param_1[4] == '\x01') {
                    uVar3 = local_28;
                    uStack_21 = uVar2;
                  }
                  local_28 = uVar3;
                  *param_3 = CONCAT17(uStack_21,
                                      CONCAT16(uStack_22,
                                               CONCAT15(uStack_23,
                                                        CONCAT14(uStack_24,
                                                                 CONCAT13(uStack_25,
                                                                          CONCAT12(uStack_26,
                                                                                   CONCAT11(
                                                  uStack_27,local_28)))))));
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


// ==== 00e415c4  FUN_00e415c4  size=676

/* WARNING: Type propagation algorithm not settling */

bool FUN_00e415c4(long *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  ulong uVar4;
  ulong *puVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  byte local_e0;
  undefined4 local_df;
  undefined2 local_db;
  undefined1 local_d9;
  void *local_d0;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  if (param_2 < 1) {
    FUN_00e370e8(local_58,param_1);
    lVar9 = param_1[5];
    lVar8 = param_1[3];
                    /* try { // try from 00e416cc to 00e416d7 has its CatchHandler @ 00e41928 */
    FUN_019131c0(local_c8,param_2);
                    /* try { // try from 00e416d8 to 00e416eb has its CatchHandler @ 00e41918 */
    puVar5 = (ulong *)FUN_019120fc(local_c8,0,"string length must be at least 1, is ");
    uStack_a8 = puVar5[1];
    local_b0 = *puVar5;
    local_a0 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    local_e0 = 0xc;
    local_df = 0x69727473;
    local_db = 0x676e;
    local_d9 = 0;
                    /* try { // try from 00e41724 to 00e4173b has its CatchHandler @ 00e418cc */
    FUN_00e4032c(local_98,param_1,4,&local_b0,&local_e0);
                    /* try { // try from 00e4173c to 00e4174f has its CatchHandler @ 00e41884 */
    FUN_00e37194(&local_80,0x70,lVar8,local_98);
    *(undefined1 *)(lVar9 + 0x28) = 1;
    if (*(char *)(lVar9 + 0x29) != '\0') {
      plVar6 = (long *)FUN_01920e78(0x28);
      *plVar6 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar6 + 1) = local_78;
      FUN_0191153c(plVar6 + 2,auStack_70);
      *plVar6 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar6[4] = local_60;
                    /* try { // try from 00e41850 to 00e41867 has its CatchHandler @ 00e41868 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar6,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_80 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_70);
    FUN_0068f824(&local_80);
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((local_c8[0] & 1) != 0) {
      free(local_b8);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
LAB_00e4166c:
    bVar3 = false;
  }
  else {
    if (param_2 != 1) {
      bVar3 = true;
      iVar10 = 1;
      do {
        pbVar2 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar2 == (byte *)param_1[1]) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = (uint)*pbVar2;
          *param_1 = (long)(pbVar2 + 1);
        }
        *(uint *)(param_1 + 2) = uVar7;
        uVar4 = FUN_00e40a14(param_1,4,"string");
        if ((uVar4 & 1) == 0) break;
        FUN_01912134(param_3,(int)param_1[2]);
        iVar1 = iVar10 + 1;
        bVar3 = iVar10 < param_2 + -1;
        iVar10 = iVar1;
      } while (param_2 != iVar1);
      if (bVar3) goto LAB_00e4166c;
    }
    pbVar2 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar2 == (byte *)param_1[1]) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = (uint)*pbVar2;
      *param_1 = (long)(pbVar2 + 1);
    }
    bVar3 = uVar7 != 0xffffffff;
    *(uint *)(param_1 + 2) = uVar7;
  }
  return bVar3;
}


// ==== 00e41938  FUN_00e41938  size=604

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e41938(long *param_1,int param_2,long param_3)

{
  byte *pbVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  long *plVar5;
  undefined1 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  byte local_d0;
  undefined4 local_cf;
  undefined2 local_cb;
  undefined1 local_c9;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long local_50;
  byte local_48 [16];
  void *local_38;
  
  if (-1 < param_2) {
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar7;
    uVar2 = FUN_00e40a14(param_1,4,"number");
    if ((uVar2 & 1) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (undefined1)(int)param_1[2];
    }
    *(undefined1 *)(param_3 + 0x18) = uVar6;
    *(undefined1 *)(param_3 + 0x19) = 1;
    uVar3 = FUN_00e41c64(param_1,4,param_2,param_3);
    return uVar3;
  }
  FUN_00e370e8(local_48,param_1);
  lVar9 = param_1[5];
  lVar8 = param_1[3];
                    /* try { // try from 00e419dc to 00e419e7 has its CatchHandler @ 00e41c48 */
  FUN_019131c0(local_b8,param_2);
                    /* try { // try from 00e419e8 to 00e419fb has its CatchHandler @ 00e41c28 */
  puVar4 = (ulong *)FUN_019120fc(local_b8,0,"byte array length cannot be negative, is ");
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  local_90 = (void *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  local_d0 = 0xc;
  local_cf = 0x616e6962;
  local_cb = 0x7972;
  local_c9 = 0;
                    /* try { // try from 00e41a34 to 00e41a4b has its CatchHandler @ 00e41bf8 */
  FUN_00e4032c(local_88,param_1,4,&local_a0,&local_d0);
                    /* try { // try from 00e41a4c to 00e41a5f has its CatchHandler @ 00e41bb0 */
  FUN_00e37194(&local_70,0x70,lVar8,local_88);
  *(undefined1 *)(lVar9 + 0x28) = 1;
  if (*(char *)(lVar9 + 0x29) != '\0') {
    plVar5 = (long *)FUN_01920e78(0x28);
    *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
    *(undefined4 *)(plVar5 + 1) = local_68;
    FUN_0191153c(plVar5 + 2,auStack_60);
    *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar5[4] = local_50;
                    /* try { // try from 00e41b7c to 00e41b93 has its CatchHandler @ 00e41b94 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
  local_70 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_60);
  FUN_0068f824(&local_70);
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return 0;
}


// ==== 00e41c64  FUN_00e41c64  size=380

byte FUN_00e41c64(long *param_1,undefined4 param_2,int param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  ulong uVar4;
  void *__dest;
  uint uVar5;
  undefined1 *puVar6;
  bool bVar7;
  void *__src;
  undefined1 *puVar8;
  int iVar9;
  
  if (param_3 < 1) {
    bVar7 = false;
  }
  else {
    iVar9 = 0;
    bVar7 = true;
    do {
      pbVar2 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar2 == (byte *)param_1[1]) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)*pbVar2;
        *param_1 = (long)(pbVar2 + 1);
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar4 = FUN_00e40a14(param_1,param_2,"binary");
      if ((uVar4 & 1) == 0) break;
      puVar8 = (undefined1 *)param_4[1];
      uVar3 = (undefined1)(int)param_1[2];
      if (puVar8 < (undefined1 *)param_4[2]) {
        *puVar8 = uVar3;
        param_4[1] = puVar8 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar8 = puVar8 + -(long)__src;
        puVar1 = puVar8 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar4 = (long)param_4[2] - (long)__src;
        puVar6 = (undefined1 *)(uVar4 * 2);
        if (puVar1 <= puVar6) {
          puVar1 = puVar6;
        }
        if (0x3ffffffffffffffe < uVar4) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar8 = uVar3;
          puVar6 = puVar8;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar6 = (undefined1 *)((long)__dest + (long)puVar8);
          *puVar6 = uVar3;
        }
        if (0 < (long)puVar8) {
          memcpy(__dest,__src,(size_t)puVar8);
        }
        *param_4 = __dest;
        param_4[1] = puVar6 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      iVar9 = iVar9 + 1;
      bVar7 = iVar9 < param_3;
    } while (param_3 != iVar9);
  }
  return ~bVar7 & 1;
}


// ==== 00e41de0  FUN_00e41de0  size=256

undefined8 FUN_00e41de0(long *param_1,undefined4 param_2,undefined2 *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  ulong uVar3;
  uint uVar4;
  undefined2 local_24;
  
  pbVar1 = (byte *)*param_1;
  param_1[3] = param_1[3] + 1;
  if (pbVar1 == (byte *)param_1[1]) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
  }
  *(uint *)(param_1 + 2) = uVar4;
  uVar3 = FUN_00e40a14(param_1,param_2,"number");
  if ((uVar3 & 1) != 0) {
    uVar2 = (undefined1)(int)param_1[2];
    if ((char)param_1[4] == '\0') {
      local_24._0_1_ = uVar2;
    }
    else {
      local_24._1_1_ = uVar2;
    }
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar3 = FUN_00e40a14(param_1,param_2,"number");
    if ((uVar3 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      if ((char)param_1[4] == '\0') {
        local_24 = CONCAT11(uVar2,(undefined1)local_24);
      }
      else {
        local_24 = CONCAT11(local_24._1_1_,uVar2);
      }
      *param_3 = local_24;
      return 1;
    }
  }
  return 0;
}


// ==== 00e41ee0  FUN_00e41ee0  size=440

undefined8 FUN_00e41ee0(long *param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 local_24;
  
  pbVar1 = (byte *)*param_1;
  param_1[3] = param_1[3] + 1;
  if (pbVar1 == (byte *)param_1[1]) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
  }
  *(uint *)(param_1 + 2) = uVar4;
  uVar3 = FUN_00e40a14(param_1,param_2,"number");
  if ((uVar3 & 1) != 0) {
    uVar2 = (undefined1)(int)param_1[2];
    if ((char)param_1[4] == '\0') {
      local_24 = CONCAT31(local_24._1_3_,uVar2);
    }
    else {
      local_24 = CONCAT13(uVar2,(undefined3)local_24);
    }
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar3 = FUN_00e40a14(param_1,param_2,"number");
    if ((uVar3 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      if ((char)param_1[4] == '\0') {
        local_24._0_2_ = CONCAT11(uVar2,(undefined1)local_24);
      }
      else {
        local_24._0_3_ = CONCAT12(uVar2,(undefined2)local_24);
      }
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar4;
      uVar3 = FUN_00e40a14(param_1,param_2,"number");
      if ((uVar3 & 1) != 0) {
        uVar2 = (undefined1)(int)param_1[2];
        if ((char)param_1[4] == '\0') {
          local_24._0_3_ = CONCAT12(uVar2,(undefined2)local_24);
        }
        else {
          local_24._0_2_ = CONCAT11(uVar2,(undefined1)local_24);
        }
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar4;
        uVar3 = FUN_00e40a14(param_1,param_2,"number");
        if ((uVar3 & 1) != 0) {
          uVar2 = (undefined1)(int)param_1[2];
          if ((char)param_1[4] == '\0') {
            local_24 = CONCAT13(uVar2,(undefined3)local_24);
          }
          else {
            local_24 = CONCAT31(local_24._1_3_,uVar2);
          }
          *param_3 = local_24;
          return 1;
        }
      }
    }
  }
  return 0;
}


// ==== 00e42098  FUN_00e42098  size=808

undefined8 FUN_00e42098(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  pbVar1 = (byte *)*param_1;
  param_1[3] = param_1[3] + 1;
  if (pbVar1 == (byte *)param_1[1]) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
  }
  *(uint *)(param_1 + 2) = uVar5;
  uVar4 = FUN_00e40a14(param_1,param_2,"number");
  if ((uVar4 & 1) != 0) {
    uVar2 = (undefined1)(int)param_1[2];
    uVar3 = uVar2;
    if ((char)param_1[4] != '\0') {
      uVar3 = local_28;
      uStack_21 = uVar2;
    }
    local_28 = uVar3;
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar4 = FUN_00e40a14(param_1,param_2,"number");
    if ((uVar4 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      uVar3 = uVar2;
      if ((char)param_1[4] != '\0') {
        uVar3 = uStack_27;
        uStack_22 = uVar2;
      }
      uStack_27 = uVar3;
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar4 = FUN_00e40a14(param_1,param_2,"number");
      if ((uVar4 & 1) != 0) {
        uVar2 = (undefined1)(int)param_1[2];
        uVar3 = uVar2;
        if ((char)param_1[4] != '\0') {
          uVar3 = uStack_26;
          uStack_23 = uVar2;
        }
        uStack_26 = uVar3;
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar5;
        uVar4 = FUN_00e40a14(param_1,param_2,"number");
        if ((uVar4 & 1) != 0) {
          uVar2 = (undefined1)(int)param_1[2];
          uVar3 = uVar2;
          if ((char)param_1[4] != '\0') {
            uVar3 = uStack_25;
            uStack_24 = uVar2;
          }
          uStack_25 = uVar3;
          pbVar1 = (byte *)*param_1;
          param_1[3] = param_1[3] + 1;
          if (pbVar1 == (byte *)param_1[1]) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)*pbVar1;
            *param_1 = (long)(pbVar1 + 1);
          }
          *(uint *)(param_1 + 2) = uVar5;
          uVar4 = FUN_00e40a14(param_1,param_2,"number");
          if ((uVar4 & 1) != 0) {
            uVar2 = (undefined1)(int)param_1[2];
            if ((char)param_1[4] != '\0') {
              uStack_25 = uVar2;
              uVar2 = uStack_24;
            }
            uStack_24 = uVar2;
            pbVar1 = (byte *)*param_1;
            param_1[3] = param_1[3] + 1;
            if (pbVar1 == (byte *)param_1[1]) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = (uint)*pbVar1;
              *param_1 = (long)(pbVar1 + 1);
            }
            *(uint *)(param_1 + 2) = uVar5;
            uVar4 = FUN_00e40a14(param_1,param_2,"number");
            if ((uVar4 & 1) != 0) {
              uVar2 = (undefined1)(int)param_1[2];
              if ((char)param_1[4] != '\0') {
                uStack_26 = uVar2;
                uVar2 = uStack_23;
              }
              uStack_23 = uVar2;
              pbVar1 = (byte *)*param_1;
              param_1[3] = param_1[3] + 1;
              if (pbVar1 == (byte *)param_1[1]) {
                uVar5 = 0xffffffff;
              }
              else {
                uVar5 = (uint)*pbVar1;
                *param_1 = (long)(pbVar1 + 1);
              }
              *(uint *)(param_1 + 2) = uVar5;
              uVar4 = FUN_00e40a14(param_1,param_2,"number");
              if ((uVar4 & 1) != 0) {
                uVar2 = (undefined1)(int)param_1[2];
                if ((char)param_1[4] != '\0') {
                  uStack_27 = uVar2;
                  uVar2 = uStack_22;
                }
                uStack_22 = uVar2;
                pbVar1 = (byte *)*param_1;
                param_1[3] = param_1[3] + 1;
                if (pbVar1 == (byte *)param_1[1]) {
                  uVar5 = 0xffffffff;
                }
                else {
                  uVar5 = (uint)*pbVar1;
                  *param_1 = (long)(pbVar1 + 1);
                }
                *(uint *)(param_1 + 2) = uVar5;
                uVar4 = FUN_00e40a14(param_1,param_2,"number");
                if ((uVar4 & 1) != 0) {
                  uVar2 = (undefined1)(int)param_1[2];
                  if ((char)param_1[4] != '\0') {
                    local_28 = uVar2;
                    uVar2 = uStack_21;
                  }
                  uStack_21 = uVar2;
                  *param_3 = CONCAT17(uStack_21,
                                      CONCAT16(uStack_22,
                                               CONCAT15(uStack_23,
                                                        CONCAT14(uStack_24,
                                                                 CONCAT13(uStack_25,
                                                                          CONCAT12(uStack_26,
                                                                                   CONCAT11(
                                                  uStack_27,local_28)))))));
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


