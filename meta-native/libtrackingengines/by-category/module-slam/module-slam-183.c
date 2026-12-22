// module-slam part 183 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fad27c  FUN_00fad27c  [none]
//   00fae340  FUN_00fae340  [none]
//   00fae564  FUN_00fae564  [none]
//   00fae7c8  FUN_00fae7c8  [none]
//   00faea14  FUN_00faea14  [none]
//   00faeb68  FUN_00faeb68  [none]
//   00faecac  FUN_00faecac  [none]
//   00faed90  FUN_00faed90  [none]
//   00faf918  FUN_00faf918  [none]
//   00fafa48  FUN_00fafa48  [none]
//   00fafb74  FUN_00fafb74  [none]
//   00fafe5c  FUN_00fafe5c  [none]
//   00fb009c  FUN_00fb009c  [none]
//   00fb0318  FUN_00fb0318  [none]
//   00fb041c  FUN_00fb041c  [none]
//   00fb04ac  FUN_00fb04ac  [none]
//   00fb0744  FUN_00fb0744  [none]
//   00fb0918  FUN_00fb0918  [none]
//   00fb0c5c  FUN_00fb0c5c  [none]
//   00fb0ea4  FUN_00fb0ea4  [none]
//   00fb10b0  FUN_00fb10b0  [none]
//   00fb1134  FUN_00fb1134  [none]
//   00fb12ec  FUN_00fb12ec  [none]
//   00fb22ec  FUN_00fb22ec  [none]
//   00fb2514  FUN_00fb2514  [none]
//   00fb29e8  FUN_00fb29e8  [none]
//   00fb2c7c  FUN_00fb2c7c  [none]
//   00fb3884  FUN_00fb3884  [none]
//   00fb3968  FUN_00fb3968  [none]
//   00fb3c00  FUN_00fb3c00  [none]
//   00fb3d2c  FUN_00fb3d2c  [none]

// ==== 00fad27c  FUN_00fad27c  size=4264

void FUN_00fad27c(long param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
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
  undefined1 auVar15 [16];
  undefined *puVar16;
  undefined *puVar17;
  long *plVar18;
  int iVar19;
  long lVar20;
  float *pfVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  int *piVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar38;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  float fVar49;
  undefined1 auVar48 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 uVar59;
  float fVar60;
  undefined8 uVar61;
  undefined1 auVar62 [16];
  float fVar63;
  float fVar64;
  float fVar65;
  double dVar66;
  undefined1 auVar67 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  double dVar71;
  float fVar72;
  undefined1 auVar73 [16];
  float fVar74;
  float fVar75;
  float fVar76;
  undefined8 uVar77;
  double dVar78;
  float local_170;
  float fStack_16c;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  float local_138;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined8 local_120;
  float local_118;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  long local_c8;
  long lStack_c0;
  long local_b0;
  undefined8 uStack_a8;
  
  if (*(char *)(param_1 + 0x2360) == '\0') {
    if (*(char *)(param_1 + 0x2329) == '\0') {
      fVar39 = *(float *)(param_1 + 0x233c);
      fVar34 = *(float *)(param_1 + 0x2338);
      fVar28 = *(float *)(param_1 + 0x2334);
      pfVar21 = (float *)(*param_2 + (long)**(int **)(param_1 + 0x2308) * 4);
      local_110 = *pfVar21 + fVar28 * (pfVar21[1] + fVar34 * pfVar21[2] * fVar39);
      fStack_10c = pfVar21[3] + fVar28 * (pfVar21[4] + fVar34 * pfVar21[5] * fVar39);
      local_108 = pfVar21[6] + fVar28 * (pfVar21[7] + fVar34 * pfVar21[8] * fVar39);
    }
    else {
      pfVar21 = (float *)(*param_2 + (long)**(int **)(param_1 + 0x2300) * 4);
      local_110 = *pfVar21;
      fStack_10c = pfVar21[1];
      local_108 = pfVar21[2];
    }
    FUN_01766ac4(&local_f0,&local_110,param_1 + 0x70);
    uStack_158 = CONCAT44(fStack_e4,fStack_e8);
    local_160 = CONCAT44(fStack_ec,local_f0);
    uVar59 = 0;
    fVar60 = 0.0;
    fVar28 = local_f0;
    fVar34 = fStack_ec;
    fVar39 = fStack_e8;
    fVar43 = fStack_e4;
    if (*(char *)(param_1 + 0x99) == '\0') goto LAB_00fad414;
LAB_00fad2dc:
    fVar46 = *(float *)(param_1 + 0x9c) * 3.0;
    lVar20 = **(long **)(param_1 + 0x10) +
             (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)PTR_DAT_019a2970 * 4) *
             0x40;
    pfVar21 = (float *)(*param_2 +
                       (long)*(int *)(*(long *)(lVar20 + 0x28) +
                                     (long)*(int *)(lVar20 + 0x30) * (long)**(int **)(lVar20 + 0x10)
                                     ) * 4);
    fVar34 = pfVar21[1];
    fVar28 = pfVar21[2];
    fVar39 = *pfVar21;
    fVar43 = SQRT(fVar39 + fVar39 * (fVar34 + fVar34 * fVar28 * fVar28));
    if (fVar46 < fVar43) {
      fVar46 = fVar46 / fVar43;
      *pfVar21 = fVar39 * fVar46;
      pfVar21[1] = fVar34 * fVar46;
      pfVar21[2] = fVar28 * fVar46;
    }
  }
  else {
    uStack_158 = *(undefined8 *)(param_1 + 0x2378);
    local_160 = *(undefined8 *)(param_1 + 0x2370);
    uVar59 = *(undefined8 *)(param_1 + 0x2380);
    fVar60 = *(float *)(param_1 + 0x2388);
    fVar28 = (float)local_160;
    fVar34 = (float)((ulong)local_160 >> 0x20);
    fVar39 = (float)uStack_158;
    fVar43 = (float)((ulong)uStack_158 >> 0x20);
    if (*(char *)(param_1 + 0x99) != '\0') goto LAB_00fad2dc;
LAB_00fad414:
    if (*(char *)(param_1 + 0xa0) == '\0') goto LAB_00fad4e0;
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    lVar20 = **(long **)(param_1 + 0x10) +
             (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)PTR_DAT_019a2978 * 4) *
             0x40;
    iVar19 = *(int *)(lVar20 + 0x20);
    if (iVar19 != 0) {
      uVar22 = 0;
      do {
        lVar23 = *(long *)(lVar20 + 0x28) +
                 (long)*(int *)(lVar20 + 0x30) *
                 (long)*(int *)(*(long *)(lVar20 + 0x10) +
                               (-(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2));
        if (*(long *)(lVar23 + 0x70) - 100U < 100) {
          *(undefined8 *)(lVar23 + 0x30) = 0;
          *(undefined4 *)(lVar23 + 0x38) = 0;
        }
        uVar27 = uVar22 + 1;
        uVar22 = uVar27 & 0xffffffff;
      } while (iVar19 != (int)uVar27);
    }
  }
  local_b0 = 0;
  uStack_a8 = 0;
  local_c8 = *param_2;
  lStack_c0 = param_2[1];
                    /* try { // try from 00fad4b8 to 00fad4c7 has its CatchHandler @ 00fae324 */
  FUN_0104da5c(*(undefined8 *)(param_1 + 0x10),&local_c8,0,0);
  fVar39 = (float)uStack_158;
  fVar43 = (float)((ulong)uStack_158 >> 0x20);
  fVar28 = (float)local_160;
  fVar34 = (float)((ulong)local_160 >> 0x20);
  if (local_b0 != 0) {
    free(*(void **)(local_b0 + -8));
  }
