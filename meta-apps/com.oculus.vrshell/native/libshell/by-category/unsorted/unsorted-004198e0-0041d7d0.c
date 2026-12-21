// unsorted part 33 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004198e0  FUN_004198e0  [none]
//   0041aad4  FUN_0041aad4  [none]
//   0041ace0  FUN_0041ace0  [none]
//   0041b0a4  FUN_0041b0a4  [none]
//   0041b2c4  FUN_0041b2c4  [none]
//   0041b574  FUN_0041b574  [none]
//   0041b964  FUN_0041b964  [none]
//   0041bbde  FUN_0041bbde  [none]
//   0041bfce  FUN_0041bfce  [none]
//   0041c248  FUN_0041c248  [none]
//   0041c624  FUN_0041c624  [none]
//   0041cb28  FUN_0041cb28  [none]
//   0041cc40  FUN_0041cc40  [none]
//   0041d1b0  FUN_0041d1b0  [none]
//   0041d560  FUN_0041d560  [none]
//   0041d7d0  FUN_0041d7d0  [none]

// ==== 004198e0  FUN_004198e0  size=4574

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1 (*) [16]
FUN_004198e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int *param_6,int param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  undefined1 *puVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  int iVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  uint uVar29;
  uint in_fpscr;
  int iVar31;
  undefined1 auVar34 [12];
  float fVar30;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar35;
  float fVar36;
  float fVar38;
  undefined1 auVar37 [16];
  float fVar41;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar42;
  float fVar44;
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 uVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 (*local_270) [16];
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  puVar18 = *(undefined4 **)(param_5 + 0x44);
  local_270 = *(undefined1 (**) [16])(param_7 + 0x20);
  uVar21 = *(uint *)(*(int *)(param_5 + 0x34) + 0xb0);
  if (0xf < uVar21) {
    uVar21 = 0x10;
  }
  uVar20 = *(uint *)(*(int *)(param_5 + 0x40) + 0x528);
  fVar30 = (float)puVar18[5] - (float)puVar18[9];
  iVar26 = puVar18[3];
  pauVar27 = (undefined1 (*) [16])*puVar18;
  fVar35 = *(float *)(*(int *)(param_5 + 0x38) + 0x20);
  auVar51._0_8_ = CONCAT44(param_2,fVar30);
  auVar51._8_4_ = 0;
  auVar51._12_4_ = param_4;
  if ((int)(in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar30) << 0x1d) < 0) {
    auVar5._4_8_ = auVar51._8_8_;
    auVar5._0_4_ = param_2;
    auVar61._0_8_ = auVar5._0_8_ << 0x20;
    auVar61._8_4_ = 0;
    auVar61._12_4_ = param_4;
    auVar6._4_8_ = auVar61._8_8_;
    auVar6._0_4_ = param_2;
    auVar60._0_8_ = auVar6._0_8_ << 0x20;
    auVar60._8_4_ = 0;
    auVar60._12_4_ = param_4;
    auVar51._0_8_ = SUB128(auVar60._4_12_ << 0x20,0);
  }
  auVar46._8_4_ = 0;
  auVar46._0_8_ = auVar51._0_8_;
  auVar46._12_4_ = param_4;
  auVar34._4_8_ = auVar46._8_8_;
  auVar34._0_4_ = param_2;
  if (*(uint *)(param_7 + 0x28) < uVar20) {
    if (local_270 != (undefined1 (*) [16])0x0) {
      (*SUB_006869a4)(*(undefined4 *)(local_270[-1] + 0xc));
      auVar48._0_8_ = auVar34._0_8_ << 0x20;
      auVar48._8_4_ = 0;
      auVar48._12_4_ = param_4;
      auVar34 = auVar48._4_12_;
    }
    iVar10 = (*DAT_006869a0)(uVar20 * 4 + 0x13);
    auVar54._12_4_ = auVar34._8_4_;
    auVar54._8_4_ = auVar34._4_4_;
    auVar54._0_8_ = auVar34._0_8_ << 0x20;
    auVar34 = auVar54._4_12_;
    local_270 = (undefined1 (*) [16])(iVar10 + 0x13U & 0xfffffff0);
    *(int *)(local_270[-1] + 0xc) = iVar10;
    *(undefined1 (**) [16])(param_7 + 0x20) = local_270;
    *(uint *)(param_7 + 0x28) = uVar20;
  }
  *(uint *)(param_7 + 0x24) = uVar20;
  FUN_0057a3f4(&local_170,0x100);
  auVar33._12_4_ = 0;
  auVar33._0_12_ = auVar34;
  auVar33 = auVar33 << 0x20;
  auVar60 = (undefined1  [16])0x0;
  if (iVar26 == 0) {
    uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar61 = (undefined1  [16])0x0;
    local_200 = 0;
    uStack_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_210 = 0;
    auVar32 = (undefined1  [16])0x0;
    local_240 = 0;
    auVar55 = (undefined1  [16])0x0;
    auVar46 = (undefined1  [16])0x0;
    auVar48 = (undefined1  [16])0x0;
    auVar54 = (undefined1  [16])0x0;
    auVar43 = (undefined1  [16])0x0;
    auVar37 = (undefined1  [16])0x0;
    auVar45 = (undefined1  [16])0x0;
    auVar47 = (undefined1  [16])0x0;
    auVar49 = (undefined1  [16])0x0;
    auVar57 = (undefined1  [16])0x0;
    auVar50 = (undefined1  [16])0x0;
  }
  else {
    uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar61 = (undefined1  [16])0x0;
    auVar46 = (undefined1  [16])0x0;
    local_220 = 0;
    uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar33 = (undefined1  [16])0x0;
    auVar48 = (undefined1  [16])0x0;
    local_200 = 0;
    uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar54 = (undefined1  [16])0x0;
    auVar43 = (undefined1  [16])0x0;
    local_230 = 0;
    auVar37 = (undefined1  [16])0x0;
    auVar45 = (undefined1  [16])0x0;
    auVar47 = (undefined1  [16])0x0;
    auVar39 = (undefined1  [16])0x0;
    auVar49 = (undefined1  [16])0x0;
    auVar57 = (undefined1  [16])0x0;
    auVar50 = (undefined1  [16])0x0;
    do {
      auVar53 = *pauVar27;
      auVar50 = FloatVectorAdd(auVar50,auVar53,2);
      iVar26 = iVar26 + -1;
      auVar32 = FloatVectorMult(auVar53,pauVar27[0x10],2,0x20);
      auVar55 = FloatVectorMult(auVar53,pauVar27[0xf],2,0x20);
      auVar58 = FloatVectorMult(auVar53,pauVar27[0xe],2,0x20);
      auVar60 = FloatVectorAdd(auVar32,auVar60,2);
      auVar61 = FloatVectorAdd(auVar55,auVar61,2);
      auVar55 = FloatVectorMult(auVar53,pauVar27[0xd],2,0x20);
      auVar56 = FloatVectorMult(auVar53,pauVar27[0xb],2,0x20);
      uStack_78 = auVar60._8_8_;
      auVar32._4_4_ = uStack_21c;
      auVar32._0_4_ = local_220;
      auVar32._8_4_ = uStack_218;
      auVar32._12_4_ = uStack_214;
      auVar32 = FloatVectorAdd(auVar58,auVar32,2);
      auVar59 = FloatVectorMult(auVar53,pauVar27[0xc],2,0x20);
      local_220 = auVar32._0_4_;
      uStack_21c = auVar32._4_4_;
      uStack_218 = auVar32._8_4_;
      uStack_214 = auVar32._12_4_;
      auVar58._4_4_ = uStack_1fc;
      auVar58._0_4_ = local_200;
      auVar58._8_4_ = uStack_1f8;
      auVar58._12_4_ = uStack_1f4;
      auVar58 = FloatVectorAdd(auVar55,auVar58,2);
      auVar55 = FloatVectorMult(auVar53,pauVar27[10],2,0x20);
      local_200 = auVar58._0_4_;
      uStack_1fc = auVar58._4_4_;
      uStack_1f8 = auVar58._8_4_;
      uStack_1f4 = auVar58._12_4_;
      auVar33 = FloatVectorAdd(auVar55,auVar33,2);
      auVar55._4_4_ = uStack_22c;
      auVar55._0_4_ = local_230;
      auVar55._8_4_ = uStack_228;
      auVar55._12_4_ = uStack_224;
      auVar55 = FloatVectorAdd(auVar59,auVar55,2);
      local_230 = auVar55._0_4_;
      uStack_22c = auVar55._4_4_;
      uStack_228 = auVar55._8_4_;
      uStack_224 = auVar55._12_4_;
      auVar46 = FloatVectorAdd(auVar56,auVar46,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[9],2,0x20);
      auVar48 = FloatVectorAdd(auVar56,auVar48,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[8],2,0x20);
      auVar54 = FloatVectorAdd(auVar56,auVar54,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[7],2,0x20);
      auVar43 = FloatVectorAdd(auVar56,auVar43,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[6],2,0x20);
      auVar37 = FloatVectorAdd(auVar56,auVar37,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[5],2,0x20);
      auVar45 = FloatVectorAdd(auVar56,auVar45,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[4],2,0x20);
      auVar47 = FloatVectorAdd(auVar56,auVar47,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[3],2,0x20);
      auVar39 = FloatVectorAdd(auVar56,auVar39,2);
      auVar56 = FloatVectorMult(auVar53,pauVar27[2],2,0x20);
      auVar49 = FloatVectorAdd(auVar56,auVar49,2);
      auVar53 = FloatVectorMult(auVar53,pauVar27[1],2,0x20);
      auVar57 = FloatVectorAdd(auVar53,auVar57,2);
      pauVar27 = pauVar27 + 0x11;
    } while (iVar26 != 0);
    local_150 = auVar39._0_8_;
    local_240 = auVar39._0_4_;
    uStack_23c = auVar39._4_4_;
    uStack_148 = auVar39._8_8_;
    uStack_238 = auVar39._8_4_;
    uStack_234 = auVar39._12_4_;
    local_160 = auVar49._0_8_;
    uStack_158 = auVar49._8_8_;
    local_140 = auVar47._0_8_;
    uStack_138 = auVar47._8_8_;
    local_100 = auVar54._0_8_;
    uStack_f8 = auVar54._8_8_;
    local_130 = auVar45._0_8_;
    uStack_128 = auVar45._8_8_;
    local_f0 = auVar48._0_8_;
    uStack_e8 = auVar48._8_8_;
    local_120 = auVar37._0_8_;
    uStack_118 = auVar37._8_8_;
    local_e0 = auVar33._0_8_;
    uStack_d8 = auVar33._8_8_;
    local_110 = auVar43._0_8_;
    uStack_108 = auVar43._8_8_;
    local_210 = auVar33._0_4_;
    uStack_20c = auVar33._4_4_;
    uStack_208 = auVar33._8_4_;
    uStack_204 = auVar33._12_4_;
    local_b0 = auVar58._0_8_;
    uStack_a8 = auVar58._8_8_;
    local_d0 = auVar46._0_8_;
    uStack_c8 = auVar46._8_8_;
    local_c0 = auVar55._0_8_;
    uStack_b8 = auVar55._8_8_;
    local_a0 = auVar32._0_8_;
    uStack_98 = auVar32._8_8_;
    local_90 = auVar61._0_8_;
    uStack_88 = auVar61._8_8_;
    local_80 = auVar60._0_8_;
    local_170 = auVar57._0_8_;
    uStack_168 = auVar57._8_8_;
  }
  uVar52 = FloatVectorAdd(auVar50._8_8_,auVar50._0_8_,2);
  auVar39._12_4_ = auVar33._12_4_;
  auVar39._0_8_ = auVar33._0_8_;
  auVar39._8_4_ = 0x26901d7d;
  auVar53._8_8_ = auVar39._8_8_;
  auVar53._0_8_ = FloatVectorPairwiseAdd(uVar52,uVar52,2);
  if (1e-15 < (float)auVar53._0_8_) {
    auVar33 = VectorReciprocalEstimate(auVar50,1);
    auVar39 = VectorReciprocalStep(auVar33,auVar50);
    auVar58 = FloatVectorMult(auVar33,auVar39,2,0x20);
    auVar56._4_4_ = uStack_20c;
    auVar56._0_4_ = local_210;
    auVar56._8_4_ = uStack_208;
    auVar56._12_4_ = uStack_204;
    auVar56 = FloatVectorMult(auVar58,auVar56,2,0x20);
    auVar39 = FloatVectorMult(auVar58,auVar46,2,0x20);
    auVar53 = FloatVectorMult(auVar58,auVar32,2,0x20);
    local_a0 = auVar53._0_8_;
    uStack_98 = auVar53._8_8_;
    auVar33 = FloatVectorMult(auVar58,auVar49,2,0x20);
    auVar49 = FloatVectorMult(auVar58,auVar55,2,0x20);
    auVar59._4_4_ = uStack_1fc;
    auVar59._0_4_ = local_200;
    auVar59._8_4_ = uStack_1f8;
    auVar59._12_4_ = uStack_1f4;
    auVar46 = FloatVectorMult(auVar58,auVar60,2,0x20);
    local_c0 = auVar49._0_8_;
    uStack_b8 = auVar49._8_8_;
    auVar57 = FloatVectorMult(auVar57,auVar58,2,0x20);
    local_160 = auVar33._0_8_;
    uStack_158 = auVar33._8_8_;
    auVar49._4_4_ = uStack_23c;
    auVar49._0_4_ = local_240;
    auVar49._8_4_ = uStack_238;
    auVar49._12_4_ = uStack_234;
    auVar32 = FloatVectorMult(auVar58,auVar59,2,0x20);
    auVar60 = FloatVectorMult(auVar58,auVar61,2,0x20);
    auVar33 = FloatVectorMult(auVar58,auVar49,2,0x20);
    auVar61 = FloatVectorMult(auVar58,auVar45,2,0x20);
    local_80 = auVar46._0_8_;
    uStack_78 = auVar46._8_8_;
    local_b0 = auVar32._0_8_;
    uStack_a8 = auVar32._8_8_;
    local_150 = auVar33._0_8_;
    uStack_148 = auVar33._8_8_;
    auVar46 = FloatVectorMult(auVar58,auVar47,2,0x20);
    local_90 = auVar60._0_8_;
    uStack_88 = auVar60._8_8_;
    local_140 = auVar46._0_8_;
    uStack_138 = auVar46._8_8_;
    local_130 = auVar61._0_8_;
    uStack_128 = auVar61._8_8_;
    auVar60 = FloatVectorMult(auVar58,auVar37,2,0x20);
    local_120 = auVar60._0_8_;
    uStack_118 = auVar60._8_8_;
    auVar60 = FloatVectorMult(auVar58,auVar43,2,0x20);
    local_110 = auVar60._0_8_;
    uStack_108 = auVar60._8_8_;
    auVar61 = FloatVectorMult(auVar58,auVar48,2,0x20);
    auVar60 = FloatVectorMult(auVar58,auVar54,2,0x20);
    local_e0 = auVar56._0_8_;
    uStack_d8 = auVar56._8_8_;
    local_100 = auVar60._0_8_;
    uStack_f8 = auVar60._8_8_;
    local_f0 = auVar61._0_8_;
    uStack_e8 = auVar61._8_8_;
    local_d0 = auVar39._0_8_;
    uStack_c8 = auVar39._8_8_;
    local_170 = auVar57._0_8_;
    uStack_168 = auVar57._8_8_;
    auVar32 = auVar54;
  }
  auVar60 = VectorReciprocalSquareRootEstimate(auVar50,1);
  auVar61 = VectorCompareEqual(auVar50,0,4);
  auVar60 = auVar60 & ~auVar61;
  auVar61 = FloatVectorMult(auVar50,auVar60,2,0x20);
  auVar61 = VectorReciprocalSquareRootStep(auVar61,auVar60);
  auVar60 = FloatVectorMult(auVar61,auVar60,2,0x20);
  auVar60 = FloatVectorMult(auVar50,auVar60,2,0x20);
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_180 = auVar60._0_8_;
  uStack_178 = auVar60._8_8_;
  local_1a0 = local_1b0;
  uStack_198 = uStack_1a8;
  local_190 = local_1b0;
  uStack_188 = uStack_1a8;
  FUN_0041ace0(&local_1ec,&local_180,*(int *)(param_5 + 0x40) + 4,
               *(undefined4 *)(*(int *)(param_5 + 0x38) + 0x20));
  if (uVar20 != 0) {
    auVar43._12_4_ = auVar53._12_4_;
    auVar37._12_4_ = auVar32._12_4_;
    fVar30 = ((local_1ec + local_1e8 * 0.0 + local_1e4 * 0.0) - local_1e0 * 0.0) - local_1dc * 0.0;
    fVar42 = ((local_1d8 * fVar30 + local_1d4 * 0.0 + local_1d0 * 0.0) - local_1cc * 0.0) -
             local_1c8 * 0.0;
    fVar44 = ((local_1c4 * fVar42 + local_1c0 * 0.0 + local_1bc * 0.0) - local_1b8 * 0.0) -
             local_1b4 * 0.0;
    *(float *)*local_270 = fVar44;
    if (uVar20 != 1) {
      auVar43._0_4_ = local_1ec * 0.0;
      auVar43._4_4_ = local_1bc * 0.0;
      auVar43._8_4_ =
           ((auVar43._0_4_ + local_1e8 + local_1e4 * 0.0) - fVar30 * local_1e0) - local_1dc * 0.0;
      fVar36 = ((local_1d8 * auVar43._8_4_ + fVar30 * local_1d4 + local_1d0 * 0.0) -
               fVar42 * local_1cc) - local_1c8 * 0.0;
      auVar45._8_8_ = auVar43._8_8_;
      fVar38 = ((local_1c4 * fVar36 + fVar42 * local_1c0 + auVar43._4_4_) - fVar44 * local_1b8) -
               local_1b4 * 0.0;
      *(float *)(*local_270 + 4) = fVar38;
      if (uVar20 != 2) {
        auVar45._4_4_ = local_1e8;
        auVar45._0_4_ = auVar43._0_4_;
        auVar57._0_12_ = auVar45._0_12_;
        auVar47._4_4_ = auVar37._12_4_;
        auVar47._0_4_ = fVar30 * local_1d0;
        auVar47._8_8_ = 0;
        auVar50._4_12_ = SUB1612(auVar47 << 0x40,4);
        auVar50._0_4_ =
             ((auVar43._0_4_ + local_1e8 * 0.0 + local_1e4) - auVar43._8_4_ * local_1e0) -
             fVar30 * local_1dc;
        auVar37._0_8_ = auVar50._0_8_;
        auVar37._8_4_ =
             ((local_1d8 * auVar50._0_4_ + auVar43._8_4_ * local_1d4 + fVar30 * local_1d0) -
             fVar36 * local_1cc) - fVar42 * local_1c8;
        auVar57._12_4_ = local_1b4;
        fVar30 = ((local_1c4 * auVar37._8_4_ + fVar36 * local_1c0 + fVar42 * local_1bc) -
                 fVar38 * local_1b8) - fVar44 * local_1b4;
        *(float *)(*local_270 + 8) = fVar30;
        if (uVar20 != 3) {
          pfVar11 = (float *)(*local_270 + 0xc);
          iVar26 = uVar20 - 4;
          while( true ) {
            fVar42 = fVar30;
            fVar44 = auVar37._0_4_;
            fVar41 = auVar37._8_4_;
            fVar30 = auVar57._8_4_ * local_1dc;
            auVar7._4_4_ = auVar37._12_4_;
            auVar7._0_4_ = fVar30;
            auVar7._8_8_ = 0;
            auVar40._4_12_ = SUB1612(auVar7 << 0x40,4);
            auVar40._0_4_ =
                 ((auVar57._0_4_ + auVar57._4_4_ * 0.0 + local_1e4 * 0.0) - fVar44 * local_1e0) -
                 fVar30;
            auVar37._0_8_ = auVar40._0_8_;
            auVar37._8_4_ =
                 ((local_1d8 * auVar40._0_4_ + fVar44 * local_1d4 + auVar57._8_4_ * local_1d0) -
                 fVar41 * local_1cc) - fVar36 * local_1c8;
            fVar30 = ((local_1c4 * auVar37._8_4_ + fVar41 * local_1c0 + fVar36 * local_1bc) -
                     fVar42 * local_1b8) - fVar38 * local_1b4;
            *pfVar11 = fVar30;
            if (iVar26 == 0) break;
            auVar57._4_4_ = local_1e8;
            pfVar11 = pfVar11 + 1;
            iVar26 = iVar26 + -1;
            auVar57._8_4_ = fVar44;
            auVar57._12_4_ = fVar44;
            fVar36 = fVar41;
            fVar38 = fVar42;
          }
        }
      }
    }
  }
  cVar9 = DAT_006ec9df;
  pauVar27 = (undefined1 (*) [16])0x0;
  if (uVar21 != 0) {
    iVar10 = 0;
    fVar35 = fVar35 * (float)auVar51._0_8_;
    uVar29 = 0;
    iVar31 = (uint)(0.0 < fVar35) * (int)fVar35;
    iVar26 = iVar31 + uVar20;
    uVar4 = uVar20 & 0x3fffffc0;
    pauVar12 = (undefined1 (*) [16])(uVar4 * 4);
    pauVar13 = (undefined1 (*) [16])(uVar20 & 0x3fffffc0);
    pauVar14 = (undefined1 (*) [16])((uint)local_270 & 0xff);
    do {
      iVar19 = param_6[2];
      iVar22 = *param_6;
      uVar52 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])(&local_170 + uVar29 * 2),8),
                              SUB168(*(undefined1 (*) [16])(&local_170 + uVar29 * 2),0),2);
      uVar52 = FloatVectorPairwiseAdd(uVar52,uVar52,2);
      pauVar23 = (undefined1 (*) [16])(iVar22 + iVar31 * 4 + iVar19 * uVar29 * 4);
      pauVar28 = (undefined1 (*) [16])(*pauVar23 + uVar20 * 4);
      fVar30 = (float)uVar52 * 0.25;
      pauVar27 = pauVar13;
      if (cVar9 == '\0') {
        pauVar15 = local_270;
        if (pauVar13 != (undefined1 (*) [16])0x0) {
          auVar2._8_8_ = CONCAT44(fVar30,fVar30);
          auVar2._0_8_ = CONCAT44(fVar30,fVar30);
          if ((undefined1 (*) [16])((uint)pauVar23 & 0xff) == pauVar14) {
            pauVar16 = (undefined1 (*) [16])0x0;
            if (pauVar14 != (undefined1 (*) [16])0x0) {
              pauVar16 = (undefined1 (*) [16])((uint)(pauVar23 + 0x10) & 0xffffff00);
            }
            pauVar27 = local_270;
            if (pauVar14 != (undefined1 (*) [16])0x0 && pauVar23 != pauVar16) {
              do {
                pauVar15 = (undefined1 (*) [16])(*pauVar27 + 4);
                *(float *)*pauVar23 = *(float *)*pauVar23 + fVar30 * *(float *)*pauVar27;
                pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                pauVar27 = pauVar15;
              } while (pauVar16 != pauVar23);
              if (pauVar16 == (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00)) goto LAB_0041aa72;
            }
            else {
              pauVar16 = pauVar23;
              if (pauVar23 == (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00)) {
LAB_0041aa72:
                pauVar23 = (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00);
                pauVar27 = pauVar28;
                goto joined_r0x0041aa88;
              }
            }
            pauVar23 = (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00);
            do {
              auVar51 = FloatVectorMult(auVar2,*pauVar15,2,0x20);
              auVar51 = FloatVectorAdd(*pauVar16,auVar51,2);
              *(longlong *)*pauVar16 = auVar51._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[1],2,0x20);
              auVar60 = FloatVectorAdd(pauVar16[1],auVar51,2);
              auVar51 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar60._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar60._8_8_;
              auVar60 = FloatVectorMult(auVar2,pauVar15[2],2,0x20);
              auVar60 = FloatVectorAdd(auVar51,auVar60,2);
              auVar51 = pauVar16[3];
              *(longlong *)pauVar16[2] = auVar60._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar60._8_8_;
              auVar60 = FloatVectorMult(auVar2,pauVar15[3],2,0x20);
              auVar51 = FloatVectorAdd(auVar51,auVar60,2);
              *(longlong *)pauVar16[3] = auVar51._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[4],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[4],auVar51,2);
              *(longlong *)pauVar16[4] = auVar51._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[5],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[5],auVar51,2);
              *(longlong *)pauVar16[5] = auVar51._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[6],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[6],auVar51,2);
              *(longlong *)pauVar16[6] = auVar51._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[7],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[7],auVar51,2);
              *(longlong *)pauVar16[7] = auVar51._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[8],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[8],auVar51,2);
              *(longlong *)pauVar16[8] = auVar51._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[9],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[9],auVar51,2);
              *(longlong *)pauVar16[9] = auVar51._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[10],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[10],auVar51,2);
              *(longlong *)pauVar16[10] = auVar51._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[0xb],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[0xb],auVar51,2);
              *(longlong *)pauVar16[0xb] = auVar51._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[0xc],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[0xc],auVar51,2);
              *(longlong *)pauVar16[0xc] = auVar51._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[0xd],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[0xd],auVar51,2);
              *(longlong *)pauVar16[0xd] = auVar51._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar51._8_8_;
              auVar51 = FloatVectorMult(auVar2,pauVar15[0xe],2,0x20);
              auVar51 = FloatVectorAdd(pauVar16[0xe],auVar51,2);
              *(longlong *)pauVar16[0xe] = auVar51._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar51._8_8_;
              pauVar25 = pauVar15 + 0xf;
              pauVar15 = pauVar15 + 0x10;
              pauVar27 = pauVar16 + 0xf;
              pauVar24 = pauVar16 + 0x10;
              auVar51 = FloatVectorMult(auVar2,*pauVar25,2,0x20);
              auVar51 = FloatVectorAdd(*pauVar27,auVar51,2);
              *(longlong *)*pauVar27 = auVar51._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar51._8_8_;
              pauVar16 = pauVar24;
            } while (pauVar24 != pauVar23);
          }
          else {
            pauVar27 = pauVar12;
            if (uVar4 != 0) {
              puVar17 = *pauVar23;
              pauVar16 = pauVar23;
              do {
                auVar51 = FloatVectorMult(auVar2,*pauVar15,2,0x20);
                auVar60 = FloatVectorAdd(*pauVar16,auVar51,2);
                auVar51 = pauVar16[1];
                *(longlong *)*pauVar16 = auVar60._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar60._8_8_;
                auVar60 = FloatVectorMult(auVar2,pauVar15[1],2,0x20);
                auVar60 = FloatVectorAdd(auVar51,auVar60,2);
                auVar51 = pauVar16[2];
                *(longlong *)pauVar16[1] = auVar60._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar60._8_8_;
                auVar60 = FloatVectorMult(auVar2,pauVar15[2],2,0x20);
                auVar60 = FloatVectorAdd(auVar51,auVar60,2);
                auVar51 = pauVar16[3];
                *(longlong *)pauVar16[2] = auVar60._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar60._8_8_;
                auVar60 = FloatVectorMult(auVar2,pauVar15[3],2,0x20);
                auVar51 = FloatVectorAdd(auVar51,auVar60,2);
                *(longlong *)pauVar16[3] = auVar51._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[4],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[4],auVar51,2);
                *(longlong *)pauVar16[4] = auVar51._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[5],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[5],auVar51,2);
                *(longlong *)pauVar16[5] = auVar51._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[6],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[6],auVar51,2);
                *(longlong *)pauVar16[6] = auVar51._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[7],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[7],auVar51,2);
                *(longlong *)pauVar16[7] = auVar51._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[8],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[8],auVar51,2);
                *(longlong *)pauVar16[8] = auVar51._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[9],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[9],auVar51,2);
                *(longlong *)pauVar16[9] = auVar51._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[10],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[10],auVar51,2);
                *(longlong *)pauVar16[10] = auVar51._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[0xb],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[0xb],auVar51,2);
                *(longlong *)pauVar16[0xb] = auVar51._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[0xc],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[0xc],auVar51,2);
                *(longlong *)pauVar16[0xc] = auVar51._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[0xd],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[0xd],auVar51,2);
                *(longlong *)pauVar16[0xd] = auVar51._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar2,pauVar15[0xe],2,0x20);
                auVar51 = FloatVectorAdd(pauVar16[0xe],auVar51,2);
                *(longlong *)pauVar16[0xe] = auVar51._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar51._8_8_;
                pauVar23 = pauVar15 + 0xf;
                pauVar15 = pauVar15 + 0x10;
                pauVar27 = pauVar16 + 0xf;
                pauVar25 = pauVar16 + 0x10;
                auVar51 = FloatVectorMult(auVar2,*pauVar23,2,0x20);
                auVar51 = FloatVectorAdd(*pauVar27,auVar51,2);
                *(longlong *)*pauVar27 = auVar51._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar51._8_8_;
                pauVar16 = pauVar25;
                pauVar23 = (undefined1 (*) [16])(*pauVar12 + (int)puVar17);
              } while (pauVar25 != (undefined1 (*) [16])(*pauVar12 + (int)puVar17));
            }
          }
        }
