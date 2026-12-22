// module-hand part 26 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e14f8c  FUN_00e14f8c  [none]
//   00e156dc  FUN_00e156dc  [none]
//   00e158b4  FUN_00e158b4  [none]
//   00e15d40  FUN_00e15d40  [none]
//   00e160c0  FUN_00e160c0  [none]
//   00e160d0  FUN_00e160d0  [none]
//   00e162c4  FUN_00e162c4  [none]
//   00e164b8  FUN_00e164b8  [none]
//   00e16ce8  FUN_00e16ce8  [none]
//   00e16dd0  FUN_00e16dd0  [none]
//   00e17f44  FUN_00e17f44  [none]
//   00e18e6c  FUN_00e18e6c  [none]
//   00e196ac  FUN_00e196ac  [none]
//   00e19b48  FUN_00e19b48  [none]
//   00e19efc  FUN_00e19efc  [none]
//   00e19f40  FUN_00e19f40  [none]
//   00e19f48  FUN_00e19f48  [none]
//   00e19f58  FUN_00e19f58  [none]
//   00e1a05c  FUN_00e1a05c  [none]
//   00e1a07c  FUN_00e1a07c  [none]
//   00e1a08c  FUN_00e1a08c  [none]
//   00e1a0b4  FUN_00e1a0b4  [none]
//   00e1a0fc  FUN_00e1a0fc  [none]
//   00e1a108  FUN_00e1a108  [none]
//   00e1a24c  FUN_00e1a24c  [none]
//   00e1a4b8  FUN_00e1a4b8  [none]
//   00e1a5d4  FUN_00e1a5d4  [none]
//   00e1ad2c  FUN_00e1ad2c  [none]
//   00e1b1f0  FUN_00e1b1f0  [none]
//   00e1b5f0  FUN_00e1b5f0  [none]
//   00e1b97c  FUN_00e1b97c  [none]
//   00e1bac4  FUN_00e1bac4  [none]
//   00e1c0a4  FUN_00e1c0a4  [none]
//   00e1c744  FUN_00e1c744  [none]
//   00e1ca50  FUN_00e1ca50  [none]
//   00e1cf58  FUN_00e1cf58  [none]

// ==== 00e14f8c  FUN_00e14f8c  size=1828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e14f8c(double *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  undefined4 uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar19;
  undefined1 auVar18 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  void *apvStack_1e0 [7];
  float local_1a8;
  double local_1a0;
  float fStack_198;
  undefined4 uStack_194;
  double dStack_190;
  double dStack_188;
  undefined1 local_180 [16];
  double dStack_170;
  double dStack_168;
  undefined1 local_160 [16];
  double local_150;
  void *local_98;
  void *local_90;
  undefined8 local_88;
  void **local_80 [2];
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50 [16];
  
  local_80[0] = &local_98;
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_1a0 = *(double *)*param_3;
  fStack_198 = *(float *)(param_3 + 3) + 400.0;
                    /* try { // try from 00e14fe4 to 00e154ab has its CatchHandler @ 00e156c0 */
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[5];
  fStack_198 = *(float *)(param_3 + 8) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[10];
  fStack_198 = *(float *)(param_3 + 0xd) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0xf];
  fStack_198 = *(float *)(param_3 + 0x12) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x14];
  fStack_198 = *(float *)(param_3 + 0x17) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x19];
  fStack_198 = *(float *)(param_3 + 0x1c) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x1e];
  fStack_198 = *(float *)(param_3 + 0x21) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x23];
  fStack_198 = *(float *)(param_3 + 0x26) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x28];
  fStack_198 = *(float *)(param_3 + 0x2b) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x2d];
  fStack_198 = *(float *)(param_3 + 0x30) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x32];
  fStack_198 = *(float *)(param_3 + 0x35) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x37];
  fStack_198 = *(float *)(param_3 + 0x3a) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x3c];
  fStack_198 = *(float *)(param_3 + 0x3f) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x41];
  fStack_198 = *(float *)(param_3 + 0x44) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x46];
  fStack_198 = *(float *)(param_3 + 0x49) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x4b];
  fStack_198 = *(float *)(param_3 + 0x4e) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x50];
  fStack_198 = *(float *)(param_3 + 0x53) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x55];
  fStack_198 = *(float *)(param_3 + 0x58) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x5a];
  fStack_198 = *(float *)(param_3 + 0x5d) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[0x5f];
  fStack_198 = *(float *)(param_3 + 0x62) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  local_1a0 = *(double *)param_3[100];
  fStack_198 = *(float *)(param_3 + 0x67) + 400.0;
  FUN_00e9be04(apvStack_1e0,param_2,&local_1a0);
  FUN_00e160d0(local_80,apvStack_1e0);
  dVar5 = _UNK_00415c78;
  dVar26 = _DAT_00415c70;
  param_1[2] = 0.0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[5] = 0.0;
  param_1[4] = 0.0;
  param_1[7] = 0.0;
  param_1[6] = 0.0;
  param_1[9] = 0.0;
  param_1[8] = 0.0;
  param_1[0xb] = 0.0;
  param_1[10] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[1] = dVar5;
  *param_1 = dVar26;
  param_1[0xe] = 0.0;
                    /* try { // try from 00e154d4 to 00e154e3 has its CatchHandler @ 00e156b8 */
  FUN_00e860dc(&local_1a0,0x3f000000,param_5);
  param_1[5] = (double)CONCAT44(uStack_194,fStack_198);
  param_1[4] = local_1a0;
  param_1[7] = dStack_188;
  param_1[6] = dStack_190;
  param_1[9] = local_180._8_8_;
  param_1[8] = local_180._0_8_;
  param_1[0xb] = dStack_168;
  param_1[10] = dStack_170;
  param_1[0xd] = local_160._8_8_;
  param_1[0xc] = local_160._0_8_;
  param_1[0xe] = local_150;
                    /* try { // try from 00e15504 to 00e15533 has its CatchHandler @ 00e156bc */
  FUN_00e650b8(apvStack_1e0,param_4);
  uVar6 = FUN_00e650cc(param_4);
  FUN_00e4b828(&local_1a0,param_5,param_6,apvStack_1e0,uVar6,param_1);
  lVar7 = (long)local_90 - (long)local_98;
  if ((lVar7 != -0xc) && ((local_98 != (void *)0x0 || (lVar7 == 0)))) {
                    /* try { // try from 00e1555c to 00e1556f has its CatchHandler @ 00e156b4 */
    FUN_01757c84(apvStack_1e0,0x15,&local_1a0,(lVar7 >> 2) * -0x5555555555555555);
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 4;
                    /* try { // try from 00e15580 to 00e1558b has its CatchHandler @ 00e156b0 */
    local_80[0] = apvStack_1e0;
    local_70 = (undefined1 *)apvStack_1e0;
    FUN_007c8d20(local_50,local_80);
    fVar10 = (float)local_50._8_8_;
    fVar11 = SUB84(local_50._8_8_,4);
    fVar8 = (float)local_50._0_8_;
    fVar9 = SUB84(local_50._0_8_,4);
    fVar12 = fVar8 * fVar8;
    fVar13 = fVar9 * fVar9;
    auVar15._4_4_ = fVar13;
    auVar15._0_4_ = fVar12;
    auVar15._8_4_ = fVar10 * fVar10;
    auVar15._12_4_ = fVar11 * fVar11;
    auVar18._4_4_ = fVar13;
    auVar18._0_4_ = fVar12;
    auVar18._8_4_ = fVar10 * fVar10;
    auVar18._12_4_ = fVar11 * fVar11;
    auVar15 = NEON_ext(auVar15,auVar18,8,1);
    fVar12 = fVar12 + fVar13 + auVar15._0_4_ + auVar15._4_4_;
    if (0.0 < fVar12) {
      fVar12 = SQRT(fVar12);
      fVar8 = fVar8 / fVar12;
      fVar9 = fVar9 / fVar12;
      fVar10 = fVar10 / fVar12;
      fVar11 = fVar11 / fVar12;
    }
    fVar14 = *(float *)(param_1 + 3);
    fVar12 = SUB84(param_1[2],0);
    fVar13 = (float)((ulong)param_1[2] >> 0x20);
    fVar24 = *(float *)(param_1 + 1);
    fVar23 = *(float *)((long)param_1 + 0xc);
    auVar1._4_4_ = fVar9;
    auVar1._0_4_ = fVar8;
    auVar1._8_4_ = fVar10;
    auVar1._12_4_ = fVar11;
    auVar2._4_4_ = fVar9;
    auVar2._0_4_ = fVar8;
    auVar2._8_4_ = fVar10;
    auVar2._12_4_ = fVar11;
    auVar18 = NEON_ext(auVar1,auVar2,4,1);
    auVar3._4_4_ = fVar9;
    auVar3._0_4_ = fVar8;
    auVar3._8_4_ = fVar10;
    auVar3._12_4_ = fVar11;
    auVar4._4_4_ = fVar9;
    auVar4._0_4_ = fVar8;
    auVar4._8_4_ = fVar10;
    auVar4._12_4_ = fVar11;
    auVar15 = NEON_ext(auVar3,auVar4,8,1);
    fVar20 = SUB84(*param_1,0);
    fVar22 = (float)((ulong)*param_1 >> 0x20);
    fVar16 = auVar15._0_4_;
    fVar17 = auVar18._0_4_;
    fVar19 = auVar18._4_4_;
    dVar26 = (double)CONCAT44(fVar19 * fVar12,fVar17 * fVar14) -
             (double)CONCAT44(fVar8 * fVar14,fVar16 * fVar13);
    fVar21 = fVar8 * fVar13 - fVar9 * fVar12;
    fVar21 = fVar21 + fVar21;
    fVar25 = SUB84(dVar26,0);
    fVar27 = (float)((ulong)dVar26 >> 0x20);
    fVar25 = fVar25 + fVar25;
    fVar27 = fVar27 + fVar27;
    dVar26 = (double)CONCAT44(fVar19 * fVar25,fVar17 * fVar21) -
             (double)CONCAT44(fVar8 * fVar21,fVar16 * fVar27);
    param_1[1] = (double)CONCAT44(((fVar23 * fVar11 - fVar8 * fVar20) - fVar9 * fVar22) -
                                  fVar24 * fVar10,
                                  (fVar24 * fVar11 + fVar23 * fVar10 + fVar8 * fVar22) -
                                  fVar9 * fVar20);
    *param_1 = (double)CONCAT44(fVar22 * fVar11 + fVar9 * fVar23 + fVar19 * fVar20,
                                fVar20 * fVar11 + fVar8 * fVar23 + fVar17 * fVar24) -
               (double)CONCAT44(fVar8 * fVar24,fVar16 * fVar22);
    param_1[2] = (double)CONCAT44((float)((ulong)apvStack_1e0[6] >> 0x20) +
                                  fVar13 + fVar27 * fVar11 + (float)((ulong)dVar26 >> 0x20),
                                  SUB84(apvStack_1e0[6],0) +
                                  fVar12 + fVar25 * fVar11 + SUB84(dVar26,0));
    *(float *)(param_1 + 3) =
         local_1a8 + (fVar8 * fVar27 - fVar9 * fVar25) + fVar14 + fVar21 * fVar11;
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e156dc  FUN_00e156dc  size=432

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e156dc(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  *param_1 = 0xffffffffffffffff;
  FUN_00e19b48(param_1 + 1);
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_3[1] - *param_3 != 0) {
    lVar5 = param_3[1] - *param_3 >> 4;
    if (0xf0f0f0f0f0f0f0 < (ulong)(lVar5 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00e15884 to 00e1588b has its CatchHandler @ 00e1588c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x25);
    }
                    /* try { // try from 00e15744 to 00e15747 has its CatchHandler @ 00e1588c */
    lVar4 = FUN_0068b3fc();
    param_1[0x25] = lVar4;
    param_1[0x26] = lVar4;
    param_1[0x27] = lVar4 + lVar5 * 0x10;
    lVar2 = param_3[1];
    for (lVar5 = *param_3; lVar5 != lVar2; lVar5 = lVar5 + 0x110) {
                    /* try { // try from 00e15768 to 00e15773 has its CatchHandler @ 00e15894 */
      FUN_00854c8c(lVar4,lVar5);
      lVar4 = lVar4 + 0x110;
    }
    param_1[0x26] = lVar4;
  }
  uVar3 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  param_1[0x2a] = 0;
  param_1[0x29] = uVar3;
  param_1[0x28] = uVar1;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = uVar3;
  param_1[0x38] = uVar1;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  *(undefined8 *)((long)param_1 + 0x264) = 0;
  *(undefined8 *)((long)param_1 + 0x25c) = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  *(undefined4 *)((long)param_1 + 0x26c) = 0xbf800000;
  param_1[0x51] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x73] = uVar3;
  param_1[0x72] = uVar1;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x75) = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  param_1[0x79] = 0;
  param_1[0x78] = 0;
  param_1[0x7b] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x80] = 0;
  param_1[0x83] = uVar3;
  param_1[0x82] = uVar1;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8b] = 0;
  param_1[0x8a] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  *(undefined8 *)((long)param_1 + 0x4b4) = 0;
  *(undefined8 *)((long)param_1 + 0x4ac) = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)((long)param_1 + 0x4bc) = 0xbf800000;
  param_1[0x9a] = 0;
  param_1[0x99] = 0;
  param_1[0x9b] = 0;
  uVar1 = 1;
  if (param_3[1] - *param_3 == 0x220) {
    uVar1 = 2;
  }
  *param_1 = uVar1;
  return;
}


// ==== 00e158b4  FUN_00e158b4  size=1076

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e158b4(undefined1 *param_1,ulong *param_2,long *param_3,long param_4,long param_5,
                 long param_6)

{
  ulong *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *local_340;
  undefined8 *puStack_338;
  undefined8 local_330;
  float local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 *puStack_2c0;
  float fStack_2b8;
  float local_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 *local_240;
  undefined8 *puStack_238;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  void *local_1c0;
  void *pvStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined4 local_194;
  undefined8 *local_188;
  undefined8 *local_180;
  undefined8 uStack_178;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2[0x26] == param_2[0x25]) {
    uVar11 = 0;
    uVar13 = 0xffffffffffffffff;
  }
  else {
    lVar10 = 0;
    uVar11 = 0;
    uVar14 = 0;
    uVar12 = 0xffffffffffffffff;
    do {
      uVar6 = FUN_00e4b288(*param_3 + lVar10);
      uVar11 = uVar11 + (uVar6 & 1);
      uVar13 = uVar14;
      if (((uint)(uVar12 == 0xffffffffffffffff) & (uint)uVar6) == 0) {
        uVar13 = uVar12;
      }
      uVar14 = uVar14 + 1;
      lVar10 = lVar10 + 0x348;
      uVar12 = uVar13;
    } while (uVar14 < (ulong)(((long)(param_2[0x26] - param_2[0x25]) >> 4) * -0xf0f0f0f0f0f0f0f));
  }
  memset(&puStack_2c0,0,0x250);
  puVar9 = _UNK_00415c78;
  puVar4 = _DAT_00415c70;
  fStack_2ac = (float)_UNK_004137b8;
  fStack_2a8 = (float)((ulong)_UNK_004137b8 >> 0x20);
  local_2b4 = (float)_DAT_004137b0;
  fStack_2b0 = (float)((ulong)_DAT_004137b0 >> 0x20);
  local_250 = 0;
  local_230 = 0;
  local_228 = 0;
  local_1d0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  puStack_238 = _UNK_00415c78;
  local_240 = _DAT_00415c70;
  uStack_19c = 0;
  uStack_1a0 = 0;
  pvStack_1b8 = (void *)0x0;
  local_1c0 = (void *)0x0;
  uStack_1a8 = 0;
  local_1a4 = 0;
  uStack_1b0 = 0;
  local_194 = 0xbf800000;
  local_180 = (undefined8 *)0x0;
  uStack_178 = 0;
  local_188 = (undefined8 *)0x0;
  FUN_00e15d40(param_2 + param_5 * 0x4a + 0x28,&puStack_2c0);
  puVar5 = local_188;
  puVar15 = local_180;
  if (local_188 != (undefined8 *)0x0) {
    while (puVar3 = puVar15, puVar3 != puVar5) {
      puVar15 = puVar3 + -3;
      pvVar7 = (void *)*puVar15;
      if (pvVar7 != (void *)0x0) {
        puVar3[-2] = pvVar7;
        free(pvVar7);
      }
    }
    local_180 = puVar5;
    free(local_188);
  }
  if (local_1c0 != (void *)0x0) {
    pvStack_1b8 = local_1c0;
    free(local_1c0);
  }
  param_2[param_5 * 0x4a + 0x4e] = uVar11;
  if (uVar11 < *param_2) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x18) = puVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar4;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *param_1 = 0;
  }
  else {
    lVar10 = param_4 + param_5 * 8;
    uVar8 = *(undefined8 *)(lVar10 + 0xbc8);
    puStack_338 = puVar9;
    local_340 = puVar4;
    local_330 = 0;
    local_328 = 0.0;
    uStack_318 = 0;
    local_320 = 0;
    uStack_308 = 0;
    uStack_310 = 0;
    uStack_2f8 = 0;
    local_300 = 0;
    uStack_2e8 = 0;
    uStack_2f0 = 0;
    uStack_2d8 = 0;
    local_2e0 = 0;
    local_2d0 = 0;
    puVar1 = param_2 + 0x25;
    if (*(long *)(param_6 + param_5 * 8 + 0x420) == 0) {
      FUN_00e14f8c(&puStack_2c0,*puVar1 + uVar13 * 0x110,*param_3 + uVar13 * 0x348,param_4,uVar8,
                   *(undefined8 *)(lVar10 + 0x38));
      puStack_338 = (undefined8 *)CONCAT44(local_2b4,fStack_2b8);
      local_330 = CONCAT44(fStack_2ac,fStack_2b0);
      local_340 = puStack_2c0;
      local_328 = fStack_2a8;
      uStack_318 = uStack_298;
      local_320 = local_2a0;
      uStack_308 = uStack_288;
      uStack_310 = uStack_290;
      uStack_2f8 = uStack_278;
      local_300 = local_280;
      uStack_2e8 = uStack_268;
      uStack_2f0 = local_270;
      uStack_2d8 = uStack_258;
      local_2e0 = local_260;
      local_2d0 = local_250;
    }
    else {
      lVar10 = param_6 + param_5 * 0xb0;
      puStack_338 = *(undefined8 **)(lVar10 + 0x18);
      local_340 = *(undefined8 **)(lVar10 + 0x10);
      local_330 = *(undefined8 *)(lVar10 + 0x20);
      local_328 = *(float *)(lVar10 + 0x28);
      uStack_318 = *(undefined8 *)(lVar10 + 0x38);
      local_320 = *(undefined8 *)(lVar10 + 0x30);
      uStack_308 = *(undefined8 *)(lVar10 + 0x48);
      uStack_310 = *(undefined8 *)(lVar10 + 0x40);
      uStack_2f8 = *(undefined8 *)(lVar10 + 0x58);
      local_300 = *(undefined8 *)(lVar10 + 0x50);
      uStack_2e8 = *(undefined8 *)(lVar10 + 0x68);
      uStack_2f0 = *(undefined8 *)(lVar10 + 0x60);
      uStack_2d8 = *(undefined8 *)(lVar10 + 0x78);
      local_2e0 = *(undefined8 *)(lVar10 + 0x70);
      local_2d0 = *(undefined8 *)(lVar10 + 0x80);
      FUN_00e860dc(&puStack_2c0,0x3f000000,uVar8);
      local_320 = CONCAT44((float)((ulong)puStack_2c0 >> 0x20) * 0.4 +
                           (float)((ulong)local_320 >> 0x20) * 0.6,
                           SUB84(puStack_2c0,0) * 0.4 + (float)local_320 * 0.6);
      uStack_318 = CONCAT44(local_2b4 * 0.4 + (float)((ulong)uStack_318 >> 0x20) * 0.6,
                            fStack_2b8 * 0.4 + (float)uStack_318 * 0.6);
      uStack_310 = CONCAT44(fStack_2ac * 0.4 + (float)((ulong)uStack_310 >> 0x20) * 0.6,
                            fStack_2b0 * 0.4 + (float)uStack_310 * 0.6);
      uStack_308 = CONCAT44(fStack_2a4 * 0.4 + (float)((ulong)uStack_308 >> 0x20) * 0.6,
                            fStack_2a8 * 0.4 + (float)uStack_308 * 0.6);
      local_300 = CONCAT44((float)((ulong)local_2a0 >> 0x20) * 0.4 +
                           (float)((ulong)local_300 >> 0x20) * 0.6,
                           (float)local_2a0 * 0.4 + (float)local_300 * 0.6);
      uStack_2f8 = CONCAT44((float)((ulong)uStack_298 >> 0x20) * 0.4 +
                            (float)((ulong)uStack_2f8 >> 0x20) * 0.6,
                            (float)uStack_298 * 0.4 + (float)uStack_2f8 * 0.6);
      local_2e0 = CONCAT44((float)((ulong)local_280 >> 0x20) * 0.4 +
                           (float)((ulong)local_2e0 >> 0x20) * 0.6,
                           (float)local_280 * 0.4 + (float)local_2e0 * 0.6);
      uStack_2d8 = CONCAT44((float)((ulong)uStack_278 >> 0x20) * 0.4 +
                            (float)((ulong)uStack_2d8 >> 0x20) * 0.6,
                            (float)uStack_278 * 0.4 + (float)uStack_2d8 * 0.6);
      uStack_2f0 = CONCAT44((float)((ulong)uStack_290 >> 0x20) * 0.4 +
                            (float)((ulong)uStack_2f0 >> 0x20) * 0.6,
                            (float)uStack_290 * 0.4 + (float)uStack_2f0 * 0.6);
      uStack_2e8 = CONCAT44((float)((ulong)uStack_288 >> 0x20) * 0.4 +
                            (float)((ulong)uStack_2e8 >> 0x20) * 0.6,
                            (float)uStack_288 * 0.4 + (float)uStack_2e8 * 0.6);
      local_2d0 = CONCAT44((float)((ulong)local_270 >> 0x20) * 0.4 +
                           (float)((ulong)local_2d0 >> 0x20) * 0.6,
                           (float)local_270 * 0.4 + (float)local_2d0 * 0.6);
    }
    FUN_00e16dd0(&puStack_2c0,param_2 + 1,puVar1,param_4,param_3,param_6,&local_340,param_5,
                 param_2 + param_5 * 0x4a + 0x28);
                    /* try { // try from 00e15c4c to 00e15c63 has its CatchHandler @ 00e15ce8 */
    FUN_00e2d4ec(param_1,&puStack_2c0,&local_240,param_4,param_5,puVar1);
    puVar4 = local_240;
    puVar9 = puStack_238;
    if (local_240 != (undefined8 *)0x0) {
      while (puVar5 = puVar9, puVar5 != puVar4) {
        puVar9 = puVar5 + -3;
        pvVar7 = (void *)*puVar9;
        if (pvVar7 != (void *)0x0) {
          puVar5[-2] = pvVar7;
          free(pvVar7);
        }
      }
      puStack_238 = puVar4;
      free(local_240);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e15d40  FUN_00e15d40  size=896

undefined8 * FUN_00e15d40(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar8 = *param_2;
  uVar11 = param_1[1];
  uVar9 = *param_1;
  param_1[1] = param_2[1];
  *param_1 = uVar8;
  param_2[1] = uVar11;
  *param_2 = uVar9;
  uVar10 = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(param_1 + 2) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x14);
  *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
  *(undefined4 *)((long)param_1 + 0x14) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
  *(undefined4 *)(param_1 + 3) = uVar10;
  uVar8 = param_2[4];
  uVar11 = param_1[5];
  uVar9 = param_1[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar8;
  param_2[5] = uVar11;
  param_2[4] = uVar9;
  uVar8 = param_2[6];
  uVar11 = param_1[7];
  uVar9 = param_1[6];
  param_1[7] = param_2[7];
  param_1[6] = uVar8;
  param_2[7] = uVar11;
  param_2[6] = uVar9;
  uVar8 = param_2[8];
  uVar11 = param_1[9];
  uVar9 = param_1[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar8;
  param_2[9] = uVar11;
  param_2[8] = uVar9;
  uVar8 = param_2[10];
  uVar11 = param_1[0xb];
  uVar9 = param_1[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar8;
  param_2[0xb] = uVar11;
  param_2[10] = uVar9;
  uVar8 = param_2[0xc];
  uVar11 = param_1[0xd];
  uVar9 = param_1[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar8;
  param_2[0xd] = uVar11;
  param_2[0xc] = uVar9;
  uVar10 = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)(param_1 + 0xe) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x74);
  *(undefined4 *)((long)param_2 + 0x74) = *(undefined4 *)((long)param_1 + 0x74);
  *(undefined4 *)((long)param_1 + 0x74) = uVar10;
  uVar8 = param_2[0x10];
  uVar11 = param_1[0x11];
  uVar9 = param_1[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar8;
  param_2[0x11] = uVar11;
  param_2[0x10] = uVar9;
  uVar10 = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)(param_2 + 0x12) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(param_1 + 0x12) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x94);
  *(undefined4 *)((long)param_2 + 0x94) = *(undefined4 *)((long)param_1 + 0x94);
  *(undefined4 *)((long)param_1 + 0x94) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)(param_2 + 0x13) = *(undefined4 *)(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0x13) = uVar10;
  uVar8 = param_2[0x14];
  uVar11 = param_1[0x15];
  uVar9 = param_1[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar8;
  param_2[0x15] = uVar11;
  param_2[0x14] = uVar9;
  uVar8 = param_2[0x16];
  uVar11 = param_1[0x17];
  uVar9 = param_1[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar8;
  param_2[0x17] = uVar11;
  param_2[0x16] = uVar9;
  uVar8 = param_2[0x18];
  uVar11 = param_1[0x19];
  uVar9 = param_1[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar8;
  param_2[0x19] = uVar11;
  param_2[0x18] = uVar9;
  uVar8 = param_2[0x1a];
  uVar11 = param_1[0x1b];
  uVar9 = param_1[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar8;
  param_2[0x1b] = uVar11;
  param_2[0x1a] = uVar9;
  uVar8 = param_2[0x1c];
  uVar11 = param_1[0x1d];
  uVar9 = param_1[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar8;
  param_2[0x1d] = uVar11;
  param_2[0x1c] = uVar9;
  uVar10 = *(undefined4 *)(param_2 + 0x1e);
  *(undefined4 *)(param_2 + 0x1e) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)(param_1 + 0x1e) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0xf4);
  *(undefined4 *)((long)param_2 + 0xf4) = *(undefined4 *)((long)param_1 + 0xf4);
  pvVar3 = (void *)param_1[0x20];
  *(undefined4 *)((long)param_1 + 0xf4) = uVar10;
  if (pvVar3 != (void *)0x0) {
    param_1[0x21] = pvVar3;
    free(pvVar3);
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
  }
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  uVar11 = param_2[0x23];
  uVar9 = param_2[0x26];
  uVar8 = param_2[0x25];
  param_1[0x24] = param_2[0x24];
  param_1[0x23] = uVar11;
  param_1[0x26] = uVar9;
  param_1[0x25] = uVar8;
  puVar7 = (undefined8 *)param_1[0x27];
  if (puVar7 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[0x28];
    puVar4 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar4 = puVar5 + -3;
        pvVar3 = (void *)*puVar4;
        if (pvVar3 != (void *)0x0) {
          puVar5[-2] = pvVar3;
          free(pvVar3);
        }
        puVar5 = puVar4;
      } while (puVar7 != puVar4);
      puVar4 = (undefined8 *)param_1[0x27];
    }
    param_1[0x28] = puVar7;
    free(puVar4);
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
  }
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  if (((undefined8 *)((long)param_1 + 0x24cU) <= param_2 + 0x2a) ||
     (lVar6 = 0, (undefined8 *)((long)param_2 + 0x24cU) <= param_1 + 0x2a)) {
    uVar11 = param_1[0x2a];
    uVar9 = param_1[0x2d];
    uVar8 = param_1[0x2c];
    uVar13 = param_2[0x2b];
    uVar12 = param_2[0x2a];
    uVar15 = param_2[0x2d];
    uVar14 = param_2[0x2c];
    uVar17 = param_1[0x2f];
    uVar16 = param_1[0x2e];
    uVar19 = param_2[0x2f];
    uVar18 = param_2[0x2e];
    param_2[0x2b] = param_1[0x2b];
    param_2[0x2a] = uVar11;
    param_2[0x2d] = uVar9;
    param_2[0x2c] = uVar8;
    param_2[0x2f] = uVar17;
    param_2[0x2e] = uVar16;
    param_1[0x2d] = uVar15;
    param_1[0x2c] = uVar14;
    param_1[0x2f] = uVar19;
    param_1[0x2e] = uVar18;
    param_1[0x2b] = uVar13;
    param_1[0x2a] = uVar12;
    uVar11 = param_1[0x30];
    uVar9 = param_1[0x33];
    uVar8 = param_1[0x32];
    uVar13 = param_2[0x31];
    uVar12 = param_2[0x30];
    uVar15 = param_2[0x33];
    uVar14 = param_2[0x32];
    uVar17 = param_1[0x35];
    uVar16 = param_1[0x34];
    uVar19 = param_2[0x35];
    uVar18 = param_2[0x34];
    param_2[0x31] = param_1[0x31];
    param_2[0x30] = uVar11;
    param_2[0x33] = uVar9;
    param_2[0x32] = uVar8;
    param_2[0x35] = uVar17;
    param_2[0x34] = uVar16;
    param_1[0x33] = uVar15;
    param_1[0x32] = uVar14;
    param_1[0x35] = uVar19;
    param_1[0x34] = uVar18;
    param_1[0x31] = uVar13;
    param_1[0x30] = uVar12;
    uVar11 = param_1[0x36];
    uVar9 = param_1[0x39];
    uVar8 = param_1[0x38];
    uVar13 = param_2[0x37];
    uVar12 = param_2[0x36];
    uVar15 = param_2[0x39];
    uVar14 = param_2[0x38];
    uVar17 = param_1[0x3b];
    uVar16 = param_1[0x3a];
    uVar19 = param_2[0x3b];
    uVar18 = param_2[0x3a];
    param_2[0x37] = param_1[0x37];
    param_2[0x36] = uVar11;
    param_2[0x39] = uVar9;
    param_2[0x38] = uVar8;
    param_2[0x3b] = uVar17;
    param_2[0x3a] = uVar16;
    param_1[0x39] = uVar15;
    param_1[0x38] = uVar14;
    param_1[0x3b] = uVar19;
    param_1[0x3a] = uVar18;
    param_1[0x37] = uVar13;
    param_1[0x36] = uVar12;
    uVar11 = param_1[0x3c];
    uVar9 = param_1[0x3f];
    uVar8 = param_1[0x3e];
    uVar13 = param_2[0x3d];
    uVar12 = param_2[0x3c];
    uVar15 = param_2[0x3f];
    uVar14 = param_2[0x3e];
    uVar17 = param_1[0x41];
    uVar16 = param_1[0x40];
    uVar19 = param_2[0x41];
    uVar18 = param_2[0x40];
    param_2[0x3d] = param_1[0x3d];
    param_2[0x3c] = uVar11;
    param_2[0x3f] = uVar9;
    param_2[0x3e] = uVar8;
    param_2[0x41] = uVar17;
    param_2[0x40] = uVar16;
    param_1[0x3f] = uVar15;
    param_1[0x3e] = uVar14;
    param_1[0x41] = uVar19;
    param_1[0x40] = uVar18;
    param_1[0x3d] = uVar13;
    param_1[0x3c] = uVar12;
    uVar11 = param_1[0x42];
    uVar9 = param_1[0x45];
    uVar8 = param_1[0x44];
    uVar13 = param_2[0x43];
    uVar12 = param_2[0x42];
    uVar15 = param_2[0x45];
    uVar14 = param_2[0x44];
    uVar17 = param_1[0x47];
    uVar16 = param_1[0x46];
    uVar19 = param_2[0x47];
    uVar18 = param_2[0x46];
    param_2[0x43] = param_1[0x43];
    param_2[0x42] = uVar11;
    param_2[0x45] = uVar9;
    param_2[0x44] = uVar8;
    param_2[0x47] = uVar17;
    param_2[0x46] = uVar16;
    param_1[0x45] = uVar15;
    param_1[0x44] = uVar14;
    param_1[0x47] = uVar19;
    param_1[0x46] = uVar18;
    param_1[0x43] = uVar13;
    param_1[0x42] = uVar12;
    lVar6 = 0x14;
  }
  lVar6 = lVar6 * 0xc + 0x150;
  do {
    puVar1 = (undefined4 *)((long)param_1 + lVar6);
    puVar2 = (undefined4 *)((long)param_2 + lVar6);
    uVar10 = *puVar2;
    lVar6 = lVar6 + 0xc;
    *puVar2 = *puVar1;
    *puVar1 = uVar10;
    uVar10 = puVar2[1];
    puVar2[1] = puVar1[1];
    puVar1[1] = uVar10;
    uVar10 = puVar2[2];
    puVar2[2] = puVar1[2];
    puVar1[2] = uVar10;
  } while (lVar6 != 0x24c);
  return param_1;
}


// ==== 00e160c0  FUN_00e160c0  size=16

long FUN_00e160c0(long param_1,long param_2)

{
  return param_1 + param_2 * 0x250 + 0x140;
}


// ==== 00e160d0  FUN_00e160d0  size=316

undefined8 * FUN_00e160d0(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  undefined8 *puVar11;
  
  puVar9 = (ulong *)*param_1;
  __ptr = (undefined8 *)puVar9[1];
  if (__ptr < (undefined8 *)puVar9[2]) {
    uVar3 = *param_2;
    *(undefined4 *)(__ptr + 1) = *(undefined4 *)(param_2 + 1);
    *__ptr = uVar3;
    puVar9[1] = (long)__ptr + 0xc;
  }
  else {
    puVar11 = (undefined8 *)*puVar9;
    lVar8 = (long)__ptr - (long)puVar11 >> 2;
    uVar1 = lVar8 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar9);
    }
    lVar4 = (long)puVar9[2] - (long)puVar11 >> 2;
    uVar7 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar1 * 0xc);
    }
    uVar2 = *(undefined4 *)(param_2 + 1);
    puVar5 = (undefined8 *)(lVar4 + lVar8 * 4);
    *puVar5 = *param_2;
    uVar7 = (long)puVar5 + 0xc;
    *(undefined4 *)(puVar5 + 1) = uVar2;
    puVar6 = puVar5;
    if (__ptr != puVar11) {
      do {
        puVar10 = (undefined8 *)((long)__ptr - 0xc);
        uVar2 = *(undefined4 *)((long)__ptr - 4);
        puVar5 = (undefined8 *)((long)puVar6 - 0xc);
        *puVar5 = *puVar10;
        *(undefined4 *)((long)puVar6 - 4) = uVar2;
        puVar6 = puVar5;
        __ptr = puVar10;
      } while (puVar11 != puVar10);
      __ptr = (undefined8 *)*puVar9;
    }
    *puVar9 = (ulong)puVar5;
    puVar9[1] = uVar7;
    puVar9[2] = lVar4 + uVar1 * 0xc;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  return param_1;
}


