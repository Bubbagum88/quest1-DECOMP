// module-hand part 58 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017b9ba0  FUN_017b9ba0  [none]
//   017bac98  FUN_017bac98  [none]
//   017baffc  FUN_017baffc  [none]
//   017bba2c  FUN_017bba2c  [none]
//   017bbc94  FUN_017bbc94  [none]
//   017bbf70  FUN_017bbf70  [none]
//   017bc514  FUN_017bc514  [none]
//   017bd2f4  FUN_017bd2f4  [none]
//   017bd8bc  FUN_017bd8bc  [none]

// ==== 017b9ba0  FUN_017b9ba0  size=3960

void FUN_017b9ba0(long param_1,long param_2,int param_3,uint param_4,int param_5,float *param_6,
                 ulong param_7,int param_8,int param_9,uint param_10,int param_11)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  ulong uVar26;
  int *piVar27;
  undefined8 *puVar28;
  float *pfVar29;
  ulong uVar30;
  int iVar31;
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  long lVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar56;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar55;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar57;
  float fVar88;
  float fVar89;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar90;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar97;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  float fVar98;
  float fVar99;
  float fVar113;
  float fVar114;
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  float fVar115;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  float fVar116;
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  
  uVar7 = param_5 * param_3;
  uVar18 = param_7 & 0xffffffff;
  uVar2 = uVar7 + param_8;
  uVar16 = uVar18 >> 1;
  uVar3 = uVar7 + param_9;
  if (uVar16 != 0) {
    if (ABS(*param_6 - param_6[uVar18 - 1]) <= 1e-06) {
      lVar14 = uVar18 * 4 + -8;
      uVar18 = 1;
      do {
        uVar23 = uVar18;
        if (uVar16 == uVar23) break;
        pfVar8 = (float *)((long)param_6 + lVar14);
        lVar14 = lVar14 + -4;
        uVar18 = uVar23 + 1;
      } while (ABS(param_6[uVar23] - *pfVar8) <= 1e-06);
      uVar16 = (ulong)(uVar23 < uVar16);
    }
    else {
      uVar16 = 1;
    }
  }
  uVar18 = param_7 >> 1 & 0x7fffffff;
  uVar4 = param_11 + param_10;
  uVar17 = (uint)uVar18;
  uVar10 = uVar17;
  if (uVar4 <= uVar17) {
    uVar10 = uVar4;
  }
  pauVar24 = (undefined1 (*) [16])(param_1 + (ulong)(uVar2 * param_10) * 4);
  puVar19 = (undefined8 *)(param_2 + (ulong)(uVar3 * param_10));
  uVar15 = param_10;
  if (param_10 < uVar10) {
    uVar23 = (ulong)(uVar17 + 1);
    iVar21 = param_4 * 2 - param_10;
    iVar12 = param_10 - 1;
    lVar14 = uVar23 - 1;
    pfVar8 = param_6 + uVar23;
    iVar25 = iVar21 + -2;
    uVar11 = param_10;
    do {
      uVar11 = uVar11 + 1;
      iVar13 = (int)lVar14;
      uVar15 = uVar7;
      pauVar34 = pauVar24;
      puVar28 = puVar19;
      while (0xf < uVar15) {
        fVar36 = param_6[uVar18];
        auVar39 = NEON_ucvtf(*pauVar34,4);
        auVar100 = NEON_ucvtf(pauVar34[1],4);
        auVar118 = NEON_ucvtf(pauVar34[2],4);
        auVar117 = NEON_ucvtf(pauVar34[3],4);
        fVar99 = auVar39._0_4_ * fVar36;
        fVar113 = auVar39._4_4_ * fVar36;
        fVar114 = auVar39._8_4_ * fVar36;
        fVar115 = auVar39._12_4_ * fVar36;
        fVar93 = auVar100._0_4_ * fVar36;
        fVar92 = auVar100._4_4_ * fVar36;
        fVar97 = auVar100._8_4_ * fVar36;
        fVar98 = auVar100._12_4_ * fVar36;
        fVar57 = auVar118._0_4_ * fVar36;
        fVar88 = auVar118._4_4_ * fVar36;
        fVar89 = auVar118._8_4_ * fVar36;
        fVar90 = auVar118._12_4_ * fVar36;
        fVar55 = auVar117._0_4_ * fVar36;
        fVar56 = auVar117._4_4_ * fVar36;
        fVar91 = auVar117._8_4_ * fVar36;
        fVar36 = auVar117._12_4_ * fVar36;
        if (uVar17 != 0) {
          if ((uVar16 & 1) == 0) {
            iVar31 = -1;
            pfVar29 = pfVar8;
            lVar35 = lVar14;
            uVar22 = uVar11;
            do {
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = (iVar21 + iVar31) - 1;
              }
              piVar1 = (int *)(*pauVar34 +
                              (long)(int)(((param_10 + iVar31 ^ (int)(param_10 + iVar31) >> 0x1f) -
                                          param_10) * uVar2) * 4);
              puVar20 = (undefined8 *)(*pauVar34 + (long)(int)((uVar5 - param_10) * uVar2) * 4);
              fVar9 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              lVar35 = lVar35 + -1;
              auVar39._0_4_ = (int)*puVar20 + *piVar1;
              auVar39._4_4_ = (int)((ulong)*puVar20 >> 0x20) + piVar1[1];
              auVar39._8_4_ = (int)puVar20[1] + piVar1[2];
              auVar39._12_4_ = (int)((ulong)puVar20[1] >> 0x20) + piVar1[3];
              auVar100._0_4_ = (int)puVar20[2] + piVar1[4];
              auVar100._4_4_ = (int)((ulong)puVar20[2] >> 0x20) + piVar1[5];
              auVar100._8_4_ = (int)puVar20[3] + piVar1[6];
              auVar100._12_4_ = (int)((ulong)puVar20[3] >> 0x20) + piVar1[7];
              auVar117._0_4_ = (int)puVar20[4] + piVar1[8];
              auVar117._4_4_ = (int)((ulong)puVar20[4] >> 0x20) + piVar1[9];
              auVar117._8_4_ = (int)puVar20[5] + piVar1[10];
              auVar117._12_4_ = (int)((ulong)puVar20[5] >> 0x20) + piVar1[0xb];
              auVar118._0_4_ = (int)puVar20[6] + piVar1[0xc];
              auVar118._4_4_ = (int)((ulong)puVar20[6] >> 0x20) + piVar1[0xd];
              auVar118._8_4_ = (int)puVar20[7] + piVar1[0xe];
              auVar118._12_4_ = (int)((ulong)puVar20[7] >> 0x20) + piVar1[0xf];
              auVar39 = NEON_ucvtf(auVar39,4);
              fVar99 = fVar99 + fVar9 * auVar39._0_4_;
              fVar113 = fVar113 + fVar9 * auVar39._4_4_;
              fVar114 = fVar114 + fVar9 * auVar39._8_4_;
              fVar115 = fVar115 + fVar9 * auVar39._12_4_;
              auVar39 = NEON_ucvtf(auVar100,4);
              auVar100 = NEON_ucvtf(auVar117,4);
              auVar117 = NEON_ucvtf(auVar118,4);
              uVar22 = uVar22 + 1;
              fVar93 = fVar93 + fVar9 * auVar39._0_4_;
              fVar92 = fVar92 + fVar9 * auVar39._4_4_;
              fVar97 = fVar97 + fVar9 * auVar39._8_4_;
              fVar98 = fVar98 + fVar9 * auVar39._12_4_;
              fVar57 = fVar57 + fVar9 * auVar100._0_4_;
              fVar88 = fVar88 + fVar9 * auVar100._4_4_;
              fVar89 = fVar89 + fVar9 * auVar100._8_4_;
              fVar90 = fVar90 + fVar9 * auVar100._12_4_;
              fVar55 = fVar55 + fVar9 * auVar117._0_4_;
              fVar56 = fVar56 + fVar9 * auVar117._4_4_;
              fVar91 = fVar91 + fVar9 * auVar117._8_4_;
              fVar36 = fVar36 + fVar9 * auVar117._12_4_;
              iVar31 = iVar31 + -1;
            } while (lVar35 != 0);
          }
          else {
            lVar35 = 0;
            pfVar29 = pfVar8;
            uVar22 = uVar11;
            do {
              iVar31 = (int)lVar35;
              pauVar32 = (undefined1 (*) [16])
                         (*pauVar34 +
                         (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) - param_10) *
                                    uVar2) * 4);
              fVar116 = param_6[(iVar13 + iVar31) - 1];
              fVar9 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = iVar25 + iVar31;
              }
              auVar100 = NEON_ucvtf(*pauVar32,4);
              pauVar33 = (undefined1 (*) [16])
                         (*pauVar34 + (long)(int)((uVar5 - param_10) * uVar2) * 4);
              auVar130 = NEON_ucvtf(pauVar32[1],4);
              auVar133 = NEON_ucvtf(pauVar32[2],4);
              auVar117 = NEON_ucvtf(pauVar32[3],4);
              lVar35 = lVar35 + -1;
              auVar39 = NEON_ucvtf(*pauVar33,4);
              auVar118 = NEON_ucvtf(pauVar33[1],4);
              fVar99 = fVar99 + auVar100._0_4_ * fVar116 + fVar9 * auVar39._0_4_;
              fVar113 = fVar113 + auVar100._4_4_ * fVar116 + fVar9 * auVar39._4_4_;
              fVar114 = fVar114 + auVar100._8_4_ * fVar116 + fVar9 * auVar39._8_4_;
              fVar115 = fVar115 + auVar100._12_4_ * fVar116 + fVar9 * auVar39._12_4_;
              fVar93 = fVar93 + auVar130._0_4_ * fVar116 + fVar9 * auVar118._0_4_;
              fVar92 = fVar92 + auVar130._4_4_ * fVar116 + fVar9 * auVar118._4_4_;
              fVar97 = fVar97 + auVar130._8_4_ * fVar116 + fVar9 * auVar118._8_4_;
              fVar98 = fVar98 + auVar130._12_4_ * fVar116 + fVar9 * auVar118._12_4_;
              uVar22 = uVar22 + 1;
              auVar39 = NEON_ucvtf(pauVar33[2],4);
              auVar100 = NEON_ucvtf(pauVar33[3],4);
              fVar57 = fVar57 + auVar133._0_4_ * fVar116 + fVar9 * auVar39._0_4_;
              fVar88 = fVar88 + auVar133._4_4_ * fVar116 + fVar9 * auVar39._4_4_;
              fVar89 = fVar89 + auVar133._8_4_ * fVar116 + fVar9 * auVar39._8_4_;
              fVar90 = fVar90 + auVar133._12_4_ * fVar116 + fVar9 * auVar39._12_4_;
              fVar55 = fVar55 + auVar117._0_4_ * fVar116 + fVar9 * auVar100._0_4_;
              fVar56 = fVar56 + auVar117._4_4_ * fVar116 + fVar9 * auVar100._4_4_;
              fVar91 = fVar91 + auVar117._8_4_ * fVar116 + fVar9 * auVar100._8_4_;
              fVar36 = fVar36 + auVar117._12_4_ * fVar116 + fVar9 * auVar100._12_4_;
            } while (lVar14 + lVar35 != 0);
          }
        }
        auVar101._0_8_ = CONCAT44((int)fVar113,(int)fVar99);
        auVar101._8_4_ = (int)fVar114;
        auVar101._12_4_ = (int)fVar115;
        auVar94._0_4_ = (int)fVar93;
        auVar94._4_4_ = (int)fVar92;
        auVar94._8_4_ = (int)fVar97;
        auVar94._12_4_ = (int)fVar98;
        auVar62._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
        auVar62._8_4_ = (int)fVar89;
        auVar62._12_4_ = (int)fVar90;
        auVar102._8_8_ = auVar101._8_8_;
        auVar102._0_8_ = NEON_uqxtn(auVar101._0_8_,auVar101,4);
        auVar130._0_8_ = CONCAT44((int)fVar56,(int)fVar55);
        auVar130._8_4_ = (int)fVar91;
        auVar130._12_4_ = (int)fVar36;
        auVar63._8_8_ = auVar62._8_8_;
        auVar63._0_8_ = NEON_uqxtn(auVar62._0_8_,auVar62,4);
        auVar100 = NEON_uqxtn2(auVar102,auVar94,4);
        auVar39 = NEON_uqxtn2(auVar63,auVar130,4);
        auVar133._8_8_ = auVar130._8_8_;
        auVar133._0_8_ = NEON_uqxtn(auVar130._0_8_,auVar100,2);
        uVar15 = uVar15 - 0x10;
        auVar39 = NEON_uqxtn2(auVar133,auVar39,2);
        puVar28[1] = auVar39._8_8_;
        *puVar28 = auVar39._0_8_;
        pauVar34 = pauVar34 + 4;
        puVar28 = puVar28 + 2;
      }
      if (7 < uVar15) {
        puVar20 = puVar28;
        pauVar32 = pauVar34;
        if (uVar17 == 0) {
          do {
            pauVar34 = pauVar32 + 2;
            fVar36 = param_6[uVar18];
            uVar15 = uVar15 - 8;
            auVar39 = NEON_ucvtf(*pauVar32,4);
            auVar100 = NEON_ucvtf(pauVar32[1],4);
            auVar64._0_8_ = CONCAT44((int)(auVar39._4_4_ * fVar36),(int)(auVar39._0_4_ * fVar36));
            auVar64._8_4_ = (int)(auVar39._8_4_ * fVar36);
            auVar64._12_4_ = (int)(auVar39._12_4_ * fVar36);
            auVar41._0_8_ = CONCAT44((int)(auVar100._4_4_ * fVar36),(int)(auVar100._0_4_ * fVar36));
            auVar41._8_4_ = (int)(auVar100._8_4_ * fVar36);
            auVar41._12_4_ = (int)(auVar100._12_4_ * fVar36);
            auVar65._8_8_ = auVar64._8_8_;
            auVar65._0_8_ = NEON_uqxtn(auVar64._0_8_,auVar64,4);
            auVar39 = NEON_uqxtn2(auVar65,auVar41,4);
            uVar37 = NEON_uqxtn(auVar41._0_8_,auVar39,2);
            puVar28 = puVar20 + 1;
            *puVar20 = uVar37;
            puVar20 = puVar28;
            pauVar32 = pauVar34;
          } while (7 < uVar15);
        }
        else if ((uVar16 & 1) == 0) {
          do {
            fVar91 = param_6[uVar18];
            lVar35 = 0;
            auVar39 = NEON_ucvtf(*pauVar34,4);
            auVar100 = NEON_ucvtf(pauVar34[1],4);
            fVar57 = auVar39._0_4_ * fVar91;
            fVar88 = auVar39._4_4_ * fVar91;
            fVar89 = auVar39._8_4_ * fVar91;
            fVar90 = auVar39._12_4_ * fVar91;
            fVar36 = auVar100._0_4_ * fVar91;
            fVar55 = auVar100._4_4_ * fVar91;
            fVar56 = auVar100._8_4_ * fVar91;
            fVar91 = auVar100._12_4_ * fVar91;
            pfVar29 = pfVar8;
            uVar22 = uVar11;
            do {
              uVar5 = iVar12 + (int)lVar35;
              uVar6 = uVar22;
              if (param_4 <= uVar22) {
                uVar6 = iVar25 + (int)lVar35;
              }
              piVar1 = (int *)(*pauVar34 +
                              (long)(int)(((uVar5 ^ (int)uVar5 >> 0x1f) - param_10) * uVar2) * 4);
              piVar27 = (int *)(*pauVar34 + (long)(int)((uVar6 - param_10) * uVar2) * 4);
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              auVar39 = *(undefined1 (*) [16])(piVar27 + 4);
              auVar100 = *(undefined1 (*) [16])(piVar1 + 4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar103._0_4_ = *piVar27 + *piVar1;
              auVar103._4_4_ = piVar27[1] + piVar1[1];
              auVar103._8_4_ = piVar27[2] + piVar1[2];
              auVar103._12_4_ = piVar27[3] + piVar1[3];
              auVar119._0_4_ = auVar39._0_4_ + auVar100._0_4_;
              auVar119._4_4_ = auVar39._4_4_ + auVar100._4_4_;
              auVar119._8_4_ = auVar39._8_4_ + auVar100._8_4_;
              auVar119._12_4_ = auVar39._12_4_ + auVar100._12_4_;
              auVar39 = NEON_ucvtf(auVar103,4);
              auVar100 = NEON_ucvtf(auVar119,4);
              fVar57 = fVar57 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + fVar93 * auVar100._0_4_;
              fVar55 = fVar55 + fVar93 * auVar100._4_4_;
              fVar56 = fVar56 + fVar93 * auVar100._8_4_;
              fVar91 = fVar91 + fVar93 * auVar100._12_4_;
            } while (1 - uVar23 != lVar35);
            auVar66._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
            auVar66._8_4_ = (int)fVar89;
            auVar66._12_4_ = (int)fVar90;
            auVar42._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
            auVar42._8_4_ = (int)fVar56;
            auVar42._12_4_ = (int)fVar91;
            auVar67._8_8_ = auVar66._8_8_;
            auVar67._0_8_ = NEON_uqxtn(auVar66._0_8_,auVar66,4);
            auVar39 = NEON_uqxtn2(auVar67,auVar42,4);
            uVar15 = uVar15 - 8;
            uVar37 = NEON_uqxtn(auVar42._0_8_,auVar39,2);
            puVar28 = puVar20 + 1;
            *puVar20 = uVar37;
            pauVar34 = pauVar34 + 2;
            puVar20 = puVar28;
          } while (7 < uVar15);
        }
        else {
          do {
            fVar91 = param_6[uVar18];
            lVar35 = 0;
            auVar39 = NEON_ucvtf(*pauVar34,4);
            auVar100 = NEON_ucvtf(pauVar34[1],4);
            fVar57 = auVar39._0_4_ * fVar91;
            fVar88 = auVar39._4_4_ * fVar91;
            fVar89 = auVar39._8_4_ * fVar91;
            fVar90 = auVar39._12_4_ * fVar91;
            fVar36 = auVar100._0_4_ * fVar91;
            fVar55 = auVar100._4_4_ * fVar91;
            fVar56 = auVar100._8_4_ * fVar91;
            fVar91 = auVar100._12_4_ * fVar91;
            pfVar29 = pfVar8;
            uVar22 = uVar11;
            do {
              iVar31 = (int)lVar35;
              fVar92 = param_6[(iVar13 + iVar31) - 1];
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = iVar25 + iVar31;
              }
              auVar100 = NEON_ucvtf(*(undefined1 (*) [16])
                                     (*pauVar34 +
                                     (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                 param_10) * uVar2) * 4),4);
              auVar117 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 +
                                    (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                param_10) * uVar2) * 4))[1],4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar39 = NEON_ucvtf(*(undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - param_10) * uVar2) * 4),4);
              auVar118 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - param_10) * uVar2) * 4))[1],4)
              ;
              fVar57 = fVar57 + auVar100._0_4_ * fVar92 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + auVar100._4_4_ * fVar92 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + auVar100._8_4_ * fVar92 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + auVar100._12_4_ * fVar92 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + auVar117._0_4_ * fVar92 + fVar93 * auVar118._0_4_;
              fVar55 = fVar55 + auVar117._4_4_ * fVar92 + fVar93 * auVar118._4_4_;
              fVar56 = fVar56 + auVar117._8_4_ * fVar92 + fVar93 * auVar118._8_4_;
              fVar91 = fVar91 + auVar117._12_4_ * fVar92 + fVar93 * auVar118._12_4_;
            } while (lVar14 + lVar35 != 0);
            auVar60._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
            auVar60._8_4_ = (int)fVar89;
            auVar60._12_4_ = (int)fVar90;
            auVar40._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
            auVar40._8_4_ = (int)fVar56;
            auVar40._12_4_ = (int)fVar91;
            auVar61._8_8_ = auVar60._8_8_;
            auVar61._0_8_ = NEON_uqxtn(auVar60._0_8_,auVar60,4);
            auVar39 = NEON_uqxtn2(auVar61,auVar40,4);
            uVar15 = uVar15 - 8;
            uVar37 = NEON_uqxtn(auVar40._0_8_,auVar39,2);
            puVar28 = puVar20 + 1;
            *puVar20 = uVar37;
            pauVar34 = pauVar34 + 2;
            puVar20 = puVar28;
          } while (7 < uVar15);
        }
      }
      if (uVar15 != 0) {
        pauVar34 = (undefined1 (*) [16])((long)pauVar34 + (ulong)(8 - uVar15) * -4);
        fVar91 = param_6[uVar18];
        auVar39 = NEON_ucvtf(*pauVar34,4);
        auVar100 = NEON_ucvtf(pauVar34[1],4);
        fVar57 = auVar39._0_4_ * fVar91;
        fVar88 = auVar39._4_4_ * fVar91;
        fVar89 = auVar39._8_4_ * fVar91;
        fVar90 = auVar39._12_4_ * fVar91;
        fVar36 = auVar100._0_4_ * fVar91;
        fVar55 = auVar100._4_4_ * fVar91;
        fVar56 = auVar100._8_4_ * fVar91;
        fVar91 = auVar100._12_4_ * fVar91;
        if (uVar17 != 0) {
          lVar35 = 0;
          pfVar29 = pfVar8;
          uVar22 = uVar11;
          if ((uVar16 & 1) == 0) {
            do {
              uVar5 = iVar12 + (int)lVar35;
              uVar6 = uVar22;
              if (param_4 <= uVar22) {
                uVar6 = iVar25 + (int)lVar35;
              }
              piVar1 = (int *)(*pauVar34 +
                              (long)(int)(((uVar5 ^ (int)uVar5 >> 0x1f) - param_10) * uVar2) * 4);
              piVar27 = (int *)(*pauVar34 + (long)(int)((uVar6 - param_10) * uVar2) * 4);
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              auVar39 = *(undefined1 (*) [16])(piVar27 + 4);
              auVar100 = *(undefined1 (*) [16])(piVar1 + 4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar104._0_4_ = *piVar27 + *piVar1;
              auVar104._4_4_ = piVar27[1] + piVar1[1];
              auVar104._8_4_ = piVar27[2] + piVar1[2];
              auVar104._12_4_ = piVar27[3] + piVar1[3];
              auVar120._0_4_ = auVar39._0_4_ + auVar100._0_4_;
              auVar120._4_4_ = auVar39._4_4_ + auVar100._4_4_;
              auVar120._8_4_ = auVar39._8_4_ + auVar100._8_4_;
              auVar120._12_4_ = auVar39._12_4_ + auVar100._12_4_;
              auVar39 = NEON_ucvtf(auVar104,4);
              auVar100 = NEON_ucvtf(auVar120,4);
              fVar57 = fVar57 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + fVar93 * auVar100._0_4_;
              fVar55 = fVar55 + fVar93 * auVar100._4_4_;
              fVar56 = fVar56 + fVar93 * auVar100._8_4_;
              fVar91 = fVar91 + fVar93 * auVar100._12_4_;
            } while (1 - uVar23 != lVar35);
          }
          else {
            do {
              iVar31 = (int)lVar35;
              fVar92 = param_6[(iVar13 + iVar31) - 1];
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = iVar25 + iVar31;
              }
              auVar100 = NEON_ucvtf(*(undefined1 (*) [16])
                                     (*pauVar34 +
                                     (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                 param_10) * uVar2) * 4),4);
              auVar117 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 +
                                    (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                param_10) * uVar2) * 4))[1],4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar39 = NEON_ucvtf(*(undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - param_10) * uVar2) * 4),4);
              auVar118 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - param_10) * uVar2) * 4))[1],4)
              ;
              fVar57 = fVar57 + auVar100._0_4_ * fVar92 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + auVar100._4_4_ * fVar92 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + auVar100._8_4_ * fVar92 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + auVar100._12_4_ * fVar92 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + auVar117._0_4_ * fVar92 + fVar93 * auVar118._0_4_;
              fVar55 = fVar55 + auVar117._4_4_ * fVar92 + fVar93 * auVar118._4_4_;
              fVar56 = fVar56 + auVar117._8_4_ * fVar92 + fVar93 * auVar118._8_4_;
              fVar91 = fVar91 + auVar117._12_4_ * fVar92 + fVar93 * auVar118._12_4_;
            } while (lVar14 + lVar35 != 0);
          }
        }
        auVar58._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
        auVar58._8_4_ = (int)fVar89;
        auVar58._12_4_ = (int)fVar90;
        auVar59._8_8_ = auVar58._8_8_;
        auVar59._0_8_ = NEON_uqxtn(auVar58._0_8_,auVar58,4);
        auVar38._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
        auVar38._8_4_ = (int)fVar56;
        auVar38._12_4_ = (int)fVar91;
        auVar39 = NEON_uqxtn2(auVar59,auVar38,4);
        uVar37 = NEON_uqxtn(auVar38._0_8_,auVar39,2);
        *(undefined8 *)((long)puVar28 - (ulong)(8 - uVar15)) = uVar37;
      }
      param_10 = param_10 + 1;
      pauVar24 = (undefined1 (*) [16])(*pauVar24 + (ulong)uVar2 * 4);
      puVar19 = (undefined8 *)((long)puVar19 + (ulong)uVar3);
      iVar21 = iVar21 + -1;
      iVar25 = iVar25 + -1;
      iVar12 = iVar12 + 1;
      uVar15 = uVar10;
    } while (param_10 != uVar10);
  }
  uVar10 = param_4 - uVar17;
  if (uVar4 <= param_4 - uVar17) {
    uVar10 = uVar4;
  }
  uVar11 = uVar15;
  if (uVar15 < uVar10) {
    uVar23 = (ulong)(uVar17 + 1) - 1;
    pfVar8 = param_6 + (uVar17 + 1);
    uVar22 = uVar7;
    puVar28 = puVar19;
    pauVar34 = pauVar24;
    do {
      while (0xf < uVar22) {
        fVar36 = param_6[uVar18];
        auVar39 = NEON_ucvtf(*pauVar24,4);
        auVar100 = NEON_ucvtf(pauVar24[1],4);
        auVar118 = NEON_ucvtf(pauVar24[2],4);
        auVar117 = NEON_ucvtf(pauVar24[3],4);
        fVar99 = auVar39._0_4_ * fVar36;
        fVar113 = auVar39._4_4_ * fVar36;
        fVar114 = auVar39._8_4_ * fVar36;
        fVar115 = auVar39._12_4_ * fVar36;
        fVar93 = auVar100._0_4_ * fVar36;
        fVar92 = auVar100._4_4_ * fVar36;
        fVar97 = auVar100._8_4_ * fVar36;
        fVar98 = auVar100._12_4_ * fVar36;
        fVar57 = auVar118._0_4_ * fVar36;
        fVar88 = auVar118._4_4_ * fVar36;
        fVar89 = auVar118._8_4_ * fVar36;
        fVar90 = auVar118._12_4_ * fVar36;
        fVar55 = auVar117._0_4_ * fVar36;
        fVar56 = auVar117._4_4_ * fVar36;
        fVar91 = auVar117._8_4_ * fVar36;
        fVar36 = auVar117._12_4_ * fVar36;
        if (uVar17 != 0) {
          pfVar29 = pfVar8;
          uVar30 = uVar23;
          uVar11 = uVar2;
          if ((uVar16 & 1) == 0) {
            do {
              piVar27 = (int *)((long)pauVar24 + (ulong)uVar11 * -4);
              piVar1 = (int *)(*pauVar24 + (ulong)uVar11 * 4);
              fVar9 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar30 = uVar30 - 1;
              auVar125._0_4_ = *piVar1 + *piVar27;
              auVar125._4_4_ = piVar1[1] + piVar27[1];
              auVar125._8_4_ = piVar1[2] + piVar27[2];
              auVar125._12_4_ = piVar1[3] + piVar27[3];
              auVar127._0_4_ = piVar1[4] + piVar27[4];
              auVar127._4_4_ = piVar1[5] + piVar27[5];
              auVar127._8_4_ = piVar1[6] + piVar27[6];
              auVar127._12_4_ = piVar1[7] + piVar27[7];
              auVar129._0_4_ = (int)*(undefined8 *)(piVar1 + 8) + (int)*(undefined8 *)(piVar27 + 8);
              auVar129._4_4_ =
                   (int)((ulong)*(undefined8 *)(piVar1 + 8) >> 0x20) +
                   (int)((ulong)*(undefined8 *)(piVar27 + 8) >> 0x20);
              auVar129._8_4_ =
                   (int)*(undefined8 *)(piVar1 + 10) + (int)*(undefined8 *)(piVar27 + 10);
              auVar129._12_4_ =
                   (int)((ulong)*(undefined8 *)(piVar1 + 10) >> 0x20) +
                   (int)((ulong)*(undefined8 *)(piVar27 + 10) >> 0x20);
              auVar132._0_4_ =
                   (int)*(undefined8 *)(piVar1 + 0xc) + (int)*(undefined8 *)(piVar27 + 0xc);
              auVar132._4_4_ =
                   (int)((ulong)*(undefined8 *)(piVar1 + 0xc) >> 0x20) +
                   (int)((ulong)*(undefined8 *)(piVar27 + 0xc) >> 0x20);
              auVar132._8_4_ =
                   (int)*(undefined8 *)(piVar1 + 0xe) + (int)*(undefined8 *)(piVar27 + 0xe);
              auVar132._12_4_ =
                   (int)((ulong)*(undefined8 *)(piVar1 + 0xe) >> 0x20) +
                   (int)((ulong)*(undefined8 *)(piVar27 + 0xe) >> 0x20);
              auVar39 = NEON_ucvtf(auVar125,4);
              fVar99 = fVar99 + fVar9 * auVar39._0_4_;
              fVar113 = fVar113 + fVar9 * auVar39._4_4_;
              fVar114 = fVar114 + fVar9 * auVar39._8_4_;
              fVar115 = fVar115 + fVar9 * auVar39._12_4_;
              auVar39 = NEON_ucvtf(auVar127,4);
              auVar100 = NEON_ucvtf(auVar129,4);
              auVar117 = NEON_ucvtf(auVar132,4);
              fVar93 = fVar93 + fVar9 * auVar39._0_4_;
              fVar92 = fVar92 + fVar9 * auVar39._4_4_;
              fVar97 = fVar97 + fVar9 * auVar39._8_4_;
              fVar98 = fVar98 + fVar9 * auVar39._12_4_;
              fVar57 = fVar57 + fVar9 * auVar100._0_4_;
              fVar88 = fVar88 + fVar9 * auVar100._4_4_;
              fVar89 = fVar89 + fVar9 * auVar100._8_4_;
              fVar90 = fVar90 + fVar9 * auVar100._12_4_;
              fVar55 = fVar55 + fVar9 * auVar117._0_4_;
              fVar56 = fVar56 + fVar9 * auVar117._4_4_;
              fVar91 = fVar91 + fVar9 * auVar117._8_4_;
              fVar36 = fVar36 + fVar9 * auVar117._12_4_;
              uVar11 = uVar11 + uVar2;
            } while (uVar30 != 0);
          }
          else {
            do {
              uVar30 = uVar30 - 1;
              pauVar33 = (undefined1 (*) [16])((long)pauVar24 + (ulong)uVar11 * -4);
              fVar116 = param_6[uVar30 & 0xffffffff];
              fVar9 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              pauVar32 = (undefined1 (*) [16])(*pauVar24 + (ulong)uVar11 * 4);
              uVar11 = uVar11 + uVar2;
              auVar39 = NEON_ucvtf(*pauVar33,4);
              auVar118 = NEON_ucvtf(pauVar33[1],4);
              auVar100 = NEON_ucvtf(pauVar33[2],4);
              auVar130 = NEON_ucvtf(pauVar33[3],4);
              auVar117 = NEON_ucvtf(*pauVar32,4);
              fVar99 = fVar99 + auVar39._0_4_ * fVar116 + fVar9 * auVar117._0_4_;
              fVar113 = fVar113 + auVar39._4_4_ * fVar116 + fVar9 * auVar117._4_4_;
              fVar114 = fVar114 + auVar39._8_4_ * fVar116 + fVar9 * auVar117._8_4_;
              fVar115 = fVar115 + auVar39._12_4_ * fVar116 + fVar9 * auVar117._12_4_;
              auVar39 = NEON_ucvtf(pauVar32[1],4);
              fVar93 = fVar93 + auVar118._0_4_ * fVar116 + fVar9 * auVar39._0_4_;
              fVar92 = fVar92 + auVar118._4_4_ * fVar116 + fVar9 * auVar39._4_4_;
              fVar97 = fVar97 + auVar118._8_4_ * fVar116 + fVar9 * auVar39._8_4_;
              fVar98 = fVar98 + auVar118._12_4_ * fVar116 + fVar9 * auVar39._12_4_;
              auVar39 = NEON_ucvtf(pauVar32[2],4);
              auVar117 = NEON_ucvtf(pauVar32[3],4);
              fVar57 = fVar57 + auVar100._0_4_ * fVar116 + fVar9 * auVar39._0_4_;
              fVar88 = fVar88 + auVar100._4_4_ * fVar116 + fVar9 * auVar39._4_4_;
              fVar89 = fVar89 + auVar100._8_4_ * fVar116 + fVar9 * auVar39._8_4_;
              fVar90 = fVar90 + auVar100._12_4_ * fVar116 + fVar9 * auVar39._12_4_;
              fVar55 = fVar55 + auVar130._0_4_ * fVar116 + fVar9 * auVar117._0_4_;
              fVar56 = fVar56 + auVar130._4_4_ * fVar116 + fVar9 * auVar117._4_4_;
              fVar91 = fVar91 + auVar130._8_4_ * fVar116 + fVar9 * auVar117._8_4_;
              fVar36 = fVar36 + auVar130._12_4_ * fVar116 + fVar9 * auVar117._12_4_;
            } while (uVar30 != 0);
          }
        }
        auVar105._0_8_ = CONCAT44((int)fVar113,(int)fVar99);
        auVar105._8_4_ = (int)fVar114;
        auVar105._12_4_ = (int)fVar115;
        auVar95._0_4_ = (int)fVar93;
        auVar95._4_4_ = (int)fVar92;
        auVar95._8_4_ = (int)fVar97;
        auVar95._12_4_ = (int)fVar98;
        auVar72._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
        auVar72._8_4_ = (int)fVar89;
        auVar72._12_4_ = (int)fVar90;
        auVar106._8_8_ = auVar105._8_8_;
        auVar106._0_8_ = NEON_uqxtn(auVar105._0_8_,auVar105,4);
        auVar45._0_8_ = CONCAT44((int)fVar56,(int)fVar55);
        auVar45._8_4_ = (int)fVar91;
        auVar45._12_4_ = (int)fVar36;
        auVar73._8_8_ = auVar72._8_8_;
        auVar73._0_8_ = NEON_uqxtn(auVar72._0_8_,auVar72,4);
        auVar100 = NEON_uqxtn2(auVar106,auVar95,4);
        auVar39 = NEON_uqxtn2(auVar73,auVar45,4);
        auVar46._8_8_ = auVar45._8_8_;
        auVar46._0_8_ = NEON_uqxtn(auVar45._0_8_,auVar100,2);
        auVar39 = NEON_uqxtn2(auVar46,auVar39,2);
        puVar19[1] = auVar39._8_8_;
        *puVar19 = auVar39._0_8_;
        pauVar24 = pauVar24 + 4;
        uVar22 = uVar22 - 0x10;
        puVar19 = puVar19 + 2;
      }
      if (7 < uVar22) {
        puVar20 = puVar19;
        pauVar32 = pauVar24;
        if (uVar17 == 0) {
          do {
            pauVar24 = pauVar32 + 2;
            fVar36 = param_6[uVar18];
            uVar22 = uVar22 - 8;
            auVar39 = NEON_ucvtf(*pauVar32,4);
            auVar100 = NEON_ucvtf(pauVar32[1],4);
            auVar74._0_8_ = CONCAT44((int)(auVar39._4_4_ * fVar36),(int)(auVar39._0_4_ * fVar36));
            auVar74._8_4_ = (int)(auVar39._8_4_ * fVar36);
            auVar74._12_4_ = (int)(auVar39._12_4_ * fVar36);
            auVar47._0_8_ = CONCAT44((int)(auVar100._4_4_ * fVar36),(int)(auVar100._0_4_ * fVar36));
            auVar47._8_4_ = (int)(auVar100._8_4_ * fVar36);
            auVar47._12_4_ = (int)(auVar100._12_4_ * fVar36);
            auVar75._8_8_ = auVar74._8_8_;
            auVar75._0_8_ = NEON_uqxtn(auVar74._0_8_,auVar74,4);
            auVar39 = NEON_uqxtn2(auVar75,auVar47,4);
            uVar37 = NEON_uqxtn(auVar47._0_8_,auVar39,2);
            puVar19 = puVar20 + 1;
            *puVar20 = uVar37;
            puVar20 = puVar19;
            pauVar32 = pauVar24;
          } while (7 < uVar22);
        }
        else if ((uVar16 & 1) == 0) {
          do {
            fVar91 = param_6[uVar18];
            auVar39 = NEON_ucvtf(*pauVar24,4);
            auVar100 = NEON_ucvtf(pauVar24[1],4);
            fVar57 = auVar39._0_4_ * fVar91;
            fVar88 = auVar39._4_4_ * fVar91;
            fVar89 = auVar39._8_4_ * fVar91;
            fVar90 = auVar39._12_4_ * fVar91;
            fVar36 = auVar100._0_4_ * fVar91;
            fVar55 = auVar100._4_4_ * fVar91;
            fVar56 = auVar100._8_4_ * fVar91;
            fVar91 = auVar100._12_4_ * fVar91;
            pfVar29 = pfVar8;
            uVar30 = uVar23;
            uVar11 = uVar2;
            do {
              piVar27 = (int *)((long)pauVar24 + (ulong)uVar11 * -4);
              piVar1 = (int *)(*pauVar24 + (ulong)uVar11 * 4);
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              auVar39 = *(undefined1 (*) [16])(piVar1 + 4);
              auVar100 = *(undefined1 (*) [16])(piVar27 + 4);
              uVar30 = uVar30 - 1;
              uVar11 = uVar11 + uVar2;
              auVar107._0_4_ = *piVar1 + *piVar27;
              auVar107._4_4_ = piVar1[1] + piVar27[1];
              auVar107._8_4_ = piVar1[2] + piVar27[2];
              auVar107._12_4_ = piVar1[3] + piVar27[3];
              auVar121._0_4_ = auVar39._0_4_ + auVar100._0_4_;
              auVar121._4_4_ = auVar39._4_4_ + auVar100._4_4_;
              auVar121._8_4_ = auVar39._8_4_ + auVar100._8_4_;
              auVar121._12_4_ = auVar39._12_4_ + auVar100._12_4_;
              auVar39 = NEON_ucvtf(auVar107,4);
              auVar100 = NEON_ucvtf(auVar121,4);
              fVar57 = fVar57 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + fVar93 * auVar100._0_4_;
              fVar55 = fVar55 + fVar93 * auVar100._4_4_;
              fVar56 = fVar56 + fVar93 * auVar100._8_4_;
              fVar91 = fVar91 + fVar93 * auVar100._12_4_;
            } while (uVar30 != 0);
            auVar76._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
            auVar76._8_4_ = (int)fVar89;
            auVar76._12_4_ = (int)fVar90;
            auVar48._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
            auVar48._8_4_ = (int)fVar56;
            auVar48._12_4_ = (int)fVar91;
            auVar77._8_8_ = auVar76._8_8_;
            auVar77._0_8_ = NEON_uqxtn(auVar76._0_8_,auVar76,4);
            auVar39 = NEON_uqxtn2(auVar77,auVar48,4);
            uVar22 = uVar22 - 8;
            uVar37 = NEON_uqxtn(auVar48._0_8_,auVar39,2);
            puVar19 = puVar20 + 1;
            *puVar20 = uVar37;
            pauVar24 = pauVar24 + 2;
            puVar20 = puVar19;
          } while (7 < uVar22);
        }
        else {
          do {
            fVar91 = param_6[uVar18];
            auVar39 = NEON_ucvtf(*pauVar24,4);
            auVar100 = NEON_ucvtf(pauVar24[1],4);
            fVar57 = auVar39._0_4_ * fVar91;
            fVar88 = auVar39._4_4_ * fVar91;
            fVar89 = auVar39._8_4_ * fVar91;
            fVar90 = auVar39._12_4_ * fVar91;
            fVar36 = auVar100._0_4_ * fVar91;
            fVar55 = auVar100._4_4_ * fVar91;
            fVar56 = auVar100._8_4_ * fVar91;
            fVar91 = auVar100._12_4_ * fVar91;
            pfVar29 = pfVar8;
            uVar30 = uVar23;
            uVar11 = uVar2;
            do {
              uVar26 = (ulong)uVar11;
              uVar30 = uVar30 - 1;
              pauVar32 = (undefined1 (*) [16])((long)pauVar24 + uVar26 * -4);
              fVar92 = param_6[uVar30 & 0xffffffff];
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar11 = uVar11 + uVar2;
              auVar100 = NEON_ucvtf(*pauVar32,4);
              auVar118 = NEON_ucvtf(pauVar32[1],4);
              auVar39 = NEON_ucvtf(*(undefined1 (*) [16])(*pauVar24 + uVar26 * 4),4);
              auVar117 = NEON_ucvtf(((undefined1 (*) [16])(*pauVar24 + uVar26 * 4))[1],4);
              fVar57 = fVar57 + auVar100._0_4_ * fVar92 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + auVar100._4_4_ * fVar92 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + auVar100._8_4_ * fVar92 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + auVar100._12_4_ * fVar92 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + auVar118._0_4_ * fVar92 + fVar93 * auVar117._0_4_;
              fVar55 = fVar55 + auVar118._4_4_ * fVar92 + fVar93 * auVar117._4_4_;
              fVar56 = fVar56 + auVar118._8_4_ * fVar92 + fVar93 * auVar117._8_4_;
              fVar91 = fVar91 + auVar118._12_4_ * fVar92 + fVar93 * auVar117._12_4_;
            } while (uVar30 != 0);
            auVar70._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
            auVar70._8_4_ = (int)fVar89;
            auVar70._12_4_ = (int)fVar90;
            auVar44._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
            auVar44._8_4_ = (int)fVar56;
            auVar44._12_4_ = (int)fVar91;
            auVar71._8_8_ = auVar70._8_8_;
            auVar71._0_8_ = NEON_uqxtn(auVar70._0_8_,auVar70,4);
            auVar39 = NEON_uqxtn2(auVar71,auVar44,4);
            uVar22 = uVar22 - 8;
            uVar37 = NEON_uqxtn(auVar44._0_8_,auVar39,2);
            puVar19 = puVar20 + 1;
            *puVar20 = uVar37;
            pauVar24 = pauVar24 + 2;
            puVar20 = puVar19;
          } while (7 < uVar22);
        }
      }
      if (uVar22 != 0) {
        pauVar24 = (undefined1 (*) [16])((long)pauVar24 + (ulong)(8 - uVar22) * -4);
        fVar91 = param_6[uVar18];
        auVar39 = NEON_ucvtf(*pauVar24,4);
        auVar100 = NEON_ucvtf(pauVar24[1],4);
        fVar57 = auVar39._0_4_ * fVar91;
        fVar88 = auVar39._4_4_ * fVar91;
        fVar89 = auVar39._8_4_ * fVar91;
        fVar90 = auVar39._12_4_ * fVar91;
        fVar36 = auVar100._0_4_ * fVar91;
        fVar55 = auVar100._4_4_ * fVar91;
        fVar56 = auVar100._8_4_ * fVar91;
        fVar91 = auVar100._12_4_ * fVar91;
        if (uVar17 != 0) {
          pfVar29 = pfVar8;
          uVar30 = uVar23;
          uVar11 = uVar2;
          if ((uVar16 & 1) == 0) {
            do {
              piVar27 = (int *)((long)pauVar24 + (ulong)uVar11 * -4);
              piVar1 = (int *)(*pauVar24 + (ulong)uVar11 * 4);
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              auVar39 = *(undefined1 (*) [16])(piVar1 + 4);
              auVar100 = *(undefined1 (*) [16])(piVar27 + 4);
              uVar30 = uVar30 - 1;
              uVar11 = uVar11 + uVar2;
              auVar108._0_4_ = *piVar1 + *piVar27;
              auVar108._4_4_ = piVar1[1] + piVar27[1];
              auVar108._8_4_ = piVar1[2] + piVar27[2];
              auVar108._12_4_ = piVar1[3] + piVar27[3];
              auVar122._0_4_ = auVar39._0_4_ + auVar100._0_4_;
              auVar122._4_4_ = auVar39._4_4_ + auVar100._4_4_;
              auVar122._8_4_ = auVar39._8_4_ + auVar100._8_4_;
              auVar122._12_4_ = auVar39._12_4_ + auVar100._12_4_;
              auVar39 = NEON_ucvtf(auVar108,4);
              auVar100 = NEON_ucvtf(auVar122,4);
              fVar57 = fVar57 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + fVar93 * auVar100._0_4_;
              fVar55 = fVar55 + fVar93 * auVar100._4_4_;
              fVar56 = fVar56 + fVar93 * auVar100._8_4_;
              fVar91 = fVar91 + fVar93 * auVar100._12_4_;
            } while (uVar30 != 0);
          }
          else {
            do {
              uVar26 = (ulong)uVar11;
              uVar30 = uVar30 - 1;
              pauVar32 = (undefined1 (*) [16])((long)pauVar24 + uVar26 * -4);
              fVar92 = param_6[uVar30 & 0xffffffff];
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar11 = uVar11 + uVar2;
              auVar100 = NEON_ucvtf(*pauVar32,4);
              auVar118 = NEON_ucvtf(pauVar32[1],4);
              auVar39 = NEON_ucvtf(*(undefined1 (*) [16])(*pauVar24 + uVar26 * 4),4);
              auVar117 = NEON_ucvtf(((undefined1 (*) [16])(*pauVar24 + uVar26 * 4))[1],4);
              fVar57 = fVar57 + auVar100._0_4_ * fVar92 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + auVar100._4_4_ * fVar92 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + auVar100._8_4_ * fVar92 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + auVar100._12_4_ * fVar92 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + auVar118._0_4_ * fVar92 + fVar93 * auVar117._0_4_;
              fVar55 = fVar55 + auVar118._4_4_ * fVar92 + fVar93 * auVar117._4_4_;
              fVar56 = fVar56 + auVar118._8_4_ * fVar92 + fVar93 * auVar117._8_4_;
              fVar91 = fVar91 + auVar118._12_4_ * fVar92 + fVar93 * auVar117._12_4_;
            } while (uVar30 != 0);
          }
        }
        auVar68._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
        auVar68._8_4_ = (int)fVar89;
        auVar68._12_4_ = (int)fVar90;
        auVar69._8_8_ = auVar68._8_8_;
        auVar69._0_8_ = NEON_uqxtn(auVar68._0_8_,auVar68,4);
        auVar43._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
        auVar43._8_4_ = (int)fVar56;
        auVar43._12_4_ = (int)fVar91;
        auVar39 = NEON_uqxtn2(auVar69,auVar43,4);
        uVar37 = NEON_uqxtn(auVar43._0_8_,auVar39,2);
        *(undefined8 *)((long)puVar19 - (ulong)(8 - uVar22)) = uVar37;
      }
      uVar15 = uVar15 + 1;
      pauVar24 = (undefined1 (*) [16])(*pauVar34 + (ulong)uVar2 * 4);
      puVar19 = (undefined8 *)((long)puVar28 + (ulong)uVar3);
      uVar11 = uVar10;
      uVar22 = uVar7;
      puVar28 = puVar19;
      pauVar34 = pauVar24;
    } while (uVar15 != uVar10);
  }
  if (uVar11 < uVar4) {
    uVar23 = (ulong)(uVar17 + 1);
    iVar21 = param_4 * 2 - uVar11;
    iVar12 = uVar11 - 1;
    lVar14 = uVar23 - 1;
    pfVar8 = param_6 + uVar23;
    iVar25 = iVar21 + -2;
    uVar10 = uVar11;
    do {
      uVar10 = uVar10 + 1;
      iVar13 = (int)lVar14;
      uVar15 = uVar7;
      pauVar34 = pauVar24;
      puVar28 = puVar19;
      while (0xf < uVar15) {
        fVar36 = param_6[uVar18];
        auVar39 = NEON_ucvtf(*pauVar34,4);
        auVar100 = NEON_ucvtf(pauVar34[1],4);
        auVar118 = NEON_ucvtf(pauVar34[2],4);
        auVar117 = NEON_ucvtf(pauVar34[3],4);
        fVar99 = auVar39._0_4_ * fVar36;
        fVar113 = auVar39._4_4_ * fVar36;
        fVar114 = auVar39._8_4_ * fVar36;
        fVar115 = auVar39._12_4_ * fVar36;
        fVar93 = auVar100._0_4_ * fVar36;
        fVar92 = auVar100._4_4_ * fVar36;
        fVar97 = auVar100._8_4_ * fVar36;
        fVar98 = auVar100._12_4_ * fVar36;
        fVar57 = auVar118._0_4_ * fVar36;
        fVar88 = auVar118._4_4_ * fVar36;
        fVar89 = auVar118._8_4_ * fVar36;
        fVar90 = auVar118._12_4_ * fVar36;
        fVar55 = auVar117._0_4_ * fVar36;
        fVar56 = auVar117._4_4_ * fVar36;
        fVar91 = auVar117._8_4_ * fVar36;
        fVar36 = auVar117._12_4_ * fVar36;
        if (uVar17 != 0) {
          if ((uVar16 & 1) == 0) {
            iVar31 = -1;
            pfVar29 = pfVar8;
            lVar35 = lVar14;
            uVar22 = uVar10;
            do {
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = (iVar21 + iVar31) - 1;
              }
              piVar1 = (int *)(*pauVar34 +
                              (long)(int)(((uVar11 + iVar31 ^ (int)(uVar11 + iVar31) >> 0x1f) -
                                          uVar11) * uVar2) * 4);
              puVar20 = (undefined8 *)(*pauVar34 + (long)(int)((uVar5 - uVar11) * uVar2) * 4);
              fVar9 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              lVar35 = lVar35 + -1;
              auVar126._0_4_ = (int)*puVar20 + *piVar1;
              auVar126._4_4_ = (int)((ulong)*puVar20 >> 0x20) + piVar1[1];
              auVar126._8_4_ = (int)puVar20[1] + piVar1[2];
              auVar126._12_4_ = (int)((ulong)puVar20[1] >> 0x20) + piVar1[3];
              auVar128._0_4_ = (int)puVar20[2] + piVar1[4];
              auVar128._4_4_ = (int)((ulong)puVar20[2] >> 0x20) + piVar1[5];
              auVar128._8_4_ = (int)puVar20[3] + piVar1[6];
              auVar128._12_4_ = (int)((ulong)puVar20[3] >> 0x20) + piVar1[7];
              auVar131._0_4_ = (int)puVar20[4] + piVar1[8];
              auVar131._4_4_ = (int)((ulong)puVar20[4] >> 0x20) + piVar1[9];
              auVar131._8_4_ = (int)puVar20[5] + piVar1[10];
              auVar131._12_4_ = (int)((ulong)puVar20[5] >> 0x20) + piVar1[0xb];
              auVar134._0_4_ = (int)puVar20[6] + piVar1[0xc];
              auVar134._4_4_ = (int)((ulong)puVar20[6] >> 0x20) + piVar1[0xd];
              auVar134._8_4_ = (int)puVar20[7] + piVar1[0xe];
              auVar134._12_4_ = (int)((ulong)puVar20[7] >> 0x20) + piVar1[0xf];
              auVar39 = NEON_ucvtf(auVar126,4);
              fVar99 = fVar99 + fVar9 * auVar39._0_4_;
              fVar113 = fVar113 + fVar9 * auVar39._4_4_;
              fVar114 = fVar114 + fVar9 * auVar39._8_4_;
              fVar115 = fVar115 + fVar9 * auVar39._12_4_;
              auVar39 = NEON_ucvtf(auVar128,4);
              auVar100 = NEON_ucvtf(auVar131,4);
              auVar117 = NEON_ucvtf(auVar134,4);
              uVar22 = uVar22 + 1;
              fVar93 = fVar93 + fVar9 * auVar39._0_4_;
              fVar92 = fVar92 + fVar9 * auVar39._4_4_;
              fVar97 = fVar97 + fVar9 * auVar39._8_4_;
              fVar98 = fVar98 + fVar9 * auVar39._12_4_;
              fVar57 = fVar57 + fVar9 * auVar100._0_4_;
              fVar88 = fVar88 + fVar9 * auVar100._4_4_;
              fVar89 = fVar89 + fVar9 * auVar100._8_4_;
              fVar90 = fVar90 + fVar9 * auVar100._12_4_;
              fVar55 = fVar55 + fVar9 * auVar117._0_4_;
              fVar56 = fVar56 + fVar9 * auVar117._4_4_;
              fVar91 = fVar91 + fVar9 * auVar117._8_4_;
              fVar36 = fVar36 + fVar9 * auVar117._12_4_;
              iVar31 = iVar31 + -1;
            } while (lVar35 != 0);
          }
          else {
            lVar35 = 0;
            pfVar29 = pfVar8;
            uVar22 = uVar10;
            do {
              iVar31 = (int)lVar35;
              pauVar32 = (undefined1 (*) [16])
                         (*pauVar34 +
                         (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) - uVar11) * uVar2)
                         * 4);
              fVar116 = param_6[(iVar13 + iVar31) - 1];
              fVar9 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = iVar25 + iVar31;
              }
              auVar100 = NEON_ucvtf(*pauVar32,4);
              pauVar33 = (undefined1 (*) [16])
                         (*pauVar34 + (long)(int)((uVar5 - uVar11) * uVar2) * 4);
              auVar130 = NEON_ucvtf(pauVar32[1],4);
              auVar133 = NEON_ucvtf(pauVar32[2],4);
              auVar117 = NEON_ucvtf(pauVar32[3],4);
              lVar35 = lVar35 + -1;
              auVar39 = NEON_ucvtf(*pauVar33,4);
              auVar118 = NEON_ucvtf(pauVar33[1],4);
              fVar99 = fVar99 + auVar100._0_4_ * fVar116 + fVar9 * auVar39._0_4_;
              fVar113 = fVar113 + auVar100._4_4_ * fVar116 + fVar9 * auVar39._4_4_;
              fVar114 = fVar114 + auVar100._8_4_ * fVar116 + fVar9 * auVar39._8_4_;
              fVar115 = fVar115 + auVar100._12_4_ * fVar116 + fVar9 * auVar39._12_4_;
              fVar93 = fVar93 + auVar130._0_4_ * fVar116 + fVar9 * auVar118._0_4_;
              fVar92 = fVar92 + auVar130._4_4_ * fVar116 + fVar9 * auVar118._4_4_;
              fVar97 = fVar97 + auVar130._8_4_ * fVar116 + fVar9 * auVar118._8_4_;
              fVar98 = fVar98 + auVar130._12_4_ * fVar116 + fVar9 * auVar118._12_4_;
              uVar22 = uVar22 + 1;
              auVar39 = NEON_ucvtf(pauVar33[2],4);
              auVar100 = NEON_ucvtf(pauVar33[3],4);
              fVar57 = fVar57 + auVar133._0_4_ * fVar116 + fVar9 * auVar39._0_4_;
              fVar88 = fVar88 + auVar133._4_4_ * fVar116 + fVar9 * auVar39._4_4_;
              fVar89 = fVar89 + auVar133._8_4_ * fVar116 + fVar9 * auVar39._8_4_;
              fVar90 = fVar90 + auVar133._12_4_ * fVar116 + fVar9 * auVar39._12_4_;
              fVar55 = fVar55 + auVar117._0_4_ * fVar116 + fVar9 * auVar100._0_4_;
              fVar56 = fVar56 + auVar117._4_4_ * fVar116 + fVar9 * auVar100._4_4_;
              fVar91 = fVar91 + auVar117._8_4_ * fVar116 + fVar9 * auVar100._8_4_;
              fVar36 = fVar36 + auVar117._12_4_ * fVar116 + fVar9 * auVar100._12_4_;
            } while (lVar14 + lVar35 != 0);
          }
        }
        auVar109._0_8_ = CONCAT44((int)fVar113,(int)fVar99);
        auVar109._8_4_ = (int)fVar114;
        auVar109._12_4_ = (int)fVar115;
        auVar96._0_4_ = (int)fVar93;
        auVar96._4_4_ = (int)fVar92;
        auVar96._8_4_ = (int)fVar97;
        auVar96._12_4_ = (int)fVar98;
        auVar82._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
        auVar82._8_4_ = (int)fVar89;
        auVar82._12_4_ = (int)fVar90;
        auVar110._8_8_ = auVar109._8_8_;
        auVar110._0_8_ = NEON_uqxtn(auVar109._0_8_,auVar109,4);
        auVar51._0_8_ = CONCAT44((int)fVar56,(int)fVar55);
        auVar51._8_4_ = (int)fVar91;
        auVar51._12_4_ = (int)fVar36;
        auVar83._8_8_ = auVar82._8_8_;
        auVar83._0_8_ = NEON_uqxtn(auVar82._0_8_,auVar82,4);
        auVar100 = NEON_uqxtn2(auVar110,auVar96,4);
        auVar39 = NEON_uqxtn2(auVar83,auVar51,4);
        auVar52._8_8_ = auVar51._8_8_;
        auVar52._0_8_ = NEON_uqxtn(auVar51._0_8_,auVar100,2);
        uVar15 = uVar15 - 0x10;
        auVar39 = NEON_uqxtn2(auVar52,auVar39,2);
        puVar28[1] = auVar39._8_8_;
        *puVar28 = auVar39._0_8_;
        pauVar34 = pauVar34 + 4;
        puVar28 = puVar28 + 2;
      }
      if (7 < uVar15) {
        puVar20 = puVar28;
        pauVar32 = pauVar34;
        if (uVar17 == 0) {
          do {
            pauVar34 = pauVar32 + 2;
            fVar36 = param_6[uVar18];
            uVar15 = uVar15 - 8;
            auVar39 = NEON_ucvtf(*pauVar32,4);
            auVar100 = NEON_ucvtf(pauVar32[1],4);
            auVar84._0_8_ = CONCAT44((int)(auVar39._4_4_ * fVar36),(int)(auVar39._0_4_ * fVar36));
            auVar84._8_4_ = (int)(auVar39._8_4_ * fVar36);
            auVar84._12_4_ = (int)(auVar39._12_4_ * fVar36);
            auVar53._0_8_ = CONCAT44((int)(auVar100._4_4_ * fVar36),(int)(auVar100._0_4_ * fVar36));
            auVar53._8_4_ = (int)(auVar100._8_4_ * fVar36);
            auVar53._12_4_ = (int)(auVar100._12_4_ * fVar36);
            auVar85._8_8_ = auVar84._8_8_;
            auVar85._0_8_ = NEON_uqxtn(auVar84._0_8_,auVar84,4);
            auVar39 = NEON_uqxtn2(auVar85,auVar53,4);
            uVar37 = NEON_uqxtn(auVar53._0_8_,auVar39,2);
            puVar28 = puVar20 + 1;
            *puVar20 = uVar37;
            puVar20 = puVar28;
            pauVar32 = pauVar34;
          } while (7 < uVar15);
        }
        else if ((uVar16 & 1) == 0) {
          do {
            fVar91 = param_6[uVar18];
            lVar35 = 0;
            auVar39 = NEON_ucvtf(*pauVar34,4);
            auVar100 = NEON_ucvtf(pauVar34[1],4);
            fVar57 = auVar39._0_4_ * fVar91;
            fVar88 = auVar39._4_4_ * fVar91;
            fVar89 = auVar39._8_4_ * fVar91;
            fVar90 = auVar39._12_4_ * fVar91;
            fVar36 = auVar100._0_4_ * fVar91;
            fVar55 = auVar100._4_4_ * fVar91;
            fVar56 = auVar100._8_4_ * fVar91;
            fVar91 = auVar100._12_4_ * fVar91;
            pfVar29 = pfVar8;
            uVar22 = uVar10;
            do {
              uVar5 = iVar12 + (int)lVar35;
              uVar6 = uVar22;
              if (param_4 <= uVar22) {
                uVar6 = iVar25 + (int)lVar35;
              }
              piVar1 = (int *)(*pauVar34 +
                              (long)(int)(((uVar5 ^ (int)uVar5 >> 0x1f) - uVar11) * uVar2) * 4);
              piVar27 = (int *)(*pauVar34 + (long)(int)((uVar6 - uVar11) * uVar2) * 4);
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              auVar39 = *(undefined1 (*) [16])(piVar27 + 4);
              auVar100 = *(undefined1 (*) [16])(piVar1 + 4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar111._0_4_ = *piVar27 + *piVar1;
              auVar111._4_4_ = piVar27[1] + piVar1[1];
              auVar111._8_4_ = piVar27[2] + piVar1[2];
              auVar111._12_4_ = piVar27[3] + piVar1[3];
              auVar123._0_4_ = auVar39._0_4_ + auVar100._0_4_;
              auVar123._4_4_ = auVar39._4_4_ + auVar100._4_4_;
              auVar123._8_4_ = auVar39._8_4_ + auVar100._8_4_;
              auVar123._12_4_ = auVar39._12_4_ + auVar100._12_4_;
              auVar39 = NEON_ucvtf(auVar111,4);
              auVar100 = NEON_ucvtf(auVar123,4);
              fVar57 = fVar57 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + fVar93 * auVar100._0_4_;
              fVar55 = fVar55 + fVar93 * auVar100._4_4_;
              fVar56 = fVar56 + fVar93 * auVar100._8_4_;
              fVar91 = fVar91 + fVar93 * auVar100._12_4_;
            } while (1 - uVar23 != lVar35);
            auVar86._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
            auVar86._8_4_ = (int)fVar89;
            auVar86._12_4_ = (int)fVar90;
            auVar54._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
            auVar54._8_4_ = (int)fVar56;
            auVar54._12_4_ = (int)fVar91;
            auVar87._8_8_ = auVar86._8_8_;
            auVar87._0_8_ = NEON_uqxtn(auVar86._0_8_,auVar86,4);
            auVar39 = NEON_uqxtn2(auVar87,auVar54,4);
            uVar15 = uVar15 - 8;
            uVar37 = NEON_uqxtn(auVar54._0_8_,auVar39,2);
            puVar28 = puVar20 + 1;
            *puVar20 = uVar37;
            pauVar34 = pauVar34 + 2;
            puVar20 = puVar28;
          } while (7 < uVar15);
        }
        else {
          do {
            fVar91 = param_6[uVar18];
            lVar35 = 0;
            auVar39 = NEON_ucvtf(*pauVar34,4);
            auVar100 = NEON_ucvtf(pauVar34[1],4);
            fVar57 = auVar39._0_4_ * fVar91;
            fVar88 = auVar39._4_4_ * fVar91;
            fVar89 = auVar39._8_4_ * fVar91;
            fVar90 = auVar39._12_4_ * fVar91;
            fVar36 = auVar100._0_4_ * fVar91;
            fVar55 = auVar100._4_4_ * fVar91;
            fVar56 = auVar100._8_4_ * fVar91;
            fVar91 = auVar100._12_4_ * fVar91;
            pfVar29 = pfVar8;
            uVar22 = uVar10;
            do {
              iVar31 = (int)lVar35;
              fVar92 = param_6[(iVar13 + iVar31) - 1];
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = iVar25 + iVar31;
              }
              auVar100 = NEON_ucvtf(*(undefined1 (*) [16])
                                     (*pauVar34 +
                                     (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                 uVar11) * uVar2) * 4),4);
              auVar117 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 +
                                    (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                uVar11) * uVar2) * 4))[1],4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar39 = NEON_ucvtf(*(undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - uVar11) * uVar2) * 4),4);
              auVar118 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - uVar11) * uVar2) * 4))[1],4);
              fVar57 = fVar57 + auVar100._0_4_ * fVar92 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + auVar100._4_4_ * fVar92 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + auVar100._8_4_ * fVar92 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + auVar100._12_4_ * fVar92 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + auVar117._0_4_ * fVar92 + fVar93 * auVar118._0_4_;
              fVar55 = fVar55 + auVar117._4_4_ * fVar92 + fVar93 * auVar118._4_4_;
              fVar56 = fVar56 + auVar117._8_4_ * fVar92 + fVar93 * auVar118._8_4_;
              fVar91 = fVar91 + auVar117._12_4_ * fVar92 + fVar93 * auVar118._12_4_;
            } while (lVar14 + lVar35 != 0);
            auVar80._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
            auVar80._8_4_ = (int)fVar89;
            auVar80._12_4_ = (int)fVar90;
            auVar50._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
            auVar50._8_4_ = (int)fVar56;
            auVar50._12_4_ = (int)fVar91;
            auVar81._8_8_ = auVar80._8_8_;
            auVar81._0_8_ = NEON_uqxtn(auVar80._0_8_,auVar80,4);
            auVar39 = NEON_uqxtn2(auVar81,auVar50,4);
            uVar15 = uVar15 - 8;
            uVar37 = NEON_uqxtn(auVar50._0_8_,auVar39,2);
            puVar28 = puVar20 + 1;
            *puVar20 = uVar37;
            pauVar34 = pauVar34 + 2;
            puVar20 = puVar28;
          } while (7 < uVar15);
        }
      }
      if (uVar15 != 0) {
        pauVar34 = (undefined1 (*) [16])((long)pauVar34 + (ulong)(8 - uVar15) * -4);
        fVar91 = param_6[uVar18];
        auVar39 = NEON_ucvtf(*pauVar34,4);
        auVar100 = NEON_ucvtf(pauVar34[1],4);
        fVar57 = auVar39._0_4_ * fVar91;
        fVar88 = auVar39._4_4_ * fVar91;
        fVar89 = auVar39._8_4_ * fVar91;
        fVar90 = auVar39._12_4_ * fVar91;
        fVar36 = auVar100._0_4_ * fVar91;
        fVar55 = auVar100._4_4_ * fVar91;
        fVar56 = auVar100._8_4_ * fVar91;
        fVar91 = auVar100._12_4_ * fVar91;
        if (uVar17 != 0) {
          lVar35 = 0;
          pfVar29 = pfVar8;
          uVar22 = uVar10;
          if ((uVar16 & 1) == 0) {
            do {
              uVar5 = iVar12 + (int)lVar35;
              uVar6 = uVar22;
              if (param_4 <= uVar22) {
                uVar6 = iVar25 + (int)lVar35;
              }
              piVar1 = (int *)(*pauVar34 +
                              (long)(int)(((uVar5 ^ (int)uVar5 >> 0x1f) - uVar11) * uVar2) * 4);
              piVar27 = (int *)(*pauVar34 + (long)(int)((uVar6 - uVar11) * uVar2) * 4);
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              auVar39 = *(undefined1 (*) [16])(piVar27 + 4);
              auVar100 = *(undefined1 (*) [16])(piVar1 + 4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar112._0_4_ = *piVar27 + *piVar1;
              auVar112._4_4_ = piVar27[1] + piVar1[1];
              auVar112._8_4_ = piVar27[2] + piVar1[2];
              auVar112._12_4_ = piVar27[3] + piVar1[3];
              auVar124._0_4_ = auVar39._0_4_ + auVar100._0_4_;
              auVar124._4_4_ = auVar39._4_4_ + auVar100._4_4_;
              auVar124._8_4_ = auVar39._8_4_ + auVar100._8_4_;
              auVar124._12_4_ = auVar39._12_4_ + auVar100._12_4_;
              auVar39 = NEON_ucvtf(auVar112,4);
              auVar100 = NEON_ucvtf(auVar124,4);
              fVar57 = fVar57 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + fVar93 * auVar100._0_4_;
              fVar55 = fVar55 + fVar93 * auVar100._4_4_;
              fVar56 = fVar56 + fVar93 * auVar100._8_4_;
              fVar91 = fVar91 + fVar93 * auVar100._12_4_;
            } while (1 - uVar23 != lVar35);
          }
          else {
            do {
              iVar31 = (int)lVar35;
              fVar92 = param_6[(iVar13 + iVar31) - 1];
              fVar93 = *pfVar29;
              pfVar29 = pfVar29 + 1;
              uVar5 = uVar22;
              if (param_4 <= uVar22) {
                uVar5 = iVar25 + iVar31;
              }
              auVar100 = NEON_ucvtf(*(undefined1 (*) [16])
                                     (*pauVar34 +
                                     (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                 uVar11) * uVar2) * 4),4);
              auVar117 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 +
                                    (long)(int)(((iVar12 + iVar31 ^ iVar12 + iVar31 >> 0x1f) -
                                                uVar11) * uVar2) * 4))[1],4);
              lVar35 = lVar35 + -1;
              uVar22 = uVar22 + 1;
              auVar39 = NEON_ucvtf(*(undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - uVar11) * uVar2) * 4),4);
              auVar118 = NEON_ucvtf(((undefined1 (*) [16])
                                    (*pauVar34 + (long)(int)((uVar5 - uVar11) * uVar2) * 4))[1],4);
              fVar57 = fVar57 + auVar100._0_4_ * fVar92 + fVar93 * auVar39._0_4_;
              fVar88 = fVar88 + auVar100._4_4_ * fVar92 + fVar93 * auVar39._4_4_;
              fVar89 = fVar89 + auVar100._8_4_ * fVar92 + fVar93 * auVar39._8_4_;
              fVar90 = fVar90 + auVar100._12_4_ * fVar92 + fVar93 * auVar39._12_4_;
              fVar36 = fVar36 + auVar117._0_4_ * fVar92 + fVar93 * auVar118._0_4_;
              fVar55 = fVar55 + auVar117._4_4_ * fVar92 + fVar93 * auVar118._4_4_;
              fVar56 = fVar56 + auVar117._8_4_ * fVar92 + fVar93 * auVar118._8_4_;
              fVar91 = fVar91 + auVar117._12_4_ * fVar92 + fVar93 * auVar118._12_4_;
            } while (lVar14 + lVar35 != 0);
          }
        }
        auVar78._0_8_ = CONCAT44((int)fVar88,(int)fVar57);
        auVar78._8_4_ = (int)fVar89;
        auVar78._12_4_ = (int)fVar90;
        auVar79._8_8_ = auVar78._8_8_;
        auVar79._0_8_ = NEON_uqxtn(auVar78._0_8_,auVar78,4);
        auVar49._0_8_ = CONCAT44((int)fVar55,(int)fVar36);
        auVar49._8_4_ = (int)fVar56;
        auVar49._12_4_ = (int)fVar91;
        auVar39 = NEON_uqxtn2(auVar79,auVar49,4);
        uVar37 = NEON_uqxtn(auVar49._0_8_,auVar39,2);
        *(undefined8 *)((long)puVar28 - (ulong)(8 - uVar15)) = uVar37;
      }
      uVar11 = uVar11 + 1;
      pauVar24 = (undefined1 (*) [16])(*pauVar24 + (ulong)uVar2 * 4);
      puVar19 = (undefined8 *)((long)puVar19 + (ulong)uVar3);
      iVar21 = iVar21 + -1;
      iVar25 = iVar25 + -1;
      iVar12 = iVar12 + 1;
    } while (uVar11 != uVar4);
  }
  return;
}


