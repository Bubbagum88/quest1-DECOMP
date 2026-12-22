// unsorted part 37 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0185382c  FUN_0185382c  [none]
//   018539c0  FUN_018539c0  [none]
//   01853d14  FUN_01853d14  [none]
//   0185410c  FUN_0185410c  [none]
//   01854538  FUN_01854538  [none]
//   01854788  FUN_01854788  [none]
//   0185498c  FUN_0185498c  [none]
//   01854be4  FUN_01854be4  [none]
//   01854dec  FUN_01854dec  [none]
//   01854f2c  FUN_01854f2c  [none]
//   018550b8  FUN_018550b8  [none]
//   018552f4  FUN_018552f4  [none]
//   01855580  FUN_01855580  [none]
//   018555cc  FUN_018555cc  [none]
//   01855674  FUN_01855674  [none]
//   01855714  FUN_01855714  [none]

// ==== 0185382c  FUN_0185382c  size=404

void FUN_0185382c(ulong param_1,long param_2,long *param_3,float *param_4,undefined8 *param_5,
                 long param_6,long param_7,long param_8,undefined1 (*param_9) [16],
                 undefined8 *param_10)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  undefined8 *puVar31;
  ulong uVar32;
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [16];
  undefined1 (*pauVar38) [16];
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  float *pfVar41;
  undefined4 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  
  uVar42 = (undefined4)*param_10;
  uVar10 = *(undefined4 *)((long)param_10 + 4);
  do {
    pauVar40 = (undefined1 (*) [16])*param_3;
    pauVar38 = (undefined1 (*) [16])param_3[1];
    pauVar36 = (undefined1 (*) [16])param_3[2];
    pauVar34 = (undefined1 (*) [16])param_3[3];
    if (pauVar40 != param_9) {
      pauVar40 = (undefined1 (*) [16])(*pauVar40 + param_8);
    }
    if (pauVar38 != param_9) {
      pauVar38 = (undefined1 (*) [16])(*pauVar38 + param_8);
    }
    if (pauVar36 != param_9) {
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + param_8);
    }
    if (pauVar34 != param_9) {
      pauVar34 = (undefined1 (*) [16])(*pauVar34 + param_8);
    }
    puVar31 = param_5;
    uVar32 = param_1;
    pauVar33 = pauVar34;
    pauVar35 = pauVar36;
    pauVar37 = pauVar38;
    pauVar39 = pauVar40;
    pfVar41 = param_4;
    if (7 < param_1) {
      do {
        fVar24 = *pfVar41;
        pfVar25 = pfVar41 + 1;
        pfVar26 = pfVar41 + 2;
        pfVar27 = pfVar41 + 3;
        pfVar5 = pfVar41 + 4;
        pfVar28 = pfVar41 + 5;
        pfVar29 = pfVar41 + 6;
        pfVar30 = pfVar41 + 7;
        pfVar1 = pfVar41 + 8;
        pfVar11 = pfVar41 + 10;
        pfVar6 = pfVar41 + 0xc;
        pfVar15 = pfVar41 + 0xe;
        pauVar40 = pauVar39 + 2;
        uVar32 = uVar32 - 8;
        pauVar38 = pauVar37 + 2;
        pfVar2 = pfVar41 + 0x10;
        pfVar12 = pfVar41 + 0x12;
        pfVar7 = pfVar41 + 0x14;
        pfVar16 = pfVar41 + 0x16;
        pauVar36 = pauVar35 + 2;
        pfVar3 = pfVar41 + 0x18;
        pfVar13 = pfVar41 + 0x1a;
        pfVar8 = pfVar41 + 0x1c;
        pfVar17 = pfVar41 + 0x1e;
        pauVar34 = pauVar33 + 2;
        pfVar4 = pfVar41 + 0x20;
        pfVar14 = pfVar41 + 0x22;
        pfVar9 = pfVar41 + 0x24;
        pfVar18 = pfVar41 + 0x26;
        pfVar41 = pfVar41 + 0x28;
        auVar43._0_4_ =
             fVar24 + (float)*(undefined8 *)pfVar1 * (float)*(undefined8 *)*pauVar39 +
             (float)*(undefined8 *)pfVar2 * (float)*(undefined8 *)*pauVar37 +
             (float)*(undefined8 *)pfVar3 * (float)*(undefined8 *)*pauVar35 +
             (float)*(undefined8 *)pfVar4 * (float)*(undefined8 *)*pauVar33;
        auVar43._4_4_ =
             *pfVar25 +
             (float)((ulong)*(undefined8 *)pfVar1 >> 0x20) *
             (float)((ulong)*(undefined8 *)*pauVar39 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) *
             (float)((ulong)*(undefined8 *)*pauVar37 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) *
             (float)((ulong)*(undefined8 *)*pauVar35 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar4 >> 0x20) *
             (float)((ulong)*(undefined8 *)*pauVar33 >> 0x20);
        auVar43._8_4_ =
             *pfVar26 + (float)*(undefined8 *)pfVar11 * (float)*(undefined8 *)(*pauVar39 + 8) +
             (float)*(undefined8 *)pfVar12 * (float)*(undefined8 *)(*pauVar37 + 8) +
             (float)*(undefined8 *)pfVar13 * (float)*(undefined8 *)(*pauVar35 + 8) +
             (float)*(undefined8 *)pfVar14 * (float)*(undefined8 *)(*pauVar33 + 8);
        auVar43._12_4_ =
             *pfVar27 +
             (float)((ulong)*(undefined8 *)pfVar11 >> 0x20) *
             (float)((ulong)*(undefined8 *)(*pauVar39 + 8) >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) *
             (float)((ulong)*(undefined8 *)(*pauVar37 + 8) >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar13 >> 0x20) *
             (float)((ulong)*(undefined8 *)(*pauVar35 + 8) >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) *
             (float)((ulong)*(undefined8 *)(*pauVar33 + 8) >> 0x20);
        auVar48._0_4_ =
             *pfVar5 + (float)*(undefined8 *)pfVar6 * (float)*(undefined8 *)pauVar39[1] +
             (float)*(undefined8 *)pfVar7 * (float)*(undefined8 *)pauVar37[1] +
             (float)*(undefined8 *)pfVar8 * (float)*(undefined8 *)pauVar35[1] +
             (float)*(undefined8 *)pfVar9 * (float)*(undefined8 *)pauVar33[1];
        auVar48._4_4_ =
             *pfVar28 +
             (float)((ulong)*(undefined8 *)pfVar6 >> 0x20) *
             (float)((ulong)*(undefined8 *)pauVar39[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) *
             (float)((ulong)*(undefined8 *)pauVar37[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) *
             (float)((ulong)*(undefined8 *)pauVar35[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar9 >> 0x20) *
             (float)((ulong)*(undefined8 *)pauVar33[1] >> 0x20);
        auVar48._8_4_ =
             *pfVar29 + (float)*(undefined8 *)pfVar15 * (float)*(undefined8 *)(pauVar39[1] + 8) +
             (float)*(undefined8 *)pfVar16 * (float)*(undefined8 *)(pauVar37[1] + 8) +
             (float)*(undefined8 *)pfVar17 * (float)*(undefined8 *)(pauVar35[1] + 8) +
             (float)*(undefined8 *)pfVar18 * (float)*(undefined8 *)(pauVar33[1] + 8);
        auVar48._12_4_ =
             *pfVar30 +
             (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) *
             (float)((ulong)*(undefined8 *)(pauVar39[1] + 8) >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar16 >> 0x20) *
             (float)((ulong)*(undefined8 *)(pauVar37[1] + 8) >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) *
             (float)((ulong)*(undefined8 *)(pauVar35[1] + 8) >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) *
             (float)((ulong)*(undefined8 *)(pauVar33[1] + 8) >> 0x20);
        auVar49._4_4_ = uVar42;
        auVar49._0_4_ = uVar42;
        auVar49._8_4_ = uVar42;
        auVar49._12_4_ = uVar42;
        auVar44 = NEON_fmax(auVar43,auVar49,4);
        auVar21._4_4_ = uVar42;
        auVar21._0_4_ = uVar42;
        auVar21._8_4_ = uVar42;
        auVar21._12_4_ = uVar42;
        auVar49 = NEON_fmax(auVar48,auVar21,4);
        auVar45._4_4_ = uVar10;
        auVar45._0_4_ = uVar10;
        auVar45._8_4_ = uVar10;
        auVar45._12_4_ = uVar10;
        auVar45 = NEON_fmin(auVar44,auVar45,4);
        auVar44._4_4_ = uVar10;
        auVar44._0_4_ = uVar10;
        auVar44._8_4_ = uVar10;
        auVar44._12_4_ = uVar10;
        auVar44 = NEON_fmin(auVar49,auVar44,4);
        param_5 = puVar31 + 4;
        puVar31[1] = auVar45._8_8_;
        *puVar31 = auVar45._0_8_;
        puVar31[3] = auVar44._8_8_;
        puVar31[2] = auVar44._0_8_;
        puVar31 = param_5;
        pauVar33 = pauVar34;
        pauVar35 = pauVar36;
        pauVar37 = pauVar38;
        pauVar39 = pauVar40;
      } while (7 < uVar32);
    }
    while (3 < uVar32) {
      auVar45 = *(undefined1 (*) [16])(pfVar41 + 0x18);
      auVar46._0_4_ =
           *pfVar41 + (float)*(undefined8 *)(pfVar41 + 8) * *(float *)*pauVar40 +
           (float)*(undefined8 *)(pfVar41 + 0x10) * (float)*(undefined8 *)*pauVar38 +
           auVar45._0_4_ * (float)*(undefined8 *)*pauVar36 +
           (float)*(undefined8 *)(pfVar41 + 0x20) * (float)*(undefined8 *)*pauVar34;
      auVar46._4_4_ =
           pfVar41[1] +
           (float)((ulong)*(undefined8 *)(pfVar41 + 8) >> 0x20) * *(float *)(*pauVar40 + 4) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x10) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar38 >> 0x20) +
           auVar45._4_4_ * (float)((ulong)*(undefined8 *)*pauVar36 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x20) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar34 >> 0x20);
      auVar46._8_4_ =
           pfVar41[2] + (float)*(undefined8 *)(pfVar41 + 10) * *(float *)(*pauVar40 + 8) +
           (float)*(undefined8 *)(pfVar41 + 0x12) * (float)*(undefined8 *)(*pauVar38 + 8) +
           auVar45._8_4_ * (float)*(undefined8 *)(*pauVar36 + 8) +
           (float)*(undefined8 *)(pfVar41 + 0x22) * (float)*(undefined8 *)(*pauVar34 + 8);
      auVar46._12_4_ =
           pfVar41[3] +
           (float)((ulong)*(undefined8 *)(pfVar41 + 10) >> 0x20) * *(float *)(*pauVar40 + 0xc) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x12) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar38 + 8) >> 0x20) +
           auVar45._12_4_ * (float)((ulong)*(undefined8 *)(*pauVar36 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x22) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar34 + 8) >> 0x20);
      auVar22._4_4_ = uVar42;
      auVar22._0_4_ = uVar42;
      auVar22._8_4_ = uVar42;
      auVar22._12_4_ = uVar42;
      auVar45 = NEON_fmax(auVar46,auVar22,4);
      auVar19._4_4_ = uVar10;
      auVar19._0_4_ = uVar10;
      auVar19._8_4_ = uVar10;
      auVar19._12_4_ = uVar10;
      auVar45 = NEON_fmin(auVar45,auVar19,4);
      param_5[1] = auVar45._8_8_;
      *param_5 = auVar45._0_8_;
      param_5 = param_5 + 2;
      uVar32 = uVar32 - 4;
      pauVar34 = pauVar34 + 1;
      pauVar36 = pauVar36 + 1;
      pauVar38 = pauVar38 + 1;
      pauVar40 = pauVar40 + 1;
      pfVar41 = pfVar41 + 4;
    }
    if (uVar32 != 0) {
      auVar45 = *pauVar40;
      auVar47._0_4_ =
           *pfVar41 + (float)*(undefined8 *)(pfVar41 + 8) * auVar45._0_4_ +
           (float)*(undefined8 *)(pfVar41 + 0x10) * (float)*(undefined8 *)*pauVar38 +
           (float)*(undefined8 *)(pfVar41 + 0x18) * (float)*(undefined8 *)*pauVar36 +
           (float)*(undefined8 *)(pfVar41 + 0x20) * (float)*(undefined8 *)*pauVar34;
      auVar47._4_4_ =
           pfVar41[1] + (float)((ulong)*(undefined8 *)(pfVar41 + 8) >> 0x20) * auVar45._4_4_ +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x10) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar38 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x18) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar36 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x20) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar34 >> 0x20);
      auVar47._8_4_ =
           pfVar41[2] + (float)*(undefined8 *)(pfVar41 + 10) * auVar45._8_4_ +
           (float)*(undefined8 *)(pfVar41 + 0x12) * (float)*(undefined8 *)(*pauVar38 + 8) +
           (float)*(undefined8 *)(pfVar41 + 0x1a) * (float)*(undefined8 *)(*pauVar36 + 8) +
           (float)*(undefined8 *)(pfVar41 + 0x22) * (float)*(undefined8 *)(*pauVar34 + 8);
      auVar47._12_4_ =
           pfVar41[3] + (float)((ulong)*(undefined8 *)(pfVar41 + 10) >> 0x20) * auVar45._12_4_ +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x12) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar38 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x1a) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar36 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar41 + 0x22) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar34 + 8) >> 0x20);
      auVar23._4_4_ = uVar42;
      auVar23._0_4_ = uVar42;
      auVar23._8_4_ = uVar42;
      auVar23._12_4_ = uVar42;
      auVar45 = NEON_fmax(auVar47,auVar23,4);
      auVar20._4_4_ = uVar10;
      auVar20._0_4_ = uVar10;
      auVar20._8_4_ = uVar10;
      auVar20._12_4_ = uVar10;
      auVar45 = NEON_fmin(auVar45,auVar20,4);
      if (((uint)uVar32 >> 1 & 1) != 0) {
        *param_5 = auVar45._0_8_;
        auVar45 = NEON_ext(auVar45,auVar45,8,1);
        param_5 = param_5 + 1;
      }
      if ((uVar32 & 1) != 0) {
        *(int *)param_5 = auVar45._0_4_;
        param_5 = (undefined8 *)((long)param_5 + 4);
      }
    }
    param_3 = (long *)((long)param_3 + param_6);
    param_2 = param_2 + -1;
    param_5 = (undefined8 *)((long)param_5 + param_7);
  } while (param_2 != 0);
  return;
}


// ==== 018539c0  FUN_018539c0  size=852

void FUN_018539c0(ulong param_1,long param_2,long *param_3,float *param_4,undefined8 *param_5,
                 long param_6,long param_7,long param_8,undefined1 (*param_9) [16],
                 undefined8 *param_10)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  undefined4 uVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *pfVar46;
  float *pfVar47;
  float *pfVar48;
  float *pfVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  float *pfVar56;
  float *pfVar57;
  float *pfVar58;
  float *pfVar59;
  float *pfVar60;
  float *pfVar61;
  ulong uVar62;
  undefined1 (*pauVar63) [16];
  undefined1 (*pauVar64) [16];
  undefined1 (*pauVar65) [16];
  undefined1 (*pauVar66) [16];
  float *pfVar67;
  undefined1 (*pauVar68) [16];
  undefined1 (*pauVar69) [16];
  undefined1 (*pauVar70) [16];
  undefined1 (*pauVar71) [16];
  long lVar72;
  undefined1 (*pauVar73) [16];
  undefined4 uVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  
  uVar74 = (undefined4)*param_10;
  uVar31 = *(undefined4 *)((long)param_10 + 4);
  do {
    pauVar71 = (undefined1 (*) [16])*param_3;
    pauVar70 = (undefined1 (*) [16])param_3[1];
    pauVar69 = (undefined1 (*) [16])param_3[2];
    pauVar68 = (undefined1 (*) [16])param_3[3];
    pauVar66 = (undefined1 (*) [16])param_3[4];
    pauVar65 = (undefined1 (*) [16])param_3[5];
    pauVar64 = (undefined1 (*) [16])param_3[6];
    pauVar63 = (undefined1 (*) [16])param_3[7];
    if (pauVar71 != param_9) {
      pauVar71 = (undefined1 (*) [16])(*pauVar71 + param_8);
    }
    if (pauVar70 != param_9) {
      pauVar70 = (undefined1 (*) [16])(*pauVar70 + param_8);
    }
    if (pauVar69 != param_9) {
      pauVar69 = (undefined1 (*) [16])(*pauVar69 + param_8);
    }
    pauVar73 = (undefined1 (*) [16])param_3[8];
    if (pauVar68 != param_9) {
      pauVar68 = (undefined1 (*) [16])(*pauVar68 + param_8);
    }
    if (pauVar66 != param_9) {
      pauVar66 = (undefined1 (*) [16])(*pauVar66 + param_8);
    }
    if (pauVar65 != param_9) {
      pauVar65 = (undefined1 (*) [16])(*pauVar65 + param_8);
    }
    if (pauVar64 != param_9) {
      pauVar64 = (undefined1 (*) [16])(*pauVar64 + param_8);
    }
    if (pauVar63 != param_9) {
      pauVar63 = (undefined1 (*) [16])(*pauVar63 + param_8);
    }
    if (pauVar73 != param_9) {
      pauVar73 = (undefined1 (*) [16])(*pauVar73 + param_8);
    }
    uVar62 = param_1;
    pfVar67 = param_4;
    if (param_1 < 8) {
      if (3 < param_1) goto LAB_01853b9c;
    }
    else {
      lVar9 = 0;
      do {
        lVar72 = lVar9;
        puVar10 = (undefined8 *)(*pauVar71 + lVar72);
        fVar55 = *pfVar67;
        pfVar56 = pfVar67 + 1;
        pfVar57 = pfVar67 + 2;
        pfVar58 = pfVar67 + 3;
        pfVar21 = pfVar67 + 4;
        pfVar59 = pfVar67 + 5;
        pfVar60 = pfVar67 + 6;
        pfVar61 = pfVar67 + 7;
        pfVar20 = pfVar67 + 8;
        pfVar33 = pfVar67 + 10;
        pfVar22 = pfVar67 + 0xc;
        pfVar42 = pfVar67 + 0xe;
        puVar11 = (undefined8 *)(*pauVar70 + lVar72);
        uVar62 = uVar62 - 8;
        pfVar1 = pfVar67 + 0x10;
        pfVar34 = pfVar67 + 0x12;
        pfVar23 = pfVar67 + 0x14;
        pfVar43 = pfVar67 + 0x16;
        puVar12 = (undefined8 *)(*pauVar69 + lVar72);
        pfVar2 = pfVar67 + 0x18;
        pfVar35 = pfVar67 + 0x1a;
        pfVar24 = pfVar67 + 0x1c;
        pfVar44 = pfVar67 + 0x1e;
        puVar13 = (undefined8 *)(*pauVar68 + lVar72);
        pfVar3 = pfVar67 + 0x20;
        pfVar36 = pfVar67 + 0x22;
        pfVar25 = pfVar67 + 0x24;
        pfVar45 = pfVar67 + 0x26;
        puVar14 = (undefined8 *)(*pauVar66 + lVar72);
        pfVar4 = pfVar67 + 0x28;
        pfVar37 = pfVar67 + 0x2a;
        pfVar26 = pfVar67 + 0x2c;
        pfVar46 = pfVar67 + 0x2e;
        puVar15 = (undefined8 *)(*pauVar65 + lVar72);
        pfVar5 = pfVar67 + 0x30;
        pfVar38 = pfVar67 + 0x32;
        pfVar27 = pfVar67 + 0x34;
        pfVar47 = pfVar67 + 0x36;
        puVar16 = (undefined8 *)(*pauVar64 + lVar72);
        pfVar6 = pfVar67 + 0x38;
        pfVar39 = pfVar67 + 0x3a;
        pfVar28 = pfVar67 + 0x3c;
        pfVar48 = pfVar67 + 0x3e;
        puVar17 = (undefined8 *)(*pauVar63 + lVar72);
        pfVar7 = pfVar67 + 0x40;
        pfVar40 = pfVar67 + 0x42;
        pfVar29 = pfVar67 + 0x44;
        pfVar49 = pfVar67 + 0x46;
        puVar18 = (undefined8 *)(*pauVar73 + lVar72);
        pfVar8 = pfVar67 + 0x48;
        pfVar32 = pfVar67 + 0x4a;
        pfVar30 = pfVar67 + 0x4c;
        pfVar41 = pfVar67 + 0x4e;
        pfVar67 = pfVar67 + 0x50;
        puVar19 = (undefined8 *)((long)param_5 + lVar72);
        auVar75._0_4_ =
             fVar55 + (float)*(undefined8 *)pfVar20 * (float)*puVar10 +
             (float)*(undefined8 *)pfVar1 * (float)*puVar11 +
             (float)*(undefined8 *)pfVar2 * (float)*puVar12 +
             (float)*(undefined8 *)pfVar3 * (float)*puVar13 +
             (float)*(undefined8 *)pfVar4 * (float)*puVar14 +
             (float)*(undefined8 *)pfVar5 * (float)*puVar15 +
             (float)*(undefined8 *)pfVar6 * (float)*puVar16 +
             (float)*(undefined8 *)pfVar7 * (float)*puVar17 +
             (float)*(undefined8 *)pfVar8 * (float)*puVar18;
        auVar75._4_4_ =
             *pfVar56 +
             (float)((ulong)*(undefined8 *)pfVar20 >> 0x20) * (float)((ulong)*puVar10 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar1 >> 0x20) * (float)((ulong)*puVar11 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * (float)((ulong)*puVar12 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) * (float)((ulong)*puVar13 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar4 >> 0x20) * (float)((ulong)*puVar14 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * (float)((ulong)*puVar15 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar6 >> 0x20) * (float)((ulong)*puVar16 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) * (float)((ulong)*puVar17 >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) * (float)((ulong)*puVar18 >> 0x20);
        auVar75._8_4_ =
             *pfVar57 + (float)*(undefined8 *)pfVar33 * (float)puVar10[1] +
             (float)*(undefined8 *)pfVar34 * (float)puVar11[1] +
             (float)*(undefined8 *)pfVar35 * (float)puVar12[1] +
             (float)*(undefined8 *)pfVar36 * (float)puVar13[1] +
             (float)*(undefined8 *)pfVar37 * (float)puVar14[1] +
             (float)*(undefined8 *)pfVar38 * (float)puVar15[1] +
             (float)*(undefined8 *)pfVar39 * (float)puVar16[1] +
             (float)*(undefined8 *)pfVar40 * (float)puVar17[1] +
             (float)*(undefined8 *)pfVar32 * (float)puVar18[1];
        auVar75._12_4_ =
             *pfVar58 +
             (float)((ulong)*(undefined8 *)pfVar33 >> 0x20) * (float)((ulong)puVar10[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar34 >> 0x20) * (float)((ulong)puVar11[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar35 >> 0x20) * (float)((ulong)puVar12[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar36 >> 0x20) * (float)((ulong)puVar13[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar37 >> 0x20) * (float)((ulong)puVar14[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar38 >> 0x20) * (float)((ulong)puVar15[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar39 >> 0x20) * (float)((ulong)puVar16[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar40 >> 0x20) * (float)((ulong)puVar17[1] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar32 >> 0x20) * (float)((ulong)puVar18[1] >> 0x20);
        auVar79._0_4_ =
             *pfVar21 + (float)*(undefined8 *)pfVar22 * (float)puVar10[2] +
             (float)*(undefined8 *)pfVar23 * (float)puVar11[2] +
             (float)*(undefined8 *)pfVar24 * (float)puVar12[2] +
             (float)*(undefined8 *)pfVar25 * (float)puVar13[2] +
             (float)*(undefined8 *)pfVar26 * (float)puVar14[2] +
             (float)*(undefined8 *)pfVar27 * (float)puVar15[2] +
             (float)*(undefined8 *)pfVar28 * (float)puVar16[2] +
             (float)*(undefined8 *)pfVar29 * (float)puVar17[2] +
             (float)*(undefined8 *)pfVar30 * (float)puVar18[2];
        auVar79._4_4_ =
             *pfVar59 +
             (float)((ulong)*(undefined8 *)pfVar22 >> 0x20) * (float)((ulong)puVar10[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar23 >> 0x20) * (float)((ulong)puVar11[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar24 >> 0x20) * (float)((ulong)puVar12[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar25 >> 0x20) * (float)((ulong)puVar13[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar26 >> 0x20) * (float)((ulong)puVar14[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * (float)((ulong)puVar15[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar28 >> 0x20) * (float)((ulong)puVar16[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar29 >> 0x20) * (float)((ulong)puVar17[2] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar30 >> 0x20) * (float)((ulong)puVar18[2] >> 0x20);
        auVar79._8_4_ =
             *pfVar60 + (float)*(undefined8 *)pfVar42 * (float)puVar10[3] +
             (float)*(undefined8 *)pfVar43 * (float)puVar11[3] +
             (float)*(undefined8 *)pfVar44 * (float)puVar12[3] +
             (float)*(undefined8 *)pfVar45 * (float)puVar13[3] +
             (float)*(undefined8 *)pfVar46 * (float)puVar14[3] +
             (float)*(undefined8 *)pfVar47 * (float)puVar15[3] +
             (float)*(undefined8 *)pfVar48 * (float)puVar16[3] +
             (float)*(undefined8 *)pfVar49 * (float)puVar17[3] +
             (float)*(undefined8 *)pfVar41 * (float)puVar18[3];
        auVar79._12_4_ =
             *pfVar61 +
             (float)((ulong)*(undefined8 *)pfVar42 >> 0x20) * (float)((ulong)puVar10[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar43 >> 0x20) * (float)((ulong)puVar11[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar44 >> 0x20) * (float)((ulong)puVar12[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar45 >> 0x20) * (float)((ulong)puVar13[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar46 >> 0x20) * (float)((ulong)puVar14[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar47 >> 0x20) * (float)((ulong)puVar15[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar48 >> 0x20) * (float)((ulong)puVar16[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar49 >> 0x20) * (float)((ulong)puVar17[3] >> 0x20) +
             (float)((ulong)*(undefined8 *)pfVar41 >> 0x20) * (float)((ulong)puVar18[3] >> 0x20);
        auVar80._4_4_ = uVar74;
        auVar80._0_4_ = uVar74;
        auVar80._8_4_ = uVar74;
        auVar80._12_4_ = uVar74;
        auVar76 = NEON_fmax(auVar75,auVar80,4);
        auVar52._4_4_ = uVar74;
        auVar52._0_4_ = uVar74;
        auVar52._8_4_ = uVar74;
        auVar52._12_4_ = uVar74;
        auVar80 = NEON_fmax(auVar79,auVar52,4);
        auVar77._4_4_ = uVar31;
        auVar77._0_4_ = uVar31;
        auVar77._8_4_ = uVar31;
        auVar77._12_4_ = uVar31;
        auVar77 = NEON_fmin(auVar76,auVar77,4);
        auVar76._4_4_ = uVar31;
        auVar76._0_4_ = uVar31;
        auVar76._8_4_ = uVar31;
        auVar76._12_4_ = uVar31;
        auVar76 = NEON_fmin(auVar80,auVar76,4);
        puVar19[1] = auVar77._8_8_;
        *puVar19 = auVar77._0_8_;
        puVar19[3] = auVar76._8_8_;
        puVar19[2] = auVar76._0_8_;
        lVar9 = lVar72 + 0x20;
      } while (7 < uVar62);
      param_5 = (undefined8 *)((long)param_5 + lVar72 + 0x20);
      pauVar71 = (undefined1 (*) [16])(pauVar71[2] + lVar72);
      pauVar70 = (undefined1 (*) [16])(pauVar70[2] + lVar72);
      pauVar69 = (undefined1 (*) [16])(pauVar69[2] + lVar72);
      pauVar68 = (undefined1 (*) [16])(pauVar68[2] + lVar72);
      pauVar66 = (undefined1 (*) [16])(pauVar66[2] + lVar72);
      pauVar65 = (undefined1 (*) [16])(pauVar65[2] + lVar72);
      pauVar64 = (undefined1 (*) [16])(pauVar64[2] + lVar72);
      pauVar63 = (undefined1 (*) [16])(pauVar63[2] + lVar72);
      pauVar73 = (undefined1 (*) [16])(pauVar73[2] + lVar72);
      if (3 < uVar62) {
LAB_01853b9c:
        lVar9 = 0;
        do {
          lVar72 = lVar9;
          pfVar20 = (float *)((long)pfVar67 + lVar72);
          pfVar1 = (float *)(*pauVar71 + lVar72);
          uVar86 = *(undefined8 *)((long)(*pauVar70 + lVar72) + 8);
          uVar82 = *(undefined8 *)(*pauVar70 + lVar72);
          uVar62 = uVar62 - 4;
          pfVar2 = (float *)(*pauVar69 + lVar72);
          uVar87 = *(undefined8 *)((long)(*pauVar68 + lVar72) + 8);
          uVar83 = *(undefined8 *)(*pauVar68 + lVar72);
          pfVar3 = (float *)(*pauVar66 + lVar72);
          uVar88 = *(undefined8 *)((long)(*pauVar65 + lVar72) + 8);
          uVar84 = *(undefined8 *)(*pauVar65 + lVar72);
          pfVar4 = (float *)(*pauVar64 + lVar72);
          uVar89 = *(undefined8 *)((long)(*pauVar63 + lVar72) + 8);
          uVar85 = *(undefined8 *)(*pauVar63 + lVar72);
          pfVar5 = (float *)(*pauVar73 + lVar72);
          auVar81._0_4_ =
               *pfVar20 + (float)*(undefined8 *)(pfVar20 + 8) * *pfVar1 +
               (float)*(undefined8 *)(pfVar20 + 0x10) * (float)uVar82 +
               (float)*(undefined8 *)(pfVar20 + 0x18) * *pfVar2 +
               (float)*(undefined8 *)(pfVar20 + 0x20) * (float)uVar83 +
               (float)*(undefined8 *)(pfVar20 + 0x28) * *pfVar3 +
               (float)*(undefined8 *)(pfVar20 + 0x30) * (float)uVar84 +
               (float)*(undefined8 *)(pfVar20 + 0x38) * *pfVar4 +
               (float)*(undefined8 *)(pfVar20 + 0x40) * (float)uVar85 +
               (float)*(undefined8 *)(pfVar20 + 0x48) * *pfVar5;
          auVar81._4_4_ =
               pfVar20[1] + (float)((ulong)*(undefined8 *)(pfVar20 + 8) >> 0x20) * pfVar1[1] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x10) >> 0x20) *
               (float)((ulong)uVar82 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x18) >> 0x20) * pfVar2[1] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x20) >> 0x20) *
               (float)((ulong)uVar83 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x28) >> 0x20) * pfVar3[1] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x30) >> 0x20) *
               (float)((ulong)uVar84 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x38) >> 0x20) * pfVar4[1] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x40) >> 0x20) *
               (float)((ulong)uVar85 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x48) >> 0x20) * pfVar5[1];
          auVar81._8_4_ =
               pfVar20[2] + (float)*(undefined8 *)(pfVar20 + 10) * pfVar1[2] +
               (float)*(undefined8 *)(pfVar20 + 0x12) * (float)uVar86 +
               (float)*(undefined8 *)(pfVar20 + 0x1a) * pfVar2[2] +
               (float)*(undefined8 *)(pfVar20 + 0x22) * (float)uVar87 +
               (float)*(undefined8 *)(pfVar20 + 0x2a) * pfVar3[2] +
               (float)*(undefined8 *)(pfVar20 + 0x32) * (float)uVar88 +
               (float)*(undefined8 *)(pfVar20 + 0x3a) * pfVar4[2] +
               (float)*(undefined8 *)(pfVar20 + 0x42) * (float)uVar89 +
               (float)*(undefined8 *)(pfVar20 + 0x4a) * pfVar5[2];
          auVar81._12_4_ =
               pfVar20[3] + (float)((ulong)*(undefined8 *)(pfVar20 + 10) >> 0x20) * pfVar1[3] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x12) >> 0x20) *
               (float)((ulong)uVar86 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x1a) >> 0x20) * pfVar2[3] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x22) >> 0x20) *
               (float)((ulong)uVar87 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x2a) >> 0x20) * pfVar3[3] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x32) >> 0x20) *
               (float)((ulong)uVar88 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x3a) >> 0x20) * pfVar4[3] +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x42) >> 0x20) *
               (float)((ulong)uVar89 >> 0x20) +
               (float)((ulong)*(undefined8 *)(pfVar20 + 0x4a) >> 0x20) * pfVar5[3];
          auVar54._4_4_ = uVar74;
          auVar54._0_4_ = uVar74;
          auVar54._8_4_ = uVar74;
          auVar54._12_4_ = uVar74;
          auVar77 = NEON_fmax(auVar81,auVar54,4);
          auVar51._4_4_ = uVar31;
          auVar51._0_4_ = uVar31;
          auVar51._8_4_ = uVar31;
          auVar51._12_4_ = uVar31;
          auVar77 = NEON_fmin(auVar77,auVar51,4);
          ((undefined8 *)((long)param_5 + lVar72))[1] = auVar77._8_8_;
          *(undefined8 *)((long)param_5 + lVar72) = auVar77._0_8_;
          lVar9 = lVar72 + 0x10;
        } while (3 < uVar62);
        param_5 = (undefined8 *)((long)param_5 + lVar9);
        pauVar71 = (undefined1 (*) [16])(pauVar71[1] + lVar72);
        pauVar70 = (undefined1 (*) [16])(pauVar70[1] + lVar72);
        pauVar69 = (undefined1 (*) [16])(pauVar69[1] + lVar72);
        pauVar68 = (undefined1 (*) [16])(pauVar68[1] + lVar72);
        pauVar66 = (undefined1 (*) [16])(pauVar66[1] + lVar72);
        pauVar65 = (undefined1 (*) [16])(pauVar65[1] + lVar72);
        pauVar64 = (undefined1 (*) [16])(pauVar64[1] + lVar72);
        pauVar63 = (undefined1 (*) [16])(pauVar63[1] + lVar72);
        pauVar73 = (undefined1 (*) [16])(pauVar73[1] + lVar72);
        pfVar67 = (float *)((long)pfVar67 + lVar9);
      }
    }
    if (uVar62 != 0) {
      auVar77 = *pauVar73;
      auVar78._0_4_ =
           *pfVar67 + (float)*(undefined8 *)(pfVar67 + 8) * *(float *)*pauVar71 +
           (float)*(undefined8 *)(pfVar67 + 0x10) * (float)*(undefined8 *)*pauVar70 +
           (float)*(undefined8 *)(pfVar67 + 0x18) * (float)*(undefined8 *)*pauVar69 +
           (float)*(undefined8 *)(pfVar67 + 0x20) * (float)*(undefined8 *)*pauVar68 +
           (float)*(undefined8 *)(pfVar67 + 0x28) * *(float *)*pauVar66 +
           (float)*(undefined8 *)(pfVar67 + 0x30) * (float)*(undefined8 *)*pauVar65 +
           (float)*(undefined8 *)(pfVar67 + 0x38) * (float)*(undefined8 *)*pauVar64 +
           (float)*(undefined8 *)(pfVar67 + 0x40) * (float)*(undefined8 *)*pauVar63 +
           (float)*(undefined8 *)(pfVar67 + 0x48) * auVar77._0_4_;
      auVar78._4_4_ =
           pfVar67[1] +
           (float)((ulong)*(undefined8 *)(pfVar67 + 8) >> 0x20) * *(float *)(*pauVar71 + 4) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x10) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar70 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x18) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar69 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x20) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar68 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x28) >> 0x20) * *(float *)(*pauVar66 + 4) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x30) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar65 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x38) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar64 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x40) >> 0x20) *
           (float)((ulong)*(undefined8 *)*pauVar63 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x48) >> 0x20) * auVar77._4_4_;
      auVar78._8_4_ =
           pfVar67[2] + (float)*(undefined8 *)(pfVar67 + 10) * *(float *)(*pauVar71 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x12) * (float)*(undefined8 *)(*pauVar70 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x1a) * (float)*(undefined8 *)(*pauVar69 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x22) * (float)*(undefined8 *)(*pauVar68 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x2a) * *(float *)(*pauVar66 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x32) * (float)*(undefined8 *)(*pauVar65 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x3a) * (float)*(undefined8 *)(*pauVar64 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x42) * (float)*(undefined8 *)(*pauVar63 + 8) +
           (float)*(undefined8 *)(pfVar67 + 0x4a) * auVar77._8_4_;
      auVar78._12_4_ =
           pfVar67[3] +
           (float)((ulong)*(undefined8 *)(pfVar67 + 10) >> 0x20) * *(float *)(*pauVar71 + 0xc) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x12) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar70 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x1a) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar69 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x22) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar68 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x2a) >> 0x20) * *(float *)(*pauVar66 + 0xc) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x32) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar65 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x3a) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar64 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x42) >> 0x20) *
           (float)((ulong)*(undefined8 *)(*pauVar63 + 8) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar67 + 0x4a) >> 0x20) * auVar77._12_4_;
      auVar53._4_4_ = uVar74;
      auVar53._0_4_ = uVar74;
      auVar53._8_4_ = uVar74;
      auVar53._12_4_ = uVar74;
      auVar77 = NEON_fmax(auVar78,auVar53,4);
      auVar50._4_4_ = uVar31;
      auVar50._0_4_ = uVar31;
      auVar50._8_4_ = uVar31;
      auVar50._12_4_ = uVar31;
      auVar77 = NEON_fmin(auVar77,auVar50,4);
      if (((uint)uVar62 >> 1 & 1) != 0) {
        *param_5 = auVar77._0_8_;
        auVar77 = NEON_ext(auVar77,auVar77,8,1);
        param_5 = param_5 + 1;
      }
      if ((uVar62 & 1) != 0) {
        *(int *)param_5 = auVar77._0_4_;
        param_5 = (undefined8 *)((long)param_5 + 4);
      }
    }
    param_3 = (long *)((long)param_3 + param_6);
    param_2 = param_2 + -1;
    param_5 = (undefined8 *)((long)param_5 + param_7);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 01853d14  FUN_01853d14  size=1016