// ==== 00e162c4  FUN_00e162c4  size=500

/* WARNING: Type propagation algorithm not settling */

void FUN_00e162c4(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,long *param_4,
                 long *param_5,long *param_6,long param_7)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  float fStack_88;
  undefined1 auStack_84 [8];
  float fStack_7c;
  undefined8 local_78;
  float local_70;
  undefined8 local_6c;
  float local_64;
  
  lVar2 = *param_6;
  lVar3 = param_6[1];
  if (lVar3 != lVar2) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      plVar4 = (long *)(*param_5 + uVar6 * 0x18);
      plVar1 = (long *)*plVar4;
      plVar4 = (long *)plVar4[1];
      if (plVar1 != plVar4) {
        do {
          if (*plVar1 == param_7) {
            FUN_00e9bfb8(&local_b0,lVar2 + uVar6 * 0x110,
                         *(long *)(*param_4 + uVar6 * 0x348 + param_7 * 0x28) + plVar1[1] * 0xc);
            *(undefined8 *)(&fStack_88 + lVar5 * 6) = uStack_a8;
            (&local_90)[lVar5 * 3] = local_b0;
            *(undefined8 *)((long)&local_78 + lVar5 * 0x18 + -8) = local_a0;
            lVar5 = lVar5 + 1;
            param_3 = local_a0;
            break;
          }
          plVar1 = plVar1 + 2;
        } while (plVar4 != plVar1);
        fVar8 = (float)param_3;
        if (lVar5 == 2) goto LAB_00e163d8;
        lVar2 = *param_6;
        lVar3 = param_6[1];
      }
      fVar8 = (float)param_3;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)((lVar3 - lVar2 >> 4) * -0xf0f0f0f0f0f0f0f));
    if (lVar5 == 2) {
LAB_00e163d8:
      local_b0 = DAT_00418648;
      fVar7 = (float)FUN_01753304(&local_90,auStack_84,&local_78,&local_6c,&local_b0,&local_b0);
      if ((((fVar7 != (float)local_b0) && (fVar8 != local_b0._4_4_)) && (fVar8 != (float)local_b0))
         && (fVar7 != local_b0._4_4_)) {
        *param_1 = CONCAT44(((float)((ulong)local_90 >> 0x20) + auStack_84._4_4_ * fVar7 +
                            (float)((ulong)local_78 >> 0x20) +
                            (float)((ulong)local_6c >> 0x20) * fVar8) * 0.5,
                            ((float)local_90 + auStack_84._0_4_ * fVar7 +
                            (float)local_78 + (float)local_6c * fVar8) * 0.5);
        *(float *)(param_1 + 1) =
             (fVar7 + fStack_7c * fStack_88 + fVar8 + local_64 * local_70) * 0.5;
        return;
      }
    }
  }
  *param_1 = 0x7f7fffff7f7fffff;
  *(undefined4 *)(param_1 + 1) = 0x7f7fffff;
  return;
}


// ==== 00e164b8  FUN_00e164b8  size=1856

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e164b8(float param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,undefined8 param_6,long param_7,long param_8)