joined_r0x0041aa88:
        if (pauVar23 != pauVar28) {
          pauVar27 = (undefined1 (*) [16])(iVar19 * iVar10 - (int)pauVar23);
          puVar17 = *pauVar27 + iVar22 + iVar26 * 4;
          do {
            puVar8 = *pauVar15;
            puVar17 = puVar17 + -4;
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4);
            *(float *)*pauVar23 = *(float *)*pauVar23 + fVar30 * *(float *)puVar8;
            pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
          } while (puVar17 != (undefined1 *)0x0);
        }
      }
      else {
        pauVar15 = pauVar23;
        pauVar16 = local_270;
        if (pauVar13 != (undefined1 (*) [16])0x0) {
          pauVar15 = (undefined1 (*) [16])((uint)pauVar23 & 0xff);
          if (pauVar15 == pauVar14) {
            if (pauVar14 != (undefined1 (*) [16])0x0) {
              pauVar15 = (undefined1 (*) [16])((uint)(pauVar23 + 0x10) & 0xffffff00);
            }
            pauVar27 = local_270;
            if (pauVar14 != (undefined1 (*) [16])0x0 && pauVar23 != pauVar15) {
              do {
                pauVar16 = (undefined1 (*) [16])(*pauVar27 + 4);
                *(float *)*pauVar23 = *(float *)*pauVar23 + fVar30 * *(float *)*pauVar27;
                pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                pauVar27 = pauVar16;
              } while (pauVar15 != pauVar23);
              pauVar27 = pauVar28;
              if (pauVar15 != (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00)) goto LAB_0041a222;
            }
            else {
              pauVar15 = pauVar23;
              pauVar27 = pauVar28;
              if (pauVar23 != (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00)) {
LAB_0041a222:
                auVar1._8_8_ = CONCAT44(fVar30,fVar30);
                auVar1._0_8_ = CONCAT44(fVar30,fVar30);
                pauVar23 = pauVar15;
                do {
                  auVar51 = FloatVectorMult(auVar1,*pauVar16,2,0x20);
                  auVar61 = FloatVectorMult(auVar1,pauVar16[1],2,0x20);
                  auVar60 = FloatVectorAdd(*pauVar23,auVar51,2);
                  auVar61 = FloatVectorAdd(pauVar23[1],auVar61,2);
                  auVar51 = pauVar23[2];
                  *(longlong *)pauVar23[1] = auVar61._0_8_;
                  *(longlong *)(pauVar23[1] + 8) = auVar61._8_8_;
                  *(longlong *)*pauVar23 = auVar60._0_8_;
                  *(longlong *)(*pauVar23 + 8) = auVar60._8_8_;
                  auVar60 = FloatVectorMult(auVar1,pauVar16[2],2,0x20);
                  auVar61 = FloatVectorMult(auVar1,pauVar16[3],2,0x20);
                  auVar51 = FloatVectorAdd(auVar51,auVar60,2);
                  auVar60 = FloatVectorAdd(pauVar23[3],auVar61,2);
                  *(longlong *)pauVar23[3] = auVar60._0_8_;
                  *(longlong *)(pauVar23[3] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar23[2] = auVar51._0_8_;
                  *(longlong *)(pauVar23[2] + 8) = auVar51._8_8_;
                  auVar51 = FloatVectorMult(auVar1,pauVar16[4],2,0x20);
                  auVar60 = FloatVectorMult(auVar1,pauVar16[5],2,0x20);
                  auVar51 = FloatVectorAdd(pauVar23[4],auVar51,2);
                  auVar60 = FloatVectorAdd(pauVar23[5],auVar60,2);
                  *(longlong *)pauVar23[5] = auVar60._0_8_;
                  *(longlong *)(pauVar23[5] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar23[4] = auVar51._0_8_;
                  *(longlong *)(pauVar23[4] + 8) = auVar51._8_8_;
                  auVar51 = FloatVectorMult(auVar1,pauVar16[6],2,0x20);
                  auVar60 = FloatVectorMult(auVar1,pauVar16[7],2,0x20);
                  auVar51 = FloatVectorAdd(pauVar23[6],auVar51,2);
                  auVar60 = FloatVectorAdd(pauVar23[7],auVar60,2);
                  *(longlong *)pauVar23[7] = auVar60._0_8_;
                  *(longlong *)(pauVar23[7] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar23[6] = auVar51._0_8_;
                  *(longlong *)(pauVar23[6] + 8) = auVar51._8_8_;
                  auVar51 = FloatVectorMult(auVar1,pauVar16[8],2,0x20);
                  auVar60 = FloatVectorMult(auVar1,pauVar16[9],2,0x20);
                  auVar51 = FloatVectorAdd(pauVar23[8],auVar51,2);
                  auVar60 = FloatVectorAdd(pauVar23[9],auVar60,2);
                  *(longlong *)pauVar23[9] = auVar60._0_8_;
                  *(longlong *)(pauVar23[9] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar23[8] = auVar51._0_8_;
                  *(longlong *)(pauVar23[8] + 8) = auVar51._8_8_;
                  auVar51 = FloatVectorMult(auVar1,pauVar16[10],2,0x20);
                  auVar60 = FloatVectorMult(auVar1,pauVar16[0xb],2,0x20);
                  auVar51 = FloatVectorAdd(pauVar23[10],auVar51,2);
                  auVar60 = FloatVectorAdd(pauVar23[0xb],auVar60,2);
                  *(longlong *)pauVar23[0xb] = auVar60._0_8_;
                  *(longlong *)(pauVar23[0xb] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar23[10] = auVar51._0_8_;
                  *(longlong *)(pauVar23[10] + 8) = auVar51._8_8_;
                  auVar51 = FloatVectorMult(auVar1,pauVar16[0xc],2,0x20);
                  auVar60 = FloatVectorMult(auVar1,pauVar16[0xd],2,0x20);
                  auVar51 = FloatVectorAdd(pauVar23[0xc],auVar51,2);
                  auVar60 = FloatVectorAdd(pauVar23[0xd],auVar60,2);
                  *(longlong *)pauVar23[0xd] = auVar60._0_8_;
                  *(longlong *)(pauVar23[0xd] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar23[0xc] = auVar51._0_8_;
                  *(longlong *)(pauVar23[0xc] + 8) = auVar51._8_8_;
                  pauVar27 = pauVar16 + 0xe;
                  pauVar15 = pauVar16 + 0xf;
                  pauVar16 = pauVar16 + 0x10;
                  auVar51 = FloatVectorMult(auVar1,*pauVar27,2,0x20);
                  auVar60 = FloatVectorMult(auVar1,*pauVar15,2,0x20);
                  pauVar25 = pauVar23 + 0x10;
                  auVar51 = FloatVectorAdd(pauVar23[0xe],auVar51,2);
                  auVar60 = FloatVectorAdd(pauVar23[0xf],auVar60,2);
                  *(longlong *)pauVar23[0xf] = auVar60._0_8_;
                  *(longlong *)(pauVar23[0xf] + 8) = auVar60._8_8_;
                  pauVar27 = pauVar23 + 0xe;
                  *(longlong *)*pauVar27 = auVar51._0_8_;
                  *(longlong *)(pauVar23[0xe] + 8) = auVar51._8_8_;
                  pauVar23 = pauVar25;
                  pauVar15 = (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00);
                } while (pauVar25 != (undefined1 (*) [16])((uint)pauVar28 & 0xffffff00));
              }
            }
          }
          else {
            pauVar15 = pauVar23;
            pauVar27 = pauVar12;
            if (uVar4 != 0) {
              auVar3._8_8_ = CONCAT44(fVar30,fVar30);
              auVar3._0_8_ = CONCAT44(fVar30,fVar30);
              pauVar25 = pauVar23;
              do {
                auVar51 = FloatVectorMult(auVar3,*pauVar16,2,0x20);
                auVar61 = FloatVectorMult(auVar3,pauVar16[1],2,0x20);
                auVar60 = FloatVectorAdd(*pauVar25,auVar51,2);
                auVar61 = FloatVectorAdd(pauVar25[1],auVar61,2);
                auVar51 = pauVar25[2];
                *(longlong *)pauVar25[1] = auVar61._0_8_;
                *(longlong *)(pauVar25[1] + 8) = auVar61._8_8_;
                *(longlong *)*pauVar25 = auVar60._0_8_;
                *(longlong *)(*pauVar25 + 8) = auVar60._8_8_;
                auVar60 = FloatVectorMult(auVar3,pauVar16[2],2,0x20);
                auVar61 = FloatVectorMult(auVar3,pauVar16[3],2,0x20);
                auVar51 = FloatVectorAdd(auVar51,auVar60,2);
                auVar60 = FloatVectorAdd(pauVar25[3],auVar61,2);
                *(longlong *)pauVar25[3] = auVar60._0_8_;
                *(longlong *)(pauVar25[3] + 8) = auVar60._8_8_;
                *(longlong *)pauVar25[2] = auVar51._0_8_;
                *(longlong *)(pauVar25[2] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar3,pauVar16[4],2,0x20);
                auVar60 = FloatVectorMult(auVar3,pauVar16[5],2,0x20);
                auVar51 = FloatVectorAdd(pauVar25[4],auVar51,2);
                auVar60 = FloatVectorAdd(pauVar25[5],auVar60,2);
                *(longlong *)pauVar25[5] = auVar60._0_8_;
                *(longlong *)(pauVar25[5] + 8) = auVar60._8_8_;
                *(longlong *)pauVar25[4] = auVar51._0_8_;
                *(longlong *)(pauVar25[4] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar3,pauVar16[6],2,0x20);
                auVar60 = FloatVectorMult(auVar3,pauVar16[7],2,0x20);
                auVar51 = FloatVectorAdd(pauVar25[6],auVar51,2);
                auVar60 = FloatVectorAdd(pauVar25[7],auVar60,2);
                *(longlong *)pauVar25[7] = auVar60._0_8_;
                *(longlong *)(pauVar25[7] + 8) = auVar60._8_8_;
                *(longlong *)pauVar25[6] = auVar51._0_8_;
                *(longlong *)(pauVar25[6] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar3,pauVar16[8],2,0x20);
                auVar60 = FloatVectorMult(auVar3,pauVar16[9],2,0x20);
                auVar51 = FloatVectorAdd(pauVar25[8],auVar51,2);
                auVar60 = FloatVectorAdd(pauVar25[9],auVar60,2);
                *(longlong *)pauVar25[9] = auVar60._0_8_;
                *(longlong *)(pauVar25[9] + 8) = auVar60._8_8_;
                *(longlong *)pauVar25[8] = auVar51._0_8_;
                *(longlong *)(pauVar25[8] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar3,pauVar16[10],2,0x20);
                auVar60 = FloatVectorMult(auVar3,pauVar16[0xb],2,0x20);
                auVar51 = FloatVectorAdd(pauVar25[10],auVar51,2);
                auVar60 = FloatVectorAdd(pauVar25[0xb],auVar60,2);
                *(longlong *)pauVar25[0xb] = auVar60._0_8_;
                *(longlong *)(pauVar25[0xb] + 8) = auVar60._8_8_;
                *(longlong *)pauVar25[10] = auVar51._0_8_;
                *(longlong *)(pauVar25[10] + 8) = auVar51._8_8_;
                auVar51 = FloatVectorMult(auVar3,pauVar16[0xc],2,0x20);
                auVar60 = FloatVectorMult(auVar3,pauVar16[0xd],2,0x20);
                auVar51 = FloatVectorAdd(pauVar25[0xc],auVar51,2);
                auVar60 = FloatVectorAdd(pauVar25[0xd],auVar60,2);
                *(longlong *)pauVar25[0xd] = auVar60._0_8_;
                *(longlong *)(pauVar25[0xd] + 8) = auVar60._8_8_;
                *(longlong *)pauVar25[0xc] = auVar51._0_8_;
                *(longlong *)(pauVar25[0xc] + 8) = auVar51._8_8_;
                pauVar27 = pauVar16 + 0xe;
                pauVar15 = pauVar16 + 0xf;
                pauVar16 = pauVar16 + 0x10;
                auVar51 = FloatVectorMult(auVar3,*pauVar27,2,0x20);
                auVar60 = FloatVectorMult(auVar3,*pauVar15,2,0x20);
                pauVar24 = pauVar25 + 0x10;
                auVar51 = FloatVectorAdd(pauVar25[0xe],auVar51,2);
                auVar60 = FloatVectorAdd(pauVar25[0xf],auVar60,2);
                *(longlong *)pauVar25[0xf] = auVar60._0_8_;
                *(longlong *)(pauVar25[0xf] + 8) = auVar60._8_8_;
                pauVar27 = pauVar25 + 0xe;
                *(longlong *)*pauVar27 = auVar51._0_8_;
                *(longlong *)(pauVar25[0xe] + 8) = auVar51._8_8_;
                pauVar25 = pauVar24;
                pauVar15 = (undefined1 (*) [16])(*pauVar12 + (int)*pauVar23);
              } while (pauVar24 != (undefined1 (*) [16])(*pauVar12 + (int)*pauVar23));
            }
          }
        }
        if (pauVar15 != pauVar28) {
          pauVar27 = (undefined1 (*) [16])(iVar19 * iVar10 - (int)pauVar15);
          puVar17 = *pauVar27 + iVar22 + iVar26 * 4;
          do {
            puVar8 = *pauVar16;
            puVar17 = puVar17 + -4;
            pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
            *(float *)*pauVar15 = *(float *)*pauVar15 + fVar30 * *(float *)puVar8;
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4);
          } while (puVar17 != (undefined1 *)0x0);
        }
      }
      uVar29 = uVar29 + 1;
      iVar10 = iVar10 + 4;
    } while (uVar29 != uVar21);
  }
  return pauVar27;
}


// ==== 0041aad4  FUN_0041aad4  size=490

void FUN_0041aad4(int *param_1,int param_2,uint param_3,float param_4,int param_5,float param_6)

{
  int iVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar4 = param_5 * param_3;
  if ((uint)param_1[5] < uVar4) {
    if (param_1[3] != 0) {
      (*SUB_006869a4)();
    }
    iVar2 = (*DAT_006869a0)(uVar4 * 8);
    param_1[5] = uVar4;
    param_1[3] = iVar2;
  }
  param_1[4] = uVar4;
  if ((uint)param_1[2] < param_3) {
    if (*param_1 != 0) {
      (*SUB_006869a4)();
    }
    iVar2 = (*DAT_006869a0)(param_3 << 3);
    param_1[2] = param_3;
    *param_1 = iVar2;
  }
  if (param_4 < 1.0) {
    param_6 = param_4 * param_6;
  }
  pfVar5 = (float *)param_1[3];
  param_1[7] = (int)param_4;
  param_1[1] = param_3;
  param_1[6] = param_2;
  if (param_3 != 0) {
    if (param_5 == 0) {
      uVar4 = 0;
      do {
        iVar7 = *param_1;
        *(float **)(iVar7 + uVar4 * 8) = pfVar5;
        iVar2 = uVar4 * 8;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(iVar7 + iVar2 + 4) = 0;
      } while (param_3 != uVar4);
    }
    else {
      uVar4 = 0;
      fVar8 = (float)VectorUnsignedToFloat(param_5,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      fVar11 = (float)VectorUnsignedToFloat(param_2 + -1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3)
      ;
      fVar10 = 1.0 / fVar8;
      fVar9 = 0.0;
      do {
        iVar6 = *param_1;
        iVar2 = -(int)pfVar5;
        *(float **)(iVar6 + uVar4 * 8) = pfVar5;
        iVar7 = param_5;
        do {
          floorf(fVar8);
          cosf((fVar10 * (extraout_r0 - fVar9) + 0.5) * 6.2831855);
          fVar12 = param_6 * (extraout_r0 - fVar9) * 6.2831855;
          fVar8 = 1.0;
          if (fVar12 != 0.0) {
            sinf(1.0);
            fVar8 = extraout_r0_01 / fVar12;
          }
          iVar2 = iVar2 + -8;
          fVar12 = 0.0;
          if (extraout_r0 <= fVar11 && 0.0 <= extraout_r0) {
            fVar12 = (param_6 + param_6) * (0.5 - extraout_r0_00 * 0.5) * fVar8;
          }
          fVar8 = (float)((uint)(0.0 < extraout_r0) * (int)extraout_r0);
          fVar3 = fVar8;
          if (fVar11 < extraout_r0 || 0.0 > extraout_r0) {
            fVar3 = 0.0;
          }
          *pfVar5 = fVar3;
          pfVar5[1] = fVar12;
          iVar7 = iVar7 + -1;
          pfVar5 = pfVar5 + 2;
        } while (iVar7 != 0);
        iVar7 = uVar4 * 8;
        fVar9 = 1.0 / param_4 + fVar9;
        iVar1 = uVar4 * 8;
        uVar4 = uVar4 + 1;
        *(int *)(iVar6 + iVar1 + 4) = -(*(int *)(iVar6 + iVar7) + iVar2) >> 3;
      } while (uVar4 != param_3);
    }
  }
  return;
}


// ==== 0041ace0  FUN_0041ace0  size=928

void FUN_0041ace0(float *param_1,undefined1 (*param_2) [16],int *param_3,float param_4)

{
  int iVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  auVar9._8_8_ = 0x3727c5ac3727c5ac;
  auVar9._0_8_ = 0x3727c5ac3727c5ac;
  auVar9 = FloatVectorMax(*param_2,auVar9,2,0x20);
  fVar12 = 0.0001;
  fVar13 = 0.499;
  fVar15 = auVar9._4_4_;
  fVar2 = auVar9._8_4_;
  fVar14 = auVar9._0_4_;
  fVar3 = fVar2;
  if ((int)((uint)(fVar14 < fVar2) << 0x1f) < 0) {
    fVar3 = fVar14;
  }
  fVar11 = fVar14;
  if ((int)((uint)(fVar14 < fVar2) << 0x1f) < 0) {
    fVar11 = fVar2;
  }
  fVar3 = fVar3 * 0.2;
  if (-1 < (int)((uint)(fVar15 / fVar2 < 0.2) << 0x1f)) {
    fVar3 = fVar15;
  }
  if (-1 < (int)((uint)(fVar15 / fVar14 < 0.2) << 0x1f)) {
    fVar3 = fVar15;
  }
  fVar11 = fVar11 * 5.0;
  if (fVar15 / fVar2 <= 5.0) {
    fVar11 = fVar3;
  }
  if (fVar15 / fVar14 <= 5.0) {
    fVar11 = fVar3;
  }
  fVar14 = fVar11 / fVar14;
  param_4 = 1.0 / param_4;
  fVar3 = param_4 * *(float *)(*param_3 + 4);
  fVar15 = SQRT(1.0 / fVar14);
  if ((int)((uint)(fVar3 < 0.0001) << 0x1f) < 0) {
    fVar3 = fVar12;
  }
  fVar2 = fVar13;
  if ((int)((uint)(fVar3 < 0.499) << 0x1f) < 0) {
    fVar2 = fVar3;
  }
  tanf(fVar2 * 3.1415927);
  fVar5 = auVar9._12_4_;
  iVar1 = (uint)(fVar11 < fVar5) << 0x1f;
  fVar2 = 1.0 / extraout_r0;
  fVar3 = fVar5;
  if (iVar1 < 0) {
    fVar3 = fVar11;
  }
  fVar6 = auVar9._8_4_;
  fVar10 = fVar11;
  if (iVar1 < 0) {
    fVar10 = fVar5;
  }
  fVar7 = 1.0 / fVar15;
  fVar4 = fVar2 * (1.4142135 / SQRT(fVar15));
  fVar3 = fVar3 * 0.2;
  if (-1 < (int)((uint)(fVar6 / fVar5 < 0.2) << 0x1f)) {
    fVar3 = fVar6;
  }
  fVar8 = fVar2 * fVar2;
  if (-1 < (int)((uint)(fVar6 / fVar11 < 0.2) << 0x1f)) {
    fVar3 = fVar6;
  }
  fVar10 = fVar10 * 5.0;
  if (fVar6 / fVar5 <= 5.0) {
    fVar10 = fVar3;
  }
  if (fVar6 / fVar11 <= 5.0) {
    fVar10 = fVar3;
  }
  fVar11 = fVar10 / fVar11;
  fVar2 = fVar2 * SQRT(fVar15) * 1.4142135;
  fVar3 = 1.0 / (fVar8 + fVar7 + fVar4);
  *param_1 = fVar14 * (fVar8 + fVar15 + fVar2) * fVar3;
  param_1[1] = (fVar14 + fVar14) * (fVar15 - fVar8) * fVar3;
  param_1[2] = fVar14 * (fVar8 + (fVar15 - fVar2)) * fVar3;
  param_1[3] = ((fVar7 - fVar8) + (fVar7 - fVar8)) * fVar3;
  param_1[4] = (fVar8 + (fVar7 - fVar4)) * fVar3;
  fVar14 = SQRT(1.0 / fVar11);
  fVar3 = param_4 * *(float *)(*param_3 + 0xc);
  if ((int)((uint)(fVar3 < 0.0001) << 0x1f) < 0) {
    fVar3 = fVar12;
  }
  fVar15 = fVar13;
  if ((int)((uint)(fVar3 < 0.499) << 0x1f) < 0) {
    fVar15 = fVar3;
  }
  tanf(fVar15 * 3.1415927);
  fVar3 = 1.0 / extraout_r0_00;
  fVar2 = 1.0 / fVar14;
  fVar15 = fVar3 * (1.4142135 / SQRT(fVar14));
  fVar6 = fVar3 * fVar3;
  fVar10 = auVar9._12_4_ / fVar10;
  fVar3 = fVar3 * SQRT(fVar14) * 1.4142135;
  fVar5 = 1.0 / (fVar6 + fVar2 + fVar15);
  param_1[9] = (fVar6 + (fVar2 - fVar15)) * fVar5;
  param_1[8] = ((fVar2 - fVar6) + (fVar2 - fVar6)) * fVar5;
  param_1[5] = fVar11 * (fVar6 + fVar14 + fVar3) * fVar5;
  param_1[6] = (fVar11 + fVar11) * (fVar14 - fVar6) * fVar5;
  param_1[7] = fVar11 * (fVar6 + (fVar14 - fVar3)) * fVar5;
  param_4 = param_4 * *(float *)(*param_3 + 0x14);
  fVar3 = SQRT(1.0 / fVar10);
  if ((int)((uint)(param_4 < 0.0001) << 0x1f) < 0) {
    param_4 = fVar12;
  }
  if ((int)((uint)(param_4 < 0.499) << 0x1f) < 0) {
    fVar13 = param_4;
  }
  tanf(fVar13 * 3.1415927);
  fVar13 = 1.0 / extraout_r0_01;
  fVar15 = 1.0 / fVar3;
  fVar14 = fVar13 * (1.4142135 / SQRT(fVar3));
  fVar12 = fVar13 * fVar13;
  fVar13 = fVar13 * SQRT(fVar3) * 1.4142135;
  fVar11 = auVar9._0_4_;
  fVar2 = 1.0 / (fVar12 + fVar15 + fVar14);
  param_1[1] = fVar11 * param_1[1];
  param_1[2] = fVar11 * param_1[2];
  *param_1 = fVar11 * *param_1;
  param_1[0xe] = (fVar12 + (fVar15 - fVar14)) * fVar2;
  param_1[0xd] = ((fVar15 - fVar12) + (fVar15 - fVar12)) * fVar2;
  param_1[0xb] = (fVar10 + fVar10) * (fVar3 - fVar12) * fVar2;
  param_1[0xc] = fVar10 * (fVar12 + (fVar3 - fVar13)) * fVar2;
  param_1[10] = fVar10 * (fVar12 + fVar3 + fVar13) * fVar2;
  return;
}


// ==== 0041b0a4  FUN_0041b0a4  size=536

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0041b0a4(undefined4 param_1,int param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  FUN_0041b2c4();
  pauVar7 = (undefined1 (*) [16])(param_2 + 0x30);
  puVar9 = (undefined8 *)(param_2 + 0x220);
  iVar6 = -3;
  do {
    fVar16 = 0.0;
    fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = param_2 + 0x90 + iVar6 * 0x10;
    if (iVar6 == 0) {
      fVar16 = 1.0;
    }
    iVar5 = -3;
    pauVar4 = (undefined1 (*) [16])(iVar2 + 0x20);
    pauVar3 = (undefined1 (*) [16])(iVar2 + 0x160);
    fVar17 = ABS(fVar12) + 3.0;
    fVar15 = 3.0 - ABS(fVar12);
    pauVar8 = pauVar7;
    puVar10 = puVar9;
    do {
      fVar13 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar5;
      if (iVar5 < 0) {
        iVar2 = -iVar5;
      }
      auVar19._4_12_ = in_q4._4_12_;
      fVar13 = 1.0 / (9.0 - fVar13 * fVar13);
      if (iVar2 == 3) {
        fVar13 = 0.033333335;
      }
      auVar19._0_4_ = fVar13;
      fVar14 = SQRT((9.0 - fVar12 * fVar12) * fVar13);
      auVar18._8_8_ = CONCAT44(fVar14,fVar14);
      auVar18._0_8_ = CONCAT44(fVar14,fVar14);
      if (fVar14 != 0.0) {
        if (iVar5 == 3) {
          auVar21 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x10),*pauVar4,2,0x20);
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x70),*pauVar3,2,0x20);
          auVar20 = FloatVectorSub(auVar20,auVar21,2,0x20);
        }
        else if (iVar5 == -3) {
          auVar21 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x10),*pauVar3,2,0x20);
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x70),*pauVar4,2,0x20);
          auVar20 = FloatVectorAdd(auVar20,auVar21,2);
        }
        else {
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x40),*pauVar8,2,0x20);
        }
        auVar18 = FloatVectorMult(auVar18,auVar20,2,0x20);
      }
      fVar14 = (1.0 - (fVar16 + fVar16)) * SQRT(fVar17 * (fVar16 + 1.0) * (fVar17 + -1.0) * fVar13)
               * 0.5;
      auVar20._8_8_ = CONCAT44(fVar14,fVar14);
      auVar20._0_8_ = CONCAT44(fVar14,fVar14);
      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(uVar11 >> 0x1e) == 0) {
        FUN_0041b574(&local_80,3,iVar6,iVar5);
        fVar13 = auVar19._0_4_;
        auVar21._8_8_ = uStack_78;
        auVar21._0_8_ = local_80;
        auVar20 = FloatVectorMult(auVar20,auVar21,2,0x20);
      }
      fVar13 = (1.0 - fVar16) * SQRT(fVar15 * (fVar15 + -1.0) * fVar13) * -0.5;
      in_q4._8_8_ = CONCAT44(fVar13,fVar13);
      in_q4._0_8_ = CONCAT44(fVar13,fVar13);
      in_fpscr = uVar11 & 0xfffffff | (uint)(fVar13 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        FUN_0041b964(&local_80,3,iVar6,iVar5);
        auVar1._8_8_ = uStack_78;
        auVar1._0_8_ = local_80;
        in_q4 = FloatVectorMult(in_q4,auVar1,2,0x20);
      }
      auVar19 = FloatVectorAdd(auVar18,auVar20,2);
      iVar5 = iVar5 + 1;
      pauVar8 = pauVar8 + 5;
      auVar19 = FloatVectorAdd(auVar19,in_q4,2);
      *puVar10 = auVar19._0_8_;
      puVar10[1] = auVar19._8_8_;
      puVar10 = puVar10 + 0xe;
    } while (iVar5 != 4);
    iVar6 = iVar6 + 1;
    pauVar7 = pauVar7 + 1;
    puVar9 = puVar9 + 2;
  } while (iVar6 != 4);
  return;
}