void FUN_01853d14(ulong param_1,float *param_2,uint *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float *pfVar26;
  uint *puVar27;
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  uint5 uVar37;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  float fVar52;
  undefined1 auVar53 [16];
  float fVar54;
  float fVar56;
  float fVar57;
  undefined1 auVar55 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar67;
  float fVar68;
  undefined1 auVar69 [13];
  undefined1 auVar70 [16];
  float fVar71;
  float fVar75;
  float fVar76;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar77;
  undefined1 auVar74 [16];
  float fVar78;
  float fVar82;
  float fVar83;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar84;
  undefined1 auVar81 [16];
  float fVar85;
  float fVar88;
  float fVar89;
  undefined1 auVar86 [16];
  float fVar90;
  undefined1 auVar87 [16];
  float fVar91;
  float fVar92;
  float fVar95;
  float fVar97;
  undefined1 auVar93 [16];
  float fVar96;
  float fVar98;
  float fVar99;
  float fVar100;
  undefined1 auVar94 [16];
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar128;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  byte bVar133;
  byte bVar134;
  undefined1 auVar38 [13];
  
  fVar29 = (float)*(undefined8 *)((long)param_4 + 4);
  uVar31 = *(undefined8 *)((long)param_4 + 0xc);
  fVar32 = (float)param_4[2];
  fVar50 = (float)*param_4;
  fVar30 = (float)param_4[1];
  uVar45 = (undefined1)uVar31;
  uVar46 = (undefined1)((ulong)uVar31 >> 8);
  uVar47 = (undefined1)((ulong)uVar31 >> 0x10);
  uVar48 = (undefined1)((ulong)uVar31 >> 0x18);
  fVar33 = (float)*(undefined8 *)((long)param_4 + 0x14);
  fVar34 = (float)param_4[3];
  fVar49 = (float)*(undefined8 *)((long)param_4 + 0x1c);
  fVar52 = (float)param_4[4];
  uVar12 = (undefined4)uVar31;
  if (0x3f < param_1) {
    auVar51 = NEON_fmov(0xbf800000,4);
    do {
      fVar58 = *param_2;
      fVar59 = param_2[1];
      fVar60 = param_2[2];
      fVar63 = param_2[3];
      fVar35 = param_2[4];
      fVar54 = param_2[5];
      fVar56 = param_2[6];
      fVar57 = param_2[7];
      fVar68 = param_2[8];
      fVar23 = param_2[9];
      fVar24 = param_2[10];
      fVar25 = param_2[0xb];
      fVar64 = param_2[0xc];
      fVar65 = param_2[0xd];
      fVar66 = param_2[0xe];
      fVar67 = param_2[0xf];
      auVar72._0_4_ = fVar50 * fVar58;
      auVar72._4_4_ = fVar50 * fVar59;
      auVar72._8_4_ = fVar50 * fVar60;
      auVar72._12_4_ = fVar50 * fVar63;
      auVar79._0_4_ = fVar50 * fVar35;
      auVar79._4_4_ = fVar50 * fVar54;
      auVar79._8_4_ = fVar50 * fVar56;
      auVar79._12_4_ = fVar50 * fVar57;
      fVar101 = fVar50 * fVar23;
      fVar103 = fVar50 * fVar24;
      fVar105 = fVar50 * fVar25;
      auVar11[4] = uVar45;
      auVar11._0_4_ = uVar12;
      auVar11[5] = uVar46;
      auVar11[6] = uVar47;
      auVar11[7] = uVar48;
      auVar11[8] = uVar45;
      auVar11[9] = uVar46;
      auVar11[10] = uVar47;
      auVar11[0xb] = uVar48;
      auVar11[0xc] = uVar45;
      auVar11[0xd] = uVar46;
      auVar11[0xe] = uVar47;
      auVar11[0xf] = uVar48;
      auVar93 = NEON_fmax(auVar72,auVar11,4);
      auVar13[4] = uVar45;
      auVar13._0_4_ = uVar12;
      auVar13[5] = uVar46;
      auVar13[6] = uVar47;
      auVar13[7] = uVar48;
      auVar13[8] = uVar45;
      auVar13[9] = uVar46;
      auVar13[10] = uVar47;
      auVar13[0xb] = uVar48;
      auVar13[0xc] = uVar45;
      auVar13[0xd] = uVar46;
      auVar13[0xe] = uVar47;
      auVar13[0xf] = uVar48;
      auVar86 = NEON_fmax(auVar79,auVar13,4);
      auVar14[4] = uVar45;
      auVar14._0_4_ = uVar12;
      auVar14[5] = uVar46;
      auVar14[6] = uVar47;
      auVar14[7] = uVar48;
      auVar14[8] = uVar45;
      auVar14[9] = uVar46;
      auVar14[10] = uVar47;
      auVar14[0xb] = uVar48;
      auVar14[0xc] = uVar45;
      auVar14[0xd] = uVar46;
      auVar14[0xe] = uVar47;
      auVar14[0xf] = uVar48;
      auVar18[4] = SUB41(fVar101,0);
      auVar18._0_4_ = fVar50 * fVar68;
      auVar18[5] = (char)((uint)fVar101 >> 8);
      auVar18[6] = (char)((uint)fVar101 >> 0x10);
      auVar18[7] = (char)((uint)fVar101 >> 0x18);
      auVar18[8] = SUB41(fVar103,0);
      auVar18[9] = (char)((uint)fVar103 >> 8);
      auVar18[10] = (char)((uint)fVar103 >> 0x10);
      auVar18[0xb] = (char)((uint)fVar103 >> 0x18);
      auVar18[0xc] = SUB41(fVar105,0);
      auVar18[0xd] = (char)((uint)fVar105 >> 8);
      auVar18[0xe] = (char)((uint)fVar105 >> 0x10);
      auVar18[0xf] = (char)((uint)fVar105 >> 0x18);
      auVar80 = NEON_fmax(auVar18,auVar14,4);
      fVar101 = fVar50 * fVar65;
      fVar103 = fVar50 * fVar66;
      fVar105 = fVar50 * fVar67;
      fVar117 = fVar32 + fVar33 * auVar93._0_4_;
      fVar119 = fVar32 + fVar33 * auVar93._4_4_;
      fVar121 = fVar32 + fVar33 * auVar93._8_4_;
      fVar123 = fVar32 + fVar33 * auVar93._12_4_;
      fVar125 = fVar32 + fVar33 * auVar86._0_4_;
      fVar127 = fVar32 + fVar33 * auVar86._4_4_;
      fVar129 = fVar32 + fVar33 * auVar86._8_4_;
      fVar131 = fVar32 + fVar33 * auVar86._12_4_;
      fVar109 = fVar32 + fVar33 * auVar80._0_4_;
      fVar111 = fVar32 + fVar33 * auVar80._4_4_;
      fVar113 = fVar32 + fVar33 * auVar80._8_4_;
      fVar115 = fVar32 + fVar33 * auVar80._12_4_;
      auVar73[4] = SUB41(fVar101,0);
      auVar73._0_4_ = fVar50 * fVar64;
      auVar73[5] = (char)((uint)fVar101 >> 8);
      auVar73[6] = (char)((uint)fVar101 >> 0x10);
      auVar73[7] = (char)((uint)fVar101 >> 0x18);
      auVar73[8] = SUB41(fVar103,0);
      auVar73[9] = (char)((uint)fVar103 >> 8);
      auVar73[10] = (char)((uint)fVar103 >> 0x10);
      auVar73[0xb] = (char)((uint)fVar103 >> 0x18);
      auVar73[0xc] = SUB41(fVar105,0);
      auVar73[0xd] = (char)((uint)fVar105 >> 8);
      auVar73[0xe] = (char)((uint)fVar105 >> 0x10);
      auVar73[0xf] = (char)((uint)fVar105 >> 0x18);
      auVar15[4] = uVar45;
      auVar15._0_4_ = uVar12;
      auVar15[5] = uVar46;
      auVar15[6] = uVar47;
      auVar15[7] = uVar48;
      auVar15[8] = uVar45;
      auVar15[9] = uVar46;
      auVar15[10] = uVar47;
      auVar15[0xb] = uVar48;
      auVar15[0xc] = uVar45;
      auVar15[0xd] = uVar46;
      auVar15[0xe] = uVar47;
      auVar15[0xf] = uVar48;
      auVar73 = NEON_fmax(auVar73,auVar15,4);
      bVar133 = (byte)((int)fVar119 << 2);
      bVar134 = (byte)((int)fVar123 << 2);
      bVar39 = (byte)((int)fVar127 << 2);
      bVar40 = (byte)((int)fVar131 << 2);
      bVar41 = (byte)((int)fVar111 << 2);
      bVar42 = (byte)((int)fVar115 << 2);
      fVar101 = fVar32 + fVar33 * auVar73._0_4_;
      fVar103 = fVar32 + fVar33 * auVar73._4_4_;
      fVar105 = fVar32 + fVar33 * auVar73._8_4_;
      fVar107 = fVar32 + fVar33 * auVar73._12_4_;
      bVar43 = (byte)((int)fVar103 << 2);
      bVar44 = (byte)((int)fVar107 << 2);
      fVar91 = auVar93._0_4_ + fVar34 * (fVar117 - fVar32);
      fVar95 = auVar93._4_4_ + fVar34 * (fVar119 - fVar32);
      fVar97 = auVar93._8_4_ + fVar34 * (fVar121 - fVar32);
      fVar99 = auVar93._12_4_ + fVar34 * (fVar123 - fVar32);
      fVar85 = auVar86._0_4_ + fVar34 * (fVar125 - fVar32);
      fVar88 = auVar86._4_4_ + fVar34 * (fVar127 - fVar32);
      fVar89 = auVar86._8_4_ + fVar34 * (fVar129 - fVar32);
      fVar90 = auVar86._12_4_ + fVar34 * (fVar131 - fVar32);
      fVar78 = auVar80._0_4_ + fVar34 * (fVar109 - fVar32);
      fVar82 = auVar80._4_4_ + fVar34 * (fVar111 - fVar32);
      fVar83 = auVar80._8_4_ + fVar34 * (fVar113 - fVar32);
      fVar84 = auVar80._12_4_ + fVar34 * (fVar115 - fVar32);
      fVar71 = auVar73._0_4_ + fVar34 * (fVar101 - fVar32);
      fVar75 = auVar73._4_4_ + fVar34 * (fVar103 - fVar32);
      fVar76 = auVar73._8_4_ + fVar34 * (fVar105 - fVar32);
      fVar77 = auVar73._12_4_ + fVar34 * (fVar107 - fVar32);
      fVar118 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar133,(uint)((byte)((int)fVar117 << 2) & 0x3c))
                                        & 0x3cffffffff) & 0x3c)) + (int)fVar117 * 0x80000);
      fVar120 = (float)(*(int *)(&DAT_004ebf98 + (bVar133 & 0x3c)) + (int)fVar119 * 0x80000);
      fVar122 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar134,(uint)((byte)((int)fVar121 << 2) & 0x3c))
                                        & 0x3cffffffff) & 0x3c)) + (int)fVar121 * 0x80000);
      fVar124 = (float)(*(int *)(&DAT_004ebf98 + (bVar134 & 0x3c)) + (int)fVar123 * 0x80000);
      fVar126 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar39,(uint)((byte)((int)fVar125 << 2) & 0x3c)) &
                                        0x3cffffffff) & 0x3c)) + (int)fVar125 * 0x80000);
      fVar128 = (float)(*(int *)(&DAT_004ebf98 + (bVar39 & 0x3c)) + (int)fVar127 * 0x80000);
      fVar130 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar40,(uint)((byte)((int)fVar129 << 2) & 0x3c)) &
                                        0x3cffffffff) & 0x3c)) + (int)fVar129 * 0x80000);
      fVar132 = (float)(*(int *)(&DAT_004ebf98 + (bVar40 & 0x3c)) + (int)fVar131 * 0x80000);
      fVar110 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar41,(uint)((byte)((int)fVar109 << 2) & 0x3c)) &
                                        0x3cffffffff) & 0x3c)) + (int)fVar109 * 0x80000);
      fVar112 = (float)(*(int *)(&DAT_004ebf98 + (bVar41 & 0x3c)) + (int)fVar111 * 0x80000);
      fVar114 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar42,(uint)((byte)((int)fVar113 << 2) & 0x3c)) &
                                        0x3cffffffff) & 0x3c)) + (int)fVar113 * 0x80000);
      fVar116 = (float)(*(int *)(&DAT_004ebf98 + (bVar42 & 0x3c)) + (int)fVar115 * 0x80000);
      fVar102 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar43,(uint)((byte)((int)fVar101 << 2) & 0x3c)) &
                                        0x3cffffffff) & 0x3c)) + (int)fVar101 * 0x80000);
      fVar104 = (float)(*(int *)(&DAT_004ebf98 + (bVar43 & 0x3c)) + (int)fVar103 * 0x80000);
      fVar106 = (float)(*(int *)(&DAT_004ebf98 +
                                ((ulong)(CONCAT14(bVar44,(uint)((byte)((int)fVar105 << 2) & 0x3c)) &
                                        0x3cffffffff) & 0x3c)) + (int)fVar105 * 0x80000);
      fVar108 = (float)(*(int *)(&DAT_004ebf98 + (bVar44 & 0x3c)) + (int)fVar107 * 0x80000);
      fVar92 = fVar91 * fVar118;
      fVar96 = fVar95 * fVar120;
      fVar98 = fVar97 * fVar122;
      fVar100 = fVar99 * fVar124;
      fVar125 = fVar85 * fVar126;
      fVar127 = fVar88 * fVar128;
      fVar129 = fVar89 * fVar130;
      fVar131 = fVar90 * fVar132;
      fVar117 = fVar78 * fVar110;
      fVar119 = fVar82 * fVar112;
      fVar121 = fVar83 * fVar114;
      fVar123 = fVar84 * fVar116;
      fVar109 = fVar71 * fVar102;
      fVar111 = fVar75 * fVar104;
      fVar113 = fVar76 * fVar106;
      fVar115 = fVar77 * fVar108;
      fVar101 = auVar51._0_4_;
      fVar103 = auVar51._4_4_;
      fVar105 = auVar51._8_4_;
      fVar107 = auVar51._12_4_;
      iVar20 = -(uint)(fVar59 < 0.0);
      iVar21 = -(uint)(fVar60 < 0.0);
      iVar22 = -(uint)(fVar63 < 0.0);
      auVar70._0_4_ = fVar30 * fVar58;
      auVar70._4_4_ = fVar30 * fVar59;
      auVar70._8_4_ = fVar30 * fVar60;
      auVar70._12_4_ = fVar30 * fVar63;
      iVar8 = -(uint)(fVar54 < 0.0);
      iVar9 = -(uint)(fVar56 < 0.0);
      iVar10 = -(uint)(fVar57 < 0.0);
      auVar61._0_4_ = fVar30 * fVar35;
      auVar61._4_4_ = fVar30 * fVar54;
      auVar61._8_4_ = fVar30 * fVar56;
      auVar61._12_4_ = fVar30 * fVar57;
      iVar2 = -(uint)(fVar23 < 0.0);
      iVar3 = -(uint)(fVar24 < 0.0);
      iVar4 = -(uint)(fVar25 < 0.0);
      auVar55._0_4_ = fVar30 * fVar68;
      auVar55._4_4_ = fVar30 * fVar23;
      auVar55._8_4_ = fVar30 * fVar24;
      auVar55._12_4_ = fVar30 * fVar25;
      iVar5 = -(uint)(fVar65 < 0.0);
      iVar6 = -(uint)(fVar66 < 0.0);
      iVar7 = -(uint)(fVar67 < 0.0);
      auVar53._0_4_ = fVar30 * fVar64;
      auVar53._4_4_ = fVar30 * fVar65;
      auVar53._8_4_ = fVar30 * fVar66;
      auVar53._12_4_ = fVar30 * fVar67;
      auVar94._0_4_ =
           fVar29 * (fVar118 + fVar101 + fVar92 + fVar92 * fVar91 * (fVar52 + fVar91 * fVar49));
      auVar94._4_4_ =
           fVar29 * (fVar120 + fVar103 + fVar96 + fVar96 * fVar95 * (fVar52 + fVar95 * fVar49));
      auVar94._8_4_ =
           fVar29 * (fVar122 + fVar105 + fVar98 + fVar98 * fVar97 * (fVar52 + fVar97 * fVar49));
      auVar94._12_4_ =
           fVar29 * (fVar124 + fVar107 + fVar100 + fVar100 * fVar99 * (fVar52 + fVar99 * fVar49));
      auVar87._0_4_ =
           fVar29 * (fVar126 + fVar101 + fVar125 + fVar125 * fVar85 * (fVar52 + fVar85 * fVar49));
      auVar87._4_4_ =
           fVar29 * (fVar128 + fVar103 + fVar127 + fVar127 * fVar88 * (fVar52 + fVar88 * fVar49));
      auVar87._8_4_ =
           fVar29 * (fVar130 + fVar105 + fVar129 + fVar129 * fVar89 * (fVar52 + fVar89 * fVar49));
      auVar87._12_4_ =
           fVar29 * (fVar132 + fVar107 + fVar131 + fVar131 * fVar90 * (fVar52 + fVar90 * fVar49));
      auVar81._0_4_ =
           fVar29 * (fVar110 + fVar101 + fVar117 + fVar117 * fVar78 * (fVar52 + fVar78 * fVar49));
      auVar81._4_4_ =
           fVar29 * (fVar112 + fVar103 + fVar119 + fVar119 * fVar82 * (fVar52 + fVar82 * fVar49));
      auVar81._8_4_ =
           fVar29 * (fVar114 + fVar105 + fVar121 + fVar121 * fVar83 * (fVar52 + fVar83 * fVar49));
      auVar81._12_4_ =
           fVar29 * (fVar116 + fVar107 + fVar123 + fVar123 * fVar84 * (fVar52 + fVar84 * fVar49));
      auVar74._0_4_ =
           fVar29 * (fVar102 + fVar101 + fVar109 + fVar109 * fVar71 * (fVar52 + fVar71 * fVar49));
      auVar74._4_4_ =
           fVar29 * (fVar104 + fVar103 + fVar111 + fVar111 * fVar75 * (fVar52 + fVar75 * fVar49));
      auVar74._8_4_ =
           fVar29 * (fVar106 + fVar105 + fVar113 + fVar113 * fVar76 * (fVar52 + fVar76 * fVar49));
      auVar74._12_4_ =
           fVar29 * (fVar108 + fVar107 + fVar115 + fVar115 * fVar77 * (fVar52 + fVar77 * fVar49));
      param_1 = param_1 - 0x40;
      auVar19[4] = (char)iVar20;
      auVar19._0_4_ = -(uint)(fVar58 < 0.0);
      auVar19[5] = (char)((uint)iVar20 >> 8);
      auVar19[6] = (char)((uint)iVar20 >> 0x10);
      auVar19[7] = (char)((uint)iVar20 >> 0x18);
      auVar19[8] = (char)iVar21;
      auVar19[9] = (char)((uint)iVar21 >> 8);
      auVar19[10] = (char)((uint)iVar21 >> 0x10);
      auVar19[0xb] = (char)((uint)iVar21 >> 0x18);
      auVar19[0xc] = (char)iVar22;
      auVar19[0xd] = (char)((uint)iVar22 >> 8);
      auVar19[0xe] = (char)((uint)iVar22 >> 0x10);
      auVar19[0xf] = (char)((uint)iVar22 >> 0x18);
      auVar70 = auVar70 ^ (auVar70 ^ auVar94) & auVar19;
      auVar93[4] = (char)iVar8;
      auVar93._0_4_ = -(uint)(fVar35 < 0.0);
      auVar93[5] = (char)((uint)iVar8 >> 8);
      auVar93[6] = (char)((uint)iVar8 >> 0x10);
      auVar93[7] = (char)((uint)iVar8 >> 0x18);
      auVar93[8] = (char)iVar9;
      auVar93[9] = (char)((uint)iVar9 >> 8);
      auVar93[10] = (char)((uint)iVar9 >> 0x10);
      auVar93[0xb] = (char)((uint)iVar9 >> 0x18);
      auVar93[0xc] = (char)iVar10;
      auVar93[0xd] = (char)((uint)iVar10 >> 8);
      auVar93[0xe] = (char)((uint)iVar10 >> 0x10);
      auVar93[0xf] = (char)((uint)iVar10 >> 0x18);
      auVar61 = auVar61 ^ (auVar61 ^ auVar87) & auVar93;
      auVar80[4] = (char)iVar2;
      auVar80._0_4_ = -(uint)(fVar68 < 0.0);
      auVar80[5] = (char)((uint)iVar2 >> 8);
      auVar80[6] = (char)((uint)iVar2 >> 0x10);
      auVar80[7] = (char)((uint)iVar2 >> 0x18);
      auVar80[8] = (char)iVar3;
      auVar80[9] = (char)((uint)iVar3 >> 8);
      auVar80[10] = (char)((uint)iVar3 >> 0x10);
      auVar80[0xb] = (char)((uint)iVar3 >> 0x18);
      auVar80[0xc] = (char)iVar4;
      auVar80[0xd] = (char)((uint)iVar4 >> 8);
      auVar80[0xe] = (char)((uint)iVar4 >> 0x10);
      auVar80[0xf] = (char)((uint)iVar4 >> 0x18);
      auVar55 = auVar55 ^ (auVar55 ^ auVar81) & auVar80;
      auVar86[4] = (char)iVar5;
      auVar86._0_4_ = -(uint)(fVar64 < 0.0);
      auVar86[5] = (char)((uint)iVar5 >> 8);
      auVar86[6] = (char)((uint)iVar5 >> 0x10);
      auVar86[7] = (char)((uint)iVar5 >> 0x18);
      auVar86[8] = (char)iVar6;
      auVar86[9] = (char)((uint)iVar6 >> 8);
      auVar86[10] = (char)((uint)iVar6 >> 0x10);
      auVar86[0xb] = (char)((uint)iVar6 >> 0x18);
      auVar86[0xc] = (char)iVar7;
      auVar86[0xd] = (char)((uint)iVar7 >> 8);
      auVar86[0xe] = (char)((uint)iVar7 >> 0x10);
      auVar86[0xf] = (char)((uint)iVar7 >> 0x18);
      auVar53 = auVar53 ^ (auVar53 ^ auVar74) & auVar86;
      param_2 = param_2 + 0x10;
      *(long *)(param_3 + 2) = auVar70._8_8_;
      *(long *)param_3 = auVar70._0_8_;
      *(long *)(param_3 + 6) = auVar61._8_8_;
      *(long *)(param_3 + 4) = auVar61._0_8_;
      *(long *)(param_3 + 10) = auVar55._8_8_;
      *(long *)(param_3 + 8) = auVar55._0_8_;
      *(long *)(param_3 + 0xe) = auVar53._8_8_;
      *(long *)(param_3 + 0xc) = auVar53._0_8_;
      param_3 = param_3 + 0x10;
    } while (0x3f < param_1);
  }
  if (0xf < param_1) {
    auVar51 = NEON_fmov(0xbf800000,4);
    pfVar26 = param_2;
    puVar27 = param_3;
    do {
      param_2 = pfVar26 + 4;
      fVar101 = *pfVar26;
      fVar103 = pfVar26[1];
      fVar105 = pfVar26[2];
      fVar35 = pfVar26[3];
      param_1 = param_1 - 0x10;
      auVar62._0_4_ = fVar50 * fVar101;
      auVar62._4_4_ = fVar50 * fVar103;
      auVar62._8_4_ = fVar50 * fVar105;
      auVar62._12_4_ = fVar50 * fVar35;
      auVar16[4] = uVar45;
      auVar16._0_4_ = uVar12;
      auVar16[5] = uVar46;
      auVar16[6] = uVar47;
      auVar16[7] = uVar48;
      auVar16[8] = uVar45;
      auVar16[9] = uVar46;
      auVar16[10] = uVar47;
      auVar16[0xb] = uVar48;
      auVar16[0xc] = uVar45;
      auVar16[0xd] = uVar46;
      auVar16[0xe] = uVar47;
      auVar16[0xf] = uVar48;
      auVar73 = NEON_fmax(auVar62,auVar16,4);
      fVar54 = fVar32 + fVar33 * auVar73._0_4_;
      fVar56 = fVar32 + fVar33 * auVar73._4_4_;
      fVar57 = fVar32 + fVar33 * auVar73._8_4_;
      fVar58 = fVar32 + fVar33 * auVar73._12_4_;
      uVar37 = CONCAT14((char)((int)fVar56 << 2),(uint)((byte)((int)fVar54 << 2) & 0x3c)) &
               0x3cffffffff;
      auVar69._0_8_ = CONCAT35(0,uVar37);
      auVar69[8] = (byte)((int)fVar57 << 2) & 0x3c;
      auVar69._9_3_ = 0;
      auVar69[0xc] = (byte)((int)fVar58 << 2) & 0x3c;
      fVar59 = auVar73._0_4_ + fVar34 * (fVar54 - fVar32);
      fVar63 = auVar73._4_4_ + fVar34 * (fVar56 - fVar32);
      fVar65 = auVar73._8_4_ + fVar34 * (fVar57 - fVar32);
      fVar67 = auVar73._12_4_ + fVar34 * (fVar58 - fVar32);
      fVar54 = (float)(*(int *)(&DAT_004ebf98 + (auVar69._0_8_ & 0x3c)) + (int)fVar54 * 0x80000);
      fVar56 = (float)(*(int *)(&DAT_004ebf98 + (uVar37 >> 0x20)) + (int)fVar56 * 0x80000);
      fVar57 = (float)(*(int *)(&DAT_004ebf98 + ((ulong)auVar69._8_5_ & 0x3c)) +
                      (int)fVar57 * 0x80000);
      fVar58 = (float)(*(int *)(&DAT_004ebf98 + (auVar69._8_5_ >> 0x20)) + (int)fVar58 * 0x80000);
      fVar60 = fVar59 * fVar54;
      fVar64 = fVar63 * fVar56;
      fVar66 = fVar65 * fVar57;
      fVar68 = fVar67 * fVar58;
      param_3 = puVar27 + 4;
      puVar27[4] = (uint)(fVar30 * fVar105) ^
                   ((uint)(fVar30 * fVar105) ^
                   (uint)(fVar29 * (fVar57 + auVar51._8_4_ +
                                   fVar66 + fVar66 * fVar65 * (fVar52 + fVar65 * fVar49)))) &
                   -(uint)(fVar105 < 0.0);
      puVar27[5] = (uint)(fVar30 * fVar35) ^
                   ((uint)(fVar30 * fVar35) ^
                   (uint)(fVar29 * (fVar58 + auVar51._12_4_ +
                                   fVar68 + fVar68 * fVar67 * (fVar52 + fVar67 * fVar49)))) &
                   -(uint)(fVar35 < 0.0);
      *puVar27 = (uint)(fVar30 * fVar101) ^
                 ((uint)(fVar30 * fVar101) ^
                 (uint)(fVar29 * (fVar54 + auVar51._0_4_ +
                                 fVar60 + fVar60 * fVar59 * (fVar52 + fVar59 * fVar49)))) &
                 -(uint)(fVar101 < 0.0);
      puVar27[1] = (uint)(fVar30 * fVar103) ^
                   ((uint)(fVar30 * fVar103) ^
                   (uint)(fVar29 * (fVar56 + auVar51._4_4_ +
                                   fVar64 + fVar64 * fVar63 * (fVar52 + fVar63 * fVar49)))) &
                   -(uint)(fVar103 < 0.0);
      pfVar26 = param_2;
      puVar27 = param_3;
    } while (0xf < param_1);
  }
  if (param_1 != 0) {
    fVar59 = (float)*(undefined8 *)param_2;
    auVar36._0_4_ = fVar50 * fVar59;
    fVar60 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
    auVar36._4_4_ = fVar50 * fVar60;
    fVar63 = (float)*(undefined8 *)(param_2 + 2);
    auVar36._8_4_ = fVar50 * fVar63;
    fVar64 = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
    auVar36._12_4_ = fVar50 * fVar64;
    auVar17[4] = uVar45;
    auVar17._0_4_ = uVar12;
    auVar17[5] = uVar46;
    auVar17[6] = uVar47;
    auVar17[7] = uVar48;
    auVar17[8] = uVar45;
    auVar17[9] = uVar46;
    auVar17[10] = uVar47;
    auVar17[0xb] = uVar48;
    auVar17[0xc] = uVar45;
    auVar17[0xd] = uVar46;
    auVar17[0xe] = uVar47;
    auVar17[0xf] = uVar48;
    auVar51 = NEON_fmax(auVar36,auVar17,4);
    fVar50 = fVar32 + fVar33 * auVar51._0_4_;
    fVar101 = fVar32 + fVar33 * auVar51._4_4_;
    fVar103 = fVar32 + fVar33 * auVar51._8_4_;
    fVar105 = fVar32 + fVar33 * auVar51._12_4_;
    uVar37 = CONCAT14((char)((int)fVar101 << 2),(uint)((byte)((int)fVar50 << 2) & 0x3c)) &
             0x3cffffffff;
    auVar38._0_8_ = CONCAT35(0,uVar37);
    auVar38[8] = (byte)((int)fVar103 << 2) & 0x3c;
    auVar38._9_3_ = 0;
    auVar38[0xc] = (byte)((int)fVar105 << 2) & 0x3c;
    fVar54 = auVar51._0_4_ + fVar34 * (fVar50 - fVar32);
    fVar56 = auVar51._4_4_ + fVar34 * (fVar101 - fVar32);
    fVar57 = auVar51._8_4_ + fVar34 * (fVar103 - fVar32);
    fVar58 = auVar51._12_4_ + fVar34 * (fVar105 - fVar32);
    auVar51 = NEON_fmov(0xbf800000,4);
    fVar50 = (float)(*(int *)(&DAT_004ebf98 + (auVar38._0_8_ & 0x3c)) + (int)fVar50 * 0x80000);
    fVar32 = (float)(*(int *)(&DAT_004ebf98 + (uVar37 >> 0x20)) + (int)fVar101 * 0x80000);
    fVar33 = (float)(*(int *)(&DAT_004ebf98 + ((ulong)auVar38._8_5_ & 0x3c)) +
                    (int)fVar103 * 0x80000);
    fVar34 = (float)(*(int *)(&DAT_004ebf98 + (auVar38._8_5_ >> 0x20)) + (int)fVar105 * 0x80000);
    fVar101 = fVar54 * fVar50;
    fVar103 = fVar56 * fVar32;
    fVar105 = fVar57 * fVar33;
    fVar35 = fVar58 * fVar34;
    auVar28._0_4_ =
         fVar29 * (fVar50 + auVar51._0_4_ + fVar101 + fVar101 * fVar54 * (fVar52 + fVar54 * fVar49))
    ;
    auVar28._4_4_ =
         fVar29 * (fVar32 + auVar51._4_4_ + fVar103 + fVar103 * fVar56 * (fVar52 + fVar56 * fVar49))
    ;
    auVar28._8_4_ =
         fVar29 * (fVar33 + auVar51._8_4_ + fVar105 + fVar105 * fVar57 * (fVar52 + fVar57 * fVar49))
    ;
    auVar28._12_4_ =
         fVar29 * (fVar34 + auVar51._12_4_ + fVar35 + fVar35 * fVar58 * (fVar52 + fVar58 * fVar49));
    auVar51._4_4_ = fVar30 * fVar60;
    auVar51._0_4_ = fVar30 * fVar59;
    auVar51._8_4_ = fVar30 * fVar63;
    auVar51._12_4_ = fVar30 * fVar64;
    auVar1._4_4_ = -(uint)(fVar60 < 0.0);
    auVar1._0_4_ = -(uint)(fVar59 < 0.0);
    auVar1._8_4_ = -(uint)(fVar63 < 0.0);
    auVar1._12_4_ = -(uint)(fVar64 < 0.0);
    auVar28 = auVar28 ^ (auVar28 ^ auVar51) & ~auVar1;
    puVar27 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      puVar27 = param_3 + 2;
      *(long *)param_3 = auVar28._0_8_;
      auVar28 = NEON_ext(auVar28,auVar28,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *puVar27 = auVar28._0_4_;
    }
  }
  return;
}