{
  undefined1 *puVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  bool bVar8;
  undefined2 *__ptr;
  undefined8 *__ptr_00;
  long *__ptr_01;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  float *pfVar17;
  long *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  float *pfVar21;
  long lVar22;
  long *__ptr_02;
  long *plVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  void *local_150;
  void *local_148;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 local_120;
  long *local_118;
  undefined8 local_100;
  undefined4 local_f8;
  undefined7 uStack_f4;
  undefined1 local_ed;
  undefined7 uStack_ec;
  float local_d4;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  
  __ptr = (undefined2 *)FUN_0068b3fc(3);
  *__ptr = 0x100;
  *(undefined1 *)(__ptr + 1) = 2;
                    /* try { // try from 00e16520 to 00e1652b has its CatchHandler @ 00e16c8c */
  __ptr_00 = (undefined8 *)FUN_0068b3fc(0x24);
                    /* try { // try from 00e16530 to 00e1659b has its CatchHandler @ 00e16c9c */
  FUN_00e162c4(&local_120,param_3,param_4,param_6,0);
  uVar6 = *(undefined1 *)((long)__ptr + 1);
  *__ptr_00 = local_120;
  *(undefined4 *)(__ptr_00 + 1) = local_118._0_4_;
  FUN_00e162c4(&local_120,param_3,param_4,param_6,uVar6);
  uVar6 = *(undefined1 *)(__ptr + 1);
  *(undefined8 *)((long)__ptr_00 + 0xc) = local_120;
  *(undefined4 *)((long)__ptr_00 + 0x14) = local_118._0_4_;
  FUN_00e162c4(&local_120,param_3,param_4,param_6,uVar6);
  __ptr_00[3] = local_120;
  *(undefined4 *)(__ptr_00 + 4) = local_118._0_4_;
                    /* try { // try from 00e165b0 to 00e165b7 has its CatchHandler @ 00e16c84 */
  __ptr_01 = (long *)FUN_0068b3fc(0x20);
  lVar11 = _UNK_00412ae8;
  lVar15 = _DAT_00412ae0;
  lVar22 = _DAT_0040ef10;
  puVar2 = (ulong *)(param_8 + 0x100);
  puVar14 = (undefined8 *)((ulong)&local_120 | 0xc);
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  local_d0 = (float *)0x0;
  local_c8 = (float *)0x0;
  local_c0 = (float *)0x0;
  __ptr_01[1] = _UNK_0040ef18;
  *__ptr_01 = lVar22;
  __ptr_01[3] = lVar11;
  __ptr_01[2] = lVar15;
  plVar23 = __ptr_01;
  do {
    puVar16 = local_b0;
    puVar7 = local_b8;
    lVar22 = *plVar23;
    pfVar17 = (float *)((long)__ptr_00 + lVar22 * 0xc);
    fVar24 = *pfVar17;
    if (fVar24 != 3.4028235e+38) {
      lVar15 = plVar23[1];
      pfVar21 = (float *)((long)__ptr_00 + lVar15 * 0xc);
      fVar25 = *pfVar21;
      if (fVar25 != 3.4028235e+38) {
        puVar19 = (undefined8 *)((long)__ptr_00 + lVar22 * 0xc + 4);
        uVar27 = *puVar19;
        puVar20 = (undefined8 *)((long)__ptr_00 + lVar15 * 0xc + 4);
        uVar28 = *puVar20;
        fVar24 = fVar24 - fVar25;
        fVar25 = (float)uVar27 - (float)uVar28;
        fVar26 = (float)((ulong)uVar27 >> 0x20) - (float)((ulong)uVar28 >> 0x20);
        local_d4 = SQRT(fVar24 + fVar24 * (fVar25 * fVar25 + fVar26 * fVar26));
        bVar8 = local_d4 < param_1;
        if (bVar8) {
          puVar4 = (undefined8 *)(*param_5 + lVar22 * 0x20);
          uVar29 = *(undefined4 *)(puVar4 + 1);
          local_120 = *puVar4;
          local_118 = (long *)CONCAT44(local_118._4_4_,uVar29);
          uVar27 = *(undefined8 *)((long)puVar4 + 0xc);
          puVar5 = (undefined8 *)(*param_5 + lVar15 * 0x20);
          *(undefined8 *)((long)puVar14 + 7) = *(undefined8 *)((long)puVar4 + 0x13);
          *puVar14 = uVar27;
          local_f8 = *(undefined4 *)(puVar5 + 1);
          local_100 = *puVar5;
          uVar27 = *(undefined8 *)((long)puVar5 + 0xc);
          uStack_ec = (undefined7)((ulong)*(undefined8 *)((long)puVar5 + 0x13) >> 8);
          uStack_f4 = (undefined7)uVar27;
          local_ed = (undefined1)((ulong)uVar27 >> 0x38);
          if (local_b0 < local_a8) {
            *(undefined4 *)(local_b0 + 1) = uVar29;
            *local_b0 = local_120;
            uVar28 = *puVar14;
            *(undefined8 *)((long)local_b0 + 0x13) = *(undefined8 *)((long)puVar14 + 7);
            *(undefined8 *)((long)local_b0 + 0xc) = uVar28;
            *(undefined4 *)(local_b0 + 5) = local_f8;
            local_b0[4] = local_100;
            *(ulong *)((long)local_b0 + 0x33) = CONCAT71(uStack_ec,local_ed);
            *(undefined8 *)((long)local_b0 + 0x2c) = uVar27;
            local_b0 = local_b0 + 8;
          }
          else {
            lVar11 = (long)local_b0 - (long)local_b8 >> 6;
            uVar3 = lVar11 + 1;
            if (uVar3 >> 0x3a != 0) {
                    /* try { // try from 00e16bdc to 00e16bef has its CatchHandler @ 00e16c98 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_b8);
            }
            uVar13 = (long)local_a8 - (long)local_b8 >> 5;
            if (uVar3 <= uVar13) {
              uVar3 = uVar13;
            }
            if (0x1fffffffffffffe < (ulong)((long)local_a8 - (long)local_b8 >> 6)) {
              uVar3 = 0x3ffffffffffffff;
            }
            if (uVar3 == 0) {
              lVar9 = 0;
            }
            else {
              if (uVar3 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00e167bc to 00e167bf has its CatchHandler @ 00e16c60 */
              lVar9 = FUN_0068b3fc(uVar3 << 6);
            }
            local_b0 = (undefined8 *)(lVar9 + lVar11 * 0x40);
            *local_b0 = local_120;
            *(undefined4 *)(local_b0 + 1) = local_118._0_4_;
            uVar27 = *puVar14;
            *(undefined8 *)((long)local_b0 + 0x13) = *(undefined8 *)((long)puVar14 + 7);
            *(undefined8 *)((long)local_b0 + 0xc) = uVar27;
            *(undefined4 *)(local_b0 + 5) = local_f8;
            local_b0[4] = local_100;
            *(ulong *)((long)local_b0 + 0x33) = CONCAT71(uStack_ec,local_ed);
            *(ulong *)((long)local_b0 + 0x2c) = CONCAT17(local_ed,uStack_f4);
            puVar4 = local_b0;
            puVar5 = puVar16;
            while (puVar16 != puVar7) {
              uVar29 = *(undefined4 *)(puVar16 + -7);
              puVar4[-8] = puVar16[-8];
              *(undefined4 *)(puVar4 + -7) = uVar29;
              uVar27 = *(undefined8 *)((long)puVar16 + -0x34);
              *(undefined8 *)((long)puVar4 + -0x2d) = *(undefined8 *)((long)puVar16 + -0x2d);
              *(undefined8 *)((long)puVar4 + -0x34) = uVar27;
              uVar27 = puVar16[-4];
              *(undefined4 *)(puVar4 + -3) = *(undefined4 *)(puVar16 + -3);
              puVar4[-4] = uVar27;
              uVar27 = *(undefined8 *)((long)puVar16 + -0x14);
              *(undefined8 *)((long)puVar4 + -0xd) = *(undefined8 *)((long)puVar16 + -0xd);
              *(undefined8 *)((long)puVar4 + -0x14) = uVar27;
              puVar4 = puVar4 + -8;
              puVar16 = puVar16 + -8;
              puVar5 = local_b8;
            }
            local_a8 = (undefined8 *)(lVar9 + uVar3 * 0x40);
            local_b0 = local_b0 + 8;
            local_b8 = puVar4;
            if (puVar5 != (undefined8 *)0x0) {
              free(puVar5);
            }
          }
          if (local_c8 == local_c0) {
                    /* try { // try from 00e168bc to 00e168c7 has its CatchHandler @ 00e16c80 */
            FUN_00705744(&local_d0,&local_d4);
          }
          else {
            *local_c8 = local_d4;
            local_c8 = local_c8 + 1;
          }
        }
        fVar24 = local_d4;
        __ptr_02 = *(long **)(param_8 + 0x108);
        fVar26 = *pfVar17;
        uVar30 = *(undefined4 *)puVar19;
        fVar25 = *pfVar21;
        uVar29 = *(undefined4 *)((long)__ptr_00 + lVar22 * 0xc + 8);
        uVar32 = *(undefined4 *)puVar20;
        uVar31 = *(undefined4 *)((long)__ptr_00 + lVar15 * 0xc + 8);
        if (__ptr_02 < *(long **)(param_8 + 0x110)) {
          *__ptr_02 = lVar22;
          __ptr_02[1] = lVar15;
          *(float *)(__ptr_02 + 2) = fVar26;
          *(undefined4 *)((long)__ptr_02 + 0x14) = uVar30;
          *(undefined4 *)(__ptr_02 + 3) = uVar29;
          *(float *)((long)__ptr_02 + 0x1c) = fVar25;
          *(bool *)((long)__ptr_02 + 0x2c) = bVar8;
          *(undefined4 *)(__ptr_02 + 4) = uVar32;
          *(undefined4 *)((long)__ptr_02 + 0x24) = uVar31;
          *(float *)(__ptr_02 + 5) = local_d4;
          *(long **)(param_8 + 0x108) = __ptr_02 + 6;
        }
        else {
          plVar18 = (long *)*puVar2;
          lVar11 = (long)__ptr_02 - (long)plVar18 >> 4;
          uVar3 = lVar11 * -0x5555555555555555 + 1;
          if (0x555555555555555 < uVar3) {
                    /* try { // try from 00e16bc8 to 00e16bdb has its CatchHandler @ 00e16ca4 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar2);
          }
          lVar9 = (long)*(long **)(param_8 + 0x110) - (long)plVar18 >> 4;
          uVar13 = lVar9 * 0x5555555555555556;
          if (uVar3 <= uVar13) {
            uVar3 = uVar13;
          }
          if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
            uVar3 = 0x555555555555555;
          }
          if (uVar3 == 0) {
            lVar9 = 0;
          }
          else {
            if (0x555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00e16964 to 00e16967 has its CatchHandler @ 00e16c94 */
            lVar9 = FUN_0068b3fc(uVar3 * 0x30);
          }
          plVar10 = (long *)(lVar9 + lVar11 * 0x10);
          *(bool *)((long)plVar10 + 0x2c) = bVar8;
          *plVar10 = lVar22;
          plVar10[1] = lVar15;
          *(float *)(plVar10 + 2) = fVar26;
          *(undefined4 *)((long)plVar10 + 0x14) = uVar30;
          *(undefined4 *)(plVar10 + 3) = uVar29;
          *(float *)((long)plVar10 + 0x1c) = fVar25;
          *(undefined4 *)(plVar10 + 4) = uVar32;
          *(undefined4 *)((long)plVar10 + 0x24) = uVar31;
          *(float *)(plVar10 + 5) = fVar24;
          plVar12 = plVar10;
          if (__ptr_02 != plVar18) {
            do {
              lVar22 = __ptr_02[-6];
              plVar12[-5] = __ptr_02[-5];
              plVar12[-6] = lVar22;
              lVar22 = __ptr_02[-4];
              *(int *)(plVar12 + -3) = (int)__ptr_02[-3];
              plVar12[-4] = lVar22;
              uVar27 = *(undefined8 *)((long)__ptr_02 - 0x14);
              *(undefined4 *)((long)plVar12 + -0xc) = *(undefined4 *)((long)__ptr_02 - 0xc);
              *(undefined8 *)((long)plVar12 + -0x14) = uVar27;
              puVar1 = (undefined1 *)((long)__ptr_02 - 4);
              lVar22 = __ptr_02[-1];
              __ptr_02 = __ptr_02 + -6;
              *(undefined1 *)((long)plVar12 + -4) = *puVar1;
              *(int *)(plVar12 + -1) = (int)lVar22;
              plVar12 = plVar12 + -6;
            } while (plVar18 != __ptr_02);
            __ptr_02 = (long *)*puVar2;
          }
          *(long **)(param_8 + 0x100) = plVar12;
          *(long **)(param_8 + 0x108) = plVar10 + 6;
          *(ulong *)(param_8 + 0x110) = lVar9 + uVar3 * 0x30;
          if (__ptr_02 != (long *)0x0) {
            free(__ptr_02);
          }
        }
      }
    }
    puVar7 = local_b0;
    puVar16 = local_b8;
    plVar23 = plVar23 + 2;
  } while (plVar23 != __ptr_01 + 4);
  if (local_b8 != local_b0) {
    lVar22 = (long)local_b0 - (long)local_b8;
    local_130 = (undefined8 *)0x0;
    local_128 = (undefined8 *)0x0;
    local_138 = (undefined8 *)0x0;
    if (lVar22 != 0) {
      if (lVar22 < 0) {
                    /* try { // try from 00e16bf0 to 00e16bf7 has its CatchHandler @ 00e16c64 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_138);
      }
                    /* try { // try from 00e16a48 to 00e16a4f has its CatchHandler @ 00e16c64 */
      local_138 = (undefined8 *)FUN_0068b3fc(lVar22);
      local_128 = local_138 + (lVar22 >> 6) * 8;
      local_130 = local_138;
      do {
        uVar27 = *puVar16;
        *(undefined4 *)(local_130 + 1) = *(undefined4 *)(puVar16 + 1);
        *local_130 = uVar27;
        uVar27 = *(undefined8 *)((long)puVar16 + 0xc);
        *(undefined8 *)((long)local_130 + 0x13) = *(undefined8 *)((long)puVar16 + 0x13);
        *(undefined8 *)((long)local_130 + 0xc) = uVar27;
        uVar27 = puVar16[4];
        *(undefined4 *)(local_130 + 5) = *(undefined4 *)(puVar16 + 5);
        local_130[4] = uVar27;
        puVar14 = (undefined8 *)((long)puVar16 + 0x33);
        uVar27 = *(undefined8 *)((long)puVar16 + 0x2c);
        puVar16 = puVar16 + 8;
        *(undefined8 *)((long)local_130 + 0x33) = *puVar14;
        *(undefined8 *)((long)local_130 + 0x2c) = uVar27;
        local_130 = local_130 + 8;
      } while (puVar16 != puVar7);
    }
                    /* try { // try from 00e16ab4 to 00e16abf has its CatchHandler @ 00e16c48 */
    FUN_006e1a08(&local_150,&local_d0);
                    /* try { // try from 00e16ac0 to 00e16ad3 has its CatchHandler @ 00e16c30 */
    FUN_00e76d94(&local_120,param_2,&local_138,&local_150);
    puVar14 = *(undefined8 **)(param_7 + 8);
    if (puVar14 < *(undefined8 **)(param_7 + 0x10)) {
      *puVar14 = local_120;
      puVar14[1] = local_118;
      local_120 = 0;
      local_118 = (long *)0x0;
      *(undefined8 **)(param_7 + 8) = puVar14 + 2;
    }
    else {
                    /* try { // try from 00e16b00 to 00e16b0b has its CatchHandler @ 00e16bf8 */
      FUN_0085513c(param_7,&local_120);
      plVar23 = local_118;
      if ((local_118 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar22 == 0)) {
        (**(code **)(*plVar23 + 0x10))(plVar23);
        FUN_01910a4c(plVar23);
      }
    }
    if (local_150 != (void *)0x0) {
      local_148 = local_150;
      free(local_150);
    }
    if (local_138 != (undefined8 *)0x0) {
      local_130 = local_138;
      free(local_138);
    }
  }
  if (local_d0 != (float *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  free(__ptr_01);
  free(__ptr_00);
  free(__ptr);
  return;
}


// ==== 00e16ce8  FUN_00e16ce8  size=172

void FUN_00e16ce8(void)

{
  undefined8 *puVar1;
  long lVar2;
  long in_x3;
  undefined8 local_30;
  long *local_28;
  
  FUN_00e6f54c(&local_30);
  puVar1 = *(undefined8 **)(in_x3 + 8);
  if (puVar1 == *(undefined8 **)(in_x3 + 0x10)) {
                    /* try { // try from 00e16d38 to 00e16d43 has its CatchHandler @ 00e16d94 */
    FUN_0079533c(in_x3,&local_30);
  }
  else {
    *puVar1 = local_30;
    puVar1[1] = local_28;
    if (local_28 != (long *)0x0) {
      FUN_0192a820(1,local_28 + 1);
    }
    *(undefined8 **)(in_x3 + 8) = puVar1 + 2;
  }
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
    return;
  }
  return;
}


// ==== 00e16dd0  FUN_00e16dd0  size=3204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e16dd0(undefined8 *param_1,long param_2,long *param_3,long param_4,long *param_5,
                 undefined8 param_6,undefined8 *param_7,long param_8,undefined8 *param_9)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined *puVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 **ppuVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  undefined *puVar20;
  long *plVar21;
  undefined8 uVar22;
  size_t __n;
  long lVar23;
  long lVar24;
  undefined1 auVar25 [16];
  long local_8a0 [2];
  undefined8 *local_890;
  undefined8 *local_888;
  long local_880 [2];
  undefined8 *local_870;
  undefined8 *local_868;
  undefined8 *local_860;
  void *local_858;
  void *local_850;
  long local_840 [2];
  long local_830 [2];
  long local_820 [2];
  undefined1 auStack_810 [288];
  long *local_6f0;
  long *plStack_6e8;
  long *local_6e0;
  undefined8 local_6d8;
  void *local_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 local_680;
  long *local_670;
  long *plStack_668;
  void *local_660;
  void *local_658;
  void *local_650;
  long local_470 [3];
  long local_458;
  long local_448;
  void *local_438;
  void *local_430;
  void *local_420;
  void *local_418;
  void *local_408;
  void *local_400;
  void *local_3f0;
  void *local_3e8;
  void *local_3d0;
  void *local_3c8;
  long *local_3b0;
  long *plStack_3a8;
  long *local_3a0;
  undefined4 local_398;
  void *local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined *local_330;
  undefined *local_328;
  undefined8 *local_318;
  undefined8 *local_310;
  long local_130 [3];
  long local_118;
  long local_108;
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_90;
  void *local_88;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00e17f44(&local_330);
  lVar9 = param_2 + param_8 * 0x18;
  plVar18 = (long *)(lVar9 + 0xc0);
  plVar1 = (long *)(lVar9 + 0xf0);
  local_670 = plVar18;
  plStack_668 = plVar1;
  FUN_00e1a108(&local_670,&local_330);
  puVar15 = local_318;
  if (local_318 != (undefined8 *)0x0) {
    while (puVar5 = local_310, puVar5 != puVar15) {
      local_310 = puVar5 + -3;
      pvVar8 = (void *)*local_310;
      if (pvVar8 != (void *)0x0) {
        puVar5[-2] = pvVar8;
        free(pvVar8);
      }
    }
    local_310 = puVar15;
    free(local_318);
  }
  puVar7 = local_330;
  puVar20 = local_328;
  if (local_330 != (undefined *)0x0) {
    while (puVar20 != puVar7) {
      plVar21 = *(long **)(puVar20 + -8);
      puVar20 = puVar20 + -0x10;
      if ((plVar21 != (long *)0x0) &&
         (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar9 == 0)) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        FUN_01910a4c(plVar21);
      }
    }
    local_328 = puVar7;
    free(local_330);
  }
  if (*plVar18 == *(long *)(param_2 + param_8 * 0x18 + 200)) {
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    uVar10 = _UNK_00415c78;
    uVar22 = _DAT_00415c70;
    param_1[2] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[1] = uVar10;
    *param_1 = uVar22;
    param_1[0x10] = 0;
  }
  else {
    uVar22 = *(undefined8 *)(param_4 + param_8 * 8 + 0xbc8);
    local_330 = (undefined *)FUN_00e74b2c();
    FUN_00e747c4(auStack_810,1,&local_330,0,0,0);
    FUN_00e71e68(local_830,ZEXT816(0x7f7fffff),0x7f7fffff,0x7f7fffff,0,uVar22,auStack_810,param_7);
                    /* try { // try from 00e16f8c to 00e16fbb has its CatchHandler @ 00e17c4c */
    FUN_00e73d1c(&local_330,uVar22,param_7,auStack_810,plVar18,local_830,local_820);
                    /* try { // try from 00e16fc0 to 00e16fc7 has its CatchHandler @ 00e17c44 */
    FUN_00b636d8(&local_670,local_130);
                    /* try { // try from 00e16fd4 to 00e16feb has its CatchHandler @ 00e17c34 */
    FUN_017537a4(local_840,&local_330,&local_670,*(undefined4 *)(param_2 + 0x2c),0);
    if (local_670 != (long *)0x0) {
      free((void *)local_670[-1]);
    }
                    /* try { // try from 00e16ffc to 00e1700b has its CatchHandler @ 00e17c9c */
    FUN_00e747bc(&local_3b0,&local_330,local_840);
    if (((0.0 < *(float *)(param_2 + 0x20)) && (*(char *)(param_2 + 0x24) != '\0')) &&
       ((param_5[7] - param_5[6] >> 3) * -0x3333333333333333 +
        (param_3[1] - *param_3 >> 4) * 0xf0f0f0f0f0f0f0f == 0)) {
      param_9[0x11] = plStack_3a8;
      param_9[0x10] = local_3b0;
      param_9[0x12] = local_3a0;
      *(undefined4 *)(param_9 + 0x13) = local_398;
      param_9[0x15] = uStack_388;
      param_9[0x14] = local_390;
      param_9[0x17] = uStack_378;
      param_9[0x16] = local_380;
      param_9[0x19] = uStack_368;
      param_9[0x18] = local_370;
      param_9[0x1b] = uStack_358;
      param_9[0x1a] = local_360;
      param_9[0x1d] = uStack_348;
      param_9[0x1c] = local_350;
      param_9[0x1e] = local_340;
      uVar10 = *(undefined8 *)(param_4 + param_8 * 8 + 0x38);
                    /* try { // try from 00e170a8 to 00e170b3 has its CatchHandler @ 00e17c24 */
      FUN_00d121c4(&local_858,plVar18);
      lVar9 = *param_3;
      if (param_3[1] - lVar9 != 0) {
        uVar19 = 0;
        uVar12 = (param_3[1] - lVar9 >> 4) * -0xf0f0f0f0f0f0f0f;
        do {
          local_890 = (undefined8 *)0x0;
          local_888 = (undefined8 *)0x0;
          local_880[0] = 0;
          lVar24 = lVar9 + uVar19 * 0x110;
          if ((*(char *)(param_2 + 0x25) == '\0') ||
             (lVar23 = param_5[9], (param_5[10] - lVar23 >> 3) * -0x5555555555555555 - uVar12 != 0))
          {
            lVar9 = lVar9 + uVar19 * 0x110;
            plVar18 = (long *)(long)*(int *)(lVar9 + 0x50);
            local_670 = (long *)(long)*(int *)(lVar9 + 0x58);
            __n = (long)plVar18 * (long)local_670;
            local_660 = (void *)0x0;
            local_658 = (void *)0x0;
            local_650 = (void *)0x0;
            plStack_668 = plVar18;
            if (__n == 0) {
              pvVar8 = (void *)0x0;
            }
            else {
              if ((long)__n < 0) {
                    /* try { // try from 00e17a48 to 00e17a4f has its CatchHandler @ 00e17c7c */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_660);
              }
                    /* try { // try from 00e17194 to 00e1719b has its CatchHandler @ 00e17c74 */
              pvVar8 = (void *)FUN_0068b3fc(__n);
              local_660 = pvVar8;
              local_650 = (void *)((long)pvVar8 + __n);
              memset(pvVar8,0,__n);
              local_658 = (void *)((long)pvVar8 + __n);
            }
            local_8a0[0] = 0x3f;
            plStack_6e8 = plStack_668;
            local_6f0 = local_670;
            local_6d8 = 1;
            local_6e0 = plVar18;
            if ((long *)((long)plStack_668 + ((long)local_670 + -1) * (long)plVar18) !=
                (long *)((long)local_658 - (long)pvVar8)) {
              uVar22 = FUN_01920e78(0x10);
                    /* try { // try from 00e17a1c to 00e17a27 has its CatchHandler @ 00e17c60 */
              FUN_0191138c(uVar22,"Dimensions do not match container size");
                    /* try { // try from 00e17a28 to 00e17a3f has its CatchHandler @ 00e17c5c */
                    /* WARNING: Subroutine does not return */
              FUN_01920f9c(uVar22,PTR_DAT_01997a10,PTR_FUN_01997a18);
            }
                    /* try { // try from 00e17204 to 00e17227 has its CatchHandler @ 00e17ca4 */
            local_6d0 = pvVar8;
            FUN_00e7bc04(uVar22,uVar10,&local_3b0,lVar24,0,local_8a0,&local_890,&local_6f0);
            if (local_660 != (void *)0x0) {
              local_658 = local_660;
              free(local_660);
            }
          }
          else {
            ppuVar11 = (undefined8 **)(lVar23 + uVar19 * 0x18);
            if (&local_890 != ppuVar11) {
                    /* try { // try from 00e17160 to 00e17167 has its CatchHandler @ 00e17c2c */
              FUN_00e1a24c(&local_890,*ppuVar11,*(undefined8 *)(lVar23 + uVar19 * 0x18 + 8));
            }
          }
          puVar5 = local_888;
          puVar15 = local_890;
          lVar23 = param_5[6];
          local_870 = (undefined8 *)0x0;
          local_868 = (undefined8 *)0x0;
          local_860 = (undefined8 *)0x0;
          lVar9 = (long)local_888 - (long)local_890;
          if (lVar9 != 0) {
            if (lVar9 < 0) {
                    /* try { // try from 00e17a40 to 00e17a47 has its CatchHandler @ 00e17c98 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_870);
            }
                    /* try { // try from 00e17254 to 00e1725b has its CatchHandler @ 00e17c90 */
            local_870 = (undefined8 *)FUN_0068b3fc(lVar9);
            local_860 = local_870 + (lVar9 >> 5) * 4;
            local_868 = local_870;
            for (; puVar15 != puVar5; puVar15 = puVar15 + 4) {
              uVar13 = *puVar15;
              *(undefined4 *)(local_868 + 1) = *(undefined4 *)(puVar15 + 1);
              *local_868 = uVar13;
              uVar13 = *(undefined8 *)((long)puVar15 + 0xc);
              *(undefined8 *)((long)local_868 + 0x13) = *(undefined8 *)((long)puVar15 + 0x13);
              *(undefined8 *)((long)local_868 + 0xc) = uVar13;
              local_868 = local_868 + 4;
            }
          }
                    /* try { // try from 00e172b4 to 00e172c3 has its CatchHandler @ 00e17cb8 */
          FUN_00e16ce8(lVar23 + uVar19 * 0x28,&local_870,lVar24,&local_858);
          if (local_870 != (undefined8 *)0x0) {
            local_868 = local_870;
            free(local_870);
          }
          if (local_890 != (undefined8 *)0x0) {
            local_888 = local_890;
            free(local_890);
          }
          lVar9 = *param_3;
          uVar19 = uVar19 + 1;
          uVar12 = (param_3[1] - lVar9 >> 4) * -0xf0f0f0f0f0f0f0f;
        } while (uVar19 < uVar12);
      }
                    /* try { // try from 00e17320 to 00e1734f has its CatchHandler @ 00e17c1c */
      FUN_00e71e68(&local_890,ZEXT816(0x7f7fffff),0x7f7fffff,0x7f7fffff,0,uVar22,auStack_810,
                   &local_3b0);
                    /* try { // try from 00e17354 to 00e1737f has its CatchHandler @ 00e17bf4 */
      FUN_00e73d1c(&local_670,uVar22,&local_3b0,auStack_810,&local_858,&local_890,local_880);
                    /* try { // try from 00e17384 to 00e1738b has its CatchHandler @ 00e17a74 */
      FUN_00b636d8(&local_6f0,local_470);
                    /* try { // try from 00e17390 to 00e173a7 has its CatchHandler @ 00e17a5c */
      FUN_017537a4(local_8a0,&local_670,&local_6f0,*(undefined4 *)(param_2 + 0x2c),0,param_9 + 0x23)
      ;
      if (local_6f0 != (long *)0x0) {
        free((void *)local_6f0[-1]);
      }
                    /* try { // try from 00e173b8 to 00e173c7 has its CatchHandler @ 00e17a54 */
      FUN_00e747bc(&local_6f0,&local_670,local_8a0);
      plStack_3a8 = plStack_6e8;
      local_3b0 = local_6f0;
      local_3a0 = local_6e0;
      local_398 = (undefined4)local_6d8;
      uStack_388 = uStack_6c8;
      local_390 = local_6d0;
      uStack_378 = uStack_6b8;
      local_380 = uStack_6c0;
      uStack_368 = uStack_6a8;
      local_370 = local_6b0;
      uStack_358 = uStack_698;
      local_360 = uStack_6a0;
      uStack_348 = uStack_688;
      local_350 = local_690;
      local_340 = local_680;
      if (local_8a0[0] != 0) {
        free(*(void **)(local_8a0[0] + -8));
      }
      pvVar6 = local_3d0;
      local_670 = (long *)(PTR_DAT_019a1ec8 + 0x10);
      pvVar8 = local_3c8;
      if (local_3d0 != (void *)0x0) {
        while (pvVar8 != pvVar6) {
          plVar18 = *(long **)((long)pvVar8 + -8);
          pvVar8 = (void *)((long)pvVar8 + -0x10);
          if ((plVar18 != (long *)0x0) &&
             (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar9 == 0)) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
            FUN_01910a4c(plVar18);
          }
        }
        local_3c8 = pvVar6;
        free(local_3d0);
      }
      if (local_3f0 != (void *)0x0) {
        local_3e8 = local_3f0;
        free(local_3f0);
      }
      if (local_408 != (void *)0x0) {
        local_400 = local_408;
        free(local_408);
      }
      if (local_420 != (void *)0x0) {
        local_418 = local_420;
        free(local_420);
      }
      if (local_438 != (void *)0x0) {
        local_430 = local_438;
        free(local_438);
      }
      if (local_448 != 0) {
        free(*(void **)(local_448 + -8));
      }
      if (local_458 != 0) {
        free(*(void **)(local_458 + -8));
      }
      if (local_470[0] != 0) {
        free(*(void **)(local_470[0] + -8));
      }
      local_670 = (long *)(PTR_DAT_019a1ed0 + 0x10);
      if (local_658 != (void *)0x0) {
        free(*(void **)((long)local_658 + -8));
      }
      if (plStack_668 != (long *)0x0) {
        free((void *)plStack_668[-1]);
      }
      if (local_880[0] != 0) {
        free(*(void **)(local_880[0] + -8));
      }
      if (local_890 != (undefined8 *)0x0) {
        free((void *)local_890[-1]);
      }
      pvVar6 = local_858;
      pvVar8 = local_850;
      if (local_858 != (void *)0x0) {
        while (pvVar8 != pvVar6) {
          plVar18 = *(long **)((long)pvVar8 + -8);
          pvVar8 = (void *)((long)pvVar8 + -0x10);
          if ((plVar18 != (long *)0x0) &&
             (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar9 == 0)) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
            FUN_01910a4c(plVar18);
          }
        }
        local_850 = pvVar6;
        free(local_858);
      }
    }
    uVar22 = *param_7;
    param_9[1] = param_7[1];
    *param_9 = uVar22;
    *(undefined4 *)(param_9 + 2) = *(undefined4 *)(param_7 + 2);
    *(undefined4 *)((long)param_9 + 0x14) = *(undefined4 *)((long)param_7 + 0x14);
    *(undefined4 *)(param_9 + 3) = *(undefined4 *)(param_7 + 3);
    uVar22 = param_7[4];
    param_9[5] = param_7[5];
    param_9[4] = uVar22;
    uVar22 = param_7[6];
    param_9[7] = param_7[7];
    param_9[6] = uVar22;
    uVar22 = param_7[8];
    param_9[9] = param_7[9];
    param_9[8] = uVar22;
    uVar22 = param_7[10];
    param_9[0xb] = param_7[0xb];
    param_9[10] = uVar22;
    uVar22 = param_7[0xc];
    param_9[0xd] = param_7[0xd];
    param_9[0xc] = uVar22;
    *(undefined4 *)(param_9 + 0xe) = *(undefined4 *)(param_7 + 0xe);
    *(undefined4 *)((long)param_9 + 0x74) = *(undefined4 *)((long)param_7 + 0x74);
    plStack_668 = (long *)0x0;
    local_670 = (long *)0x0;
    local_660 = (void *)0x0;
    lVar9 = *param_3;
    lVar24 = param_3[1];
    if (lVar24 - lVar9 != 0) {
                    /* try { // try from 00e17648 to 00e1764f has its CatchHandler @ 00e17c70 */
      FUN_0070582c(&local_670,(lVar24 - lVar9 >> 4) * -0xf0f0f0f0f0f0f0f);
      lVar9 = *param_3;
      lVar24 = param_3[1];
    }
    if (lVar24 != lVar9) {
      uVar19 = 0;
      auVar25 = NEON_fmov(0xbf800000,4);
      do {
                    /* try { // try from 00e176b0 to 00e176eb has its CatchHandler @ 00e17d48 */
        uVar12 = FUN_00e4b288(*param_5 + uVar19 * 0x348);
        if ((uVar12 & 1) != 0) {
          plVar18 = local_670 + uVar19 * 3;
          lVar9 = plVar18[1] - *plVar18;
          uVar12 = lVar9 >> 2;
          if (uVar12 < 0x15) {
            FUN_006f596c(plVar18,0x15 - uVar12);
          }
          else if (lVar9 != 0x54) {
            plVar18[1] = *plVar18 + 0x54;
          }
          puVar14 = (undefined4 *)local_670[uVar19 * 3];
          uVar12 = (local_670 + uVar19 * 3)[1] - (long)puVar14;
          if (0 < (long)uVar12) {
            uVar12 = uVar12 >> 2;
            uVar2 = (uVar12 - (uVar12 != 0)) + 1;
            if (7 < uVar2) {
              uVar16 = uVar2 & 0xfffffffffffffff8;
              uVar12 = uVar12 - uVar16;
              puVar15 = (undefined8 *)(puVar14 + 4);
              uVar17 = uVar16;
              do {
                puVar15[-1] = auVar25._8_8_;
                puVar15[-2] = auVar25._0_8_;
                puVar15[1] = auVar25._8_8_;
                *puVar15 = auVar25._0_8_;
                uVar17 = uVar17 - 8;
                puVar15 = puVar15 + 4;
              } while (uVar17 != 0);
              puVar14 = puVar14 + uVar16;
              if (uVar2 == uVar16) goto LAB_00e17784;
            }
            lVar9 = uVar12 + 1;
            do {
              lVar9 = lVar9 + -1;
              *puVar14 = 0xbf800000;
              puVar14 = puVar14 + 1;
            } while (1 < lVar9);
          }
LAB_00e17784:
          puVar15 = (undefined8 *)(*plVar1 + uVar19 * 0x18);
          plVar21 = (long *)puVar15[1];
          for (plVar18 = (long *)*puVar15; plVar18 != plVar21; plVar18 = plVar18 + 2) {
            *(undefined4 *)(local_670[uVar19 * 3] + *plVar18 * 4) =
                 *(undefined4 *)
                  (*(long *)(*param_5 + uVar19 * 0x348 + *plVar18 * 0x28) + plVar18[1] * 0xc + 8);
          }
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < (ulong)((param_3[1] - *param_3 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    if ((long **)(param_9 + 0x27) != &local_670) {
                    /* try { // try from 00e177f0 to 00e177f3 has its CatchHandler @ 00e17c70 */
      FUN_006e2544(param_9 + 0x27,local_670,plStack_668);
    }
    plVar18 = local_670;
    plVar21 = plStack_668;
    if (local_670 != (long *)0x0) {
      while (plVar4 = plVar21, plVar4 != plVar18) {
        plVar21 = plVar4 + -3;
        pvVar8 = (void *)*plVar21;
        if (pvVar8 != (void *)0x0) {
          plVar4[-2] = (long)pvVar8;
          free(pvVar8);
        }
      }
      plStack_668 = plVar18;
      free(local_670);
    }
    *(undefined4 *)(param_1 + 3) = local_398;
    param_1[1] = plStack_3a8;
    *param_1 = local_3b0;
    param_1[0xb] = uStack_358;
    param_1[10] = local_360;
    param_1[0xd] = uStack_348;
    param_1[0xc] = local_350;
    param_1[2] = local_3a0;
    param_1[0xe] = local_340;
    param_1[7] = uStack_378;
    param_1[6] = local_380;
    param_1[9] = uStack_368;
    param_1[8] = local_370;
    param_1[5] = uStack_388;
    param_1[4] = local_390;
                    /* try { // try from 00e1788c to 00e17893 has its CatchHandler @ 00e17c9c */
    FUN_006ecbf8(param_1 + 0x10,plVar1);
    if (local_840[0] != 0) {
      free(*(void **)(local_840[0] + -8));
    }
    pvVar6 = local_90;
    local_330 = PTR_DAT_019a1ec8 + 0x10;
    pvVar8 = local_88;
    if (local_90 != (void *)0x0) {
      while (pvVar8 != pvVar6) {
        plVar18 = *(long **)((long)pvVar8 + -8);
        pvVar8 = (void *)((long)pvVar8 + -0x10);
        if ((plVar18 != (long *)0x0) &&
           (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar9 == 0)) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
          FUN_01910a4c(plVar18);
        }
      }
      local_88 = pvVar6;
      free(local_90);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    if (local_108 != 0) {
      free(*(void **)(local_108 + -8));
    }
    if (local_118 != 0) {
      free(*(void **)(local_118 + -8));
    }
    if (local_130[0] != 0) {
      free(*(void **)(local_130[0] + -8));
    }
    local_330 = PTR_DAT_019a1ed0 + 0x10;
    if (local_318 != (undefined8 *)0x0) {
      free((void *)local_318[-1]);
    }
    if (local_328 != (undefined *)0x0) {
      free(*(void **)(local_328 + -8));
    }
    if (local_820[0] != 0) {
      free(*(void **)(local_820[0] + -8));
    }
    if (local_830[0] != 0) {
      free(*(void **)(local_830[0] + -8));
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e17f44  FUN_00e17f44  size=3204

void FUN_00e17f44(long param_1,char *param_2,long *param_3,undefined8 param_4,long *param_5,
                 long param_6,long param_7,undefined8 param_8)

{
  ulong *puVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__ptr;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  float *pfVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float local_398;
  float fStack_394;
  float local_390;
  undefined8 *local_388;
  undefined8 *local_380;
  undefined8 *local_378;
  undefined8 *local_370;
  undefined8 *local_368;
  undefined8 *local_360;
  undefined8 *local_358;
  undefined8 *local_350;
  undefined8 *local_348;
  undefined8 local_340;
  long *local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2e0;
  long *local_2d0;
  long *plStack_2c8;
  long *local_2c0 [4];
  long *local_2a0;
  long *plStack_298;
  long *local_290;
  long *plStack_288;
  float local_280;
  float local_27c;
  undefined1 auStack_1c8 [256];
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  ulong local_78;
  
  local_90 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  lVar5 = param_6 + param_7 * 8;
  lVar12 = *(long *)(lVar5 + 0x420);
  lVar19 = param_6 + param_7 * 0xb0;
  lVar7 = lVar19 + 0x170;
                    /* try { // try from 00e17fb0 to 00e17fcb has its CatchHandler @ 00e18cd8 */
  FUN_00e18e6c(&local_b0,param_3,param_4,param_5,lVar7,lVar12 != 0);
                    /* try { // try from 00e17fcc to 00e17fdf has its CatchHandler @ 00e18cc8 */
  FUN_00e4bdcc(&local_c8,param_4,param_7);
  if (0.0 < *(float *)(param_2 + 0x1c)) {
                    /* try { // try from 00e17ff0 to 00e1800b has its CatchHandler @ 00e18c38 */
    FUN_00e164b8(*(undefined4 *)(param_2 + 0x18),param_5,&local_b0,&local_c8,param_3,&local_98,
                 param_8);
  }
                    /* try { // try from 00e1801c to 00e18027 has its CatchHandler @ 00e18cc4 */
  FUN_00e4b7c0(auStack_1c8,param_4,param_7,param_6 + param_7 * 0xb0 + 0x10);
  puVar1 = (ulong *)(lVar5 + 0x420);
  if (param_3[1] == *param_3) {
    uVar22 = 0;
    local_78 = 0;
  }
  else {
    uVar22 = 0;
    uVar21 = 0;
    local_78 = 0;
    do {
                    /* try { // try from 00e1809c to 00e1809f has its CatchHandler @ 00e18d84 */
      uVar4 = FUN_00e4b288(*param_5 + uVar21 * 0x348);
      if ((uVar4 & 1) != 0) {
        if (*puVar1 != 0) {
                    /* try { // try from 00e180bc to 00e180c7 has its CatchHandler @ 00e18d7c */
          FUN_00e4b2f0(&local_2d0,auStack_1c8,*param_3 + uVar21 * 0x110);
                    /* try { // try from 00e180d4 to 00e180e7 has its CatchHandler @ 00e18d50 */
          uVar4 = FUN_00e4b3c8(0x3f8a3d71,&local_2d0,*param_3 + uVar21 * 0x110);
          if (uVar4 < 0x10) {
            local_78 = local_78 + 1;
          }
        }
        uStack_328 = *(undefined8 *)(param_2 + 0x38);
        local_330 = *(undefined8 *)(param_2 + 0x30);
        uStack_318 = *(undefined8 *)(param_2 + 0x48);
        uStack_320 = *(undefined8 *)(param_2 + 0x40);
        lVar20 = *param_3;
        local_2e0 = *(undefined4 *)(param_2 + 0x80);
        uStack_2f8 = *(undefined8 *)(param_2 + 0x68);
        local_300 = *(undefined8 *)(param_2 + 0x60);
        uStack_2e8 = *(undefined8 *)(param_2 + 0x78);
        uStack_2f0 = *(undefined8 *)(param_2 + 0x70);
        uStack_308 = *(undefined8 *)(param_2 + 0x58);
        local_310 = *(undefined8 *)(param_2 + 0x50);
        lVar8 = lVar20 + uVar21 * 0x110;
                    /* try { // try from 00e1812c to 00e1814b has its CatchHandler @ 00e18d80 */
        lVar5 = FUN_00e196ac(*(undefined4 *)(param_2 + 8),&local_c8,&local_330,param_5,lVar8,uVar21,
                             &local_b0,&local_98);
        if (*param_2 != '\0') {
                    /* try { // try from 00e18158 to 00e18163 has its CatchHandler @ 00e18d4c */
          puVar6 = (undefined8 *)FUN_0068b3fc(0x54);
          puVar14 = local_c0;
          puVar10 = local_c8;
          *(undefined4 *)(puVar6 + 10) = 0;
          puVar6[7] = 0;
          puVar6[6] = 0;
          puVar6[9] = 0;
          puVar6[8] = 0;
          puVar6[3] = 0;
          puVar6[2] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0;
          puVar6[1] = 0;
          *puVar6 = 0;
          lVar9 = *param_5 + uVar21 * 0x348;
          lVar3 = (long)local_c0 - (long)local_c8;
          *(undefined4 *)puVar6 = *(undefined4 *)(lVar9 + 0x18);
          *(undefined4 *)((long)puVar6 + 4) = *(undefined4 *)(lVar9 + 0x40);
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(lVar9 + 0x68);
          *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)(lVar9 + 0x90);
          *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar9 + 0xb8);
          *(undefined4 *)((long)puVar6 + 0x14) = *(undefined4 *)(lVar9 + 0xe0);
          *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(lVar9 + 0x108);
          *(undefined4 *)((long)puVar6 + 0x1c) = *(undefined4 *)(lVar9 + 0x130);
          *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(lVar9 + 0x158);
          *(undefined4 *)((long)puVar6 + 0x24) = *(undefined4 *)(lVar9 + 0x180);
          *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(lVar9 + 0x1a8);
          *(undefined4 *)((long)puVar6 + 0x2c) = *(undefined4 *)(lVar9 + 0x1d0);
          *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(lVar9 + 0x1f8);
          *(undefined4 *)((long)puVar6 + 0x34) = *(undefined4 *)(lVar9 + 0x220);
          *(undefined4 *)(puVar6 + 7) = *(undefined4 *)(lVar9 + 0x248);
          *(undefined4 *)((long)puVar6 + 0x3c) = *(undefined4 *)(lVar9 + 0x270);
          *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(lVar9 + 0x298);
          *(undefined4 *)((long)puVar6 + 0x44) = *(undefined4 *)(lVar9 + 0x2c0);
          *(undefined4 *)(puVar6 + 9) = *(undefined4 *)(lVar9 + 0x2e8);
          *(undefined4 *)((long)puVar6 + 0x4c) = *(undefined4 *)(lVar9 + 0x310);
          local_350 = (undefined8 *)0x0;
          local_348 = (undefined8 *)0x0;
          local_358 = (undefined8 *)0x0;
          *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(lVar9 + 0x338);
          if (lVar3 != 0) {
            if (lVar3 < 0) {
                    /* try { // try from 00e18bb0 to 00e18bb7 has its CatchHandler @ 00e18d20 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_358);
            }
                    /* try { // try from 00e18250 to 00e18257 has its CatchHandler @ 00e18d3c */
            local_358 = (undefined8 *)FUN_0068b3fc(lVar3);
            local_348 = local_358 + (lVar3 >> 5) * 4;
            local_350 = local_358;
            for (; puVar10 != puVar14; puVar10 = puVar10 + 4) {
              uVar13 = *puVar10;
              *(undefined4 *)(local_350 + 1) = *(undefined4 *)(puVar10 + 1);
              *local_350 = uVar13;
              uVar13 = *(undefined8 *)((long)puVar10 + 0xc);
              *(undefined8 *)((long)local_350 + 0x13) = *(undefined8 *)((long)puVar10 + 0x13);
              *(undefined8 *)((long)local_350 + 0xc) = uVar13;
              local_350 = local_350 + 4;
            }
          }
          local_368 = (undefined8 *)((long)puVar6 + 0x54);
          lVar20 = lVar20 + uVar21 * 0x110;
          plStack_2c8 = *(long **)(lVar20 + 0x68);
          local_2d0 = *(long **)(lVar20 + 0x60);
          local_2c0[1] = *(long **)(lVar20 + 0x78);
          local_2c0[0] = *(long **)(lVar20 + 0x70);
          local_2c0[3] = *(long **)(lVar20 + 0x88);
          local_2c0[2] = *(long **)(lVar20 + 0x80);
          plStack_298 = *(long **)(lVar20 + 0x98);
          local_2a0 = *(long **)(lVar20 + 0x90);
                    /* try { // try from 00e182dc to 00e182ff has its CatchHandler @ 00e18d54 */
          local_370 = puVar6;
          local_360 = local_368;
          FUN_00e77ce4(&local_340,0x3d23d70a,&local_358,&local_370,&local_2d0,0);
          if (local_90 < local_88) {
            *local_90 = local_340;
            local_90[1] = local_338;
            local_340 = 0;
            local_338 = (long *)0x0;
            local_90 = local_90 + 2;
          }
          else {
                    /* try { // try from 00e18340 to 00e1834b has its CatchHandler @ 00e18ce8 */
            FUN_0085513c(&local_98,&local_340);
            plVar18 = local_338;
            if ((local_338 != (long *)0x0) &&
               (lVar20 = FUN_0192a880(0xffffffffffffffff,local_338 + 1), lVar20 == 0)) {
              (**(code **)(*plVar18 + 0x10))(plVar18);
              FUN_01910a4c(plVar18);
            }
          }
          if (local_370 != (undefined8 *)0x0) {
            local_368 = local_370;
            free(local_370);
          }
          if (local_358 != (undefined8 *)0x0) {
            local_350 = local_358;
            free(local_358);
          }
        }
        fVar25 = *(float *)(param_2 + 0x20);
        uVar22 = lVar5 + uVar22;
        if ((0.0 < fVar25) && (param_2[0x24] == '\0')) {
          lVar5 = param_5[6];
          lVar20 = param_5[7] - lVar5 >> 3;
          if ((lVar20 * -0x3333333333333333 + (param_3[1] - *param_3 >> 4) * 0xf0f0f0f0f0f0f0f == 0)
             && ((param_5[10] - param_5[9] >> 3) * -0x5555555555555555 + lVar20 * 0x3333333333333333
                 == 0)) {
            plVar18 = (long *)(param_5[9] + uVar21 * 0x18);
            local_388 = (undefined8 *)0x0;
            local_380 = (undefined8 *)0x0;
            local_378 = (undefined8 *)0x0;
            lVar20 = plVar18[1] - *plVar18;
            if (lVar20 != 0) {
              if (lVar20 < 0) {
                    /* try { // try from 00e18bbc to 00e18bc3 has its CatchHandler @ 00e18c08 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_388);
              }
                    /* try { // try from 00e18428 to 00e1842f has its CatchHandler @ 00e18c0c */
              local_388 = (undefined8 *)FUN_0068b3fc(lVar20);
              local_378 = local_388 + (lVar20 >> 5) * 4;
              puVar14 = (undefined8 *)plVar18[1];
              local_380 = local_388;
              for (puVar10 = (undefined8 *)*plVar18; puVar10 != puVar14; puVar10 = puVar10 + 4) {
                uVar13 = *puVar10;
                *(undefined4 *)(local_380 + 1) = *(undefined4 *)(puVar10 + 1);
                *local_380 = uVar13;
                uVar13 = *(undefined8 *)((long)puVar10 + 0xc);
                *(undefined8 *)((long)local_380 + 0x13) = *(undefined8 *)((long)puVar10 + 0x13);
                *(undefined8 *)((long)local_380 + 0xc) = uVar13;
                local_380 = local_380 + 4;
              }
            }
                    /* try { // try from 00e1848c to 00e1849f has its CatchHandler @ 00e18c14 */
            FUN_00e16ce8(fVar25,lVar5 + uVar21 * 0x28,&local_388,lVar8,&local_98);
            if (local_388 != (undefined8 *)0x0) {
              local_380 = local_388;
              free(local_388);
            }
          }
        }
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < (ulong)((param_3[1] - *param_3 >> 4) * -0xf0f0f0f0f0f0f0f));
  }
  cVar2 = param_2[2];
  if (((param_2[1] != '\0') && (lVar12 != 0)) && (1 < *puVar1)) {
    fVar26 = *(float *)(param_2 + 0xc);
    param_6 = param_6 + param_7 * 0xb0;
    fVar25 = *(float *)(param_6 + 0x180) - *(float *)(param_6 + 0x2e0);
    fVar23 = *(float *)(param_6 + 0x184) - *(float *)(param_6 + 0x2e4);
    fVar23 = fVar23 * fVar23;
    fVar24 = *(float *)(param_6 + 0x188) - *(float *)(param_6 + 0x2e8);
    fVar25 = fVar25 * fVar25;
    fVar24 = SQRT(fVar25 + fVar24 + fVar24 * fVar23);
    local_2d0._0_4_ = fVar24;
    if (DAT_019cc850 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e18bb8 to 00e18bbb has its CatchHandler @ 00e18cc0 */
      FUN_0069f780();
    }
                    /* try { // try from 00e185a0 to 00e185a7 has its CatchHandler @ 00e18cc0 */
    local_398 = (float)(**(code **)(*DAT_019cc850 + 0x30))(DAT_019cc850,&local_2d0);
    local_398 = fVar26 * local_398;
    fStack_394 = local_398;
    local_390 = local_398;
    if (local_78 < 2 || cVar2 == '\0') {
      local_280 = *(float *)(param_2 + 0x14);
    }
    else {
      fVar24 = *(float *)(param_2 + 0xc);
      local_2d0 = (long *)CONCAT44(local_2d0._4_4_,SQRT(fVar25 + fVar23));
      if (DAT_019cc850 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e18bc4 to 00e18bc7 has its CatchHandler @ 00e18c34 */
        FUN_0069f780();
      }
                    /* try { // try from 00e185dc to 00e185e3 has its CatchHandler @ 00e18c34 */
      fStack_394 = (float)(**(code **)(*DAT_019cc850 + 0x30))(DAT_019cc850,&local_2d0);
      fStack_394 = fVar24 * fStack_394;
      local_390 = *(float *)(param_2 + 0xc);
      local_280 = *(float *)(param_2 + 0x14) + *(float *)(param_2 + 0x14);
    }
    local_2d0 = (long *)CONCAT44(local_280,local_280);
    plStack_2c8 = (long *)CONCAT44(local_280,local_280);
    local_398 = fStack_394;
    local_2c0[0] = local_2d0;
    local_2c0[1] = plStack_2c8;
    local_2c0[2] = local_2d0;
    local_2c0[3] = plStack_2c8;
    local_2a0 = local_2d0;
    plStack_298 = plStack_2c8;
    local_290 = local_2d0;
    plStack_288 = plStack_2c8;
    local_27c = local_280;
    if (0.0 < *(float *)(param_2 + 0x28)) {
      if (0.0 < *(float *)(param_5 + 3)) {
                    /* try { // try from 00e18644 to 00e188ab has its CatchHandler @ 00e18c3c */
        uVar4 = FUN_00e86ae0(0);
        uVar11 = uVar4 >> 0x20;
        uVar4 = uVar4 & 0xffffffff;
        uVar21 = uVar11 - uVar4;
        if (uVar4 <= uVar11 && uVar21 != 0) {
          fVar25 = *(float *)(param_2 + 0x28);
          uVar16 = uVar4;
          if (7 < uVar21) {
            uVar17 = uVar21 & 0xfffffffffffffff8;
            uVar16 = uVar4 + uVar17;
            puVar10 = (undefined8 *)((long)local_2c0 + uVar4 * 4);
            uVar4 = uVar17;
            do {
              uVar4 = uVar4 - 8;
              puVar10[-1] = CONCAT44(fVar25 + (float)((ulong)puVar10[-1] >> 0x20),
                                     fVar25 + (float)puVar10[-1]);
              puVar10[-2] = CONCAT44(fVar25 + (float)((ulong)puVar10[-2] >> 0x20),
                                     fVar25 + (float)puVar10[-2]);
              puVar10[1] = CONCAT44(fVar25 + (float)((ulong)puVar10[1] >> 0x20),
                                    fVar25 + (float)puVar10[1]);
              *puVar10 = CONCAT44(fVar25 + (float)((ulong)*puVar10 >> 0x20),fVar25 + (float)*puVar10
                                 );
              puVar10 = puVar10 + 4;
            } while (uVar4 != 0);
            if (uVar21 == uVar17) goto LAB_00e186cc;
          }
          lVar5 = uVar11 - uVar16;
          pfVar15 = (float *)((long)&local_2d0 + uVar16 * 4);
          do {
            lVar5 = lVar5 + -1;
            *pfVar15 = fVar25 + *pfVar15;
            pfVar15 = pfVar15 + 1;
          } while (lVar5 != 0);
        }
      }
LAB_00e186cc:
      if (0.0 < *(float *)((long)param_5 + 0x1c)) {
        uVar4 = FUN_00e86ae0(1);
        uVar11 = uVar4 >> 0x20;
        uVar4 = uVar4 & 0xffffffff;
        uVar21 = uVar11 - uVar4;
        if (uVar4 <= uVar11 && uVar21 != 0) {
          fVar25 = *(float *)(param_2 + 0x28);
          uVar16 = uVar4;
          if (7 < uVar21) {
            uVar17 = uVar21 & 0xfffffffffffffff8;
            uVar16 = uVar4 + uVar17;
            puVar10 = (undefined8 *)((long)local_2c0 + uVar4 * 4);
            uVar4 = uVar17;
            do {
              uVar4 = uVar4 - 8;
              puVar10[-1] = CONCAT44(fVar25 + (float)((ulong)puVar10[-1] >> 0x20),
                                     fVar25 + (float)puVar10[-1]);
              puVar10[-2] = CONCAT44(fVar25 + (float)((ulong)puVar10[-2] >> 0x20),
                                     fVar25 + (float)puVar10[-2]);
              puVar10[1] = CONCAT44(fVar25 + (float)((ulong)puVar10[1] >> 0x20),
                                    fVar25 + (float)puVar10[1]);
              *puVar10 = CONCAT44(fVar25 + (float)((ulong)*puVar10 >> 0x20),fVar25 + (float)*puVar10
                                 );
              puVar10 = puVar10 + 4;
            } while (uVar4 != 0);
            if (uVar21 == uVar17) goto LAB_00e18764;
          }
          lVar5 = uVar11 - uVar16;
          pfVar15 = (float *)((long)&local_2d0 + uVar16 * 4);
          do {
            lVar5 = lVar5 + -1;
            *pfVar15 = fVar25 + *pfVar15;
            pfVar15 = pfVar15 + 1;
          } while (lVar5 != 0);
        }
      }
LAB_00e18764:
      if (0.0 < *(float *)(param_5 + 4)) {
        uVar4 = FUN_00e86ae0(2);
        uVar11 = uVar4 >> 0x20;
        uVar4 = uVar4 & 0xffffffff;
        uVar21 = uVar11 - uVar4;
        if (uVar4 <= uVar11 && uVar21 != 0) {
          fVar25 = *(float *)(param_2 + 0x28);
          uVar16 = uVar4;
          if (7 < uVar21) {
            uVar17 = uVar21 & 0xfffffffffffffff8;
            uVar16 = uVar4 + uVar17;
            puVar10 = (undefined8 *)((long)local_2c0 + uVar4 * 4);
            uVar4 = uVar17;
            do {
              uVar4 = uVar4 - 8;
              puVar10[-1] = CONCAT44(fVar25 + (float)((ulong)puVar10[-1] >> 0x20),
                                     fVar25 + (float)puVar10[-1]);
              puVar10[-2] = CONCAT44(fVar25 + (float)((ulong)puVar10[-2] >> 0x20),
                                     fVar25 + (float)puVar10[-2]);
              puVar10[1] = CONCAT44(fVar25 + (float)((ulong)puVar10[1] >> 0x20),
                                    fVar25 + (float)puVar10[1]);
              *puVar10 = CONCAT44(fVar25 + (float)((ulong)*puVar10 >> 0x20),fVar25 + (float)*puVar10
                                 );
              puVar10 = puVar10 + 4;
            } while (uVar4 != 0);
            if (uVar21 == uVar17) goto LAB_00e187fc;
          }
          lVar5 = uVar11 - uVar16;
          pfVar15 = (float *)((long)&local_2d0 + uVar16 * 4);
          do {
            lVar5 = lVar5 + -1;
            *pfVar15 = fVar25 + *pfVar15;
            pfVar15 = pfVar15 + 1;
          } while (lVar5 != 0);
        }
      }
LAB_00e187fc:
      if (0.0 < *(float *)((long)param_5 + 0x24)) {
        uVar4 = FUN_00e86ae0(3);
        uVar11 = uVar4 >> 0x20;
        uVar4 = uVar4 & 0xffffffff;
        uVar21 = uVar11 - uVar4;
        if (uVar4 <= uVar11 && uVar21 != 0) {
          fVar25 = *(float *)(param_2 + 0x28);
          uVar16 = uVar4;
          if (7 < uVar21) {
            uVar17 = uVar21 & 0xfffffffffffffff8;
            uVar16 = uVar4 + uVar17;
            puVar10 = (undefined8 *)((long)local_2c0 + uVar4 * 4);
            uVar4 = uVar17;
            do {
              uVar4 = uVar4 - 8;
              puVar10[-1] = CONCAT44(fVar25 + (float)((ulong)puVar10[-1] >> 0x20),
                                     fVar25 + (float)puVar10[-1]);
              puVar10[-2] = CONCAT44(fVar25 + (float)((ulong)puVar10[-2] >> 0x20),
                                     fVar25 + (float)puVar10[-2]);
              puVar10[1] = CONCAT44(fVar25 + (float)((ulong)puVar10[1] >> 0x20),
                                    fVar25 + (float)puVar10[1]);
              *puVar10 = CONCAT44(fVar25 + (float)((ulong)*puVar10 >> 0x20),fVar25 + (float)*puVar10
                                 );
              puVar10 = puVar10 + 4;
            } while (uVar4 != 0);
            if (uVar21 == uVar17) goto LAB_00e18894;
          }
          lVar5 = uVar11 - uVar16;
          pfVar15 = (float *)((long)&local_2d0 + uVar16 * 4);
          do {
            lVar5 = lVar5 + -1;
            *pfVar15 = fVar25 + *pfVar15;
            pfVar15 = pfVar15 + 1;
          } while (lVar5 != 0);
        }
      }
LAB_00e18894:
      if (0.0 < *(float *)(param_5 + 5)) {
        uVar4 = FUN_00e86ae0(4);
        uVar11 = uVar4 >> 0x20;
        uVar4 = uVar4 & 0xffffffff;
        uVar21 = uVar11 - uVar4;
        if (uVar4 <= uVar11 && uVar21 != 0) {
          fVar25 = *(float *)(param_2 + 0x28);
          uVar16 = uVar4;
          if (7 < uVar21) {
            uVar17 = uVar21 & 0xfffffffffffffff8;
            uVar16 = uVar4 + uVar17;
            puVar10 = (undefined8 *)((long)local_2c0 + uVar4 * 4);
            uVar4 = uVar17;
            do {
              uVar4 = uVar4 - 8;
              puVar10[-1] = CONCAT44(fVar25 + (float)((ulong)puVar10[-1] >> 0x20),
                                     fVar25 + (float)puVar10[-1]);
              puVar10[-2] = CONCAT44(fVar25 + (float)((ulong)puVar10[-2] >> 0x20),
                                     fVar25 + (float)puVar10[-2]);
              puVar10[1] = CONCAT44(fVar25 + (float)((ulong)puVar10[1] >> 0x20),
                                    fVar25 + (float)puVar10[1]);
              *puVar10 = CONCAT44(fVar25 + (float)((ulong)*puVar10 >> 0x20),fVar25 + (float)*puVar10
                                 );
              puVar10 = puVar10 + 4;
            } while (uVar4 != 0);
            if (uVar21 == uVar17) goto LAB_00e1892c;
          }
          lVar5 = uVar11 - uVar16;
          pfVar15 = (float *)((long)&local_2d0 + uVar16 * 4);
          do {
            lVar5 = lVar5 + -1;
            *pfVar15 = fVar25 + *pfVar15;
            pfVar15 = pfVar15 + 1;
          } while (lVar5 != 0);
        }
      }
    }
LAB_00e1892c:
                    /* try { // try from 00e18934 to 00e1894f has its CatchHandler @ 00e18c30 */
    FUN_00e78af8(&local_340,0x3f800000,0,*(undefined4 *)(param_2 + 0x10),lVar7,lVar19 + 0x2d0,
                 &local_398,&local_2d0);
    if (local_90 < local_88) {
      *local_90 = local_340;
      local_90[1] = local_338;
      local_90 = local_90 + 2;
    }
    else {
                    /* try { // try from 00e18980 to 00e1898b has its CatchHandler @ 00e18bd0 */
      FUN_0085513c(&local_98,&local_340);
      plVar18 = local_338;
      if ((local_338 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_338 + 1), lVar7 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_01910a4c(plVar18);
      }
    }
    if (local_78 < 2 || cVar2 == '\0') goto LAB_00e18a48;
  }
  if (0.0 < *(float *)(param_2 + 4)) {
                    /* try { // try from 00e189b8 to 00e189bf has its CatchHandler @ 00e18c10 */
    FUN_00e761a4(&local_2d0,param_2 + 0x88);
    if (local_90 < local_88) {
      *local_90 = local_2d0;
      local_90[1] = plStack_2c8;
      local_90 = local_90 + 2;
    }
    else {
                    /* try { // try from 00e189ec to 00e189f7 has its CatchHandler @ 00e18bc8 */
      FUN_0085513c(&local_98,&local_2d0);
      plVar18 = plStack_2c8;
      if ((plStack_2c8 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plStack_2c8 + 1), lVar7 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_01910a4c(plVar18);
      }
    }
  }
LAB_00e18a48:
  puVar14 = local_98;
  puVar10 = local_90;
  if (uVar22 < 0xf) {
    while (puVar10 != puVar14) {
      plVar18 = (long *)puVar10[-1];
      puVar10 = puVar10 + -2;
      if ((plVar18 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar7 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_01910a4c(plVar18);
      }
    }
    local_90 = puVar14;
  }
                    /* try { // try from 00e18a68 to 00e18a73 has its CatchHandler @ 00e18cbc */
  FUN_00d121c4(param_1,&local_98);
                    /* try { // try from 00e18a78 to 00e18a7f has its CatchHandler @ 00e18c40 */
  FUN_006ecbf8(param_1 + 0x18,&local_b0);
  if (local_c8 != (undefined8 *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  puVar10 = local_b0;
  if (local_b0 != (undefined8 *)0x0) {
    while (puVar14 = local_a8, puVar14 != puVar10) {
      local_a8 = puVar14 + -3;
      __ptr = (void *)*local_a8;
      if (__ptr != (void *)0x0) {
        puVar14[-2] = __ptr;
        free(__ptr);
      }
    }
    local_a8 = puVar10;
    free(local_b0);
  }
  puVar14 = local_98;
  puVar10 = local_90;
  if (local_98 != (undefined8 *)0x0) {
    while (puVar10 != puVar14) {
      plVar18 = (long *)puVar10[-1];
      puVar10 = puVar10 + -2;
      if ((plVar18 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar7 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_01910a4c(plVar18);
      }
    }
    local_90 = puVar14;
    free(local_98);
  }
  return;
}


// ==== 00e18e6c  FUN_00e18e6c  size=1820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e18e6c(long *param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
                 uint param_6,undefined8 param_7)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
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
  undefined8 uVar30;
  undefined8 uVar31;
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
  bool bVar42;
  float *pfVar43;
  ulong uVar44;
  long lVar45;
  float *pfVar46;
  long *plVar48;
  ulong uVar49;
  undefined8 *puVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  long lVar54;
  long lVar55;
  float *pfVar56;
  long lVar57;
  float fVar58;
  float fVar59;
  long local_1d0;
  long lStack_1c8;
  float local_1c0;
  float local_1bc;
  void *local_1b0;
  void *local_1a8;
  void *local_1a0;
  float *local_198;
  float *local_190;
  float *local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined4 local_168 [62];
  float *pfVar47;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
                    /* try { // try from 00e18ecc to 00e18ed3 has its CatchHandler @ 00e1958c */
    FUN_0070582c(param_1,(param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f);
  }
  uVar41 = _UNK_00416618;
  uVar40 = _DAT_00416610;
  uVar39 = _UNK_00416218;
  uVar38 = _DAT_00416210;
  uVar37 = _UNK_00415d78;
  uVar36 = _DAT_00415d70;
  uVar35 = _UNK_004158c8;
  uVar34 = _DAT_004158c0;
  uVar33 = _UNK_00414ea8;
  uVar32 = _DAT_00414ea0;
  uVar31 = _UNK_00414db8;
  uVar30 = _DAT_00414db0;
  uVar29 = _UNK_00414998;
  uVar28 = _DAT_00414990;
  uVar27 = _UNK_004145c8;
  uVar26 = _DAT_004145c0;
  uVar25 = _UNK_00414178;
  uVar24 = _DAT_00414170;
  uVar23 = _UNK_00412bc8;
  uVar22 = _DAT_00412bc0;
  uVar21 = _UNK_004119e8;
  uVar20 = _DAT_004119e0;
  uVar19 = _UNK_004114e8;
  uVar18 = _DAT_004114e0;
  uVar17 = _UNK_004111d8;
  uVar16 = _DAT_004111d0;
  uVar15 = _UNK_00410d68;
  uVar14 = _DAT_00410d60;
  uVar13 = _UNK_00410448;
  uVar12 = _DAT_00410440;
  uVar11 = _UNK_00410438;
  uVar10 = _DAT_00410430;
  uVar9 = _UNK_00410428;
  uVar8 = _DAT_00410420;
  uVar7 = _UNK_0040fcb8;
  uVar6 = _DAT_0040fcb0;
  uVar5 = _UNK_0040fc98;
  uVar4 = _DAT_0040fc90;
  uVar3 = _UNK_0040f3a8;
  uVar2 = _DAT_0040f3a0;
  if ((param_6 & 1) == 0) {
    if (param_2[1] != *param_2) {
      lVar55 = 0;
      lVar57 = 0;
      uVar51 = 0;
      do {
        uVar44 = FUN_00e4b288(*param_4 + lVar55);
        if ((uVar44 & 1) != 0) {
          plVar48 = (long *)(*param_1 + lVar57);
          lVar54 = plVar48[1] - *plVar48;
          uVar44 = lVar54 >> 4;
          if (uVar44 < 0x15) {
                    /* try { // try from 00e19398 to 00e1951b has its CatchHandler @ 00e195fc */
            FUN_00790230(plVar48,0x15 - uVar44);
          }
          else if (lVar54 != 0x150) {
            plVar48[1] = *plVar48 + 0x150;
          }
          puVar50 = *(undefined8 **)(*param_1 + lVar57);
          *puVar50 = 0;
          puVar50[1] = 0;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x18) = uVar19;
          *(undefined8 *)(lVar54 + 0x10) = uVar18;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x28) = uVar3;
          *(undefined8 *)(lVar54 + 0x20) = uVar2;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x38) = uVar31;
          *(undefined8 *)(lVar54 + 0x30) = uVar30;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x48) = uVar11;
          *(undefined8 *)(lVar54 + 0x40) = uVar10;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x58) = uVar13;
          *(undefined8 *)(lVar54 + 0x50) = uVar12;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x68) = uVar33;
          *(undefined8 *)(lVar54 + 0x60) = uVar32;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x78) = uVar25;
          *(undefined8 *)(lVar54 + 0x70) = uVar24;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x88) = uVar15;
          *(undefined8 *)(lVar54 + 0x80) = uVar14;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x98) = uVar5;
          *(undefined8 *)(lVar54 + 0x90) = uVar4;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0xa8) = uVar7;
          *(undefined8 *)(lVar54 + 0xa0) = uVar6;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0xb8) = uVar27;
          *(undefined8 *)(lVar54 + 0xb0) = uVar26;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 200) = uVar39;
          *(undefined8 *)(lVar54 + 0xc0) = uVar38;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0xd8) = uVar23;
          *(undefined8 *)(lVar54 + 0xd0) = uVar22;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0xe8) = uVar29;
          *(undefined8 *)(lVar54 + 0xe0) = uVar28;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0xf8) = uVar21;
          *(undefined8 *)(lVar54 + 0xf0) = uVar20;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x108) = uVar17;
          *(undefined8 *)(lVar54 + 0x100) = uVar16;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x118) = uVar9;
          *(undefined8 *)(lVar54 + 0x110) = uVar8;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x128) = uVar35;
          *(undefined8 *)(lVar54 + 0x120) = uVar34;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x138) = uVar37;
          *(undefined8 *)(lVar54 + 0x130) = uVar36;
          lVar54 = *(long *)(*param_1 + lVar57);
          *(undefined8 *)(lVar54 + 0x148) = uVar41;
          *(undefined8 *)(lVar54 + 0x140) = uVar40;
        }
        uVar51 = uVar51 + 1;
        lVar57 = lVar57 + 0x18;
        lVar55 = lVar55 + 0x348;
      } while (uVar51 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
  }
  else {
                    /* try { // try from 00e18edc to 00e18eef has its CatchHandler @ 00e19588 */
    FUN_00e4b7c0(&local_170,param_3,param_7,param_5);
    lVar57 = 0;
    do {
      local_178 = local_168[lVar57 * 3];
      uStack_180 = *(undefined8 *)((long)&local_170 + lVar57 * 0xc);
      local_188 = (float *)0x0;
      lVar55 = *param_2;
      lVar54 = param_2[1];
      local_198 = (float *)0x0;
      local_190 = (float *)0x0;
      if (lVar54 - lVar55 == 0) {
        pfVar56 = (float *)0x0;
        pfVar43 = (float *)0x0;
        local_1b0 = (void *)0x0;
        local_1a8 = (void *)0x0;
        local_1a0 = (void *)0x0;
        if (lVar54 != lVar55) goto LAB_00e1901c;
LAB_00e19174:
        pfVar46 = pfVar43;
        lVar55 = lVar54;
        pfVar47 = pfVar43;
        if (pfVar43 != pfVar56) {
joined_r0x00e19188:
          while (pfVar46 = pfVar47, pfVar43 = pfVar43 + 1, pfVar43 != pfVar56) {
            pfVar47 = pfVar43;
            if (*pfVar46 <= *pfVar43) {
              pfVar47 = pfVar46;
            }
          }
        }
      }
      else {
        lVar45 = lVar54 - lVar55 >> 4;
        if ((ulong)(lVar45 * -0xf0f0f0f0f0f0f0f) >> 0x3e != 0) {
                    /* try { // try from 00e19578 to 00e1957f has its CatchHandler @ 00e195c4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_198);
        }
                    /* try { // try from 00e18f68 to 00e18f6f has its CatchHandler @ 00e195a0 */
        pfVar43 = (float *)FUN_0068b3fc(lVar45 * -0x3c3c3c3c3c3c3c3c);
        uVar51 = lVar45 * -0x3c3c3c3c3c3c3c3c - 4;
        pfVar56 = pfVar43 + lVar45 * -0xf0f0f0f0f0f0f0f;
        pfVar46 = pfVar43;
        if (uVar51 < 0x1c) {
LAB_00e18fc4:
          do {
            pfVar47 = pfVar46 + 1;
            *pfVar46 = 3.4028235e+38;
            pfVar46 = pfVar47;
          } while (pfVar56 != pfVar47);
        }
        else {
          uVar51 = (uVar51 >> 2) + 1;
          uVar52 = uVar51 & 0x7ffffffffffffff8;
          pfVar46 = pfVar43 + 4;
          uVar44 = uVar52;
          do {
            pfVar46[-2] = 3.4028235e+38;
            pfVar46[-1] = 3.4028235e+38;
            pfVar46[-4] = 3.4028235e+38;
            pfVar46[-3] = 3.4028235e+38;
            pfVar46[2] = 3.4028235e+38;
            pfVar46[3] = 3.4028235e+38;
            pfVar46[0] = 3.4028235e+38;
            pfVar46[1] = 3.4028235e+38;
            uVar44 = uVar44 - 8;
            pfVar46 = pfVar46 + 8;
          } while (uVar44 != 0);
          pfVar46 = pfVar43 + uVar52;
          if (uVar51 != uVar52) goto LAB_00e18fc4;
        }
        local_1b0 = (void *)0x0;
        local_1a8 = (void *)0x0;
        local_1a0 = (void *)0x0;
        local_198 = pfVar43;
        local_190 = pfVar56;
        local_188 = pfVar56;
        if ((ulong)(lVar45 * -0xf0f0f0f0f0f0f0f) >> 0x3d != 0) {
                    /* try { // try from 00e19580 to 00e19587 has its CatchHandler @ 00e195ac */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_1b0);
        }
                    /* try { // try from 00e18fe8 to 00e18fef has its CatchHandler @ 00e195a4 */
        local_1b0 = (void *)FUN_0068b3fc(lVar45 * -0x7878787878787878);
        pvVar1 = (void *)((long)local_1b0 + lVar45 * -0x7878787878787878);
        local_1a0 = pvVar1;
        memset(local_1b0,0xff,lVar45 * -0x7878787878787878);
        local_1a8 = pvVar1;
        if (lVar54 == lVar55) goto LAB_00e19174;
LAB_00e1901c:
        uVar51 = 0;
        do {
                    /* try { // try from 00e1906c to 00e1906f has its CatchHandler @ 00e19620 */
          uVar44 = FUN_00e4b288(*param_4 + uVar51 * 0x348);
          if ((uVar44 & 1) != 0) {
            lVar55 = *param_2 + uVar51 * 0x110;
                    /* try { // try from 00e19080 to 00e1908f has its CatchHandler @ 00e19614 */
            FUN_00e9bb70(&local_1d0,lVar55,&uStack_180);
                    /* try { // try from 00e19090 to 00e1909f has its CatchHandler @ 00e19618 */
            FUN_00e9bba4(&local_1c0,lVar55,&local_1d0);
            plVar48 = (long *)(*param_4 + uVar51 * 0x348 + lVar57 * 0x28);
            pfVar56 = (float *)*plVar48;
            lVar55 = plVar48[1] - (long)pfVar56;
            if (lVar55 == 0) {
              uVar44 = 0xffffffffffffffff;
              fVar58 = 3.4028235e+38;
            }
            else {
              uVar53 = (lVar55 >> 2) * -0x5555555555555555;
              fVar58 = SQRT((*pfVar56 - local_1c0) +
                            (*pfVar56 - local_1c0) *
                            (pfVar56[1] - local_1bc) * (pfVar56[1] - local_1bc));
              uVar52 = uVar53;
              if (uVar53 < 2) {
                uVar52 = 1;
              }
              bVar42 = 3.4028235e+38 <= fVar58;
              if (bVar42) {
                fVar58 = 3.4028235e+38;
              }
              uVar44 = -(ulong)bVar42;
              if (1 < uVar53) {
                pfVar56 = pfVar56 + 4;
                uVar53 = 1;
                uVar49 = uVar44;
                fVar59 = fVar58;
                do {
                  pfVar43 = pfVar56 + -1;
                  fVar58 = *pfVar56;
                  pfVar56 = pfVar56 + 3;
                  fVar58 = SQRT((*pfVar43 - local_1c0) +
                                (*pfVar43 - local_1c0) * (fVar58 - local_1bc) * (fVar58 - local_1bc)
                               );
                  uVar44 = uVar53;
                  if (fVar59 <= fVar58) {
                    uVar44 = uVar49;
                  }
                  uVar53 = uVar53 + 1;
                  if (fVar59 <= fVar58) {
                    fVar58 = fVar59;
                  }
                  uVar49 = uVar44;
                  fVar59 = fVar58;
                } while (uVar52 != uVar53);
              }
            }
            local_198[uVar51] = fVar58;
            *(ulong *)((long)local_1b0 + uVar51 * 8) = uVar44;
          }
          lVar55 = *param_2;
          lVar54 = param_2[1];
          uVar51 = uVar51 + 1;
        } while (uVar51 < (ulong)((lVar54 - lVar55 >> 4) * -0xf0f0f0f0f0f0f0f));
        pfVar46 = local_198;
        pfVar47 = local_198;
        pfVar43 = local_198;
        pfVar56 = local_190;
        if (local_198 != local_190) goto joined_r0x00e19188;
      }
      if (lVar54 != lVar55) {
        fVar58 = *pfVar46;
        lVar54 = 0;
        lVar55 = 0;
        uVar51 = 0;
        do {
                    /* try { // try from 00e1920c to 00e1920f has its CatchHandler @ 00e1961c */
          uVar44 = FUN_00e4b288(*param_4 + lVar54);
          if (((uVar44 & 1) != 0) && (local_198[uVar51] < fVar58 + 2.0 + fVar58 + 2.0)) {
            lStack_1c8 = *(long *)((long)local_1b0 + uVar51 * 8);
            lVar45 = *param_1 + lVar55;
            plVar48 = *(long **)(lVar45 + 8);
            local_1d0 = lVar57;
            if (plVar48 < *(long **)(lVar45 + 0x10)) {
              plVar48[1] = lStack_1c8;
              *plVar48 = lVar57;
              *(long **)(lVar45 + 8) = plVar48 + 2;
            }
            else {
                    /* try { // try from 00e19248 to 00e1924f has its CatchHandler @ 00e19610 */
              FUN_00732258(lVar45,&local_1d0);
            }
          }
          uVar51 = uVar51 + 1;
          lVar55 = lVar55 + 0x18;
          lVar54 = lVar54 + 0x348;
        } while (uVar51 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
      }
      if (local_1b0 != (void *)0x0) {
        local_1a8 = local_1b0;
        free(local_1b0);
      }
      if (local_198 != (float *)0x0) {
        local_190 = local_198;
        free(local_198);
      }
      lVar57 = lVar57 + 1;
    } while (lVar57 != 0x15);
  }
  return;
}