LAB_00fad4e0:
  puVar16 = PTR_DAT_0199e030;
  lVar20 = **(long **)(param_1 + 0x10);
  uVar22 = (ulong)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
  uVar3 = *(uint *)(lVar20 + uVar22 * 0x40 + 0x20);
  if (0 < (int)uVar3) {
    auVar31._4_4_ = fVar34;
    auVar31._0_4_ = fVar28;
    auVar31._8_4_ = fVar39;
    auVar31._12_4_ = fVar43;
    auVar36._4_4_ = fVar34;
    auVar36._0_4_ = fVar28;
    auVar36._8_4_ = fVar39;
    auVar36._12_4_ = fVar43;
    auVar31 = NEON_ext(auVar31,auVar36,8,1);
    uVar27 = 0;
    auVar45._4_4_ = fVar34;
    auVar45._0_4_ = fVar28;
    auVar45._8_4_ = fVar39;
    auVar45._12_4_ = fVar43;
    auVar48._4_4_ = fVar34;
    auVar48._0_4_ = fVar28;
    auVar48._8_4_ = fVar39;
    auVar48._12_4_ = fVar43;
    auVar36 = NEON_ext(auVar45,auVar48,4,1);
    uVar61 = NEON_rev64(CONCAT44(fVar34,fVar28),4);
    fVar53 = auVar31._0_4_;
    fVar46 = fVar28;
    fVar29 = fVar34;
    fVar38 = fVar39;
    fVar42 = fVar43;
    do {
      lVar20 = lVar20 + (long)(int)uVar22 * 0x40;
      piVar26 = (int *)(*(long *)(lVar20 + 0x28) +
                       (long)*(int *)(lVar20 + 0x30) *
                       (long)*(int *)(*(long *)(lVar20 + 0x10) + uVar27 * 4));
      if (uVar27 == 0) {
        iVar19 = *piVar26;
        lVar20 = *param_2;
        auVar32._12_4_ = fVar42;
        auVar32._8_4_ = fVar38;
        auVar32._4_4_ = fVar29;
        auVar32._0_4_ = fVar46;
        uVar44 = uVar59;
        fVar38 = fVar60;
      }
      else {
        iVar19 = *piVar26;
        lVar20 = *param_2;
        auVar45 = *(undefined1 (*) [16])(piVar26 + 4);
        local_170 = auVar36._0_4_;
        fStack_16c = auVar36._4_4_;
        puVar2 = (undefined8 *)(lVar20 + (long)iVar19 * 4);
        fVar47 = auVar45._12_4_;
        fVar38 = auVar45._0_4_;
        fVar42 = auVar45._4_4_;
        auVar48 = NEON_ext(auVar45,auVar45,8,1);
        uVar44 = *puVar2;
        fVar64 = (float)uVar44;
        fVar63 = (float)((ulong)uVar44 >> 0x20);
        fVar54 = *(float *)(puVar2 + 1);
        uVar44 = NEON_ext(auVar45._0_8_,auVar48._0_8_,4,1);
        fVar50 = (fVar43 * auVar45._8_4_ + fVar39 * fVar47 + fVar46 * fVar42) - fVar34 * fVar38;
        dVar30 = (double)CONCAT44(fVar43 * fVar42 + fVar29 * fVar47 + fStack_16c * fVar38,
                                  fVar43 * fVar38 + fVar46 * fVar47 + local_170 * auVar48._0_4_) -
                 (double)CONCAT44(fVar28 * (float)((ulong)uVar44 >> 0x20),fVar53 * (float)uVar44);
        fVar40 = ((fVar43 * fVar47 - fVar46 * fVar38) - fVar34 * fVar42) - fVar39 * auVar45._8_4_;
        fVar65 = (float)((ulong)uVar61 >> 0x20);
        fVar49 = fVar65 * fVar63;
        fVar42 = SUB84(dVar30,0);
        fVar51 = fVar42 * fVar42;
        fVar47 = (float)((ulong)dVar30 >> 0x20);
        fVar52 = fVar47 * fVar47;
        dVar30 = (double)CONCAT44(fStack_16c * fVar64,local_170 * fVar54) -
                 (double)CONCAT44(fVar28 * fVar54,fVar53 * fVar63);
        fVar41 = fVar49 - (float)uVar61 * fVar64;
        auVar8._4_4_ = fVar52;
        auVar8._0_4_ = fVar51;
        auVar8._8_4_ = fVar50 * fVar50;
        auVar8._12_4_ = fVar40 * fVar40;
        auVar9._4_4_ = fVar52;
        auVar9._0_4_ = fVar51;
        auVar9._8_4_ = fVar50 * fVar50;
        auVar9._12_4_ = fVar40 * fVar40;
        auVar45 = NEON_ext(auVar8,auVar9,8,1);
        fVar35 = SUB84(dVar30,0);
        fVar38 = (float)((ulong)dVar30 >> 0x20);
        fVar35 = fVar35 + fVar35;
        fVar38 = fVar38 + fVar38;
        fVar41 = fVar41 + fVar41;
        uVar44 = NEON_ext(CONCAT44(fVar38,fVar35),
                          CONCAT44((fVar49 - fVar49) + (fVar49 - fVar49),fVar41),4,1);
        fVar49 = SQRT(fVar51 + fVar52 + auVar45._0_4_ + auVar45._4_4_);
        dVar30 = (double)CONCAT44(fStack_16c * fVar35,local_170 * fVar41) -
                 (double)CONCAT44(fVar28 * (float)((ulong)uVar44 >> 0x20),fVar53 * (float)uVar44);
        auVar32._0_4_ = fVar42 / fVar49;
        auVar32._4_4_ = fVar47 / fVar49;
        auVar32._8_4_ = fVar50 / fVar49;
        auVar32._12_4_ = fVar40 / fVar49;
        uVar44 = CONCAT44((float)((ulong)uVar59 >> 0x20) +
                          fVar63 + fVar43 * fVar38 + (float)((ulong)dVar30 >> 0x20),
                          (float)uVar59 + fVar64 + fVar43 * fVar35 + SUB84(dVar30,0));
        fVar38 = fVar60 + fVar54 + fVar43 * fVar41 + (fVar65 * fVar38 - (float)uVar61 * fVar35);
      }
      fVar42 = (float)piVar26[0xf];
      fVar41 = (float)piVar26[0x10];
      fVar49 = (float)piVar26[0x11];
      pfVar21 = (float *)(lVar20 + (long)(int)(iVar19 + ((uint)*(byte *)((long)piVar26 + 0x55) +
                                                        (uint)*(byte *)(piVar26 + 0x15)) * 3) * 4);
      fVar40 = *pfVar21;
      fVar35 = pfVar21[1];
      fVar47 = pfVar21[2];
      fVar50 = 0.0;
      if (*(char *)(param_1 + 0x235a) == '\0') {
        fVar52 = 0.0;
        fVar51 = 0.0;
      }
      else {
        fVar52 = 0.0;
        fVar51 = 0.0;
        if (*(char *)(param_1 + 0xb4) != '\0') {
          fVar51 = *(float *)(param_1 + 0x10c8);
          fVar68 = *(float *)(param_1 + 0x10c0);
          fVar50 = -(float)*(undefined8 *)(param_1 + 0x10b0);
          fVar52 = -(float)((ulong)*(undefined8 *)(param_1 + 0x10b0) >> 0x20);
          fVar64 = -*(float *)(param_1 + 0x10b8);
          fVar63 = *(float *)(param_1 + 0x10bc);
          fVar65 = *(float *)(param_1 + 0x10c4);
          fVar54 = auVar32._4_4_;
          auVar73._0_4_ = fVar50 * fVar50;
          auVar73._4_4_ = fVar52 * fVar52;
          auVar73._8_4_ = fVar64 * fVar64;
          auVar73._12_4_ = fVar63 * fVar63;
          auVar45 = NEON_ext(auVar73,auVar73,8,1);
          fVar72 = SQRT(auVar73._0_4_ + auVar73._4_4_ + auVar45._0_4_ + auVar45._4_4_);
          fVar50 = fVar50 / fVar72;
          fVar52 = fVar52 / fVar72;
          fVar64 = fVar64 / fVar72;
          fVar63 = fVar63 / fVar72;
          fVar72 = fVar65 * fVar64 - fVar51 * fVar52;
          fVar74 = fVar51 * fVar50 - fVar68 * fVar64;
          fVar75 = fVar68 * fVar52 - fVar65 * fVar50;
          fVar72 = fVar72 + fVar72;
          fVar74 = fVar74 + fVar74;
          fVar75 = fVar75 + fVar75;
          fVar51 = (fVar74 * fVar50 - fVar72 * fVar52) + (fVar75 * fVar63 - fVar51);
          fVar68 = (fVar72 * fVar63 - fVar68) + (fVar75 * fVar52 - fVar74 * fVar64);
          fVar52 = (fVar72 * fVar64 - fVar75 * fVar50) + (fVar74 * fVar63 - fVar65);
          fVar76 = fVar49 * fVar68 - fVar42 * fVar51;
          fVar69 = fVar42 * fVar52 - fVar41 * fVar68;
          auVar45 = NEON_ext(auVar32,auVar32,8,1);
          fVar50 = auVar32._0_4_;
          fVar68 = fVar41 * fVar51 - fVar49 * fVar52;
          fVar63 = auVar45._0_4_;
          dVar66 = (double)CONCAT44(fVar50 * fVar76,fVar46 * fVar35) -
                   (double)CONCAT44(fVar54 * fVar68,fVar29 * fVar40);
          dVar30 = (double)CONCAT44(fVar54 * fVar69,fVar29 * fVar47) -
                   (double)CONCAT44(fVar63 * fVar76,fVar53 * fVar35);
          dVar71 = (double)CONCAT44(fVar63 * fVar68,fVar53 * fVar40) -
                   (double)CONCAT44(fVar50 * fVar69,fVar46 * fVar47);
          fVar75 = SUB84(dVar66,0);
          fVar51 = (float)((ulong)dVar66 >> 0x20);
          fVar75 = fVar75 + fVar75;
          fVar51 = fVar51 + fVar51;
          fVar64 = auVar31._4_4_;
          fVar65 = auVar45._4_4_;
          fVar72 = SUB84(dVar30,0);
          fVar74 = (float)((ulong)dVar30 >> 0x20);
          fVar72 = fVar72 + fVar72;
          fVar74 = fVar74 + fVar74;
          fVar70 = SUB84(dVar71,0);
          fVar52 = (float)((ulong)dVar71 >> 0x20);
          fVar70 = fVar70 + fVar70;
          fVar52 = fVar52 + fVar52;
          dVar71 = (double)CONCAT44(fVar54 * fVar51,fVar29 * fVar75) -
                   (double)CONCAT44(fVar63 * fVar52,fVar53 * fVar70);
          dVar66 = (double)CONCAT44(fVar63 * fVar74,fVar53 * fVar72) -
                   (double)CONCAT44(fVar50 * fVar51,fVar46 * fVar75);
          dVar30 = (double)CONCAT44(fVar50 * fVar52,fVar46 * fVar70) -
                   (double)CONCAT44(fVar54 * fVar74,fVar29 * fVar72);
          fVar50 = fVar40 + fVar64 * fVar72 + SUB84(dVar71,0) +
                   fVar68 + fVar65 * fVar74 + (float)((ulong)dVar71 >> 0x20);
          fVar52 = fVar35 + fVar64 * fVar70 + SUB84(dVar66,0) +
                   fVar76 + fVar65 * fVar52 + (float)((ulong)dVar66 >> 0x20);
          fVar51 = fVar47 + fVar64 * fVar75 + SUB84(dVar30,0) +
                   fVar69 + fVar65 * fVar51 + (float)((ulong)dVar30 >> 0x20);
        }
      }
      *(long *)(piVar26 + 6) = auVar32._8_8_;
      *(long *)(piVar26 + 4) = auVar32._0_8_;
      *(undefined8 *)(piVar26 + 8) = uVar44;
      piVar26[10] = (int)fVar38;
      *(long *)(piVar26 + 0x2a) = auVar32._8_8_;
      *(long *)(piVar26 + 0x28) = auVar32._0_8_;
      *(undefined8 *)(piVar26 + 0x2c) = uVar44;
      piVar26[0x2e] = (int)fVar38;
      fVar29 = fVar34 * fVar47 - fVar39 * fVar35;
      fVar64 = fVar39 * fVar40 - fVar46 * fVar47;
      fVar63 = fVar46 * fVar35 - fVar34 * fVar40;
      fVar29 = fVar29 + fVar29;
      fVar64 = fVar64 + fVar64;
      fVar63 = fVar63 + fVar63;
      piVar26[0x12] = (int)fVar50;
      piVar26[0x13] = (int)fVar52;
      piVar26[0x34] = (int)fVar41;
      piVar26[0x35] = (int)fVar49;
      piVar26[0x36] = (int)fVar50;
      piVar26[0x37] = (int)fVar52;
      fVar40 = fVar43 + fVar29 * fVar40 + (fVar34 * fVar63 - fVar39 * fVar64);
      fVar38 = fVar43 + fVar64 * fVar35 + (fVar39 * fVar29 - fVar46 * fVar63);
      fVar46 = fVar43 + fVar63 * fVar47 + (fVar46 * fVar64 - fVar34 * fVar29);
      piVar26[0x14] = (int)fVar51;
      piVar26[0xc] = (int)fVar40;
      piVar26[0xd] = (int)fVar38;
      piVar26[0xe] = (int)fVar46;
      piVar26[0x30] = (int)fVar40;
      piVar26[0x31] = (int)fVar38;
      piVar26[0x32] = (int)fVar46;
      piVar26[0x33] = (int)fVar42;
      piVar26[0x38] = (int)fVar51;
      FUN_00f4b6b8(piVar26);
      if (*(long *)(param_1 + 0xc80) * 0x2f0 != 0) {
        lVar20 = *(long *)(param_1 + 0xc80) * 0x2f0;
        pfVar21 = (float *)(param_1 + 0x390);
        do {
          if (*pfVar21 != 0.0) {
            FUN_0146063c(piVar26 + 0x50,
                         *(long *)(piVar26 + 0x180) + (long)(*(float *)(param_1 + 0xd78) * 1e+09),
                         param_1 + 0xc90,param_1 + 0x70);
            break;
          }
          lVar20 = lVar20 + -0x2f0;
          pfVar21 = pfVar21 + 0xbc;
        } while (lVar20 != 0);
      }
      fVar38 = (float)uStack_158;
      fVar42 = (float)((ulong)uStack_158 >> 0x20);
      fVar46 = (float)local_160;
      fVar29 = (float)((ulong)local_160 >> 0x20);
      uVar27 = uVar27 + 1;
      if (uVar27 == uVar3) break;
      lVar20 = **(long **)(param_1 + 0x10);
      uVar22 = (ulong)*(uint *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar16 * 4);
    } while( true );
  }
  if ((*(char *)(param_1 + 0x235a) != '\0') && (*(char *)(param_1 + 0xb4) == '\0')) {
    fVar60 = -(float)*(undefined8 *)(param_1 + 0x10b0);
    fVar38 = -(float)((ulong)*(undefined8 *)(param_1 + 0x10b0) >> 0x20);
    fVar34 = -*(float *)(param_1 + 0x10b8);
    fVar42 = *(float *)(param_1 + 0x10bc);
    fVar47 = *(float *)(param_1 + 0x78);
    auVar55._0_4_ = fVar60 * fVar60;
    auVar55._4_4_ = fVar38 * fVar38;
    auVar55._8_4_ = fVar34 * fVar34;
    auVar55._12_4_ = fVar42 * fVar42;
    auVar31 = NEON_ext(auVar55,auVar55,8,1);
    lVar23 = *(long *)(param_1 + 0x30);
    lVar20 = **(long **)(param_1 + 0x10) +
             (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar16 * 4) * 0x40;
    fVar28 = *(float *)(param_1 + 0x10c8);
    uVar59 = *(undefined8 *)(param_1 + 0x70);
    fVar43 = SQRT(auVar55._0_4_ + auVar55._4_4_ + auVar31._0_4_ + auVar31._4_4_);
    fVar39 = (float)((ulong)*(undefined8 *)(param_1 + 0x10c0) >> 0x20);
    fVar29 = *(float *)(lVar23 + 0xc64);
    fVar46 = *(float *)(lVar23 + 0xc80);
    auVar56._0_4_ = fVar60 / fVar43;
    auVar56._4_4_ = fVar38 / fVar43;
    auVar56._8_4_ = fVar34 / fVar43;
    auVar56._12_4_ = fVar42 / fVar43;
    uVar61 = *(undefined8 *)(lVar23 + 0xc5c);
    fVar38 = fVar39 * auVar56._8_4_ - fVar28 * auVar56._4_4_;
    fVar34 = (float)*(undefined8 *)(param_1 + 0x10c0);
    fVar42 = fVar28 * auVar56._0_4_ - fVar34 * auVar56._8_4_;
    fVar43 = fVar34 * auVar56._4_4_ - fVar39 * auVar56._0_4_;
    fVar38 = fVar38 + fVar38;
    fVar42 = fVar42 + fVar42;
    fVar43 = fVar43 + fVar43;
    lVar23 = *(long *)(lVar20 + 0x28) +
             (long)*(int *)(lVar20 + 0x30) * (long)**(int **)(lVar20 + 0x10);
    fVar40 = *(float *)(lVar23 + 0x1c);
    fVar41 = *(float *)(lVar23 + 0x10);
    auVar31 = NEON_ext(auVar56,auVar56,8,1);
    lVar20 = *(long *)(lVar20 + 0x28) +
             (long)(*(int **)(lVar20 + 0x10))[2] * (long)*(int *)(lVar20 + 0x30);
    fVar64 = *(float *)(lVar20 + 0x10);
    uVar44 = *(undefined8 *)(lVar20 + 0x14);
    dVar30 = (double)CONCAT44(auVar56._8_4_ * fVar38,auVar56._4_4_ * fVar43) -
             (double)CONCAT44(auVar56._0_4_ * fVar43,auVar31._0_4_ * fVar42);
    fVar60 = (auVar56._0_4_ * fVar42 - auVar56._4_4_ * fVar38) + (fVar43 * auVar56._12_4_ - fVar28);
    fVar38 = -fVar34 + fVar38 * auVar56._12_4_ + SUB84(dVar30,0);
    fVar42 = -fVar39 + fVar42 * auVar56._12_4_ + (float)((ulong)dVar30 >> 0x20);
    fVar39 = (float)*(undefined8 *)(lVar23 + 0x14);
    fVar52 = *(float *)(lVar20 + 0x1c);
    uVar77 = *(undefined8 *)(lVar20 + 0x20);
    fVar68 = *(float *)(lVar20 + 0x28);
    *(undefined8 *)(lVar23 + 0xa8) = *(undefined8 *)(lVar23 + 0x18);
    *(undefined8 *)(lVar23 + 0xa0) = *(undefined8 *)(lVar23 + 0x10);
    fVar34 = (float)((ulong)*(undefined8 *)(lVar23 + 0x14) >> 0x20);
    *(undefined4 *)(lVar23 + 0xb0) = *(undefined4 *)(lVar23 + 0x20);
    *(undefined4 *)(lVar23 + 0xb4) = *(undefined4 *)(lVar23 + 0x24);
    *(undefined4 *)(lVar23 + 0xb8) = *(undefined4 *)(lVar23 + 0x28);
    *(undefined4 *)(lVar23 + 0xc0) = *(undefined4 *)(lVar23 + 0x30);
    *(undefined4 *)(lVar23 + 0xc4) = *(undefined4 *)(lVar23 + 0x34);
    fVar72 = fVar41 * fVar42 - fVar39 * fVar38;
    fVar65 = (float)uVar44;
    fVar35 = fVar64 * fVar42 - fVar38 * fVar65;
    fVar43 = (float)((ulong)uVar44 >> 0x20);
    dVar30 = (double)CONCAT44(fVar34 * fVar38,fVar39 * fVar60) -
             (double)CONCAT44(fVar41 * fVar60,fVar34 * fVar42);
    fVar72 = fVar72 + fVar72;
    dVar71 = (double)CONCAT44(auVar56._4_4_ * fVar40 + fVar39 * auVar56._12_4_ +
                              fVar34 * auVar56._0_4_,
                              auVar56._0_4_ * fVar40 + fVar41 * auVar56._12_4_ +
                              fVar39 * auVar31._0_4_) -
             (double)CONCAT44(fVar41 * auVar56._8_4_,auVar56._4_4_ * fVar34);
    fVar63 = SUB84(dVar30,0);
    fVar63 = fVar63 + fVar63;
    fVar54 = (float)((ulong)dVar30 >> 0x20);
    fVar54 = fVar54 + fVar54;
    dVar30 = (double)CONCAT44(fVar38 * fVar43,fVar60 * fVar65) -
             (double)CONCAT44(fVar60 * fVar64,fVar42 * fVar43);
    fVar35 = fVar35 + fVar35;
    fVar50 = SUB84(dVar30,0);
    fVar28 = (float)((ulong)dVar30 >> 0x20);
    fVar50 = fVar50 + fVar50;
    fVar28 = fVar28 + fVar28;
    dVar66 = (double)CONCAT44(fVar34 * fVar63,fVar39 * fVar72) -
             (double)CONCAT44(fVar41 * fVar72,fVar34 * fVar54);
    dVar78 = (double)CONCAT44(fVar43 * fVar50,fVar65 * fVar35) -
             (double)CONCAT44(fVar64 * fVar35,fVar43 * fVar28);
    uVar44 = *(undefined8 *)(lVar23 + 0x38);
    *(undefined4 *)(lVar23 + 0xd0) = *(undefined4 *)(lVar23 + 0x40);
    *(undefined4 *)(lVar23 + 0xd4) = *(undefined4 *)(lVar23 + 0x44);
    *(int *)(lVar23 + 0x38) = (int)uVar44;
    *(undefined8 *)(lVar23 + 200) = uVar44;
    fVar51 = ((fVar40 * auVar56._12_4_ - fVar41 * auVar56._0_4_) - fVar39 * auVar56._4_4_) -
             auVar56._8_4_ * fVar34;
    fVar43 = (auVar56._12_4_ * fVar34 + fVar40 * auVar56._8_4_ + fVar41 * auVar56._4_4_) -
             auVar56._0_4_ * fVar39;
    fVar53 = SUB84(dVar71,0);
    auVar67._0_4_ = fVar53 * fVar53;
    fVar49 = (float)((ulong)dVar71 >> 0x20);
    auVar67._4_4_ = fVar49 * fVar49;
    auVar67._8_4_ = fVar43 * fVar43;
    auVar67._12_4_ = fVar51 * fVar51;
    auVar31 = NEON_ext(auVar67,auVar67,8,1);
    fVar34 = SQRT(auVar67._0_4_ + auVar67._4_4_ + auVar31._0_4_ + auVar31._4_4_);
    auVar57._0_4_ = fVar53 / fVar34;
    auVar57._4_4_ = fVar49 / fVar34;
    auVar57._8_4_ = fVar43 / fVar34;
    auVar57._12_4_ = fVar51 / fVar34;
    fVar43 = (float)uVar61;
    fVar53 = (float)((ulong)uVar61 >> 0x20);
    auVar31 = NEON_ext(auVar57,auVar57,4,1);
    auVar36 = NEON_ext(auVar57,auVar57,8,1);
    fVar49 = auVar57._0_4_ * fVar53 - auVar57._4_4_ * fVar43;
    dVar30 = (double)CONCAT44(auVar31._4_4_ * fVar43,auVar31._0_4_ * fVar29) -
             (double)CONCAT44(auVar57._0_4_ * fVar29,auVar36._0_4_ * fVar53);
    fVar49 = fVar49 + fVar49;
    fVar51 = SUB84(dVar30,0);
    fVar34 = (float)((ulong)dVar30 >> 0x20);
    fVar51 = fVar51 + fVar51;
    fVar34 = fVar34 + fVar34;
    dVar30 = (double)CONCAT44(auVar31._4_4_ * fVar51,auVar31._0_4_ * fVar49) -
             (double)CONCAT44(auVar57._0_4_ * fVar49,auVar36._0_4_ * fVar34);
    fVar39 = (fVar46 + fVar46 * fVar47 * -0.5 *
                       (((fVar68 + fVar52 + fVar35 * fVar60 + (fVar64 * fVar28 - fVar65 * fVar50)) -
                        (*(float *)(lVar23 + 0x28) +
                        (fVar41 * fVar54 - fVar39 * fVar63) + fVar40 + fVar72 * fVar60)) -
                       ((auVar57._0_4_ * fVar34 - auVar57._4_4_ * fVar51) +
                       fVar29 + fVar49 * auVar57._12_4_))) / fVar46;
    uVar59 = CONCAT44((((((float)((ulong)uVar77 >> 0x20) +
                         fVar42 + fVar28 * fVar52 + (float)((ulong)dVar78 >> 0x20)) -
                        ((float)((ulong)*(undefined8 *)(lVar23 + 0x20) >> 0x20) +
                        fVar42 + fVar54 * fVar40 + (float)((ulong)dVar66 >> 0x20))) -
                       (fVar53 + fVar34 * auVar57._12_4_ + (float)((ulong)dVar30 >> 0x20))) +
                      (float)((ulong)uVar59 >> 0x20) * -0.5 * fVar46 * fVar46) / fVar46,
                      (((((float)uVar77 + fVar38 + fVar50 * fVar52 + SUB84(dVar78,0)) -
                        ((float)*(undefined8 *)(lVar23 + 0x20) +
                        fVar38 + fVar63 * fVar40 + SUB84(dVar66,0))) -
                       (fVar43 + fVar51 * auVar57._12_4_ + SUB84(dVar30,0))) +
                      (float)uVar59 * -0.5 * fVar46 * fVar46) / fVar46);
    *(float *)(lVar23 + 0x50) = fVar39;
    *(undefined8 *)(lVar23 + 0x48) = uVar59;
    *(undefined8 *)(lVar23 + 0xd8) = uVar59;
    *(float *)(lVar23 + 0xe0) = fVar39;
    FUN_00f4b6b8();
    puVar17 = PTR_DAT_019a2c90;
    lVar20 = **(long **)(param_1 + 0x10);
    lVar23 = (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar16 * 4);
    if (1 < *(int *)(lVar20 + lVar23 * 0x40 + 0x20)) {
      lVar24 = 0;
      lVar25 = 0xc80;
      do {
        lVar20 = lVar20 + lVar23 * 0x40;
        fVar34 = -(float)*(undefined8 *)(puVar17 + 0x10);
        fVar43 = -(float)((ulong)*(undefined8 *)(puVar17 + 0x10) >> 0x20);
        fVar60 = -*(float *)(puVar17 + 0x18);
        fVar46 = *(float *)(puVar17 + 0x1c);
        pfVar21 = (float *)(*(long *)(param_1 + 0x30) + lVar25);
        piVar26 = (int *)(*(long *)(lVar20 + 0x10) + lVar24 * 4);
        fVar39 = pfVar21[-10];
        uVar59 = *(undefined8 *)(pfVar21 + -0xc);
        fVar29 = *pfVar21;
        fVar28 = fVar34 * fVar34;
        fVar38 = fVar43 * fVar43;
        auVar10._4_4_ = fVar38;
        auVar10._0_4_ = fVar28;
        auVar10._8_4_ = fVar60 * fVar60;
        auVar10._12_4_ = fVar46 * fVar46;
        auVar11._4_4_ = fVar38;
        auVar11._0_4_ = fVar28;
        auVar11._8_4_ = fVar60 * fVar60;
        auVar11._12_4_ = fVar46 * fVar46;
        auVar31 = NEON_ext(auVar10,auVar11,8,1);
        lVar23 = *(long *)(lVar20 + 0x28) + (long)*(int *)(lVar20 + 0x30) * (long)*piVar26;
        lVar20 = *(long *)(lVar20 + 0x28) + (long)piVar26[2] * (long)*(int *)(lVar20 + 0x30);
        fVar35 = *(float *)(lVar23 + 0x1c);
        fVar40 = *(float *)(lVar23 + 0x10);
        uVar44 = *(undefined8 *)(lVar23 + 0x14);
        fVar28 = SQRT(fVar28 + fVar38 + auVar31._0_4_ + auVar31._4_4_);
        fVar34 = fVar34 / fVar28;
        fVar43 = fVar43 / fVar28;
        fVar60 = fVar60 / fVar28;
        fVar46 = fVar46 / fVar28;
        uVar61 = *(undefined8 *)(param_1 + 0x70);
        fVar38 = *(float *)(param_1 + 0x78);
        uVar77 = *(undefined8 *)(lVar23 + 0x48);
        fVar49 = *(float *)(lVar23 + 0x50);
        *(undefined8 *)(lVar20 + 0xa8) = *(undefined8 *)(lVar20 + 0x18);
        *(undefined8 *)(lVar20 + 0xa0) = *(undefined8 *)(lVar20 + 0x10);
        fVar28 = (float)uVar44;
        auVar4._4_4_ = fVar43;
        auVar4._0_4_ = fVar34;
        auVar4._8_4_ = fVar60;
        auVar4._12_4_ = fVar46;
        auVar5._4_4_ = fVar43;
        auVar5._0_4_ = fVar34;
        auVar5._8_4_ = fVar60;
        auVar5._12_4_ = fVar46;
        auVar31 = NEON_ext(auVar4,auVar5,8,1);
        *(undefined4 *)(lVar20 + 0xb0) = *(undefined4 *)(lVar20 + 0x20);
        *(undefined4 *)(lVar20 + 0xb4) = *(undefined4 *)(lVar20 + 0x24);
        fVar41 = (float)((ulong)uVar44 >> 0x20);
        auVar6._4_4_ = fVar43;
        auVar6._0_4_ = fVar34;
        auVar6._8_4_ = fVar60;
        auVar6._12_4_ = fVar46;
        auVar7._4_4_ = fVar43;
        auVar7._0_4_ = fVar34;
        auVar7._8_4_ = fVar60;
        auVar7._12_4_ = fVar46;
        auVar36 = NEON_ext(auVar6,auVar7,4,1);
        dVar30 = (double)CONCAT44(fVar43 * fVar35 + fVar28 * fVar46 + fVar41 * fVar34,
                                  fVar34 * fVar35 + fVar40 * fVar46 + fVar28 * auVar31._0_4_) -
                 (double)CONCAT44(fVar40 * auVar36._4_4_,fVar41 * auVar36._0_4_);
        fVar42 = SUB84(dVar30,0);
        fVar53 = (float)((ulong)dVar30 >> 0x20);
        *(undefined4 *)(lVar20 + 0xb8) = *(undefined4 *)(lVar20 + 0x28);
        *(undefined4 *)(lVar20 + 0xc0) = *(undefined4 *)(lVar20 + 0x30);
        *(undefined4 *)(lVar20 + 0xc4) = *(undefined4 *)(lVar20 + 0x34);
        fVar47 = ((fVar35 * fVar46 - fVar40 * fVar34) - fVar28 * fVar43) - fVar41 * fVar60;
        fVar43 = (fVar35 * fVar60 + fVar41 * fVar46 + fVar40 * fVar43) - fVar28 * fVar34;
        auVar62._0_4_ = fVar42 * fVar42;
        auVar62._4_4_ = fVar53 * fVar53;
        auVar62._8_4_ = fVar43 * fVar43;
        auVar62._12_4_ = fVar47 * fVar47;
        *(undefined4 *)(lVar20 + 0xd0) = *(undefined4 *)(lVar20 + 0x40);
        *(undefined4 *)(lVar20 + 0xd4) = *(undefined4 *)(lVar20 + 0x44);
        auVar31 = NEON_ext(auVar62,auVar62,8,1);
        uVar44 = *(undefined8 *)(lVar20 + 0x38);
        fVar28 = SQRT(auVar62._0_4_ + auVar62._4_4_ + auVar31._0_4_ + auVar31._4_4_);
        fVar42 = fVar42 / fVar28;
        fVar53 = fVar53 / fVar28;
        fVar43 = fVar43 / fVar28;
        fVar47 = fVar47 / fVar28;
        fVar28 = (float)uVar59;
        *(int *)(lVar20 + 0x38) = (int)uVar44;
        *(undefined8 *)(lVar20 + 200) = uVar44;
        fVar34 = (float)((ulong)uVar59 >> 0x20);
        auVar12._4_4_ = fVar53;
        auVar12._0_4_ = fVar42;
        auVar12._8_4_ = fVar43;
        auVar12._12_4_ = fVar47;
        auVar13._4_4_ = fVar53;
        auVar13._0_4_ = fVar42;
        auVar13._8_4_ = fVar43;
        auVar13._12_4_ = fVar47;
        auVar31 = NEON_ext(auVar12,auVar13,4,1);
        auVar14._4_4_ = fVar53;
        auVar14._0_4_ = fVar42;
        auVar14._8_4_ = fVar43;
        auVar14._12_4_ = fVar47;
        auVar15._4_4_ = fVar53;
        auVar15._0_4_ = fVar42;
        auVar15._8_4_ = fVar43;
        auVar15._12_4_ = fVar47;
        auVar36 = NEON_ext(auVar14,auVar15,8,1);
        fVar43 = fVar34 * fVar42 - fVar28 * fVar53;
        dVar30 = (double)CONCAT44(fVar28 * auVar31._4_4_,fVar39 * auVar31._0_4_) -
                 (double)CONCAT44(fVar39 * fVar42,fVar34 * auVar36._0_4_);
        fVar43 = fVar43 + fVar43;
        fVar60 = SUB84(dVar30,0);
        fVar60 = fVar60 + fVar60;
        fVar46 = (float)((ulong)dVar30 >> 0x20);
        fVar46 = fVar46 + fVar46;
        dVar30 = (double)CONCAT44(auVar31._4_4_ * fVar60,auVar31._0_4_ * fVar43) -
                 (double)CONCAT44(fVar42 * fVar43,auVar36._0_4_ * fVar46);
        fVar39 = fVar29 + fVar38 * (fVar49 + (fVar42 * fVar46 - fVar53 * fVar60) +
                                             fVar39 + fVar43 * fVar47);
        uVar59 = CONCAT44((float)((ulong)uVar77 >> 0x20) +
                          fVar34 + fVar46 * fVar47 + (float)((ulong)dVar30 >> 0x20) +
                          (float)((ulong)uVar61 >> 0x20) * fVar29,
                          (float)uVar77 + fVar28 + fVar60 * fVar47 + SUB84(dVar30,0) +
                          (float)uVar61 * fVar29);
        *(float *)(lVar20 + 0x50) = fVar39;
        *(undefined8 *)(lVar20 + 0x48) = uVar59;
        *(undefined8 *)(lVar20 + 0xd8) = uVar59;
        *(float *)(lVar20 + 0xe0) = fVar39;
        FUN_00f4b6b8();
        lVar1 = lVar24 + 2;
        lVar24 = lVar24 + 1;
        lVar20 = **(long **)(param_1 + 0x10);
        lVar25 = lVar25 + 0xc30;
        lVar23 = (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar16 * 4);
      } while (lVar1 < *(int *)(lVar20 + lVar23 * 0x40 + 0x20));
    }
  }
  if (*(char *)(param_1 + 9000) != '\0') {
    pfVar21 = (float *)(*param_2 + (long)**(int **)(param_1 + 0x2308) * 4);
    local_f0 = *pfVar21;
    puVar2 = (undefined8 *)(*param_2 + (long)**(int **)(param_1 + 0x2310) * 4);
    uVar59 = *puVar2;
    fVar39 = *(float *)(puVar2 + 1);
    fStack_ec = pfVar21[3];
    fStack_e8 = pfVar21[6];
    fStack_e4 = pfVar21[1];
    local_e0 = pfVar21[4];
    local_dc = pfVar21[7];
    local_d8 = pfVar21[2];
    local_d4 = pfVar21[5];
    local_d0 = pfVar21[8];
    FUN_0088bdfc(&local_110,&local_f0);
    puVar17 = PTR_DAT_019a2958;
    local_170 = (float)uVar59;
    fStack_16c = (float)((ulong)uVar59 >> 0x20);
    local_100 = local_170;
    fStack_fc = fStack_16c;
    plVar18 = *(long **)(param_1 + 0x10);
    lVar23 = plVar18[4];
    lVar20 = *plVar18 + (long)*(int *)(lVar23 + (long)*(int *)puVar16 * 4) * 0x40;
    lVar20 = *(long *)(lVar20 + 0x28) +
             (long)*(int *)(lVar20 + 0x30) * (long)**(int **)(lVar20 + 0x10);
    fVar38 = *(float *)(lVar20 + 0x10);
    fVar42 = *(float *)(lVar20 + 0x1c);
    fVar28 = (float)*(undefined8 *)(lVar20 + 0x14);
    fVar29 = (float)((ulong)*(undefined8 *)(lVar20 + 0x14) >> 0x20);
    dVar66 = (double)CONCAT44(fStack_10c * fVar42 + fVar28 * fStack_104 + fVar29 * local_110,
                              local_110 * fVar42 + fVar38 * fStack_104 + fVar28 * local_108) -
             (double)CONCAT44(fVar38 * local_108,fStack_10c * fVar29);
    fVar46 = fVar38 * fStack_16c - fVar28 * local_170;
    fVar34 = (fVar42 * local_108 + fStack_104 * fVar29 + fVar38 * fStack_10c) - local_110 * fVar28;
    dVar30 = (double)CONCAT44(fVar29 * local_170,fVar28 * fVar39) -
             (double)CONCAT44(fVar38 * fVar39,fVar29 * fStack_16c);
    fVar53 = ((fVar42 * fStack_104 - fVar38 * local_110) - fVar28 * fStack_10c) - local_108 * fVar29
    ;
    fVar46 = fVar46 + fVar46;
    fVar43 = SUB84(dVar30,0);
    fVar43 = fVar43 + fVar43;
    fVar60 = (float)((ulong)dVar30 >> 0x20);
    fVar60 = fVar60 + fVar60;
    local_130 = SUB84(dVar66,0);
    auVar58._0_4_ = local_130 * local_130;
    fStack_12c = (float)((ulong)dVar66 >> 0x20);
    auVar58._4_4_ = fStack_12c * fStack_12c;
    auVar58._8_4_ = fVar34 * fVar34;
    auVar58._12_4_ = fVar53 * fVar53;
    auVar31 = NEON_ext(auVar58,auVar58,8,1);
    fVar34 = SQRT(auVar58._0_4_ + auVar58._4_4_ + auVar31._0_4_ + auVar31._4_4_);
    local_130 = local_130 / fVar34;
    fStack_12c = fStack_12c / fVar34;
    dVar30 = (double)CONCAT44(fVar29 * fVar43,fVar28 * fVar46) -
             (double)CONCAT44(fVar38 * fVar46,fVar29 * fVar60);
    local_120 = CONCAT44((float)((ulong)*(undefined8 *)(lVar20 + 0x20) >> 0x20) +
                         fStack_16c + fVar60 * fVar42 + (float)((ulong)dVar30 >> 0x20),
                         (float)*(undefined8 *)(lVar20 + 0x20) +
                         local_170 + fVar43 * fVar42 + SUB84(dVar30,0));
    local_118 = *(float *)(lVar20 + 0x28) +
                (fVar38 * fVar60 - fVar28 * fVar43) + fVar42 + fVar46 * fVar39;
    uVar59 = *(undefined8 *)(param_1 + 0x232c);
    lVar20 = *plVar18 + (long)*(int *)(lVar23 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    local_f8 = fVar39;
    if (*(int *)(lVar20 + 0x20) != 0) {
      uVar22 = 0;
      do {
        if (-*(long *)(*(long *)(lVar20 + 0x28) + 0x78 +
                      (long)*(int *)(*(long *)(lVar20 + 0x10) +
                                    (-(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2)) *
                      (long)*(int *)(lVar20 + 0x30)) ==
            CONCAT44((int)uVar59,(int)((ulong)uVar59 >> 0x20))) goto LAB_00fae0fc;
        uVar27 = uVar22 + 1;
        uVar22 = uVar27 & 0xffffffff;
      } while (*(int *)(lVar20 + 0x20) != (int)uVar27);
    }
    lVar20 = *plVar18 + (long)*(int *)(lVar23 + (long)*(int *)puVar16 * 4) * 0x40;
    FUN_00f7c680(plVar18,&local_130,(undefined8 *)(param_1 + 0x232c),
                 *(long *)(lVar20 + 0x28) +
                 (long)*(int *)(lVar20 + 0x30) *
                 (long)*(int *)(*(long *)(lVar20 + 0x10) + (long)*(int *)(lVar20 + 0x20) * 4 + -4) +
                 0x10);
LAB_00fae0fc:
    lVar20 = (*(long **)(param_1 + 0x2320))[2];
    if (lVar20 != 0) {
      lVar23 = **(long **)(param_1 + 0x2320);
      lVar20 = lVar23 + lVar20 * 0xc0;
      do {
        plVar18 = *(long **)(param_1 + 0x10);
        uVar59 = *(undefined8 *)(lVar23 + 8);
        lVar24 = *plVar18 + (long)*(int *)(plVar18[4] + (long)*(int *)puVar17 * 4) * 0x40;
        if (*(int *)(lVar24 + 0x20) != 0) {
          uVar22 = 0;
          do {
            if (-*(long *)(*(long *)(lVar24 + 0x28) + 0x78 +
                          (long)*(int *)(*(long *)(lVar24 + 0x10) +
                                        (-(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2)) *
                          (long)*(int *)(lVar24 + 0x30)) ==
                CONCAT44((int)uVar59,(int)((ulong)uVar59 >> 0x20))) goto LAB_00fae25c;
            uVar27 = uVar22 + 1;
            uVar22 = uVar27 & 0xffffffff;
          } while (*(int *)(lVar24 + 0x20) != (int)uVar27);
        }
        fVar43 = *(float *)(lVar23 + 0x18);
        fVar46 = *(float *)(lVar23 + 0x1c);
        fVar28 = (float)*(undefined8 *)(lVar23 + 0x10);
        fVar39 = (float)((ulong)*(undefined8 *)(lVar23 + 0x10) >> 0x20);
        fVar29 = *(float *)(lVar23 + 0x28);
        dVar30 = (double)CONCAT44(fVar39 * fStack_124 + fStack_12c * fVar46 + fStack_128 * fVar28,
                                  fVar28 * fStack_124 + local_130 * fVar46 + fStack_12c * fVar43) -
                 (double)CONCAT44(local_130 * fVar43,fVar39 * fStack_128);
        fVar42 = (float)((ulong)*(undefined8 *)(lVar23 + 0x20) >> 0x20);
        fVar38 = (float)*(undefined8 *)(lVar23 + 0x20);
        fVar60 = local_130 * fVar42 - fStack_12c * fVar38;
        dVar66 = (double)CONCAT44(fStack_128 * fVar38,fStack_12c * fVar29) -
                 (double)CONCAT44(local_130 * fVar29,fStack_128 * fVar42);
        fVar34 = (fStack_124 * fVar43 + fVar46 * fStack_128 + local_130 * fVar39) -
                 fVar28 * fStack_12c;
        fVar46 = ((fStack_124 * fVar46 - local_130 * fVar28) - fStack_12c * fVar39) -
                 fVar43 * fStack_128;
        fVar60 = fVar60 + fVar60;
        fVar39 = SUB84(dVar66,0);
        fVar39 = fVar39 + fVar39;
        fVar43 = (float)((ulong)dVar66 >> 0x20);
        fVar43 = fVar43 + fVar43;
        fVar53 = SUB84(dVar30,0);
        auVar37._0_4_ = fVar53 * fVar53;
        fVar47 = (float)((ulong)dVar30 >> 0x20);
        auVar37._4_4_ = fVar47 * fVar47;
        auVar37._8_4_ = fVar34 * fVar34;
        auVar37._12_4_ = fVar46 * fVar46;
        auVar31 = NEON_ext(auVar37,auVar37,8,1);
        local_138 = local_118 +
                    (local_130 * fVar43 - fStack_12c * fVar39) + fStack_124 + fVar60 * fVar29;
        dVar30 = (double)CONCAT44(fStack_128 * fVar39,fStack_12c * fVar60) -
                 (double)CONCAT44(local_130 * fVar60,fStack_128 * fVar43);
        fVar28 = SQRT(auVar37._0_4_ + auVar37._4_4_ + auVar31._0_4_ + auVar31._4_4_);
        auVar33._0_8_ = CONCAT44(fVar47 / fVar28,fVar53 / fVar28);
        auVar33._8_4_ = fVar34 / fVar28;
        auVar33._12_4_ = fVar46 / fVar28;
        local_140 = CONCAT44((float)((ulong)local_120 >> 0x20) +
                             fVar42 + fVar43 * fStack_124 + (float)((ulong)dVar30 >> 0x20),
                             (float)local_120 + fVar38 + fVar39 * fStack_124 + SUB84(dVar30,0));
        uStack_148 = auVar33._8_8_;
        lVar24 = *plVar18 + (long)*(int *)(plVar18[4] + (long)*(int *)puVar16 * 4) * 0x40;
        local_150 = auVar33._0_8_;
        FUN_00f7c680(plVar18,&local_150,(undefined8 *)(lVar23 + 8),
                     *(long *)(lVar24 + 0x28) +
                     (long)*(int *)(lVar24 + 0x30) *
                     (long)*(int *)(*(long *)(lVar24 + 0x10) + (long)*(int *)(lVar24 + 0x20) * 4 +
                                   -4) + 0x10);
LAB_00fae25c:
        lVar23 = lVar23 + 0xc0;
      } while (lVar23 != lVar20);
    }
  }
  FUN_010527f0(*(long *)(param_1 + 0x10) + 0x50,0);
  return;
}


// ==== 00fae340  FUN_00fae340  size=540

void FUN_00fae340(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  long local_120;
  undefined1 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  long local_70;
  undefined1 local_68;
  
  FUN_0104c3fc(&local_110,param_1 + 0x2348,param_1 + 0xc0);
  uVar10 = *(undefined8 *)(param_1 + 0x10);
  uStack_158 = uStack_a8;
  local_160 = local_b0;
  uStack_148 = uStack_98;
  uStack_150 = uStack_a0;
  uStack_178 = uStack_c8;
  local_180 = local_d0;
  uStack_168 = uStack_b8;
  uStack_170 = uStack_c0;
  uStack_138 = uStack_88;
  local_140 = local_90;
  uStack_198 = uStack_e8;
  local_1a0 = local_f0;
  uStack_188 = uStack_d8;
  uStack_190 = uStack_e0;
  uStack_1b8 = uStack_108;
  local_1c0 = local_110;
  uStack_1a8 = uStack_f8;
  uStack_1b0 = uStack_100;
  local_120 = local_70;
  __memcpy_chk(auStack_130,auStack_80,local_70 * 3,0x20);
  local_118 = local_68;
                    /* try { // try from 00fae3cc to 00fae3d7 has its CatchHandler @ 00fae55c */
  FUN_0104d174(uVar10,&local_1c0);
  puVar4 = PTR_DAT_0199e030;
  local_120 = 0;
  cVar2 = *(char *)(param_1 + 0x235a);
  plVar11 = *(long **)(param_1 + 0x10);
  if (cVar2 == '\0') {
    lVar7 = plVar11[4];
    lVar5 = *plVar11;
    bVar1 = 1 < *(int *)(lVar5 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40 +
                        0x20);
  }
  else {
    lVar7 = plVar11[4];
    lVar5 = *plVar11;
    bVar1 = false;
  }
  lVar8 = (long)*(int *)PTR_DAT_0199e030;
  lVar9 = (long)*(int *)(lVar7 + lVar8 * 4);
  if (0 < *(int *)(lVar5 + lVar9 * 0x40 + 0x20)) {
    cVar6 = '\x03';
    if (bVar1) {
      cVar6 = '\x04';
    }
    uVar12 = 0;
    do {
      lVar5 = lVar5 + lVar9 * 0x40;
      lVar5 = *(long *)(lVar5 + 0x28) +
              (long)*(int *)(lVar5 + 0x30) * (long)*(int *)(*(long *)(lVar5 + 0x10) + uVar12 * 4);
      *(undefined2 *)(lVar5 + 0x54) = 0x101;
      *(undefined1 *)(lVar5 + 0x56) = 1;
      *(bool *)(lVar5 + 0x57) = bVar1;
      *(char *)(lVar5 + 0x58) = cVar2;
      *(undefined2 *)(lVar5 + 0xe4) = 0x101;
      *(undefined1 *)(lVar5 + 0xe6) = 1;
      *(bool *)(lVar5 + 0xe7) = bVar1;
      *(char *)(lVar5 + 0xe8) = cVar2;
      FUN_016de068(plVar11 + 6,*(undefined4 *)(plVar11[4] + lVar8 * 4),uVar12 & 0xffffffff,
                   (cVar6 + cVar2) * '\x03');
      FUN_01050a24(plVar11,*(undefined4 *)(plVar11[4] + (long)*(int *)puVar4 * 4),
                   uVar12 & 0xffffffff);
      plVar11 = *(long **)(param_1 + 0x10);
      lVar8 = (long)*(int *)puVar4;
      uVar12 = uVar12 + 1;
      lVar7 = plVar11[4];
      lVar5 = *plVar11;
      lVar9 = (long)*(int *)(lVar7 + lVar8 * 4);
    } while ((long)uVar12 < (long)*(int *)(lVar5 + lVar9 * 0x40 + 0x20));
  }
  puVar4 = PTR_DAT_019a2960;
  iVar3 = *(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2960 * 4);
  FUN_016de374(lVar5 + (long)iVar3 * 0x40);
  FUN_016de198(plVar11 + 6,iVar3);
  lVar5 = (long)*(int *)(plVar11[4] + (long)*(int *)puVar4 * 4);
  FUN_01050a24(plVar11,lVar5,*(undefined4 *)(*plVar11 + lVar5 * 0x40 + 0x20));
  return;
}


// ==== 00fae564  FUN_00fae564  size=612

long FUN_00fae564(long *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 ulong *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  undefined8 *puVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  iVar5 = *(int *)(param_1[4] + (long)*(int *)PTR_DAT_019a2960 * 4);
  lVar2 = *param_1 + (long)iVar5 * 0x40;
  iVar8 = FUN_016ddd38(lVar2);
  lVar17 = *(long *)(lVar2 + 0x28);
  uVar16 = *param_4;
  lVar18 = (long)*(int *)(lVar2 + 0x30) * (long)iVar8;
  lVar2 = lVar17 + lVar18;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  uVar3 = *param_5;
  uVar4 = param_5[1];
  puVar1 = (undefined8 *)(lVar2 + 8);
  uVar20 = (ulong)-((uint)puVar1 >> 2) & 2;
  if ((long)uVar4 <= (long)uVar20) {
    uVar20 = uVar4;
  }
  uVar22 = uVar4 - uVar20;
  uVar21 = uVar22 + 3;
  if (-1 < (long)uVar22) {
    uVar21 = uVar22;
  }
  *(ulong *)(lVar2 + 0x30) = uVar4;
  if (0 < (long)uVar20) {
    if ((uVar20 < 8) ||
       ((puVar1 < (undefined8 *)(uVar3 + uVar20 * 4) && (uVar3 < uVar20 * 4 + lVar18 + lVar17 + 8)))
       ) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar20 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(lVar18 + lVar17 + 0x18);
      puVar14 = (undefined8 *)(uVar3 + 0x10);
      uVar15 = uVar9;
      do {
        puVar6 = puVar14 + -1;
        uVar23 = puVar14[-2];
        uVar25 = puVar14[1];
        uVar24 = *puVar14;
        uVar15 = uVar15 - 8;
        puVar14 = puVar14 + 4;
        puVar12[-1] = *puVar6;
        puVar12[-2] = uVar23;
        puVar12[1] = uVar25;
        *puVar12 = uVar24;
        puVar12 = puVar12 + 4;
      } while (uVar15 != 0);
      if (uVar20 == uVar9) goto LAB_00fae658;
    }
    lVar11 = uVar9 - uVar20;
    puVar10 = (undefined4 *)(uVar3 + uVar9 * 4);
    puVar13 = (undefined4 *)(uVar9 * 4 + lVar18 + lVar17 + 8);
    do {
      bVar7 = lVar11 != -1;
      lVar11 = lVar11 + 1;
      *puVar13 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar13 = puVar13 + 1;
    } while (bVar7);
  }
LAB_00fae658:
  lVar11 = (uVar21 & 0xfffffffffffffffc) + uVar20;
  if (3 < (long)uVar22) {
    puVar12 = (undefined8 *)(uVar3 + uVar20 * 4);
    puVar14 = (undefined8 *)(uVar20 * 4 + lVar18 + lVar17 + 8);
    uVar9 = uVar20;
    do {
      uVar23 = *puVar12;
      uVar9 = uVar9 + 4;
      puVar14[1] = puVar12[1];
      *puVar14 = uVar23;
      puVar12 = puVar12 + 2;
      puVar14 = puVar14 + 2;
    } while ((long)uVar9 < lVar11);
  }
  if (lVar11 < (long)uVar4) {
    uVar22 = (long)uVar22 % 4;
    if (7 < uVar22) {
      lVar19 = ((long)uVar21 >> 2) * 0x10 + uVar20 * 4 + lVar18 + lVar17;
      uVar20 = uVar3 + (uVar20 + (uVar21 & 0xfffffffffffffffc)) * 4;
      if ((uVar3 + uVar4 * 4 <= lVar19 + 8U) || (uVar4 * 4 + lVar18 + lVar17 + 8 <= uVar20)) {
        uVar21 = uVar22 & 0xfffffffffffffff8;
        puVar12 = (undefined8 *)(lVar19 + 0x18);
        lVar11 = lVar11 + uVar21;
        puVar14 = (undefined8 *)(uVar20 + 0x10);
        uVar20 = uVar21;
        do {
          puVar6 = puVar14 + -1;
          uVar23 = puVar14[-2];
          uVar25 = puVar14[1];
          uVar24 = *puVar14;
          uVar20 = uVar20 - 8;
          puVar14 = puVar14 + 4;
          puVar12[-1] = *puVar6;
          puVar12[-2] = uVar23;
          puVar12[1] = uVar25;
          *puVar12 = uVar24;
          puVar12 = puVar12 + 4;
        } while (uVar20 != 0);
        if (uVar22 == uVar21) goto LAB_00fae744;
      }
    }
    lVar19 = uVar4 - lVar11;
    puVar10 = (undefined4 *)(lVar11 * 4 + lVar18 + lVar17 + 8);
    puVar13 = (undefined4 *)(uVar3 + lVar11 * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar10 = *puVar13;
      puVar10 = puVar10 + 1;
      puVar13 = puVar13 + 1;
    } while (lVar19 != 0);
  }
LAB_00fae744:
  *(undefined1 *)(lVar2 + 0x70) = 0;
  *(undefined4 *)(lVar2 + 0x58) = *(undefined4 *)(lVar2 + 0x28);
  *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(lVar2 + 0x20);
  *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(lVar2 + 0x18);
  *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + 0x38) = *puVar1;
  *(undefined8 *)(lVar2 + 0x60) = *(undefined8 *)(lVar2 + 0x30);
  *(undefined8 *)(lVar2 + 0x68) = uVar16;
  FUN_016ddfe4(param_1 + 6,iVar5,param_2,param_3);
  return lVar2;
}