// ==== 017bac98  FUN_017bac98  size=868

void FUN_017bac98(long param_1,long param_2,int param_3,uint param_4,float *param_5,uint param_6,
                 int param_7,uint param_8,int param_9,int param_10)

{
  long lVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  
  iVar4 = param_4 * param_3 + param_8;
  uVar18 = iVar4 * param_10;
  if (uVar18 != 0) {
    uVar8 = param_6 >> 1;
    uVar5 = param_6 & 0xfffffffe;
    uVar12 = (ulong)(param_3 - (param_6 | 1));
    uVar15 = (ulong)param_4;
    param_2 = param_2 + (ulong)(uint)(iVar4 * param_9) * 4;
    pfVar3 = param_5 + 1;
    uVar10 = param_3 - uVar8;
    lVar16 = uVar15 * 4;
    lVar11 = (ulong)param_6 - 1;
    lVar13 = (uVar12 + 1) * uVar15;
    lVar14 = ((ulong)(uVar8 - 1) * 4 + 4) * uVar15;
    lVar17 = (uVar12 * 4 + 4) * uVar15;
    param_1 = param_1 + (ulong)((param_4 * param_3 + param_7) * param_9);
    lVar1 = param_2 + (ulong)uVar18 * 4;
    do {
      if (uVar8 == 0) {
LAB_017bae34:
        if (uVar8 < uVar10) {
          uVar18 = uVar8;
          if (param_4 != 0) {
            do {
              if (param_6 < 2) {
                uVar12 = 0;
                do {
                  fVar24 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + uVar12));
                  *(float *)(param_2 + uVar12 * 4) = *param_5 * fVar24;
                  uVar12 = uVar12 + 1;
                } while (uVar15 != uVar12);
              }
              else {
                uVar12 = 0;
                uVar19 = param_4;
                do {
                  fVar24 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + uVar12));
                  fVar24 = *param_5 * fVar24;
                  lVar21 = lVar11;
                  pfVar23 = pfVar3;
                  uVar20 = uVar19;
                  do {
                    uVar22 = (ulong)uVar20;
                    lVar21 = lVar21 + -1;
                    uVar20 = uVar20 + param_4;
                    fVar25 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + uVar22));
                    fVar24 = *pfVar23 + fVar25 * fVar24;
                    pfVar23 = pfVar23 + 1;
                  } while (lVar21 != 0);
                  *(float *)(param_2 + uVar12 * 4) = fVar24;
                  uVar12 = uVar12 + 1;
                  uVar19 = uVar19 + 1;
                } while (uVar12 != uVar15);
              }
              uVar18 = uVar18 + 1;
              param_2 = param_2 + lVar16;
              param_1 = param_1 + uVar15;
            } while (uVar18 != uVar10);
            goto LAB_017baee4;
          }
          param_2 = param_2 + lVar17;
          param_1 = param_1 + lVar13;
          if (uVar8 != 0) goto LAB_017bad5c;
        }
        else {
LAB_017baee4:
          if (uVar8 != 0) {
            if (param_4 == 0) goto LAB_017bad5c;
            uVar18 = 0;
            uVar19 = 1;
            uVar20 = uVar5 * 2 - 2;
            do {
              uVar7 = uVar18;
              if (uVar5 <= uVar18) {
                uVar7 = uVar5 * 2 + ~uVar18;
              }
              uVar12 = 0;
              if (param_6 < 2) {
                do {
                  fVar24 = (float)NEON_ucvtf((uint)*(byte *)(param_1 +
                                                            (ulong)(uVar7 * param_4 + (int)uVar12)))
                  ;
                  *(float *)(param_2 + uVar12 * 4) = *param_5 * fVar24;
                  uVar12 = uVar12 + 1;
                } while (uVar15 != uVar12);
              }
              else {
                do {
                  fVar24 = (float)NEON_ucvtf((uint)*(byte *)(param_1 +
                                                            (ulong)(uVar7 * param_4 + (int)uVar12)))
                  ;
                  fVar24 = *param_5 * fVar24;
                  lVar21 = lVar11;
                  pfVar23 = pfVar3;
                  uVar9 = uVar20;
                  uVar2 = uVar19;
                  do {
                    uVar6 = uVar2;
                    if (uVar5 <= uVar2) {
                      uVar6 = uVar9;
                    }
                    uVar2 = uVar2 + 1;
                    lVar21 = lVar21 + -1;
                    fVar25 = (float)NEON_ucvtf((uint)*(byte *)(param_1 +
                                                              (ulong)((int)uVar12 + uVar6 * param_4)
                                                              ));
                    fVar24 = *pfVar23 + fVar25 * fVar24;
                    uVar9 = uVar9 - 1;
                    pfVar23 = pfVar23 + 1;
                  } while (lVar21 != 0);
                  *(float *)(param_2 + uVar12 * 4) = fVar24;
                  uVar12 = uVar12 + 1;
                } while (uVar12 != uVar15);
              }
              uVar18 = uVar18 + 1;
              param_2 = param_2 + lVar16;
              uVar19 = uVar19 + 1;
              uVar20 = uVar20 - 1;
            } while (uVar18 != uVar8);
          }
        }
      }
      else {
        if (param_4 != 0) {
          uVar18 = 0;
          uVar19 = -uVar8;
          do {
            uVar19 = uVar19 + 1;
            iVar4 = (uVar18 - uVar8 ^ (int)(uVar18 - uVar8) >> 0x1f) * param_4;
            uVar12 = 0;
            if (param_6 < 2) {
              do {
                fVar24 = (float)NEON_ucvtf((uint)*(byte *)(param_1 +
                                                          (ulong)(uint)(iVar4 + (int)uVar12)));
                *(float *)(param_2 + uVar12 * 4) = *param_5 * fVar24;
                uVar12 = uVar12 + 1;
              } while (uVar15 != uVar12);
            }
            else {
              do {
                fVar24 = (float)NEON_ucvtf((uint)*(byte *)(param_1 +
                                                          (ulong)(uint)(iVar4 + (int)uVar12)));
                fVar24 = *param_5 * fVar24;
                lVar21 = lVar11;
                pfVar23 = pfVar3;
                uVar20 = uVar19;
                do {
                  uVar7 = uVar20 ^ (int)uVar20 >> 0x1f;
                  lVar21 = lVar21 + -1;
                  uVar20 = uVar20 + 1;
                  fVar25 = (float)NEON_ucvtf((uint)*(byte *)(param_1 +
                                                            (ulong)((int)uVar12 + uVar7 * param_4)))
                  ;
                  fVar24 = *pfVar23 + fVar25 * fVar24;
                  pfVar23 = pfVar23 + 1;
                } while (lVar21 != 0);
                *(float *)(param_2 + uVar12 * 4) = fVar24;
                uVar12 = uVar12 + 1;
              } while (uVar12 != uVar15);
            }
            uVar18 = uVar18 + 1;
            param_2 = param_2 + lVar16;
          } while (uVar18 != uVar8);
          goto LAB_017bae34;
        }
        param_2 = param_2 + lVar14;
        if (uVar8 < uVar10) {
          param_2 = param_2 + lVar17;
          param_1 = param_1 + lVar13;
        }
LAB_017bad5c:
        param_2 = param_2 + lVar14;
      }
      param_2 = param_2 + (ulong)param_8 * 4;
      param_1 = param_1 + (ulong)(param_7 + uVar5 * param_4);
    } while (param_2 != lVar1);
  }
  return;
}