// ==== 00e196ac  FUN_00e196ac  size=1044

long FUN_00e196ac(undefined8 param_1,long *param_2,long param_3,long *param_4,undefined8 param_5,
                 long param_6,long *param_7,long param_8)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  long *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  
  puVar2 = (undefined8 *)(*param_7 + param_6 * 0x18);
  plVar14 = (long *)puVar2[1];
  if ((long *)*puVar2 != plVar14) {
    iVar6 = 0;
    fVar19 = 0.0;
    plVar13 = (long *)*puVar2;
    do {
      plVar12 = plVar13 + 2;
      iVar6 = iVar6 + 1;
      fVar19 = *(float *)(*(long *)(*param_4 + param_6 * 0x348 + *plVar13 * 0x28) + plVar13[1] * 0xc
                         + 8) + *(float *)(param_3 + *plVar13 * 4) * fVar19;
      plVar13 = plVar12;
    } while (plVar12 != plVar14);
    if (0.0 < fVar19) {
      local_a8 = (undefined8 *)0x0;
      local_a0 = (undefined8 *)0x0;
      local_98 = (undefined8 *)0x0;
      plVar14 = (long *)*puVar2;
      plVar13 = (long *)puVar2[1];
      if (plVar14 == plVar13) {
        lVar18 = 0;
        puVar2 = (undefined8 *)0x0;
      }
      else {
        puVar15 = (undefined8 *)0x0;
        puVar17 = (undefined8 *)0x0;
        puVar2 = (undefined8 *)0x0;
        do {
          while( true ) {
            lVar8 = *plVar14;
            lVar18 = *param_2;
            puVar16 = (undefined8 *)(lVar18 + lVar8 * 0x20);
            puVar3 = (undefined4 *)
                     (*(long *)(*param_4 + param_6 * 0x348 + lVar8 * 0x28) + plVar14[1] * 0xc);
            uVar21 = puVar3[1];
            uVar22 = *puVar3;
            fVar20 = ((float)iVar6 / fVar19) * (float)puVar3[2] * *(float *)(param_3 + lVar8 * 4);
            if (puVar17 < puVar15) break;
            lVar4 = (long)puVar17 - (long)puVar2 >> 4;
            uVar1 = lVar4 * -0x5555555555555555 + 1;
            if (0x555555555555555 < uVar1) {
                    /* try { // try from 00e19aac to 00e19abf has its CatchHandler @ 00e19b2c */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_a8);
            }
            lVar7 = (long)puVar15 - (long)puVar2 >> 4;
            uVar9 = lVar7 * 0x5555555555555556;
            if (uVar1 <= uVar9) {
              uVar1 = uVar9;
            }
            if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar7 * -0x5555555555555555)) {
              uVar1 = 0x555555555555555;
            }
            if (uVar1 == 0) {
              lVar7 = 0;
            }
            else {
              if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00e19884 to 00e19887 has its CatchHandler @ 00e19b28 */
              lVar7 = FUN_0068b3fc(uVar1 * 0x30);
            }
            uVar10 = *puVar16;
            puVar5 = (undefined8 *)(lVar7 + lVar4 * 0x10);
            lVar18 = lVar18 + lVar8 * 0x20;
            *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar16 + 1);
            *puVar5 = uVar10;
            uVar10 = *(undefined8 *)(lVar18 + 0xc);
            uVar11 = *(undefined8 *)(lVar18 + 0x13);
            *(undefined4 *)(puVar5 + 4) = uVar22;
            *(undefined4 *)((long)puVar5 + 0x24) = uVar21;
            *(undefined4 *)(puVar5 + 5) = 0;
            *(undefined8 *)((long)puVar5 + 0x13) = uVar11;
            *(undefined8 *)((long)puVar5 + 0xc) = uVar10;
            *(float *)((long)puVar5 + 0x2c) = fVar20;
            puVar16 = puVar5;
            if (puVar17 != puVar2) {
              lVar18 = 0;
              do {
                uVar10 = *(undefined8 *)((long)puVar17 + lVar18 + -0x30);
                lVar8 = lVar18 + -0x30;
                *(undefined4 *)((long)puVar5 + lVar18 + -0x28) =
                     *(undefined4 *)((long)puVar17 + lVar18 + -0x28);
                *(undefined8 *)((long)puVar5 + lVar18 + -0x30) = uVar10;
                uVar10 = *(undefined8 *)((long)puVar17 + lVar18 + -0x24);
                *(undefined8 *)((long)puVar5 + lVar18 + -0x1d) =
                     *(undefined8 *)((long)puVar17 + lVar18 + -0x1d);
                *(undefined8 *)((long)puVar5 + lVar18 + -0x24) = uVar10;
                uVar10 = *(undefined8 *)((long)puVar17 + lVar18 + -0x10);
                *(undefined4 *)((long)puVar5 + lVar18 + -8) =
                     *(undefined4 *)((long)puVar17 + lVar18 + -8);
                *(undefined8 *)((long)puVar5 + lVar18 + -0x10) = uVar10;
                *(undefined4 *)((long)puVar5 + lVar18 + -4) =
                     *(undefined4 *)((long)puVar17 + lVar18 + -4);
                lVar18 = lVar8;
              } while ((long)puVar2 - (long)puVar17 != lVar8);
              puVar16 = (undefined8 *)((long)puVar5 + lVar8);
              puVar2 = local_a8;
            }
            puVar15 = (undefined8 *)(lVar7 + uVar1 * 0x30);
            puVar17 = puVar5 + 6;
            local_a8 = puVar16;
            local_a0 = puVar17;
            local_98 = puVar15;
            if (puVar2 != (undefined8 *)0x0) {
              free(puVar2);
            }
            plVar14 = plVar14 + 2;
            puVar2 = puVar16;
            if (plVar14 == plVar13) goto LAB_00e19994;
          }
          uVar10 = *puVar16;
          *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar16 + 1);
          *puVar17 = uVar10;
          uVar10 = *(undefined8 *)((long)puVar16 + 0xc);
          uVar11 = *(undefined8 *)((long)puVar16 + 0x13);
          *(undefined4 *)(puVar17 + 4) = uVar22;
          *(undefined4 *)((long)puVar17 + 0x24) = uVar21;
          *(undefined4 *)(puVar17 + 5) = 0;
          *(float *)((long)puVar17 + 0x2c) = fVar20;
          *(undefined8 *)((long)puVar17 + 0x13) = uVar11;
          *(undefined8 *)((long)puVar17 + 0xc) = uVar10;
          puVar17 = puVar17 + 6;
          plVar14 = plVar14 + 2;
          local_a0 = puVar17;
        } while (plVar14 != plVar13);