// ==== 0185410c  FUN_0185410c  size=1068

void FUN_0185410c(ulong param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar22;
  float fVar23;
  undefined1 auVar21 [12];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint5 uVar29;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  int iVar43;
  uint5 uVar44;
  uint5 uVar45;
  uint5 uVar46;
  int iVar52;
  int iVar53;
  undefined1 auVar47 [13];
  undefined1 auVar51 [16];
  int iVar54;
  float fVar55;
  float fVar61;
  undefined1 auVar56 [12];
  float fVar60;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar62;
  float fVar63;
  float fVar67;
  float fVar68;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar69;
  undefined1 auVar66 [16];
  undefined1 auVar70 [13];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar74;
  float fVar75;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  undefined1 auVar76 [12];
  float fVar82;
  float fVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  float fVar132;
  float fVar134;
  float fVar135;
  float fVar136;
  undefined1 auVar133 [16];
  float fVar137;
  float fVar139;
  float fVar140;
  float fVar141;
  undefined1 auVar138 [16];
  float fVar142;
  float fVar144;
  float fVar145;
  float fVar146;
  undefined1 auVar143 [16];
  float fVar147;
  float fVar149;
  float fVar150;
  float fVar151;
  undefined1 auVar148 [16];
  int iVar152;
  int iVar153;
  int iVar154;
  int iVar155;
  int iVar156;
  int iVar157;
  int iVar158;
  int iVar159;
  int iVar160;
  int iVar161;
  int iVar162;
  int iVar163;
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar30 [13];
  undefined1 auVar48 [13];
  undefined1 auVar49 [13];
  undefined1 auVar50 [13];
  undefined1 auVar59 [16];
  undefined1 auVar77 [16];
  
  fVar20 = (float)*param_4;
  fVar22 = (float)*(undefined8 *)((long)param_4 + 4);
  fVar23 = (float)param_4[1];
  fVar31 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar24 = (float)param_4[2];
  if (0x3f < param_1) {
    auVar36 = NEON_fmov(0x3f800000,4);
    do {
      fVar2 = *param_2;
      fVar3 = param_2[1];
      fVar4 = param_2[2];
      fVar5 = param_2[3];
      fVar6 = param_2[4];
      fVar7 = param_2[5];
      fVar8 = param_2[6];
      fVar9 = param_2[7];
      fVar10 = param_2[8];
      fVar11 = param_2[9];
      fVar12 = param_2[10];
      fVar13 = param_2[0xb];
      fVar14 = param_2[0xc];
      fVar15 = param_2[0xd];
      fVar16 = param_2[0xe];
      fVar17 = param_2[0xf];
      fVar74 = fVar20 + fVar22 * ABS(fVar2);
      fVar78 = fVar20 + fVar22 * ABS(fVar3);
      fVar80 = fVar20 + fVar22 * ABS(fVar4);
      fVar82 = fVar20 + fVar22 * ABS(fVar5);
      fVar32 = fVar20 + fVar22 * ABS(fVar6);
      fVar33 = fVar20 + fVar22 * ABS(fVar7);
      fVar34 = fVar20 + fVar22 * ABS(fVar8);
      fVar35 = fVar20 + fVar22 * ABS(fVar9);
      uVar29 = CONCAT14(SUB41(fVar78,0),(uint)(SUB41(fVar74,0) & 0x3f)) & 0x3fffffffff;
      auVar47._0_8_ = CONCAT35(0,uVar29);
      auVar47[8] = SUB41(fVar80,0) & 0x3f;
      auVar47._9_3_ = 0;
      auVar47[0xc] = SUB41(fVar82,0) & 0x3f;
      fVar55 = fVar20 + fVar22 * ABS(fVar10);
      fVar60 = fVar20 + fVar22 * ABS(fVar11);
      fVar61 = fVar20 + fVar22 * ABS(fVar12);
      fVar62 = fVar20 + fVar22 * ABS(fVar13);
      uVar44 = CONCAT14(SUB41(fVar33,0),(uint)(SUB41(fVar32,0) & 0x3f)) & 0x3fffffffff;
      auVar48._0_8_ = CONCAT35(0,uVar44);
      auVar48[8] = SUB41(fVar34,0) & 0x3f;
      auVar48._9_3_ = 0;
      auVar48[0xc] = SUB41(fVar35,0) & 0x3f;
      fVar63 = fVar20 + fVar22 * ABS(fVar14);
      fVar67 = fVar20 + fVar22 * ABS(fVar15);
      fVar68 = fVar20 + fVar22 * ABS(fVar16);
      fVar69 = fVar20 + fVar22 * ABS(fVar17);
      uVar45 = CONCAT14(SUB41(fVar60,0),(uint)(SUB41(fVar55,0) & 0x3f)) & 0x3fffffffff;
      auVar49._0_8_ = CONCAT35(0,uVar45);
      auVar49[8] = SUB41(fVar61,0) & 0x3f;
      auVar49._9_3_ = 0;
      auVar49[0xc] = SUB41(fVar62,0) & 0x3f;
      uVar46 = CONCAT14(SUB41(fVar67,0),(uint)(SUB41(fVar63,0) & 0x3f)) & 0x3fffffffff;
      auVar50._0_8_ = CONCAT35(0,uVar46);
      auVar50[8] = SUB41(fVar68,0) & 0x3f;
      auVar50._9_3_ = 0;
      auVar50[0xc] = SUB41(fVar69,0) & 0x3f;
      fVar132 = ABS(fVar2) + fVar23 * (fVar74 - fVar20);
      fVar134 = ABS(fVar3) + fVar23 * (fVar78 - fVar20);
      fVar135 = ABS(fVar4) + fVar23 * (fVar80 - fVar20);
      fVar136 = ABS(fVar5) + fVar23 * (fVar82 - fVar20);
      fVar137 = ABS(fVar6) + fVar23 * (fVar32 - fVar20);
      fVar139 = ABS(fVar7) + fVar23 * (fVar33 - fVar20);
      fVar140 = ABS(fVar8) + fVar23 * (fVar34 - fVar20);
      fVar141 = ABS(fVar9) + fVar23 * (fVar35 - fVar20);
      fVar142 = ABS(fVar10) + fVar23 * (fVar55 - fVar20);
      fVar144 = ABS(fVar11) + fVar23 * (fVar60 - fVar20);
      fVar145 = ABS(fVar12) + fVar23 * (fVar61 - fVar20);
      fVar146 = ABS(fVar13) + fVar23 * (fVar62 - fVar20);
      fVar147 = ABS(fVar14) + fVar23 * (fVar63 - fVar20);
      fVar149 = ABS(fVar15) + fVar23 * (fVar67 - fVar20);
      fVar150 = ABS(fVar16) + fVar23 * (fVar68 - fVar20);
      fVar151 = ABS(fVar17) + fVar23 * (fVar69 - fVar20);
      fVar75 = (float)((int)fVar74 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar47._0_8_ & 0x3f) * 4))
      ;
      fVar79 = (float)((int)fVar78 * 0x20000 + *(int *)(&DAT_004ebfd8 + (uVar29 >> 0x1e)));
      fVar81 = (float)((int)fVar80 * 0x20000 +
                      *(int *)(&DAT_004ebfd8 + ((ulong)auVar47._8_5_ & 0x3f) * 4));
      fVar83 = (float)((int)fVar82 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar47._8_5_ >> 0x1e)));
      fVar32 = (float)((int)fVar32 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar48._0_8_ & 0x3f) * 4))
      ;
      fVar33 = (float)((int)fVar33 * 0x20000 + *(int *)(&DAT_004ebfd8 + (uVar44 >> 0x1e)));
      fVar34 = (float)((int)fVar34 * 0x20000 +
                      *(int *)(&DAT_004ebfd8 + ((ulong)auVar48._8_5_ & 0x3f) * 4));
      fVar35 = (float)((int)fVar35 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar48._8_5_ >> 0x1e)));
      fVar75 = fVar75 - (fVar132 + fVar132 * fVar31 * -fVar132) * fVar75;
      fVar79 = fVar79 - (fVar134 + fVar134 * fVar31 * -fVar134) * fVar79;
      fVar81 = fVar81 - (fVar135 + fVar135 * fVar31 * -fVar135) * fVar81;
      fVar83 = fVar83 - (fVar136 + fVar136 * fVar31 * -fVar136) * fVar83;
      fVar55 = (float)((int)fVar55 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar49._0_8_ & 0x3f) * 4))
      ;
      fVar60 = (float)((int)fVar60 * 0x20000 + *(int *)(&DAT_004ebfd8 + (uVar45 >> 0x1e)));
      fVar61 = (float)((int)fVar61 * 0x20000 +
                      *(int *)(&DAT_004ebfd8 + ((ulong)auVar49._8_5_ & 0x3f) * 4));
      fVar62 = (float)((int)fVar62 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar49._8_5_ >> 0x1e)));
      fVar32 = fVar32 - (fVar137 + fVar137 * fVar31 * -fVar137) * fVar32;
      fVar33 = fVar33 - (fVar139 + fVar139 * fVar31 * -fVar139) * fVar33;
      fVar34 = fVar34 - (fVar140 + fVar140 * fVar31 * -fVar140) * fVar34;
      fVar35 = fVar35 - (fVar141 + fVar141 * fVar31 * -fVar141) * fVar35;
      fVar74 = auVar36._0_4_;
      auVar133._0_4_ = fVar75 + fVar74;
      fVar78 = auVar36._4_4_;
      auVar133._4_4_ = fVar79 + fVar78;
      fVar80 = auVar36._8_4_;
      auVar133._8_4_ = fVar81 + fVar80;
      fVar82 = auVar36._12_4_;
      auVar133._12_4_ = fVar83 + fVar82;
      fVar63 = (float)((int)fVar63 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar50._0_8_ & 0x3f) * 4))
      ;
      fVar67 = (float)((int)fVar67 * 0x20000 + *(int *)(&DAT_004ebfd8 + (uVar46 >> 0x1e)));
      fVar68 = (float)((int)fVar68 * 0x20000 +
                      *(int *)(&DAT_004ebfd8 + ((ulong)auVar50._8_5_ & 0x3f) * 4));
      fVar69 = (float)((int)fVar69 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar50._8_5_ >> 0x1e)));
      fVar55 = fVar55 - (fVar142 + fVar142 * fVar31 * -fVar142) * fVar55;
      fVar60 = fVar60 - (fVar144 + fVar144 * fVar31 * -fVar144) * fVar60;
      fVar61 = fVar61 - (fVar145 + fVar145 * fVar31 * -fVar145) * fVar61;
      fVar62 = fVar62 - (fVar146 + fVar146 * fVar31 * -fVar146) * fVar62;
      auVar138._0_4_ = fVar32 + fVar74;
      auVar138._4_4_ = fVar33 + fVar78;
      auVar138._8_4_ = fVar34 + fVar80;
      auVar138._12_4_ = fVar35 + fVar82;
      auVar164 = NEON_frecpe(auVar133,4);
      fVar63 = fVar63 - (fVar147 + fVar147 * fVar31 * -fVar147) * fVar63;
      fVar67 = fVar67 - (fVar149 + fVar149 * fVar31 * -fVar149) * fVar67;
      fVar68 = fVar68 - (fVar150 + fVar150 * fVar31 * -fVar150) * fVar68;
      fVar69 = fVar69 - (fVar151 + fVar151 * fVar31 * -fVar151) * fVar69;
      auVar143._0_4_ = fVar55 + fVar74;
      auVar143._4_4_ = fVar60 + fVar78;
      auVar143._8_4_ = fVar61 + fVar80;
      auVar143._12_4_ = fVar62 + fVar82;
      auVar166 = NEON_frecpe(auVar138,4);
      auVar51 = NEON_frecps(auVar164,auVar133,4);
      auVar148._0_4_ = fVar63 + fVar74;
      auVar148._4_4_ = fVar67 + fVar78;
      auVar148._8_4_ = fVar68 + fVar80;
      auVar148._12_4_ = fVar69 + fVar82;
      auVar40 = NEON_frecpe(auVar143,4);
      auVar165._0_4_ = auVar164._0_4_ * auVar51._0_4_;
      auVar165._4_4_ = auVar164._4_4_ * auVar51._4_4_;
      auVar165._8_4_ = auVar164._8_4_ * auVar51._8_4_;
      auVar165._12_4_ = auVar164._12_4_ * auVar51._12_4_;
      auVar164 = NEON_frecps(auVar166,auVar138,4);
      auVar51 = NEON_frecpe(auVar148,4);
      auVar167._0_4_ = auVar166._0_4_ * auVar164._0_4_;
      auVar167._4_4_ = auVar166._4_4_ * auVar164._4_4_;
      auVar167._8_4_ = auVar166._8_4_ * auVar164._8_4_;
      auVar167._12_4_ = auVar166._12_4_ * auVar164._12_4_;
      auVar164 = NEON_frecps(auVar40,auVar143,4);
      auVar41._0_4_ = auVar40._0_4_ * auVar164._0_4_;
      auVar41._4_4_ = auVar40._4_4_ * auVar164._4_4_;
      auVar41._8_4_ = auVar40._8_4_ * auVar164._8_4_;
      auVar41._12_4_ = auVar40._12_4_ * auVar164._12_4_;
      auVar40 = NEON_frecps(auVar51,auVar148,4);
      auVar42._0_4_ = auVar51._0_4_ * auVar40._0_4_;
      auVar42._4_4_ = auVar51._4_4_ * auVar40._4_4_;
      auVar42._8_4_ = auVar51._8_4_ * auVar40._8_4_;
      auVar42._12_4_ = auVar51._12_4_ * auVar40._12_4_;
      auVar40 = NEON_frecps(auVar165,auVar133,4);
      auVar51 = NEON_frecps(auVar167,auVar138,4);
      auVar164 = NEON_frecps(auVar41,auVar143,4);
      auVar166 = NEON_frecps(auVar42,auVar148,4);
      iVar152 = -(uint)(ABS(fVar24) < ABS(fVar2));
      iVar153 = -(uint)(ABS(fVar24) < ABS(fVar3));
      iVar154 = -(uint)(ABS(fVar24) < ABS(fVar4));
      iVar155 = -(uint)(ABS(fVar24) < ABS(fVar5));
      iVar156 = -(uint)(ABS(fVar24) < ABS(fVar6));
      iVar157 = -(uint)(ABS(fVar24) < ABS(fVar7));
      iVar158 = -(uint)(ABS(fVar24) < ABS(fVar8));
      iVar159 = -(uint)(ABS(fVar24) < ABS(fVar9));
      iVar160 = -(uint)(ABS(fVar24) < ABS(fVar10));
      iVar161 = -(uint)(ABS(fVar24) < ABS(fVar11));
      iVar162 = -(uint)(ABS(fVar24) < ABS(fVar12));
      iVar163 = -(uint)(ABS(fVar24) < ABS(fVar13));
      iVar43 = -(uint)(ABS(fVar24) < ABS(fVar14));
      iVar52 = -(uint)(ABS(fVar24) < ABS(fVar15));
      iVar53 = -(uint)(ABS(fVar24) < ABS(fVar16));
      iVar54 = -(uint)(ABS(fVar24) < ABS(fVar17));
      fVar75 = fVar75 * auVar165._0_4_ * auVar40._0_4_;
      fVar79 = fVar79 * auVar165._4_4_ * auVar40._4_4_;
      fVar81 = fVar81 * auVar165._8_4_ * auVar40._8_4_;
      fVar83 = fVar83 * auVar165._12_4_ * auVar40._12_4_;
      fVar32 = fVar32 * auVar167._0_4_ * auVar51._0_4_;
      fVar33 = fVar33 * auVar167._4_4_ * auVar51._4_4_;
      fVar34 = fVar34 * auVar167._8_4_ * auVar51._8_4_;
      fVar35 = fVar35 * auVar167._12_4_ * auVar51._12_4_;
      fVar55 = fVar55 * auVar41._0_4_ * auVar164._0_4_;
      fVar60 = fVar60 * auVar41._4_4_ * auVar164._4_4_;
      fVar61 = fVar61 * auVar41._8_4_ * auVar164._8_4_;
      fVar62 = fVar62 * auVar41._12_4_ * auVar164._12_4_;
      fVar63 = fVar63 * auVar42._0_4_ * auVar166._0_4_;
      fVar67 = fVar67 * auVar42._4_4_ * auVar166._4_4_;
      fVar68 = fVar68 * auVar42._8_4_ * auVar166._8_4_;
      fVar69 = fVar69 * auVar42._12_4_ * auVar166._12_4_;
      fVar75 = (float)CONCAT13((byte)((uint)fVar75 >> 0x18) & ~(byte)((uint)iVar152 >> 0x18),
                               CONCAT12((byte)((uint)fVar75 >> 0x10) &
                                        ~(byte)((uint)iVar152 >> 0x10),
                                        CONCAT11((byte)((uint)fVar75 >> 8) &
                                                 ~(byte)((uint)iVar152 >> 8),
                                                 SUB41(fVar75,0) & ~(byte)iVar152)));
      auVar76._0_8_ =
           CONCAT17((byte)((uint)fVar79 >> 0x18) & ~(byte)((uint)iVar153 >> 0x18),
                    CONCAT16((byte)((uint)fVar79 >> 0x10) & ~(byte)((uint)iVar153 >> 0x10),
                             CONCAT15((byte)((uint)fVar79 >> 8) & ~(byte)((uint)iVar153 >> 8),
                                      CONCAT14(SUB41(fVar79,0) & ~(byte)iVar153,fVar75))));
      auVar76[8] = SUB41(fVar81,0) & ~(byte)iVar154;
      auVar76[9] = (byte)((uint)fVar81 >> 8) & ~(byte)((uint)iVar154 >> 8);
      auVar76[10] = (byte)((uint)fVar81 >> 0x10) & ~(byte)((uint)iVar154 >> 0x10);
      auVar76[0xb] = (byte)((uint)fVar81 >> 0x18) & ~(byte)((uint)iVar154 >> 0x18);
      auVar77[0xc] = SUB41(fVar83,0) & ~(byte)iVar155;
      auVar77._0_12_ = auVar76;
      auVar77[0xd] = (byte)((uint)fVar83 >> 8) & ~(byte)((uint)iVar155 >> 8);
      auVar77[0xe] = (byte)((uint)fVar83 >> 0x10) & ~(byte)((uint)iVar155 >> 0x10);
      auVar77[0xf] = (byte)((uint)fVar83 >> 0x18) & ~(byte)((uint)iVar155 >> 0x18);
      bVar84 = SUB41(fVar32,0) & ~(byte)iVar156;
      bVar85 = (byte)((uint)fVar32 >> 8) & ~(byte)((uint)iVar156 >> 8);
      bVar86 = (byte)((uint)fVar32 >> 0x10) & ~(byte)((uint)iVar156 >> 0x10);
      bVar87 = (byte)((uint)fVar32 >> 0x18) & ~(byte)((uint)iVar156 >> 0x18);
      bVar88 = SUB41(fVar33,0) & ~(byte)iVar157;
      bVar89 = (byte)((uint)fVar33 >> 8) & ~(byte)((uint)iVar157 >> 8);
      bVar90 = (byte)((uint)fVar33 >> 0x10) & ~(byte)((uint)iVar157 >> 0x10);
      bVar91 = (byte)((uint)fVar33 >> 0x18) & ~(byte)((uint)iVar157 >> 0x18);
      bVar92 = SUB41(fVar34,0) & ~(byte)iVar158;
      bVar93 = (byte)((uint)fVar34 >> 8) & ~(byte)((uint)iVar158 >> 8);
      bVar94 = (byte)((uint)fVar34 >> 0x10) & ~(byte)((uint)iVar158 >> 0x10);
      bVar95 = (byte)((uint)fVar34 >> 0x18) & ~(byte)((uint)iVar158 >> 0x18);
      bVar96 = SUB41(fVar35,0) & ~(byte)iVar159;
      bVar97 = (byte)((uint)fVar35 >> 8) & ~(byte)((uint)iVar159 >> 8);
      bVar98 = (byte)((uint)fVar35 >> 0x10) & ~(byte)((uint)iVar159 >> 0x10);
      bVar99 = (byte)((uint)fVar35 >> 0x18) & ~(byte)((uint)iVar159 >> 0x18);
      bVar100 = SUB41(fVar55,0) & ~(byte)iVar160;
      bVar101 = (byte)((uint)fVar55 >> 8) & ~(byte)((uint)iVar160 >> 8);
      bVar102 = (byte)((uint)fVar55 >> 0x10) & ~(byte)((uint)iVar160 >> 0x10);
      bVar103 = (byte)((uint)fVar55 >> 0x18) & ~(byte)((uint)iVar160 >> 0x18);
      bVar104 = SUB41(fVar60,0) & ~(byte)iVar161;
      bVar105 = (byte)((uint)fVar60 >> 8) & ~(byte)((uint)iVar161 >> 8);
      bVar106 = (byte)((uint)fVar60 >> 0x10) & ~(byte)((uint)iVar161 >> 0x10);
      bVar107 = (byte)((uint)fVar60 >> 0x18) & ~(byte)((uint)iVar161 >> 0x18);
      bVar108 = SUB41(fVar61,0) & ~(byte)iVar162;
      bVar109 = (byte)((uint)fVar61 >> 8) & ~(byte)((uint)iVar162 >> 8);
      bVar110 = (byte)((uint)fVar61 >> 0x10) & ~(byte)((uint)iVar162 >> 0x10);
      bVar111 = (byte)((uint)fVar61 >> 0x18) & ~(byte)((uint)iVar162 >> 0x18);
      bVar112 = SUB41(fVar62,0) & ~(byte)iVar163;
      bVar113 = (byte)((uint)fVar62 >> 8) & ~(byte)((uint)iVar163 >> 8);
      bVar114 = (byte)((uint)fVar62 >> 0x10) & ~(byte)((uint)iVar163 >> 0x10);
      bVar115 = (byte)((uint)fVar62 >> 0x18) & ~(byte)((uint)iVar163 >> 0x18);
      bVar116 = SUB41(fVar63,0) & ~(byte)iVar43;
      bVar117 = (byte)((uint)fVar63 >> 8) & ~(byte)((uint)iVar43 >> 8);
      bVar118 = (byte)((uint)fVar63 >> 0x10) & ~(byte)((uint)iVar43 >> 0x10);
      bVar119 = (byte)((uint)fVar63 >> 0x18) & ~(byte)((uint)iVar43 >> 0x18);
      bVar120 = SUB41(fVar67,0) & ~(byte)iVar52;
      bVar121 = (byte)((uint)fVar67 >> 8) & ~(byte)((uint)iVar52 >> 8);
      bVar122 = (byte)((uint)fVar67 >> 0x10) & ~(byte)((uint)iVar52 >> 0x10);
      bVar123 = (byte)((uint)fVar67 >> 0x18) & ~(byte)((uint)iVar52 >> 0x18);
      bVar124 = SUB41(fVar68,0) & ~(byte)iVar53;
      bVar125 = (byte)((uint)fVar68 >> 8) & ~(byte)((uint)iVar53 >> 8);
      bVar126 = (byte)((uint)fVar68 >> 0x10) & ~(byte)((uint)iVar53 >> 0x10);
      bVar127 = (byte)((uint)fVar68 >> 0x18) & ~(byte)((uint)iVar53 >> 0x18);
      bVar128 = SUB41(fVar69,0) & ~(byte)iVar54;
      bVar129 = (byte)((uint)fVar69 >> 8) & ~(byte)((uint)iVar54 >> 8);
      bVar130 = (byte)((uint)fVar69 >> 0x10) & ~(byte)((uint)iVar54 >> 0x10);
      bVar131 = (byte)((uint)fVar69 >> 0x18) & ~(byte)((uint)iVar54 >> 0x18);
      auVar166._0_4_ = -(uint)(fVar2 < 0.0);
      auVar166._4_4_ = -(uint)(fVar3 < 0.0);
      auVar166._8_4_ = -(uint)(fVar4 < 0.0);
      auVar166._12_4_ = -(uint)(fVar5 < 0.0);
      auVar57._0_4_ = -(uint)(fVar6 < 0.0);
      auVar57._4_4_ = -(uint)(fVar7 < 0.0);
      auVar57._8_4_ = -(uint)(fVar8 < 0.0);
      auVar57._12_4_ = -(uint)(fVar9 < 0.0);
      auVar64._0_4_ = -(uint)(fVar10 < 0.0);
      auVar64._4_4_ = -(uint)(fVar11 < 0.0);
      auVar64._8_4_ = -(uint)(fVar12 < 0.0);
      auVar64._12_4_ = -(uint)(fVar13 < 0.0);
      auVar71._0_4_ = -(uint)(fVar14 < 0.0);
      auVar71._4_4_ = -(uint)(fVar15 < 0.0);
      auVar71._8_4_ = -(uint)(fVar16 < 0.0);
      auVar71._12_4_ = -(uint)(fVar17 < 0.0);
      auVar37._0_4_ = fVar74 - fVar75;
      auVar37._4_4_ = fVar78 - (float)((ulong)auVar76._0_8_ >> 0x20);
      auVar37._8_4_ = fVar80 - auVar76._8_4_;
      auVar37._12_4_ = fVar82 - auVar77._12_4_;
      auVar58._0_4_ = fVar74 - (float)CONCAT13(bVar87,CONCAT12(bVar86,CONCAT11(bVar85,bVar84)));
      auVar58._4_4_ = fVar78 - (float)CONCAT13(bVar91,CONCAT12(bVar90,CONCAT11(bVar89,bVar88)));
      auVar58._8_4_ = fVar80 - (float)CONCAT13(bVar95,CONCAT12(bVar94,CONCAT11(bVar93,bVar92)));
      auVar58._12_4_ = fVar82 - (float)CONCAT13(bVar99,CONCAT12(bVar98,CONCAT11(bVar97,bVar96)));
      auVar65._0_4_ = fVar74 - (float)CONCAT13(bVar103,CONCAT12(bVar102,CONCAT11(bVar101,bVar100)));
      auVar65._4_4_ = fVar78 - (float)CONCAT13(bVar107,CONCAT12(bVar106,CONCAT11(bVar105,bVar104)));
      auVar65._8_4_ = fVar80 - (float)CONCAT13(bVar111,CONCAT12(bVar110,CONCAT11(bVar109,bVar108)));
      auVar65._12_4_ = fVar82 - (float)CONCAT13(bVar115,CONCAT12(bVar114,CONCAT11(bVar113,bVar112)))
      ;
      auVar72._0_4_ = fVar74 - (float)CONCAT13(bVar119,CONCAT12(bVar118,CONCAT11(bVar117,bVar116)));
      auVar72._4_4_ = fVar78 - (float)CONCAT13(bVar123,CONCAT12(bVar122,CONCAT11(bVar121,bVar120)));
      auVar72._8_4_ = fVar80 - (float)CONCAT13(bVar127,CONCAT12(bVar126,CONCAT11(bVar125,bVar124)));
      auVar72._12_4_ = fVar82 - (float)CONCAT13(bVar131,CONCAT12(bVar130,CONCAT11(bVar129,bVar128)))
      ;
      param_1 = param_1 - 0x40;
      auVar37 = auVar37 ^ (auVar37 ^ auVar77) & auVar166;
      auVar40[1] = bVar85;
      auVar40[0] = bVar84;
      auVar40[2] = bVar86;
      auVar40[3] = bVar87;
      auVar40[4] = bVar88;
      auVar40[5] = bVar89;
      auVar40[6] = bVar90;
      auVar40[7] = bVar91;
      auVar40[8] = bVar92;
      auVar40[9] = bVar93;
      auVar40[10] = bVar94;
      auVar40[0xb] = bVar95;
      auVar40[0xc] = bVar96;
      auVar40[0xd] = bVar97;
      auVar40[0xe] = bVar98;
      auVar40[0xf] = bVar99;
      auVar58 = auVar58 ^ (auVar58 ^ auVar40) & auVar57;
      auVar51[1] = bVar101;
      auVar51[0] = bVar100;
      auVar51[2] = bVar102;
      auVar51[3] = bVar103;
      auVar51[4] = bVar104;
      auVar51[5] = bVar105;
      auVar51[6] = bVar106;
      auVar51[7] = bVar107;
      auVar51[8] = bVar108;
      auVar51[9] = bVar109;
      auVar51[10] = bVar110;
      auVar51[0xb] = bVar111;
      auVar51[0xc] = bVar112;
      auVar51[0xd] = bVar113;
      auVar51[0xe] = bVar114;
      auVar51[0xf] = bVar115;
      auVar65 = auVar65 ^ (auVar65 ^ auVar51) & auVar64;
      auVar164[1] = bVar117;
      auVar164[0] = bVar116;
      auVar164[2] = bVar118;
      auVar164[3] = bVar119;
      auVar164[4] = bVar120;
      auVar164[5] = bVar121;
      auVar164[6] = bVar122;
      auVar164[7] = bVar123;
      auVar164[8] = bVar124;
      auVar164[9] = bVar125;
      auVar164[10] = bVar126;
      auVar164[0xb] = bVar127;
      auVar164[0xc] = bVar128;
      auVar164[0xd] = bVar129;
      auVar164[0xe] = bVar130;
      auVar164[0xf] = bVar131;
      auVar72 = auVar72 ^ (auVar72 ^ auVar164) & auVar71;
      param_2 = param_2 + 0x10;
      param_3[1] = auVar37._8_8_;
      *param_3 = auVar37._0_8_;
      param_3[3] = auVar58._8_8_;
      param_3[2] = auVar58._0_8_;
      param_3[5] = auVar65._8_8_;
      param_3[4] = auVar65._0_8_;
      param_3[7] = auVar72._8_8_;
      param_3[6] = auVar72._0_8_;
      param_3 = param_3 + 8;
    } while (0x3f < param_1);
  }
  if (0xf < param_1) {
    auVar36 = NEON_fmov(0x3f800000,4);
    pfVar18 = param_2;
    puVar19 = param_3;
    do {
      param_2 = pfVar18 + 4;
      fVar32 = *pfVar18;
      fVar33 = pfVar18[1];
      fVar34 = pfVar18[2];
      fVar35 = pfVar18[3];
      param_1 = param_1 - 0x10;
      fVar55 = fVar20 + fVar22 * ABS(fVar32);
      fVar60 = fVar20 + fVar22 * ABS(fVar33);
      fVar61 = fVar20 + fVar22 * ABS(fVar34);
      fVar62 = fVar20 + fVar22 * ABS(fVar35);
      uVar29 = CONCAT14(SUB41(fVar60,0),(uint)(SUB41(fVar55,0) & 0x3f)) & 0x3fffffffff;
      auVar70._0_8_ = CONCAT35(0,uVar29);
      auVar70[8] = SUB41(fVar61,0) & 0x3f;
      auVar70._9_3_ = 0;
      auVar70[0xc] = SUB41(fVar62,0) & 0x3f;
      fVar63 = ABS(fVar32) + fVar23 * (fVar55 - fVar20);
      fVar67 = ABS(fVar33) + fVar23 * (fVar60 - fVar20);
      fVar68 = ABS(fVar34) + fVar23 * (fVar61 - fVar20);
      fVar69 = ABS(fVar35) + fVar23 * (fVar62 - fVar20);
      fVar55 = (float)((int)fVar55 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar70._0_8_ & 0x3f) * 4))
      ;
      fVar60 = (float)((int)fVar60 * 0x20000 + *(int *)(&DAT_004ebfd8 + (uVar29 >> 0x1e)));
      fVar61 = (float)((int)fVar61 * 0x20000 +
                      *(int *)(&DAT_004ebfd8 + ((ulong)auVar70._8_5_ & 0x3f) * 4));
      fVar62 = (float)((int)fVar62 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar70._8_5_ >> 0x1e)));
      fVar55 = fVar55 - (fVar63 + fVar63 * fVar31 * -fVar63) * fVar55;
      fVar60 = fVar60 - (fVar67 + fVar67 * fVar31 * -fVar67) * fVar60;
      fVar61 = fVar61 - (fVar68 + fVar68 * fVar31 * -fVar68) * fVar61;
      fVar62 = fVar62 - (fVar69 + fVar69 * fVar31 * -fVar69) * fVar62;
      auVar66._0_4_ = fVar55 + auVar36._0_4_;
      auVar66._4_4_ = fVar60 + auVar36._4_4_;
      auVar66._8_4_ = fVar61 + auVar36._8_4_;
      auVar66._12_4_ = fVar62 + auVar36._12_4_;
      auVar40 = NEON_frecpe(auVar66,4);
      auVar51 = NEON_frecps(auVar40,auVar66,4);
      auVar73._0_4_ = auVar40._0_4_ * auVar51._0_4_;
      auVar73._4_4_ = auVar40._4_4_ * auVar51._4_4_;
      auVar73._8_4_ = auVar40._8_4_ * auVar51._8_4_;
      auVar73._12_4_ = auVar40._12_4_ * auVar51._12_4_;
      auVar40 = NEON_frecps(auVar73,auVar66,4);
      iVar43 = -(uint)(ABS(fVar24) < ABS(fVar32));
      iVar52 = -(uint)(ABS(fVar24) < ABS(fVar33));
      iVar53 = -(uint)(ABS(fVar24) < ABS(fVar34));
      iVar54 = -(uint)(ABS(fVar24) < ABS(fVar35));
      fVar55 = auVar73._0_4_ * auVar40._0_4_ * fVar55;
      fVar60 = auVar73._4_4_ * auVar40._4_4_ * fVar60;
      fVar61 = auVar73._8_4_ * auVar40._8_4_ * fVar61;
      fVar62 = auVar73._12_4_ * auVar40._12_4_ * fVar62;
      fVar55 = (float)CONCAT13((byte)((uint)fVar55 >> 0x18) & ~(byte)((uint)iVar43 >> 0x18),
                               CONCAT12((byte)((uint)fVar55 >> 0x10) & ~(byte)((uint)iVar43 >> 0x10)
                                        ,CONCAT11((byte)((uint)fVar55 >> 8) &
                                                  ~(byte)((uint)iVar43 >> 8),
                                                  SUB41(fVar55,0) & ~(byte)iVar43)));
      auVar56._0_8_ =
           CONCAT17((byte)((uint)fVar60 >> 0x18) & ~(byte)((uint)iVar52 >> 0x18),
                    CONCAT16((byte)((uint)fVar60 >> 0x10) & ~(byte)((uint)iVar52 >> 0x10),
                             CONCAT15((byte)((uint)fVar60 >> 8) & ~(byte)((uint)iVar52 >> 8),
                                      CONCAT14(SUB41(fVar60,0) & ~(byte)iVar52,fVar55))));
      auVar56[8] = SUB41(fVar61,0) & ~(byte)iVar53;
      auVar56[9] = (byte)((uint)fVar61 >> 8) & ~(byte)((uint)iVar53 >> 8);
      auVar56[10] = (byte)((uint)fVar61 >> 0x10) & ~(byte)((uint)iVar53 >> 0x10);
      auVar56[0xb] = (byte)((uint)fVar61 >> 0x18) & ~(byte)((uint)iVar53 >> 0x18);
      auVar59[0xc] = SUB41(fVar62,0) & ~(byte)iVar54;
      auVar59._0_12_ = auVar56;
      auVar59[0xd] = (byte)((uint)fVar62 >> 8) & ~(byte)((uint)iVar54 >> 8);
      auVar59[0xe] = (byte)((uint)fVar62 >> 0x10) & ~(byte)((uint)iVar54 >> 0x10);
      auVar59[0xf] = (byte)((uint)fVar62 >> 0x18) & ~(byte)((uint)iVar54 >> 0x18);
      auVar38._0_4_ = -(uint)(fVar32 < 0.0);
      auVar38._4_4_ = -(uint)(fVar33 < 0.0);
      auVar38._8_4_ = -(uint)(fVar34 < 0.0);
      auVar38._12_4_ = -(uint)(fVar35 < 0.0);
      auVar39._0_4_ = auVar36._0_4_ - fVar55;
      auVar39._4_4_ = auVar36._4_4_ - (float)((ulong)auVar56._0_8_ >> 0x20);
      auVar39._8_4_ = auVar36._8_4_ - auVar56._8_4_;
      auVar39._12_4_ = auVar36._12_4_ - auVar59._12_4_;
      auVar39 = auVar39 ^ (auVar39 ^ auVar59) & auVar38;
      param_3 = puVar19 + 2;
      puVar19[1] = auVar39._8_8_;
      *puVar19 = auVar39._0_8_;
      pfVar18 = param_2;
      puVar19 = param_3;
    } while (0xf < param_1);
  }
  if (param_1 != 0) {
    fVar32 = (float)*(undefined8 *)param_2;
    fVar33 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
    fVar34 = (float)*(undefined8 *)(param_2 + 2);
    fVar35 = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
    fVar55 = fVar20 + fVar22 * ABS(fVar32);
    fVar60 = fVar20 + fVar22 * ABS(fVar33);
    fVar61 = fVar20 + fVar22 * ABS(fVar34);
    fVar62 = fVar20 + fVar22 * ABS(fVar35);
    uVar29 = CONCAT14(SUB41(fVar60,0),(uint)(SUB41(fVar55,0) & 0x3f)) & 0x3f00ffffff;
    uVar1 = CONCAT35(0,uVar29);
    auVar30[8] = SUB41(fVar61,0) & 0x3f;
    auVar30._0_8_ = uVar1;
    auVar30._9_3_ = 0;
    auVar30[0xc] = SUB41(fVar62,0) & 0x3f;
    fVar63 = ABS(fVar32) + fVar23 * (fVar55 - fVar20);
    fVar67 = ABS(fVar33) + fVar23 * (fVar60 - fVar20);
    fVar68 = ABS(fVar34) + fVar23 * (fVar61 - fVar20);
    fVar69 = ABS(fVar35) + fVar23 * (fVar62 - fVar20);
    auVar51 = NEON_fmov(0x3f800000,4);
    iVar43 = -(uint)(ABS(fVar24) < ABS(fVar32));
    iVar52 = -(uint)(ABS(fVar24) < ABS(fVar33));
    iVar53 = -(uint)(ABS(fVar24) < ABS(fVar34));
    iVar54 = -(uint)(ABS(fVar24) < ABS(fVar35));
    fVar20 = (float)((int)fVar55 * 0x20000 + *(int *)(&DAT_004ebfd8 + (uVar1 & 0x3f) * 4));
    fVar22 = (float)((int)fVar60 * 0x20000 + *(int *)(&DAT_004ebfd8 + (uVar29 >> 0x1e)));
    fVar23 = (float)((int)fVar61 * 0x20000 +
                    *(int *)(&DAT_004ebfd8 + ((ulong)auVar30._8_5_ & 0x3f) * 4));
    fVar24 = (float)((int)fVar62 * 0x20000 + *(int *)(&DAT_004ebfd8 + (auVar30._8_5_ >> 0x1e)));
    fVar20 = fVar20 - (fVar63 + fVar63 * fVar31 * -fVar63) * fVar20;
    fVar22 = fVar22 - (fVar67 + fVar67 * fVar31 * -fVar67) * fVar22;
    fVar23 = fVar23 - (fVar68 + fVar68 * fVar31 * -fVar68) * fVar23;
    fVar24 = fVar24 - (fVar69 + fVar69 * fVar31 * -fVar69) * fVar24;
    auVar25._0_4_ = fVar20 + auVar51._0_4_;
    auVar25._4_4_ = fVar22 + auVar51._4_4_;
    auVar25._8_4_ = fVar23 + auVar51._8_4_;
    auVar25._12_4_ = fVar24 + auVar51._12_4_;
    auVar36 = NEON_frecpe(auVar25,4);
    auVar40 = NEON_frecps(auVar36,auVar25,4);
    auVar27._0_4_ = auVar36._0_4_ * auVar40._0_4_;
    auVar27._4_4_ = auVar36._4_4_ * auVar40._4_4_;
    auVar27._8_4_ = auVar36._8_4_ * auVar40._8_4_;
    auVar27._12_4_ = auVar36._12_4_ * auVar40._12_4_;
    auVar36 = NEON_frecps(auVar27,auVar25,4);
    fVar20 = auVar27._0_4_ * auVar36._0_4_ * fVar20;
    fVar22 = auVar27._4_4_ * auVar36._4_4_ * fVar22;
    fVar23 = auVar27._8_4_ * auVar36._8_4_ * fVar23;
    fVar24 = auVar27._12_4_ * auVar36._12_4_ * fVar24;
    fVar20 = (float)CONCAT13((byte)((uint)fVar20 >> 0x18) & ~(byte)((uint)iVar43 >> 0x18),
                             CONCAT12((byte)((uint)fVar20 >> 0x10) & ~(byte)((uint)iVar43 >> 0x10),
                                      CONCAT11((byte)((uint)fVar20 >> 8) &
                                               ~(byte)((uint)iVar43 >> 8),
                                               SUB41(fVar20,0) & ~(byte)iVar43)));
    auVar21._0_8_ =
         CONCAT17((byte)((uint)fVar22 >> 0x18) & ~(byte)((uint)iVar52 >> 0x18),
                  CONCAT16((byte)((uint)fVar22 >> 0x10) & ~(byte)((uint)iVar52 >> 0x10),
                           CONCAT15((byte)((uint)fVar22 >> 8) & ~(byte)((uint)iVar52 >> 8),
                                    CONCAT14(SUB41(fVar22,0) & ~(byte)iVar52,fVar20))));
    auVar21[8] = SUB41(fVar23,0) & ~(byte)iVar53;
    auVar21[9] = (byte)((uint)fVar23 >> 8) & ~(byte)((uint)iVar53 >> 8);
    auVar21[10] = (byte)((uint)fVar23 >> 0x10) & ~(byte)((uint)iVar53 >> 0x10);
    auVar21[0xb] = (byte)((uint)fVar23 >> 0x18) & ~(byte)((uint)iVar53 >> 0x18);
    auVar36[0xc] = SUB41(fVar24,0) & ~(byte)iVar54;
    auVar36._0_12_ = auVar21;
    auVar36[0xd] = (byte)((uint)fVar24 >> 8) & ~(byte)((uint)iVar54 >> 8);
    auVar36[0xe] = (byte)((uint)fVar24 >> 0x10) & ~(byte)((uint)iVar54 >> 0x10);
    auVar36[0xf] = (byte)((uint)fVar24 >> 0x18) & ~(byte)((uint)iVar54 >> 0x18);
    auVar26._0_4_ = -(uint)(fVar32 < 0.0);
    auVar26._4_4_ = -(uint)(fVar33 < 0.0);
    auVar26._8_4_ = -(uint)(fVar34 < 0.0);
    auVar26._12_4_ = -(uint)(fVar35 < 0.0);
    auVar28._0_4_ = auVar51._0_4_ - fVar20;
    auVar28._4_4_ = auVar51._4_4_ - (float)((ulong)auVar21._0_8_ >> 0x20);
    auVar28._8_4_ = auVar51._8_4_ - auVar21._8_4_;
    auVar28._12_4_ = auVar51._12_4_ - auVar36._12_4_;
    auVar36 = auVar36 ^ (auVar36 ^ auVar28) & ~auVar26;
    puVar19 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      puVar19 = param_3 + 1;
      *param_3 = auVar36._0_8_;
      auVar36 = NEON_ext(auVar36,auVar36,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *(int *)puVar19 = auVar36._0_4_;
      return;
    }
  }
  return;
}