// ==== 017baffc  FUN_017baffc  size=1904

void FUN_017baffc(long param_1,long param_2,int param_3,int param_4,uint param_5,float *param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10,int param_11)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  float *pfVar22;
  ulong uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  undefined8 uVar28;
  
  uVar8 = param_7 >> 1;
  uVar4 = param_5 * param_3 + param_8;
  uVar24 = param_10 - uVar8;
  uVar5 = param_11 + param_10;
  uVar20 = (ulong)((uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU)) * uVar4);
  uVar18 = uVar5;
  if (uVar8 <= uVar5) {
    uVar18 = uVar8;
  }
  param_2 = param_2 + (ulong)((param_5 * param_3 + param_9) * param_10);
  lVar16 = param_1 + uVar20 * 4;
  uVar19 = param_10;
  if (param_10 < uVar18) {
    uVar21 = (ulong)param_5;
    uVar14 = uVar21 & 0xfffffff8;
    do {
      uVar24 = uVar24 + 1;
      lVar25 = param_2;
      if (param_3 != 0) {
        if (param_5 == 0) {
          lVar25 = param_2 + ((ulong)(param_3 - 1) + 1) * uVar21;
        }
        else {
          lVar26 = 0;
          uVar19 = (param_10 - uVar8 ^ (int)(param_10 - uVar8) >> 0x1f) * uVar4;
          lVar15 = lVar16;
          do {
            if (param_7 < 2) {
              uVar23 = 0;
              if (7 < param_5 && (!CARRY4(uVar19,(uint)(uVar21 - 1)) && uVar21 - 1 >> 0x20 == 0)) {
                lVar12 = lVar26 * uVar21;
                pfVar22 = (float *)(param_2 + lVar12 + uVar21);
                if (((long)param_6 + 1U <= (ulong)(param_2 + lVar12) || pfVar22 <= param_6) &&
                   (param_1 + (uVar21 + uVar20 + (ulong)uVar19 + lVar12) * 4 <=
                    (ulong)(param_2 + lVar12) ||
                    pfVar22 <= (float *)(param_1 + (uVar20 + uVar19 + lVar12) * 4))) {
                  fVar27 = *param_6;
                  uVar23 = 0;
                  do {
                    puVar17 = (undefined8 *)(lVar15 + (ulong)(uVar19 + (int)uVar23) * 4);
                    *(ulong *)(lVar25 + uVar23) =
                         CONCAT44(CONCAT13((char)(int)((float)((ulong)puVar17[3] >> 0x20) * fVar27),
                                           CONCAT12((char)(int)((float)puVar17[3] * fVar27),
                                                    CONCAT11((char)(int)((float)((ulong)puVar17[2]
                                                                                >> 0x20) * fVar27),
                                                             (char)(int)((float)puVar17[2] * fVar27)
                                                            ))),
                                  CONCAT13((char)(int)((float)((ulong)puVar17[1] >> 0x20) * fVar27),
                                           CONCAT12((char)(int)((float)puVar17[1] * fVar27),
                                                    CONCAT11((char)(int)((float)((ulong)*puVar17 >>
                                                                                0x20) * fVar27),
                                                             (char)(int)((float)*puVar17 * fVar27)))
                                          ));
                    uVar23 = uVar23 + 8;
                  } while (uVar14 != uVar23);
                  uVar23 = uVar14;
                  if (uVar14 == uVar21) goto LAB_017bb13c;
                }
              }
              do {
                *(char *)(lVar25 + uVar23) =
                     (char)(int)(*(float *)(lVar15 + (ulong)(uVar19 + (int)uVar23) * 4) * *param_6);
                uVar23 = uVar23 + 1;
              } while (uVar21 != uVar23);
            }
            else {
              uVar23 = 0;
              do {
                fVar27 = *(float *)(lVar15 + (ulong)(uVar19 + (int)uVar23) * 4) * *param_6;
                pfVar22 = param_6 + 1;
                lVar12 = (ulong)param_7 - 1;
                uVar2 = uVar24;
                do {
                  uVar7 = uVar2 ^ (int)uVar2 >> 0x1f;
                  lVar12 = lVar12 + -1;
                  uVar2 = uVar2 + 1;
                  fVar27 = *(float *)(lVar15 + (ulong)((int)uVar23 + uVar7 * uVar4) * 4) +
                           *pfVar22 * fVar27;
                  pfVar22 = pfVar22 + 1;
                } while (lVar12 != 0);
                *(char *)(lVar25 + uVar23) = (char)(int)fVar27;
                uVar23 = uVar23 + 1;
              } while (uVar23 != uVar21);
            }
LAB_017bb13c:
            lVar26 = lVar26 + 1;
            lVar25 = lVar25 + uVar21;
            lVar15 = lVar15 + uVar21 * 4;
          } while ((int)lVar26 != param_3);
        }
      }
      param_10 = param_10 + 1;
      param_2 = lVar25 + (ulong)param_9;
      uVar19 = uVar18;
    } while (param_10 != uVar18);
  }
  uVar18 = param_4 - uVar8;
  if (uVar5 <= param_4 - uVar8) {
    uVar18 = uVar5;
  }
  uVar18 = uVar18 - uVar19;
  uVar24 = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
  if (0 < (int)uVar18) {
    uVar20 = (ulong)param_5;
    uVar18 = 0;
    uVar14 = uVar20 & 0xfffffff8;
    do {
      lVar26 = param_2;
      lVar25 = lVar16;
      if (param_3 != 0) {
        if (param_5 == 0) {
          lVar26 = param_2 + ((ulong)(param_3 - 1) + 1) * uVar20;
          lVar25 = lVar16 + ((ulong)(param_3 - 1) * 4 + 4) * uVar20;
        }
        else {
          lVar15 = 0;
          puVar17 = (undefined8 *)(lVar16 + 0x10);
          do {
            if (param_7 < 2) {
              if (param_5 < 8) {
                uVar21 = 0;
              }
              else {
                lVar12 = lVar15 * uVar20;
                pfVar22 = (float *)(param_2 + lVar12 + uVar20);
                uVar21 = 0;
                if ((lVar16 + (lVar12 + uVar20) * 4 <= (ulong)(param_2 + lVar12) ||
                     pfVar22 <= (float *)(lVar16 + lVar12 * 4)) &&
                   ((long)param_6 + 1U <= (ulong)(param_2 + lVar12) || pfVar22 <= param_6)) {
                  fVar27 = *param_6;
                  uVar21 = 0;
                  puVar13 = puVar17;
                  do {
                    puVar1 = puVar13 + -2;
                    puVar10 = puVar13 + -1;
                    puVar11 = puVar13 + 1;
                    uVar28 = *puVar13;
                    puVar13 = puVar13 + 4;
                    *(ulong *)(lVar26 + uVar21) =
                         CONCAT44(CONCAT13((char)(int)((float)((ulong)*puVar11 >> 0x20) * fVar27),
                                           CONCAT12((char)(int)((float)*puVar11 * fVar27),
                                                    CONCAT11((char)(int)((float)((ulong)uVar28 >>
                                                                                0x20) * fVar27),
                                                             (char)(int)((float)uVar28 * fVar27)))),
                                  CONCAT13((char)(int)((float)((ulong)*puVar10 >> 0x20) * fVar27),
                                           CONCAT12((char)(int)((float)*puVar10 * fVar27),
                                                    CONCAT11((char)(int)((float)((ulong)*puVar1 >>
                                                                                0x20) * fVar27),
                                                             (char)(int)((float)*puVar1 * fVar27))))
                                 );
                    uVar21 = uVar21 + 8;
                  } while (uVar14 != uVar21);
                  uVar21 = uVar14;
                  if (uVar14 == uVar20) goto LAB_017bb34c;
                }
              }
              do {
                *(char *)(lVar26 + uVar21) = (char)(int)(*(float *)(lVar25 + uVar21 * 4) * *param_6)
                ;
                uVar21 = uVar21 + 1;
              } while (uVar20 != uVar21);
            }
            else {
              uVar21 = 0;
              uVar2 = uVar4;
              do {
                fVar27 = *(float *)(lVar25 + uVar21 * 4) * *param_6;
                lVar12 = (ulong)param_7 - 1;
                pfVar22 = param_6 + 1;
                uVar7 = uVar2;
                do {
                  uVar23 = (ulong)uVar7;
                  lVar12 = lVar12 + -1;
                  uVar7 = uVar7 + uVar4;
                  fVar27 = *(float *)(lVar25 + uVar23 * 4) + *pfVar22 * fVar27;
                  pfVar22 = pfVar22 + 1;
                } while (lVar12 != 0);
                *(char *)(lVar26 + uVar21) = (char)(int)fVar27;
                uVar21 = uVar21 + 1;
                uVar2 = uVar2 + 1;
              } while (uVar21 != uVar20);
            }
LAB_017bb34c:
            lVar15 = lVar15 + 1;
            lVar25 = lVar25 + uVar20 * 4;
            lVar26 = lVar26 + uVar20;
            puVar17 = (undefined8 *)((long)puVar17 + uVar20 * 4);
          } while ((int)lVar15 != param_3);
        }
      }
      uVar18 = uVar18 + 1;
      lVar16 = lVar25 + (ulong)param_8 * 4;
      param_2 = lVar26 + (ulong)param_9;
    } while (uVar18 != uVar24);
  }
  uVar18 = uVar24 + uVar19;
  if (uVar18 < uVar5) {
    uVar2 = param_7 & 0xfffffffe;
    uVar20 = (ulong)param_5;
    uVar14 = (ulong)((param_4 + uVar8 * -2) * uVar4);
    uVar19 = (uVar19 + uVar24 + uVar8) - param_4;
    uVar21 = uVar20 & 0xfffffff8;
    uVar24 = ((param_4 + uVar8 * 3) - uVar18) - 2;
    do {
      uVar19 = uVar19 + 1;
      lVar16 = param_2;
      if (param_3 != 0) {
        uVar7 = uVar18 + (uVar8 - param_4);
        if (uVar2 <= uVar7) {
          uVar7 = uVar2 * 2 + ~uVar7;
        }
        if (param_5 == 0) {
          lVar16 = param_2 + ((ulong)(param_3 - 1) + 1) * uVar20;
        }
        else {
          uVar7 = uVar7 * uVar4;
          lVar25 = 0;
          lVar26 = param_1 + uVar14 * 4;
          do {
            if (param_7 < 2) {
              uVar23 = 0;
              if (7 < param_5 && (!CARRY4(uVar7,(uint)(uVar20 - 1)) && uVar20 - 1 >> 0x20 == 0)) {
                lVar15 = lVar25 * uVar20;
                pfVar22 = (float *)(param_2 + lVar15 + uVar20);
                if (((long)param_6 + 1U <= (ulong)(param_2 + lVar15) || pfVar22 <= param_6) &&
                   (param_1 + (uVar20 + uVar14 + (ulong)uVar7 + lVar15) * 4 <=
                    (ulong)(param_2 + lVar15) ||
                    pfVar22 <= (float *)(param_1 + (uVar14 + uVar7 + lVar15) * 4))) {
                  fVar27 = *param_6;
                  uVar23 = 0;
                  do {
                    puVar17 = (undefined8 *)(lVar26 + (ulong)(uVar7 + (int)uVar23) * 4);
                    *(ulong *)(lVar16 + uVar23) =
                         CONCAT44(CONCAT13((char)(int)((float)((ulong)puVar17[3] >> 0x20) * fVar27),
                                           CONCAT12((char)(int)((float)puVar17[3] * fVar27),
                                                    CONCAT11((char)(int)((float)((ulong)puVar17[2]
                                                                                >> 0x20) * fVar27),
                                                             (char)(int)((float)puVar17[2] * fVar27)
                                                            ))),
                                  CONCAT13((char)(int)((float)((ulong)puVar17[1] >> 0x20) * fVar27),
                                           CONCAT12((char)(int)((float)puVar17[1] * fVar27),
                                                    CONCAT11((char)(int)((float)((ulong)*puVar17 >>
                                                                                0x20) * fVar27),
                                                             (char)(int)((float)*puVar17 * fVar27)))
                                          ));
                    uVar23 = uVar23 + 8;
                  } while (uVar21 != uVar23);
                  uVar23 = uVar21;
                  if (uVar21 == uVar20) goto LAB_017bb5dc;
                }
              }
              do {
                *(char *)(lVar16 + uVar23) =
                     (char)(int)(*(float *)(lVar26 + (ulong)(uVar7 + (int)uVar23) * 4) * *param_6);
                uVar23 = uVar23 + 1;
              } while (uVar20 != uVar23);
            }
            else {
              uVar23 = 0;
              do {
                fVar27 = *(float *)(lVar26 + (ulong)(uVar7 + (int)uVar23) * 4) * *param_6;
                lVar15 = (ulong)param_7 - 1;
                pfVar22 = param_6 + 1;
                uVar3 = uVar19;
                uVar9 = uVar24;
                do {
                  uVar6 = uVar3;
                  if (uVar2 <= uVar3) {
                    uVar6 = uVar9;
                  }
                  uVar3 = uVar3 + 1;
                  lVar15 = lVar15 + -1;
                  uVar9 = uVar9 - 1;
                  fVar27 = *(float *)(lVar26 + (ulong)((int)uVar23 + uVar6 * uVar4) * 4) +
                           *pfVar22 * fVar27;
                  pfVar22 = pfVar22 + 1;
                } while (lVar15 != 0);
                *(char *)(lVar16 + uVar23) = (char)(int)fVar27;
                uVar23 = uVar23 + 1;
              } while (uVar23 != uVar20);
            }
LAB_017bb5dc:
            lVar25 = lVar25 + 1;
            lVar16 = lVar16 + uVar20;
            lVar26 = lVar26 + uVar20 * 4;
          } while ((int)lVar25 != param_3);
        }
      }
      uVar18 = uVar18 + 1;
      param_2 = lVar16 + (ulong)param_9;
      uVar24 = uVar24 - 1;
    } while (uVar18 < uVar5);
  }
  return;
}