// ==== 00fae7c8  FUN_00fae7c8  size=588

void FUN_00fae7c8(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  
  pfVar2 = (float *)*param_2;
  pfVar3 = (float *)param_2[1];
  fVar11 = pfVar2[6];
  fVar5 = pfVar3[2];
  pfVar4 = pfVar3 + param_2[6];
  fVar8 = *pfVar2 + *pfVar3 * (pfVar2[3] + pfVar3[1] * fVar11 * fVar5);
  fVar12 = pfVar2[7];
  fVar9 = pfVar2[1] + *pfVar3 * (pfVar3[1] + pfVar2[4] * fVar5 * fVar12);
  fVar13 = pfVar2[8];
  pfVar1 = pfVar3 + param_2[6] * 2;
  fVar6 = pfVar2[2] + *pfVar3 * (pfVar2[5] + pfVar3[1] * fVar5 * fVar13);
  fVar5 = *pfVar2 + *pfVar4 * (pfVar2[3] + pfVar4[1] * fVar11 * pfVar4[2]);
  fVar7 = pfVar2[1] + *pfVar4 * (pfVar2[4] + pfVar4[1] * fVar12 * pfVar4[2]);
  fVar10 = pfVar2[2] + *pfVar4 * (pfVar2[5] + pfVar4[1] * fVar13 * pfVar4[2]);
  fVar11 = *pfVar2 + *pfVar1 * (pfVar2[3] + pfVar1[1] * fVar11 * pfVar1[2]);
  fVar12 = pfVar2[1] + *pfVar1 * (pfVar2[4] + pfVar1[1] * fVar12 * pfVar1[2]);
  fVar13 = pfVar2[2] + *pfVar1 * (pfVar2[5] + pfVar1[1] * fVar13 * pfVar1[2]);
  pfVar4 = (float *)param_2[7];
  *param_1 = fVar8 + *pfVar4 * (fVar5 + pfVar4[3] * fVar11 * pfVar4[6]);
  param_1[1] = fVar9 + *pfVar4 * (fVar7 + pfVar4[3] * fVar12 * pfVar4[6]);
  param_1[2] = fVar6 + *pfVar4 * (fVar10 + pfVar4[3] * fVar13 * pfVar4[6]);
  param_1[3] = fVar8 + pfVar4[1] * (fVar5 + pfVar4[4] * fVar11 * pfVar4[7]);
  param_1[4] = fVar9 + pfVar4[1] * (fVar7 + pfVar4[4] * fVar12 * pfVar4[7]);
  param_1[5] = fVar6 + pfVar4[1] * (fVar10 + pfVar4[4] * fVar13 * pfVar4[7]);
  param_1[6] = fVar8 + pfVar4[2] * (fVar5 + pfVar4[5] * fVar11 * pfVar4[8]);
  param_1[7] = fVar9 + pfVar4[2] * (fVar7 + pfVar4[5] * fVar12 * pfVar4[8]);
  param_1[8] = fVar6 + pfVar4[2] * (fVar10 + pfVar4[5] * fVar13 * pfVar4[8]);
  return;
}


// ==== 00faea14  FUN_00faea14  size=340

void FUN_00faea14(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 *local_90;
  float *pfStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 auStack_70 [2];
  undefined8 local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  long local_30;
  float *pfStack_28;
  long local_20;
  undefined8 uStack_18;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar3 = pfVar1[6];
  fVar4 = pfVar2[2];
  local_58 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * fVar3 * fVar4);
  fVar6 = pfVar1[7];
  local_54 = pfVar1[1] + *pfVar2 * (pfVar2[1] + pfVar1[4] * fVar4 * fVar6);
  fVar5 = pfVar1[8];
  local_50 = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * fVar4 * fVar5);
  fVar4 = pfVar2[5];
  local_4c = *pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * fVar3 * fVar4);
  local_48 = pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * fVar6 * fVar4);
  local_44 = pfVar1[2] + pfVar2[3] * (fVar5 + fVar4 * pfVar1[5] * pfVar2[4]);
  fVar4 = pfVar2[8];
  local_40 = *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * fVar3 * fVar4);
  local_3c = pfVar1[1] + pfVar2[6] * (fVar6 + fVar4 * pfVar2[7] * pfVar1[4]);
  pfStack_88 = &local_58;
  local_38 = pfVar1[2] + pfVar2[6] * (fVar5 + fVar4 * pfVar1[5] * pfVar2[7]);
  local_30 = param_2[2];
  uStack_18 = 3;
  auStack_70[0] = *param_1;
  local_90 = auStack_70;
  local_60 = param_1[1];
  local_80 = param_3;
  local_78 = param_1;
  pfStack_28 = pfStack_88;
  local_20 = local_30;
  FUN_00faeb68(&local_90);
  return;
}


// ==== 00faeb68  FUN_00faeb68  size=324

void FUN_00faeb68(undefined8 *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  
  uVar3 = *(ulong *)param_1[3];
  uVar4 = ((ulong *)param_1[3])[1];
  uVar6 = uVar4;
  if (((uVar3 & 3) == 0) && (uVar6 = (ulong)-((uint)uVar3 >> 2) & 3, (long)uVar4 <= (long)uVar6)) {
    uVar6 = uVar4;
  }
  uVar7 = uVar4 - uVar6;
  uVar3 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar3 = uVar7;
  }
  if (0 < (long)uVar6) {
    uVar8 = 0;
    do {
      lVar10 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      pfVar11 = *(float **)(param_1[1] + 0x28);
      pfVar1 = (float *)(param_1[1] + lVar10);
      *(float *)(*(long *)*param_1 + lVar10) =
           *pfVar1 + *pfVar11 * (pfVar1[3] + pfVar11[1] * pfVar1[6] * pfVar11[2]);
    } while (uVar6 != uVar8);
  }
  lVar10 = (uVar3 & 0xfffffffffffffffc) + uVar6;
  if (3 < (long)uVar7) {
    lVar9 = uVar6 << 2;
    uVar8 = uVar6;
    do {
      uVar8 = uVar8 + 4;
      pfVar1 = *(float **)(param_1[1] + 0x38);
      lVar12 = *(long *)*param_1;
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x30) + lVar9);
      uVar13 = *puVar2;
      fVar5 = *pfVar1;
      uVar15 = *(undefined8 *)((long)puVar2 + 0xc);
      uVar17 = puVar2[3];
      fVar16 = pfVar1[1];
      fVar14 = pfVar1[2];
      ((undefined8 *)(lVar12 + lVar9))[1] =
           CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar5 +
                    (float)((ulong)*(undefined8 *)((long)puVar2 + 0x14) >> 0x20) * fVar16 +
                    (float)((ulong)puVar2[4] >> 0x20) * fVar14,
                    (float)puVar2[1] * fVar5 + (float)*(undefined8 *)((long)puVar2 + 0x14) * fVar16
                    + (float)puVar2[4] * fVar14);
      *(undefined8 *)(lVar12 + lVar9) =
           CONCAT44((float)((ulong)uVar13 >> 0x20) * fVar5 + (float)((ulong)uVar15 >> 0x20) * fVar16
                    + (float)((ulong)uVar17 >> 0x20) * fVar14,
                    (float)uVar13 * fVar5 + (float)uVar15 * fVar16 + (float)uVar17 * fVar14);
      lVar9 = lVar9 + 0x10;
    } while ((long)uVar8 < lVar10);
  }
  if (lVar10 < (long)uVar4) {
    lVar9 = (long)uVar7 % 4;
    lVar10 = ((long)uVar3 >> 2) * 0x10 + uVar6 * 4;
    do {
      lVar9 = lVar9 + -1;
      pfVar11 = *(float **)(param_1[1] + 0x28);
      pfVar1 = (float *)(param_1[1] + lVar10);
      *(float *)(*(long *)*param_1 + lVar10) =
           *pfVar1 + *pfVar11 * (pfVar1[3] + pfVar11[1] * pfVar1[6] * pfVar11[2]);
      lVar10 = lVar10 + 4;
    } while (lVar9 != 0);
  }
  return;
}


// ==== 00faecac  FUN_00faecac  size=228

void FUN_00faecac(long *param_1,long param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *(float *)(param_2 + 8);
  pfVar2 = (float *)*param_1;
  lVar3 = param_1[2];
  fVar7 = fVar6 * 0.0;
  pfVar5 = pfVar2 + lVar3;
  *pfVar2 = fVar6;
  *(ulong *)(pfVar2 + 3) = CONCAT44(fVar7,fVar7);
  *(ulong *)(pfVar2 + 1) = CONCAT44(fVar7,fVar7);
  *(ulong *)(pfVar2 + 7) = CONCAT44(fVar7,fVar7);
  *(ulong *)(pfVar2 + 5) = CONCAT44(fVar7,fVar7);
  *pfVar5 = fVar7;
  pfVar5[1] = fVar6;
  *(ulong *)(pfVar5 + 4) = CONCAT44(fVar7,fVar7);
  *(ulong *)(pfVar5 + 2) = CONCAT44(fVar7,fVar7);
  pfVar5[6] = fVar7;
  pfVar5[7] = fVar7;
  pfVar5[8] = fVar7;
  pfVar5 = pfVar2 + lVar3 * 2;
  *pfVar5 = fVar7;
  *(float *)((long)pfVar2 + (lVar3 << 3 | 4U)) = fVar7;
  pfVar4 = pfVar2 + lVar3 * 3;
  pfVar5[2] = fVar6;
  *(ulong *)(pfVar5 + 5) = CONCAT44(fVar7,fVar7);
  *(ulong *)(pfVar5 + 3) = CONCAT44(fVar7,fVar7);
  pfVar5[7] = fVar7;
  pfVar5[8] = fVar7;
  *pfVar4 = fVar7;
  pfVar4[1] = fVar7;
  pfVar4[2] = fVar7;
  pfVar4[3] = fVar6;
  *(ulong *)(pfVar4 + 6) = CONCAT44(fVar7,fVar7);
  *(ulong *)(pfVar4 + 4) = CONCAT44(fVar7,fVar7);
  pfVar4[8] = fVar7;
  pfVar5 = pfVar2 + lVar3 * 4;
  *(ulong *)(pfVar5 + 2) = CONCAT44(fVar7,fVar7);
  *(ulong *)pfVar5 = CONCAT44(fVar7,fVar7);
  pfVar5[4] = fVar6;
  *(ulong *)(pfVar5 + 7) = CONCAT44(fVar7,fVar7);
  *(ulong *)(pfVar5 + 5) = CONCAT44(fVar7,fVar7);
  pfVar4 = pfVar2 + lVar3 * 5;
  pfVar5 = pfVar2 + lVar3 * 6;
  *(ulong *)(pfVar4 + 2) = CONCAT44(fVar7,fVar7);
  *(ulong *)pfVar4 = CONCAT44(fVar7,fVar7);
  pfVar4[4] = fVar7;
  pfVar4[5] = fVar6;
  pfVar4[6] = fVar7;
  pfVar4[7] = fVar7;
  pfVar4[8] = fVar7;
  *(ulong *)(pfVar5 + 2) = CONCAT44(fVar7,fVar7);
  *(ulong *)pfVar5 = CONCAT44(fVar7,fVar7);
  pfVar5[4] = fVar7;
  pfVar5[5] = fVar7;
  pfVar5[6] = fVar6;
  pfVar5[7] = fVar7;
  pfVar5[8] = fVar7;
  pfVar4 = pfVar2 + lVar3 * 7;
  pfVar5 = pfVar2 + lVar3 * 8;
  *(ulong *)(pfVar4 + 2) = CONCAT44(fVar7,fVar7);
  *(ulong *)pfVar4 = CONCAT44(fVar7,fVar7);
  pfVar4[4] = fVar7;
  pfVar4[5] = fVar7;
  pfVar4[6] = fVar7;
  pfVar4[7] = fVar6;
  pfVar4[8] = fVar7;
  *(ulong *)(pfVar5 + 2) = CONCAT44(fVar7,fVar7);
  *(ulong *)pfVar5 = CONCAT44(fVar7,fVar7);
  puVar1 = (undefined8 *)((long)pfVar2 + (lVar3 << 5 | 0x10U));
  puVar1[1] = CONCAT44(fVar7,fVar7);
  *puVar1 = CONCAT44(fVar7,fVar7);
  pfVar5[8] = fVar6;
  return;
}


// ==== 00faed90  FUN_00faed90  size=2952