LAB_00e19994:
        lVar18 = (long)puVar17 - (long)puVar2;
        if (lVar18 != 0) {
          local_a0 = (undefined8 *)0x0;
          local_98 = (undefined8 *)0x0;
          local_a8 = (undefined8 *)0x0;
                    /* try { // try from 00e199cc to 00e199df has its CatchHandler @ 00e19af8 */
          local_d0 = puVar2;
          local_c8 = puVar17;
          local_c0 = puVar15;
          FUN_00e70e4c(&local_b8,param_1,&local_d0,param_5);
          puVar2 = *(undefined8 **)(param_8 + 8);
          if (puVar2 < *(undefined8 **)(param_8 + 0x10)) {
            *puVar2 = local_b8;
            puVar2[1] = local_b0;
            local_b8 = 0;
            local_b0 = (long *)0x0;
            *(undefined8 **)(param_8 + 8) = puVar2 + 2;
          }
          else {
                    /* try { // try from 00e19a10 to 00e19a17 has its CatchHandler @ 00e19ac0 */
            FUN_0085513c(param_8,&local_b8);
            plVar14 = local_b0;
            if ((local_b0 != (long *)0x0) &&
               (lVar8 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar8 == 0)) {
              (**(code **)(*plVar14 + 0x10))(plVar14);
              FUN_01910a4c(plVar14);
            }
          }
          puVar2 = local_a8;
          if (local_d0 != (undefined8 *)0x0) {
            local_c8 = local_d0;
            free(local_d0);
            puVar2 = local_a8;
          }
        }
      }
      lVar18 = (lVar18 >> 4) * -0x5555555555555555;
      if (puVar2 == (undefined8 *)0x0) {
        return lVar18;
      }
      local_a0 = puVar2;
      free(puVar2);
      return lVar18;
    }
  }
  return 0;
}


// ==== 00e19b48  FUN_00e19b48  size=468

void FUN_00e19b48(undefined2 *param_1,undefined1 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  long local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 uStack_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  *param_1 = 0x101;
  param_1[0x12] = 1;
  *(undefined4 *)(param_1 + 10) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xc) = 0x7f7fffff;
  *(undefined8 *)(param_1 + 2) = 0x7f7fffff7f7fffff;
  *(undefined4 *)(param_1 + 0x12) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x14) = 0x7f7fffff;
  *(undefined8 *)(param_1 + 10) = 0x7f7fffff7f7fffff;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0xa00000000;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
                    /* try { // try from 00e19bc0 to 00e19bc7 has its CatchHandler @ 00e19d1c */
  FUN_00e70d1c(&local_78);
  lVar6 = *(long *)(param_1 + 0x44);
  uVar7 = *(undefined8 *)(param_1 + 0x48);
  *(long *)(param_1 + 0x44) = local_78;
  *(undefined8 *)(param_1 + 0x48) = uStack_70;
  lVar1 = *(long *)(param_1 + 0x4c);
  uVar9 = *(undefined8 *)(param_1 + 0x50);
  *(long *)(param_1 + 0x4c) = local_68;
  *(undefined8 *)(param_1 + 0x50) = uStack_60;
  lVar5 = *(long *)(param_1 + 0x54);
  *(long *)(param_1 + 0x54) = local_58;
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  uVar3 = *(undefined8 *)(param_1 + 0x5c);
  *(undefined8 *)(param_1 + 0x5c) = uStack_48;
  *(undefined8 *)(param_1 + 0x58) = local_50;
  local_78 = lVar6;
  uStack_70 = uVar7;
  local_68 = lVar1;
  uStack_60 = uVar9;
  local_58 = lVar5;
  local_50 = uVar2;
  uStack_48 = uVar3;
  if (lVar5 != 0) {
    free(*(void **)(lVar5 + -8));
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  auVar8 = NEON_fmov(0x3f800000,4);
  uVar9 = auVar8._8_8_;
  *(undefined8 *)(param_1 + 0x1c) = uVar9;
  uVar7 = auVar8._0_8_;
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  *(undefined8 *)(param_1 + 0x24) = uVar9;
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  *(undefined8 *)(param_1 + 0x2c) = uVar9;
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  *(undefined8 *)(param_1 + 0x34) = uVar9;
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  *(undefined8 *)(param_1 + 0x3c) = uVar9;
  *(undefined8 *)(param_1 + 0x38) = uVar7;
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined1 *)param_1 = *param_2;
  *(undefined1 *)((long)param_1 + 1) = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x20);
  *(undefined1 *)(param_1 + 0x12) = param_2[0x28];
  *(undefined1 *)((long)param_1 + 0x25) = param_2[0x2a];
  *(undefined1 *)(param_1 + 1) = param_2[2];
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x30);
  lVar6 = *(long *)(param_2 + 0x38);
  if (*(long *)(param_2 + 0x40) != lVar6) {
    uVar4 = 0;
    do {
      *(undefined4 *)(param_1 + uVar4 * 2 + 0x18) = *(undefined4 *)(lVar6 + uVar4 * 4);
      if (0x13 < uVar4) {
        return;
      }
      lVar6 = *(long *)(param_2 + 0x38);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(*(long *)(param_2 + 0x40) - lVar6 >> 2));
  }
  return;
}


// ==== 00e19efc  FUN_00e19efc  size=68

void FUN_00e19efc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1ed0 + 0x10);
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
    return;
  }
  return;
}


// ==== 00e19f40  FUN_00e19f40  size=8