// ==== 017bba2c  FUN_017bba2c  size=616

void FUN_017bba2c(long param_1,long param_2,uint param_3,int param_4,uint param_5,long param_6,
                 undefined4 param_7,long param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  undefined1 auStack_c0 [8];
  long *local_b8;
  ulong local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [24];
  long local_88;
  
  local_b0 = (ulong)param_5 << 0x10 | 0x101010a000000;
  local_b8 = (long *)CONCAT44(param_4,param_3);
  local_a8 = 1;
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar5 = (uint)(local_b0 >> 0x28) & 0xff;
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = param_3 / uVar5;
    }
    if (param_3 != uVar3 * uVar5) {
      local_b8 = (long *)0x0;
      local_b0 = 0;
      local_a8 = 0;
    }
  }
  FUN_0185f060(auStack_c0,0);
  FUN_0185bf44(auStack_a0,&local_b8,0,0,auStack_c0);
  if (param_12 == 0) {
    FUN_017bbf70(param_1,*(undefined8 *)(local_88 + 0x10),param_3,param_4,param_5,param_6,param_7,
                 param_10,*(undefined4 *)(local_88 + 0x28),0,param_4);
    FUN_017bc514(*(undefined8 *)(local_88 + 8),param_2,param_3,param_4,param_5,param_8,param_9,
                 *(undefined4 *)(local_88 + 0x28),param_11,0,param_4);
  }
  else {
    lVar6 = *(long *)(local_88 + 0x10);
    uVar2 = *(undefined4 *)(local_88 + 0x28);
    local_b8 = (long *)FUN_0068b3fc(0x58);
    local_b8[2] = lVar6;
    *(uint *)(local_b8 + 3) = param_3;
    *(int *)((long)local_b8 + 0x1c) = param_4;
    *(uint *)(local_b8 + 4) = param_5;
    local_b8[5] = param_6;
    *(undefined4 *)(local_b8 + 6) = param_7;
    *(undefined4 *)((long)local_b8 + 0x34) = param_10;
    *(undefined4 *)((long)local_b8 + 0x3c) = 0;
    *(undefined4 *)(local_b8 + 8) = 0;
    *(undefined4 *)(local_b8 + 7) = uVar2;
    puVar4 = PTR_FUN_019a95a8;
    puVar1 = PTR_DAT_019a95a0 + 0x10;
    *local_b8 = (long)puVar1;
    local_b8[1] = param_1;
    local_b8[10] = (long)puVar4;
    FUN_0185f6a8(param_12,&local_b8,0,param_4,0xffffffff,0xffffffff,1,0xffffffff);
    if (local_b8 != (long *)0x0) {
      (**(code **)(*local_b8 + 8))();
    }
    lVar6 = *(long *)(local_88 + 8);
    uVar2 = *(undefined4 *)(local_88 + 0x28);
    local_b8 = (long *)FUN_0068b3fc(0x58);
    local_b8[1] = lVar6;
    local_b8[2] = param_2;
    *(uint *)(local_b8 + 3) = param_3;
    *(int *)((long)local_b8 + 0x1c) = param_4;
    *(uint *)(local_b8 + 4) = param_5;
    local_b8[5] = param_8;
    *(undefined4 *)((long)local_b8 + 0x3c) = 0;
    *(undefined4 *)(local_b8 + 8) = 0;
    *local_b8 = (long)puVar1;
    *(undefined4 *)(local_b8 + 6) = param_9;
    *(undefined4 *)((long)local_b8 + 0x34) = uVar2;
    *(undefined4 *)(local_b8 + 7) = param_11;
    local_b8[10] = (long)PTR_FUN_019a95b0;
    FUN_0185f6a8(param_12,&local_b8,0,param_4,0xffffffff,0xffffffff,1,0xffffffff);
    if (local_b8 != (long *)0x0) {
      (**(code **)(*local_b8 + 8))();
    }
  }
  FUN_0185c458(auStack_a0);
  return;
}