// ==== 0041b2c4  FUN_0041b2c4  size=678

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0041b2c4(undefined1 (*param_1) [12],undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 auVar18 [16];
  undefined4 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uVar19 = SUB124(*(undefined1 (*) [12])(param_1[1] + 4),0);
  puVar7 = (undefined8 *)(param_2 + 0x24);
  *param_2 = uVar19;
  param_2[1] = uVar19;
  param_2[2] = uVar19;
  param_2[3] = uVar19;
  pauVar9 = (undefined1 (*) [16])(param_2 + -0x10);
  uVar19 = SUB124(*(undefined1 (*) [12])(param_1[1] + 8),0);
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 4) = uVar19;
  param_2[5] = uVar19;
  param_2[6] = uVar19;
  param_2[7] = uVar19;
  uVar1 = CONCAT44(SUB124(param_1[1],0),SUB124(param_1[1],0));
  *(undefined8 *)(param_2 + 8) = uVar1;
  *(undefined8 *)(param_2 + 10) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)(param_1[2] + 4),*(undefined4 *)(param_1[2] + 4));
  *(undefined8 *)(param_2 + 0xc) = uVar1;
  *(undefined8 *)(param_2 + 0xe) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)(param_1[2] + 8),*(undefined4 *)(param_1[2] + 8));
  *(undefined8 *)*(undefined1 (*) [16])(param_2 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 0x12) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)param_1[2],*(undefined4 *)param_1[2]);
  *(undefined8 *)(param_2 + 0x14) = uVar1;
  *(undefined8 *)(param_2 + 0x16) = uVar1;
  uVar19 = SUB124(*(undefined1 (*) [12])(*param_1 + 4),0);
  param_2[0x18] = uVar19;
  param_2[0x19] = uVar19;
  param_2[0x1a] = uVar19;
  param_2[0x1b] = uVar19;
  uVar19 = SUB124(*(undefined1 (*) [12])(*param_1 + 8),0);
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x1c) = uVar19;
  param_2[0x1d] = uVar19;
  param_2[0x1e] = uVar19;
  param_2[0x1f] = uVar19;
  uVar1 = CONCAT44(SUB124(*param_1,0),SUB124(*param_1,0));
  *(undefined8 *)(param_2 + 0x20) = uVar1;
  *(undefined8 *)(param_2 + 0x22) = uVar1;
  iVar5 = -2;
  do {
    fVar16 = 0.0;
    fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = iVar5 + 1;
    if (iVar5 == 0) {
      fVar16 = 1.0;
    }
    iVar6 = -2;
    fVar17 = ABS(fVar12) + 2.0;
    fVar15 = 2.0 - ABS(fVar12);
    puVar8 = puVar7;
    pauVar10 = pauVar9;
    do {
      fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar6;
      if (iVar6 < 0) {
        iVar4 = -iVar6;
      }
      auVar20._4_12_ = in_q4._4_12_;
      fVar13 = 1.0 / (4.0 - fVar13 * fVar13);
      if (iVar4 == 2) {
        fVar13 = 0.083333336;
      }
      auVar20._0_4_ = fVar13;
      fVar14 = SQRT((4.0 - fVar12 * fVar12) * fVar13);
      auVar18._8_8_ = CONCAT44(fVar14,fVar14);
      auVar18._0_8_ = CONCAT44(fVar14,fVar14);
      if (fVar14 != 0.0) {
        auVar21 = *(undefined1 (*) [16])(param_2 + 0x1c);
        auVar22 = *(undefined1 (*) [16])(param_2 + 4);
        if (iVar6 == 2) {
          auVar22 = FloatVectorMult(auVar22,*(undefined1 (*) [16])(param_2 + iVar3 * 4),2,0x20);
          auVar21 = FloatVectorMult(auVar21,*(undefined1 (*) [16])(param_2 + iVar5 * 4 + 0x1c),2,
                                    0x20);
          auVar21 = FloatVectorSub(auVar21,auVar22,2,0x20);
        }
        else if (iVar6 == -2) {
          auVar22 = FloatVectorMult(auVar22,*(undefined1 (*) [16])(param_2 + iVar5 * 4 + 0x1c),2,
                                    0x20);
          auVar21 = FloatVectorMult(auVar21,*(undefined1 (*) [16])(param_2 + iVar3 * 4),2,0x20);
          auVar21 = FloatVectorAdd(auVar21,auVar22,2);
        }
        else {
          auVar21 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x10),*pauVar10,2,0x20);
        }
        auVar18 = FloatVectorMult(auVar18,auVar21,2,0x20);
      }
      fVar14 = (1.0 - (fVar16 + fVar16)) * SQRT(fVar17 * (fVar16 + 1.0) * (fVar17 + -1.0) * fVar13)
               * 0.5;
      auVar21._8_8_ = CONCAT44(fVar14,fVar14);
      auVar21._0_8_ = CONCAT44(fVar14,fVar14);
      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(uVar11 >> 0x1e) == 0) {
        FUN_0041bbde(&local_80,2,iVar5,iVar6);
        fVar13 = auVar20._0_4_;
        auVar22._8_8_ = uStack_78;
        auVar22._0_8_ = local_80;
        auVar21 = FloatVectorMult(auVar21,auVar22,2,0x20);
      }
      fVar13 = (1.0 - fVar16) * SQRT(fVar15 * (fVar15 + -1.0) * fVar13) * -0.5;
      in_q4._8_8_ = CONCAT44(fVar13,fVar13);
      in_q4._0_8_ = CONCAT44(fVar13,fVar13);
      in_fpscr = uVar11 & 0xfffffff | (uint)(fVar13 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        FUN_0041bfce(&local_80,2,iVar5,iVar6);
        auVar2._8_8_ = uStack_78;
        auVar2._0_8_ = local_80;
        in_q4 = FloatVectorMult(in_q4,auVar2,2,0x20);
      }
      auVar20 = FloatVectorAdd(auVar18,auVar21,2);
      iVar6 = iVar6 + 1;
      pauVar10 = pauVar10 + 3;
      auVar20 = FloatVectorAdd(auVar20,in_q4,2);
      *puVar8 = auVar20._0_8_;
      puVar8[1] = auVar20._8_8_;
      puVar8 = puVar8 + 10;
    } while (iVar6 != 3);
    pauVar9 = pauVar9 + 1;
    puVar7 = puVar7 + 2;
    iVar5 = iVar3;
  } while (iVar3 != 3);
  return;
}