/* WARNING: Removing unreachable block (ram,0x00faf7bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00faed90(float *param_1,undefined8 *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  float fVar6;
  bool bVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  undefined8 *puVar12;
  float *pfVar13;
  ulong uVar14;
  ulong uVar15;
  float *pfVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  float *pfVar25;
  long lVar26;
  float *pfVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  undefined8 *puVar32;
  int iVar33;
  long lVar34;
  ulong uVar35;
  float *pfVar36;
  int iVar37;
  uint uVar38;
  long lVar39;
  int iVar40;
  long lVar41;
  undefined8 *puVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  float *local_78;
  float *local_70;
  ulong local_68;
  
  fVar43 = *param_1;
  fVar47 = param_1[4];
  *param_2 = DAT_00418020;
  *param_1 = 1.0;
  pfVar1 = param_1 + 1;
  fVar48 = 1.0 / SQRT(fVar43);
  fVar43 = 1.0 / SQRT(fVar47);
  uVar20 = 2;
  fVar47 = 1.0 / SQRT(param_1[8]);
  *param_3 = fVar48;
  param_3[1] = fVar43;
  *(undefined4 *)(param_2 + 1) = 2;
  param_3[2] = fVar47;
  if (((ulong)pfVar1 & 3) == 0) {
    uVar4 = -((uint)pfVar1 >> 2);
    uVar20 = (ulong)uVar4 & 3;
    if (1 < uVar20) {
      bVar7 = false;
      uVar20 = 2;
      goto LAB_00faee44;
    }
    if ((uVar4 & 3) != 0) {
      bVar7 = true;
      uVar20 = 1;
      goto LAB_00faee44;
    }
  }
  else {
    bVar7 = false;
LAB_00faee44:
    *pfVar1 = fVar48 * *pfVar1 * fVar43;
    if (!bVar7) {
      lVar22 = 0;
      do {
        lVar18 = lVar22 + 1;
        param_1[lVar22 + 2] = fVar48 * param_1[lVar22 + 2] * param_3[lVar22 + 2];
        lVar22 = lVar18;
      } while (uVar20 - 1 != lVar18);
      goto LAB_00faef20;
    }
  }
  uVar23 = 2 - uVar20;
  uVar21 = uVar20;
  if (7 < uVar23) {
    uVar24 = uVar23 & 0xfffffffffffffff8;
    uVar21 = uVar20 | uVar24;
    pfVar25 = param_1 + uVar20 + 5;
    pfVar27 = param_3 + uVar20 + 5;
    uVar20 = uVar24;
    do {
      pfVar36 = pfVar27 + -2;
      uVar44 = *(undefined8 *)(pfVar27 + -4);
      uVar46 = *(undefined8 *)(pfVar27 + 2);
      uVar45 = *(undefined8 *)pfVar27;
      uVar20 = uVar20 - 8;
      pfVar27 = pfVar27 + 8;
      *(ulong *)(pfVar25 + -2) =
           CONCAT44(fVar48 * (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20) *
                             (float)((ulong)*(undefined8 *)pfVar36 >> 0x20),
                    fVar48 * (float)*(undefined8 *)(pfVar25 + -2) * (float)*(undefined8 *)pfVar36);
      *(ulong *)(pfVar25 + -4) =
           CONCAT44(fVar48 * (float)((ulong)*(undefined8 *)(pfVar25 + -4) >> 0x20) *
                             (float)((ulong)uVar44 >> 0x20),
                    fVar48 * (float)*(undefined8 *)(pfVar25 + -4) * (float)uVar44);
      *(ulong *)(pfVar25 + 2) =
           CONCAT44(fVar48 * (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20) *
                             (float)((ulong)uVar46 >> 0x20),
                    fVar48 * (float)*(undefined8 *)(pfVar25 + 2) * (float)uVar46);
      *(ulong *)pfVar25 =
           CONCAT44(fVar48 * (float)((ulong)*(undefined8 *)pfVar25 >> 0x20) *
                             (float)((ulong)uVar45 >> 0x20),
                    fVar48 * (float)*(undefined8 *)pfVar25 * (float)uVar45);
      pfVar25 = pfVar25 + 8;
    } while (uVar20 != 0);
    if (uVar23 == uVar24) goto LAB_00faef20;
  }
  lVar22 = uVar21 << 2;
  do {
    *(float *)((long)pfVar1 + lVar22) =
         fVar48 * *(float *)((long)pfVar1 + lVar22) * *(float *)((long)(param_3 + 1) + lVar22);
    lVar22 = lVar22 + 4;
  } while (lVar22 != 8);
LAB_00faef20:
  pfVar1 = param_1 + 5;
  param_1[4] = 1.0;
  if ((((ulong)pfVar1 & 3) == 0) && ((-((uint)pfVar1 >> 2) & 3) == 0)) {
    lVar22 = 0;
    do {
      *(float *)((long)pfVar1 + lVar22) =
           fVar43 * *(float *)((long)pfVar1 + lVar22) * *(float *)((long)param_3 + lVar22 + 8);
      lVar22 = lVar22 + 4;
    } while (lVar22 != 4);
  }
  else {
    *pfVar1 = fVar43 * *pfVar1 * fVar47;
  }
  param_1[8] = 1.0;
  pfVar1 = param_1 + 3;
  pfVar27 = param_1 + 4;
  lVar18 = 0;
  lVar22 = 0;
  local_68 = 0;
  uVar20 = 4;
  lVar34 = 2;
  *param_3 = 1.0 / fVar48;
  param_3[1] = 1.0 / fVar43;
  param_3[2] = 1.0 / fVar47;
  uVar21 = 3;
  pfVar8 = param_1;
  pfVar16 = pfVar1;
  pfVar36 = param_1;
  pfVar25 = pfVar27;
  local_78 = pfVar27;
  local_70 = param_1;
  do {
    fVar43 = param_1[lVar22 * 4];
    pfVar2 = param_1 + lVar22 * 3 + 3;
    if (lVar22 == 2) {
      if (fVar43 <= 3.5762787e-07) {
LAB_00faf7c0:
        lVar18 = 0;
        uVar23 = 0;
        uVar24 = 3 - lVar22;
        uVar29 = 3 - lVar22;
        do {
          uVar35 = uVar21;
          if (uVar23 <= uVar21) {
            uVar35 = uVar23;
          }
          uVar9 = uVar29;
          if (uVar23 <= uVar29) {
            uVar9 = uVar23;
          }
          uVar15 = uVar24;
          if (uVar23 <= uVar24) {
            uVar15 = uVar23;
          }
          if (uVar15 + 1 < uVar24) {
            memset(param_1 + lVar22 * 4 + uVar35 + lVar18 + 1,0,(uVar29 + ~uVar9) * 4);
          }
          uVar23 = uVar23 + 1;
          lVar18 = lVar18 + 3;
        } while (uVar21 != uVar23);
        uVar20 = uVar20 & 0xfffffffffffffffe;
        uVar21 = _DAT_0040ef10;
        uVar23 = _UNK_0040ef18;
        do {
          if (uVar21 <= 2U - lVar22) {
            param_1[lVar22 * 4 + uVar21 * 4] = 0.00059802;
          }
          if (uVar23 <= 2U - lVar22) {
            param_1[lVar22 * 4 + uVar23 * 4] = 0.00059802;
          }
          uVar20 = uVar20 - 2;
          uVar21 = uVar21 + 2;
          uVar23 = uVar23 + 2;
        } while (uVar20 != 0);
LAB_00faf8b0:
        fVar43 = param_3[1];
        fVar47 = param_3[2];
        *param_1 = *param_3 * *param_1;
        param_1[1] = fVar43 * param_1[1];
        param_1[2] = fVar47 * param_1[2];
        param_1[4] = fVar43 * param_1[4];
        param_1[5] = fVar47 * param_1[5];
        param_1[8] = fVar47 * param_1[8];
        return local_68;
      }
      local_68 = 3;
    }
    else {
      lVar39 = 1;
      pfVar10 = pfVar25;
      lVar28 = 0;
      fVar47 = fVar43;
      do {
        fVar48 = *pfVar10;
        lVar26 = lVar39;
        if (fVar48 <= fVar47) {
          lVar26 = lVar28;
        }
        lVar39 = lVar39 + 1;
        fVar6 = fVar48;
        if (fVar48 <= fVar47) {
          fVar48 = fVar47;
          fVar6 = fVar43;
        }
        fVar43 = fVar6;
        fVar47 = fVar48;
        pfVar10 = pfVar10 + 4;
        lVar28 = lVar26;
      } while (lVar22 + lVar39 != 3);
      if (fVar43 <= 3.5762787e-07) goto LAB_00faf7c0;
      iVar37 = (int)lVar22;
      local_68 = (ulong)(iVar37 + 1);
      iVar40 = (int)lVar26;
      if (iVar40 == 0) goto LAB_00faf388;
      iVar33 = iVar37 + iVar40;
      *(int *)((long)param_2 + lVar22 * 4) = iVar33;
      if (lVar22 != 0) {
        pfVar10 = param_1 + (iVar37 + iVar40);
        pfVar13 = pfVar36;
        lVar39 = lVar22;
        do {
          fVar43 = *pfVar13;
          lVar39 = lVar39 + -1;
          *pfVar13 = *pfVar10;
          *pfVar10 = fVar43;
          pfVar10 = pfVar10 + 3;
          pfVar13 = pfVar13 + 3;
        } while (lVar39 != 0);
      }
      uVar24 = (ulong)(2 - iVar33);
      uVar23 = uVar24;
      if ((((ulong)(param_1 + lVar22 * 3 + (3 - uVar24)) & 3) == 0) &&
         (uVar23 = (ulong)-((uint)(param_1 + lVar22 * 3 + (3 - uVar24)) >> 2) & 3,
         (long)uVar24 <= (long)uVar23)) {
        uVar23 = uVar24;
      }
      uVar35 = uVar24 - uVar23;
      uVar29 = uVar35 + 3;
      if (-1 < (long)uVar35) {
        uVar29 = uVar35;
      }
      lVar39 = (long)iVar33;
      iVar33 = (int)lVar34;
      if (0 < (long)uVar23) {
        if ((uVar23 < 8) ||
           ((pfVar2 + -uVar24 < pfVar1 + ((uVar23 + lVar39 * 3) - uVar24) &&
            (pfVar1 + (lVar39 * 3 - uVar24) < pfVar2 + (uVar23 - uVar24))))) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar23 & 0xfffffffffffffff8;
          uVar15 = uVar9;
          pfVar10 = param_1 + -(long)(iVar33 - iVar40);
          do {
            pfVar13 = pfVar10 + (long)(iVar37 + iVar40) * 3 + 7;
            uVar44 = *(undefined8 *)(pfVar13 + -4);
            uVar46 = *(undefined8 *)(pfVar13 + 2);
            uVar45 = *(undefined8 *)pfVar13;
            uVar50 = *(undefined8 *)((long)pfVar10 + lVar18 + 0x14);
            uVar49 = *(undefined8 *)((long)pfVar10 + lVar18 + 0xc);
            uVar52 = *(undefined8 *)((long)pfVar10 + lVar18 + 0x24);
            uVar51 = *(undefined8 *)((long)pfVar10 + lVar18 + 0x1c);
            uVar15 = uVar15 - 8;
            *(undefined8 *)((long)pfVar10 + lVar18 + 0x14) = *(undefined8 *)(pfVar13 + -2);
            *(undefined8 *)((long)pfVar10 + lVar18 + 0xc) = uVar44;
            *(undefined8 *)((long)pfVar10 + lVar18 + 0x24) = uVar46;
            *(undefined8 *)((long)pfVar10 + lVar18 + 0x1c) = uVar45;
            *(undefined8 *)(pfVar13 + -2) = uVar50;
            *(undefined8 *)(pfVar13 + -4) = uVar49;
            *(undefined8 *)(pfVar13 + 2) = uVar52;
            *(undefined8 *)pfVar13 = uVar51;
            pfVar10 = pfVar10 + 8;
          } while (uVar15 != 0);
          if (uVar23 == uVar9) goto LAB_00faf1e4;
        }
        lVar28 = uVar23 - uVar9;
        pfVar10 = pfVar1 + (uVar9 - (long)(iVar33 - iVar40));
        do {
          fVar43 = *(float *)((long)pfVar10 + lVar18);
          lVar28 = lVar28 + -1;
          *(float *)((long)pfVar10 + lVar18) = pfVar10[(long)(iVar37 + iVar40) * 3];
          pfVar10[(long)(iVar37 + iVar40) * 3] = fVar43;
          pfVar10 = pfVar10 + 1;
        } while (lVar28 != 0);
      }
LAB_00faf1e4:
      lVar28 = (uVar29 & 0xfffffffffffffffc) + uVar23;
      if (3 < (long)uVar35) {
        pfVar10 = pfVar1 + (uVar23 - (long)(iVar33 - iVar40));
        uVar9 = uVar23;
        do {
          uVar44 = *(undefined8 *)((long)pfVar10 + lVar18);
          uVar46 = *(undefined8 *)(pfVar10 + (long)(iVar37 + iVar40) * 3 + 2);
          uVar45 = *(undefined8 *)(pfVar10 + (long)(iVar37 + iVar40) * 3);
          uVar9 = uVar9 + 4;
          *(undefined8 *)(pfVar10 + (long)(iVar37 + iVar40) * 3 + 2) =
               ((undefined8 *)((long)pfVar10 + lVar18))[1];
          *(undefined8 *)(pfVar10 + (long)(iVar37 + iVar40) * 3) = uVar44;
          ((undefined8 *)((long)pfVar10 + lVar18))[1] = uVar46;
          *(undefined8 *)((long)pfVar10 + lVar18) = uVar45;
          pfVar10 = pfVar10 + 4;
        } while ((long)uVar9 < lVar28);
      }
      if (lVar28 < (long)uVar24) {
        uVar35 = (long)uVar35 % 4;
        if ((7 < uVar35) &&
           ((lVar26 = (long)uVar29 >> 2,
            pfVar1 + lVar39 * 3 <= pfVar2 + ((uVar23 + lVar26 * 4) - uVar24) ||
            (pfVar2 <= pfVar1 + ((uVar23 + lVar39 * 3 + lVar26 * 4) - uVar24))))) {
          lVar28 = lVar28 + (uVar35 & 0xfffffffffffffff8);
          pfVar10 = param_1 + uVar23 + lVar26 * 4 + (7 - (long)(iVar33 - iVar40));
          uVar23 = (long)(iVar33 - iVar40) - (uVar23 + (uVar29 & 0xfffffffffffffffc)) &
                   0xfffffffffffffff8;
          do {
            puVar17 = (undefined8 *)((long)pfVar10 + lVar18);
            pfVar13 = pfVar10 + (long)(iVar37 + iVar40) * 3;
            uVar44 = *(undefined8 *)(pfVar13 + -4);
            uVar46 = *(undefined8 *)(pfVar13 + 2);
            uVar45 = *(undefined8 *)pfVar13;
            uVar50 = puVar17[-1];
            uVar49 = puVar17[-2];
            uVar52 = puVar17[1];
            uVar51 = *puVar17;
            uVar23 = uVar23 - 8;
            pfVar10 = pfVar10 + 8;
            puVar17[-1] = *(undefined8 *)(pfVar13 + -2);
            puVar17[-2] = uVar44;
            puVar17[1] = uVar46;
            *puVar17 = uVar45;
            *(undefined8 *)(pfVar13 + -2) = uVar50;
            *(undefined8 *)(pfVar13 + -4) = uVar49;
            *(undefined8 *)(pfVar13 + 2) = uVar52;
            *(undefined8 *)pfVar13 = uVar51;
          } while (uVar23 != 0);
          if (uVar35 == (uVar35 & 0xfffffffffffffff8)) goto LAB_00faf320;
        }
        lVar28 = lVar28 - (iVar33 - iVar40);
        do {
          fVar43 = pfVar16[lVar28];
          bVar7 = lVar28 != -1;
          pfVar16[lVar28] = pfVar1[(long)(iVar37 + iVar40) * 3 + lVar28];
          pfVar1[(long)(iVar37 + iVar40) * 3 + lVar28] = fVar43;
          lVar28 = lVar28 + 1;
        } while (bVar7);
      }
LAB_00faf320:
      fVar43 = param_1[lVar22 * 4];
      fVar47 = param_3[lVar22];
      fVar48 = param_3[lVar39];
      param_1[lVar22 * 4] = param_1[lVar39 * 4];
      param_1[lVar39 * 4] = fVar43;
      param_3[lVar22] = fVar48;
      param_3[lVar39] = fVar47;
      if (1 < iVar40) {
        uVar23 = -(ulong)((uint)(iVar37 + iVar40) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)(iVar37 + iVar40) << 2;
        lVar28 = 1;
        do {
          fVar43 = pfVar8[lVar28];
          lVar26 = lVar28 + 1;
          pfVar8[lVar28] = *(float *)((long)pfVar16 + uVar23);
          *(float *)((long)pfVar16 + uVar23) = fVar43;
          uVar23 = uVar23 + 0xc;
          lVar28 = lVar26;
        } while (lVar22 + lVar26 < lVar39);
      }
    }
LAB_00faf388:
    fVar43 = param_1[lVar22 * 4];
    uVar24 = 2 - lVar22;
    param_1[lVar22 * 4] = SQRT(fVar43);
    uVar23 = uVar24;
    if ((((ulong)(param_1 + 1) & 3) == 0) &&
       (uVar23 = (ulong)-((uint)(param_1 + 1) >> 2) & 3, uVar24 <= uVar23)) {
      uVar23 = uVar24;
    }
    lVar28 = uVar24 - uVar23;
    iVar37 = (int)lVar28 + ((uint)(int)(char)lVar28 >> 0xd & 3);
    fVar43 = 1.0 / SQRT(fVar43);
    lVar39 = uVar23 + (long)(iVar37 * 0x1000000 >> 0x1a) * 4;
    if (0 < (long)uVar23) {
      lVar26 = 0;
      do {
        lVar3 = lVar26 + 4;
        *(float *)((long)pfVar8 + lVar26 + 4) = fVar43 * *(float *)((long)pfVar8 + lVar26 + 4);
        lVar26 = lVar3;
      } while (uVar23 * 4 - lVar3 != 0);
      if (3 < lVar28) {
        lVar28 = uVar23 * 4 + 4;
        uVar29 = uVar23;
        do {
          uVar45 = ((undefined8 *)((long)pfVar8 + lVar28))[1];
          uVar44 = *(undefined8 *)((long)pfVar8 + lVar28);
          uVar29 = uVar29 + 4;
          ((undefined8 *)((long)pfVar8 + lVar28))[1] =
               CONCAT44(fVar43 * (float)((ulong)uVar45 >> 0x20),fVar43 * (float)uVar45);
          *(undefined8 *)((long)pfVar8 + lVar28) =
               CONCAT44(fVar43 * (float)((ulong)uVar44 >> 0x20),fVar43 * (float)uVar44);
          lVar28 = lVar28 + 0x10;
        } while ((long)uVar29 < lVar39);
      }
    }
    if (lVar39 < (long)uVar24) {
      lVar28 = (long)((ulong)(uint)(int)(char)iVar37 << 0x20) >> 0x22;
      uVar24 = ((2 - lVar22) - uVar23) + lVar28 * -4;
      if (7 < uVar24) {
        uVar29 = (lVar34 - uVar23) + lVar28 * -4 & 0xfffffffffffffff8;
        lVar28 = lVar28 * 0x10 + uVar23 * 4;
        do {
          uVar45 = *(undefined8 *)((long)pfVar8 + lVar28 + 0xc);
          uVar44 = *(undefined8 *)((long)pfVar8 + lVar28 + 4);
          uVar49 = *(undefined8 *)((long)pfVar8 + lVar28 + 0x1c);
          uVar46 = *(undefined8 *)((long)pfVar8 + lVar28 + 0x14);
          uVar29 = uVar29 - 8;
          *(ulong *)((long)pfVar8 + lVar28 + 0xc) =
               CONCAT44(fVar43 * (float)((ulong)uVar45 >> 0x20),fVar43 * (float)uVar45);
          *(ulong *)((long)pfVar8 + lVar28 + 4) =
               CONCAT44(fVar43 * (float)((ulong)uVar44 >> 0x20),fVar43 * (float)uVar44);
          *(ulong *)((long)pfVar8 + lVar28 + 0x1c) =
               CONCAT44(fVar43 * (float)((ulong)uVar49 >> 0x20),fVar43 * (float)uVar49);
          *(ulong *)((long)pfVar8 + lVar28 + 0x14) =
               CONCAT44(fVar43 * (float)((ulong)uVar46 >> 0x20),fVar43 * (float)uVar46);
          lVar28 = lVar28 + 0x20;
        } while (uVar29 != 0);
        lVar39 = lVar39 + (uVar24 & 0xfffffffffffffff8);
        if (uVar24 == (uVar24 & 0xfffffffffffffff8)) goto LAB_00faf4d8;
      }
      do {
        lVar28 = lVar39 + 1;
        pfVar8[lVar39 + 1] = fVar43 * pfVar8[lVar39 + 1];
        lVar39 = lVar28;
      } while (lVar34 != lVar28);
    }
LAB_00faf4d8:
    if ((int)local_68 < 3) {
      lVar39 = 0;
      uVar24 = -(local_68 >> 0x1f) & 0xfffffffc00000000 | local_68 << 2;
      puVar42 = (undefined8 *)((long)local_78 + uVar24);
      lVar28 = (long)local_70 + uVar24;
      lVar3 = local_68 * 0xc + uVar24;
      lVar19 = 3 - (long)(int)local_68;
      puVar17 = (undefined8 *)((long)pfVar27 + lVar3);
      lVar26 = (long)param_1 + lVar3;
      uVar23 = local_68;
      lVar41 = lVar19;
      do {
        uVar35 = (ulong)(3 - (int)uVar23);
        uVar29 = uVar35;
        if ((((ulong)(param_1 + uVar23 * 3 + (3 - uVar35)) & 3) == 0) &&
           (uVar29 = (ulong)-((uint)(param_1 + uVar23 * 3 + (3 - uVar35)) >> 2) & 3,
           (long)uVar35 <= (long)uVar29)) {
          uVar29 = uVar35;
        }
        fVar43 = param_1[lVar22 * 3 + uVar23];
        uVar38 = (uint)(uVar35 - uVar29);
        uVar9 = (long)param_1 + lVar3 + lVar39 * 0x10;
        uVar4 = uVar38 + 3;
        if (-1 < (int)uVar38) {
          uVar4 = uVar38;
        }
        uVar15 = (long)param_1 + lVar22 * 0xc + uVar24 + lVar39 * 4;
        if (0 < (long)uVar29) {
          if ((uVar29 < 8) || ((uVar9 < uVar15 + uVar29 * 4 && (uVar15 < uVar9 + uVar29 * 4)))) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar29 & 0xfffffffffffffff8;
            puVar12 = puVar17;
            uVar11 = uVar14;
            puVar32 = puVar42;
            do {
              puVar5 = puVar32 + -1;
              uVar44 = puVar32[-2];
              uVar46 = puVar32[1];
              uVar45 = *puVar32;
              uVar11 = uVar11 - 8;
              puVar32 = puVar32 + 4;
              puVar12[-1] = CONCAT44((float)((ulong)puVar12[-1] >> 0x20) -
                                     fVar43 * (float)((ulong)*puVar5 >> 0x20),
                                     (float)puVar12[-1] - fVar43 * (float)*puVar5);
              puVar12[-2] = CONCAT44((float)((ulong)puVar12[-2] >> 0x20) -
                                     fVar43 * (float)((ulong)uVar44 >> 0x20),
                                     (float)puVar12[-2] - fVar43 * (float)uVar44);
              puVar12[1] = CONCAT44((float)((ulong)puVar12[1] >> 0x20) -
                                    fVar43 * (float)((ulong)uVar46 >> 0x20),
                                    (float)puVar12[1] - fVar43 * (float)uVar46);
              *puVar12 = CONCAT44((float)((ulong)*puVar12 >> 0x20) -
                                  fVar43 * (float)((ulong)uVar45 >> 0x20),
                                  (float)*puVar12 - fVar43 * (float)uVar45);
              puVar12 = puVar12 + 4;
            } while (uVar11 != 0);
            if (uVar29 == uVar14) goto LAB_00faf61c;
          }
          lVar30 = uVar29 - uVar14;
          pfVar10 = (float *)(lVar28 + uVar14 * 4);
          pfVar13 = (float *)(lVar26 + uVar14 * 4);
          do {
            lVar30 = lVar30 + -1;
            *pfVar13 = *pfVar13 - *pfVar10 * fVar43;
            pfVar10 = pfVar10 + 1;
            pfVar13 = pfVar13 + 1;
          } while (lVar30 != 0);
        }
LAB_00faf61c:
        uVar14 = -(ulong)((uint)((int)uVar4 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)((int)uVar4 >> 2) << 2;
        lVar30 = uVar14 + uVar29;
        if (3 < (long)(uVar35 - uVar29)) {
          lVar31 = uVar29 << 2;
          uVar11 = uVar29;
          do {
            uVar45 = ((undefined8 *)(lVar28 + lVar31))[1];
            uVar44 = *(undefined8 *)(lVar28 + lVar31);
            uVar49 = ((undefined8 *)(lVar26 + lVar31))[1];
            uVar46 = *(undefined8 *)(lVar26 + lVar31);
            uVar11 = uVar11 + 4;
            ((undefined8 *)(lVar26 + lVar31))[1] =
                 CONCAT44((float)((ulong)uVar49 >> 0x20) - fVar43 * (float)((ulong)uVar45 >> 0x20),
                          (float)uVar49 - fVar43 * (float)uVar45);
            *(undefined8 *)(lVar26 + lVar31) =
                 CONCAT44((float)((ulong)uVar46 >> 0x20) - fVar43 * (float)((ulong)uVar44 >> 0x20),
                          (float)uVar46 - fVar43 * (float)uVar44);
            lVar31 = lVar31 + 0x10;
          } while ((long)uVar11 < lVar30);
        }
        if (lVar30 < (long)uVar35) {
          uVar35 = ((lVar19 - lVar39) - uVar29) - uVar14;
          if ((7 < uVar35) &&
             ((lVar31 = ((long)((ulong)uVar4 << 0x20) >> 0x22) * 0x10 + uVar29 * 4,
              pfVar2 <= (float *)(uVar9 + lVar31) ||
              (param_1 + lVar39 * 3 + local_68 * 3 + 3 <= (float *)(uVar15 + lVar31))))) {
            lVar30 = lVar30 + (uVar35 & 0xfffffffffffffff8);
            uVar29 = (lVar41 - uVar29) - uVar14 & 0xfffffffffffffff8;
            do {
              puVar32 = (undefined8 *)((long)puVar42 + lVar31);
              puVar12 = (undefined8 *)((long)puVar17 + lVar31);
              uVar44 = puVar32[-2];
              uVar46 = puVar32[1];
              uVar45 = *puVar32;
              uVar29 = uVar29 - 8;
              lVar31 = lVar31 + 0x20;
              puVar12[-1] = CONCAT44((float)((ulong)puVar12[-1] >> 0x20) -
                                     fVar43 * (float)((ulong)puVar32[-1] >> 0x20),
                                     (float)puVar12[-1] - fVar43 * (float)puVar32[-1]);
              puVar12[-2] = CONCAT44((float)((ulong)puVar12[-2] >> 0x20) -
                                     fVar43 * (float)((ulong)uVar44 >> 0x20),
                                     (float)puVar12[-2] - fVar43 * (float)uVar44);
              puVar12[1] = CONCAT44((float)((ulong)puVar12[1] >> 0x20) -
                                    fVar43 * (float)((ulong)uVar46 >> 0x20),
                                    (float)puVar12[1] - fVar43 * (float)uVar46);
              *puVar12 = CONCAT44((float)((ulong)*puVar12 >> 0x20) -
                                  fVar43 * (float)((ulong)uVar45 >> 0x20),
                                  (float)*puVar12 - fVar43 * (float)uVar45);
            } while (uVar29 != 0);
            if (uVar35 == (uVar35 & 0xfffffffffffffff8)) goto LAB_00faf53c;
          }
          do {
            lVar31 = lVar30 * 4;
            lVar30 = lVar30 + 1;
            *(float *)(lVar26 + lVar31) =
                 *(float *)(lVar26 + lVar31) - *(float *)(lVar28 + lVar31) * fVar43;
          } while (lVar41 != lVar30);
        }
LAB_00faf53c:
        uVar23 = uVar23 + 1;
        lVar39 = lVar39 + 1;
        puVar17 = puVar17 + 2;
        puVar42 = (undefined8 *)((long)puVar42 + 4);
        lVar28 = lVar28 + 4;
        lVar26 = lVar26 + 0x10;
        lVar41 = lVar41 + -1;
      } while (uVar23 != 3);
    }
    local_78 = local_78 + 3;
    lVar22 = lVar22 + 1;
    uVar21 = uVar21 - 1;
    uVar20 = uVar20 - 1;
    pfVar25 = pfVar25 + 4;
    pfVar36 = pfVar36 + 1;
    lVar18 = lVar18 + 0xc;
    lVar34 = lVar34 + -1;
    pfVar16 = pfVar16 + 3;
    pfVar8 = pfVar8 + 4;
    local_70 = local_70 + 3;
    if (lVar22 == 3) goto LAB_00faf8b0;
  } while( true );
}


// ==== 00faf918  FUN_00faf918  size=304

void FUN_00faf918(undefined8 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *local_b0;
  undefined1 *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [56];
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  if (*param_2 != 0) {
    puVar1 = param_3 + *param_2;
    uVar3 = *param_3;
    *param_3 = *puVar1;
    *puVar1 = uVar3;
    uVar3 = param_3[3];
    param_3[3] = puVar1[3];
    puVar1[3] = uVar3;
    uVar3 = param_3[6];
    param_3[6] = puVar1[6];
    puVar1[6] = uVar3;
  }
  if (param_2[1] != 1) {
    puVar1 = param_3 + param_2[1];
    uVar3 = param_3[1];
    param_3[1] = *puVar1;
    *puVar1 = uVar3;
    uVar3 = param_3[4];
    param_3[4] = puVar1[3];
    puVar1[3] = uVar3;
    uVar3 = param_3[7];
    param_3[7] = puVar1[6];
    puVar1[6] = uVar3;
  }
  if (param_2[2] != 2) {
    puVar1 = param_3 + param_2[2];
    uVar3 = param_3[2];
    param_3[2] = *puVar1;
    *puVar1 = uVar3;
    uVar3 = param_3[5];
    param_3[5] = puVar1[3];
    puVar1[3] = uVar3;
    uVar3 = param_3[8];
    param_3[8] = puVar1[6];
    puVar1[6] = uVar3;
  }
  local_90 = 3;
  local_b0 = auStack_80;
  puStack_a8 = auStack_50;
  uStack_98 = 3;
  local_a0 = 3;
  FUN_00bfab9c(3,3,param_1,3,param_3,3,&local_b0);
  if (*(long *)(lVar2 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fafa48  FUN_00fafa48  size=268

void FUN_00fafa48(undefined8 param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3e != 0) goto LAB_00fafb28;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00fafad4;
        }
      }
LAB_00fafb28:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00fafad4:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 00fafae0 to 00fafaef has its CatchHandler @ 00fafb54 */
  FUN_00f4641c(3,param_1,3);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fafb74  FUN_00fafb74  size=744

void FUN_00fafb74(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  lVar10 = *(long *)(param_1 + 0x22f0);
  iVar4 = **(int **)(param_1 + 0x2300);
  FUN_00fddef4(lVar10);
  lVar8 = (long)*(int *)(lVar10 + 0x4c);
  lVar6 = (long)iVar4 * 4;
  lVar9 = (*(long **)(lVar10 + 0x18))[2];
  lVar7 = (*(int *)(lVar10 + 0x10) - lVar8) + (long)iVar4;
  pfVar1 = (float *)(*(long *)(lVar10 + 0x28) + (long)*(int *)(lVar10 + 0x10) * 4 + lVar8 * -4 +
                    lVar6);
  pfVar2 = (float *)(**(long **)(lVar10 + 0x18) + lVar7 * 4 + lVar9 * lVar7 * 4);
  local_48 = *pfVar2 * (1.0 / SQRT(*pfVar1));
  pfVar3 = pfVar2 + lVar9;
  local_44 = *pfVar3 * (1.0 / SQRT(pfVar1[1]));
  local_40 = pfVar2[lVar9 * 2] * (1.0 / SQRT(pfVar1[2]));
  local_3c = pfVar2[1] * (1.0 / SQRT(*pfVar1));
  local_38 = pfVar3[1] * (1.0 / SQRT(pfVar1[1]));
  local_34 = *(float *)((long)pfVar2 + (lVar9 << 3 | 4U)) * (1.0 / SQRT(pfVar1[2]));
  local_30 = pfVar2[2] * (1.0 / SQRT(*pfVar1));
  local_2c = pfVar3[2] * (1.0 / SQRT(pfVar1[1]));
  local_28 = (pfVar2 + lVar9 * 2)[2] * (1.0 / SQRT(pfVar1[2]));
  lVar7 = (long)*(int *)(lVar10 + 0x10) * 4;
  pfVar1 = (float *)(*(long *)(lVar10 + 0x28) + lVar7 + lVar8 * -4 + lVar6);
  pfVar2 = (float *)(*(long *)(lVar10 + 0x20) + lVar7 + lVar8 * -4 + lVar6);
  local_58 = *pfVar2 / SQRT(*pfVar1);
  local_54 = pfVar2[1] / SQRT(pfVar1[1]);
  local_50 = pfVar2[2] / SQRT(pfVar1[2]);
  uVar5 = FUN_0101ac78(SQRT(*(float *)(param_1 + 0x70) +
                            *(float *)(param_1 + 0x70) *
                            (*(float *)(param_1 + 0x74) +
                            *(float *)(param_1 + 0x74) *
                            *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78))),&local_48,
                       &local_58,&local_68);
  if ((uVar5 & 1) == 0) {
    if ((PTR_PTR_019a2c80[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2c80,*(undefined8 *)(PTR_PTR_019a2c80 + 8),
                         "Norm constrained solution failed",0x20);
    }
    local_60 = local_50 / local_28;
    fVar12 = (local_54 - local_2c * local_60) / local_38;
    fVar13 = (local_58 - (fVar12 + local_3c * local_60 * local_30)) / local_48;
    fVar15 = fVar13 + fVar13 * (fVar12 + fVar12 * local_60 * local_60);
    fVar14 = SQRT(fVar15);
    fVar11 = SQRT(*(float *)(param_1 + 0x70) +
                  *(float *)(param_1 + 0x70) *
                  (*(float *)(param_1 + 0x74) +
                  *(float *)(param_1 + 0x74) *
                  *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78)));
    if (*(float *)(param_1 + 0x88) <= ABS(fVar14 - fVar11)) {
      FUN_00fafe5c(&local_78,param_1 + 0x18);
      local_68 = local_78;
      local_60 = local_70;
    }
    else {
      if (0.0 < fVar15) {
        fVar13 = fVar13 / fVar14;
        fVar12 = fVar12 / fVar14;
        local_60 = local_60 / fVar14;
      }
      local_60 = fVar11 * local_60;
      local_68 = CONCAT44(fVar11 * fVar12,fVar11 * fVar13);
    }
  }
  FUN_00fb009c(*(undefined8 *)(param_1 + 0x22f0),&local_68,(long)**(int **)(param_1 + 0x2300));
  return;
}