// ==== 017bbc94  FUN_017bbc94  size=732

byte FUN_017bbc94(long param_1,long param_2,uint param_3,uint param_4,uint param_5,long param_6,
                 uint param_7,long param_8,uint param_9,undefined4 param_10,undefined4 param_11,
                 long param_12)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  ulong local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [24];
  long local_88;
  
  bVar4 = (param_7 & param_9 & 1) == 0;
  if (!bVar4 && (param_4 >= param_9 &&
                (param_3 >= param_7 &&
                (param_6 != 0 && ((param_1 != 0 && param_2 != 0) && param_8 != 0))))) {
    local_b0 = (ulong)param_5 << 0x10 | 0x101010a000000;
    local_b8 = (long *)CONCAT44(param_4,param_3);
    local_a8 = 1;
    if ((param_3 != 0) && (param_4 != 0)) {
      uVar5 = (uint)(local_b0 >> 0x28) & 0xff;
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = param_3 / uVar5;
      }
      if (param_3 != uVar3 * uVar5) {
        local_b8 = (long *)0x0;
        local_b0 = 0;
        local_a8 = 0;
      }
    }
    FUN_0185f060(auStack_c0,0);
    FUN_0185bf44(auStack_a0,&local_b8,0,0,auStack_c0);
    if (param_12 == 0) {
      FUN_017bd2f4(param_1,*(undefined8 *)(local_88 + 0x10),param_3,param_5,param_6,param_7,param_10
                   ,*(undefined4 *)(local_88 + 0x28),0,param_4);
      FUN_017bd8bc(*(undefined8 *)(local_88 + 0x10),param_2,param_3,param_4,param_5,param_8,param_9,
                   *(undefined4 *)(local_88 + 0x28),param_11,0,param_4);
    }
    else {
      lVar6 = *(long *)(local_88 + 0x10);
      uVar2 = *(undefined4 *)(local_88 + 0x28);
      local_b8 = (long *)FUN_0068b3fc(0x50);
      local_b8[2] = lVar6;
      *(uint *)(local_b8 + 3) = param_3;
      *(uint *)((long)local_b8 + 0x1c) = param_5;
      local_b8[4] = param_6;
      *(uint *)(local_b8 + 5) = param_7;
      *(undefined4 *)((long)local_b8 + 0x2c) = param_10;
      *(undefined4 *)((long)local_b8 + 0x34) = 0;
      *(undefined4 *)(local_b8 + 7) = 0;
      *(undefined4 *)(local_b8 + 6) = uVar2;
      puVar1 = PTR_FUN_019a95c0;
      *local_b8 = (long)(PTR_DAT_019a95b8 + 0x10);
      local_b8[1] = param_1;
      local_b8[9] = (long)puVar1;
      FUN_0185f6a8(param_12,&local_b8,0,param_4,0xffffffff,0xffffffff,1,0xffffffff);
      if (local_b8 != (long *)0x0) {
        (**(code **)(*local_b8 + 8))();
      }
      lVar6 = *(long *)(local_88 + 8);
      uVar2 = *(undefined4 *)(local_88 + 0x28);
      local_b8 = (long *)FUN_0068b3fc(0x58);
      *(uint *)(local_b8 + 3) = param_3;
      *(uint *)((long)local_b8 + 0x1c) = param_4;
      *(uint *)(local_b8 + 4) = param_5;
      *(uint *)(local_b8 + 6) = param_9;
      *(undefined4 *)((long)local_b8 + 0x34) = uVar2;
      local_b8[2] = param_2;
      *(undefined4 *)((long)local_b8 + 0x3c) = 0;
      *(undefined4 *)(local_b8 + 8) = 0;
      local_b8[5] = param_8;
      *(undefined4 *)(local_b8 + 7) = param_11;
      puVar1 = PTR_DAT_019a95a0 + 0x10;
      local_b8[10] = (long)PTR_FUN_019a95c8;
      *local_b8 = (long)puVar1;
      local_b8[1] = lVar6;
      FUN_0185f6a8(param_12,&local_b8,0,param_4,0xffffffff,0xffffffff,1,0xffffffff);
      if (local_b8 != (long *)0x0) {
        (**(code **)(*local_b8 + 8))();
      }
    }
    FUN_0185c458(auStack_a0);
  }
  return ~(bVar4 || (param_4 < param_9 ||
                    (param_3 < param_7 ||
                    (param_6 == 0 || ((param_1 == 0 || param_2 == 0) || param_8 == 0)))));
}


// ==== 017bbf70  FUN_017bbf70  size=1444

void FUN_017bbf70(long param_1,long param_2,int param_3,undefined8 param_4,uint param_5,
                 float *param_6,uint param_7,int param_8,uint param_9,int param_10,int param_11)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  void *__src;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  void *local_d8;
  
  uVar19 = (ulong)param_7;
  uVar8 = (ulong)(param_7 >> 1);
  if (uVar8 == 0) {
    bVar6 = false;
  }
  else if (ABS(*param_6 - param_6[uVar19 - 1]) <= 1e-06) {
    lVar14 = uVar19 * 4 + -8;
    uVar20 = 1;
    do {
      uVar12 = uVar20;
      if (uVar8 == uVar12) break;
      pfVar11 = (float *)((long)param_6 + lVar14);
      lVar14 = lVar14 + -4;
      uVar20 = uVar12 + 1;
    } while (ABS(param_6[uVar12] - *pfVar11) <= 1e-06);
    bVar6 = uVar12 < uVar8;
  }
  else {
    bVar6 = true;
  }
  uVar2 = ((param_7 & 0xfffffffe) + param_3) * param_5;
  if (uVar2 == 0) {
    local_d8 = (void *)0x0;
    lVar14 = 0;
  }
  else {
    local_d8 = malloc((ulong)uVar2 * 4 + 4);
    if (local_d8 == (void *)0x0) {
      local_d8 = (void *)0x0;
      lVar14 = 0;
    }
    else {
      lVar14 = (long)local_d8 + ((ulong)(uint)-(int)local_d8 & 3);
    }
  }
  if (param_11 != 0) {
    uVar2 = param_7 >> 1;
    uVar3 = param_5 * param_3;
    lVar7 = (ulong)(uVar2 * param_5) * 4;
    uVar4 = param_5 * (param_7 - 1);
    iVar13 = 0;
    uVar8 = (ulong)uVar2;
    puVar17 = (undefined8 *)(param_2 + (ulong)((uVar3 + param_9) * param_10) * 4);
    __src = (void *)(param_1 + (ulong)((uVar3 + param_8) * param_10) * 4);
    do {
      if (uVar2 != 0) {
        uVar15 = 0;
        uVar20 = uVar8;
        uVar16 = param_5 * (uVar2 - 1);
        do {
          memcpy((void *)(lVar14 + (ulong)uVar15 * 4),(void *)((long)__src + (ulong)uVar16 * 4),
                 (ulong)param_5 << 2);
          uVar20 = uVar20 - 1;
          uVar15 = uVar15 + param_5;
          uVar16 = uVar16 - param_5;
        } while (uVar20 != 0);
      }
      memcpy((void *)(lVar14 + lVar7),__src,(ulong)uVar3 << 2);
      if (uVar2 != 0) {
        uVar20 = uVar8;
        uVar15 = 0;
        do {
          memcpy((void *)(lVar14 + (ulong)((uVar2 + param_3) * param_5) * 4 + (ulong)uVar15 * 4),
                 (void *)((long)__src + (ulong)(param_5 + uVar15) * -4 + (ulong)uVar3 * 4),
                 (ulong)param_5 << 2);
          uVar20 = uVar20 - 1;
          uVar15 = param_5 + uVar15;
        } while (uVar20 != 0);
      }
      lVar9 = lVar14;
      uVar15 = uVar3;
      if (7 < uVar3) {
        lVar10 = lVar14;
        puVar18 = puVar17;
        if (bVar6) {
          do {
            if (param_7 == 0) {
              uVar28 = 0;
              uVar31 = 0;
              uVar22 = 0;
              uVar25 = 0;
            }
            else {
              uVar16 = 0;
              uVar22 = 0;
              uVar25 = 0;
              uVar28 = 0;
              uVar31 = 0;
              pfVar11 = param_6;
              uVar20 = uVar19;
              do {
                puVar17 = (undefined8 *)(lVar10 + (ulong)uVar16 * 4);
                fVar21 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                uVar20 = uVar20 - 1;
                uVar16 = uVar16 + param_5;
                uVar28 = CONCAT44((float)((ulong)uVar28 >> 0x20) +
                                  (float)((ulong)*puVar17 >> 0x20) * fVar21,
                                  (float)uVar28 + (float)*puVar17 * fVar21);
                uVar31 = CONCAT44((float)((ulong)uVar31 >> 0x20) +
                                  (float)((ulong)puVar17[1] >> 0x20) * fVar21,
                                  (float)uVar31 + (float)puVar17[1] * fVar21);
                uVar22 = CONCAT44((float)((ulong)uVar22 >> 0x20) +
                                  (float)((ulong)puVar17[2] >> 0x20) * fVar21,
                                  (float)uVar22 + (float)puVar17[2] * fVar21);
                uVar25 = CONCAT44((float)((ulong)uVar25 >> 0x20) +
                                  (float)((ulong)puVar17[3] >> 0x20) * fVar21,
                                  (float)uVar25 + (float)puVar17[3] * fVar21);
              } while (uVar20 != 0);
            }
            uVar15 = uVar15 - 8;
            puVar17 = puVar18 + 4;
            puVar18[1] = uVar31;
            *puVar18 = uVar28;
            puVar18[3] = uVar25;
            puVar18[2] = uVar22;
            lVar9 = lVar10 + 0x20;
            lVar10 = lVar10 + 0x20;
            puVar18 = puVar17;
          } while (7 < uVar15);
        }
        else {
          do {
            if (uVar2 == 0) {
              fVar27 = 0.0;
              fVar29 = 0.0;
              fVar30 = 0.0;
              fVar32 = 0.0;
              fVar21 = 0.0;
              fVar23 = 0.0;
              fVar24 = 0.0;
              fVar26 = 0.0;
            }
            else {
              uVar16 = 0;
              fVar21 = 0.0;
              fVar23 = 0.0;
              fVar24 = 0.0;
              fVar26 = 0.0;
              fVar27 = 0.0;
              fVar29 = 0.0;
              fVar30 = 0.0;
              fVar32 = 0.0;
              pfVar11 = param_6;
              uVar20 = uVar8;
              uVar5 = uVar4;
              do {
                puVar17 = (undefined8 *)(lVar10 + (ulong)uVar16 * 4);
                puVar1 = (undefined8 *)(lVar10 + (ulong)uVar5 * 4);
                fVar33 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                uVar20 = uVar20 - 1;
                uVar16 = uVar16 + param_5;
                uVar5 = uVar5 - param_5;
                fVar27 = fVar27 + fVar33 * ((float)*puVar17 + (float)*puVar1);
                fVar29 = fVar29 + fVar33 * ((float)((ulong)*puVar17 >> 0x20) +
                                           (float)((ulong)*puVar1 >> 0x20));
                fVar30 = fVar30 + fVar33 * ((float)puVar17[1] + (float)puVar1[1]);
                fVar32 = fVar32 + fVar33 * ((float)((ulong)puVar17[1] >> 0x20) +
                                           (float)((ulong)puVar1[1] >> 0x20));
                fVar21 = fVar21 + fVar33 * ((float)puVar17[2] + (float)puVar1[2]);
                fVar23 = fVar23 + fVar33 * ((float)((ulong)puVar17[2] >> 0x20) +
                                           (float)((ulong)puVar1[2] >> 0x20));
                fVar24 = fVar24 + fVar33 * ((float)puVar17[3] + (float)puVar1[3]);
                fVar26 = fVar26 + fVar33 * ((float)((ulong)puVar17[3] >> 0x20) +
                                           (float)((ulong)puVar1[3] >> 0x20));
              } while (uVar20 != 0);
            }
            puVar1 = (undefined8 *)(lVar10 + (ulong)(uVar2 * param_5) * 4);
            fVar33 = param_6[uVar8];
            uVar22 = *puVar1;
            uVar28 = puVar1[3];
            uVar25 = puVar1[2];
            uVar15 = uVar15 - 8;
            puVar17 = puVar18 + 4;
            puVar18[1] = CONCAT44(fVar32 + (float)((ulong)puVar1[1] >> 0x20) * fVar33,
                                  fVar30 + (float)puVar1[1] * fVar33);
            *puVar18 = CONCAT44(fVar29 + (float)((ulong)uVar22 >> 0x20) * fVar33,
                                fVar27 + (float)uVar22 * fVar33);
            puVar18[3] = CONCAT44(fVar26 + (float)((ulong)uVar28 >> 0x20) * fVar33,
                                  fVar24 + (float)uVar28 * fVar33);
            puVar18[2] = CONCAT44(fVar23 + (float)((ulong)uVar25 >> 0x20) * fVar33,
                                  fVar21 + (float)uVar25 * fVar33);
            lVar9 = lVar10 + 0x20;
            lVar10 = lVar10 + 0x20;
            puVar18 = puVar17;
          } while (7 < uVar15);
        }
      }
      if (3 < uVar15) {
        puVar18 = puVar17;
        if (bVar6) {
          do {
            if (param_7 == 0) {
              uVar22 = 0;
              uVar25 = 0;
            }
            else {
              uVar16 = 0;
              uVar22 = 0;
              uVar25 = 0;
              pfVar11 = param_6;
              uVar20 = uVar19;
              do {
                fVar21 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                puVar17 = (undefined8 *)(lVar9 + (ulong)uVar16 * 4);
                uVar31 = puVar17[1];
                uVar28 = *puVar17;
                uVar20 = uVar20 - 1;
                uVar16 = uVar16 + param_5;
                uVar22 = CONCAT44((float)((ulong)uVar22 >> 0x20) +
                                  (float)((ulong)uVar28 >> 0x20) * fVar21,
                                  (float)uVar22 + (float)uVar28 * fVar21);
                uVar25 = CONCAT44((float)((ulong)uVar25 >> 0x20) +
                                  (float)((ulong)uVar31 >> 0x20) * fVar21,
                                  (float)uVar25 + (float)uVar31 * fVar21);
              } while (uVar20 != 0);
            }
            uVar15 = uVar15 - 4;
            puVar17 = puVar18 + 2;
            puVar18[1] = uVar25;
            *puVar18 = uVar22;
            lVar9 = lVar9 + 0x10;
            puVar18 = puVar17;
          } while (3 < uVar15);
        }
        else if (uVar2 == 0) {
          do {
            fVar21 = *param_6;
            uVar25 = ((undefined8 *)(lVar9 + lVar7))[1];
            uVar22 = *(undefined8 *)(lVar9 + lVar7);
            uVar15 = uVar15 - 4;
            puVar17 = puVar18 + 2;
            puVar18[1] = CONCAT44((float)((ulong)uVar25 >> 0x20) * fVar21 + 0.0,
                                  (float)uVar25 * fVar21 + 0.0);
            *puVar18 = CONCAT44((float)((ulong)uVar22 >> 0x20) * fVar21 + 0.0,
                                (float)uVar22 * fVar21 + 0.0);
            lVar9 = lVar9 + 0x10;
            puVar18 = puVar17;
          } while (3 < uVar15);
        }
        else {
          do {
            uVar16 = 0;
            fVar21 = 0.0;
            fVar23 = 0.0;
            fVar24 = 0.0;
            fVar26 = 0.0;
            pfVar11 = param_6;
            uVar20 = uVar8;
            uVar5 = uVar4;
            do {
              fVar27 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              puVar17 = (undefined8 *)(lVar9 + (ulong)uVar16 * 4);
              uVar25 = puVar17[1];
              uVar22 = *puVar17;
              puVar17 = (undefined8 *)(lVar9 + (ulong)uVar5 * 4);
              uVar31 = puVar17[1];
              uVar28 = *puVar17;
              uVar20 = uVar20 - 1;
              uVar16 = uVar16 + param_5;
              uVar5 = uVar5 - param_5;
              fVar21 = fVar21 + fVar27 * ((float)uVar22 + (float)uVar28);
              fVar23 = fVar23 + fVar27 * ((float)((ulong)uVar22 >> 0x20) +
                                         (float)((ulong)uVar28 >> 0x20));
              fVar24 = fVar24 + fVar27 * ((float)uVar25 + (float)uVar31);
              fVar26 = fVar26 + fVar27 * ((float)((ulong)uVar25 >> 0x20) +
                                         (float)((ulong)uVar31 >> 0x20));
            } while (uVar20 != 0);
            fVar27 = param_6[uVar8];
            uVar25 = ((undefined8 *)(lVar9 + lVar7))[1];
            uVar22 = *(undefined8 *)(lVar9 + lVar7);
            uVar15 = uVar15 - 4;
            lVar9 = lVar9 + 0x10;
            puVar17 = puVar18 + 2;
            puVar18[1] = CONCAT44(fVar26 + (float)((ulong)uVar25 >> 0x20) * fVar27,
                                  fVar24 + (float)uVar25 * fVar27);
            *puVar18 = CONCAT44(fVar23 + (float)((ulong)uVar22 >> 0x20) * fVar27,
                                fVar21 + (float)uVar22 * fVar27);
            puVar18 = puVar17;
          } while (3 < uVar15);
        }
      }
      if (uVar15 != 0) {
        lVar9 = lVar9 + (ulong)(4 - uVar15) * -4;
        puVar18 = (undefined8 *)((long)puVar17 + (ulong)(4 - uVar15) * -4);
        if (bVar6) {
          if (param_7 == 0) {
            uVar22 = 0;
            uVar25 = uVar22;
          }
          else {
            uVar15 = 0;
            uVar22 = 0;
            uVar25 = 0;
            pfVar11 = param_6;
            uVar20 = uVar19;
            do {
              fVar21 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              puVar17 = (undefined8 *)(lVar9 + (ulong)uVar15 * 4);
              uVar31 = puVar17[1];
              uVar28 = *puVar17;
              uVar20 = uVar20 - 1;
              uVar15 = uVar15 + param_5;
              uVar22 = CONCAT44((float)((ulong)uVar22 >> 0x20) +
                                (float)((ulong)uVar28 >> 0x20) * fVar21,
                                (float)uVar22 + (float)uVar28 * fVar21);
              uVar25 = CONCAT44((float)((ulong)uVar25 >> 0x20) +
                                (float)((ulong)uVar31 >> 0x20) * fVar21,
                                (float)uVar25 + (float)uVar31 * fVar21);
            } while (uVar20 != 0);
          }
        }
        else {
          if (uVar2 == 0) {
            fVar21 = 0.0;
            fVar23 = 0.0;
            fVar24 = 0.0;
            fVar26 = 0.0;
          }
          else {
            uVar15 = 0;
            fVar21 = 0.0;
            fVar23 = 0.0;
            fVar24 = 0.0;
            fVar26 = 0.0;
            pfVar11 = param_6;
            uVar20 = uVar8;
            uVar16 = uVar4;
            do {
              fVar27 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              puVar17 = (undefined8 *)(lVar9 + (ulong)uVar15 * 4);
              uVar25 = puVar17[1];
              uVar22 = *puVar17;
              puVar17 = (undefined8 *)(lVar9 + (ulong)uVar16 * 4);
              uVar31 = puVar17[1];
              uVar28 = *puVar17;
              uVar20 = uVar20 - 1;
              uVar15 = uVar15 + param_5;
              uVar16 = uVar16 - param_5;
              fVar21 = fVar21 + fVar27 * ((float)uVar22 + (float)uVar28);
              fVar23 = fVar23 + fVar27 * ((float)((ulong)uVar22 >> 0x20) +
                                         (float)((ulong)uVar28 >> 0x20));
              fVar24 = fVar24 + fVar27 * ((float)uVar25 + (float)uVar31);
              fVar26 = fVar26 + fVar27 * ((float)((ulong)uVar25 >> 0x20) +
                                         (float)((ulong)uVar31 >> 0x20));
            } while (uVar20 != 0);
          }
          fVar27 = param_6[uVar8];
          uVar25 = ((undefined8 *)(lVar9 + lVar7))[1];
          uVar22 = *(undefined8 *)(lVar9 + lVar7);
          uVar22 = CONCAT44(fVar23 + (float)((ulong)uVar22 >> 0x20) * fVar27,
                            fVar21 + (float)uVar22 * fVar27);
          uVar25 = CONCAT44(fVar26 + (float)((ulong)uVar25 >> 0x20) * fVar27,
                            fVar24 + (float)uVar25 * fVar27);
        }
        puVar17 = puVar18 + 2;
        puVar18[1] = uVar25;
        *puVar18 = uVar22;
      }
      iVar13 = iVar13 + 1;
      __src = (void *)((long)__src + (ulong)(uVar3 + param_8) * 4);
      puVar17 = (undefined8 *)((long)puVar17 + (ulong)param_9 * 4);
    } while (iVar13 != param_11);
  }
  if (local_d8 == (void *)0x0) {
    return;
  }
  free(local_d8);
  return;
}


// ==== 017bc514  FUN_017bc514  size=3376