void FUN_00e19f40(undefined8 param_1)

{
  FUN_00b636d8(param_1);
  return;
}


// ==== 00e19f48  FUN_00e19f48  size=16

undefined4 FUN_00e19f48(void)

{
  return 0x322bcc77;
}


// ==== 00e19f58  FUN_00e19f58  size=224

void FUN_00e19f58(long *param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  ulong uVar2;
  void *__s;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  
  lVar4 = *param_3;
  lVar5 = param_3[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = lVar5 - lVar4;
  if (uVar6 != 0) {
    if ((long)uVar6 < 0) {
                    /* try { // try from 00e1a030 to 00e1a037 has its CatchHandler @ 00e1a038 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e19f90 to 00e19f93 has its CatchHandler @ 00e1a038 */
    __s = (void *)FUN_0068b3fc(uVar6 >> 2);
    uVar3 = lVar4 - lVar5;
    lVar5 = ((long)uVar6 >> 4) * 4;
    uVar2 = uVar6;
    if (0 < (long)uVar6) {
      uVar2 = 1;
    }
    if ((long)uVar3 <= (long)uVar6) {
      uVar3 = uVar6;
    }
    pvVar1 = (void *)((long)__s + lVar5);
    *param_1 = (long)__s;
    param_1[2] = (long)pvVar1;
    memset(__s,0,uVar2 * (uVar3 >> 4) * 4);
    param_1[1] = (long)pvVar1;
    if (lVar5 != 0) {
      lVar5 = 0;
      uVar6 = 0;
      while( true ) {
                    /* try { // try from 00e19fec to 00e19ff3 has its CatchHandler @ 00e1a03c */
        uVar7 = (**(code **)(*param_2 + 0x20))(param_2,lVar4 + lVar5);
        *(undefined4 *)(*param_1 + uVar6 * 4) = uVar7;
        uVar6 = uVar6 + 1;
        if ((ulong)(param_1[1] - *param_1 >> 2) <= uVar6) break;
        lVar4 = *param_3;
        lVar5 = lVar5 + 0x10;
      }
    }
  }
  return;
}


// ==== 00e1a05c  FUN_00e1a05c  size=32

void FUN_00e1a05c(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01952ec0;
  return;
}


// ==== 00e1a07c  FUN_00e1a07c  size=16

void FUN_00e1a07c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01952ec0;
  return;
}


// ==== 00e1a08c  FUN_00e1a08c  size=40

float FUN_00e1a08c(undefined8 param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = (*param_2 * *param_2) / -50.0 + 1.0;
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1;
}


// ==== 00e1a0b4  FUN_00e1a0b4  size=72

long FUN_00e1a0b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "N6nimble22MonoHandTrackingCommon3$_0E") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"N6nimble22MonoHandTrackingCommon3$_0E"), iVar1 != 0))
  {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00e1a0fc  FUN_00e1a0fc  size=12

undefined ** FUN_00e1a0fc(void)

{
  return &PTR_PTR_01952f30;
}


// ==== 00e1a108  FUN_00e1a108  size=324

undefined8 * FUN_00e1a108(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *pvVar8;
  
  puVar5 = (undefined8 *)*param_1;
  pvVar6 = (void *)*puVar5;
  if (pvVar6 != (void *)0x0) {
    pvVar8 = (void *)puVar5[1];
    __ptr = pvVar6;
    if (pvVar8 != pvVar6) {
      do {
        plVar4 = *(long **)((long)pvVar8 + -8);
        pvVar8 = (void *)((long)pvVar8 + -0x10);
        if ((plVar4 != (long *)0x0) &&
           (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar1 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
      } while (pvVar6 != pvVar8);
      __ptr = (void *)*puVar5;
    }
    puVar5[1] = pvVar6;
    free(__ptr);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  *puVar5 = *param_2;
  puVar5[1] = param_2[1];
  puVar5[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar5 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*puVar5;
  if (puVar7 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)puVar5[1];
    puVar2 = puVar7;
    if (puVar3 != puVar7) {
      do {
        puVar2 = puVar3 + -3;
        pvVar6 = (void *)*puVar2;
        if (pvVar6 != (void *)0x0) {
          puVar3[-2] = pvVar6;
          free(pvVar6);
        }
        puVar3 = puVar2;
      } while (puVar7 != puVar2);
      puVar2 = (undefined8 *)*puVar5;
    }
    puVar5[1] = puVar7;
    free(puVar2);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  *puVar5 = param_2[3];
  puVar5[1] = param_2[4];
  puVar5[2] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  return param_1;
}


// ==== 00e1a24c  FUN_00e1a24c  size=404

void FUN_00e1a24c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar8 = (long)param_3 - (long)param_2 >> 5;
  if (uVar8 <= (ulong)(lVar5 - (long)puVar4 >> 5)) {
    uVar7 = param_1[1] - (long)puVar4 >> 5;
    puVar1 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar1;
    if (uVar8 <= uVar7) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *(undefined4 *)puVar4 = *(undefined4 *)param_2;
        *(undefined4 *)((long)puVar4 + 4) = *(undefined4 *)((long)param_2 + 4);
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
        puVar2 = (undefined8 *)((long)param_2 + 0x13);
        uVar6 = *(undefined8 *)((long)param_2 + 0xc);
        param_2 = param_2 + 4;
        *(undefined8 *)((long)puVar4 + 0x13) = *puVar2;
        *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
        puVar4 = puVar4 + 4;
      } while (param_2 != puVar3);
    }
    if (uVar7 < uVar8) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar6 = *puVar1;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar4 = uVar6;
        uVar6 = *(undefined8 *)((long)puVar1 + 0xc);
        *(undefined8 *)((long)puVar4 + 0x13) = *(undefined8 *)((long)puVar1 + 0x13);
        *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
        puVar4 = puVar4 + 4;
        puVar1 = puVar1 + 4;
        puVar3 = puVar1;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00e1a3c4:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar8 <= (ulong)(lVar5 >> 4)) {
      uVar8 = lVar5 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar5 >> 5)) {
      uVar8 = 0x7ffffffffffffff;
    }
    if (uVar8 >> 0x3b == 0) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar8 * 0x20);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar8 * 4;
      if (param_2 != param_3) {
        do {
          uVar6 = *param_2;
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
          *puVar4 = uVar6;
          puVar1 = (undefined8 *)((long)param_2 + 0x13);
          uVar6 = *(undefined8 *)((long)param_2 + 0xc);
          param_2 = param_2 + 4;
          *(undefined8 *)((long)puVar4 + 0x13) = *puVar1;
          *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
          puVar4 = puVar4 + 4;
        } while (param_2 != param_3);
      }
      goto LAB_00e1a3c4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00e1a4b8  FUN_00e1a4b8  size=104

void FUN_00e1a4b8(undefined8 *param_1,long *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if ((long *)param_2[6] != (long *)0x0) {
    (**(code **)(*(long *)param_2[6] + 0x30))(&local_40);
    *(undefined1 *)(param_1 + 6) = 1;
    param_1[1] = uStack_38;
    *param_1 = local_40;
    param_1[3] = uStack_28;
    param_1[2] = uStack_30;
    param_1[5] = uStack_18;
    param_1[4] = local_20;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e1a51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x18))(param_1,param_2);
  return;
}


// ==== 00e1a5d4  FUN_00e1a5d4  size=1848

void FUN_00e1a5d4(double param_1,long param_2,byte param_3,byte param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  bool bVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  char *pcVar25;
  long lVar26;
  undefined *puVar27;
  undefined8 *puVar28;
  double dVar29;
  double dVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  double dVar37;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  uint uVar44;
  double dVar45;
  double dVar46;
  uint *local_188;
  uint *local_180;
  uint *puStack_178;
  undefined8 local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  undefined1 auStack_150 [40];
  double local_128;
  double dStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double dStack_f0;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  long local_a8;
  uint *puVar19;
  
  dVar12 = DAT_00418620;
  lVar10 = tpidr_el0;
  dVar41 = (double)param_4;
  dVar40 = (double)param_3;
  local_a8 = *(long *)(lVar10 + 0x28);
  lVar26 = 0;
  puVar28 = (undefined8 *)(param_2 + 0x10);
  pcVar25 = (char *)(param_2 + 0xa3);
  dVar42 = dVar40 - dVar41;
  auVar32 = NEON_fmov(0x3fe0000000000000,8);
  dVar37 = auVar32._8_8_;
  dVar29 = auVar32._0_8_;
  do {
    if ((pcVar25[-3] != '\0') && (pcVar25[-2] != '\0')) {
      dVar30 = (double)NEON_ucvtf((ulong)*param_5);
      dVar30 = (dVar30 / param_1) / 640.0;
      dVar46 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c918 + lVar26);
      auVar32._8_8_ = (long)(int)((ulong)puVar28[-2] >> 0x20);
      auVar32._0_8_ = (long)(int)puVar28[-2];
      auVar38 = NEON_scvtf(auVar32,8);
      dVar45 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c8c8 + lVar26);
      dVar43 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c8cc + lVar26);
      dVar30 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c91c + lVar26);
      auVar39._0_8_ = (long)(int)puVar28[-1];
      auVar39._8_8_ = (long)(int)((ulong)puVar28[-1] >> 0x20);
      auVar32 = NEON_scvtf(auVar39,8);
      dStack_168 = auVar38._8_8_;
      local_170 = auVar38._0_8_;
      dStack_158 = auVar32._8_8_;
      dStack_160 = auVar32._0_8_;
      FUN_00e1df0c(auStack_150,&local_170,&dStack_160);
      local_c0 = dVar45 + dVar46;
      dStack_b8 = dVar43 + dVar30;
      dStack_d0 = dStack_160 - local_170;
      dStack_c8 = dStack_158 - dStack_168;
      local_e0 = (dStack_160 + local_170) * dVar29;
      dStack_d8 = (dStack_158 + dStack_168) * dVar37;
      dStack_f0 = SQRT(dStack_d0 * dStack_d0 + dStack_c8 * dStack_c8) * 0.5;
      if (dStack_f0 <= dVar12) {
        dStack_f0 = dVar12;
      }
      dStack_d0 = dStack_d0 / (dStack_f0 + dStack_f0);
      dStack_c8 = dStack_c8 / (dStack_f0 + dStack_f0);
      local_128 = dVar45;
      dStack_120 = dVar43;
      local_118 = dVar46;
      dStack_110 = dVar30;
      local_108 = dVar40;
      dStack_100 = dVar41;
      local_f8 = dVar42;
      FUN_00e1e49c(&local_170,param_5,1,0);
    }
    if ((pcVar25[-2] != '\0') && (pcVar25[-1] != '\0')) {
      dVar30 = (double)NEON_ucvtf((ulong)*param_5);
      dVar30 = (dVar30 / param_1) / 640.0;
      dVar45 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c91c + lVar26);
      auVar38._8_8_ = (long)(int)((ulong)puVar28[-1] >> 0x20);
      auVar38._0_8_ = (long)(int)puVar28[-1];
      auVar39 = NEON_scvtf(auVar38,8);
      dVar43 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c8cc + lVar26);
      dVar46 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c8d0 + lVar26);
      dVar30 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c920 + lVar26);
      auVar33._0_8_ = (long)(int)*puVar28;
      auVar33._8_8_ = (long)(int)((ulong)*puVar28 >> 0x20);
      auVar32 = NEON_scvtf(auVar33,8);
      dStack_168 = auVar39._8_8_;
      local_170 = auVar39._0_8_;
      dStack_158 = auVar32._8_8_;
      dStack_160 = auVar32._0_8_;
      FUN_00e1df0c(auStack_150,&local_170,&dStack_160);
      local_c0 = dVar43 + dVar45;
      dStack_b8 = dVar46 + dVar30;
      dStack_d0 = dStack_160 - local_170;
      dStack_c8 = dStack_158 - dStack_168;
      local_e0 = (dStack_160 + local_170) * dVar29;
      dStack_d8 = (dStack_158 + dStack_168) * dVar37;
      dStack_f0 = SQRT(dStack_d0 * dStack_d0 + dStack_c8 * dStack_c8) * 0.5;
      if (dStack_f0 <= dVar12) {
        dStack_f0 = dVar12;
      }
      dStack_d0 = dStack_d0 / (dStack_f0 + dStack_f0);
      dStack_c8 = dStack_c8 / (dStack_f0 + dStack_f0);
      local_128 = dVar43;
      dStack_120 = dVar46;
      local_118 = dVar45;
      dStack_110 = dVar30;
      local_108 = dVar40;
      dStack_100 = dVar41;
      local_f8 = dVar42;
      FUN_00e1e49c(&local_170,param_5,1,0);
    }
    if ((pcVar25[-1] != '\0') && (*pcVar25 != '\0')) {
      dVar30 = (double)NEON_ucvtf((ulong)*param_5);
      dVar30 = (dVar30 / param_1) / 640.0;
      dVar45 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c920 + lVar26);
      auVar11._8_8_ = (long)(int)((ulong)*puVar28 >> 0x20);
      auVar11._0_8_ = (long)(int)*puVar28;
      auVar39 = NEON_scvtf(auVar11,8);
      dVar43 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c8d0 + lVar26);
      dVar46 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c8d4 + lVar26);
      dVar30 = dVar30 * (double)(long)*(int *)((long)&DAT_0047c924 + lVar26);
      auVar34._0_8_ = (long)(int)puVar28[1];
      auVar34._8_8_ = (long)(int)((ulong)puVar28[1] >> 0x20);
      auVar32 = NEON_scvtf(auVar34,8);
      dStack_168 = auVar39._8_8_;
      local_170 = auVar39._0_8_;
      dStack_158 = auVar32._8_8_;
      dStack_160 = auVar32._0_8_;
      FUN_00e1df0c(auStack_150,&local_170,&dStack_160);
      local_c0 = dVar43 + dVar45;
      dStack_b8 = dVar46 + dVar30;
      dStack_d0 = dStack_160 - local_170;
      dStack_c8 = dStack_158 - dStack_168;
      local_e0 = (dStack_160 + local_170) * dVar29;
      dStack_d8 = (dStack_158 + dStack_168) * dVar37;
      dStack_f0 = SQRT(dStack_d0 * dStack_d0 + dStack_c8 * dStack_c8) * 0.5;
      if (dStack_f0 <= dVar12) {
        dStack_f0 = dVar12;
      }
      dStack_d0 = dStack_d0 / (dStack_f0 + dStack_f0);
      dStack_c8 = dStack_c8 / (dStack_f0 + dStack_f0);
      local_128 = dVar43;
      dStack_120 = dVar46;
      local_118 = dVar45;
      dStack_110 = dVar30;
      local_108 = dVar40;
      dStack_100 = dVar41;
      local_f8 = dVar42;
      FUN_00e1e49c(&local_170,param_5,1,1);
    }
    lVar26 = lVar26 + 0x10;
    puVar28 = puVar28 + 4;
    pcVar25 = pcVar25 + 4;
  } while (lVar26 != 0x50);
  local_188 = (uint *)FUN_0068b3fc(0x38);
  local_180 = local_188 + 0xe;
  lVar26 = 0;
  bVar13 = true;
  puVar27 = &UNK_0047c96c;
  puStack_178 = local_180;
  do {
    lVar5 = (long)*(int *)(puVar27 + -4);
    lVar7 = (long)*(int *)(puVar27 + 4);
    pcVar25 = (char *)(param_2 + lVar5 * 4 + lVar7 + 0xa0);
    if (*pcVar25 != '\0') {
      uVar44 = (int)lVar26 + 6U & 0xff;
      uVar14 = (ulong)(uVar44 + (uVar44 / 7 + (uVar44 - uVar44 / 7 >> 1) >> 2) * -7);
      lVar6 = (long)(int)(&DAT_0047c968)[uVar14 * 2];
      lVar8 = (long)(int)(&DAT_0047c970)[uVar14 * 2];
      if (*(char *)(param_2 + lVar6 * 4 + lVar8 + 0xa0) != '\0') {
        uVar31 = *(undefined8 *)(param_2 + lVar5 * 0x20 + lVar7 * 8);
        uVar44 = *param_5;
        auVar35._0_8_ = (long)(int)uVar31;
        auVar35._8_8_ = (long)(int)((ulong)uVar31 >> 0x20);
        auVar39 = NEON_scvtf(auVar35,8);
        uVar31 = *(undefined8 *)(param_2 + lVar6 * 0x20 + lVar8 * 8);
        auVar36._0_8_ = (long)(int)uVar31;
        auVar36._8_8_ = (long)(int)((ulong)uVar31 >> 0x20);
        auVar32 = NEON_scvtf(auVar36,8);
        dStack_168 = auVar39._8_8_;
        local_170 = auVar39._0_8_;
        dStack_158 = auVar32._8_8_;
        dStack_160 = auVar32._0_8_;
                    /* try { // try from 00e1aa70 to 00e1ab6b has its CatchHandler @ 00e1ad0c */
        FUN_00e1df0c(auStack_150,&local_170,&dStack_160);
        dVar30 = (double)NEON_ucvtf((ulong)uVar44);
        dStack_d0 = dStack_160 - local_170;
        dStack_c8 = dStack_158 - dStack_168;
        dStack_110 = (dVar30 / param_1) / 640.0;
        dStack_f0 = SQRT(dStack_d0 * dStack_d0 + dStack_c8 * dStack_c8) * 0.5;
        if (dStack_f0 <= dVar12) {
          dStack_f0 = dVar12;
        }
        local_128 = dStack_110 * (double)(long)(int)(&DAT_0047c8c8)[lVar5 * 4 + lVar7];
        local_118 = dStack_110 * (double)(long)(int)(&DAT_0047c918)[lVar5 * 4 + lVar7];
        dStack_120 = dStack_110 * (double)(long)(int)(&DAT_0047c8c8)[lVar6 * 4 + lVar8];
        dStack_110 = dStack_110 * (double)(long)(int)(&DAT_0047c918)[lVar6 * 4 + lVar8];
        local_e0 = (dStack_160 + local_170) * dVar29;
        dStack_d8 = (dStack_158 + dStack_168) * dVar37;
        local_c0 = local_128 + local_118;
        dStack_b8 = dStack_120 + dStack_110;
        dStack_d0 = dStack_d0 / (dStack_f0 + dStack_f0);
        dStack_c8 = dStack_c8 / (dStack_f0 + dStack_f0);
        local_108 = dVar40;
        dStack_100 = dVar41;
        local_f8 = dVar42;
        FUN_00e1e49c(&local_170,param_5,1,0);
      }
    }
    if (bVar13) {
      bVar13 = *pcVar25 != '\0';
    }
    else {
      bVar13 = false;
    }
    puVar27 = puVar27 + 8;
    *(undefined8 *)(local_188 + lVar26 * 2) = *(undefined8 *)(param_2 + lVar5 * 0x20 + lVar7 * 8);
    lVar26 = lVar26 + 1;
  } while (lVar26 != 7);
  if (bVar13) {
    uVar44 = *param_5;
    if (local_188 == local_180) {
      uVar15 = 0x7fffffff;
      uVar16 = 0x80000000;
      uVar24 = 0x7fffffff;
      if (-0x80000000 < (int)uVar44) {
        uVar44 = 0x80000001;
      }
      if ((int)uVar44 < -0x80000000) goto LAB_00e1ac44;
    }
    else {
      uVar17 = 0x80000000;
      uVar24 = 0x7fffffff;
      uVar15 = 0x7fffffff;
      uVar16 = 0x80000000;
      puVar18 = local_188;
      uVar23 = 0x7fffffff;
      uVar22 = 0x80000000;
      uVar21 = 0x7fffffff;
      uVar20 = 0x80000000;
      do {
        puVar19 = puVar18 + 2;
        uVar3 = *puVar18;
        uVar4 = puVar18[1];
        uVar1 = uVar3;
        uVar2 = uVar3;
        if ((int)uVar23 <= (int)uVar3) {
          uVar1 = uVar23;
          uVar2 = uVar24;
        }
        uVar24 = uVar2;
        uVar23 = uVar3;
        if ((int)uVar3 <= (int)uVar22) {
          uVar3 = uVar22;
          uVar23 = uVar17;
        }
        uVar17 = uVar23;
        uVar2 = uVar4;
        uVar23 = uVar4;
        if ((int)uVar21 <= (int)uVar4) {
          uVar2 = uVar21;
          uVar23 = uVar15;
        }
        uVar15 = uVar23;
        uVar23 = uVar4;
        if ((int)uVar4 <= (int)uVar20) {
          uVar4 = uVar20;
          uVar23 = uVar16;
        }
        uVar16 = uVar23;
        puVar18 = puVar19;
        uVar23 = uVar1;
        uVar22 = uVar3;
        uVar21 = uVar2;
        uVar20 = uVar4;
      } while (puVar19 != local_180);
      if ((int)uVar24 < 1) {
        uVar24 = 0;
      }
      if ((int)uVar17 < (int)uVar44) {
        uVar44 = uVar17 + 1;
      }
      if ((int)uVar44 <= (int)uVar24) goto LAB_00e1ac44;
    }
    uVar17 = param_5[1];
    uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar16 < (int)uVar17) {
      uVar17 = uVar16 + 1;
    }
    uVar16 = uVar15;
    if ((int)uVar15 < (int)uVar17) {
      do {
        local_170 = (double)CONCAT44(uVar16,uVar24);
                    /* try { // try from 00e1acbc to 00e1acc7 has its CatchHandler @ 00e1ad10 */
        uVar14 = FUN_00e1dc68(&local_188,&local_170);
        if ((uVar14 & 1) != 0) {
          lVar26 = *(long *)(param_5 + 6);
          uVar23 = *(uint *)(lVar26 + 0x18);
          iVar9 = *(int *)(lVar26 + 0x20) * uVar23;
          uVar22 = 0;
          if (uVar23 != 0) {
            uVar22 = (*(int *)(lVar26 + 0x24) * uVar24 * iVar9) / uVar23;
          }
          *(byte *)(*(long *)(lVar26 + 0x10) +
                    (ulong)(*(int *)(lVar26 + 0x24) * uVar16 * (*(int *)(lVar26 + 0x28) + iVar9)) +
                   (ulong)uVar22) = param_3;
        }
        uVar16 = uVar16 + 1;
      } while ((uVar17 != uVar16) || (uVar24 = uVar24 + 1, uVar16 = uVar15, uVar24 != uVar44));
    }
  }