// ==== 00fafe5c  FUN_00fafe5c  size=576

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fafe5c(float *param_1,float param_2,ulong *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar17;
  undefined8 uVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  ulong uVar27;
  ulong local_70;
  float local_68;
  undefined1 auStack_60 [8];
  ulong *local_58;
  float local_44;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)*param_3 < 2) {
    uVar27 = 0;
    fVar20 = 0.0;
  }
  else {
    fVar8 = (float)_UNK_00415c78;
    fVar9 = (float)((ulong)_UNK_00415c78 >> 0x20);
    fVar6 = (float)_DAT_00415c70;
    fVar7 = (float)((ulong)_DAT_00415c70 >> 0x20);
    uVar27 = 0;
    lVar3 = (*param_3 & 0xffffffff) - 1;
    pfVar4 = (float *)(param_3[1] + 0xc58);
    fVar20 = 0.0;
    do {
      fVar10 = *pfVar4;
      fVar21 = pfVar4[-4];
      fVar18 = pfVar4[-3];
      auVar13._4_4_ = fVar7;
      auVar13._0_4_ = fVar6;
      auVar13._8_4_ = fVar8;
      auVar13._12_4_ = fVar9;
      auVar2._4_4_ = fVar7;
      auVar2._0_4_ = fVar6;
      auVar2._8_4_ = fVar8;
      auVar2._12_4_ = fVar9;
      auVar13 = NEON_ext(auVar13,auVar2,8,1);
      fVar5 = (float)*(undefined8 *)(pfVar4 + -2);
      fVar11 = (float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20);
      fVar12 = auVar13._0_4_;
      fVar25 = fVar6 * fVar11;
      fVar15 = (float)*(undefined8 *)(pfVar4 + -6);
      fVar17 = (float)((ulong)*(undefined8 *)(pfVar4 + -6) >> 0x20);
      dVar22 = (double)CONCAT44(fVar8 * fVar5,fVar7 * fVar10) -
               (double)CONCAT44(fVar6 * fVar10,fVar12 * fVar11);
      fVar23 = fVar25 - fVar7 * fVar5;
      fVar24 = (fVar21 * fVar9 + fVar18 * fVar8 + fVar6 * fVar17) - fVar7 * fVar15;
      fVar19 = ((fVar18 * fVar9 - fVar6 * fVar15) - fVar7 * fVar17) - fVar21 * fVar8;
      dVar26 = (double)CONCAT44(fVar17 * fVar9 + fVar7 * fVar18 + fVar8 * fVar15,
                                fVar15 * fVar9 + fVar6 * fVar18 + fVar7 * fVar21) -
               (double)CONCAT44(fVar6 * fVar21,fVar12 * fVar17);
      fVar15 = SUB84(dVar22,0);
      fVar15 = fVar15 + fVar15;
      fVar17 = (float)((ulong)dVar22 >> 0x20);
      fVar17 = fVar17 + fVar17;
      fVar23 = fVar23 + fVar23;
      uVar16 = NEON_ext(CONCAT44(fVar17,fVar15),
                        CONCAT44((fVar25 - fVar25) + (fVar25 - fVar25),fVar23),4,1);
      dVar22 = (double)CONCAT44(fVar8 * fVar15,fVar7 * fVar23) -
               (double)CONCAT44(fVar6 * (float)((ulong)uVar16 >> 0x20),fVar12 * (float)uVar16);
      fVar8 = SUB84(dVar26,0);
      auVar14._0_4_ = fVar8 * fVar8;
      fVar12 = (float)((ulong)dVar26 >> 0x20);
      auVar14._4_4_ = fVar12 * fVar12;
      auVar14._8_4_ = fVar24 * fVar24;
      auVar14._12_4_ = fVar19 * fVar19;
      auVar13 = NEON_ext(auVar14,auVar14,8,1);
      uVar27 = CONCAT44((float)(uVar27 >> 0x20) +
                        fVar11 + fVar17 * fVar9 + (float)((ulong)dVar22 >> 0x20),
                        (float)uVar27 + fVar5 + fVar15 * fVar9 + SUB84(dVar22,0));
      fVar5 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar13._0_4_ + auVar13._4_4_);
      lVar3 = lVar3 + -1;
      fVar20 = fVar20 + (fVar6 * fVar17 - fVar7 * fVar15) + fVar10 + fVar9 * fVar23;
      fVar6 = fVar8 / fVar5;
      fVar7 = fVar12 / fVar5;
      fVar8 = fVar24 / fVar5;
      fVar9 = fVar19 / fVar5;
      pfVar4 = pfVar4 + 0x30c;
    } while (lVar3 != 0);
  }
  fVar8 = (float)uVar27;
  fVar6 = (float)(uVar27 >> 0x20);
  fVar7 = fVar8 * fVar8 + fVar20 + fVar20 * fVar6 * fVar6;
  if ((PTR_PTR_019a2c80[0x10] & 0xe) != 0) {
    local_68 = fVar20;
    local_70 = uVar27;
    if (0.0 < fVar7) {
      local_68 = SQRT(fVar7);
      local_70 = CONCAT44(fVar6 / local_68,fVar8 / local_68);
      local_68 = fVar20 / local_68;
    }
    local_58 = &local_70;
    local_44 = param_2;
    FUN_00fb0318(PTR_PTR_019a2c80,2,"Initializing gravity from accel only: {}",0x28,auStack_60);
  }
  if (0.0 < fVar7) {
    fVar7 = SQRT(fVar7);
    uVar27 = (ulong)(uint)(fVar8 / fVar7);
    fVar6 = fVar6 / fVar7;
    fVar20 = fVar20 / fVar7;
  }
  *param_1 = -(float)uVar27 * param_2;
  param_1[1] = -fVar6 * param_2;
  param_1[2] = -fVar20 * param_2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fb009c  FUN_00fb009c  size=636

void FUN_00fb009c(long param_1,float *param_2,ulong param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float *local_a0;
  ulong local_98;
  undefined8 uStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long local_68;
  long lStack_60;
  long local_58;
  undefined1 auStack_50 [8];
  float **local_48;
  undefined4 *puStack_40;
  undefined1 *local_38;
  undefined1 *local_30;
  float *apfStack_28 [2];
  long local_18;
  undefined4 local_8 [2];
  
  local_30 = (undefined1 *)&local_a0;
  plVar13 = *(long **)(param_1 + 0x18);
  lVar10 = (long)*(int *)(param_1 + 0x4c);
  lVar6 = (long)*(int *)(param_1 + 0x10);
  lVar11 = *plVar13;
  lVar12 = plVar13[2];
  local_68 = lVar6 - lVar10;
  lStack_60 = local_68 + param_3;
  uStack_90 = 3;
  local_a0 = (float *)(lVar11 + lStack_60 * 4 + lVar12 * local_68 * 4);
  lStack_80 = plVar13[1];
  local_88 = *plVar13;
  local_78 = plVar13[2];
  lVar8 = *(long *)(param_1 + 0x20);
  lVar16 = lStack_60;
  if ((long)param_3 < 1) goto LAB_00fb024c;
  uVar14 = 0;
  if ((param_3 < 4) || (local_78 != 1)) {
LAB_00fb01d8:
    lVar16 = param_3 - uVar14;
    pfVar7 = (float *)(lVar11 + ((param_3 + uVar14 * local_78 + lVar12 * local_68 + lVar6) - lVar10)
                                * 4 + 4);
    pfVar9 = (float *)(lVar8 + ((uVar14 + lVar6) - lVar10) * 4);
    do {
      lVar16 = lVar16 + -1;
      *pfVar9 = *pfVar9 - (pfVar7[1] + param_2[2] * (pfVar7[-1] + *param_2 * *pfVar7 * param_2[1]));
      pfVar7 = pfVar7 + local_78;
      pfVar9 = pfVar9 + 1;
    } while (lVar16 != 0);
  }
  else {
    pfVar7 = (float *)(lVar8 + lStack_60 * 4);
    puVar15 = (undefined8 *)(lVar8 + lVar6 * 4 + lVar10 * -4);
    uVar14 = 0;
    if ((puVar15 < (undefined8 *)
                   (lVar11 + ((lVar12 * local_68 + param_3 * 2 + lVar6) - lVar10) * 4 + 8) &&
         local_a0 < pfVar7) ||
       (puVar15 < (undefined8 *)((long)param_2 + 9U) && param_2 + 2 < pfVar7)) goto LAB_00fb01d8;
    fVar2 = *param_2;
    fVar3 = param_2[2];
    fVar4 = param_2[1];
    uVar14 = param_3 & 0xfffffffffffffffc;
    puVar17 = (undefined8 *)(lVar11 + ((param_3 + lVar12 * local_68 + lVar6) - lVar10) * 4 + 4);
    uVar5 = uVar14;
    do {
      uVar19 = *puVar17;
      uVar18 = *(undefined8 *)((long)puVar17 + -4);
      uVar20 = *(undefined8 *)((long)puVar17 + 4);
      uVar5 = uVar5 - 4;
      puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                            ((float)((ulong)puVar17[1] >> 0x20) * fVar4 +
                             (float)((ulong)*(undefined8 *)((long)puVar17 + 4) >> 0x20) * fVar2 +
                            (float)((ulong)*(undefined8 *)((long)puVar17 + 0xc) >> 0x20) * fVar3),
                            (float)puVar15[1] -
                            ((float)puVar17[1] * fVar4 +
                             (float)*(undefined8 *)((long)puVar17 + 4) * fVar2 +
                            (float)*(undefined8 *)((long)puVar17 + 0xc) * fVar3));
      *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) -
                          ((float)((ulong)uVar19 >> 0x20) * fVar4 +
                           (float)((ulong)uVar18 >> 0x20) * fVar2 +
                          (float)((ulong)uVar20 >> 0x20) * fVar3),
                          (float)*puVar15 -
                          ((float)uVar19 * fVar4 + (float)uVar18 * fVar2 + (float)uVar20 * fVar3));
      puVar17 = puVar17 + 2;
      puVar15 = puVar15 + 2;
    } while (uVar5 != 0);
    if (uVar14 != param_3) goto LAB_00fb01d8;
  }
  lVar6 = (long)*(int *)(param_1 + 0x10);
  lVar10 = (long)*(int *)(param_1 + 0x4c);
  plVar13 = *(long **)(param_1 + 0x18);
  lVar8 = *(long *)(param_1 + 0x20);
  lVar16 = (lVar6 - lVar10) + param_3;
LAB_00fb024c:
  lVar11 = plVar13[2];
  pfVar1 = (float *)(*plVar13 + lVar16 * 4 + lVar16 * lVar11 * 4);
  pfVar7 = (float *)(lVar8 + lVar6 * 4 + lVar10 * -4 + param_3 * 4);
  pfVar9 = pfVar1 + lVar11;
  *pfVar7 = pfVar1[2] + param_2[2] * (*pfVar1 + *param_2 * pfVar1[1] * param_2[1]);
  pfVar1 = pfVar1 + lVar11 * 2;
  pfVar7[1] = pfVar9[2] + param_2[2] * (*pfVar9 + *param_2 * pfVar9[1] * param_2[1]);
  local_48 = apfStack_28;
  local_38 = auStack_50;
  puStack_40 = local_8;
  pfVar7[2] = pfVar1[2] + param_2[2] * (*pfVar1 + *param_2 * pfVar1[1] * param_2[1]);
  local_8[0] = 0;
  local_98 = param_3;
  local_58 = local_78;
  apfStack_28[0] = local_a0;
  local_18 = local_78;
  FUN_00f451a4(&local_48);
  return;
}


// ==== 00fb0318  FUN_00fb0318  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb0318(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined *puStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_019a2d38;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00fb038c to 00fb03b7 has its CatchHandler @ 00fb03fc */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 00fb041c  FUN_00fb041c  size=144

void FUN_00fb041c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00fb04ac(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00fb04ac  FUN_00fb04ac  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00fb04ac(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00fb0500 to 00fb0507 has its CatchHandler @ 00fb071c */
  local_290 = auStack_278;
  FUN_00fb0744(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00fb06ac;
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
                    /* try { // try from 00fb0584 to 00fb0717 has its CatchHandler @ 00fb0720 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00fb05ec:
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
    goto LAB_00fb05ec;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00fb0688:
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
    goto LAB_00fb0688;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00fb06ac:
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


// ==== 00fb0744  FUN_00fb0744  size=388

void FUN_00fb0744(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 00fb079c to 00fb07a7 has its CatchHandler @ 00fb08ec */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00fb07c0 to 00fb07cb has its CatchHandler @ 00fb08d0 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00fb07d4 to 00fb07df has its CatchHandler @ 00fb08c8 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00fb07e0 to 00fb0813 has its CatchHandler @ 00fb08d4 */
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
                    /* try { // try from 00fb0848 to 00fb0893 has its CatchHandler @ 00fb08fc */
  FUN_00fb0918(&local_130,param_2);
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


// ==== 00fb0918  FUN_00fb0918  size=496

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00fb0918(undefined8 param_1,long param_2)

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
  float local_28;
  
  local_28 = *(float *)(param_2 + 0x1c);
  uVar1 = **(undefined8 **)(param_2 + 8);
  local_30 = CONCAT44(-(float)((ulong)uVar1 >> 0x20) * local_28,-(float)uVar1 * local_28);
  local_100 = 0x2002;
  local_fe = 0;
  local_28 = local_28 * -*(float *)(*(undefined8 **)(param_2 + 8) + 1);
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 00fb0978 to 00fb09ab has its CatchHandler @ 00fb0bf0 */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 00fb09ac to 00fb09bb has its CatchHandler @ 00fb0b08 */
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


// ==== 00fb0c5c  FUN_00fb0c5c  size=584

void FUN_00fb0c5c(long param_1,ulong *param_2,long param_3)

{
  undefined8 **__s;
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  long local_140;
  long lStack_138;
  undefined8 **local_130;
  long lStack_128;
  undefined8 uStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long local_f8;
  long lStack_f0;
  long local_e8;
  undefined8 **local_e0;
  long local_d8;
  long local_d0;
  undefined4 local_c4;
  ulong local_c0 [2];
  void ***local_b0;
  ulong *puStack_a8;
  long *local_a0;
  void ***local_98;
  long lStack_90;
  long local_88;
  long local_78;
  long lStack_70;
  long local_68;
  
  plVar6 = *(long **)(param_1 + 0x18);
  local_f8 = (long)*(int *)(param_1 + 0x10) - (long)*(int *)(param_1 + 0x4c);
  lStack_f0 = local_f8 + param_3;
  local_130 = (undefined8 **)(*plVar6 + lStack_f0 * 4 + plVar6[2] * local_f8 * 4);
  uStack_120 = 9;
  lStack_110 = plVar6[1];
  local_118 = *plVar6;
  local_108 = plVar6[2];
  local_c0[0] = *param_2;
  local_a0 = (long *)0x9;
  local_140 = CONCAT44(local_140._4_4_,0xbf800000);
  local_e0 = (undefined8 **)
             (*(long *)(param_1 + 0x20) + (long)*(int *)(param_1 + 0x10) * 4 +
             (long)*(int *)(param_1 + 0x4c) * -4);
  lStack_128 = param_3;
  local_e8 = local_108;
  local_d8 = param_3;
  local_b0 = (void ***)local_130;
  puStack_a8 = (ulong *)param_3;
  local_98 = (void ***)local_118;
  lStack_90 = lStack_110;
  local_88 = local_108;
  local_78 = local_f8;
  lStack_70 = lStack_f0;
  local_68 = local_108;
  FUN_00fb10b0(&local_b0,local_c0,&local_e0,&local_140);
  plVar6 = *(long **)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x4c);
  lStack_138 = plVar6[1];
  local_140 = *plVar6;
  lVar9 = *plVar6;
  lVar8 = plVar6[2];
  uVar7 = *param_2;
  __s = (undefined8 **)
        (*(long *)(param_1 + 0x20) + (long)iVar3 * 4 + (long)iVar4 * -4 + param_3 * 4);
  uVar5 = (ulong)-((uint)__s >> 2) & 3;
  if (((ulong)__s & 3) != 0) {
    uVar5 = 9;
  }
  local_d8 = 9;
  uVar10 = (uint)(9 - uVar5);
  uVar10 = (int)(uVar10 + ((uVar10 & 0xc0) >> 6)) >> 2;
  uVar11 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
  local_e0 = __s;
  if (uVar5 != 0) {
    memset(__s,0,uVar5 << 2);
  }
  param_3 = ((long)iVar3 - (long)iVar4) + param_3;
  uVar1 = uVar11 + uVar5;
  if (((ulong)__s & 3) == 0) {
    uVar2 = uVar1;
    if (1 < uVar5) {
      uVar2 = uVar5 | 4;
    }
    memset((void *)((long)__s + uVar5 * 4),0,(uVar2 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if ((long)uVar1 < 9) {
    memset((void *)((long)__s + uVar1 * 4),0,((9 - uVar5) - uVar11) * 4);
  }
  local_b0 = (void ***)(lVar9 + param_3 * 4 + param_3 * lVar8 * 4);
  local_a0 = (long *)0x9;
  puStack_a8 = (ulong *)0x9;
  local_c4 = 0x3f800000;
  lStack_90 = lStack_138;
  local_98 = (void ***)local_140;
  local_c0[0] = uVar7;
  local_88 = lVar8;
  local_78 = param_3;
  lStack_70 = param_3;
  local_68 = lVar8;
  FUN_00fb10b0(&local_b0,local_c0,&local_e0,&local_c4);
  local_a0 = &local_140;
  local_98 = &local_130;
  local_c0[0] = local_c0[0] & 0xffffffff00000000;
  local_e0 = local_130;
  local_d0 = local_e8;
  local_b0 = &local_e0;
  puStack_a8 = local_c0;
  FUN_00f451a4(&local_b0);
  return;
}


// ==== 00fb0ea4  FUN_00fb0ea4  size=524

void FUN_00fb0ea4(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = 0;
  lVar4 = 0;
  do {
    lVar5 = lVar4 * 4;
    *(float *)(*(long *)*param_1 + lVar3) =
         (1.0 / SQRT(**(float **)param_1[1])) * *(float *)(((undefined8 *)param_1[1])[3] + lVar5);
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 4) =
         (1.0 / SQRT(*(float *)(*plVar2 + 4))) * *(float *)(plVar2[3] + (lVar4 + plVar2[5]) * 4);
    plVar2 = (long *)param_1[1];
    lVar4 = lVar4 + 1;
    *(float *)(*(long *)*param_1 + lVar3 + 8) =
         (1.0 / SQRT(*(float *)(*plVar2 + 8))) * *(float *)(plVar2[3] + plVar2[5] * 8 + lVar5);
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 0xc) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0xc))) * *(float *)(plVar2[3] + plVar2[5] * 0xc + lVar5);
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 0x10) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0x10))) * *(float *)(plVar2[3] + plVar2[5] * 0x10 + lVar5)
    ;
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 0x14) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0x14))) * *(float *)(plVar2[3] + plVar2[5] * 0x14 + lVar5)
    ;
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 0x18) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0x18))) * *(float *)(plVar2[3] + plVar2[5] * 0x18 + lVar5)
    ;
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 0x1c) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0x1c))) * *(float *)(plVar2[3] + plVar2[5] * 0x1c + lVar5)
    ;
    plVar2 = (long *)param_1[1];
    lVar1 = *(long *)*param_1 + lVar3;
    lVar3 = lVar3 + 0x24;
    *(float *)(lVar1 + 0x20) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0x20))) * *(float *)(plVar2[3] + plVar2[5] * 0x20 + lVar5)
    ;
  } while (lVar4 != 9);
  return;
}


// ==== 00fb10b0  FUN_00fb10b0  size=132

void FUN_00fb10b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined1 auStack_90 [72];
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = (undefined1 *)*param_2;
  if (local_48 == (undefined1 *)0x0) {
    local_48 = auStack_90;
  }
  local_38 = *param_1;
  uStack_30 = param_1[9];
  uStack_40 = 1;
  FUN_00a3510c(*param_4,param_1[1],param_1[2],&local_38,&local_48,*param_3,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fb1134  FUN_00fb1134  size=420

void FUN_00fb1134(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_a8 [72];
  
  puVar2 = PTR_DAT_019a2970;
  puVar1 = PTR_DAT_0199e030;
  lVar3 = **(long **)(param_1 + 0x10);
  uVar5 = (ulong)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
  lVar11 = 0x2308;
  if (*(char *)(param_1 + 0x2329) != '\0') {
    lVar11 = 0x2300;
  }
  lVar6 = (long)*(int *)(lVar3 + uVar5 * 0x40 + 0x20);
  if (lVar6 != 1) {
    uVar9 = *(undefined8 *)(param_1 + lVar11);
    lVar10 = 0;
    lVar6 = lVar6 + -2;
    lVar11 = 0xc30;
    while( true ) {
      lVar3 = lVar3 + (long)(int)uVar5 * 0x40;
      FUN_00f36bb4(auStack_a8,*(undefined8 *)(param_1 + 0x22f0),6,
                   *(undefined4 *)
                    (*(long *)(lVar3 + 0x28) +
                    (long)*(int *)(lVar3 + 0x30) *
                    (long)*(int *)(*(long *)(lVar3 + 0x10) + (lVar10 >> 0x1e))),0,0,0);
      lVar8 = (*(long **)(param_1 + 0x10))[4];
      lVar4 = **(long **)(param_1 + 0x10);
      lVar3 = lVar4 + (long)*(int *)(lVar8 + (long)*(int *)puVar1 * 4) * 0x40;
      piVar7 = *(int **)(lVar3 + 0x10);
      lVar4 = lVar4 + (long)*(int *)(lVar8 + (long)*(int *)puVar2 * 4) * 0x40;
      lVar8 = *(long *)(lVar3 + 0x28);
      lVar3 = (long)*(int *)(lVar3 + 0x30);
                    /* try { // try from 00fb1278 to 00fb1287 has its CatchHandler @ 00fb12d8 */
      FUN_00fb12ec(*(undefined4 *)(param_1 + 0x8c),
                   lVar8 + lVar3 * *(int *)((long)piVar7 + (lVar10 >> 0x1e)),
                   lVar8 + *(int *)((long)piVar7 + (lVar10 + 0x100000000 >> 0x1e)) * lVar3,uVar9,
                   *(long *)(lVar4 + 0x28) +
                   (long)*(int *)(lVar4 + 0x30) * (long)**(int **)(lVar4 + 0x10),
                   *(long *)(param_1 + 0x20) + lVar11,auStack_a8,param_1 + 0x2334,
                   *(undefined8 *)(lVar8 + *piVar7 * lVar3 + 0x600));
      FUN_00f3714c(auStack_a8);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      lVar10 = lVar10 + 0x100000000;
      lVar3 = **(long **)(param_1 + 0x10);
      lVar11 = lVar11 + 0xc30;
      uVar5 = (ulong)*(uint *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar1 * 4);
    }
  }
  return;
}


// ==== 00fb12ec  FUN_00fb12ec  size=4032

void FUN_00fb12ec(float param_1,int *param_2,int *param_3,int *param_4,int *param_5,long param_6,
                 long *param_7,float *param_8,long param_9)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [16];
  float *pfVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  long lVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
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
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  float local_2c8;
  float fStack_2c4;
  float local_2c0;
  float fStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float local_2b0;
  float fStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float local_2a0;
  float fStack_29c;
  undefined4 local_298;
  float local_294;
  float fStack_290;
  undefined4 local_28c;
  float local_288;
  float fStack_284;
  float local_280;
  undefined4 local_27c;
  float local_278;
  float local_274;
  undefined4 local_270;
  float local_26c;
  float local_268;
  float fStack_264;
  undefined4 local_260;
  float local_25c;
  float fStack_258;
  undefined4 local_254;
  undefined1 *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  float *local_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  long local_1a8;
  undefined8 *local_198;
  undefined8 uStack_190;
  long local_188;
  long local_180;
  float *local_170;
  undefined8 uStack_168;
  long local_160;
  long local_158;
  float local_144;
  undefined1 *local_140;
  undefined1 *puStack_138;
  undefined8 local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined1 auStack_110 [8];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_ec;
  undefined4 local_e4;
  undefined8 local_d0;
  undefined1 auStack_c0 [12];
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined1 auStack_98 [24];
  int local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar1 = (ulong)*(byte *)((long)param_2 + 0x55) + (ulong)*(byte *)(param_2 + 0x15) +
          (ulong)*(byte *)((long)param_2 + 0x56) + (ulong)*(byte *)((long)param_2 + 0x57) +
          (ulong)*(byte *)(param_2 + 0x16);
  local_160 = uVar1 * 3;
  if ((uVar1 & 0xff) == 0) {
    iVar12 = *(int *)((long)param_7 + 0x14);
    if (iVar12 < 0) goto LAB_00fb13f0;
LAB_00fb13e4:
    iVar12 = iVar12 - *(int *)((long)param_7 + 0x14);
  }
  else {
    iVar12 = *param_2;
    if (-1 < iVar12) {
      iVar4 = *(int *)param_7[6];
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)param_7[6] = iVar3;
      iVar4 = *(int *)(param_7[6] + 4);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 4) = iVar3;
      iVar4 = *(int *)(param_7[6] + 8);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 8) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0xc);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0xc) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x10);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x10) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x14);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x14) = iVar3;
      goto LAB_00fb13e4;
    }
LAB_00fb13f0:
    iVar12 = *(int *)((long)param_7 + 0xc);
  }
  local_158 = (long)(int)param_7[2];
  local_170 = (float *)(*param_7 + (long)iVar12 * 4);
  uStack_168 = 6;
  uVar1 = (ulong)*(byte *)((long)param_3 + 0x55) + (ulong)*(byte *)(param_3 + 0x15) +
          (ulong)*(byte *)((long)param_3 + 0x56) + (ulong)*(byte *)((long)param_3 + 0x57) +
          (ulong)*(byte *)(param_3 + 0x16);
  local_188 = uVar1 * 3;
  if ((uVar1 & 0xff) == 0) {
    iVar12 = *(int *)((long)param_7 + 0x14);
    if (iVar12 < 0) goto LAB_00fb14d4;
LAB_00fb14c8:
    iVar12 = iVar12 - *(int *)((long)param_7 + 0x14);
  }
  else {
    iVar12 = *param_3;
    if (-1 < iVar12) {
      iVar4 = *(int *)param_7[6];
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)param_7[6] = iVar3;
      iVar4 = *(int *)(param_7[6] + 4);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 4) = iVar3;
      iVar4 = *(int *)(param_7[6] + 8);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 8) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0xc);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0xc) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x10);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x10) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x14);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x14) = iVar3;
      goto LAB_00fb14c8;
    }
