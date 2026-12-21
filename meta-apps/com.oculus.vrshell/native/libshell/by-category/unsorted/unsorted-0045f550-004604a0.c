// unsorted part 48 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0045f550  FUN_0045f550  [none]
//   0046000c  FUN_0046000c  [none]
//   00460060  FUN_00460060  [none]
//   00460130  FUN_00460130  [none]
//   004604a0  FUN_004604a0  [none]

// ==== 0045f550  FUN_0045f550  size=2468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0045f550(int param_1,undefined1 (*param_2) [16],int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  undefined1 (*pauVar21) [16];
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  int *piVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  int iVar30;
  undefined1 (*pauVar31) [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 in_q6 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 in_q7 [16];
  undefined1 auVar40 [16];
  undefined4 uVar43;
  undefined4 uVar44;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  ulonglong uVar45;
  undefined8 uVar46;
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
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined4 local_468 [2];
  undefined4 auStack_460 [254];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  auVar41._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar41._0_8_ = 0x3f0000003f000000;
  auVar41 = *(undefined1 (*) [16])(auVar41 << 0x40 | auVar41);
  auVar47 = *param_2;
  auVar37 = param_2[1];
  auVar48 = FloatVectorSub(auVar37,auVar47,2,0x20);
  uVar9 = CONCAT44(*(undefined4 *)(param_2[1] + 4),*(undefined4 *)(param_2[1] + 4));
  auVar60 = FloatVectorAdd(auVar37,auVar47,2);
  uVar1 = CONCAT44(auVar47._0_4_,auVar47._0_4_);
  auVar48 = FloatVectorMult(auVar48,auVar41,2,0x20);
  uVar2 = CONCAT44(auVar37._0_4_,auVar37._0_4_);
  auVar41 = FloatVectorMult(auVar60,auVar41,2,0x20);
  uVar10 = CONCAT44(*(undefined4 *)(param_2[1] + 8),*(undefined4 *)(param_2[1] + 8));
  uVar3 = CONCAT44(auVar48._8_4_,auVar48._8_4_);
  auVar47._8_8_ = uVar3;
  auVar47._0_8_ = uVar3;
  iVar20 = *(int *)(param_1 + 0x20);
  uVar44 = auVar41._8_4_;
  auVar60 = FloatVectorNeg(auVar47,2,2);
  uVar43 = SUB124(*(undefined1 (*) [12])(*param_2 + 8),0);
  uVar4 = CONCAT44(uVar43,uVar43);
  local_468[0] = *(undefined4 *)(param_1 + 0x18);
  uVar5 = CONCAT44(auVar48._4_4_,auVar48._4_4_);
  auVar37._8_8_ = uVar5;
  auVar37._0_8_ = uVar5;
  auVar47 = FloatVectorNeg(auVar37,2,2);
  uVar6 = CONCAT44(auVar48._0_4_,auVar48._0_4_);
  auVar48._8_8_ = uVar6;
  auVar48._0_8_ = uVar6;
  uVar43 = SUB164(*(undefined1 (*) [16])(*param_2 + 4),0);
  uVar7 = CONCAT44(uVar43,uVar43);
  uVar43 = auVar41._4_4_;
  uVar8 = CONCAT44(auVar41._0_4_,auVar41._0_4_);
  auVar41 = FloatVectorNeg(auVar48,2,2);
  puVar25 = auStack_460;
LAB_0045f69c:
  do {
    auVar33._8_8_ = uVar10;
    auVar33._0_8_ = uVar10;
    auVar32._8_8_ = uVar7;
    auVar32._0_8_ = uVar7;
    auVar56._8_8_ = uVar4;
    auVar56._0_8_ = uVar4;
    auVar35._8_8_ = uVar2;
    auVar35._0_8_ = uVar2;
    auVar51._8_8_ = uVar1;
    auVar51._0_8_ = uVar1;
    auVar34._8_8_ = uVar9;
    auVar34._0_8_ = uVar9;
    puVar28 = puVar25 + -2;
    pauVar21 = (undefined1 (*) [16])*puVar28;
    if (((uint)pauVar21 & 1) == 0) {
      do {
        auVar48 = FloatVectorCompareGreaterThan(pauVar21[1],auVar51,2);
        auVar37 = FloatVectorCompareGreaterThan(auVar35,*pauVar21,2);
        auVar36 = FloatVectorCompareGreaterThan(auVar34,pauVar21[2],2);
        auVar54 = FloatVectorCompareGreaterThan(pauVar21[3],auVar32,2);
        auVar57 = FloatVectorCompareGreaterThan(auVar33,pauVar21[4],2);
        auVar39 = FloatVectorCompareGreaterThan(pauVar21[5],auVar56,2);
        auVar37 = auVar48 & auVar37 & auVar36 & auVar54 & auVar57 & auVar39 & _DAT_0045ff00;
        uVar45 = auVar37._0_8_ | auVar37._8_8_;
        uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
        uVar29 = (uint)uVar46;
        if (uVar29 == 0) {
          puVar25 = puVar28;
          if (puVar28 == local_468) {
            return;
          }
          goto LAB_0045f69c;
        }
        uVar29 = uVar29 - 1 & uVar29;
        bVar12 = (byte)uVar46;
        bVar13 = (byte)((ulonglong)uVar46 >> 8);
        bVar14 = (byte)((ulonglong)uVar46 >> 0x10);
        bVar11 = (byte)((ulonglong)uVar46 >> 0x18);
        iVar22 = LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                          bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                        bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                      bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x18 |
                         (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                          bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                        bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                      bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 |
                                          bVar14 >> 2 & 1) << 1 | bVar14 >> 3 & 1) << 1 |
                                        bVar14 >> 4 & 1) << 1 | bVar14 >> 5 & 1) << 1 |
                                      bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                         (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                          bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                        bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                      bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
        puVar25 = (undefined4 *)(pauVar21[6] + iVar22 * 8);
        if (uVar29 == 0) {
          piVar26 = (int *)(pauVar21[6] + iVar22 * 8 + 4);
        }
        else {
          uVar24 = *(undefined4 *)(pauVar21[6] + iVar22 * 8 + 4);
          *puVar28 = *puVar25;
          puVar28[1] = uVar24;
          uVar27 = uVar29 - 1 & uVar29;
          bVar12 = (byte)uVar29;
          bVar13 = (byte)(uVar29 >> 8);
          bVar14 = (byte)(uVar29 >> 0x10);
          bVar11 = (byte)(uVar29 >> 0x18);
          iVar22 = LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                            bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                          bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                        bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                            bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                          bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                        bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 |
                                            bVar14 >> 2 & 1) << 1 | bVar14 >> 3 & 1) << 1 |
                                          bVar14 >> 4 & 1) << 1 | bVar14 >> 5 & 1) << 1 |
                                        bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                           (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                            bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                          bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                        bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
          puVar28 = puVar28 + 2;
          puVar25 = (undefined4 *)(pauVar21[6] + iVar22 * 8);
          if (uVar27 == 0) {
            piVar26 = (int *)(pauVar21[6] + iVar22 * 8 + 4);
          }
          else {
            do {
              uVar24 = puVar25[1];
              *puVar28 = *puVar25;
              puVar28[1] = uVar24;
              uVar29 = uVar27 - 1 & uVar27;
              bVar12 = (byte)uVar27;
              bVar13 = (byte)(uVar27 >> 8);
              bVar14 = (byte)(uVar27 >> 0x10);
              bVar11 = (byte)(uVar27 >> 0x18);
              iVar22 = LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                                bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                              bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                            bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                                bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                              bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                            bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 |
                                                bVar14 >> 2 & 1) << 1 | bVar14 >> 3 & 1) << 1 |
                                              bVar14 >> 4 & 1) << 1 | bVar14 >> 5 & 1) << 1 |
                                            bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                               (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                                bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                              bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                            bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
              puVar28 = puVar28 + 2;
              puVar25 = (undefined4 *)(pauVar21[6] + iVar22 * 8);
              uVar27 = uVar29;
            } while (uVar29 != 0);
            piVar26 = (int *)(pauVar21[6] + iVar22 * 8 + 4);
          }
        }
        pauVar21 = (undefined1 (*) [16])*puVar25;
      } while (((uint)pauVar21 & 1) == 0);
    }
    else {
      piVar26 = puVar25 + -1;
    }
    if ((uint)pauVar21 >> 1 != 0) {
      pauVar31 = (undefined1 (*) [16])(*piVar26 * 0xd0 + iVar20);
      pauVar21 = pauVar31 + ((uint)pauVar21 >> 1) * 0xd;
      do {
        auVar37 = pauVar31[4];
        auVar61 = FloatVectorAbsolute(auVar37,4);
        auVar48 = pauVar31[5];
        auVar35 = FloatVectorAbsolute(auVar48,4);
        auVar38._8_8_ = uVar5;
        auVar38._0_8_ = uVar5;
        auVar39._4_4_ = uVar44;
        auVar39._0_4_ = uVar44;
        auVar39._8_4_ = uVar44;
        auVar39._12_4_ = uVar44;
        auVar51 = FloatVectorMult(auVar38,auVar35,2,0x20);
        auVar49 = FloatVectorSub(pauVar31[2],auVar39,2,0x20);
        auVar36._4_4_ = uVar43;
        auVar36._0_4_ = uVar43;
        auVar36._8_4_ = uVar43;
        auVar36._12_4_ = uVar43;
        auVar33 = FloatVectorSub(pauVar31[1],auVar36,2,0x20);
        auVar40._8_8_ = uVar3;
        auVar40._0_8_ = uVar3;
        auVar56 = FloatVectorMult(auVar40,auVar61,2,0x20);
        auVar34 = pauVar31[8];
        auVar32 = FloatVectorAdd(auVar49,auVar34,2);
        auVar56 = FloatVectorAdd(auVar56,auVar51,2);
        auVar51 = FloatVectorMult(auVar49,auVar37,2,0x20);
        auVar57 = FloatVectorMult(auVar33,auVar48,2,0x20);
        auVar36 = FloatVectorMult(auVar37,auVar32,2,0x20);
        auVar57 = FloatVectorSub(auVar57,auVar51,2,0x20);
        auVar51 = pauVar31[7];
        auVar42 = FloatVectorAdd(auVar33,auVar51,2);
        auVar54._8_8_ = uVar6;
        auVar54._0_8_ = uVar6;
        auVar52 = FloatVectorMult(auVar54,auVar35,2,0x20);
        auVar35 = FloatVectorMult(auVar48,auVar42,2,0x20);
        auVar35 = FloatVectorSub(auVar35,auVar36,2,0x20);
        auVar36 = FloatVectorMin(auVar57,auVar35,2,0x20);
        auVar57 = FloatVectorMax(auVar57,auVar35,2,0x20);
        auVar35 = pauVar31[3];
        auVar38 = FloatVectorCompareGreaterThanOrEqual(auVar56,auVar36,2,0x20);
        auVar56 = FloatVectorNeg(auVar56,2,2);
        auVar36 = FloatVectorCompareGreaterThanOrEqual(auVar57,auVar56,2,0x20);
        auVar39 = FloatVectorAbsolute(auVar35,4);
        auVar56 = FloatVectorMult(auVar40,auVar39,2,0x20);
        auVar57._8_8_ = uVar8;
        auVar57._0_8_ = uVar8;
        auVar40 = FloatVectorAdd(auVar56,auVar52,2);
        auVar57 = FloatVectorSub(*pauVar31,auVar57,2,0x20);
        auVar56 = FloatVectorMult(auVar49,auVar35,2,0x20);
        auVar52 = FloatVectorMult(auVar57,auVar48,2,0x20);
        auVar53 = FloatVectorSub(auVar56,auVar52,2,0x20);
        auVar56 = pauVar31[6];
        auVar50 = FloatVectorAdd(auVar57,auVar56,2);
        auVar52 = FloatVectorMult(auVar35,auVar32,2,0x20);
        auVar58 = FloatVectorMult(auVar48,auVar50,2,0x20);
        auVar52 = FloatVectorSub(auVar52,auVar58,2,0x20);
        auVar58 = FloatVectorMin(auVar53,auVar52,2,0x20);
        auVar52 = FloatVectorMax(auVar53,auVar52,2,0x20);
        auVar53 = FloatVectorNeg(auVar40,2,2);
        auVar58 = FloatVectorCompareGreaterThanOrEqual(auVar40,auVar58,2,0x20);
        auVar40 = FloatVectorCompareGreaterThanOrEqual(auVar52,auVar53,2,0x20);
        auVar54 = FloatVectorMult(auVar54,auVar61,2,0x20);
        auVar53 = FloatVectorMult(auVar35,auVar42,2,0x20);
        auVar52._8_8_ = uVar5;
        auVar52._0_8_ = uVar5;
        auVar39 = FloatVectorMult(auVar52,auVar39,2,0x20);
        auVar54 = FloatVectorAdd(auVar39,auVar54,2);
        auVar39 = FloatVectorMult(auVar37,auVar50,2,0x20);
        auVar52 = FloatVectorSub(auVar39,auVar53,2,0x20);
        auVar53 = FloatVectorAdd(auVar57,auVar35,2);
        auVar39 = FloatVectorMult(auVar53,auVar37,2,0x20);
        auVar61 = FloatVectorAdd(auVar33,auVar37,2);
        auVar37 = FloatVectorMult(auVar35,auVar61,2,0x20);
        auVar37 = FloatVectorSub(auVar39,auVar37,2,0x20);
        auVar35 = FloatVectorMin(auVar37,auVar52,2,0x20);
        auVar39 = FloatVectorMax(auVar37,auVar52,2,0x20);
        auVar37 = FloatVectorCompareGreaterThanOrEqual(auVar54,auVar35,2,0x20);
        auVar35 = FloatVectorNeg(auVar54,2,2);
        auVar35 = FloatVectorCompareGreaterThanOrEqual(auVar39,auVar35,2,0x20);
        auVar37 = auVar36 & auVar38 & auVar58 & auVar40 & auVar37 & auVar35 & _DAT_0045ff00;
        uVar45 = auVar37._0_8_ | auVar37._8_8_;
        uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
        if ((int)uVar46 != 0) {
          auVar54 = FloatVectorAbsolute(auVar56,4);
          auVar35 = FloatVectorAdd(auVar49,auVar48,2);
          auVar39 = FloatVectorMult(auVar61,auVar34,2,0x20);
          auVar48 = FloatVectorMult(auVar49,auVar51,2,0x20);
          auVar40 = FloatVectorMult(auVar35,auVar51,2,0x20);
          auVar38 = FloatVectorMult(auVar33,auVar34,2,0x20);
          auVar36 = FloatVectorMult(auVar53,auVar51,2,0x20);
          auVar39 = FloatVectorSub(auVar40,auVar39,2,0x20);
          auVar48 = FloatVectorSub(auVar48,auVar38,2,0x20);
          auVar40 = FloatVectorMin(auVar48,auVar39,2,0x20);
          auVar38 = FloatVectorMax(auVar48,auVar39,2,0x20);
          auVar39 = FloatVectorMult(auVar51,auVar50,2,0x20);
          auVar51 = FloatVectorAbsolute(auVar51,4);
          auVar48 = FloatVectorMult(auVar56,auVar42,2,0x20);
          auVar58._8_8_ = uVar6;
          auVar58._0_8_ = uVar6;
          auVar59._8_8_ = uVar3;
          auVar59._0_8_ = uVar3;
          auVar55 = FloatVectorSub(auVar48,auVar39,2,0x20);
          auVar17._8_8_ = uVar5;
          auVar17._0_8_ = uVar5;
          auVar48 = FloatVectorMult(auVar61,auVar56,2,0x20);
          auVar52 = FloatVectorMult(auVar59,auVar54,2,0x20);
          auVar36 = FloatVectorSub(auVar48,auVar36,2,0x20);
          auVar39 = FloatVectorAbsolute(auVar34,4);
          auVar48 = FloatVectorMult(auVar58,auVar39,2,0x20);
          auVar52 = FloatVectorAdd(auVar52,auVar48,2);
          auVar48 = FloatVectorMult(auVar17,auVar39,2,0x20);
          auVar39 = FloatVectorMult(auVar59,auVar51,2,0x20);
          auVar59 = FloatVectorMult(auVar53,auVar34,2,0x20);
          auVar51 = FloatVectorMult(auVar58,auVar51,2,0x20);
          auVar48 = FloatVectorAdd(auVar39,auVar48,2);
          auVar39 = FloatVectorMult(auVar56,auVar35,2,0x20);
          auVar56 = FloatVectorMult(auVar49,auVar56,2,0x20);
          auVar34 = FloatVectorMult(auVar57,auVar34,2,0x20);
          auVar59 = FloatVectorSub(auVar59,auVar39,2,0x20);
          auVar39 = FloatVectorNeg(auVar52,2,2);
          auVar34 = FloatVectorSub(auVar34,auVar56,2,0x20);
          auVar56 = FloatVectorMult(auVar17,auVar54,2,0x20);
          auVar54 = FloatVectorMin(auVar36,auVar55,2,0x20);
          auVar58 = FloatVectorMax(auVar36,auVar55,2,0x20);
          auVar51 = FloatVectorAdd(auVar56,auVar51,2);
          auVar56 = FloatVectorMin(auVar34,auVar59,2,0x20);
          auVar59 = FloatVectorMax(auVar34,auVar59,2,0x20);
          auVar34 = FloatVectorNeg(auVar48,2,2);
          auVar48 = FloatVectorCompareGreaterThanOrEqual(auVar48,auVar40,2,0x20);
          auVar36 = FloatVectorCompareGreaterThanOrEqual(auVar52,auVar56,2,0x20);
          auVar34 = FloatVectorCompareGreaterThanOrEqual(auVar38,auVar34,2,0x20);
          auVar56 = FloatVectorNeg(auVar51,2,2);
          auVar39 = FloatVectorCompareGreaterThanOrEqual(auVar59,auVar39,2,0x20);
          auVar51 = FloatVectorCompareGreaterThanOrEqual(auVar51,auVar54,2,0x20);
          auVar56 = FloatVectorCompareGreaterThanOrEqual(auVar58,auVar56,2,0x20);
          auVar37 = auVar37 & auVar34 & auVar48 & auVar36 & auVar39 & auVar51 & auVar56;
          uVar45 = auVar37._0_8_ | auVar37._8_8_;
          uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
          if ((int)uVar46 != 0) {
            auVar40 = FloatVectorSub(auVar32,auVar35,2,0x20);
            auVar54 = FloatVectorSub(auVar42,auVar61,2,0x20);
            auVar48 = FloatVectorMult(auVar42,auVar40,2,0x20);
            auVar36 = FloatVectorMult(auVar54,auVar32,2,0x20);
            auVar34 = FloatVectorMult(auVar49,auVar54,2,0x20);
            auVar56 = FloatVectorMult(auVar53,auVar54,2,0x20);
            auVar51 = FloatVectorMult(auVar33,auVar40,2,0x20);
            auVar36 = FloatVectorSub(auVar48,auVar36,2,0x20);
            auVar48 = FloatVectorSub(auVar51,auVar34,2,0x20);
            auVar38 = FloatVectorMin(auVar48,auVar36,2,0x20);
            auVar52 = FloatVectorMax(auVar48,auVar36,2,0x20);
            auVar48 = FloatVectorSub(auVar50,auVar53,2,0x20);
            auVar36 = FloatVectorMult(auVar57,auVar54,2,0x20);
            auVar34 = FloatVectorMult(auVar61,auVar48,2,0x20);
            auVar39 = FloatVectorAbsolute(auVar48,4);
            auVar58 = FloatVectorAbsolute(auVar54,4);
            auVar51 = FloatVectorSub(auVar56,auVar34,2,0x20);
            auVar34 = FloatVectorMult(auVar33,auVar48,2,0x20);
            auVar55._8_8_ = uVar6;
            auVar55._0_8_ = uVar6;
            auVar15._8_8_ = uVar3;
            auVar15._0_8_ = uVar3;
            auVar56 = FloatVectorSub(auVar36,auVar34,2,0x20);
            auVar18._8_8_ = uVar5;
            auVar18._0_8_ = uVar5;
            auVar34 = FloatVectorAbsolute(auVar40,4);
            auVar59 = FloatVectorMult(auVar15,auVar39,2,0x20);
            auVar54 = FloatVectorMult(auVar55,auVar34,2,0x20);
            auVar36 = FloatVectorMult(auVar18,auVar34,2,0x20);
            auVar59 = FloatVectorAdd(auVar59,auVar54,2);
            auVar54 = FloatVectorMult(auVar15,auVar58,2,0x20);
            auVar34 = FloatVectorMult(auVar50,auVar40,2,0x20);
            auVar40 = FloatVectorMult(auVar57,auVar40,2,0x20);
            auVar58 = FloatVectorMult(auVar55,auVar58,2,0x20);
            auVar36 = FloatVectorAdd(auVar54,auVar36,2);
            auVar54 = FloatVectorMult(auVar48,auVar32,2,0x20);
            auVar48 = FloatVectorMult(auVar49,auVar48,2,0x20);
            auVar34 = FloatVectorSub(auVar54,auVar34,2,0x20);
            auVar54 = FloatVectorMin(auVar56,auVar51,2,0x20);
            auVar40 = FloatVectorSub(auVar48,auVar40,2,0x20);
            auVar48 = FloatVectorMult(auVar18,auVar39,2,0x20);
            auVar39 = FloatVectorNeg(auVar59,2,2);
            auVar58 = FloatVectorAdd(auVar48,auVar58,2);
            auVar48 = FloatVectorMin(auVar40,auVar34,2,0x20);
            auVar40 = FloatVectorMax(auVar40,auVar34,2,0x20);
            auVar34 = FloatVectorNeg(auVar36,2,2);
            auVar36 = FloatVectorCompareGreaterThanOrEqual(auVar36,auVar38,2,0x20);
            auVar38 = FloatVectorCompareGreaterThanOrEqual(auVar59,auVar48,2,0x20);
            auVar34 = FloatVectorCompareGreaterThanOrEqual(auVar52,auVar34,2,0x20);
            auVar48 = FloatVectorMax(auVar56,auVar51,2,0x20);
            auVar51 = FloatVectorNeg(auVar58,2,2);
            auVar56 = FloatVectorCompareGreaterThanOrEqual(auVar40,auVar39,2,0x20);
            auVar39 = FloatVectorCompareGreaterThanOrEqual(auVar58,auVar54,2,0x20);
            auVar48 = FloatVectorCompareGreaterThanOrEqual(auVar48,auVar51,2,0x20);
            auVar37 = auVar37 & auVar34 & auVar36 & auVar38 & auVar56 & auVar39 & auVar48;
            uVar45 = auVar37._0_8_ | auVar37._8_8_;
            uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
            if ((int)uVar46 != 0) {
              auVar48 = FloatVectorMin(auVar33,auVar61,2,0x20);
              auVar56 = FloatVectorMax(auVar33,auVar61,2,0x20);
              auVar51 = FloatVectorMin(auVar49,auVar35,2,0x20);
              auVar34 = FloatVectorMin(auVar48,auVar42,2,0x20);
              auVar48 = FloatVectorMax(auVar49,auVar35,2,0x20);
              auVar36 = FloatVectorMin(auVar57,auVar53,2,0x20);
              auVar35 = FloatVectorMax(auVar57,auVar53,2,0x20);
              auVar53._8_8_ = uVar6;
              auVar53._0_8_ = uVar6;
              auVar51 = FloatVectorMin(auVar51,auVar32,2,0x20);
              auVar39 = FloatVectorMin(auVar36,auVar50,2,0x20);
              auVar36 = FloatVectorMax(auVar35,auVar50,2,0x20);
              auVar35 = FloatVectorMax(auVar56,auVar42,2,0x20);
              auVar39 = FloatVectorCompareGreaterThan(auVar53,auVar39,2);
              auVar50._8_8_ = uVar5;
              auVar50._0_8_ = uVar5;
              auVar34 = FloatVectorCompareGreaterThan(auVar50,auVar34,2);
              auVar42._8_8_ = uVar3;
              auVar42._0_8_ = uVar3;
              auVar51 = FloatVectorCompareGreaterThan(auVar42,auVar51,2);
              auVar48 = FloatVectorMax(auVar48,auVar32,2,0x20);
              auVar56 = FloatVectorCompareGreaterThan(auVar36,auVar41,2);
              auVar35 = FloatVectorCompareGreaterThan(auVar35,auVar47,2);
              auVar48 = FloatVectorCompareGreaterThan(auVar48,auVar60,2);
              auVar37 = auVar37 & auVar34 & auVar39 & auVar51 & auVar56 & auVar35 & auVar48;
              uVar45 = auVar37._0_8_ | auVar37._8_8_;
              uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
              if ((int)uVar46 != 0) {
                auVar48 = pauVar31[10];
                auVar36 = FloatVectorCompareGreaterThan(auVar48,0,2);
                auVar19._8_8_ = uVar5;
                auVar19._0_8_ = uVar5;
                auVar51 = VectorBitwiseSelect(auVar36,auVar47,auVar19);
                auVar34 = pauVar31[9];
                auVar51 = FloatVectorSub(auVar51,auVar33,2,0x20);
                auVar54 = FloatVectorCompareGreaterThan(auVar34,0,2);
                auVar61._8_8_ = uVar6;
                auVar61._0_8_ = uVar6;
                auVar39 = FloatVectorMult(auVar48,auVar51,2,0x20);
                auVar35 = VectorBitwiseSelect(auVar54,auVar41,auVar61);
                auVar51 = pauVar31[0xb];
                auVar35 = FloatVectorSub(auVar35,auVar57,2,0x20);
                auVar16._8_8_ = uVar3;
                auVar16._0_8_ = uVar3;
                auVar56 = FloatVectorCompareGreaterThan(auVar51,0,2);
                auVar32 = VectorBitwiseSelect(auVar56,auVar60,auVar16);
                auVar54 = VectorBitwiseSelect(auVar54,auVar61,auVar41);
                auVar57 = FloatVectorSub(auVar54,auVar57,2,0x20);
                auVar36 = VectorBitwiseInsertIfFalse(auVar19,auVar47,auVar36);
                auVar33 = FloatVectorSub(auVar36,auVar33,2,0x20);
                auVar36 = VectorBitwiseSelect(auVar56,auVar16,auVar60);
                auVar56 = FloatVectorSub(auVar32,auVar49,2,0x20);
                auVar32 = FloatVectorSub(auVar36,auVar49,2,0x20);
                auVar35 = FloatVectorMult(auVar34,auVar35,2,0x20);
                auVar33 = FloatVectorMult(auVar48,auVar33,2,0x20);
                auVar34 = FloatVectorMult(auVar34,auVar57,2,0x20);
                auVar56 = FloatVectorMult(auVar51,auVar56,2,0x20);
                auVar48 = FloatVectorMult(auVar51,auVar32,2,0x20);
                auVar51 = FloatVectorAdd(auVar35,auVar39,2);
                auVar34 = FloatVectorAdd(auVar34,auVar33,2);
                auVar51 = FloatVectorAdd(auVar51,auVar56,2);
                auVar48 = FloatVectorAdd(auVar34,auVar48,2);
                auVar34 = FloatVectorCompareGreaterThanOrEqual(0,auVar51,2);
                auVar48 = FloatVectorCompareGreaterThanOrEqual(auVar48,0,2);
                auVar37 = auVar37 & auVar48 & auVar34;
                uVar45 = auVar37._0_8_ | auVar37._8_8_;
                uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
                uVar29 = (uint)uVar46;
                if (uVar29 != 0) {
                  iVar22 = -1;
                  do {
                    bVar12 = (byte)uVar29;
                    bVar13 = (byte)(uVar29 >> 8);
                    bVar14 = (byte)(uVar29 >> 0x10);
                    bVar11 = (byte)(uVar29 >> 0x18);
                    iVar30 = *(int *)(pauVar31[0xc] +
                                     LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1)
                                                               << 1 | bVar12 >> 2 & 1) << 1 |
                                                             bVar12 >> 3 & 1) << 1 | bVar12 >> 4 & 1
                                                            ) << 1 | bVar12 >> 5 & 1) << 1 |
                                                          bVar12 >> 6 & 1) << 1 | bVar12 >> 7) <<
                                             0x18 | (uint)(byte)((((((((bVar13 & 1) << 1 |
                                                                      bVar13 >> 1 & 1) << 1 |
                                                                     bVar13 >> 2 & 1) << 1 |
                                                                    bVar13 >> 3 & 1) << 1 |
                                                                   bVar13 >> 4 & 1) << 1 |
                                                                  bVar13 >> 5 & 1) << 1 |
                                                                 bVar13 >> 6 & 1) << 1 | bVar13 >> 7
                                                                ) << 0x10 |
                                             (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1)
                                                               << 1 | bVar14 >> 2 & 1) << 1 |
                                                             bVar14 >> 3 & 1) << 1 | bVar14 >> 4 & 1
                                                            ) << 1 | bVar14 >> 5 & 1) << 1 |
                                                          bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8
                                             | (uint)(byte)((((((((bVar11 & 1) << 1 |
                                                                 bVar11 >> 1 & 1) << 1 |
                                                                bVar11 >> 2 & 1) << 1 |
                                                               bVar11 >> 3 & 1) << 1 |
                                                              bVar11 >> 4 & 1) << 1 |
                                                             bVar11 >> 5 & 1) << 1 | bVar11 >> 6 & 1
                                                            ) << 1 | bVar11 >> 7)) * 4);
                    if (iVar30 == iVar22) break;
                    iVar22 = param_3[1];
                    if (iVar22 == param_3[2]) {
                      iVar23 = iVar22 << 1;
                      if (iVar22 == 0) {
                        iVar23 = 8;
                      }
                      FUN_00408da0(param_3,iVar23);
                      iVar22 = param_3[1];
                    }
                    uVar29 = uVar29 & uVar29 - 1;
                    *(int *)(*param_3 + iVar22 * 4) = iVar30;
                    param_3[1] = param_3[1] + 1;
                    iVar22 = iVar30;
                  } while (uVar29 != 0);
                }
              }
            }
          }
        }
        pauVar31 = pauVar31 + 0xd;
      } while (pauVar31 != pauVar21);
    }
    puVar25 = puVar28;
    if (puVar28 == local_468) {
                    /* WARNING: Read-only address (ram,0x0045ff00) is written */
      return;
    }
  } while( true );
}


