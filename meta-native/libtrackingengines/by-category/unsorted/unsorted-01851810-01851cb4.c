// unsorted part 35 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01851810  FUN_01851810  [none]
//   01851a5c  FUN_01851a5c  [none]
//   01851cb4  FUN_01851cb4  [none]

// ==== 01851810  FUN_01851810  size=588

void FUN_01851810(undefined8 param_1,ulong param_2,ulong param_3,undefined1 (*param_4) [16],
                 undefined8 param_5,undefined1 (*param_6) [16],undefined8 *param_7,
                 undefined8 param_8,long param_9,undefined8 *param_10)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar23 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  undefined1 auVar35 [12];
  undefined1 auVar37 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  int iVar48;
  int iVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  int iVar54;
  int iVar55;
  float fVar56;
  float fVar57;
  int iVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  int iVar63;
  int iVar64;
  float fVar65;
  float fVar66;
  int iVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  int iVar72;
  int iVar73;
  float fVar74;
  float fVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  undefined1 auVar36 [12];
  undefined1 auVar38 [16];
  undefined1 auVar41 [16];
  
  if (param_3 < 0x10) {
    do {
      auVar23 = *param_6;
      auVar30 = param_6[1];
      if (param_3 == 0) {
        param_6 = param_6 + 2;
      }
      else {
        pauVar17 = param_6 + 2;
        pauVar5 = param_6 + 2;
        pauVar6 = param_6 + 2;
        pauVar7 = param_6 + 2;
        auVar31 = *param_4;
        param_4 = (undefined1 (*) [16])(*param_4 + param_3);
        iVar58 = -(uint)(*(float *)*pauVar17 == 0.0);
        iVar63 = -(uint)(*(float *)(*pauVar5 + 4) == 0.0);
        iVar67 = -(uint)(*(float *)(*pauVar6 + 8) == 0.0);
        iVar72 = -(uint)(*(float *)(*pauVar7 + 0xc) == 0.0);
        fVar59 = (float)CONCAT13(auVar31[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar31[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar31[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar31[0] & ~(byte)iVar58)));
        fVar68 = (float)CONCAT13(auVar31[0xb] & ~(byte)((uint)iVar67 >> 0x18),
                                 CONCAT12(auVar31[10] & ~(byte)((uint)iVar67 >> 0x10),
                                          CONCAT11(auVar31[9] & ~(byte)((uint)iVar67 >> 8),
                                                   auVar31[8] & ~(byte)iVar67)));
        fVar24 = auVar23._4_4_;
        fVar25 = auVar23._8_4_;
        fVar26 = auVar23._12_4_;
        pauVar1 = param_6 + 4;
        pauVar8 = param_6 + 4;
        pauVar9 = param_6 + 4;
        pauVar10 = param_6 + 4;
        fVar42 = (float)*(undefined8 *)param_6[3];
        iVar76 = -(uint)(fVar42 == 0.0);
        fVar46 = (float)((ulong)*(undefined8 *)param_6[3] >> 0x20);
        iVar80 = -(uint)(fVar46 == 0.0);
        fVar50 = (float)*(undefined8 *)(param_6[3] + 8);
        iVar84 = -(uint)(fVar50 == 0.0);
        fVar56 = (float)((ulong)*(undefined8 *)(param_6[3] + 8) >> 0x20);
        iVar88 = -(uint)(fVar56 == 0.0);
        auVar32 = NEON_ext(auVar31,auVar31,4,1);
        fVar27 = auVar30._4_4_;
        fVar28 = auVar30._8_4_;
        fVar29 = auVar30._12_4_;
        iVar58 = -(uint)(*(float *)*pauVar1 == 0.0);
        iVar67 = -(uint)(*(float *)(*pauVar8 + 4) == 0.0);
        iVar48 = -(uint)(*(float *)(*pauVar9 + 8) == 0.0);
        iVar54 = -(uint)(*(float *)(*pauVar10 + 0xc) == 0.0);
        fVar43 = (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar32[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar32[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar32[0] & ~(byte)iVar58)));
        fVar51 = (float)CONCAT13(auVar32[0xb] & ~(byte)((uint)iVar48 >> 0x18),
                                 CONCAT12(auVar32[10] & ~(byte)((uint)iVar48 >> 0x10),
                                          CONCAT11(auVar32[9] & ~(byte)((uint)iVar48 >> 8),
                                                   auVar32[8] & ~(byte)iVar48)));
        pauVar2 = param_6 + 6;
        pauVar11 = param_6 + 6;
        pauVar12 = param_6 + 6;
        pauVar13 = param_6 + 6;
        fVar60 = (float)*(undefined8 *)param_6[5];
        iVar77 = -(uint)(fVar60 == 0.0);
        fVar65 = (float)((ulong)*(undefined8 *)param_6[5] >> 0x20);
        iVar81 = -(uint)(fVar65 == 0.0);
        fVar69 = (float)*(undefined8 *)(param_6[5] + 8);
        iVar85 = -(uint)(fVar69 == 0.0);
        fVar74 = (float)((ulong)*(undefined8 *)(param_6[5] + 8) >> 0x20);
        iVar89 = -(uint)(fVar74 == 0.0);
        iVar58 = -(uint)(*(float *)*pauVar2 == 0.0);
        iVar64 = -(uint)(*(float *)(*pauVar11 + 4) == 0.0);
        iVar48 = -(uint)(*(float *)(*pauVar12 + 8) == 0.0);
        iVar73 = -(uint)(*(float *)(*pauVar13 + 0xc) == 0.0);
        auVar39 = NEON_ext(auVar32,auVar32,4,1);
        fVar61 = (float)CONCAT13(auVar39[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar39[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar39[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar39[0] & ~(byte)iVar58)));
        fVar70 = (float)CONCAT13(auVar39[0xb] & ~(byte)((uint)iVar48 >> 0x18),
                                 CONCAT12(auVar39[10] & ~(byte)((uint)iVar48 >> 0x10),
                                          CONCAT11(auVar39[9] & ~(byte)((uint)iVar48 >> 8),
                                                   auVar39[8] & ~(byte)iVar48)));
        pauVar3 = param_6 + 8;
        pauVar14 = param_6 + 8;
        pauVar15 = param_6 + 8;
        pauVar16 = param_6 + 8;
        fVar44 = (float)*(undefined8 *)param_6[7];
        iVar78 = -(uint)(fVar44 == 0.0);
        fVar47 = (float)((ulong)*(undefined8 *)param_6[7] >> 0x20);
        iVar82 = -(uint)(fVar47 == 0.0);
        fVar52 = (float)*(undefined8 *)(param_6[7] + 8);
        iVar86 = -(uint)(fVar52 == 0.0);
        fVar57 = (float)((ulong)*(undefined8 *)(param_6[7] + 8) >> 0x20);
        iVar90 = -(uint)(fVar57 == 0.0);
        iVar58 = -(uint)(*(float *)*pauVar3 == 0.0);
        iVar48 = -(uint)(*(float *)(*pauVar14 + 4) == 0.0);
        iVar49 = -(uint)(*(float *)(*pauVar15 + 8) == 0.0);
        iVar55 = -(uint)(*(float *)(*pauVar16 + 0xc) == 0.0);
        fVar62 = (float)*(undefined8 *)param_6[9];
        iVar79 = -(uint)(fVar62 == 0.0);
        fVar66 = (float)((ulong)*(undefined8 *)param_6[9] >> 0x20);
        iVar83 = -(uint)(fVar66 == 0.0);
        fVar71 = (float)*(undefined8 *)(param_6[9] + 8);
        iVar87 = -(uint)(fVar71 == 0.0);
        fVar75 = (float)((ulong)*(undefined8 *)(param_6[9] + 8) >> 0x20);
        iVar91 = -(uint)(fVar75 == 0.0);
        auVar40 = NEON_ext(auVar39,auVar39,4,1);
        fVar45 = (float)CONCAT13(auVar40[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar40[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar40[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar40[0] & ~(byte)iVar58)));
        fVar53 = (float)CONCAT13(auVar40[0xb] & ~(byte)((uint)iVar49 >> 0x18),
                                 CONCAT12(auVar40[10] & ~(byte)((uint)iVar49 >> 0x10),
                                          CONCAT11(auVar40[9] & ~(byte)((uint)iVar49 >> 8),
                                                   auVar40[8] & ~(byte)iVar49)));
        fVar34 = (float)CONCAT13(auVar40[3] & ~(byte)((uint)iVar79 >> 0x18),
                                 CONCAT12(auVar40[2] & ~(byte)((uint)iVar79 >> 0x10),
                                          CONCAT11(auVar40[1] & ~(byte)((uint)iVar79 >> 8),
                                                   auVar40[0] & ~(byte)iVar79)));
        auVar36._0_8_ =
             CONCAT17(auVar40[7] & ~(byte)((uint)iVar83 >> 0x18),
                      CONCAT16(auVar40[6] & ~(byte)((uint)iVar83 >> 0x10),
                               CONCAT15(auVar40[5] & ~(byte)((uint)iVar83 >> 8),
                                        CONCAT14(auVar40[4] & ~(byte)iVar83,fVar34))));
        auVar36[8] = auVar40[8] & ~(byte)iVar87;
        auVar36[9] = auVar40[9] & ~(byte)((uint)iVar87 >> 8);
        auVar36[10] = auVar40[10] & ~(byte)((uint)iVar87 >> 0x10);
        auVar36[0xb] = auVar40[0xb] & ~(byte)((uint)iVar87 >> 0x18);
        auVar41[0xc] = auVar40[0xc] & ~(byte)iVar91;
        auVar41._0_12_ = auVar36;
        auVar41[0xd] = auVar40[0xd] & ~(byte)((uint)iVar91 >> 8);
        auVar41[0xe] = auVar40[0xe] & ~(byte)((uint)iVar91 >> 0x10);
        auVar41[0xf] = auVar40[0xf] & ~(byte)((uint)iVar91 >> 0x18);
        param_6 = param_6 + 10;
        auVar23._0_4_ =
             auVar23._0_4_ + *(float *)*pauVar17 * fVar59 + *(float *)*pauVar1 * fVar43 +
             *(float *)*pauVar2 * fVar61 + *(float *)*pauVar3 * fVar45;
        auVar23._4_4_ =
             fVar24 + *(float *)(*pauVar5 + 4) *
                      (float)(CONCAT17(auVar31[7] & ~(byte)((uint)iVar63 >> 0x18),
                                       CONCAT16(auVar31[6] & ~(byte)((uint)iVar63 >> 0x10),
                                                CONCAT15(auVar31[5] & ~(byte)((uint)iVar63 >> 8),
                                                         CONCAT14(auVar31[4] & ~(byte)iVar63,fVar59)
                                                        ))) >> 0x20) +
             *(float *)(*pauVar8 + 4) *
             (float)(CONCAT17(auVar32[7] & ~(byte)((uint)iVar67 >> 0x18),
                              CONCAT16(auVar32[6] & ~(byte)((uint)iVar67 >> 0x10),
                                       CONCAT15(auVar32[5] & ~(byte)((uint)iVar67 >> 8),
                                                CONCAT14(auVar32[4] & ~(byte)iVar67,fVar43)))) >>
                    0x20) +
             *(float *)(*pauVar11 + 4) *
             (float)(CONCAT17(auVar39[7] & ~(byte)((uint)iVar64 >> 0x18),
                              CONCAT16(auVar39[6] & ~(byte)((uint)iVar64 >> 0x10),
                                       CONCAT15(auVar39[5] & ~(byte)((uint)iVar64 >> 8),
                                                CONCAT14(auVar39[4] & ~(byte)iVar64,fVar61)))) >>
                    0x20) +
             *(float *)(*pauVar14 + 4) *
             (float)(CONCAT17(auVar40[7] & ~(byte)((uint)iVar48 >> 0x18),
                              CONCAT16(auVar40[6] & ~(byte)((uint)iVar48 >> 0x10),
                                       CONCAT15(auVar40[5] & ~(byte)((uint)iVar48 >> 8),
                                                CONCAT14(auVar40[4] & ~(byte)iVar48,fVar45)))) >>
                    0x20);
        auVar23._8_4_ =
             fVar25 + *(float *)(*pauVar6 + 8) * fVar68 + *(float *)(*pauVar9 + 8) * fVar51 +
             *(float *)(*pauVar12 + 8) * fVar70 + *(float *)(*pauVar15 + 8) * fVar53;
        auVar23._12_4_ =
             fVar26 + *(float *)(*pauVar7 + 0xc) *
                      (float)(CONCAT17(auVar31[0xf] & ~(byte)((uint)iVar72 >> 0x18),
                                       CONCAT16(auVar31[0xe] & ~(byte)((uint)iVar72 >> 0x10),
                                                CONCAT15(auVar31[0xd] & ~(byte)((uint)iVar72 >> 8),
                                                         CONCAT14(auVar31[0xc] & ~(byte)iVar72,
                                                                  fVar68)))) >> 0x20) +
             *(float *)(*pauVar10 + 0xc) *
             (float)(CONCAT17(auVar32[0xf] & ~(byte)((uint)iVar54 >> 0x18),
                              CONCAT16(auVar32[0xe] & ~(byte)((uint)iVar54 >> 0x10),
                                       CONCAT15(auVar32[0xd] & ~(byte)((uint)iVar54 >> 8),
                                                CONCAT14(auVar32[0xc] & ~(byte)iVar54,fVar51)))) >>
                    0x20) +
             *(float *)(*pauVar13 + 0xc) *
             (float)(CONCAT17(auVar39[0xf] & ~(byte)((uint)iVar73 >> 0x18),
                              CONCAT16(auVar39[0xe] & ~(byte)((uint)iVar73 >> 0x10),
                                       CONCAT15(auVar39[0xd] & ~(byte)((uint)iVar73 >> 8),
                                                CONCAT14(auVar39[0xc] & ~(byte)iVar73,fVar70)))) >>
                    0x20) +
             *(float *)(*pauVar16 + 0xc) *
             (float)(CONCAT17(auVar40[0xf] & ~(byte)((uint)iVar55 >> 0x18),
                              CONCAT16(auVar40[0xe] & ~(byte)((uint)iVar55 >> 0x10),
                                       CONCAT15(auVar40[0xd] & ~(byte)((uint)iVar55 >> 8),
                                                CONCAT14(auVar40[0xc] & ~(byte)iVar55,fVar53)))) >>
                    0x20);
        auVar30._0_4_ =
             auVar30._0_4_ +
             fVar42 * (float)CONCAT13(auVar31[3] & ~(byte)((uint)iVar76 >> 0x18),
                                      CONCAT12(auVar31[2] & ~(byte)((uint)iVar76 >> 0x10),
                                               CONCAT11(auVar31[1] & ~(byte)((uint)iVar76 >> 8),
                                                        auVar31[0] & ~(byte)iVar76))) +
             fVar60 * (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar77 >> 0x18),
                                      CONCAT12(auVar32[2] & ~(byte)((uint)iVar77 >> 0x10),
                                               CONCAT11(auVar32[1] & ~(byte)((uint)iVar77 >> 8),
                                                        auVar32[0] & ~(byte)iVar77))) +
             fVar44 * (float)CONCAT13(auVar39[3] & ~(byte)((uint)iVar78 >> 0x18),
                                      CONCAT12(auVar39[2] & ~(byte)((uint)iVar78 >> 0x10),
                                               CONCAT11(auVar39[1] & ~(byte)((uint)iVar78 >> 8),
                                                        auVar39[0] & ~(byte)iVar78))) +
             fVar62 * fVar34;
        auVar30._4_4_ =
             fVar27 + fVar46 * (float)CONCAT13(auVar31[7] & ~(byte)((uint)iVar80 >> 0x18),
                                               CONCAT12(auVar31[6] & ~(byte)((uint)iVar80 >> 0x10),
                                                        CONCAT11(auVar31[5] &
                                                                 ~(byte)((uint)iVar80 >> 8),
                                                                 auVar31[4] & ~(byte)iVar80))) +
             fVar65 * (float)CONCAT13(auVar32[7] & ~(byte)((uint)iVar81 >> 0x18),
                                      CONCAT12(auVar32[6] & ~(byte)((uint)iVar81 >> 0x10),
                                               CONCAT11(auVar32[5] & ~(byte)((uint)iVar81 >> 8),
                                                        auVar32[4] & ~(byte)iVar81))) +
             fVar47 * (float)CONCAT13(auVar39[7] & ~(byte)((uint)iVar82 >> 0x18),
                                      CONCAT12(auVar39[6] & ~(byte)((uint)iVar82 >> 0x10),
                                               CONCAT11(auVar39[5] & ~(byte)((uint)iVar82 >> 8),
                                                        auVar39[4] & ~(byte)iVar82))) +
             fVar66 * (float)((ulong)auVar36._0_8_ >> 0x20);
        auVar30._8_4_ =
             fVar28 + fVar50 * (float)CONCAT13(auVar31[0xb] & ~(byte)((uint)iVar84 >> 0x18),
                                               CONCAT12(auVar31[10] & ~(byte)((uint)iVar84 >> 0x10),
                                                        CONCAT11(auVar31[9] &
                                                                 ~(byte)((uint)iVar84 >> 8),
                                                                 auVar31[8] & ~(byte)iVar84))) +
             fVar69 * (float)CONCAT13(auVar32[0xb] & ~(byte)((uint)iVar85 >> 0x18),
                                      CONCAT12(auVar32[10] & ~(byte)((uint)iVar85 >> 0x10),
                                               CONCAT11(auVar32[9] & ~(byte)((uint)iVar85 >> 8),
                                                        auVar32[8] & ~(byte)iVar85))) +
             fVar52 * (float)CONCAT13(auVar39[0xb] & ~(byte)((uint)iVar86 >> 0x18),
                                      CONCAT12(auVar39[10] & ~(byte)((uint)iVar86 >> 0x10),
                                               CONCAT11(auVar39[9] & ~(byte)((uint)iVar86 >> 8),
                                                        auVar39[8] & ~(byte)iVar86))) +
             fVar71 * auVar36._8_4_;
        auVar30._12_4_ =
             fVar29 + fVar56 * (float)CONCAT13(auVar31[0xf] & ~(byte)((uint)iVar88 >> 0x18),
                                               CONCAT12(auVar31[0xe] & ~(byte)((uint)iVar88 >> 0x10)
                                                        ,CONCAT11(auVar31[0xd] &
                                                                  ~(byte)((uint)iVar88 >> 8),
                                                                  auVar31[0xc] & ~(byte)iVar88))) +
             fVar74 * (float)CONCAT13(auVar32[0xf] & ~(byte)((uint)iVar89 >> 0x18),
                                      CONCAT12(auVar32[0xe] & ~(byte)((uint)iVar89 >> 0x10),
                                               CONCAT11(auVar32[0xd] & ~(byte)((uint)iVar89 >> 8),
                                                        auVar32[0xc] & ~(byte)iVar89))) +
             fVar57 * (float)CONCAT13(auVar39[0xf] & ~(byte)((uint)iVar90 >> 0x18),
                                      CONCAT12(auVar39[0xe] & ~(byte)((uint)iVar90 >> 0x10),
                                               CONCAT11(auVar39[0xd] & ~(byte)((uint)iVar90 >> 8),
                                                        auVar39[0xc] & ~(byte)iVar90))) +
             fVar75 * auVar41._12_4_;
      }
      uVar4 = *(undefined4 *)((long)param_10 + 4);
      auVar32._4_4_ = uVar4;
      auVar32._0_4_ = uVar4;
      auVar32._8_4_ = uVar4;
      auVar32._12_4_ = uVar4;
      auVar31._0_4_ = (undefined4)*param_10;
      auVar31._4_4_ = auVar31._0_4_;
      auVar31._8_4_ = auVar31._0_4_;
      auVar31._12_4_ = auVar31._0_4_;
      auVar23 = NEON_fmin(auVar23,auVar32,4);
      auVar30 = NEON_fmin(auVar30,auVar32,4);
      auVar23 = NEON_fmax(auVar23,auVar31,4);
      auVar30 = NEON_fmax(auVar30,auVar31,4);
      if (param_2 < 8) goto LAB_01851a30;
      param_7[1] = auVar23._8_8_;
      *param_7 = auVar23._0_8_;
      param_7[3] = auVar30._8_8_;
      param_7[2] = auVar30._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 8;
      param_4 = (undefined1 (*) [16])((long)param_4 - param_3);
    } while (param_2 != 0);
  }
  else {
    do {
      auVar39 = *param_6;
      auVar40 = param_6[1];
      pauVar17 = param_6 + 10;
      uVar18 = 0;
      lVar22 = 0;
      do {
        lVar21 = lVar22;
        uVar20 = uVar18;
        param_6 = pauVar17;
        auVar23 = *(undefined1 (*) [16])(*param_4 + uVar20);
        lVar22 = lVar21 + -0x10;
        fVar24 = auVar39._4_4_;
        fVar25 = auVar39._8_4_;
        fVar26 = auVar39._12_4_;
        fVar27 = auVar40._4_4_;
        fVar28 = auVar40._8_4_;
        fVar29 = auVar40._12_4_;
        auVar30 = NEON_ext(auVar23,auVar23,4,1);
        auVar31 = NEON_ext(auVar30,auVar30,4,1);
        auVar32 = NEON_ext(auVar31,auVar31,4,1);
        auVar39._0_4_ =
             auVar39._0_4_ + *(float *)param_6[-8] * auVar23._0_4_ +
             *(float *)param_6[-6] * auVar30._0_4_ + *(float *)param_6[-4] * auVar31._0_4_ +
             *(float *)param_6[-2] * auVar32._0_4_;
        auVar39._4_4_ =
             fVar24 + *(float *)(param_6[-8] + 4) * auVar23._4_4_ +
             *(float *)(param_6[-6] + 4) * auVar30._4_4_ +
             *(float *)(param_6[-4] + 4) * auVar31._4_4_ +
             *(float *)(param_6[-2] + 4) * auVar32._4_4_;
        auVar39._8_4_ =
             fVar25 + *(float *)(param_6[-8] + 8) * auVar23._8_4_ +
             *(float *)(param_6[-6] + 8) * auVar30._8_4_ +
             *(float *)(param_6[-4] + 8) * auVar31._8_4_ +
             *(float *)(param_6[-2] + 8) * auVar32._8_4_;
        auVar39._12_4_ =
             fVar26 + *(float *)(param_6[-8] + 0xc) * auVar23._12_4_ +
             *(float *)(param_6[-6] + 0xc) * auVar30._12_4_ +
             *(float *)(param_6[-4] + 0xc) * auVar31._12_4_ +
             *(float *)(param_6[-2] + 0xc) * auVar32._12_4_;
        auVar40._0_4_ =
             auVar40._0_4_ + (float)*(undefined8 *)param_6[-7] * auVar23._0_4_ +
             (float)*(undefined8 *)param_6[-5] * auVar30._0_4_ +
             (float)*(undefined8 *)param_6[-3] * auVar31._0_4_ +
             (float)*(undefined8 *)param_6[-1] * auVar32._0_4_;
        auVar40._4_4_ =
             fVar27 + (float)((ulong)*(undefined8 *)param_6[-7] >> 0x20) * auVar23._4_4_ +
             (float)((ulong)*(undefined8 *)param_6[-5] >> 0x20) * auVar30._4_4_ +
             (float)((ulong)*(undefined8 *)param_6[-3] >> 0x20) * auVar31._4_4_ +
             (float)((ulong)*(undefined8 *)param_6[-1] >> 0x20) * auVar32._4_4_;
        auVar40._8_4_ =
             fVar28 + (float)*(undefined8 *)(param_6[-7] + 8) * auVar23._8_4_ +
             (float)*(undefined8 *)(param_6[-5] + 8) * auVar30._8_4_ +
             (float)*(undefined8 *)(param_6[-3] + 8) * auVar31._8_4_ +
             (float)*(undefined8 *)(param_6[-1] + 8) * auVar32._8_4_;
        auVar40._12_4_ =
             fVar29 + (float)((ulong)*(undefined8 *)(param_6[-7] + 8) >> 0x20) * auVar23._12_4_ +
             (float)((ulong)*(undefined8 *)(param_6[-5] + 8) >> 0x20) * auVar30._12_4_ +
             (float)((ulong)*(undefined8 *)(param_6[-3] + 8) >> 0x20) * auVar31._12_4_ +
             (float)((ulong)*(undefined8 *)(param_6[-1] + 8) >> 0x20) * auVar32._12_4_;
        pauVar17 = param_6 + 8;
        uVar18 = uVar20 + 0x10;
      } while (0xf < param_3 + lVar22);
      param_4 = (undefined1 (*) [16])(param_4[1] + uVar20);
      if (param_3 != uVar20 + 0x10) {
        auVar23 = *param_4;
        param_4 = (undefined1 (*) [16])(param_4[-1] + param_3 + lVar21);
        iVar58 = -(uint)(*(float *)*param_6 == 0.0);
        iVar63 = -(uint)(*(float *)(*param_6 + 4) == 0.0);
        iVar67 = -(uint)(*(float *)(*param_6 + 8) == 0.0);
        iVar72 = -(uint)(*(float *)(*param_6 + 0xc) == 0.0);
        fVar50 = (float)CONCAT13(auVar23[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar23[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar23[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar23[0] & ~(byte)iVar58)));
        fVar59 = (float)CONCAT13(auVar23[0xb] & ~(byte)((uint)iVar67 >> 0x18),
                                 CONCAT12(auVar23[10] & ~(byte)((uint)iVar67 >> 0x10),
                                          CONCAT11(auVar23[9] & ~(byte)((uint)iVar67 >> 8),
                                                   auVar23[8] & ~(byte)iVar67)));
        fVar25 = (float)*(undefined8 *)param_6[1];
        iVar76 = -(uint)(fVar25 == 0.0);
        fVar29 = (float)((ulong)*(undefined8 *)param_6[1] >> 0x20);
        iVar80 = -(uint)(fVar29 == 0.0);
        fVar42 = (float)*(undefined8 *)(param_6[1] + 8);
        iVar84 = -(uint)(fVar42 == 0.0);
        fVar46 = (float)((ulong)*(undefined8 *)(param_6[1] + 8) >> 0x20);
        iVar88 = -(uint)(fVar46 == 0.0);
        auVar30 = NEON_ext(auVar23,auVar23,4,1);
        iVar58 = -(uint)(*(float *)param_6[2] == 0.0);
        iVar67 = -(uint)(*(float *)(param_6[2] + 4) == 0.0);
        iVar48 = -(uint)(*(float *)(param_6[2] + 8) == 0.0);
        iVar54 = -(uint)(*(float *)(param_6[2] + 0xc) == 0.0);
        fVar26 = (float)CONCAT13(auVar30[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar30[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar30[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar30[0] & ~(byte)iVar58)));
        fVar43 = (float)CONCAT13(auVar30[0xb] & ~(byte)((uint)iVar48 >> 0x18),
                                 CONCAT12(auVar30[10] & ~(byte)((uint)iVar48 >> 0x10),
                                          CONCAT11(auVar30[9] & ~(byte)((uint)iVar48 >> 8),
                                                   auVar30[8] & ~(byte)iVar48)));
        fVar51 = (float)*(undefined8 *)param_6[3];
        iVar77 = -(uint)(fVar51 == 0.0);
        fVar56 = (float)((ulong)*(undefined8 *)param_6[3] >> 0x20);
        iVar81 = -(uint)(fVar56 == 0.0);
        fVar60 = (float)*(undefined8 *)(param_6[3] + 8);
        iVar85 = -(uint)(fVar60 == 0.0);
        fVar65 = (float)((ulong)*(undefined8 *)(param_6[3] + 8) >> 0x20);
        iVar89 = -(uint)(fVar65 == 0.0);
        iVar58 = -(uint)(*(float *)param_6[4] == 0.0);
        iVar64 = -(uint)(*(float *)(param_6[4] + 4) == 0.0);
        iVar48 = -(uint)(*(float *)(param_6[4] + 8) == 0.0);
        iVar73 = -(uint)(*(float *)(param_6[4] + 0xc) == 0.0);
        auVar31 = NEON_ext(auVar30,auVar30,4,1);
        fVar52 = (float)CONCAT13(auVar31[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar31[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar31[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar31[0] & ~(byte)iVar58)));
        fVar61 = (float)CONCAT13(auVar31[0xb] & ~(byte)((uint)iVar48 >> 0x18),
                                 CONCAT12(auVar31[10] & ~(byte)((uint)iVar48 >> 0x10),
                                          CONCAT11(auVar31[9] & ~(byte)((uint)iVar48 >> 8),
                                                   auVar31[8] & ~(byte)iVar48)));
        fVar27 = (float)*(undefined8 *)param_6[5];
        iVar78 = -(uint)(fVar27 == 0.0);
        fVar34 = (float)((ulong)*(undefined8 *)param_6[5] >> 0x20);
        iVar82 = -(uint)(fVar34 == 0.0);
        fVar44 = (float)*(undefined8 *)(param_6[5] + 8);
        iVar86 = -(uint)(fVar44 == 0.0);
        fVar47 = (float)((ulong)*(undefined8 *)(param_6[5] + 8) >> 0x20);
        iVar90 = -(uint)(fVar47 == 0.0);
        iVar58 = -(uint)(*(float *)param_6[6] == 0.0);
        iVar48 = -(uint)(*(float *)(param_6[6] + 4) == 0.0);
        iVar49 = -(uint)(*(float *)(param_6[6] + 8) == 0.0);
        iVar55 = -(uint)(*(float *)(param_6[6] + 0xc) == 0.0);
        fVar53 = (float)*(undefined8 *)param_6[7];
        iVar79 = -(uint)(fVar53 == 0.0);
        fVar57 = (float)((ulong)*(undefined8 *)param_6[7] >> 0x20);
        iVar83 = -(uint)(fVar57 == 0.0);
        fVar62 = (float)*(undefined8 *)(param_6[7] + 8);
        iVar87 = -(uint)(fVar62 == 0.0);
        fVar66 = (float)((ulong)*(undefined8 *)(param_6[7] + 8) >> 0x20);
        iVar91 = -(uint)(fVar66 == 0.0);
        auVar32 = NEON_ext(auVar31,auVar31,4,1);
        fVar28 = (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar32[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar32[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar32[0] & ~(byte)iVar58)));
        fVar45 = (float)CONCAT13(auVar32[0xb] & ~(byte)((uint)iVar49 >> 0x18),
                                 CONCAT12(auVar32[10] & ~(byte)((uint)iVar49 >> 0x10),
                                          CONCAT11(auVar32[9] & ~(byte)((uint)iVar49 >> 8),
                                                   auVar32[8] & ~(byte)iVar49)));
        fVar24 = (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar79 >> 0x18),
                                 CONCAT12(auVar32[2] & ~(byte)((uint)iVar79 >> 0x10),
                                          CONCAT11(auVar32[1] & ~(byte)((uint)iVar79 >> 8),
                                                   auVar32[0] & ~(byte)iVar79)));
        auVar35._0_8_ =
             CONCAT17(auVar32[7] & ~(byte)((uint)iVar83 >> 0x18),
                      CONCAT16(auVar32[6] & ~(byte)((uint)iVar83 >> 0x10),
                               CONCAT15(auVar32[5] & ~(byte)((uint)iVar83 >> 8),
                                        CONCAT14(auVar32[4] & ~(byte)iVar83,fVar24))));
        auVar35[8] = auVar32[8] & ~(byte)iVar87;
        auVar35[9] = auVar32[9] & ~(byte)((uint)iVar87 >> 8);
        auVar35[10] = auVar32[10] & ~(byte)((uint)iVar87 >> 0x10);
        auVar35[0xb] = auVar32[0xb] & ~(byte)((uint)iVar87 >> 0x18);
        auVar38[0xc] = auVar32[0xc] & ~(byte)iVar91;
        auVar38._0_12_ = auVar35;
        auVar38[0xd] = auVar32[0xd] & ~(byte)((uint)iVar91 >> 8);
        auVar38[0xe] = auVar32[0xe] & ~(byte)((uint)iVar91 >> 0x10);
        auVar38[0xf] = auVar32[0xf] & ~(byte)((uint)iVar91 >> 0x18);
        auVar39._0_4_ =
             auVar39._0_4_ + *(float *)*param_6 * fVar50 + *(float *)param_6[2] * fVar26 +
             *(float *)param_6[4] * fVar52 + *(float *)param_6[6] * fVar28;
        auVar39._4_4_ =
             auVar39._4_4_ +
             *(float *)(*param_6 + 4) *
             (float)(CONCAT17(auVar23[7] & ~(byte)((uint)iVar63 >> 0x18),
                              CONCAT16(auVar23[6] & ~(byte)((uint)iVar63 >> 0x10),
                                       CONCAT15(auVar23[5] & ~(byte)((uint)iVar63 >> 8),
                                                CONCAT14(auVar23[4] & ~(byte)iVar63,fVar50)))) >>
                    0x20) +
             *(float *)(param_6[2] + 4) *
             (float)(CONCAT17(auVar30[7] & ~(byte)((uint)iVar67 >> 0x18),
                              CONCAT16(auVar30[6] & ~(byte)((uint)iVar67 >> 0x10),
                                       CONCAT15(auVar30[5] & ~(byte)((uint)iVar67 >> 8),
                                                CONCAT14(auVar30[4] & ~(byte)iVar67,fVar26)))) >>
                    0x20) +
             *(float *)(param_6[4] + 4) *
             (float)(CONCAT17(auVar31[7] & ~(byte)((uint)iVar64 >> 0x18),
                              CONCAT16(auVar31[6] & ~(byte)((uint)iVar64 >> 0x10),
                                       CONCAT15(auVar31[5] & ~(byte)((uint)iVar64 >> 8),
                                                CONCAT14(auVar31[4] & ~(byte)iVar64,fVar52)))) >>
                    0x20) +
             *(float *)(param_6[6] + 4) *
             (float)(CONCAT17(auVar32[7] & ~(byte)((uint)iVar48 >> 0x18),
                              CONCAT16(auVar32[6] & ~(byte)((uint)iVar48 >> 0x10),
                                       CONCAT15(auVar32[5] & ~(byte)((uint)iVar48 >> 8),
                                                CONCAT14(auVar32[4] & ~(byte)iVar48,fVar28)))) >>
                    0x20);
        auVar39._8_4_ =
             auVar39._8_4_ + *(float *)(*param_6 + 8) * fVar59 + *(float *)(param_6[2] + 8) * fVar43
             + *(float *)(param_6[4] + 8) * fVar61 + *(float *)(param_6[6] + 8) * fVar45;
        auVar39._12_4_ =
             auVar39._12_4_ +
             *(float *)(*param_6 + 0xc) *
             (float)(CONCAT17(auVar23[0xf] & ~(byte)((uint)iVar72 >> 0x18),
                              CONCAT16(auVar23[0xe] & ~(byte)((uint)iVar72 >> 0x10),
                                       CONCAT15(auVar23[0xd] & ~(byte)((uint)iVar72 >> 8),
                                                CONCAT14(auVar23[0xc] & ~(byte)iVar72,fVar59)))) >>
                    0x20) +
             *(float *)(param_6[2] + 0xc) *
             (float)(CONCAT17(auVar30[0xf] & ~(byte)((uint)iVar54 >> 0x18),
                              CONCAT16(auVar30[0xe] & ~(byte)((uint)iVar54 >> 0x10),
                                       CONCAT15(auVar30[0xd] & ~(byte)((uint)iVar54 >> 8),
                                                CONCAT14(auVar30[0xc] & ~(byte)iVar54,fVar43)))) >>
                    0x20) +
             *(float *)(param_6[4] + 0xc) *
             (float)(CONCAT17(auVar31[0xf] & ~(byte)((uint)iVar73 >> 0x18),
                              CONCAT16(auVar31[0xe] & ~(byte)((uint)iVar73 >> 0x10),
                                       CONCAT15(auVar31[0xd] & ~(byte)((uint)iVar73 >> 8),
                                                CONCAT14(auVar31[0xc] & ~(byte)iVar73,fVar61)))) >>
                    0x20) +
             *(float *)(param_6[6] + 0xc) *
             (float)(CONCAT17(auVar32[0xf] & ~(byte)((uint)iVar55 >> 0x18),
                              CONCAT16(auVar32[0xe] & ~(byte)((uint)iVar55 >> 0x10),
                                       CONCAT15(auVar32[0xd] & ~(byte)((uint)iVar55 >> 8),
                                                CONCAT14(auVar32[0xc] & ~(byte)iVar55,fVar45)))) >>
                    0x20);
        auVar40._0_4_ =
             auVar40._0_4_ +
             fVar25 * (float)CONCAT13(auVar23[3] & ~(byte)((uint)iVar76 >> 0x18),
                                      CONCAT12(auVar23[2] & ~(byte)((uint)iVar76 >> 0x10),
                                               CONCAT11(auVar23[1] & ~(byte)((uint)iVar76 >> 8),
                                                        auVar23[0] & ~(byte)iVar76))) +
             fVar51 * (float)CONCAT13(auVar30[3] & ~(byte)((uint)iVar77 >> 0x18),
                                      CONCAT12(auVar30[2] & ~(byte)((uint)iVar77 >> 0x10),
                                               CONCAT11(auVar30[1] & ~(byte)((uint)iVar77 >> 8),
                                                        auVar30[0] & ~(byte)iVar77))) +
             fVar27 * (float)CONCAT13(auVar31[3] & ~(byte)((uint)iVar78 >> 0x18),
                                      CONCAT12(auVar31[2] & ~(byte)((uint)iVar78 >> 0x10),
                                               CONCAT11(auVar31[1] & ~(byte)((uint)iVar78 >> 8),
                                                        auVar31[0] & ~(byte)iVar78))) +
             fVar53 * fVar24;
        auVar40._4_4_ =
             auVar40._4_4_ +
             fVar29 * (float)CONCAT13(auVar23[7] & ~(byte)((uint)iVar80 >> 0x18),
                                      CONCAT12(auVar23[6] & ~(byte)((uint)iVar80 >> 0x10),
                                               CONCAT11(auVar23[5] & ~(byte)((uint)iVar80 >> 8),
                                                        auVar23[4] & ~(byte)iVar80))) +
             fVar56 * (float)CONCAT13(auVar30[7] & ~(byte)((uint)iVar81 >> 0x18),
                                      CONCAT12(auVar30[6] & ~(byte)((uint)iVar81 >> 0x10),
                                               CONCAT11(auVar30[5] & ~(byte)((uint)iVar81 >> 8),
                                                        auVar30[4] & ~(byte)iVar81))) +
             fVar34 * (float)CONCAT13(auVar31[7] & ~(byte)((uint)iVar82 >> 0x18),
                                      CONCAT12(auVar31[6] & ~(byte)((uint)iVar82 >> 0x10),
                                               CONCAT11(auVar31[5] & ~(byte)((uint)iVar82 >> 8),
                                                        auVar31[4] & ~(byte)iVar82))) +
             fVar57 * (float)((ulong)auVar35._0_8_ >> 0x20);
        auVar40._8_4_ =
             auVar40._8_4_ +
             fVar42 * (float)CONCAT13(auVar23[0xb] & ~(byte)((uint)iVar84 >> 0x18),
                                      CONCAT12(auVar23[10] & ~(byte)((uint)iVar84 >> 0x10),
                                               CONCAT11(auVar23[9] & ~(byte)((uint)iVar84 >> 8),
                                                        auVar23[8] & ~(byte)iVar84))) +
             fVar60 * (float)CONCAT13(auVar30[0xb] & ~(byte)((uint)iVar85 >> 0x18),
                                      CONCAT12(auVar30[10] & ~(byte)((uint)iVar85 >> 0x10),
                                               CONCAT11(auVar30[9] & ~(byte)((uint)iVar85 >> 8),
                                                        auVar30[8] & ~(byte)iVar85))) +
             fVar44 * (float)CONCAT13(auVar31[0xb] & ~(byte)((uint)iVar86 >> 0x18),
                                      CONCAT12(auVar31[10] & ~(byte)((uint)iVar86 >> 0x10),
                                               CONCAT11(auVar31[9] & ~(byte)((uint)iVar86 >> 8),
                                                        auVar31[8] & ~(byte)iVar86))) +
             fVar62 * auVar35._8_4_;
        auVar40._12_4_ =
             auVar40._12_4_ +
             fVar46 * (float)CONCAT13(auVar23[0xf] & ~(byte)((uint)iVar88 >> 0x18),
                                      CONCAT12(auVar23[0xe] & ~(byte)((uint)iVar88 >> 0x10),
                                               CONCAT11(auVar23[0xd] & ~(byte)((uint)iVar88 >> 8),
                                                        auVar23[0xc] & ~(byte)iVar88))) +
             fVar65 * (float)CONCAT13(auVar30[0xf] & ~(byte)((uint)iVar89 >> 0x18),
                                      CONCAT12(auVar30[0xe] & ~(byte)((uint)iVar89 >> 0x10),
                                               CONCAT11(auVar30[0xd] & ~(byte)((uint)iVar89 >> 8),
                                                        auVar30[0xc] & ~(byte)iVar89))) +
             fVar47 * (float)CONCAT13(auVar31[0xf] & ~(byte)((uint)iVar90 >> 0x18),
                                      CONCAT12(auVar31[0xe] & ~(byte)((uint)iVar90 >> 0x10),
                                               CONCAT11(auVar31[0xd] & ~(byte)((uint)iVar90 >> 8),
                                                        auVar31[0xc] & ~(byte)iVar90))) +
             fVar66 * auVar38._12_4_;
        param_6 = param_6 + 8;
      }
      uVar4 = *(undefined4 *)((long)param_10 + 4);
      auVar37._4_4_ = uVar4;
      auVar37._0_4_ = uVar4;
      auVar37._8_4_ = uVar4;
      auVar37._12_4_ = uVar4;
      auVar33._0_4_ = (undefined4)*param_10;
      auVar33._4_4_ = auVar33._0_4_;
      auVar33._8_4_ = auVar33._0_4_;
      auVar33._12_4_ = auVar33._0_4_;
      auVar23 = NEON_fmin(auVar39,auVar37,4);
      auVar30 = NEON_fmin(auVar40,auVar37,4);
      auVar23 = NEON_fmax(auVar23,auVar33,4);
      auVar30 = NEON_fmax(auVar30,auVar33,4);
      if (param_2 < 8) {
LAB_01851a30:
        if (((uint)param_2 >> 2 & 1) != 0) {
          param_7[1] = auVar23._8_8_;
          *param_7 = auVar23._0_8_;
          param_7 = param_7 + 2;
          auVar23 = auVar30;
        }
        puVar19 = param_7;
        if (((uint)param_2 >> 1 & 1) != 0) {
          puVar19 = param_7 + 1;
          *param_7 = auVar23._0_8_;
          auVar23 = NEON_ext(auVar23,auVar23,8,1);
        }
        if ((param_2 & 1) == 0) {
          return;
        }
        *(int *)puVar19 = auVar23._0_4_;
        return;
      }
      param_7[1] = auVar23._8_8_;
      *param_7 = auVar23._0_8_;
      param_7[3] = auVar30._8_8_;
      param_7[2] = auVar30._0_8_;
      param_7 = (undefined8 *)((long)param_7 + param_9);
      param_2 = param_2 - 8;
      param_4 = (undefined1 (*) [16])((long)param_4 - param_3);
    } while (param_2 != 0);
  }
  return;
}


// ==== 01851a5c  FUN_01851a5c  size=600

void FUN_01851a5c(undefined8 param_1,ulong param_2,ulong param_3,long param_4,undefined8 *param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 long param_10,undefined1 (*param_11) [16],undefined8 *param_12)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  ulong uVar12;
  long lVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  ulong uVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  undefined1 auVar32 [16];
  undefined1 auVar34 [16];
  int iVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  int iVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  int iVar72;
  float fVar73;
  float fVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  undefined1 auVar31 [12];
  undefined1 auVar33 [16];
  
  uVar12 = param_3 * 2 - 0x20 & 0xffffffffffffffe0;
  do {
    auVar18 = *param_6;
    auVar34 = param_6[1];
    param_6 = param_6 + 2;
    lVar13 = param_4;
    pauVar14 = param_6;
    if (param_3 < 0x10) {
      do {
        while( true ) {
          puVar10 = param_5 + 1;
          pauVar14 = (undefined1 (*) [16])*param_5;
          param_5 = puVar10;
          if (param_3 != 0) break;
          lVar13 = lVar13 + -8;
          if (lVar13 == 0) goto LAB_01851c4c;
        }
        if (pauVar14 != param_11) {
          pauVar14 = (undefined1 (*) [16])(*pauVar14 + param_10);
        }
        puVar2 = *param_6;
        puVar3 = *param_6;
        puVar4 = *param_6;
        puVar5 = *param_6;
        auVar29 = *pauVar14;
        iVar35 = -(uint)(*(float *)puVar2 == 0.0);
        iVar47 = -(uint)(*(float *)(puVar3 + 4) == 0.0);
        iVar40 = -(uint)(*(float *)(puVar4 + 8) == 0.0);
        iVar53 = -(uint)(*(float *)(puVar5 + 0xc) == 0.0);
        fVar61 = (float)CONCAT13(auVar29[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar29[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar29[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar29[0] & ~(byte)iVar35)));
        fVar71 = (float)CONCAT13(auVar29[0xb] & ~(byte)((uint)iVar40 >> 0x18),
                                 CONCAT12(auVar29[10] & ~(byte)((uint)iVar40 >> 0x10),
                                          CONCAT11(auVar29[9] & ~(byte)((uint)iVar40 >> 8),
                                                   auVar29[8] & ~(byte)iVar40)));
        fVar19 = auVar18._4_4_;
        fVar20 = auVar18._8_4_;
        fVar21 = auVar18._12_4_;
        pauVar14 = param_6 + 2;
        pauVar11 = param_6 + 2;
        pauVar16 = param_6 + 2;
        pauVar6 = param_6 + 2;
        fVar36 = (float)*(undefined8 *)param_6[1];
        iVar55 = -(uint)(fVar36 == 0.0);
        fVar43 = (float)((ulong)*(undefined8 *)param_6[1] >> 0x20);
        iVar67 = -(uint)(fVar43 == 0.0);
        fVar49 = (float)*(undefined8 *)(param_6[1] + 8);
        iVar77 = -(uint)(fVar49 == 0.0);
        fVar59 = (float)((ulong)*(undefined8 *)(param_6[1] + 8) >> 0x20);
        iVar81 = -(uint)(fVar59 == 0.0);
        fVar22 = auVar34._4_4_;
        fVar23 = auVar34._8_4_;
        fVar24 = auVar34._12_4_;
        iVar35 = -(uint)(*(float *)*pauVar14 == 0.0);
        iVar40 = -(uint)(*(float *)(*pauVar11 + 4) == 0.0);
        iVar45 = -(uint)(*(float *)(*pauVar16 + 8) == 0.0);
        iVar41 = -(uint)(*(float *)(*pauVar6 + 0xc) == 0.0);
        auVar27 = NEON_ext(auVar29,auVar29,4,1);
        fVar37 = (float)CONCAT13(auVar27[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar27[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar27[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar27[0] & ~(byte)iVar35)));
        fVar50 = (float)CONCAT13(auVar27[0xb] & ~(byte)((uint)iVar45 >> 0x18),
                                 CONCAT12(auVar27[10] & ~(byte)((uint)iVar45 >> 0x10),
                                          CONCAT11(auVar27[9] & ~(byte)((uint)iVar45 >> 8),
                                                   auVar27[8] & ~(byte)iVar45)));
        pauVar15 = param_6 + 4;
        pauVar7 = param_6 + 4;
        pauVar8 = param_6 + 4;
        pauVar9 = param_6 + 4;
        fVar62 = (float)*(undefined8 *)param_6[3];
        iVar56 = -(uint)(fVar62 == 0.0);
        fVar65 = (float)((ulong)*(undefined8 *)param_6[3] >> 0x20);
        iVar72 = -(uint)(fVar65 == 0.0);
        fVar68 = (float)*(undefined8 *)(param_6[3] + 8);
        iVar78 = -(uint)(fVar68 == 0.0);
        fVar73 = (float)((ulong)*(undefined8 *)(param_6[3] + 8) >> 0x20);
        iVar82 = -(uint)(fVar73 == 0.0);
        iVar35 = -(uint)(*(float *)*pauVar15 == 0.0);
        iVar48 = -(uint)(*(float *)(*pauVar7 + 4) == 0.0);
        iVar45 = -(uint)(*(float *)(*pauVar8 + 8) == 0.0);
        iVar54 = -(uint)(*(float *)(*pauVar9 + 0xc) == 0.0);
        auVar28 = NEON_ext(auVar27,auVar27,4,1);
        fVar63 = (float)CONCAT13(auVar28[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar28[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar28[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar28[0] & ~(byte)iVar35)));
        fVar69 = (float)CONCAT13(auVar28[0xb] & ~(byte)((uint)iVar45 >> 0x18),
                                 CONCAT12(auVar28[10] & ~(byte)((uint)iVar45 >> 0x10),
                                          CONCAT11(auVar28[9] & ~(byte)((uint)iVar45 >> 8),
                                                   auVar28[8] & ~(byte)iVar45)));
        auVar26 = param_6[6];
        fVar38 = (float)*(undefined8 *)param_6[5];
        iVar57 = -(uint)(fVar38 == 0.0);
        fVar44 = (float)((ulong)*(undefined8 *)param_6[5] >> 0x20);
        iVar75 = -(uint)(fVar44 == 0.0);
        fVar51 = (float)*(undefined8 *)(param_6[5] + 8);
        iVar79 = -(uint)(fVar51 == 0.0);
        fVar60 = (float)((ulong)*(undefined8 *)(param_6[5] + 8) >> 0x20);
        iVar83 = -(uint)(fVar60 == 0.0);
        iVar35 = -(uint)(auVar26._0_4_ == 0.0);
        iVar45 = -(uint)(auVar26._4_4_ == 0.0);
        iVar46 = -(uint)(auVar26._8_4_ == 0.0);
        iVar42 = -(uint)(auVar26._12_4_ == 0.0);
        fVar64 = (float)*(undefined8 *)param_6[7];
        iVar58 = -(uint)(fVar64 == 0.0);
        fVar66 = (float)((ulong)*(undefined8 *)param_6[7] >> 0x20);
        iVar76 = -(uint)(fVar66 == 0.0);
        fVar70 = (float)*(undefined8 *)(param_6[7] + 8);
        iVar80 = -(uint)(fVar70 == 0.0);
        fVar74 = (float)((ulong)*(undefined8 *)(param_6[7] + 8) >> 0x20);
        iVar84 = -(uint)(fVar74 == 0.0);
        auVar32 = NEON_ext(auVar28,auVar28,4,1);
        fVar39 = (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar32[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar32[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar32[0] & ~(byte)iVar35)));
        fVar52 = (float)CONCAT13(auVar32[0xb] & ~(byte)((uint)iVar46 >> 0x18),
                                 CONCAT12(auVar32[10] & ~(byte)((uint)iVar46 >> 0x10),
                                          CONCAT11(auVar32[9] & ~(byte)((uint)iVar46 >> 8),
                                                   auVar32[8] & ~(byte)iVar46)));
        fVar30 = (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar58 >> 0x18),
                                 CONCAT12(auVar32[2] & ~(byte)((uint)iVar58 >> 0x10),
                                          CONCAT11(auVar32[1] & ~(byte)((uint)iVar58 >> 8),
                                                   auVar32[0] & ~(byte)iVar58)));
        auVar31._0_8_ =
             CONCAT17(auVar32[7] & ~(byte)((uint)iVar76 >> 0x18),
                      CONCAT16(auVar32[6] & ~(byte)((uint)iVar76 >> 0x10),
                               CONCAT15(auVar32[5] & ~(byte)((uint)iVar76 >> 8),
                                        CONCAT14(auVar32[4] & ~(byte)iVar76,fVar30))));
        auVar31[8] = auVar32[8] & ~(byte)iVar80;
        auVar31[9] = auVar32[9] & ~(byte)((uint)iVar80 >> 8);
        auVar31[10] = auVar32[10] & ~(byte)((uint)iVar80 >> 0x10);
        auVar31[0xb] = auVar32[0xb] & ~(byte)((uint)iVar80 >> 0x18);
        auVar33[0xc] = auVar32[0xc] & ~(byte)iVar84;
        auVar33._0_12_ = auVar31;
        auVar33[0xd] = auVar32[0xd] & ~(byte)((uint)iVar84 >> 8);
        auVar33[0xe] = auVar32[0xe] & ~(byte)((uint)iVar84 >> 0x10);
        auVar33[0xf] = auVar32[0xf] & ~(byte)((uint)iVar84 >> 0x18);
        param_6 = param_6 + 8;
        auVar18._0_4_ =
             auVar18._0_4_ + *(float *)puVar2 * fVar61 + *(float *)*pauVar14 * fVar37 +
             *(float *)*pauVar15 * fVar63 + auVar26._0_4_ * fVar39;
        auVar18._4_4_ =
             fVar19 + *(float *)(puVar3 + 4) *
                      (float)(CONCAT17(auVar29[7] & ~(byte)((uint)iVar47 >> 0x18),
                                       CONCAT16(auVar29[6] & ~(byte)((uint)iVar47 >> 0x10),
                                                CONCAT15(auVar29[5] & ~(byte)((uint)iVar47 >> 8),
                                                         CONCAT14(auVar29[4] & ~(byte)iVar47,fVar61)
                                                        ))) >> 0x20) +
             *(float *)(*pauVar11 + 4) *
             (float)(CONCAT17(auVar27[7] & ~(byte)((uint)iVar40 >> 0x18),
                              CONCAT16(auVar27[6] & ~(byte)((uint)iVar40 >> 0x10),
                                       CONCAT15(auVar27[5] & ~(byte)((uint)iVar40 >> 8),
                                                CONCAT14(auVar27[4] & ~(byte)iVar40,fVar37)))) >>
                    0x20) +
             *(float *)(*pauVar7 + 4) *
             (float)(CONCAT17(auVar28[7] & ~(byte)((uint)iVar48 >> 0x18),
                              CONCAT16(auVar28[6] & ~(byte)((uint)iVar48 >> 0x10),
                                       CONCAT15(auVar28[5] & ~(byte)((uint)iVar48 >> 8),
                                                CONCAT14(auVar28[4] & ~(byte)iVar48,fVar63)))) >>
                    0x20) +
             auVar26._4_4_ *
             (float)(CONCAT17(auVar32[7] & ~(byte)((uint)iVar45 >> 0x18),
                              CONCAT16(auVar32[6] & ~(byte)((uint)iVar45 >> 0x10),
                                       CONCAT15(auVar32[5] & ~(byte)((uint)iVar45 >> 8),
                                                CONCAT14(auVar32[4] & ~(byte)iVar45,fVar39)))) >>
                    0x20);
        auVar18._8_4_ =
             fVar20 + *(float *)(puVar4 + 8) * fVar71 + *(float *)(*pauVar16 + 8) * fVar50 +
             *(float *)(*pauVar8 + 8) * fVar69 + auVar26._8_4_ * fVar52;
        auVar18._12_4_ =
             fVar21 + *(float *)(puVar5 + 0xc) *
                      (float)(CONCAT17(auVar29[0xf] & ~(byte)((uint)iVar53 >> 0x18),
                                       CONCAT16(auVar29[0xe] & ~(byte)((uint)iVar53 >> 0x10),
                                                CONCAT15(auVar29[0xd] & ~(byte)((uint)iVar53 >> 8),
                                                         CONCAT14(auVar29[0xc] & ~(byte)iVar53,
                                                                  fVar71)))) >> 0x20) +
             *(float *)(*pauVar6 + 0xc) *
             (float)(CONCAT17(auVar27[0xf] & ~(byte)((uint)iVar41 >> 0x18),
                              CONCAT16(auVar27[0xe] & ~(byte)((uint)iVar41 >> 0x10),
                                       CONCAT15(auVar27[0xd] & ~(byte)((uint)iVar41 >> 8),
                                                CONCAT14(auVar27[0xc] & ~(byte)iVar41,fVar50)))) >>
                    0x20) +
             *(float *)(*pauVar9 + 0xc) *
             (float)(CONCAT17(auVar28[0xf] & ~(byte)((uint)iVar54 >> 0x18),
                              CONCAT16(auVar28[0xe] & ~(byte)((uint)iVar54 >> 0x10),
                                       CONCAT15(auVar28[0xd] & ~(byte)((uint)iVar54 >> 8),
                                                CONCAT14(auVar28[0xc] & ~(byte)iVar54,fVar69)))) >>
                    0x20) +
             auVar26._12_4_ *
             (float)(CONCAT17(auVar32[0xf] & ~(byte)((uint)iVar42 >> 0x18),
                              CONCAT16(auVar32[0xe] & ~(byte)((uint)iVar42 >> 0x10),
                                       CONCAT15(auVar32[0xd] & ~(byte)((uint)iVar42 >> 8),
                                                CONCAT14(auVar32[0xc] & ~(byte)iVar42,fVar52)))) >>
                    0x20);
        auVar34._0_4_ =
             auVar34._0_4_ +
             fVar36 * (float)CONCAT13(auVar29[3] & ~(byte)((uint)iVar55 >> 0x18),
                                      CONCAT12(auVar29[2] & ~(byte)((uint)iVar55 >> 0x10),
                                               CONCAT11(auVar29[1] & ~(byte)((uint)iVar55 >> 8),
                                                        auVar29[0] & ~(byte)iVar55))) +
             fVar62 * (float)CONCAT13(auVar27[3] & ~(byte)((uint)iVar56 >> 0x18),
                                      CONCAT12(auVar27[2] & ~(byte)((uint)iVar56 >> 0x10),
                                               CONCAT11(auVar27[1] & ~(byte)((uint)iVar56 >> 8),
                                                        auVar27[0] & ~(byte)iVar56))) +
             fVar38 * (float)CONCAT13(auVar28[3] & ~(byte)((uint)iVar57 >> 0x18),
                                      CONCAT12(auVar28[2] & ~(byte)((uint)iVar57 >> 0x10),
                                               CONCAT11(auVar28[1] & ~(byte)((uint)iVar57 >> 8),
                                                        auVar28[0] & ~(byte)iVar57))) +
             fVar64 * fVar30;
        auVar34._4_4_ =
             fVar22 + fVar43 * (float)CONCAT13(auVar29[7] & ~(byte)((uint)iVar67 >> 0x18),
                                               CONCAT12(auVar29[6] & ~(byte)((uint)iVar67 >> 0x10),
                                                        CONCAT11(auVar29[5] &
                                                                 ~(byte)((uint)iVar67 >> 8),
                                                                 auVar29[4] & ~(byte)iVar67))) +
             fVar65 * (float)CONCAT13(auVar27[7] & ~(byte)((uint)iVar72 >> 0x18),
                                      CONCAT12(auVar27[6] & ~(byte)((uint)iVar72 >> 0x10),
                                               CONCAT11(auVar27[5] & ~(byte)((uint)iVar72 >> 8),
                                                        auVar27[4] & ~(byte)iVar72))) +
             fVar44 * (float)CONCAT13(auVar28[7] & ~(byte)((uint)iVar75 >> 0x18),
                                      CONCAT12(auVar28[6] & ~(byte)((uint)iVar75 >> 0x10),
                                               CONCAT11(auVar28[5] & ~(byte)((uint)iVar75 >> 8),
                                                        auVar28[4] & ~(byte)iVar75))) +
             fVar66 * (float)((ulong)auVar31._0_8_ >> 0x20);
        auVar34._8_4_ =
             fVar23 + fVar49 * (float)CONCAT13(auVar29[0xb] & ~(byte)((uint)iVar77 >> 0x18),
                                               CONCAT12(auVar29[10] & ~(byte)((uint)iVar77 >> 0x10),
                                                        CONCAT11(auVar29[9] &
                                                                 ~(byte)((uint)iVar77 >> 8),
                                                                 auVar29[8] & ~(byte)iVar77))) +
             fVar68 * (float)CONCAT13(auVar27[0xb] & ~(byte)((uint)iVar78 >> 0x18),
                                      CONCAT12(auVar27[10] & ~(byte)((uint)iVar78 >> 0x10),
                                               CONCAT11(auVar27[9] & ~(byte)((uint)iVar78 >> 8),
                                                        auVar27[8] & ~(byte)iVar78))) +
             fVar51 * (float)CONCAT13(auVar28[0xb] & ~(byte)((uint)iVar79 >> 0x18),
                                      CONCAT12(auVar28[10] & ~(byte)((uint)iVar79 >> 0x10),
                                               CONCAT11(auVar28[9] & ~(byte)((uint)iVar79 >> 8),
                                                        auVar28[8] & ~(byte)iVar79))) +
             fVar70 * auVar31._8_4_;
        auVar34._12_4_ =
             fVar24 + fVar59 * (float)CONCAT13(auVar29[0xf] & ~(byte)((uint)iVar81 >> 0x18),
                                               CONCAT12(auVar29[0xe] & ~(byte)((uint)iVar81 >> 0x10)
                                                        ,CONCAT11(auVar29[0xd] &
                                                                  ~(byte)((uint)iVar81 >> 8),
                                                                  auVar29[0xc] & ~(byte)iVar81))) +
             fVar73 * (float)CONCAT13(auVar27[0xf] & ~(byte)((uint)iVar82 >> 0x18),
                                      CONCAT12(auVar27[0xe] & ~(byte)((uint)iVar82 >> 0x10),
                                               CONCAT11(auVar27[0xd] & ~(byte)((uint)iVar82 >> 8),
                                                        auVar27[0xc] & ~(byte)iVar82))) +
             fVar60 * (float)CONCAT13(auVar28[0xf] & ~(byte)((uint)iVar83 >> 0x18),
                                      CONCAT12(auVar28[0xe] & ~(byte)((uint)iVar83 >> 0x10),
                                               CONCAT11(auVar28[0xd] & ~(byte)((uint)iVar83 >> 8),
                                                        auVar28[0xc] & ~(byte)iVar83))) +
             fVar74 * auVar33._12_4_;
        lVar13 = lVar13 + -8;
      } while (lVar13 != 0);
    }
    else {
      do {
        while( true ) {
          puVar10 = param_5 + 1;
          pauVar15 = (undefined1 (*) [16])*param_5;
          param_6 = pauVar14;
          uVar17 = param_3;
          if (pauVar15 != param_11) {
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + param_10);
          }
          do {
            pauVar11 = param_6;
            pauVar16 = pauVar15 + 1;
            auVar29 = *pauVar15;
            uVar17 = uVar17 - 0x10;
            fVar19 = auVar18._4_4_;
            fVar20 = auVar18._8_4_;
            fVar21 = auVar18._12_4_;
            fVar22 = auVar34._4_4_;
            fVar23 = auVar34._8_4_;
            fVar24 = auVar34._12_4_;
            auVar26 = NEON_ext(auVar29,auVar29,4,1);
            auVar27 = NEON_ext(auVar26,auVar26,4,1);
            auVar28 = NEON_ext(auVar27,auVar27,4,1);
            param_6 = pauVar11 + 8;
            auVar18._0_4_ =
                 auVar18._0_4_ + *(float *)*pauVar11 * auVar29._0_4_ +
                 *(float *)pauVar11[2] * auVar26._0_4_ + *(float *)pauVar11[4] * auVar27._0_4_ +
                 *(float *)pauVar11[6] * auVar28._0_4_;
            auVar18._4_4_ =
                 fVar19 + *(float *)(*pauVar11 + 4) * auVar29._4_4_ +
                 *(float *)(pauVar11[2] + 4) * auVar26._4_4_ +
                 *(float *)(pauVar11[4] + 4) * auVar27._4_4_ +
                 *(float *)(pauVar11[6] + 4) * auVar28._4_4_;
            auVar18._8_4_ =
                 fVar20 + *(float *)(*pauVar11 + 8) * auVar29._8_4_ +
                 *(float *)(pauVar11[2] + 8) * auVar26._8_4_ +
                 *(float *)(pauVar11[4] + 8) * auVar27._8_4_ +
                 *(float *)(pauVar11[6] + 8) * auVar28._8_4_;
            auVar18._12_4_ =
                 fVar21 + *(float *)(*pauVar11 + 0xc) * auVar29._12_4_ +
                 *(float *)(pauVar11[2] + 0xc) * auVar26._12_4_ +
                 *(float *)(pauVar11[4] + 0xc) * auVar27._12_4_ +
                 *(float *)(pauVar11[6] + 0xc) * auVar28._12_4_;
            auVar34._0_4_ =
                 auVar34._0_4_ + (float)*(undefined8 *)pauVar11[1] * auVar29._0_4_ +
                 (float)*(undefined8 *)pauVar11[3] * auVar26._0_4_ +
                 (float)*(undefined8 *)pauVar11[5] * auVar27._0_4_ +
                 (float)*(undefined8 *)pauVar11[7] * auVar28._0_4_;
            auVar34._4_4_ =
                 fVar22 + (float)((ulong)*(undefined8 *)pauVar11[1] >> 0x20) * auVar29._4_4_ +
                 (float)((ulong)*(undefined8 *)pauVar11[3] >> 0x20) * auVar26._4_4_ +
                 (float)((ulong)*(undefined8 *)pauVar11[5] >> 0x20) * auVar27._4_4_ +
                 (float)((ulong)*(undefined8 *)pauVar11[7] >> 0x20) * auVar28._4_4_;
            auVar34._8_4_ =
                 fVar23 + (float)*(undefined8 *)(pauVar11[1] + 8) * auVar29._8_4_ +
                 (float)*(undefined8 *)(pauVar11[3] + 8) * auVar26._8_4_ +
                 (float)*(undefined8 *)(pauVar11[5] + 8) * auVar27._8_4_ +
                 (float)*(undefined8 *)(pauVar11[7] + 8) * auVar28._8_4_;
            auVar34._12_4_ =
                 fVar24 + (float)((ulong)*(undefined8 *)(pauVar11[1] + 8) >> 0x20) * auVar29._12_4_
                 + (float)((ulong)*(undefined8 *)(pauVar11[3] + 8) >> 0x20) * auVar26._12_4_ +
                 (float)((ulong)*(undefined8 *)(pauVar11[5] + 8) >> 0x20) * auVar27._12_4_ +
                 (float)((ulong)*(undefined8 *)(pauVar11[7] + 8) >> 0x20) * auVar28._12_4_;
            pauVar15 = pauVar16;
          } while (0xf < uVar17);
          param_5 = puVar10;
          if (uVar17 != 0) break;
          lVar13 = lVar13 + -8;
          pauVar14 = param_6;
          if (lVar13 == 0) goto LAB_01851c4c;
        }
        puVar2 = *param_6;
        auVar29 = *pauVar16;
        param_6 = (undefined1 (*) [16])(pauVar14[0x10] + uVar12 * 4);
        iVar35 = -(uint)(*(float *)puVar2 == 0.0);
        iVar40 = -(uint)(*(float *)(pauVar11[8] + 4) == 0.0);
        iVar45 = -(uint)(*(float *)(pauVar11[8] + 8) == 0.0);
        iVar53 = -(uint)(*(float *)(pauVar11[8] + 0xc) == 0.0);
        fVar19 = (float)CONCAT13(auVar29[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar29[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar29[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar29[0] & ~(byte)iVar35)));
        fVar30 = (float)CONCAT13(auVar29[0xb] & ~(byte)((uint)iVar45 >> 0x18),
                                 CONCAT12(auVar29[10] & ~(byte)((uint)iVar45 >> 0x10),
                                          CONCAT11(auVar29[9] & ~(byte)((uint)iVar45 >> 8),
                                                   auVar29[8] & ~(byte)iVar45)));
        fVar44 = (float)*(undefined8 *)(pauVar14[9] + uVar12 * 4);
        iVar35 = -(uint)(fVar44 == 0.0);
        fVar52 = (float)((ulong)*(undefined8 *)(pauVar14[9] + uVar12 * 4) >> 0x20);
        iVar41 = -(uint)(fVar52 == 0.0);
        fVar61 = (float)*(undefined8 *)(pauVar14[9] + uVar12 * 4 + 8);
        iVar45 = -(uint)(fVar61 == 0.0);
        fVar65 = (float)((ulong)*(undefined8 *)(pauVar14[9] + uVar12 * 4 + 8) >> 0x20);
        iVar54 = -(uint)(fVar65 == 0.0);
        fVar20 = (float)CONCAT13(auVar29[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar29[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar29[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar29[0] & ~(byte)iVar35)));
        fVar36 = (float)CONCAT13(auVar29[0xb] & ~(byte)((uint)iVar45 >> 0x18),
                                 CONCAT12(auVar29[10] & ~(byte)((uint)iVar45 >> 0x10),
                                          CONCAT11(auVar29[9] & ~(byte)((uint)iVar45 >> 8),
                                                   auVar29[8] & ~(byte)iVar45)));
        auVar27 = NEON_ext(auVar29,auVar29,4,1);
        iVar35 = -(uint)(*(float *)(pauVar14[10] + uVar12 * 4) == 0.0);
        iVar45 = -(uint)(*(float *)(pauVar14[10] + uVar12 * 4 + 4) == 0.0);
        iVar46 = -(uint)(*(float *)(pauVar14[10] + uVar12 * 4 + 8) == 0.0);
        iVar55 = -(uint)(*(float *)(pauVar14[10] + uVar12 * 4 + 0xc) == 0.0);
        fVar21 = (float)CONCAT13(auVar27[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar27[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar27[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar27[0] & ~(byte)iVar35)));
        fVar37 = (float)CONCAT13(auVar27[0xb] & ~(byte)((uint)iVar46 >> 0x18),
                                 CONCAT12(auVar27[10] & ~(byte)((uint)iVar46 >> 0x10),
                                          CONCAT11(auVar27[9] & ~(byte)((uint)iVar46 >> 8),
                                                   auVar27[8] & ~(byte)iVar46)));
        fVar49 = (float)*(undefined8 *)(pauVar14[0xb] + uVar12 * 4);
        iVar35 = -(uint)(fVar49 == 0.0);
        fVar59 = (float)((ulong)*(undefined8 *)(pauVar14[0xb] + uVar12 * 4) >> 0x20);
        iVar42 = -(uint)(fVar59 == 0.0);
        fVar62 = (float)*(undefined8 *)(pauVar14[0xb] + uVar12 * 4 + 8);
        iVar46 = -(uint)(fVar62 == 0.0);
        fVar66 = (float)((ulong)*(undefined8 *)(pauVar14[0xb] + uVar12 * 4 + 8) >> 0x20);
        iVar56 = -(uint)(fVar66 == 0.0);
        fVar22 = (float)CONCAT13(auVar27[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar27[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar27[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar27[0] & ~(byte)iVar35)));
        fVar38 = (float)CONCAT13(auVar27[0xb] & ~(byte)((uint)iVar46 >> 0x18),
                                 CONCAT12(auVar27[10] & ~(byte)((uint)iVar46 >> 0x10),
                                          CONCAT11(auVar27[9] & ~(byte)((uint)iVar46 >> 8),
                                                   auVar27[8] & ~(byte)iVar46)));
        auVar28 = NEON_ext(auVar27,auVar27,4,1);
        iVar35 = -(uint)(*(float *)(pauVar14[0xc] + uVar12 * 4) == 0.0);
        iVar46 = -(uint)(*(float *)(pauVar14[0xc] + uVar12 * 4 + 4) == 0.0);
        iVar47 = -(uint)(*(float *)(pauVar14[0xc] + uVar12 * 4 + 8) == 0.0);
        iVar57 = -(uint)(*(float *)(pauVar14[0xc] + uVar12 * 4 + 0xc) == 0.0);
        fVar23 = (float)CONCAT13(auVar28[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar28[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar28[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar28[0] & ~(byte)iVar35)));
        fVar39 = (float)CONCAT13(auVar28[0xb] & ~(byte)((uint)iVar47 >> 0x18),
                                 CONCAT12(auVar28[10] & ~(byte)((uint)iVar47 >> 0x10),
                                          CONCAT11(auVar28[9] & ~(byte)((uint)iVar47 >> 8),
                                                   auVar28[8] & ~(byte)iVar47)));
        fVar50 = (float)*(undefined8 *)(pauVar14[0xd] + uVar12 * 4);
        iVar35 = -(uint)(fVar50 == 0.0);
        fVar60 = (float)((ulong)*(undefined8 *)(pauVar14[0xd] + uVar12 * 4) >> 0x20);
        iVar47 = -(uint)(fVar60 == 0.0);
        fVar63 = (float)*(undefined8 *)(pauVar14[0xd] + uVar12 * 4 + 8);
        iVar48 = -(uint)(fVar63 == 0.0);
        fVar71 = (float)((ulong)*(undefined8 *)(pauVar14[0xd] + uVar12 * 4 + 8) >> 0x20);
        iVar58 = -(uint)(fVar71 == 0.0);
        fVar24 = (float)CONCAT13(auVar28[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar28[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar28[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar28[0] & ~(byte)iVar35)));
        fVar43 = (float)CONCAT13(auVar28[0xb] & ~(byte)((uint)iVar48 >> 0x18),
                                 CONCAT12(auVar28[10] & ~(byte)((uint)iVar48 >> 0x10),
                                          CONCAT11(auVar28[9] & ~(byte)((uint)iVar48 >> 8),
                                                   auVar28[8] & ~(byte)iVar48)));
        iVar35 = -(uint)(*(float *)(pauVar14[0xe] + uVar12 * 4) == 0.0);
        iVar48 = -(uint)(*(float *)(pauVar14[0xe] + uVar12 * 4 + 4) == 0.0);
        iVar67 = -(uint)(*(float *)(pauVar14[0xe] + uVar12 * 4 + 8) == 0.0);
        iVar72 = -(uint)(*(float *)(pauVar14[0xe] + uVar12 * 4 + 0xc) == 0.0);
        auVar32 = NEON_ext(auVar28,auVar28,4,1);
        fVar51 = (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar32[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar32[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar32[0] & ~(byte)iVar35)));
        fVar64 = (float)CONCAT13(auVar32[0xb] & ~(byte)((uint)iVar67 >> 0x18),
                                 CONCAT12(auVar32[10] & ~(byte)((uint)iVar67 >> 0x10),
                                          CONCAT11(auVar32[9] & ~(byte)((uint)iVar67 >> 8),
                                                   auVar32[8] & ~(byte)iVar67)));
        auVar18._0_4_ =
             auVar18._0_4_ + *(float *)puVar2 * fVar19 +
             *(float *)(pauVar14[10] + uVar12 * 4) * fVar21 +
             *(float *)(pauVar14[0xc] + uVar12 * 4) * fVar23 +
             *(float *)(pauVar14[0xe] + uVar12 * 4) * fVar51;
        auVar18._4_4_ =
             auVar18._4_4_ +
             *(float *)(pauVar11[8] + 4) *
             (float)(CONCAT17(auVar29[7] & ~(byte)((uint)iVar40 >> 0x18),
                              CONCAT16(auVar29[6] & ~(byte)((uint)iVar40 >> 0x10),
                                       CONCAT15(auVar29[5] & ~(byte)((uint)iVar40 >> 8),
                                                CONCAT14(auVar29[4] & ~(byte)iVar40,fVar19)))) >>
                    0x20) +
             *(float *)(pauVar14[10] + uVar12 * 4 + 4) *
             (float)(CONCAT17(auVar27[7] & ~(byte)((uint)iVar45 >> 0x18),
                              CONCAT16(auVar27[6] & ~(byte)((uint)iVar45 >> 0x10),
                                       CONCAT15(auVar27[5] & ~(byte)((uint)iVar45 >> 8),
                                                CONCAT14(auVar27[4] & ~(byte)iVar45,fVar21)))) >>
                    0x20) +
             *(float *)(pauVar14[0xc] + uVar12 * 4 + 4) *
             (float)(CONCAT17(auVar28[7] & ~(byte)((uint)iVar46 >> 0x18),
                              CONCAT16(auVar28[6] & ~(byte)((uint)iVar46 >> 0x10),
                                       CONCAT15(auVar28[5] & ~(byte)((uint)iVar46 >> 8),
                                                CONCAT14(auVar28[4] & ~(byte)iVar46,fVar23)))) >>
                    0x20) +
             *(float *)(pauVar14[0xe] + uVar12 * 4 + 4) *
             (float)(CONCAT17(auVar32[7] & ~(byte)((uint)iVar48 >> 0x18),
                              CONCAT16(auVar32[6] & ~(byte)((uint)iVar48 >> 0x10),
                                       CONCAT15(auVar32[5] & ~(byte)((uint)iVar48 >> 8),
                                                CONCAT14(auVar32[4] & ~(byte)iVar48,fVar51)))) >>
                    0x20);
        auVar18._8_4_ =
             auVar18._8_4_ + *(float *)(pauVar11[8] + 8) * fVar30 +
             *(float *)(pauVar14[10] + uVar12 * 4 + 8) * fVar37 +
             *(float *)(pauVar14[0xc] + uVar12 * 4 + 8) * fVar39 +
             *(float *)(pauVar14[0xe] + uVar12 * 4 + 8) * fVar64;
        auVar18._12_4_ =
             auVar18._12_4_ +
             *(float *)(pauVar11[8] + 0xc) *
             (float)(CONCAT17(auVar29[0xf] & ~(byte)((uint)iVar53 >> 0x18),
                              CONCAT16(auVar29[0xe] & ~(byte)((uint)iVar53 >> 0x10),
                                       CONCAT15(auVar29[0xd] & ~(byte)((uint)iVar53 >> 8),
                                                CONCAT14(auVar29[0xc] & ~(byte)iVar53,fVar30)))) >>
                    0x20) +
             *(float *)(pauVar14[10] + uVar12 * 4 + 0xc) *
             (float)(CONCAT17(auVar27[0xf] & ~(byte)((uint)iVar55 >> 0x18),
                              CONCAT16(auVar27[0xe] & ~(byte)((uint)iVar55 >> 0x10),
                                       CONCAT15(auVar27[0xd] & ~(byte)((uint)iVar55 >> 8),
                                                CONCAT14(auVar27[0xc] & ~(byte)iVar55,fVar37)))) >>
                    0x20) +
             *(float *)(pauVar14[0xc] + uVar12 * 4 + 0xc) *
             (float)(CONCAT17(auVar28[0xf] & ~(byte)((uint)iVar57 >> 0x18),
                              CONCAT16(auVar28[0xe] & ~(byte)((uint)iVar57 >> 0x10),
                                       CONCAT15(auVar28[0xd] & ~(byte)((uint)iVar57 >> 8),
                                                CONCAT14(auVar28[0xc] & ~(byte)iVar57,fVar39)))) >>
                    0x20) +
             *(float *)(pauVar14[0xe] + uVar12 * 4 + 0xc) *
             (float)(CONCAT17(auVar32[0xf] & ~(byte)((uint)iVar72 >> 0x18),
                              CONCAT16(auVar32[0xe] & ~(byte)((uint)iVar72 >> 0x10),
                                       CONCAT15(auVar32[0xd] & ~(byte)((uint)iVar72 >> 8),
                                                CONCAT14(auVar32[0xc] & ~(byte)iVar72,fVar64)))) >>
                    0x20);
        fVar21 = (float)*(undefined8 *)(pauVar14[0xf] + uVar12 * 4);
        iVar35 = -(uint)(fVar21 == 0.0);
        fVar23 = (float)((ulong)*(undefined8 *)(pauVar14[0xf] + uVar12 * 4) >> 0x20);
        iVar40 = -(uint)(fVar23 == 0.0);
        fVar30 = (float)*(undefined8 *)(pauVar14[0xf] + uVar12 * 4 + 8);
        iVar45 = -(uint)(fVar30 == 0.0);
        fVar37 = (float)((ulong)*(undefined8 *)(pauVar14[0xf] + uVar12 * 4 + 8) >> 0x20);
        iVar46 = -(uint)(fVar37 == 0.0);
        fVar19 = (float)CONCAT13(auVar32[3] & ~(byte)((uint)iVar35 >> 0x18),
                                 CONCAT12(auVar32[2] & ~(byte)((uint)iVar35 >> 0x10),
                                          CONCAT11(auVar32[1] & ~(byte)((uint)iVar35 >> 8),
                                                   auVar32[0] & ~(byte)iVar35)));
        auVar25._0_8_ =
             CONCAT17(auVar32[7] & ~(byte)((uint)iVar40 >> 0x18),
                      CONCAT16(auVar32[6] & ~(byte)((uint)iVar40 >> 0x10),
                               CONCAT15(auVar32[5] & ~(byte)((uint)iVar40 >> 8),
                                        CONCAT14(auVar32[4] & ~(byte)iVar40,fVar19))));
        auVar25[8] = auVar32[8] & ~(byte)iVar45;
        auVar25[9] = auVar32[9] & ~(byte)((uint)iVar45 >> 8);
        auVar25[10] = auVar32[10] & ~(byte)((uint)iVar45 >> 0x10);
        auVar25[0xb] = auVar32[0xb] & ~(byte)((uint)iVar45 >> 0x18);
        auVar26[0xc] = auVar32[0xc] & ~(byte)iVar46;
        auVar26._0_12_ = auVar25;
        auVar26[0xd] = auVar32[0xd] & ~(byte)((uint)iVar46 >> 8);
        auVar26[0xe] = auVar32[0xe] & ~(byte)((uint)iVar46 >> 0x10);
        auVar26[0xf] = auVar32[0xf] & ~(byte)((uint)iVar46 >> 0x18);
        auVar34._0_4_ =
             auVar34._0_4_ + fVar44 * fVar20 + fVar49 * fVar22 + fVar50 * fVar24 + fVar21 * fVar19;
        auVar34._4_4_ =
             auVar34._4_4_ +
             fVar52 * (float)(CONCAT17(auVar29[7] & ~(byte)((uint)iVar41 >> 0x18),
                                       CONCAT16(auVar29[6] & ~(byte)((uint)iVar41 >> 0x10),
                                                CONCAT15(auVar29[5] & ~(byte)((uint)iVar41 >> 8),
                                                         CONCAT14(auVar29[4] & ~(byte)iVar41,fVar20)
                                                        ))) >> 0x20) +
             fVar59 * (float)(CONCAT17(auVar27[7] & ~(byte)((uint)iVar42 >> 0x18),
                                       CONCAT16(auVar27[6] & ~(byte)((uint)iVar42 >> 0x10),
                                                CONCAT15(auVar27[5] & ~(byte)((uint)iVar42 >> 8),
                                                         CONCAT14(auVar27[4] & ~(byte)iVar42,fVar22)
                                                        ))) >> 0x20) +
             fVar60 * (float)(CONCAT17(auVar28[7] & ~(byte)((uint)iVar47 >> 0x18),
                                       CONCAT16(auVar28[6] & ~(byte)((uint)iVar47 >> 0x10),
                                                CONCAT15(auVar28[5] & ~(byte)((uint)iVar47 >> 8),
                                                         CONCAT14(auVar28[4] & ~(byte)iVar47,fVar24)
                                                        ))) >> 0x20) +
             fVar23 * (float)((ulong)auVar25._0_8_ >> 0x20);
        auVar34._8_4_ =
             auVar34._8_4_ + fVar61 * fVar36 + fVar62 * fVar38 + fVar63 * fVar43 +
             fVar30 * auVar25._8_4_;
        auVar34._12_4_ =
             auVar34._12_4_ +
             fVar65 * (float)(CONCAT17(auVar29[0xf] & ~(byte)((uint)iVar54 >> 0x18),
                                       CONCAT16(auVar29[0xe] & ~(byte)((uint)iVar54 >> 0x10),
                                                CONCAT15(auVar29[0xd] & ~(byte)((uint)iVar54 >> 8),
                                                         CONCAT14(auVar29[0xc] & ~(byte)iVar54,
                                                                  fVar36)))) >> 0x20) +
             fVar66 * (float)(CONCAT17(auVar27[0xf] & ~(byte)((uint)iVar56 >> 0x18),
                                       CONCAT16(auVar27[0xe] & ~(byte)((uint)iVar56 >> 0x10),
                                                CONCAT15(auVar27[0xd] & ~(byte)((uint)iVar56 >> 8),
                                                         CONCAT14(auVar27[0xc] & ~(byte)iVar56,
                                                                  fVar38)))) >> 0x20) +
             fVar71 * (float)(CONCAT17(auVar28[0xf] & ~(byte)((uint)iVar58 >> 0x18),
                                       CONCAT16(auVar28[0xe] & ~(byte)((uint)iVar58 >> 0x10),
                                                CONCAT15(auVar28[0xd] & ~(byte)((uint)iVar58 >> 8),
                                                         CONCAT14(auVar28[0xc] & ~(byte)iVar58,
                                                                  fVar43)))) >> 0x20) +
             fVar37 * auVar26._12_4_;
        lVar13 = lVar13 + -8;
        pauVar14 = param_6;
      } while (lVar13 != 0);
    }
LAB_01851c4c:
    uVar1 = *(undefined4 *)((long)param_12 + 4);
    auVar27._4_4_ = uVar1;
    auVar27._0_4_ = uVar1;
    auVar27._8_4_ = uVar1;
    auVar27._12_4_ = uVar1;
    auVar29._0_4_ = (undefined4)*param_12;
    auVar29._4_4_ = auVar29._0_4_;
    auVar29._8_4_ = auVar29._0_4_;
    auVar29._12_4_ = auVar29._0_4_;
    auVar18 = NEON_fmin(auVar18,auVar27,4);
    auVar34 = NEON_fmin(auVar34,auVar27,4);
    auVar18 = NEON_fmax(auVar18,auVar29,4);
    auVar34 = NEON_fmax(auVar34,auVar29,4);
    if (param_2 < 8) {
      if (((uint)param_2 >> 2 & 1) != 0) {
        param_7[1] = auVar18._8_8_;
        *param_7 = auVar18._0_8_;
        param_7 = param_7 + 2;
        auVar18 = auVar34;
      }
      puVar10 = param_7;
      if (((uint)param_2 >> 1 & 1) != 0) {
        puVar10 = param_7 + 1;
        *param_7 = auVar18._0_8_;
        auVar18 = NEON_ext(auVar18,auVar18,8,1);
      }
      if ((param_2 & 1) == 0) {
        return;
      }
      *(int *)puVar10 = auVar18._0_4_;
      return;
    }
    param_7[1] = auVar18._8_8_;
    *param_7 = auVar18._0_8_;
    param_7[3] = auVar34._8_8_;
    param_7[2] = auVar34._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 8;
    param_5 = (undefined8 *)((long)puVar10 - param_4);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 01851cb4  FUN_01851cb4  size=1488

void FUN_01851cb4(ulong param_1,ulong param_2,ulong param_3,long param_4,long *param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,long param_8,long param_9,
                 long param_10,undefined1 (*param_11) [16],undefined8 *param_12)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  undefined1 (*pauVar27) [16];
  ulong uVar28;
  long lVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar36 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar44 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar48 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar52 [16];
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar56 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 auVar60 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  byte bVar78;
  byte bVar99;
  byte bVar100;
  int iVar79;
  byte bVar101;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  byte bVar102;
  byte bVar104;
  byte bVar105;
  int iVar103;
  byte bVar106;
  byte bVar107;
  byte bVar109;
  byte bVar110;
  int iVar108;
  byte bVar111;
  byte bVar112;
  byte bVar114;
  byte bVar115;
  int iVar113;
  byte bVar116;
  float fVar119;
  float fVar120;
  float fVar121;
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  float fVar123;
  float fVar124;
  float fVar125;
  undefined1 auVar122 [16];
  float fVar127;
  float fVar128;
  float fVar129;
  undefined1 auVar126 [16];
  float fVar132;
  float fVar133;
  float fVar134;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  float fVar135;
  float fVar136;
  float fVar137;
  float fVar138;
  byte bVar147;
  byte bVar149;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  byte bVar155;
  byte bVar157;
  byte bVar159;
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  byte bVar148;
  byte bVar150;
  byte bVar156;
  byte bVar158;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  undefined1 auVar146 [16];
  float fVar163;
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  float fVar169;
  float fVar170;
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  float fVar179;
  byte bVar186;
  byte bVar187;
  byte bVar188;
  byte bVar189;
  byte bVar190;
  byte bVar191;
  byte bVar192;
  byte bVar193;
  byte bVar194;
  byte bVar196;
  byte bVar198;
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  byte bVar195;
  byte bVar197;
  byte bVar199;
  byte bVar200;
  byte bVar201;
  undefined1 auVar185 [16];
  float fVar202;
  float fVar203;
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  float fVar209;
  float fVar210;
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar220 [16];
  float fVar221;
  float fVar222;
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  float fVar233;
  float fVar234;
  float fVar235;
  float fVar236;
  float fVar237;
  float fVar238;
  float fVar239;
  float fVar240;
  float fVar241;
  float fVar242;
  float fVar243;
  float fVar244;
  byte bVar245;
  byte bVar246;
  byte bVar249;
  byte bVar250;
  byte bVar251;
  byte bVar252;
  float fVar247;
  float fVar248;
  byte bVar253;
  byte bVar254;
  float fVar255;
  float fVar256;
  float fVar257;
  float fVar258;
  float fVar259;
  float fVar260;
  float fVar261;
  float fVar262;
  float fVar263;
  float fVar264;
  float fVar265;
  float fVar266;
  byte bVar267;
  byte bVar268;
  byte bVar271;
  byte bVar272;
  byte bVar273;
  byte bVar274;
  float fVar269;
  float fVar270;
  byte bVar275;
  byte bVar276;
  float fVar277;
  undefined1 auVar279 [16];
  float fVar281;
  float fVar282;
  float fVar283;
  float fVar284;
  float fVar285;
  float fVar286;
  int iVar287;
  float fVar288;
  byte bVar289;
  byte bVar292;
  byte bVar293;
  float fVar290;
  int iVar291;
  byte bVar294;
  float fVar295;
  float fVar296;
  float fVar297;
  float fVar298;
  float fVar299;
  float fVar300;
  int iVar301;
  float fVar302;
  byte bVar303;
  byte bVar306;
  byte bVar307;
  float fVar304;
  int iVar305;
  byte bVar308;
  float fVar309;
  float fVar310;
  float fVar311;
  float fVar312;
  float fVar313;
  float fVar314;
  float fVar315;
  float fVar316;
  float fVar317;
  float fVar322;
  float fVar323;
  float fVar324;
  undefined1 auVar89 [12];
  undefined1 auVar90 [12];
  undefined1 auVar91 [12];
  undefined1 auVar92 [12];
  undefined1 auVar93 [12];
  undefined1 auVar94 [12];
  undefined1 auVar95 [12];
  undefined1 auVar96 [12];
  undefined1 auVar97 [12];
  undefined1 auVar98 [16];
  undefined1 auVar139 [12];
  undefined1 auVar140 [12];
  undefined1 auVar141 [12];
  undefined1 auVar142 [12];
  undefined1 auVar164 [12];
  undefined1 auVar171 [12];
  undefined1 auVar172 [12];
  undefined1 auVar180 [12];
  undefined1 auVar184 [16];
  undefined1 auVar204 [12];
  undefined1 auVar205 [12];
  undefined1 auVar206 [16];
  undefined1 auVar211 [12];
  undefined1 auVar212 [12];
  undefined1 auVar216 [16];
  undefined1 auVar219 [16];
  undefined1 auVar223 [12];
  undefined1 auVar224 [12];
  undefined1 auVar228 [16];
  undefined1 auVar232 [16];
  undefined1 auVar278 [12];
  undefined1 auVar280 [16];
  undefined1 auVar318 [12];
  undefined1 auVar319 [12];
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  
  puVar13 = param_7;
  if (1 < param_1) {
    puVar13 = (undefined8 *)((long)param_7 + param_8);
  }
  puVar15 = puVar13;
  if (2 < param_1) {
    puVar15 = (undefined8 *)((long)puVar13 + param_8);
  }
  puVar17 = puVar15;
  if (3 < param_1) {
    puVar17 = (undefined8 *)((long)puVar15 + param_8);
  }
  puVar19 = puVar17;
  if (4 < param_1) {
    puVar19 = (undefined8 *)((long)puVar17 + param_8);
  }
  puVar21 = (undefined8 *)((long)puVar19 + param_8);
  if (param_1 != 6) {
    puVar21 = puVar19;
  }
  do {
    pauVar10 = param_6 + 2;
    auVar60 = *param_6;
    auVar56 = param_6[1];
    lVar23 = param_4;
    auVar118 = auVar56;
    auVar122 = auVar56;
    auVar48 = auVar60;
    auVar131 = auVar56;
    auVar36 = auVar60;
    auVar208 = auVar56;
    auVar52 = auVar60;
    auVar44 = auVar56;
    auVar117 = auVar60;
    auVar126 = auVar60;
    do {
      pauVar9 = (undefined1 (*) [16])*param_5;
      pauVar12 = (undefined1 (*) [16])param_5[1];
      pauVar24 = (undefined1 (*) [16])param_5[2];
      pauVar25 = (undefined1 (*) [16])param_5[3];
      pauVar26 = (undefined1 (*) [16])param_5[4];
      pauVar27 = (undefined1 (*) [16])param_5[5];
      if (pauVar9 != param_11) {
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + param_10);
      }
      if (pauVar12 != param_11) {
        pauVar12 = (undefined1 (*) [16])(*pauVar12 + param_10);
      }
      if (pauVar24 != param_11) {
        pauVar24 = (undefined1 (*) [16])(*pauVar24 + param_10);
      }
      if (pauVar25 != param_11) {
        pauVar25 = (undefined1 (*) [16])(*pauVar25 + param_10);
      }
      if (pauVar26 != param_11) {
        pauVar26 = (undefined1 (*) [16])(*pauVar26 + param_10);
      }
      if (pauVar27 != param_11) {
        pauVar27 = (undefined1 (*) [16])(*pauVar27 + param_10);
      }
      if (param_3 < 0x10) {
        if (param_3 != 0) goto LAB_01851f00;
      }
      else {
        uVar28 = param_3;
        lVar8 = 0;
        do {
          lVar29 = lVar8;
          auVar130 = *(undefined1 (*) [16])(*pauVar9 + lVar29);
          auVar146 = *(undefined1 (*) [16])(*pauVar12 + lVar29);
          auVar168 = *(undefined1 (*) [16])(*pauVar24 + lVar29);
          auVar178 = *(undefined1 (*) [16])(*pauVar25 + lVar29);
          fVar233 = *(float *)*pauVar10;
          fVar247 = *(float *)(*pauVar10 + 4);
          fVar255 = *(float *)(*pauVar10 + 8);
          fVar269 = *(float *)(*pauVar10 + 0xc);
          auVar185 = *(undefined1 (*) [16])(*pauVar26 + lVar29);
          auVar220 = *(undefined1 (*) [16])(*pauVar27 + lVar29);
          uVar28 = uVar28 - 0x10;
          fVar73 = auVar126._4_4_;
          fVar74 = auVar126._8_4_;
          fVar75 = auVar126._12_4_;
          fVar70 = auVar117._4_4_;
          fVar71 = auVar117._8_4_;
          fVar72 = auVar117._12_4_;
          fVar64 = auVar52._4_4_;
          fVar65 = auVar52._8_4_;
          fVar66 = auVar52._12_4_;
          fVar57 = auVar36._4_4_;
          fVar58 = auVar36._8_4_;
          fVar59 = auVar36._12_4_;
          fVar49 = auVar48._4_4_;
          fVar50 = auVar48._8_4_;
          fVar51 = auVar48._12_4_;
          fVar37 = auVar60._4_4_;
          fVar39 = auVar60._8_4_;
          fVar40 = auVar60._12_4_;
          fVar82 = (float)*(undefined8 *)pauVar10[1];
          fVar85 = (float)((ulong)*(undefined8 *)pauVar10[1] >> 0x20);
          fVar88 = (float)*(undefined8 *)(pauVar10[1] + 8);
          fVar121 = (float)((ulong)*(undefined8 *)(pauVar10[1] + 8) >> 0x20);
          fVar67 = auVar44._4_4_;
          fVar68 = auVar44._8_4_;
          fVar69 = auVar44._12_4_;
          fVar61 = auVar208._4_4_;
          fVar62 = auVar208._8_4_;
          fVar63 = auVar208._12_4_;
          fVar53 = auVar131._4_4_;
          fVar54 = auVar131._8_4_;
          fVar55 = auVar131._12_4_;
          fVar45 = auVar122._4_4_;
          fVar46 = auVar122._8_4_;
          fVar47 = auVar122._12_4_;
          fVar41 = auVar118._4_4_;
          fVar42 = auVar118._8_4_;
          fVar43 = auVar118._12_4_;
          fVar30 = auVar56._4_4_;
          fVar32 = auVar56._8_4_;
          fVar34 = auVar56._12_4_;
          fVar3 = *(float *)pauVar10[2];
          fVar4 = *(float *)(pauVar10[2] + 4);
          fVar5 = *(float *)(pauVar10[2] + 8);
          fVar6 = *(float *)(pauVar10[2] + 0xc);
          auVar143 = NEON_ext(auVar130,auVar130,4,1);
          auVar165 = NEON_ext(auVar146,auVar146,4,1);
          auVar173 = NEON_ext(auVar168,auVar168,4,1);
          auVar181 = NEON_ext(auVar178,auVar178,4,1);
          auVar213 = NEON_ext(auVar185,auVar185,4,1);
          auVar225 = NEON_ext(auVar220,auVar220,4,1);
          fVar83 = (float)*(undefined8 *)pauVar10[3];
          fVar86 = (float)((ulong)*(undefined8 *)pauVar10[3] >> 0x20);
          fVar119 = (float)*(undefined8 *)(pauVar10[3] + 8);
          fVar123 = (float)((ulong)*(undefined8 *)(pauVar10[3] + 8) >> 0x20);
          fVar31 = *(float *)pauVar10[4];
          fVar33 = *(float *)(pauVar10[4] + 4);
          fVar35 = *(float *)(pauVar10[4] + 8);
          fVar38 = *(float *)(pauVar10[4] + 0xc);
          auVar144 = NEON_ext(auVar143,auVar143,4,1);
          auVar166 = NEON_ext(auVar165,auVar165,4,1);
          auVar174 = NEON_ext(auVar173,auVar173,4,1);
          auVar182 = NEON_ext(auVar181,auVar181,4,1);
          auVar214 = NEON_ext(auVar213,auVar213,4,1);
          auVar226 = NEON_ext(auVar225,auVar225,4,1);
          fVar84 = (float)*(undefined8 *)pauVar10[5];
          fVar87 = (float)((ulong)*(undefined8 *)pauVar10[5] >> 0x20);
          fVar120 = (float)*(undefined8 *)(pauVar10[5] + 8);
          fVar124 = (float)((ulong)*(undefined8 *)(pauVar10[5] + 8) >> 0x20);
          auVar98 = pauVar10[6];
          pauVar1 = pauVar10 + 7;
          pauVar7 = pauVar10 + 7;
          auVar145 = NEON_ext(auVar144,auVar144,4,1);
          auVar167 = NEON_ext(auVar166,auVar166,4,1);
          auVar175 = NEON_ext(auVar174,auVar174,4,1);
          auVar183 = NEON_ext(auVar182,auVar182,4,1);
          auVar215 = NEON_ext(auVar214,auVar214,4,1);
          auVar227 = NEON_ext(auVar226,auVar226,4,1);
          pauVar10 = pauVar10 + 8;
          fVar76 = auVar98._0_4_;
          fVar77 = auVar98._4_4_;
          fVar80 = auVar98._8_4_;
          fVar81 = auVar98._12_4_;
          auVar126._0_4_ =
               auVar126._0_4_ + fVar233 * auVar130._0_4_ + fVar3 * auVar143._0_4_ +
               fVar31 * auVar144._0_4_ + fVar76 * auVar145._0_4_;
          auVar126._4_4_ =
               fVar73 + fVar247 * auVar130._4_4_ + fVar4 * auVar143._4_4_ + fVar33 * auVar144._4_4_
               + fVar77 * auVar145._4_4_;
          auVar126._8_4_ =
               fVar74 + fVar255 * auVar130._8_4_ + fVar5 * auVar143._8_4_ + fVar35 * auVar144._8_4_
               + fVar80 * auVar145._8_4_;
          auVar126._12_4_ =
               fVar75 + fVar269 * auVar130._12_4_ + fVar6 * auVar143._12_4_ +
               fVar38 * auVar144._12_4_ + fVar81 * auVar145._12_4_;
          auVar117._0_4_ =
               auVar117._0_4_ + fVar233 * auVar146._0_4_ + fVar3 * auVar165._0_4_ +
               fVar31 * auVar166._0_4_ + fVar76 * auVar167._0_4_;
          auVar117._4_4_ =
               fVar70 + fVar247 * auVar146._4_4_ + fVar4 * auVar165._4_4_ + fVar33 * auVar166._4_4_
               + fVar77 * auVar167._4_4_;
          auVar117._8_4_ =
               fVar71 + fVar255 * auVar146._8_4_ + fVar5 * auVar165._8_4_ + fVar35 * auVar166._8_4_
               + fVar80 * auVar167._8_4_;
          auVar117._12_4_ =
               fVar72 + fVar269 * auVar146._12_4_ + fVar6 * auVar165._12_4_ +
               fVar38 * auVar166._12_4_ + fVar81 * auVar167._12_4_;
          auVar52._0_4_ =
               auVar52._0_4_ + fVar233 * auVar168._0_4_ + fVar3 * auVar173._0_4_ +
               fVar31 * auVar174._0_4_ + fVar76 * auVar175._0_4_;
          auVar52._4_4_ =
               fVar64 + fVar247 * auVar168._4_4_ + fVar4 * auVar173._4_4_ + fVar33 * auVar174._4_4_
               + fVar77 * auVar175._4_4_;
          auVar52._8_4_ =
               fVar65 + fVar255 * auVar168._8_4_ + fVar5 * auVar173._8_4_ + fVar35 * auVar174._8_4_
               + fVar80 * auVar175._8_4_;
          auVar52._12_4_ =
               fVar66 + fVar269 * auVar168._12_4_ + fVar6 * auVar173._12_4_ +
               fVar38 * auVar174._12_4_ + fVar81 * auVar175._12_4_;
          auVar36._0_4_ =
               auVar36._0_4_ + fVar233 * auVar178._0_4_ + fVar3 * auVar181._0_4_ +
               fVar31 * auVar182._0_4_ + fVar76 * auVar183._0_4_;
          auVar36._4_4_ =
               fVar57 + fVar247 * auVar178._4_4_ + fVar4 * auVar181._4_4_ + fVar33 * auVar182._4_4_
               + fVar77 * auVar183._4_4_;
          auVar36._8_4_ =
               fVar58 + fVar255 * auVar178._8_4_ + fVar5 * auVar181._8_4_ + fVar35 * auVar182._8_4_
               + fVar80 * auVar183._8_4_;
          auVar36._12_4_ =
               fVar59 + fVar269 * auVar178._12_4_ + fVar6 * auVar181._12_4_ +
               fVar38 * auVar182._12_4_ + fVar81 * auVar183._12_4_;
          auVar48._0_4_ =
               auVar48._0_4_ + fVar233 * auVar185._0_4_ + fVar3 * auVar213._0_4_ +
               fVar31 * auVar214._0_4_ + fVar76 * auVar215._0_4_;
          auVar48._4_4_ =
               fVar49 + fVar247 * auVar185._4_4_ + fVar4 * auVar213._4_4_ + fVar33 * auVar214._4_4_
               + fVar77 * auVar215._4_4_;
          auVar48._8_4_ =
               fVar50 + fVar255 * auVar185._8_4_ + fVar5 * auVar213._8_4_ + fVar35 * auVar214._8_4_
               + fVar80 * auVar215._8_4_;
          auVar48._12_4_ =
               fVar51 + fVar269 * auVar185._12_4_ + fVar6 * auVar213._12_4_ +
               fVar38 * auVar214._12_4_ + fVar81 * auVar215._12_4_;
          auVar60._0_4_ =
               auVar60._0_4_ + fVar233 * auVar220._0_4_ + fVar3 * auVar225._0_4_ +
               fVar31 * auVar226._0_4_ + fVar76 * auVar227._0_4_;
          auVar60._4_4_ =
               fVar37 + fVar247 * auVar220._4_4_ + fVar4 * auVar225._4_4_ + fVar33 * auVar226._4_4_
               + fVar77 * auVar227._4_4_;
          auVar60._8_4_ =
               fVar39 + fVar255 * auVar220._8_4_ + fVar5 * auVar225._8_4_ + fVar35 * auVar226._8_4_
               + fVar80 * auVar227._8_4_;
          auVar60._12_4_ =
               fVar40 + fVar269 * auVar220._12_4_ + fVar6 * auVar225._12_4_ +
               fVar38 * auVar226._12_4_ + fVar81 * auVar227._12_4_;
          fVar233 = (float)*(undefined8 *)*pauVar1;
          fVar247 = (float)((ulong)*(undefined8 *)*pauVar1 >> 0x20);
          fVar255 = (float)*(undefined8 *)(*pauVar7 + 8);
          fVar269 = (float)((ulong)*(undefined8 *)(*pauVar7 + 8) >> 0x20);
          auVar44._0_4_ =
               auVar44._0_4_ + fVar82 * auVar130._0_4_ + fVar83 * auVar143._0_4_ +
               fVar84 * auVar144._0_4_ + fVar233 * auVar145._0_4_;
          auVar44._4_4_ =
               fVar67 + fVar85 * auVar130._4_4_ + fVar86 * auVar143._4_4_ + fVar87 * auVar144._4_4_
               + fVar247 * auVar145._4_4_;
          auVar44._8_4_ =
               fVar68 + fVar88 * auVar130._8_4_ + fVar119 * auVar143._8_4_ +
               fVar120 * auVar144._8_4_ + fVar255 * auVar145._8_4_;
          auVar44._12_4_ =
               fVar69 + fVar121 * auVar130._12_4_ + fVar123 * auVar143._12_4_ +
               fVar124 * auVar144._12_4_ + fVar269 * auVar145._12_4_;
          auVar208._0_4_ =
               auVar208._0_4_ + fVar82 * auVar146._0_4_ + fVar83 * auVar165._0_4_ +
               fVar84 * auVar166._0_4_ + fVar233 * auVar167._0_4_;
          auVar208._4_4_ =
               fVar61 + fVar85 * auVar146._4_4_ + fVar86 * auVar165._4_4_ + fVar87 * auVar166._4_4_
               + fVar247 * auVar167._4_4_;
          auVar208._8_4_ =
               fVar62 + fVar88 * auVar146._8_4_ + fVar119 * auVar165._8_4_ +
               fVar120 * auVar166._8_4_ + fVar255 * auVar167._8_4_;
          auVar208._12_4_ =
               fVar63 + fVar121 * auVar146._12_4_ + fVar123 * auVar165._12_4_ +
               fVar124 * auVar166._12_4_ + fVar269 * auVar167._12_4_;
          auVar131._0_4_ =
               auVar131._0_4_ + fVar82 * auVar168._0_4_ + fVar83 * auVar173._0_4_ +
               fVar84 * auVar174._0_4_ + fVar233 * auVar175._0_4_;
          auVar131._4_4_ =
               fVar53 + fVar85 * auVar168._4_4_ + fVar86 * auVar173._4_4_ + fVar87 * auVar174._4_4_
               + fVar247 * auVar175._4_4_;
          auVar131._8_4_ =
               fVar54 + fVar88 * auVar168._8_4_ + fVar119 * auVar173._8_4_ +
               fVar120 * auVar174._8_4_ + fVar255 * auVar175._8_4_;
          auVar131._12_4_ =
               fVar55 + fVar121 * auVar168._12_4_ + fVar123 * auVar173._12_4_ +
               fVar124 * auVar174._12_4_ + fVar269 * auVar175._12_4_;
          auVar122._0_4_ =
               auVar122._0_4_ + fVar82 * auVar178._0_4_ + fVar83 * auVar181._0_4_ +
               fVar84 * auVar182._0_4_ + fVar233 * auVar183._0_4_;
          auVar122._4_4_ =
               fVar45 + fVar85 * auVar178._4_4_ + fVar86 * auVar181._4_4_ + fVar87 * auVar182._4_4_
               + fVar247 * auVar183._4_4_;
          auVar122._8_4_ =
               fVar46 + fVar88 * auVar178._8_4_ + fVar119 * auVar181._8_4_ +
               fVar120 * auVar182._8_4_ + fVar255 * auVar183._8_4_;
          auVar122._12_4_ =
               fVar47 + fVar121 * auVar178._12_4_ + fVar123 * auVar181._12_4_ +
               fVar124 * auVar182._12_4_ + fVar269 * auVar183._12_4_;
          auVar118._0_4_ =
               auVar118._0_4_ + fVar82 * auVar185._0_4_ + fVar83 * auVar213._0_4_ +
               fVar84 * auVar214._0_4_ + fVar233 * auVar215._0_4_;
          auVar118._4_4_ =
               fVar41 + fVar85 * auVar185._4_4_ + fVar86 * auVar213._4_4_ + fVar87 * auVar214._4_4_
               + fVar247 * auVar215._4_4_;
          auVar118._8_4_ =
               fVar42 + fVar88 * auVar185._8_4_ + fVar119 * auVar213._8_4_ +
               fVar120 * auVar214._8_4_ + fVar255 * auVar215._8_4_;
          auVar118._12_4_ =
               fVar43 + fVar121 * auVar185._12_4_ + fVar123 * auVar213._12_4_ +
               fVar124 * auVar214._12_4_ + fVar269 * auVar215._12_4_;
          auVar56._0_4_ =
               auVar56._0_4_ + fVar82 * auVar220._0_4_ + fVar83 * auVar225._0_4_ +
               fVar84 * auVar226._0_4_ + fVar233 * auVar227._0_4_;
          auVar56._4_4_ =
               fVar30 + fVar85 * auVar220._4_4_ + fVar86 * auVar225._4_4_ + fVar87 * auVar226._4_4_
               + fVar247 * auVar227._4_4_;
          auVar56._8_4_ =
               fVar32 + fVar88 * auVar220._8_4_ + fVar119 * auVar225._8_4_ +
               fVar120 * auVar226._8_4_ + fVar255 * auVar227._8_4_;
          auVar56._12_4_ =
               fVar34 + fVar121 * auVar220._12_4_ + fVar123 * auVar225._12_4_ +
               fVar124 * auVar226._12_4_ + fVar269 * auVar227._12_4_;
          lVar8 = lVar29 + 0x10;
        } while (0xf < uVar28);
        pauVar9 = (undefined1 (*) [16])(pauVar9[1] + lVar29);
        pauVar12 = (undefined1 (*) [16])(pauVar12[1] + lVar29);
        pauVar24 = (undefined1 (*) [16])(pauVar24[1] + lVar29);
        pauVar25 = (undefined1 (*) [16])(pauVar25[1] + lVar29);
        pauVar26 = (undefined1 (*) [16])(pauVar26[1] + lVar29);
        pauVar27 = (undefined1 (*) [16])(pauVar27[1] + lVar29);
        if (uVar28 != 0) {
LAB_01851f00:
          fVar233 = *(float *)pauVar10[1];
          fVar247 = *(float *)(pauVar10[1] + 4);
          fVar255 = *(float *)(pauVar10[1] + 8);
          fVar269 = *(float *)(pauVar10[1] + 0xc);
          auVar130 = *pauVar9;
          auVar146 = *pauVar12;
          auVar168 = *pauVar24;
          auVar178 = *pauVar25;
          auVar185 = *pauVar26;
          auVar220 = *pauVar27;
          fVar234 = (float)*(undefined8 *)*pauVar10;
          iVar79 = -(uint)(fVar234 == 0.0);
          fVar248 = (float)((ulong)*(undefined8 *)*pauVar10 >> 0x20);
          iVar103 = -(uint)(fVar248 == 0.0);
          fVar256 = (float)*(undefined8 *)(*pauVar10 + 8);
          iVar108 = -(uint)(fVar256 == 0.0);
          fVar270 = (float)((ulong)*(undefined8 *)(*pauVar10 + 8) >> 0x20);
          iVar113 = -(uint)(fVar270 == 0.0);
          bVar78 = (byte)iVar79;
          bVar99 = (byte)((uint)iVar79 >> 8);
          bVar100 = (byte)((uint)iVar79 >> 0x10);
          bVar101 = (byte)((uint)iVar79 >> 0x18);
          bVar102 = (byte)iVar103;
          bVar104 = (byte)((uint)iVar103 >> 8);
          bVar105 = (byte)((uint)iVar103 >> 0x10);
          bVar106 = (byte)((uint)iVar103 >> 0x18);
          bVar107 = (byte)iVar108;
          bVar109 = (byte)((uint)iVar108 >> 8);
          bVar110 = (byte)((uint)iVar108 >> 0x10);
          bVar111 = (byte)((uint)iVar108 >> 0x18);
          bVar112 = (byte)iVar113;
          bVar114 = (byte)((uint)iVar113 >> 8);
          bVar115 = (byte)((uint)iVar113 >> 0x10);
          bVar116 = (byte)((uint)iVar113 >> 0x18);
          fVar59 = (float)CONCAT13(auVar130[3] & ~bVar101,
                                   CONCAT12(auVar130[2] & ~bVar100,
                                            CONCAT11(auVar130[1] & ~bVar99,auVar130[0] & ~bVar78)));
          fVar65 = (float)CONCAT13(auVar130[0xb] & ~bVar111,
                                   CONCAT12(auVar130[10] & ~bVar110,
                                            CONCAT11(auVar130[9] & ~bVar109,auVar130[8] & ~bVar107))
                                  );
          fVar70 = (float)CONCAT13(auVar146[3] & ~bVar101,
                                   CONCAT12(auVar146[2] & ~bVar100,
                                            CONCAT11(auVar146[1] & ~bVar99,auVar146[0] & ~bVar78)));
          fVar74 = (float)CONCAT13(auVar146[0xb] & ~bVar111,
                                   CONCAT12(auVar146[10] & ~bVar110,
                                            CONCAT11(auVar146[9] & ~bVar109,auVar146[8] & ~bVar107))
                                  );
          fVar132 = auVar126._4_4_;
          fVar133 = auVar126._8_4_;
          fVar134 = auVar126._12_4_;
          fVar61 = (float)CONCAT13(auVar168[3] & ~bVar101,
                                   CONCAT12(auVar168[2] & ~bVar100,
                                            CONCAT11(auVar168[1] & ~bVar99,auVar168[0] & ~bVar78)));
          fVar66 = (float)CONCAT13(auVar168[0xb] & ~bVar111,
                                   CONCAT12(auVar168[10] & ~bVar110,
                                            CONCAT11(auVar168[9] & ~bVar109,auVar168[8] & ~bVar107))
                                  );
          fVar127 = auVar117._4_4_;
          fVar128 = auVar117._8_4_;
          fVar129 = auVar117._12_4_;
          fVar71 = (float)CONCAT13(auVar178[3] & ~bVar101,
                                   CONCAT12(auVar178[2] & ~bVar100,
                                            CONCAT11(auVar178[1] & ~bVar99,auVar178[0] & ~bVar78)));
          fVar75 = (float)CONCAT13(auVar178[0xb] & ~bVar111,
                                   CONCAT12(auVar178[10] & ~bVar110,
                                            CONCAT11(auVar178[9] & ~bVar109,auVar178[8] & ~bVar107))
                                  );
          fVar119 = auVar52._4_4_;
          fVar120 = auVar52._8_4_;
          fVar121 = auVar52._12_4_;
          fVar62 = (float)CONCAT13(auVar185[3] & ~bVar101,
                                   CONCAT12(auVar185[2] & ~bVar100,
                                            CONCAT11(auVar185[1] & ~bVar99,auVar185[0] & ~bVar78)));
          fVar67 = (float)CONCAT13(auVar185[0xb] & ~bVar111,
                                   CONCAT12(auVar185[10] & ~bVar110,
                                            CONCAT11(auVar185[9] & ~bVar109,auVar185[8] & ~bVar107))
                                  );
          fVar80 = (float)CONCAT13(auVar220[3] & ~bVar101,
                                   CONCAT12(auVar220[2] & ~bVar100,
                                            CONCAT11(auVar220[1] & ~bVar99,auVar220[0] & ~bVar78)));
          auVar89._0_8_ =
               CONCAT17(auVar220[7] & ~bVar106,
                        CONCAT16(auVar220[6] & ~bVar105,
                                 CONCAT15(auVar220[5] & ~bVar104,
                                          CONCAT14(auVar220[4] & ~bVar102,fVar80))));
          auVar89[8] = auVar220[8] & ~bVar107;
          auVar89[9] = auVar220[9] & ~bVar109;
          auVar89[10] = auVar220[10] & ~bVar110;
          auVar89[0xb] = auVar220[0xb] & ~bVar111;
          auVar98[0xc] = auVar220[0xc] & ~bVar112;
          auVar98._0_12_ = auVar89;
          auVar98[0xd] = auVar220[0xd] & ~bVar114;
          auVar98[0xe] = auVar220[0xe] & ~bVar115;
          auVar98[0xf] = auVar220[0xf] & ~bVar116;
          fVar51 = auVar36._4_4_;
          fVar53 = auVar36._8_4_;
          fVar54 = auVar36._12_4_;
          fVar43 = auVar48._4_4_;
          fVar45 = auVar48._8_4_;
          fVar46 = auVar48._12_4_;
          fVar38 = auVar60._4_4_;
          fVar30 = auVar60._8_4_;
          fVar32 = auVar60._12_4_;
          iVar79 = -(uint)(fVar233 == 0.0);
          iVar103 = -(uint)(fVar247 == 0.0);
          iVar108 = -(uint)(fVar255 == 0.0);
          iVar113 = -(uint)(fVar269 == 0.0);
          auVar143 = NEON_ext(auVar130,auVar130,4,1);
          bVar78 = (byte)iVar79;
          bVar99 = (byte)((uint)iVar79 >> 8);
          bVar100 = (byte)((uint)iVar79 >> 0x10);
          bVar101 = (byte)((uint)iVar79 >> 0x18);
          bVar245 = (byte)iVar103;
          bVar249 = (byte)((uint)iVar103 >> 8);
          bVar251 = (byte)((uint)iVar103 >> 0x10);
          bVar253 = (byte)((uint)iVar103 >> 0x18);
          bVar107 = (byte)iVar108;
          bVar109 = (byte)((uint)iVar108 >> 8);
          bVar110 = (byte)((uint)iVar108 >> 0x10);
          bVar111 = (byte)((uint)iVar108 >> 0x18);
          bVar267 = (byte)iVar113;
          bVar271 = (byte)((uint)iVar113 >> 8);
          bVar273 = (byte)((uint)iVar113 >> 0x10);
          bVar275 = (byte)((uint)iVar113 >> 0x18);
          fVar221 = (float)CONCAT13(auVar130[3] & ~bVar101,
                                    CONCAT12(auVar130[2] & ~bVar100,
                                             CONCAT11(auVar130[1] & ~bVar99,auVar130[0] & ~bVar78)))
          ;
          auVar223._0_8_ =
               CONCAT17(auVar130[7] & ~bVar253,
                        CONCAT16(auVar130[6] & ~bVar251,
                                 CONCAT15(auVar130[5] & ~bVar249,
                                          CONCAT14(auVar130[4] & ~bVar245,fVar221))));
          auVar223[8] = auVar130[8] & ~bVar107;
          auVar223[9] = auVar130[9] & ~bVar109;
          auVar223[10] = auVar130[10] & ~bVar110;
          auVar223[0xb] = auVar130[0xb] & ~bVar111;
          auVar228[0xc] = auVar130[0xc] & ~bVar267;
          auVar228._0_12_ = auVar223;
          auVar228[0xd] = auVar130[0xd] & ~bVar271;
          auVar228[0xe] = auVar130[0xe] & ~bVar273;
          auVar228[0xf] = auVar130[0xf] & ~bVar275;
          fVar3 = *(float *)pauVar10[3];
          fVar4 = *(float *)(pauVar10[3] + 4);
          fVar5 = *(float *)(pauVar10[3] + 8);
          fVar6 = *(float *)(pauVar10[3] + 0xc);
          fVar123 = auVar44._4_4_;
          fVar124 = auVar44._8_4_;
          fVar125 = auVar44._12_4_;
          auVar229 = NEON_ext(auVar146,auVar146,4,1);
          fVar209 = (float)CONCAT13(auVar146[3] & ~bVar101,
                                    CONCAT12(auVar146[2] & ~bVar100,
                                             CONCAT11(auVar146[1] & ~bVar99,auVar146[0] & ~bVar78)))
          ;
          auVar211._0_8_ =
               CONCAT17(auVar146[7] & ~bVar253,
                        CONCAT16(auVar146[6] & ~bVar251,
                                 CONCAT15(auVar146[5] & ~bVar249,
                                          CONCAT14(auVar146[4] & ~bVar245,fVar209))));
          auVar211[8] = auVar146[8] & ~bVar107;
          auVar211[9] = auVar146[9] & ~bVar109;
          auVar211[10] = auVar146[10] & ~bVar110;
          auVar211[0xb] = auVar146[0xb] & ~bVar111;
          auVar216[0xc] = auVar146[0xc] & ~bVar267;
          auVar216._0_12_ = auVar211;
          auVar216[0xd] = auVar146[0xd] & ~bVar271;
          auVar216[0xe] = auVar146[0xe] & ~bVar273;
          auVar216[0xf] = auVar146[0xf] & ~bVar275;
          fVar55 = auVar208._4_4_;
          fVar57 = auVar208._8_4_;
          fVar58 = auVar208._12_4_;
          auVar217 = NEON_ext(auVar168,auVar168,4,1);
          fVar202 = (float)CONCAT13(auVar168[3] & ~bVar101,
                                    CONCAT12(auVar168[2] & ~bVar100,
                                             CONCAT11(auVar168[1] & ~bVar99,auVar168[0] & ~bVar78)))
          ;
          auVar204._0_8_ =
               CONCAT17(auVar168[7] & ~bVar253,
                        CONCAT16(auVar168[6] & ~bVar251,
                                 CONCAT15(auVar168[5] & ~bVar249,
                                          CONCAT14(auVar168[4] & ~bVar245,fVar202))));
          auVar204[8] = auVar168[8] & ~bVar107;
          auVar204[9] = auVar168[9] & ~bVar109;
          auVar204[10] = auVar168[10] & ~bVar110;
          auVar204[0xb] = auVar168[0xb] & ~bVar111;
          auVar206[0xc] = auVar168[0xc] & ~bVar267;
          auVar206._0_12_ = auVar204;
          auVar206[0xd] = auVar168[0xd] & ~bVar271;
          auVar206[0xe] = auVar168[0xe] & ~bVar273;
          auVar206[0xf] = auVar168[0xf] & ~bVar275;
          fVar47 = auVar131._4_4_;
          fVar49 = auVar131._8_4_;
          fVar50 = auVar131._12_4_;
          auVar207 = NEON_ext(auVar178,auVar178,4,1);
          fVar169 = (float)CONCAT13(auVar178[3] & ~bVar101,
                                    CONCAT12(auVar178[2] & ~bVar100,
                                             CONCAT11(auVar178[1] & ~bVar99,auVar178[0] & ~bVar78)))
          ;
          auVar171._0_8_ =
               CONCAT17(auVar178[7] & ~bVar253,
                        CONCAT16(auVar178[6] & ~bVar251,
                                 CONCAT15(auVar178[5] & ~bVar249,
                                          CONCAT14(auVar178[4] & ~bVar245,fVar169))));
          auVar171[8] = auVar178[8] & ~bVar107;
          auVar171[9] = auVar178[9] & ~bVar109;
          auVar171[10] = auVar178[10] & ~bVar110;
          auVar171[0xb] = auVar178[0xb] & ~bVar111;
          auVar226[0xc] = auVar178[0xc] & ~bVar267;
          auVar226._0_12_ = auVar171;
          auVar226[0xd] = auVar178[0xd] & ~bVar271;
          auVar226[0xe] = auVar178[0xe] & ~bVar273;
          auVar226[0xf] = auVar178[0xf] & ~bVar275;
          fVar40 = auVar122._4_4_;
          fVar41 = auVar122._8_4_;
          fVar42 = auVar122._12_4_;
          auVar227 = NEON_ext(auVar185,auVar185,4,1);
          fVar135 = (float)CONCAT13(auVar185[3] & ~bVar101,
                                    CONCAT12(auVar185[2] & ~bVar100,
                                             CONCAT11(auVar185[1] & ~bVar99,auVar185[0] & ~bVar78)))
          ;
          auVar139._0_8_ =
               CONCAT17(auVar185[7] & ~bVar253,
                        CONCAT16(auVar185[6] & ~bVar251,
                                 CONCAT15(auVar185[5] & ~bVar249,
                                          CONCAT14(auVar185[4] & ~bVar245,fVar135))));
          auVar139[8] = auVar185[8] & ~bVar107;
          auVar139[9] = auVar185[9] & ~bVar109;
          auVar139[10] = auVar185[10] & ~bVar110;
          auVar139[0xb] = auVar185[0xb] & ~bVar111;
          auVar181[0xc] = auVar185[0xc] & ~bVar267;
          auVar181._0_12_ = auVar139;
          auVar181[0xd] = auVar185[0xd] & ~bVar271;
          auVar181[0xe] = auVar185[0xe] & ~bVar273;
          auVar181[0xf] = auVar185[0xf] & ~bVar275;
          fVar235 = (float)CONCAT13(auVar220[3] & ~bVar101,
                                    CONCAT12(auVar220[2] & ~bVar100,
                                             CONCAT11(auVar220[1] & ~bVar99,auVar220[0] & ~bVar78)))
          ;
          fVar257 = (float)CONCAT13(auVar220[0xb] & ~bVar111,
                                    CONCAT12(auVar220[10] & ~bVar110,
                                             CONCAT11(auVar220[9] & ~bVar109,auVar220[8] & ~bVar107)
                                            ));
          fVar34 = auVar118._4_4_;
          fVar37 = auVar118._8_4_;
          fVar39 = auVar118._12_4_;
          fVar281 = (float)*(undefined8 *)pauVar10[2];
          iVar79 = -(uint)(fVar281 == 0.0);
          fVar290 = (float)((ulong)*(undefined8 *)pauVar10[2] >> 0x20);
          iVar103 = -(uint)(fVar290 == 0.0);
          fVar295 = (float)*(undefined8 *)(pauVar10[2] + 8);
          iVar108 = -(uint)(fVar295 == 0.0);
          fVar304 = (float)((ulong)*(undefined8 *)(pauVar10[2] + 8) >> 0x20);
          iVar113 = -(uint)(fVar304 == 0.0);
          fVar31 = auVar56._4_4_;
          fVar33 = auVar56._8_4_;
          fVar35 = auVar56._12_4_;
          bVar78 = (byte)iVar79;
          bVar99 = (byte)((uint)iVar79 >> 8);
          bVar100 = (byte)((uint)iVar79 >> 0x10);
          bVar101 = (byte)((uint)iVar79 >> 0x18);
          bVar107 = (byte)iVar103;
          bVar110 = (byte)((uint)iVar103 >> 8);
          bVar147 = (byte)((uint)iVar103 >> 0x10);
          bVar149 = (byte)((uint)iVar103 >> 0x18);
          bVar109 = (byte)iVar108;
          bVar111 = (byte)((uint)iVar108 >> 8);
          bVar148 = (byte)((uint)iVar108 >> 0x10);
          bVar150 = (byte)((uint)iVar108 >> 0x18);
          bVar155 = (byte)iVar113;
          bVar157 = (byte)((uint)iVar113 >> 8);
          bVar159 = (byte)((uint)iVar113 >> 0x10);
          bVar161 = (byte)((uint)iVar113 >> 0x18);
          fVar236 = (float)CONCAT13(auVar143[3] & ~bVar101,
                                    CONCAT12(auVar143[2] & ~bVar100,
                                             CONCAT11(auVar143[1] & ~bVar99,auVar143[0] & ~bVar78)))
          ;
          fVar258 = (float)CONCAT13(auVar143[0xb] & ~bVar150,
                                    CONCAT12(auVar143[10] & ~bVar148,
                                             CONCAT11(auVar143[9] & ~bVar111,auVar143[8] & ~bVar109)
                                            ));
          fVar237 = (float)CONCAT13(auVar229[3] & ~bVar101,
                                    CONCAT12(auVar229[2] & ~bVar100,
                                             CONCAT11(auVar229[1] & ~bVar99,auVar229[0] & ~bVar78)))
          ;
          fVar259 = (float)CONCAT13(auVar229[0xb] & ~bVar150,
                                    CONCAT12(auVar229[10] & ~bVar148,
                                             CONCAT11(auVar229[9] & ~bVar111,auVar229[8] & ~bVar109)
                                            ));
          fVar238 = (float)CONCAT13(auVar217[3] & ~bVar101,
                                    CONCAT12(auVar217[2] & ~bVar100,
                                             CONCAT11(auVar217[1] & ~bVar99,auVar217[0] & ~bVar78)))
          ;
          fVar260 = (float)CONCAT13(auVar217[0xb] & ~bVar150,
                                    CONCAT12(auVar217[10] & ~bVar148,
                                             CONCAT11(auVar217[9] & ~bVar111,auVar217[8] & ~bVar109)
                                            ));
          auVar166 = NEON_ext(auVar220,auVar220,4,1);
          fVar239 = (float)CONCAT13(auVar207[3] & ~bVar101,
                                    CONCAT12(auVar207[2] & ~bVar100,
                                             CONCAT11(auVar207[1] & ~bVar99,auVar207[0] & ~bVar78)))
          ;
          fVar261 = (float)CONCAT13(auVar207[0xb] & ~bVar150,
                                    CONCAT12(auVar207[10] & ~bVar148,
                                             CONCAT11(auVar207[9] & ~bVar111,auVar207[8] & ~bVar109)
                                            ));
          iVar79 = -(uint)(fVar3 == 0.0);
          iVar103 = -(uint)(fVar4 == 0.0);
          iVar108 = -(uint)(fVar5 == 0.0);
          iVar113 = -(uint)(fVar6 == 0.0);
          fVar240 = (float)CONCAT13(auVar227[3] & ~bVar101,
                                    CONCAT12(auVar227[2] & ~bVar100,
                                             CONCAT11(auVar227[1] & ~bVar99,auVar227[0] & ~bVar78)))
          ;
          fVar262 = (float)CONCAT13(auVar227[0xb] & ~bVar150,
                                    CONCAT12(auVar227[10] & ~bVar148,
                                             CONCAT11(auVar227[9] & ~bVar111,auVar227[8] & ~bVar109)
                                            ));
          fVar136 = (float)CONCAT13(auVar166[3] & ~bVar101,
                                    CONCAT12(auVar166[2] & ~bVar100,
                                             CONCAT11(auVar166[1] & ~bVar99,auVar166[0] & ~bVar78)))
          ;
          auVar140._0_8_ =
               CONCAT17(auVar166[7] & ~bVar149,
                        CONCAT16(auVar166[6] & ~bVar147,
                                 CONCAT15(auVar166[5] & ~bVar110,
                                          CONCAT14(auVar166[4] & ~bVar107,fVar136))));
          auVar140[8] = auVar166[8] & ~bVar109;
          auVar140[9] = auVar166[9] & ~bVar111;
          auVar140[10] = auVar166[10] & ~bVar148;
          auVar140[0xb] = auVar166[0xb] & ~bVar150;
          auVar182[0xc] = auVar166[0xc] & ~bVar155;
          auVar182._0_12_ = auVar140;
          auVar182[0xd] = auVar166[0xd] & ~bVar157;
          auVar182[0xe] = auVar166[0xe] & ~bVar159;
          auVar182[0xf] = auVar166[0xf] & ~bVar161;
          bVar78 = (byte)iVar79;
          bVar99 = (byte)((uint)iVar79 >> 8);
          bVar100 = (byte)((uint)iVar79 >> 0x10);
          bVar101 = (byte)((uint)iVar79 >> 0x18);
          bVar186 = (byte)iVar103;
          bVar187 = (byte)((uint)iVar103 >> 8);
          bVar188 = (byte)((uint)iVar103 >> 0x10);
          bVar189 = (byte)((uint)iVar103 >> 0x18);
          bVar109 = (byte)iVar108;
          bVar111 = (byte)((uint)iVar108 >> 8);
          bVar148 = (byte)((uint)iVar108 >> 0x10);
          bVar150 = (byte)((uint)iVar108 >> 0x18);
          bVar194 = (byte)iVar113;
          bVar196 = (byte)((uint)iVar113 >> 8);
          bVar198 = (byte)((uint)iVar113 >> 0x10);
          bVar200 = (byte)((uint)iVar113 >> 0x18);
          fVar282 = (float)CONCAT13(auVar143[3] & ~bVar101,
                                    CONCAT12(auVar143[2] & ~bVar100,
                                             CONCAT11(auVar143[1] & ~bVar99,auVar143[0] & ~bVar78)))
          ;
          fVar296 = (float)CONCAT13(auVar143[0xb] & ~bVar150,
                                    CONCAT12(auVar143[10] & ~bVar148,
                                             CONCAT11(auVar143[9] & ~bVar111,auVar143[8] & ~bVar109)
                                            ));
          fVar315 = *(float *)pauVar10[4];
          fVar322 = *(float *)(pauVar10[4] + 4);
          fVar323 = *(float *)(pauVar10[4] + 8);
          fVar324 = *(float *)(pauVar10[4] + 0xc);
          fVar283 = (float)CONCAT13(auVar229[3] & ~bVar101,
                                    CONCAT12(auVar229[2] & ~bVar100,
                                             CONCAT11(auVar229[1] & ~bVar99,auVar229[0] & ~bVar78)))
          ;
          fVar297 = (float)CONCAT13(auVar229[0xb] & ~bVar150,
                                    CONCAT12(auVar229[10] & ~bVar148,
                                             CONCAT11(auVar229[9] & ~bVar111,auVar229[8] & ~bVar109)
                                            ));
          fVar284 = (float)CONCAT13(auVar217[3] & ~bVar101,
                                    CONCAT12(auVar217[2] & ~bVar100,
                                             CONCAT11(auVar217[1] & ~bVar99,auVar217[0] & ~bVar78)))
          ;
          fVar298 = (float)CONCAT13(auVar217[0xb] & ~bVar150,
                                    CONCAT12(auVar217[10] & ~bVar148,
                                             CONCAT11(auVar217[9] & ~bVar111,auVar217[8] & ~bVar109)
                                            ));
          fVar285 = (float)CONCAT13(auVar207[3] & ~bVar101,
                                    CONCAT12(auVar207[2] & ~bVar100,
                                             CONCAT11(auVar207[1] & ~bVar99,auVar207[0] & ~bVar78)))
          ;
          fVar299 = (float)CONCAT13(auVar207[0xb] & ~bVar150,
                                    CONCAT12(auVar207[10] & ~bVar148,
                                             CONCAT11(auVar207[9] & ~bVar111,auVar207[8] & ~bVar109)
                                            ));
          fVar286 = (float)CONCAT13(auVar227[3] & ~bVar101,
                                    CONCAT12(auVar227[2] & ~bVar100,
                                             CONCAT11(auVar227[1] & ~bVar99,auVar227[0] & ~bVar78)))
          ;
          fVar300 = (float)CONCAT13(auVar227[0xb] & ~bVar150,
                                    CONCAT12(auVar227[10] & ~bVar148,
                                             CONCAT11(auVar227[9] & ~bVar111,auVar227[8] & ~bVar109)
                                            ));
          fVar179 = (float)CONCAT13(auVar166[3] & ~bVar101,
                                    CONCAT12(auVar166[2] & ~bVar100,
                                             CONCAT11(auVar166[1] & ~bVar99,auVar166[0] & ~bVar78)))
          ;
          auVar180._0_8_ =
               CONCAT17(auVar166[7] & ~bVar189,
                        CONCAT16(auVar166[6] & ~bVar188,
                                 CONCAT15(auVar166[5] & ~bVar187,
                                          CONCAT14(auVar166[4] & ~bVar186,fVar179))));
          auVar180[8] = auVar166[8] & ~bVar109;
          auVar180[9] = auVar166[9] & ~bVar111;
          auVar180[10] = auVar166[10] & ~bVar148;
          auVar180[0xb] = auVar166[0xb] & ~bVar150;
          auVar184[0xc] = auVar166[0xc] & ~bVar194;
          auVar184._0_12_ = auVar180;
          auVar184[0xd] = auVar166[0xd] & ~bVar196;
          auVar184[0xe] = auVar166[0xe] & ~bVar198;
          auVar184[0xf] = auVar166[0xf] & ~bVar200;
          iVar79 = -(uint)(fVar315 == 0.0);
          iVar103 = -(uint)(fVar322 == 0.0);
          iVar108 = -(uint)(fVar323 == 0.0);
          iVar113 = -(uint)(fVar324 == 0.0);
          auVar215 = NEON_ext(auVar143,auVar143,4,1);
          auVar230 = NEON_ext(auVar229,auVar229,4,1);
          bVar78 = (byte)iVar79;
          bVar99 = (byte)((uint)iVar79 >> 8);
          bVar100 = (byte)((uint)iVar79 >> 0x10);
          bVar101 = (byte)((uint)iVar79 >> 0x18);
          bVar246 = (byte)iVar103;
          bVar250 = (byte)((uint)iVar103 >> 8);
          bVar252 = (byte)((uint)iVar103 >> 0x10);
          bVar254 = (byte)((uint)iVar103 >> 0x18);
          bVar109 = (byte)iVar108;
          bVar111 = (byte)((uint)iVar108 >> 8);
          bVar148 = (byte)((uint)iVar108 >> 0x10);
          bVar150 = (byte)((uint)iVar108 >> 0x18);
          bVar268 = (byte)iVar113;
          bVar272 = (byte)((uint)iVar113 >> 8);
          bVar274 = (byte)((uint)iVar113 >> 0x10);
          bVar276 = (byte)((uint)iVar113 >> 0x18);
          fVar81 = (float)CONCAT13(auVar215[3] & ~bVar101,
                                   CONCAT12(auVar215[2] & ~bVar100,
                                            CONCAT11(auVar215[1] & ~bVar99,auVar215[0] & ~bVar78)));
          auVar90._0_8_ =
               CONCAT17(auVar215[7] & ~bVar254,
                        CONCAT16(auVar215[6] & ~bVar252,
                                 CONCAT15(auVar215[5] & ~bVar250,
                                          CONCAT14(auVar215[4] & ~bVar246,fVar81))));
          auVar90[8] = auVar215[8] & ~bVar109;
          auVar90[9] = auVar215[9] & ~bVar111;
          auVar90[10] = auVar215[10] & ~bVar148;
          auVar90[0xb] = auVar215[0xb] & ~bVar150;
          auVar144[0xc] = auVar215[0xc] & ~bVar268;
          auVar144._0_12_ = auVar90;
          auVar144[0xd] = auVar215[0xd] & ~bVar272;
          auVar144[0xe] = auVar215[0xe] & ~bVar274;
          auVar144[0xf] = auVar215[0xf] & ~bVar276;
          auVar213 = NEON_ext(auVar217,auVar217,4,1);
          fVar82 = (float)CONCAT13(auVar230[3] & ~bVar101,
                                   CONCAT12(auVar230[2] & ~bVar100,
                                            CONCAT11(auVar230[1] & ~bVar99,auVar230[0] & ~bVar78)));
          auVar91._0_8_ =
               CONCAT17(auVar230[7] & ~bVar254,
                        CONCAT16(auVar230[6] & ~bVar252,
                                 CONCAT15(auVar230[5] & ~bVar250,
                                          CONCAT14(auVar230[4] & ~bVar246,fVar82))));
          auVar91[8] = auVar230[8] & ~bVar109;
          auVar91[9] = auVar230[9] & ~bVar111;
          auVar91[10] = auVar230[10] & ~bVar148;
          auVar91[0xb] = auVar230[0xb] & ~bVar150;
          auVar145[0xc] = auVar230[0xc] & ~bVar268;
          auVar145._0_12_ = auVar91;
          auVar145[0xd] = auVar230[0xd] & ~bVar272;
          auVar145[0xe] = auVar230[0xe] & ~bVar274;
          auVar145[0xf] = auVar230[0xf] & ~bVar276;
          auVar175 = NEON_ext(auVar207,auVar207,4,1);
          fVar83 = (float)CONCAT13(auVar213[3] & ~bVar101,
                                   CONCAT12(auVar213[2] & ~bVar100,
                                            CONCAT11(auVar213[1] & ~bVar99,auVar213[0] & ~bVar78)));
          auVar92._0_8_ =
               CONCAT17(auVar213[7] & ~bVar254,
                        CONCAT16(auVar213[6] & ~bVar252,
                                 CONCAT15(auVar213[5] & ~bVar250,
                                          CONCAT14(auVar213[4] & ~bVar246,fVar83))));
          auVar92[8] = auVar213[8] & ~bVar109;
          auVar92[9] = auVar213[9] & ~bVar111;
          auVar92[10] = auVar213[10] & ~bVar148;
          auVar92[0xb] = auVar213[0xb] & ~bVar150;
          auVar165[0xc] = auVar213[0xc] & ~bVar268;
          auVar165._0_12_ = auVar92;
          auVar165[0xd] = auVar213[0xd] & ~bVar272;
          auVar165[0xe] = auVar213[0xe] & ~bVar274;
          auVar165[0xf] = auVar213[0xf] & ~bVar276;
          auVar176 = NEON_ext(auVar227,auVar227,4,1);
          auVar214 = NEON_ext(auVar166,auVar166,4,1);
          fVar84 = (float)CONCAT13(auVar175[3] & ~bVar101,
                                   CONCAT12(auVar175[2] & ~bVar100,
                                            CONCAT11(auVar175[1] & ~bVar99,auVar175[0] & ~bVar78)));
          auVar93._0_8_ =
               CONCAT17(auVar175[7] & ~bVar254,
                        CONCAT16(auVar175[6] & ~bVar252,
                                 CONCAT15(auVar175[5] & ~bVar250,
                                          CONCAT14(auVar175[4] & ~bVar246,fVar84))));
          auVar93[8] = auVar175[8] & ~bVar109;
          auVar93[9] = auVar175[9] & ~bVar111;
          auVar93[10] = auVar175[10] & ~bVar148;
          auVar93[0xb] = auVar175[0xb] & ~bVar150;
          auVar166[0xc] = auVar175[0xc] & ~bVar268;
          auVar166._0_12_ = auVar93;
          auVar166[0xd] = auVar175[0xd] & ~bVar272;
          auVar166[0xe] = auVar175[0xe] & ~bVar274;
          auVar166[0xf] = auVar175[0xf] & ~bVar276;
          fVar309 = (float)*(undefined8 *)pauVar10[5];
          iVar79 = -(uint)(fVar309 == 0.0);
          fVar311 = (float)((ulong)*(undefined8 *)pauVar10[5] >> 0x20);
          iVar103 = -(uint)(fVar311 == 0.0);
          fVar312 = (float)*(undefined8 *)(pauVar10[5] + 8);
          iVar108 = -(uint)(fVar312 == 0.0);
          fVar314 = (float)((ulong)*(undefined8 *)(pauVar10[5] + 8) >> 0x20);
          iVar113 = -(uint)(fVar314 == 0.0);
          fVar85 = (float)CONCAT13(auVar176[3] & ~bVar101,
                                   CONCAT12(auVar176[2] & ~bVar100,
                                            CONCAT11(auVar176[1] & ~bVar99,auVar176[0] & ~bVar78)));
          auVar94._0_8_ =
               CONCAT17(auVar176[7] & ~bVar254,
                        CONCAT16(auVar176[6] & ~bVar252,
                                 CONCAT15(auVar176[5] & ~bVar250,
                                          CONCAT14(auVar176[4] & ~bVar246,fVar85))));
          auVar94[8] = auVar176[8] & ~bVar109;
          auVar94[9] = auVar176[9] & ~bVar111;
          auVar94[10] = auVar176[10] & ~bVar148;
          auVar94[0xb] = auVar176[0xb] & ~bVar150;
          auVar167[0xc] = auVar176[0xc] & ~bVar268;
          auVar167._0_12_ = auVar94;
          auVar167[0xd] = auVar176[0xd] & ~bVar272;
          auVar167[0xe] = auVar176[0xe] & ~bVar274;
          auVar167[0xf] = auVar176[0xf] & ~bVar276;
          fVar241 = (float)CONCAT13(auVar214[3] & ~bVar101,
                                    CONCAT12(auVar214[2] & ~bVar100,
                                             CONCAT11(auVar214[1] & ~bVar99,auVar214[0] & ~bVar78)))
          ;
          fVar263 = (float)CONCAT13(auVar214[0xb] & ~bVar150,
                                    CONCAT12(auVar214[10] & ~bVar148,
                                             CONCAT11(auVar214[9] & ~bVar111,auVar214[8] & ~bVar109)
                                            ));
          bVar78 = (byte)iVar79;
          bVar99 = (byte)((uint)iVar79 >> 8);
          bVar100 = (byte)((uint)iVar79 >> 0x10);
          bVar101 = (byte)((uint)iVar79 >> 0x18);
          bVar109 = (byte)iVar103;
          bVar111 = (byte)((uint)iVar103 >> 8);
          bVar148 = (byte)((uint)iVar103 >> 0x10);
          bVar150 = (byte)((uint)iVar103 >> 0x18);
          bVar151 = (byte)iVar108;
          bVar152 = (byte)((uint)iVar108 >> 8);
          bVar153 = (byte)((uint)iVar108 >> 0x10);
          bVar154 = (byte)((uint)iVar108 >> 0x18);
          bVar156 = (byte)iVar113;
          bVar158 = (byte)((uint)iVar113 >> 8);
          bVar160 = (byte)((uint)iVar113 >> 0x10);
          bVar162 = (byte)((uint)iVar113 >> 0x18);
          fVar86 = (float)CONCAT13(auVar215[3] & ~bVar101,
                                   CONCAT12(auVar215[2] & ~bVar100,
                                            CONCAT11(auVar215[1] & ~bVar99,auVar215[0] & ~bVar78)));
          auVar95._0_8_ =
               CONCAT17(auVar215[7] & ~bVar150,
                        CONCAT16(auVar215[6] & ~bVar148,
                                 CONCAT15(auVar215[5] & ~bVar111,
                                          CONCAT14(auVar215[4] & ~bVar109,fVar86))));
          auVar95[8] = auVar215[8] & ~bVar151;
          auVar95[9] = auVar215[9] & ~bVar152;
          auVar95[10] = auVar215[10] & ~bVar153;
          auVar95[0xb] = auVar215[0xb] & ~bVar154;
          auVar173[0xc] = auVar215[0xc] & ~bVar156;
          auVar173._0_12_ = auVar95;
          auVar173[0xd] = auVar215[0xd] & ~bVar158;
          auVar173[0xe] = auVar215[0xe] & ~bVar160;
          auVar173[0xf] = auVar215[0xf] & ~bVar162;
          fVar242 = (float)CONCAT13(auVar230[3] & ~bVar101,
                                    CONCAT12(auVar230[2] & ~bVar100,
                                             CONCAT11(auVar230[1] & ~bVar99,auVar230[0] & ~bVar78)))
          ;
          fVar264 = (float)CONCAT13(auVar230[0xb] & ~bVar154,
                                    CONCAT12(auVar230[10] & ~bVar153,
                                             CONCAT11(auVar230[9] & ~bVar152,auVar230[8] & ~bVar151)
                                            ));
          fVar72 = (float)*(undefined8 *)pauVar10[6];
          iVar287 = -(uint)(fVar72 == 0.0);
          fVar73 = (float)((ulong)*(undefined8 *)pauVar10[6] >> 0x20);
          iVar291 = -(uint)(fVar73 == 0.0);
          fVar76 = (float)*(undefined8 *)(pauVar10[6] + 8);
          iVar301 = -(uint)(fVar76 == 0.0);
          fVar77 = (float)((ulong)*(undefined8 *)(pauVar10[6] + 8) >> 0x20);
          iVar305 = -(uint)(fVar77 == 0.0);
          fVar63 = (float)*(undefined8 *)pauVar10[7];
          iVar79 = -(uint)(fVar63 == 0.0);
          fVar64 = (float)((ulong)*(undefined8 *)pauVar10[7] >> 0x20);
          iVar103 = -(uint)(fVar64 == 0.0);
          fVar68 = (float)*(undefined8 *)(pauVar10[7] + 8);
          iVar108 = -(uint)(fVar68 == 0.0);
          fVar69 = (float)((ulong)*(undefined8 *)(pauVar10[7] + 8) >> 0x20);
          iVar113 = -(uint)(fVar69 == 0.0);
          fVar316 = (float)CONCAT13(auVar213[3] & ~bVar101,
                                    CONCAT12(auVar213[2] & ~bVar100,
                                             CONCAT11(auVar213[1] & ~bVar99,auVar213[0] & ~bVar78)))
          ;
          auVar318._0_8_ =
               CONCAT17(auVar213[7] & ~bVar150,
                        CONCAT16(auVar213[6] & ~bVar148,
                                 CONCAT15(auVar213[5] & ~bVar111,
                                          CONCAT14(auVar213[4] & ~bVar109,fVar316))));
          auVar318[8] = auVar213[8] & ~bVar151;
          auVar318[9] = auVar213[9] & ~bVar152;
          auVar318[10] = auVar213[10] & ~bVar153;
          auVar318[0xb] = auVar213[0xb] & ~bVar154;
          auVar320[0xc] = auVar213[0xc] & ~bVar156;
          auVar320._0_12_ = auVar318;
          auVar320[0xd] = auVar213[0xd] & ~bVar158;
          auVar320[0xe] = auVar213[0xe] & ~bVar160;
          auVar320[0xf] = auVar213[0xf] & ~bVar162;
          fVar87 = (float)CONCAT13(auVar175[3] & ~bVar101,
                                   CONCAT12(auVar175[2] & ~bVar100,
                                            CONCAT11(auVar175[1] & ~bVar99,auVar175[0] & ~bVar78)));
          auVar96._0_8_ =
               CONCAT17(auVar175[7] & ~bVar150,
                        CONCAT16(auVar175[6] & ~bVar148,
                                 CONCAT15(auVar175[5] & ~bVar111,
                                          CONCAT14(auVar175[4] & ~bVar109,fVar87))));
          auVar96[8] = auVar175[8] & ~bVar151;
          auVar96[9] = auVar175[9] & ~bVar152;
          auVar96[10] = auVar175[10] & ~bVar153;
          auVar96[0xb] = auVar175[0xb] & ~bVar154;
          auVar174[0xc] = auVar175[0xc] & ~bVar156;
          auVar174._0_12_ = auVar96;
          auVar174[0xd] = auVar175[0xd] & ~bVar158;
          auVar174[0xe] = auVar175[0xe] & ~bVar160;
          auVar174[0xf] = auVar175[0xf] & ~bVar162;
          fVar243 = (float)CONCAT13(auVar176[3] & ~bVar101,
                                    CONCAT12(auVar176[2] & ~bVar100,
                                             CONCAT11(auVar176[1] & ~bVar99,auVar176[0] & ~bVar78)))
          ;
          fVar265 = (float)CONCAT13(auVar176[0xb] & ~bVar154,
                                    CONCAT12(auVar176[10] & ~bVar153,
                                             CONCAT11(auVar176[9] & ~bVar152,auVar176[8] & ~bVar151)
                                            ));
          fVar137 = (float)CONCAT13(auVar214[3] & ~bVar101,
                                    CONCAT12(auVar214[2] & ~bVar100,
                                             CONCAT11(auVar214[1] & ~bVar99,auVar214[0] & ~bVar78)))
          ;
          auVar141._0_8_ =
               CONCAT17(auVar214[7] & ~bVar150,
                        CONCAT16(auVar214[6] & ~bVar148,
                                 CONCAT15(auVar214[5] & ~bVar111,
                                          CONCAT14(auVar214[4] & ~bVar109,fVar137))));
          auVar141[8] = auVar214[8] & ~bVar151;
          auVar141[9] = auVar214[9] & ~bVar152;
          auVar141[10] = auVar214[10] & ~bVar153;
          auVar141[0xb] = auVar214[0xb] & ~bVar154;
          auVar183[0xc] = auVar214[0xc] & ~bVar156;
          auVar183._0_12_ = auVar141;
          auVar183[0xd] = auVar214[0xd] & ~bVar158;
          auVar183[0xe] = auVar214[0xe] & ~bVar160;
          auVar183[0xf] = auVar214[0xf] & ~bVar162;
          auVar279 = NEON_ext(auVar215,auVar215,4,1);
          auVar231 = NEON_ext(auVar230,auVar230,4,1);
          auVar218 = NEON_ext(auVar213,auVar213,4,1);
          auVar225 = NEON_ext(auVar175,auVar175,4,1);
          auVar177 = NEON_ext(auVar176,auVar176,4,1);
          auVar215 = NEON_ext(auVar214,auVar214,4,1);
          bVar78 = (byte)iVar287;
          bVar99 = (byte)((uint)iVar287 >> 8);
          bVar100 = (byte)((uint)iVar287 >> 0x10);
          bVar101 = (byte)((uint)iVar287 >> 0x18);
          bVar289 = (byte)iVar291;
          bVar292 = (byte)((uint)iVar291 >> 8);
          bVar293 = (byte)((uint)iVar291 >> 0x10);
          bVar294 = (byte)((uint)iVar291 >> 0x18);
          bVar151 = (byte)iVar301;
          bVar152 = (byte)((uint)iVar301 >> 8);
          bVar153 = (byte)((uint)iVar301 >> 0x10);
          bVar154 = (byte)((uint)iVar301 >> 0x18);
          bVar303 = (byte)iVar305;
          bVar306 = (byte)((uint)iVar305 >> 8);
          bVar307 = (byte)((uint)iVar305 >> 0x10);
          bVar308 = (byte)((uint)iVar305 >> 0x18);
          fVar317 = (float)CONCAT13(auVar279[3] & ~bVar101,
                                    CONCAT12(auVar279[2] & ~bVar100,
                                             CONCAT11(auVar279[1] & ~bVar99,auVar279[0] & ~bVar78)))
          ;
          auVar319._0_8_ =
               CONCAT17(auVar279[7] & ~bVar294,
                        CONCAT16(auVar279[6] & ~bVar293,
                                 CONCAT15(auVar279[5] & ~bVar292,
                                          CONCAT14(auVar279[4] & ~bVar289,fVar317))));
          auVar319[8] = auVar279[8] & ~bVar151;
          auVar319[9] = auVar279[9] & ~bVar152;
          auVar319[10] = auVar279[10] & ~bVar153;
          auVar319[0xb] = auVar279[0xb] & ~bVar154;
          auVar321[0xc] = auVar279[0xc] & ~bVar303;
          auVar321._0_12_ = auVar319;
          auVar321[0xd] = auVar279[0xd] & ~bVar306;
          auVar321[0xe] = auVar279[0xe] & ~bVar307;
          auVar321[0xf] = auVar279[0xf] & ~bVar308;
          fVar88 = (float)CONCAT13(auVar231[3] & ~bVar101,
                                   CONCAT12(auVar231[2] & ~bVar100,
                                            CONCAT11(auVar231[1] & ~bVar99,auVar231[0] & ~bVar78)));
          auVar97._0_8_ =
               CONCAT17(auVar231[7] & ~bVar294,
                        CONCAT16(auVar231[6] & ~bVar293,
                                 CONCAT15(auVar231[5] & ~bVar292,
                                          CONCAT14(auVar231[4] & ~bVar289,fVar88))));
          auVar97[8] = auVar231[8] & ~bVar151;
          auVar97[9] = auVar231[9] & ~bVar152;
          auVar97[10] = auVar231[10] & ~bVar153;
          auVar97[0xb] = auVar231[0xb] & ~bVar154;
          auVar175[0xc] = auVar231[0xc] & ~bVar303;
          auVar175._0_12_ = auVar97;
          auVar175[0xd] = auVar231[0xd] & ~bVar306;
          auVar175[0xe] = auVar231[0xe] & ~bVar307;
          auVar175[0xf] = auVar231[0xf] & ~bVar308;
          fVar244 = (float)CONCAT13(auVar218[3] & ~bVar101,
                                    CONCAT12(auVar218[2] & ~bVar100,
                                             CONCAT11(auVar218[1] & ~bVar99,auVar218[0] & ~bVar78)))
          ;
          fVar266 = (float)CONCAT13(auVar218[0xb] & ~bVar154,
                                    CONCAT12(auVar218[10] & ~bVar153,
                                             CONCAT11(auVar218[9] & ~bVar152,auVar218[8] & ~bVar151)
                                            ));
          fVar138 = (float)CONCAT13(auVar225[3] & ~bVar101,
                                    CONCAT12(auVar225[2] & ~bVar100,
                                             CONCAT11(auVar225[1] & ~bVar99,auVar225[0] & ~bVar78)))
          ;
          auVar142._0_8_ =
               CONCAT17(auVar225[7] & ~bVar294,
                        CONCAT16(auVar225[6] & ~bVar293,
                                 CONCAT15(auVar225[5] & ~bVar292,
                                          CONCAT14(auVar225[4] & ~bVar289,fVar138))));
          auVar142[8] = auVar225[8] & ~bVar151;
          auVar142[9] = auVar225[9] & ~bVar152;
          auVar142[10] = auVar225[10] & ~bVar153;
          auVar142[0xb] = auVar225[0xb] & ~bVar154;
          auVar213[0xc] = auVar225[0xc] & ~bVar303;
          auVar213._0_12_ = auVar142;
          auVar213[0xd] = auVar225[0xd] & ~bVar306;
          auVar213[0xe] = auVar225[0xe] & ~bVar307;
          auVar213[0xf] = auVar225[0xf] & ~bVar308;
          fVar310 = (float)CONCAT13(auVar177[3] & ~bVar101,
                                    CONCAT12(auVar177[2] & ~bVar100,
                                             CONCAT11(auVar177[1] & ~bVar99,auVar177[0] & ~bVar78)))
          ;
          fVar313 = (float)CONCAT13(auVar177[0xb] & ~bVar154,
                                    CONCAT12(auVar177[10] & ~bVar153,
                                             CONCAT11(auVar177[9] & ~bVar152,auVar177[8] & ~bVar151)
                                            ));
          fVar288 = (float)CONCAT13(auVar215[3] & ~bVar101,
                                    CONCAT12(auVar215[2] & ~bVar100,
                                             CONCAT11(auVar215[1] & ~bVar99,auVar215[0] & ~bVar78)))
          ;
          fVar302 = (float)CONCAT13(auVar215[0xb] & ~bVar154,
                                    CONCAT12(auVar215[10] & ~bVar153,
                                             CONCAT11(auVar215[9] & ~bVar152,auVar215[8] & ~bVar151)
                                            ));
          bVar78 = (byte)iVar79;
          bVar99 = (byte)((uint)iVar79 >> 8);
          bVar100 = (byte)((uint)iVar79 >> 0x10);
          bVar101 = (byte)((uint)iVar79 >> 0x18);
          bVar151 = (byte)iVar103;
          bVar152 = (byte)((uint)iVar103 >> 8);
          bVar153 = (byte)((uint)iVar103 >> 0x10);
          bVar154 = (byte)((uint)iVar103 >> 0x18);
          bVar190 = (byte)iVar108;
          bVar191 = (byte)((uint)iVar108 >> 8);
          bVar192 = (byte)((uint)iVar108 >> 0x10);
          bVar193 = (byte)((uint)iVar108 >> 0x18);
          bVar195 = (byte)iVar113;
          bVar197 = (byte)((uint)iVar113 >> 8);
          bVar199 = (byte)((uint)iVar113 >> 0x10);
          bVar201 = (byte)((uint)iVar113 >> 0x18);
          fVar277 = (float)CONCAT13(auVar279[3] & ~bVar101,
                                    CONCAT12(auVar279[2] & ~bVar100,
                                             CONCAT11(auVar279[1] & ~bVar99,auVar279[0] & ~bVar78)))
          ;
          auVar278._0_8_ =
               CONCAT17(auVar279[7] & ~bVar154,
                        CONCAT16(auVar279[6] & ~bVar153,
                                 CONCAT15(auVar279[5] & ~bVar152,
                                          CONCAT14(auVar279[4] & ~bVar151,fVar277))));
          auVar278[8] = auVar279[8] & ~bVar190;
          auVar278[9] = auVar279[9] & ~bVar191;
          auVar278[10] = auVar279[10] & ~bVar192;
          auVar278[0xb] = auVar279[0xb] & ~bVar193;
          auVar280[0xc] = auVar279[0xc] & ~bVar195;
          auVar280._0_12_ = auVar278;
          auVar280[0xd] = auVar279[0xd] & ~bVar197;
          auVar280[0xe] = auVar279[0xe] & ~bVar199;
          auVar280[0xf] = auVar279[0xf] & ~bVar201;
          fVar222 = (float)CONCAT13(auVar231[3] & ~bVar101,
                                    CONCAT12(auVar231[2] & ~bVar100,
                                             CONCAT11(auVar231[1] & ~bVar99,auVar231[0] & ~bVar78)))
          ;
          auVar224._0_8_ =
               CONCAT17(auVar231[7] & ~bVar154,
                        CONCAT16(auVar231[6] & ~bVar153,
                                 CONCAT15(auVar231[5] & ~bVar152,
                                          CONCAT14(auVar231[4] & ~bVar151,fVar222))));
          auVar224[8] = auVar231[8] & ~bVar190;
          auVar224[9] = auVar231[9] & ~bVar191;
          auVar224[10] = auVar231[10] & ~bVar192;
          auVar224[0xb] = auVar231[0xb] & ~bVar193;
          auVar232[0xc] = auVar231[0xc] & ~bVar195;
          auVar232._0_12_ = auVar224;
          auVar232[0xd] = auVar231[0xd] & ~bVar197;
          auVar232[0xe] = auVar231[0xe] & ~bVar199;
          auVar232[0xf] = auVar231[0xf] & ~bVar201;
          fVar210 = (float)CONCAT13(auVar218[3] & ~bVar101,
                                    CONCAT12(auVar218[2] & ~bVar100,
                                             CONCAT11(auVar218[1] & ~bVar99,auVar218[0] & ~bVar78)))
          ;
          auVar212._0_8_ =
               CONCAT17(auVar218[7] & ~bVar154,
                        CONCAT16(auVar218[6] & ~bVar153,
                                 CONCAT15(auVar218[5] & ~bVar152,
                                          CONCAT14(auVar218[4] & ~bVar151,fVar210))));
          auVar212[8] = auVar218[8] & ~bVar190;
          auVar212[9] = auVar218[9] & ~bVar191;
          auVar212[10] = auVar218[10] & ~bVar192;
          auVar212[0xb] = auVar218[0xb] & ~bVar193;
          auVar219[0xc] = auVar218[0xc] & ~bVar195;
          auVar219._0_12_ = auVar212;
          auVar219[0xd] = auVar218[0xd] & ~bVar197;
          auVar219[0xe] = auVar218[0xe] & ~bVar199;
          auVar219[0xf] = auVar218[0xf] & ~bVar201;
          fVar203 = (float)CONCAT13(auVar225[3] & ~bVar101,
                                    CONCAT12(auVar225[2] & ~bVar100,
                                             CONCAT11(auVar225[1] & ~bVar99,auVar225[0] & ~bVar78)))
          ;
          auVar205._0_8_ =
               CONCAT17(auVar225[7] & ~bVar154,
                        CONCAT16(auVar225[6] & ~bVar153,
                                 CONCAT15(auVar225[5] & ~bVar152,
                                          CONCAT14(auVar225[4] & ~bVar151,fVar203))));
          auVar205[8] = auVar225[8] & ~bVar190;
          auVar205[9] = auVar225[9] & ~bVar191;
          auVar205[10] = auVar225[10] & ~bVar192;
          auVar205[0xb] = auVar225[0xb] & ~bVar193;
          auVar279[0xc] = auVar225[0xc] & ~bVar195;
          auVar279._0_12_ = auVar205;
          auVar279[0xd] = auVar225[0xd] & ~bVar197;
          auVar279[0xe] = auVar225[0xe] & ~bVar199;
          auVar279[0xf] = auVar225[0xf] & ~bVar201;
          fVar170 = (float)CONCAT13(auVar177[3] & ~bVar101,
                                    CONCAT12(auVar177[2] & ~bVar100,
                                             CONCAT11(auVar177[1] & ~bVar99,auVar177[0] & ~bVar78)))
          ;
          auVar172._0_8_ =
               CONCAT17(auVar177[7] & ~bVar154,
                        CONCAT16(auVar177[6] & ~bVar153,
                                 CONCAT15(auVar177[5] & ~bVar152,
                                          CONCAT14(auVar177[4] & ~bVar151,fVar170))));
          auVar172[8] = auVar177[8] & ~bVar190;
          auVar172[9] = auVar177[9] & ~bVar191;
          auVar172[10] = auVar177[10] & ~bVar192;
          auVar172[0xb] = auVar177[0xb] & ~bVar193;
          auVar231[0xc] = auVar177[0xc] & ~bVar195;
          auVar231._0_12_ = auVar172;
          auVar231[0xd] = auVar177[0xd] & ~bVar197;
          auVar231[0xe] = auVar177[0xe] & ~bVar199;
          auVar231[0xf] = auVar177[0xf] & ~bVar201;
          fVar163 = (float)CONCAT13(auVar215[3] & ~bVar101,
                                    CONCAT12(auVar215[2] & ~bVar100,
                                             CONCAT11(auVar215[1] & ~bVar99,auVar215[0] & ~bVar78)))
          ;
          auVar164._0_8_ =
               CONCAT17(auVar215[7] & ~bVar154,
                        CONCAT16(auVar215[6] & ~bVar153,
                                 CONCAT15(auVar215[5] & ~bVar152,
                                          CONCAT14(auVar215[4] & ~bVar151,fVar163))));
          auVar164[8] = auVar215[8] & ~bVar190;
          auVar164[9] = auVar215[9] & ~bVar191;
          auVar164[10] = auVar215[10] & ~bVar192;
          auVar164[0xb] = auVar215[0xb] & ~bVar193;
          auVar225[0xc] = auVar215[0xc] & ~bVar195;
          auVar225._0_12_ = auVar164;
          auVar225[0xd] = auVar215[0xd] & ~bVar197;
          auVar225[0xe] = auVar215[0xe] & ~bVar199;
          auVar225[0xf] = auVar215[0xf] & ~bVar201;
          auVar126._0_4_ =
               auVar126._0_4_ + fVar234 * fVar59 + fVar281 * fVar236 + fVar315 * fVar81 +
               fVar72 * fVar317;
          auVar126._4_4_ =
               fVar132 + fVar248 * (float)(CONCAT17(auVar130[7] & ~bVar106,
                                                    CONCAT16(auVar130[6] & ~bVar105,
                                                             CONCAT15(auVar130[5] & ~bVar104,
                                                                      CONCAT14(auVar130[4] &
                                                                               ~bVar102,fVar59))))
                                          >> 0x20) +
               fVar290 * (float)(CONCAT17(auVar143[7] & ~bVar149,
                                          CONCAT16(auVar143[6] & ~bVar147,
                                                   CONCAT15(auVar143[5] & ~bVar110,
                                                            CONCAT14(auVar143[4] & ~bVar107,fVar236)
                                                           ))) >> 0x20) +
               fVar322 * (float)((ulong)auVar90._0_8_ >> 0x20) +
               fVar73 * (float)((ulong)auVar319._0_8_ >> 0x20);
          auVar126._8_4_ =
               fVar133 + fVar256 * fVar65 + fVar295 * fVar258 + fVar323 * auVar90._8_4_ +
               fVar76 * auVar319._8_4_;
          auVar126._12_4_ =
               fVar134 + fVar270 * (float)(CONCAT17(auVar130[0xf] & ~bVar116,
                                                    CONCAT16(auVar130[0xe] & ~bVar115,
                                                             CONCAT15(auVar130[0xd] & ~bVar114,
                                                                      CONCAT14(auVar130[0xc] &
                                                                               ~bVar112,fVar65))))
                                          >> 0x20) +
               fVar304 * (float)(CONCAT17(auVar143[0xf] & ~bVar161,
                                          CONCAT16(auVar143[0xe] & ~bVar159,
                                                   CONCAT15(auVar143[0xd] & ~bVar157,
                                                            CONCAT14(auVar143[0xc] & ~bVar155,
                                                                     fVar258)))) >> 0x20) +
               fVar324 * auVar144._12_4_ + fVar77 * auVar321._12_4_;
          auVar117._0_4_ =
               auVar117._0_4_ + fVar234 * fVar70 + fVar281 * fVar237 + fVar315 * fVar82 +
               fVar72 * fVar88;
          auVar117._4_4_ =
               fVar127 + fVar248 * (float)(CONCAT17(auVar146[7] & ~bVar106,
                                                    CONCAT16(auVar146[6] & ~bVar105,
                                                             CONCAT15(auVar146[5] & ~bVar104,
                                                                      CONCAT14(auVar146[4] &
                                                                               ~bVar102,fVar70))))
                                          >> 0x20) +
               fVar290 * (float)(CONCAT17(auVar229[7] & ~bVar149,
                                          CONCAT16(auVar229[6] & ~bVar147,
                                                   CONCAT15(auVar229[5] & ~bVar110,
                                                            CONCAT14(auVar229[4] & ~bVar107,fVar237)
                                                           ))) >> 0x20) +
               fVar322 * (float)((ulong)auVar91._0_8_ >> 0x20) +
               fVar73 * (float)((ulong)auVar97._0_8_ >> 0x20);
          auVar117._8_4_ =
               fVar128 + fVar256 * fVar74 + fVar295 * fVar259 + fVar323 * auVar91._8_4_ +
               fVar76 * auVar97._8_4_;
          auVar117._12_4_ =
               fVar129 + fVar270 * (float)(CONCAT17(auVar146[0xf] & ~bVar116,
                                                    CONCAT16(auVar146[0xe] & ~bVar115,
                                                             CONCAT15(auVar146[0xd] & ~bVar114,
                                                                      CONCAT14(auVar146[0xc] &
                                                                               ~bVar112,fVar74))))
                                          >> 0x20) +
               fVar304 * (float)(CONCAT17(auVar229[0xf] & ~bVar161,
                                          CONCAT16(auVar229[0xe] & ~bVar159,
                                                   CONCAT15(auVar229[0xd] & ~bVar157,
                                                            CONCAT14(auVar229[0xc] & ~bVar155,
                                                                     fVar259)))) >> 0x20) +
               fVar324 * auVar145._12_4_ + fVar77 * auVar175._12_4_;
          auVar52._0_4_ =
               auVar52._0_4_ + fVar234 * fVar61 + fVar281 * fVar238 + fVar315 * fVar83 +
               fVar72 * fVar244;
          auVar52._4_4_ =
               fVar119 + fVar248 * (float)(CONCAT17(auVar168[7] & ~bVar106,
                                                    CONCAT16(auVar168[6] & ~bVar105,
                                                             CONCAT15(auVar168[5] & ~bVar104,
                                                                      CONCAT14(auVar168[4] &
                                                                               ~bVar102,fVar61))))
                                          >> 0x20) +
               fVar290 * (float)(CONCAT17(auVar217[7] & ~bVar149,
                                          CONCAT16(auVar217[6] & ~bVar147,
                                                   CONCAT15(auVar217[5] & ~bVar110,
                                                            CONCAT14(auVar217[4] & ~bVar107,fVar238)
                                                           ))) >> 0x20) +
               fVar322 * (float)((ulong)auVar92._0_8_ >> 0x20) +
               fVar73 * (float)(CONCAT17(auVar218[7] & ~bVar294,
                                         CONCAT16(auVar218[6] & ~bVar293,
                                                  CONCAT15(auVar218[5] & ~bVar292,
                                                           CONCAT14(auVar218[4] & ~bVar289,fVar244))
                                                 )) >> 0x20);
          auVar52._8_4_ =
               fVar120 + fVar256 * fVar66 + fVar295 * fVar260 + fVar323 * auVar92._8_4_ +
               fVar76 * fVar266;
          auVar52._12_4_ =
               fVar121 + fVar270 * (float)(CONCAT17(auVar168[0xf] & ~bVar116,
                                                    CONCAT16(auVar168[0xe] & ~bVar115,
                                                             CONCAT15(auVar168[0xd] & ~bVar114,
                                                                      CONCAT14(auVar168[0xc] &
                                                                               ~bVar112,fVar66))))
                                          >> 0x20) +
               fVar304 * (float)(CONCAT17(auVar217[0xf] & ~bVar161,
                                          CONCAT16(auVar217[0xe] & ~bVar159,
                                                   CONCAT15(auVar217[0xd] & ~bVar157,
                                                            CONCAT14(auVar217[0xc] & ~bVar155,
                                                                     fVar260)))) >> 0x20) +
               fVar324 * auVar165._12_4_ +
               fVar77 * (float)(CONCAT17(auVar218[0xf] & ~bVar308,
                                         CONCAT16(auVar218[0xe] & ~bVar307,
                                                  CONCAT15(auVar218[0xd] & ~bVar306,
                                                           CONCAT14(auVar218[0xc] & ~bVar303,fVar266
                                                                   )))) >> 0x20);
          auVar36._0_4_ =
               auVar36._0_4_ + fVar234 * fVar71 + fVar281 * fVar239 + fVar315 * fVar84 +
               fVar72 * fVar138;
          auVar36._4_4_ =
               fVar51 + fVar248 * (float)(CONCAT17(auVar178[7] & ~bVar106,
                                                   CONCAT16(auVar178[6] & ~bVar105,
                                                            CONCAT15(auVar178[5] & ~bVar104,
                                                                     CONCAT14(auVar178[4] & ~bVar102
                                                                              ,fVar71)))) >> 0x20) +
               fVar290 * (float)(CONCAT17(auVar207[7] & ~bVar149,
                                          CONCAT16(auVar207[6] & ~bVar147,
                                                   CONCAT15(auVar207[5] & ~bVar110,
                                                            CONCAT14(auVar207[4] & ~bVar107,fVar239)
                                                           ))) >> 0x20) +
               fVar322 * (float)((ulong)auVar93._0_8_ >> 0x20) +
               fVar73 * (float)((ulong)auVar142._0_8_ >> 0x20);
          auVar36._8_4_ =
               fVar53 + fVar256 * fVar75 + fVar295 * fVar261 + fVar323 * auVar93._8_4_ +
               fVar76 * auVar142._8_4_;
          auVar36._12_4_ =
               fVar54 + fVar270 * (float)(CONCAT17(auVar178[0xf] & ~bVar116,
                                                   CONCAT16(auVar178[0xe] & ~bVar115,
                                                            CONCAT15(auVar178[0xd] & ~bVar114,
                                                                     CONCAT14(auVar178[0xc] &
                                                                              ~bVar112,fVar75)))) >>
                                         0x20) +
               fVar304 * (float)(CONCAT17(auVar207[0xf] & ~bVar161,
                                          CONCAT16(auVar207[0xe] & ~bVar159,
                                                   CONCAT15(auVar207[0xd] & ~bVar157,
                                                            CONCAT14(auVar207[0xc] & ~bVar155,
                                                                     fVar261)))) >> 0x20) +
               fVar324 * auVar166._12_4_ + fVar77 * auVar213._12_4_;
          pauVar10 = pauVar10 + 8;
          auVar48._0_4_ =
               auVar48._0_4_ + fVar234 * fVar62 + fVar281 * fVar240 + fVar315 * fVar85 +
               fVar72 * fVar310;
          auVar48._4_4_ =
               fVar43 + fVar248 * (float)(CONCAT17(auVar185[7] & ~bVar106,
                                                   CONCAT16(auVar185[6] & ~bVar105,
                                                            CONCAT15(auVar185[5] & ~bVar104,
                                                                     CONCAT14(auVar185[4] & ~bVar102
                                                                              ,fVar62)))) >> 0x20) +
               fVar290 * (float)(CONCAT17(auVar227[7] & ~bVar149,
                                          CONCAT16(auVar227[6] & ~bVar147,
                                                   CONCAT15(auVar227[5] & ~bVar110,
                                                            CONCAT14(auVar227[4] & ~bVar107,fVar240)
                                                           ))) >> 0x20) +
               fVar322 * (float)((ulong)auVar94._0_8_ >> 0x20) +
               fVar73 * (float)(CONCAT17(auVar177[7] & ~bVar294,
                                         CONCAT16(auVar177[6] & ~bVar293,
                                                  CONCAT15(auVar177[5] & ~bVar292,
                                                           CONCAT14(auVar177[4] & ~bVar289,fVar310))
                                                 )) >> 0x20);
          auVar48._8_4_ =
               fVar45 + fVar256 * fVar67 + fVar295 * fVar262 + fVar323 * auVar94._8_4_ +
               fVar76 * fVar313;
          auVar48._12_4_ =
               fVar46 + fVar270 * (float)(CONCAT17(auVar185[0xf] & ~bVar116,
                                                   CONCAT16(auVar185[0xe] & ~bVar115,
                                                            CONCAT15(auVar185[0xd] & ~bVar114,
                                                                     CONCAT14(auVar185[0xc] &
                                                                              ~bVar112,fVar67)))) >>
                                         0x20) +
               fVar304 * (float)(CONCAT17(auVar227[0xf] & ~bVar161,
                                          CONCAT16(auVar227[0xe] & ~bVar159,
                                                   CONCAT15(auVar227[0xd] & ~bVar157,
                                                            CONCAT14(auVar227[0xc] & ~bVar155,
                                                                     fVar262)))) >> 0x20) +
               fVar324 * auVar167._12_4_ +
               fVar77 * (float)(CONCAT17(auVar177[0xf] & ~bVar308,
                                         CONCAT16(auVar177[0xe] & ~bVar307,
                                                  CONCAT15(auVar177[0xd] & ~bVar306,
                                                           CONCAT14(auVar177[0xc] & ~bVar303,fVar313
                                                                   )))) >> 0x20);
          auVar60._0_4_ =
               auVar60._0_4_ + fVar234 * fVar80 + fVar281 * fVar136 + fVar315 * fVar241 +
               fVar72 * fVar288;
          auVar60._4_4_ =
               fVar38 + fVar248 * (float)((ulong)auVar89._0_8_ >> 0x20) +
               fVar290 * (float)((ulong)auVar140._0_8_ >> 0x20) +
               fVar322 * (float)(CONCAT17(auVar214[7] & ~bVar254,
                                          CONCAT16(auVar214[6] & ~bVar252,
                                                   CONCAT15(auVar214[5] & ~bVar250,
                                                            CONCAT14(auVar214[4] & ~bVar246,fVar241)
                                                           ))) >> 0x20) +
               fVar73 * (float)(CONCAT17(auVar215[7] & ~bVar294,
                                         CONCAT16(auVar215[6] & ~bVar293,
                                                  CONCAT15(auVar215[5] & ~bVar292,
                                                           CONCAT14(auVar215[4] & ~bVar289,fVar288))
                                                 )) >> 0x20);
          auVar60._8_4_ =
               fVar30 + fVar256 * auVar89._8_4_ + fVar295 * auVar140._8_4_ + fVar323 * fVar263 +
               fVar76 * fVar302;
          auVar60._12_4_ =
               fVar32 + fVar270 * auVar98._12_4_ + fVar304 * auVar182._12_4_ +
               fVar324 * (float)(CONCAT17(auVar214[0xf] & ~bVar276,
                                          CONCAT16(auVar214[0xe] & ~bVar274,
                                                   CONCAT15(auVar214[0xd] & ~bVar272,
                                                            CONCAT14(auVar214[0xc] & ~bVar268,
                                                                     fVar263)))) >> 0x20) +
               fVar77 * (float)(CONCAT17(auVar215[0xf] & ~bVar308,
                                         CONCAT16(auVar215[0xe] & ~bVar307,
                                                  CONCAT15(auVar215[0xd] & ~bVar306,
                                                           CONCAT14(auVar215[0xc] & ~bVar303,fVar302
                                                                   )))) >> 0x20);
          auVar44._0_4_ =
               auVar44._0_4_ + fVar233 * fVar221 + fVar3 * fVar282 + fVar309 * fVar86 +
               fVar63 * fVar277;
          auVar44._4_4_ =
               fVar123 + fVar247 * (float)((ulong)auVar223._0_8_ >> 0x20) +
               fVar4 * (float)(CONCAT17(auVar143[7] & ~bVar189,
                                        CONCAT16(auVar143[6] & ~bVar188,
                                                 CONCAT15(auVar143[5] & ~bVar187,
                                                          CONCAT14(auVar143[4] & ~bVar186,fVar282)))
                                       ) >> 0x20) + fVar311 * (float)((ulong)auVar95._0_8_ >> 0x20)
               + fVar64 * (float)((ulong)auVar278._0_8_ >> 0x20);
          auVar44._8_4_ =
               fVar124 + fVar255 * auVar223._8_4_ + fVar5 * fVar296 + fVar312 * auVar95._8_4_ +
               fVar68 * auVar278._8_4_;
          auVar44._12_4_ =
               fVar125 + fVar269 * auVar228._12_4_ +
               fVar6 * (float)(CONCAT17(auVar143[0xf] & ~bVar200,
                                        CONCAT16(auVar143[0xe] & ~bVar198,
                                                 CONCAT15(auVar143[0xd] & ~bVar196,
                                                          CONCAT14(auVar143[0xc] & ~bVar194,fVar296)
                                                         ))) >> 0x20) + fVar314 * auVar173._12_4_ +
               fVar69 * auVar280._12_4_;
          auVar208._0_4_ =
               auVar208._0_4_ + fVar233 * fVar209 + fVar3 * fVar283 + fVar309 * fVar242 +
               fVar63 * fVar222;
          auVar208._4_4_ =
               fVar55 + fVar247 * (float)((ulong)auVar211._0_8_ >> 0x20) +
               fVar4 * (float)(CONCAT17(auVar229[7] & ~bVar189,
                                        CONCAT16(auVar229[6] & ~bVar188,
                                                 CONCAT15(auVar229[5] & ~bVar187,
                                                          CONCAT14(auVar229[4] & ~bVar186,fVar283)))
                                       ) >> 0x20) +
               fVar311 * (float)(CONCAT17(auVar230[7] & ~bVar150,
                                          CONCAT16(auVar230[6] & ~bVar148,
                                                   CONCAT15(auVar230[5] & ~bVar111,
                                                            CONCAT14(auVar230[4] & ~bVar109,fVar242)
                                                           ))) >> 0x20) +
               fVar64 * (float)((ulong)auVar224._0_8_ >> 0x20);
          auVar208._8_4_ =
               fVar57 + fVar255 * auVar211._8_4_ + fVar5 * fVar297 + fVar312 * fVar264 +
               fVar68 * auVar224._8_4_;
          auVar208._12_4_ =
               fVar58 + fVar269 * auVar216._12_4_ +
               fVar6 * (float)(CONCAT17(auVar229[0xf] & ~bVar200,
                                        CONCAT16(auVar229[0xe] & ~bVar198,
                                                 CONCAT15(auVar229[0xd] & ~bVar196,
                                                          CONCAT14(auVar229[0xc] & ~bVar194,fVar297)
                                                         ))) >> 0x20) +
               fVar314 * (float)(CONCAT17(auVar230[0xf] & ~bVar162,
                                          CONCAT16(auVar230[0xe] & ~bVar160,
                                                   CONCAT15(auVar230[0xd] & ~bVar158,
                                                            CONCAT14(auVar230[0xc] & ~bVar156,
                                                                     fVar264)))) >> 0x20) +
               fVar69 * auVar232._12_4_;
          auVar131._0_4_ =
               auVar131._0_4_ + fVar233 * fVar202 + fVar3 * fVar284 + fVar309 * fVar316 +
               fVar63 * fVar210;
          auVar131._4_4_ =
               fVar47 + fVar247 * (float)((ulong)auVar204._0_8_ >> 0x20) +
               fVar4 * (float)(CONCAT17(auVar217[7] & ~bVar189,
                                        CONCAT16(auVar217[6] & ~bVar188,
                                                 CONCAT15(auVar217[5] & ~bVar187,
                                                          CONCAT14(auVar217[4] & ~bVar186,fVar284)))
                                       ) >> 0x20) + fVar311 * (float)((ulong)auVar318._0_8_ >> 0x20)
               + fVar64 * (float)((ulong)auVar212._0_8_ >> 0x20);
          auVar131._8_4_ =
               fVar49 + fVar255 * auVar204._8_4_ + fVar5 * fVar298 + fVar312 * auVar318._8_4_ +
               fVar68 * auVar212._8_4_;
          auVar131._12_4_ =
               fVar50 + fVar269 * auVar206._12_4_ +
               fVar6 * (float)(CONCAT17(auVar217[0xf] & ~bVar200,
                                        CONCAT16(auVar217[0xe] & ~bVar198,
                                                 CONCAT15(auVar217[0xd] & ~bVar196,
                                                          CONCAT14(auVar217[0xc] & ~bVar194,fVar298)
                                                         ))) >> 0x20) + fVar314 * auVar320._12_4_ +
               fVar69 * auVar219._12_4_;
          auVar122._0_4_ =
               auVar122._0_4_ + fVar233 * fVar169 + fVar3 * fVar285 + fVar309 * fVar87 +
               fVar63 * fVar203;
          auVar122._4_4_ =
               fVar40 + fVar247 * (float)((ulong)auVar171._0_8_ >> 0x20) +
               fVar4 * (float)(CONCAT17(auVar207[7] & ~bVar189,
                                        CONCAT16(auVar207[6] & ~bVar188,
                                                 CONCAT15(auVar207[5] & ~bVar187,
                                                          CONCAT14(auVar207[4] & ~bVar186,fVar285)))
                                       ) >> 0x20) + fVar311 * (float)((ulong)auVar96._0_8_ >> 0x20)
               + fVar64 * (float)((ulong)auVar205._0_8_ >> 0x20);
          auVar122._8_4_ =
               fVar41 + fVar255 * auVar171._8_4_ + fVar5 * fVar299 + fVar312 * auVar96._8_4_ +
               fVar68 * auVar205._8_4_;
          auVar122._12_4_ =
               fVar42 + fVar269 * auVar226._12_4_ +
               fVar6 * (float)(CONCAT17(auVar207[0xf] & ~bVar200,
                                        CONCAT16(auVar207[0xe] & ~bVar198,
                                                 CONCAT15(auVar207[0xd] & ~bVar196,
                                                          CONCAT14(auVar207[0xc] & ~bVar194,fVar299)
                                                         ))) >> 0x20) + fVar314 * auVar174._12_4_ +
               fVar69 * auVar279._12_4_;
          auVar118._0_4_ =
               auVar118._0_4_ + fVar233 * fVar135 + fVar3 * fVar286 + fVar309 * fVar243 +
               fVar63 * fVar170;
          auVar118._4_4_ =
               fVar34 + fVar247 * (float)((ulong)auVar139._0_8_ >> 0x20) +
               fVar4 * (float)(CONCAT17(auVar227[7] & ~bVar189,
                                        CONCAT16(auVar227[6] & ~bVar188,
                                                 CONCAT15(auVar227[5] & ~bVar187,
                                                          CONCAT14(auVar227[4] & ~bVar186,fVar286)))
                                       ) >> 0x20) +
               fVar311 * (float)(CONCAT17(auVar176[7] & ~bVar150,
                                          CONCAT16(auVar176[6] & ~bVar148,
                                                   CONCAT15(auVar176[5] & ~bVar111,
                                                            CONCAT14(auVar176[4] & ~bVar109,fVar243)
                                                           ))) >> 0x20) +
               fVar64 * (float)((ulong)auVar172._0_8_ >> 0x20);
          auVar118._8_4_ =
               fVar37 + fVar255 * auVar139._8_4_ + fVar5 * fVar300 + fVar312 * fVar265 +
               fVar68 * auVar172._8_4_;
          auVar118._12_4_ =
               fVar39 + fVar269 * auVar181._12_4_ +
               fVar6 * (float)(CONCAT17(auVar227[0xf] & ~bVar200,
                                        CONCAT16(auVar227[0xe] & ~bVar198,
                                                 CONCAT15(auVar227[0xd] & ~bVar196,
                                                          CONCAT14(auVar227[0xc] & ~bVar194,fVar300)
                                                         ))) >> 0x20) +
               fVar314 * (float)(CONCAT17(auVar176[0xf] & ~bVar162,
                                          CONCAT16(auVar176[0xe] & ~bVar160,
                                                   CONCAT15(auVar176[0xd] & ~bVar158,
                                                            CONCAT14(auVar176[0xc] & ~bVar156,
                                                                     fVar265)))) >> 0x20) +
               fVar69 * auVar231._12_4_;
          auVar56._0_4_ =
               auVar56._0_4_ + fVar233 * fVar235 + fVar3 * fVar179 + fVar309 * fVar137 +
               fVar63 * fVar163;
          auVar56._4_4_ =
               fVar31 + fVar247 * (float)(CONCAT17(auVar220[7] & ~bVar253,
                                                   CONCAT16(auVar220[6] & ~bVar251,
                                                            CONCAT15(auVar220[5] & ~bVar249,
                                                                     CONCAT14(auVar220[4] & ~bVar245
                                                                              ,fVar235)))) >> 0x20)
               + fVar4 * (float)((ulong)auVar180._0_8_ >> 0x20) +
               fVar311 * (float)((ulong)auVar141._0_8_ >> 0x20) +
               fVar64 * (float)((ulong)auVar164._0_8_ >> 0x20);
          auVar56._8_4_ =
               fVar33 + fVar255 * fVar257 + fVar5 * auVar180._8_4_ + fVar312 * auVar141._8_4_ +
               fVar68 * auVar164._8_4_;
          auVar56._12_4_ =
               fVar35 + fVar269 * (float)(CONCAT17(auVar220[0xf] & ~bVar275,
                                                   CONCAT16(auVar220[0xe] & ~bVar273,
                                                            CONCAT15(auVar220[0xd] & ~bVar271,
                                                                     CONCAT14(auVar220[0xc] &
                                                                              ~bVar267,fVar257))))
                                         >> 0x20) + fVar6 * auVar184._12_4_ +
               fVar314 * auVar183._12_4_ + fVar69 * auVar225._12_4_;
        }
      }
      lVar23 = lVar23 + -0x30;
      param_5 = param_5 + 6;
    } while (lVar23 != 0);
    uVar2 = *(undefined4 *)((long)param_12 + 4);
    auVar146._4_4_ = uVar2;
    auVar146._0_4_ = uVar2;
    auVar146._8_4_ = uVar2;
    auVar146._12_4_ = uVar2;
    auVar130 = NEON_fmin(auVar126,auVar146,4);
    auVar126 = NEON_fmin(auVar117,auVar146,4);
    auVar117 = NEON_fmin(auVar52,auVar146,4);
    auVar178 = NEON_fmin(auVar36,auVar146,4);
    auVar48 = NEON_fmin(auVar48,auVar146,4);
    auVar36 = NEON_fmin(auVar60,auVar146,4);
    auVar185 = NEON_fmin(auVar44,auVar146,4);
    auVar208 = NEON_fmin(auVar208,auVar146,4);
    auVar52 = NEON_fmin(auVar131,auVar146,4);
    auVar44 = NEON_fmin(auVar122,auVar146,4);
    auVar220 = NEON_fmin(auVar118,auVar146,4);
    auVar146 = NEON_fmin(auVar56,auVar146,4);
    auVar168._0_4_ = (undefined4)*param_12;
    auVar168._4_4_ = auVar168._0_4_;
    auVar168._8_4_ = auVar168._0_4_;
    auVar168._12_4_ = auVar168._0_4_;
    auVar56 = NEON_fmax(auVar130,auVar168,4);
    auVar60 = NEON_fmax(auVar126,auVar168,4);
    auVar118 = NEON_fmax(auVar117,auVar168,4);
    auVar122 = NEON_fmax(auVar178,auVar168,4);
    auVar48 = NEON_fmax(auVar48,auVar168,4);
    auVar131 = NEON_fmax(auVar36,auVar168,4);
    auVar36 = NEON_fmax(auVar185,auVar168,4);
    auVar208 = NEON_fmax(auVar208,auVar168,4);
    auVar52 = NEON_fmax(auVar52,auVar168,4);
    auVar44 = NEON_fmax(auVar44,auVar168,4);
    auVar117 = NEON_fmax(auVar220,auVar168,4);
    auVar126 = NEON_fmax(auVar146,auVar168,4);
    if (param_2 < 8) {
      if (((uint)param_2 >> 2 & 1) != 0) {
        puVar21[1] = auVar131._8_8_;
        *puVar21 = auVar131._0_8_;
        puVar19[1] = auVar48._8_8_;
        *puVar19 = auVar48._0_8_;
        puVar17[1] = auVar122._8_8_;
        *puVar17 = auVar122._0_8_;
        puVar15[1] = auVar118._8_8_;
        *puVar15 = auVar118._0_8_;
        puVar13[1] = auVar60._8_8_;
        *puVar13 = auVar60._0_8_;
        param_7[1] = auVar56._8_8_;
        *param_7 = auVar56._0_8_;
        param_7 = param_7 + 2;
        puVar13 = puVar13 + 2;
        puVar15 = puVar15 + 2;
        puVar17 = puVar17 + 2;
        puVar19 = puVar19 + 2;
        puVar21 = puVar21 + 2;
        auVar56 = auVar36;
        auVar60 = auVar208;
        auVar118 = auVar52;
        auVar122 = auVar44;
        auVar48 = auVar117;
        auVar131 = auVar126;
      }
      puVar11 = param_7;
      puVar14 = puVar13;
      puVar16 = puVar15;
      puVar18 = puVar17;
      puVar20 = puVar19;
      puVar22 = puVar21;
      if (((uint)param_2 >> 1 & 1) != 0) {
        puVar22 = puVar21 + 1;
        *puVar21 = auVar131._0_8_;
        puVar20 = puVar19 + 1;
        *puVar19 = auVar48._0_8_;
        puVar18 = puVar17 + 1;
        *puVar17 = auVar122._0_8_;
        puVar16 = puVar15 + 1;
        *puVar15 = auVar118._0_8_;
        puVar14 = puVar13 + 1;
        *puVar13 = auVar60._0_8_;
        puVar11 = param_7 + 1;
        *param_7 = auVar56._0_8_;
        auVar131 = NEON_ext(auVar131,auVar131,8,1);
        auVar48 = NEON_ext(auVar48,auVar48,8,1);
        auVar122 = NEON_ext(auVar122,auVar122,8,1);
        auVar118 = NEON_ext(auVar118,auVar118,8,1);
        auVar60 = NEON_ext(auVar60,auVar60,8,1);
        auVar56 = NEON_ext(auVar56,auVar56,8,1);
      }
      if ((param_2 & 1) == 0) {
        return;
      }
      *(int *)puVar22 = auVar131._0_4_;
      *(int *)puVar20 = auVar48._0_4_;
      *(int *)puVar18 = auVar122._0_4_;
      *(int *)puVar16 = auVar118._0_4_;
      *(int *)puVar14 = auVar60._0_4_;
      *(int *)puVar11 = auVar56._0_4_;
      return;
    }
    puVar21[1] = auVar131._8_8_;
    *puVar21 = auVar131._0_8_;
    puVar21[3] = auVar126._8_8_;
    puVar21[2] = auVar126._0_8_;
    puVar19[1] = auVar48._8_8_;
    *puVar19 = auVar48._0_8_;
    puVar19[3] = auVar117._8_8_;
    puVar19[2] = auVar117._0_8_;
    puVar19 = (undefined8 *)((long)puVar19 + param_9);
    puVar17[1] = auVar122._8_8_;
    *puVar17 = auVar122._0_8_;
    puVar17[3] = auVar44._8_8_;
    puVar17[2] = auVar44._0_8_;
    puVar17 = (undefined8 *)((long)puVar17 + param_9);
    puVar15[1] = auVar118._8_8_;
    *puVar15 = auVar118._0_8_;
    puVar15[3] = auVar52._8_8_;
    puVar15[2] = auVar52._0_8_;
    puVar15 = (undefined8 *)((long)puVar15 + param_9);
    puVar13[1] = auVar60._8_8_;
    *puVar13 = auVar60._0_8_;
    puVar13[3] = auVar208._8_8_;
    puVar13[2] = auVar208._0_8_;
    puVar13 = (undefined8 *)((long)puVar13 + param_9);
    param_7[1] = auVar56._8_8_;
    *param_7 = auVar56._0_8_;
    param_7[3] = auVar36._8_8_;
    param_7[2] = auVar36._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 8;
    param_5 = (long *)((long)param_5 - param_4);
    param_6 = pauVar10;
    puVar21 = (undefined8 *)((long)puVar21 + param_9);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