LAB_00fb14d4:
    iVar12 = *(int *)((long)param_7 + 0xc);
  }
  local_180 = (long)(int)param_7[2];
  local_198 = (undefined8 *)(*param_7 + (long)iVar12 * 4);
  uStack_190 = 6;
  fVar15 = -(float)*(undefined8 *)(param_2 + 4);
  fVar17 = -(float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  fVar19 = -(float)param_2[6];
  fVar18 = (float)param_2[7];
  fVar20 = fVar15 * fVar15;
  fVar21 = fVar17 * fVar17;
  auVar23._4_4_ = fVar21;
  auVar23._0_4_ = fVar20;
  auVar23._8_4_ = fVar19 * fVar19;
  auVar23._12_4_ = fVar18 * fVar18;
  auVar6._4_4_ = fVar21;
  auVar6._0_4_ = fVar20;
  auVar6._8_4_ = fVar19 * fVar19;
  auVar6._12_4_ = fVar18 * fVar18;
  auVar23 = NEON_ext(auVar23,auVar6,8,1);
  fVar20 = SQRT(fVar20 + fVar21 + auVar23._0_4_ + auVar23._4_4_);
  fVar15 = fVar15 / fVar20;
  fVar17 = fVar17 / fVar20;
  fVar19 = fVar19 / fVar20;
  fVar18 = fVar18 / fVar20;
  fVar22 = fVar17 + fVar17;
  fVar24 = fVar19 + fVar19;
  fVar27 = (fVar15 + fVar15) * fVar18;
  fVar29 = (fVar15 + fVar15) * fVar15;
  fVar25 = fVar22 * fVar15 - fVar24 * fVar18;
  fVar26 = fVar22 * fVar15 + fVar24 * fVar18;
  fVar21 = fVar24 * fVar15 + fVar22 * fVar18;
  fVar20 = fVar24 * fVar17 - fVar27;
  fVar18 = fVar24 * fVar15 - fVar22 * fVar18;
  fVar27 = fVar24 * fVar17 + fVar27;
  fVar28 = 1.0 - (fVar22 * fVar17 + fVar24 * fVar19);
  fVar19 = 1.0 - (fVar29 + fVar24 * fVar19);
  fVar15 = 1.0 - (fVar29 + fVar22 * fVar17);
  fVar33 = -fVar25;
  fVar32 = -fVar21;
  fVar31 = -fVar26;
  fVar29 = -fVar20;
  fVar24 = -fVar18;
  fVar22 = -fVar27;
  fVar34 = -fVar28;
  fVar30 = -fVar19;
  fVar17 = -fVar15;
  if ((char)(*(char *)((long)param_2 + 0x55) + (char)param_2[0x15] + *(char *)((long)param_2 + 0x56)
             + *(char *)((long)param_2 + 0x57) + (char)param_2[0x16]) == '\x02') {
    pfVar11 = local_170 + local_158;
    pfVar7 = local_170 + local_158 * 2;
    local_170[2] = 0.0;
    local_170[0] = 0.0;
    local_170[1] = 0.0;
    pfVar11[0] = 0.0;
    pfVar11[1] = 0.0;
    pfVar11[2] = 0.0;
    pfVar7[0] = 0.0;
    pfVar7[1] = 0.0;
    pfVar7[2] = 0.0;
    pfVar7 = local_170 + local_158 * 3;
    pfVar11 = pfVar7 + local_158;
    *pfVar7 = fVar34;
    pfVar7[1] = fVar33;
    pfVar7[2] = fVar32;
    *pfVar11 = fVar31;
    pfVar11[1] = fVar30;
    pfVar11[2] = fVar29;
    pfVar7[local_158 * 2] = fVar24;
    *(float *)((long)pfVar7 + (local_158 << 3 | 4U)) = fVar22;
    (pfVar7 + local_158 * 2)[2] = fVar17;
    pfVar7 = local_170 + 3;
    *pfVar7 = fVar34;
    pfVar11 = pfVar7 + local_158;
    local_170[4] = fVar33;
    local_170[5] = fVar32;
    *pfVar11 = fVar31;
    pfVar11[1] = fVar30;
    pfVar11[2] = fVar29;
    pfVar7[local_158 * 2] = fVar24;
    *(float *)((long)pfVar7 + (local_158 << 3 | 4U)) = fVar22;
    (pfVar7 + local_158 * 2)[2] = fVar17;
    fVar35 = *(float *)(param_6 + 0x50);
    pfVar13 = local_170 + local_158 * 3 + 3;
    *pfVar13 = fVar35 * fVar34;
    pfVar11 = pfVar13 + local_158;
    pfVar7 = pfVar13 + local_158 * 2;
    local_170[local_158 * 3 + 4] = fVar35 * fVar33;
    local_170[local_158 * 3 + 5] = fVar35 * fVar32;
    *pfVar11 = fVar35 * fVar31;
    pfVar11[1] = fVar35 * fVar30;
    pfVar11[2] = fVar35 * fVar29;
    *pfVar7 = fVar35 * fVar24;
    *(float *)((long)pfVar13 + (local_158 << 3 | 4U)) = fVar35 * fVar22;
  }
  else {
    pfVar11 = local_170 + local_158;
    *local_170 = fVar34;
    local_170[1] = fVar33;
    local_170[2] = fVar32;
    *pfVar11 = fVar31;
    pfVar11[1] = fVar30;
    pfVar11[2] = fVar29;
    local_170[local_158 * 2] = fVar24;
    *(float *)((long)local_170 + (local_158 << 3 | 4U)) = fVar22;
    (local_170 + local_158 * 2)[2] = fVar17;
    fVar35 = *(float *)(param_6 + 0x50);
    pfVar13 = local_170 + local_158 * 3;
    pfVar11 = pfVar13 + local_158;
    pfVar7 = pfVar13 + local_158 * 2;
    *pfVar13 = fVar35 * fVar34;
    pfVar13[1] = fVar35 * fVar33;
    pfVar13[2] = fVar35 * fVar32;
    *pfVar11 = fVar35 * fVar31;
    pfVar11[1] = fVar35 * fVar30;
    pfVar11[2] = fVar35 * fVar29;
    *pfVar7 = fVar35 * fVar24;
    *(float *)((long)pfVar13 + (local_158 << 3 | 4U)) = fVar35 * fVar22;
  }
  pfVar7[2] = fVar35 * fVar17;
  *local_198 = 0;
  *(undefined4 *)(local_198 + 1) = 0;
  puVar2 = (undefined8 *)((long)local_198 + local_180 * 4);
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  local_198[local_180] = 0;
  *(undefined4 *)(local_198 + local_180 + 1) = 0;
  pfVar7 = (float *)((long)local_198 + local_180 * 0xc);
  pfVar11 = pfVar7 + local_180;
  *pfVar7 = fVar28;
  pfVar7[1] = fVar25;
  pfVar7[2] = fVar21;
  *pfVar11 = fVar26;
  pfVar11[1] = fVar19;
  pfVar11[2] = fVar20;
  pfVar7[local_180 * 2] = fVar18;
  *(float *)((long)pfVar7 + (local_180 << 3 | 4U)) = fVar27;
  (pfVar7 + local_180 * 2)[2] = fVar15;
  pfVar7 = (float *)((long)local_198 + 0xc);
  *pfVar7 = fVar28;
  pfVar11 = pfVar7 + local_180;
  *(float *)(local_198 + 2) = fVar25;
  *(float *)((long)local_198 + 0x14) = fVar21;
  *pfVar11 = fVar26;
  pfVar11[1] = fVar19;
  pfVar11[2] = fVar20;
  pfVar7[local_180 * 2] = fVar18;
  *(float *)((long)pfVar7 + (local_180 << 3 | 4U)) = fVar27;
  (pfVar7 + local_180 * 2)[2] = fVar15;
  puVar8 = (undefined8 *)((long)local_198 + local_180 * 0xc + 0xc);
  *puVar8 = 0;
  *(undefined4 *)((long)local_198 + local_180 * 0xc + 0x14) = 0;
  puVar2 = (undefined8 *)((long)puVar8 + local_180 * 4);
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  puVar8[local_180] = 0;
  *(undefined4 *)(puVar8 + local_180 + 1) = 0;
  puVar9 = (undefined4 *)param_7[4];
  *puVar9 = *(undefined4 *)(param_6 + 0x20);
  puVar9[1] = *(undefined4 *)(param_6 + 0x24);
  puVar9[2] = *(undefined4 *)(param_6 + 0x28);
  lVar10 = param_7[4];
  *(undefined4 *)(lVar10 + 0xc) = *(undefined4 *)(param_6 + 0x2c);
  *(undefined4 *)(lVar10 + 0x10) = *(undefined4 *)(param_6 + 0x30);
  *(undefined4 *)(lVar10 + 0x14) = *(undefined4 *)(param_6 + 0x34);
  if (param_5[0xdf] == 3) {
    iVar12 = *param_5;
    if (iVar12 < 0) {
      iVar12 = *(int *)((long)param_7 + 0xc);
    }
    else {
      iVar4 = *(int *)param_7[6];
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)param_7[6] = iVar3;
      iVar4 = *(int *)(param_7[6] + 4);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 4) = iVar3;
      iVar4 = *(int *)(param_7[6] + 8);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 8) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0xc);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0xc) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x10);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x10) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x14);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x14) = iVar3;
      iVar12 = iVar12 - *(int *)((long)param_7 + 0x14);
    }
    lVar10 = param_6 + 0x524 + (long)*(int *)(param_6 + 0x3b0) * 4;
    pfVar11 = (float *)(*param_7 + (long)iVar12 * 4);
    lVar14 = (long)(int)param_7[2];
    *pfVar11 = -*(float *)(lVar10 + 600);
    pfVar11[1] = -*(float *)(lVar10 + 0x25c);
    uVar1 = lVar14 << 3 | 4;
    pfVar11[2] = -*(float *)(lVar10 + 0x260);
    pfVar11[lVar14] = -*(float *)(lVar10 + 800);
    pfVar11[lVar14 + 1] = -*(float *)(lVar10 + 0x324);
    pfVar11[lVar14 + 2] = -*(float *)(lVar10 + 0x328);
    pfVar11[lVar14 * 2] = -*(float *)(lVar10 + 1000);
    *(float *)((long)pfVar11 + uVar1) = -*(float *)(lVar10 + 0x3ec);
    pfVar11[lVar14 * 2 + 2] = -*(float *)(lVar10 + 0x3f0);
    lVar10 = param_6 + 0x524 + (long)*(int *)(param_6 + 0x3b0) * 4;
    pfVar11 = pfVar11 + lVar14 * 3;
    *pfVar11 = -*(float *)(lVar10 + 0x4b0);
    pfVar11[1] = -*(float *)(lVar10 + 0x4b4);
    pfVar11[2] = -*(float *)(lVar10 + 0x4b8);
    pfVar11[lVar14] = -*(float *)(lVar10 + 0x578);
    pfVar11[lVar14 + 1] = -*(float *)(lVar10 + 0x57c);
    pfVar11[lVar14 + 2] = -*(float *)(lVar10 + 0x580);
    pfVar11[lVar14 * 2] = -*(float *)(lVar10 + 0x640);
    *(float *)((long)pfVar11 + uVar1) = -*(float *)(lVar10 + 0x644);
    pfVar11[lVar14 * 2 + 2] = -*(float *)(lVar10 + 0x648);
  }
  lVar10 = *(long *)(param_4 + 0xc);
  if (lVar10 << 0x20 == 0) {
    iVar12 = *(int *)((long)param_7 + 0x14);
    if (-1 < iVar12) goto LAB_00fb1adc;
  }
  else {
    iVar12 = *param_4;
    if (-1 < iVar12) {
      iVar4 = *(int *)param_7[6];
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)param_7[6] = iVar3;
      iVar4 = *(int *)(param_7[6] + 4);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 4) = iVar3;
      iVar4 = *(int *)(param_7[6] + 8);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 8) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0xc);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0xc) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x10);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x10) = iVar3;
      iVar4 = *(int *)(param_7[6] + 0x14);
      iVar3 = iVar12;
      if (iVar4 <= iVar12) {
        iVar3 = iVar4;
      }
      *(int *)(param_7[6] + 0x14) = iVar3;
LAB_00fb1adc:
      iVar12 = iVar12 - *(int *)((long)param_7 + 0x14);
      goto LAB_00fb1aec;
    }
  }
  iVar12 = *(int *)((long)param_7 + 0xc);
LAB_00fb1aec:
  local_1a8 = (long)(int)param_7[2];
  local_1b0 = (lVar10 << 0x20) >> 0x20;
  local_1c0 = (float *)(*param_7 + (long)iVar12 * 4);
  uStack_1b8 = 6;
  fVar17 = *(float *)(param_6 + 0x50);
  fVar22 = -fVar17;
  fVar24 = fVar28 * fVar22;
  if (param_4[0xc] == 3) {
    pfVar11 = local_1c0 + local_1a8;
    *local_1c0 = fVar24;
    local_1c0[1] = fVar25 * fVar22;
    local_1c0[2] = fVar21 * fVar22;
    *pfVar11 = fVar26 * fVar22;
    pfVar11[1] = fVar19 * fVar22;
    pfVar11[2] = fVar20 * fVar22;
    local_1c0[local_1a8 * 2] = fVar18 * fVar22;
    *(float *)((long)local_1c0 + (local_1a8 << 3 | 4U)) = fVar27 * fVar22;
    (local_1c0 + local_1a8 * 2)[2] = fVar15 * fVar22;
    pfVar7 = local_1c0 + local_1a8 * 3;
    fVar17 = *(float *)(param_6 + 0x50) * *(float *)(param_6 + 0x50) * -0.5;
    pfVar11 = pfVar7 + local_1a8;
    *pfVar7 = fVar28 * fVar17;
    pfVar7[1] = fVar25 * fVar17;
    pfVar7[2] = fVar21 * fVar17;
    *pfVar11 = fVar26 * fVar17;
    pfVar11[1] = fVar19 * fVar17;
    pfVar11[2] = fVar20 * fVar17;
    pfVar7[local_1a8 * 2] = fVar18 * fVar17;
    *(float *)((long)pfVar7 + (local_1a8 << 3 | 4U)) = fVar27 * fVar17;
    (pfVar7 + local_1a8 * 2)[2] = fVar15 * fVar17;
  }
  else {
    fVar29 = fVar26 * fVar22;
    fVar32 = *param_8;
    fVar33 = param_8[1];
    fVar30 = fVar18 * fVar22;
    fVar17 = fVar17 * fVar17 * -0.5;
    fVar34 = param_8[2];
    fVar28 = fVar28 * fVar17;
    *(ulong *)local_1c0 = CONCAT44(fVar24 * fVar33,fVar24 * fVar32);
    local_1c0[2] = fVar24 * fVar34;
    *(ulong *)(local_1c0 + local_1a8) = CONCAT44(fVar29 * fVar33,fVar29 * fVar32);
    (local_1c0 + local_1a8)[2] = fVar29 * fVar34;
    local_1c0[local_1a8 * 2] = fVar30 * fVar32;
    *(float *)((long)local_1c0 + (local_1a8 << 3 | 4U)) = fVar30 * fVar33;
    fVar29 = fVar25 * fVar22;
    fVar31 = fVar19 * fVar22;
    (local_1c0 + local_1a8 * 2)[2] = fVar30 * fVar34;
    fVar30 = fVar27 * fVar22;
    *(ulong *)(local_1c0 + local_1a8 * 3) = CONCAT44(fVar28 * fVar33,fVar28 * fVar32);
    fVar26 = fVar26 * fVar17;
    (local_1c0 + local_1a8 * 3)[2] = fVar28 * fVar34;
    fVar18 = fVar18 * fVar17;
    fVar25 = fVar25 * fVar17;
    local_1c0[local_1a8 * 4] = fVar32 * fVar26;
    pfVar11 = local_1c0 + local_1a8 * 5;
    *(float *)((long)local_1c0 + (local_1a8 << 4 | 4U)) = fVar26 * fVar33;
    *(float *)((long)local_1c0 + (local_1a8 << 4 | 8U)) = fVar26 * fVar34;
    *pfVar11 = fVar32 * fVar18;
    pfVar11[1] = fVar18 * fVar33;
    pfVar11[2] = fVar18 * fVar34;
    fVar18 = *param_8;
    fVar24 = param_8[1];
    fVar26 = param_8[2];
    pfVar11 = local_1c0 + 3;
    *(ulong *)pfVar11 = CONCAT44(fVar29 * fVar24,fVar29 * fVar18);
    local_1c0[5] = fVar29 * fVar26;
    *(ulong *)(pfVar11 + local_1a8) = CONCAT44(fVar31 * fVar24,fVar31 * fVar18);
    (pfVar11 + local_1a8)[2] = fVar31 * fVar26;
    pfVar11[local_1a8 * 2] = fVar30 * fVar18;
    *(float *)((long)pfVar11 + (local_1a8 << 3 | 4U)) = fVar30 * fVar24;
    (pfVar11 + local_1a8 * 2)[2] = fVar30 * fVar26;
    fVar28 = fVar21 * fVar22;
    fVar29 = fVar20 * fVar22;
    fVar19 = fVar19 * fVar17;
    *(ulong *)(pfVar11 + local_1a8 * 3) = CONCAT44(fVar25 * fVar24,fVar25 * fVar18);
    fVar22 = fVar15 * fVar22;
    (pfVar11 + local_1a8 * 3)[2] = fVar25 * fVar26;
    pfVar11[local_1a8 * 4] = fVar19 * fVar18;
    fVar27 = fVar27 * fVar17;
    fVar21 = fVar21 * fVar17;
    pfVar7 = pfVar11 + local_1a8 * 5;
    *(float *)((long)pfVar11 + (local_1a8 << 4 | 4U)) = fVar19 * fVar24;
    *(float *)((long)pfVar11 + (local_1a8 << 4 | 8U)) = fVar19 * fVar26;
    *pfVar7 = fVar27 * fVar18;
    pfVar7[1] = fVar27 * fVar24;
    pfVar7[2] = fVar27 * fVar26;
    fVar19 = *param_8;
    fVar18 = param_8[1];
    fVar27 = param_8[2];
    fVar20 = fVar20 * fVar17;
    fVar15 = fVar15 * fVar17;
    pfVar11 = local_1c0 + 6;
    *(ulong *)pfVar11 = CONCAT44(fVar28 * fVar18,fVar28 * fVar19);
    local_1c0[8] = fVar28 * fVar27;
    *(ulong *)(pfVar11 + local_1a8) = CONCAT44(fVar29 * fVar18,fVar29 * fVar19);
    (pfVar11 + local_1a8)[2] = fVar29 * fVar27;
    pfVar7 = pfVar11 + local_1a8 * 5;
    pfVar11[local_1a8 * 2] = fVar22 * fVar19;
    *(float *)((long)pfVar11 + (local_1a8 << 3 | 4U)) = fVar22 * fVar18;
    (pfVar11 + local_1a8 * 2)[2] = fVar22 * fVar27;
    *(ulong *)(pfVar11 + local_1a8 * 3) = CONCAT44(fVar21 * fVar18,fVar21 * fVar19);
    (pfVar11 + local_1a8 * 3)[2] = fVar21 * fVar27;
    pfVar11[local_1a8 * 4] = fVar20 * fVar19;
    *(float *)((long)pfVar11 + (local_1a8 << 4 | 4U)) = fVar20 * fVar18;
    *(float *)((long)pfVar11 + (local_1a8 << 4 | 8U)) = fVar20 * fVar27;
    *pfVar7 = fVar15 * fVar19;
    pfVar7[1] = fVar15 * fVar18;
    pfVar7[2] = fVar15 * fVar27;
  }
  uStack_248 = *(undefined8 *)(param_6 + 0x460);
  local_250 = *(undefined1 **)(param_6 + 0x458);
  local_240 = *(undefined8 *)(param_6 + 0x468);
  uStack_230 = (undefined4)*(undefined8 *)(param_6 + 0x484);
  uStack_22c = (undefined4)((ulong)*(undefined8 *)(param_6 + 0x484) >> 0x20);
  local_238 = (undefined4)*(undefined8 *)(param_6 + 0x47c);
  uStack_234 = (undefined4)((ulong)*(undefined8 *)(param_6 + 0x47c) >> 0x20);
  local_228 = (undefined4)*(undefined8 *)(param_6 + 0x48c);
  uStack_224 = (undefined4)((ulong)*(undefined8 *)(param_6 + 0x48c) >> 0x20);
  uStack_218 = *(undefined8 *)(param_6 + 0x4a8);
  local_220 = *(undefined8 *)(param_6 + 0x4a0);
  local_210 = *(undefined8 *)(param_6 + 0x4b0);
  local_208 = *(undefined8 *)(param_6 + 0x4c4);
  uStack_200 = (undefined4)*(undefined8 *)(param_6 + 0x4cc);
  uStack_1fc = (undefined4)((ulong)*(undefined8 *)(param_6 + 0x4cc) >> 0x20);
  uStack_1f8 = (undefined4)*(undefined8 *)(param_6 + 0x4d4);
  uStack_1f4 = (undefined4)((ulong)*(undefined8 *)(param_6 + 0x4d4) >> 0x20);
  uStack_1e8 = *(undefined8 *)(param_6 + 0x4f0);
  local_1f0 = *(undefined8 *)(param_6 + 0x4e8);
  local_1e0 = *(undefined8 *)(param_6 + 0x4f8);
  uStack_1d0 = *(undefined8 *)(param_6 + 0x514);
  local_1d8 = *(undefined8 *)(param_6 + 0x50c);
  local_1c8 = *(undefined8 *)(param_6 + 0x51c);
  local_278 = *(float *)(param_6 + 0x20);
  local_268 = *(float *)(param_6 + 0x24);
  local_294 = *(float *)(param_6 + 0x28);
  local_298 = 0;
  fStack_264 = -local_278;
  local_280 = -local_294;
  fStack_290 = -local_268;
  local_27c = 0;
  local_260 = 0;
  local_25c = *(float *)(param_6 + 0x30);
  local_288 = *(float *)(param_6 + 0x34);
  local_26c = *(float *)(param_6 + 0x2c);
  fVar15 = (float)(*(long *)(param_2 + 0x180) - param_9) / 1e+09;
  uStack_128 = 6;
  uStack_124 = 0;
  local_130 = 6;
  local_274 = -local_288;
  fStack_258 = -local_26c;
  fStack_284 = -local_25c;
  local_120 = 3;
  uStack_11c = 0;
  local_28c = 0;
  local_270 = 0;
  local_254 = 0;
  local_2e0 = (undefined4 *)CONCAT44(local_2e0._4_4_,fVar15 * fVar15 * param_1 * param_1);
  local_140 = auStack_110;
  puStack_138 = auStack_c0;
  FUN_00fb2514(6,3,&local_298,6,&local_298,6,&local_250,6,&local_2e0,&local_140);
  if (param_4[0xc] == 9) {
    fStack_2c4 = *(float *)(param_6 + 0x50);
    local_2b8 = fStack_2c4 * fStack_2c4 * 0.5;
    local_2c8 = fStack_2c4 * 0.0;
    fStack_2bc = local_2b8 * 0.0;
    local_2e0 = (undefined4 *)CONCAT44(local_2c8,fStack_2c4);
    local_2d8 = CONCAT44(local_2b8,local_2c8);
    local_2d0 = CONCAT44(fStack_2bc,fStack_2bc);
    local_144 = param_8[3];
    uStack_128 = 6;
    uStack_124 = 0;
    local_130 = 6;
    local_120 = 3;
    uStack_11c = 0;
    local_2c0 = local_2c8;
    fStack_2b4 = fStack_2bc;
    local_2b0 = local_2c8;
    fStack_2ac = local_2c8;
    local_2a8 = fStack_2c4;
    fStack_2a4 = fStack_2bc;
    local_2a0 = fStack_2bc;
    fStack_29c = local_2b8;
    local_140 = auStack_110;
    puStack_138 = auStack_c0;
    FUN_00fb2514(6,3,&local_2e0,6,&local_2e0,6,&local_250,6,&local_144,&local_140);
  }
  puStack_138 = (undefined1 *)uStack_248;
  local_140 = local_250;
  local_130 = local_240;
  local_ec = CONCAT44(uStack_1f8,uStack_1fc);
  uStack_11c = uStack_22c;
  uStack_118 = local_228;
  uStack_124 = uStack_234;
  local_120 = uStack_230;
  local_114 = uStack_224;
  uStack_100 = local_210;
  local_108 = uStack_218;
  local_e4 = uStack_1f4;
  local_d0 = local_1e0;
  local_b4 = local_1c8._4_4_;
  local_80 = FUN_00fb2c7c(&local_140,&local_b0,auStack_98);
  if ((local_80 != 6) && ((*(uint *)(PTR_PTR_019a2d40 + 0x10) & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2d40,*(undefined8 *)(PTR_PTR_019a2d40 + 8),
                       "VelPos covariance is rank deficient, inflating to allow factorization",0x45)
    ;
  }
  FUN_00fb22ec(&local_140,&local_198);
  FUN_00fb22ec(&local_140,&local_170);
  FUN_00fb22ec(&local_140,&local_1c0);
  if (param_5[0xdf] == 3) {
    if (*param_5 < 0) {
      iVar12 = *(int *)((long)param_7 + 0xc);
    }
    else {
      iVar12 = *param_5 - *(int *)((long)param_7 + 0x14);
    }
    local_2d0 = (long)(int)param_7[2];
    local_2e0 = (undefined4 *)(*param_7 + (long)iVar12 * 4);
    FUN_00fb3968(&local_140,&local_b0,&local_2e0);
  }
  local_2e0 = (undefined4 *)param_7[4];
  local_2d8 = (long)(int)param_7[1];
  if (local_b0 != 0) {
    uVar16 = *local_2e0;
    *local_2e0 = local_2e0[local_b0];
    local_2e0[local_b0] = uVar16;
  }
  if (local_ac != 1) {
    uVar16 = local_2e0[1];
    local_2e0[1] = local_2e0[local_ac];
    local_2e0[local_ac] = uVar16;
  }
  if (local_a8 != 2) {
    uVar16 = local_2e0[2];
    local_2e0[2] = local_2e0[local_a8];
    local_2e0[local_a8] = uVar16;
  }
  if (local_a4 != 3) {
    uVar16 = local_2e0[3];
    local_2e0[3] = local_2e0[local_a4];
    local_2e0[local_a4] = uVar16;
  }
  if (local_a0 != 4) {
    uVar16 = local_2e0[4];
    local_2e0[4] = local_2e0[local_a0];
    local_2e0[local_a0] = uVar16;
  }
  if (local_9c != 5) {
    uVar16 = local_2e0[5];
    local_2e0[5] = local_2e0[local_9c];
    local_2e0[local_9c] = uVar16;
  }
  FUN_00fb3c00(&local_140,&local_2e0);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fb22ec  FUN_00fb22ec  size=552

void FUN_00fb22ec(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  lVar10 = 0;
  uVar11 = 0;
  do {
    lVar16 = uVar11 * 4;
    uVar3 = *(uint *)(param_1 + lVar16 + 0x90);
    if (uVar11 != uVar3) {
      uVar1 = param_2[2];
      lVar2 = param_2[3];
      lVar12 = *param_2;
      uVar4 = lVar12 + lVar2 * uVar11 * 4;
      uVar14 = uVar1;
      if (((uVar4 & 3) == 0) &&
         (uVar14 = (ulong)-((uint)uVar4 >> 2) & 3, (long)uVar1 <= (long)uVar14)) {
        uVar14 = uVar1;
      }
      uVar19 = uVar1 - uVar14;
      lVar13 = (long)(int)uVar3;
      uVar6 = uVar19 + 3;
      if (-1 < (long)uVar19) {
        uVar6 = uVar19;
      }
      lVar18 = lVar2 * lVar13;
      if (0 < (long)uVar14) {
        if ((uVar14 < 8) ||
           ((uVar4 < lVar12 + (uVar14 + lVar18) * 4 &&
            ((ulong)(lVar12 + lVar18 * 4) < lVar12 + uVar14 * 4 + lVar2 * lVar16)))) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar14 & 0xfffffffffffffff8;
          puVar15 = (undefined8 *)(lVar12 + 0x10 + lVar2 * lVar10);
          puVar9 = (undefined8 *)(lVar12 + 0x10 + lVar18 * 4);
          uVar17 = uVar4;
          do {
            uVar21 = puVar15[-1];
            uVar20 = puVar15[-2];
            uVar27 = puVar15[1];
            uVar26 = *puVar15;
            uVar23 = puVar9[-2];
            uVar25 = puVar9[1];
            uVar24 = *puVar9;
            uVar17 = uVar17 - 8;
            puVar15[-1] = puVar9[-1];
            puVar15[-2] = uVar23;
            puVar15[1] = uVar25;
            *puVar15 = uVar24;
            puVar9[-1] = uVar21;
            puVar9[-2] = uVar20;
            puVar9[1] = uVar27;
            *puVar9 = uVar26;
            puVar15 = puVar15 + 4;
            puVar9 = puVar9 + 4;
          } while (uVar17 != 0);
          if (uVar14 == uVar4) goto LAB_00fb23c4;
        }
        lVar7 = uVar14 - uVar4;
        puVar5 = (undefined4 *)(lVar12 + (uVar4 + lVar2 * lVar13) * 4);
        puVar8 = (undefined4 *)(lVar12 + uVar4 * 4 + lVar2 * lVar10);
        do {
          uVar22 = *puVar8;
          lVar7 = lVar7 + -1;
          *puVar8 = *puVar5;
          *puVar5 = uVar22;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar7 != 0);
      }
LAB_00fb23c4:
      uVar6 = uVar6 & 0xfffffffffffffffc;
      lVar7 = uVar6 + uVar14;
      if (3 < (long)uVar19) {
        puVar15 = (undefined8 *)(lVar12 + uVar14 * 4 + lVar2 * lVar10);
        puVar9 = (undefined8 *)(lVar12 + (uVar14 + lVar2 * lVar13) * 4);
        uVar4 = uVar14;
        do {
          uVar20 = *puVar15;
          uVar23 = puVar9[1];
          uVar21 = *puVar9;
          uVar4 = uVar4 + 4;
          puVar9[1] = puVar15[1];
          *puVar9 = uVar20;
          puVar15[1] = uVar23;
          *puVar15 = uVar21;
          puVar15 = puVar15 + 2;
          puVar9 = puVar9 + 2;
        } while ((long)uVar4 < lVar7);
      }
      if (lVar7 < (long)uVar1) {
        uVar19 = (long)uVar19 % 4;
        if (7 < uVar19) {
          if ((lVar12 + (uVar1 + lVar18) * 4 <= lVar12 + (uVar14 + uVar6) * 4 + lVar2 * lVar16) ||
             (lVar12 + uVar1 * 4 + lVar2 * lVar16 <= lVar12 + (uVar14 + lVar18 + uVar6) * 4)) {
            uVar17 = uVar19 & 0xfffffffffffffff8;
            lVar7 = lVar7 + uVar17;
            puVar15 = (undefined8 *)(lVar12 + 0x10 + (uVar14 + uVar6) * 4 + lVar2 * lVar10);
            puVar9 = (undefined8 *)(lVar12 + 0x10 + (uVar14 + lVar2 * lVar13 + uVar6) * 4);
            uVar4 = uVar17;
            do {
              uVar21 = puVar15[-1];
              uVar20 = puVar15[-2];
              uVar27 = puVar15[1];
              uVar26 = *puVar15;
              uVar23 = puVar9[-2];
              uVar25 = puVar9[1];
              uVar24 = *puVar9;
              uVar4 = uVar4 - 8;
              puVar15[-1] = puVar9[-1];
              puVar15[-2] = uVar23;
              puVar15[1] = uVar25;
              *puVar15 = uVar24;
              puVar9[-1] = uVar21;
              puVar9[-2] = uVar20;
              puVar9[1] = uVar27;
              *puVar9 = uVar26;
              puVar15 = puVar15 + 4;
              puVar9 = puVar9 + 4;
            } while (uVar4 != 0);
            if (uVar19 == uVar17) goto LAB_00fb22f8;
          }
        }
        lVar16 = uVar1 - lVar7;
        puVar5 = (undefined4 *)(lVar12 + lVar7 * 4 + lVar2 * lVar10);
        puVar8 = (undefined4 *)(lVar12 + (lVar7 + lVar2 * lVar13) * 4);
        do {
          uVar22 = *puVar5;
          lVar16 = lVar16 + -1;
          *puVar5 = *puVar8;
          *puVar8 = uVar22;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar16 != 0);
      }
    }
LAB_00fb22f8:
    uVar11 = uVar11 + 1;
    lVar10 = lVar10 + 4;
    if (uVar11 == 6) {
      FUN_00fb3884();
      return;
    }
  } while( true );
}


