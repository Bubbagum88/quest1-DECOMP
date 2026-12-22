// module-slam part 184 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fb403c  FUN_00fb403c  [none]
//   00fb4ff4  FUN_00fb4ff4  [none]
//   00fb5224  FUN_00fb5224  [none]
//   00fb54b4  FUN_00fb54b4  [none]
//   00fb5984  FUN_00fb5984  [none]
//   00fb5c20  FUN_00fb5c20  [none]
//   00fb5eac  FUN_00fb5eac  [none]
//   00fb61d8  FUN_00fb61d8  [none]
//   00fb630c  FUN_00fb630c  [none]
//   00fb6754  FUN_00fb6754  [none]
//   00fb76f4  FUN_00fb76f4  [none]
//   00fb7b78  FUN_00fb7b78  [none]
//   00fb85b4  FUN_00fb85b4  [none]
//   00fb8620  FUN_00fb8620  [none]
//   00fbaa50  FUN_00fbaa50  [none]
//   00fbb080  FUN_00fbb080  [none]
//   00fbb24c  FUN_00fbb24c  [none]

// ==== 00fb403c  FUN_00fb403c  size=4024

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb403c(long *param_1,long *param_2,char *param_3,float *param_4,long param_5,uint param_6
                 ,long *param_7)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  float *pfVar25;
  int *piVar26;
  float *pfVar27;
  long lVar28;
  float *pfVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar49;
  undefined1 auVar47 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar48 [16];
  float fVar50;
  double dVar51;
  undefined1 auVar52 [16];
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  long local_280;
  undefined8 local_278;
  undefined8 *local_270;
  long lStack_268;
  long local_258;
  long lStack_250;
  undefined8 local_248;
  long lStack_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  float local_210;
  undefined8 *local_200 [2];
  uint *local_1f0;
  uint local_1e8;
  undefined8 local_1e4;
  ulong uStack_1dc;
  long local_1d4;
  undefined8 uStack_1cc;
  long local_1c4;
  undefined8 uStack_1bc;
  ulong local_1b4;
  long lStack_1ac;
  undefined8 local_1a4;
  long lStack_19c;
  undefined8 local_194;
  ulong uStack_18c;
  undefined4 local_184;
  uint local_180;
  undefined8 local_178;
  float local_170;
  undefined8 local_16c;
  float local_164;
  undefined8 local_160;
  float local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 *puStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  float local_110;
  long local_108;
  long lStack_100;
  undefined8 local_f8;
  long lStack_f0;
  long local_e0;
  long local_d0;
  long local_c8;
  long local_b8;
  long local_b0;
  undefined1 auStack_a8 [8];
  
  cVar7 = *param_3;
  lVar18 = param_1[2];
  if (cVar7 != '\0') {
    local_184 = 0;
    local_194 = 0;
    local_1a4 = 0;
    uStack_1bc = 0;
    uStack_1cc = 0;
    local_1e4 = 0;
    local_1e8 = *(uint *)(param_3 + 4);
    uVar33 = *(uint *)(param_3 + 8);
    uStack_1dc = (ulong)uVar33;
    local_180 = *(uint *)(param_3 + 0xc);
    lStack_19c = (ulong)local_1e8 << 0x20;
    uStack_18c = (ulong)uVar33;
    local_1c4 = (ulong)local_1e8 << 0x20;
    local_1d4 = (ulong)local_180 << 0x20;
    local_1b4 = (ulong)uVar33;
    lStack_1ac = (ulong)local_180 << 0x20;
  }
  lVar23 = *param_1;
  uVar33 = *(uint *)(param_1 + 1);
  if ((int)lVar18 == 0) {
    uVar20 = 0xffffffff;
    lVar24 = (long)(int)param_7[1];
    if (uVar33 != 0xffffffff) goto LAB_00fb4120;
  }
  else {
    uVar20 = *(uint *)(*(long *)(lVar23 + 0x10) + (ulong)*(uint *)((long)param_1 + 0xc) * 0x50 +
                      0x44);
    lVar24 = (long)(int)param_7[1];
    if (uVar20 != uVar33) {
LAB_00fb4120:
      lVar28 = *(long *)(lVar23 + 0x10);
      lVar30 = 0;
      piVar26 = (int *)PTR_DAT_0199e030;
      do {
        pfVar27 = (float *)(lVar28 + (ulong)uVar33 * 0x50);
        lVar2 = *param_2 + (long)*(int *)(param_2[4] + (long)*piVar26 * 4) * 0x40;
        pfVar29 = pfVar27 + 0xd;
        bVar6 = *(byte *)pfVar29;
        pfVar25 = pfVar27 + 10;
        lVar21 = *(long *)pfVar25;
        lVar2 = *(long *)(lVar2 + 0x28) +
                (long)*(int *)(lVar2 + 0x30) *
                (long)*(int *)(*(long *)(lVar2 + 0x10) + (long)*(int *)(lVar2 + 0x20) * 4 + -4) +
                0x180;
        fVar35 = -(float)*(undefined8 *)(lVar21 + 0x10);
        fVar31 = -(float)((ulong)*(undefined8 *)(lVar21 + 0x10) >> 0x20);
        fVar41 = -*(float *)(lVar21 + 0x18);
        pfVar3 = (float *)(lVar2 + (ulong)bVar6 * 0x20);
        fVar32 = *(float *)(lVar21 + 0x1c);
        fVar34 = pfVar3[3];
        auVar47._0_4_ = fVar35 * fVar35;
        auVar47._4_4_ = fVar31 * fVar31;
        auVar47._8_4_ = fVar41 * fVar41;
        auVar47._12_4_ = fVar32 * fVar32;
        auVar52 = NEON_ext(auVar47,auVar47,8,1);
        fVar39 = *pfVar3;
        uVar42 = *(undefined8 *)(pfVar3 + 1);
        fVar44 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar52._0_4_ + auVar52._4_4_);
        fVar35 = fVar35 / fVar44;
        fVar31 = fVar31 / fVar44;
        fVar41 = fVar41 / fVar44;
        fVar32 = fVar32 / fVar44;
        fVar36 = (float)((ulong)uVar42 >> 0x20);
        fVar44 = (float)uVar42;
        auVar52._4_4_ = fVar31;
        auVar52._0_4_ = fVar35;
        auVar52._8_4_ = fVar41;
        auVar52._12_4_ = fVar32;
        auVar54._4_4_ = fVar31;
        auVar54._0_4_ = fVar35;
        auVar54._8_4_ = fVar41;
        auVar54._12_4_ = fVar32;
        auVar54 = NEON_ext(auVar52,auVar54,8,1);
        auVar48._4_4_ = fVar31;
        auVar48._0_4_ = fVar35;
        auVar48._8_4_ = fVar41;
        auVar48._12_4_ = fVar32;
        auVar55._4_4_ = fVar31;
        auVar55._0_4_ = fVar35;
        auVar55._8_4_ = fVar41;
        auVar55._12_4_ = fVar32;
        auVar52 = NEON_ext(auVar48,auVar55,4,1);
        dVar51 = (double)CONCAT44(fVar31 * fVar34 + fVar44 * fVar32 + fVar36 * fVar35,
                                  fVar35 * fVar34 + fVar39 * fVar32 + fVar44 * auVar54._0_4_) -
                 (double)CONCAT44(fVar39 * auVar52._4_4_,fVar36 * auVar52._0_4_);
        fVar50 = (fVar34 * fVar41 + fVar36 * fVar32 + fVar39 * fVar31) - fVar44 * fVar35;
        fVar32 = ((fVar34 * fVar32 - fVar39 * fVar35) - fVar44 * fVar31) - fVar36 * fVar41;
        fVar44 = SUB84(dVar51,0);
        fVar35 = fVar44 * fVar44;
        fVar41 = (float)((ulong)dVar51 >> 0x20);
        fVar31 = fVar41 * fVar41;
        auVar8._4_4_ = fVar31;
        auVar8._0_4_ = fVar35;
        auVar8._8_4_ = fVar50 * fVar50;
        auVar8._12_4_ = fVar32 * fVar32;
        auVar9._4_4_ = fVar31;
        auVar9._0_4_ = fVar35;
        auVar9._8_4_ = fVar50 * fVar50;
        auVar9._12_4_ = fVar32 * fVar32;
        auVar52 = NEON_ext(auVar8,auVar9,8,1);
        fVar35 = SQRT(fVar35 + fVar31 + auVar52._0_4_ + auVar52._4_4_);
        fVar44 = fVar44 / fVar35;
        fVar41 = fVar41 / fVar35;
        fVar50 = fVar50 / fVar35;
        fVar32 = fVar32 / fVar35;
        fVar31 = fVar41 + fVar41;
        fVar34 = fVar50 + fVar50;
        fVar39 = (fVar44 + fVar44) * fVar32;
        fVar35 = (fVar44 + fVar44) * fVar44;
        local_110 = 1.0 - (fVar35 + fVar31 * fVar41);
        local_118 = CONCAT44(fVar34 * fVar41 - fVar39,fVar34 * fVar44 + fVar31 * fVar32);
        local_128 = CONCAT44(fVar31 * fVar44 - fVar34 * fVar32,fVar34 * fVar44 - fVar31 * fVar32);
        local_130 = CONCAT44(fVar31 * fVar44 + fVar34 * fVar32,
                             1.0 - (fVar31 * fVar41 + fVar34 * fVar50));
        local_120 = CONCAT44(fVar34 * fVar41 + fVar39,1.0 - (fVar35 + fVar34 * fVar50));
        fVar35 = pfVar27[4];
        fVar44 = pfVar27[5];
        fVar31 = pfVar27[6];
        uVar17 = (ulong)uVar33;
        if (((param_6 & 1) != 0) &&
           (lVar21 = *(long *)param_2[0xd] +
                     (long)*(int *)(((long *)param_2[0xd])[4] + (long)*(int *)PTR_DAT_019a2980 * 4)
                     * 0x40,
           lVar21 = *(long *)(lVar21 + 0x28) +
                    (long)*(int *)(lVar21 + 0x30) *
                    (long)*(int *)(*(long *)(lVar21 + 0x10) + (ulong)*(byte *)pfVar29 * 4),
           *(float *)(lVar21 + 0xd0) *
           (*(float *)(lVar28 + uVar17 * 0x50 + 0x24) / (float)(int)*(short *)(lVar21 + 0xd6) + -0.5
           ) != 0.0)) {
          FUN_01461ca8(&local_280,*(long *)pfVar25 + 0x140);
          fVar39 = pfVar3[3];
          fVar45 = *pfVar3;
          uVar42 = *(undefined8 *)(pfVar3 + 1);
          fVar34 = (float)local_280;
          fVar36 = (float)((ulong)local_280 >> 0x20);
          fVar41 = (float)uVar42;
          fVar40 = (float)((ulong)uVar42 >> 0x20);
          fVar53 = -fVar45;
          fVar46 = -fVar41;
          fVar49 = -fVar40;
          dVar51 = (double)CONCAT44(fVar36 * fVar39 + fVar41 * local_278._4_4_ + fVar40 * fVar34,
                                    fVar34 * fVar39 + fVar45 * local_278._4_4_ +
                                    fVar41 * (float)local_278) -
                   (double)CONCAT44(fVar45 * (float)local_278,fVar36 * fVar40);
          fVar50 = (float)((ulong)dVar51 >> 0x20);
          fVar32 = (fVar39 * (float)local_278 + local_278._4_4_ * fVar40 + fVar45 * fVar36) -
                   fVar34 * fVar41;
          fVar34 = ((fVar39 * local_278._4_4_ - fVar45 * fVar34) - fVar41 * fVar36) -
                   (float)local_278 * fVar40;
          auVar37._0_4_ = fVar53 * fVar53;
          auVar37._4_4_ = fVar46 * fVar46;
          auVar37._8_4_ = fVar49 * fVar49;
          auVar37._12_4_ = fVar39 * fVar39;
          auVar52 = NEON_ext(auVar37,auVar37,8,1);
          fVar41 = SUB84(dVar51,0);
          auVar43._0_4_ = fVar41 * fVar41;
          auVar43._4_4_ = fVar50 * fVar50;
          auVar43._8_4_ = fVar32 * fVar32;
          auVar43._12_4_ = fVar34 * fVar34;
          auVar54 = NEON_ext(auVar43,auVar43,8,1);
          fVar36 = SQRT(auVar37._0_4_ + auVar37._4_4_ + auVar52._0_4_ + auVar52._4_4_);
          fVar40 = SQRT(auVar43._0_4_ + auVar43._4_4_ + auVar54._0_4_ + auVar54._4_4_);
          auVar38._0_4_ = fVar53 / fVar36;
          auVar38._4_4_ = fVar46 / fVar36;
          auVar38._8_4_ = fVar49 / fVar36;
          auVar38._12_4_ = fVar39 / fVar36;
          fVar41 = fVar41 / fVar40;
          fVar50 = fVar50 / fVar40;
          fVar32 = fVar32 / fVar40;
          fVar34 = fVar34 / fVar40;
          auVar52 = NEON_ext(auVar38,auVar38,8,1);
          auVar10._4_4_ = fVar50;
          auVar10._0_4_ = fVar41;
          auVar10._8_4_ = fVar32;
          auVar10._12_4_ = fVar34;
          auVar11._4_4_ = fVar50;
          auVar11._0_4_ = fVar41;
          auVar11._8_4_ = fVar32;
          auVar11._12_4_ = fVar34;
          auVar55 = NEON_ext(auVar10,auVar11,4,1);
          auVar12._4_4_ = fVar50;
          auVar12._0_4_ = fVar41;
          auVar12._8_4_ = fVar32;
          auVar12._12_4_ = fVar34;
          auVar13._4_4_ = fVar50;
          auVar13._0_4_ = fVar41;
          auVar13._8_4_ = fVar32;
          auVar13._12_4_ = fVar34;
          auVar54 = NEON_ext(auVar12,auVar13,8,1);
          auVar48 = NEON_ext(auVar38,auVar38,4,1);
          dVar51 = (double)CONCAT44(auVar38._4_4_ * fVar34 + fVar50 * auVar38._12_4_ +
                                    auVar55._4_4_ * auVar38._0_4_,
                                    auVar38._0_4_ * fVar34 + fVar41 * auVar38._12_4_ +
                                    auVar55._0_4_ * auVar52._0_4_) -
                   (double)CONCAT44(fVar41 * auVar48._4_4_,auVar54._0_4_ * auVar48._0_4_);
          fVar39 = (fVar34 * auVar38._8_4_ + fVar32 * auVar38._12_4_ + fVar41 * auVar38._4_4_) -
                   fVar50 * auVar38._0_4_;
          fVar36 = ((fVar34 * auVar38._12_4_ - fVar41 * auVar38._0_4_) - fVar50 * auVar38._4_4_) -
                   fVar32 * auVar38._8_4_;
          fVar50 = SUB84(dVar51,0);
          fVar41 = fVar50 * fVar50;
          fVar34 = (float)((ulong)dVar51 >> 0x20);
          fVar32 = fVar34 * fVar34;
          auVar14._4_4_ = fVar32;
          auVar14._0_4_ = fVar41;
          auVar14._8_4_ = fVar39 * fVar39;
          auVar14._12_4_ = fVar36 * fVar36;
          auVar15._4_4_ = fVar32;
          auVar15._0_4_ = fVar41;
          auVar15._8_4_ = fVar39 * fVar39;
          auVar15._12_4_ = fVar36 * fVar36;
          auVar52 = NEON_ext(auVar14,auVar15,8,1);
          fVar41 = SQRT(fVar41 + fVar32 + auVar52._0_4_ + auVar52._4_4_);
          fVar50 = fVar50 / fVar41;
          fVar34 = fVar34 / fVar41;
          fVar39 = fVar39 / fVar41;
          fVar36 = fVar36 / fVar41;
          fVar41 = fVar31 * fVar34 - fVar44 * fVar39;
          fVar32 = fVar35 * fVar39 - fVar31 * fVar50;
          fVar40 = fVar44 * fVar50 - fVar35 * fVar34;
          fVar41 = fVar41 + fVar41;
          fVar32 = fVar32 + fVar32;
          fVar40 = fVar40 + fVar40;
          fVar35 = fVar35 + fVar41 * fVar36 + (fVar40 * fVar34 - fVar32 * fVar39);
          fVar44 = fVar44 + fVar32 * fVar36 + (fVar41 * fVar39 - fVar40 * fVar50);
          fVar31 = (fVar32 * fVar50 - fVar41 * fVar34) + fVar31 + fVar40 * fVar36;
        }
        piVar26 = (int *)PTR_DAT_0199e030;
        fVar41 = ABS(fVar35) + ABS(fVar44) + ABS(fVar31);
        if (fVar41 == 0.0) {
          local_220 = 0;
          fVar36 = 1.0;
          fVar40 = 0.0;
          fVar39 = 0.0;
          fVar50 = 0.0;
          fVar32 = 0.0;
          uStack_228 = _UNK_00416a08;
          local_230 = _DAT_00416a00;
          fVar41 = 1.0;
LAB_00fb46f4:
          local_220 = CONCAT44(fVar40,(float)local_220);
        }
        else {
          if (fVar41 * 0.5 <= ABS(fVar35)) {
            fVar32 = 0.0;
            fVar34 = fVar31 + fVar31 * (fVar35 + fVar35 * 0.0);
            fVar41 = -fVar31;
            fVar50 = fVar35;
            if (0.0 < fVar34) {
              fVar34 = SQRT(fVar34);
              fVar41 = fVar41 / fVar34;
              fVar32 = 0.0 / fVar34;
              fVar50 = fVar35 / fVar34;
            }
          }
          else {
            fVar34 = fVar44 + fVar44 * fVar31 * fVar31 + 0.0;
            fVar32 = -fVar31;
            fVar41 = 0.0;
            fVar50 = fVar44;
            if (0.0 < fVar34) {
              fVar34 = SQRT(fVar34);
              fVar41 = 0.0 / fVar34;
              fVar32 = fVar32 / fVar34;
              fVar50 = fVar44 / fVar34;
            }
          }
          fVar36 = fVar31 * fVar41 - fVar35 * fVar50;
          fVar39 = fVar44 * fVar50 - fVar31 * fVar32;
          fVar40 = fVar35 * fVar32 - fVar44 * fVar41;
          fVar34 = fVar39 + fVar39 * (fVar40 + fVar40 * fVar36 * fVar36);
          local_230 = CONCAT44(fVar39,fVar41);
          uStack_228 = CONCAT44(fVar36,fVar32);
          local_220 = CONCAT44(fVar40,fVar50);
          if (0.0 < fVar34) {
            fVar34 = SQRT(fVar34);
            fVar39 = fVar39 / fVar34;
            fVar36 = fVar36 / fVar34;
            fVar40 = fVar40 / fVar34;
            local_230 = CONCAT44(fVar39,fVar41);
            uStack_228 = CONCAT44(fVar36,fVar32);
            goto LAB_00fb46f4;
          }
        }
        lVar28 = lVar28 + uVar17 * 0x50;
        fVar46 = *(float *)(lVar28 + 4);
        fVar53 = *(float *)(lVar28 + 8);
        fVar45 = *(float *)(lVar28 + 0xc);
        fVar49 = *pfVar27;
        fVar34 = *param_4 * *param_4;
        if ((0.0 < *(float *)(lVar28 + 0x1c)) && (*(char *)(param_4 + 0xc) != '\0')) {
          fVar34 = 1.0 / *(float *)(lVar28 + 0x1c);
          fVar34 = fVar34 * fVar34;
        }
        fVar56 = fVar49 + fVar53 * fVar46 * fVar45;
        fVar49 = fVar49 + fVar49 * fVar46 * fVar46;
        fVar53 = fVar53 + fVar53 * fVar45 * fVar45;
        fVar45 = 1.0 / (fVar49 * fVar53 - fVar56 * fVar56);
        fVar46 = (float)(*(long *)(*(long *)pfVar25 + 0x600) -
                        *(long *)(*(long *)(*(long *)(*param_1 + 0x10) +
                                            (ulong)*(uint *)(param_1 + 1) * 0x50 + 0x28) + 0x600)) /
                 1e+09;
        cVar7 = *param_3;
        fVar45 = SQRT(fVar53 + fVar45 * fVar49 * fVar45) /
                 *(float *)(param_5 + (ulong)*(byte *)pfVar29 * 0x2f0 + 0x240);
        fVar34 = (fVar45 + fVar45 * param_4[4] * param_4[4] * fVar46 * fVar46) * fVar34;
        if (cVar7 != '\0') {
          fVar34 = *(float *)(param_3 + 0x10) + fVar34 * 0.5;
        }
        fVar46 = -(1.0 / SQRT(fVar34));
        fVar50 = fVar50 * fVar46;
        fVar32 = fVar32 * fVar46;
        fVar40 = fVar40 * fVar46;
        fVar36 = fVar36 * fVar46;
        fVar41 = fVar41 * fVar46;
        fVar39 = fVar39 * fVar46;
        fVar45 = (float)local_130 + fVar41 * (local_130._4_4_ + fVar32 * fVar50 * (float)local_128);
        fVar49 = fVar41 + local_128._4_4_ * (fVar32 + (float)local_120 * fVar50 * local_120._4_4_);
        fVar41 = fVar41 + (float)local_118 * (fVar32 + local_118._4_4_ * fVar50 * local_110);
        fVar32 = fVar39 + (float)local_130 * (fVar36 + local_130._4_4_ * fVar40 * (float)local_128);
        fVar50 = fVar39 + local_128._4_4_ * (fVar36 + (float)local_120 * fVar40 * local_120._4_4_);
        fVar39 = fVar39 + (float)local_118 * (fVar36 + local_118._4_4_ * fVar40 * local_110);
        local_150 = (undefined8 **)CONCAT44(fVar49,fVar45);
        local_148 = (undefined8 *)CONCAT44(fVar32,fVar41);
        local_140 = (undefined1 *)CONCAT44(fVar39,fVar50);
        lVar21 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
        lVar28 = lVar30 << 1;
        iVar16 = (int)lVar28;
        if (*(int **)pfVar25 !=
            (int *)(*(long *)(lVar21 + 0x28) +
                   (long)*(int *)(lVar21 + 0x30) * (long)**(int **)(lVar21 + 0x10))) {
          iVar19 = **(int **)pfVar25;
          if (iVar19 < 0) {
            iVar19 = *(int *)((long)param_7 + 0xc);
          }
          else {
            lVar21 = lVar28;
            do {
              lVar22 = lVar21 * 4;
              lVar21 = lVar21 + 1;
              iVar5 = *(int *)(param_7[6] + lVar22);
              iVar4 = iVar19;
              if (iVar5 <= iVar19) {
                iVar4 = iVar5;
              }
              *(int *)(param_7[6] + lVar22) = iVar4;
            } while (lVar21 < (lVar30 << 0x21) + 0x200000000 >> 0x20);
            iVar19 = iVar19 - *(int *)((long)param_7 + 0x14);
          }
          lVar21 = param_7[2];
          pfVar3 = (float *)(*param_7 + (long)iVar19 * 4 + (long)((int)lVar21 * iVar16) * 4);
          *pfVar3 = fVar45;
          pfVar3[1] = fVar49;
          pfVar3[2] = fVar41;
          pfVar3 = pfVar3 + (int)lVar21;
          *pfVar3 = fVar32;
          pfVar3[1] = fVar50;
          pfVar3[2] = fVar39;
          cVar7 = *param_3;
        }
        if (cVar7 == '\0') {
          if (lVar30 == 0) {
            local_170 = fVar35 + (float)local_130 *
                                 (fVar44 + local_130._4_4_ * fVar31 * (float)local_128);
            local_164 = fVar35 + local_128._4_4_ *
                                 (fVar44 + (float)local_120 * fVar31 * local_120._4_4_);
            local_158 = fVar35 + (float)local_118 * (fVar44 + local_118._4_4_ * fVar31 * local_110);
            fVar40 = (float)local_220;
            fVar53 = (float)((ulong)local_220 >> 0x20);
            fVar31 = (float)uStack_228;
            fVar36 = (float)((ulong)uStack_228 >> 0x20);
            fVar35 = (float)local_230;
            fVar44 = (float)((ulong)local_230 >> 0x20);
            local_178 = CONCAT44(fVar53 * (float)local_128 + fVar36 * local_130._4_4_ +
                                 fVar44 * (float)local_130,
                                 fVar40 * (float)local_128 + fVar31 * local_130._4_4_ +
                                 fVar35 * (float)local_130);
            local_16c = CONCAT44(fVar53 * local_120._4_4_ + fVar36 * (float)local_120 +
                                 fVar44 * local_128._4_4_,
                                 fVar40 * local_120._4_4_ + fVar31 * (float)local_120 +
                                 fVar35 * local_128._4_4_);
            local_160 = CONCAT44(fVar53 * local_110 + fVar36 * local_118._4_4_ +
                                 fVar44 * (float)local_118,
                                 fVar40 * local_110 + fVar31 * local_118._4_4_ +
                                 fVar35 * (float)local_118);
          }
          iVar16 = *(int *)((long)param_7 + 0x14);
          pfVar3 = (float *)(*param_7 + (long)*(int *)((long)param_7 + 0xc) * 4 +
                            (long)((int)lVar30 * iVar16 * 2) * 4);
          *pfVar3 = ((float)local_160 * -fVar41 - fVar49 * (float)local_16c) -
                    (float)local_178 * fVar45;
          pfVar3[1] = (local_160._4_4_ * -fVar41 - fVar49 * local_16c._4_4_) -
                      local_178._4_4_ * fVar45;
          pfVar3[2] = (local_158 * -fVar41 - fVar49 * local_164) - local_170 * fVar45;
          pfVar3 = pfVar3 + iVar16;
          *pfVar3 = ((float)local_160 * -fVar39 - fVar50 * (float)local_16c) -
                    (float)local_178 * fVar32;
          pfVar3[1] = (local_160._4_4_ * -fVar39 - fVar50 * local_16c._4_4_) -
                      local_178._4_4_ * fVar32;
          pfVar3[2] = (local_158 * -fVar39 - fVar50 * local_164) - local_170 * fVar32;
          if (*(char *)(param_4 + 9) != '\0') goto LAB_00fb4160;
LAB_00fb4c54:
          lVar2 = lVar2 + (ulong)bVar6 * 0x20;
          pfVar3 = (float *)(param_7[4] + lVar30 * 8);
          *pfVar3 = (float)local_230 * fVar46 +
                    *(float *)(lVar2 + 0x10) *
                    ((float)uStack_228 * fVar46 +
                    *(float *)(lVar2 + 0x14) * (float)local_220 * fVar46 * *(float *)(lVar2 + 0x18))
          ;
          pfVar3[1] = local_230._4_4_ * fVar46 +
                      *(float *)(lVar2 + 0x10) *
                      (uStack_228._4_4_ * fVar46 +
                      *(float *)(lVar2 + 0x14) * local_220._4_4_ * fVar46 * *(float *)(lVar2 + 0x18)
                      );
        }
        else {
          iVar19 = *(int *)(param_3 + 0x18);
          if (iVar19 < 0) {
            iVar19 = *(int *)((long)param_7 + 0xc);
          }
          else {
            lVar21 = lVar28;
            do {
              lVar22 = lVar21 * 4;
              lVar21 = lVar21 + 1;
              iVar5 = *(int *)(param_7[6] + lVar22);
              iVar4 = iVar19;
              if (iVar5 <= iVar19) {
                iVar4 = iVar5;
              }
              *(int *)(param_7[6] + lVar22) = iVar4;
            } while (lVar21 < (lVar30 << 0x21) + 0x200000000 >> 0x20);
            iVar19 = iVar19 - *(int *)((long)param_7 + 0x14);
          }
          lVar21 = param_7[2];
          pfVar3 = (float *)(*param_7 + (long)iVar19 * 4 + (long)((int)lVar21 * iVar16) * 4);
          *pfVar3 = -fVar45;
          pfVar3[1] = -fVar49;
          pfVar3[2] = -fVar41;
          pfVar3 = pfVar3 + (int)lVar21;
          *pfVar3 = -fVar32;
          pfVar3[1] = -fVar50;
          pfVar3[2] = -fVar39;
          local_200[0] = &local_150;
          local_1f0 = &local_1e8;
          iVar19 = *(int *)(param_3 + 0x20);
          if (iVar19 < 0) {
            iVar19 = *(int *)((long)param_7 + 0xc);
          }
          else {
            do {
              lVar21 = lVar28 * 4;
              lVar28 = lVar28 + 1;
              iVar5 = *(int *)(param_7[6] + lVar21);
              iVar4 = iVar19;
              if (iVar5 <= iVar19) {
                iVar4 = iVar5;
              }
              *(int *)(param_7[6] + lVar21) = iVar4;
            } while (lVar28 < (lVar30 << 0x21) + 0x200000000 >> 0x20);
            iVar19 = iVar19 - *(int *)((long)param_7 + 0x14);
          }
          local_270 = (undefined8 *)(long)(int)param_7[2];
          local_280 = *param_7 + (long)iVar19 * 4 + (long)((int)param_7[2] * iVar16) * 4;
          FUN_00fb5c20(&local_280,local_200,auStack_a8);
          if (*(char *)(param_4 + 9) == '\0') goto LAB_00fb4c54;
LAB_00fb4160:
          local_270 = &local_230;
          local_278 = CONCAT44(local_278._4_4_,1.0 / SQRT(fVar34));
          local_200[0] = (undefined8 *)((ulong)local_200[0] & 0xffffffff);
          FUN_00fb5eac(param_2 + 10,&local_280,local_200,*(byte *)pfVar29,(int)lVar30 << 1,
                       *(long *)pfVar25,param_7);
          *(undefined8 *)(param_7[4] + lVar30 * 8) = 0;
        }
        lVar30 = lVar30 + 1;
        lVar28 = *(long *)(lVar23 + 0x10);
        uVar33 = *(uint *)(lVar28 + uVar17 * 0x50 + 0x44);
      } while (uVar20 != uVar33);
      cVar7 = *param_3;
    }
  }
  if (cVar7 != '\0') {
    return;
  }
  iVar16 = (int)lVar24;
  if ((*(char *)((long)param_4 + 0x31) == '\0') ||
     ((fVar35 = *(float *)(*(long *)(*param_1 + 0x10) + (ulong)*(uint *)(param_1 + 1) * 0x50 + 0x1c)
      , fVar35 <= 0.0 && (-1000.0 < fVar35)))) {
    if (*(char *)(param_4 + 7) == '\0') {
      lStack_268 = (long)*(int *)((long)param_7 + 0x14);
      local_278 = (long)(int)lVar18 * 2;
      local_280 = *param_7 + (long)*(int *)((long)param_7 + 0xc) * 4;
      local_270 = (undefined8 *)0x3;
      local_248 = 3;
      local_258 = local_280;
      lStack_250 = local_278;
      lStack_240 = lStack_268;
      if (local_278 - 1U < 0xd) {
        local_120 = 3;
        local_f8 = 3;
        local_150 = local_200;
        local_148 = &local_130;
        local_200[0] = &local_230;
        local_140 = auStack_a8;
        puStack_138 = local_200[0];
        local_130 = local_280;
        local_128 = local_278;
        local_118 = lStack_268;
        local_108 = local_280;
        lStack_100 = local_278;
        lStack_f0 = lStack_268;
        local_e0 = local_280;
        local_d0 = lStack_268;
        local_c8 = local_280;
        local_b8 = lStack_268;
        local_b0 = local_278;
        FUN_00fb630c(&local_150);
      }
      else {
        local_210 = 0.0;
        uStack_228 = 0;
        local_230 = 0;
        uStack_218 = 0;
        local_220 = 0;
        local_130._4_4_ = (float)((ulong)local_130 >> 0x20);
        local_130 = CONCAT44(local_130._4_4_,0x3f800000);
        FUN_00fb61d8(&local_230,&local_280,&local_258,&local_130);
      }
      fVar35 = 0.0;
      fVar44 = 1.0 / (float)local_230;
      if ((float)local_230 == 0.0) {
        fVar44 = 0.0;
      }
      fVar50 = (float)local_220 - local_230._4_4_ * fVar44 * local_230._4_4_;
      fVar41 = local_220._4_4_ - fVar44 * (float)uStack_228 * local_230._4_4_;
      fVar31 = 1.0 / fVar50;
      if (fVar50 == 0.0) {
        fVar31 = 0.0;
      }
      puVar1 = (undefined8 *)
               (*param_7 + (long)*(int *)((long)param_7 + 0xc) * 4 +
               (long)((int)param_7[2] * (iVar16 + -1)) * 4);
      if (1.0 / ABS(local_210 -
                    ((float)uStack_228 + fVar44 * (float)uStack_228 * fVar41 * fVar41 * fVar31)) <=
          param_4[5] * param_4[5]) {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
      }
      else {
        if (((ulong)puVar1 & 3) == 0) {
          uVar17 = (ulong)-((uint)puVar1 >> 2) & 3;
          if (1 < uVar17) goto LAB_00fb4fa0;
          if (uVar17 == 1) {
            *(undefined4 *)puVar1 = 0;
          }
          memset((undefined4 *)((long)puVar1 + uVar17 * 4),0,uVar17 * -4 + 8);
        }
        else {
LAB_00fb4fa0:
          *puVar1 = 0;
        }
        *(float *)(puVar1 + 1) = 1.0 / param_4[5];
        fVar35 = param_4[6] / param_4[5];
      }
      lVar18 = param_7[4];
      goto LAB_00fb4fc0;
    }
    puVar1 = (undefined8 *)
             (*param_7 + (long)*(int *)((long)param_7 + 0xc) * 4 +
             (long)((int)param_7[2] * (iVar16 + -1)) * 4);
    if (((ulong)puVar1 & 3) == 0) {
      uVar17 = (ulong)-((uint)puVar1 >> 2) & 3;
      if (1 < uVar17) goto LAB_00fb4d78;
      if (uVar17 == 1) {
        *(undefined4 *)puVar1 = 0;
      }
      memset((undefined4 *)((long)puVar1 + uVar17 * 4),0,uVar17 * -4 + 8);
    }
    else {
LAB_00fb4d78:
      *puVar1 = 0;
    }
    *(float *)(puVar1 + 1) = 1.0 / param_4[5];
    lVar18 = param_7[4];
    fVar35 = param_4[6] / param_4[5];
    goto LAB_00fb4fc0;
  }
  puVar1 = (undefined8 *)
           (*param_7 + (long)*(int *)((long)param_7 + 0xc) * 4 +
           (long)((int)param_7[2] * (iVar16 + -1)) * 4);
  if (((ulong)puVar1 & 3) == 0) {
    uVar17 = (ulong)-((uint)puVar1 >> 2) & 3;
    if (1 < uVar17) goto LAB_00fb4e90;
    if (uVar17 == 1) {
      *(undefined4 *)puVar1 = 0;
    }
    memset((undefined4 *)((long)puVar1 + uVar17 * 4),0,uVar17 * -4 + 8);
  }
  else {
LAB_00fb4e90:
    *puVar1 = 0;
  }
  *(float *)(puVar1 + 1) = 1.0 / param_4[0xd];
  lVar18 = param_7[4];
  fVar35 = (1.0 / fVar35) / param_4[0xd];