// ==== 0041b574  FUN_0041b574  size=1008

void FUN_0041b574(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  pauVar3 = param_5 + 2;
  pauVar6 = param_5 + 3;
  pauVar5 = param_5 + 5;
  pauVar4 = param_5 + 6;
  pauVar1 = param_5 + 8;
  if (param_3 != 0) {
    if (0 < (int)param_3) {
      if (param_3 == 1) {
        auVar8._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar8._0_8_ = 0x3f8000003f800000;
        auVar7 = *(undefined1 (*) [16])(auVar8 << 0x40 | auVar8);
      }
      else {
        auVar7 = (undefined1  [16])0x0;
      }
      iVar2 = param_3 - 1;
      if (param_4 + param_2 == 0) {
        iVar2 = iVar2 + param_2 + -1;
        auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])
                                           (param_6 + (iVar2 + param_2 * 10) * 0x10 + -0xa0),2,0x20)
        ;
        auVar8 = FloatVectorAdd(auVar9,auVar8,2);
      }
      else if (param_4 == param_2) {
        iVar2 = iVar2 + param_2 + -1;
        auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])
                                           (param_6 + (iVar2 + param_2 * 10) * 0x10 + -0xa0),2,0x20)
        ;
        auVar8 = FloatVectorSub(auVar9,auVar8,2,0x20);
      }
      else {
        auVar8 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])
                                           (param_6 + iVar2 * 0x10 + param_2 * 0x60 + param_4 * 0x50
                                           + -0x60),2,0x20);
      }
      iVar2 = 1 - param_3;
      if (-param_4 == param_2) {
        iVar2 = iVar2 + param_2 + -1;
        auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                           (param_6 + (iVar2 + param_2 * 10) * 0x10 + -0xa0),2,0x20)
        ;
        auVar9 = FloatVectorAdd(auVar10,auVar9,2);
      }
      else if (param_4 == param_2) {
        iVar2 = iVar2 + param_2 + -1;
        auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])
                                            (param_6 + (iVar2 + param_2 * 10) * 0x10 + -0xa0),2,0x20
                                 );
        auVar9 = FloatVectorSub(auVar10,auVar9,2,0x20);
      }
      else {
        auVar9 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])
                                           (param_6 + param_2 * 0x60 + param_4 * 0x50 + iVar2 * 0x10
                                           + -0x60),2,0x20);
      }
      auVar11._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar11._0_8_ = 0x3f8000003f800000;
      auVar10 = *(undefined1 (*) [16])(auVar11 << 0x40 | auVar11);
      auVar11 = FloatVectorAdd(auVar7,auVar10,2);
      auVar12 = VectorCompareEqual(auVar11,0,4);
      auVar7 = FloatVectorSub(auVar10,auVar7,2,0x20);
      auVar10 = VectorReciprocalSquareRootEstimate(auVar11,1);
      auVar7 = FloatVectorMult(auVar7,auVar9,2,0x20);
      auVar10 = auVar10 & ~auVar12;
      auVar9 = FloatVectorMult(auVar11,auVar10,2,0x20);
      auVar9 = VectorReciprocalSquareRootStep(auVar9,auVar10);
      auVar9 = FloatVectorMult(auVar9,auVar10,2,0x20);
      auVar9 = FloatVectorMult(auVar11,auVar9,2,0x20);
      auVar8 = FloatVectorMult(auVar8,auVar9,2,0x20);
      auVar7 = FloatVectorSub(auVar8,auVar7,2,0x20);
      *param_1 = auVar7._0_8_;
      param_1[1] = auVar7._8_8_;
      return;
    }
    if (param_3 == 0xffffffff) {
      auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar7._0_8_ = 0x3f8000003f800000;
      auVar7 = *(undefined1 (*) [16])(auVar7 << 0x40 | auVar7);
    }
    else {
      auVar7 = (undefined1  [16])0x0;
    }
    if (param_4 + param_2 == 0) {
      auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10)
                               ,2,0x20);
      auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])
                                         (param_6 + (param_3 + param_2 + param_2 * 10) * 0x10 +
                                         -0xa0),2,0x20);
      auVar8 = FloatVectorAdd(auVar9,auVar8,2);
    }
    else if (param_4 == param_2) {
      auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10)
                               ,2,0x20);
      auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])
                                         (param_6 + (param_3 + param_2 + param_2 * 10) * 0x10 +
                                         -0xa0),2,0x20);
      auVar8 = FloatVectorSub(auVar9,auVar8,2,0x20);
    }
    else {
      auVar8 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])
                                         (param_6 + param_3 * 0x10 + param_2 * 0x60 + param_4 * 0x50
                                         + -0x50),2,0x20);
    }
    param_3 = ~param_3;
    if (-param_4 == param_2) {
      iVar2 = param_3 + param_2 + -1;
      auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
      auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                         (param_6 + (iVar2 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
      auVar9 = FloatVectorAdd(auVar10,auVar9,2);
    }
    else if (param_4 == param_2) {
      iVar2 = param_3 + param_2 + -1;
      auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
      auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])
                                          (param_6 + (iVar2 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
      auVar9 = FloatVectorSub(auVar10,auVar9,2,0x20);
    }
    else {
      auVar9 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])
                                         (param_6 + param_2 * 0x60 + param_4 * 0x50 + param_3 * 0x10
                                         + -0x60),2,0x20);
    }
    auVar10._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar10._0_8_ = 0x3f8000003f800000;
    auVar10 = *(undefined1 (*) [16])(auVar10 << 0x40 | auVar10);
    auVar11 = FloatVectorAdd(auVar7,auVar10,2);
    auVar12 = VectorCompareEqual(auVar11,0,4);
    auVar7 = FloatVectorSub(auVar10,auVar7,2,0x20);
    auVar10 = VectorReciprocalSquareRootEstimate(auVar11,1);
    auVar7 = FloatVectorMult(auVar7,auVar8,2,0x20);
    auVar10 = auVar10 & ~auVar12;
    auVar8 = FloatVectorMult(auVar11,auVar10,2,0x20);
    auVar8 = VectorReciprocalSquareRootStep(auVar8,auVar10);
    auVar8 = FloatVectorMult(auVar8,auVar10,2,0x20);
    auVar8 = FloatVectorMult(auVar11,auVar8,2,0x20);
    auVar8 = FloatVectorMult(auVar9,auVar8,2,0x20);
    auVar7 = FloatVectorAdd(auVar7,auVar8,2);
    *param_1 = auVar7._0_8_;
    param_1[1] = auVar7._8_8_;
    return;
  }
  if (param_4 + param_2 == 0) {
    auVar10 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + param_2 * 0x10),2,0x20);
    auVar9 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x10),2,0x20
                            );
    auVar7 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + param_2 * 0xb0 + -0xa0),2,
                             0x20);
    auVar8 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                       (param_6 + (param_2 + -2 + param_2 * 10) * 0x10 + -0xa0),2,
                             0x20);
    auVar7 = FloatVectorAdd(auVar10,auVar7,2);
    auVar8 = FloatVectorAdd(auVar9,auVar8,2);
    auVar7 = FloatVectorAdd(auVar7,auVar8,2);
    *param_1 = auVar7._0_8_;
    param_1[1] = auVar7._8_8_;
    return;
  }
  if (param_4 == param_2) {
    auVar7 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + param_2 * 0x10),2,0x20);
    auVar8 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + param_2 * 0xb0 + -0xa0),2,
                             0x20);
    auVar7 = FloatVectorSub(auVar8,auVar7,2,0x20);
    auVar8 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x10),2,0x20
                            );
    auVar9 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])
                                       (param_6 + (param_2 + -2 + param_2 * 10) * 0x10 + -0xa0),2,
                             0x20);
    auVar8 = FloatVectorSub(auVar9,auVar8,2,0x20);
    auVar7 = FloatVectorAdd(auVar7,auVar8,2);
    *param_1 = auVar7._0_8_;
    param_1[1] = auVar7._8_8_;
    return;
  }
  auVar7 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])
                                     (param_6 + param_4 * 0x50 + param_2 * 0x60 + -0x50),2,0x20);
  auVar8 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])
                                     (param_6 + param_4 * 0x50 + param_2 * 0x60 + -0x70),2,0x20);
  auVar7 = FloatVectorAdd(auVar7,auVar8,2);
  *param_1 = auVar7._0_8_;
  param_1[1] = auVar7._8_8_;
  return;
}


// ==== 0041b964  FUN_0041b964  size=634

void FUN_0041b964(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if ((int)param_3 < 1) {
    auVar2 = param_5[2];
    auVar3 = param_5[8];
    iVar1 = param_3 - 1;
    if (param_4 + param_2 == 0) {
      iVar1 = iVar1 + param_2 + -1;
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
      auVar2 = FloatVectorAdd(auVar3,auVar2,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
      auVar2 = FloatVectorSub(auVar3,auVar2,2,0x20);
    }
    else {
      auVar2 = FloatVectorMult(param_5[5],
                               *(undefined1 (*) [16])
                                (param_6 + iVar1 * 0x10 + param_2 * 0x60 + param_4 * 0x50 + -0x60),2
                               ,0x20);
    }
    iVar1 = 1 - param_3;
    auVar3 = param_5[6];
    if (-param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      auVar4 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar3 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                         (param_6 + (iVar1 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
      auVar3 = FloatVectorAdd(auVar4,auVar3,2);
      auVar2 = FloatVectorSub(auVar2,auVar3,2,0x20);
      *param_1 = auVar2._0_8_;
      param_1[1] = auVar2._8_8_;
      return;
    }
    if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      auVar4 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
      auVar3 = FloatVectorSub(auVar3,auVar4,2,0x20);
      auVar2 = FloatVectorSub(auVar2,auVar3,2,0x20);
      *param_1 = auVar2._0_8_;
      param_1[1] = auVar2._8_8_;
      return;
    }
    auVar3 = FloatVectorMult(param_5[3],
                             *(undefined1 (*) [16])
                              (param_6 + param_2 * 0x60 + param_4 * 0x50 + iVar1 * 0x10 + -0x60),2,
                             0x20);
    auVar2 = FloatVectorSub(auVar2,auVar3,2,0x20);
    *param_1 = auVar2._0_8_;
    param_1[1] = auVar2._8_8_;
    return;
  }
  auVar2 = param_5[2];
  auVar3 = param_5[8];
  if (param_4 + param_2 == 0) {
    auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10),2,
                             0x20);
    auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])
                                     (param_6 + (param_3 + param_2 + param_2 * 10) * 0x10 + -0xa0),2
                             ,0x20);
    auVar2 = FloatVectorAdd(auVar3,auVar2,2);
  }
  else if (param_4 == param_2) {
    auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10),2,
                             0x20);
    auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                     (param_6 + (param_3 + param_2 + param_2 * 10) * 0x10 + -0xa0),2
                             ,0x20);
    auVar2 = FloatVectorSub(auVar3,auVar2,2,0x20);
  }
  else {
    auVar2 = FloatVectorMult(param_5[5],
                             *(undefined1 (*) [16])
                              (param_6 + param_3 * 0x10 + param_2 * 0x60 + param_4 * 0x50 + -0x50),2
                             ,0x20);
  }
  param_3 = ~param_3;
  auVar3 = param_5[6];
  if (-param_4 == param_2) {
    iVar1 = param_3 + param_2 + -1;
    auVar4 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
    auVar3 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
    auVar3 = FloatVectorAdd(auVar4,auVar3,2);
    auVar2 = FloatVectorAdd(auVar2,auVar3,2);
    *param_1 = auVar2._0_8_;
    param_1[1] = auVar2._8_8_;
    return;
  }
  if (param_4 == param_2) {
    iVar1 = param_3 + param_2 + -1;
    auVar4 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
    auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                     (param_6 + (iVar1 + param_2 * 10) * 0x10 + -0xa0),2,0x20);
    auVar3 = FloatVectorSub(auVar3,auVar4,2,0x20);
    auVar2 = FloatVectorAdd(auVar2,auVar3,2);
    *param_1 = auVar2._0_8_;
    param_1[1] = auVar2._8_8_;
    return;
  }
  auVar3 = FloatVectorMult(param_5[3],
                           *(undefined1 (*) [16])
                            (param_6 + param_2 * 0x60 + param_4 * 0x50 + param_3 * 0x10 + -0x60),2,
                           0x20);
  auVar2 = FloatVectorAdd(auVar2,auVar3,2);
  *param_1 = auVar2._0_8_;
  param_1[1] = auVar2._8_8_;
  return;
}


// ==== 0041bbde  FUN_0041bbde  size=1008