// ==== 00fb2514  FUN_00fb2514  size=1128

void FUN_00fb2514(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,undefined4 *param_9,ulong *param_10)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined4 uVar17;
  long local_180;
  undefined1 *local_178;
  ulong local_170;
  undefined1 *local_168;
  ulong local_160;
  long local_158;
  ulong uStack_150;
  ulong local_148;
  long local_140;
  long lStack_138;
  long local_130;
  ulong local_128;
  ulong uStack_120;
  long local_118;
  undefined4 *local_110;
  undefined1 *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined1 *local_d8;
  long local_d0;
  ulong local_c8;
  long local_c0;
  ulong local_b8;
  long local_b0;
  undefined1 *local_a8;
  long local_a0;
  long local_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  uVar12 = param_10[4];
  uVar9 = param_10[2];
  if ((long)param_1 <= (long)param_10[2]) {
    uVar9 = param_1;
  }
  local_c8 = uVar9 & 0xfffffffffffffffc;
  if ((long)uVar9 < 5) {
    local_c8 = uVar9;
  }
  uVar9 = local_c8 * uVar12;
  local_140 = param_5;
  lStack_138 = param_6;
  local_100 = param_8;
  local_f8 = param_4;
  local_d0 = param_7;
  local_c0 = param_3;
  local_b8 = param_1;
  if (uVar9 >> 0x3e != 0) goto LAB_00fb28f8;
  puVar7 = (undefined1 *)*param_10;
  plVar8 = &local_180;
  local_108 = puVar7;
  if (puVar7 == (undefined1 *)0x0) {
    if (uVar9 < 0x8001) {
      local_108 = (undefined1 *)((long)&local_180 - (uVar9 * 4 + 0x1e & 0xfffffffffffffff0));
      puVar7 = (undefined1 *)0x0;
      plVar8 = (long *)local_108;
    }
    else {
      pvVar5 = malloc(uVar9 * 4 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00fb28f8:
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_108 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_108 + -8) = pvVar5;
      if (local_108 == (undefined1 *)0x0) goto LAB_00fb28f8;
      puVar7 = (undefined1 *)*param_10;
      plVar8 = &local_180;
    }
  }
  puVar2 = local_108;
  if (puVar7 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar13 = uVar12 * local_b8;
  if (uVar13 >> 0x3e != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00fb2934 to 00fb294b has its CatchHandler @ 00fb2984 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar7 = (undefined1 *)param_10[1];
  local_d8 = puVar7;
  if (puVar7 == (undefined1 *)0x0) {
    if (0x8000 < uVar13) {
      pvVar5 = malloc(uVar13 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        local_d8 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_d8 + -8) = pvVar5;
        if (local_d8 != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_10[1];
          goto LAB_00fb265c;
        }
      }
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00fb2960 to 00fb2977 has its CatchHandler @ 00fb297c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar8 = (long *)((long)plVar8 + -(uVar13 * 4 + 0x1e & 0xfffffffffffffff0));
    puVar7 = (undefined1 *)0x0;
    local_d8 = (undefined1 *)plVar8;
  }
LAB_00fb265c:
  local_178 = local_d8;
  if (puVar7 != (undefined1 *)0x0) {
    local_178 = (undefined1 *)0x0;
  }
  local_180 = lVar11;
  local_170 = uVar13;
  local_168 = puVar2;
  local_160 = uVar9;
  if (0 < (long)param_2) {
    lVar11 = 0;
    local_e0 = local_c8 << 2;
    local_158 = uVar12 * local_f8 * 4;
    local_118 = local_c8 * (local_100 * 4 + 4);
    local_110 = param_9;
    uStack_120 = 0;
    uStack_150 = param_2;
    local_148 = uVar12;
    do {
      puVar7 = local_d8;
      uVar9 = uStack_120 + local_148;
      uVar13 = uStack_150;
      if ((long)uVar12 <= (long)uStack_150) {
        uVar13 = uVar12;
      }
      local_a0 = local_140 + uStack_120 * lStack_138 * 4;
      uVar3 = uStack_150;
      if ((long)uVar9 <= (long)uStack_150) {
        uVar3 = uVar9;
      }
      local_e8 = uVar3 - uStack_120;
      local_98 = lStack_138;
                    /* try { // try from 00fb2738 to 00fb275b has its CatchHandler @ 00fb298c */
      local_128 = uVar12;
      uStack_120 = uVar9;
      FUN_00c695c0(auStack_80,local_d8,&local_a0,local_e8,local_b8,0,0);
      lVar10 = 0;
      lVar14 = 0;
      lVar15 = 0;
      local_f0 = local_e0 * (uVar13 + lVar11);
      local_a8 = puVar7;
      uVar12 = local_c8;
      lVar16 = local_d0;
      local_130 = lVar11;
      while( true ) {
        lVar11 = local_e8;
        puVar7 = local_108;
        uVar9 = local_b8;
        if ((long)uVar12 <= (long)local_b8) {
          uVar9 = uVar12;
        }
        if ((long)local_b8 <= lVar15) break;
        lVar1 = uVar9 + lVar14;
        local_a0 = local_c0 + lVar10;
        local_98 = local_f8;
                    /* try { // try from 00fb27b0 to 00fb27d7 has its CatchHandler @ 00fb2998 */
        FUN_009a7748(auStack_78,local_108,&local_a0,local_e8,lVar1,0,0);
        puVar2 = local_d8;
        lVar4 = local_100;
        local_a0 = local_d0 + lVar10;
        local_98 = local_100;
        uVar17 = *param_9;
                    /* try { // try from 00fb27ec to 00fb281f has its CatchHandler @ 00fb2994 */
        *(undefined8 *)((long)plVar8 + -0x18) = 0;
        *(undefined8 *)((long)plVar8 + -0x10) = 0;
        *(undefined8 *)((long)plVar8 + -0x20) = 0xffffffffffffffff;
        FUN_009a4918(uVar17,auStack_88,&local_a0,puVar7,puVar2,lVar1,lVar11,lVar15,
                     0xffffffffffffffff);
        lVar15 = lVar15 + local_c8;
        uVar12 = uVar12 + local_c8;
        lVar14 = lVar14 - local_c8;
        lVar10 = lVar10 + local_e0;
        local_b0 = lVar16 + local_118;
        puVar2 = local_a8 + local_f0;
                    /* try { // try from 00fb2854 to 00fb286f has its CatchHandler @ 00fb2990 */
        FUN_00fb29e8(auStack_90,lVar16,lVar4,puVar7,local_a8,lVar1,lVar11,param_9);
        lVar16 = local_b0;
        local_a8 = puVar2;
      }
      local_c0 = local_c0 + local_158;
      uVar12 = local_128 + local_148;
      lVar11 = local_130 - local_148;
    } while ((long)uStack_120 < (long)uStack_150);
  }
  if ((0x8000 < local_170) && (local_178 != (undefined1 *)0x0)) {
    free(*(void **)(local_178 + -8));
  }
  lVar11 = local_180;
  if ((0x8000 < local_160) && (local_168 != (undefined1 *)0x0)) {
    free(*(void **)(local_168 + -8));
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fb29e8  FUN_00fb29e8  size=660

void FUN_00fb29e8(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 ulong param_6,long param_7,undefined4 *param_8)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  float *pfVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  float *pfVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float *local_2c0;
  long lStack_2b8;
  float local_2b0 [4];
  undefined8 auStack_2a0 [71];
  undefined1 auStack_68 [8];
  
  if (0 < (long)param_6) {
    lVar11 = 0;
    lVar23 = 0;
    puVar22 = (undefined8 *)(param_2 + 0x10);
    uVar7 = param_6;
    lVar24 = param_2;
    do {
      uVar3 = uVar7 - 0xc;
      if (0xb < (long)uVar7) {
        uVar7 = 0xc;
      }
      lVar8 = param_6 + lVar11 * -0xc;
      lVar20 = param_6 - lVar23;
      lVar21 = lVar23 * param_7 * 4;
      if (0xb < lVar8) {
        lVar8 = 0xc;
      }
      lVar2 = lVar20;
      if (0xb < lVar20) {
        lVar2 = 0xc;
      }
      lVar1 = param_5 + lVar21;
      memset(local_2b0,0,0x240);
      local_2c0 = local_2b0;
      lStack_2b8 = 0xc;
      FUN_009a4918(*param_8,auStack_68,&local_2c0,param_4 + lVar21,lVar1,lVar2,param_7,lVar2,
                   0xffffffffffffffff,0xffffffffffffffff,0,0);
      if (0 < lVar20) {
        lVar21 = 0;
        lVar20 = 0;
        lVar9 = lVar24;
        uVar10 = uVar7;
        puVar12 = puVar22;
        puVar13 = auStack_2a0;
        do {
          if (lVar20 < lVar2) {
            uVar16 = lVar8 - lVar20;
            lVar14 = lVar20;
            if (7 < uVar16) {
              uVar18 = uVar10 & 0xfffffffffffffff8;
              lVar14 = lVar20 + (uVar16 & 0xfffffffffffffff8);
              puVar5 = puVar12;
              puVar6 = puVar13;
              do {
                puVar4 = puVar6 + -1;
                uVar25 = puVar6[-2];
                uVar27 = puVar6[1];
                uVar26 = *puVar6;
                puVar6 = puVar6 + 4;
                uVar18 = uVar18 - 8;
                puVar5[-1] = CONCAT44((float)((ulong)*puVar4 >> 0x20) +
                                      (float)((ulong)puVar5[-1] >> 0x20),
                                      (float)*puVar4 + (float)puVar5[-1]);
                puVar5[-2] = CONCAT44((float)((ulong)uVar25 >> 0x20) +
                                      (float)((ulong)puVar5[-2] >> 0x20),
                                      (float)uVar25 + (float)puVar5[-2]);
                puVar5[1] = CONCAT44((float)((ulong)uVar27 >> 0x20) +
                                     (float)((ulong)puVar5[1] >> 0x20),
                                     (float)uVar27 + (float)puVar5[1]);
                *puVar5 = CONCAT44((float)((ulong)uVar26 >> 0x20) + (float)((ulong)*puVar5 >> 0x20),
                                   (float)uVar26 + (float)*puVar5);
                puVar5 = puVar5 + 4;
              } while (uVar18 != 0);
              if (uVar16 == (uVar16 & 0xfffffffffffffff8)) goto LAB_00fb2bb4;
            }
            lVar17 = uVar7 - lVar14;
            pfVar15 = local_2b0 + lVar14 + lVar21;
            pfVar19 = (float *)(lVar9 + lVar14 * 4);
            do {
              lVar17 = lVar17 + -1;
              *pfVar19 = *pfVar15 + *pfVar19;
              pfVar15 = pfVar15 + 1;
              pfVar19 = pfVar19 + 1;
            } while (lVar17 != 0);
          }
LAB_00fb2bb4:
          lVar20 = lVar20 + 1;
          puVar13 = (undefined8 *)((long)puVar13 + 0x34);
          puVar12 = (undefined8 *)((long)puVar12 + param_3 * 4 + 4);
          uVar10 = uVar10 - 1;
          lVar9 = lVar9 + param_3 * 4;
          lVar21 = lVar21 + 0xc;
        } while (lVar20 < (long)uVar7);
      }
      lVar8 = lVar2 + lVar23;
      local_2c0 = (float *)(param_2 + (lVar8 + lVar23 * param_3) * 4);
      lStack_2b8 = param_3;
      FUN_009a4918(*param_8,auStack_68,&local_2c0,param_4 + lVar8 * param_7 * 4,lVar1,
                   param_6 - lVar8,param_7,lVar2,0xffffffffffffffff,0xffffffffffffffff,0,0);
      lVar23 = lVar23 + 0xc;
      puVar22 = puVar22 + param_3 * 6 + 6;
      lVar24 = lVar24 + param_3 * 0x30 + 0x30;
      lVar11 = lVar11 + 1;
      uVar7 = uVar3;
    } while (lVar23 < (long)param_6);
  }
  return;
}


// ==== 00fb2c7c  FUN_00fb2c7c  size=3080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00fb2c7c(float *param_1,undefined8 *param_2,float *param_3)

{
  long lVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  bool bVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  float *pfVar20;
  int iVar21;
  long lVar22;
  float *pfVar23;
  float *pfVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  float *pfVar28;
  long lVar29;
  undefined8 *puVar30;
  long lVar31;
  long lVar32;
  float *pfVar33;
  long lVar34;
  undefined8 *puVar35;
  ulong uVar36;
  ulong uVar37;
  int iVar38;
  long lVar39;
  undefined1 (*pauVar40) [16];
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  float fVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  float *local_78;
  float *local_70;
  ulong local_68;
  
  uVar45 = DAT_00418cc0;
  uVar43 = _DAT_00414930;
  fVar41 = *param_1;
  fVar42 = param_1[7];
  fVar51 = param_1[0xe];
  fVar55 = param_1[0x15];
  param_2[1] = _UNK_00414938;
  *param_2 = uVar43;
  fVar48 = param_1[0x1c];
  param_2[2] = uVar45;
  fVar54 = param_1[0x23];
  fVar41 = 1.0 / SQRT(fVar41);
  lVar22 = 0;
  *param_3 = fVar41;
  pfVar23 = param_3 + 1;
  *pfVar23 = 1.0 / SQRT(fVar42);
  pfVar24 = param_1 + 1;
  param_3[2] = 1.0 / SQRT(fVar51);
  param_3[3] = 1.0 / SQRT(fVar55);
  param_3[4] = 1.0 / SQRT(fVar48);
  pfVar20 = param_3 + 5;
  *pfVar20 = 1.0 / SQRT(fVar54);
  lVar32 = 5;
  pfVar33 = param_1;
  do {
    uVar36 = 5 - lVar22;
    param_1[lVar22 * 7] = 1.0;
    if (((ulong)(param_1 + lVar22 * 7 + 1) & 3) == 0) {
      uVar26 = (ulong)-((uint)(param_1 + lVar22 * 7 + 1) >> 2) & 3;
      if (uVar36 <= uVar26) {
        uVar26 = uVar36;
      }
      lVar13 = uVar36 - uVar26;
    }
    else {
      lVar13 = 0;
      uVar26 = uVar36;
    }
    pfVar5 = pfVar24;
    pfVar15 = pfVar23;
    uVar16 = uVar26;
    if (0 < (long)uVar26) {
      do {
        uVar16 = uVar16 - 1;
        *pfVar5 = fVar41 * *pfVar5 * *pfVar15;
        pfVar5 = pfVar5 + 1;
        pfVar15 = pfVar15 + 1;
      } while (uVar16 != 0);
    }
    iVar21 = (int)lVar13 + ((uint)(int)(char)lVar13 >> 0xd & 3);
    uVar2 = iVar21 * 0x1000000 >> 0x1a;
    uVar16 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    lVar14 = uVar16 + uVar26;
    if (3 < lVar13) {
      lVar18 = uVar26 << 2;
      uVar27 = uVar26;
      do {
        pfVar5 = (float *)((long)pfVar24 + lVar18);
        fVar42 = *pfVar5;
        fVar51 = pfVar5[1];
        uVar45 = ((undefined8 *)((long)pfVar23 + lVar18))[1];
        uVar43 = *(undefined8 *)((long)pfVar23 + lVar18);
        uVar27 = uVar27 + 4;
        pfVar15 = (float *)((long)pfVar24 + lVar18);
        pfVar15[4] = fVar41 * pfVar5[2] * (float)uVar45;
        pfVar15[5] = fVar41 * pfVar5[3] * (float)((ulong)uVar45 >> 0x20);
        *pfVar15 = fVar41 * fVar42 * (float)uVar43;
        pfVar15[1] = fVar41 * fVar51 * (float)((ulong)uVar43 >> 0x20);
        lVar18 = lVar18 + 0x10;
      } while ((long)uVar27 < lVar14);
    }
    if (lVar14 < (long)uVar36) {
      uVar36 = lVar13 - uVar16;
      if (7 < uVar36) {
        uVar16 = (lVar32 - uVar26) - uVar16 & 0xfffffffffffffff8;
        lVar13 = ((long)((ulong)(uint)(int)(char)iVar21 << 0x20) >> 0x22) * 0x10 + uVar26 * 4;
        do {
          puVar35 = (undefined8 *)((long)pfVar20 + lVar13);
          uVar45 = *(undefined8 *)((long)pfVar33 + lVar13 + 0x1c);
          uVar43 = *(undefined8 *)((long)pfVar33 + lVar13 + 0x14);
          uVar46 = puVar35[-1];
          uVar44 = puVar35[-2];
          uVar49 = puVar35[1];
          uVar47 = *puVar35;
          uVar16 = uVar16 - 8;
          *(float *)((long)pfVar33 + lVar13 + 0x14) =
               fVar41 * *(float *)((long)pfVar33 + lVar13 + 0xc) * (float)uVar46;
          *(float *)((long)pfVar33 + lVar13 + 0x18) =
               fVar41 * *(float *)((long)pfVar33 + lVar13 + 0x10) * (float)((ulong)uVar46 >> 0x20);
          *(float *)((long)pfVar33 + lVar13 + 4) =
               fVar41 * *(float *)((long)pfVar33 + lVar13 + 4) * (float)uVar44;
          *(float *)((long)pfVar33 + lVar13 + 8) =
               fVar41 * *(float *)((long)pfVar33 + lVar13 + 8) * (float)((ulong)uVar44 >> 0x20);
          *(ulong *)((long)pfVar33 + lVar13 + 0x1c) =
               CONCAT44(fVar41 * (float)((ulong)uVar45 >> 0x20) * (float)((ulong)uVar49 >> 0x20),
                        fVar41 * (float)uVar45 * (float)uVar49);
          *(ulong *)((long)pfVar33 + lVar13 + 0x14) =
               CONCAT44(fVar41 * (float)((ulong)uVar43 >> 0x20) * (float)((ulong)uVar47 >> 0x20),
                        fVar41 * (float)uVar43 * (float)uVar47);
          lVar13 = lVar13 + 0x20;
        } while (uVar16 != 0);
        lVar14 = lVar14 + (uVar36 & 0xfffffffffffffff8);
        if (uVar36 == (uVar36 & 0xfffffffffffffff8)) goto LAB_00fb2eac;
      }
      do {
        lVar13 = lVar14 + 1;
        pfVar24[lVar14] = fVar41 * pfVar24[lVar14] * pfVar23[lVar14];
        lVar14 = lVar13;
      } while (lVar32 != lVar13);
    }
LAB_00fb2eac:
    lVar22 = lVar22 + 1;
    if (lVar22 == 6) break;
    fVar41 = param_3[lVar22];
    pfVar23 = pfVar23 + 1;
    pfVar24 = pfVar24 + 7;
    pfVar33 = pfVar33 + 7;
    lVar32 = lVar32 + -1;
    pfVar20 = pfVar20 + 1;
  } while( true );
  auVar52 = NEON_fmov(0x3f800000,4);
  pfVar24 = param_1 + 6;
  param_3[4] = 1.0 / (1.0 / SQRT(fVar48));
  param_3[5] = 1.0 / (1.0 / SQRT(fVar54));
  lVar32 = 0;
  lVar13 = 0;
  lVar22 = 0;
  local_68 = 0;
  pfVar23 = param_1 + 7;
  lVar14 = 5;
  *(ulong *)(param_3 + 2) =
       CONCAT44(auVar52._12_4_ / (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20),
                auVar52._8_4_ / (float)*(undefined8 *)(param_3 + 2));
  *(ulong *)param_3 =
       CONCAT44(auVar52._4_4_ / (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                auVar52._0_4_ / (float)*(undefined8 *)param_3);
  uVar36 = 6;
  pfVar5 = param_1;
  pfVar20 = pfVar24;
  pfVar33 = param_1;
  local_78 = param_1 + 4;
  local_70 = param_1;
  do {
    fVar41 = param_1[lVar22 * 7];
    pfVar15 = param_1 + lVar22 * 6 + 6;
    if (lVar22 == 5) {
      if (fVar41 <= 7.1525574e-07) {
LAB_00fb370c:
        lVar32 = 0;
        uVar26 = 0;
        uVar16 = 6 - lVar22;
        uVar27 = 6 - lVar22;
        do {
          uVar37 = uVar36;
          if (uVar26 <= uVar36) {
            uVar37 = uVar26;
          }
          uVar25 = uVar27;
          if (uVar26 <= uVar27) {
            uVar25 = uVar26;
          }
          uVar11 = uVar16;
          if (uVar26 <= uVar16) {
            uVar11 = uVar26;
          }
          if (uVar11 + 1 < uVar16) {
            memset(param_1 + lVar22 * 7 + uVar37 + lVar32 + 1,0,(uVar27 + ~uVar25) * 4);
          }
          uVar26 = uVar26 + 1;
          lVar32 = lVar32 + 6;
        } while (uVar36 != uVar26);
        do {
          *(undefined4 *)((long)param_1 + lVar13) = 0x3a5db3d7;
          lVar13 = lVar13 + 0x1c;
        } while (lVar13 != 0xa8);
LAB_00fb379c:
        fVar41 = param_3[1];
        fVar42 = param_3[2];
        fVar48 = param_3[3];
        fVar51 = param_3[4];
        fVar54 = param_3[5];
        *param_1 = *param_3 * *param_1;
        param_1[1] = fVar41 * param_1[1];
        param_1[7] = fVar41 * param_1[7];
        param_1[8] = fVar42 * param_1[8];
        param_1[2] = fVar42 * param_1[2];
        param_1[3] = fVar48 * param_1[3];
        param_1[0xe] = fVar42 * param_1[0xe];
        param_1[0xf] = fVar48 * param_1[0xf];
        param_1[9] = fVar48 * param_1[9];
        param_1[10] = fVar51 * param_1[10];
        param_1[0x15] = fVar48 * param_1[0x15];
        param_1[0x16] = fVar51 * param_1[0x16];
        param_1[4] = fVar51 * param_1[4];
        param_1[5] = fVar54 * param_1[5];
        param_1[0xb] = fVar54 * param_1[0xb];
        param_1[0x10] = fVar51 * param_1[0x10];
        param_1[0x11] = fVar54 * param_1[0x11];
        param_1[0x17] = fVar54 * param_1[0x17];
        param_1[0x1c] = fVar51 * param_1[0x1c];
        param_1[0x1d] = fVar54 * param_1[0x1d];
        param_1[0x23] = fVar54 * param_1[0x23];
        return local_68;
      }
      local_68 = 6;
    }
    else {
      lVar18 = 1;
      pfVar7 = pfVar23;
      lVar6 = 0;
      fVar42 = fVar41;
      do {
        fVar48 = *pfVar7;
        lVar34 = lVar18;
        if (fVar48 <= fVar42) {
          lVar34 = lVar6;
        }
        lVar18 = lVar18 + 1;
        fVar51 = fVar48;
        if (fVar48 <= fVar42) {
          fVar48 = fVar42;
          fVar51 = fVar41;
        }
        fVar41 = fVar51;
        fVar42 = fVar48;
        pfVar7 = pfVar7 + 7;
        lVar6 = lVar34;
      } while (lVar22 + lVar18 != 6);
      if (fVar41 <= 7.1525574e-07) goto LAB_00fb370c;
      iVar21 = (int)lVar22;
      local_68 = (ulong)(iVar21 + 1);
      iVar38 = (int)lVar34;
      if (iVar38 == 0) goto LAB_00fb32dc;
      iVar12 = iVar21 + iVar38;
      *(int *)((long)param_2 + lVar22 * 4) = iVar12;
      if (lVar22 != 0) {
        pfVar7 = param_1 + (iVar21 + iVar38);
        pfVar28 = pfVar33;
        lVar18 = lVar22;
        do {
          fVar41 = *pfVar28;
          lVar18 = lVar18 + -1;
          *pfVar28 = *pfVar7;
          *pfVar7 = fVar41;
          pfVar7 = pfVar7 + 6;
          pfVar28 = pfVar28 + 6;
        } while (lVar18 != 0);
      }
      uVar16 = (ulong)(5 - iVar12);
      uVar26 = uVar16;
      if ((((ulong)(param_1 + lVar22 * 6 + (6 - uVar16)) & 3) == 0) &&
         (uVar26 = (ulong)-((uint)(param_1 + lVar22 * 6 + (6 - uVar16)) >> 2) & 3,
         (long)uVar16 <= (long)uVar26)) {
        uVar26 = uVar16;
      }
      uVar37 = uVar16 - uVar26;
      uVar27 = uVar37 + 3;
      if (-1 < (long)uVar37) {
        uVar27 = uVar37;
      }
      lVar18 = (long)iVar12;
      iVar12 = (int)lVar14;
      if (0 < (long)uVar26) {
        if ((uVar26 < 8) ||
           ((pfVar15 + -uVar16 < pfVar24 + ((uVar26 + lVar18 * 6) - uVar16) &&
            (pfVar24 + (lVar18 * 6 - uVar16) < pfVar15 + (uVar26 - uVar16))))) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar26 & 0xfffffffffffffff8;
          pfVar7 = param_1 + -(long)(iVar12 - iVar38);
          uVar11 = uVar25;
          do {
            pfVar28 = pfVar7 + (long)(iVar21 + iVar38) * 6 + 10;
            uVar44 = *(undefined8 *)(pfVar28 + -4);
            uVar47 = *(undefined8 *)(pfVar28 + 2);
            uVar46 = *(undefined8 *)pfVar28;
            uVar50 = *(undefined8 *)((long)pfVar7 + lVar32 + 0x20);
            uVar49 = *(undefined8 *)((long)pfVar7 + lVar32 + 0x18);
            uVar43 = *(undefined8 *)((long)pfVar7 + lVar32 + 0x28);
            uVar45 = *(undefined8 *)((long)pfVar7 + lVar32 + 0x30);
            uVar11 = uVar11 - 8;
            *(undefined8 *)((long)pfVar7 + lVar32 + 0x20) = *(undefined8 *)(pfVar28 + -2);
            *(undefined8 *)((long)pfVar7 + lVar32 + 0x18) = uVar44;
            *(undefined8 *)((long)pfVar7 + lVar32 + 0x30) = uVar47;
            *(undefined8 *)((long)pfVar7 + lVar32 + 0x28) = uVar46;
            *(undefined8 *)(pfVar28 + -2) = uVar50;
            *(undefined8 *)(pfVar28 + -4) = uVar49;
            *(undefined8 *)(pfVar28 + 2) = uVar45;
            *(undefined8 *)pfVar28 = uVar43;
            pfVar7 = pfVar7 + 8;
          } while (uVar11 != 0);
          if (uVar26 == uVar25) goto LAB_00fb3130;
        }
        lVar6 = uVar26 - uVar25;
        pfVar7 = pfVar24 + (uVar25 - (long)(iVar12 - iVar38));
        do {
          fVar41 = *(float *)((long)pfVar7 + lVar32);
          lVar6 = lVar6 + -1;
          *(float *)((long)pfVar7 + lVar32) = pfVar7[(long)(iVar21 + iVar38) * 6];
          pfVar7[(long)(iVar21 + iVar38) * 6] = fVar41;
          pfVar7 = pfVar7 + 1;
        } while (lVar6 != 0);
      }
LAB_00fb3130:
      lVar6 = (uVar27 & 0xfffffffffffffffc) + uVar26;
      if (3 < (long)uVar37) {
        pfVar7 = pfVar24 + (uVar26 - (long)(iVar12 - iVar38));
        uVar25 = uVar26;
        do {
          uVar43 = *(undefined8 *)((long)pfVar7 + lVar32);
          uVar44 = *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 6 + 2);
          uVar45 = *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 6);
          uVar25 = uVar25 + 4;
          *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 6 + 2) =
               ((undefined8 *)((long)pfVar7 + lVar32))[1];
          *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 6) = uVar43;
          ((undefined8 *)((long)pfVar7 + lVar32))[1] = uVar44;
          *(undefined8 *)((long)pfVar7 + lVar32) = uVar45;
          pfVar7 = pfVar7 + 4;
        } while ((long)uVar25 < lVar6);
      }
      if (lVar6 < (long)uVar16) {
        uVar37 = (long)uVar37 % 4;
        if ((7 < uVar37) &&
           ((lVar34 = (long)uVar27 >> 2,
            pfVar24 + lVar18 * 6 <= pfVar15 + ((uVar26 + lVar34 * 4) - uVar16) ||
            (pfVar15 <= pfVar24 + ((uVar26 + lVar34 * 4 + lVar18 * 6) - uVar16))))) {
          lVar6 = lVar6 + (uVar37 & 0xfffffffffffffff8);
          pfVar7 = param_1 + uVar26 + lVar34 * 4 + (10 - (long)(iVar12 - iVar38));
          uVar26 = (long)(iVar12 - iVar38) - (uVar26 + (uVar27 & 0xfffffffffffffffc)) &
                   0xfffffffffffffff8;
          do {
            puVar35 = (undefined8 *)((long)pfVar7 + lVar32);
            pfVar28 = pfVar7 + (long)(iVar21 + iVar38) * 6;
            uVar44 = *(undefined8 *)(pfVar28 + -4);
            uVar47 = *(undefined8 *)(pfVar28 + 2);
            uVar46 = *(undefined8 *)pfVar28;
            uVar50 = puVar35[-1];
            uVar49 = puVar35[-2];
            uVar43 = *puVar35;
            uVar45 = puVar35[1];
            uVar26 = uVar26 - 8;
            pfVar7 = pfVar7 + 8;
            puVar35[-1] = *(undefined8 *)(pfVar28 + -2);
            puVar35[-2] = uVar44;
            puVar35[1] = uVar47;
            *puVar35 = uVar46;
            *(undefined8 *)(pfVar28 + -2) = uVar50;
            *(undefined8 *)(pfVar28 + -4) = uVar49;
            *(undefined8 *)(pfVar28 + 2) = uVar45;
            *(undefined8 *)pfVar28 = uVar43;
          } while (uVar26 != 0);
          if (uVar37 == (uVar37 & 0xfffffffffffffff8)) goto LAB_00fb326c;
        }
        lVar6 = lVar6 - (iVar12 - iVar38);
        do {
          fVar41 = pfVar20[lVar6];
          bVar4 = lVar6 != -1;
          pfVar20[lVar6] = pfVar24[(long)(iVar21 + iVar38) * 6 + lVar6];
          pfVar24[(long)(iVar21 + iVar38) * 6 + lVar6] = fVar41;
          lVar6 = lVar6 + 1;
        } while (bVar4);
      }
LAB_00fb326c:
      fVar41 = param_1[lVar22 * 7];
      fVar42 = param_3[lVar18];
      fVar48 = param_3[lVar22];
      param_1[lVar22 * 7] = param_1[lVar18 * 7];
      param_1[lVar18 * 7] = fVar41;
      param_3[lVar22] = fVar42;
      param_3[lVar18] = fVar48;
      if (1 < iVar38) {
        uVar26 = -(ulong)((uint)(iVar21 + iVar38) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)(iVar21 + iVar38) << 2;
        lVar6 = 1;
        do {
          fVar41 = pfVar5[lVar6];
          lVar34 = lVar6 + 1;
          pfVar5[lVar6] = *(float *)((long)pfVar20 + uVar26);
          *(float *)((long)pfVar20 + uVar26) = fVar41;
          uVar26 = uVar26 + 0x18;
          lVar6 = lVar34;
        } while (lVar22 + lVar34 < lVar18);
      }
    }