// ==== 0046000c  FUN_0046000c  size=74

uint FUN_0046000c(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *param_1;
  if ((uVar1 & 1) == 0) {
    iVar2 = FUN_0046000c(uVar1 + 0x60);
    iVar3 = FUN_0046000c(*param_1 + 0x68);
    iVar4 = FUN_0046000c(*param_1 + 0x70);
    iVar5 = FUN_0046000c(*param_1 + 0x78);
    return iVar5 + iVar4 + iVar3 + iVar2;
  }
  uVar6 = uVar1 >> 1 & 0xfffffffc;
  if ((uVar1 & 6) != 0) {
    uVar6 = uVar6 + 4;
  }
  return uVar6 >> 2;
}


// ==== 00460060  FUN_00460060  size=164

undefined4 FUN_00460060(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_174 [280];
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  *(int *)(param_1 + 0x14) = param_2;
  local_54 = 0x200000001;
  uStack_4c = 0x300000000;
  local_34 = 0x45bb8000;
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  local_38 = 0x447a0000;
  local_3c = 2000;
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  local_44 = 1;
  local_5c = uVar2;
  local_58 = uVar3;
  local_40 = param_4;
  FUN_004948f0(auStack_174);
  iVar1 = FUN_004a1cb0(param_2,auStack_174,uVar2,uVar3,1,2,0,(int)&uStack_4c + 4,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00460130(param_1,auStack_174,param_3,param_4);
  }
  FUN_004949c8(auStack_174);
  return uVar2;
}