void FUN_0041bbde(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  pauVar3 = param_5 + 2;
  pauVar6 = param_5 + 3;
  pauVar5 = param_5 + 5;
  pauVar4 = param_5 + 6;
  pauVar1 = param_5 + 8;
  if (param_3 != 0) {
    if (0 < (int)param_3) {
      if (param_3 == 1) {
        auVar8._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar8._0_8_ = 0x3f8000003f800000;
        auVar7 = *(undefined1 (*) [16])(auVar8 << 0x40 | auVar8);
      }
      else {
        auVar7 = (undefined1  [16])0x0;
      }
      iVar2 = param_3 - 1;
      if (param_4 + param_2 == 0) {
        iVar2 = iVar2 + param_2 + -1;
        auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])
                                           (param_6 + (iVar2 + param_2 * 6) * 0x10 + -0x60),2,0x20);
        auVar8 = FloatVectorAdd(auVar9,auVar8,2);
      }
      else if (param_4 == param_2) {
        iVar2 = iVar2 + param_2 + -1;
        auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])
                                           (param_6 + (iVar2 + param_2 * 6) * 0x10 + -0x60),2,0x20);
        auVar8 = FloatVectorSub(auVar9,auVar8,2,0x20);
      }
      else {
        auVar8 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])
                                           (param_6 + iVar2 * 0x10 + param_2 * 0x40 + param_4 * 0x30
                                           + -0x40),2,0x20);
      }
      iVar2 = 1 - param_3;
      if (-param_4 == param_2) {
        iVar2 = iVar2 + param_2 + -1;
        auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                           (param_6 + (iVar2 + param_2 * 6) * 0x10 + -0x60),2,0x20);
        auVar9 = FloatVectorAdd(auVar10,auVar9,2);
      }
      else if (param_4 == param_2) {
        iVar2 = iVar2 + param_2 + -1;
        auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
        auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])
                                            (param_6 + (iVar2 + param_2 * 6) * 0x10 + -0x60),2,0x20)
        ;
        auVar9 = FloatVectorSub(auVar10,auVar9,2,0x20);
      }
      else {
        auVar9 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])
                                           (param_6 + param_2 * 0x40 + param_4 * 0x30 + iVar2 * 0x10
                                           + -0x40),2,0x20);
      }
      auVar11._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar11._0_8_ = 0x3f8000003f800000;
      auVar10 = *(undefined1 (*) [16])(auVar11 << 0x40 | auVar11);
      auVar11 = FloatVectorAdd(auVar7,auVar10,2);
      auVar12 = VectorCompareEqual(auVar11,0,4);
      auVar7 = FloatVectorSub(auVar10,auVar7,2,0x20);
      auVar10 = VectorReciprocalSquareRootEstimate(auVar11,1);
      auVar7 = FloatVectorMult(auVar7,auVar9,2,0x20);
      auVar10 = auVar10 & ~auVar12;
      auVar9 = FloatVectorMult(auVar11,auVar10,2,0x20);
      auVar9 = VectorReciprocalSquareRootStep(auVar9,auVar10);
      auVar9 = FloatVectorMult(auVar9,auVar10,2,0x20);
      auVar9 = FloatVectorMult(auVar11,auVar9,2,0x20);
      auVar8 = FloatVectorMult(auVar8,auVar9,2,0x20);
      auVar7 = FloatVectorSub(auVar8,auVar7,2,0x20);
      *param_1 = auVar7._0_8_;
      param_1[1] = auVar7._8_8_;
      return;
    }
    if (param_3 == 0xffffffff) {
      auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar7._0_8_ = 0x3f8000003f800000;
      auVar7 = *(undefined1 (*) [16])(auVar7 << 0x40 | auVar7);
    }
    else {
      auVar7 = (undefined1  [16])0x0;
    }
    if (param_4 + param_2 == 0) {
      auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10)
                               ,2,0x20);
      auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])
                                         (param_6 + (param_3 + param_2 + param_2 * 6) * 0x10 + -0x60
                                         ),2,0x20);
      auVar8 = FloatVectorAdd(auVar9,auVar8,2);
    }
    else if (param_4 == param_2) {
      auVar8 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10)
                               ,2,0x20);
      auVar9 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])
                                         (param_6 + (param_3 + param_2 + param_2 * 6) * 0x10 + -0x60
                                         ),2,0x20);
      auVar8 = FloatVectorSub(auVar9,auVar8,2,0x20);
    }
    else {
      auVar8 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])
                                         (param_6 + param_3 * 0x10 + param_2 * 0x40 + param_4 * 0x30
                                         + -0x30),2,0x20);
    }
    param_3 = ~param_3;
    if (-param_4 == param_2) {
      iVar2 = param_3 + param_2 + -1;
      auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
      auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                         (param_6 + (iVar2 + param_2 * 6) * 0x10 + -0x60),2,0x20);
      auVar9 = FloatVectorAdd(auVar10,auVar9,2);
    }
    else if (param_4 == param_2) {
      iVar2 = param_3 + param_2 + -1;
      auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar2 * 0x10),2,0x20);
      auVar10 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])
                                          (param_6 + (iVar2 + param_2 * 6) * 0x10 + -0x60),2,0x20);
      auVar9 = FloatVectorSub(auVar10,auVar9,2,0x20);
    }
    else {
      auVar9 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])
                                         (param_6 + param_2 * 0x40 + param_4 * 0x30 + param_3 * 0x10
                                         + -0x40),2,0x20);
    }
    auVar10._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar10._0_8_ = 0x3f8000003f800000;
    auVar10 = *(undefined1 (*) [16])(auVar10 << 0x40 | auVar10);
    auVar11 = FloatVectorAdd(auVar7,auVar10,2);
    auVar12 = VectorCompareEqual(auVar11,0,4);
    auVar7 = FloatVectorSub(auVar10,auVar7,2,0x20);
    auVar10 = VectorReciprocalSquareRootEstimate(auVar11,1);
    auVar7 = FloatVectorMult(auVar7,auVar8,2,0x20);
    auVar10 = auVar10 & ~auVar12;
    auVar8 = FloatVectorMult(auVar11,auVar10,2,0x20);
    auVar8 = VectorReciprocalSquareRootStep(auVar8,auVar10);
    auVar8 = FloatVectorMult(auVar8,auVar10,2,0x20);
    auVar8 = FloatVectorMult(auVar11,auVar8,2,0x20);
    auVar8 = FloatVectorMult(auVar9,auVar8,2,0x20);
    auVar7 = FloatVectorAdd(auVar7,auVar8,2);
    *param_1 = auVar7._0_8_;
    param_1[1] = auVar7._8_8_;
    return;
  }
  if (param_4 + param_2 == 0) {
    auVar10 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + param_2 * 0x10),2,0x20);
    auVar9 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x10),2,0x20
                            );
    auVar7 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + param_2 * 0x70 + -0x60),2,
                             0x20);
    auVar8 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                       (param_6 + (param_2 + -2 + param_2 * 6) * 0x10 + -0x60),2,
                             0x20);
    auVar7 = FloatVectorAdd(auVar10,auVar7,2);
    auVar8 = FloatVectorAdd(auVar9,auVar8,2);
    auVar7 = FloatVectorAdd(auVar7,auVar8,2);
    *param_1 = auVar7._0_8_;
    param_1[1] = auVar7._8_8_;
    return;
  }
  if (param_4 == param_2) {
    auVar7 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(param_6 + param_2 * 0x10),2,0x20);
    auVar8 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(param_6 + param_2 * 0x70 + -0x60),2,
                             0x20);
    auVar7 = FloatVectorSub(auVar8,auVar7,2,0x20);
    auVar8 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x10),2,0x20
                            );
    auVar9 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])
                                       (param_6 + (param_2 + -2 + param_2 * 6) * 0x10 + -0x60),2,
                             0x20);
    auVar8 = FloatVectorSub(auVar9,auVar8,2,0x20);
    auVar7 = FloatVectorAdd(auVar7,auVar8,2);
    *param_1 = auVar7._0_8_;
    param_1[1] = auVar7._8_8_;
    return;
  }
  auVar7 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])
                                     (param_6 + param_4 * 0x30 + param_2 * 0x40 + -0x30),2,0x20);
  auVar8 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])
                                     (param_6 + param_4 * 0x30 + param_2 * 0x40 + -0x50),2,0x20);
  auVar7 = FloatVectorAdd(auVar7,auVar8,2);
  *param_1 = auVar7._0_8_;
  param_1[1] = auVar7._8_8_;
  return;
}


// ==== 0041bfce  FUN_0041bfce  size=634

void FUN_0041bfce(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if ((int)param_3 < 1) {
    auVar2 = param_5[2];
    auVar3 = param_5[8];
    iVar1 = param_3 - 1;
    if (param_4 + param_2 == 0) {
      iVar1 = iVar1 + param_2 + -1;
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 6) * 0x10 + -0x60),2,0x20);
      auVar2 = FloatVectorAdd(auVar3,auVar2,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 6) * 0x10 + -0x60),2,0x20);
      auVar2 = FloatVectorSub(auVar3,auVar2,2,0x20);
    }
    else {
      auVar2 = FloatVectorMult(param_5[5],
                               *(undefined1 (*) [16])
                                (param_6 + iVar1 * 0x10 + param_2 * 0x40 + param_4 * 0x30 + -0x40),2
                               ,0x20);
    }
    iVar1 = 1 - param_3;
    auVar3 = param_5[6];
    if (-param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      auVar4 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar3 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                         (param_6 + (iVar1 + param_2 * 6) * 0x10 + -0x60),2,0x20);
      auVar3 = FloatVectorAdd(auVar4,auVar3,2);
      auVar2 = FloatVectorSub(auVar2,auVar3,2,0x20);
      *param_1 = auVar2._0_8_;
      param_1[1] = auVar2._8_8_;
      return;
    }
    if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      auVar4 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 6) * 0x10 + -0x60),2,0x20);
      auVar3 = FloatVectorSub(auVar3,auVar4,2,0x20);
      auVar2 = FloatVectorSub(auVar2,auVar3,2,0x20);
      *param_1 = auVar2._0_8_;
      param_1[1] = auVar2._8_8_;
      return;
    }
    auVar3 = FloatVectorMult(param_5[3],
                             *(undefined1 (*) [16])
                              (param_6 + param_2 * 0x40 + param_4 * 0x30 + iVar1 * 0x10 + -0x40),2,
                             0x20);
    auVar2 = FloatVectorSub(auVar2,auVar3,2,0x20);
    *param_1 = auVar2._0_8_;
    param_1[1] = auVar2._8_8_;
    return;
  }
  auVar2 = param_5[2];
  auVar3 = param_5[8];
  if (param_4 + param_2 == 0) {
    auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10),2,
                             0x20);
    auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])
                                     (param_6 + (param_3 + param_2 + param_2 * 6) * 0x10 + -0x60),2,
                             0x20);
    auVar2 = FloatVectorAdd(auVar3,auVar2,2);
  }
  else if (param_4 == param_2) {
    auVar2 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x10),2,
                             0x20);
    auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                     (param_6 + (param_3 + param_2 + param_2 * 6) * 0x10 + -0x60),2,
                             0x20);
    auVar2 = FloatVectorSub(auVar3,auVar2,2,0x20);
  }
  else {
    auVar2 = FloatVectorMult(param_5[5],
                             *(undefined1 (*) [16])
                              (param_6 + param_3 * 0x10 + param_2 * 0x40 + param_4 * 0x30 + -0x30),2
                             ,0x20);
  }
  param_3 = ~param_3;
  auVar3 = param_5[6];
  if (-param_4 == param_2) {
    iVar1 = param_3 + param_2 + -1;
    auVar4 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
    auVar3 = FloatVectorMult(*param_5,*(undefined1 (*) [16])
                                       (param_6 + (iVar1 + param_2 * 6) * 0x10 + -0x60),2,0x20);
    auVar3 = FloatVectorAdd(auVar4,auVar3,2);
    auVar2 = FloatVectorAdd(auVar2,auVar3,2);
    *param_1 = auVar2._0_8_;
    param_1[1] = auVar2._8_8_;
    return;
  }
  if (param_4 == param_2) {
    iVar1 = param_3 + param_2 + -1;
    auVar4 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + iVar1 * 0x10),2,0x20);
    auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])
                                     (param_6 + (iVar1 + param_2 * 6) * 0x10 + -0x60),2,0x20);
    auVar3 = FloatVectorSub(auVar3,auVar4,2,0x20);
    auVar2 = FloatVectorAdd(auVar2,auVar3,2);
    *param_1 = auVar2._0_8_;
    param_1[1] = auVar2._8_8_;
    return;
  }
  auVar3 = FloatVectorMult(param_5[3],
                           *(undefined1 (*) [16])
                            (param_6 + param_2 * 0x40 + param_4 * 0x30 + param_3 * 0x10 + -0x40),2,
                           0x20);
  auVar2 = FloatVectorAdd(auVar2,auVar3,2);
  *param_1 = auVar2._0_8_;
  param_1[1] = auVar2._8_8_;
  return;
}


// ==== 0041c248  FUN_0041c248  size=984

void FUN_0041c248(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined1 (*pauVar16) [16];
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined1 *puVar28;
  int iVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int aiStack_78 [2];
  undefined1 auStack_70 [4];
  uint local_6c;
  undefined4 *local_68;
  uint local_64;
  undefined1 *local_60;
  int local_5c;
  undefined8 *local_58;
  int local_54;
  int *local_50;
  int *local_4c;
  undefined1 *apuStack_48 [5];
  int local_34;
  
  iVar21 = 1;
  local_34 = (int)__stack_chk_guard;
  iVar25 = param_1[1];
  if (param_4 == (undefined1 *)0x0) {
    iVar21 = iVar25 << 1;
  }
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_70 + iVar21 * -0x10;
  }
  iVar26 = *param_1;
  uVar27 = param_1[3] & 1U ^ 1;
  apuStack_48[0] = (undefined1 *)param_3;
  apuStack_48[1] = param_4;
  if ((undefined4 *)apuStack_48[uVar27] == param_2) {
    uVar27 = param_1[3] & 1U;
  }
  uVar13 = iVar26 >> 0x1f;
  puVar20 = (undefined8 *)apuStack_48[uVar27];
  local_4c = (int *)&__stack_chk_guard;
  iVar23 = (int)(iVar26 + (uVar13 >> 0x1b)) >> 5;
  local_54 = iVar25 << 1;
  puVar19 = param_2;
  iVar29 = iVar23;
  puVar17 = puVar20;
  if (iVar26 < 0x20) {
    puVar17 = (undefined8 *)((int)puVar20 + iVar26 * 4 + -0x60);
    pauVar24 = (undefined1 (*) [16])(param_2 + iVar26 / 4);
    bVar14 = false;
    auVar36 = *pauVar24;
    auVar37 = auVar36;
  }
  else {
    do {
      uVar32 = puVar19[1];
      puVar22 = puVar19 + iVar23 * 0x10;
      iVar29 = iVar29 + -1;
      uVar33 = puVar19[3];
      uVar30 = puVar19[4];
      uVar34 = puVar19[5];
      uVar31 = puVar19[6];
      uVar35 = puVar19[7];
      *puVar17 = CONCAT44(puVar19[2],*puVar19);
      puVar17[1] = CONCAT44(uVar31,uVar30);
      puVar17[2] = CONCAT44(uVar33,uVar32);
      puVar17[3] = CONCAT44(uVar35,uVar34);
      uVar30 = puVar22[1];
      uVar31 = puVar22[3];
      uVar34 = puVar22[4];
      uVar32 = puVar22[5];
      uVar35 = puVar22[6];
      uVar33 = puVar22[7];
      puVar17[8] = CONCAT44(puVar22[2],*puVar22);
      puVar17[9] = CONCAT44(uVar35,uVar34);
      puVar17[10] = CONCAT44(uVar31,uVar30);
      puVar17[0xb] = CONCAT44(uVar33,uVar32);
      puVar19 = puVar19 + 8;
      puVar17 = puVar17 + 0x10;
    } while (iVar29 != 0);
    puVar17 = (undefined8 *)((int)puVar20 + iVar26 * 4 + -0x60);
    pauVar24 = (undefined1 (*) [16])(param_2 + iVar26 / 4);
    auVar36 = *pauVar24;
    local_6c = uVar13;
    local_68 = param_2;
    local_64 = uVar27;
    local_60 = param_4;
    local_5c = iVar23;
    local_58 = puVar20;
    if (iVar26 < 0x40) {
      bVar14 = false;
      auVar37 = auVar36;
    }
    else {
      iVar29 = iVar23 + -1;
      puVar18 = puVar17;
      pauVar16 = (undefined1 (*) [16])(param_2 + ((int)(iVar26 + (uVar13 >> 0x1e)) >> 2) + 4);
      auVar38 = auVar36;
      do {
        pauVar24 = pauVar16;
        auVar39 = *pauVar24;
        iVar29 = iVar29 + -1;
        auVar37 = pauVar24[1];
        VectorUnzip(auVar39,4);
        auVar40 = vrev(auVar39,4);
        VectorUnzip(auVar37,4);
        auVar1._16_16_ = auVar37;
        auVar1._0_16_ = auVar40;
        auVar39 = VectorTranspose(auVar39,4);
        auVar2._16_16_ = auVar1._4_16_;
        auVar2._0_16_ = auVar38;
        auVar3._0_16_ = auVar2._12_16_;
        VectorZip(auVar38,4);
        auVar3._16_16_ = auVar3._0_16_;
        *puVar18 = auVar39._8_8_;
        puVar18[1] = auVar38._0_8_;
        puVar17 = puVar18 + -0x10;
        puVar18[2] = auVar40._4_8_;
        puVar18[3] = auVar3._12_8_;
        puVar18 = puVar17;
        pauVar16 = pauVar24 + 2;
        auVar38 = auVar37;
      } while (iVar29 != 0);
      pauVar24 = pauVar24 + 1;
      bVar14 = true;
    }
  }
  auVar38 = pauVar24[1];
  iVar29 = iVar26 * 3;
  VectorUnzip(auVar36,4);
  pauVar24 = (undefined1 (*) [16])(param_2 + iVar29 / 4);
  VectorUnzip(auVar38,4);
  auVar39 = vrev(auVar38,4);
  auVar38 = VectorTranspose(auVar38,4);
  auVar4._16_16_ = auVar36;
  auVar4._0_16_ = auVar39;
  auVar5._16_16_ = auVar4._4_16_;
  auVar5._0_16_ = auVar37;
  auVar6._0_16_ = auVar5._12_16_;
  VectorZip(auVar37,4);
  auVar6._16_16_ = auVar6._0_16_;
  *puVar17 = auVar38._8_8_;
  puVar17[1] = auVar37._0_8_;
  puVar17[2] = auVar39._4_8_;
  puVar17[3] = auVar6._12_8_;
  puVar17 = (undefined8 *)((int)puVar20 + iVar26 * 4 + -0x20);
  auVar36 = *pauVar24;
  auVar37 = auVar36;
  if (bVar14) {
    iVar23 = iVar23 + -1;
    pauVar16 = (undefined1 (*) [16])
               (param_2 + ((int)(iVar29 + ((uint)(iVar29 >> 0x1f) >> 0x1e)) >> 2) + 4);
    auVar38 = auVar36;
    do {
      pauVar24 = pauVar16;
      auVar39 = *pauVar24;
      iVar23 = iVar23 + -1;
      auVar37 = pauVar24[1];
      VectorUnzip(auVar39,4);
      auVar40 = vrev(auVar39,4);
      VectorUnzip(auVar37,4);
      auVar7._16_16_ = auVar37;
      auVar7._0_16_ = auVar40;
      auVar39 = VectorTranspose(auVar39,4);
      auVar8._16_16_ = auVar7._4_16_;
      auVar8._0_16_ = auVar38;
      auVar9._0_16_ = auVar8._12_16_;
      auVar9._16_16_ = auVar9._0_16_;
      VectorZip(auVar38,4);
      puVar17[2] = auVar40._4_8_;
      puVar17[3] = auVar9._12_8_;
      *puVar17 = auVar39._8_8_;
      puVar17[1] = auVar38._0_8_;
      puVar17 = puVar17 + -0x10;
      pauVar16 = pauVar24 + 2;
      auVar38 = auVar37;
    } while (iVar23 != 0);
    pauVar24 = pauVar24 + 1;
  }
  auVar38 = pauVar24[1];
  VectorUnzip(auVar36,4);
  VectorUnzip(auVar38,4);
  auVar39 = vrev(auVar38,4);
  auVar38 = VectorTranspose(auVar38,4);
  auVar10._16_16_ = auVar36;
  auVar10._0_16_ = auVar39;
  auVar11._16_16_ = auVar10._4_16_;
  auVar11._0_16_ = auVar37;
  auVar12._0_16_ = auVar11._12_16_;
  VectorZip(auVar37,4);
  puVar28 = apuStack_48[uVar27 ^ 1];
  auVar12._16_16_ = auVar12._0_16_;
  *puVar17 = auVar38._8_8_;
  puVar17[1] = auVar37._0_8_;
  puVar17[2] = auVar39._4_8_;
  puVar17[3] = auVar12._12_8_;
  local_50 = param_1;
  FUN_0041c624(iVar25,puVar20,puVar28,param_1[0x12]);
  aiStack_78[iVar21 * -4] = param_1[0x13];
  aiStack_78[iVar21 * -4 + 1] = (int)(param_1 + 2);
  puVar19 = (undefined4 *)FUN_0041cb28(local_54,puVar28,param_3,param_4);
  puVar19 = (undefined4 *)apuStack_48[puVar19 != param_3];
  if ((puVar19 != param_3) && (0 < iVar25)) {
    do {
      uVar30 = puVar19[1];
      uVar31 = puVar19[2];
      uVar32 = puVar19[3];
      iVar25 = iVar25 + -1;
      uVar33 = puVar19[4];
      uVar34 = puVar19[5];
      uVar35 = puVar19[6];
      uVar15 = puVar19[7];
      *param_3 = *puVar19;
      param_3[1] = uVar30;
      param_3[2] = uVar31;
      param_3[3] = uVar32;
      param_3[4] = uVar33;
      param_3[5] = uVar34;
      param_3[6] = uVar35;
      param_3[7] = uVar15;
      puVar19 = puVar19 + 8;
      param_3 = param_3 + 8;
    } while (iVar25 != 0);
  }
  if (*local_4c == local_34) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041c624  FUN_0041c624  size=1272