void FUN_017bc514(long param_1,long param_2,int param_3,uint param_4,int param_5,float *param_6,
                 ulong param_7,int param_8,int param_9,uint param_10,int param_11)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 *puVar21;
  ulong uVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  undefined8 *puVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  long lVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  uVar7 = param_5 * param_3;
  uVar17 = param_7 & 0xffffffff;
  uVar2 = uVar7 + param_8;
  uVar15 = uVar17 >> 1;
  uVar3 = uVar7 + param_9;
  if (uVar15 != 0) {
    if (ABS(*param_6 - param_6[uVar17 - 1]) <= 1e-06) {
      lVar13 = uVar17 * 4 + -8;
      uVar17 = 1;
      do {
        uVar22 = uVar17;
        if (uVar15 == uVar22) break;
        pfVar8 = (float *)((long)param_6 + lVar13);
        lVar13 = lVar13 + -4;
        uVar17 = uVar22 + 1;
      } while (ABS(param_6[uVar22] - *pfVar8) <= 1e-06);
      uVar15 = (ulong)(uVar22 < uVar15);
    }
    else {
      uVar15 = 1;
    }
  }
  uVar17 = param_7 >> 1 & 0x7fffffff;
  uVar4 = param_11 + param_10;
  uVar16 = (uint)uVar17;
  uVar9 = uVar16;
  if (uVar4 <= uVar16) {
    uVar9 = uVar4;
  }
  puVar18 = (undefined8 *)(param_1 + (ulong)(uVar2 * param_10) * 4);
  puVar19 = (undefined8 *)(param_2 + (ulong)(uVar3 * param_10) * 4);
  uVar14 = param_10;
  if (param_10 < uVar9) {
    uVar22 = (ulong)(uVar16 + 1);
    iVar20 = param_4 * 2 - param_10;
    iVar11 = param_10 - 1;
    lVar13 = uVar22 - 1;
    pfVar8 = param_6 + uVar22;
    iVar23 = iVar20 + -2;
    uVar10 = param_10;
    do {
      uVar10 = uVar10 + 1;
      iVar12 = (int)lVar13;
      puVar28 = puVar18;
      puVar26 = puVar19;
      for (uVar14 = uVar7; 0xf < uVar14; uVar14 = uVar14 - 0x10) {
        fVar31 = param_6[uVar17];
        uVar40 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
        uVar37 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31);
        uVar38 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31);
        uVar39 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31);
        uVar35 = CONCAT44((float)((ulong)puVar28[4] >> 0x20) * fVar31,(float)puVar28[4] * fVar31);
        uVar36 = CONCAT44((float)((ulong)puVar28[5] >> 0x20) * fVar31,(float)puVar28[5] * fVar31);
        uVar32 = CONCAT44((float)((ulong)puVar28[6] >> 0x20) * fVar31,(float)puVar28[6] * fVar31);
        uVar34 = CONCAT44((float)((ulong)puVar28[7] >> 0x20) * fVar31,(float)puVar28[7] * fVar31);
        if (uVar16 != 0) {
          if ((uVar15 & 1) == 0) {
            iVar25 = -1;
            pfVar24 = pfVar8;
            lVar30 = lVar13;
            uVar1 = uVar10;
            do {
              uVar5 = uVar1;
              if (param_4 <= uVar1) {
                uVar5 = (iVar20 + iVar25) - 1;
              }
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((param_10 + iVar25 ^ (int)(param_10 + iVar25) >> 0x1f) -
                                    param_10) * uVar2) * 4);
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - param_10) * uVar2) * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              lVar30 = lVar30 + -1;
              uVar1 = uVar1 + 1;
              uVar40 = CONCAT44((float)((ulong)uVar40 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar21 >> 0x20) +
                                         (float)((ulong)*puVar29 >> 0x20)),
                                (float)uVar40 + fVar31 * ((float)*puVar21 + (float)*puVar29));
              uVar37 = CONCAT44((float)((ulong)uVar37 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[1] >> 0x20) +
                                         (float)((ulong)puVar29[1] >> 0x20)),
                                (float)uVar37 + fVar31 * ((float)puVar21[1] + (float)puVar29[1]));
              uVar38 = CONCAT44((float)((ulong)uVar38 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[2] >> 0x20) +
                                         (float)((ulong)puVar29[2] >> 0x20)),
                                (float)uVar38 + fVar31 * ((float)puVar21[2] + (float)puVar29[2]));
              uVar39 = CONCAT44((float)((ulong)uVar39 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[3] >> 0x20) +
                                         (float)((ulong)puVar29[3] >> 0x20)),
                                (float)uVar39 + fVar31 * ((float)puVar21[3] + (float)puVar29[3]));
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[4] >> 0x20) +
                                         (float)((ulong)puVar29[4] >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)puVar21[4] + (float)puVar29[4]));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[5] >> 0x20) +
                                         (float)((ulong)puVar29[5] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar21[5] + (float)puVar29[5]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[6] >> 0x20) +
                                         (float)((ulong)puVar29[6] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar21[6] + (float)puVar29[6]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[7] >> 0x20) +
                                         (float)((ulong)puVar29[7] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar21[7] + (float)puVar29[7]));
              iVar25 = iVar25 + -1;
            } while (lVar30 != 0);
          }
          else {
            lVar30 = 0;
            pfVar24 = pfVar8;
            uVar1 = uVar10;
            do {
              iVar25 = (int)lVar30;
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((iVar11 + iVar25 ^ iVar11 + iVar25 >> 0x1f) - param_10) * uVar2
                                   ) * 4);
              uVar5 = uVar1;
              if (param_4 <= uVar1) {
                uVar5 = iVar23 + iVar25;
              }
              fVar33 = param_6[(iVar12 + iVar25) - 1];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - param_10) * uVar2) * 4);
              lVar30 = lVar30 + -1;
              uVar40 = CONCAT44((float)((ulong)uVar40 >> 0x20) +
                                (float)((ulong)*puVar21 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar29 >> 0x20) * fVar31,
                                (float)uVar40 + (float)*puVar21 * fVar33 + (float)*puVar29 * fVar31)
              ;
              uVar37 = CONCAT44((float)((ulong)uVar37 >> 0x20) +
                                (float)((ulong)puVar21[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                (float)uVar37 + (float)puVar21[1] * fVar33 +
                                (float)puVar29[1] * fVar31);
              uVar38 = CONCAT44((float)((ulong)uVar38 >> 0x20) +
                                (float)((ulong)puVar21[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[2] >> 0x20),
                                (float)uVar38 + (float)puVar21[2] * fVar33 +
                                fVar31 * (float)puVar29[2]);
              uVar39 = CONCAT44((float)((ulong)uVar39 >> 0x20) +
                                (float)((ulong)puVar21[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[3] >> 0x20),
                                (float)uVar39 + (float)puVar21[3] * fVar33 +
                                fVar31 * (float)puVar29[3]);
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)puVar21[4] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[4] >> 0x20),
                                (float)uVar35 + (float)puVar21[4] * fVar33 +
                                fVar31 * (float)puVar29[4]);
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar21[5] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[5] >> 0x20),
                                (float)uVar36 + (float)puVar21[5] * fVar33 +
                                fVar31 * (float)puVar29[5]);
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)puVar21[6] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[6] >> 0x20),
                                (float)uVar32 + (float)puVar21[6] * fVar33 +
                                fVar31 * (float)puVar29[6]);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar21[7] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[7] >> 0x20),
                                (float)uVar34 + (float)puVar21[7] * fVar33 +
                                fVar31 * (float)puVar29[7]);
              uVar1 = uVar1 + 1;
            } while (lVar13 + lVar30 != 0);
          }
        }
        puVar26[1] = uVar37;
        *puVar26 = uVar40;
        puVar26[3] = uVar39;
        puVar26[2] = uVar38;
        puVar26[5] = uVar36;
        puVar26[4] = uVar35;
        puVar26[7] = uVar34;
        puVar26[6] = uVar32;
        puVar28 = puVar28 + 8;
        puVar26 = puVar26 + 8;
      }
      if (7 < uVar14) {
        puVar21 = puVar26;
        puVar29 = puVar28;
        if (uVar16 == 0) {
          do {
            fVar31 = param_6[uVar17];
            puVar28 = puVar29 + 4;
            uVar32 = *puVar29;
            uVar35 = puVar29[3];
            uVar34 = puVar29[2];
            uVar14 = uVar14 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = CONCAT44((float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                  (float)puVar29[1] * fVar31);
            *puVar21 = CONCAT44((float)((ulong)uVar32 >> 0x20) * fVar31,(float)uVar32 * fVar31);
            puVar21[3] = CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar31,(float)uVar35 * fVar31);
            puVar21[2] = CONCAT44((float)((ulong)uVar34 >> 0x20) * fVar31,(float)uVar34 * fVar31);
            puVar21 = puVar26;
            puVar29 = puVar28;
          } while (7 < uVar14);
        }
        else if ((uVar15 & 1) == 0) {
          do {
            fVar31 = param_6[uVar17];
            lVar30 = 0;
            uVar35 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar36 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar32 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar34 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar1 = uVar10;
            do {
              uVar5 = iVar11 + (int)lVar30;
              uVar6 = uVar1;
              if (param_4 <= uVar1) {
                uVar6 = iVar23 + (int)lVar30;
              }
              puVar26 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((uVar5 ^ (int)uVar5 >> 0x1f) - param_10) * uVar2) * 4);
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar6 - param_10) * uVar2) * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              lVar30 = lVar30 + -1;
              uVar1 = uVar1 + 1;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar26 >> 0x20) +
                                         (float)((ulong)*puVar29 >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)*puVar26 + (float)*puVar29));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar26[1] >> 0x20) +
                                         (float)((ulong)puVar29[1] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar26[1] + (float)puVar29[1]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar26[2] >> 0x20) +
                                         (float)((ulong)puVar29[2] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar26[2] + (float)puVar29[2]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar26[3] >> 0x20) +
                                         (float)((ulong)puVar29[3] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar26[3] + (float)puVar29[3]));
            } while (1 - uVar22 != lVar30);
            uVar14 = uVar14 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = uVar36;
            *puVar21 = uVar35;
            puVar21[3] = uVar34;
            puVar21[2] = uVar32;
            puVar28 = puVar28 + 4;
            puVar21 = puVar26;
          } while (7 < uVar14);
        }
        else {
          do {
            fVar31 = param_6[uVar17];
            lVar30 = 0;
            uVar32 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar34 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar35 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar36 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar1 = uVar10;
            do {
              iVar25 = (int)lVar30;
              uVar5 = uVar1;
              if (param_4 <= uVar1) {
                uVar5 = iVar23 + iVar25;
              }
              fVar33 = param_6[(iVar12 + iVar25) - 1];
              puVar26 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((iVar11 + iVar25 ^ iVar11 + iVar25 >> 0x1f) - param_10) * uVar2
                                   ) * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - param_10) * uVar2) * 4);
              lVar30 = lVar30 + -1;
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*puVar26 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar29 >> 0x20) * fVar31,
                                (float)uVar32 + (float)*puVar26 * fVar33 + (float)*puVar29 * fVar31)
              ;
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar26[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                (float)uVar34 + (float)puVar26[1] * fVar33 +
                                (float)puVar29[1] * fVar31);
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)puVar26[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[2] >> 0x20),
                                (float)uVar35 + (float)puVar26[2] * fVar33 +
                                fVar31 * (float)puVar29[2]);
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar26[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[3] >> 0x20),
                                (float)uVar36 + (float)puVar26[3] * fVar33 +
                                fVar31 * (float)puVar29[3]);
              uVar1 = uVar1 + 1;
            } while (lVar13 + lVar30 != 0);
            uVar14 = uVar14 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = uVar34;
            *puVar21 = uVar32;
            puVar21[3] = uVar36;
            puVar21[2] = uVar35;
            puVar28 = puVar28 + 4;
            puVar21 = puVar26;
          } while (7 < uVar14);
        }
      }
      if (uVar14 != 0) {
        puVar28 = (undefined8 *)((long)puVar28 + (ulong)(8 - uVar14) * -4);
        fVar31 = param_6[uVar17];
        puVar26 = (undefined8 *)((long)puVar26 + (ulong)(8 - uVar14) * -4);
        uVar35 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
        uVar36 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31);
        uVar32 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31);
        uVar34 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31);
        if (uVar16 != 0) {
          lVar30 = 0;
          pfVar24 = pfVar8;
          uVar14 = uVar10;
          if ((uVar15 & 1) == 0) {
            do {
              uVar1 = iVar11 + (int)lVar30;
              uVar5 = uVar14;
              if (param_4 <= uVar14) {
                uVar5 = iVar23 + (int)lVar30;
              }
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((uVar1 ^ (int)uVar1 >> 0x1f) - param_10) * uVar2) * 4);
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - param_10) * uVar2) * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              lVar30 = lVar30 + -1;
              uVar14 = uVar14 + 1;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar21 >> 0x20) +
                                         (float)((ulong)*puVar29 >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)*puVar21 + (float)*puVar29));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[1] >> 0x20) +
                                         (float)((ulong)puVar29[1] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar21[1] + (float)puVar29[1]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[2] >> 0x20) +
                                         (float)((ulong)puVar29[2] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar21[2] + (float)puVar29[2]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[3] >> 0x20) +
                                         (float)((ulong)puVar29[3] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar21[3] + (float)puVar29[3]));
            } while (1 - uVar22 != lVar30);
          }
          else {
            do {
              iVar25 = (int)lVar30;
              uVar1 = uVar14;
              if (param_4 <= uVar14) {
                uVar1 = iVar23 + iVar25;
              }
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((iVar11 + iVar25 ^ iVar11 + iVar25 >> 0x1f) - param_10) * uVar2
                                   ) * 4);
              fVar33 = param_6[(iVar12 + iVar25) - 1];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar1 - param_10) * uVar2) * 4);
              lVar30 = lVar30 + -1;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*puVar21 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar29 >> 0x20) * fVar31,
                                (float)uVar35 + (float)*puVar21 * fVar33 + (float)*puVar29 * fVar31)
              ;
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar21[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                (float)uVar36 + (float)puVar21[1] * fVar33 +
                                (float)puVar29[1] * fVar31);
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)puVar21[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[2] >> 0x20),
                                (float)uVar32 + (float)puVar21[2] * fVar33 +
                                fVar31 * (float)puVar29[2]);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar21[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[3] >> 0x20),
                                (float)uVar34 + (float)puVar21[3] * fVar33 +
                                fVar31 * (float)puVar29[3]);
              uVar14 = uVar14 + 1;
            } while (lVar13 + lVar30 != 0);
          }
        }
        puVar26[1] = uVar36;
        *puVar26 = uVar35;
        puVar26[3] = uVar34;
        puVar26[2] = uVar32;
      }
      param_10 = param_10 + 1;
      puVar18 = (undefined8 *)((long)puVar18 + (ulong)uVar2 * 4);
      puVar19 = (undefined8 *)((long)puVar19 + (ulong)uVar3 * 4);
      iVar20 = iVar20 + -1;
      iVar23 = iVar23 + -1;
      iVar11 = iVar11 + 1;
      uVar14 = uVar9;
    } while (param_10 != uVar9);
  }
  uVar9 = param_4 - uVar16;
  if (uVar4 <= param_4 - uVar16) {
    uVar9 = uVar4;
  }
  uVar10 = uVar14;
  if (uVar14 < uVar9) {
    uVar22 = (ulong)(uVar16 + 1) - 1;
    pfVar8 = param_6 + (uVar16 + 1);
    do {
      puVar26 = puVar19;
      puVar28 = puVar18;
      uVar10 = uVar7;
      if (0xf < uVar7) {
        if (uVar16 == 0) {
          lVar13 = 0;
          do {
            puVar26 = (undefined8 *)((long)puVar18 + lVar13);
            fVar31 = param_6[uVar17];
            uVar32 = *puVar26;
            uVar35 = puVar26[3];
            uVar34 = puVar26[2];
            uVar38 = puVar26[5];
            uVar36 = puVar26[4];
            uVar40 = puVar26[7];
            uVar39 = puVar26[6];
            uVar10 = uVar10 - 0x10;
            puVar28 = (undefined8 *)((long)puVar19 + lVar13);
            lVar13 = lVar13 + 0x40;
            puVar28[1] = CONCAT44((float)((ulong)puVar26[1] >> 0x20) * fVar31,
                                  (float)puVar26[1] * fVar31);
            *puVar28 = CONCAT44((float)((ulong)uVar32 >> 0x20) * fVar31,(float)uVar32 * fVar31);
            puVar28[3] = CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar31,(float)uVar35 * fVar31);
            puVar28[2] = CONCAT44((float)((ulong)uVar34 >> 0x20) * fVar31,(float)uVar34 * fVar31);
            puVar28[5] = CONCAT44((float)((ulong)uVar38 >> 0x20) * fVar31,(float)uVar38 * fVar31);
            puVar28[4] = CONCAT44((float)((ulong)uVar36 >> 0x20) * fVar31,(float)uVar36 * fVar31);
            puVar28[7] = CONCAT44((float)((ulong)uVar40 >> 0x20) * fVar31,(float)uVar40 * fVar31);
            puVar28[6] = CONCAT44((float)((ulong)uVar39 >> 0x20) * fVar31,(float)uVar39 * fVar31);
          } while (0xf < uVar10);
          puVar26 = (undefined8 *)((long)puVar19 + lVar13);
          puVar28 = (undefined8 *)((long)puVar18 + lVar13);
        }
        else if ((uVar15 & 1) == 0) {
          do {
            fVar31 = param_6[uVar17];
            uVar40 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar37 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar38 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar39 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            uVar35 = CONCAT44((float)((ulong)puVar28[4] >> 0x20) * fVar31,(float)puVar28[4] * fVar31
                             );
            uVar36 = CONCAT44((float)((ulong)puVar28[5] >> 0x20) * fVar31,(float)puVar28[5] * fVar31
                             );
            uVar32 = CONCAT44((float)((ulong)puVar28[6] >> 0x20) * fVar31,(float)puVar28[6] * fVar31
                             );
            uVar34 = CONCAT44((float)((ulong)puVar28[7] >> 0x20) * fVar31,(float)puVar28[7] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar27 = uVar22;
            uVar1 = uVar2;
            do {
              puVar29 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * -4);
              puVar21 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              uVar27 = uVar27 - 1;
              uVar40 = CONCAT44((float)((ulong)uVar40 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar29 >> 0x20) +
                                         (float)((ulong)*puVar21 >> 0x20)),
                                (float)uVar40 + fVar31 * ((float)*puVar29 + (float)*puVar21));
              uVar37 = CONCAT44((float)((ulong)uVar37 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[1] >> 0x20) +
                                         (float)((ulong)puVar21[1] >> 0x20)),
                                (float)uVar37 + fVar31 * ((float)puVar29[1] + (float)puVar21[1]));
              uVar38 = CONCAT44((float)((ulong)uVar38 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[2] >> 0x20) +
                                         (float)((ulong)puVar21[2] >> 0x20)),
                                (float)uVar38 + fVar31 * ((float)puVar29[2] + (float)puVar21[2]));
              uVar39 = CONCAT44((float)((ulong)uVar39 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[3] >> 0x20) +
                                         (float)((ulong)puVar21[3] >> 0x20)),
                                (float)uVar39 + fVar31 * ((float)puVar29[3] + (float)puVar21[3]));
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[4] >> 0x20) +
                                         (float)((ulong)puVar21[4] >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)puVar29[4] + (float)puVar21[4]));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[5] >> 0x20) +
                                         (float)((ulong)puVar21[5] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar29[5] + (float)puVar21[5]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[6] >> 0x20) +
                                         (float)((ulong)puVar21[6] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar29[6] + (float)puVar21[6]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[7] >> 0x20) +
                                         (float)((ulong)puVar21[7] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar29[7] + (float)puVar21[7]));
              uVar1 = uVar1 + uVar2;
            } while (uVar27 != 0);
            uVar10 = uVar10 - 0x10;
            puVar26[1] = uVar37;
            *puVar26 = uVar40;
            puVar26[3] = uVar39;
            puVar26[2] = uVar38;
            puVar26[5] = uVar36;
            puVar26[4] = uVar35;
            puVar26[7] = uVar34;
            puVar26[6] = uVar32;
            puVar28 = puVar28 + 8;
            puVar26 = puVar26 + 8;
          } while (0xf < uVar10);
        }
        else {
          do {
            fVar31 = param_6[uVar17];
            uVar40 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar37 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar38 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar39 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            uVar35 = CONCAT44((float)((ulong)puVar28[4] >> 0x20) * fVar31,(float)puVar28[4] * fVar31
                             );
            uVar36 = CONCAT44((float)((ulong)puVar28[5] >> 0x20) * fVar31,(float)puVar28[5] * fVar31
                             );
            uVar32 = CONCAT44((float)((ulong)puVar28[6] >> 0x20) * fVar31,(float)puVar28[6] * fVar31
                             );
            uVar34 = CONCAT44((float)((ulong)puVar28[7] >> 0x20) * fVar31,(float)puVar28[7] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar27 = uVar22;
            uVar1 = uVar2;
            do {
              uVar27 = uVar27 - 1;
              puVar29 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * -4);
              fVar33 = param_6[uVar27 & 0xffffffff];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar21 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * 4);
              uVar1 = uVar1 + uVar2;
              uVar40 = CONCAT44((float)((ulong)uVar40 >> 0x20) +
                                (float)((ulong)*puVar29 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar21 >> 0x20) * fVar31,
                                (float)uVar40 + (float)*puVar29 * fVar33 + (float)*puVar21 * fVar31)
              ;
              uVar37 = CONCAT44((float)((ulong)uVar37 >> 0x20) +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar21[1] >> 0x20) * fVar31,
                                (float)uVar37 + (float)puVar29[1] * fVar33 +
                                (float)puVar21[1] * fVar31);
              uVar38 = CONCAT44((float)((ulong)uVar38 >> 0x20) +
                                (float)((ulong)puVar29[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[2] >> 0x20),
                                (float)uVar38 + (float)puVar29[2] * fVar33 +
                                fVar31 * (float)puVar21[2]);
              uVar39 = CONCAT44((float)((ulong)uVar39 >> 0x20) +
                                (float)((ulong)puVar29[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[3] >> 0x20),
                                (float)uVar39 + (float)puVar29[3] * fVar33 +
                                fVar31 * (float)puVar21[3]);
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)puVar29[4] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[4] >> 0x20),
                                (float)uVar35 + (float)puVar29[4] * fVar33 +
                                fVar31 * (float)puVar21[4]);
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar29[5] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[5] >> 0x20),
                                (float)uVar36 + (float)puVar29[5] * fVar33 +
                                fVar31 * (float)puVar21[5]);
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)puVar29[6] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[6] >> 0x20),
                                (float)uVar32 + (float)puVar29[6] * fVar33 +
                                fVar31 * (float)puVar21[6]);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar29[7] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[7] >> 0x20),
                                (float)uVar34 + (float)puVar29[7] * fVar33 +
                                fVar31 * (float)puVar21[7]);
            } while (uVar27 != 0);
            uVar10 = uVar10 - 0x10;
            puVar26[1] = uVar37;
            *puVar26 = uVar40;
            puVar26[3] = uVar39;
            puVar26[2] = uVar38;
            puVar26[5] = uVar36;
            puVar26[4] = uVar35;
            puVar26[7] = uVar34;
            puVar26[6] = uVar32;
            puVar28 = puVar28 + 8;
            puVar26 = puVar26 + 8;
          } while (0xf < uVar10);
        }
      }
      if (7 < uVar10) {
        puVar21 = puVar26;
        puVar29 = puVar28;
        if (uVar16 == 0) {
          do {
            fVar31 = param_6[uVar17];
            puVar28 = puVar29 + 4;
            uVar32 = *puVar29;
            uVar35 = puVar29[3];
            uVar34 = puVar29[2];
            uVar10 = uVar10 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = CONCAT44((float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                  (float)puVar29[1] * fVar31);
            *puVar21 = CONCAT44((float)((ulong)uVar32 >> 0x20) * fVar31,(float)uVar32 * fVar31);
            puVar21[3] = CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar31,(float)uVar35 * fVar31);
            puVar21[2] = CONCAT44((float)((ulong)uVar34 >> 0x20) * fVar31,(float)uVar34 * fVar31);
            puVar21 = puVar26;
            puVar29 = puVar28;
          } while (7 < uVar10);
        }
        else if ((uVar15 & 1) == 0) {
          do {
            fVar31 = param_6[uVar17];
            uVar35 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar36 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar32 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar34 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar27 = uVar22;
            uVar1 = uVar2;
            do {
              puVar29 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * -4);
              puVar26 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              uVar27 = uVar27 - 1;
              uVar1 = uVar1 + uVar2;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar29 >> 0x20) +
                                         (float)((ulong)*puVar26 >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)*puVar29 + (float)*puVar26));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[1] >> 0x20) +
                                         (float)((ulong)puVar26[1] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar29[1] + (float)puVar26[1]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[2] >> 0x20) +
                                         (float)((ulong)puVar26[2] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar29[2] + (float)puVar26[2]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[3] >> 0x20) +
                                         (float)((ulong)puVar26[3] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar29[3] + (float)puVar26[3]));
            } while (uVar27 != 0);
            uVar10 = uVar10 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = uVar36;
            *puVar21 = uVar35;
            puVar21[3] = uVar34;
            puVar21[2] = uVar32;
            puVar28 = puVar28 + 4;
            puVar21 = puVar26;
          } while (7 < uVar10);
        }
        else {
          do {
            fVar31 = param_6[uVar17];
            uVar35 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar36 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar32 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar34 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar27 = uVar22;
            uVar1 = uVar2;
            do {
              uVar27 = uVar27 - 1;
              puVar29 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * -4);
              fVar33 = param_6[uVar27 & 0xffffffff];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar26 = (undefined8 *)((long)puVar28 + (ulong)uVar1 * 4);
              uVar1 = uVar1 + uVar2;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*puVar29 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar26 >> 0x20) * fVar31,
                                (float)uVar35 + (float)*puVar29 * fVar33 + (float)*puVar26 * fVar31)
              ;
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar26[1] >> 0x20) * fVar31,
                                (float)uVar36 + (float)puVar29[1] * fVar33 +
                                (float)puVar26[1] * fVar31);
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)puVar29[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar26[2] >> 0x20),
                                (float)uVar32 + (float)puVar29[2] * fVar33 +
                                fVar31 * (float)puVar26[2]);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar29[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar26[3] >> 0x20),
                                (float)uVar34 + (float)puVar29[3] * fVar33 +
                                fVar31 * (float)puVar26[3]);
            } while (uVar27 != 0);
            uVar10 = uVar10 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = uVar36;
            *puVar21 = uVar35;
            puVar21[3] = uVar34;
            puVar21[2] = uVar32;
            puVar28 = puVar28 + 4;
            puVar21 = puVar26;
          } while (7 < uVar10);
        }
      }
      if (uVar10 != 0) {
        puVar28 = (undefined8 *)((long)puVar28 + (ulong)(8 - uVar10) * -4);
        fVar31 = param_6[uVar17];
        puVar26 = (undefined8 *)((long)puVar26 + (ulong)(8 - uVar10) * -4);
        uVar35 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
        uVar36 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31);
        uVar32 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31);
        uVar34 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31);
        if (uVar16 != 0) {
          pfVar24 = pfVar8;
          uVar27 = uVar22;
          uVar10 = uVar2;
          if ((uVar15 & 1) == 0) {
            do {
              puVar29 = (undefined8 *)((long)puVar28 + (ulong)uVar10 * -4);
              puVar21 = (undefined8 *)((long)puVar28 + (ulong)uVar10 * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              uVar27 = uVar27 - 1;
              uVar10 = uVar10 + uVar2;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar29 >> 0x20) +
                                         (float)((ulong)*puVar21 >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)*puVar29 + (float)*puVar21));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[1] >> 0x20) +
                                         (float)((ulong)puVar21[1] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar29[1] + (float)puVar21[1]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[2] >> 0x20) +
                                         (float)((ulong)puVar21[2] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar29[2] + (float)puVar21[2]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar29[3] >> 0x20) +
                                         (float)((ulong)puVar21[3] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar29[3] + (float)puVar21[3]));
            } while (uVar27 != 0);
          }
          else {
            do {
              uVar27 = uVar27 - 1;
              puVar29 = (undefined8 *)((long)puVar28 + (ulong)uVar10 * -4);
              fVar33 = param_6[uVar27 & 0xffffffff];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar21 = (undefined8 *)((long)puVar28 + (ulong)uVar10 * 4);
              uVar10 = uVar10 + uVar2;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*puVar29 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar21 >> 0x20) * fVar31,
                                (float)uVar35 + (float)*puVar29 * fVar33 + (float)*puVar21 * fVar31)
              ;
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar21[1] >> 0x20) * fVar31,
                                (float)uVar36 + (float)puVar29[1] * fVar33 +
                                (float)puVar21[1] * fVar31);
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)puVar29[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[2] >> 0x20),
                                (float)uVar32 + (float)puVar29[2] * fVar33 +
                                fVar31 * (float)puVar21[2]);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar29[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar21[3] >> 0x20),
                                (float)uVar34 + (float)puVar29[3] * fVar33 +
                                fVar31 * (float)puVar21[3]);
            } while (uVar27 != 0);
          }
        }
        puVar26[1] = uVar36;
        *puVar26 = uVar35;
        puVar26[3] = uVar34;
        puVar26[2] = uVar32;
      }
      uVar14 = uVar14 + 1;
      puVar18 = (undefined8 *)((long)puVar18 + (ulong)uVar2 * 4);
      puVar19 = (undefined8 *)((long)puVar19 + (ulong)uVar3 * 4);
      uVar10 = uVar9;
    } while (uVar14 != uVar9);
  }
  if (uVar10 < uVar4) {
    uVar22 = (ulong)(uVar16 + 1);
    iVar20 = param_4 * 2 - uVar10;
    iVar11 = uVar10 - 1;
    lVar13 = uVar22 - 1;
    pfVar8 = param_6 + uVar22;
    iVar23 = iVar20 + -2;
    uVar9 = uVar10;
    do {
      uVar9 = uVar9 + 1;
      iVar12 = (int)lVar13;
      puVar28 = puVar18;
      puVar26 = puVar19;
      for (uVar14 = uVar7; 0xf < uVar14; uVar14 = uVar14 - 0x10) {
        fVar31 = param_6[uVar17];
        uVar40 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
        uVar37 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31);
        uVar38 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31);
        uVar39 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31);
        uVar35 = CONCAT44((float)((ulong)puVar28[4] >> 0x20) * fVar31,(float)puVar28[4] * fVar31);
        uVar36 = CONCAT44((float)((ulong)puVar28[5] >> 0x20) * fVar31,(float)puVar28[5] * fVar31);
        uVar32 = CONCAT44((float)((ulong)puVar28[6] >> 0x20) * fVar31,(float)puVar28[6] * fVar31);
        uVar34 = CONCAT44((float)((ulong)puVar28[7] >> 0x20) * fVar31,(float)puVar28[7] * fVar31);
        if (uVar16 != 0) {
          if ((uVar15 & 1) == 0) {
            iVar25 = -1;
            pfVar24 = pfVar8;
            lVar30 = lVar13;
            uVar1 = uVar9;
            do {
              uVar5 = uVar1;
              if (param_4 <= uVar1) {
                uVar5 = (iVar20 + iVar25) - 1;
              }
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((uVar10 + iVar25 ^ (int)(uVar10 + iVar25) >> 0x1f) - uVar10) *
                                   uVar2) * 4);
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - uVar10) * uVar2) * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              lVar30 = lVar30 + -1;
              uVar1 = uVar1 + 1;
              uVar40 = CONCAT44((float)((ulong)uVar40 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar21 >> 0x20) +
                                         (float)((ulong)*puVar29 >> 0x20)),
                                (float)uVar40 + fVar31 * ((float)*puVar21 + (float)*puVar29));
              uVar37 = CONCAT44((float)((ulong)uVar37 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[1] >> 0x20) +
                                         (float)((ulong)puVar29[1] >> 0x20)),
                                (float)uVar37 + fVar31 * ((float)puVar21[1] + (float)puVar29[1]));
              uVar38 = CONCAT44((float)((ulong)uVar38 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[2] >> 0x20) +
                                         (float)((ulong)puVar29[2] >> 0x20)),
                                (float)uVar38 + fVar31 * ((float)puVar21[2] + (float)puVar29[2]));
              uVar39 = CONCAT44((float)((ulong)uVar39 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[3] >> 0x20) +
                                         (float)((ulong)puVar29[3] >> 0x20)),
                                (float)uVar39 + fVar31 * ((float)puVar21[3] + (float)puVar29[3]));
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[4] >> 0x20) +
                                         (float)((ulong)puVar29[4] >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)puVar21[4] + (float)puVar29[4]));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[5] >> 0x20) +
                                         (float)((ulong)puVar29[5] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar21[5] + (float)puVar29[5]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[6] >> 0x20) +
                                         (float)((ulong)puVar29[6] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar21[6] + (float)puVar29[6]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[7] >> 0x20) +
                                         (float)((ulong)puVar29[7] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar21[7] + (float)puVar29[7]));
              iVar25 = iVar25 + -1;
            } while (lVar30 != 0);
          }
          else {
            lVar30 = 0;
            pfVar24 = pfVar8;
            uVar1 = uVar9;
            do {
              iVar25 = (int)lVar30;
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((iVar11 + iVar25 ^ iVar11 + iVar25 >> 0x1f) - uVar10) * uVar2)
                        * 4);
              uVar5 = uVar1;
              if (param_4 <= uVar1) {
                uVar5 = iVar23 + iVar25;
              }
              fVar33 = param_6[(iVar12 + iVar25) - 1];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - uVar10) * uVar2) * 4);
              lVar30 = lVar30 + -1;
              uVar40 = CONCAT44((float)((ulong)uVar40 >> 0x20) +
                                (float)((ulong)*puVar21 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar29 >> 0x20) * fVar31,
                                (float)uVar40 + (float)*puVar21 * fVar33 + (float)*puVar29 * fVar31)
              ;
              uVar37 = CONCAT44((float)((ulong)uVar37 >> 0x20) +
                                (float)((ulong)puVar21[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                (float)uVar37 + (float)puVar21[1] * fVar33 +
                                (float)puVar29[1] * fVar31);
              uVar38 = CONCAT44((float)((ulong)uVar38 >> 0x20) +
                                (float)((ulong)puVar21[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[2] >> 0x20),
                                (float)uVar38 + (float)puVar21[2] * fVar33 +
                                fVar31 * (float)puVar29[2]);
              uVar39 = CONCAT44((float)((ulong)uVar39 >> 0x20) +
                                (float)((ulong)puVar21[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[3] >> 0x20),
                                (float)uVar39 + (float)puVar21[3] * fVar33 +
                                fVar31 * (float)puVar29[3]);
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)puVar21[4] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[4] >> 0x20),
                                (float)uVar35 + (float)puVar21[4] * fVar33 +
                                fVar31 * (float)puVar29[4]);
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar21[5] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[5] >> 0x20),
                                (float)uVar36 + (float)puVar21[5] * fVar33 +
                                fVar31 * (float)puVar29[5]);
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)puVar21[6] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[6] >> 0x20),
                                (float)uVar32 + (float)puVar21[6] * fVar33 +
                                fVar31 * (float)puVar29[6]);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar21[7] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[7] >> 0x20),
                                (float)uVar34 + (float)puVar21[7] * fVar33 +
                                fVar31 * (float)puVar29[7]);
              uVar1 = uVar1 + 1;
            } while (lVar13 + lVar30 != 0);
          }
        }
        puVar26[1] = uVar37;
        *puVar26 = uVar40;
        puVar26[3] = uVar39;
        puVar26[2] = uVar38;
        puVar26[5] = uVar36;
        puVar26[4] = uVar35;
        puVar26[7] = uVar34;
        puVar26[6] = uVar32;
        puVar28 = puVar28 + 8;
        puVar26 = puVar26 + 8;
      }
      if (7 < uVar14) {
        puVar21 = puVar26;
        puVar29 = puVar28;
        if (uVar16 == 0) {
          do {
            fVar31 = param_6[uVar17];
            puVar28 = puVar29 + 4;
            uVar32 = *puVar29;
            uVar35 = puVar29[3];
            uVar34 = puVar29[2];
            uVar14 = uVar14 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = CONCAT44((float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                  (float)puVar29[1] * fVar31);
            *puVar21 = CONCAT44((float)((ulong)uVar32 >> 0x20) * fVar31,(float)uVar32 * fVar31);
            puVar21[3] = CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar31,(float)uVar35 * fVar31);
            puVar21[2] = CONCAT44((float)((ulong)uVar34 >> 0x20) * fVar31,(float)uVar34 * fVar31);
            puVar21 = puVar26;
            puVar29 = puVar28;
          } while (7 < uVar14);
        }
        else if ((uVar15 & 1) == 0) {
          do {
            fVar31 = param_6[uVar17];
            lVar30 = 0;
            uVar35 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar36 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar32 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar34 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar1 = uVar9;
            do {
              uVar5 = iVar11 + (int)lVar30;
              uVar6 = uVar1;
              if (param_4 <= uVar1) {
                uVar6 = iVar23 + (int)lVar30;
              }
              puVar26 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((uVar5 ^ (int)uVar5 >> 0x1f) - uVar10) * uVar2) * 4);
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar6 - uVar10) * uVar2) * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              lVar30 = lVar30 + -1;
              uVar1 = uVar1 + 1;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar26 >> 0x20) +
                                         (float)((ulong)*puVar29 >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)*puVar26 + (float)*puVar29));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar26[1] >> 0x20) +
                                         (float)((ulong)puVar29[1] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar26[1] + (float)puVar29[1]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar26[2] >> 0x20) +
                                         (float)((ulong)puVar29[2] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar26[2] + (float)puVar29[2]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar26[3] >> 0x20) +
                                         (float)((ulong)puVar29[3] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar26[3] + (float)puVar29[3]));
            } while (1 - uVar22 != lVar30);
            uVar14 = uVar14 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = uVar36;
            *puVar21 = uVar35;
            puVar21[3] = uVar34;
            puVar21[2] = uVar32;
            puVar28 = puVar28 + 4;
            puVar21 = puVar26;
          } while (7 < uVar14);
        }
        else {
          do {
            fVar31 = param_6[uVar17];
            lVar30 = 0;
            uVar32 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
            uVar34 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31
                             );
            uVar35 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31
                             );
            uVar36 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31
                             );
            pfVar24 = pfVar8;
            uVar1 = uVar9;
            do {
              iVar25 = (int)lVar30;
              uVar5 = uVar1;
              if (param_4 <= uVar1) {
                uVar5 = iVar23 + iVar25;
              }
              puVar26 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((iVar11 + iVar25 ^ iVar11 + iVar25 >> 0x1f) - uVar10) * uVar2)
                        * 4);
              fVar33 = param_6[(iVar12 + iVar25) - 1];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - uVar10) * uVar2) * 4);
              lVar30 = lVar30 + -1;
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*puVar26 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar29 >> 0x20) * fVar31,
                                (float)uVar32 + (float)*puVar26 * fVar33 + (float)*puVar29 * fVar31)
              ;
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar26[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                (float)uVar34 + (float)puVar26[1] * fVar33 +
                                (float)puVar29[1] * fVar31);
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)puVar26[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[2] >> 0x20),
                                (float)uVar35 + (float)puVar26[2] * fVar33 +
                                fVar31 * (float)puVar29[2]);
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar26[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[3] >> 0x20),
                                (float)uVar36 + (float)puVar26[3] * fVar33 +
                                fVar31 * (float)puVar29[3]);
              uVar1 = uVar1 + 1;
            } while (lVar13 + lVar30 != 0);
            uVar14 = uVar14 - 8;
            puVar26 = puVar21 + 4;
            puVar21[1] = uVar34;
            *puVar21 = uVar32;
            puVar21[3] = uVar36;
            puVar21[2] = uVar35;
            puVar28 = puVar28 + 4;
            puVar21 = puVar26;
          } while (7 < uVar14);
        }
      }
      if (uVar14 != 0) {
        puVar28 = (undefined8 *)((long)puVar28 + (ulong)(8 - uVar14) * -4);
        fVar31 = param_6[uVar17];
        puVar26 = (undefined8 *)((long)puVar26 + (ulong)(8 - uVar14) * -4);
        uVar35 = CONCAT44((float)((ulong)*puVar28 >> 0x20) * fVar31,(float)*puVar28 * fVar31);
        uVar36 = CONCAT44((float)((ulong)puVar28[1] >> 0x20) * fVar31,(float)puVar28[1] * fVar31);
        uVar32 = CONCAT44((float)((ulong)puVar28[2] >> 0x20) * fVar31,(float)puVar28[2] * fVar31);
        uVar34 = CONCAT44((float)((ulong)puVar28[3] >> 0x20) * fVar31,(float)puVar28[3] * fVar31);
        if (uVar16 != 0) {
          lVar30 = 0;
          pfVar24 = pfVar8;
          uVar14 = uVar9;
          if ((uVar15 & 1) == 0) {
            do {
              uVar1 = iVar11 + (int)lVar30;
              uVar5 = uVar14;
              if (param_4 <= uVar14) {
                uVar5 = iVar23 + (int)lVar30;
              }
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((uVar1 ^ (int)uVar1 >> 0x1f) - uVar10) * uVar2) * 4);
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar5 - uVar10) * uVar2) * 4);
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              lVar30 = lVar30 + -1;
              uVar14 = uVar14 + 1;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                fVar31 * ((float)((ulong)*puVar21 >> 0x20) +
                                         (float)((ulong)*puVar29 >> 0x20)),
                                (float)uVar35 + fVar31 * ((float)*puVar21 + (float)*puVar29));
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[1] >> 0x20) +
                                         (float)((ulong)puVar29[1] >> 0x20)),
                                (float)uVar36 + fVar31 * ((float)puVar21[1] + (float)puVar29[1]));
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[2] >> 0x20) +
                                         (float)((ulong)puVar29[2] >> 0x20)),
                                (float)uVar32 + fVar31 * ((float)puVar21[2] + (float)puVar29[2]));
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                fVar31 * ((float)((ulong)puVar21[3] >> 0x20) +
                                         (float)((ulong)puVar29[3] >> 0x20)),
                                (float)uVar34 + fVar31 * ((float)puVar21[3] + (float)puVar29[3]));
            } while (1 - uVar22 != lVar30);
          }
          else {
            do {
              iVar25 = (int)lVar30;
              uVar1 = uVar14;
              if (param_4 <= uVar14) {
                uVar1 = iVar23 + iVar25;
              }
              puVar21 = (undefined8 *)
                        ((long)puVar28 +
                        (long)(int)(((iVar11 + iVar25 ^ iVar11 + iVar25 >> 0x1f) - uVar10) * uVar2)
                        * 4);
              fVar33 = param_6[(iVar12 + iVar25) - 1];
              fVar31 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              puVar29 = (undefined8 *)((long)puVar28 + (long)(int)((uVar1 - uVar10) * uVar2) * 4);
              lVar30 = lVar30 + -1;
              uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*puVar21 >> 0x20) * fVar33 +
                                (float)((ulong)*puVar29 >> 0x20) * fVar31,
                                (float)uVar35 + (float)*puVar21 * fVar33 + (float)*puVar29 * fVar31)
              ;
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)puVar21[1] >> 0x20) * fVar33 +
                                (float)((ulong)puVar29[1] >> 0x20) * fVar31,
                                (float)uVar36 + (float)puVar21[1] * fVar33 +
                                (float)puVar29[1] * fVar31);
              uVar32 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)puVar21[2] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[2] >> 0x20),
                                (float)uVar32 + (float)puVar21[2] * fVar33 +
                                fVar31 * (float)puVar29[2]);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)puVar21[3] >> 0x20) * fVar33 +
                                fVar31 * (float)((ulong)puVar29[3] >> 0x20),
                                (float)uVar34 + (float)puVar21[3] * fVar33 +
                                fVar31 * (float)puVar29[3]);
              uVar14 = uVar14 + 1;
            } while (lVar13 + lVar30 != 0);
          }
        }
        puVar26[1] = uVar36;
        *puVar26 = uVar35;
        puVar26[3] = uVar34;
        puVar26[2] = uVar32;
      }
      uVar10 = uVar10 + 1;
      puVar18 = (undefined8 *)((long)puVar18 + (ulong)uVar2 * 4);
      puVar19 = (undefined8 *)((long)puVar19 + (ulong)uVar3 * 4);
      iVar20 = iVar20 + -1;
      iVar23 = iVar23 + -1;
      iVar11 = iVar11 + 1;
    } while (uVar10 != uVar4);
  }
  return;
}