// ==== 01854538  FUN_01854538  size=592

void FUN_01854538(undefined8 param_1,ulong param_2,long param_3,ulong *param_4,undefined8 param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 undefined8 *param_10)

{
  undefined4 uVar1;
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  uint uVar24;
  ulong *puVar25;
  ulong uVar26;
  undefined1 (*pauVar27) [16];
  ulong *puVar28;
  ulong uVar29;
  undefined1 uVar30;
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
  undefined2 uVar55;
  
  uVar26 = param_3 + 3U & 0xfffffffffffffffc;
  if (uVar26 < 8) {
    while( true ) {
      auVar37 = *param_6;
      auVar31 = param_6[1];
      auVar49 = param_6[2];
      auVar42 = param_6[3];
      if (uVar26 == 0) {
        pauVar27 = param_6 + 4;
        puVar25 = param_4;
      }
      else {
        puVar25 = (ulong *)((long)param_4 + 4);
        uVar29 = *param_4;
        pauVar27 = param_6 + 8;
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar31,0);
        auVar37._12_4_ = (int)((ulong)*(undefined8 *)(param_6[4] + 8) >> 0x20);
        auVar37._0_12_ = *(undefined1 (*) [12])param_6[4];
        auVar37 = NEON_sdot(auVar37,uVar1,1);
        auVar42._8_8_ = 0;
        auVar42._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar42,0);
        auVar23._12_4_ = (int)((ulong)*(undefined8 *)(param_6[5] + 8) >> 0x20);
        auVar23._0_12_ = *(undefined1 (*) [12])param_6[5];
        auVar31 = NEON_sdot(auVar23,uVar1,1);
        auVar49._8_8_ = 0;
        auVar49._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar49,0);
        auVar49 = NEON_sdot(param_6[6],uVar1,1);
        auVar52._8_8_ = 0;
        auVar52._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar52,0);
        auVar42 = NEON_sdot(param_6[7],uVar1,1);
      }
      auVar52 = NEON_scvtf(auVar37,4);
      auVar37 = NEON_scvtf(auVar31,4);
      auVar49 = NEON_scvtf(auVar49,4);
      uVar55 = (undefined2)*param_10;
      auVar31 = NEON_scvtf(auVar42,4);
      auVar53._0_8_ =
           CONCAT44((int)((float)((ulong)*(undefined8 *)*pauVar27 >> 0x20) * auVar52._4_4_),
                    (int)((float)*(undefined8 *)*pauVar27 * auVar52._0_4_));
      auVar53._8_4_ = (int)((float)*(undefined8 *)(*pauVar27 + 8) * auVar52._8_4_);
      auVar53._12_4_ =
           (int)((float)((ulong)*(undefined8 *)(*pauVar27 + 8) >> 0x20) * auVar52._12_4_);
      auVar40._0_4_ = (int)((float)*(undefined8 *)pauVar27[1] * auVar37._0_4_);
      auVar40._4_4_ = (int)((float)((ulong)*(undefined8 *)pauVar27[1] >> 0x20) * auVar37._4_4_);
      auVar40._8_4_ = (int)((float)*(undefined8 *)(pauVar27[1] + 8) * auVar37._8_4_);
      auVar40._12_4_ =
           (int)((float)((ulong)*(undefined8 *)(pauVar27[1] + 8) >> 0x20) * auVar37._12_4_);
      auVar46._0_8_ =
           CONCAT44((int)((float)((ulong)*(undefined8 *)pauVar27[2] >> 0x20) * auVar49._4_4_),
                    (int)((float)*(undefined8 *)pauVar27[2] * auVar49._0_4_));
      auVar46._8_4_ = (int)((float)*(undefined8 *)(pauVar27[2] + 8) * auVar49._8_4_);
      auVar46._12_4_ =
           (int)((float)((ulong)*(undefined8 *)(pauVar27[2] + 8) >> 0x20) * auVar49._12_4_);
      auVar54._8_8_ = auVar53._8_8_;
      auVar54._0_8_ = NEON_sqxtn(auVar53._0_8_,auVar53,4);
      auVar34._0_4_ = (int)((float)*(undefined8 *)pauVar27[3] * auVar31._0_4_);
      auVar34._4_4_ = (int)((float)((ulong)*(undefined8 *)pauVar27[3] >> 0x20) * auVar31._4_4_);
      auVar34._8_4_ = (int)((float)*(undefined8 *)(pauVar27[3] + 8) * auVar31._8_4_);
      auVar34._12_4_ =
           (int)((float)((ulong)*(undefined8 *)(pauVar27[3] + 8) >> 0x20) * auVar31._12_4_);
      auVar47._8_8_ = auVar46._8_8_;
      auVar47._0_8_ = NEON_sqxtn(auVar46._0_8_,auVar46,4);
      auVar31 = NEON_sqxtn2(auVar54,auVar40,4);
      auVar37 = NEON_sqxtn2(auVar47,auVar34,4);
      auVar16._2_2_ = uVar55;
      auVar16._0_2_ = uVar55;
      auVar16._4_2_ = uVar55;
      auVar16._6_2_ = uVar55;
      auVar16._8_2_ = uVar55;
      auVar16._10_2_ = uVar55;
      auVar16._12_2_ = uVar55;
      auVar16._14_2_ = uVar55;
      auVar31 = NEON_sqadd(auVar31,auVar16,2);
      auVar17._2_2_ = uVar55;
      auVar17._0_2_ = uVar55;
      auVar17._4_2_ = uVar55;
      auVar17._6_2_ = uVar55;
      auVar17._8_2_ = uVar55;
      auVar17._10_2_ = uVar55;
      auVar17._12_2_ = uVar55;
      auVar17._14_2_ = uVar55;
      auVar37 = NEON_sqadd(auVar37,auVar17,2);
      auVar35._8_8_ = auVar31._8_8_;
      auVar35._0_8_ = NEON_sqxtn(auVar31._0_8_,auVar31,2);
      auVar31 = NEON_sqxtn2(auVar35,auVar37,2);
      auVar41[0] = (undefined1)*(undefined8 *)((long)param_10 + 2);
      auVar41[1] = auVar41[0];
      auVar41[2] = auVar41[0];
      auVar41[3] = auVar41[0];
      auVar41[4] = auVar41[0];
      auVar41[5] = auVar41[0];
      auVar41[6] = auVar41[0];
      auVar41[7] = auVar41[0];
      auVar41[8] = auVar41[0];
      auVar41[9] = auVar41[0];
      auVar41[10] = auVar41[0];
      auVar41[0xb] = auVar41[0];
      auVar41[0xc] = auVar41[0];
      auVar41[0xd] = auVar41[0];
      auVar41[0xe] = auVar41[0];
      auVar41[0xf] = auVar41[0];
      auVar48[0] = (undefined1)*(undefined8 *)((long)param_10 + 3);
      auVar48[1] = auVar48[0];
      auVar48[2] = auVar48[0];
      auVar48[3] = auVar48[0];
      auVar48[4] = auVar48[0];
      auVar48[5] = auVar48[0];
      auVar48[6] = auVar48[0];
      auVar48[7] = auVar48[0];
      auVar48[8] = auVar48[0];
      auVar48[9] = auVar48[0];
      auVar48[10] = auVar48[0];
      auVar48[0xb] = auVar48[0];
      auVar48[0xc] = auVar48[0];
      auVar48[0xd] = auVar48[0];
      auVar48[0xe] = auVar48[0];
      auVar48[0xf] = auVar48[0];
      auVar31 = NEON_smax(auVar31,auVar41,1);
      auVar31 = NEON_smin(auVar31,auVar48,1);
      if (param_2 < 0x10) break;
      param_6 = pauVar27 + 4;
      param_7[1] = auVar31._8_8_;
      *param_7 = auVar31._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 0x10;
      param_4 = (ulong *)((long)puVar25 - uVar26);
      if (param_2 == 0) {
        return;
      }
    }
  }
  else {
    while( true ) {
      param_6 = param_6 + 8;
      puVar25 = param_4;
      uVar29 = uVar26;
      do {
        pauVar27 = param_6;
        puVar28 = puVar25 + 1;
        uVar18 = *puVar25;
        uVar29 = uVar29 - 8;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar2,0);
        auVar19._12_4_ = (int)((ulong)*(undefined8 *)(pauVar27[-4] + 8) >> 0x20);
        auVar19._0_12_ = *(undefined1 (*) [12])pauVar27[-4];
        NEON_sdot(auVar19,uVar1,1);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar3,0);
        auVar21._12_4_ = (int)((ulong)*(undefined8 *)(pauVar27[-3] + 8) >> 0x20);
        auVar21._0_12_ = *(undefined1 (*) [12])pauVar27[-3];
        NEON_sdot(auVar21,uVar1,1);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar4,0);
        NEON_sdot(pauVar27[-2],uVar1,1);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar5,0);
        NEON_sdot(pauVar27[-1],uVar1,1);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar6,1);
        auVar49 = NEON_sdot(*pauVar27,uVar1,1);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar7,1);
        auVar37 = NEON_sdot(pauVar27[1],uVar1,1);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar8,1);
        auVar42 = NEON_sdot(pauVar27[2],uVar1,1);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar18;
        uVar1 = SIMD_PIECE(auVar9,1);
        auVar31 = NEON_sdot(pauVar27[3],uVar1,1);
        param_6 = pauVar27 + 8;
        puVar25 = puVar28;
      } while (7 < uVar29);
      if (uVar29 == 0) {
        param_6 = pauVar27 + 4;
      }
      else {
        uVar29 = *puVar28;
        puVar28 = (ulong *)((long)param_4 + (uVar26 - 8 & 0xfffffffffffffff8) + 0xc);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar12,0);
        auVar20._12_4_ = (int)((ulong)*(undefined8 *)(pauVar27[4] + 8) >> 0x20);
        auVar20._0_12_ = *(undefined1 (*) [12])pauVar27[4];
        auVar49 = NEON_sdot(auVar20,uVar1,1);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar13,0);
        auVar22._12_4_ = (int)((ulong)*(undefined8 *)(pauVar27[5] + 8) >> 0x20);
        auVar22._0_12_ = *(undefined1 (*) [12])pauVar27[5];
        auVar37 = NEON_sdot(auVar22,uVar1,1);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar14,0);
        auVar42 = NEON_sdot(pauVar27[6],uVar1,1);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar29;
        uVar1 = SIMD_PIECE(auVar15,0);
        auVar31 = NEON_sdot(pauVar27[7],uVar1,1);
      }
      auVar49 = NEON_scvtf(auVar49,4);
      auVar37 = NEON_scvtf(auVar37,4);
      auVar42 = NEON_scvtf(auVar42,4);
      uVar55 = (undefined2)*param_10;
      auVar31 = NEON_scvtf(auVar31,4);
      auVar50._0_8_ =
           CONCAT44((int)((float)((ulong)*(undefined8 *)*param_6 >> 0x20) * auVar49._4_4_),
                    (int)((float)*(undefined8 *)*param_6 * auVar49._0_4_));
      auVar50._8_4_ = (int)((float)*(undefined8 *)(*param_6 + 8) * auVar49._8_4_);
      auVar50._12_4_ = (int)((float)((ulong)*(undefined8 *)(*param_6 + 8) >> 0x20) * auVar49._12_4_)
      ;
      auVar38._0_4_ = (int)((float)*(undefined8 *)param_6[1] * auVar37._0_4_);
      auVar38._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[1] >> 0x20) * auVar37._4_4_);
      auVar38._8_4_ = (int)((float)*(undefined8 *)(param_6[1] + 8) * auVar37._8_4_);
      auVar38._12_4_ =
           (int)((float)((ulong)*(undefined8 *)(param_6[1] + 8) >> 0x20) * auVar37._12_4_);
      auVar43._0_8_ =
           CONCAT44((int)((float)((ulong)*(undefined8 *)param_6[2] >> 0x20) * auVar42._4_4_),
                    (int)((float)*(undefined8 *)param_6[2] * auVar42._0_4_));
      auVar43._8_4_ = (int)((float)*(undefined8 *)(param_6[2] + 8) * auVar42._8_4_);
      auVar43._12_4_ =
           (int)((float)((ulong)*(undefined8 *)(param_6[2] + 8) >> 0x20) * auVar42._12_4_);
      auVar51._8_8_ = auVar50._8_8_;
      auVar51._0_8_ = NEON_sqxtn(auVar50._0_8_,auVar50,4);
      auVar32._0_4_ = (int)((float)*(undefined8 *)param_6[3] * auVar31._0_4_);
      auVar32._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[3] >> 0x20) * auVar31._4_4_);
      auVar32._8_4_ = (int)((float)*(undefined8 *)(param_6[3] + 8) * auVar31._8_4_);
      auVar32._12_4_ =
           (int)((float)((ulong)*(undefined8 *)(param_6[3] + 8) >> 0x20) * auVar31._12_4_);
      auVar44._8_8_ = auVar43._8_8_;
      auVar44._0_8_ = NEON_sqxtn(auVar43._0_8_,auVar43,4);
      auVar31 = NEON_sqxtn2(auVar51,auVar38,4);
      auVar37 = NEON_sqxtn2(auVar44,auVar32,4);
      auVar10._2_2_ = uVar55;
      auVar10._0_2_ = uVar55;
      auVar10._4_2_ = uVar55;
      auVar10._6_2_ = uVar55;
      auVar10._8_2_ = uVar55;
      auVar10._10_2_ = uVar55;
      auVar10._12_2_ = uVar55;
      auVar10._14_2_ = uVar55;
      auVar31 = NEON_sqadd(auVar31,auVar10,2);
      auVar11._2_2_ = uVar55;
      auVar11._0_2_ = uVar55;
      auVar11._4_2_ = uVar55;
      auVar11._6_2_ = uVar55;
      auVar11._8_2_ = uVar55;
      auVar11._10_2_ = uVar55;
      auVar11._12_2_ = uVar55;
      auVar11._14_2_ = uVar55;
      auVar37 = NEON_sqadd(auVar37,auVar11,2);
      auVar33._8_8_ = auVar31._8_8_;
      auVar33._0_8_ = NEON_sqxtn(auVar31._0_8_,auVar31,2);
      auVar31 = NEON_sqxtn2(auVar33,auVar37,2);
      auVar39[0] = (undefined1)*(undefined8 *)((long)param_10 + 2);
      auVar39[1] = auVar39[0];
      auVar39[2] = auVar39[0];
      auVar39[3] = auVar39[0];
      auVar39[4] = auVar39[0];
      auVar39[5] = auVar39[0];
      auVar39[6] = auVar39[0];
      auVar39[7] = auVar39[0];
      auVar39[8] = auVar39[0];
      auVar39[9] = auVar39[0];
      auVar39[10] = auVar39[0];
      auVar39[0xb] = auVar39[0];
      auVar39[0xc] = auVar39[0];
      auVar39[0xd] = auVar39[0];
      auVar39[0xe] = auVar39[0];
      auVar39[0xf] = auVar39[0];
      auVar45[0] = (undefined1)*(undefined8 *)((long)param_10 + 3);
      auVar45[1] = auVar45[0];
      auVar45[2] = auVar45[0];
      auVar45[3] = auVar45[0];
      auVar45[4] = auVar45[0];
      auVar45[5] = auVar45[0];
      auVar45[6] = auVar45[0];
      auVar45[7] = auVar45[0];
      auVar45[8] = auVar45[0];
      auVar45[9] = auVar45[0];
      auVar45[10] = auVar45[0];
      auVar45[0xb] = auVar45[0];
      auVar45[0xc] = auVar45[0];
      auVar45[0xd] = auVar45[0];
      auVar45[0xe] = auVar45[0];
      auVar45[0xf] = auVar45[0];
      auVar31 = NEON_smax(auVar31,auVar39,1);
      auVar31 = NEON_smin(auVar31,auVar45,1);
      if (param_2 < 0x10) break;
      param_6 = param_6 + 4;
      param_7[1] = auVar31._8_8_;
      *param_7 = auVar31._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 0x10;
      param_4 = (ulong *)((long)puVar28 - uVar26);
      if (param_2 == 0) {
        return;
      }
    }
  }
  uVar24 = (uint)param_2;
  if ((uVar24 >> 3 & 1) != 0) {
    *param_7 = auVar31._0_8_;
    auVar31 = NEON_ext(auVar31,auVar31,8,1);
    param_7 = param_7 + 1;
  }
  auVar36._0_8_ = auVar31._0_8_;
  if ((uVar24 >> 2 & 1) != 0) {
    *(int *)param_7 = auVar31._0_4_;
    param_7 = (undefined8 *)((long)param_7 + 4);
    auVar36._8_8_ = auVar31._8_8_;
    auVar36._0_8_ = NEON_ext(auVar36._0_8_,auVar36._0_8_,4,1);
    auVar31 = auVar36;
  }
  if ((uVar24 >> 1 & 1) == 0) {
    uVar30 = auVar31[0];
  }
  else {
    *(short *)param_7 = (short)auVar36._0_8_;
    param_7 = (undefined8 *)((long)param_7 + 2);
    auVar36._0_8_ = NEON_ext(auVar36._0_8_,auVar36._0_8_,2,1);
    uVar30 = (undefined1)auVar36._0_8_;
  }
  if ((param_2 & 1) == 0) {
    return;
  }
  *(undefined1 *)param_7 = uVar30;
  return;
}