void FUN_0041c624(int param_1,undefined1 (*param_2) [16],float *param_3,undefined1 (*param_4) [16])

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined8 uVar41;
  undefined1 auVar40 [16];
  undefined8 uVar42;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d45c0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d45c0), iVar1 != 0))
  {
    DAT_006d45bc = 1.4142135;
    __wrap___cxa_guard_release(&DAT_006d45c0);
  }
  auVar30 = FloatVectorSub(*param_2,param_2[6],2,0x20);
  auVar26 = FloatVectorAdd(param_2[3],param_2[5],2);
  auVar12 = FloatVectorSub(auVar30,auVar26,2,0x20);
  auVar27 = FloatVectorAdd(auVar26,auVar30,2);
  auVar19 = FloatVectorMult(auVar12,*param_4,2,0x20);
  auVar26 = FloatVectorSub(param_2[2],param_2[4],2,0x20);
  auVar14 = FloatVectorAdd(param_2[2],param_2[4],2);
  auVar15 = FloatVectorAdd(*param_2,param_2[6],2);
  auVar30 = FloatVectorMult(auVar12,param_4[1],2,0x20);
  auVar24 = FloatVectorSub(param_2[3],param_2[5],2,0x20);
  auVar12 = FloatVectorAdd(param_2[1],param_2[7],2);
  auVar22 = FloatVectorSub(param_2[1],param_2[7],2,0x20);
  auVar20 = FloatVectorSub(auVar12,auVar26,2,0x20);
  auVar26 = FloatVectorAdd(auVar26,auVar12,2);
  auVar12 = FloatVectorMult(auVar27,param_4[4],2,0x20);
  auVar27 = FloatVectorMult(auVar27,param_4[5],2,0x20);
  auVar35 = FloatVectorMult(auVar20,*param_4,2,0x20);
  auVar31 = FloatVectorMult(auVar26,param_4[4],2,0x20);
  auVar39 = FloatVectorMult(param_4[1],auVar20,2,0x20);
  auVar26 = FloatVectorMult(auVar26,param_4[5],2,0x20);
  auVar27 = FloatVectorSub(auVar31,auVar27,2,0x20);
  auVar31 = FloatVectorAdd(auVar24,auVar22,2);
  FloatVectorSub(auVar22,auVar24,2,0x20);
  auVar22 = FloatVectorSub(auVar15,auVar14,2,0x20);
  FloatVectorSub(auVar35,auVar30,2,0x20);
  auVar30 = FloatVectorMult(auVar22,param_4[2],2,0x20);
  auVar20 = FloatVectorMult(auVar31,param_4[3],2,0x20);
  auVar22 = FloatVectorMult(auVar22,param_4[3],2,0x20);
  auVar24 = FloatVectorMult(auVar31,param_4[2],2,0x20);
  auVar30 = FloatVectorAdd(auVar20,auVar30,2);
  auVar20 = FloatVectorSub(auVar24,auVar22,2,0x20);
  uVar16 = auVar27._0_8_;
  VectorTranspose(uVar16,4);
  auVar12 = FloatVectorAdd(auVar26,auVar12,2);
  uVar17 = auVar27._8_8_;
  uVar25 = VectorTranspose(uVar17,4);
  FloatVectorAdd(auVar14,auVar15,2);
  VectorTranspose(auVar20._0_8_,4);
  FloatVectorAdd(auVar19,auVar39,2);
  VectorTranspose(auVar20._8_8_,4);
  VectorTranspose(auVar30._8_8_,4);
  uVar21 = auVar12._8_8_;
  uVar41 = VectorTranspose(uVar21,4);
  VectorTranspose(auVar30._0_8_,4);
  uVar18 = auVar12._0_8_;
  VectorTranspose(uVar18,4);
  uVar33 = VectorTranspose(uVar16,4);
  fVar3 = *(float *)*param_2;
  fVar4 = *(float *)param_2[1];
  fVar5 = *(float *)param_2[2];
  fVar6 = *(float *)param_2[3];
  fVar7 = *(float *)param_2[6];
  fVar8 = *(float *)param_2[5];
  fVar9 = *(float *)param_2[4];
  fVar10 = *(float *)param_2[7];
  uVar23 = VectorTranspose(uVar25,4);
  uVar36 = VectorTranspose(uVar17,4);
  uVar28 = VectorTranspose(uVar41,4);
  uVar32 = VectorTranspose(uVar21,4);
  uVar29 = VectorTranspose(uVar18,4);
  *(undefined8 *)(param_3 + 8) = uVar33;
  *(undefined8 *)(param_3 + 10) = uVar16;
  *(undefined8 *)(param_3 + 0xc) = uVar28;
  *(undefined8 *)(param_3 + 0xe) = uVar41;
  *(undefined8 *)(param_3 + 0x10) = uVar23;
  *(undefined8 *)(param_3 + 0x12) = uVar25;
  *(undefined8 *)(param_3 + 0x18) = uVar36;
  *(undefined8 *)(param_3 + 0x1a) = uVar17;
  *(undefined8 *)(param_3 + 4) = uVar29;
  *(undefined8 *)(param_3 + 6) = uVar18;
  *(undefined8 *)(param_3 + 0x14) = uVar32;
  *(undefined8 *)(param_3 + 0x16) = uVar21;
  if (7 < param_1) {
    iVar1 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1e)) >> 2;
    if (iVar1 < 3) {
      iVar1 = 2;
    }
    iVar1 = iVar1 + -1;
    iVar2 = 0;
    do {
      iVar1 = iVar1 + -1;
      auVar14 = FloatVectorSub(*(undefined1 (*) [16])(param_2[8] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xe] + iVar2),2,0x20);
      auVar22 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[8] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xe] + iVar2),2);
      auVar12 = FloatVectorSub(*(undefined1 (*) [16])(param_2[10] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xc] + iVar2),2,0x20);
      auVar15 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[0xb] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xd] + iVar2),2);
      auVar35 = FloatVectorSub(*(undefined1 (*) [16])(param_2[0xb] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xd] + iVar2),2,0x20);
      auVar30 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[9] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xf] + iVar2),2);
      auVar26 = FloatVectorAdd(auVar15,auVar14,2);
      auVar39 = FloatVectorSub(auVar14,auVar15,2,0x20);
      auVar14 = FloatVectorAdd(auVar12,auVar30,2);
      auVar30 = FloatVectorSub(auVar30,auVar12,2,0x20);
      auVar12 = param_4[6];
      auVar27 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[10] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xc] + iVar2),2);
      auVar31 = FloatVectorSub(*(undefined1 (*) [16])(param_2[9] + iVar2),
                               *(undefined1 (*) [16])(param_2[0xf] + iVar2),2,0x20);
      auVar15 = FloatVectorMult(auVar26,param_4[10],2,0x20);
      auVar26 = FloatVectorMult(auVar26,param_4[0xb],2,0x20);
      auVar24 = FloatVectorMult(auVar14,param_4[10],2,0x20);
      auVar14 = FloatVectorMult(auVar14,param_4[0xb],2,0x20);
      auVar19 = FloatVectorMult(auVar30,auVar12,2,0x20);
      auVar20 = FloatVectorMult(auVar39,param_4[7],2,0x20);
      auVar40 = FloatVectorMult(auVar39,auVar12,2,0x20);
      auVar39 = FloatVectorSub(auVar22,auVar27,2,0x20);
      auVar24 = FloatVectorSub(auVar24,auVar26,2,0x20);
      auVar12 = FloatVectorAdd(auVar35,auVar31,2);
      auVar26 = FloatVectorMult(param_4[7],auVar30,2,0x20);
      FloatVectorSub(auVar19,auVar20,2,0x20);
      auVar20 = FloatVectorMult(auVar39,param_4[8],2,0x20);
      auVar30 = FloatVectorMult(auVar12,param_4[9],2,0x20);
      auVar19 = FloatVectorMult(auVar39,param_4[9],2,0x20);
      auVar12 = FloatVectorMult(auVar12,param_4[8],2,0x20);
      FloatVectorSub(auVar31,auVar35,2,0x20);
      uVar29 = auVar24._8_8_;
      uVar21 = VectorTranspose(uVar29,4);
      uVar28 = auVar24._0_8_;
      uVar18 = VectorTranspose(uVar28,4);
      FloatVectorAdd(auVar27,auVar22,2);
      auVar27 = FloatVectorSub(auVar12,auVar19,2,0x20);
      auVar12 = FloatVectorAdd(auVar14,auVar15,2);
      auVar30 = FloatVectorAdd(auVar30,auVar20,2);
      FloatVectorAdd(auVar40,auVar26,2);
      VectorTranspose(auVar27._8_8_,4);
      VectorTranspose(auVar27._0_8_,4);
      VectorTranspose(auVar30._0_8_,4);
      uVar23 = auVar12._0_8_;
      uVar38 = VectorTranspose(uVar23,4);
      VectorTranspose(auVar30._8_8_,4);
      uVar25 = auVar12._8_8_;
      uVar42 = VectorTranspose(uVar25,4);
      uVar37 = VectorTranspose(uVar29,4);
      uVar41 = VectorTranspose(uVar21,4);
      uVar34 = VectorTranspose(uVar28,4);
      uVar36 = VectorTranspose(uVar18,4);
      uVar16 = VectorTranspose(uVar38,4);
      uVar32 = VectorTranspose(uVar23,4);
      uVar17 = VectorTranspose(uVar42,4);
      uVar33 = VectorTranspose(uVar25,4);
      *(undefined8 *)((int)param_3 + iVar2 + 0xe0) = uVar37;
      *(undefined8 *)((int)param_3 + iVar2 + 0xe8) = uVar29;
      *(undefined8 *)((int)param_3 + iVar2 + 0xc0) = uVar41;
      *(undefined8 *)((int)param_3 + iVar2 + 200) = uVar21;
      *(undefined8 *)((int)param_3 + iVar2 + 0xa0) = uVar34;
      *(undefined8 *)((int)param_3 + iVar2 + 0xa8) = uVar28;
      *(undefined8 *)((int)param_3 + iVar2 + 0x80) = uVar36;
      *(undefined8 *)((int)param_3 + iVar2 + 0x88) = uVar18;
      *(undefined8 *)((int)param_3 + iVar2 + 0xd0) = uVar33;
      *(undefined8 *)((int)param_3 + iVar2 + 0xd8) = uVar25;
      *(undefined8 *)((int)param_3 + iVar2 + 0xb0) = uVar17;
      *(undefined8 *)((int)param_3 + iVar2 + 0xb8) = uVar42;
      *(undefined8 *)((int)param_3 + iVar2 + 0x90) = uVar32;
      *(undefined8 *)((int)param_3 + iVar2 + 0x98) = uVar23;
      *(undefined8 *)((int)param_3 + iVar2 + 0x70) = uVar16;
      *(undefined8 *)((int)param_3 + iVar2 + 0x78) = uVar38;
      iVar2 = iVar2 + 0x80;
      param_4 = param_4 + 6;
    } while (iVar1 != 0);
  }
  fVar9 = fVar9 + fVar9;
  fVar11 = fVar3 + fVar4;
  fVar13 = fVar5 + fVar7;
  fVar5 = fVar5 - fVar7;
  fVar7 = fVar6 + fVar10;
  *param_3 = fVar11 + fVar9;
  fVar10 = fVar10 - fVar6;
  param_3[2] = fVar11 - fVar9;
  param_3[param_1 * 8 + -4] = fVar13 + fVar13;
  fVar9 = DAT_006d45bc * fVar7;
  fVar6 = fVar5 * DAT_006d45bc;
  param_3[param_1 * 8 + -2] = fVar10 + fVar10;
  fVar3 = fVar3 - fVar4;
  fVar8 = fVar8 + fVar8;
  param_3[param_1 * 8 + -3] = fVar6 - fVar9;
  fVar7 = fVar7 * DAT_006d45bc;
  fVar5 = DAT_006d45bc * fVar5;
  param_3[3] = fVar3 + fVar8;
  param_3[1] = fVar3 - fVar8;
  param_3[param_1 * 8 + -1] = -fVar5 - fVar7;
  return;
}


// ==== 0041cb28  FUN_0041cb28  size=268

int FUN_0041cb28(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_6 + 4);
  if (0 < iVar5) {
    piVar6 = (int *)(param_6 + 8);
    iVar7 = 0;
    iVar4 = 1;
    iVar1 = param_4;
    if (param_2 == param_4) {
      iVar1 = param_3;
    }
    do {
      iVar8 = *piVar6;
      iVar2 = FUN_00579970(param_1);
      switch(iVar8) {
      case 2:
        FUN_0041d7d0(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4);
        break;
      case 3:
        FUN_0041d560(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,param_5 + (iVar2 + iVar7) * 4);
        break;
      case 4:
        FUN_0041d1b0(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,param_5 + (iVar2 + iVar7) * 4,
                     param_5 + (iVar2 + iVar7 + iVar2) * 4);
        break;
      case 5:
        iVar3 = iVar2 + iVar7 + iVar2;
        FUN_0041cc40(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,param_5 + (iVar2 + iVar7) * 4,
                     param_5 + iVar3 * 4,param_5 + (iVar3 + iVar2) * 4);
      }
      piVar6 = piVar6 + 1;
      iVar7 = (iVar8 + -1) * iVar2 + iVar7;
      iVar2 = param_4;
      param_2 = param_3;
      if (iVar1 == param_4) {
        iVar2 = param_3;
        param_2 = iVar1;
      }
      iVar5 = iVar5 + -1;
      iVar1 = iVar2;
      iVar4 = iVar8 * iVar4;
    } while (iVar5 != 0);
  }
  return param_2;
}


// ==== 0041cc40  FUN_0041cc40  size=1316