LAB_00fb4fc0:
  *(float *)(lVar18 + (lVar24 + -1) * 4) = fVar35;
  return;
}


// ==== 00fb4ff4  FUN_00fb4ff4  size=560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb4ff4(long param_1,long param_2,undefined8 *param_3,long param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_6c;
  undefined8 uStack_64;
  long local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  float *local_40;
  long lStack_38;
  undefined8 *local_30;
  float *pfStack_28;
  undefined1 auStack_18 [8];
  
  fVar4 = *(float *)(param_1 + 0x14);
  fVar5 = *(float *)(param_2 + 0x10);
  fVar3 = (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20);
  fVar1 = (float)*(undefined8 *)(param_1 + 0xc);
  fVar2 = (float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20);
  fVar7 = *(float *)(param_2 + 0x1c);
  fVar6 = (float)*(undefined8 *)(param_2 + 0x14);
  dVar9 = (double)CONCAT44(fVar3 * fVar1,fVar6 * fVar4) -
          (double)CONCAT44(fVar4 * fVar5,fVar3 * fVar2);
  fVar11 = fVar5 * fVar2 - fVar6 * fVar1;
  fVar11 = fVar11 + fVar11;
  fVar8 = SUB84(dVar9,0);
  fVar10 = (float)((ulong)dVar9 >> 0x20);
  fVar8 = fVar8 + fVar8;
  fVar10 = fVar10 + fVar10;
  fVar12 = *(float *)(param_2 + 0x28);
  dVar9 = (double)CONCAT44(fVar3 * fVar8,fVar6 * fVar11) -
          (double)CONCAT44(fVar5 * fVar11,fVar3 * fVar10);
  *param_3 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20) +
                      fVar2 + fVar10 * fVar7 + (float)((ulong)dVar9 >> 0x20),
                      (float)*(undefined8 *)(param_2 + 0x20) +
                      fVar1 + fVar8 * fVar7 + SUB84(dVar9,0));
  *(float *)(param_3 + 1) = fVar12 + (fVar5 * fVar10 - fVar6 * fVar8) + fVar7 + fVar11 * fVar4;
  if (param_4 != 0) {
    fVar2 = (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
    fVar6 = (float)*(undefined8 *)(param_2 + 0x18);
    fVar1 = (float)*(undefined8 *)(param_2 + 0x10);
    uStack_88 = _UNK_004137b8;
    local_90 = _DAT_004137b0;
    uStack_78 = _UNK_004137b8;
    uStack_80 = _DAT_004137b0;
    fVar4 = fVar2 + fVar2;
    fVar7 = fVar6 + fVar6;
    local_70 = 0x3f800000;
    fVar3 = (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20);
    fStack_a4 = (fVar1 + fVar1) * fVar3;
    fVar5 = (fVar1 + fVar1) * fVar1;
    fStack_ac = fVar4 * fVar1 - fVar7 * fVar3;
    fStack_b4 = fVar4 * fVar1 + fVar7 * fVar3;
    local_a0 = fVar7 * fVar1 + fVar4 * fVar3;
    local_b0 = fVar7 * fVar1 - fVar4 * fVar3;
    fStack_9c = fVar7 * fVar2 - fStack_a4;
    fStack_a4 = fVar7 * fVar2 + fStack_a4;
    fVar11 = *(float *)(param_1 + 0x10);
    fVar12 = *(float *)(param_1 + 0x14);
    fVar13 = *(float *)(param_1 + 0xc);
    local_a8 = 1.0 - (fVar5 + fVar7 * fVar6);
    local_98 = 1.0 - (fVar5 + fVar4 * fVar2);
    fVar5 = fVar11 * fVar6 - fVar12 * fVar2;
    fVar8 = fVar12 * fVar1 - fVar13 * fVar6;
    fVar10 = fVar13 * fVar2 - fVar11 * fVar1;
    local_b8 = 1.0 - (fVar4 * fVar2 + fVar7 * fVar6);
    fVar5 = fVar5 + fVar5;
    fVar8 = fVar8 + fVar8;
    fVar10 = fVar10 + fVar10;
    fVar4 = (fVar5 * fVar3 - fVar13) + (fVar10 * fVar2 - fVar8 * fVar6);
    fVar6 = (fVar5 * fVar6 - fVar10 * fVar1) + (fVar8 * fVar3 - fVar11);
    fVar1 = (fVar8 * fVar1 - fVar5 * fVar2) + (fVar10 * fVar3 - fVar12);
    local_6c = (ulong)(uint)fVar1 << 0x20;
    local_5c = (ulong)(uint)fVar4 << 0x20;
    lStack_38 = param_2 + 0x30;
    local_40 = (float *)&local_90;
    uStack_64 = CONCAT44(-fVar1,-fVar6);
    uStack_54 = CONCAT44(-fVar4,fVar6);
    local_4c = 0;
    local_30 = (undefined8 *)local_40;
    FUN_00fb5224(param_4,&local_40,auStack_18);
    local_40 = &local_b8;
    lStack_38 = param_1 + 0x18;
    local_30 = (undefined8 *)(param_1 + 0x18);
    pfStack_28 = local_40;
    FUN_00fb5984(param_4,&local_40,auStack_18);
  }
  return;
}


// ==== 00fb5224  FUN_00fb5224  size=656

void FUN_00fb5224(float *param_1,undefined8 *param_2)

{
  float *pfVar1;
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
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = *param_2;
  uStack_28 = param_2[1];
  FUN_00fb54b4(&local_a0,&local_30,auStack_38);
  pfVar1 = (float *)param_2[2];
  *param_1 = local_a0 + *pfVar1 * (local_94 + pfVar1[3] * local_88 * pfVar1[6]) +
             local_7c + pfVar1[9] * (local_70 + pfVar1[0xc] * local_64 * pfVar1[0xf]);
  param_1[1] = local_9c + *pfVar1 * (local_90 + pfVar1[3] * local_84 * pfVar1[6]) +
               local_78 + pfVar1[9] * (local_6c + pfVar1[0xc] * local_60 * pfVar1[0xf]);
  param_1[2] = local_98 + *pfVar1 * (local_8c + pfVar1[3] * local_80 * pfVar1[6]) +
               local_74 + pfVar1[9] * (local_68 + pfVar1[0xc] * local_5c * pfVar1[0xf]);
  param_1[3] = local_a0 + pfVar1[1] * (local_94 + pfVar1[4] * local_88 * pfVar1[7]) +
               local_7c + pfVar1[10] * (local_70 + pfVar1[0xd] * local_64 * pfVar1[0x10]);
  param_1[4] = local_9c + pfVar1[1] * (local_90 + pfVar1[4] * local_84 * pfVar1[7]) +
               local_78 + pfVar1[10] * (local_6c + pfVar1[0xd] * local_60 * pfVar1[0x10]);
  param_1[5] = local_98 + pfVar1[1] * (local_8c + pfVar1[4] * local_80 * pfVar1[7]) +
               local_74 + pfVar1[10] * (local_68 + pfVar1[0xd] * local_5c * pfVar1[0x10]);
  param_1[6] = local_a0 + pfVar1[2] * (local_94 + pfVar1[5] * local_88 * pfVar1[8]) +
               local_7c + pfVar1[0xb] * (local_70 + pfVar1[0xe] * local_64 * pfVar1[0x11]);
  param_1[7] = local_9c + pfVar1[2] * (local_90 + pfVar1[5] * local_84 * pfVar1[8]) +
               local_78 + pfVar1[0xb] * (local_6c + pfVar1[0xe] * local_60 * pfVar1[0x11]);
  param_1[8] = local_98 + pfVar1[2] * (local_8c + pfVar1[5] * local_80 * pfVar1[8]) +
               local_74 + pfVar1[0xb] * (local_68 + pfVar1[0xe] * local_5c * pfVar1[0x11]);
  return;
}


// ==== 00fb54b4  FUN_00fb54b4  size=1232

void FUN_00fb54b4(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  *param_1 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]) +
             pfVar1[9] + pfVar2[3] * (pfVar1[0xc] + pfVar2[4] * pfVar1[0xf] * pfVar2[5]);
  param_1[1] = pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]) +
               pfVar1[10] + pfVar2[3] * (pfVar1[0xd] + pfVar2[4] * pfVar1[0x10] * pfVar2[5]);
  param_1[2] = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]) +
               pfVar1[0xb] + pfVar2[3] * (pfVar1[0xe] + pfVar2[4] * pfVar1[0x11] * pfVar2[5]);
  param_1[3] = *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * pfVar1[6] * pfVar2[8]) +
               pfVar1[9] + pfVar2[9] * (pfVar1[0xc] + pfVar2[10] * pfVar1[0xf] * pfVar2[0xb]);
  param_1[4] = pfVar1[1] + pfVar2[6] * (pfVar1[4] + pfVar2[7] * pfVar1[7] * pfVar2[8]) +
               pfVar1[10] + pfVar2[9] * (pfVar1[0xd] + pfVar2[10] * pfVar1[0x10] * pfVar2[0xb]);
  param_1[5] = pfVar1[2] + pfVar2[6] * (pfVar1[5] + pfVar2[7] * pfVar1[8] * pfVar2[8]) +
               pfVar1[0xb] + pfVar2[9] * (pfVar1[0xe] + pfVar2[10] * pfVar1[0x11] * pfVar2[0xb]);
  param_1[6] = *pfVar1 + pfVar2[0xc] * (pfVar1[3] + pfVar2[0xd] * pfVar1[6] * pfVar2[0xe]) +
               pfVar1[9] + pfVar2[0xf] * (pfVar1[0xc] + pfVar2[0x10] * pfVar1[0xf] * pfVar2[0x11]);
  param_1[7] = pfVar1[1] + pfVar2[0xc] * (pfVar1[4] + pfVar2[0xd] * pfVar1[7] * pfVar2[0xe]) +
               pfVar1[10] + pfVar2[0xf] * (pfVar1[0xd] + pfVar2[0x10] * pfVar1[0x10] * pfVar2[0x11])
  ;
  param_1[8] = pfVar1[2] + pfVar2[0xc] * (pfVar1[5] + pfVar2[0xd] * pfVar1[8] * pfVar2[0xe]) +
               pfVar1[0xb] +
               pfVar2[0xf] * (pfVar1[0xe] + pfVar2[0x10] * pfVar1[0x11] * pfVar2[0x11]);
  param_1[9] = *pfVar1 + pfVar2[0x12] * (pfVar1[3] + pfVar2[0x13] * pfVar1[6] * pfVar2[0x14]) +
               pfVar1[9] + pfVar2[0x15] * (pfVar1[0xc] + pfVar2[0x16] * pfVar1[0xf] * pfVar2[0x17]);
  param_1[10] = pfVar1[1] + pfVar2[0x12] * (pfVar1[4] + pfVar2[0x13] * pfVar1[7] * pfVar2[0x14]) +
                pfVar1[10] +
                pfVar2[0x15] * (pfVar1[0xd] + pfVar2[0x16] * pfVar1[0x10] * pfVar2[0x17]);
  param_1[0xb] = pfVar1[2] + pfVar2[0x12] * (pfVar1[5] + pfVar2[0x13] * pfVar1[8] * pfVar2[0x14]) +
                 pfVar1[0xb] +
                 pfVar2[0x15] * (pfVar1[0xe] + pfVar2[0x16] * pfVar1[0x11] * pfVar2[0x17]);
  param_1[0xc] = *pfVar1 + pfVar2[0x18] * (pfVar1[3] + pfVar2[0x19] * pfVar1[6] * pfVar2[0x1a]) +
                 pfVar1[9] +
                 pfVar2[0x1b] * (pfVar1[0xc] + pfVar2[0x1c] * pfVar1[0xf] * pfVar2[0x1d]);
  param_1[0xd] = pfVar1[1] + pfVar2[0x18] * (pfVar1[4] + pfVar2[0x19] * pfVar1[7] * pfVar2[0x1a]) +
                 pfVar1[10] +
                 pfVar2[0x1b] * (pfVar1[0xd] + pfVar2[0x1c] * pfVar1[0x10] * pfVar2[0x1d]);
  param_1[0xe] = pfVar1[2] + pfVar2[0x18] * (pfVar1[5] + pfVar2[0x19] * pfVar1[8] * pfVar2[0x1a]) +
                 pfVar1[0xb] +
                 pfVar2[0x1b] * (pfVar1[0xe] + pfVar2[0x1c] * pfVar1[0x11] * pfVar2[0x1d]);
  param_1[0xf] = *pfVar1 + pfVar2[0x1e] * (pfVar1[3] + pfVar2[0x1f] * pfVar1[6] * pfVar2[0x20]) +
                 pfVar1[9] +
                 pfVar2[0x21] * (pfVar1[0xc] + pfVar2[0x22] * pfVar1[0xf] * pfVar2[0x23]);
  param_1[0x10] =
       pfVar1[1] + pfVar2[0x1e] * (pfVar1[4] + pfVar2[0x1f] * pfVar1[7] * pfVar2[0x20]) +
       pfVar1[10] + pfVar2[0x21] * (pfVar1[0xd] + pfVar2[0x22] * pfVar1[0x10] * pfVar2[0x23]);
  param_1[0x11] =
       pfVar1[2] + pfVar2[0x1e] * (pfVar1[5] + pfVar2[0x1f] * pfVar1[8] * pfVar2[0x20]) +
       pfVar1[0xb] + pfVar2[0x21] * (pfVar1[0xe] + pfVar2[0x22] * pfVar1[0x11] * pfVar2[0x23]);
  return;
}


// ==== 00fb5984  FUN_00fb5984  size=668

void FUN_00fb5984(float *param_1,undefined8 *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 local_d8 [72];
  float *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float *local_78;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float fStack_50;
  
  local_90 = (float *)*param_2;
  uStack_80 = param_2[2];
  local_88 = param_2[1];
  local_78 = local_90;
  FUN_00952df4(&local_70,&local_88,local_d8);
  fVar4 = local_78[6];
  fVar5 = local_78[7];
  fVar2 = (float)*(undefined8 *)(local_78 + 3);
  fVar3 = (float)((ulong)*(undefined8 *)(local_78 + 3) >> 0x20);
  fVar7 = fVar4 * local_68 + fVar2 * fStack_6c + (float)*(undefined8 *)local_78 * local_70;
  fVar8 = local_68 * fVar5 + fVar3 * fStack_6c +
          (float)((ulong)*(undefined8 *)local_78 >> 0x20) * local_70;
  fVar9 = local_78[8];
  local_70 = local_70 + local_78[2] * (fStack_6c + local_78[5] * local_68 * fVar9);
  fVar2 = *local_78 + fStack_64 * (fVar4 * fStack_5c + local_60 * fVar2);
  fVar3 = fStack_64 + local_78[1] * (fVar5 * fStack_5c + local_60 * fVar3);
  fStack_64 = fStack_64 + local_78[2] * (local_78[5] + local_60 * fVar9 * fStack_5c);
  fVar6 = *local_78 + local_58 * (local_78[3] + local_54 * fVar4 * fStack_50);
  fVar4 = local_58 + local_78[1] * (fVar5 + fStack_50 * local_54 * local_78[4]);
  local_58 = local_58 + local_78[2] * (fVar9 + fStack_50 * local_54 * local_78[5]);
  pfVar1 = (float *)param_2[3];
  *param_1 = *param_1 + fVar7 + *pfVar1 * (fVar2 + pfVar1[3] * fVar6 * pfVar1[6]);
  param_1[1] = param_1[1] + fVar8 + *pfVar1 * (fVar3 + pfVar1[3] * fVar4 * pfVar1[6]);
  param_1[2] = param_1[2] + local_70 + *pfVar1 * (fStack_64 + pfVar1[3] * local_58 * pfVar1[6]);
  param_1[3] = param_1[3] + fVar7 + pfVar1[1] * (fVar2 + pfVar1[4] * fVar6 * pfVar1[7]);
  param_1[4] = param_1[4] + fVar8 + pfVar1[1] * (fVar3 + pfVar1[4] * fVar4 * pfVar1[7]);
  param_1[5] = param_1[5] + local_70 + pfVar1[1] * (fStack_64 + pfVar1[4] * local_58 * pfVar1[7]);
  param_1[6] = param_1[6] + fVar7 + pfVar1[2] * (fVar2 + pfVar1[5] * fVar6 * pfVar1[8]);
  param_1[7] = param_1[7] + fVar8 + pfVar1[2] * (fVar3 + pfVar1[5] * fVar4 * pfVar1[8]);
  param_1[8] = param_1[8] + local_70 + pfVar1[2] * (fStack_64 + pfVar1[5] * local_58 * pfVar1[8]);
  return;
}


// ==== 00fb5c20  FUN_00fb5c20  size=652

void FUN_00fb5c20(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = (undefined8 *)*param_2;
  pfVar3 = (float *)param_2[2];
  fVar5 = -(float)*puVar1;
  fVar6 = -(float)((ulong)*puVar1 >> 0x20);
  fVar7 = -(float)puVar1[1];
  fVar8 = -(float)((ulong)puVar1[1] >> 0x20);
  fVar9 = -(float)puVar1[2];
  fVar10 = -(float)((ulong)puVar1[2] >> 0x20);
  pfVar2 = (float *)*param_1;
  lVar4 = param_1[2];
  *pfVar2 = pfVar3[2] * fVar7 + pfVar3[1] * fVar6 + *pfVar3 * fVar5;
  pfVar2[1] = fVar5 + pfVar3[3] * (fVar6 + pfVar3[4] * fVar7 * pfVar3[5]);
  pfVar2[2] = fVar5 + pfVar3[6] * (fVar6 + pfVar3[7] * fVar7 * pfVar3[8]);
  pfVar2[3] = fVar5 + pfVar3[9] * (fVar6 + pfVar3[10] * fVar7 * pfVar3[0xb]);
  pfVar2[4] = fVar5 + pfVar3[0xc] * (fVar6 + pfVar3[0xd] * fVar7 * pfVar3[0xe]);
  pfVar2[5] = fVar5 + pfVar3[0xf] * (fVar6 + pfVar3[0x10] * fVar7 * pfVar3[0x11]);
  pfVar2[6] = fVar5 + pfVar3[0x12] * (fVar6 + pfVar3[0x13] * fVar7 * pfVar3[0x14]);
  pfVar2[7] = fVar5 + pfVar3[0x15] * (fVar6 + pfVar3[0x16] * fVar7 * pfVar3[0x17]);
  pfVar2[8] = fVar5 + pfVar3[0x18] * (fVar6 + pfVar3[0x19] * fVar7 * pfVar3[0x1a]);
  pfVar2 = pfVar2 + lVar4;
  *pfVar2 = fVar8 + *pfVar3 * (fVar9 + pfVar3[1] * fVar10 * pfVar3[2]);
  pfVar2[1] = fVar8 + pfVar3[3] * (fVar9 + pfVar3[4] * fVar10 * pfVar3[5]);
  pfVar2[2] = fVar8 + pfVar3[6] * (fVar9 + pfVar3[7] * fVar10 * pfVar3[8]);
  pfVar2[3] = fVar8 + pfVar3[9] * (fVar9 + pfVar3[10] * fVar10 * pfVar3[0xb]);
  pfVar2[4] = fVar8 + pfVar3[0xc] * (fVar9 + pfVar3[0xd] * fVar10 * pfVar3[0xe]);
  pfVar2[5] = fVar8 + pfVar3[0xf] * (fVar9 + pfVar3[0x10] * fVar10 * pfVar3[0x11]);
  pfVar2[6] = fVar8 + pfVar3[0x12] * (fVar9 + pfVar3[0x13] * fVar10 * pfVar3[0x14]);
  pfVar2[7] = fVar8 + pfVar3[0x15] * (fVar9 + pfVar3[0x16] * fVar10 * pfVar3[0x17]);
  pfVar2[8] = fVar8 + pfVar3[0x18] * (fVar9 + pfVar3[0x19] * fVar10 * pfVar3[0x1a]);
  return;
}