// ==== 01854788  FUN_01854788  size=516

void FUN_01854788(undefined8 param_1,ulong param_2,long param_3,long param_4,undefined8 *param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 long param_10,ulong *param_11,undefined8 *param_12)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 *puVar23;
  undefined1 (*pauVar24) [16];
  ulong uVar25;
  uint uVar26;
  undefined8 *puVar27;
  ulong uVar28;
  ulong uVar29;
  undefined1 (*pauVar30) [16];
  long lVar31;
  undefined1 (*pauVar32) [16];
  ulong *puVar33;
  ulong *puVar34;
  undefined1 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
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
  undefined2 uVar51;
  
  uVar28 = param_3 + 3U & 0xfffffffffffffffc;
  uVar29 = uVar28 * 0x10 - 0x80 & 0xffffffffffffff80;
  do {
    auVar47 = *param_6;
    auVar40 = param_6[1];
    auVar43 = param_6[2];
    auVar36 = param_6[3];
    param_6 = param_6 + 4;
    lVar31 = param_4;
    pauVar32 = param_6;
    if (uVar28 < 8) {
      do {
        while( true ) {
          puVar27 = param_5 + 1;
          puVar33 = (ulong *)*param_5;
          param_5 = puVar27;
          if (uVar28 != 0) break;
          lVar31 = lVar31 + -8;
          if (lVar31 == 0) goto LAB_018548b0;
        }
        if (puVar33 != param_11) {
          puVar33 = (ulong *)((long)puVar33 + param_10);
        }
        auVar39._0_8_ = *(undefined8 *)(*param_6 + 8);
        puVar23 = *param_6;
        pauVar30 = param_6 + 1;
        pauVar24 = param_6 + 1;
        uVar25 = *puVar33;
        pauVar32 = param_6 + 2;
        pauVar1 = param_6 + 3;
        param_6 = param_6 + 4;
        auVar47._8_8_ = 0;
        auVar47._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar47,0);
        auVar40._10_2_ = (short)((ulong)auVar39._0_8_ >> 0x10);
        auVar40._0_10_ = *(unkbyte10 *)puVar23;
        auVar40._12_2_ = (short)((ulong)auVar39._0_8_ >> 0x20);
        auVar40._14_2_ = (short)((ulong)auVar39._0_8_ >> 0x30);
        auVar47 = NEON_sdot(auVar40,uVar2,1);
        auVar43._8_8_ = 0;
        auVar43._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar43,0);
        auVar36._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar24 + 8) >> 0x20);
        auVar36._0_12_ = *(undefined1 (*) [12])*pauVar30;
        auVar40 = NEON_sdot(auVar36,uVar2,1);
        auVar48._8_8_ = 0;
        auVar48._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar48,0);
        auVar43 = NEON_sdot(*pauVar32,uVar2,1);
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar22,0);
        auVar36 = NEON_sdot(*pauVar1,uVar2,1);
        lVar31 = lVar31 + -8;
      } while (lVar31 != 0);
    }
    else {
      do {
        while( true ) {
          puVar27 = param_5 + 1;
          puVar33 = (ulong *)*param_5;
          uVar25 = uVar28;
          param_6 = pauVar32;
          if (puVar33 != param_11) {
            puVar33 = (ulong *)((long)puVar33 + param_10);
          }
          do {
            pauVar30 = param_6;
            puVar34 = puVar33 + 1;
            uVar17 = *puVar33;
            uVar25 = uVar25 - 8;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar3,0);
            auVar18._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar30 + 8) >> 0x20);
            auVar18._0_12_ = *(undefined1 (*) [12])*pauVar30;
            NEON_sdot(auVar18,uVar2,1);
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar4,0);
            auVar20._12_4_ = (int)((ulong)*(undefined8 *)(pauVar30[1] + 8) >> 0x20);
            auVar20._0_12_ = *(undefined1 (*) [12])pauVar30[1];
            NEON_sdot(auVar20,uVar2,1);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar5,0);
            NEON_sdot(pauVar30[2],uVar2,1);
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar6,0);
            NEON_sdot(pauVar30[3],uVar2,1);
            param_6 = pauVar30 + 8;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar7,1);
            auVar47 = NEON_sdot(pauVar30[4],uVar2,1);
            auVar8._8_8_ = 0;
            auVar8._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar8,1);
            auVar40 = NEON_sdot(pauVar30[5],uVar2,1);
            auVar9._8_8_ = 0;
            auVar9._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar9,1);
            auVar43 = NEON_sdot(pauVar30[6],uVar2,1);
            auVar10._8_8_ = 0;
            auVar10._0_8_ = uVar17;
            uVar2 = SIMD_PIECE(auVar10,1);
            auVar36 = NEON_sdot(pauVar30[7],uVar2,1);
            puVar33 = puVar34;
          } while (7 < uVar25);
          param_5 = puVar27;
          if (uVar25 != 0) break;
          lVar31 = lVar31 + -8;
          pauVar32 = param_6;
          if (lVar31 == 0) goto LAB_018548b0;
        }
        uVar25 = *puVar34;
        puVar23 = *param_6;
        param_6 = (undefined1 (*) [16])(pauVar32[0xc] + uVar29);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar13,0);
        auVar19._12_4_ = (int)((ulong)*(undefined8 *)(pauVar30[8] + 8) >> 0x20);
        auVar19._0_12_ = *(undefined1 (*) [12])puVar23;
        auVar47 = NEON_sdot(auVar19,uVar2,1);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar14,0);
        auVar21._12_4_ = (int)((ulong)*(undefined8 *)(pauVar32[9] + uVar29 + 8) >> 0x20);
        auVar21._0_12_ = *(undefined1 (*) [12])(pauVar32[9] + uVar29);
        auVar40 = NEON_sdot(auVar21,uVar2,1);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar15,0);
        auVar43 = NEON_sdot(*(undefined1 (*) [16])(pauVar32[10] + uVar29),uVar2,1);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar25;
        uVar2 = SIMD_PIECE(auVar16,0);
        auVar36 = NEON_sdot(*(undefined1 (*) [16])(pauVar32[0xb] + uVar29),uVar2,1);
        lVar31 = lVar31 + -8;
        pauVar32 = param_6;
      } while (lVar31 != 0);
    }
LAB_018548b0:
    auVar48 = NEON_scvtf(auVar47,4);
    auVar47 = NEON_scvtf(auVar40,4);
    auVar43 = NEON_scvtf(auVar43,4);
    uVar51 = (undefined2)*param_12;
    auVar40 = NEON_scvtf(auVar36,4);
    auVar49._0_8_ =
         CONCAT44((int)((float)((ulong)*(undefined8 *)*param_6 >> 0x20) * auVar48._4_4_),
                  (int)((float)*(undefined8 *)*param_6 * auVar48._0_4_));
    auVar49._8_4_ = (int)((float)*(undefined8 *)(*param_6 + 8) * auVar48._8_4_);
    auVar49._12_4_ = (int)((float)((ulong)*(undefined8 *)(*param_6 + 8) >> 0x20) * auVar48._12_4_);
    auVar41._0_4_ = (int)((float)*(undefined8 *)param_6[1] * auVar47._0_4_);
    auVar41._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[1] >> 0x20) * auVar47._4_4_);
    auVar41._8_4_ = (int)((float)*(undefined8 *)(param_6[1] + 8) * auVar47._8_4_);
    auVar41._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[1] + 8) >> 0x20) * auVar47._12_4_)
    ;
    auVar44._0_8_ =
         CONCAT44((int)((float)((ulong)*(undefined8 *)param_6[2] >> 0x20) * auVar43._4_4_),
                  (int)((float)*(undefined8 *)param_6[2] * auVar43._0_4_));
    auVar44._8_4_ = (int)((float)*(undefined8 *)(param_6[2] + 8) * auVar43._8_4_);
    auVar44._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[2] + 8) >> 0x20) * auVar43._12_4_)
    ;
    auVar50._8_8_ = auVar49._8_8_;
    auVar50._0_8_ = NEON_sqxtn(auVar49._0_8_,auVar49,4);
    auVar37._0_4_ = (int)((float)*(undefined8 *)param_6[3] * auVar40._0_4_);
    auVar37._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[3] >> 0x20) * auVar40._4_4_);
    auVar37._8_4_ = (int)((float)*(undefined8 *)(param_6[3] + 8) * auVar40._8_4_);
    auVar37._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[3] + 8) >> 0x20) * auVar40._12_4_)
    ;
    auVar45._8_8_ = auVar44._8_8_;
    auVar45._0_8_ = NEON_sqxtn(auVar44._0_8_,auVar44,4);
    auVar40 = NEON_sqxtn2(auVar50,auVar41,4);
    auVar47 = NEON_sqxtn2(auVar45,auVar37,4);
    auVar11._2_2_ = uVar51;
    auVar11._0_2_ = uVar51;
    auVar11._4_2_ = uVar51;
    auVar11._6_2_ = uVar51;
    auVar11._8_2_ = uVar51;
    auVar11._10_2_ = uVar51;
    auVar11._12_2_ = uVar51;
    auVar11._14_2_ = uVar51;
    auVar40 = NEON_sqadd(auVar40,auVar11,2);
    auVar12._2_2_ = uVar51;
    auVar12._0_2_ = uVar51;
    auVar12._4_2_ = uVar51;
    auVar12._6_2_ = uVar51;
    auVar12._8_2_ = uVar51;
    auVar12._10_2_ = uVar51;
    auVar12._12_2_ = uVar51;
    auVar12._14_2_ = uVar51;
    auVar47 = NEON_sqadd(auVar47,auVar12,2);
    auVar38._8_8_ = auVar40._8_8_;
    auVar38._0_8_ = NEON_sqxtn(auVar40._0_8_,auVar40,2);
    auVar40 = NEON_sqxtn2(auVar38,auVar47,2);
    auVar42[0] = (undefined1)*(undefined8 *)((long)param_12 + 2);
    auVar42[1] = auVar42[0];
    auVar42[2] = auVar42[0];
    auVar42[3] = auVar42[0];
    auVar42[4] = auVar42[0];
    auVar42[5] = auVar42[0];
    auVar42[6] = auVar42[0];
    auVar42[7] = auVar42[0];
    auVar42[8] = auVar42[0];
    auVar42[9] = auVar42[0];
    auVar42[10] = auVar42[0];
    auVar42[0xb] = auVar42[0];
    auVar42[0xc] = auVar42[0];
    auVar42[0xd] = auVar42[0];
    auVar42[0xe] = auVar42[0];
    auVar42[0xf] = auVar42[0];
    auVar46[0] = (undefined1)*(undefined8 *)((long)param_12 + 3);
    auVar46[1] = auVar46[0];
    auVar46[2] = auVar46[0];
    auVar46[3] = auVar46[0];
    auVar46[4] = auVar46[0];
    auVar46[5] = auVar46[0];
    auVar46[6] = auVar46[0];
    auVar46[7] = auVar46[0];
    auVar46[8] = auVar46[0];
    auVar46[9] = auVar46[0];
    auVar46[10] = auVar46[0];
    auVar46[0xb] = auVar46[0];
    auVar46[0xc] = auVar46[0];
    auVar46[0xd] = auVar46[0];
    auVar46[0xe] = auVar46[0];
    auVar46[0xf] = auVar46[0];
    auVar40 = NEON_smax(auVar40,auVar42,1);
    auVar40 = NEON_smin(auVar40,auVar46,1);
    if (param_2 < 0x10) {
      uVar26 = (uint)param_2;
      if ((uVar26 >> 3 & 1) != 0) {
        *param_7 = auVar40._0_8_;
        auVar40 = NEON_ext(auVar40,auVar40,8,1);
        param_7 = param_7 + 1;
      }
      auVar39._0_8_ = auVar40._0_8_;
      if ((uVar26 >> 2 & 1) != 0) {
        *(int *)param_7 = auVar40._0_4_;
        param_7 = (undefined8 *)((long)param_7 + 4);
        auVar39._8_8_ = auVar40._8_8_;
        auVar39._0_8_ = NEON_ext(auVar39._0_8_,auVar39._0_8_,4,1);
        auVar40 = auVar39;
      }
      if ((uVar26 >> 1 & 1) == 0) {
        uVar35 = auVar40[0];
      }
      else {
        *(short *)param_7 = (short)auVar39._0_8_;
        param_7 = (undefined8 *)((long)param_7 + 2);
        auVar39._0_8_ = NEON_ext(auVar39._0_8_,auVar39._0_8_,2,1);
        uVar35 = (undefined1)auVar39._0_8_;
      }
      if ((param_2 & 1) == 0) {
        return;
      }
      *(undefined1 *)param_7 = uVar35;
      return;
    }
    param_6 = param_6 + 4;
    param_7[1] = auVar40._8_8_;
    *param_7 = auVar40._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 0x10;
    param_5 = (undefined8 *)((long)puVar27 - param_4);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 0185498c  FUN_0185498c  size=600