undefined8 *
FUN_0041cc40(int param_1,undefined8 *param_2,undefined1 (*param_3) [16],undefined8 *param_4,
            int param_5,int param_6,int param_7,int param_8)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined8 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 *local_11c;
  undefined8 *local_118;
  undefined1 (*local_114) [16];
  undefined4 *local_84;
  
  puVar6 = param_2;
  if (0 < (int)param_2) {
    iVar3 = (int)param_2 * param_1;
    auVar40._8_8_ = 0x3f4f1bbd3f4f1bbd;
    auVar40._0_8_ = 0x3f4f1bbd3f4f1bbd;
    auVar31._8_8_ = 0x3e9e377a3e9e377a;
    auVar31._0_8_ = 0x3e9e377a3e9e377a;
    auVar24._8_8_ = 0x3f1679183f167918;
    auVar24._0_8_ = 0x3f1679183f167918;
    auVar20._8_8_ = 0x3f7378713f737871;
    auVar20._0_8_ = 0x3f7378713f737871;
    puVar6 = param_4;
    pauVar11 = param_3;
    puVar16 = param_2;
    do {
      puVar16 = (undefined8 *)((int)puVar16 + -1);
      auVar37 = pauVar11[param_1 * 4];
      auVar27 = FloatVectorAdd(auVar37,auVar37,2);
      auVar37 = (pauVar11 + param_1 * 4)[-1];
      auVar32 = FloatVectorAdd(auVar37,auVar37,2);
      auVar37 = pauVar11[param_1 * 2];
      auVar35 = FloatVectorAdd(auVar37,auVar37,2);
      auVar37 = (pauVar11 + param_1 * 2)[-1];
      auVar37 = FloatVectorAdd(auVar37,auVar37,2);
      auVar38 = FloatVectorMult(auVar32,auVar40,2,0x20);
      auVar23 = FloatVectorMult(auVar32,auVar31,2,0x20);
      auVar21 = FloatVectorMult(auVar35,auVar20,2,0x20);
      auVar22 = FloatVectorMult(auVar37,auVar40,2,0x20);
      auVar19 = FloatVectorMult(auVar37,auVar31,2,0x20);
      auVar35 = FloatVectorMult(auVar35,auVar24,2,0x20);
      auVar32 = FloatVectorAdd(auVar37,auVar32,2);
      auVar37 = *pauVar11;
      pauVar11 = pauVar11 + param_1 * 5;
      auVar22 = FloatVectorSub(auVar23,auVar22,2,0x20);
      auVar38 = FloatVectorSub(auVar19,auVar38,2,0x20);
      auVar19 = FloatVectorMult(auVar27,auVar20,2,0x20);
      auVar23 = FloatVectorMult(auVar27,auVar24,2,0x20);
      auVar27 = FloatVectorAdd(auVar37,auVar32,2);
      auVar32 = FloatVectorAdd(auVar37,auVar38,2);
      *puVar6 = auVar27._0_8_;
      puVar6[1] = auVar27._8_8_;
      auVar27 = FloatVectorSub(auVar35,auVar19,2,0x20);
      auVar37 = FloatVectorAdd(auVar37,auVar22,2);
      auVar19 = FloatVectorAdd(auVar21,auVar23,2);
      auVar21 = FloatVectorSub(auVar37,auVar27,2,0x20);
      auVar23 = FloatVectorSub(auVar32,auVar19,2,0x20);
      auVar22 = FloatVectorAdd(auVar27,auVar37,2);
      auVar37 = FloatVectorAdd(auVar19,auVar32,2);
      puVar6[iVar3 * 2] = auVar23._0_8_;
      (puVar6 + iVar3 * 2)[1] = auVar23._8_8_;
      puVar6[iVar3 * 4] = auVar21._0_8_;
      (puVar6 + iVar3 * 4)[1] = auVar21._8_8_;
      puVar6[iVar3 * 6] = auVar22._0_8_;
      (puVar6 + iVar3 * 6)[1] = auVar22._8_8_;
      puVar6[iVar3 * 8] = auVar37._0_8_;
      (puVar6 + iVar3 * 8)[1] = auVar37._8_8_;
      puVar6 = puVar6 + param_1 * 2;
    } while (puVar16 != (undefined8 *)0x0);
    puVar6 = (undefined8 *)(param_1 * 0x50);
    if ((param_1 != 1) && (puVar6 = param_2, 0 < (int)param_2)) {
      pauVar15 = param_3 + param_1 * 2;
      pauVar11 = param_3 + param_1 * 4;
      local_118 = param_4 + iVar3 * 2;
      local_11c = param_4 + iVar3 * 4;
      puVar12 = param_4 + iVar3 * 8;
      puVar6 = param_4 + iVar3 * 6;
      puVar16 = (undefined8 *)0x1;
      local_114 = param_3;
      do {
        auVar37._8_8_ = 0x3f1679183f167918;
        auVar37._0_8_ = 0x3f1679183f167918;
        if (2 < param_1) {
          iVar9 = 3;
          iVar7 = 0;
          iVar8 = param_1 * 0x40 + -0x30;
          puVar10 = (undefined4 *)(param_5 + 4);
          iVar13 = param_1 * 0x20 + -0x30;
          puVar14 = (undefined4 *)(param_7 + 4);
          puVar17 = (undefined4 *)(param_8 + 4);
          local_84 = (undefined4 *)(param_6 + 4);
          iVar3 = param_1 * 0x40;
          iVar2 = param_1 * 0x20;
          do {
            auVar20 = *(undefined1 (*) [16])(*local_114 + iVar13);
            auVar40 = *(undefined1 (*) [16])(*local_114 + iVar8);
            auVar31 = *(undefined1 (*) [16])(local_114[1] + iVar7);
            auVar24 = *(undefined1 (*) [16])(pauVar15[1] + iVar7);
            auVar39 = FloatVectorAdd(auVar24,auVar20,2);
            auVar19 = *(undefined1 (*) [16])(pauVar11[1] + iVar7);
            auVar28 = FloatVectorAdd(auVar19,auVar40,2);
            auVar21 = *(undefined1 (*) [16])(pauVar15[2] + iVar7);
            pauVar4 = (undefined1 (*) [16])(local_114[2] + iVar7);
            auVar22 = *(undefined1 (*) [16])(pauVar11[2] + iVar7);
            auVar35 = FloatVectorAdd(auVar39,auVar28,2);
            auVar32 = *pauVar4;
            auVar27 = *pauVar4;
            auVar23 = *pauVar4;
            auVar35 = FloatVectorAdd(auVar31,auVar35,2);
            *(longlong *)((int)param_4 + iVar7 + 0x10) = auVar35._0_8_;
            *(longlong *)((int)param_4 + iVar7 + 0x18) = auVar35._8_8_;
            iVar13 = iVar13 + -0x20;
            auVar25 = FloatVectorSub(auVar21,*(undefined1 (*) [16])(local_114[-2] + iVar2),2,0x20);
            auVar35 = FloatVectorSub(auVar22,*(undefined1 (*) [16])(local_114[-2] + iVar3),2,0x20);
            auVar33 = FloatVectorAdd(auVar21,*(undefined1 (*) [16])(local_114[-2] + iVar2),2);
            auVar26 = FloatVectorAdd(auVar22,*(undefined1 (*) [16])(local_114[-2] + iVar3),2);
            auVar21 = FloatVectorAdd(auVar25,auVar35,2);
            auVar21 = FloatVectorAdd(auVar21,auVar23,2);
            *(longlong *)((int)param_4 + iVar7 + 0x20) = auVar21._0_8_;
            *(longlong *)((int)param_4 + iVar7 + 0x28) = auVar21._8_8_;
            auVar22 = FloatVectorMult(auVar26,auVar37,2,0x20);
            auVar21._8_8_ = 0x3f7378713f737871;
            auVar21._0_8_ = 0x3f7378713f737871;
            auVar23 = FloatVectorMult(auVar33,auVar21,2,0x20);
            auVar38 = FloatVectorAdd(auVar23,auVar22,2);
            auVar22._8_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar22._0_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar30 = FloatVectorMult(auVar28,auVar22,2,0x20);
            auVar23._8_8_ = 0x3e9e377a3e9e377a;
            auVar23._0_8_ = 0x3e9e377a3e9e377a;
            auVar23 = FloatVectorMult(auVar39,auVar23,2,0x20);
            auVar23 = FloatVectorSub(auVar23,auVar30,2,0x20);
            auVar34 = FloatVectorAdd(auVar31,auVar23,2);
            auVar24 = FloatVectorSub(auVar24,auVar20,2,0x20);
            auVar36 = FloatVectorSub(auVar19,auVar40,2,0x20);
            auVar20 = FloatVectorMult(auVar24,auVar21,2,0x20);
            auVar40 = FloatVectorMult(auVar36,auVar37,2,0x20);
            auVar23 = FloatVectorAdd(auVar20,auVar40,2);
            auVar20 = FloatVectorMult(auVar35,auVar22,2,0x20);
            auVar19._8_8_ = 0x3e9e377a3e9e377a;
            auVar19._0_8_ = 0x3e9e377a3e9e377a;
            auVar40 = FloatVectorMult(auVar25,auVar19,2,0x20);
            auVar20 = FloatVectorSub(auVar40,auVar20,2,0x20);
            auVar19 = FloatVectorAdd(auVar20,auVar27,2);
            auVar40 = FloatVectorAdd(auVar23,auVar19,2);
            puVar5 = puVar10 + -1;
            uVar1 = CONCAT44(*puVar10,*puVar10);
            auVar30._8_8_ = uVar1;
            auVar30._0_8_ = uVar1;
            puVar10 = puVar10 + 2;
            auVar20 = FloatVectorSub(auVar34,auVar38,2,0x20);
            uVar1 = CONCAT44(*puVar5,*puVar5);
            auVar29._8_8_ = uVar1;
            auVar29._0_8_ = uVar1;
            auVar27 = FloatVectorMult(auVar40,auVar30,2,0x20);
            auVar41 = FloatVectorMult(auVar20,auVar29,2,0x20);
            auVar20 = FloatVectorMult(auVar20,auVar30,2,0x20);
            auVar40 = FloatVectorMult(auVar40,auVar29,2,0x20);
            auVar27 = FloatVectorSub(auVar41,auVar27,2,0x20);
            auVar40 = FloatVectorAdd(auVar40,auVar20,2);
            auVar20 = FloatVectorMult(auVar26,auVar21,2,0x20);
            *(longlong *)((int)local_118 + iVar7 + 0x10) = auVar27._0_8_;
            *(longlong *)((int)local_118 + iVar7 + 0x18) = auVar27._8_8_;
            auVar27 = FloatVectorMult(auVar33,auVar37,2,0x20);
            *(longlong *)((int)local_118 + iVar7 + 0x20) = auVar40._0_8_;
            *(longlong *)((int)local_118 + iVar7 + 0x28) = auVar40._8_8_;
            auVar20 = FloatVectorSub(auVar27,auVar20,2,0x20);
            auVar40 = FloatVectorMult(auVar36,auVar21,2,0x20);
            auVar27._8_8_ = 0x3e9e377a3e9e377a;
            auVar27._0_8_ = 0x3e9e377a3e9e377a;
            auVar24 = FloatVectorMult(auVar24,auVar37,2,0x20);
            auVar21 = FloatVectorMult(auVar35,auVar27,2,0x20);
            auVar40 = FloatVectorSub(auVar24,auVar40,2,0x20);
            auVar24 = FloatVectorMult(auVar25,auVar22,2,0x20);
            auVar24 = FloatVectorSub(auVar21,auVar24,2,0x20);
            auVar21 = FloatVectorMult(auVar39,auVar22,2,0x20);
            auVar35._8_8_ = 0x3e9e377a3e9e377a;
            auVar35._0_8_ = 0x3e9e377a3e9e377a;
            auVar24 = FloatVectorAdd(auVar24,auVar32,2);
            auVar22 = FloatVectorMult(auVar28,auVar35,2,0x20);
            puVar5 = local_84 + -1;
            uVar1 = CONCAT44(*local_84,*local_84);
            auVar25._8_8_ = uVar1;
            auVar25._0_8_ = uVar1;
            local_84 = local_84 + 2;
            auVar27 = FloatVectorAdd(auVar40,auVar24,2);
            auVar21 = FloatVectorSub(auVar22,auVar21,2,0x20);
            auVar40 = FloatVectorSub(auVar24,auVar40,2,0x20);
            auVar22 = FloatVectorMult(auVar27,auVar25,2,0x20);
            auVar31 = FloatVectorAdd(auVar31,auVar21,2);
            uVar1 = CONCAT44(*puVar5,*puVar5);
            auVar33._8_8_ = uVar1;
            auVar33._0_8_ = uVar1;
            auVar21 = FloatVectorSub(auVar31,auVar20,2,0x20);
            auVar24 = FloatVectorAdd(auVar20,auVar31,2);
            auVar20 = FloatVectorMult(auVar21,auVar33,2,0x20);
            auVar31 = FloatVectorMult(auVar21,auVar25,2,0x20);
            auVar21 = FloatVectorMult(auVar27,auVar33,2,0x20);
            auVar22 = FloatVectorSub(auVar20,auVar22,2,0x20);
            auVar20 = FloatVectorAdd(auVar21,auVar31,2);
            *(longlong *)((int)local_11c + iVar7 + 0x10) = auVar22._0_8_;
            *(longlong *)((int)local_11c + iVar7 + 0x18) = auVar22._8_8_;
            puVar5 = puVar14 + -1;
            *(longlong *)((int)local_11c + iVar7 + 0x20) = auVar20._0_8_;
            *(longlong *)((int)local_11c + iVar7 + 0x28) = auVar20._8_8_;
            uVar1 = CONCAT44(*puVar14,*puVar14);
            auVar26._8_8_ = uVar1;
            auVar26._0_8_ = uVar1;
            puVar14 = puVar14 + 2;
            uVar1 = CONCAT44(*puVar5,*puVar5);
            auVar36._8_8_ = uVar1;
            auVar36._0_8_ = uVar1;
            auVar21 = FloatVectorMult(auVar40,auVar26,2,0x20);
            auVar31 = FloatVectorMult(auVar24,auVar26,2,0x20);
            auVar24 = FloatVectorMult(auVar24,auVar36,2,0x20);
            auVar20 = FloatVectorMult(auVar40,auVar36,2,0x20);
            auVar40 = FloatVectorSub(auVar24,auVar21,2,0x20);
            auVar20 = FloatVectorAdd(auVar20,auVar31,2);
            *(longlong *)((int)puVar6 + iVar7 + 0x10) = auVar40._0_8_;
            *(longlong *)((int)puVar6 + iVar7 + 0x18) = auVar40._8_8_;
            uVar1 = CONCAT44(puVar17[-1],puVar17[-1]);
            auVar28._8_8_ = uVar1;
            auVar28._0_8_ = uVar1;
            auVar40 = FloatVectorSub(auVar19,auVar23,2,0x20);
            *(longlong *)((int)puVar6 + iVar7 + 0x20) = auVar20._0_8_;
            *(longlong *)((int)puVar6 + iVar7 + 0x28) = auVar20._8_8_;
            uVar1 = CONCAT44(*puVar17,*puVar17);
            auVar32._8_8_ = uVar1;
            auVar32._0_8_ = uVar1;
            puVar17 = puVar17 + 2;
            auVar20 = FloatVectorAdd(auVar38,auVar34,2);
            auVar31 = FloatVectorMult(auVar40,auVar32,2,0x20);
            iVar9 = iVar9 + 2;
            auVar24 = FloatVectorMult(auVar20,auVar28,2,0x20);
            auVar20 = FloatVectorMult(auVar20,auVar32,2,0x20);
            auVar40 = FloatVectorMult(auVar40,auVar28,2,0x20);
            auVar31 = FloatVectorSub(auVar24,auVar31,2,0x20);
            auVar20 = FloatVectorAdd(auVar40,auVar20,2);
            *(longlong *)((int)puVar12 + iVar7 + 0x10) = auVar31._0_8_;
            *(longlong *)((int)puVar12 + iVar7 + 0x18) = auVar31._8_8_;
            *(longlong *)((int)puVar12 + iVar7 + 0x20) = auVar20._0_8_;
            *(longlong *)((int)puVar12 + iVar7 + 0x28) = auVar20._8_8_;
            iVar8 = iVar8 + -0x20;
            iVar7 = iVar7 + 0x20;
            iVar3 = iVar3 + -0x20;
            iVar2 = iVar2 + -0x20;
          } while (iVar9 <= param_1);
        }
        param_4 = param_4 + param_1 * 2;
        local_118 = local_118 + param_1 * 2;
        local_11c = local_11c + param_1 * 2;
        puVar6 = puVar6 + param_1 * 2;
        puVar12 = puVar12 + param_1 * 2;
        pauVar15 = pauVar15 + param_1 * 5;
        local_114 = local_114 + param_1 * 5;
        pauVar11 = pauVar11 + param_1 * 5;
        bVar18 = puVar16 != param_2;
        puVar16 = (undefined8 *)((int)puVar16 + 1);
      } while (bVar18);
    }
  }
  return puVar6;
}


// ==== 0041d1b0  FUN_0041d1b0  size=928