// ==== 00fb5eac  FUN_00fb5eac  size=812

void FUN_00fb5eac(long *param_1,long param_2,long param_3,ulong param_4,int param_5,long param_6,
                 long *param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar22;
  undefined1 auVar21 [16];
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
  
  puVar9 = *(undefined8 **)(param_2 + 0x10);
  fVar14 = *(float *)(param_2 + 8);
  iVar7 = 0x7fffffff;
  lVar10 = *(long *)*param_1 +
           (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  piVar8 = (int *)(*(long *)(lVar10 + 0x28) +
                  (long)*(int *)(lVar10 + 0x30) *
                  (long)*(int *)(*(long *)(lVar10 + 0x10) + (param_4 & 0xff) * 4));
  fVar18 = (float)puVar9[1] * fVar14;
  fVar19 = (float)((ulong)puVar9[1] >> 0x20) * fVar14;
  fVar15 = (float)puVar9[2] * fVar14;
  fVar16 = (float)((ulong)puVar9[2] >> 0x20) * fVar14;
  fVar17 = (float)*puVar9 * fVar14;
  fVar14 = (float)((ulong)*puVar9 >> 0x20) * fVar14;
  while( true ) {
    lVar10 = *(long *)(piVar8 + 0x1e);
    auVar21._4_4_ = fVar14;
    auVar21._0_4_ = fVar17;
    auVar21._8_4_ = fVar18;
    auVar21._12_4_ = fVar19;
    auVar6._4_4_ = fVar14;
    auVar6._0_4_ = fVar17;
    auVar6._8_4_ = fVar18;
    auVar6._12_4_ = fVar19;
    auVar21 = NEON_ext(auVar21,auVar6,8,1);
    iVar4 = 0;
    if (*(char *)((long)piVar8 + 0x11) != '\0') {
      iVar4 = 3;
    }
    iVar12 = 0;
    if ((char)piVar8[4] != '\0') {
      iVar12 = 3;
    }
    uVar2 = iVar12 + iVar4;
    fVar20 = auVar21._0_4_;
    fVar22 = auVar21._4_4_;
    if (uVar2 != 0) {
      iVar4 = *piVar8;
      lVar11 = (long)param_5;
      if (iVar4 < 0) {
        iVar12 = *(int *)((long)param_7 + 0xc);
      }
      else {
        do {
          lVar1 = lVar11 + 1;
          iVar5 = *(int *)(param_7[6] + lVar11 * 4);
          iVar12 = iVar4;
          if (iVar5 <= iVar4) {
            iVar12 = iVar5;
          }
          *(int *)(param_7[6] + lVar11 * 4) = iVar12;
          lVar11 = lVar1;
        } while (lVar1 < param_5 + 2);
        iVar12 = iVar4 - *(int *)((long)param_7 + 0x14);
      }
      if (iVar7 <= iVar4) {
        iVar4 = iVar7;
      }
      iVar5 = (int)param_7[2];
      pfVar13 = (float *)(param_6 + 0x210 + ((ulong)((int)lVar10 + 0x9c) & 0xff) * 0x20);
      if (99 < lVar10 - 100U) {
        pfVar13 = (float *)(param_6 + 0x450 + ((ulong)((int)lVar10 + 0x38) & 0xff) * 0x20);
      }
      fVar26 = *(float *)(param_3 + 4);
      fVar30 = *pfVar13;
      fVar28 = pfVar13[1];
      fVar33 = pfVar13[2];
      fVar32 = pfVar13[3];
      fVar23 = pfVar13[4];
      fVar24 = pfVar13[5];
      fVar25 = pfVar13[6];
      puVar9 = (undefined8 *)(*param_7 + (long)iVar12 * 4 + (long)(iVar5 * param_5) * 4);
      if ((char)piVar8[0x10] != '\0') {
        puVar3 = (undefined8 *)((long)puVar9 + (long)iVar5 * 4);
        *(float *)(puVar9 + 1) = fVar15;
        *puVar9 = CONCAT44(fVar20,fVar17);
        *puVar3 = CONCAT44(fVar22,fVar14);
        *(float *)(puVar3 + 1) = fVar16;
      }
      iVar7 = iVar4;
      if (*(char *)((long)piVar8 + 0x41) != '\0') {
        fVar37 = fVar26 * fVar28 - fVar26 * fVar33;
        fVar35 = fVar26 * fVar33 - fVar26 * fVar30;
        fVar34 = fVar26 * fVar30 - fVar26 * fVar28;
        fVar37 = fVar37 + fVar37;
        fVar35 = fVar35 + fVar35;
        fVar34 = fVar34 + fVar34;
        fVar31 = (float)piVar8[0x16];
        fVar36 = (float)piVar8[0x17];
        fVar29 = (float)piVar8[0x14];
        fVar27 = (float)piVar8[0x15];
        fVar23 = fVar23 + fVar32 + fVar37 * fVar26 + (fVar28 * fVar34 - fVar33 * fVar35);
        fVar24 = fVar24 + (fVar33 * fVar37 - fVar30 * fVar34) + fVar32 + fVar35 * fVar26;
        fVar25 = fVar25 + (fVar30 * fVar35 - fVar28 * fVar37) + fVar32 + fVar34 * fVar26;
        fVar28 = fVar25 * fVar29 - fVar23 * fVar31;
        fVar26 = fVar24 * fVar31 - fVar25 * fVar27;
        fVar30 = fVar23 * fVar27 - fVar24 * fVar29;
        fVar28 = fVar28 + fVar28;
        fVar26 = fVar26 + fVar26;
        fVar30 = fVar30 + fVar30;
        fVar25 = (fVar29 * fVar28 - fVar27 * fVar26) + (fVar36 * fVar30 - fVar25);
        fVar24 = (fVar31 * fVar26 - fVar29 * fVar30) + (fVar36 * fVar28 - fVar24);
        fVar23 = (fVar36 * fVar26 - fVar23) + (fVar27 * fVar30 - fVar31 * fVar28);
        pfVar13 = (float *)((long)puVar9 + (ulong)uVar2 * 4 + -0xc);
        *pfVar13 = (fVar25 * fVar18 - fVar24 * fVar15) + fVar17 * 0.0;
        pfVar13 = pfVar13 + iVar5;
        *(float *)((long)puVar9 + (ulong)uVar2 * 4 + -8) =
             (fVar23 * fVar15 + fVar18 * 0.0) - fVar25 * fVar17;
        *(float *)((long)puVar9 + (ulong)uVar2 * 4 + -4) =
             (fVar15 * 0.0 - fVar23 * fVar18) + fVar24 * fVar17;
        *pfVar13 = (fVar25 * fVar19 - fVar24 * fVar16) + fVar14 * 0.0;
        pfVar13[1] = (fVar23 * fVar16 + fVar19 * 0.0) - fVar25 * fVar14;
        pfVar13[2] = (fVar16 * 0.0 - fVar23 * fVar19) + fVar24 * fVar14;
      }
    }
    if (lVar10 == 200) break;
    fVar18 = (float)piVar8[0x14];
    fVar19 = (float)piVar8[0x15];
    fVar26 = (float)piVar8[0x16];
    fVar23 = (float)piVar8[0x17];
    piVar8 = *(int **)(piVar8 + 0x22);
    fVar33 = fVar19 + fVar19;
    fVar27 = fVar26 + fVar26;
    fVar25 = (fVar18 + fVar18) * fVar23;
    fVar32 = fVar18 * (fVar18 + fVar18);
    fVar31 = fVar18 * fVar33 - fVar27 * fVar23;
    fVar34 = fVar18 * fVar27 + fVar33 * fVar23;
    fVar30 = fVar18 * fVar33 + fVar27 * fVar23;
    fVar29 = fVar19 * fVar27 - fVar25;
    fVar23 = fVar18 * fVar27 - fVar33 * fVar23;
    fVar25 = fVar19 * fVar27 + fVar25;
    fVar28 = 1.0 - (fVar32 + fVar26 * fVar27);
    fVar24 = fVar15 * fVar23;
    fVar23 = fVar16 * fVar23;
    fVar27 = 1.0 - (fVar19 * fVar33 + fVar26 * fVar27);
    fVar26 = 1.0 - (fVar32 + fVar19 * fVar33);
    fVar18 = fVar15 * fVar25 + fVar20 * fVar28 + fVar17 * fVar31;
    fVar19 = fVar16 * fVar25 + fVar22 * fVar28 + fVar14 * fVar31;
    fVar15 = fVar15 * fVar26 + fVar20 * fVar29 + fVar17 * fVar34;
    fVar16 = fVar16 * fVar26 + fVar22 * fVar29 + fVar14 * fVar34;
    fVar17 = fVar24 + fVar20 * fVar30 + fVar17 * fVar27;
    fVar14 = fVar23 + fVar22 * fVar30 + fVar14 * fVar27;
  }
  return;
}


// ==== 00fb61d8  FUN_00fb61d8  size=248

void FUN_00fb61d8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long local_60;
  long lStack_58;
  
  lVar1 = param_2[1];
  if (((lVar1 != 0) && (param_2[2] != 0)) && (param_3[2] != 0)) {
    uVar2 = *param_2;
    uVar3 = param_2[3];
    uVar4 = *param_4;
    local_88 = 0;
    local_80 = 0;
    lStack_70 = 3;
    local_78 = 3;
    local_68 = lVar1;
    FUN_00c67744(&local_68,&local_78,&lStack_70,1);
    local_60 = local_68 * local_78;
    lStack_58 = lStack_70 * local_68;
                    /* try { // try from 00fb6270 to 00fb628f has its CatchHandler @ 00fb62d0 */
    FUN_00c68fc8(uVar4,param_2[2],param_3[2],lVar1,uVar2,uVar3,*param_3,param_3[3],param_1,3,
                 &local_88,0);
    if (local_88 != 0) {
      free(*(void **)(local_88 + -8));
    }
    if (local_80 != 0) {
      free(*(void **)(local_80 + -8));
    }
  }
  return;
}


// ==== 00fb630c  FUN_00fb630c  size=1032

void FUN_00fb630c(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  plVar1 = (long *)param_1[1];
  fVar5 = 0.0;
  fVar6 = 0.0;
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    pfVar4 = (float *)*plVar1;
    pfVar3 = (float *)plVar1[5];
    fVar6 = *pfVar4 * *pfVar3;
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      do {
        pfVar4 = pfVar4 + plVar1[3];
        pfVar3 = pfVar3 + plVar1[8];
        lVar2 = lVar2 + -1;
        fVar6 = *pfVar4 + *pfVar3 * fVar6;
      } while (lVar2 != 0);
    }
  }
  **(float **)*param_1 = fVar6;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    pfVar3 = (float *)plVar1[5];
    fVar5 = *(float *)(*plVar1 + 4) * *pfVar3;
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar4 = (float *)(plVar1[3] * 4 + *plVar1 + 4);
      do {
        pfVar3 = pfVar3 + plVar1[8];
        fVar6 = *pfVar4;
        lVar2 = lVar2 + -1;
        pfVar4 = pfVar4 + plVar1[3];
        fVar5 = fVar6 + *pfVar3 * fVar5;
      } while (lVar2 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + 4) = fVar5;
  plVar1 = (long *)param_1[1];
  fVar5 = 0.0;
  fVar6 = 0.0;
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    pfVar3 = (float *)plVar1[5];
    fVar6 = *(float *)(*plVar1 + 8) * *pfVar3;
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar4 = (float *)(plVar1[3] * 4 + *plVar1 + 8);
      do {
        pfVar3 = pfVar3 + plVar1[8];
        fVar7 = *pfVar4;
        lVar2 = lVar2 + -1;
        pfVar4 = pfVar4 + plVar1[3];
        fVar6 = fVar7 + *pfVar3 * fVar6;
      } while (lVar2 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + 8) = fVar6;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    pfVar3 = (float *)*plVar1;
    fVar5 = *pfVar3 * *(float *)(plVar1[5] + 4);
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar4 = (float *)(plVar1[8] * 4 + plVar1[5] + 4);
      do {
        pfVar3 = pfVar3 + plVar1[3];
        fVar6 = *pfVar4;
        lVar2 = lVar2 + -1;
        pfVar4 = pfVar4 + plVar1[8];
        fVar5 = *pfVar3 + fVar6 * fVar5;
      } while (lVar2 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + 0xc) = fVar5;
  plVar1 = (long *)param_1[1];
  fVar5 = 0.0;
  fVar6 = 0.0;
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    fVar6 = *(float *)(*plVar1 + 4) * *(float *)(plVar1[5] + 4);
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar3 = (float *)(plVar1[8] * 4 + plVar1[5] + 4);
      pfVar4 = (float *)(plVar1[3] * 4 + *plVar1 + 4);
      do {
        fVar7 = *pfVar4;
        fVar8 = *pfVar3;
        lVar2 = lVar2 + -1;
        pfVar3 = pfVar3 + plVar1[8];
        pfVar4 = pfVar4 + plVar1[3];
        fVar6 = fVar7 + fVar8 * fVar6;
      } while (lVar2 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + 0x10) = fVar6;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    fVar5 = *(float *)(*plVar1 + 8) * *(float *)(plVar1[5] + 4);
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar3 = (float *)(plVar1[8] * 4 + plVar1[5] + 4);
      pfVar4 = (float *)(plVar1[3] * 4 + *plVar1 + 8);
      do {
        fVar6 = *pfVar4;
        fVar7 = *pfVar3;
        lVar2 = lVar2 + -1;
        pfVar3 = pfVar3 + plVar1[8];
        pfVar4 = pfVar4 + plVar1[3];
        fVar5 = fVar6 + fVar7 * fVar5;
      } while (lVar2 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + 0x14) = fVar5;
  plVar1 = (long *)param_1[1];
  fVar5 = 0.0;
  fVar6 = 0.0;
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    pfVar3 = (float *)*plVar1;
    fVar6 = *pfVar3 * *(float *)(plVar1[5] + 8);
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar4 = (float *)(plVar1[8] * 4 + plVar1[5] + 8);
      do {
        pfVar3 = pfVar3 + plVar1[3];
        fVar7 = *pfVar4;
        lVar2 = lVar2 + -1;
        pfVar4 = pfVar4 + plVar1[8];
        fVar6 = *pfVar3 + fVar7 * fVar6;
      } while (lVar2 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + 0x18) = fVar6;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    fVar5 = *(float *)(*plVar1 + 4) * *(float *)(plVar1[5] + 8);
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar3 = (float *)(plVar1[8] * 4 + plVar1[5] + 8);
      pfVar4 = (float *)(plVar1[3] * 4 + *plVar1 + 4);
      do {
        fVar6 = *pfVar4;
        fVar7 = *pfVar3;
        lVar2 = lVar2 + -1;
        pfVar3 = pfVar3 + plVar1[8];
        pfVar4 = pfVar4 + plVar1[3];
        fVar5 = fVar6 + fVar7 * fVar5;
      } while (lVar2 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + 0x1c) = fVar5;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[6];
  if (lVar2 != 0) {
    fVar5 = *(float *)(*plVar1 + 8) * *(float *)(plVar1[5] + 8);
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      pfVar3 = (float *)(plVar1[8] * 4 + plVar1[5] + 8);
      pfVar4 = (float *)(plVar1[3] * 4 + *plVar1 + 8);
      do {
        fVar6 = *pfVar4;
        fVar7 = *pfVar3;
        lVar2 = lVar2 + -1;
        pfVar3 = pfVar3 + plVar1[8];
        pfVar4 = pfVar4 + plVar1[3];
        fVar5 = fVar6 + fVar7 * fVar5;
      } while (lVar2 != 0);
    }
    *(float *)(*(long *)*param_1 + 0x20) = fVar5;
    return;
  }
  *(undefined4 *)(*(long *)*param_1 + 0x20) = 0;
  return;
}


// ==== 00fb6754  FUN_00fb6754  size=3664

/* WARNING: Type propagation algorithm not settling */

void FUN_00fb6754(byte *param_1,ulong *param_2,undefined8 param_3,byte param_4)