void FUN_0185498c(undefined8 param_1,ulong param_2,long param_3,ulong *param_4,undefined8 param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 undefined8 *param_10)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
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
  ulong uVar25;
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
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 (*pauVar44) [16];
  uint uVar45;
  ulong *puVar46;
  undefined1 (*pauVar47) [16];
  ulong uVar48;
  ulong *puVar49;
  ulong uVar50;
  undefined1 uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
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
  undefined4 uVar75;
  int iVar76;
  undefined4 uVar77;
  undefined2 uVar78;
  
  uVar48 = param_3 + 3U & 0xfffffffffffffffc;
  if (uVar48 < 8) {
    while( true ) {
      auVar52 = *param_6;
      auVar60 = param_6[1];
      auVar65 = param_6[2];
      auVar72 = param_6[3];
      if (uVar48 == 0) {
        param_6 = param_6 + 4;
        puVar46 = param_4;
      }
      else {
        puVar46 = (ulong *)((long)param_4 + 4);
        uVar50 = *param_4;
        pauVar47 = param_6 + 4;
        pauVar44 = param_6 + 4;
        pauVar2 = param_6 + 5;
        auVar59._0_8_ = *(undefined8 *)(param_6[5] + 8);
        pauVar1 = param_6 + 6;
        pauVar3 = param_6 + 7;
        param_6 = param_6 + 8;
        auVar52._8_8_ = 0;
        auVar52._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar52,0);
        auVar36._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar44 + 8) >> 0x20);
        auVar36._0_12_ = *(undefined1 (*) [12])*pauVar47;
        auVar52 = NEON_sdot(auVar36,uVar75,1);
        auVar60._8_8_ = 0;
        auVar60._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar60,0);
        auVar43._10_2_ = (short)((ulong)auVar59._0_8_ >> 0x10);
        auVar43._0_10_ = *(unkbyte10 *)*pauVar2;
        auVar43._12_2_ = (short)((ulong)auVar59._0_8_ >> 0x20);
        auVar43._14_2_ = (short)((ulong)auVar59._0_8_ >> 0x30);
        auVar60 = NEON_sdot(auVar43,uVar75,1);
        auVar65._8_8_ = 0;
        auVar65._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar65,0);
        auVar65 = NEON_sdot(*pauVar1,uVar75,1);
        auVar72._8_8_ = 0;
        auVar72._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar72,0);
        auVar72 = NEON_sdot(*pauVar3,uVar75,1);
      }
      uVar75 = (undefined4)*param_10;
      uVar77 = (undefined4)param_10[1];
      uVar78 = (undefined2)*(undefined8 *)((long)param_10 + 0xc);
      auVar21._4_4_ = uVar75;
      auVar21._0_4_ = uVar75;
      auVar21._8_4_ = uVar75;
      auVar21._12_4_ = uVar75;
      auVar52 = NEON_sqshl(auVar52,auVar21,4);
      auVar22._4_4_ = uVar75;
      auVar22._0_4_ = uVar75;
      auVar22._8_4_ = uVar75;
      auVar22._12_4_ = uVar75;
      auVar60 = NEON_sqshl(auVar60,auVar22,4);
      auVar23._4_4_ = uVar75;
      auVar23._0_4_ = uVar75;
      auVar23._8_4_ = uVar75;
      auVar23._12_4_ = uVar75;
      auVar65 = NEON_sqshl(auVar65,auVar23,4);
      auVar24._4_4_ = uVar75;
      auVar24._0_4_ = uVar75;
      auVar24._8_4_ = uVar75;
      auVar24._12_4_ = uVar75;
      auVar72 = NEON_sqshl(auVar72,auVar24,4);
      iVar76 = (int)*(undefined8 *)((long)param_10 + 4);
      lVar4 = (long)iVar76;
      auVar56._4_4_ = (int)((ulong)(auVar52._4_4_ * lVar4 * 2) >> 0x20);
      auVar56._0_4_ = (int)((ulong)(auVar52._0_4_ * lVar4 * 2) >> 0x20);
      auVar56._8_4_ = (int)((ulong)(auVar52._8_4_ * lVar4 * 2) >> 0x20);
      auVar56._12_4_ = (int)((ulong)(auVar52._12_4_ * lVar4 * 2) >> 0x20);
      lVar4 = (long)iVar76;
      auVar63._4_4_ = (int)((ulong)(auVar60._4_4_ * lVar4 * 2) >> 0x20);
      auVar63._0_4_ = (int)((ulong)(auVar60._0_4_ * lVar4 * 2) >> 0x20);
      auVar63._8_4_ = (int)((ulong)(auVar60._8_4_ * lVar4 * 2) >> 0x20);
      auVar63._12_4_ = (int)((ulong)(auVar60._12_4_ * lVar4 * 2) >> 0x20);
      lVar4 = (long)iVar76;
      auVar69._4_4_ = (int)((ulong)(auVar65._4_4_ * lVar4 * 2) >> 0x20);
      auVar69._0_4_ = (int)((ulong)(auVar65._0_4_ * lVar4 * 2) >> 0x20);
      auVar69._8_4_ = (int)((ulong)(auVar65._8_4_ * lVar4 * 2) >> 0x20);
      auVar69._12_4_ = (int)((ulong)(auVar65._12_4_ * lVar4 * 2) >> 0x20);
      auVar32._4_4_ = uVar77;
      auVar32._0_4_ = uVar77;
      auVar32._8_4_ = uVar77;
      auVar32._12_4_ = uVar77;
      auVar52 = NEON_srshl(auVar56,auVar32,4);
      lVar4 = (long)iVar76;
      auVar74._4_4_ = (int)((ulong)(auVar72._4_4_ * lVar4 * 2) >> 0x20);
      auVar74._0_4_ = (int)((ulong)(auVar72._0_4_ * lVar4 * 2) >> 0x20);
      auVar74._8_4_ = (int)((ulong)(auVar72._8_4_ * lVar4 * 2) >> 0x20);
      auVar74._12_4_ = (int)((ulong)(auVar72._12_4_ * lVar4 * 2) >> 0x20);
      auVar33._4_4_ = uVar77;
      auVar33._0_4_ = uVar77;
      auVar33._8_4_ = uVar77;
      auVar33._12_4_ = uVar77;
      auVar60 = NEON_srshl(auVar63,auVar33,4);
      auVar34._4_4_ = uVar77;
      auVar34._0_4_ = uVar77;
      auVar34._8_4_ = uVar77;
      auVar34._12_4_ = uVar77;
      auVar65 = NEON_srshl(auVar69,auVar34,4);
      auVar57._8_8_ = auVar52._8_8_;
      auVar57._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
      auVar35._4_4_ = uVar77;
      auVar35._0_4_ = uVar77;
      auVar35._8_4_ = uVar77;
      auVar35._12_4_ = uVar77;
      auVar72 = NEON_srshl(auVar74,auVar35,4);
      auVar70._8_8_ = auVar65._8_8_;
      auVar70._0_8_ = NEON_sqxtn(auVar65._0_8_,auVar65,4);
      auVar52 = NEON_sqxtn2(auVar57,auVar60,4);
      auVar60 = NEON_sqxtn2(auVar70,auVar72,4);
      auVar41._2_2_ = uVar78;
      auVar41._0_2_ = uVar78;
      auVar41._4_2_ = uVar78;
      auVar41._6_2_ = uVar78;
      auVar41._8_2_ = uVar78;
      auVar41._10_2_ = uVar78;
      auVar41._12_2_ = uVar78;
      auVar41._14_2_ = uVar78;
      auVar52 = NEON_sqadd(auVar52,auVar41,2);
      auVar42._2_2_ = uVar78;
      auVar42._0_2_ = uVar78;
      auVar42._4_2_ = uVar78;
      auVar42._6_2_ = uVar78;
      auVar42._8_2_ = uVar78;
      auVar42._10_2_ = uVar78;
      auVar42._12_2_ = uVar78;
      auVar42._14_2_ = uVar78;
      auVar60 = NEON_sqadd(auVar60,auVar42,2);
      auVar58._8_8_ = auVar52._8_8_;
      auVar58._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,2);
      auVar52 = NEON_sqxtn2(auVar58,auVar60,2);
      uVar51 = *(undefined1 *)((long)param_10 + 0xe);
      auVar64[1] = uVar51;
      auVar64[0] = uVar51;
      auVar64[2] = uVar51;
      auVar64[3] = uVar51;
      auVar64[4] = uVar51;
      auVar64[5] = uVar51;
      auVar64[6] = uVar51;
      auVar64[7] = uVar51;
      auVar64[8] = uVar51;
      auVar64[9] = uVar51;
      auVar64[10] = uVar51;
      auVar64[0xb] = uVar51;
      auVar64[0xc] = uVar51;
      auVar64[0xd] = uVar51;
      auVar64[0xe] = uVar51;
      auVar64[0xf] = uVar51;
      uVar51 = *(undefined1 *)((long)param_10 + 0xf);
      auVar71[1] = uVar51;
      auVar71[0] = uVar51;
      auVar71[2] = uVar51;
      auVar71[3] = uVar51;
      auVar71[4] = uVar51;
      auVar71[5] = uVar51;
      auVar71[6] = uVar51;
      auVar71[7] = uVar51;
      auVar71[8] = uVar51;
      auVar71[9] = uVar51;
      auVar71[10] = uVar51;
      auVar71[0xb] = uVar51;
      auVar71[0xc] = uVar51;
      auVar71[0xd] = uVar51;
      auVar71[0xe] = uVar51;
      auVar71[0xf] = uVar51;
      auVar52 = NEON_smax(auVar52,auVar64,1);
      auVar52 = NEON_smin(auVar52,auVar71,1);
      if (param_2 < 0x10) break;
      param_7[1] = auVar52._8_8_;
      *param_7 = auVar52._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 0x10;
      param_4 = (ulong *)((long)puVar46 - uVar48);
      if (param_2 == 0) {
        return;
      }
    }
  }
  else {
    while( true ) {
      param_6 = param_6 + 8;
      puVar46 = param_4;
      uVar50 = uVar48;
      do {
        pauVar47 = param_6;
        puVar49 = puVar46 + 1;
        uVar25 = *puVar46;
        auVar59._0_8_ = *(undefined8 *)(pauVar47[-3] + 8);
        uVar50 = uVar50 - 8;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar5,0);
        auVar26._12_4_ = (int)((ulong)*(undefined8 *)(pauVar47[-4] + 8) >> 0x20);
        auVar26._0_12_ = *(undefined1 (*) [12])pauVar47[-4];
        NEON_sdot(auVar26,uVar75,1);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar6,0);
        auVar37._10_2_ = (short)((ulong)auVar59._0_8_ >> 0x10);
        auVar37._0_10_ = *(unkbyte10 *)pauVar47[-3];
        auVar37._12_2_ = (short)((ulong)auVar59._0_8_ >> 0x20);
        auVar37._14_2_ = (short)((ulong)auVar59._0_8_ >> 0x30);
        NEON_sdot(auVar37,uVar75,1);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar7,0);
        NEON_sdot(pauVar47[-2],uVar75,1);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar8,0);
        NEON_sdot(pauVar47[-1],uVar75,1);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar9,1);
        auVar52 = NEON_sdot(*pauVar47,uVar75,1);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar10,1);
        auVar60 = NEON_sdot(pauVar47[1],uVar75,1);
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar11,1);
        auVar65 = NEON_sdot(pauVar47[2],uVar75,1);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar25;
        uVar75 = SIMD_PIECE(auVar12,1);
        auVar72 = NEON_sdot(pauVar47[3],uVar75,1);
        param_6 = pauVar47 + 8;
        puVar46 = puVar49;
      } while (7 < uVar50);
      if (uVar50 == 0) {
        param_6 = pauVar47 + 4;
      }
      else {
        uVar50 = *puVar49;
        auVar59._0_8_ = *(undefined8 *)(pauVar47[5] + 8);
        puVar49 = (ulong *)((long)param_4 + (uVar48 - 8 & 0xfffffffffffffff8) + 0xc);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar17,0);
        auVar31._12_4_ = (int)((ulong)*(undefined8 *)(pauVar47[4] + 8) >> 0x20);
        auVar31._0_12_ = *(undefined1 (*) [12])pauVar47[4];
        auVar52 = NEON_sdot(auVar31,uVar75,1);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar18,0);
        auVar40._10_2_ = (short)((ulong)auVar59._0_8_ >> 0x10);
        auVar40._0_10_ = *(unkbyte10 *)pauVar47[5];
        auVar40._12_2_ = (short)((ulong)auVar59._0_8_ >> 0x20);
        auVar40._14_2_ = (short)((ulong)auVar59._0_8_ >> 0x30);
        auVar60 = NEON_sdot(auVar40,uVar75,1);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar19,0);
        auVar65 = NEON_sdot(pauVar47[6],uVar75,1);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar50;
        uVar75 = SIMD_PIECE(auVar20,0);
        auVar72 = NEON_sdot(pauVar47[7],uVar75,1);
      }
      uVar75 = (undefined4)*param_10;
      uVar77 = (undefined4)param_10[1];
      uVar78 = (undefined2)*(undefined8 *)((long)param_10 + 0xc);
      auVar13._4_4_ = uVar75;
      auVar13._0_4_ = uVar75;
      auVar13._8_4_ = uVar75;
      auVar13._12_4_ = uVar75;
      auVar52 = NEON_sqshl(auVar52,auVar13,4);
      auVar14._4_4_ = uVar75;
      auVar14._0_4_ = uVar75;
      auVar14._8_4_ = uVar75;
      auVar14._12_4_ = uVar75;
      auVar60 = NEON_sqshl(auVar60,auVar14,4);
      auVar15._4_4_ = uVar75;
      auVar15._0_4_ = uVar75;
      auVar15._8_4_ = uVar75;
      auVar15._12_4_ = uVar75;
      auVar65 = NEON_sqshl(auVar65,auVar15,4);
      auVar16._4_4_ = uVar75;
      auVar16._0_4_ = uVar75;
      auVar16._8_4_ = uVar75;
      auVar16._12_4_ = uVar75;
      auVar72 = NEON_sqshl(auVar72,auVar16,4);
      iVar76 = (int)*(undefined8 *)((long)param_10 + 4);
      lVar4 = (long)iVar76;
      auVar53._4_4_ = (int)((ulong)(auVar52._4_4_ * lVar4 * 2) >> 0x20);
      auVar53._0_4_ = (int)((ulong)(auVar52._0_4_ * lVar4 * 2) >> 0x20);
      auVar53._8_4_ = (int)((ulong)(auVar52._8_4_ * lVar4 * 2) >> 0x20);
      auVar53._12_4_ = (int)((ulong)(auVar52._12_4_ * lVar4 * 2) >> 0x20);
      lVar4 = (long)iVar76;
      auVar61._4_4_ = (int)((ulong)(auVar60._4_4_ * lVar4 * 2) >> 0x20);
      auVar61._0_4_ = (int)((ulong)(auVar60._0_4_ * lVar4 * 2) >> 0x20);
      auVar61._8_4_ = (int)((ulong)(auVar60._8_4_ * lVar4 * 2) >> 0x20);
      auVar61._12_4_ = (int)((ulong)(auVar60._12_4_ * lVar4 * 2) >> 0x20);
      lVar4 = (long)iVar76;
      auVar66._4_4_ = (int)((ulong)(auVar65._4_4_ * lVar4 * 2) >> 0x20);
      auVar66._0_4_ = (int)((ulong)(auVar65._0_4_ * lVar4 * 2) >> 0x20);
      auVar66._8_4_ = (int)((ulong)(auVar65._8_4_ * lVar4 * 2) >> 0x20);
      auVar66._12_4_ = (int)((ulong)(auVar65._12_4_ * lVar4 * 2) >> 0x20);
      auVar27._4_4_ = uVar77;
      auVar27._0_4_ = uVar77;
      auVar27._8_4_ = uVar77;
      auVar27._12_4_ = uVar77;
      auVar52 = NEON_srshl(auVar53,auVar27,4);
      lVar4 = (long)iVar76;
      auVar73._4_4_ = (int)((ulong)(auVar72._4_4_ * lVar4 * 2) >> 0x20);
      auVar73._0_4_ = (int)((ulong)(auVar72._0_4_ * lVar4 * 2) >> 0x20);
      auVar73._8_4_ = (int)((ulong)(auVar72._8_4_ * lVar4 * 2) >> 0x20);
      auVar73._12_4_ = (int)((ulong)(auVar72._12_4_ * lVar4 * 2) >> 0x20);
      auVar28._4_4_ = uVar77;
      auVar28._0_4_ = uVar77;
      auVar28._8_4_ = uVar77;
      auVar28._12_4_ = uVar77;
      auVar60 = NEON_srshl(auVar61,auVar28,4);
      auVar29._4_4_ = uVar77;
      auVar29._0_4_ = uVar77;
      auVar29._8_4_ = uVar77;
      auVar29._12_4_ = uVar77;
      auVar65 = NEON_srshl(auVar66,auVar29,4);
      auVar54._8_8_ = auVar52._8_8_;
      auVar54._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
      auVar30._4_4_ = uVar77;
      auVar30._0_4_ = uVar77;
      auVar30._8_4_ = uVar77;
      auVar30._12_4_ = uVar77;
      auVar72 = NEON_srshl(auVar73,auVar30,4);
      auVar67._8_8_ = auVar65._8_8_;
      auVar67._0_8_ = NEON_sqxtn(auVar65._0_8_,auVar65,4);
      auVar52 = NEON_sqxtn2(auVar54,auVar60,4);
      auVar60 = NEON_sqxtn2(auVar67,auVar72,4);
      auVar38._2_2_ = uVar78;
      auVar38._0_2_ = uVar78;
      auVar38._4_2_ = uVar78;
      auVar38._6_2_ = uVar78;
      auVar38._8_2_ = uVar78;
      auVar38._10_2_ = uVar78;
      auVar38._12_2_ = uVar78;
      auVar38._14_2_ = uVar78;
      auVar52 = NEON_sqadd(auVar52,auVar38,2);
      auVar39._2_2_ = uVar78;
      auVar39._0_2_ = uVar78;
      auVar39._4_2_ = uVar78;
      auVar39._6_2_ = uVar78;
      auVar39._8_2_ = uVar78;
      auVar39._10_2_ = uVar78;
      auVar39._12_2_ = uVar78;
      auVar39._14_2_ = uVar78;
      auVar60 = NEON_sqadd(auVar60,auVar39,2);
      auVar55._8_8_ = auVar52._8_8_;
      auVar55._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,2);
      auVar52 = NEON_sqxtn2(auVar55,auVar60,2);
      uVar51 = *(undefined1 *)((long)param_10 + 0xe);
      auVar62[1] = uVar51;
      auVar62[0] = uVar51;
      auVar62[2] = uVar51;
      auVar62[3] = uVar51;
      auVar62[4] = uVar51;
      auVar62[5] = uVar51;
      auVar62[6] = uVar51;
      auVar62[7] = uVar51;
      auVar62[8] = uVar51;
      auVar62[9] = uVar51;
      auVar62[10] = uVar51;
      auVar62[0xb] = uVar51;
      auVar62[0xc] = uVar51;
      auVar62[0xd] = uVar51;
      auVar62[0xe] = uVar51;
      auVar62[0xf] = uVar51;
      uVar51 = *(undefined1 *)((long)param_10 + 0xf);
      auVar68[1] = uVar51;
      auVar68[0] = uVar51;
      auVar68[2] = uVar51;
      auVar68[3] = uVar51;
      auVar68[4] = uVar51;
      auVar68[5] = uVar51;
      auVar68[6] = uVar51;
      auVar68[7] = uVar51;
      auVar68[8] = uVar51;
      auVar68[9] = uVar51;
      auVar68[10] = uVar51;
      auVar68[0xb] = uVar51;
      auVar68[0xc] = uVar51;
      auVar68[0xd] = uVar51;
      auVar68[0xe] = uVar51;
      auVar68[0xf] = uVar51;
      auVar52 = NEON_smax(auVar52,auVar62,1);
      auVar52 = NEON_smin(auVar52,auVar68,1);
      if (param_2 < 0x10) break;
      param_7[1] = auVar52._8_8_;
      *param_7 = auVar52._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 0x10;
      param_4 = (ulong *)((long)puVar49 - uVar48);
      if (param_2 == 0) {
        return;
      }
    }
  }
  uVar45 = (uint)param_2;
  if ((uVar45 >> 3 & 1) != 0) {
    *param_7 = auVar52._0_8_;
    auVar52 = NEON_ext(auVar52,auVar52,8,1);
    param_7 = param_7 + 1;
  }
  auVar59._0_8_ = auVar52._0_8_;
  if ((uVar45 >> 2 & 1) != 0) {
    *(int *)param_7 = auVar52._0_4_;
    param_7 = (undefined8 *)((long)param_7 + 4);
    auVar59._8_8_ = auVar52._8_8_;
    auVar59._0_8_ = NEON_ext(auVar59._0_8_,auVar59._0_8_,4,1);
    auVar52 = auVar59;
  }
  if ((uVar45 >> 1 & 1) == 0) {
    uVar51 = auVar52[0];
  }
  else {
    *(short *)param_7 = (short)auVar59._0_8_;
    param_7 = (undefined8 *)((long)param_7 + 2);
    auVar59._0_8_ = NEON_ext(auVar59._0_8_,auVar59._0_8_,2,1);
    uVar51 = (undefined1)auVar59._0_8_;
  }
  if ((param_2 & 1) == 0) {
    return;
  }
  *(undefined1 *)param_7 = uVar51;
  return;
}


// ==== 01854be4  FUN_01854be4  size=520

void FUN_01854be4(undefined8 param_1,ulong param_2,long param_3,long param_4,undefined8 *param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 long param_10,ulong *param_11,undefined8 *param_12)

{
  undefined1 (*pauVar1) [16];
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulong uVar18;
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
  undefined1 *puVar31;
  undefined1 (*pauVar32) [16];
  undefined1 *puVar33;
  uint uVar34;
  undefined8 *puVar35;
  undefined1 (*pauVar36) [16];
  ulong uVar37;
  ulong uVar38;
  long lVar39;
  undefined1 (*pauVar40) [16];
  ulong *puVar41;
  ulong *puVar42;
  ulong uVar43;
  undefined1 uVar44;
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
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined4 uVar59;
  int iVar60;
  undefined4 uVar61;
  undefined2 uVar62;
  
  uVar37 = param_3 + 3U & 0xfffffffffffffffc;
  uVar38 = uVar37 * 0x10 - 0x80 & 0xffffffffffffff80;
  do {
    auVar45 = *param_6;
    auVar50 = param_6[1];
    auVar53 = param_6[2];
    auVar57 = param_6[3];
    param_6 = param_6 + 4;
    lVar39 = param_4;
    pauVar40 = param_6;
    if (uVar37 < 8) {
      do {
        while( true ) {
          puVar35 = param_5 + 1;
          puVar41 = (ulong *)*param_5;
          param_5 = puVar35;
          if (uVar37 != 0) break;
          lVar39 = lVar39 + -8;
          if (lVar39 == 0) goto LAB_01854d0c;
        }
        if (puVar41 != param_11) {
          puVar41 = (ulong *)((long)puVar41 + param_10);
        }
        puVar31 = *param_6;
        puVar33 = *param_6;
        pauVar36 = param_6 + 1;
        pauVar32 = param_6 + 1;
        uVar43 = *puVar41;
        pauVar40 = param_6 + 2;
        pauVar1 = param_6 + 3;
        param_6 = param_6 + 4;
        auVar53._8_8_ = 0;
        auVar53._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar53,0);
        auVar45._12_4_ = (int)((ulong)*(undefined8 *)(puVar31 + 8) >> 0x20);
        auVar45._0_12_ = *(undefined1 (*) [12])puVar33;
        auVar45 = NEON_sdot(auVar45,uVar59,1);
        auVar57._8_8_ = 0;
        auVar57._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar57,0);
        auVar50._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar32 + 8) >> 0x20);
        auVar50._0_12_ = *(undefined1 (*) [12])*pauVar36;
        auVar50 = NEON_sdot(auVar50,uVar59,1);
        auVar29._8_8_ = 0;
        auVar29._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar29,0);
        auVar53 = NEON_sdot(*pauVar40,uVar59,1);
        auVar30._8_8_ = 0;
        auVar30._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar30,0);
        auVar57 = NEON_sdot(*pauVar1,uVar59,1);
        lVar39 = lVar39 + -8;
      } while (lVar39 != 0);
    }
    else {
      do {
        while( true ) {
          puVar35 = param_5 + 1;
          puVar41 = (ulong *)*param_5;
          param_6 = pauVar40;
          uVar43 = uVar37;
          if (puVar41 != param_11) {
            puVar41 = (ulong *)((long)puVar41 + param_10);
          }
          do {
            pauVar36 = param_6;
            puVar42 = puVar41 + 1;
            uVar18 = *puVar41;
            auVar49._0_8_ = *(undefined8 *)(pauVar36[1] + 8);
            uVar43 = uVar43 - 8;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar2,0);
            auVar19._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar36 + 8) >> 0x20);
            auVar19._0_12_ = *(undefined1 (*) [12])*pauVar36;
            NEON_sdot(auVar19,uVar59,1);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar3,0);
            auVar25._10_2_ = (short)((ulong)auVar49._0_8_ >> 0x10);
            auVar25._0_10_ = *(unkbyte10 *)pauVar36[1];
            auVar25._12_2_ = (short)((ulong)auVar49._0_8_ >> 0x20);
            auVar25._14_2_ = (short)((ulong)auVar49._0_8_ >> 0x30);
            NEON_sdot(auVar25,uVar59,1);
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar4,0);
            NEON_sdot(pauVar36[2],uVar59,1);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar5,0);
            NEON_sdot(pauVar36[3],uVar59,1);
            param_6 = pauVar36 + 8;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar6,1);
            auVar45 = NEON_sdot(pauVar36[4],uVar59,1);
            auVar7._8_8_ = 0;
            auVar7._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar7,1);
            auVar50 = NEON_sdot(pauVar36[5],uVar59,1);
            auVar8._8_8_ = 0;
            auVar8._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar8,1);
            auVar53 = NEON_sdot(pauVar36[6],uVar59,1);
            auVar9._8_8_ = 0;
            auVar9._0_8_ = uVar18;
            uVar59 = SIMD_PIECE(auVar9,1);
            auVar57 = NEON_sdot(pauVar36[7],uVar59,1);
            puVar41 = puVar42;
          } while (7 < uVar43);
          param_5 = puVar35;
          if (uVar43 != 0) break;
          lVar39 = lVar39 + -8;
          pauVar40 = param_6;
          if (lVar39 == 0) goto LAB_01854d0c;
        }
        uVar43 = *puVar42;
        puVar31 = *param_6;
        auVar49._0_8_ = *(undefined8 *)(pauVar40[9] + uVar38 + 8);
        param_6 = (undefined1 (*) [16])(pauVar40[0xc] + uVar38);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar14,0);
        auVar24._12_4_ = (int)((ulong)*(undefined8 *)(pauVar36[8] + 8) >> 0x20);
        auVar24._0_12_ = *(undefined1 (*) [12])puVar31;
        auVar45 = NEON_sdot(auVar24,uVar59,1);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar15,0);
        auVar28._10_2_ = (short)((ulong)auVar49._0_8_ >> 0x10);
        auVar28._0_10_ = *(unkbyte10 *)(pauVar40[9] + uVar38);
        auVar28._12_2_ = (short)((ulong)auVar49._0_8_ >> 0x20);
        auVar28._14_2_ = (short)((ulong)auVar49._0_8_ >> 0x30);
        auVar50 = NEON_sdot(auVar28,uVar59,1);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar16,0);
        auVar53 = NEON_sdot(*(undefined1 (*) [16])(pauVar40[10] + uVar38),uVar59,1);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar43;
        uVar59 = SIMD_PIECE(auVar17,0);
        auVar57 = NEON_sdot(*(undefined1 (*) [16])(pauVar40[0xb] + uVar38),uVar59,1);
        lVar39 = lVar39 + -8;
        pauVar40 = param_6;
      } while (lVar39 != 0);
    }