// ==== 017bd2f4  FUN_017bd2f4  size=1480

void FUN_017bd2f4(long param_1,long param_2,int param_3,uint param_4,float *param_5,uint param_6,
                 int param_7,uint param_8,int param_9,int param_10)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  float *pfVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  undefined8 *puVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  
  iVar4 = param_4 * param_3 + param_8;
  uVar10 = iVar4 * param_10;
  if (uVar10 != 0) {
    uVar8 = param_6 >> 1;
    uVar6 = param_6 & 0xfffffffe;
    uVar14 = (ulong)param_4;
    param_2 = param_2 + (ulong)(uint)(iVar4 * param_9) * 4;
    uVar9 = param_3 - uVar8;
    lVar18 = ((ulong)(uVar8 - 1) * 4 + 4) * uVar14;
    param_1 = param_1 + (ulong)((param_4 * param_3 + param_7) * param_9) * 4;
    lVar1 = param_2 + (ulong)uVar10 * 4;
    uVar3 = (long)param_5 + 1;
    uVar21 = uVar14 & 0xfffffff8;
    lVar13 = uVar14 * 4;
    lVar26 = (ulong)param_6 - 1;
    lVar19 = ((ulong)(param_3 - (param_6 | 1)) * 4 + 4) * uVar14;
    uVar15 = uVar14 - 1 >> 0x20;
    do {
      uVar10 = (uint)(uVar14 - 1);
      lVar29 = param_2;
      if (uVar8 == 0) {
LAB_017bd57c:
        lVar27 = lVar29;
        lVar22 = param_1;
        if (uVar8 < uVar9) {
          if (param_4 != 0) {
            lVar30 = 0;
            uVar25 = uVar8;
            do {
              if (param_6 < 2) {
                if (param_4 < 8) {
                  uVar23 = 0;
                }
                else {
                  lVar20 = lVar30 * uVar14 * 4;
                  lVar17 = (lVar30 * uVar14 + uVar14) * 4;
                  uVar12 = lVar29 + lVar20;
                  pfVar16 = (float *)(lVar29 + lVar17);
                  uVar23 = 0;
                  if (((ulong)(param_1 + lVar17) <= uVar12 || pfVar16 <= (float *)(param_1 + lVar20)
                      ) && (uVar3 <= uVar12 || pfVar16 <= param_5)) {
                    fVar32 = *param_5;
                    lVar17 = 0;
                    uVar12 = uVar21;
                    do {
                      puVar31 = (undefined8 *)(lVar22 + lVar17);
                      uVar33 = *puVar31;
                      uVar35 = puVar31[3];
                      uVar34 = puVar31[2];
                      puVar24 = (undefined8 *)(lVar27 + lVar17);
                      uVar12 = uVar12 - 8;
                      lVar17 = lVar17 + 0x20;
                      puVar24[1] = CONCAT44((float)((ulong)puVar31[1] >> 0x20) * fVar32,
                                            (float)puVar31[1] * fVar32);
                      *puVar24 = CONCAT44((float)((ulong)uVar33 >> 0x20) * fVar32,
                                          (float)uVar33 * fVar32);
                      puVar24[3] = CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar32,
                                            (float)uVar35 * fVar32);
                      puVar24[2] = CONCAT44((float)((ulong)uVar34 >> 0x20) * fVar32,
                                            (float)uVar34 * fVar32);
                    } while (uVar12 != 0);
                    uVar23 = uVar21;
                    if (uVar21 == uVar14) goto LAB_017bd59c;
                  }
                }
                do {
                  uVar12 = uVar23 + 1;
                  *(float *)(lVar27 + uVar23 * 4) = *(float *)(lVar22 + uVar23 * 4) * *param_5;
                  uVar23 = uVar12;
                } while (uVar14 != uVar12);
              }
              else {
                uVar12 = 0;
                uVar11 = param_4;
                do {
                  fVar32 = *(float *)(lVar22 + uVar12 * 4) * *param_5;
                  lVar17 = lVar26;
                  pfVar16 = param_5 + 1;
                  uVar28 = uVar11;
                  do {
                    uVar23 = (ulong)uVar28;
                    lVar17 = lVar17 + -1;
                    uVar28 = uVar28 + param_4;
                    fVar32 = *(float *)(lVar22 + uVar23 * 4) + *pfVar16 * fVar32;
                    pfVar16 = pfVar16 + 1;
                  } while (lVar17 != 0);
                  *(float *)(lVar27 + uVar12 * 4) = fVar32;
                  uVar12 = uVar12 + 1;
                  uVar11 = uVar11 + 1;
                } while (uVar12 != uVar14);
              }
LAB_017bd59c:
              uVar25 = uVar25 + 1;
              lVar27 = lVar27 + lVar13;
              lVar22 = lVar22 + lVar13;
              lVar30 = lVar30 + 1;
            } while (uVar25 != uVar9);
            goto LAB_017bd6d8;
          }
          param_2 = lVar29 + lVar19;
          param_1 = param_1 + lVar19;
          if (uVar8 != 0) goto LAB_017bd3d4;
        }
        else {
LAB_017bd6d8:
          param_2 = lVar27;
          param_1 = lVar22;
          if (uVar8 != 0) {
            if (param_4 == 0) goto LAB_017bd3d4;
            lVar29 = 0;
            puVar31 = (undefined8 *)(lVar27 + 0x10);
            uVar25 = uVar6 * 2 - 2;
            do {
              uVar28 = (uint)lVar29;
              uVar11 = uVar28;
              if (uVar6 <= uVar28) {
                uVar11 = uVar6 * 2 + ~uVar28;
              }
              uVar11 = uVar11 * param_4;
              if (param_6 < 2) {
                if (param_4 < 8) {
                  uVar12 = 0;
                }
                else {
                  uVar12 = 0;
                  if ((!CARRY4(uVar11,uVar10)) && (uVar15 == 0)) {
                    uVar23 = lVar27 + lVar29 * uVar14 * 4;
                    pfVar16 = (float *)(lVar27 + (lVar29 * uVar14 + uVar14) * 4);
                    uVar12 = 0;
                    if ((uVar3 <= uVar23 || pfVar16 <= param_5) &&
                       (lVar22 + uVar14 * 4 + (ulong)uVar11 * 4 <= uVar23 ||
                        pfVar16 <= (float *)(lVar22 + (ulong)uVar11 * 4))) {
                      fVar32 = *param_5;
                      uVar12 = uVar21;
                      puVar24 = puVar31;
                      uVar28 = uVar11;
                      do {
                        puVar2 = (undefined8 *)(lVar22 + (ulong)uVar28 * 4);
                        uVar33 = *puVar2;
                        uVar35 = puVar2[3];
                        uVar34 = puVar2[2];
                        uVar12 = uVar12 - 8;
                        uVar28 = uVar28 + 8;
                        puVar24[-1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar32,
                                               (float)puVar2[1] * fVar32);
                        puVar24[-2] = CONCAT44((float)((ulong)uVar33 >> 0x20) * fVar32,
                                               (float)uVar33 * fVar32);
                        puVar24[1] = CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar32,
                                              (float)uVar35 * fVar32);
                        *puVar24 = CONCAT44((float)((ulong)uVar34 >> 0x20) * fVar32,
                                            (float)uVar34 * fVar32);
                        puVar24 = puVar24 + 4;
                      } while (uVar12 != 0);
                      uVar12 = uVar21;
                      if (uVar21 == uVar14) goto LAB_017bd6f8;
                    }
                  }
                }
                do {
                  *(float *)(param_2 + uVar12 * 4) =
                       *(float *)(lVar22 + (ulong)(uVar11 + (int)uVar12) * 4) * *param_5;
                  uVar12 = uVar12 + 1;
                } while (uVar14 != uVar12);
              }
              else {
                uVar12 = 0;
                do {
                  uVar23 = 1;
                  fVar32 = *(float *)(lVar22 + (ulong)(uVar11 + (int)uVar12) * 4) * *param_5;
                  uVar7 = uVar25;
                  do {
                    uVar5 = uVar28 + (int)uVar23;
                    if (uVar6 <= uVar5) {
                      uVar5 = uVar7;
                    }
                    pfVar16 = param_5 + uVar23;
                    uVar23 = uVar23 + 1;
                    uVar7 = uVar7 - 1;
                    fVar32 = *(float *)(lVar22 + (ulong)((int)uVar12 + uVar5 * param_4) * 4) +
                             *pfVar16 * fVar32;
                  } while (param_6 != uVar23);
                  *(float *)(param_2 + uVar12 * 4) = fVar32;
                  uVar12 = uVar12 + 1;
                } while (uVar12 != uVar14);
              }
LAB_017bd6f8:
              lVar29 = lVar29 + 1;
              param_2 = param_2 + lVar13;
              puVar31 = (undefined8 *)((long)puVar31 + lVar13);
              uVar25 = uVar25 - 1;
            } while ((uint)lVar29 != uVar8);
          }
        }
      }
      else {
        if (param_4 != 0) {
          lVar27 = 0;
          puVar31 = (undefined8 *)(param_2 + 0x10);
          uVar25 = -uVar8;
          do {
            uVar25 = uVar25 + 1;
            uVar11 = (int)lVar27 - uVar8;
            uVar11 = (uVar11 ^ (int)uVar11 >> 0x1f) * param_4;
            if (param_6 < 2) {
              if (param_4 < 8) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0;
                if ((!CARRY4(uVar11,uVar10)) && (uVar15 == 0)) {
                  uVar23 = param_2 + lVar27 * uVar14 * 4;
                  pfVar16 = (float *)(param_2 + (lVar27 * uVar14 + uVar14) * 4);
                  uVar12 = 0;
                  if ((uVar3 <= uVar23 || pfVar16 <= param_5) &&
                     (param_1 + uVar14 * 4 + (ulong)uVar11 * 4 <= uVar23 ||
                      pfVar16 <= (float *)(param_1 + (ulong)uVar11 * 4))) {
                    fVar32 = *param_5;
                    uVar12 = uVar21;
                    puVar24 = puVar31;
                    uVar28 = uVar11;
                    do {
                      puVar2 = (undefined8 *)(param_1 + (ulong)uVar28 * 4);
                      uVar33 = *puVar2;
                      uVar35 = puVar2[3];
                      uVar34 = puVar2[2];
                      uVar12 = uVar12 - 8;
                      uVar28 = uVar28 + 8;
                      puVar24[-1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar32,
                                             (float)puVar2[1] * fVar32);
                      puVar24[-2] = CONCAT44((float)((ulong)uVar33 >> 0x20) * fVar32,
                                             (float)uVar33 * fVar32);
                      puVar24[1] = CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar32,
                                            (float)uVar35 * fVar32);
                      *puVar24 = CONCAT44((float)((ulong)uVar34 >> 0x20) * fVar32,
                                          (float)uVar34 * fVar32);
                      puVar24 = puVar24 + 4;
                    } while (uVar12 != 0);
                    uVar12 = uVar21;
                    if (uVar21 == uVar14) goto LAB_017bd418;
                  }
                }
              }
              do {
                *(float *)(lVar29 + uVar12 * 4) =
                     *(float *)(param_1 + (ulong)(uVar11 + (int)uVar12) * 4) * *param_5;
                uVar12 = uVar12 + 1;
              } while (uVar14 != uVar12);
            }
            else {
              uVar12 = 0;
              do {
                fVar32 = *(float *)(param_1 + (ulong)(uVar11 + (int)uVar12) * 4) * *param_5;
                pfVar16 = param_5 + 1;
                lVar22 = lVar26;
                uVar28 = uVar25;
                do {
                  uVar7 = uVar28 ^ (int)uVar28 >> 0x1f;
                  lVar22 = lVar22 + -1;
                  uVar28 = uVar28 + 1;
                  fVar32 = *(float *)(param_1 + (ulong)((int)uVar12 + uVar7 * param_4) * 4) +
                           *pfVar16 * fVar32;
                  pfVar16 = pfVar16 + 1;
                } while (lVar22 != 0);
                *(float *)(lVar29 + uVar12 * 4) = fVar32;
                uVar12 = uVar12 + 1;
              } while (uVar12 != uVar14);
            }
LAB_017bd418:
            lVar27 = lVar27 + 1;
            lVar29 = lVar29 + lVar13;
            puVar31 = (undefined8 *)((long)puVar31 + lVar13);
          } while ((uint)lVar27 != uVar8);
          goto LAB_017bd57c;
        }
        param_2 = param_2 + lVar18;
        if (uVar8 < uVar9) {
          param_2 = param_2 + lVar19;
          param_1 = param_1 + lVar19;
        }