LAB_00e1ac44:
  if (local_188 != (uint *)0x0) {
    local_180 = local_188;
    free(local_188);
  }
  if (*(long *)(lVar10 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e1ad2c  FUN_00e1ad2c  size=1128

void FUN_00e1ad2c(double param_1,long param_2,uint param_3,uint param_4,int *param_5,int param_6)

{
  uint uVar1;
  int *piVar2;
  undefined8 *__ptr;
  char *pcVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  double unaff_d8;
  char *local_80;
  double local_78;
  char *local_70;
  long lStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  if (param_3 < 0x100) {
    if (param_4 < 0x100) {
      unaff_d8 = param_1;
      if (param_1 <= 0.0) goto LAB_00e1b140;
      if (param_6 == -1) {
        if ((((*param_5 == 0) || (param_5[1] == 0)) || (*(long *)(param_5 + 2) == 0)) ||
           (param_5[4] == 0)) goto LAB_00e1b0a4;
        lVar5 = *(long *)(param_5 + 6);
        uVar1 = (*(int *)(lVar5 + 0x28) + *(int *)(lVar5 + 0x20) * *(int *)(lVar5 + 0x18)) *
                *(int *)(lVar5 + 0x24) * *(int *)(lVar5 + 0x1c);
        if (uVar1 != 0) {
          memset(*(void **)(lVar5 + 0x10),param_4,(ulong)uVar1);
        }
        __ptr = (undefined8 *)FUN_0068b3fc(8);
        *__ptr = 0x100000000;
                    /* try { // try from 00e1ae64 to 00e1ae9b has its CatchHandler @ 00e1b194 */
        FUN_00e1a5d4(param_1,param_2 + 0x360,param_3,param_4,param_5);
        FUN_00e1a5d4(param_1,param_2 + (long)*(int *)((long)__ptr + 4) * 0x4c8 + 0x360,param_3,
                     param_4,param_5);
        free(__ptr);
        piVar6 = param_5 + 0x10;
        if (((*piVar6 == 0) || (param_5[0x11] == 0)) ||
           ((*(long *)(param_5 + 0x12) == 0 || (param_5[0x14] == 0)))) goto LAB_00e1b0a4;
        lVar5 = *(long *)(param_5 + 0x16);
        uVar1 = (*(int *)(lVar5 + 0x28) + *(int *)(lVar5 + 0x20) * *(int *)(lVar5 + 0x18)) *
                *(int *)(lVar5 + 0x24) * *(int *)(lVar5 + 0x1c);
        if (uVar1 != 0) {
          memset(*(void **)(lVar5 + 0x10),param_4,(ulong)uVar1);
        }
        piVar2 = (int *)FUN_0068b3fc(8);
        piVar2[0] = 0;
        piVar2[1] = 1;
                    /* try { // try from 00e1af10 to 00e1af47 has its CatchHandler @ 00e1b194 */
        FUN_00e1a5d4(param_1,param_2 + 0x414,param_3,param_4,piVar6);
        FUN_00e1a5d4(param_1,param_2 + (long)piVar2[1] * 0x4c8 + 0x414,param_3,param_4,piVar6);
        goto LAB_00e1b080;
      }
      if (((*param_5 == 0) || (param_5[1] == 0)) ||
         ((*(long *)(param_5 + 2) == 0 || (param_5[4] == 0)))) goto LAB_00e1b0a4;
      lVar5 = *(long *)(param_5 + 6);
      uVar1 = (*(int *)(lVar5 + 0x28) + *(int *)(lVar5 + 0x20) * *(int *)(lVar5 + 0x18)) *
              *(int *)(lVar5 + 0x24) * *(int *)(lVar5 + 0x1c);
      if (uVar1 != 0) {
        memset(*(void **)(lVar5 + 0x10),param_4,(ulong)uVar1);
      }
      if (param_6 == 1) {
        piVar2 = (int *)FUN_0068b3fc(4);
        iVar4 = 1;
        *piVar2 = 1;
        piVar6 = piVar2;
        if (piVar2 != piVar2 + 1) {
LAB_00e1af74:
                    /* try { // try from 00e1af7c to 00e1af8f has its CatchHandler @ 00e1b19c */
          while (FUN_00e1a5d4(param_1,param_2 + (long)iVar4 * 0x4c8 + 0x360,param_3,param_4,param_5)
                , piVar2 != piVar6) {
            iVar4 = piVar6[1];
            piVar6 = piVar6 + 1;
          }
        }
      }
      else {
        if (param_6 != 0) goto LAB_00e1b178;
        piVar2 = (int *)FUN_0068b3fc(4);
        iVar4 = 0;
        *piVar2 = 0;
        piVar6 = piVar2;
        if (piVar2 != piVar2 + 1) goto LAB_00e1af74;
      }
      free(piVar2);
      if ((((param_5[0x10] == 0) || (param_5[0x11] == 0)) || (*(long *)(param_5 + 0x12) == 0)) ||
         (param_5[0x14] == 0)) {
LAB_00e1b0a4:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"alphaMasks[iCamera].isValid()",&DAT_0040e0d9,0);
      }
      lVar5 = *(long *)(param_5 + 0x16);
      uVar1 = (*(int *)(lVar5 + 0x28) + *(int *)(lVar5 + 0x20) * *(int *)(lVar5 + 0x18)) *
              *(int *)(lVar5 + 0x24) * *(int *)(lVar5 + 0x1c);
      if (uVar1 != 0) {
        memset(*(void **)(lVar5 + 0x10),param_4,(ulong)uVar1);
      }
      if (param_6 == 1) {
        piVar2 = (int *)FUN_0068b3fc(4);
        iVar4 = 1;
        *piVar2 = 1;
        piVar6 = piVar2;
        if (piVar2 == piVar2 + 1) goto LAB_00e1b080;
      }
      else {
        if (param_6 != 0) {
LAB_00e1b178:
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Selected hands has an invalid value",0x23);
        }
        piVar2 = (int *)FUN_0068b3fc(4);
        iVar4 = 0;
        *piVar2 = 0;
        piVar6 = piVar2;
        if (piVar2 == piVar2 + 1) goto LAB_00e1b080;
      }
                    /* try { // try from 00e1b05c to 00e1b06f has its CatchHandler @ 00e1b198 */
      while (FUN_00e1a5d4(param_1,param_2 + (long)iVar4 * 0x4c8 + 0x414,param_3,param_4,
                          param_5 + 0x10), piVar2 != piVar6) {
        iVar4 = piVar6[1];
        piVar6 = piVar6 + 1;
      }
LAB_00e1b080:
      free(piVar2);
      return;
    }
    lStack_68 = (long)(int)param_4;
    local_70 = "backgroundOpacity";
    pcVar3 = "0 <= backgroundOpacity < 256";
  }
  else {
    lStack_68 = (long)(int)param_3;
    pcVar3 = "0 <= handOpacity < 256";
    local_70 = "handOpacity";
  }
  uStack_58 = 0x100;
  local_60 = "256";
  local_78 = 0.0;
  local_80 = "0";
  FUN_006c2078(pcVar3,&local_80,&DAT_0040e0d9,0);
LAB_00e1b140:
  local_80 = "maskScale";
  local_70 = "0.0";
  lStack_68 = 0;
  local_78 = unaff_d8;
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("maskScale > 0.0",&local_80,&DAT_0040e0d9,0);
}


// ==== 00e1b1f0  FUN_00e1b1f0  size=1024

void FUN_00e1b1f0(long param_1,undefined8 *param_2,double *param_3,long param_4,int param_5,
                 int param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined8 *puVar10;
  void *__dest;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  void *__src;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined8 *puVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  double dStack_a0;
  double local_98;
  double dStack_90;
  undefined1 auStack_80 [16];
  
  lVar17 = 0;
  puVar1 = param_7 + 6;
  do {
    lVar15 = 0;
    do {
      if (*(char *)(param_4 + lVar17 * 4 + lVar15 + 0xa0) != '\0') {
        puVar4 = (uint *)(param_4 + lVar17 * 0x20 + lVar15 * 8);
        uVar6 = puVar4[1];
        if ((((int)uVar6 < param_6) && (uVar7 = *puVar4, (int)uVar7 < param_5)) &&
           (-1 < (int)(uVar6 | uVar7))) {
          dVar22 = param_3[7];
          dVar20 = param_3[8];
          dVar21 = param_3[4];
          dVar23 = param_3[5];
          dVar27 = param_3[2];
          dVar26 = param_3[3];
          dVar24 = param_3[6];
          dVar25 = *param_3;
          local_d0 = dVar21 * dVar20 - dVar22 * dVar23;
          local_b8 = dVar23 * dVar24 - dVar20 * dVar26;
          dStack_a0 = dVar22 * dVar26 - dVar21 * dVar24;
          local_c8 = 1.0 / (dVar25 * local_d0 + param_3[1] * local_b8 + dStack_a0 * dVar27);
          local_d0 = local_d0 * local_c8;
          dStack_a0 = dStack_a0 * local_c8;
          local_a8 = local_c8 * (dVar27 * dVar26 - dVar23 * dVar25);
          dVar28 = param_3[1];
          local_b8 = local_b8 * local_c8;
          local_e0 = (double)(int)uVar7;
          dStack_b0 = local_c8 * (dVar20 * dVar25 - dVar24 * dVar27);
          dStack_d8 = (double)(int)uVar6;
          local_98 = local_c8 * (dVar24 * dVar28 - dVar22 * dVar25);
          dStack_c0 = local_c8 * (dVar28 * dVar23 - dVar21 * dVar27);
          dStack_90 = local_c8 * (dVar21 * dVar25 - dVar28 * dVar26);
          local_c8 = local_c8 * (dVar22 * dVar27 - dVar20 * dVar28);
          FUN_00e1dec8(auStack_80,&local_d0,&local_e0);
          FUN_00efcc50(&local_d0,*param_2,auStack_80);
          if (!NAN(local_d0) && !NAN(local_c8)) {
            puVar10 = (undefined8 *)FUN_00efcdc0(*param_2);
            iVar9 = (**(code **)(*(long *)*puVar10 + 0x80))();
            if (((0.0 <= local_d0) && (0.0 <= local_c8)) &&
               ((local_d0 <= (double)((short)iVar9 + -1) &&
                (local_c8 <= (double)((iVar9 >> 0x10) + -1))))) {
              lVar11 = *(long *)(param_1 + 0x18);
              uVar6 = *(uint *)(lVar11 + 0x18);
              iVar9 = *(int *)(lVar11 + 0x20) * uVar6;
              uVar7 = 0;
              if (uVar6 != 0) {
                uVar7 = (uint)(*(int *)(lVar11 + 0x24) * (int)local_d0 * iVar9) / uVar6;
              }
              puVar18 = (undefined1 *)param_7[1];
              uVar8 = *(undefined1 *)
                       (*(long *)(lVar11 + 8) +
                        (ulong)(uint)(*(int *)(lVar11 + 0x24) * (int)local_c8 *
                                     (*(int *)(lVar11 + 0x28) + iVar9)) + (ulong)uVar7);
              if (puVar18 == (undefined1 *)param_7[2]) {
                __src = (void *)*param_7;
                puVar18 = puVar18 + -(long)__src;
                puVar2 = puVar18 + 1;
                if ((long)puVar2 < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_7);
                }
                if (puVar2 <= (undefined1 *)((long)puVar18 * 2)) {
                  puVar2 = (undefined1 *)((long)puVar18 * 2);
                }
                if ((undefined1 *)0x3ffffffffffffffe < puVar18) {
                  puVar2 = (undefined1 *)0x7fffffffffffffff;
                }
                if (puVar2 == (undefined1 *)0x0) {
                  __dest = (void *)0x0;
                  *puVar18 = uVar8;
                  puVar5 = puVar18;
                }
                else {
                  __dest = (void *)FUN_0068b3fc();
                  puVar5 = (undefined1 *)((long)__dest + (long)puVar18);
                  *puVar5 = uVar8;
                }
                if (0 < (long)puVar18) {
                  memcpy(__dest,__src,(size_t)puVar18);
                }
                *param_7 = __dest;
                param_7[1] = puVar5 + 1;
                param_7[2] = (undefined1 *)((long)__dest + (long)puVar2);
                if (__src != (void *)0x0) {
                  free(__src);
                }
              }
              else {
                *puVar18 = uVar8;
                param_7[1] = puVar18 + 1;
              }
              puVar10 = (undefined8 *)param_7[7];
              if (puVar10 == (undefined8 *)param_7[8]) {
                puVar19 = (undefined8 *)*puVar1;
                uVar16 = (long)puVar10 - (long)puVar19 >> 3;
                uVar3 = uVar16 + 1;
                if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(puVar1);
                }
                uVar12 = (long)puVar10 - (long)puVar19 >> 2;
                if (uVar3 <= uVar12) {
                  uVar3 = uVar12;
                }
                if (0xffffffffffffffe < uVar16) {
                  uVar3 = 0x1fffffffffffffff;
                }
                if (uVar3 == 0) {
                  lVar11 = 0;
                }
                else {
                  if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar11 = FUN_0068b3fc(uVar3 << 3);
                }
                puVar14 = (undefined8 *)(lVar11 + uVar16 * 8);
                puVar13 = puVar14 + 1;
                *puVar14 = *(undefined8 *)puVar4;
                if (puVar10 != puVar19) {
                  do {
                    puVar10 = puVar10 + -1;
                    puVar14 = puVar14 + -1;
                    *puVar14 = *puVar10;
                  } while (puVar19 != puVar10);
                  puVar10 = (undefined8 *)*puVar1;
                }
                param_7[6] = puVar14;
                param_7[7] = puVar13;
                param_7[8] = lVar11 + uVar3 * 8;
                if (puVar10 != (undefined8 *)0x0) {
                  free(puVar10);
                }
              }
              else {
                *puVar10 = *(undefined8 *)puVar4;
                param_7[7] = puVar10 + 1;
              }
            }
          }
        }
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 != 4);
    lVar17 = lVar17 + 1;
  } while (lVar17 != 5);
  return;
}


// ==== 00e1b5f0  FUN_00e1b5f0  size=908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e1b5f0(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long *param_8)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  char *local_180;
  undefined8 uStack_178;
  char *local_170;
  long lStack_168;
  char *local_160;
  long lStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double local_138;
  undefined1 auStack_130 [40];
  double local_108;
  double dStack_100;
  double local_f8;
  double dStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 *local_d8;
  double local_d0;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if ((*(char *)(param_3 + param_4 * 4 + param_5 + 0xa0) != '\0') &&
     (*(char *)(param_3 + param_6 * 4 + param_7 + 0xa0) != '\0')) {
    uVar15 = *(undefined8 *)(param_3 + param_4 * 0x20 + param_5 * 8);
    dVar12 = (double)NEON_ucvtf(param_8[3]);
    dVar12 = dVar12 / 640.0;
    auVar14._8_8_ = (long)(int)((ulong)uVar15 >> 0x20);
    auVar14._0_8_ = (long)(int)uVar15;
    auVar16 = NEON_scvtf(auVar14,8);
    uVar15 = *(undefined8 *)(param_3 + param_6 * 0x20 + param_7 * 8);
    dVar17 = dVar12 * (double)(long)*(int *)(param_1 + param_4 * 0x10 + param_5 * 4);
    dVar18 = dVar12 * (double)(long)*(int *)(param_2 + param_4 * 0x10 + param_5 * 4);
    dVar19 = dVar12 * (double)(long)*(int *)(param_1 + param_6 * 0x10 + param_7 * 4);
    dVar12 = dVar12 * (double)(long)*(int *)(param_2 + param_6 * 0x10 + param_7 * 4);
    auVar13._0_8_ = (long)(int)uVar15;
    auVar13._8_8_ = (long)(int)((ulong)uVar15 >> 0x20);
    auVar14 = NEON_scvtf(auVar13,8);
    dStack_148 = auVar16._8_8_;
    local_150 = auVar16._0_8_;
    local_138 = auVar14._8_8_;
    dStack_140 = auVar14._0_8_;
    FUN_00e1df0c(auStack_130,&local_150,&dStack_140);
    local_a0 = dVar17 + dVar18;
    dStack_98 = dVar19 + dVar12;
    dStack_b0 = dStack_140 - local_150;
    dStack_a8 = local_138 - dStack_148;
    uStack_e0 = _UNK_00412bd8;
    local_e8 = _DAT_00412bd0;
    local_190 = dStack_140 - dStack_98;
    if (local_150 - local_a0 <= dStack_140 - dStack_98) {
      local_190 = local_150 - local_a0;
    }
    auVar14 = NEON_fmov(0x3fe0000000000000,8);
    local_c0 = (dStack_140 + local_150) * auVar14._0_8_;
    dStack_b8 = (local_138 + dStack_148) * auVar14._8_8_;
    local_d8 = &DAT_406fe00000000000;
    local_d0 = SQRT(dStack_b0 * dStack_b0 + dStack_a8 * dStack_a8) * 0.5;
    dStack_188 = local_138 - dStack_98;
    if (dStack_148 - local_a0 <= local_138 - dStack_98) {
      dStack_188 = dStack_148 - local_a0;
    }
    local_1a0 = dStack_98 + dStack_140;
    if (dStack_98 + dStack_140 <= local_a0 + local_150) {
      local_1a0 = local_a0 + local_150;
    }
    if (local_d0 <= DAT_00418620) {
      local_d0 = DAT_00418620;
    }
    dStack_198 = dStack_98 + local_138;
    if (dStack_98 + local_138 <= local_a0 + dStack_148) {
      dStack_198 = local_a0 + dStack_148;
    }
    dStack_b0 = dStack_b0 / (local_d0 + local_d0);
    dStack_a8 = dStack_a8 / (local_d0 + local_d0);
    local_108 = dVar17;
    dStack_100 = dVar19;
    local_f8 = dVar18;
    dStack_f0 = dVar12;
    auVar14 = FUN_00e1b97c(param_8,&local_190,&local_1a0);
    if (auVar14._0_4_ <= auVar14._4_4_) {
      iVar4 = auVar14._8_4_;
      iVar8 = auVar14._12_4_;
      if (iVar4 <= iVar8) {
        lVar7 = (long)auVar14._0_4_;
        do {
          iVar9 = (int)(lVar7 + 1);
          dVar12 = (double)iVar9;
          lVar11 = (long)iVar4;
          iVar10 = iVar4 + -1;
          if (lVar7 < 0) {
            do {
              local_1b0 = (double)param_8[6] * (double)(iVar10 + 2);
              dStack_1a8 = (double)param_8[5] * dVar12;
              uVar2 = FUN_00e1df64(&local_150,&local_1b0);
              if ((uVar2 & 1) != 0) {
                lVar6 = param_8[1];
LAB_00e1b938:
                pcVar3 = "0 <= row < grid_.rows()";
                pcVar5 = "ImageSearchGrid: row out of bounds.";
                local_170 = "row";
                local_160 = "0 <= row < grid_.rows()";
                lStack_168 = lVar7;
                lStack_158 = lVar6;
LAB_00e1b96c:
                local_160 = local_160 + 0xb;
                uStack_178 = 0;
                local_180 = "0";
                FUN_006c2078(pcVar3,&local_180,pcVar5,0x23);
                goto LAB_00e1b978;
              }
              iVar10 = iVar10 + 1;
            } while (iVar8 != iVar10);
          }
          else {
            do {
              local_1b0 = (double)param_8[6] * (double)(iVar10 + 2);
              dStack_1a8 = (double)param_8[5] * dVar12;
              uVar2 = FUN_00e1df64(&local_150,&local_1b0);
              if ((uVar2 & 1) != 0) {
                lVar6 = param_8[1];
                if (lVar6 <= lVar7) goto LAB_00e1b938;
                if ((lVar11 < 0) || (param_8[2] <= lVar11)) {
                  local_170 = "col";
                  local_160 = "0 <= col < grid_.cols()";
                  pcVar3 = "0 <= col < grid_.cols()";
                  pcVar5 = "ImageSearchGrid: col out of bounds.";
                  lStack_168 = lVar11;
                  lStack_158 = param_8[2];
                  goto LAB_00e1b96c;
                }
                *(undefined1 *)(*param_8 + lVar7 + lVar6 * lVar11) = 1;
              }
              iVar10 = iVar10 + 1;
              lVar11 = lVar11 + 1;
            } while (iVar8 != iVar10);
          }
          lVar7 = lVar7 + 1;
        } while (auVar14._4_4_ + 1 != iVar9);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
LAB_00e1b978:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e1b97c  FUN_00e1b97c  size=328

undefined8 FUN_00e1b97c(long param_1,double *param_2,double *param_3)

{
  char *pcVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  double local_28;
  char *local_20;
  double local_18;
  
  dVar2 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 0x18));
  dVar3 = dVar2 + -1.0;
  if (*param_2 <= dVar2 + -1.0) {
    dVar3 = *param_2;
  }
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  *param_2 = dVar3;
  dVar2 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 0x20));
  dVar3 = dVar2 + -1.0;
  if (param_2[1] <= dVar2 + -1.0) {
    dVar3 = param_2[1];
  }
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  param_2[1] = dVar3;
  dVar3 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 0x18));
  local_18 = dVar3 + -1.0;
  if (*param_3 <= dVar3 + -1.0) {
    local_18 = *param_3;
  }
  if (local_18 <= 0.0) {
    local_18 = 0.0;
  }
  *param_3 = local_18;
  dVar2 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 0x20));
  dVar3 = dVar2 + -1.0;
  if (param_3[1] <= dVar2 + -1.0) {
    dVar3 = param_3[1];
  }
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  param_3[1] = dVar3;
  local_28 = *param_2;
  if (local_18 < local_28) {
    pcVar1 = "topLeft.x() <= bottomRight.x()";
    local_30 = "topLeft.x()";
    local_20 = "topLeft.x() <= bottomRight.x()";
  }
  else {
    local_28 = param_2[1];
    if (local_28 <= dVar3) {
      return CONCAT44((int)(dVar3 / *(double *)(param_1 + 0x28)) + -1,
                      (int)(local_28 / *(double *)(param_1 + 0x28)));
    }
    local_30 = "topLeft.y()";
    local_20 = "topLeft.y() <= bottomRight.y()";
    pcVar1 = "topLeft.y() <= bottomRight.y()";
    local_18 = dVar3;
  }
  local_20 = local_20 + 0xf;
                    /* WARNING: Subroutine does not return */
  FUN_008c2328(pcVar1,&local_30,&DAT_0040e0d9,0);
}


// ==== 00e1bac4  FUN_00e1bac4  size=1484

void FUN_00e1bac4(undefined8 *param_1,long *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  undefined8 *__ptr;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  void *__ptr_00;
  long lVar16;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  void *pvStack_78;
  char *local_70;
  long lStack_68;
  int local_58;
  int iStack_54;
  
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,0,0,0,1,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,0,1,0,2,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,0,2,0,3,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,1,0,1,1,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,1,1,1,2,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,1,2,1,3,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,2,0,2,1,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,2,1,2,2,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,2,2,2,3,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,3,0,3,1,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,3,1,3,2,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,3,2,3,3,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,4,0,4,1,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,4,1,4,2,param_2);
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,4,2,4,3,param_2);
  __ptr = (undefined8 *)FUN_0068b3fc(0x38);
  local_a0 = __ptr + 7;
  local_a8 = __ptr;
  puStack_98 = local_a0;
                    /* try { // try from 00e1bd2c to 00e1be9f has its CatchHandler @ 00e1c074 */
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,0,0,4,0,param_2);
  cVar1 = *(char *)(param_1 + 0x14);
  *__ptr = *param_1;
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,0,1,0,0,param_2);
  cVar2 = *(char *)((long)param_1 + 0xa1);
  __ptr[1] = param_1[1];
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,1,0,0,1,param_2);
  cVar3 = *(char *)((long)param_1 + 0xa4);
  __ptr[2] = param_1[4];
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,2,0,1,0,param_2);
  cVar4 = *(char *)(param_1 + 0x15);
  __ptr[3] = param_1[8];
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,3,0,2,0,param_2);
  cVar5 = *(char *)((long)param_1 + 0xac);
  __ptr[4] = param_1[0xc];
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,4,1,3,0,param_2);
  cVar6 = *(char *)((long)param_1 + 0xb1);
  __ptr[5] = param_1[0x11];
  FUN_00e1b5f0(&DAT_0047c9a0,&DAT_0047c9f0,param_1,4,0,4,1,param_2);
  cVar7 = *(char *)(param_1 + 0x16);
  __ptr[6] = param_1[0x10];
  if ((((((cVar1 != '\0') && (cVar2 != '\0')) && (cVar3 != '\0')) &&
       ((cVar4 != '\0' && (cVar5 != '\0')))) &&
      ((cVar6 != '\0' && ((cVar7 != '\0' && (uVar10 = param_2[1], uVar10 != 0)))))) &&
     (param_2[2] != 0)) {
    uVar15 = 0;
    uVar12 = 1;
    do {
      if (uVar12 != 0) {
        iVar14 = (int)uVar15;
        __ptr_00 = (void *)(long)iVar14;
        if (iVar14 < 0) {
LAB_00e1c010:
          local_58 = (int)(double)param_2[6];
          iStack_54 = (int)((double)param_2[5] * (double)(iVar14 + 1));
                    /* try { // try from 00e1c024 to 00e1c02f has its CatchHandler @ 00e1c080 */
          FUN_00e1dc68(&local_a8,&local_58);
          lVar11 = param_2[1];
LAB_00e1c034:
          local_90 = "0";
          uStack_88 = 0;
          local_80 = "row";
          local_70 = "grid_.rows()";
                    /* try { // try from 00e1c058 to 00e1c073 has its CatchHandler @ 00e1c084 */
          pvStack_78 = __ptr_00;
          lStack_68 = lVar11;
          uVar9 = FUN_006c2078("0 <= row < grid_.rows()",&local_90,
                               "ImageSearchGrid: row out of bounds.",0x23);
          local_a0 = (undefined8 *)__ptr_00;
                    /* catch() { ... } // from try @ 00e1bd2c with catch @ 00e1c074 */
          free(__ptr_00);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar9);
        }
        lVar16 = 0;
        uVar10 = 0;
        do {
          local_58 = (int)((double)param_2[6] * (double)((int)uVar10 + 1));
          iStack_54 = (int)((double)param_2[5] * (double)(iVar14 + 1));
                    /* try { // try from 00e1bf30 to 00e1bf3b has its CatchHandler @ 00e1c07c */
          bVar8 = FUN_00e1dc68(&local_a8,&local_58);
          lVar11 = param_2[1];
          if (lVar11 <= (long)__ptr_00) goto LAB_00e1c034;
          lVar13 = lVar16 >> 0x20;
          if (((int)uVar10 < 0) || (param_2[2] <= lVar13)) {
            local_90 = "0";
            uStack_88 = 0;
            local_80 = "col";
            local_70 = "grid_.cols()";
                    /* try { // try from 00e1bff4 to 00e1c00f has its CatchHandler @ 00e1c084 */
            pvStack_78 = (void *)lVar13;
            lStack_68 = param_2[2];
            FUN_006c2078("0 <= col < grid_.cols()",&local_90,"ImageSearchGrid: col out of bounds.",
                         0x23);
            goto LAB_00e1c010;
          }
          uVar10 = uVar10 + 1;
          lVar16 = lVar16 + 0x100000000;
          *(byte *)((long)__ptr_00 + *param_2 + lVar11 * lVar13) =
               bVar8 & 1 | *(char *)((long)__ptr_00 + *param_2 + lVar11 * lVar13) != '\0';
          uVar12 = param_2[2];
        } while (uVar10 < uVar12);
        uVar10 = param_2[1];
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar10);
    __ptr = local_a8;
    if (local_a8 == (undefined8 *)0x0) {
      return;
    }
  }
  local_a0 = __ptr;
  free(__ptr);
  return;
}


// ==== 00e1c0a4  FUN_00e1c0a4  size=1696