LAB_00fb32dc:
    fVar41 = param_1[lVar22 * 7];
    uVar16 = 5 - lVar22;
    param_1[lVar22 * 7] = SQRT(fVar41);
    uVar26 = uVar16;
    if ((((ulong)(param_1 + lVar22 * 7 + 1) & 3) == 0) &&
       (uVar26 = (ulong)-((uint)(param_1 + lVar22 * 7 + 1) >> 2) & 3, uVar16 <= uVar26)) {
      uVar26 = uVar16;
    }
    fVar41 = 1.0 / SQRT(fVar41);
    lVar18 = uVar16 - uVar26;
    if (0 < (long)uVar26) {
      lVar6 = 0;
      do {
        lVar34 = lVar6 + 4;
        *(float *)((long)pfVar5 + lVar6 + 4) = fVar41 * *(float *)((long)pfVar5 + lVar6 + 4);
        lVar6 = lVar34;
      } while (uVar26 * 4 - lVar34 != 0);
    }
    iVar21 = (int)lVar18 + ((uint)(int)(char)lVar18 >> 0xd & 3);
    uVar2 = iVar21 * 0x1000000 >> 0x1a;
    uVar27 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    lVar6 = uVar27 + uVar26;
    if (3 < lVar18) {
      lVar18 = uVar26 * 4 + 4;
      uVar37 = uVar26;
      do {
        uVar45 = ((undefined8 *)((long)pfVar5 + lVar18))[1];
        uVar43 = *(undefined8 *)((long)pfVar5 + lVar18);
        uVar37 = uVar37 + 4;
        ((undefined8 *)((long)pfVar5 + lVar18))[1] =
             CONCAT44(fVar41 * (float)((ulong)uVar45 >> 0x20),fVar41 * (float)uVar45);
        *(undefined8 *)((long)pfVar5 + lVar18) =
             CONCAT44(fVar41 * (float)((ulong)uVar43 >> 0x20),fVar41 * (float)uVar43);
        lVar18 = lVar18 + 0x10;
      } while ((long)uVar37 < lVar6);
    }
    if (lVar6 < (long)uVar16) {
      uVar16 = ((5 - lVar22) - uVar26) - uVar27;
      if (7 < uVar16) {
        uVar27 = (lVar14 - uVar26) - uVar27 & 0xfffffffffffffff8;
        lVar18 = ((long)((ulong)(uint)(int)(char)iVar21 << 0x20) >> 0x22) * 0x10 + uVar26 * 4;
        do {
          uVar45 = *(undefined8 *)((long)pfVar5 + lVar18 + 0xc);
          uVar43 = *(undefined8 *)((long)pfVar5 + lVar18 + 4);
          uVar27 = uVar27 - 8;
          auVar52._0_8_ =
               CONCAT44(fVar41 * *(float *)((long)pfVar5 + lVar18 + 0x18),
                        fVar41 * *(float *)((long)pfVar5 + lVar18 + 0x14));
          auVar52._8_4_ = fVar41 * *(float *)((long)pfVar5 + lVar18 + 0x1c);
          auVar52._12_4_ = fVar41 * *(float *)((long)pfVar5 + lVar18 + 0x20);
          *(ulong *)((long)pfVar5 + lVar18 + 0xc) =
               CONCAT44(fVar41 * (float)((ulong)uVar45 >> 0x20),fVar41 * (float)uVar45);
          *(ulong *)((long)pfVar5 + lVar18 + 4) =
               CONCAT44(fVar41 * (float)((ulong)uVar43 >> 0x20),fVar41 * (float)uVar43);
          *(long *)((long)pfVar5 + lVar18 + 0x1c) = auVar52._8_8_;
          *(undefined8 *)((long)pfVar5 + lVar18 + 0x14) = auVar52._0_8_;
          lVar18 = lVar18 + 0x20;
        } while (uVar27 != 0);
        lVar6 = lVar6 + (uVar16 & 0xfffffffffffffff8);
        if (uVar16 == (uVar16 & 0xfffffffffffffff8)) goto LAB_00fb3430;
      }
      do {
        lVar18 = lVar6 + 1;
        pfVar5[lVar6 + 1] = fVar41 * pfVar5[lVar6 + 1];
        lVar6 = lVar18;
      } while (lVar14 != lVar18);
    }
LAB_00fb3430:
    if ((int)local_68 < 6) {
      lVar18 = 0;
      uVar16 = -(local_68 >> 0x1f) & 0xfffffffc00000000 | local_68 << 2;
      lVar31 = 6 - (long)(int)local_68;
      lVar1 = local_68 * 0x18 + uVar16;
      pauVar40 = (undefined1 (*) [16])((long)local_78 + uVar16);
      lVar6 = (long)local_70 + uVar16;
      puVar35 = (undefined8 *)((long)(param_1 + 4) + lVar1);
      lVar34 = (long)param_1 + lVar1;
      uVar26 = local_68;
      lVar39 = lVar31;
      do {
        uVar37 = (ulong)(6 - (int)uVar26);
        uVar27 = uVar37;
        if ((((ulong)(param_1 + uVar26 * 6 + (6 - uVar37)) & 3) == 0) &&
           (uVar27 = (ulong)-((uint)(param_1 + uVar26 * 6 + (6 - uVar37)) >> 2) & 3,
           (long)uVar37 <= (long)uVar27)) {
          uVar27 = uVar37;
        }
        fVar41 = param_1[lVar22 * 6 + uVar26];
        uVar25 = (long)param_1 + lVar1 + lVar18 * 0x1c;
        uVar17 = (uint)(uVar37 - uVar27);
        uVar2 = uVar17 + 3;
        if (-1 < (int)uVar17) {
          uVar2 = uVar17;
        }
        uVar11 = (long)param_1 + lVar22 * 0x18 + uVar16 + lVar18 * 4;
        if (0 < (long)uVar27) {
          if ((uVar27 < 8) || ((uVar25 < uVar11 + uVar27 * 4 && (uVar11 < uVar25 + uVar27 * 4)))) {
            uVar19 = 0;
          }
          else {
            uVar19 = uVar27 & 0xfffffffffffffff8;
            pauVar10 = pauVar40;
            uVar9 = uVar19;
            puVar30 = puVar35;
            do {
              pauVar3 = pauVar10 + -1;
              uVar43 = *(undefined8 *)pauVar10[-1];
              auVar52 = *pauVar10;
              uVar9 = uVar9 - 8;
              pauVar10 = pauVar10 + 2;
              puVar30[-1] = CONCAT44((float)((ulong)puVar30[-1] >> 0x20) -
                                     fVar41 * (float)((ulong)*(undefined8 *)(*pauVar3 + 8) >> 0x20),
                                     (float)puVar30[-1] -
                                     fVar41 * (float)*(undefined8 *)(*pauVar3 + 8));
              puVar30[-2] = CONCAT44((float)((ulong)puVar30[-2] >> 0x20) -
                                     fVar41 * (float)((ulong)uVar43 >> 0x20),
                                     (float)puVar30[-2] - fVar41 * (float)uVar43);
              puVar30[1] = CONCAT44((float)((ulong)puVar30[1] >> 0x20) - fVar41 * auVar52._12_4_,
                                    (float)puVar30[1] - fVar41 * auVar52._8_4_);
              *puVar30 = CONCAT44((float)((ulong)*puVar30 >> 0x20) - fVar41 * auVar52._4_4_,
                                  (float)*puVar30 - fVar41 * auVar52._0_4_);
              puVar30 = puVar30 + 4;
            } while (uVar9 != 0);
            if (uVar27 == uVar19) goto LAB_00fb3578;
          }
          lVar8 = uVar27 - uVar19;
          pfVar7 = (float *)(lVar6 + uVar19 * 4);
          pfVar28 = (float *)(lVar34 + uVar19 * 4);
          do {
            lVar8 = lVar8 + -1;
            *pfVar28 = *pfVar28 - *pfVar7 * fVar41;
            pfVar7 = pfVar7 + 1;
            pfVar28 = pfVar28 + 1;
          } while (lVar8 != 0);
        }
LAB_00fb3578:
        uVar19 = -(ulong)((uint)((int)uVar2 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)((int)uVar2 >> 2) << 2;
        lVar8 = uVar19 + uVar27;
        if (3 < (long)(uVar37 - uVar27)) {
          lVar29 = uVar27 << 2;
          uVar9 = uVar27;
          do {
            uVar45 = ((undefined8 *)(lVar6 + lVar29))[1];
            uVar43 = *(undefined8 *)(lVar6 + lVar29);
            pfVar7 = (float *)(lVar34 + lVar29);
            uVar9 = uVar9 + 4;
            auVar53._0_8_ =
                 CONCAT44(pfVar7[1] - fVar41 * (float)((ulong)uVar43 >> 0x20),
                          *pfVar7 - fVar41 * (float)uVar43);
            auVar53._8_4_ = pfVar7[2] - fVar41 * (float)uVar45;
            auVar53._12_4_ = pfVar7[3] - fVar41 * (float)((ulong)uVar45 >> 0x20);
            ((undefined8 *)(lVar34 + lVar29))[1] = auVar53._8_8_;
            *(undefined8 *)(lVar34 + lVar29) = auVar53._0_8_;
            lVar29 = lVar29 + 0x10;
          } while ((long)uVar9 < lVar8);
        }
        if (lVar8 < (long)uVar37) {
          uVar37 = ((lVar31 - lVar18) - uVar27) - uVar19;
          if ((7 < uVar37) &&
             ((lVar29 = ((long)((ulong)uVar2 << 0x20) >> 0x22) * 0x10 + uVar27 * 4,
              pfVar15 <= (float *)(uVar25 + lVar29) ||
              (param_1 + lVar18 * 6 + local_68 * 6 + 6 <= (float *)(uVar11 + lVar29))))) {
            lVar8 = lVar8 + (uVar37 & 0xfffffffffffffff8);
            uVar27 = (lVar39 - uVar27) - uVar19 & 0xfffffffffffffff8;
            do {
              pauVar10 = (undefined1 (*) [16])(*pauVar40 + lVar29);
              puVar30 = (undefined8 *)((long)puVar35 + lVar29);
              uVar43 = *(undefined8 *)pauVar10[-1];
              auVar52 = *pauVar10;
              uVar27 = uVar27 - 8;
              lVar29 = lVar29 + 0x20;
              puVar30[-1] = CONCAT44((float)((ulong)puVar30[-1] >> 0x20) -
                                     fVar41 * (float)((ulong)*(undefined8 *)(pauVar10[-1] + 8) >>
                                                     0x20),
                                     (float)puVar30[-1] -
                                     fVar41 * (float)*(undefined8 *)(pauVar10[-1] + 8));
              puVar30[-2] = CONCAT44((float)((ulong)puVar30[-2] >> 0x20) -
                                     fVar41 * (float)((ulong)uVar43 >> 0x20),
                                     (float)puVar30[-2] - fVar41 * (float)uVar43);
              puVar30[1] = CONCAT44((float)((ulong)puVar30[1] >> 0x20) - fVar41 * auVar52._12_4_,
                                    (float)puVar30[1] - fVar41 * auVar52._8_4_);
              *puVar30 = CONCAT44((float)((ulong)*puVar30 >> 0x20) - fVar41 * auVar52._4_4_,
                                  (float)*puVar30 - fVar41 * auVar52._0_4_);
            } while (uVar27 != 0);
            if (uVar37 == (uVar37 & 0xfffffffffffffff8)) goto LAB_00fb3494;
          }
          do {
            lVar29 = lVar8 * 4;
            lVar8 = lVar8 + 1;
            *(float *)(lVar34 + lVar29) =
                 *(float *)(lVar34 + lVar29) - *(float *)(lVar6 + lVar29) * fVar41;
          } while (lVar39 != lVar8);
        }
LAB_00fb3494:
        uVar26 = uVar26 + 1;
        lVar18 = lVar18 + 1;
        puVar35 = (undefined8 *)((long)puVar35 + 0x1c);
        pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
        lVar6 = lVar6 + 4;
        lVar34 = lVar34 + 0x1c;
        lVar39 = lVar39 + -1;
      } while (uVar26 != 6);
    }
    lVar22 = lVar22 + 1;
    local_78 = local_78 + 6;
    uVar36 = uVar36 - 1;
    lVar13 = lVar13 + 0x1c;
    pfVar23 = pfVar23 + 7;
    pfVar33 = pfVar33 + 1;
    lVar32 = lVar32 + 0x18;
    lVar14 = lVar14 + -1;
    pfVar20 = pfVar20 + 6;
    pfVar5 = pfVar5 + 7;
    local_70 = local_70 + 6;
    if (lVar22 == 6) goto LAB_00fb379c;
  } while( true );
}


// ==== 00fb3884  FUN_00fb3884  size=168

void FUN_00fb3884(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  local_48 = param_2[1];
  lVar1 = param_2[2];
  local_60 = 0;
  local_58 = 0;
  lStack_40 = 6;
  local_50 = lVar1;
  local_28 = local_48;
  FUN_009a6880(&lStack_40,&local_50,&local_28,1);
  local_38 = lStack_40 * local_50;
  lStack_30 = local_48 * lStack_40;
                    /* try { // try from 00fb38e4 to 00fb38fb has its CatchHandler @ 00fb392c */
  FUN_00f6ea84(6,lVar1,param_1,6,*param_2,param_2[3],&local_60);
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  if (local_58 != 0) {
    free(*(void **)(local_58 + -8));
  }
  return;
}


// ==== 00fb3968  FUN_00fb3968  size=664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb3968(undefined8 param_1,int *param_2,long *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *local_140;
  undefined1 *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined1 auStack_110 [80];
  undefined1 auStack_c0 [152];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_2 != 0) {
    puVar4 = (undefined4 *)*param_3;
    puVar1 = puVar4 + param_3[2] * (long)*param_2;
    uVar5 = *puVar4;
    *puVar4 = *puVar1;
    *puVar1 = uVar5;
    uVar5 = puVar4[1];
    puVar4[1] = puVar1[1];
    puVar1[1] = uVar5;
    uVar5 = puVar4[2];
    puVar4[2] = puVar1[2];
    puVar1[2] = uVar5;
  }
  if (param_2[1] == 1) {
    iVar2 = param_2[2];
  }
  else {
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * 4);
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * (long)param_2[1] * 4);
    uVar5 = *puVar1;
    *puVar1 = *puVar4;
    *puVar4 = uVar5;
    uVar5 = puVar1[1];
    puVar1[1] = puVar4[1];
    puVar4[1] = uVar5;
    uVar5 = puVar1[2];
    puVar1[2] = puVar4[2];
    puVar4[2] = uVar5;
    iVar2 = param_2[2];
  }
  if (iVar2 == 2) {
    iVar2 = param_2[3];
  }
  else {
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * 8);
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar1;
    *puVar1 = *puVar4;
    *puVar4 = uVar5;
    uVar5 = puVar1[1];
    puVar1[1] = puVar4[1];
    puVar4[1] = uVar5;
    uVar5 = puVar1[2];
    puVar1[2] = puVar4[2];
    puVar4[2] = uVar5;
    iVar2 = param_2[3];
  }
  if (iVar2 == 3) {
    iVar2 = param_2[4];
  }
  else {
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * 0xc);
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar4;
    *puVar4 = *puVar1;
    *puVar1 = uVar5;
    uVar5 = puVar4[1];
    puVar4[1] = puVar1[1];
    puVar1[1] = uVar5;
    uVar5 = puVar4[2];
    puVar4[2] = puVar1[2];
    puVar1[2] = uVar5;
    iVar2 = param_2[4];
  }
  if (iVar2 == 4) {
    iVar2 = param_2[5];
  }
  else {
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * 0x10);
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar1;
    *puVar1 = *puVar4;
    *puVar4 = uVar5;
    uVar5 = puVar1[1];
    puVar1[1] = puVar4[1];
    puVar4[1] = uVar5;
    uVar5 = puVar1[2];
    puVar1[2] = puVar4[2];
    puVar4[2] = uVar5;
    iVar2 = param_2[5];
  }
  if (iVar2 != 5) {
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * 0x14);
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar4;
    *puVar4 = *puVar1;
    *puVar1 = uVar5;
    uVar5 = puVar4[1];
    puVar4[1] = puVar1[1];
    puVar1[1] = uVar5;
    uVar5 = puVar4[2];
    puVar4[2] = puVar1[2];
    puVar1[2] = uVar5;
  }
  local_120 = 6;
  local_140 = auStack_110;
  puStack_138 = auStack_c0;
  uStack_128 = _UNK_004115d8;
  local_130 = _DAT_004115d0;
  FUN_00f6ea84(6,3,param_1,6,*param_3,param_3[2],&local_140);
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fb3c00  FUN_00fb3c00  size=268

void FUN_00fb3c00(undefined8 param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3e != 0) goto LAB_00fb3ce0;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00fb3c8c;
        }
      }
LAB_00fb3ce0:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00fb3c8c:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 00fb3c98 to 00fb3ca7 has its CatchHandler @ 00fb3d0c */
  FUN_00f4641c(6,param_1,6);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fb3d2c  FUN_00fb3d2c  size=764

undefined8 FUN_00fb3d2c(long *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float *local_f0;
  float local_e8 [2];
  float local_e0;
  float local_d0;
  char local_a8 [4];
  undefined8 local_a4;
  undefined4 local_9c;
  float local_98;
  long local_90;
  long local_88;
  long *local_80;
  long *local_78;
  int local_70;
  undefined1 auStack_68 [8];
  
  local_a8[0] = '\0';
  if ((char)param_1[0x465] != '\0') {
    local_90 = (long)*(int *)param_1[0x462];
    local_88 = (long)*(int *)param_1[0x461];
  }
  if (*param_1 == 0) {
    iVar10 = 0;
LAB_00fb3fe8:
    if ((param_1[0x463] == 0) && (iVar10 < (int)param_1[0x17])) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    return uVar5;
  }
  puVar11 = (undefined8 *)param_1[1];
  iVar10 = 0;
  puVar1 = puVar11 + *param_1;
  plVar9 = (long *)*puVar11;
  if ((char)param_1[0x465] == '\0') goto LAB_00fb3ea8;
LAB_00fb3dc0:
  if ((short)plVar9[4] < 0) goto LAB_00fb3ea8;
  if (*(short *)((long)plVar9 + 0x22) < 0) goto LAB_00fb3ea8;
  if ((*(int *)((long)plVar9 + 0x24) != *(int *)((long)param_1 + 0x232c)) ||
     ((int)plVar9[5] != (int)param_1[0x466])) {
    lVar7 = ((long *)param_1[0x464])[2];
    if (lVar7 == 0) goto LAB_00fb3ea8;
    piVar8 = (int *)(*(long *)param_1[0x464] + 0xc);
    lVar7 = lVar7 * 0xc0;
    while ((*(int *)((long)plVar9 + 0x24) != piVar8[-1] || ((int)plVar9[5] != *piVar8))) {
      lVar7 = lVar7 + -0xc0;
      piVar8 = piVar8 + 0x30;
      if (lVar7 == 0) goto LAB_00fb3ea8;
    }
  }
  FUN_0104c7a8(plVar9);
  local_a8[0] = '\x01';
  if ((*(int *)((long)plVar9 + 0x24) == *(int *)((long)param_1 + 0x232c)) &&
     ((int)plVar9[5] == (int)param_1[0x466])) {
    local_a4 = *(undefined8 *)((long)plVar9 + 0x2c);
    local_80 = plVar9 + 7;
    local_9c = *(undefined4 *)((long)plVar9 + 0x34);
    local_f0 = local_e8;
    local_78 = local_80;
    FUN_00952df4(local_e8,&local_80,auStack_68);
    fVar14 = local_f0[8];
    local_98 = *local_f0;
    fVar13 = local_f0[4];
LAB_00fb3fc8:
    local_98 = local_98 + fVar13 + fVar14;
  }
  else {
    lVar7 = ((long *)param_1[0x464])[2];
    if (lVar7 != 0) {
      lVar6 = *(long *)param_1[0x464];
      lVar7 = lVar7 * 0xc0;
      do {
        if ((*(int *)((long)plVar9 + 0x24) == *(int *)(lVar6 + 8)) &&
           ((int)plVar9[5] == *(int *)(lVar6 + 0xc))) {
          FUN_00fb4ff4(plVar9 + 4,lVar6,(ulong)local_a8 | 4,&local_f0);
          fVar14 = local_d0;
          local_98 = local_f0._0_4_;
          fVar13 = local_e0;
          goto LAB_00fb3fc8;
        }
        lVar7 = lVar7 + -0xc0;
        lVar6 = lVar6 + 0xc0;
      } while (lVar7 != 0);
    }
  }
  local_70 = (int)plVar9[2];
  uVar2 = local_70 << 1;
  do {
    cVar3 = local_a8[0];
    local_80 = (long *)*plVar9;
    uVar12 = 3;
    if (local_a8[0] != '\0') {
      uVar12 = 0;
    }
    local_78 = (long *)plVar9[1];
    FUN_00f36bb4(&local_f0,param_1[0x45e],uVar2,
                 **(undefined4 **)(local_80[2] + ((ulong)local_78 & 0xffffffff) * 0x50 + 0x28),
                 uVar12,0,0);
                    /* try { // try from 00fb3f18 to 00fb3f3b has its CatchHandler @ 00fb4028 */
    FUN_00fb403c(&local_80,param_1[2],local_a8,(long)param_1 + 0x7c,param_1 + 0x18,
                 (char)param_1[0x45f],&local_f0);
    if (cVar3 == '\0') {
      FUN_00f3abe8(&local_f0);
    }
    iVar10 = iVar10 + 1;
    FUN_00f3714c(&local_f0);
    do {
      puVar11 = puVar11 + 1;
      if (puVar11 == puVar1) goto LAB_00fb3fe8;
      plVar9 = (long *)*puVar11;
      if ((char)param_1[0x465] != '\0') goto LAB_00fb3dc0;
LAB_00fb3ea8:
      uVar4 = FUN_0104c7a8(plVar9);
    } while ((uVar4 & 1) == 0);
    local_a8[0] = '\0';
    local_70 = (int)plVar9[2];
    uVar2 = local_70 << 1 | 1;
  } while( true );
}