LAB_01854d0c:
    uVar59 = (undefined4)*param_12;
    uVar61 = (undefined4)param_12[1];
    uVar62 = (undefined2)*(undefined8 *)((long)param_12 + 0xc);
    auVar10._4_4_ = uVar59;
    auVar10._0_4_ = uVar59;
    auVar10._8_4_ = uVar59;
    auVar10._12_4_ = uVar59;
    auVar45 = NEON_sshl(auVar45,auVar10,4);
    auVar11._4_4_ = uVar59;
    auVar11._0_4_ = uVar59;
    auVar11._8_4_ = uVar59;
    auVar11._12_4_ = uVar59;
    auVar50 = NEON_sshl(auVar50,auVar11,4);
    auVar12._4_4_ = uVar59;
    auVar12._0_4_ = uVar59;
    auVar12._8_4_ = uVar59;
    auVar12._12_4_ = uVar59;
    auVar53 = NEON_sshl(auVar53,auVar12,4);
    auVar13._4_4_ = uVar59;
    auVar13._0_4_ = uVar59;
    auVar13._8_4_ = uVar59;
    auVar13._12_4_ = uVar59;
    auVar57 = NEON_sshl(auVar57,auVar13,4);
    iVar60 = (int)*(undefined8 *)((long)param_12 + 4);
    lVar39 = (long)iVar60;
    auVar46._4_4_ = (int)((ulong)(auVar45._4_4_ * lVar39 * 2) >> 0x20);
    auVar46._0_4_ = (int)((ulong)(auVar45._0_4_ * lVar39 * 2) >> 0x20);
    auVar46._8_4_ = (int)((ulong)(auVar45._8_4_ * lVar39 * 2) >> 0x20);
    auVar46._12_4_ = (int)((ulong)(auVar45._12_4_ * lVar39 * 2) >> 0x20);
    lVar39 = (long)iVar60;
    auVar51._4_4_ = (int)((ulong)(auVar50._4_4_ * lVar39 * 2) >> 0x20);
    auVar51._0_4_ = (int)((ulong)(auVar50._0_4_ * lVar39 * 2) >> 0x20);
    auVar51._8_4_ = (int)((ulong)(auVar50._8_4_ * lVar39 * 2) >> 0x20);
    auVar51._12_4_ = (int)((ulong)(auVar50._12_4_ * lVar39 * 2) >> 0x20);
    lVar39 = (long)iVar60;
    auVar54._4_4_ = (int)((ulong)(auVar53._4_4_ * lVar39 * 2) >> 0x20);
    auVar54._0_4_ = (int)((ulong)(auVar53._0_4_ * lVar39 * 2) >> 0x20);
    auVar54._8_4_ = (int)((ulong)(auVar53._8_4_ * lVar39 * 2) >> 0x20);
    auVar54._12_4_ = (int)((ulong)(auVar53._12_4_ * lVar39 * 2) >> 0x20);
    auVar20._4_4_ = uVar61;
    auVar20._0_4_ = uVar61;
    auVar20._8_4_ = uVar61;
    auVar20._12_4_ = uVar61;
    auVar45 = NEON_srshl(auVar46,auVar20,4);
    lVar39 = (long)iVar60;
    auVar58._4_4_ = (int)((ulong)(auVar57._4_4_ * lVar39 * 2) >> 0x20);
    auVar58._0_4_ = (int)((ulong)(auVar57._0_4_ * lVar39 * 2) >> 0x20);
    auVar58._8_4_ = (int)((ulong)(auVar57._8_4_ * lVar39 * 2) >> 0x20);
    auVar58._12_4_ = (int)((ulong)(auVar57._12_4_ * lVar39 * 2) >> 0x20);
    auVar21._4_4_ = uVar61;
    auVar21._0_4_ = uVar61;
    auVar21._8_4_ = uVar61;
    auVar21._12_4_ = uVar61;
    auVar50 = NEON_srshl(auVar51,auVar21,4);
    auVar22._4_4_ = uVar61;
    auVar22._0_4_ = uVar61;
    auVar22._8_4_ = uVar61;
    auVar22._12_4_ = uVar61;
    auVar53 = NEON_srshl(auVar54,auVar22,4);
    auVar47._8_8_ = auVar45._8_8_;
    auVar47._0_8_ = NEON_sqxtn(auVar45._0_8_,auVar45,4);
    auVar23._4_4_ = uVar61;
    auVar23._0_4_ = uVar61;
    auVar23._8_4_ = uVar61;
    auVar23._12_4_ = uVar61;
    auVar57 = NEON_srshl(auVar58,auVar23,4);
    auVar55._8_8_ = auVar53._8_8_;
    auVar55._0_8_ = NEON_sqxtn(auVar53._0_8_,auVar53,4);
    auVar45 = NEON_sqxtn2(auVar47,auVar50,4);
    auVar50 = NEON_sqxtn2(auVar55,auVar57,4);
    auVar26._2_2_ = uVar62;
    auVar26._0_2_ = uVar62;
    auVar26._4_2_ = uVar62;
    auVar26._6_2_ = uVar62;
    auVar26._8_2_ = uVar62;
    auVar26._10_2_ = uVar62;
    auVar26._12_2_ = uVar62;
    auVar26._14_2_ = uVar62;
    auVar45 = NEON_sqadd(auVar45,auVar26,2);
    auVar27._2_2_ = uVar62;
    auVar27._0_2_ = uVar62;
    auVar27._4_2_ = uVar62;
    auVar27._6_2_ = uVar62;
    auVar27._8_2_ = uVar62;
    auVar27._10_2_ = uVar62;
    auVar27._12_2_ = uVar62;
    auVar27._14_2_ = uVar62;
    auVar50 = NEON_sqadd(auVar50,auVar27,2);
    auVar48._8_8_ = auVar45._8_8_;
    auVar48._0_8_ = NEON_sqxtn(auVar45._0_8_,auVar45,2);
    auVar45 = NEON_sqxtn2(auVar48,auVar50,2);
    uVar44 = *(undefined1 *)((long)param_12 + 0xe);
    auVar52[1] = uVar44;
    auVar52[0] = uVar44;
    auVar52[2] = uVar44;
    auVar52[3] = uVar44;
    auVar52[4] = uVar44;
    auVar52[5] = uVar44;
    auVar52[6] = uVar44;
    auVar52[7] = uVar44;
    auVar52[8] = uVar44;
    auVar52[9] = uVar44;
    auVar52[10] = uVar44;
    auVar52[0xb] = uVar44;
    auVar52[0xc] = uVar44;
    auVar52[0xd] = uVar44;
    auVar52[0xe] = uVar44;
    auVar52[0xf] = uVar44;
    uVar44 = *(undefined1 *)((long)param_12 + 0xf);
    auVar56[1] = uVar44;
    auVar56[0] = uVar44;
    auVar56[2] = uVar44;
    auVar56[3] = uVar44;
    auVar56[4] = uVar44;
    auVar56[5] = uVar44;
    auVar56[6] = uVar44;
    auVar56[7] = uVar44;
    auVar56[8] = uVar44;
    auVar56[9] = uVar44;
    auVar56[10] = uVar44;
    auVar56[0xb] = uVar44;
    auVar56[0xc] = uVar44;
    auVar56[0xd] = uVar44;
    auVar56[0xe] = uVar44;
    auVar56[0xf] = uVar44;
    auVar45 = NEON_smax(auVar45,auVar52,1);
    auVar45 = NEON_smin(auVar45,auVar56,1);
    if (param_2 < 0x10) {
      uVar34 = (uint)param_2;
      if ((uVar34 >> 3 & 1) != 0) {
        *param_7 = auVar45._0_8_;
        auVar45 = NEON_ext(auVar45,auVar45,8,1);
        param_7 = param_7 + 1;
      }
      auVar49._0_8_ = auVar45._0_8_;
      if ((uVar34 >> 2 & 1) != 0) {
        *(int *)param_7 = auVar45._0_4_;
        param_7 = (undefined8 *)((long)param_7 + 4);
        auVar49._8_8_ = auVar45._8_8_;
        auVar49._0_8_ = NEON_ext(auVar49._0_8_,auVar49._0_8_,4,1);
        auVar45 = auVar49;
      }
      if ((uVar34 >> 1 & 1) == 0) {
        uVar44 = auVar45[0];
      }
      else {
        *(short *)param_7 = (short)auVar49._0_8_;
        param_7 = (undefined8 *)((long)param_7 + 2);
        auVar49._0_8_ = NEON_ext(auVar49._0_8_,auVar49._0_8_,2,1);
        uVar44 = (undefined1)auVar49._0_8_;
      }
      if ((param_2 & 1) == 0) {
        return;
      }
      *(undefined1 *)param_7 = uVar44;
      return;
    }
    param_7[1] = auVar45._8_8_;
    *param_7 = auVar45._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 0x10;
    param_5 = (undefined8 *)((long)puVar35 - param_4);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 01854dec  FUN_01854dec  size=320

void FUN_01854dec(undefined8 param_1,ulong param_2,ulong param_3,float *param_4,undefined8 param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 undefined8 *param_10)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  float *pfVar12;
  float *pfVar13;
  ulong uVar14;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  if (param_3 < 8) {
    do {
      auVar16 = *param_6;
      auVar29 = param_6[1];
      if (param_3 == 0) {
        param_6 = param_6 + 2;
        auVar17 = auVar16;
        auVar16 = auVar29;
      }
      else {
        fVar26 = *param_4;
        param_4 = param_4 + 1;
        pauVar9 = param_6 + 2;
        pauVar6 = param_6 + 2;
        pauVar7 = param_6 + 2;
        pauVar8 = param_6 + 2;
        pauVar10 = param_6 + 3;
        pauVar5 = param_6 + 3;
        param_6 = param_6 + 4;
        auVar17._0_4_ = auVar16._0_4_ + *(float *)*pauVar9 * fVar26;
        auVar17._4_4_ = auVar16._4_4_ + *(float *)(*pauVar6 + 4) * fVar26;
        auVar17._8_4_ = auVar16._8_4_ + *(float *)(*pauVar7 + 8) * fVar26;
        auVar17._12_4_ = auVar16._12_4_ + *(float *)(*pauVar8 + 0xc) * fVar26;
        auVar16._0_4_ = auVar29._0_4_ + (float)*(undefined8 *)*pauVar10 * fVar26;
        auVar16._4_4_ = auVar29._4_4_ + (float)((ulong)*(undefined8 *)*pauVar10 >> 0x20) * fVar26;
        auVar16._8_4_ = auVar29._8_4_ + (float)*(undefined8 *)(*pauVar5 + 8) * fVar26;
        auVar16._12_4_ =
             auVar29._12_4_ + (float)((ulong)*(undefined8 *)(*pauVar5 + 8) >> 0x20) * fVar26;
      }
      uVar25 = (undefined4)*param_10;
      uVar1 = *(undefined4 *)((long)param_10 + 4);
      auVar30._4_4_ = uVar1;
      auVar30._0_4_ = uVar1;
      auVar30._8_4_ = uVar1;
      auVar30._12_4_ = uVar1;
      auVar17 = NEON_fmin(auVar17,auVar30,4);
      auVar30 = NEON_fmin(auVar16,auVar30,4);
      auVar29._4_4_ = uVar25;
      auVar29._0_4_ = uVar25;
      auVar29._8_4_ = uVar25;
      auVar29._12_4_ = uVar25;
      auVar16 = NEON_fmax(auVar17,auVar29,4);
      auVar4._4_4_ = uVar25;
      auVar4._0_4_ = uVar25;
      auVar4._8_4_ = uVar25;
      auVar4._12_4_ = uVar25;
      auVar29 = NEON_fmax(auVar30,auVar4,4);
      if (param_2 < 8) goto LAB_01854f00;
      param_7[1] = auVar16._8_8_;
      *param_7 = auVar16._0_8_;
      param_7[3] = auVar29._8_8_;
      param_7[2] = auVar29._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 8;
      param_4 = (float *)((long)param_4 - param_3);
    } while (param_2 != 0);
  }
  else {
    do {
      auVar15 = *param_6;
      auVar20 = param_6[1];
      pauVar9 = param_6 + 2;
      pfVar12 = param_4;
      uVar14 = param_3;
      do {
        pauVar10 = pauVar9;
        pfVar13 = pfVar12 + 2;
        fVar24 = (float)*(undefined8 *)pfVar12;
        fVar27 = (float)((ulong)*(undefined8 *)pfVar12 >> 0x20);
        uVar14 = uVar14 - 8;
        pauVar9 = pauVar10 + 4;
        fVar26 = auVar15._4_4_;
        fVar18 = auVar15._8_4_;
        fVar19 = auVar15._12_4_;
        fVar21 = auVar20._4_4_;
        fVar22 = auVar20._8_4_;
        fVar23 = auVar20._12_4_;
        auVar15._0_4_ =
             auVar15._0_4_ + *(float *)*pauVar10 * fVar24 +
             (float)*(undefined8 *)pauVar10[2] * fVar27;
        auVar15._4_4_ =
             fVar26 + *(float *)(*pauVar10 + 4) * fVar24 +
             (float)((ulong)*(undefined8 *)pauVar10[2] >> 0x20) * fVar27;
        auVar15._8_4_ =
             fVar18 + *(float *)(*pauVar10 + 8) * fVar24 +
             (float)*(undefined8 *)(pauVar10[2] + 8) * fVar27;
        auVar15._12_4_ =
             fVar19 + *(float *)(*pauVar10 + 0xc) * fVar24 +
             (float)((ulong)*(undefined8 *)(pauVar10[2] + 8) >> 0x20) * fVar27;
        auVar20._0_4_ =
             auVar20._0_4_ + (float)*(undefined8 *)pauVar10[1] * fVar24 +
             (float)*(undefined8 *)pauVar10[3] * fVar27;
        auVar20._4_4_ =
             fVar21 + (float)((ulong)*(undefined8 *)pauVar10[1] >> 0x20) * fVar24 +
             (float)((ulong)*(undefined8 *)pauVar10[3] >> 0x20) * fVar27;
        auVar20._8_4_ =
             fVar22 + (float)*(undefined8 *)(pauVar10[1] + 8) * fVar24 +
             (float)*(undefined8 *)(pauVar10[3] + 8) * fVar27;
        auVar20._12_4_ =
             fVar23 + (float)((ulong)*(undefined8 *)(pauVar10[1] + 8) >> 0x20) * fVar24 +
             (float)((ulong)*(undefined8 *)(pauVar10[3] + 8) >> 0x20) * fVar27;
        pfVar12 = pfVar13;
      } while (7 < uVar14);
      param_6 = pauVar9;
      if (uVar14 != 0) {
        fVar26 = *pfVar13;
        param_6 = pauVar10 + 6;
        pfVar13 = param_4 + (param_3 - 8 >> 2 & 0x3ffffffffffffffe) + 3;
        auVar15._0_4_ = auVar15._0_4_ + *(float *)*pauVar9 * fVar26;
        auVar15._4_4_ = auVar15._4_4_ + *(float *)(pauVar10[4] + 4) * fVar26;
        auVar15._8_4_ = auVar15._8_4_ + *(float *)(pauVar10[4] + 8) * fVar26;
        auVar15._12_4_ = auVar15._12_4_ + *(float *)(pauVar10[4] + 0xc) * fVar26;
        auVar20._0_4_ = auVar20._0_4_ + (float)*(undefined8 *)pauVar10[5] * fVar26;
        auVar20._4_4_ = auVar20._4_4_ + (float)((ulong)*(undefined8 *)pauVar10[5] >> 0x20) * fVar26;
        auVar20._8_4_ = auVar20._8_4_ + (float)*(undefined8 *)(pauVar10[5] + 8) * fVar26;
        auVar20._12_4_ =
             auVar20._12_4_ + (float)((ulong)*(undefined8 *)(pauVar10[5] + 8) >> 0x20) * fVar26;
      }
      uVar25 = (undefined4)*param_10;
      uVar1 = *(undefined4 *)((long)param_10 + 4);
      auVar28._4_4_ = uVar1;
      auVar28._0_4_ = uVar1;
      auVar28._8_4_ = uVar1;
      auVar28._12_4_ = uVar1;
      auVar16 = NEON_fmin(auVar15,auVar28,4);
      auVar29 = NEON_fmin(auVar20,auVar28,4);
      auVar2._4_4_ = uVar25;
      auVar2._0_4_ = uVar25;
      auVar2._8_4_ = uVar25;
      auVar2._12_4_ = uVar25;
      auVar16 = NEON_fmax(auVar16,auVar2,4);
      auVar3._4_4_ = uVar25;
      auVar3._0_4_ = uVar25;
      auVar3._8_4_ = uVar25;
      auVar3._12_4_ = uVar25;
      auVar29 = NEON_fmax(auVar29,auVar3,4);
      if (param_2 < 8) {
LAB_01854f00:
        if (((uint)param_2 >> 2 & 1) != 0) {
          param_7[1] = auVar16._8_8_;
          *param_7 = auVar16._0_8_;
          param_7 = param_7 + 2;
          auVar16 = auVar29;
        }
        puVar11 = param_7;
        if (((uint)param_2 >> 1 & 1) != 0) {
          puVar11 = param_7 + 1;
          *param_7 = auVar16._0_8_;
          auVar16 = NEON_ext(auVar16,auVar16,8,1);
        }
        if ((param_2 & 1) == 0) {
          return;
        }
        *(int *)puVar11 = auVar16._0_4_;
        return;
      }
      param_7[1] = auVar16._8_8_;
      *param_7 = auVar16._0_8_;
      param_7[3] = auVar29._8_8_;
      param_7[2] = auVar29._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 8;
      param_4 = (float *)((long)pfVar13 - param_3);
    } while (param_2 != 0);
  }
  return;
}


// ==== 01854f2c  FUN_01854f2c  size=396

void FUN_01854f2c(undefined8 param_1,ulong param_2,ulong param_3,long param_4,undefined8 *param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 long param_10,float *param_11,undefined8 *param_12)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  undefined1 (*pauVar12) [16];
  float *pfVar13;
  ulong uVar14;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  if (param_3 < 8) {
    do {
      auVar16 = *param_6;
      pauVar6 = param_6 + 1;
      param_6 = param_6 + 2;
      lVar10 = param_4;
      puVar7 = param_5;
      auVar29 = *pauVar6;
      do {
        while( true ) {
          lVar9 = lVar10;
          pfVar11 = (float *)*puVar7;
          if (param_3 != 0) break;
          lVar10 = lVar9 + -8;
          puVar7 = puVar7 + 1;
          if (lVar9 + -8 == 0) goto LAB_01855050;
        }
        if (pfVar11 != param_11) {
          pfVar11 = (float *)((long)pfVar11 + param_10);
        }
        fVar25 = *pfVar11;
        pauVar6 = param_6 + 2;
        auVar17 = *param_6;
        auVar31._0_4_ = auVar16._0_4_ + auVar17._0_4_ * fVar25;
        auVar31._4_4_ = auVar16._4_4_ + auVar17._4_4_ * fVar25;
        auVar31._8_4_ = auVar16._8_4_ + auVar17._8_4_ * fVar25;
        auVar31._12_4_ = auVar16._12_4_ + auVar17._12_4_ * fVar25;
        auVar17._0_4_ = auVar29._0_4_ + (float)*(undefined8 *)param_6[1] * fVar25;
        auVar17._4_4_ = auVar29._4_4_ + (float)((ulong)*(undefined8 *)param_6[1] >> 0x20) * fVar25;
        auVar17._8_4_ = auVar29._8_4_ + (float)*(undefined8 *)(param_6[1] + 8) * fVar25;
        auVar17._12_4_ =
             auVar29._12_4_ + (float)((ulong)*(undefined8 *)(param_6[1] + 8) >> 0x20) * fVar25;
        param_6 = pauVar6;
        lVar10 = lVar9 + -8;
        puVar7 = puVar7 + 1;
        auVar16 = auVar31;
        auVar29 = auVar17;
      } while (lVar9 + -8 != 0);
LAB_01855050:
      uVar26 = (undefined4)*param_12;
      uVar1 = *(undefined4 *)((long)param_12 + 4);
      auVar30._4_4_ = uVar1;
      auVar30._0_4_ = uVar1;
      auVar30._8_4_ = uVar1;
      auVar30._12_4_ = uVar1;
      auVar17 = NEON_fmin(auVar16,auVar30,4);
      auVar31 = NEON_fmin(auVar29,auVar30,4);
      auVar16._4_4_ = uVar26;
      auVar16._0_4_ = uVar26;
      auVar16._8_4_ = uVar26;
      auVar16._12_4_ = uVar26;
      auVar16 = NEON_fmax(auVar17,auVar16,4);
      auVar29._4_4_ = uVar26;
      auVar29._0_4_ = uVar26;
      auVar29._8_4_ = uVar26;
      auVar29._12_4_ = uVar26;
      auVar29 = NEON_fmax(auVar31,auVar29,4);
      if (param_2 < 8) goto LAB_01855090;
      param_7[1] = auVar16._8_8_;
      *param_7 = auVar16._0_8_;
      param_7[3] = auVar29._8_8_;
      param_7[2] = auVar29._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 8;
      param_5 = (undefined8 *)((long)param_5 - (lVar9 + -8));
    } while (param_2 != 0);
  }
  else {
    uVar8 = param_3 * 2 - 0x10 & 0xfffffffffffffff0;
    do {
      auVar15 = *param_6;
      auVar20 = param_6[1];
      pauVar6 = param_6 + 2;
      lVar10 = param_4;
      do {
        while( true ) {
          puVar7 = param_5 + 1;
          pfVar11 = (float *)*param_5;
          param_6 = pauVar6;
          uVar14 = param_3;
          if (pfVar11 != param_11) {
            pfVar11 = (float *)((long)pfVar11 + param_10);
          }
          do {
            pauVar12 = param_6;
            pfVar13 = pfVar11 + 2;
            fVar24 = (float)*(undefined8 *)pfVar11;
            fVar27 = (float)((ulong)*(undefined8 *)pfVar11 >> 0x20);
            uVar14 = uVar14 - 8;
            param_6 = pauVar12 + 4;
            fVar25 = auVar15._4_4_;
            fVar18 = auVar15._8_4_;
            fVar19 = auVar15._12_4_;
            fVar21 = auVar20._4_4_;
            fVar22 = auVar20._8_4_;
            fVar23 = auVar20._12_4_;
            auVar15._0_4_ =
                 auVar15._0_4_ + *(float *)*pauVar12 * fVar24 +
                 (float)*(undefined8 *)pauVar12[2] * fVar27;
            auVar15._4_4_ =
                 fVar25 + *(float *)(*pauVar12 + 4) * fVar24 +
                 (float)((ulong)*(undefined8 *)pauVar12[2] >> 0x20) * fVar27;
            auVar15._8_4_ =
                 fVar18 + *(float *)(*pauVar12 + 8) * fVar24 +
                 (float)*(undefined8 *)(pauVar12[2] + 8) * fVar27;
            auVar15._12_4_ =
                 fVar19 + *(float *)(*pauVar12 + 0xc) * fVar24 +
                 (float)((ulong)*(undefined8 *)(pauVar12[2] + 8) >> 0x20) * fVar27;
            auVar20._0_4_ =
                 auVar20._0_4_ + (float)*(undefined8 *)pauVar12[1] * fVar24 +
                 (float)*(undefined8 *)pauVar12[3] * fVar27;
            auVar20._4_4_ =
                 fVar21 + (float)((ulong)*(undefined8 *)pauVar12[1] >> 0x20) * fVar24 +
                 (float)((ulong)*(undefined8 *)pauVar12[3] >> 0x20) * fVar27;
            auVar20._8_4_ =
                 fVar22 + (float)*(undefined8 *)(pauVar12[1] + 8) * fVar24 +
                 (float)*(undefined8 *)(pauVar12[3] + 8) * fVar27;
            auVar20._12_4_ =
                 fVar23 + (float)((ulong)*(undefined8 *)(pauVar12[1] + 8) >> 0x20) * fVar24 +
                 (float)((ulong)*(undefined8 *)(pauVar12[3] + 8) >> 0x20) * fVar27;
            pfVar11 = pfVar13;
          } while (7 < uVar14);
          param_5 = puVar7;
          if (uVar14 != 0) break;
          lVar10 = lVar10 + -8;
          pauVar6 = param_6;
          if (lVar10 == 0) goto LAB_01854fcc;
        }
        fVar25 = *pfVar13;
        pauVar4 = pauVar6 + 5;
        pauVar5 = pauVar6 + 5;
        pauVar6 = (undefined1 (*) [16])(pauVar6[6] + uVar8 * 4);
        auVar15._0_4_ = auVar15._0_4_ + *(float *)*param_6 * fVar25;
        auVar15._4_4_ = auVar15._4_4_ + *(float *)(pauVar12[4] + 4) * fVar25;
        auVar15._8_4_ = auVar15._8_4_ + *(float *)(pauVar12[4] + 8) * fVar25;
        auVar15._12_4_ = auVar15._12_4_ + *(float *)(pauVar12[4] + 0xc) * fVar25;
        auVar20._0_4_ = auVar20._0_4_ + (float)*(undefined8 *)(*pauVar4 + uVar8 * 4) * fVar25;
        auVar20._4_4_ =
             auVar20._4_4_ + (float)((ulong)*(undefined8 *)(*pauVar4 + uVar8 * 4) >> 0x20) * fVar25;
        auVar20._8_4_ = auVar20._8_4_ + (float)*(undefined8 *)(*pauVar5 + uVar8 * 4 + 8) * fVar25;
        auVar20._12_4_ =
             auVar20._12_4_ +
             (float)((ulong)*(undefined8 *)(*pauVar5 + uVar8 * 4 + 8) >> 0x20) * fVar25;
        lVar10 = lVar10 + -8;
        param_6 = pauVar6;
      } while (lVar10 != 0);
LAB_01854fcc:
      uVar26 = (undefined4)*param_12;
      uVar1 = *(undefined4 *)((long)param_12 + 4);
      auVar28._4_4_ = uVar1;
      auVar28._0_4_ = uVar1;
      auVar28._8_4_ = uVar1;
      auVar28._12_4_ = uVar1;
      auVar16 = NEON_fmin(auVar15,auVar28,4);
      auVar29 = NEON_fmin(auVar20,auVar28,4);
      auVar2._4_4_ = uVar26;
      auVar2._0_4_ = uVar26;
      auVar2._8_4_ = uVar26;
      auVar2._12_4_ = uVar26;
      auVar16 = NEON_fmax(auVar16,auVar2,4);
      auVar3._4_4_ = uVar26;
      auVar3._0_4_ = uVar26;
      auVar3._8_4_ = uVar26;
      auVar3._12_4_ = uVar26;
      auVar29 = NEON_fmax(auVar29,auVar3,4);
      if (param_2 < 8) {
LAB_01855090:
        if (((uint)param_2 >> 2 & 1) != 0) {
          param_7[1] = auVar16._8_8_;
          *param_7 = auVar16._0_8_;
          param_7 = param_7 + 2;
          auVar16 = auVar29;
        }
        puVar7 = param_7;
        if (((uint)param_2 >> 1 & 1) != 0) {
          puVar7 = param_7 + 1;
          *param_7 = auVar16._0_8_;
          auVar16 = NEON_ext(auVar16,auVar16,8,1);
        }
        if ((param_2 & 1) == 0) {
          return;
        }
        *(int *)puVar7 = auVar16._0_4_;
        return;
      }
      param_7[1] = auVar16._8_8_;
      *param_7 = auVar16._0_8_;
      param_7[3] = auVar29._8_8_;
      param_7[2] = auVar29._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 8;
      param_5 = (undefined8 *)((long)puVar7 - param_4);
    } while (param_2 != 0);
  }
  return;
}


// ==== 018550b8  FUN_018550b8  size=572

void FUN_018550b8(ulong param_1,ulong param_2,ulong param_3,long param_4,long *param_5,
                 undefined8 *param_6,undefined8 *param_7,long param_8,long param_9,long param_10,
                 float *param_11,undefined8 *param_12)