void FUN_00e1c0a4(long param_1,undefined8 *param_2,double *param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  double extraout_x9;
  ulong uVar16;
  double extraout_x10;
  long lVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  void *pvVar21;
  undefined1 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double local_f0;
  double local_e8;
  char *local_d8;
  double local_d0;
  char *local_c8;
  double local_c0;
  char *local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  undefined1 auStack_90 [16];
  double local_80;
  double dStack_78;
  
  *(undefined4 *)(param_7 + 0xc) = 0;
  uVar11 = param_6[1];
  if (uVar11 != 0) {
    puVar1 = param_7 + 6;
    puVar2 = param_7 + 9;
    uVar14 = param_6[2];
    uVar19 = 0;
    do {
      if (uVar14 != 0) {
        iVar18 = (int)uVar19;
        uVar11 = 0;
        lVar23 = (long)iVar18;
        do {
          iVar20 = (int)uVar11;
          local_80 = (double)param_6[6] * (double)(iVar20 + 1);
          dStack_78 = (double)param_6[5] * (double)(iVar18 + 1);
          dVar28 = param_3[7];
          dVar25 = param_3[8];
          dVar26 = param_3[4];
          dVar27 = param_3[5];
          dVar32 = param_3[2];
          dVar30 = param_3[3];
          dVar29 = param_3[6];
          dVar31 = *param_3;
          dVar33 = dVar26 * dVar25 - dVar28 * dVar27;
          local_c0 = dVar27 * dVar29 - dVar25 * dVar30;
          dStack_a8 = dVar28 * dVar30 - dVar26 * dVar29;
          local_d0 = 1.0 / (dVar31 * dVar33 + param_3[1] * local_c0 + dStack_a8 * dVar32);
          local_d8 = (char *)(dVar33 * local_d0);
          local_c0 = local_c0 * local_d0;
          dStack_a8 = dStack_a8 * local_d0;
          dVar33 = param_3[1];
          local_b8 = (char *)(local_d0 * (dVar25 * dVar31 - dVar29 * dVar32));
          local_b0 = local_d0 * (dVar32 * dVar30 - dVar27 * dVar31);
          local_a0 = local_d0 * (dVar29 * dVar33 - dVar28 * dVar31);
          local_c8 = (char *)(local_d0 * (dVar33 * dVar27 - dVar26 * dVar32));
          dStack_98 = local_d0 * (dVar26 * dVar31 - dVar33 * dVar30);
          local_d0 = local_d0 * (dVar28 * dVar32 - dVar25 * dVar33);
          FUN_00e1dec8(auStack_90,&local_d8,&local_80);
          FUN_00efcc50(&local_f0,*param_2,auStack_90);
          if (!NAN(local_f0) && !NAN(local_e8)) {
            puVar9 = (undefined8 *)FUN_00efcdc0(*param_2);
            iVar8 = (**(code **)(*(long *)*puVar9 + 0x80))();
            if ((((0.0 <= local_f0) && (0.0 <= local_e8)) &&
                (local_f0 <= (double)((short)iVar8 + -1))) &&
               (local_e8 <= (double)((iVar8 >> 0x10) + -1))) {
              lVar12 = param_6[1];
              if ((iVar18 < 0) || (lVar12 <= lVar23)) {
                local_d8 = "0";
                local_d0 = 0.0;
                local_c8 = "row";
                local_b8 = "grid_.rows()";
                local_c0 = (double)lVar23;
                local_b0 = (double)lVar12;
                FUN_006c2078("0 <= row < grid_.rows()",&local_d8,
                             "ImageSearchGrid: row out of bounds.",0x23);
                dVar25 = extraout_x9;
                dVar26 = extraout_x10;
              }
              else {
                dVar26 = (double)param_6[2];
                dVar25 = (double)(long)iVar20;
                if ((-1 < iVar20) && ((long)dVar25 < (long)dVar26)) {
                  lVar17 = *(long *)(param_1 + 0x18);
                  uVar5 = *(uint *)(lVar17 + 0x18);
                  iVar20 = *(int *)(lVar17 + 0x20) * uVar5;
                  uVar7 = 0;
                  if (uVar5 != 0) {
                    uVar7 = (uint)(*(int *)(lVar17 + 0x24) * (int)local_f0 * iVar20) / uVar5;
                  }
                  uVar6 = *(undefined1 *)
                           (*(long *)(lVar17 + 8) +
                            (ulong)(uint)(*(int *)(lVar17 + 0x24) * (int)local_e8 *
                                         (*(int *)(lVar17 + 0x28) + iVar20)) + (ulong)uVar7);
                  iVar20 = (int)local_80;
                  iVar8 = (int)dStack_78;
                  if (*(char *)(*param_6 + lVar23 + lVar12 * (long)dVar25) == '\0') {
                    puVar9 = (undefined8 *)param_7[10];
                    if (puVar9 < (undefined8 *)param_7[0xb]) {
                      *puVar9 = CONCAT44(iVar8,iVar20);
                      param_7[10] = puVar9 + 1;
                    }
                    else {
                      puVar24 = (undefined8 *)*puVar2;
                      lVar12 = (long)puVar9 - (long)puVar24 >> 3;
                      uVar14 = lVar12 + 1;
                      if (uVar14 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_01914ba8(puVar2);
                      }
                      lVar17 = (long)param_7[0xb] - (long)puVar24;
                      uVar16 = lVar17 >> 2;
                      if (uVar14 <= uVar16) {
                        uVar14 = uVar16;
                      }
                      if (0xffffffffffffffe < (ulong)(lVar17 >> 3)) {
                        uVar14 = 0x1fffffffffffffff;
                      }
                      if (uVar14 == 0) {
                        lVar17 = 0;
                      }
                      else {
                        if (uVar14 >> 0x3d != 0) {
LAB_00e1c720:
                    /* WARNING: Subroutine does not return */
                          FUN_0068f970(
                                      "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                      );
                        }
                        lVar17 = FUN_0068b3fc(uVar14 << 3);
                      }
                      puVar13 = (undefined8 *)(lVar17 + lVar12 * 8);
                      puVar15 = puVar13 + 1;
                      *puVar13 = CONCAT44(iVar8,iVar20);
                      if (puVar9 != puVar24) {
                        do {
                          puVar9 = puVar9 + -1;
                          puVar13 = puVar13 + -1;
                          *puVar13 = *puVar9;
                        } while (puVar24 != puVar9);
                        puVar9 = (undefined8 *)*puVar2;
                      }
                      param_7[9] = puVar13;
                      param_7[10] = puVar15;
                      param_7[0xb] = lVar17 + uVar14 * 8;
                      if (puVar9 != (undefined8 *)0x0) {
                        free(puVar9);
                      }
                    }
                    puVar22 = (undefined1 *)param_7[4];
                    if (puVar22 == (undefined1 *)param_7[5]) {
                      pvVar21 = (void *)param_7[3];
                      puVar22 = puVar22 + -(long)pvVar21;
                      puVar3 = puVar22 + 1;
                      if ((long)puVar3 < 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_01914ba8(param_7 + 3);
                      }
                      if (puVar3 <= (undefined1 *)((long)puVar22 * 2)) {
                        puVar3 = (undefined1 *)((long)puVar22 * 2);
                      }
                      if ((undefined1 *)0x3ffffffffffffffe < puVar22) {
                        puVar3 = (undefined1 *)0x7fffffffffffffff;
                      }
                      if (puVar3 == (undefined1 *)0x0) {
                        pvVar10 = (void *)0x0;
                        *puVar22 = uVar6;
                        puVar4 = puVar22;
                      }
                      else {
                        pvVar10 = (void *)FUN_0068b3fc(puVar3);
                        puVar4 = (undefined1 *)((long)pvVar10 + (long)puVar22);
                        *puVar4 = uVar6;
                      }
                      if (0 < (long)puVar22) {
                        memcpy(pvVar10,pvVar21,(size_t)puVar22);
                      }
                      param_7[3] = pvVar10;
                      param_7[4] = puVar4 + 1;
                      param_7[5] = (undefined1 *)((long)pvVar10 + (long)puVar3);
                      if (pvVar21 != (void *)0x0) {
                        free(pvVar21);
                      }
                    }
                    else {
                      *puVar22 = uVar6;
                      param_7[4] = puVar22 + 1;
                    }
                    *(int *)((long)param_7 + 100) = *(int *)((long)param_7 + 100) + 1;
                  }
                  else {
                    puVar9 = (undefined8 *)param_7[7];
                    if (puVar9 < (undefined8 *)param_7[8]) {
                      *puVar9 = CONCAT44(iVar8,iVar20);
                      param_7[7] = puVar9 + 1;
                    }
                    else {
                      puVar24 = (undefined8 *)*puVar1;
                      lVar12 = (long)puVar9 - (long)puVar24 >> 3;
                      uVar14 = lVar12 + 1;
                      if (uVar14 >> 0x3d != 0) goto LAB_00e1c718;
                      lVar17 = (long)param_7[8] - (long)puVar24;
                      uVar16 = lVar17 >> 2;
                      if (uVar14 <= uVar16) {
                        uVar14 = uVar16;
                      }
                      if (0xffffffffffffffe < (ulong)(lVar17 >> 3)) {
                        uVar14 = 0x1fffffffffffffff;
                      }
                      if (uVar14 == 0) {
                        lVar17 = 0;
                      }
                      else {
                        if (uVar14 >> 0x3d != 0) goto LAB_00e1c720;
                        lVar17 = FUN_0068b3fc(uVar14 << 3);
                      }
                      puVar13 = (undefined8 *)(lVar17 + lVar12 * 8);
                      puVar15 = puVar13 + 1;
                      *puVar13 = CONCAT44(iVar8,iVar20);
                      if (puVar9 != puVar24) {
                        do {
                          puVar9 = puVar9 + -1;
                          puVar13 = puVar13 + -1;
                          *puVar13 = *puVar9;
                        } while (puVar24 != puVar9);
                        puVar9 = (undefined8 *)*puVar1;
                      }
                      param_7[6] = puVar13;
                      param_7[7] = puVar15;
                      param_7[8] = lVar17 + uVar14 * 8;
                      if (puVar9 != (undefined8 *)0x0) {
                        free(puVar9);
                      }
                    }
                    puVar22 = (undefined1 *)param_7[1];
                    if (puVar22 == (undefined1 *)param_7[2]) {
                      pvVar21 = (void *)*param_7;
                      puVar22 = puVar22 + -(long)pvVar21;
                      puVar3 = puVar22 + 1;
                      if ((long)puVar3 < 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_01914ba8(param_7);
                      }
                      if (puVar3 <= (undefined1 *)((long)puVar22 * 2)) {
                        puVar3 = (undefined1 *)((long)puVar22 * 2);
                      }
                      if ((undefined1 *)0x3ffffffffffffffe < puVar22) {
                        puVar3 = (undefined1 *)0x7fffffffffffffff;
                      }
                      if (puVar3 == (undefined1 *)0x0) {
                        pvVar10 = (void *)0x0;
                        *puVar22 = uVar6;
                        puVar4 = puVar22;
                      }
                      else {
                        pvVar10 = (void *)FUN_0068b3fc(puVar3);
                        puVar4 = (undefined1 *)((long)pvVar10 + (long)puVar22);
                        *puVar4 = uVar6;
                      }
                      if (0 < (long)puVar22) {
                        memcpy(pvVar10,pvVar21,(size_t)puVar22);
                      }
                      *param_7 = pvVar10;
                      param_7[1] = puVar4 + 1;
                      param_7[2] = (undefined1 *)((long)pvVar10 + (long)puVar3);
                      if (pvVar21 != (void *)0x0) {
                        free(pvVar21);
                      }
                    }
                    else {
                      *puVar22 = uVar6;
                      param_7[1] = puVar22 + 1;
                    }
                    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
                  }
                  goto LAB_00e1c148;
                }
              }
              local_d8 = "0";
              local_d0 = 0.0;
              local_c8 = "col";
              local_b8 = "grid_.cols()";
              local_c0 = dVar25;
              local_b0 = dVar26;
              FUN_006c2078("0 <= col < grid_.cols()",&local_d8,"ImageSearchGrid: col out of bounds."
                           ,0x23);
LAB_00e1c718:
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar1);
            }
          }
LAB_00e1c148:
          uVar14 = param_6[2];
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar14);
        uVar11 = param_6[1];
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar11);
  }
  return;
}


// ==== 00e1c744  FUN_00e1c744  size=724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e1c744(undefined8 *param_1,long param_2,long param_3,long param_4,int param_5,int param_6
                 ,char *param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong uStack_88;
  double local_80;
  double dStack_78;
  
  local_a8 = (undefined8 *)0x0;
  local_a0 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0xc] = 0xffffffffffffffff;
  puVar5 = param_1 + 0xd;
  param_1[0xe] = 0;
  *puVar5 = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0xffffffffffffffff;
  uStack_98 = 0;
  pvVar3 = malloc(0xd8);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    uVar2 = _UNK_004149a8;
    uVar4 = _DAT_004149a0;
    if (puVar1 != (undefined8 *)0x0) {
      uVar7 = (ulong)param_6;
      uVar6 = (ulong)param_5;
      dVar8 = (double)uVar7 / 11.0;
      dVar9 = (double)uVar6 / 21.0;
      uStack_98 = _UNK_004149a8;
      local_a0 = _DAT_004149a0;
      puVar1[0x18] = 0;
      puVar1[0x15] = 0;
      puVar1[0x14] = 0;
      puVar1[0x17] = 0;
      puVar1[0x16] = 0;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0;
      puVar1[0x13] = 0;
      puVar1[0x12] = 0;
      puVar1[0xd] = 0;
      puVar1[0xc] = 0;
      puVar1[0xf] = 0;
      puVar1[0xe] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      puVar1[0xb] = 0;
      puVar1[10] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
      puVar1[2] = 0;
      local_a8 = puVar1;
      local_90 = uVar6;
      uStack_88 = uVar7;
      local_80 = dVar8;
      dStack_78 = dVar9;
      if (*param_7 != '\0') {
                    /* try { // try from 00e1c844 to 00e1c8a7 has its CatchHandler @ 00e1ca2c */
        FUN_00e1bac4(param_7 + 0x360,&local_a8);
        FUN_00e1b1f0(param_2,param_3,param_4,param_7 + 0x360,param_5,param_6,param_1);
      }
      if (param_7[0x4c8] != '\0') {
        FUN_00e1bac4(param_7 + 0x828,&local_a8);
        FUN_00e1b1f0(param_2,param_3,param_4,param_7 + 0x828,param_5,param_6,param_1);
      }
                    /* try { // try from 00e1c8a8 to 00e1c8bf has its CatchHandler @ 00e1ca18 */
      FUN_00e1c0a4(param_2,param_3,param_4);
      if (local_a8 != (undefined8 *)0x0) {
        free((void *)local_a8[-1]);
      }
      local_a8 = (undefined8 *)0x0;
      local_a0 = 0;
      uStack_98 = 0;
      pvVar3 = malloc(0xd8);
      if (pvVar3 != (void *)0x0) {
        puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        puVar1[-1] = pvVar3;
        if (puVar1 != (undefined8 *)0x0) {
          uStack_98 = uVar2;
          local_a0 = uVar4;
          puVar1[0x18] = 0;
          puVar1[0x15] = 0;
          puVar1[0x14] = 0;
          puVar1[0x17] = 0;
          puVar1[0x16] = 0;
          puVar1[0x11] = 0;
          puVar1[0x10] = 0;
          puVar1[0x13] = 0;
          puVar1[0x12] = 0;
          puVar1[0xd] = 0;
          puVar1[0xc] = 0;
          puVar1[0xf] = 0;
          puVar1[0xe] = 0;
          puVar1[9] = 0;
          puVar1[8] = 0;
          puVar1[0xb] = 0;
          puVar1[10] = 0;
          puVar1[5] = 0;
          puVar1[4] = 0;
          puVar1[7] = 0;
          puVar1[6] = 0;
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[3] = 0;
          puVar1[2] = 0;
          param_2 = param_2 + 0x40;
          param_3 = param_3 + 0x10;
          param_4 = param_4 + 0x48;
          local_a8 = puVar1;
          local_90 = uVar6;
          uStack_88 = uVar7;
          local_80 = dVar8;
          dStack_78 = dVar9;
          if (*param_7 != '\0') {
                    /* try { // try from 00e1c940 to 00e1c9a3 has its CatchHandler @ 00e1ca2c */
            FUN_00e1bac4(param_7 + 0x414,&local_a8);
            FUN_00e1b1f0(param_2,param_3,param_4,param_7 + 0x414,param_5,param_6,puVar5);
          }
          if (param_7[0x4c8] != '\0') {
            FUN_00e1bac4(param_7 + 0x8dc,&local_a8);
            FUN_00e1b1f0(param_2,param_3,param_4,param_7 + 0x8dc,param_5,param_6,puVar5);
          }
                    /* try { // try from 00e1c9a4 to 00e1c9bb has its CatchHandler @ 00e1ca18 */
          FUN_00e1c0a4(param_2,param_3,param_4);
          if (local_a8 != (undefined8 *)0x0) {
            free((void *)local_a8[-1]);
          }
          return;
        }
      }
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 00e1ca00 to 00e1ca17 has its CatchHandler @ 00e1ca1c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00e1ca50  FUN_00e1ca50  size=1264

ulong FUN_00e1ca50(long param_1,long param_2,long param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x9;
  int *piVar9;
  ulong extraout_x11;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  int *piVar13;
  double dVar14;
  double dVar15;
  char *local_c8;
  char *local_c0;
  char *local_b0;
  char *local_a8;
  char *local_98;
  char *pcStack_90;
  char *local_88;
  char *local_80;
  char *pcStack_78;
  byte *local_70;
  undefined1 auStack_68 [8];
  char *local_60;
  char *pcStack_58;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  FUN_00e1cf58(&local_b0,param_1,param_1 + 0x68);
                    /* try { // try from 00e1ca84 to 00e1ca8b has its CatchHandler @ 00e1cf08 */
  FUN_00e1cf58(&local_c8,param_1 + 0x18,param_1 + 0x80);
  uStack_38 = (long)local_a8 - (long)local_b0;
  if ((uStack_38 != 0xffffffffffffffff) && ((local_b0 != (char *)0x0 || (uStack_38 == 0)))) {
    if (uStack_38 == 0) {
      dVar15 = NAN;
      uStack_38 = (long)local_c0 - (long)local_c8;
    }
    else {
      uStack_48 = (ulong)((double)(uStack_38 - 1) * 0.5);
      if (uStack_38 <= uStack_48) {
        local_60 = "0";
        pcStack_58 = (char *)0x0;
        local_50 = "idx";
        local_40 = "values.size()";
                    /* try { // try from 00e1cea4 to 00e1cebf has its CatchHandler @ 00e1cf1c */
        FUN_00e1d56c("0 <= idx < values.size()",&local_60,&DAT_0040e0d9,0);
        uStack_38 = extraout_x9;
        uStack_48 = extraout_x11;
        goto LAB_00e1cec0;
      }
      pbVar1 = (byte *)(local_b0 + uStack_48);
      local_60 = local_b0;
      pcStack_58 = local_a8;
      local_50 = local_b0;
      local_80 = local_b0;
      pcStack_78 = local_a8;
      local_98 = local_b0;
      pcStack_90 = local_a8;
      local_88 = local_a8;
                    /* try { // try from 00e1cae0 to 00e1caf3 has its CatchHandler @ 00e1cf1c */
      local_70 = pbVar1;
      FUN_00e1d81c(&local_60,&local_80,&local_98,auStack_68);
      dVar15 = (double)NEON_ucvtf((ulong)*pbVar1);
      uStack_38 = (long)local_c0 - (long)local_c8;
    }
    if ((uStack_38 != 0xffffffffffffffff) && ((local_c8 != (char *)0x0 || (uStack_38 == 0)))) {
      if (uStack_38 == 0) {
        dVar14 = NAN;
      }
      else {
        uStack_48 = (ulong)((double)(uStack_38 - 1) * 0.5);
        if (uStack_38 <= uStack_48) {
LAB_00e1cec0:
          local_60 = "0";
          pcStack_58 = (char *)0x0;
          local_50 = "idx";
          local_40 = "values.size()";
                    /* try { // try from 00e1cee4 to 00e1ceff has its CatchHandler @ 00e1cf18 */
          uVar5 = FUN_00e1d56c("0 <= idx < values.size()",&local_60,&DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 00e1cbd8 with catch @ 00e1cf00 */
                    /* catch() { ... } // from try @ 00e1cae0 with catch @ 00e1cf1c
                       catch() { ... } // from try @ 00e1cea4 with catch @ 00e1cf1c */
          if (local_c8 != (char *)0x0) {
            local_c0 = local_c8;
            free(local_c8);
          }
          if (local_b0 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar5);
          }
          free(local_b0);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar5);
        }
        pbVar1 = (byte *)(local_c8 + uStack_48);
                    /* try { // try from 00e1cb6c to 00e1cb7f has its CatchHandler @ 00e1cf18 */
        local_98 = local_c8;
        pcStack_90 = local_c0;
        local_88 = local_c0;
        local_80 = local_c8;
        pcStack_78 = local_c0;
        local_70 = pbVar1;
        local_60 = local_c8;
        pcStack_58 = local_c0;
        local_50 = local_c8;
        FUN_00e1d81c(&local_60,&local_80,&local_98,auStack_68);
        dVar14 = (double)NEON_ucvtf((ulong)*pbVar1);
      }
      if ((!NAN(dVar15)) && (0x31 < (ulong)((long)local_a8 - (long)local_b0))) {
        lVar7 = *(long *)(param_2 + 8);
        lVar4 = *(long *)(param_2 + 0x10) - lVar7;
        uVar6 = 0;
        if (lVar4 != 0) {
          uVar6 = lVar4 * 0x80 - 1;
        }
        uVar10 = *(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x20);
        if (uVar6 == uVar10) {
                    /* try { // try from 00e1cbd8 to 00e1cbdf has its CatchHandler @ 00e1cf00 */
          FUN_00c99728(param_2);
          lVar7 = *(long *)(param_2 + 8);
          uVar10 = *(long *)(param_2 + 0x20) + *(long *)(param_2 + 0x28);
        }
        *(int *)(*(long *)(lVar7 + (uVar10 >> 7 & 0x1fffffffffffff8)) + (uVar10 & 0x3ff) * 4) =
             (int)dVar15;
        lVar7 = *(long *)(param_2 + 0x28);
        uVar6 = lVar7 + 1;
        *(ulong *)(param_2 + 0x28) = uVar6;
        if (5 < uVar6) {
          uVar6 = *(long *)(param_2 + 0x20) + 1;
          *(ulong *)(param_2 + 0x20) = uVar6;
          *(long *)(param_2 + 0x28) = lVar7;
          if (0x7ff < uVar6) {
            free((void *)**(undefined8 **)(param_2 + 8));
            *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 8;
            *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + -0x400;
          }
        }
      }
      uVar6 = *(ulong *)(param_2 + 0x28);
      if (uVar6 == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        lVar7 = *(long *)(param_2 + 8);
        dVar15 = 0.0;
        if (*(long *)(param_2 + 0x10) != lVar7) {
          uVar10 = *(ulong *)(param_2 + 0x20);
          puVar8 = (undefined8 *)(lVar7 + (uVar10 >> 7 & 0x1fffffffffffff8));
          piVar9 = (int *)*puVar8;
          piVar13 = piVar9 + (uVar10 & 0x3ff);
          piVar2 = (int *)(*(long *)(lVar7 + (uVar10 + uVar6 >> 7 & 0x1fffffffffffff8)) +
                          (uVar10 + uVar6 & 0x3ff) * 4);
          if (piVar13 != piVar2) {
            dVar15 = 0.0;
            do {
              piVar11 = piVar13 + 1;
              iVar3 = *piVar13;
              piVar13 = piVar11;
              if ((long)piVar11 - (long)piVar9 == 0x1000) {
                puVar8 = puVar8 + 1;
                piVar9 = (int *)*puVar8;
                piVar13 = piVar9;
              }
              dVar15 = dVar15 + (double)iVar3;
            } while (piVar13 != piVar2);
          }
        }
        uVar6 = (ulong)(uint)(int)(dVar15 / (double)uVar6);
      }
      if (!NAN(dVar14)) {
        lVar7 = *(long *)(param_3 + 8);
        lVar4 = *(long *)(param_3 + 0x10) - lVar7;
        uVar10 = 0;
        if (lVar4 != 0) {
          uVar10 = lVar4 * 0x80 - 1;
        }
        uVar12 = *(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x20);
        if (uVar10 == uVar12) {
                    /* try { // try from 00e1cd24 to 00e1cd2b has its CatchHandler @ 00e1cf04 */
          FUN_00c99728(param_3);
          lVar7 = *(long *)(param_3 + 8);
          uVar12 = *(long *)(param_3 + 0x20) + *(long *)(param_3 + 0x28);
        }
        *(int *)(*(long *)(lVar7 + (uVar12 >> 7 & 0x1fffffffffffff8)) + (uVar12 & 0x3ff) * 4) =
             (int)dVar14;
        lVar7 = *(long *)(param_3 + 0x28);
        uVar10 = lVar7 + 1;
        *(ulong *)(param_3 + 0x28) = uVar10;
        if (5 < uVar10) {
          uVar10 = *(long *)(param_3 + 0x20) + 1;
          *(ulong *)(param_3 + 0x20) = uVar10;
          *(long *)(param_3 + 0x28) = lVar7;
          if (0x7ff < uVar10) {
            free((void *)**(undefined8 **)(param_3 + 8));
            *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 8;
            *(long *)(param_3 + 0x20) = *(long *)(param_3 + 0x20) + -0x400;
          }
        }
      }
      uVar10 = *(ulong *)(param_3 + 0x28);
      if (uVar10 == 0) {
        uVar10 = 0xffffffff00000000;
      }
      else {
        lVar7 = *(long *)(param_3 + 8);
        dVar15 = 0.0;
        if (*(long *)(param_3 + 0x10) != lVar7) {
          uVar12 = *(ulong *)(param_3 + 0x20);
          puVar8 = (undefined8 *)(lVar7 + (uVar12 >> 7 & 0x1fffffffffffff8));
          piVar9 = (int *)*puVar8;
          piVar13 = piVar9 + (uVar12 & 0x3ff);
          piVar2 = (int *)(*(long *)(lVar7 + (uVar12 + uVar10 >> 7 & 0x1fffffffffffff8)) +
                          (uVar12 + uVar10 & 0x3ff) * 4);
          if (piVar13 != piVar2) {
            dVar15 = 0.0;
            do {
              piVar11 = piVar13 + 1;
              iVar3 = *piVar13;
              piVar13 = piVar11;
              if ((long)piVar11 - (long)piVar9 == 0x1000) {
                puVar8 = puVar8 + 1;
                piVar9 = (int *)*puVar8;
                piVar13 = piVar9;
              }
              dVar15 = dVar15 + (double)iVar3;
            } while (piVar13 != piVar2);
          }
        }
        uVar10 = (ulong)(uint)(int)(dVar15 / (double)uVar10) << 0x20;
      }
      if (local_c8 != (char *)0x0) {
        free(local_c8);
      }
      if (local_b0 != (char *)0x0) {
        local_a8 = local_b0;
        free(local_b0);
      }
      return uVar10 | uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e1cf58  FUN_00e1cf58  size=204

void FUN_00e1cf58(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t __n;
  void *__src;
  void *__src_00;
  long lVar1;
  long lVar2;
  void *__s;
  size_t __n_00;
  size_t __n_01;
  
  __src = (void *)*param_2;
  lVar1 = param_2[1];
  __src_00 = (void *)*param_3;
  lVar2 = param_3[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __n_01 = lVar1 - (long)__src;
  __n_00 = lVar2 - (long)__src_00;
  __n = __n_00 + __n_01;
  if (__n == 0) {
    __s = (void *)0x0;
  }
  else {
    if ((long)__n < 0) {
                    /* try { // try from 00e1d01c to 00e1d023 has its CatchHandler @ 00e1d024 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e1cf94 to 00e1cf9b has its CatchHandler @ 00e1d024 */
    __s = (void *)FUN_0068b3fc(__n);
    *param_1 = __s;
    param_1[2] = (long)__s + __n;
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  if (__n_01 != 0) {
    memmove(__s,__src,__n_01);
  }
  if (__n_00 != 0) {
    memmove((void *)((long)__s + __n_01),__src_00,__n_00);
    return;
  }
  return;
}