LAB_017bd3d4:
        param_2 = param_2 + lVar18;
      }
      param_2 = param_2 + (ulong)param_8 * 4;
      param_1 = param_1 + (ulong)(param_7 + uVar6 * param_4) * 4;
    } while (param_2 != lVar1);
  }
  return;
}


// ==== 017bd8bc  FUN_017bd8bc  size=1884

void FUN_017bd8bc(long param_1,long param_2,int param_3,int param_4,uint param_5,float *param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10,int param_11)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  float *pfVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  uVar9 = param_7 >> 1;
  uVar4 = param_5 * param_3 + param_8;
  uVar20 = param_10 - uVar9;
  uVar5 = param_11 + param_10;
  uVar19 = (ulong)((uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU)) * uVar4);
  uVar18 = uVar5;
  if (uVar9 <= uVar5) {
    uVar18 = uVar9;
  }
  param_2 = param_2 + (ulong)((param_5 * param_3 + param_9) * param_10) * 4;
  lVar13 = param_1 + uVar19 * 4;
  uVar16 = param_10;
  if (param_10 < uVar18) {
    uVar21 = (ulong)param_5;
    uVar24 = uVar21 & 0xfffffff8;
    do {
      uVar20 = uVar20 + 1;
      lVar25 = param_2;
      if (param_3 != 0) {
        if (param_5 == 0) {
          lVar25 = param_2 + ((ulong)(param_3 - 1) * 4 + 4) * uVar21;
        }
        else {
          lVar27 = 0;
          uVar16 = (param_10 - uVar9 ^ (int)(param_10 - uVar9) >> 0x1f) * uVar4;
          puVar11 = (undefined8 *)(param_2 + 0x10);
          lVar15 = lVar13;
          do {
            if (param_7 < 2) {
              uVar26 = 0;
              if (7 < param_5 && (!CARRY4(uVar16,(uint)(uVar21 - 1)) && uVar21 - 1 >> 0x20 == 0)) {
                lVar17 = lVar27 * uVar21;
                uVar6 = param_2 + lVar17 * 4;
                pfVar22 = (float *)(param_2 + (lVar17 + uVar21) * 4);
                if (((long)param_6 + 1U <= uVar6 || pfVar22 <= param_6) &&
                   (param_1 + (uVar21 + uVar19 + (ulong)uVar16 + lVar17) * 4 <= uVar6 ||
                    pfVar22 <= (float *)(param_1 + (uVar19 + uVar16 + lVar17) * 4))) {
                  fVar28 = *param_6;
                  uVar26 = uVar24;
                  puVar23 = puVar11;
                  uVar2 = uVar16;
                  do {
                    puVar1 = (undefined8 *)(lVar15 + (ulong)uVar2 * 4);
                    uVar29 = *puVar1;
                    uVar31 = puVar1[3];
                    uVar30 = puVar1[2];
                    uVar26 = uVar26 - 8;
                    uVar2 = uVar2 + 8;
                    puVar23[-1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar28,
                                           (float)puVar1[1] * fVar28);
                    puVar23[-2] = CONCAT44((float)((ulong)uVar29 >> 0x20) * fVar28,
                                           (float)uVar29 * fVar28);
                    puVar23[1] = CONCAT44((float)((ulong)uVar31 >> 0x20) * fVar28,
                                          (float)uVar31 * fVar28);
                    *puVar23 = CONCAT44((float)((ulong)uVar30 >> 0x20) * fVar28,
                                        (float)uVar30 * fVar28);
                    puVar23 = puVar23 + 4;
                  } while (uVar26 != 0);
                  uVar26 = uVar24;
                  if (uVar24 == uVar21) goto LAB_017bda18;
                }
              }
              do {
                *(float *)(lVar25 + uVar26 * 4) =
                     *(float *)(lVar15 + (ulong)(uVar16 + (int)uVar26) * 4) * *param_6;
                uVar26 = uVar26 + 1;
              } while (uVar21 != uVar26);
            }
            else {
              uVar26 = 0;
              do {
                fVar28 = *(float *)(lVar15 + (ulong)(uVar16 + (int)uVar26) * 4) * *param_6;
                pfVar22 = param_6 + 1;
                lVar17 = (ulong)param_7 - 1;
                uVar2 = uVar20;
                do {
                  uVar8 = uVar2 ^ (int)uVar2 >> 0x1f;
                  lVar17 = lVar17 + -1;
                  uVar2 = uVar2 + 1;
                  fVar28 = *(float *)(lVar15 + (ulong)((int)uVar26 + uVar8 * uVar4) * 4) +
                           *pfVar22 * fVar28;
                  pfVar22 = pfVar22 + 1;
                } while (lVar17 != 0);
                *(float *)(lVar25 + uVar26 * 4) = fVar28;
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar21);
            }
LAB_017bda18:
            lVar27 = lVar27 + 1;
            lVar25 = lVar25 + uVar21 * 4;
            lVar15 = lVar15 + uVar21 * 4;
            puVar11 = (undefined8 *)((long)puVar11 + uVar21 * 4);
          } while ((int)lVar27 != param_3);
        }
      }
      param_10 = param_10 + 1;
      param_2 = lVar25 + (ulong)param_9 * 4;
      uVar16 = uVar18;
    } while (param_10 != uVar18);
  }
  uVar18 = param_4 - uVar9;
  if (uVar5 <= param_4 - uVar9) {
    uVar18 = uVar5;
  }
  uVar18 = uVar18 - uVar16;
  uVar20 = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
  if (0 < (int)uVar18) {
    uVar19 = (ulong)param_5;
    uVar18 = 0;
    uVar21 = uVar19 & 0xfffffff8;
    lVar25 = ((ulong)(param_3 - 1) * 4 + 4) * uVar19;
    do {
      lVar15 = param_2;
      lVar27 = lVar13;
      if (param_3 != 0) {
        if (param_5 == 0) {
          lVar15 = param_2 + lVar25;
          lVar27 = lVar13 + lVar25;
        }
        else {
          lVar17 = 0;
          do {
            if (param_7 < 2) {
              if (param_5 < 8) {
                uVar26 = 0;
              }
              else {
                lVar12 = lVar17 * uVar19 * 4;
                lVar14 = (lVar17 * uVar19 + uVar19) * 4;
                uVar24 = param_2 + lVar12;
                pfVar22 = (float *)(param_2 + lVar14);
                uVar26 = 0;
                if (((ulong)(lVar13 + lVar14) <= uVar24 || pfVar22 <= (float *)(lVar13 + lVar12)) &&
                   ((long)param_6 + 1U <= uVar24 || pfVar22 <= param_6)) {
                  fVar28 = *param_6;
                  lVar12 = 0;
                  uVar24 = uVar21;
                  do {
                    puVar11 = (undefined8 *)(lVar27 + lVar12);
                    uVar29 = *puVar11;
                    uVar31 = puVar11[3];
                    uVar30 = puVar11[2];
                    puVar23 = (undefined8 *)(lVar15 + lVar12);
                    uVar24 = uVar24 - 8;
                    lVar12 = lVar12 + 0x20;
                    puVar23[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) * fVar28,
                                          (float)puVar11[1] * fVar28);
                    *puVar23 = CONCAT44((float)((ulong)uVar29 >> 0x20) * fVar28,
                                        (float)uVar29 * fVar28);
                    puVar23[3] = CONCAT44((float)((ulong)uVar31 >> 0x20) * fVar28,
                                          (float)uVar31 * fVar28);
                    puVar23[2] = CONCAT44((float)((ulong)uVar30 >> 0x20) * fVar28,
                                          (float)uVar30 * fVar28);
                  } while (uVar24 != 0);
                  uVar26 = uVar21;
                  if (uVar21 == uVar19) goto LAB_017bdc08;
                }
              }
              do {
                uVar24 = uVar26 + 1;
                *(float *)(lVar15 + uVar26 * 4) = *(float *)(lVar27 + uVar26 * 4) * *param_6;
                uVar26 = uVar24;
              } while (uVar19 != uVar24);
            }
            else {
              uVar24 = 0;
              uVar2 = uVar4;
              do {
                fVar28 = *(float *)(lVar27 + uVar24 * 4) * *param_6;
                lVar12 = (ulong)param_7 - 1;
                pfVar22 = param_6 + 1;
                uVar8 = uVar2;
                do {
                  uVar26 = (ulong)uVar8;
                  lVar12 = lVar12 + -1;
                  uVar8 = uVar8 + uVar4;
                  fVar28 = *(float *)(lVar27 + uVar26 * 4) + *pfVar22 * fVar28;
                  pfVar22 = pfVar22 + 1;
                } while (lVar12 != 0);
                *(float *)(lVar15 + uVar24 * 4) = fVar28;
                uVar24 = uVar24 + 1;
                uVar2 = uVar2 + 1;
              } while (uVar24 != uVar19);
            }
LAB_017bdc08:
            lVar17 = lVar17 + 1;
            lVar27 = lVar27 + uVar19 * 4;
            lVar15 = lVar15 + uVar19 * 4;
          } while ((int)lVar17 != param_3);
        }
      }
      uVar18 = uVar18 + 1;
      lVar13 = lVar27 + (ulong)param_8 * 4;
      param_2 = lVar15 + (ulong)param_9 * 4;
    } while (uVar18 != uVar20);
  }
  uVar18 = uVar20 + uVar16;
  if (uVar18 < uVar5) {
    uVar2 = param_7 & 0xfffffffe;
    uVar21 = (ulong)param_5;
    uVar19 = (ulong)((param_4 + uVar9 * -2) * uVar4);
    uVar16 = (uVar16 + uVar20 + uVar9) - param_4;
    uVar20 = ((param_4 + uVar9 * 3) - uVar18) - 2;
    uVar24 = uVar21 & 0xfffffff8;
    do {
      uVar16 = uVar16 + 1;
      lVar13 = param_2;
      if (param_3 != 0) {
        uVar8 = uVar18 + (uVar9 - param_4);
        if (uVar2 <= uVar8) {
          uVar8 = uVar2 * 2 + ~uVar8;
        }
        if (param_5 == 0) {
          lVar13 = param_2 + ((ulong)(param_3 - 1) * 4 + 4) * uVar21;
        }
        else {
          uVar8 = uVar8 * uVar4;
          lVar25 = 0;
          puVar11 = (undefined8 *)(param_2 + 0x10);
          lVar27 = param_1 + uVar19 * 4;
          do {
            if (param_7 < 2) {
              uVar26 = 0;
              if (7 < param_5 && (!CARRY4(uVar8,(uint)(uVar21 - 1)) && uVar21 - 1 >> 0x20 == 0)) {
                lVar15 = lVar25 * uVar21;
                uVar6 = param_2 + lVar15 * 4;
                pfVar22 = (float *)(param_2 + (lVar15 + uVar21) * 4);
                if (((long)param_6 + 1U <= uVar6 || pfVar22 <= param_6) &&
                   (param_1 + (uVar21 + uVar19 + (ulong)uVar8 + lVar15) * 4 <= uVar6 ||
                    pfVar22 <= (float *)(param_1 + (uVar19 + uVar8 + lVar15) * 4))) {
                  fVar28 = *param_6;
                  uVar26 = uVar24;
                  puVar23 = puVar11;
                  uVar3 = uVar8;
                  do {
                    puVar1 = (undefined8 *)(lVar27 + (ulong)uVar3 * 4);
                    uVar29 = *puVar1;
                    uVar31 = puVar1[3];
                    uVar30 = puVar1[2];
                    uVar26 = uVar26 - 8;
                    uVar3 = uVar3 + 8;
                    puVar23[-1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar28,
                                           (float)puVar1[1] * fVar28);
                    puVar23[-2] = CONCAT44((float)((ulong)uVar29 >> 0x20) * fVar28,
                                           (float)uVar29 * fVar28);
                    puVar23[1] = CONCAT44((float)((ulong)uVar31 >> 0x20) * fVar28,
                                          (float)uVar31 * fVar28);
                    *puVar23 = CONCAT44((float)((ulong)uVar30 >> 0x20) * fVar28,
                                        (float)uVar30 * fVar28);
                    puVar23 = puVar23 + 4;
                  } while (uVar26 != 0);
                  uVar26 = uVar24;
                  if (uVar24 == uVar21) goto LAB_017bde98;
                }
              }
              do {
                *(float *)(lVar13 + uVar26 * 4) =
                     *(float *)(lVar27 + (ulong)(uVar8 + (int)uVar26) * 4) * *param_6;
                uVar26 = uVar26 + 1;
              } while (uVar21 != uVar26);
            }
            else {
              uVar26 = 0;
              do {
                fVar28 = *(float *)(lVar27 + (ulong)(uVar8 + (int)uVar26) * 4) * *param_6;
                lVar15 = (ulong)param_7 - 1;
                pfVar22 = param_6 + 1;
                uVar3 = uVar16;
                uVar10 = uVar20;
                do {
                  uVar7 = uVar3;
                  if (uVar2 <= uVar3) {
                    uVar7 = uVar10;
                  }
                  uVar3 = uVar3 + 1;
                  lVar15 = lVar15 + -1;
                  uVar10 = uVar10 - 1;
                  fVar28 = *(float *)(lVar27 + (ulong)((int)uVar26 + uVar7 * uVar4) * 4) +
                           *pfVar22 * fVar28;
                  pfVar22 = pfVar22 + 1;
                } while (lVar15 != 0);
                *(float *)(lVar13 + uVar26 * 4) = fVar28;
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar21);
            }
LAB_017bde98:
            lVar25 = lVar25 + 1;
            lVar13 = lVar13 + uVar21 * 4;
            lVar27 = lVar27 + uVar21 * 4;
            puVar11 = (undefined8 *)((long)puVar11 + uVar21 * 4);
          } while ((int)lVar25 != param_3);
        }
      }
      uVar18 = uVar18 + 1;
      uVar20 = uVar20 - 1;
      param_2 = lVar13 + (ulong)param_9 * 4;
    } while (uVar18 < uVar5);
  }
  return;
}