{
  undefined8 uVar1;
  float *pfVar2;
  float *pfVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar22;
  undefined8 uVar21;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar27;
  undefined8 uVar26;
  float fVar28;
  float fVar30;
  undefined8 uVar29;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar36;
  undefined8 uVar35;
  float fVar37;
  float fVar38;
  float *pfVar8;
  
  puVar9 = param_7;
  if (1 < param_1) {
    puVar9 = (undefined8 *)((long)param_7 + param_8);
  }
  puVar10 = puVar9;
  if (2 < param_1) {
    puVar10 = (undefined8 *)((long)puVar9 + param_8);
  }
  puVar11 = (undefined8 *)((long)puVar10 + param_8);
  if (param_1 != 4) {
    puVar11 = puVar10;
  }
  do {
    puVar6 = param_6 + 1;
    uVar20 = *param_6;
    lVar12 = param_4;
    puVar13 = puVar6;
    uVar21 = uVar20;
    uVar26 = uVar20;
    uVar29 = uVar20;
    if (param_3 < 8) {
      do {
        while (param_3 != 0) {
          pfVar16 = (float *)param_5[2];
          pfVar7 = (float *)param_5[3];
          plVar4 = param_5 + 4;
          pfVar14 = (float *)*param_5;
          pfVar2 = (float *)param_5[1];
          if (pfVar7 != param_11) {
            pfVar7 = (float *)((long)pfVar7 + param_10);
          }
          if (pfVar16 != param_11) {
            pfVar16 = (float *)((long)pfVar16 + param_10);
          }
          if (pfVar2 != param_11) {
            pfVar2 = (float *)((long)pfVar2 + param_10);
          }
          if (pfVar14 != param_11) {
            pfVar14 = (float *)((long)pfVar14 + param_10);
          }
          puVar13 = puVar6 + 1;
          fVar19 = (float)*puVar6;
          fVar22 = (float)((ulong)*puVar6 >> 0x20);
          uVar29 = CONCAT44((float)((ulong)uVar29 >> 0x20) + fVar22 * *pfVar14,
                            (float)uVar29 + fVar19 * *pfVar14);
          uVar26 = CONCAT44((float)((ulong)uVar26 >> 0x20) + fVar22 * *pfVar2,
                            (float)uVar26 + fVar19 * *pfVar2);
          uVar21 = CONCAT44((float)((ulong)uVar21 >> 0x20) + fVar22 * *pfVar16,
                            (float)uVar21 + fVar19 * *pfVar16);
          uVar20 = CONCAT44((float)((ulong)uVar20 >> 0x20) + fVar22 * *pfVar7,
                            (float)uVar20 + fVar19 * *pfVar7);
          lVar12 = lVar12 + -0x20;
          param_5 = plVar4;
          puVar6 = puVar13;
          if (lVar12 == 0) goto LAB_01855268;
        }
        lVar12 = lVar12 + -0x20;
        plVar4 = param_5 + 4;
        param_5 = plVar4;
      } while (lVar12 != 0);
    }
    else {
      do {
        while( true ) {
          pfVar7 = (float *)*param_5;
          pfVar16 = (float *)param_5[1];
          pfVar2 = (float *)param_5[2];
          pfVar14 = (float *)param_5[3];
          plVar4 = param_5 + 4;
          if (pfVar7 != param_11) {
            pfVar7 = (float *)((long)pfVar7 + param_10);
          }
          if (pfVar16 != param_11) {
            pfVar16 = (float *)((long)pfVar16 + param_10);
          }
          if (pfVar2 != param_11) {
            pfVar2 = (float *)((long)pfVar2 + param_10);
          }
          puVar5 = puVar13;
          uVar18 = param_3;
          if (pfVar14 != param_11) {
            pfVar14 = (float *)((long)pfVar14 + param_10);
          }
          do {
            pfVar8 = pfVar7 + 2;
            pfVar17 = pfVar16 + 2;
            pfVar3 = pfVar2 + 2;
            pfVar15 = pfVar14 + 2;
            puVar6 = puVar5 + 2;
            uVar18 = uVar18 - 8;
            fVar19 = (float)*(undefined8 *)pfVar7;
            fVar32 = (float)*puVar5;
            fVar34 = (float)((ulong)*puVar5 >> 0x20);
            fVar23 = (float)*(undefined8 *)pfVar16;
            fVar24 = (float)*(undefined8 *)pfVar2;
            fVar31 = (float)*(undefined8 *)pfVar14;
            fVar22 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
            fVar36 = (float)puVar5[1];
            fVar37 = (float)((ulong)puVar5[1] >> 0x20);
            fVar28 = (float)uVar29 + fVar32 * fVar19 + fVar36 * fVar22;
            fVar30 = (float)((ulong)uVar29 >> 0x20) + fVar34 * fVar19 + fVar37 * fVar22;
            uVar29 = CONCAT44(fVar30,fVar28);
            fVar19 = (float)((ulong)*(undefined8 *)pfVar16 >> 0x20);
            fVar25 = (float)uVar26 + fVar32 * fVar23 + fVar36 * fVar19;
            fVar27 = (float)((ulong)uVar26 >> 0x20) + fVar34 * fVar23 + fVar37 * fVar19;
            uVar26 = CONCAT44(fVar27,fVar25);
            fVar19 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            fVar23 = (float)uVar21 + fVar32 * fVar24 + fVar36 * fVar19;
            fVar24 = (float)((ulong)uVar21 >> 0x20) + fVar34 * fVar24 + fVar37 * fVar19;
            uVar21 = CONCAT44(fVar24,fVar23);
            fVar22 = (float)((ulong)*(undefined8 *)pfVar14 >> 0x20);
            fVar19 = (float)uVar20 + fVar32 * fVar31 + fVar36 * fVar22;
            fVar22 = (float)((ulong)uVar20 >> 0x20) + fVar34 * fVar31 + fVar37 * fVar22;
            uVar20 = CONCAT44(fVar22,fVar19);
            pfVar2 = pfVar3;
            puVar5 = puVar6;
            pfVar7 = pfVar8;
            pfVar14 = pfVar15;
            pfVar16 = pfVar17;
          } while (7 < uVar18);
          param_5 = plVar4;
          if (uVar18 != 0) break;
          lVar12 = lVar12 + -0x20;
          puVar13 = puVar6;
          if (lVar12 == 0) goto LAB_01855268;
        }
        fVar31 = *pfVar8;
        fVar32 = *pfVar17;
        uVar21 = *puVar6;
        fVar37 = *pfVar3;
        fVar38 = *pfVar15;
        puVar6 = (undefined8 *)((long)puVar13 + (param_3 - 8 >> 1 & 0x7ffffffffffffffc) * 4 + 0x18);
        fVar34 = (float)uVar21;
        fVar36 = (float)((ulong)uVar21 >> 0x20);
        uVar29 = CONCAT44(fVar30 + fVar36 * fVar31,fVar28 + fVar34 * fVar31);
        uVar26 = CONCAT44(fVar27 + fVar36 * fVar32,fVar25 + fVar34 * fVar32);
        uVar21 = CONCAT44(fVar24 + fVar36 * fVar37,fVar23 + fVar34 * fVar37);
        uVar20 = CONCAT44(fVar22 + fVar36 * fVar38,fVar19 + fVar34 * fVar38);
        lVar12 = lVar12 + -0x20;
        puVar13 = puVar6;
      } while (lVar12 != 0);
    }
LAB_01855268:
    uVar33 = CONCAT44(*(undefined4 *)((long)param_12 + 4),*(undefined4 *)((long)param_12 + 4));
    uVar1 = CONCAT44((int)*param_12,(int)*param_12);
    uVar29 = NEON_fmin(uVar29,uVar33,4);
    uVar26 = NEON_fmin(uVar26,uVar33,4);
    uVar35 = NEON_fmin(uVar21,uVar33,4);
    uVar20 = NEON_fmin(uVar20,uVar33,4);
    uVar21 = NEON_fmax(uVar29,uVar1,4);
    uVar26 = NEON_fmax(uVar26,uVar1,4);
    uVar29 = NEON_fmax(uVar35,uVar1,4);
    uVar20 = NEON_fmax(uVar20,uVar1,4);
    if (param_2 < 2) {
      *(int *)puVar11 = (int)uVar20;
      *(int *)puVar10 = (int)uVar29;
      *(int *)puVar9 = (int)uVar26;
      *(int *)param_7 = (int)uVar21;
      return;
    }
    *puVar11 = uVar20;
    puVar11 = (undefined8 *)((long)puVar11 + param_9);
    *puVar10 = uVar29;
    puVar10 = (undefined8 *)((long)puVar10 + param_9);
    *puVar9 = uVar26;
    puVar9 = (undefined8 *)((long)puVar9 + param_9);
    *param_7 = uVar21;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 2;
    param_5 = (long *)((long)plVar4 - param_4);
    param_6 = puVar6;
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 018552f4  FUN_018552f4  size=652

void FUN_018552f4(ulong param_1,ulong param_2,ulong param_3,float *param_4,long param_5,
                 undefined8 *param_6,undefined8 *param_7,long param_8,long param_9,
                 undefined8 *param_10)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  float *pfVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  ulong uVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar22;
  undefined8 uVar21;
  float fVar23;
  float fVar25;
  undefined8 uVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  pfVar12 = param_4;
  puVar9 = param_7;
  if (1 < param_1) {
    pfVar12 = (float *)((long)param_4 + param_5);
    puVar9 = (undefined8 *)((long)param_7 + param_8);
  }
  pfVar14 = pfVar12;
  puVar10 = puVar9;
  if (2 < param_1) {
    pfVar14 = (float *)((long)pfVar12 + param_5);
    puVar10 = (undefined8 *)((long)puVar9 + param_8);
  }
  pfVar15 = (float *)((long)pfVar14 + param_5);
  puVar11 = (undefined8 *)((long)puVar10 + param_8);
  if (param_1 != 4) {
    pfVar15 = pfVar14;
    puVar11 = puVar10;
  }
  if (param_3 < 8) {
    do {
      puVar2 = param_6 + 1;
      uVar18 = *param_6;
      uVar21 = uVar18;
      uVar33 = uVar18;
      uVar24 = uVar18;
      if (param_3 != 0) {
        fVar17 = *param_4;
        param_4 = param_4 + 1;
        fVar19 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        fVar20 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        fVar22 = *pfVar15;
        pfVar15 = pfVar15 + 1;
        puVar2 = param_6 + 2;
        fVar26 = (float)param_6[1];
        fVar27 = (float)((ulong)param_6[1] >> 0x20);
        fVar23 = (float)uVar18;
        fVar25 = (float)((ulong)uVar18 >> 0x20);
        uVar18 = CONCAT44(fVar25 + fVar27 * fVar22,fVar23 + fVar26 * fVar22);
        uVar21 = CONCAT44(fVar25 + fVar27 * fVar17,fVar23 + fVar26 * fVar17);
        uVar33 = CONCAT44(fVar25 + fVar27 * fVar19,fVar23 + fVar26 * fVar19);
        uVar24 = CONCAT44(fVar25 + fVar27 * fVar20,fVar23 + fVar26 * fVar20);
      }
      uVar31 = CONCAT44(*(undefined4 *)((long)param_10 + 4),*(undefined4 *)((long)param_10 + 4));
      uVar1 = CONCAT44((int)*param_10,(int)*param_10);
      uVar30 = NEON_fmin(uVar21,uVar31,4);
      uVar33 = NEON_fmin(uVar33,uVar31,4);
      uVar34 = NEON_fmin(uVar24,uVar31,4);
      uVar21 = NEON_fmin(uVar18,uVar31,4);
      uVar18 = NEON_fmax(uVar30,uVar1,4);
      uVar24 = NEON_fmax(uVar33,uVar1,4);
      uVar33 = NEON_fmax(uVar34,uVar1,4);
      uVar21 = NEON_fmax(uVar21,uVar1,4);
      if (param_2 < 2) goto LAB_01855564;
      *param_7 = uVar18;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      *puVar9 = uVar24;
      puVar9 = (undefined8 *)((long)puVar9 + param_9);
      *puVar10 = uVar33;
      puVar10 = (undefined8 *)((long)puVar10 + param_9);
      *puVar11 = uVar21;
      puVar11 = (undefined8 *)((long)puVar11 + param_9);
      param_4 = (float *)((long)param_4 - param_3);
      pfVar12 = (float *)((long)pfVar12 - param_3);
      pfVar14 = (float *)((long)pfVar14 - param_3);
      param_2 = param_2 - 2;
      pfVar15 = (float *)((long)pfVar15 - param_3);
      param_6 = puVar2;
    } while (param_2 != 0);
  }
  else {
    uVar16 = param_3 - 8 >> 3;
    do {
      uVar18 = *param_6;
      lVar7 = 0;
      uVar4 = 0;
      puVar2 = param_6 + 1;
      uVar21 = uVar18;
      uVar33 = uVar18;
      uVar24 = uVar18;
      do {
        puVar6 = puVar2 + 2;
        lVar7 = lVar7 + -8;
        fVar19 = (float)*(undefined8 *)((long)param_4 + uVar4);
        fVar26 = (float)*puVar2;
        fVar27 = (float)((ulong)*puVar2 >> 0x20);
        fVar22 = (float)*(undefined8 *)((long)pfVar12 + uVar4);
        fVar25 = (float)*(undefined8 *)((long)pfVar14 + uVar4);
        fVar29 = (float)*(undefined8 *)((long)pfVar15 + uVar4);
        fVar20 = (float)((ulong)*(undefined8 *)((long)param_4 + uVar4) >> 0x20);
        fVar32 = (float)puVar2[1];
        fVar35 = (float)((ulong)puVar2[1] >> 0x20);
        fVar17 = (float)uVar18 + fVar26 * fVar19 + fVar32 * fVar20;
        fVar19 = (float)((ulong)uVar18 >> 0x20) + fVar27 * fVar19 + fVar35 * fVar20;
        uVar18 = CONCAT44(fVar19,fVar17);
        fVar23 = (float)((ulong)*(undefined8 *)((long)pfVar12 + uVar4) >> 0x20);
        fVar20 = (float)uVar21 + fVar26 * fVar22 + fVar32 * fVar23;
        fVar22 = (float)((ulong)uVar21 >> 0x20) + fVar27 * fVar22 + fVar35 * fVar23;
        uVar21 = CONCAT44(fVar22,fVar20);
        fVar28 = (float)((ulong)*(undefined8 *)((long)pfVar14 + uVar4) >> 0x20);
        fVar23 = (float)uVar33 + fVar26 * fVar25 + fVar32 * fVar28;
        fVar25 = (float)((ulong)uVar33 >> 0x20) + fVar27 * fVar25 + fVar35 * fVar28;
        uVar33 = CONCAT44(fVar25,fVar23);
        fVar28 = (float)((ulong)*(undefined8 *)((long)pfVar15 + uVar4) >> 0x20);
        fVar26 = (float)uVar24 + fVar26 * fVar29 + fVar32 * fVar28;
        fVar27 = (float)((ulong)uVar24 >> 0x20) + fVar27 * fVar29 + fVar35 * fVar28;
        uVar24 = CONCAT44(fVar27,fVar26);
        uVar4 = uVar4 + 8;
        puVar2 = puVar6;
      } while (7 < param_3 + lVar7);
      pfVar3 = (float *)((long)param_4 + uVar4);
      pfVar8 = (float *)((long)pfVar12 + uVar4);
      pfVar13 = (float *)((long)pfVar14 + uVar4);
      pfVar5 = (float *)((long)pfVar15 + uVar4);
      if (param_3 != uVar4) {
        fVar28 = *pfVar3;
        fVar29 = *pfVar8;
        fVar32 = *pfVar13;
        fVar35 = *pfVar5;
        uVar21 = *puVar6;
        pfVar3 = param_4 + uVar16 * 2 + 3;
        pfVar13 = pfVar14 + uVar16 * 2 + 3;
        pfVar8 = pfVar12 + uVar16 * 2 + 3;
        pfVar5 = pfVar15 + uVar16 * 2 + 3;
        puVar6 = param_6 + uVar16 * 2 + 4;
        fVar36 = (float)uVar21;
        fVar37 = (float)((ulong)uVar21 >> 0x20);
        uVar18 = CONCAT44(fVar19 + fVar37 * fVar28,fVar17 + fVar36 * fVar28);
        uVar21 = CONCAT44(fVar22 + fVar37 * fVar29,fVar20 + fVar36 * fVar29);
        uVar33 = CONCAT44(fVar25 + fVar37 * fVar32,fVar23 + fVar36 * fVar32);
        uVar24 = CONCAT44(fVar27 + fVar37 * fVar35,fVar26 + fVar36 * fVar35);
      }
      uVar30 = CONCAT44(*(undefined4 *)((long)param_10 + 4),*(undefined4 *)((long)param_10 + 4));
      uVar1 = CONCAT44((int)*param_10,(int)*param_10);
      uVar18 = NEON_fmin(uVar18,uVar30,4);
      uVar21 = NEON_fmin(uVar21,uVar30,4);
      uVar33 = NEON_fmin(uVar33,uVar30,4);
      uVar30 = NEON_fmin(uVar24,uVar30,4);
      uVar18 = NEON_fmax(uVar18,uVar1,4);
      uVar24 = NEON_fmax(uVar21,uVar1,4);
      uVar33 = NEON_fmax(uVar33,uVar1,4);
      uVar21 = NEON_fmax(uVar30,uVar1,4);
      if (param_2 < 2) {
LAB_01855564:
        *(int *)param_7 = (int)uVar18;
        *(int *)puVar9 = (int)uVar24;
        *(int *)puVar10 = (int)uVar33;
        *(int *)puVar11 = (int)uVar21;
        return;
      }
      *param_7 = uVar18;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      *puVar9 = uVar24;
      puVar9 = (undefined8 *)((long)puVar9 + param_9);
      *puVar10 = uVar33;
      puVar10 = (undefined8 *)((long)puVar10 + param_9);
      *puVar11 = uVar21;
      puVar11 = (undefined8 *)((long)puVar11 + param_9);
      param_4 = (float *)((long)pfVar3 - param_3);
      pfVar12 = (float *)((long)pfVar8 - param_3);
      pfVar14 = (float *)((long)pfVar13 - param_3);
      param_2 = param_2 - 2;
      pfVar15 = (float *)((long)pfVar5 - param_3);
      param_6 = puVar6;
    } while (param_2 != 0);
  }
  return;
}


// ==== 01855580  FUN_01855580  size=76

void FUN_01855580(ulong param_1,undefined1 (*param_2) [16],ulong *param_3)

{
  undefined1 (*pauVar1) [16];
  ulong *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  pauVar1 = param_2;
  puVar2 = param_3;
  if (0xf < param_1) {
    do {
      param_2 = pauVar1 + 1;
      uVar3 = *(undefined8 *)*pauVar1;
      param_1 = param_1 - 0x10;
      param_3 = puVar2 + 2;
      puVar2[1] = CONCAT44(SQRT((float)((ulong)*(undefined8 *)(*pauVar1 + 8) >> 0x20)),
                           SQRT((float)*(undefined8 *)(*pauVar1 + 8)));
      *puVar2 = CONCAT44(SQRT((float)((ulong)uVar3 >> 0x20)),SQRT((float)uVar3));
      pauVar1 = param_2;
      puVar2 = param_3;
    } while (0xf < param_1);
  }
  if (param_1 != 0) {
    auVar5 = *param_2;
    uVar4 = CONCAT44(SQRT(auVar5._4_4_),SQRT(auVar5._0_4_));
    puVar2 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      auVar5 = NEON_ext(auVar5,auVar5,8,1);
      puVar2 = param_3 + 1;
      *param_3 = uVar4;
      uVar4 = (ulong)(uint)SQRT(auVar5._0_4_);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *(int *)puVar2 = (int)uVar4;
      return;
    }
  }
  return;
}


// ==== 018555cc  FUN_018555cc  size=168

void FUN_018555cc(ulong param_1,float *param_2,float *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uVar1 = *(undefined4 *)((long)param_5 + 4);
  auVar5._4_4_ = uVar1;
  auVar5._0_4_ = uVar1;
  auVar5._8_4_ = uVar1;
  auVar5._12_4_ = uVar1;
  auVar6._0_4_ = (undefined4)*param_5;
  auVar6._4_4_ = auVar6._0_4_;
  auVar6._8_4_ = auVar6._0_4_;
  auVar6._12_4_ = auVar6._0_4_;
  pfVar2 = param_2;
  pfVar3 = param_3;
  puVar4 = param_4;
  if (0x1f < param_1) {
    do {
      param_2 = pfVar2 + 8;
      param_3 = pfVar3 + 8;
      param_1 = param_1 - 0x20;
      auVar7._0_4_ = *pfVar2 / (float)*(undefined8 *)pfVar3;
      auVar7._4_4_ = pfVar2[1] / (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
      auVar7._8_4_ = pfVar2[2] / (float)*(undefined8 *)(pfVar3 + 2);
      auVar7._12_4_ = pfVar2[3] / (float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20);
      auVar10._0_4_ = pfVar2[4] / (float)*(undefined8 *)(pfVar3 + 4);
      auVar10._4_4_ = pfVar2[5] / (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
      auVar10._8_4_ = pfVar2[6] / (float)*(undefined8 *)(pfVar3 + 6);
      auVar10._12_4_ = pfVar2[7] / (float)((ulong)*(undefined8 *)(pfVar3 + 6) >> 0x20);
      auVar7 = NEON_fmax(auVar7,auVar6,4);
      auVar10 = NEON_fmax(auVar10,auVar6,4);
      auVar7 = NEON_fmin(auVar7,auVar5,4);
      auVar10 = NEON_fmin(auVar10,auVar5,4);
      param_4 = puVar4 + 4;
      puVar4[1] = auVar7._8_8_;
      *puVar4 = auVar7._0_8_;
      puVar4[3] = auVar10._8_8_;
      puVar4[2] = auVar10._0_8_;
      pfVar2 = param_2;
      pfVar3 = param_3;
      puVar4 = param_4;
    } while (0x1f < param_1);
  }
  while (0xf < param_1) {
    param_1 = param_1 - 0x10;
    auVar8._0_4_ = *param_2 / *param_3;
    auVar8._4_4_ = param_2[1] / param_3[1];
    auVar8._8_4_ = param_2[2] / param_3[2];
    auVar8._12_4_ = param_2[3] / param_3[3];
    auVar7 = NEON_fmax(auVar8,auVar6,4);
    auVar7 = NEON_fmin(auVar7,auVar5,4);
    param_4[1] = auVar7._8_8_;
    *param_4 = auVar7._0_8_;
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
    param_4 = param_4 + 2;
  }
  if (param_1 != 0) {
    auVar9._0_4_ = *param_2 / *param_3;
    auVar9._4_4_ = param_2[1] / param_3[1];
    auVar9._8_4_ = param_2[2] / param_3[2];
    auVar9._12_4_ = param_2[3] / param_3[3];
    auVar6 = NEON_fmax(auVar9,auVar6,4);
    auVar5 = NEON_fmin(auVar6,auVar5,4);
    puVar4 = param_4;
    if (((uint)param_1 >> 3 & 1) != 0) {
      puVar4 = param_4 + 1;
      *param_4 = auVar5._0_8_;
      auVar5 = NEON_ext(auVar5,auVar5,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *(int *)puVar4 = auVar5._0_4_;
      return;
    }
  }
  return;
}


// ==== 01855674  FUN_01855674  size=160

void FUN_01855674(ulong param_1,float *param_2,float *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float *pfVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar9 = (undefined4)*param_5;
  uVar1 = *(undefined4 *)((long)param_5 + 4);
  auVar7._4_4_ = uVar1;
  auVar7._0_4_ = uVar1;
  auVar7._8_4_ = uVar1;
  auVar7._12_4_ = uVar1;
  fVar2 = *param_3;
  pfVar5 = param_2;
  puVar6 = param_4;
  if (0x1f < param_1) {
    do {
      param_2 = pfVar5 + 8;
      param_1 = param_1 - 0x20;
      auVar10._0_4_ = *pfVar5 / fVar2;
      auVar10._4_4_ = pfVar5[1] / fVar2;
      auVar10._8_4_ = pfVar5[2] / fVar2;
      auVar10._12_4_ = pfVar5[3] / fVar2;
      auVar13._0_4_ = pfVar5[4] / fVar2;
      auVar13._4_4_ = pfVar5[5] / fVar2;
      auVar13._8_4_ = pfVar5[6] / fVar2;
      auVar13._12_4_ = pfVar5[7] / fVar2;
      auVar11._4_4_ = uVar9;
      auVar11._0_4_ = uVar9;
      auVar11._8_4_ = uVar9;
      auVar11._12_4_ = uVar9;
      auVar11 = NEON_fmax(auVar10,auVar11,4);
      auVar14._4_4_ = uVar9;
      auVar14._0_4_ = uVar9;
      auVar14._8_4_ = uVar9;
      auVar14._12_4_ = uVar9;
      auVar14 = NEON_fmax(auVar13,auVar14,4);
      auVar11 = NEON_fmin(auVar11,auVar7,4);
      auVar14 = NEON_fmin(auVar14,auVar7,4);
      param_4 = puVar6 + 4;
      puVar6[1] = auVar11._8_8_;
      *puVar6 = auVar11._0_8_;
      puVar6[3] = auVar14._8_8_;
      puVar6[2] = auVar14._0_8_;
      pfVar5 = param_2;
      puVar6 = param_4;
    } while (0x1f < param_1);
  }
  while (0xf < param_1) {
    param_1 = param_1 - 0x10;
    auVar12._0_4_ = *param_2 / fVar2;
    auVar12._4_4_ = param_2[1] / fVar2;
    auVar12._8_4_ = param_2[2] / fVar2;
    auVar12._12_4_ = param_2[3] / fVar2;
    auVar3._4_4_ = uVar9;
    auVar3._0_4_ = uVar9;
    auVar3._8_4_ = uVar9;
    auVar3._12_4_ = uVar9;
    auVar11 = NEON_fmax(auVar12,auVar3,4);
    auVar11 = NEON_fmin(auVar11,auVar7,4);
    param_4[1] = auVar11._8_8_;
    *param_4 = auVar11._0_8_;
    param_2 = param_2 + 4;
    param_4 = param_4 + 2;
  }
  if (param_1 != 0) {
    auVar8._0_4_ = *param_2 / fVar2;
    auVar8._4_4_ = param_2[1] / fVar2;
    auVar8._8_4_ = param_2[2] / fVar2;
    auVar8._12_4_ = param_2[3] / fVar2;
    auVar4._4_4_ = uVar9;
    auVar4._0_4_ = uVar9;
    auVar4._8_4_ = uVar9;
    auVar4._12_4_ = uVar9;
    auVar11 = NEON_fmax(auVar8,auVar4,4);
    auVar7 = NEON_fmin(auVar11,auVar7,4);
    puVar6 = param_4;
    if (((uint)param_1 >> 3 & 1) != 0) {
      puVar6 = param_4 + 1;
      *param_4 = auVar7._0_8_;
      auVar7 = NEON_ext(auVar7,auVar7,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *(int *)puVar6 = auVar7._0_4_;
      return;
    }
  }
  return;
}


// ==== 01855714  FUN_01855714  size=160

void FUN_01855714(ulong param_1,float *param_2,float *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float *pfVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar9 = (undefined4)*param_5;
  uVar1 = *(undefined4 *)((long)param_5 + 4);
  auVar7._4_4_ = uVar1;
  auVar7._0_4_ = uVar1;
  auVar7._8_4_ = uVar1;
  auVar7._12_4_ = uVar1;
  fVar2 = *param_3;
  pfVar5 = param_2;
  puVar6 = param_4;
  if (0x1f < param_1) {
    do {
      param_2 = pfVar5 + 8;
      param_1 = param_1 - 0x20;
      auVar10._0_4_ = fVar2 / *pfVar5;
      auVar10._4_4_ = fVar2 / pfVar5[1];
      auVar10._8_4_ = fVar2 / pfVar5[2];
      auVar10._12_4_ = fVar2 / pfVar5[3];
      auVar13._0_4_ = fVar2 / pfVar5[4];
      auVar13._4_4_ = fVar2 / pfVar5[5];
      auVar13._8_4_ = fVar2 / pfVar5[6];
      auVar13._12_4_ = fVar2 / pfVar5[7];
      auVar11._4_4_ = uVar9;
      auVar11._0_4_ = uVar9;
      auVar11._8_4_ = uVar9;
      auVar11._12_4_ = uVar9;
      auVar11 = NEON_fmax(auVar10,auVar11,4);
      auVar14._4_4_ = uVar9;
      auVar14._0_4_ = uVar9;
      auVar14._8_4_ = uVar9;
      auVar14._12_4_ = uVar9;
      auVar14 = NEON_fmax(auVar13,auVar14,4);
      auVar11 = NEON_fmin(auVar11,auVar7,4);
      auVar14 = NEON_fmin(auVar14,auVar7,4);
      param_4 = puVar6 + 4;
      puVar6[1] = auVar11._8_8_;
      *puVar6 = auVar11._0_8_;
      puVar6[3] = auVar14._8_8_;
      puVar6[2] = auVar14._0_8_;
      pfVar5 = param_2;
      puVar6 = param_4;
    } while (0x1f < param_1);
  }
  while (0xf < param_1) {
    param_1 = param_1 - 0x10;
    auVar12._0_4_ = fVar2 / *param_2;
    auVar12._4_4_ = fVar2 / param_2[1];
    auVar12._8_4_ = fVar2 / param_2[2];
    auVar12._12_4_ = fVar2 / param_2[3];
    auVar3._4_4_ = uVar9;
    auVar3._0_4_ = uVar9;
    auVar3._8_4_ = uVar9;
    auVar3._12_4_ = uVar9;
    auVar11 = NEON_fmax(auVar12,auVar3,4);
    auVar11 = NEON_fmin(auVar11,auVar7,4);
    param_4[1] = auVar11._8_8_;
    *param_4 = auVar11._0_8_;
    param_2 = param_2 + 4;
    param_4 = param_4 + 2;
  }
  if (param_1 != 0) {
    auVar8._0_4_ = fVar2 / *param_2;
    auVar8._4_4_ = fVar2 / param_2[1];
    auVar8._8_4_ = fVar2 / param_2[2];
    auVar8._12_4_ = fVar2 / param_2[3];
    auVar4._4_4_ = uVar9;
    auVar4._0_4_ = uVar9;
    auVar4._8_4_ = uVar9;
    auVar4._12_4_ = uVar9;
    auVar11 = NEON_fmax(auVar8,auVar4,4);
    auVar7 = NEON_fmin(auVar11,auVar7,4);
    puVar6 = param_4;
    if (((uint)param_1 >> 3 & 1) != 0) {
      puVar6 = param_4 + 1;
      *param_4 = auVar7._0_8_;
      auVar7 = NEON_ext(auVar7,auVar7,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *(int *)puVar6 = auVar7._0_4_;
      return;
    }
  }
  return;
}