// ==== 00460130  FUN_00460130  size=866

undefined4 FUN_00460130(uint *param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  float extraout_r0;
  uint uVar3;
  int iVar4;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  float fVar25;
  
  if ((((param_2[8] == 1) && (param_2[9] == 2)) && (param_2[1] != 0)) && (param_2[3] != 0)) {
    iVar1 = param_2[1] + -1;
    iVar2 = *(int *)(*(int *)(*param_2 + iVar1 * 4) + 0x2c);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      fVar12 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      floorf(SQRT(fVar12) + 0.5);
      uVar3 = (uint)(0.0 < extraout_r0) * (int)extraout_r0 - 1;
    }
    if (uVar3 < param_4) {
      param_4 = uVar3;
    }
    param_1[3] = param_4;
    iVar24 = param_2[6];
    iVar2 = (param_4 + 1) * (param_4 + 1);
    fVar12 = (float)param_2[7];
    uVar3 = param_3[1];
    param_1[4] = uVar3;
    uVar8 = iVar2 * uVar3;
    if (param_1[2] < uVar8) {
      if (*param_1 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*param_1 - 4));
      }
      iVar4 = (*DAT_006869a0)(uVar8 * 4 + 0x13);
      uVar7 = iVar4 + 0x13U & 0xfffffff0;
      *(int *)(uVar7 - 4) = iVar4;
      uVar3 = param_1[4];
      *param_1 = uVar7;
      param_1[2] = uVar8;
    }
    param_1[1] = uVar8;
    if (uVar3 != 0) {
      fVar13 = (float)VectorUnsignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = 0;
      fVar12 = fVar12 / fVar13;
      do {
        if (uVar3 == 0) {
          iVar24 = *param_3;
          fVar13 = 0.0;
        }
        else {
          iVar24 = *param_3 + uVar3 * 8;
          fVar13 = *(float *)(iVar24 + -4);
        }
        fVar25 = *(float *)(iVar24 + 4);
        fVar14 = floorf((1.0 / fVar12) * fVar13);
        ceilf(fVar14);
        if (iVar2 != 0) {
          fVar15 = fVar12 * extraout_r0_00;
          iVar24 = (uint)(0.0 < extraout_r0_00) * (int)extraout_r0_00;
          uVar17 = (uint)(0.0 < extraout_r0_01) * (int)extraout_r0_01;
          fVar14 = fVar25 - fVar13;
          fVar19 = fVar12 * extraout_r0_01 - fVar12;
          fVar18 = fVar12 * extraout_r0_01 - fVar19;
          fVar16 = (fVar12 + fVar15) - fVar15;
          uVar7 = iVar24 + 1;
          uVar8 = uVar17 - 1;
          if (uVar7 == uVar17) {
            iVar10 = 0;
            iVar4 = 0;
            do {
              iVar9 = **(int **)(*param_2 + iVar1 * 4);
              iVar5 = iVar9 + param_2[5] * iVar4 * 4;
              fVar20 = *(float *)(iVar5 + uVar8 * 4);
              fVar21 = *(float *)(iVar5 + uVar17 * 4);
              fVar22 = *(float *)(iVar5 + iVar24 * 4);
              fVar20 = fVar14 * 0.5 *
                       (fVar22 + ((fVar13 - fVar15) / fVar16) * (fVar21 - fVar22) +
                       fVar20 + ((fVar25 - fVar19) / fVar18) * (fVar21 - fVar20)) + 0.0;
              if (uVar7 < uVar8) {
                pfVar6 = (float *)(param_2[5] * iVar10 + iVar9 + uVar17 * 4);
                iVar5 = 0;
                do {
                  pfVar6 = pfVar6 + 1;
                  bVar11 = iVar5 != -2;
                  fVar22 = (float)VectorUnsignedToFloat(uVar17 + iVar5,(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  fVar23 = (float)VectorUnsignedToFloat
                                            (uVar17 + iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar20 = fVar20 + (fVar12 * fVar23 - fVar12 * fVar22) * 0.5 * (fVar21 + *pfVar6);
                  iVar5 = iVar5 + 1;
                  fVar21 = *pfVar6;
                } while (bVar11);
              }
              iVar10 = iVar10 + 4;
              iVar5 = param_1[4] * iVar4;
              iVar4 = iVar4 + 1;
              *(float *)(*param_1 + (iVar5 + uVar3) * 4) = fVar20 / fVar14;
            } while (iVar4 != iVar2);
          }
          else {
            iVar10 = 0;
            iVar4 = 0;
            do {
              iVar9 = **(int **)(*param_2 + iVar1 * 4);
              iVar5 = iVar9 + param_2[5] * iVar4 * 4;
              fVar13 = *(float *)(iVar5 + uVar7 * 4);
              fVar25 = fVar16 * 0.5 * (*(float *)(iVar5 + iVar24 * 4) + fVar13) + 0.0 +
                       fVar18 * 0.5 *
                       (*(float *)(iVar5 + uVar8 * 4) + *(float *)(iVar5 + uVar17 * 4));
              if (uVar7 < uVar8) {
                pfVar6 = (float *)(param_2[5] * iVar10 + iVar9 + iVar24 * 4 + 8);
                iVar5 = iVar24 + 2;
                do {
                  iVar9 = iVar5 + 1;
                  fVar15 = (float)VectorUnsignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
                  fVar19 = (float)VectorUnsignedToFloat(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar21 = *pfVar6;
                  pfVar6 = pfVar6 + 1;
                  fVar25 = fVar25 + (fVar12 * fVar15 - fVar12 * fVar19) * 0.5 * (fVar13 + fVar21);
                  iVar5 = iVar9;
                  fVar13 = fVar21;
                } while (uVar17 - iVar9 != 0);
              }
              iVar10 = iVar10 + 4;
              iVar5 = param_1[4] * iVar4;
              iVar4 = iVar4 + 1;
              *(float *)(*param_1 + (iVar5 + uVar3) * 4) = fVar25 / fVar14;
            } while (iVar4 != iVar2);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_1[4]);
    }
    return 1;
  }
  return 0;
}


// ==== 004604a0  FUN_004604a0  size=86

void FUN_004604a0(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_1[3] = param_3;
  param_1[4] = param_2;
  param_1[5] = 0;
  uVar3 = (param_3 + 1) * param_2 * (param_3 + 1);
  if (param_1[2] < uVar3) {
    if (*param_1 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_1 - 4));
    }
    iVar1 = (*DAT_006869a0)(uVar3 * 4 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_1 = uVar2;
    param_1[2] = uVar3;
  }
  param_1[1] = uVar3;
  return;
}