{
  undefined2 *puVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  long *plVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  int iVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  int *piVar21;
  float *pfVar22;
  long lVar23;
  long lVar24;
  undefined8 *puVar25;
  byte bVar26;
  byte bVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long *plVar31;
  undefined *puVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float unaff_s12;
  float fVar42;
  ulong local_318;
  long local_2f0;
  long lStack_2e8;
  long local_2d8;
  undefined8 uStack_2d0;
  long local_2c8;
  long lStack_2c0;
  long local_2b0;
  long local_2a8;
  float local_2a0;
  undefined8 local_29c;
  undefined8 uStack_294;
  float local_28c;
  undefined8 local_288;
  long alStack_280 [4];
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined4 local_228;
  long *local_200;
  byte bStack_1f8;
  undefined1 uStack_1f7;
  undefined2 uStack_1f6;
  undefined4 uStack_1f4;
  undefined2 uStack_1f0;
  undefined2 uStack_1ee;
  float local_1ec;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  long local_160;
  undefined1 local_158;
  undefined8 local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint local_140;
  float fStack_13c;
  undefined8 local_138;
  long local_130;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined1 local_11f;
  undefined6 uStack_11e;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  long local_b0;
  undefined1 local_a8;
  
  *(undefined1 *)(param_2 + 0x19) = 0;
  *param_1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  pbVar17 = param_1 + 8;
  pbVar17[0] = 0;
  pbVar17[1] = 0;
  pbVar17[2] = 0;
  pbVar17[3] = 0;
  pbVar17[4] = 0;
  pbVar17[5] = 0;
  pbVar17[6] = 0;
  pbVar17[7] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x30] = 0;
  if (*param_2 == 0) {
    bVar10 = 0;
  }
  else {
    uVar28 = 0;
    do {
      bVar10 = FUN_0104c820(*(undefined8 *)(param_2[1] + uVar28 * 8));
      if ((bVar10 & 1) != 0) break;
      uVar28 = uVar28 + 1;
    } while (uVar28 < *param_2);
  }
  bVar9 = *(char *)(param_2[0xf] + 0x40) != '\0';
  if (bVar9 || (param_4 & 1) != 0) {
    FUN_0104c3fc(&local_150,param_2[0xe] + 0x2270,param_2[0xe] + 0x40);
    uVar28 = param_2[2];
    uStack_1d0 = CONCAT62(uStack_11e,CONCAT11(local_11f,local_120));
    local_200 = (long *)CONCAT44(local_150._4_4_,(float)local_150);
    bStack_1f8 = (byte)uStack_148;
    uStack_1f7 = (undefined1)((uint)uStack_148 >> 8);
    uStack_1f6 = (undefined2)((uint)uStack_148 >> 0x10);
    uStack_1f0 = (undefined2)local_140;
    uStack_1ee = (undefined2)(local_140 >> 0x10);
  }
  else {
    local_200 = (long *)0x0;
    bStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f6 = 0;
    uStack_1f4 = 0;
    uStack_1f0 = 0;
    FUN_0104c3fc(&local_150,&local_200,param_2[0xe] + 0x40);
    puVar1 = (undefined2 *)(param_2[0xe] + 0x2270);
    local_120 = *(undefined1 *)puVar1;
    local_11f = *(undefined1 *)(param_2[0xe] + 0x2271);
    uVar28 = param_2[2];
    local_200 = (long *)CONCAT44(local_150._4_4_,(float)local_150);
    bStack_1f8 = (byte)uStack_148;
    uStack_1f7 = (undefined1)((uint)uStack_148 >> 8);
    uStack_1f6 = (undefined2)((uint)uStack_148 >> 0x10);
    uStack_1f0 = (undefined2)local_140;
    uStack_1ee = (undefined2)(local_140 >> 0x10);
    uStack_1d0 = CONCAT62(uStack_11e,*puVar1);
  }
  uStack_1f4 = uStack_144;
  local_1ec = fStack_13c;
  uStack_1e8 = local_138;
  local_1e0 = local_130;
  uStack_1d8 = uStack_128;
  uStack_1c8 = uStack_118;
  local_1c0 = local_110;
  uStack_1b8 = uStack_108;
  uStack_1b0 = uStack_100;
  uStack_1a8 = uStack_f8;
  local_1a0 = local_f0;
  uStack_198 = uStack_e8;
  uStack_190 = uStack_e0;
  local_180 = local_d0;
  uStack_178 = uStack_c8;
  local_160 = local_b0;
  __memcpy_chk(auStack_170,auStack_c0,local_b0 * 3,0x20);
  local_158 = local_a8;
  FUN_0104d174(uVar28,&local_200);
  local_2a0 = 0.0;
  FUN_00d0050c(&local_2a8,param_3,3,(long)*(int *)(param_2[0x14] + 0x10));
                    /* try { // try from 00fb692c to 00fb693b has its CatchHandler @ 00fb75b8 */
  FUN_00d0050c(&local_2b0,param_3,1,(long)*(int *)(param_2[0x14] + 0x10));
  plVar6 = DAT_00418b20;
  uVar28 = param_2[0xf];
  bVar2 = bVar9 | param_4 & 1;
  if (*(int *)(uVar28 + 8) == 0) {
    bVar9 = false;
    bVar27 = 0;
  }
  else {
    bVar9 = false;
    fVar42 = 1e+19;
    uVar29 = 0;
    fVar41 = 0.0;
    puVar32 = PTR_PTR_019a2d60;
    do {
      if (((int)*(uint *)(uVar28 + 0x4c) < 1) ||
         ((*(uint *)(uVar28 + 0x4c) <= uVar29 && (fVar42 <= *(float *)(uVar28 + 0x44))))) {
        bVar26 = 0;
        if (((bVar10 | param_4) & 1) != 0) goto LAB_00fb6d64;
LAB_00fb6a08:
        bVar7 = (ulong)(long)*(int *)(uVar28 + 0xac) <= uVar29;
        if ((param_4 & 1) != 0) goto LAB_00fb6a18;
LAB_00fb6d6c:
        bVar8 = (ulong)(long)*(int *)(uVar28 + 0xa8) <= uVar29;
        if (!(bool)(bVar7 | bVar8)) goto LAB_00fb6d84;
LAB_00fb6a28:
        local_200 = plVar6;
        uStack_1f7 = 1;
        uVar13 = *(undefined8 *)(param_2[0xe] + 0xd30);
        uStack_1f4 = (undefined4)uVar13;
        uStack_1f0 = (undefined2)((ulong)uVar13 >> 0x20);
        uStack_1ee = (undefined2)((ulong)uVar13 >> 0x30);
        local_1ec = *(float *)(param_2[0xe] + 0xd38);
                    /* try { // try from 00fb6a58 to 00fb6a67 has its CatchHandler @ 00fb75e8 */
        bStack_1f8 = (bVar10 ^ 1) & 1;
        FUN_00fc4554(&local_150,param_2[2],param_2 + 3,param_2[0x14],&local_200);
        local_29c = CONCAT44(uStack_148,local_150._4_4_);
        uStack_294 = CONCAT44(local_140,uStack_144);
        local_2a0 = (float)local_150;
        alStack_280[2] = CONCAT62(uStack_11e,CONCAT11(local_11f,local_120));
        local_28c = fStack_13c;
        alStack_280[0] = local_130;
        local_288 = local_138;
        alStack_280[1] = uStack_128;
        uStack_260 = local_110;
        alStack_280[3] = uStack_118;
        uStack_250 = uStack_100;
        local_258 = uStack_108;
        uStack_240 = local_f0;
        local_248 = uStack_f8;
        uStack_230 = uStack_e0;
        local_238 = uStack_e8;
        local_228 = local_d8;
        bVar9 = true;
        if (bVar2 != 0) goto LAB_00fb6ad0;
LAB_00fb6d90:
        if (fVar42 < *(float *)(param_2[0xf] + 0x44)) {
                    /* try { // try from 00fb6db0 to 00fb6e0f has its CatchHandler @ 00fb764c */
          FUN_0104c3fc(&local_150,param_2[0xe] + 0x2270,param_2[0xe] + 0x40);
          uStack_1d0 = CONCAT62(uStack_11e,CONCAT11(local_11f,local_120));
          uVar28 = param_2[2];
          uStack_198 = uStack_e8;
          local_1a0 = local_f0;
          uStack_190 = uStack_e0;
          uStack_178 = uStack_c8;
          local_180 = local_d0;
          uStack_1d8 = uStack_128;
          local_1e0 = local_130;
          uStack_1c8 = uStack_118;
          local_200 = local_150;
          uStack_1b8 = uStack_108;
          local_1c0 = local_110;
          uStack_1a8 = uStack_f8;
          uStack_1b0 = uStack_100;
          bStack_1f8 = (byte)uStack_148;
          uStack_1f7 = (undefined1)((uint)uStack_148 >> 8);
          uStack_1f6 = (undefined2)((uint)uStack_148 >> 0x10);
          uStack_1f4 = uStack_144;
          uStack_1e8 = local_138;
          uStack_1f0 = (undefined2)local_140;
          uStack_1ee = (undefined2)(local_140 >> 0x10);
          local_1ec = fStack_13c;
          local_160 = local_b0;
          __memcpy_chk(auStack_170,auStack_c0,local_b0 * 3,0x20);
          local_158 = local_a8;
          FUN_0104d174(uVar28,&local_200);
          bVar2 = 1;
          uVar16 = *(uint *)(PTR_PTR_019a2d60 + 0x10);
          puVar32 = PTR_PTR_019a2d60;
        }
        else {
          bVar2 = 0;
          uVar16 = *(uint *)(puVar32 + 0x10);
        }
      }
      else {
        bVar26 = param_4 ^ 1;
        if (((bVar10 | param_4) & 1) == 0) goto LAB_00fb6a08;
LAB_00fb6d64:
        bVar7 = false;
        if ((param_4 & 1) == 0) goto LAB_00fb6d6c;
LAB_00fb6a18:
        bVar8 = false;
        if (bVar7) goto LAB_00fb6a28;
LAB_00fb6d84:
        if (bVar2 == 0) goto LAB_00fb6d90;
LAB_00fb6ad0:
        uVar16 = *(uint *)(puVar32 + 0x10);
      }
      if (2 < (uVar16 & 0xf)) {
                    /* try { // try from 00fb6aec to 00fb6b07 has its CatchHandler @ 00fb75e4 */
        FUN_006c2c0c(puVar32,3,"Computing calibration jacobians: {}, Bootstrap iteration: {}",0x3c,
                     bVar2 != 0,bVar26 & 1);
      }
      plVar31 = (long *)param_2[2];
      iVar11 = *(int *)(plVar31[4] + (long)*(int *)PTR_DAT_0199e078 * 4);
                    /* try { // try from 00fb6b28 to 00fb6ba3 has its CatchHandler @ 00fb764c */
      FUN_016de374(*plVar31 + (long)iVar11 * 0x40);
      FUN_016de198(plVar31 + 6,iVar11);
      lVar14 = (long)*(int *)(plVar31[4] + (long)*(int *)PTR_DAT_0199e078 * 4);
      FUN_01050a24(plVar31,lVar14,*(undefined4 *)(*plVar31 + lVar14 * 0x40 + 0x20));
      uVar28 = param_2[0x14];
      iVar11 = FUN_00fabd38(param_2[2]);
      *(undefined4 *)(uVar28 + 0x4c) = 0;
      FUN_00fe1230(uVar28,0,(long)iVar11,1,0,1);
      if (bVar8) {
        FUN_00fc2644(fVar41,param_2,&local_2a0,uVar29 & 0xffffffff);
        uVar16 = (uint)param_2[0x16];
        if (0 < (int)uVar16) {
          local_150 = (long *)((long)alStack_280 + (5 - (ulong)uVar16) * 0x14);
          fStack_13c = 0.0;
          local_138 = 5;
                    /* try { // try from 00fb6bd4 to 00fb6be3 has its CatchHandler @ 00fb75e0 */
          local_140 = uVar16;
          FUN_00fc2730(*(undefined4 *)((long)param_2 + 0xac),param_2,&local_150,&local_2a8);
        }
      }
      if (bVar7) {
                    /* try { // try from 00fb6be8 to 00fb6c0f has its CatchHandler @ 00fb764c */
        FUN_00fc25d0(param_2,&local_2a0,uVar29 & 0xffffffff);
        if (*(char *)((long)param_2 + 0xb4) != '\0') {
          FUN_00fc2aac((int)param_2[0x17],param_2,&local_2b0);
        }
      }
                    /* try { // try from 00fb6c10 to 00fb6c5b has its CatchHandler @ 00fb7648 */
      fVar33 = (float)FUN_00fbbad8(param_2);
      puVar32 = PTR_PTR_019a2d60;
      fVar34 = (float)FUN_00fb76f4(param_2,param_3);
      fVar34 = fVar33 + 0.0 + fVar34;
      if (*(char *)(param_2[0xf] + 0xc0) != '\0') {
        fVar33 = (float)FUN_00fbf8d0(param_2);
        fVar34 = fVar34 + fVar33;
      }
      fVar33 = (float)FUN_00fc31a8(param_2,bVar26 & 1);
      if (uVar29 != 0) {
        uVar30 = param_2[0x1c];
        uVar28 = (ulong)*(int *)(param_2[0xf] + 0x20);
        uVar4 = (ulong)*(int *)(param_2[0xf] + 0x28);
        if ((uVar30 < uVar4 || param_2[0x18] < uVar28) && ((param_4 & 1) == 0)) {
          uVar16 = *(uint *)(puVar32 + 0x10) & 0xe;
          if ((param_2[0x18] < uVar28) && (uVar16 != 0)) {
                    /* try { // try from 00fb730c to 00fb731f has its CatchHandler @ 00fb75a8 */
            thunk_FUN_01849690(2,*(undefined8 *)puVar32,*(undefined8 *)(puVar32 + 8),
                               "Too few successful features available, aborting BA",0x32);
            uVar16 = *(uint *)(puVar32 + 0x10) & 0xe;
          }
          if ((uVar30 < uVar4) && (uVar16 != 0)) {
                    /* try { // try from 00fb7338 to 00fb734b has its CatchHandler @ 00fb75a4 */
            thunk_FUN_01849690(2,*(undefined8 *)puVar32,*(undefined8 *)(puVar32 + 8),
                               "Too few feature constraints available, aborting BA",0x32);
          }
          *(ulong *)(param_1 + 0x18) = param_2[0x18];
          uVar28 = param_2[0x1c];
          *(ulong *)(param_1 + 8) = uVar29 + 1;
          *(ulong *)(param_1 + 0x40) = uVar28;
          uVar28 = param_2[0x14];
          puVar18 = *(undefined8 **)(uVar28 + 0x60);
          if (0 < (long)puVar18[2]) {
            memset((void *)*puVar18,0,puVar18[2] << 2);
            puVar18 = *(undefined8 **)(uVar28 + 0x60);
          }
          *(undefined4 *)(uVar28 + 0x70) = 0;
          *(undefined8 *)(uVar28 + 0xa0) = 0;
          bVar27 = 0;
          *(undefined8 *)(uVar28 + 0x68) = *puVar18;
          break;
        }
      }
                    /* try { // try from 00fb6c84 to 00fb6c8b has its CatchHandler @ 00fb75f4 */
      fVar35 = (float)FUN_00fb7b78(param_2);
      fVar35 = fVar34 + fVar33 + fVar35;
      fVar33 = fVar35;
      if (uVar29 != 0) {
        fVar33 = unaff_s12;
      }
      if ((param_4 & 1) != 0) {
                    /* try { // try from 00fb72e8 to 00fb72eb has its CatchHandler @ 00fb75ac */
        FUN_00fddef4(param_2[0x14]);
        bVar27 = 1;
        break;
      }
                    /* try { // try from 00fb6ca8 to 00fb6cb7 has its CatchHandler @ 00fb75f0 */
      FUN_00d00fa4(&local_200,param_3,(long)*(int *)(param_2[0x14] + 0x4c),1);
      plVar31 = local_200;
      local_2c8 = *local_200;
      lStack_2c0 = local_200[1];
                    /* try { // try from 00fb6ccc to 00fb6cd3 has its CatchHandler @ 00fb75ec */
      FUN_00fdd614(param_2[0x14],&local_2c8);
      plVar12 = (long *)param_2[2];
      lVar20 = *plVar12;
      lVar19 = (long)*(int *)(plVar12[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
      lVar14 = lVar20 + lVar19 * 0x40;
      iVar11 = *(int *)(lVar14 + 0x20);
      if (iVar11 == 0) {
        fVar34 = 0.0;
      }
      else {
        piVar21 = (int *)(*(long *)(lVar14 + 0x28) +
                         (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10));
        iVar3 = 0;
        if ((char)piVar21[0x15] != '\0') {
          iVar3 = 3;
        }
        pfVar22 = (float *)(*plVar31 + (long)(iVar3 + *piVar21) * 4);
        fVar34 = pfVar22[2] + pfVar22[2] * (*pfVar22 + *pfVar22 * pfVar22[1] * pfVar22[1]);
        if (fVar34 <= 0.0) {
          fVar34 = 0.0;
        }
        if (iVar11 == 1) {
          iVar11 = 1;
        }
        else {
          lVar23 = (long)iVar11 + -1;
          lVar24 = 0x100000000;
          fVar36 = fVar34;
          do {
            lVar15 = lVar24 >> 0x1e;
            lVar24 = lVar24 + 0x100000000;
            piVar21 = (int *)(*(long *)(lVar14 + 0x28) +
                             (long)*(int *)(lVar14 + 0x30) *
                             (long)*(int *)((long)*(int **)(lVar14 + 0x10) + lVar15));
            iVar3 = 0;
            if ((char)piVar21[0x15] != '\0') {
              iVar3 = 3;
            }
            pfVar22 = (float *)(*plVar31 + (long)(iVar3 + *piVar21) * 4);
            fVar34 = pfVar22[2] + pfVar22[2] * (*pfVar22 + *pfVar22 * pfVar22[1] * pfVar22[1]);
            if (fVar34 <= fVar36) {
              fVar34 = fVar36;
            }
            lVar23 = lVar23 + -1;
            fVar36 = fVar34;
          } while (lVar23 != 0);
        }
      }
      if (fVar34 <= *(float *)(param_2[0xf] + 0x10)) {
        if (fVar33 * *(float *)(param_2[0xf] + 0x14) < fVar35) {
          if ((puVar32[0x10] & 0xe) != 0) {
                    /* try { // try from 00fb6efc to 00fb6f13 has its CatchHandler @ 00fb75b4 */
            FUN_006e05c4(SUB84((double)(fVar35 / fVar33),0),puVar32,2,
                         "BA diverge since cost increase too much to initial cost, current cost / initial cost = {}"
                         ,0x59);
          }
          goto LAB_00fb6f14;
        }
        fVar42 = 0.0;
        fVar41 = 0.0;
        if (*(char *)(param_2[0xe] + 0x2270) != '\0') {
          lVar14 = lVar20 + (long)*(int *)(plVar12[4] + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
          piVar21 = (int *)(*(long *)(lVar14 + 0x28) +
                           (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10));
          pfVar22 = (float *)(*plVar31 + (long)(piVar21[0xd4] + *piVar21) * 4);
          fVar41 = SQRT(pfVar22[2] + pfVar22[2] * (*pfVar22 + *pfVar22 * pfVar22[1] * pfVar22[1]));
        }
        if (iVar11 != 0) {
          lVar20 = lVar20 + lVar19 * 0x40;
          lVar14 = *plVar31;
          uVar28 = 0;
          fVar42 = 0.0;
          do {
            fVar34 = 0.0;
            piVar21 = (int *)(*(long *)(lVar20 + 0x28) +
                             (long)*(int *)(lVar20 + 0x30) *
                             (long)*(int *)(*(long *)(lVar20 + 0x10) +
                                           (-(uVar28 >> 0x1f & 1) & 0xfffffffc00000000 |
                                           (uVar28 & 0xffffffff) << 2)));
            uVar4 = (ulong)*(byte *)((long)piVar21 + 0x55) + (ulong)*(byte *)(piVar21 + 0x15) +
                    (ulong)*(byte *)((long)piVar21 + 0x56) + (ulong)*(byte *)((long)piVar21 + 0x57)
                    + (ulong)*(byte *)(piVar21 + 0x16);
            if ((uVar4 & 0xff) != 0) {
              lVar19 = (long)*piVar21;
              uVar4 = uVar4 * 3;
              uVar16 = (uint)uVar4 & 0xff;
              pfVar22 = (float *)(lVar14 + lVar19 * 4);
              if (uVar16 < 4) {
                fVar34 = *pfVar22 * *pfVar22;
                if (1 < uVar16) {
                  lVar24 = uVar4 - 1;
                  pfVar22 = (float *)(lVar14 + 4 + lVar19 * 4);
                  do {
                    lVar24 = lVar24 + -1;
                    fVar34 = *pfVar22 + *pfVar22 * fVar34;
                    pfVar22 = pfVar22 + 1;
                  } while (lVar24 != 0);
                }
              }
              else {
                fVar37 = (float)*(undefined8 *)(pfVar22 + 2);
                fVar38 = (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20);
                fVar34 = (float)*(undefined8 *)pfVar22;
                fVar36 = (float)((ulong)*(undefined8 *)pfVar22 >> 0x20);
                uVar30 = uVar4 & 0xfc;
                fVar34 = fVar34 * fVar34;
                fVar36 = fVar36 * fVar36;
                fVar37 = fVar37 * fVar37;
                fVar38 = fVar38 * fVar38;
                if (7 < uVar16) {
                  fVar34 = fVar34 + pfVar22[4] * pfVar22[4];
                  fVar36 = fVar36 + pfVar22[5] * pfVar22[5];
                  fVar37 = fVar37 + pfVar22[6] * pfVar22[6];
                  fVar38 = fVar38 + pfVar22[7] * pfVar22[7];
                  if ((uint)(uVar4 & 0xf8) < (uint)uVar30) {
                    pfVar22 = pfVar22 + (uVar4 & 0xf8);
                    fVar34 = fVar34 + *pfVar22 * *pfVar22;
                    fVar36 = fVar36 + pfVar22[1] * pfVar22[1];
                    fVar37 = fVar37 + pfVar22[2] * pfVar22[2];
                    fVar38 = fVar38 + pfVar22[3] * pfVar22[3];
                  }
                }
                auVar39._4_4_ = fVar36;
                auVar39._0_4_ = fVar34;
                auVar39._8_4_ = fVar37;
                auVar39._12_4_ = fVar38;
                auVar5._4_4_ = fVar36;
                auVar5._0_4_ = fVar34;
                auVar5._8_4_ = fVar37;
                auVar5._12_4_ = fVar38;
                auVar39 = NEON_ext(auVar39,auVar5,8,1);
                fVar34 = fVar34 + fVar36 + auVar39._0_4_ + auVar39._4_4_;
                if ((uint)uVar30 < (uint)(byte)uVar4) {
                  lVar24 = uVar4 - uVar30;
                  pfVar22 = (float *)(lVar14 + (uVar30 + lVar19) * 4);
                  do {
                    lVar24 = lVar24 + -1;
                    fVar34 = *pfVar22 + *pfVar22 * fVar34;
                    pfVar22 = pfVar22 + 1;
                  } while (lVar24 != 0);
                }
              }
            }
            uVar28 = uVar28 + 1;
            fVar42 = fVar42 + fVar34;
          } while (uVar28 < (ulong)(long)iVar11);
        }
        local_2d8 = 0;
        uStack_2d0 = 0;
        local_2f0 = *plVar31;
        lStack_2e8 = plVar31[1];
        local_318 = local_318 & 0xffffffff00000000;
                    /* try { // try from 00fb70e4 to 00fb70f3 has its CatchHandler @ 00fb75c4 */
        FUN_0104da5c(plVar12,&local_2f0,local_318,0);
        if (local_2d8 != 0) {
          free(*(void **)(local_2d8 + -8));
        }
        if ((char)param_2[0x15] != '\0') {
          lVar20 = ((long *)param_2[2])[4];
          lVar14 = *(long *)param_2[2];
          lVar19 = (long)*(int *)(lVar20 + (long)*(int *)PTR_DAT_0199e030 * 4);
          if (*(int *)(lVar14 + lVar19 * 0x40 + 0x20) != 0) {
            lVar24 = 0;
            uVar28 = 0;
            do {
              lVar19 = lVar14 + lVar19 * 0x40;
              lVar14 = lVar14 + (long)*(int *)(lVar20 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
              lVar20 = *(long *)(lVar19 + 0x28) +
                       (long)*(int *)(lVar19 + 0x30) *
                       (long)*(int *)(*(long *)(lVar19 + 0x10) + (lVar24 >> 0x1e));
              lVar14 = *(long *)(lVar14 + 0x28) +
                       (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10);
                    /* try { // try from 00fb71b0 to 00fb71b3 has its CatchHandler @ 00fb75f8 */
              FUN_0146063c(lVar20 + 0x140,
                           *(long *)(lVar20 + 0x600) + (long)(*(float *)(lVar14 + 0xf8) * 1e+09),
                           lVar14 + 0x10,param_2[0xe]);
              uVar28 = uVar28 + 1;
              lVar24 = lVar24 + 0x100000000;
              lVar20 = ((long *)param_2[2])[4];
              lVar14 = *(long *)param_2[2];
              lVar19 = (long)*(int *)(lVar20 + (long)*(int *)PTR_DAT_0199e030 * 4);
            } while (uVar28 < (ulong)(long)*(int *)(lVar14 + lVar19 * 0x40 + 0x20));
          }
        }
        fVar42 = SQRT(fVar42);
        if (2 < (*(uint *)(puVar32 + 0x10) & 0xf)) {
          auVar40._0_8_ = (double)fVar42;
          auVar40._8_8_ = 0;
                    /* try { // try from 00fb7208 to 00fb721f has its CatchHandler @ 00fb75b0 */
          FUN_00f030e0(SUB84((double)fVar35,0),auVar40,puVar32,3,
                       "Iteration number: {}. Cost: {}, Correction norm: {}",0x33,uVar29 + 1);
        }
        bVar26 = (bVar2 == 0 || *(float *)(param_2[0xf] + 0xc) <= fVar42) | bVar26;
        bVar27 = bVar26 ^ 1;
        *(ulong *)pbVar17 = uVar29 + 1;
        plVar31 = local_200;
      }
      else {
        if ((puVar32[0x10] & 0xe) != 0) {
                    /* try { // try from 00fb6ebc to 00fb6ed3 has its CatchHandler @ 00fb75dc */
          FUN_006e05c4(SUB84((double)SQRT(fVar34),0),puVar32,2,
                       "BA diverge since max rotation correction is too large, max rotation correction norm = {}"
                       ,0x58);
        }
LAB_00fb6f14:
        bVar26 = 0;
        bVar27 = 0;
        plVar31 = local_200;
      }
      local_200 = (long *)0x0;
      if (plVar31 != (long *)0x0) {
        local_200 = (long *)0x0;
        local_140 = (uint)plVar31[-1];
        fStack_13c = (float)((ulong)plVar31[-1] >> 0x20);
        uStack_148 = (undefined4)plVar31[-2];
        uStack_144 = (undefined4)((ulong)plVar31[-2] >> 0x20);
        local_150._0_4_ = (float)plVar31[-3];
        local_150._4_4_ = (undefined4)((ulong)plVar31[-3] >> 0x20);
        lVar14 = plVar31[-5];
        puVar18 = &local_150;
        do {
          puVar25 = (undefined8 *)puVar18[2];
                    /* try { // try from 00fb7280 to 00fb728f has its CatchHandler @ 00fb76f0 */
          uVar13 = FUN_007f0050(lVar14 + 8);
          FUN_016f194c(uVar13,puVar18);
          puVar18 = puVar25;
          puVar32 = PTR_PTR_019a2d60;
        } while (puVar25 != (undefined8 *)0x0);
      }
      if ((bVar26 & 1) == 0) break;
      uVar28 = param_2[0xf];
      uVar29 = uVar29 + 1;
      unaff_s12 = fVar33;
    } while (uVar29 < (ulong)(long)*(int *)(uVar28 + 8));
  }
  *param_1 = bVar27 & 1;
  *(ulong *)(param_1 + 0x18) = param_2[0x18];
  *(ulong *)(param_1 + 0x40) = param_2[0x1c];
  if (((char)param_2[0x19] == '\0') && ((int)param_2[0x16] < 1)) {
    bVar7 = *(char *)((long)param_2 + 0xb4) != '\0';
    param_1[0x30] = bVar7;
    uVar28 = param_2[0x1a];
    *(ulong *)(param_1 + 0x28) = param_2[0x1b];
    *(ulong *)(param_1 + 0x20) = uVar28;
  }
  else {
    bVar7 = true;
    param_1[0x30] = 1;
    uVar28 = param_2[0x1a];
    *(ulong *)(param_1 + 0x28) = param_2[0x1b];
    *(ulong *)(param_1 + 0x20) = uVar28;
  }
  if (bVar9) {
    uVar28 = param_2[0xf];
    param_1[0x10] = *(float *)(uVar28 + 0xb8) < local_28c;
    bVar9 = *(float *)(uVar28 + 0xb0) < local_2a0;
  }
  else {
    bVar9 = false;
    param_1[0x10] = 0;
  }
  param_1[0x11] = bVar9;
  *(ulong *)(param_1 + 0x38) = *param_2;
  if ((bVar27 & bVar7) == 1) {
                    /* try { // try from 00fb7454 to 00fb74eb has its CatchHandler @ 00fb75c0 */
    FUN_00fc2fb8(param_2,&local_2a8,&local_2b0);
  }
  if (bVar2 == 0) {
    FUN_0104c3fc(&local_150,param_2[0xe] + 0x2270,param_2[0xe] + 0x40);
    uVar28 = param_2[2];
    uStack_198 = uStack_e8;
    local_1a0 = local_f0;
    uStack_190 = uStack_e0;
    uStack_1d0 = CONCAT62(uStack_11e,CONCAT11(local_11f,local_120));
    uStack_1b8 = uStack_108;
    local_1c0 = local_110;
    uStack_1a8 = uStack_f8;
    uStack_1b0 = uStack_100;
    uStack_178 = uStack_c8;
    local_180 = local_d0;
    uStack_1d8 = uStack_128;
    local_1e0 = local_130;
    uStack_1c8 = uStack_118;
    bStack_1f8 = (byte)uStack_148;
    uStack_1f7 = (undefined1)((uint)uStack_148 >> 8);
    uStack_1f6 = (undefined2)((uint)uStack_148 >> 0x10);
    uStack_1f4 = uStack_144;
    local_200 = local_150;
    uStack_1e8 = local_138;
    uStack_1f0 = (undefined2)local_140;
    uStack_1ee = (undefined2)(local_140 >> 0x10);
    local_1ec = fStack_13c;
    local_160 = local_b0;
    __memcpy_chk(auStack_170,auStack_c0,local_b0 * 3,0x20);
    local_158 = local_a8;
    FUN_0104d174(uVar28,&local_200);
  }
  lVar14 = local_2b0;
  local_2b0 = 0;
  if (lVar14 != 0) {
    local_140 = (uint)*(undefined8 *)(lVar14 + -8);
    fStack_13c = (float)((ulong)*(undefined8 *)(lVar14 + -8) >> 0x20);
    uStack_148 = (undefined4)*(undefined8 *)(lVar14 + -0x10);
    uStack_144 = (undefined4)((ulong)*(undefined8 *)(lVar14 + -0x10) >> 0x20);
    local_150._0_4_ = (float)*(undefined8 *)(lVar14 + -0x18);
    local_150._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar14 + -0x18) >> 0x20);
    lVar14 = *(long *)(lVar14 + -0x28);
    puVar18 = &local_150;
    do {
      puVar25 = (undefined8 *)puVar18[2];
                    /* try { // try from 00fb7518 to 00fb7527 has its CatchHandler @ 00fb76ec */
      uVar13 = FUN_007f0050(lVar14 + 8);
      FUN_016f194c(uVar13,puVar18);
      puVar18 = puVar25;
    } while (puVar25 != (undefined8 *)0x0);
  }
  lVar14 = local_2a8;
  local_2a8 = 0;
  if (lVar14 != 0) {
    local_140 = (uint)*(undefined8 *)(lVar14 + -8);
    fStack_13c = (float)((ulong)*(undefined8 *)(lVar14 + -8) >> 0x20);
    uStack_148 = (undefined4)*(undefined8 *)(lVar14 + -0x10);
    uStack_144 = (undefined4)((ulong)*(undefined8 *)(lVar14 + -0x10) >> 0x20);
    local_150._0_4_ = (float)*(undefined8 *)(lVar14 + -0x18);
    local_150._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar14 + -0x18) >> 0x20);
    lVar14 = *(long *)(lVar14 + -0x28);
    puVar18 = &local_150;
    do {
      puVar25 = (undefined8 *)puVar18[2];
                    /* try { // try from 00fb755c to 00fb756b has its CatchHandler @ 00fb76e8 */
      uVar13 = FUN_007f0050(lVar14 + 8);
      FUN_016f194c(uVar13,puVar18);
      puVar18 = puVar25;
    } while (puVar25 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00fb76f4  FUN_00fb76f4  size=1132

undefined1  [16] FUN_00fb76f4(long param_1,undefined8 param_2)

{
  float *pfVar1;
  long *plVar2;
  ulong uVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float *pfVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined4 *puVar19;
  long lVar20;
  ulong uVar21;
  float fVar22;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar23 [16];
  float fVar27;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar28 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  ulong uVar36;
  undefined8 uVar37;
  long local_108 [3];
  long lStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  float *local_d0;
  long lStack_c8;
  undefined1 auStack_b8 [8];
  int local_b0;
  float *local_98;
  
  uVar11 = *(ulong *)(param_1 + 0x58);
  if (uVar11 == 0) {
    uVar36 = 0;
    uVar37 = 0;
  }
  else {
    cVar4 = *(char *)(*(long *)(param_1 + 0x78) + 0xc1);
    uVar21 = 0;
    uVar36 = 0;
    uVar37 = 0;
    lVar14 = (long)*(int *)(**(long **)(param_1 + 0x10) +
                            (long)*(int *)((*(long **)(param_1 + 0x10))[4] +
                                          (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40 + 0x20);
    do {
      if (lVar14 != 1) {
        plVar2 = (long *)(param_1 + uVar21 * 0x10 + 0x20);
        uVar11 = 0;
        do {
          lVar12 = **(long **)(param_1 + 0x10) +
                   (long)*(int *)((*(long **)(param_1 + 0x10))[4] +
                                 (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
          puVar19 = (undefined4 *)
                    (*(long *)(lVar12 + 0x28) +
                    (long)*(int *)(lVar12 + 0x30) *
                    (long)*(int *)(*(long *)(lVar12 + 0x10) +
                                  (-(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 |
                                  (uVar11 & 0xffffffff) << 2)));
          if (uVar21 == 0) {
            iVar9 = ((uint)*(byte *)((long)puVar19 + 0x55) + (uint)*(byte *)(puVar19 + 0x15) +
                     (uint)*(byte *)((long)puVar19 + 0x56) + (uint)*(byte *)((long)puVar19 + 0x57) +
                    (uint)*(byte *)(puVar19 + 0x16)) * 3;
          }
          else {
            iVar9 = 9;
          }
          uVar3 = uVar11 + 1;
          lVar20 = *(long *)(lVar12 + 0x28) +
                   (long)*(int *)(*(long *)(lVar12 + 0x10) +
                                 (-(uVar3 >> 0x1f & 1) & 0xfffffffc00000000 |
                                 (uVar3 & 0xffffffff) << 2)) * (long)*(int *)(lVar12 + 0x30);
          FUN_00f36bb4(auStack_b8,*(undefined8 *)(param_1 + 0xa0),iVar9,*puVar19,0,0,0);
          lStack_c8 = (long)local_b0;
          local_d0 = local_98;
          plVar15 = *(long **)(param_1 + 0x10);
          lVar16 = plVar15[4];
          lVar18 = *plVar15;
          lVar12 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
          lVar12 = *(long *)(lVar12 + 0x28) +
                   (long)*(int *)(lVar12 + 0x30) *
                   (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)(int)(uint)uVar21 * 4);
          if (cVar4 == '\x03') {
            lVar18 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
                    /* try { // try from 00fb7900 to 00fb792f has its CatchHandler @ 00fb7b64 */
            FUN_00f65c70(puVar19,lVar20,lVar12,
                         *(long *)(lVar18 + 0x28) +
                         (long)*(int *)(lVar18 + 0x30) * (long)**(int **)(lVar18 + 0x10),
                         *plVar2 + uVar3 * 0xc30,*(long *)(param_1 + 0x68) + uVar3 * 0xc30,
                         uVar21 & 0xff,1,1,auStack_b8,&local_d0);
          }
          else {
            if (*(char *)(*(long *)(param_1 + 0x78) + 0xc0) == '\0') {
              lVar10 = 0;
              if (uVar21 == 0) goto LAB_00fb79b8;
LAB_00fb7974:
              lVar18 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
              lVar18 = *(long *)(lVar18 + 0x28) +
                       (long)*(int *)(lVar18 + 0x30) *
                       (long)*(int *)(*(long *)(lVar18 + 0x10) +
                                     (long)(int)((((uint)uVar21 & 0xff) - 1) + (int)plVar15[0xb]) *
                                     4);
            }
            else {
              lVar10 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
              lVar10 = *(long *)(lVar10 + 0x28) +
                       (long)*(int *)(lVar10 + 0x30) *
                       (long)*(int *)(*(long *)(lVar10 + 0x10) + (long)(int)uVar11 * 4);
              if (uVar21 != 0) goto LAB_00fb7974;
LAB_00fb79b8:
              lVar18 = 0;
            }
            lVar16 = *plVar2 + uVar3 * 0xc30;
            local_108[2] = (long)*(int *)(lVar16 + 0x3dc);
            local_108[0] = lVar16 + 0x524;
            local_108[1] = 9;
            local_e8 = 0;
            uStack_e0 = 0;
            local_d8 = 0x32;
                    /* try { // try from 00fb7a00 to 00fb7a3f has its CatchHandler @ 00fb7b60 */
            lStack_f0 = local_108[0];
            FUN_00fb8620(*(undefined4 *)(*(long *)(param_1 + 0x78) + 0x3c),param_2,puVar19,lVar20,
                         lVar12,lVar10,lVar18,local_108,lVar16 + 0x70,lVar16 + 0x10,lVar16 + 0x3e0,
                         *(long *)(param_1 + 0x70),uVar21 & 0xff,*(long *)(param_1 + 0x70) + 0x40,1,
                         auStack_b8,&local_d0);
          }
          lVar12 = (long)local_b0;
          if (local_b0 == 0) {
            fVar22 = 0.0;
          }
          else {
            iVar9 = local_b0 + 3;
            iVar8 = local_b0 + 7;
            if (-1 < local_b0) {
              iVar9 = local_b0;
              iVar8 = local_b0;
            }
            if (lVar12 + 3U < 7) {
              fVar22 = *local_98 * *local_98;
              if (1 < local_b0) {
                lVar12 = lVar12 + -1;
                pfVar13 = local_98;
                do {
                  pfVar13 = pfVar13 + 1;
                  lVar12 = lVar12 + -1;
                  fVar22 = *pfVar13 + *pfVar13 * fVar22;
                } while (lVar12 != 0);
              }
            }
            else {
              fVar25 = (float)*(undefined8 *)(local_98 + 2);
              fVar26 = (float)((ulong)*(undefined8 *)(local_98 + 2) >> 0x20);
              fVar22 = (float)*(undefined8 *)local_98;
              fVar24 = (float)((ulong)*(undefined8 *)local_98 >> 0x20);
              uVar11 = -(ulong)((uint)(iVar9 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)(iVar9 >> 2) << 2;
              fVar22 = fVar22 * fVar22;
              fVar24 = fVar24 * fVar24;
              fVar25 = fVar25 * fVar25;
              fVar26 = fVar26 * fVar26;
              if (7 < local_b0) {
                uVar17 = -(ulong)((uint)(iVar8 >> 3) >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(uint)(iVar8 >> 3) << 3;
                fVar27 = local_98[4] * local_98[4];
                fVar29 = local_98[5] * local_98[5];
                fVar30 = local_98[6] * local_98[6];
                fVar31 = local_98[7] * local_98[7];
                if (0xf < local_b0) {
                  pfVar13 = local_98 + 0xc;
                  lVar18 = 8;
                  do {
                    pfVar1 = pfVar13 + -4;
                    pfVar5 = pfVar13 + -2;
                    pfVar6 = pfVar13 + 2;
                    uVar37 = *(undefined8 *)pfVar13;
                    lVar18 = lVar18 + 8;
                    pfVar13 = pfVar13 + 8;
                    fVar32 = (float)*(undefined8 *)pfVar1;
                    fVar33 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                    fVar34 = (float)*(undefined8 *)pfVar5;
                    fVar35 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
                    fVar22 = fVar22 + fVar32 * fVar32;
                    fVar24 = fVar24 + fVar33 * fVar33;
                    fVar25 = fVar25 + fVar34 * fVar34;
                    fVar26 = fVar26 + fVar35 * fVar35;
                    fVar32 = (float)uVar37;
                    fVar33 = (float)((ulong)uVar37 >> 0x20);
                    fVar34 = (float)*(undefined8 *)pfVar6;
                    fVar35 = (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
                    fVar27 = fVar27 + fVar32 * fVar32;
                    fVar29 = fVar29 + fVar33 * fVar33;
                    fVar30 = fVar30 + fVar34 * fVar34;
                    fVar31 = fVar31 + fVar35 * fVar35;
                  } while (lVar18 < (long)uVar17);
                }
                fVar22 = fVar27 + fVar22;
                fVar24 = fVar29 + fVar24;
                fVar25 = fVar30 + fVar25;
                fVar26 = fVar31 + fVar26;
                if ((long)uVar17 < (long)uVar11) {
                  pfVar13 = local_98 + uVar17;
                  fVar22 = fVar22 + *pfVar13 * *pfVar13;
                  fVar24 = fVar24 + pfVar13[1] * pfVar13[1];
                  fVar25 = fVar25 + pfVar13[2] * pfVar13[2];
                  fVar26 = fVar26 + pfVar13[3] * pfVar13[3];
                }
              }
              auVar28._4_4_ = fVar24;
              auVar28._0_4_ = fVar22;
              auVar28._8_4_ = fVar25;
              auVar28._12_4_ = fVar26;
              auVar7._4_4_ = fVar24;
              auVar7._0_4_ = fVar22;
              auVar7._8_4_ = fVar25;
              auVar7._12_4_ = fVar26;
              auVar28 = NEON_ext(auVar28,auVar7,8,1);
              fVar22 = fVar22 + fVar24 + auVar28._0_4_ + auVar28._4_4_;
              if ((long)uVar11 < lVar12) {
                lVar12 = lVar12 - uVar11;
                pfVar13 = local_98 + uVar11;
                do {
                  lVar12 = lVar12 + -1;
                  fVar22 = *pfVar13 + *pfVar13 * fVar22;
                  pfVar13 = pfVar13 + 1;
                } while (lVar12 != 0);
              }
            }
          }
          uVar36 = (ulong)(uint)((float)uVar36 + fVar22);
          uVar37 = 0;
          FUN_00f3714c(auStack_b8);
          uVar11 = uVar3;
        } while (uVar3 != lVar14 - 1U);
        uVar11 = *(ulong *)(param_1 + 0x58);
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < uVar11);
  }
  auVar23._8_4_ = (undefined4)uVar37;
  auVar23._12_4_ = (undefined4)((ulong)uVar37 >> 0x20);
  auVar23._0_8_ = uVar36;
  return auVar23;
}


// ==== 00fb7b78  FUN_00fb7b78  size=2588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb7b78(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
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
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined *puVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  undefined8 *puVar39;
  undefined4 *puVar40;
  int *piVar41;
  undefined4 *puVar42;
  int *piVar43;
  int *piVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  double dVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined1 auVar69 [16];
  int *local_1d0;
  undefined8 uStack_1c8;
  int local_1c0;
  undefined1 local_1bc;
  int **local_1b8;
  undefined8 local_1b0;
  int local_1a8;
  undefined1 local_1a4;
  undefined1 auStack_1a0 [144];
  undefined1 auStack_110 [32];
  float *local_f0;
  undefined4 local_c4;
  int *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  int *piStack_a8;
  undefined8 local_a0;
  int local_98;
  undefined1 local_94;
  long local_88;
  
  puVar35 = PTR_DAT_019a2958;
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  local_c4 = 0;
  puVar39 = *(undefined8 **)(param_1 + 0x90);
  if (puVar39[2] != 0) {
    puVar40 = (undefined4 *)*puVar39;
    puVar42 = puVar40 + puVar39[2] * 0x30;
    do {
      lVar2 = **(long **)(param_1 + 0x10) +
              (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
      iVar3 = *(int *)(lVar2 + 0x20);
      if (iVar3 == 0) {
        piVar43 = (int *)0x0;
      }
      else {
        uVar38 = 0;
        do {
          piVar43 = (int *)(*(long *)(lVar2 + 0x28) +
                           (long)*(int *)(*(long *)(lVar2 + 0x10) +
                                         (-(uVar38 >> 0x1f) & 0xfffffffc00000000 | uVar38 << 2)) *
                           (long)*(int *)(lVar2 + 0x30));
          if (-*(long *)(piVar43 + 0x1e) == CONCAT44(*puVar40,puVar40[1])) goto LAB_00fb7c64;
          uVar1 = uVar38 + 1;
          uVar38 = uVar1 & 0xffffffff;
        } while (iVar3 != (int)uVar1);
        piVar43 = (int *)0x0;
LAB_00fb7c64:
        uVar38 = 0;
        do {
          piVar44 = (int *)(*(long *)(lVar2 + 0x28) +
                           (long)*(int *)(*(long *)(lVar2 + 0x10) +
                                         (-(uVar38 >> 0x1f) & 0xfffffffc00000000 | uVar38 << 2)) *
                           (long)*(int *)(lVar2 + 0x30));
          if (-*(long *)(piVar44 + 0x1e) == CONCAT44(puVar40[2],puVar40[3])) goto LAB_00fb7cb4;
          uVar1 = uVar38 + 1;
          uVar38 = uVar1 & 0xffffffff;
        } while (iVar3 != (int)uVar1);
      }
      piVar44 = (int *)0x0;
LAB_00fb7cb4:
      iVar3 = *piVar44;
      if (*piVar43 <= *piVar44) {
        iVar3 = *piVar43;
      }
      FUN_00f36bb4(auStack_110,*(undefined8 *)(param_1 + 0xa0),6,iVar3,0,0,0);
      fVar46 = -(float)*(undefined8 *)(piVar43 + 8);
      fVar47 = -(float)((ulong)*(undefined8 *)(piVar43 + 8) >> 0x20);
      fVar49 = -(float)piVar43[10];
      fVar48 = (float)piVar43[0xb];
      fVar50 = (float)piVar44[10];
      fVar51 = (float)piVar44[0xb];
      fVar55 = (float)((ulong)*(undefined8 *)(piVar44 + 8) >> 0x20);
      fVar57 = (float)piVar44[0xd];
      fVar56 = (float)piVar44[0xe];
      fVar60 = fVar46 * fVar46;
      fVar61 = fVar47 * fVar47;
      auVar31._4_4_ = fVar61;
      auVar31._0_4_ = fVar60;
      auVar31._8_4_ = fVar49 * fVar49;
      auVar31._12_4_ = fVar48 * fVar48;
      auVar32._4_4_ = fVar61;
      auVar32._0_4_ = fVar60;
      auVar32._8_4_ = fVar49 * fVar49;
      auVar32._12_4_ = fVar48 * fVar48;
      auVar63 = NEON_ext(auVar31,auVar32,8,1);
      fVar60 = SQRT(fVar60 + fVar61 + auVar63._0_4_ + auVar63._4_4_);
      fVar46 = fVar46 / fVar60;
      fVar47 = fVar47 / fVar60;
      fVar49 = fVar49 / fVar60;
      fVar48 = fVar48 / fVar60;
      auVar19._4_4_ = fVar47;
      auVar19._0_4_ = fVar46;
      auVar19._8_4_ = fVar49;
      auVar19._12_4_ = fVar48;
      auVar20._4_4_ = fVar47;
      auVar20._0_4_ = fVar46;
      auVar20._8_4_ = fVar49;
      auVar20._12_4_ = fVar48;
      auVar63 = NEON_ext(auVar19,auVar20,4,1);
      fVar58 = (float)piVar44[0xc];
      auVar21._4_4_ = fVar47;
      auVar21._0_4_ = fVar46;
      auVar21._8_4_ = fVar49;
      auVar21._12_4_ = fVar48;
      auVar22._4_4_ = fVar47;
      auVar22._0_4_ = fVar46;
      auVar22._8_4_ = fVar49;
      auVar22._12_4_ = fVar48;
      auVar69 = NEON_ext(auVar21,auVar22,8,1);
      fVar61 = (float)piVar43[0xd];
      fVar60 = (float)piVar43[0xe];
      fVar45 = (float)piVar43[0xc];
      fVar53 = (float)*(undefined8 *)(piVar44 + 8);
      fVar54 = fVar56 * fVar47 - fVar57 * fVar49;
      fVar52 = fVar57 * fVar46 - fVar58 * fVar47;
      fVar54 = fVar54 + fVar54;
      fVar68 = fVar58 * fVar49 - fVar56 * fVar46;
      fVar52 = fVar52 + fVar52;
      fVar67 = (fVar53 * fVar48 + fVar51 * fVar46 + fVar50 * fVar47) - fVar55 * fVar49;
      fVar62 = fVar61 * fVar49 - fVar60 * fVar47;
      fVar64 = fVar60 * fVar46 - fVar45 * fVar49;
      fVar65 = fVar45 * fVar47 - fVar61 * fVar46;
      fVar68 = fVar68 + fVar68;
      fVar62 = fVar62 + fVar62;
      fVar64 = fVar64 + fVar64;
      fVar65 = fVar65 + fVar65;
      fVar66 = ((fVar51 * fVar48 - fVar53 * fVar46) - fVar47 * fVar55) - fVar50 * fVar49;
      dVar59 = (double)CONCAT44(fVar50 * fVar48 + auVar63._4_4_ * fVar51 + fVar55 * fVar46,
                                fVar55 * fVar48 + auVar63._0_4_ * fVar51 + fVar53 * auVar69._0_4_) -
               (double)CONCAT44(fVar53 * fVar47,fVar46 * fVar50);
      fVar53 = SUB84(dVar59,0);
      fVar55 = (float)((ulong)dVar59 >> 0x20);
      fVar50 = fVar67 * fVar67;
      fVar51 = fVar53 * fVar53;
      *local_f0 = (float)puVar40[8] -
                  ((fVar62 * fVar48 - fVar45) + (fVar65 * fVar47 - fVar64 * fVar49) +
                  fVar58 + fVar54 * fVar48 + (fVar52 * fVar47 - fVar68 * fVar49));
      auVar23._4_4_ = fVar51;
      auVar23._0_4_ = fVar50;
      auVar23._8_4_ = fVar55 * fVar55;
      auVar23._12_4_ = fVar66 * fVar66;
      auVar24._4_4_ = fVar51;
      auVar24._0_4_ = fVar50;
      auVar24._8_4_ = fVar55 * fVar55;
      auVar24._12_4_ = fVar66 * fVar66;
      auVar63 = NEON_ext(auVar23,auVar24,8,1);
      fVar45 = SQRT(fVar50 + fVar51 + auVar63._0_4_ + auVar63._4_4_);
      fVar66 = fVar66 / fVar45;
      local_f0[1] = (float)puVar40[9] -
                    ((fVar62 * fVar49 - fVar65 * fVar46) + (fVar64 * fVar48 - fVar61) +
                    fVar57 + fVar68 * fVar48 + (fVar54 * fVar49 - fVar52 * fVar46));
      fVar61 = -(fVar67 / fVar45);
      fVar50 = -(fVar53 / fVar45);
      fVar51 = -(fVar55 / fVar45);
      local_f0[2] = (float)puVar40[10] -
                    ((fVar64 * fVar46 - fVar62 * fVar47) + (fVar65 * fVar48 - fVar60) +
                    (fVar68 * fVar46 - fVar54 * fVar47) + fVar56 + fVar52 * fVar48);
      fVar60 = fVar61 * fVar61;
      fVar45 = fVar50 * fVar50;
      auVar63._4_4_ = fVar45;
      auVar63._0_4_ = fVar60;
      auVar63._8_4_ = fVar51 * fVar51;
      auVar63._12_4_ = fVar66 * fVar66;
      auVar69._4_4_ = fVar45;
      auVar69._0_4_ = fVar60;
      auVar69._8_4_ = fVar51 * fVar51;
      auVar69._12_4_ = fVar66 * fVar66;
      auVar63 = NEON_ext(auVar63,auVar69,8,1);
      fVar46 = (float)puVar40[7];
      fVar47 = (float)puVar40[4];
      fVar60 = SQRT(fVar60 + fVar45 + auVar63._0_4_ + auVar63._4_4_);
      fVar61 = fVar61 / fVar60;
      fVar50 = fVar50 / fVar60;
      fVar51 = fVar51 / fVar60;
      fVar66 = fVar66 / fVar60;
      fVar49 = (float)((ulong)*(undefined8 *)(puVar40 + 5) >> 0x20);
      fVar60 = (float)*(undefined8 *)(puVar40 + 5);
      auVar5._4_4_ = fVar50;
      auVar5._0_4_ = fVar61;
      auVar5._8_4_ = fVar51;
      auVar5._12_4_ = fVar66;
      auVar6._4_4_ = fVar50;
      auVar6._0_4_ = fVar61;
      auVar6._8_4_ = fVar51;
      auVar6._12_4_ = fVar66;
      auVar63 = NEON_ext(auVar5,auVar6,8,1);
      auVar7._4_4_ = fVar50;
      auVar7._0_4_ = fVar61;
      auVar7._8_4_ = fVar51;
      auVar7._12_4_ = fVar66;
      auVar8._4_4_ = fVar50;
      auVar8._0_4_ = fVar61;
      auVar8._8_4_ = fVar51;
      auVar8._12_4_ = fVar66;
      auVar69 = NEON_ext(auVar7,auVar8,4,1);
      dVar59 = (double)CONCAT44(fVar50 * fVar46 + fVar60 * fVar66 + fVar49 * fVar61,
                                fVar61 * fVar46 + fVar47 * fVar66 + fVar60 * auVar63._0_4_) -
               (double)CONCAT44(fVar47 * auVar69._4_4_,fVar49 * auVar69._0_4_);
      fVar45 = (fVar46 * fVar51 + fVar49 * fVar66 + fVar47 * fVar50) - fVar60 * fVar61;
      fVar50 = ((fVar46 * fVar66 - fVar47 * fVar61) - fVar60 * fVar50) - fVar49 * fVar51;
      fVar51 = SUB84(dVar59,0);
      fVar60 = fVar51 * fVar51;
      fVar66 = (float)((ulong)dVar59 >> 0x20);
      fVar61 = fVar66 * fVar66;
      auVar9._4_4_ = fVar61;
      auVar9._0_4_ = fVar60;
      auVar9._8_4_ = fVar45 * fVar45;
      auVar9._12_4_ = fVar50 * fVar50;
      auVar10._4_4_ = fVar61;
      auVar10._0_4_ = fVar60;
      auVar10._8_4_ = fVar45 * fVar45;
      auVar10._12_4_ = fVar50 * fVar50;
      auVar63 = NEON_ext(auVar9,auVar10,8,1);
      fVar60 = SQRT(fVar60 + fVar61 + auVar63._0_4_ + auVar63._4_4_);
      fVar51 = fVar51 / fVar60;
      fVar66 = fVar66 / fVar60;
      fVar45 = fVar45 / fVar60;
      fVar50 = fVar50 / fVar60;
      fVar60 = fVar51 * fVar51 + fVar45 * fVar45 + fVar66 * fVar66;
      if (9.9999994e-11 <= fVar60) {
        if (1e-05 <= ABS(fVar50)) {
          fVar61 = atanf(SQRT(fVar60) / fVar50);
          fVar61 = fVar61 + fVar61;
        }
        else if (fVar50 <= 0.0) {
          fVar61 = -3.1415927;
        }
        else {
          fVar61 = 3.1415927;
        }
        fVar61 = fVar61 / SQRT(fVar60);
      }
      else {
        fVar61 = 2.0 / fVar50 + (fVar60 * -0.6666667) / (fVar50 * fVar50 * fVar50);
      }
      *(ulong *)(local_f0 + 3) = CONCAT44(fVar66 * fVar61,fVar51 * fVar61);
      local_f0[5] = fVar45 * fVar61;
                    /* try { // try from 00fb8010 to 00fb801f has its CatchHandler @ 00fb85a0 */
      FUN_00fbb24c(auStack_1a0,auStack_110,puVar40 + 0xc,&local_c4,
                   *(char *)(*(long *)(param_1 + 0x78) + 4) != '\0',*(undefined8 *)(param_1 + 0x88))
      ;
      local_c0 = piVar43 + 4;
      local_a0 = 0;
      uStack_b8 = 0;
      piStack_a8 = piVar44 + 4;
      local_b0 = CONCAT35(local_b0._5_3_,0x100000000);
      local_b0 = CONCAT44(local_b0._4_4_,*piVar43);
      local_98 = *piVar44;
      local_94 = 0;
                    /* try { // try from 00fb804c to 00fb805b has its CatchHandler @ 00fb859c */
      FUN_00f37e68(auStack_110,&local_c0,auStack_1a0);
      FUN_00f3714c(auStack_110);
      puVar40 = puVar40 + 0x30;
    } while (puVar40 != puVar42);
    puVar39 = *(undefined8 **)(param_1 + 0x90);
  }
  if ((*(char *)(puVar39 + 0xc) != '\0') && (*(char *)(param_1 + 0x98) == '\0')) {
    lVar36 = (*(long **)(param_1 + 0x10))[4];
    lVar37 = **(long **)(param_1 + 0x10);
    lVar2 = lVar37 + (long)*(int *)(lVar36 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    if (*(int *)(lVar2 + 0x20) != 0) {
      uVar38 = 0;
      do {
        piVar43 = (int *)(*(long *)(lVar2 + 0x28) +
                         (long)*(int *)(*(long *)(lVar2 + 0x10) +
                                       (-(uVar38 >> 0x1f) & 0xfffffffc00000000 | uVar38 << 2)) *
                         (long)*(int *)(lVar2 + 0x30));
        if (-*(long *)(piVar43 + 0x1e) ==
            CONCAT44(*(undefined4 *)(puVar39 + 0xe),*(undefined4 *)((long)puVar39 + 0x74)))
        goto LAB_00fb8100;
        uVar1 = uVar38 + 1;
        uVar38 = uVar1 & 0xffffffff;
      } while (*(int *)(lVar2 + 0x20) != (int)uVar1);
    }
    piVar43 = (int *)0x0;
LAB_00fb8100:
    lVar37 = lVar37 + (long)*(int *)(lVar36 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    piVar44 = (int *)(*(long *)(lVar37 + 0x10) + (long)*(int *)(lVar37 + 0x20) * 4);
    do {
      piVar44 = piVar44 + -1;
      piVar41 = (int *)(*(long *)(lVar37 + 0x28) + (long)*(int *)(lVar37 + 0x30) * (long)*piVar44);
    } while (piVar41[0x4e] != *(int *)(puVar39 + 0xf));
    iVar3 = *piVar41;
    if (*piVar43 <= *piVar41) {
      iVar3 = *piVar43;
    }
    FUN_00f36bb4(auStack_110,*(undefined8 *)(param_1 + 0xa0),6,iVar3,0,0,0);
    fVar46 = -(float)*(undefined8 *)(piVar43 + 8);
    fVar47 = -(float)((ulong)*(undefined8 *)(piVar43 + 8) >> 0x20);
    fVar49 = -(float)piVar43[10];
    fVar48 = (float)piVar43[0xb];
    fVar50 = (float)piVar41[6];
    fVar51 = (float)piVar41[7];
    fVar55 = (float)((ulong)*(undefined8 *)(piVar41 + 4) >> 0x20);
    fVar57 = (float)piVar41[9];
    fVar56 = (float)piVar41[10];
    fVar60 = fVar46 * fVar46;
    fVar61 = fVar47 * fVar47;
    auVar33._4_4_ = fVar61;
    auVar33._0_4_ = fVar60;
    auVar33._8_4_ = fVar49 * fVar49;
    auVar33._12_4_ = fVar48 * fVar48;
    auVar34._4_4_ = fVar61;
    auVar34._0_4_ = fVar60;
    auVar34._8_4_ = fVar49 * fVar49;
    auVar34._12_4_ = fVar48 * fVar48;
    auVar63 = NEON_ext(auVar33,auVar34,8,1);
    fVar60 = SQRT(fVar60 + fVar61 + auVar63._0_4_ + auVar63._4_4_);
    fVar46 = fVar46 / fVar60;
    fVar47 = fVar47 / fVar60;
    fVar49 = fVar49 / fVar60;
    fVar48 = fVar48 / fVar60;
    auVar25._4_4_ = fVar47;
    auVar25._0_4_ = fVar46;
    auVar25._8_4_ = fVar49;
    auVar25._12_4_ = fVar48;
    auVar26._4_4_ = fVar47;
    auVar26._0_4_ = fVar46;
    auVar26._8_4_ = fVar49;
    auVar26._12_4_ = fVar48;
    auVar63 = NEON_ext(auVar25,auVar26,4,1);
    fVar58 = (float)piVar41[8];
    auVar27._4_4_ = fVar47;
    auVar27._0_4_ = fVar46;
    auVar27._8_4_ = fVar49;
    auVar27._12_4_ = fVar48;
    auVar28._4_4_ = fVar47;
    auVar28._0_4_ = fVar46;
    auVar28._8_4_ = fVar49;
    auVar28._12_4_ = fVar48;
    auVar69 = NEON_ext(auVar27,auVar28,8,1);
    fVar61 = (float)piVar43[0xd];
    fVar60 = (float)piVar43[0xe];
    fVar45 = (float)piVar43[0xc];
    fVar53 = (float)*(undefined8 *)(piVar41 + 4);
    fVar54 = fVar56 * fVar47 - fVar57 * fVar49;
    fVar52 = fVar57 * fVar46 - fVar58 * fVar47;
    fVar54 = fVar54 + fVar54;
    fVar68 = fVar58 * fVar49 - fVar56 * fVar46;
    fVar52 = fVar52 + fVar52;
    fVar67 = (fVar53 * fVar48 + fVar51 * fVar46 + fVar50 * fVar47) - fVar55 * fVar49;
    fVar62 = fVar61 * fVar49 - fVar60 * fVar47;
    fVar64 = fVar60 * fVar46 - fVar45 * fVar49;
    fVar65 = fVar45 * fVar47 - fVar61 * fVar46;
    fVar68 = fVar68 + fVar68;
    fVar62 = fVar62 + fVar62;
    fVar64 = fVar64 + fVar64;
    fVar65 = fVar65 + fVar65;
    fVar66 = ((fVar51 * fVar48 - fVar53 * fVar46) - fVar47 * fVar55) - fVar50 * fVar49;
    dVar59 = (double)CONCAT44(fVar50 * fVar48 + auVar63._4_4_ * fVar51 + fVar55 * fVar46,
                              fVar55 * fVar48 + auVar63._0_4_ * fVar51 + fVar53 * auVar69._0_4_) -
             (double)CONCAT44(fVar53 * fVar47,fVar46 * fVar50);
    fVar53 = SUB84(dVar59,0);
    fVar55 = (float)((ulong)dVar59 >> 0x20);
    fVar50 = fVar67 * fVar67;
    fVar51 = fVar53 * fVar53;
    *local_f0 = *(float *)(puVar39 + 0x12) -
                ((fVar62 * fVar48 - fVar45) + (fVar65 * fVar47 - fVar64 * fVar49) +
                fVar58 + fVar54 * fVar48 + (fVar52 * fVar47 - fVar68 * fVar49));
    auVar29._4_4_ = fVar51;
    auVar29._0_4_ = fVar50;
    auVar29._8_4_ = fVar55 * fVar55;
    auVar29._12_4_ = fVar66 * fVar66;
    auVar30._4_4_ = fVar51;
    auVar30._0_4_ = fVar50;
    auVar30._8_4_ = fVar55 * fVar55;
    auVar30._12_4_ = fVar66 * fVar66;
    auVar63 = NEON_ext(auVar29,auVar30,8,1);
    fVar45 = SQRT(fVar50 + fVar51 + auVar63._0_4_ + auVar63._4_4_);
    fVar66 = fVar66 / fVar45;
    local_f0[1] = *(float *)((long)puVar39 + 0x94) -
                  ((fVar62 * fVar49 - fVar65 * fVar46) + (fVar64 * fVar48 - fVar61) +
                  fVar57 + fVar68 * fVar48 + (fVar54 * fVar49 - fVar52 * fVar46));
    fVar61 = -(fVar67 / fVar45);
    fVar50 = -(fVar53 / fVar45);
    fVar51 = -(fVar55 / fVar45);
    local_f0[2] = *(float *)(puVar39 + 0x13) -
                  ((fVar64 * fVar46 - fVar62 * fVar47) + (fVar65 * fVar48 - fVar60) +
                  (fVar68 * fVar46 - fVar54 * fVar47) + fVar56 + fVar52 * fVar48);
    fVar60 = fVar61 * fVar61;
    fVar45 = fVar50 * fVar50;
    auVar11._4_4_ = fVar45;
    auVar11._0_4_ = fVar60;
    auVar11._8_4_ = fVar51 * fVar51;
    auVar11._12_4_ = fVar66 * fVar66;
    auVar12._4_4_ = fVar45;
    auVar12._0_4_ = fVar60;
    auVar12._8_4_ = fVar51 * fVar51;
    auVar12._12_4_ = fVar66 * fVar66;
    auVar63 = NEON_ext(auVar11,auVar12,8,1);
    fVar46 = *(float *)((long)puVar39 + 0x8c);
    fVar47 = *(float *)(puVar39 + 0x10);
    fVar60 = SQRT(fVar60 + fVar45 + auVar63._0_4_ + auVar63._4_4_);
    fVar61 = fVar61 / fVar60;
    fVar50 = fVar50 / fVar60;
    fVar51 = fVar51 / fVar60;
    fVar66 = fVar66 / fVar60;
    fVar49 = (float)((ulong)*(undefined8 *)((long)puVar39 + 0x84) >> 0x20);
    fVar60 = (float)*(undefined8 *)((long)puVar39 + 0x84);
    auVar13._4_4_ = fVar50;
    auVar13._0_4_ = fVar61;
    auVar13._8_4_ = fVar51;
    auVar13._12_4_ = fVar66;
    auVar14._4_4_ = fVar50;
    auVar14._0_4_ = fVar61;
    auVar14._8_4_ = fVar51;
    auVar14._12_4_ = fVar66;
    auVar63 = NEON_ext(auVar13,auVar14,8,1);
    auVar15._4_4_ = fVar50;
    auVar15._0_4_ = fVar61;
    auVar15._8_4_ = fVar51;
    auVar15._12_4_ = fVar66;
    auVar16._4_4_ = fVar50;
    auVar16._0_4_ = fVar61;
    auVar16._8_4_ = fVar51;
    auVar16._12_4_ = fVar66;
    auVar69 = NEON_ext(auVar15,auVar16,4,1);
    dVar59 = (double)CONCAT44(fVar50 * fVar46 + fVar60 * fVar66 + fVar49 * fVar61,
                              fVar61 * fVar46 + fVar47 * fVar66 + fVar60 * auVar63._0_4_) -
             (double)CONCAT44(fVar47 * auVar69._4_4_,fVar49 * auVar69._0_4_);
    fVar45 = (fVar46 * fVar51 + fVar49 * fVar66 + fVar47 * fVar50) - fVar60 * fVar61;
    fVar50 = ((fVar46 * fVar66 - fVar47 * fVar61) - fVar60 * fVar50) - fVar49 * fVar51;
    fVar51 = SUB84(dVar59,0);
    fVar60 = fVar51 * fVar51;
    fVar66 = (float)((ulong)dVar59 >> 0x20);
    fVar61 = fVar66 * fVar66;
    auVar17._4_4_ = fVar61;
    auVar17._0_4_ = fVar60;
    auVar17._8_4_ = fVar45 * fVar45;
    auVar17._12_4_ = fVar50 * fVar50;
    auVar18._4_4_ = fVar61;
    auVar18._0_4_ = fVar60;
    auVar18._8_4_ = fVar45 * fVar45;
    auVar18._12_4_ = fVar50 * fVar50;
    auVar63 = NEON_ext(auVar17,auVar18,8,1);
    fVar60 = SQRT(fVar60 + fVar61 + auVar63._0_4_ + auVar63._4_4_);
    fVar51 = fVar51 / fVar60;
    fVar66 = fVar66 / fVar60;
    fVar45 = fVar45 / fVar60;
    fVar50 = fVar50 / fVar60;
    fVar60 = fVar51 * fVar51 + fVar45 * fVar45 + fVar66 * fVar66;
    if (9.9999994e-11 <= fVar60) {
      if (1e-05 <= ABS(fVar50)) {
        fVar61 = atanf(SQRT(fVar60) / fVar50);
        fVar61 = fVar61 + fVar61;
      }
      else if (fVar50 <= 0.0) {
        fVar61 = -3.1415927;
      }
      else {
        fVar61 = 3.1415927;
      }
      fVar61 = fVar61 / SQRT(fVar60);
    }
    else {
      fVar61 = 2.0 / fVar50 + (fVar60 * -0.6666667) / (fVar50 * fVar50 * fVar50);
    }
    *(ulong *)(local_f0 + 3) = CONCAT44(fVar66 * fVar61,fVar51 * fVar61);
    local_f0[5] = fVar45 * fVar61;
                    /* try { // try from 00fb84c0 to 00fb84cf has its CatchHandler @ 00fb8598 */
    FUN_00fbb24c(auStack_1a0,auStack_110,puVar39 + 0x14,&local_c4,
                 *(char *)(*(long *)(param_1 + 0x78) + 4) != '\0',*(undefined8 *)(param_1 + 0x88));
    local_c0 = (int *)CONCAT62(local_c0._2_6_,0x101);
    piStack_a8 = *(int **)(piVar41 + 6);
    local_b0 = *(undefined8 *)(piVar41 + 4);
    local_1d0 = piVar43 + 4;
    local_a0 = *(undefined8 *)(piVar41 + 8);
    local_98 = piVar41[10];
    uStack_1c8 = 0;
    local_1b0 = 0;
    local_1c0 = *piVar43;
    local_1bc = 1;
    local_1b8 = &local_c0;
    local_1a8 = *piVar41;
    local_1a4 = 0;
                    /* try { // try from 00fb853c to 00fb854b has its CatchHandler @ 00fb8594 */
    FUN_00f37e68(auStack_110,&local_1d0,auStack_1a0);
    FUN_00f3714c(auStack_110);
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_c4);
}


// ==== 00fb85b4  FUN_00fb85b4  size=108

bool FUN_00fb85b4(long param_1)

{
  float local_a8 [32];
  undefined8 local_28;
  undefined2 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  
  local_20 = 0x101;
  local_28 = DAT_00418b20;
  local_1c = *(undefined8 *)(*(long *)(param_1 + 0x70) + 0xd30);
  local_14 = *(undefined4 *)(*(long *)(param_1 + 0x70) + 0xd38);
  FUN_00fc4554(local_a8,*(undefined8 *)(param_1 + 0x10),param_1 + 0x18,
               *(undefined8 *)(param_1 + 0xa0),&local_28);
  return local_a8[0] < *(float *)(*(long *)(param_1 + 0x78) + 0xb0);
}


// ==== 00fb8620  FUN_00fb8620  size=9100

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb8620(float param_1,float param_2,undefined8 param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,long *param_9,undefined8 param_10,
                 long param_11,long *******param_12,undefined8 param_13,byte param_14,
                 undefined8 param_15,byte param_16,long *param_17,long *param_18)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  long lVar18;
  undefined4 *puVar19;
  long lVar20;
  float *pfVar21;
  float *pfVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 local_1480 [4];
  undefined4 local_1470;
  undefined4 local_146c;
  undefined4 local_1468;
  undefined4 local_1464;
  undefined4 local_1460 [100];
  long local_12d0;
  long local_12c8;
  undefined4 local_12c0 [4];
  undefined4 local_12b0;
  undefined4 local_12ac;
  undefined4 local_12a8;
  undefined4 local_12a4;
  undefined4 local_12a0 [100];
  long local_1110;
  long local_1108;
  undefined4 local_1100 [4];
  undefined4 local_10f0;
  undefined4 local_10ec;
  undefined4 local_10e8;
  undefined4 local_10e4;
  undefined4 local_10e0 [100];
  long local_f50;
  long local_f48;
  undefined4 local_f40 [4];
  undefined4 local_f30;
  undefined4 local_f2c;
  undefined4 local_f28;
  undefined4 local_f24;
  undefined4 local_f20 [100];
  long local_d90;
  long local_d88;
  long *******local_d80 [54];
  long local_bd0;
  long local_bc8;
  long *******local_bc0;
  undefined8 uStack_bb8;
  long *******local_bb0;
  int local_ba8;
  undefined8 local_ba0;
  undefined8 uStack_b98;
  undefined8 local_b90;
  undefined8 uStack_b88;
  int local_b80;
  int local_b7c;
  byte local_b78;
  long local_a10;
  long local_a08;
  long *local_9f8;
  long ******apppppplStack_9f0 [40];
  undefined1 auStack_8ac [36];
  undefined1 auStack_888 [36];
  int local_864;
  long local_860 [2];
  long local_850;
  long lStack_848;
  long local_838;
  long local_828;
  long ******local_820;
  undefined8 uStack_818;
  long *******local_810;
  int local_808;
  undefined8 local_800;
  int local_7f8;
  undefined8 local_7f4;
  int local_7ec;
  undefined8 local_7e8;
  int local_7e0;
  int local_7dc;
  byte local_7d8;
  long ******local_7d0;
  undefined8 uStack_7c8;
  long *******local_7c0;
  int local_7b8;
  undefined8 local_7b0;
  int local_7a8;
  undefined8 local_7a4;
  int local_79c;
  undefined8 local_798;
  int local_790;
  int local_78c;
  byte local_788;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  float local_768;
  long local_760;
  int local_758;
  undefined8 local_754;
  int local_74c;
  undefined8 local_748;
  float local_740;
  int local_73c;
  undefined1 local_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  float local_718;
  long local_710;
  int local_708;
  undefined8 local_704;
  int local_6fc;
  undefined8 local_6f8;
  float local_6f0;
  int local_6ec;
  byte local_6e8;
  long ******local_6e0;
  undefined8 uStack_6d8;
  long *******local_6d0;
  int local_6c8;
  undefined8 local_6c0;
  int iStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  int iStack_6ac;
  undefined8 uStack_6a8;
  int local_6a0;
  int local_69c;
  byte local_698;
  long ******local_690;
  undefined8 uStack_688;
  long *******local_680;
  int local_678;
  undefined8 local_670;
  int iStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  int iStack_65c;
  undefined8 uStack_658;
  int local_650;
  undefined4 local_64c;
  byte local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  float local_628;
  long local_620;
  int iStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  int iStack_60c;
  undefined8 uStack_608;
  float local_600;
  int local_5fc;
  undefined1 local_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  float local_5d8;
  long local_5d0;
  int iStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  int iStack_5bc;
  undefined8 uStack_5b8;
  float local_5b0;
  undefined4 local_5ac;
  byte local_5a8;
  long local_598;
  int local_590;
  int local_58c;
  int local_588;
  int local_584;
  int local_580;
  long local_578;
  long lStack_570;
  long local_568;
  undefined6 local_560;
  undefined2 uStack_55a;
  undefined6 uStack_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 uStack_538;
  float local_530 [4];
  undefined8 local_520;
  float local_518;
  undefined8 local_514;
  float local_50c;
  undefined8 local_508;
  float local_500;
  undefined8 local_4fc;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  long local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  float fStack_2e8;
  undefined2 uStack_2e4;
  undefined2 uStack_2e2;
  float fStack_2e0;
  undefined2 uStack_2dc;
  undefined2 uStack_2da;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  long local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  int local_94;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  bVar5 = param_14 == 0;
  local_598 = *param_17;
  bVar6 = *(char *)((long)param_5 + 0x57) != '\0';
  local_58c = *(int *)((long)param_17 + 0xc);
  local_584 = *(int *)((long)param_17 + 0x14);
  local_580 = (int)param_17[3];
  lStack_570 = param_17[5];
  local_578 = param_17[4];
  local_568 = param_17[6];
  bVar7 = (char)param_5[0x16] == '\0';
  iVar9 = (int)param_17[2] - local_58c;
  local_590 = -3;
  if (!bVar5 || !bVar6 && bVar7) {
    local_590 = 0;
  }
  local_588 = local_580;
  if (local_580 <= iVar9) {
    local_588 = iVar9;
  }
  local_590 = local_590 + (int)param_18[1];
  local_588 = local_588 + local_58c;
  local_560 = 0;
  uStack_55a = 0;
  uStack_558 = 0;
  uStack_5e8 = *(undefined8 *)(param_4 + 6);
  local_5f0 = *(undefined8 *)(param_4 + 4);
  local_5d8 = (float)param_4[10];
  local_5e0 = *(undefined8 *)(param_4 + 8);
  iStack_5c8 = param_4[0xe];
  local_5d0 = *(long *)(param_4 + 0xc);
  iStack_5bc = param_4[0x11];
  uStack_5c4 = (undefined4)*(undefined8 *)(param_4 + 0xf);
  uStack_5c0 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0xf) >> 0x20);
  local_5b0 = (float)param_4[0x14];
  uStack_5b8 = *(undefined8 *)(param_4 + 0x12);
  local_5a8 = *(byte *)(param_4 + 0x16);
  local_5ac = param_4[0x15];
  uStack_638 = *(undefined8 *)(param_4 + 0x2a);
  local_640 = *(undefined8 *)(param_4 + 0x28);
  local_628 = (float)param_4[0x2e];
  local_630 = *(undefined8 *)(param_4 + 0x2c);
  iStack_618 = param_4[0x32];
  local_620 = *(long *)(param_4 + 0x30);
  iStack_60c = param_4[0x35];
  uStack_614 = (undefined4)*(undefined8 *)(param_4 + 0x33);
  uStack_610 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x33) >> 0x20);
  local_600 = (float)param_4[0x38];
  uStack_608 = *(undefined8 *)(param_4 + 0x36);
  local_5f8 = (undefined1)param_4[0x3a];
  local_5fc = param_4[0x39];
  uStack_688 = *(undefined8 *)(param_5 + 6);
  local_690 = *(long *******)(param_5 + 4);
  local_678 = param_5[10];
  local_680 = *(long ********)(param_5 + 8);
  iStack_668 = param_5[0xe];
  local_670 = *(undefined8 *)(param_5 + 0xc);
  iStack_65c = param_5[0x11];
  uStack_664 = (undefined4)*(undefined8 *)(param_5 + 0xf);
  uStack_660 = (undefined4)((ulong)*(undefined8 *)(param_5 + 0xf) >> 0x20);
  local_650 = param_5[0x14];
  uStack_658 = *(undefined8 *)(param_5 + 0x12);
  local_648 = *(byte *)(param_5 + 0x16);
  local_64c = param_5[0x15];
  uStack_6d8 = *(undefined8 *)(param_5 + 0x2a);
  local_6e0 = *(long *******)(param_5 + 0x28);
  local_6c8 = param_5[0x2e];
  local_6d0 = *(long ********)(param_5 + 0x2c);
  iStack_6b8 = param_5[0x32];
  local_6c0 = *(undefined8 *)(param_5 + 0x30);
  iStack_6ac = param_5[0x35];
  uStack_6b4 = (undefined4)*(undefined8 *)(param_5 + 0x33);
  uStack_6b0 = (undefined4)((ulong)*(undefined8 *)(param_5 + 0x33) >> 0x20);
  local_6a0 = param_5[0x38];
  uStack_6a8 = *(undefined8 *)(param_5 + 0x36);
  local_69c = param_5[0x39];
  local_698 = *(byte *)(param_5 + 0x3a);
  uStack_d8 = _UNK_00415c78;
  local_e0 = _DAT_00415c70;
  local_d0 = 0;
  local_c8 = 0;
  if (param_7 != (int *)0x0) {
    local_f0[0] = (undefined1)param_7[0x1c];
    uStack_d8 = *(undefined8 *)(param_7 + 0x22);
    local_e0 = *(undefined8 *)(param_7 + 0x20);
    uStack_ac = *(undefined8 *)(param_7 + 0x2d);
    local_b4 = *(undefined8 *)(param_7 + 0x2b);
    uStack_9c = *(undefined8 *)(param_7 + 0x31);
    local_a4 = *(undefined8 *)(param_7 + 0x2f);
    local_94 = param_7[0x33];
    local_550 = (long *******)CONCAT71(local_550._1_7_,(char)param_7[4]);
    uStack_538 = *(undefined8 **)(param_7 + 10);
    local_540 = *(undefined4 **)(param_7 + 8);
    local_50c = (float)param_7[0x15];
    local_514 = *(undefined8 *)(param_7 + 0x13);
    local_500 = (float)param_7[0x18];
    local_508 = *(undefined8 *)(param_7 + 0x16);
    local_4fc = *(undefined8 *)(param_7 + 0x19);
    local_4f4 = (float)param_7[0x1b];
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_530[0] = 0.0;
    local_530[1] = 0.0;
    local_530[2] = 0.0;
    local_520 = 0;
    local_518 = 0.0;
    uVar31 = *(undefined4 *)(param_11 + 0x40);
                    /* try { // try from 00fb897c to 00fb8abf has its CatchHandler @ 00fbaa38 */
    FUN_00f6c778(&local_320,param_4 + 4,&local_550);
    local_5ac = CONCAT22(uStack_2da,uStack_2dc);
    uStack_5e8 = uStack_318;
    local_5f0 = local_320;
    local_5e0 = local_310;
    uStack_5b8 = CONCAT26(uStack_2e2,CONCAT24(uStack_2e4,fStack_2e8));
    local_5d8 = (float)local_308;
    iStack_5c8 = (int)uStack_2f8;
    uStack_5c4 = (undefined4)((ulong)uStack_2f8 >> 0x20);
    local_5d0 = local_300;
    uStack_5c0 = SUB84(local_2f0,0);
    iStack_5bc = (int)((ulong)local_2f0 >> 0x20);
    local_5b0 = fStack_2e0;
    local_5a8 = local_2d8._0_1_;
    FUN_00f69b84(&local_320,uVar31,&local_550);
    FUN_00f6c778(&local_bc0,param_5 + 4,&local_320);
    uStack_688 = uStack_bb8;
    local_690 = (long ******)local_bc0;
    local_680 = local_bb0;
    local_678 = local_ba8;
    iStack_668 = (int)uStack_b98;
    uStack_664 = (undefined4)((ulong)uStack_b98 >> 0x20);
    local_670 = local_ba0;
    uStack_658 = uStack_b88;
    uStack_660 = (undefined4)local_b90;
    iStack_65c = (int)((ulong)local_b90 >> 0x20);
    local_650 = local_b80;
    local_64c = local_b7c;
    local_648 = local_b78;
    uVar31 = *(undefined4 *)(param_11 + 0x40);
    FUN_00f6c778(&local_320,param_4 + 0x28,local_f0);
    local_5fc = CONCAT22(uStack_2da,uStack_2dc);
    uStack_638 = uStack_318;
    local_640 = local_320;
    local_630 = local_310;
    uStack_608 = CONCAT26(uStack_2e2,CONCAT24(uStack_2e4,fStack_2e8));
    local_628 = (float)local_308;
    iStack_618 = (int)uStack_2f8;
    uStack_614 = (undefined4)((ulong)uStack_2f8 >> 0x20);
    local_620 = local_300;
    uStack_610 = SUB84(local_2f0,0);
    iStack_60c = (int)((ulong)local_2f0 >> 0x20);
    local_600 = fStack_2e0;
    local_5f8 = local_2d8._0_1_;
    FUN_00f69b84(&local_320,uVar31,local_f0);
    FUN_00f6c778(&local_bc0,param_5 + 0x28,&local_320);
    uStack_6d8 = uStack_bb8;
    local_6e0 = (long ******)local_bc0;
    local_6d0 = local_bb0;
    local_6c8 = local_ba8;
    iStack_6b8 = (int)uStack_b98;
    uStack_6b4 = (undefined4)((ulong)uStack_b98 >> 0x20);
    local_6c0 = local_ba0;
    uStack_6a8 = uStack_b88;
    uStack_6b0 = (undefined4)local_b90;
    iStack_6ac = (int)((ulong)local_b90 >> 0x20);
    local_6a0 = local_b80;
    local_698 = local_b78;
    local_69c = local_b7c;
  }
  if (param_14 == 0) {
    local_718 = local_5d8;
    uStack_728 = uStack_5e8;
    local_730 = local_5f0;
    local_720 = local_5e0;
    local_704 = CONCAT44(uStack_5c0,uStack_5c4);
    local_710 = local_5d0;
    uStack_778 = uStack_638;
    local_780 = local_640;
    local_708 = iStack_5c8;
    local_6fc = iStack_5bc;
    local_754 = CONCAT44(uStack_610,uStack_614);
    local_6f8 = uStack_5b8;
    uStack_7c8 = uStack_688;
    local_7d0 = local_690;
    local_6ec = local_5ac;
    local_6e8 = local_5a8;
    local_768 = local_628;
    local_7a4 = CONCAT44(uStack_660,uStack_664);
    local_770 = local_630;
    local_760 = local_620;
    local_758 = iStack_618;
    local_7f4 = CONCAT44(uStack_6b0,uStack_6b4);
    local_748 = uStack_608;
    local_6f0 = local_5b0;
    local_74c = iStack_60c;
    uStack_818 = uStack_6d8;
    local_820 = local_6e0;
    local_740 = local_600;
    local_73c = local_5fc;
    local_738 = local_5f8;
    local_7b8 = local_678;
    local_7c0 = local_680;
    local_7b0 = local_670;
    local_7a8 = iStack_668;
    local_79c = iStack_65c;
    local_798 = uStack_658;
    local_790 = local_650;
    local_78c = local_64c;
    local_788 = local_648;
    local_808 = local_6c8;
    local_810 = local_6d0;
    local_800 = local_6c0;
    local_7f8 = iStack_6b8;
    local_7ec = iStack_6ac;
    local_7e8 = uStack_6a8;
    local_7e0 = local_6a0;
    local_7dc = local_69c;
    local_7d8 = local_698;
    iVar9 = ((uint)*(byte *)((long)param_4 + 0x55) + (uint)*(byte *)(param_4 + 0x15) +
             (uint)*(byte *)((long)param_4 + 0x56) + (uint)*(byte *)((long)param_4 + 0x57) +
            (uint)*(byte *)(param_4 + 0x16)) * 3 +
            ((uint)*(byte *)((long)param_5 + 0x55) + (uint)*(byte *)(param_5 + 0x15) +
             (uint)*(byte *)((long)param_5 + 0x56) + (uint)*(byte *)((long)param_5 + 0x57) +
            (uint)*(byte *)(param_5 + 0x16)) * -3;
  }
  else {
    uVar23 = (ulong)param_14;
                    /* try { // try from 00fb8b1c to 00fb8b27 has its CatchHandler @ 00fba9d4 */
    FUN_00f6c50c(&local_730,&local_5f0,param_4 + uVar23 * 8 + 0xf0);
                    /* try { // try from 00fb8b2c to 00fb8b37 has its CatchHandler @ 00fba9d0 */
    FUN_00f6c50c(&local_780,&local_640,param_4 + uVar23 * 8 + 0x114);
                    /* try { // try from 00fb8b50 to 00fb8b5b has its CatchHandler @ 00fba9cc */
    FUN_00f6c50c(&local_7d0,&local_690,param_5 + uVar23 * 8 + 0xf0);
                    /* try { // try from 00fb8b60 to 00fb8b6b has its CatchHandler @ 00fba9c8 */
    FUN_00f6c50c(&local_820,&local_6e0,param_5 + uVar23 * 8 + 0x114);
    iVar9 = 0;
  }
  lVar24 = (long)iVar9;
  local_860[0] = *param_18 + (long)iVar9 * 4;
  lStack_848 = param_18[1];
  local_850 = *param_18;
                    /* try { // try from 00fb8dbc to 00fb8ddf has its CatchHandler @ 00fba9dc */
  local_838 = lVar24;
  local_828 = lStack_848;
  FUN_00fbaa50(&local_710,&local_7b0,&local_730,&local_7d0,param_11,param_9,param_10,param_13,
               param_6 + 4,local_860);
  local_d80[0] = apppppplStack_9f0;
  local_320 = (long *******)&local_bc0;
  uStack_318 = &local_550;
  local_310 = local_f40;
  local_308 = (long *******)local_d80;
  local_550 = param_12;
                    /* try { // try from 00fb8e14 to 00fb8efb has its CatchHandler @ 00fbaa34 */
  local_bc0 = local_d80[0];
  FUN_00f6e438(&local_320);
  *(undefined4 *)((long)*local_320 + 0xac) = *(undefined4 *)(*uStack_318 + 0xac);
  *(undefined4 *)(*local_320 + 0x16) = *(undefined4 *)(*uStack_318 + 0xb0);
  *(undefined4 *)(*local_320 + 0x19) = *(undefined4 *)(*uStack_318 + 200);
  *(undefined4 *)((long)*local_320 + 0xcc) = *(undefined4 *)(*uStack_318 + 0xcc);
  *(undefined4 *)(*local_320 + 0x1a) = *(undefined4 *)(*uStack_318 + 0xd0);
  *(undefined4 *)((long)*local_320 + 0xd4) = *(undefined4 *)(*uStack_318 + 0xd4);
  *(undefined4 *)(*local_320 + 0x1e) = *(undefined4 *)(*uStack_318 + 0xf0);
  *(undefined4 *)((long)*local_320 + 0xf4) = *(undefined4 *)(*uStack_318 + 0xf4);
  *(undefined4 *)(*local_320 + 0x1f) = *(undefined4 *)(*uStack_318 + 0xf8);
  *(undefined4 *)(*local_320 + 0x23) = *(undefined4 *)(*uStack_318 + 0x118);
  *(undefined4 *)((long)*local_320 + 0x11c) = *(undefined4 *)(*uStack_318 + 0x11c);
  *(undefined4 *)(*local_320 + 0x28) = *(undefined4 *)(*uStack_318 + 0x140);
  local_864 = FUN_00f6d698(apppppplStack_9f0,auStack_8ac,auStack_888);
  if ((local_864 != 9) && ((*(uint *)(PTR_PTR_019a2c38 + 0x10) & 0xe) != 0)) {
                    /* try { // try from 00fb8f20 to 00fb8f33 has its CatchHandler @ 00fba9bc */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2c38,*(undefined8 *)(PTR_PTR_019a2c38 + 8),
                       "Preintegration covariance is rank deficient, inflating to allow factorization"
                       ,0x4d);
  }
                    /* try { // try from 00fb8f34 to 00fb8f43 has its CatchHandler @ 00fbaa34 */
  FUN_00f720c0(apppppplStack_9f0,auStack_8ac,local_860);
                    /* try { // try from 00fb8f44 to 00fb8f57 has its CatchHandler @ 00fba9d8 */
  FUN_00d00fa4(&local_9f8,param_3,lVar24,1);
  if (bVar5 && bVar6) {
    fVar30 = 1.0 / param_1;
    lVar13 = *param_18 + param_18[1] * 4;
    *(float *)(lVar13 + -0xc) = fVar30 * (*(float *)(param_11 + 0x28) - (float)param_5[0xf]);
    *(float *)(lVar13 + -8) = fVar30 * (*(float *)(param_11 + 0x2c) - (float)param_5[0x10]);
    *(float *)(lVar13 + -4) = fVar30 * (*(float *)(param_11 + 0x30) - (float)param_5[0x11]);
  }
  if (bVar5 && !bVar7) {
    lVar13 = *param_18 + param_18[1] * 4;
    *(undefined8 *)(lVar13 + -0xc) = 0;
    *(undefined4 *)(lVar13 + -4) = 0;
  }
  if ((param_16 & 1) == 0) goto LAB_00fba8e0;
  if (0 < iVar9) {
    iVar12 = *param_4;
    iVar10 = local_58c;
    if (-1 < iVar12) {
      lVar13 = 0;
      do {
        lVar15 = lVar13 * 4;
        lVar13 = lVar13 + 1;
        iVar11 = *(int *)(local_568 + lVar15);
        iVar10 = iVar12;
        if (iVar11 <= iVar12) {
          iVar10 = iVar11;
        }
        *(int *)(local_568 + lVar15) = iVar10;
      } while (lVar24 != lVar13);
      iVar10 = iVar12 - local_584;
    }
    iVar12 = *param_5;
    puVar19 = (undefined4 *)(local_598 + (long)iVar10 * 4);
    iVar10 = local_58c;
    if (-1 < iVar12) {
      lVar13 = 0;
      do {
        lVar15 = lVar13 * 4;
        lVar13 = lVar13 + 1;
        iVar11 = *(int *)(local_568 + lVar15);
        iVar10 = iVar12;
        if (iVar11 <= iVar12) {
          iVar10 = iVar11;
        }
        *(int *)(local_568 + lVar15) = iVar10;
      } while (lVar13 < lVar24);
      iVar10 = iVar12 - local_584;
    }
    pfVar21 = (float *)(local_598 + (long)iVar10 * 4);
    pfVar22 = (float *)*local_9f8;
    lVar13 = lVar24;
    do {
      lVar13 = lVar13 + -1;
      *pfVar21 = -*pfVar22;
      pfVar21 = pfVar21 + (long)local_588 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar13 != 0);
    puVar14 = (undefined4 *)*local_9f8;
    lVar13 = lVar24;
    do {
      lVar13 = lVar13 + -1;
      *puVar19 = *puVar14;
      puVar19 = puVar19 + (long)local_588 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
  }
  iVar12 = param_6[0xdf];
  if (0 < iVar12) {
    iVar10 = *param_6;
    iVar11 = local_58c;
    if (-1 < iVar10) {
      lVar13 = lVar24;
      do {
        lVar15 = lVar13 * 4;
        lVar13 = lVar13 + 1;
        iVar2 = *(int *)(local_568 + lVar15);
        iVar11 = iVar10;
        if (iVar2 <= iVar10) {
          iVar11 = iVar2;
        }
        *(int *)(local_568 + lVar15) = iVar11;
      } while (lVar13 < iVar9 + 9);
      iVar11 = iVar10 - local_584;
    }
    local_bb0 = (long *******)(long)local_588;
    uStack_318 = (long *)0x9;
    local_bc0 = (long *******)(local_598 + (long)iVar11 * 4 + (long)(local_588 * iVar9) * 4);
    local_d80[0] = (long *******)*param_9;
    local_550 = (long *******)&local_bc0;
    local_548 = (long *******)local_d80;
    local_540 = local_f40;
    uStack_538 = &local_320;
                    /* try { // try from 00fb9184 to 00fb918b has its CatchHandler @ 00fba9b8 */
    local_320 = local_bc0;
    local_310 = (undefined4 *)(long)iVar12;
    local_308 = local_bb0;
    FUN_00fbb080(&local_550);
                    /* try { // try from 00fb918c to 00fb919b has its CatchHandler @ 00fba9b4 */
    FUN_00f6d314(apppppplStack_9f0,&local_320);
  }
  local_a08 = ((ulong)local_5ac._1_1_ + (ulong)(byte)local_5ac + (ulong)local_5ac._2_1_ +
               (ulong)local_5ac._3_1_ + (ulong)local_5a8) * 3;
  local_bc8 = ((ulong)local_64c._1_1_ + (ulong)(byte)local_64c + (ulong)local_64c._2_1_ +
               (ulong)local_64c._3_1_ + (ulong)local_648) * 3;
  local_a10 = 9;
  local_bd0 = 9;
                    /* try { // try from 00fb9204 to 00fb923b has its CatchHandler @ 00fba9e0 */
  FUN_00f701ac(*(undefined4 *)(param_11 + 0x40),&local_780,&local_820,param_13,&local_bc0,local_d80)
  ;
  FUN_00f72610(apppppplStack_9f0,auStack_8ac,&local_bc0);
  FUN_00f72610(apppppplStack_9f0,auStack_8ac,local_d80);
  lVar13 = ((ulong)local_5ac._1_1_ + (ulong)(byte)local_5ac + (ulong)local_5ac._2_1_ +
            (ulong)local_5ac._3_1_ + (ulong)local_5a8) * 3;
  local_d90 = 9;
  local_d88 = lVar13;
  local_f50 = 9;
  local_f48 = lVar13;
  if (param_14 == 0) {
    if ((local_a10 != 9) || (local_a08 != lVar13)) {
      local_d90 = local_a10;
      local_d88 = local_a08;
    }
    uVar27 = local_a08 * local_a10;
    uVar23 = uVar27 + 3;
    if (-1 < (long)uVar27) {
      uVar23 = uVar27;
    }
    uVar28 = uVar23 & 0xfffffffffffffffc;
    if ((long)uVar27 < 4) {
      if ((long)uVar28 < (long)uVar27) goto LAB_00fb93b4;
LAB_00fb9398:
      if (local_bd0 != 9) goto LAB_00fb93f0;
LAB_00fb93e8:
      if (local_bc8 != lVar13) goto LAB_00fb93f0;
    }
    else {
      uVar1 = uVar28;
      if ((long)uVar28 < 5) {
        uVar1 = 4;
      }
      memcpy(local_f40,&local_bc0,uVar1 << 2);
      if ((long)uVar27 <= (long)uVar28) goto LAB_00fb9398;
LAB_00fb93b4:
      memcpy(local_f40 + uVar28,(void *)((long)&local_bc0 + uVar28 * 4),
             uVar27 * 4 + ((long)uVar23 >> 2) * -0x10);
      if (local_bd0 == 9) goto LAB_00fb93e8;
LAB_00fb93f0:
      local_f50 = local_bd0;
      local_f48 = local_bc8;
    }
    uVar27 = local_bc8 * local_bd0;
    uVar23 = uVar27 + 3;
    if (-1 < (long)uVar27) {
      uVar23 = uVar27;
    }
    uVar28 = uVar23 & 0xfffffffffffffffc;
    if (3 < (long)uVar27) {
      uVar1 = uVar28;
      if ((long)uVar28 < 5) {
        uVar1 = 4;
      }
      memcpy(local_1100,local_d80,uVar1 << 2);
    }
    if ((long)uVar28 < (long)uVar27) {
      memcpy(local_1100 + uVar28,(void *)((long)local_d80 + uVar28 * 4),
             uVar27 * 4 + ((long)uVar23 >> 2) * -0x10);
    }
  }
  else {
                    /* try { // try from 00fb9290 to 00fb92c3 has its CatchHandler @ 00fba9c4 */
    FUN_00f70964(&local_bc0,&local_640,param_4 + (ulong)param_14 * 8 + 0x114,local_f40,&local_320);
    FUN_00f70964(local_d80,&local_6e0,param_5 + (ulong)param_14 * 8 + 0x114,local_1100,&local_550);
    lVar13 = 0;
    if (*(char *)((long)param_8 + 0x11) != '\0') {
      lVar13 = 3;
    }
    lVar15 = 0;
    if ((char)param_8[4] != '\0') {
      lVar15 = 3;
    }
    lVar15 = lVar15 + lVar13;
    iVar12 = local_584;
    iVar10 = local_58c;
    if (lVar15 == 0) {
joined_r0x00fb9468:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_8;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar17 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar17);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar17) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00fb9468;
      }
    }
    lVar13 = (long)local_588;
    pfVar21 = (float *)(local_598 + (long)iVar10 * 4 + (long)(local_588 * iVar9) * 4);
    if ((char)param_8[4] != '\0') {
      pfVar22 = pfVar21 + lVar13;
      *pfVar21 = (float)local_320 + (float)local_550;
      pfVar21[1] = local_300._4_4_ + local_530[1];
      pfVar21[2] = local_2d8 + (float)local_508;
      *pfVar22 = local_320._4_4_ + local_550._4_4_;
      pfVar22[1] = (float)uStack_2f8 + local_530[2];
      pfVar22[2] = local_2d4 + local_508._4_4_;
      pfVar21[lVar13 * 2] = (float)uStack_318 + (float)local_548;
      *(float *)((long)pfVar21 + (lVar13 << 3 | 4U)) = uStack_2f8._4_4_ + local_530[3];
      (pfVar21 + lVar13 * 2)[2] = local_2d0 + local_500;
      pfVar22 = pfVar21 + lVar13 * 3;
      *pfVar22 = uStack_318._4_4_ + local_548._4_4_;
      pfVar22[1] = (float)local_2f0 + (float)local_520;
      pfVar22[2] = local_2cc + (float)local_4fc;
      pfVar21[lVar13 * 4] = (float)local_310 + (float)local_540;
      *(float *)((long)pfVar21 + (lVar13 << 4 | 4U)) = local_2f0._4_4_ + local_520._4_4_;
      *(float *)((long)pfVar21 + (lVar13 << 4 | 8U)) = local_2c8 + local_4fc._4_4_;
      pfVar22 = pfVar21 + lVar13 * 5;
      *pfVar22 = local_310._4_4_ + local_540._4_4_;
      pfVar22[1] = fStack_2e8 + local_518;
      pfVar22[2] = local_2c4 + local_4f4;
      pfVar21[lVar13 * 6] = (float)local_308 + (float)uStack_538;
      pfVar22 = pfVar21 + lVar13 * 7;
      *(float *)((long)pfVar21 + (lVar13 * 0x18 | 4U)) =
           (float)CONCAT22(uStack_2e2,uStack_2e4) + (float)local_514;
      (pfVar21 + lVar13 * 6)[2] = local_2c0 + local_4f0;
      *pfVar22 = local_308._4_4_ + uStack_538._4_4_;
      pfVar22[1] = fStack_2e0 + local_514._4_4_;
      pfVar22[2] = local_2bc + local_4ec;
      pfVar21[lVar13 * 8] = (float)local_300 + local_530[0];
      *(float *)((long)pfVar21 + (lVar13 << 5 | 4U)) =
           (float)CONCAT22(uStack_2da,uStack_2dc) + local_50c;
      *(float *)((long)pfVar21 + (lVar13 << 5 | 8U)) = local_2b8 + local_4e8;
    }
    if (*(char *)((long)param_8 + 0x11) != '\0') {
      pfVar16 = pfVar21 + lVar15 + -3;
      *pfVar16 = local_2b4 + local_4e4;
      pfVar22 = pfVar16 + lVar13;
      pfVar21[lVar15 + -2] = local_290 + local_4c0;
      pfVar21[lVar15 + -1] = local_26c + local_49c;
      *pfVar22 = local_2b0 + local_4e0;
      pfVar22[1] = local_28c + local_4bc;
      pfVar22[2] = local_268 + local_498;
      pfVar16[lVar13 * 2] = local_2ac + local_4dc;
      *(float *)((long)pfVar16 + (lVar13 << 3 | 4U)) = local_288 + local_4b8;
      (pfVar16 + lVar13 * 2)[2] = local_264 + local_494;
      pfVar21 = pfVar16 + lVar13 * 3;
      *pfVar21 = local_2a8 + local_4d8;
      pfVar21[1] = local_284 + local_4b4;
      pfVar21[2] = local_260 + local_490;
      pfVar16[lVar13 * 4] = local_2a4 + local_4d4;
      *(float *)((long)pfVar16 + (lVar13 << 4 | 4U)) = local_280 + local_4b0;
      *(float *)((long)pfVar16 + (lVar13 << 4 | 8U)) = local_25c + local_48c;
      pfVar21 = pfVar16 + lVar13 * 5;
      *pfVar21 = local_2a0 + local_4d0;
      pfVar21[1] = local_27c + local_4ac;
      pfVar21[2] = local_258 + local_488;
      pfVar16[lVar13 * 6] = local_29c + local_4cc;
      pfVar21 = pfVar16 + lVar13 * 7;
      *(float *)((long)pfVar16 + (lVar13 * 0x18 | 4U)) = local_278 + local_4a8;
      (pfVar16 + lVar13 * 6)[2] = local_254 + local_484;
      *pfVar21 = local_298 + local_4c8;
      pfVar21[1] = local_274 + local_4a4;
      pfVar21[2] = local_250 + local_480;
      pfVar16[lVar13 * 8] = local_294 + local_4c4;
      *(float *)((long)pfVar16 + (lVar13 << 5 | 4U)) = local_270 + local_4a0;
      *(float *)((long)pfVar16 + (lVar13 << 5 | 8U)) = local_24c + local_47c;
    }
  }
  if (param_7 == (int *)0x0) {
    uVar23 = (ulong)*(byte *)((long)param_4 + 0x55) + (ulong)*(byte *)(param_4 + 0x15) +
             (ulong)*(byte *)((long)param_4 + 0x56) + (ulong)*(byte *)((long)param_4 + 0x57) +
             (ulong)*(byte *)(param_4 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00fb99bc:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_4;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00fb99bc;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar17 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_f40;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar17 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_f40 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_f40 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_f40 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f30;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f2c;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f28;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f24;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_f20;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar17) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
    uVar23 = (ulong)*(byte *)((long)param_5 + 0x55) + (ulong)*(byte *)(param_5 + 0x15) +
             (ulong)*(byte *)((long)param_5 + 0x56) + (ulong)*(byte *)((long)param_5 + 0x57) +
             (ulong)*(byte *)(param_5 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00fb9c04:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_5;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00fb9c04;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar24 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_1100;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar24 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1100 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1100 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1100 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10f0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10ec;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10e8;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10e4;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_10e0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar24) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
  }
  else {
    local_12c8 = ((ulong)local_5ac._1_1_ + (ulong)(byte)local_5ac + (ulong)local_5ac._2_1_ +
                  (ulong)local_5ac._3_1_ + (ulong)local_5a8) * 3;
    local_1110 = 9;
    local_12d0 = 9;
    local_1108 = local_12c8;
    switch((char)param_7[4]) {
    case '\0':
      local_328 = 3;
      local_100 = _DAT_00413020;
      uStack_f8 = _UNK_00413028;
      break;
    case '\x01':
      local_328 = 9;
      local_100 = 9;
      uStack_f8 = 9;
      break;
    case '\x02':
      local_328 = 0xf;
      local_100 = _DAT_0040fa00;
      uStack_f8 = _UNK_0040fa08;
      break;
    case '\x03':
    case '\x05':
      local_328 = 0;
      local_100 = _DAT_0040fc90;
      uStack_f8 = _UNK_0040fc98;
      break;
    case '\x04':
      local_328 = 4;
      local_100 = _DAT_00413010;
      uStack_f8 = _UNK_00413018;
      break;
    default:
                    /* try { // try from 00fba970 to 00fba98b has its CatchHandler @ 00fba9b0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    local_330 = 9;
                    /* try { // try from 00fb9e18 to 00fb9e57 has its CatchHandler @ 00fba9c0 */
    FUN_00f71280(local_f40,param_4 + 0x28,local_f0,local_12c0,&local_320);
    FUN_00f71ac0(*(undefined4 *)(param_11 + 0x40),local_1100,param_5 + 0x28,local_f0,local_1480,
                 &local_550);
    if (5 < *(byte *)(param_7 + 4)) {
                    /* try { // try from 00fba98c to 00fba9a7 has its CatchHandler @ 00fba9ac */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    iVar12 = *param_7;
    lVar13 = 3;
    iVar10 = local_58c;
    switch(*(byte *)(param_7 + 4)) {
    case 1:
      lVar13 = 9;
    case 0:
      break;
    case 2:
      lVar13 = 0xf;
      break;
    default:
      lVar13 = 0;
      iVar12 = local_584;
      goto LAB_00fb9ed4;
    case 4:
      lVar13 = 4;
    }
    if (-1 < iVar12) {
      lVar15 = lVar24;
      do {
        lVar17 = lVar15 * 4;
        lVar15 = lVar15 + 1;
        iVar2 = *(int *)(local_568 + lVar17);
        iVar11 = iVar12;
        if (iVar2 <= iVar12) {
          iVar11 = iVar2;
        }
        *(int *)(local_568 + lVar17) = iVar11;
      } while (lVar15 < iVar9 + 9);
LAB_00fb9ed4:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    if (lVar13 != 0) {
      lVar18 = (long)local_588;
      lVar20 = lVar18 * lVar24;
      lVar17 = (long)iVar10;
      pfVar21 = (float *)&local_550;
      pfVar22 = (float *)&local_320;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (long)iVar10 * 4 + lVar20 * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((ulong)&local_550 | 4);
      pfVar22 = (float *)((ulong)&local_320 | 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)&local_548;
      pfVar22 = (float *)&uStack_318;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 2 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((long)&local_548 + 4);
      pfVar22 = (float *)((long)&uStack_318 + 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar18 * 3 + lVar17 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)&local_540;
      pfVar22 = (float *)&local_310;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 4 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((long)&local_540 + 4);
      pfVar22 = (float *)((long)&local_310 + 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar18 * 5 + lVar17 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)&uStack_538;
      pfVar22 = (float *)&local_308;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 6 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((long)&uStack_538 + 4);
      pfVar22 = (float *)((long)&local_308 + 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar18 * 7 + lVar17 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = local_530;
      pfVar22 = (float *)&local_300;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 8 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar13 = lVar13 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar13 != 0);
    }
    uVar23 = (ulong)*(byte *)((long)param_4 + 0x55) + (ulong)*(byte *)(param_4 + 0x15) +
             (ulong)*(byte *)((long)param_4 + 0x56) + (ulong)*(byte *)((long)param_4 + 0x57) +
             (ulong)*(byte *)(param_4 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00fba210:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_4;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00fba210;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar17 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_12c0;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar17 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_12c0 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_12c0 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_12c0 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12b0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12ac;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12a8;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12a4;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_12a0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar17) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
    uVar23 = (ulong)*(byte *)((long)param_5 + 0x55) + (ulong)*(byte *)(param_5 + 0x15) +
             (ulong)*(byte *)((long)param_5 + 0x56) + (ulong)*(byte *)((long)param_5 + 0x57) +
             (ulong)*(byte *)(param_5 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00fba458:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_5;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00fba458;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar24 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_1480;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar24 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1480 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1480 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1480 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_1470;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_146c;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_1468;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_1464;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_1460;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar24) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
  }
  if (bVar5 && bVar6) {
    iVar12 = *(int *)((long)param_17 + 0xc);
    iVar10 = *(int *)((long)param_17 + 0x14);
    iVar11 = (int)param_17[3];
    uVar23 = param_18[1] - 3;
    iVar2 = (int)param_17[2] - iVar12;
    local_320 = (long *******)(*param_17 + (long)((int)param_17[2] * (int)uVar23) * 4);
    uVar23 = -(uVar23 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar23 & 0xffffffff) << 2;
    iVar9 = iVar11;
    if (iVar11 <= iVar2) {
      iVar9 = iVar2;
    }
    local_300 = param_17[4] + uVar23;
    uStack_2f8 = param_17[5] + uVar23;
    local_2f0 = (int *)(param_17[6] + uVar23);
    iVar9 = iVar9 + iVar12;
    uStack_318 = (long *)CONCAT44(iVar12,3);
    local_308 = (long *******)CONCAT44(local_308._4_4_,iVar11);
    fStack_2e8 = 0.0;
    uStack_2e4 = 0;
    local_310 = (undefined4 *)CONCAT44(iVar10,iVar9);
    uStack_2e2 = 0;
    fStack_2e0 = 0.0;
    uStack_2dc = 0;
    if ((char)(*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] +
               *(char *)((long)param_5 + 0x56) + *(char *)((long)param_5 + 0x57)) ==
        (char)-(char)param_5[0x16]) {
      iVar11 = iVar10;
      if (-1 < iVar10) {
LAB_00fba71c:
        iVar12 = iVar11 - iVar10;
      }
    }
    else {
      iVar11 = *param_5;
      if (-1 < iVar11) {
        iVar12 = iVar11;
        if (*local_2f0 <= iVar11) {
          iVar12 = *local_2f0;
        }
        *local_2f0 = iVar12;
        iVar12 = iVar11;
        if (local_2f0[1] <= iVar11) {
          iVar12 = local_2f0[1];
        }
        local_2f0[1] = iVar12;
        iVar12 = iVar11;
        if (local_2f0[2] <= iVar11) {
          iVar12 = local_2f0[2];
        }
        local_2f0[2] = iVar12;
        goto LAB_00fba71c;
      }
    }
    param_1 = 1.0 / param_1;
    pfVar21 = (float *)((long)local_320 +
                       (ulong)(byte)((*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] +
                                     *(char *)((long)param_5 + 0x56)) * '\x03') * 4 +
                       (long)iVar12 * 4);
    *pfVar21 = param_1;
    pfVar21[(long)iVar9 + 1] = param_1;
    pfVar21[(long)iVar9 * 2 + 2] = param_1;
    FUN_00f3714c(&local_320);
  }
  if (param_2 <= 0.0 || (!bVar5 || bVar7)) goto LAB_00fba8e0;
  iVar12 = *(int *)((long)param_17 + 0xc);
  iVar10 = *(int *)((long)param_17 + 0x14);
  iVar11 = (int)param_17[3];
  uVar23 = param_18[1] - 3;
  iVar2 = (int)param_17[2] - iVar12;
  local_320 = (long *******)(*param_17 + (long)((int)param_17[2] * (int)uVar23) * 4);
  uVar23 = -(uVar23 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar23 & 0xffffffff) << 2;
  iVar9 = iVar11;
  if (iVar11 <= iVar2) {
    iVar9 = iVar2;
  }
  local_300 = param_17[4] + uVar23;
  uStack_2f8 = param_17[5] + uVar23;
  local_2f0 = (int *)(param_17[6] + uVar23);
  iVar9 = iVar9 + iVar12;
  uStack_318 = (long *)CONCAT44(iVar12,3);
  local_308 = (long *******)CONCAT44(local_308._4_4_,iVar11);
  fStack_2e8 = 0.0;
  uStack_2e4 = 0;
  local_310 = (undefined4 *)CONCAT44(iVar10,iVar9);
  uStack_2e2 = 0;
  fStack_2e0 = 0.0;
  uStack_2dc = 0;
  if ((char)(*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] + *(char *)((long)param_5 + 0x56)
            + *(char *)((long)param_5 + 0x57)) == (char)-(char)param_5[0x16]) {
    iVar11 = iVar10;
    if (-1 < iVar10) {
LAB_00fba880:
      iVar12 = iVar11 - iVar10;
    }
  }
  else {
    iVar11 = *param_5;
    if (-1 < iVar11) {
      iVar12 = iVar11;
      if (*local_2f0 <= iVar11) {
        iVar12 = *local_2f0;
      }
      *local_2f0 = iVar12;
      iVar12 = iVar11;
      if (local_2f0[1] <= iVar11) {
        iVar12 = local_2f0[1];
      }
      local_2f0[1] = iVar12;
      iVar12 = iVar11;
      if (local_2f0[2] <= iVar11) {
        iVar12 = local_2f0[2];
      }
      local_2f0[2] = iVar12;
      goto LAB_00fba880;
    }
  }
  param_2 = 1.0 / param_2;
  pfVar21 = (float *)((long)local_320 +
                     (ulong)(byte)((*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] +
                                    *(char *)((long)param_5 + 0x56) +
                                   *(char *)((long)param_5 + 0x57)) * '\x03') * 4 + (long)iVar12 * 4
                     );
  *pfVar21 = param_2;
  pfVar21[(long)iVar9 + 1] = param_2;
  pfVar21[(long)iVar9 * 2 + 2] = param_2;
  FUN_00f3714c(&local_320);
LAB_00fba8e0:
  plVar4 = local_9f8;
  local_9f8 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    local_310 = (undefined4 *)plVar4[-1];
    uStack_318 = (long *)plVar4[-2];
    local_320 = (long *******)plVar4[-3];
    lVar24 = plVar4[-5];
    puVar25 = &local_320;
    do {
      puVar26 = (undefined8 *)puVar25[2];
                    /* try { // try from 00fba910 to 00fba91f has its CatchHandler @ 00fbaa4c */
      uVar8 = FUN_007f0050(lVar24 + 8);
      FUN_016f194c(uVar8,puVar25);
      puVar25 = puVar26;
    } while (puVar26 != (undefined8 *)0x0);
  }
  FUN_00f3714c(&local_598);
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fbaa50  FUN_00fbaa50  size=1584

void FUN_00fbaa50(float *param_1,float *param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5,undefined8 *param_6,long param_7,float *param_8,undefined8 param_9,
                 long *param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  float local_170;
  undefined1 auStack_160 [200];
  ulong local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  fVar22 = *param_8;
  fVar6 = param_8[1];
  fVar12 = *param_2;
  fVar18 = param_2[1];
  fVar34 = param_2[2];
  fVar7 = param_8[2];
  local_98 = (ulong)*(int *)(param_7 + 0x36c);
  fVar31 = *(float *)(param_4 + 2);
  fVar8 = *(float *)((long)param_4 + 0x14);
  fVar28 = param_5[0x10];
  fVar32 = *param_1;
  fVar30 = param_1[1];
  fVar33 = param_1[2];
  fVar29 = *(float *)(param_3 + 2);
  fVar9 = *(float *)((long)param_3 + 0x14);
  fVar35 = *(float *)(param_3 + 3);
  fVar10 = *(float *)(param_4 + 3);
  fVar19 = -(float)*param_3;
  fVar20 = -(float)((ulong)*param_3 >> 0x20);
  fVar11 = -*(float *)(param_3 + 1);
  fVar21 = *(float *)((long)param_3 + 0xc);
  FUN_00f71ccc(param_7,param_9,auStack_160);
  local_80 = *param_6;
  uStack_78 = param_6[6];
  local_170 = 0.0;
  uStack_188 = 0;
  local_190 = 0;
  local_178 = 0;
  local_180 = 0;
  if (local_98 >> 0x3e == 0) {
    auVar26._0_4_ = fVar19 * fVar19;
    auVar26._4_4_ = fVar20 * fVar20;
    auVar26._8_4_ = fVar11 * fVar11;
    auVar26._12_4_ = fVar21 * fVar21;
    fVar18 = (fVar18 - fVar30) - fVar6 * fVar28;
    auVar36 = NEON_ext(auVar26,auVar26,8,1);
    fVar24 = SQRT(auVar26._0_4_ + auVar26._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    fVar9 = ((fVar8 - fVar9) - fVar30 * fVar28) - fVar28 * fVar6 * 0.5 * fVar28;
    fVar19 = fVar19 / fVar24;
    fVar20 = fVar20 / fVar24;
    fVar11 = fVar11 / fVar24;
    fVar21 = fVar21 / fVar24;
    fVar6 = (fVar12 - fVar32) - fVar22 * fVar28;
    fVar8 = ((fVar31 - fVar29) - fVar32 * fVar28) - fVar28 * fVar22 * 0.5 * fVar28;
    fVar10 = ((fVar10 - fVar35) - fVar33 * fVar28) - fVar28 * fVar7 * 0.5 * fVar28;
    fVar7 = (fVar34 - fVar33) - fVar7 * fVar28;
    fVar31 = fVar9 * fVar19 - fVar8 * fVar20;
    fVar29 = fVar10 * fVar20 - fVar9 * fVar11;
    fVar31 = fVar31 + fVar31;
    fVar12 = fVar7 * fVar20 - fVar18 * fVar11;
    fVar22 = fVar6 * fVar11 - fVar7 * fVar19;
    fVar28 = fVar18 * fVar19 - fVar6 * fVar20;
    fVar30 = fVar8 * fVar11 - fVar10 * fVar19;
    fVar29 = fVar29 + fVar29;
    fVar30 = fVar30 + fVar30;
    fVar28 = fVar28 + fVar28;
    fVar12 = fVar12 + fVar12;
    fVar22 = fVar22 + fVar22;
    uStack_88 = 1;
    local_90 = auStack_160;
    FUN_00a3510c(0xbf800000,param_6[1],param_6[2],&local_80,&local_90,&local_190,1);
    lVar4 = *param_10;
    *(float *)(lVar4 + 0xc) =
         (param_5[4] - (fVar21 + fVar12 * fVar6 + (fVar20 * fVar28 - fVar11 * fVar22))) +
         uStack_188._4_4_;
    *(float *)(lVar4 + 0x10) =
         (param_5[5] - (fVar21 + fVar22 * fVar18 + (fVar11 * fVar12 - fVar19 * fVar28))) +
         (float)local_180;
    *(float *)(lVar4 + 0x14) =
         (param_5[6] - ((fVar19 * fVar22 - fVar20 * fVar12) + fVar21 + fVar28 * fVar7)) +
         local_180._4_4_;
    lVar4 = *param_10;
    *(float *)(lVar4 + 0x18) =
         (param_5[7] - (fVar21 + fVar29 * fVar8 + (fVar20 * fVar31 - fVar11 * fVar30))) +
         (float)local_178;
    *(float *)(lVar4 + 0x1c) =
         (param_5[8] - (fVar21 + fVar30 * fVar9 + (fVar11 * fVar29 - fVar19 * fVar31))) +
         local_178._4_4_;
    *(float *)(lVar4 + 0x20) =
         (param_5[9] - ((fVar19 * fVar30 - fVar20 * fVar29) + fVar21 + fVar31 * fVar10)) + local_170
    ;
    fVar22 = (float)local_190 +
             (float)local_190 *
             (local_190._4_4_ + local_190._4_4_ * (float)uStack_188 * (float)uStack_188);
    fVar8 = fVar22 * fVar22;
    fVar10 = fVar22 * fVar8;
    fVar7 = *param_5;
    fVar6 = param_5[1];
    fVar9 = fVar22 * fVar10 +
            (fVar10 + (fVar8 + (fVar22 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
            5.382289e-09;
    fVar12 = param_5[2];
    fVar18 = param_5[3];
    local_190._0_4_ = (float)local_190 * fVar9;
    local_190._4_4_ = local_190._4_4_ * fVar9;
    fVar22 = fVar22 * fVar10 +
             (fVar10 + (fVar8 + (fVar22 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
    fVar9 = (float)uStack_188 * fVar9;
    fVar10 = (fVar6 + fVar9 * (fVar22 + fVar7 * fVar18 * (float)local_190)) -
             fVar12 * local_190._4_4_;
    fVar8 = ((fVar18 * fVar22 - fVar7 * (float)local_190) - local_190._4_4_ * fVar6) -
            fVar9 * fVar12;
    fVar28 = ((float)local_190 + fVar12 * (fVar22 + fVar6 * fVar18 * local_190._4_4_)) -
             fVar9 * fVar7;
    fVar6 = (fVar7 + local_190._4_4_ * (fVar22 + fVar12 * fVar18 * fVar9)) -
            fVar6 * (float)local_190;
    auVar13._0_4_ = fVar10 * fVar10;
    auVar13._4_4_ = fVar28 * fVar28;
    auVar13._8_4_ = fVar6 * fVar6;
    auVar13._12_4_ = fVar8 * fVar8;
    auVar36 = NEON_ext(auVar13,auVar13,8,1);
    fVar7 = SQRT(auVar13._0_4_ + auVar13._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    fVar8 = fVar8 / fVar7;
    fVar9 = -(fVar10 / fVar7);
    fVar10 = -(fVar28 / fVar7);
    fVar7 = -(fVar6 / fVar7);
    auVar14._0_4_ = fVar9 * fVar9;
    auVar14._4_4_ = fVar10 * fVar10;
    auVar14._8_4_ = fVar7 * fVar7;
    auVar14._12_4_ = fVar8 * fVar8;
    auVar36 = NEON_ext(auVar14,auVar14,8,1);
    auVar2._4_4_ = fVar20;
    auVar2._0_4_ = fVar19;
    auVar2._8_4_ = fVar11;
    auVar1._4_4_ = fVar20;
    auVar1._0_4_ = fVar19;
    auVar1._8_4_ = fVar11;
    auVar37._4_4_ = fVar20;
    auVar37._0_4_ = fVar19;
    auVar37._8_4_ = fVar11;
    auVar27._4_4_ = fVar20;
    auVar27._0_4_ = fVar19;
    auVar27._8_4_ = fVar11;
    fVar6 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    auVar15._0_4_ = fVar9 / fVar6;
    auVar15._4_4_ = fVar10 / fVar6;
    auVar15._8_4_ = fVar7 / fVar6;
    auVar15._12_4_ = fVar8 / fVar6;
    auVar27._12_4_ = fVar21;
    auVar37._12_4_ = fVar21;
    auVar36 = NEON_ext(auVar27,auVar37,8,1);
    auVar27 = NEON_ext(auVar15,auVar15,4,1);
    auVar37 = NEON_ext(auVar15,auVar15,8,1);
    auVar1._12_4_ = fVar21;
    auVar2._12_4_ = fVar21;
    auVar23 = NEON_ext(auVar1,auVar2,4,1);
    dVar25 = (double)CONCAT44(fVar20 * auVar15._12_4_ + auVar15._4_4_ * fVar21 +
                              fVar19 * auVar27._4_4_,
                              fVar19 * auVar15._12_4_ + auVar15._0_4_ * fVar21 +
                              auVar36._0_4_ * auVar27._0_4_) -
             (double)CONCAT44(auVar23._4_4_ * auVar15._0_4_,auVar23._0_4_ * auVar37._0_4_);
    fVar12 = (fVar11 * auVar15._12_4_ + fVar21 * auVar15._8_4_ + fVar20 * auVar15._0_4_) -
             fVar19 * auVar15._4_4_;
    fVar9 = ((fVar21 * auVar15._12_4_ - fVar19 * auVar15._0_4_) - fVar20 * auVar15._4_4_) -
            fVar11 * auVar15._8_4_;
    fVar10 = SUB84(dVar25,0);
    auVar16._0_4_ = fVar10 * fVar10;
    fVar11 = (float)((ulong)dVar25 >> 0x20);
    auVar16._4_4_ = fVar11 * fVar11;
    auVar16._8_4_ = fVar12 * fVar12;
    auVar16._12_4_ = fVar9 * fVar9;
    auVar36 = NEON_ext(auVar16,auVar16,8,1);
    fVar8 = *(float *)(param_4 + 1);
    fVar7 = *(float *)((long)param_4 + 0xc);
    fVar6 = SQRT(auVar16._0_4_ + auVar16._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    fVar18 = (float)((ulong)*param_4 >> 0x20);
    auVar17._0_4_ = fVar10 / fVar6;
    auVar17._4_4_ = fVar11 / fVar6;
    auVar17._8_4_ = fVar12 / fVar6;
    auVar17._12_4_ = fVar9 / fVar6;
    fVar6 = (float)*param_4;
    auVar36 = NEON_ext(auVar17,auVar17,8,1);
    auVar23 = NEON_ext(auVar17,auVar17,4,1);
    fVar9 = (fVar6 * auVar17._12_4_ + fVar7 * auVar17._0_4_ + fVar8 * auVar17._4_4_) -
            fVar18 * auVar17._8_4_;
    dVar25 = (double)CONCAT44(fVar8 * auVar17._12_4_ + auVar23._4_4_ * fVar7 +
                              fVar18 * auVar17._0_4_,
                              fVar18 * auVar17._12_4_ + auVar23._0_4_ * fVar7 +
                              fVar6 * auVar36._0_4_) -
             (double)CONCAT44(fVar6 * auVar17._4_4_,fVar8 * auVar17._0_4_);
    fVar10 = SUB84(dVar25,0);
    fVar8 = ((fVar7 * auVar17._12_4_ - fVar6 * auVar17._0_4_) - fVar18 * auVar17._4_4_) -
            fVar8 * auVar17._8_4_;
    fVar11 = (float)((ulong)dVar25 >> 0x20);
    fVar6 = fVar9 * fVar9;
    fVar7 = fVar10 * fVar10;
    auVar36._4_4_ = fVar7;
    auVar36._0_4_ = fVar6;
    auVar36._8_4_ = fVar11 * fVar11;
    auVar36._12_4_ = fVar8 * fVar8;
    auVar23._4_4_ = fVar7;
    auVar23._0_4_ = fVar6;
    auVar23._8_4_ = fVar11 * fVar11;
    auVar23._12_4_ = fVar8 * fVar8;
    auVar36 = NEON_ext(auVar36,auVar23,8,1);
    fVar6 = SQRT(fVar6 + fVar7 + auVar36._0_4_ + auVar36._4_4_);
    fVar9 = fVar9 / fVar6;
    fVar10 = fVar10 / fVar6;
    fVar11 = fVar11 / fVar6;
    fVar8 = fVar8 / fVar6;
    fVar6 = fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10;
    if (9.9999994e-11 <= fVar6) {
      if (1e-05 <= ABS(fVar8)) {
        local_190 = CONCAT44(fVar8,fVar11);
        fVar7 = atanf(SQRT(fVar6) / fVar8);
        fVar7 = fVar7 + fVar7;
      }
      else if (fVar8 <= 0.0) {
        fVar7 = -3.1415927;
      }
      else {
        fVar7 = 3.1415927;
      }
      fVar7 = fVar7 / SQRT(fVar6);
    }
    else {
      fVar7 = 2.0 / fVar8 + (fVar6 * -0.6666667) / (fVar8 * fVar8 * fVar8);
    }
    puVar5 = (undefined8 *)*param_10;
    *puVar5 = CONCAT44(-fVar10 * fVar7,-fVar9 * fVar7);
    *(float *)(puVar5 + 1) = fVar7 * -fVar11;
    return;
  }
  uVar3 = FUN_01920e78(8,param_6[2]);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00fbb080  FUN_00fbb080  size=460

void FUN_00fbb080(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[1];
    if (0 < (long)uVar5) {
      uVar2 = puVar9[3];
      uVar10 = puVar9[2];
      uVar12 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            lVar4 = uVar13 * 4;
            lVar7 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 1;
            *(float *)(*(long *)*param_1 + lVar7 * 4) =
                 -*(float *)(*(long *)param_1[1] + lVar6 + lVar4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar4 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = lVar6 + uVar12 * 4;
          uVar13 = uVar12;
          do {
            uVar15 = ((undefined8 *)(*(long *)param_1[1] + lVar7))[1];
            uVar14 = *(undefined8 *)(*(long *)param_1[1] + lVar7);
            lVar3 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 4;
            lVar7 = lVar7 + 0x10;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar3 * 4);
            puVar1[1] = CONCAT44(-(float)((ulong)uVar15 >> 0x20),-(float)uVar15);
            *puVar1 = CONCAT44(-(float)((ulong)uVar14 >> 0x20),-(float)uVar14);
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          *(float *)(*(long *)*param_1 + (lVar4 + uVar8 * ((long *)*param_1)[2]) * 4) =
               -*(float *)(*(long *)param_1[1] + lVar6 + lVar4 * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar6 = lVar6 + 200;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[1]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[2]) {
        lVar7 = 0;
        do {
          lVar3 = lVar7 * 4;
          lVar11 = lVar7 + lVar6 * ((long *)*param_1)[2];
          lVar7 = lVar7 + 1;
          *(float *)(*(long *)*param_1 + lVar11 * 4) =
               -*(float *)(*(long *)param_1[1] + lVar4 + lVar3);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[2]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 200;
    } while (lVar6 < (long)puVar9[1]);
  }
  return;
}


// ==== 00fbb24c  FUN_00fbb24c  size=1344

void FUN_00fbb24c(float *param_1,long param_2,undefined8 *param_3,float *param_4,ulong param_5,
                 long param_6)

{
  float *pfVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 auVar8 [16];
  int iVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  float *pfVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 *local_148;
  long lStack_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_114;
  undefined8 uStack_10c;
  undefined4 local_104;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_dc;
  undefined4 local_d4;
  undefined8 local_c0;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 auStack_88 [24];
  int local_70;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uStack_128 = param_3[1];
  local_130 = *param_3;
  local_120 = param_3[2];
  uStack_10c = *(undefined8 *)((long)param_3 + 0x24);
  local_114 = *(undefined8 *)((long)param_3 + 0x1c);
  local_104 = *(undefined4 *)((long)param_3 + 0x2c);
  uStack_f0 = param_3[8];
  local_f8 = param_3[7];
  local_dc = *(undefined8 *)((long)param_3 + 0x54);
  local_d4 = *(undefined4 *)((long)param_3 + 0x5c);
  local_c0 = param_3[0xe];
  local_a4 = *(undefined4 *)((long)param_3 + 0x8c);
  local_70 = FUN_00fb2c7c(&local_130,&local_a0,auStack_88);
  if ((local_70 != 6) && ((*(uint *)(PTR_PTR_019a2d60 + 0x10) & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2d60,*(undefined8 *)(PTR_PTR_019a2d60 + 8),
                       "Submap covariance is rank deficient, inflating to allow factorization",0x45)
    ;
  }
  local_148 = *(undefined4 **)(param_2 + 0x20);
  lStack_140 = (long)*(int *)(param_2 + 8);
  if (local_a0 != 0) {
    uVar23 = *local_148;
    *local_148 = local_148[local_a0];
    local_148[local_a0] = uVar23;
  }
  if (local_9c != 1) {
    uVar23 = local_148[1];
    local_148[1] = local_148[local_9c];
    local_148[local_9c] = uVar23;
  }
  if (local_98 != 2) {
    uVar23 = local_148[2];
    local_148[2] = local_148[local_98];
    local_148[local_98] = uVar23;
  }
  if (local_94 != 3) {
    uVar23 = local_148[3];
    local_148[3] = local_148[local_94];
    local_148[local_94] = uVar23;
  }
  if (local_90 != 4) {
    uVar23 = local_148[4];
    local_148[4] = local_148[local_90];
    local_148[local_90] = uVar23;
  }
  if (local_8c != 5) {
    uVar23 = local_148[5];
    local_148[5] = local_148[local_8c];
    local_148[local_8c] = uVar23;
  }
  FUN_00fb3c00(&local_130,&local_148);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0x14] = 0.0;
  param_1[0x11] = 0.0;
  param_1[0x12] = 0.0;
  param_1[0x18] = 0.0;
  param_1[0x19] = 0.0;
  param_1[0x1a] = 0.0;
  param_1[0x1b] = 0.0;
  param_1[0x16] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0x1f] = 0.0;
  param_1[0x20] = 0.0;
  param_1[0x1d] = 0.0;
  param_1[0x1e] = 0.0;
  param_1[0x21] = 0.0;
  param_1[0x22] = 0.0;
  *param_1 = 1.0;
  param_1[7] = 1.0;
  param_1[0xe] = 1.0;
  param_1[0x15] = 1.0;
  param_1[0x1c] = 1.0;
  param_1[0x23] = 1.0;
  FUN_00fbb78c(&local_130,&local_a0,param_1);
  iVar4 = *(int *)(param_2 + 8);
  lVar12 = (long)iVar4;
  if (iVar4 == 0) {
    fVar21 = 0.0;
  }
  else {
    pfVar10 = *(float **)(param_2 + 0x20);
    iVar2 = iVar4 + 3;
    iVar9 = iVar4 + 7;
    if (-1 < iVar4) {
      iVar2 = iVar4;
      iVar9 = iVar4;
    }
    if (lVar12 + 3U < 7) {
      fVar21 = *pfVar10 * *pfVar10;
      if (1 < iVar4) {
        lVar12 = lVar12 + -1;
        do {
          pfVar10 = pfVar10 + 1;
          lVar12 = lVar12 + -1;
          fVar21 = *pfVar10 + *pfVar10 * fVar21;
        } while (lVar12 != 0);
      }
    }
    else {
      fVar25 = (float)*(undefined8 *)(pfVar10 + 2);
      fVar22 = (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20);
      fVar21 = (float)*(undefined8 *)pfVar10;
      fVar32 = (float)((ulong)*(undefined8 *)pfVar10 >> 0x20);
      uVar15 = -(ulong)((uint)(iVar2 >> 2) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)(iVar2 >> 2) << 2;
      fVar21 = fVar21 * fVar21;
      fVar32 = fVar32 * fVar32;
      fVar25 = fVar25 * fVar25;
      fVar22 = fVar22 * fVar22;
      if (7 < iVar4) {
        uVar11 = -(ulong)((uint)(iVar9 >> 3) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(uint)(iVar9 >> 3) << 3;
        fVar24 = pfVar10[4] * pfVar10[4];
        fVar28 = pfVar10[5] * pfVar10[5];
        fVar29 = pfVar10[6] * pfVar10[6];
        fVar30 = pfVar10[7] * pfVar10[7];
        if (0xf < iVar4) {
          pfVar17 = pfVar10 + 0xc;
          lVar14 = 8;
          do {
            pfVar1 = pfVar17 + -4;
            pfVar6 = pfVar17 + -2;
            pfVar7 = pfVar17 + 2;
            uVar36 = *(undefined8 *)pfVar17;
            lVar14 = lVar14 + 8;
            pfVar17 = pfVar17 + 8;
            fVar31 = (float)*(undefined8 *)pfVar1;
            fVar33 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar34 = (float)*(undefined8 *)pfVar6;
            fVar35 = (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
            fVar21 = fVar21 + fVar31 * fVar31;
            fVar32 = fVar32 + fVar33 * fVar33;
            fVar25 = fVar25 + fVar34 * fVar34;
            fVar22 = fVar22 + fVar35 * fVar35;
            fVar31 = (float)uVar36;
            fVar33 = (float)((ulong)uVar36 >> 0x20);
            fVar34 = (float)*(undefined8 *)pfVar7;
            fVar35 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
            fVar24 = fVar24 + fVar31 * fVar31;
            fVar28 = fVar28 + fVar33 * fVar33;
            fVar29 = fVar29 + fVar34 * fVar34;
            fVar30 = fVar30 + fVar35 * fVar35;
          } while (lVar14 < (long)uVar11);
        }
        fVar21 = fVar24 + fVar21;
        fVar32 = fVar28 + fVar32;
        fVar25 = fVar29 + fVar25;
        fVar22 = fVar30 + fVar22;
        if ((long)uVar11 < (long)uVar15) {
          pfVar17 = pfVar10 + uVar11;
          fVar21 = fVar21 + *pfVar17 * *pfVar17;
          fVar32 = fVar32 + pfVar17[1] * pfVar17[1];
          fVar25 = fVar25 + pfVar17[2] * pfVar17[2];
          fVar22 = fVar22 + pfVar17[3] * pfVar17[3];
        }
      }
      auVar26._4_4_ = fVar32;
      auVar26._0_4_ = fVar21;
      auVar26._8_4_ = fVar25;
      auVar26._12_4_ = fVar22;
      auVar8._4_4_ = fVar32;
      auVar8._0_4_ = fVar21;
      auVar8._8_4_ = fVar25;
      auVar8._12_4_ = fVar22;
      auVar26 = NEON_ext(auVar26,auVar8,8,1);
      fVar21 = fVar21 + fVar32 + auVar26._0_4_ + auVar26._4_4_;
      if ((long)uVar15 < lVar12) {
        lVar12 = lVar12 - uVar15;
        pfVar10 = pfVar10 + uVar15;
        do {
          lVar12 = lVar12 + -1;
          fVar21 = *pfVar10 + *pfVar10 * fVar21;
          pfVar10 = pfVar10 + 1;
        } while (lVar12 != 0);
      }
    }
  }
  fVar32 = *(float *)(param_6 + 0x14);
  if ((fVar21 <= fVar32) || ((param_5 & 1) == 0)) {
    *param_4 = fVar21 + *param_4;
    goto LAB_00fbb75c;
  }
  fVar25 = SQRT(fVar21 * fVar32);
  *param_4 = ((fVar25 + fVar25) - fVar32) + *param_4;
  uVar11 = *(ulong *)(param_2 + 0x20);
  uVar13 = (ulong)*(int *)(param_2 + 8);
  uVar15 = uVar13;
  if (((uVar11 & 3) == 0) &&
     (uVar15 = (ulong)-((uint)uVar11 >> 2) & 3, (long)uVar13 <= (long)uVar15)) {
    uVar15 = uVar13;
  }
  uVar18 = uVar13 - uVar15;
  uVar3 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar3 = uVar18;
  }
  fVar25 = fVar25 / fVar21;
  if (0 < (long)uVar15) {
    if (uVar15 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar15 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)(uVar11 + 0x10);
      uVar20 = uVar19;
      do {
        uVar20 = uVar20 - 8;
        puVar16[-1] = CONCAT44(fVar25 * (float)((ulong)puVar16[-1] >> 0x20),
                               fVar25 * (float)puVar16[-1]);
        puVar16[-2] = CONCAT44(fVar25 * (float)((ulong)puVar16[-2] >> 0x20),
                               fVar25 * (float)puVar16[-2]);
        puVar16[1] = CONCAT44(fVar25 * (float)((ulong)puVar16[1] >> 0x20),fVar25 * (float)puVar16[1]
                             );
        *puVar16 = CONCAT44(fVar25 * (float)((ulong)*puVar16 >> 0x20),fVar25 * (float)*puVar16);
        puVar16 = puVar16 + 4;
      } while (uVar20 != 0);
      if (uVar15 == uVar19) goto LAB_00fbb670;
    }
    lVar12 = uVar15 - uVar19;
    pfVar10 = (float *)(uVar11 + uVar19 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar10 = fVar25 * *pfVar10;
      pfVar10 = pfVar10 + 1;
    } while (lVar12 != 0);
  }
LAB_00fbb670:
  lVar12 = (uVar3 & 0xfffffffffffffffc) + uVar15;
  if (3 < (long)uVar18) {
    puVar16 = (undefined8 *)(uVar11 + uVar15 * 4);
    uVar20 = uVar15;
    do {
      uVar20 = uVar20 + 4;
      puVar16[1] = CONCAT44(fVar25 * (float)((ulong)puVar16[1] >> 0x20),fVar25 * (float)puVar16[1]);
      *puVar16 = CONCAT44(fVar25 * (float)((ulong)*puVar16 >> 0x20),fVar25 * (float)*puVar16);
      puVar16 = puVar16 + 2;
    } while ((long)uVar20 < lVar12);
  }
  if (lVar12 < (long)uVar13) {
    uVar18 = (long)uVar18 % 4;
    if (7 < uVar18) {
      uVar20 = uVar18 & 0xfffffffffffffff8;
      lVar12 = lVar12 + uVar20;
      puVar16 = (undefined8 *)(uVar11 + (uVar15 + (uVar3 & 0xfffffffffffffffc)) * 4 + 0x10);
      uVar15 = uVar20;
      do {
        uVar15 = uVar15 - 8;
        puVar16[-1] = CONCAT44(fVar25 * (float)((ulong)puVar16[-1] >> 0x20),
                               fVar25 * (float)puVar16[-1]);
        puVar16[-2] = CONCAT44(fVar25 * (float)((ulong)puVar16[-2] >> 0x20),
                               fVar25 * (float)puVar16[-2]);
        puVar16[1] = CONCAT44(fVar25 * (float)((ulong)puVar16[1] >> 0x20),fVar25 * (float)puVar16[1]
                             );
        *puVar16 = CONCAT44(fVar25 * (float)((ulong)*puVar16 >> 0x20),fVar25 * (float)*puVar16);
        puVar16 = puVar16 + 4;
      } while (uVar15 != 0);
      if (uVar18 == uVar20) goto LAB_00fbb710;
    }
    lVar14 = uVar13 - lVar12;
    pfVar10 = (float *)(uVar11 + lVar12 * 4);
    do {
      lVar14 = lVar14 + -1;
      *pfVar10 = fVar25 * *pfVar10;
      pfVar10 = pfVar10 + 1;
    } while (lVar14 != 0);
  }
LAB_00fbb710:
  auVar27._0_8_ = CONCAT44(param_1[1] * fVar25,*param_1 * fVar25);
  auVar27._8_4_ = param_1[2] * fVar25;
  auVar27._12_4_ = param_1[3] * fVar25;
  *(long *)(param_1 + 2) = auVar27._8_8_;
  *(undefined8 *)param_1 = auVar27._0_8_;
  *(ulong *)(param_1 + 6) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 6) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 6) * fVar25);
  *(ulong *)(param_1 + 4) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 4) * fVar25);
  *(ulong *)(param_1 + 10) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 10) * fVar25);
  *(ulong *)(param_1 + 8) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 8) * fVar25);
  *(ulong *)(param_1 + 0xe) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0xe) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0xe) * fVar25);
  *(ulong *)(param_1 + 0xc) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0xc) * fVar25);
  *(ulong *)(param_1 + 0x12) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x12) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x12) * fVar25);
  *(ulong *)(param_1 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x10) * fVar25);
  *(ulong *)(param_1 + 0x16) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x16) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x16) * fVar25);
  *(ulong *)(param_1 + 0x14) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x14) * fVar25);
  *(ulong *)(param_1 + 0x1a) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x1a) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x1a) * fVar25);
  *(ulong *)(param_1 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x18) * fVar25);
  *(ulong *)(param_1 + 0x1e) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x1e) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x1e) * fVar25);
  *(ulong *)(param_1 + 0x1c) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x1c) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x1c) * fVar25);
  *(ulong *)(param_1 + 0x22) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x22) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x22) * fVar25);
  *(ulong *)(param_1 + 0x20) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20) * fVar25,
                (float)*(undefined8 *)(param_1 + 0x20) * fVar25);
LAB_00fbb75c:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