void FUN_0041d1b0(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 ,int param_6,int param_7)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined4 *puVar16;
  undefined1 (*pauVar17) [16];
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined1 (*pauVar20) [16];
  undefined4 *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  iVar4 = param_2 * param_1;
  puVar14 = param_4 + iVar4 * 2;
  puVar10 = param_4;
  pauVar11 = param_3;
  if (0 < iVar4) {
    do {
      auVar22 = pauVar11[param_1 * 2];
      auVar24 = FloatVectorAdd(auVar22,auVar22,2);
      auVar22 = (pauVar11 + param_1 * 2)[-1];
      auVar28 = FloatVectorAdd(auVar22,auVar22,2);
      auVar30 = FloatVectorAdd(*pauVar11,pauVar11[param_1 * 4 + -1],2);
      auVar22 = FloatVectorSub(*pauVar11,pauVar11[param_1 * 4 + -1],2,0x20);
      auVar26 = FloatVectorSub(auVar30,auVar28,2,0x20);
      auVar31 = FloatVectorSub(auVar22,auVar24,2,0x20);
      auVar28 = FloatVectorAdd(auVar30,auVar28,2);
      *puVar10 = auVar28._0_8_;
      puVar10[1] = auVar28._8_8_;
      puVar5 = puVar10 + param_1 * 2;
      auVar22 = FloatVectorAdd(auVar22,auVar24,2);
      puVar10[iVar4 * 4] = auVar26._0_8_;
      (puVar10 + iVar4 * 4)[1] = auVar26._8_8_;
      puVar10[iVar4 * 2] = auVar31._0_8_;
      (puVar10 + iVar4 * 2)[1] = auVar31._8_8_;
      puVar10[iVar4 * 6] = auVar22._0_8_;
      (puVar10 + iVar4 * 6)[1] = auVar22._8_8_;
      puVar10 = puVar5;
      pauVar11 = pauVar11 + param_1 * 4;
    } while (puVar5 < puVar14);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar4 < 1) {
      return;
    }
    pauVar20 = param_3 + param_1 * 2;
    puVar5 = param_4 + iVar4 * 4;
    puVar8 = param_4 + iVar4 * 6;
    iVar7 = 0;
    pauVar11 = param_3;
    puVar10 = param_4;
    do {
      iVar9 = 2;
      iVar6 = param_1 * 0x20 + -0x30;
      iVar12 = 0;
      iVar13 = param_1 * 0x40 + -0x30;
      puVar18 = (undefined4 *)(param_6 + 4);
      puVar19 = (undefined4 *)(param_7 + 4);
      puVar21 = (undefined4 *)(param_5 + 4);
      iVar2 = param_1 * 0x20;
      iVar3 = param_1 * 0x40;
      do {
        pauVar15 = (undefined1 (*) [16])(*pauVar11 + iVar6);
        iVar6 = iVar6 + -0x20;
        iVar9 = iVar9 + 2;
        pauVar17 = (undefined1 (*) [16])(*pauVar11 + iVar13);
        auVar30 = FloatVectorSub(*(undefined1 (*) [16])(pauVar20[2] + iVar12),
                                 *(undefined1 (*) [16])(pauVar11[-2] + iVar2),2,0x20);
        iVar13 = iVar13 + -0x20;
        auVar28 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar20[1] + iVar12),*pauVar15,2);
        auVar23 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar20[2] + iVar12),
                                 *(undefined1 (*) [16])(pauVar11[-2] + iVar2),2);
        auVar31 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar11[1] + iVar12),*pauVar17,2);
        auVar25 = FloatVectorSub(*(undefined1 (*) [16])(pauVar11[1] + iVar12),*pauVar17,2,0x20);
        auVar33 = FloatVectorSub(*(undefined1 (*) [16])(pauVar11[2] + iVar12),
                                 *(undefined1 (*) [16])(pauVar11[-2] + iVar3),2,0x20);
        auVar27 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar11[2] + iVar12),
                                 *(undefined1 (*) [16])(pauVar11[-2] + iVar3),2);
        auVar22 = FloatVectorAdd(auVar31,auVar28,2);
        auVar32 = FloatVectorSub(*(undefined1 (*) [16])(pauVar20[1] + iVar12),*pauVar15,2,0x20);
        auVar26 = FloatVectorSub(auVar25,auVar23,2,0x20);
        *(longlong *)((int)puVar10 + iVar12 + 0x10) = auVar22._0_8_;
        *(longlong *)((int)puVar10 + iVar12 + 0x18) = auVar22._8_8_;
        auVar22 = FloatVectorAdd(auVar30,auVar33,2);
        auVar24 = FloatVectorAdd(auVar32,auVar27,2);
        auVar29 = FloatVectorSub(auVar31,auVar28,2,0x20);
        *(longlong *)((int)puVar10 + iVar12 + 0x20) = auVar22._0_8_;
        *(longlong *)((int)puVar10 + iVar12 + 0x28) = auVar22._8_8_;
        puVar16 = puVar21 + -1;
        uVar1 = CONCAT44(*puVar21,*puVar21);
        auVar28._8_8_ = uVar1;
        auVar28._0_8_ = uVar1;
        puVar21 = puVar21 + 2;
        auVar33 = FloatVectorSub(auVar33,auVar30,2,0x20);
        uVar1 = CONCAT44(*puVar16,*puVar16);
        auVar30 = FloatVectorMult(auVar26,auVar28,2,0x20);
        auVar28 = FloatVectorMult(auVar24,auVar28,2,0x20);
        auVar22._8_8_ = uVar1;
        auVar22._0_8_ = uVar1;
        auVar31 = FloatVectorMult(auVar24,auVar22,2,0x20);
        auVar24._8_8_ = uVar1;
        auVar24._0_8_ = uVar1;
        auVar22 = FloatVectorMult(auVar26,auVar24,2,0x20);
        auVar27 = FloatVectorSub(auVar27,auVar32,2,0x20);
        auVar24 = FloatVectorAdd(auVar31,auVar30,2);
        auVar22 = FloatVectorSub(auVar22,auVar28,2,0x20);
        auVar28 = FloatVectorAdd(auVar25,auVar23,2);
        *(longlong *)((int)puVar14 + iVar12 + 0x20) = auVar24._0_8_;
        *(longlong *)((int)puVar14 + iVar12 + 0x28) = auVar24._8_8_;
        puVar16 = puVar18 + -1;
        *(longlong *)((int)puVar14 + iVar12 + 0x10) = auVar22._0_8_;
        *(longlong *)((int)puVar14 + iVar12 + 0x18) = auVar22._8_8_;
        uVar1 = CONCAT44(*puVar18,*puVar18);
        auVar26._8_8_ = uVar1;
        auVar26._0_8_ = uVar1;
        puVar18 = puVar18 + 2;
        uVar1 = CONCAT44(*puVar16,*puVar16);
        auVar30._8_8_ = uVar1;
        auVar30._0_8_ = uVar1;
        auVar31 = FloatVectorMult(auVar29,auVar26,2,0x20);
        auVar23 = FloatVectorMult(auVar33,auVar30,2,0x20);
        auVar24 = FloatVectorMult(auVar33,auVar26,2,0x20);
        auVar22 = FloatVectorMult(auVar29,auVar30,2,0x20);
        auVar26 = FloatVectorAdd(auVar23,auVar31,2);
        auVar22 = FloatVectorSub(auVar22,auVar24,2,0x20);
        *(longlong *)((int)puVar5 + iVar12 + 0x20) = auVar26._0_8_;
        *(longlong *)((int)puVar5 + iVar12 + 0x28) = auVar26._8_8_;
        puVar16 = puVar19 + -1;
        *(longlong *)((int)puVar5 + iVar12 + 0x10) = auVar22._0_8_;
        *(longlong *)((int)puVar5 + iVar12 + 0x18) = auVar22._8_8_;
        uVar1 = CONCAT44(*puVar19,*puVar19);
        auVar31._8_8_ = uVar1;
        auVar31._0_8_ = uVar1;
        puVar19 = puVar19 + 2;
        uVar1 = CONCAT44(*puVar16,*puVar16);
        auVar23._8_8_ = uVar1;
        auVar23._0_8_ = uVar1;
        auVar24 = FloatVectorMult(auVar27,auVar31,2,0x20);
        auVar26 = FloatVectorMult(auVar28,auVar23,2,0x20);
        auVar22 = FloatVectorMult(auVar28,auVar31,2,0x20);
        auVar24 = FloatVectorSub(auVar26,auVar24,2,0x20);
        *(longlong *)((int)puVar8 + iVar12 + 0x10) = auVar24._0_8_;
        *(longlong *)((int)puVar8 + iVar12 + 0x18) = auVar24._8_8_;
        auVar24 = FloatVectorMult(auVar27,auVar23,2,0x20);
        auVar22 = FloatVectorAdd(auVar24,auVar22,2);
        *(longlong *)((int)puVar8 + iVar12 + 0x20) = auVar22._0_8_;
        *(longlong *)((int)puVar8 + iVar12 + 0x28) = auVar22._8_8_;
        iVar12 = iVar12 + 0x20;
        iVar2 = iVar2 + -0x20;
        iVar3 = iVar3 + -0x20;
      } while (iVar9 < param_1);
      pauVar20 = pauVar20 + param_1 * 4;
      pauVar11 = pauVar11 + param_1 * 4;
      puVar10 = puVar10 + param_1 * 2;
      puVar8 = puVar8 + param_1 * 2;
      puVar5 = puVar5 + param_1 * 2;
      puVar14 = puVar14 + param_1 * 2;
      iVar7 = iVar7 + param_1;
    } while (iVar7 < iVar4);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar4) {
    auVar25._8_8_ = 0xbfb504f3bfb504f3;
    auVar25._0_8_ = 0xbfb504f3bfb504f3;
    iVar7 = 0;
    puVar10 = param_4 + -2;
    do {
      pauVar11 = param_3 + param_1 * 3;
      puVar14 = puVar10 + param_1 * 2;
      pauVar20 = param_3 + param_1 * 3 + -1;
      iVar7 = iVar7 + param_1;
      pauVar15 = param_3 + param_1 + -1;
      pauVar17 = param_3 + param_1;
      auVar28 = FloatVectorSub(*pauVar15,*pauVar20,2,0x20);
      param_3 = param_3 + param_1 * 4;
      auVar30 = FloatVectorAdd(*pauVar17,*pauVar11,2);
      auVar24 = FloatVectorAdd(*pauVar15,*pauVar20,2);
      auVar22 = FloatVectorSub(*pauVar11,*pauVar17,2,0x20);
      auVar26 = FloatVectorSub(auVar30,auVar28,2,0x20);
      auVar28 = FloatVectorAdd(auVar28,auVar30,2);
      auVar24 = FloatVectorAdd(auVar24,auVar24,2);
      auVar26 = FloatVectorMult(auVar26,auVar25,2,0x20);
      auVar22 = FloatVectorAdd(auVar22,auVar22,2);
      auVar28 = FloatVectorMult(auVar28,auVar25,2,0x20);
      *puVar14 = auVar24._0_8_;
      puVar14[1] = auVar24._8_8_;
      puVar10[param_1 * (param_2 + 1) * 2] = auVar26._0_8_;
      (puVar10 + param_1 * (param_2 + 1) * 2)[1] = auVar26._8_8_;
      puVar10[param_1 * (param_2 * 2 + 1) * 2] = auVar22._0_8_;
      (puVar10 + param_1 * (param_2 * 2 + 1) * 2)[1] = auVar22._8_8_;
      puVar10[param_1 * (param_2 * 3 + 1) * 2] = auVar28._0_8_;
      (puVar10 + param_1 * (param_2 * 3 + 1) * 2)[1] = auVar28._8_8_;
      puVar10 = puVar14;
    } while (iVar7 < iVar4);
  }
  return;
}


// ==== 0041d560  FUN_0041d560  size=584

void FUN_0041d560(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 ,int param_6)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int local_5c;
  
  if (0 < param_2) {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0xbf000000bf000000;
    pauVar5 = param_3;
    iVar8 = param_2;
    puVar10 = param_4;
    do {
      pauVar11 = pauVar5 + param_1 * 2;
      auVar21 = *pauVar5;
      pauVar5 = pauVar5 + param_1 * 3;
      iVar8 = iVar8 + -1;
      auVar16._8_8_ = 0x3fddb3d73fddb3d7;
      auVar16._0_8_ = 0x3fddb3d73fddb3d7;
      auVar15 = FloatVectorMult(*pauVar11,auVar16,2,0x20);
      auVar16 = pauVar11[-1];
      auVar16 = FloatVectorAdd(auVar16,auVar16,2);
      auVar18 = FloatVectorMult(auVar16,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
      auVar16 = FloatVectorAdd(auVar21,auVar16,2);
      *puVar10 = auVar16._0_8_;
      puVar10[1] = auVar16._8_8_;
      auVar16 = FloatVectorAdd(auVar21,auVar18,2);
      auVar21 = FloatVectorSub(auVar16,auVar15,2,0x20);
      auVar16 = FloatVectorAdd(auVar16,auVar15,2);
      puVar10[param_2 * param_1 * 2] = auVar21._0_8_;
      (puVar10 + param_2 * param_1 * 2)[1] = auVar21._8_8_;
      puVar10[param_2 * param_1 * 4] = auVar16._0_8_;
      (puVar10 + param_2 * param_1 * 4)[1] = auVar16._8_8_;
      puVar10 = puVar10 + param_1 * 2;
    } while (iVar8 != 0);
    if ((param_1 != 1) && (0 < param_2)) {
      auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar21._0_8_ = 0x3f0000003f000000;
      auVar1 = *(undefined1 (*) [16])(auVar21 << 0x40 | auVar21);
      local_5c = 0;
      do {
        if (2 < param_1) {
          iVar8 = local_5c * 3;
          iVar6 = param_1 * (param_2 * 2 + local_5c);
          iVar14 = (param_2 + local_5c) * param_1;
          iVar12 = (iVar8 + 2) * param_1;
          iVar7 = 2;
          do {
            iVar13 = iVar7 + -1;
            auVar16 = param_3[(param_1 - iVar7) + param_1 * (iVar8 + 1)];
            auVar18 = FloatVectorSub(param_3[iVar7 + iVar12],auVar16,2,0x20);
            auVar21 = (param_3 + (param_1 - iVar7) + param_1 * (iVar8 + 1))[-1];
            auVar15 = FloatVectorAdd(param_3[iVar7 + iVar12],auVar16,2);
            auVar23 = FloatVectorSub(param_3[iVar13 + iVar12],auVar21,2,0x20);
            iVar9 = iVar7 * 4 + -8;
            auVar16 = FloatVectorMult(auVar18,auVar1,2,0x20);
            auVar20 = FloatVectorAdd(param_3[iVar13 + iVar12],auVar21,2);
            uVar4 = *(undefined4 *)(param_6 + iVar9);
            uVar2 = CONCAT44(uVar4,uVar4);
            auVar22._8_8_ = uVar2;
            auVar22._0_8_ = uVar2;
            auVar24._8_8_ = 0x3f5db3d73f5db3d7;
            auVar24._0_8_ = 0x3f5db3d73f5db3d7;
            auVar24 = FloatVectorMult(auVar23,auVar24,2,0x20);
            auVar18 = FloatVectorAdd(param_3[iVar7 + iVar8 * param_1],auVar18,2);
            uVar4 = *(undefined4 *)(iVar9 + param_5);
            uVar2 = CONCAT44(uVar4,uVar4);
            auVar16 = FloatVectorSub(param_3[iVar7 + iVar8 * param_1],auVar16,2,0x20);
            auVar21 = FloatVectorMult(auVar20,auVar1,2,0x20);
            auVar23._8_8_ = 0x3f5db3d73f5db3d7;
            auVar23._0_8_ = 0x3f5db3d73f5db3d7;
            auVar15 = FloatVectorMult(auVar15,auVar23,2,0x20);
            auVar23 = FloatVectorSub(auVar16,auVar24,2,0x20);
            auVar25 = FloatVectorAdd(auVar24,auVar16,2);
            uVar4 = *(undefined4 *)(param_6 + iVar13 * 4);
            uVar3 = CONCAT44(uVar4,uVar4);
            auVar17._8_8_ = uVar3;
            auVar17._0_8_ = uVar3;
            auVar24 = FloatVectorMult(auVar23,auVar17,2,0x20);
            auVar16 = param_3[iVar13 + iVar8 * param_1];
            auVar21 = FloatVectorSub(param_3[iVar13 + iVar8 * param_1],auVar21,2,0x20);
            auVar19 = FloatVectorMult(auVar23,auVar22,2,0x20);
            param_4[(iVar7 + local_5c * param_1) * 2] = auVar18._0_8_;
            (param_4 + (iVar7 + local_5c * param_1) * 2)[1] = auVar18._8_8_;
            auVar16 = FloatVectorAdd(auVar16,auVar20,2);
            auVar18 = FloatVectorAdd(auVar21,auVar15,2);
            auVar23 = FloatVectorSub(auVar21,auVar15,2,0x20);
            param_4[(iVar13 + local_5c * param_1) * 2] = auVar16._0_8_;
            (param_4 + (iVar13 + local_5c * param_1) * 2)[1] = auVar16._8_8_;
            auVar16 = FloatVectorMult(auVar18,auVar17,2,0x20);
            auVar17 = FloatVectorMult(auVar18,auVar22,2,0x20);
            auVar20 = FloatVectorAdd(auVar19,auVar16,2);
            uVar4 = *(undefined4 *)(param_5 + iVar13 * 4);
            uVar3 = CONCAT44(uVar4,uVar4);
            auVar19._8_8_ = uVar3;
            auVar19._0_8_ = uVar3;
            auVar21 = FloatVectorMult(auVar25,auVar19,2,0x20);
            auVar16 = FloatVectorMult(auVar23,auVar19,2,0x20);
            auVar15._8_8_ = uVar2;
            auVar15._0_8_ = uVar2;
            auVar19 = FloatVectorMult(auVar25,auVar15,2,0x20);
            auVar18._8_8_ = uVar2;
            auVar18._0_8_ = uVar2;
            auVar15 = FloatVectorMult(auVar23,auVar18,2,0x20);
            auVar18 = FloatVectorSub(auVar17,auVar24,2,0x20);
            auVar24 = FloatVectorAdd(auVar19,auVar16,2);
            auVar16 = FloatVectorSub(auVar15,auVar21,2,0x20);
            param_4[(iVar7 + iVar14) * 2] = auVar24._0_8_;
            (param_4 + (iVar7 + iVar14) * 2)[1] = auVar24._8_8_;
            param_4[(iVar13 + iVar14) * 2] = auVar16._0_8_;
            (param_4 + (iVar13 + iVar14) * 2)[1] = auVar16._8_8_;
            param_4[(iVar13 + iVar6) * 2] = auVar18._0_8_;
            (param_4 + (iVar13 + iVar6) * 2)[1] = auVar18._8_8_;
            iVar9 = iVar7 + iVar6;
            iVar7 = iVar7 + 2;
            param_4[iVar9 * 2] = auVar20._0_8_;
            (param_4 + iVar9 * 2)[1] = auVar20._8_8_;
          } while (iVar7 < param_1);
        }
        local_5c = local_5c + 1;
      } while (local_5c != param_2);
    }
  }
  return;
}


// ==== 0041d7d0  FUN_0041d7d0  size=446

void FUN_0041d7d0(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 )

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  iVar11 = param_2 * param_1;
  if (0 < iVar11) {
    iVar8 = 0;
    pauVar7 = param_3;
    puVar6 = param_4;
    do {
      pauVar5 = pauVar7 + param_1 * 2 + -1;
      auVar14 = *pauVar7;
      pauVar7 = pauVar7 + param_1 * 2;
      iVar8 = iVar8 + param_1;
      puVar9 = puVar6 + iVar11 * 2;
      auVar16 = FloatVectorSub(auVar14,*pauVar5,2,0x20);
      auVar14 = FloatVectorAdd(auVar14,*pauVar5,2);
      *puVar6 = auVar14._0_8_;
      puVar6[1] = auVar14._8_8_;
      puVar6 = puVar6 + param_1 * 2;
      *puVar9 = auVar16._0_8_;
      puVar9[1] = auVar16._8_8_;
    } while (iVar8 < iVar11);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar11 < 1) {
      return;
    }
    puVar9 = param_4 + iVar11 * 2;
    iVar8 = 0;
    puVar6 = param_4;
    pauVar7 = param_3;
    do {
      iVar8 = iVar8 + param_1;
      iVar4 = 2;
      iVar3 = 0;
      iVar12 = param_1 * 0x20 + -0x30;
      puVar13 = (undefined4 *)(param_5 + 4);
      iVar2 = param_1 * 0x20;
      do {
        iVar4 = iVar4 + 2;
        pauVar5 = (undefined1 (*) [16])(*pauVar7 + iVar12);
        auVar14 = FloatVectorSub(*(undefined1 (*) [16])(pauVar7[2] + iVar3),
                                 *(undefined1 (*) [16])(pauVar7[-2] + iVar2),2,0x20);
        iVar12 = iVar12 + -0x20;
        auVar16 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar7[2] + iVar3),
                                 *(undefined1 (*) [16])(pauVar7[-2] + iVar2),2);
        auVar18 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar7[1] + iVar3),*pauVar5,2);
        auVar15 = FloatVectorSub(*(undefined1 (*) [16])(pauVar7[1] + iVar3),*pauVar5,2,0x20);
        *(longlong *)((int)puVar6 + iVar3 + 0x20) = auVar14._0_8_;
        *(longlong *)((int)puVar6 + iVar3 + 0x28) = auVar14._8_8_;
        *(longlong *)((int)puVar6 + iVar3 + 0x10) = auVar18._0_8_;
        *(longlong *)((int)puVar6 + iVar3 + 0x18) = auVar18._8_8_;
        puVar10 = puVar13 + -1;
        uVar1 = CONCAT44(*puVar13,*puVar13);
        auVar18._8_8_ = uVar1;
        auVar18._0_8_ = uVar1;
        puVar13 = puVar13 + 2;
        uVar1 = CONCAT44(*puVar10,*puVar10);
        auVar17 = FloatVectorMult(auVar15,auVar18,2,0x20);
        auVar14._8_8_ = uVar1;
        auVar14._0_8_ = uVar1;
        auVar19 = FloatVectorMult(auVar16,auVar14,2,0x20);
        auVar14 = FloatVectorMult(auVar16,auVar18,2,0x20);
        auVar16._8_8_ = uVar1;
        auVar16._0_8_ = uVar1;
        auVar16 = FloatVectorMult(auVar15,auVar16,2,0x20);
        auVar15 = FloatVectorAdd(auVar19,auVar17,2);
        auVar14 = FloatVectorSub(auVar16,auVar14,2,0x20);
        *(longlong *)((int)puVar9 + iVar3 + 0x20) = auVar15._0_8_;
        *(longlong *)((int)puVar9 + iVar3 + 0x28) = auVar15._8_8_;
        *(longlong *)((int)puVar9 + iVar3 + 0x10) = auVar14._0_8_;
        *(longlong *)((int)puVar9 + iVar3 + 0x18) = auVar14._8_8_;
        iVar3 = iVar3 + 0x20;
        iVar2 = iVar2 + -0x20;
      } while (iVar4 < param_1);
      pauVar7 = pauVar7 + param_1 * 2;
      puVar6 = puVar6 + param_1 * 2;
      puVar9 = puVar9 + param_1 * 2;
    } while (iVar8 < iVar11);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar11) {
    auVar15._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar15._0_8_ = 0xc0000000c0000000;
    param_3 = param_3 + param_1;
    iVar8 = 0;
    do {
      pauVar7 = param_3 + -1;
      auVar14 = *param_3;
      param_3 = param_3 + param_1 * 2;
      auVar16 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(auVar15 << 0x40 | auVar15),2,0x20);
      iVar8 = iVar8 + param_1;
      auVar14 = FloatVectorAdd(*pauVar7,*pauVar7,2);
      param_4[param_1 * 2 + -2] = auVar14._0_8_;
      (param_4 + param_1 * 2 + -2)[1] = auVar14._8_8_;
      puVar6 = param_4 + param_1 * (param_2 + 1) * 2 + -2;
      param_4 = param_4 + param_1 * 2;
      *puVar6 = auVar16._0_8_;
      puVar6[1] = auVar16._8_8_;
    } while (iVar8 < iVar11);
  }
  return;
}


