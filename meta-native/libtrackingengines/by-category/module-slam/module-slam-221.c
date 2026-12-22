// module-slam part 221 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015c4428  FUN_015c4428  [none]
//   015c556c  FUN_015c556c  [none]
//   015c5b24  FUN_015c5b24  [none]
//   015c6f88  FUN_015c6f88  [none]
//   015c7048  FUN_015c7048  [none]
//   015c7284  FUN_015c7284  [none]
//   015c72b8  FUN_015c72b8  [none]
//   015c7814  FUN_015c7814  [none]
//   015c7890  FUN_015c7890  [none]
//   015c7920  FUN_015c7920  [none]
//   015c799c  FUN_015c799c  [none]
//   015c7a94  FUN_015c7a94  [none]
//   015c7b6c  FUN_015c7b6c  [none]
//   015c7bf4  FUN_015c7bf4  [none]
//   015c7d28  FUN_015c7d28  [none]
//   015c7e40  FUN_015c7e40  [none]
//   015c7f58  FUN_015c7f58  [none]
//   015c8060  FUN_015c8060  [none]
//   015c8098  FUN_015c8098  [none]
//   015c8140  FUN_015c8140  [none]
//   015c8390  FUN_015c8390  [none]
//   015c8664  FUN_015c8664  [none]
//   015c8714  FUN_015c8714  [none]
//   015c8774  FUN_015c8774  [none]
//   015c88dc  FUN_015c88dc  [none]
//   015c8a00  FUN_015c8a00  [none]
//   015c8b68  FUN_015c8b68  [none]
//   015c9948  FUN_015c9948  [none]
//   015ca1b4  FUN_015ca1b4  [none]
//   015ca310  FUN_015ca310  [none]
//   015ca37c  FUN_015ca37c  [none]
//   015ca3c4  FUN_015ca3c4  [none]
//   015ca42c  FUN_015ca42c  [none]
//   015ca494  FUN_015ca494  [none]
//   015ca5fc  FUN_015ca5fc  [none]
//   015ca730  FUN_015ca730  [none]
//   015ca884  FUN_015ca884  [none]
//   015ca88c  FUN_015ca88c  [none]

// ==== 015c4428  FUN_015c4428  size=4420

void FUN_015c4428(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 long param_7,long param_8,int *param_9,long *param_10,undefined8 param_11,
                 byte param_12)

{
  unkbyte10 *pVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  short *psVar8;
  short *psVar9;
  long lVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 *puVar25;
  byte *pbVar26;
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
  int iVar40;
  undefined8 uVar41;
  int iVar42;
  int iVar43;
  uint3 uVar44;
  ulong uVar45;
  undefined1 (*pauVar46) [16];
  int *piVar47;
  undefined8 *puVar48;
  undefined1 (*pauVar49) [16];
  undefined8 *puVar50;
  int *piVar51;
  undefined8 *puVar52;
  int *piVar53;
  uint uVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  uint uVar58;
  long lVar59;
  long lVar60;
  undefined1 (*pauVar61) [16];
  long lVar62;
  long lVar63;
  ulong uVar64;
  undefined1 (*pauVar65) [16];
  undefined1 (*pauVar66) [16];
  long lVar67;
  long lVar68;
  long lVar69;
  long lVar70;
  ulong uVar71;
  ulong uVar72;
  long lVar73;
  ulong uVar74;
  long lVar75;
  undefined1 (*pauVar76) [16];
  int *piVar77;
  int iVar78;
  uint uVar79;
  int *piVar80;
  long lVar81;
  long lVar82;
  long lVar83;
  int iVar84;
  uint uVar85;
  uint uVar86;
  long lVar87;
  ulong uVar88;
  undefined1 uVar89;
  char cVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  char cVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  char cVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  char cVar99;
  undefined1 uVar100;
  short sVar101;
  undefined2 uVar102;
  short sVar103;
  undefined2 uVar104;
  short sVar105;
  undefined2 uVar106;
  ushort uVar107;
  short sVar108;
  undefined2 uVar109;
  short sVar110;
  short sVar118;
  short sVar119;
  short sVar120;
  undefined8 uVar111;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  short sVar125;
  short sVar129;
  short sVar130;
  short sVar131;
  undefined8 uVar126;
  short sVar132;
  short sVar133;
  short sVar134;
  short sVar135;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  short sVar136;
  short sVar139;
  short sVar140;
  short sVar141;
  undefined8 uVar137;
  short sVar142;
  short sVar143;
  short sVar144;
  short sVar145;
  undefined1 auVar138 [16];
  undefined8 uVar146;
  undefined8 uVar147;
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  int iVar150;
  int iVar151;
  undefined8 uVar152;
  int iVar154;
  int iVar155;
  int iVar156;
  undefined1 auVar153 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  ulong local_78;
  
  if ((param_12 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"extractEdges == false",&DAT_0040e0d9,0);
  }
  if (param_3 < 3) {
    return;
  }
  uVar17 = param_2 - 6;
  uVar18 = param_2 - 1;
  uVar72 = (ulong)uVar18;
  lVar81 = (long)(param_2 + -5);
  uVar16 = param_2 - 0xeU >> 3;
  lVar10 = *param_10;
  lVar13 = param_10[1];
  lVar11 = param_10[2];
  pauVar14 = (undefined1 (*) [16])param_10[3];
  pauVar12 = (undefined1 (*) [16])param_10[4];
  pauVar15 = (undefined1 (*) [16])param_10[5];
  lVar62 = param_10[6];
  uVar2 = uVar16 + 1;
  lVar63 = lVar10 + -2;
  lVar55 = lVar11 + -2;
  lVar56 = lVar13 + -2;
  lVar87 = (long)param_4;
  uVar19 = param_2 - 2;
  uVar74 = (ulong)uVar19;
  lVar3 = lVar10 + 8;
  lVar4 = lVar11 + 8;
  local_78 = 1;
  lVar5 = lVar13 + 8;
LAB_015c4580:
  do {
    lVar67 = (long)(int)uVar19;
    iVar84 = (int)local_78;
    lVar73 = (ulong)((iVar84 - 1U) % 5) * lVar67;
    if (param_2 < 0x12) {
      uVar64 = 1;
      if (1 < (int)uVar18) goto LAB_015c467c;
    }
    else {
      lVar57 = param_1 + local_78 * lVar87;
      lVar59 = lVar73 * 2;
      uVar64 = 1;
      puVar48 = (undefined8 *)(lVar11 + 0x10 + lVar59);
      puVar52 = (undefined8 *)(lVar13 + 0x10 + lVar59);
      puVar50 = (undefined8 *)(lVar10 + 0x10 + lVar59);
      do {
        puVar25 = (undefined8 *)((lVar57 - lVar87) + uVar64);
        uVar111 = puVar25[1];
        uVar107 = (ushort)((ulong)uVar111 >> 0x30);
        uVar41 = *puVar25;
        pbVar6 = (byte *)(param_1 + 2 + lVar87 * local_78 + uVar64);
        pbVar26 = (byte *)(lVar57 + lVar87 + uVar64);
        uVar64 = uVar64 + 0x10;
        sVar129 = (ushort)*pbVar26 - (ushort)(byte)uVar41;
        sVar130 = (ushort)pbVar26[1] - (ushort)(byte)((ulong)uVar41 >> 8);
        sVar131 = (ushort)pbVar26[2] - (ushort)(byte)((ulong)uVar41 >> 0x10);
        sVar101 = (ushort)pbVar26[3] - (ushort)(byte)((ulong)uVar41 >> 0x18);
        sVar110 = (short)((ushort)pbVar26[8] - (ushort)(byte)uVar111) >> 1;
        sVar118 = (short)((ushort)pbVar26[9] - (ushort)(byte)((ulong)uVar111 >> 8)) >> 1;
        sVar119 = (short)((ushort)pbVar26[10] - (ushort)(byte)((ulong)uVar111 >> 0x10)) >> 1;
        sVar120 = (short)((ushort)pbVar26[0xb] - (ushort)(byte)((ulong)uVar111 >> 0x18)) >> 1;
        sVar121 = (short)((ushort)pbVar26[0xc] - (ushort)(byte)((ulong)uVar111 >> 0x20)) >> 1;
        sVar122 = (short)((ushort)pbVar26[0xd] - (ushort)(byte)((ulong)uVar111 >> 0x28)) >> 1;
        sVar123 = (short)((ushort)pbVar26[0xe] - (uVar107 & 0xff)) >> 1;
        sVar124 = (short)((ushort)pbVar26[0xf] - (uVar107 >> 8)) >> 1;
        uVar89 = (undefined1)(sVar129 >> 1);
        cVar90 = (char)(sVar129 >> 9);
        uVar91 = (undefined1)(sVar130 >> 1);
        cVar93 = (char)(sVar130 >> 9);
        uVar92 = (undefined1)(sVar131 >> 1);
        cVar96 = (char)(sVar131 >> 9);
        uVar94 = (undefined1)(sVar101 >> 1);
        cVar99 = (char)(sVar101 >> 9);
        sVar101 = (short)((ushort)pbVar26[4] - (ushort)(byte)((ulong)uVar41 >> 0x20)) >> 1;
        sVar103 = (short)((ushort)pbVar26[5] - (ushort)(byte)((ulong)uVar41 >> 0x28)) >> 1;
        sVar105 = (short)((ushort)pbVar26[6] - (ushort)(byte)((ulong)uVar41 >> 0x30)) >> 1;
        sVar108 = (short)((ushort)pbVar26[7] - (ushort)(byte)((ulong)uVar41 >> 0x38)) >> 1;
        sVar136 = (short)((ushort)pbVar6[7] - (ushort)pbVar6[5]) >> 1;
        sVar139 = (short)((ushort)pbVar6[8] - (ushort)pbVar6[6]) >> 1;
        sVar140 = (short)((ushort)pbVar6[9] - (ushort)pbVar6[7]) >> 1;
        sVar141 = (short)((ushort)pbVar6[10] - (ushort)pbVar6[8]) >> 1;
        sVar142 = (short)((ushort)pbVar6[0xb] - (ushort)pbVar6[9]) >> 1;
        sVar143 = (short)((ushort)pbVar6[0xc] - (ushort)pbVar6[10]) >> 1;
        sVar144 = (short)((ushort)pbVar6[0xd] - (ushort)pbVar6[0xb]) >> 1;
        sVar145 = (short)((ushort)pbVar6[0xe] - (ushort)pbVar6[0xc]) >> 1;
        sVar125 = (short)((ushort)pbVar6[-1] - (ushort)pbVar6[-3]) >> 1;
        sVar129 = (short)((ushort)*pbVar6 - (ushort)pbVar6[-2]) >> 1;
        sVar130 = (short)((ushort)pbVar6[1] - (ushort)pbVar6[-1]) >> 1;
        sVar131 = (short)((ushort)pbVar6[2] - (ushort)*pbVar6) >> 1;
        sVar132 = (short)((ushort)pbVar6[3] - (ushort)pbVar6[1]) >> 1;
        sVar133 = (short)((ushort)pbVar6[4] - (ushort)pbVar6[2]) >> 1;
        sVar134 = (short)((ushort)pbVar6[5] - (ushort)pbVar6[3]) >> 1;
        sVar135 = (short)((ushort)pbVar6[6] - (ushort)pbVar6[4]) >> 1;
        auVar138._0_8_ =
             CONCAT26(sVar120 * sVar120,
                      CONCAT24(sVar119 * sVar119,CONCAT22(sVar118 * sVar118,sVar110 * sVar110)));
        auVar138._8_2_ = sVar121 * sVar121;
        auVar138._10_2_ = sVar122 * sVar122;
        auVar138._12_2_ = sVar123 * sVar123;
        auVar138._14_2_ = sVar124 * sVar124;
        auVar148._0_8_ =
             CONCAT26(CONCAT11(cVar99,uVar94) * CONCAT11(cVar99,uVar94),
                      CONCAT24(CONCAT11(cVar96,uVar92) * CONCAT11(cVar96,uVar92),
                               CONCAT22(CONCAT11(cVar93,uVar91) * CONCAT11(cVar93,uVar91),
                                        CONCAT11(cVar90,uVar89) * CONCAT11(cVar90,uVar89))));
        auVar148._8_2_ = sVar101 * sVar101;
        auVar148._10_2_ = sVar103 * sVar103;
        auVar148._12_2_ = sVar105 * sVar105;
        auVar148._14_2_ = sVar108 * sVar108;
        auVar128._0_8_ =
             CONCAT26(sVar141 * sVar141,
                      CONCAT24(sVar140 * sVar140,CONCAT22(sVar139 * sVar139,sVar136 * sVar136)));
        auVar128._8_2_ = sVar142 * sVar142;
        auVar128._10_2_ = sVar143 * sVar143;
        auVar128._12_2_ = sVar144 * sVar144;
        auVar128._14_2_ = sVar145 * sVar145;
        auVar153._0_8_ =
             CONCAT26(sVar131 * sVar131,
                      CONCAT24(sVar130 * sVar130,CONCAT22(sVar129 * sVar129,sVar125 * sVar125)));
        auVar153._8_2_ = sVar132 * sVar132;
        auVar153._10_2_ = sVar133 * sVar133;
        auVar153._12_2_ = sVar134 * sVar134;
        auVar153._14_2_ = sVar135 * sVar135;
        auVar127._0_8_ =
             CONCAT26(sVar120 * sVar141,
                      CONCAT24(sVar119 * sVar140,CONCAT22(sVar118 * sVar139,sVar110 * sVar136)));
        auVar127._8_2_ = sVar121 * sVar142;
        auVar127._10_2_ = sVar122 * sVar143;
        auVar127._12_2_ = sVar123 * sVar144;
        auVar127._14_2_ = sVar124 * sVar145;
        sVar129 = CONCAT11(cVar93,uVar91) * sVar129;
        sVar130 = CONCAT11(cVar96,uVar92) * sVar130;
        sVar131 = CONCAT11(cVar99,uVar94) * sVar131;
        puVar50[-1] = auVar153._8_8_;
        puVar50[-2] = auVar153._0_8_;
        puVar50[1] = auVar128._8_8_;
        *puVar50 = auVar128._0_8_;
        puVar52[-1] = auVar148._8_8_;
        puVar52[-2] = auVar148._0_8_;
        puVar52[1] = auVar138._8_8_;
        *puVar52 = auVar138._0_8_;
        puVar48[-1] = CONCAT26(sVar108 * sVar135,
                               CONCAT24(sVar105 * sVar134,
                                        CONCAT22(sVar103 * sVar133,sVar101 * sVar132)));
        puVar48[-2] = CONCAT17((char)((ushort)sVar131 >> 8),
                               CONCAT16((char)sVar131,
                                        CONCAT15((char)((ushort)sVar130 >> 8),
                                                 CONCAT14((char)sVar130,
                                                          CONCAT13((char)((ushort)sVar129 >> 8),
                                                                   CONCAT12((char)sVar129,
                                                                            CONCAT11(cVar90,uVar89)
                                                                            * sVar125))))));
        puVar48[1] = auVar127._8_8_;
        *puVar48 = auVar127._0_8_;
        puVar48 = puVar48 + 4;
        puVar52 = puVar52 + 4;
        puVar50 = puVar50 + 4;
      } while ((long)uVar64 < (long)(param_2 + -0x10));
      if ((int)uVar64 < (int)uVar18) {
LAB_015c467c:
        uVar64 = uVar64 & 0xffffffff;
        uVar88 = uVar72 - uVar64;
        if (7 < uVar88) {
          lVar57 = (lVar73 + uVar64) * 2;
          lVar59 = (uVar72 + lVar73) * 2;
          if ((((ulong)(lVar55 + lVar59) <= (ulong)(lVar63 + lVar57) ||
                (ulong)(lVar63 + lVar59) <= (ulong)(lVar55 + lVar57)) &&
              ((ulong)(lVar56 + lVar59) <= (ulong)(lVar63 + lVar57) ||
               (ulong)(lVar63 + lVar59) <= (ulong)(lVar56 + lVar57))) &&
             ((ulong)(lVar56 + lVar59) <= (ulong)(lVar55 + lVar57) ||
              (ulong)(lVar55 + lVar59) <= (ulong)(lVar56 + lVar57))) {
            uVar71 = uVar88 & 0xfffffffffffffff8;
            lVar57 = (lVar73 + uVar64) * 2;
            uVar45 = 0;
            puVar48 = (undefined8 *)(lVar63 + lVar57);
            puVar52 = (undefined8 *)(lVar55 + lVar57);
            puVar50 = (undefined8 *)(lVar56 + lVar57);
            do {
              puVar25 = (undefined8 *)(param_1 + -1 + uVar64 + lVar87 * local_78 + uVar45);
              uVar41 = *(undefined8 *)(param_1 + uVar64 + lVar87 * (local_78 + 1) + uVar45);
              uVar111 = *(undefined8 *)(param_1 + uVar64 + lVar87 * (local_78 - 1) + uVar45);
              uVar126 = *(undefined8 *)((long)puVar25 + 2);
              uVar137 = *puVar25;
              uVar45 = uVar45 + 8;
              uVar44 = CONCAT12((char)((ulong)uVar41 >> 8),(short)uVar41) & 0xff00ff;
              sVar129 = (short)uVar44 - (ushort)(byte)uVar111;
              sVar130 = (ushort)(byte)(uVar44 >> 0x10) - (ushort)(byte)((ulong)uVar111 >> 8);
              sVar131 = (ushort)(byte)((ulong)uVar41 >> 0x10) -
                        (ushort)(byte)((ulong)uVar111 >> 0x10);
              sVar101 = (ushort)(byte)((ulong)uVar41 >> 0x18) -
                        (ushort)(byte)((ulong)uVar111 >> 0x18);
              uVar89 = (undefined1)(sVar129 >> 1);
              cVar90 = (char)(sVar129 >> 9);
              uVar91 = (undefined1)(sVar130 >> 1);
              cVar93 = (char)(sVar130 >> 9);
              uVar92 = (undefined1)(sVar131 >> 1);
              cVar96 = (char)(sVar131 >> 9);
              uVar94 = (undefined1)(sVar101 >> 1);
              cVar99 = (char)(sVar101 >> 9);
              sVar101 = (short)((ushort)(byte)((ulong)uVar41 >> 0x20) -
                               (ushort)(byte)((ulong)uVar111 >> 0x20)) >> 1;
              sVar103 = (short)((ushort)(byte)((ulong)uVar41 >> 0x28) -
                               (ushort)(byte)((ulong)uVar111 >> 0x28)) >> 1;
              sVar105 = (short)((ushort)(byte)((ulong)uVar41 >> 0x30) -
                               (ushort)(byte)((ulong)uVar111 >> 0x30)) >> 1;
              sVar108 = (short)((ushort)(byte)((ulong)uVar41 >> 0x38) -
                               (ushort)(byte)((ulong)uVar111 >> 0x38)) >> 1;
              sVar110 = (short)((ushort)(byte)uVar126 - (ushort)(byte)uVar137) >> 1;
              sVar118 = (short)((ushort)(byte)((ulong)uVar126 >> 8) -
                               (ushort)(byte)((ulong)uVar137 >> 8)) >> 1;
              sVar119 = (short)((ushort)(byte)((ulong)uVar126 >> 0x10) -
                               (ushort)(byte)((ulong)uVar137 >> 0x10)) >> 1;
              sVar120 = (short)((ushort)(byte)((ulong)uVar126 >> 0x18) -
                               (ushort)(byte)((ulong)uVar137 >> 0x18)) >> 1;
              sVar121 = (short)((ushort)(byte)((ulong)uVar126 >> 0x20) -
                               (ushort)(byte)((ulong)uVar137 >> 0x20)) >> 1;
              sVar122 = (short)((ushort)(byte)((ulong)uVar126 >> 0x28) -
                               (ushort)(byte)((ulong)uVar137 >> 0x28)) >> 1;
              sVar123 = (short)((ushort)(byte)((ulong)uVar126 >> 0x30) -
                               (ushort)(byte)((ulong)uVar137 >> 0x30)) >> 1;
              sVar124 = (short)((ushort)(byte)((ulong)uVar126 >> 0x38) -
                               (ushort)(byte)((ulong)uVar137 >> 0x38)) >> 1;
              auVar158._0_8_ =
                   CONCAT26(CONCAT11(cVar99,uVar94) * CONCAT11(cVar99,uVar94),
                            CONCAT24(CONCAT11(cVar96,uVar92) * CONCAT11(cVar96,uVar92),
                                     CONCAT22(CONCAT11(cVar93,uVar91) * CONCAT11(cVar93,uVar91),
                                              CONCAT11(cVar90,uVar89) * CONCAT11(cVar90,uVar89))));
              auVar158._8_2_ = sVar101 * sVar101;
              auVar158._10_2_ = sVar103 * sVar103;
              auVar158._12_2_ = sVar105 * sVar105;
              auVar158._14_2_ = sVar108 * sVar108;
              sVar129 = CONCAT11(cVar93,uVar91) * sVar118;
              sVar130 = CONCAT11(cVar96,uVar92) * sVar119;
              sVar131 = CONCAT11(cVar99,uVar94) * sVar120;
              auVar157._0_8_ =
                   CONCAT26(sVar120 * sVar120,
                            CONCAT24(sVar119 * sVar119,CONCAT22(sVar118 * sVar118,sVar110 * sVar110)
                                    ));
              auVar157._8_2_ = sVar121 * sVar121;
              auVar157._10_2_ = sVar122 * sVar122;
              auVar157._12_2_ = sVar123 * sVar123;
              auVar157._14_2_ = sVar124 * sVar124;
              puVar48[1] = auVar157._8_8_;
              *puVar48 = auVar157._0_8_;
              puVar52[1] = CONCAT26(sVar108 * sVar124,
                                    CONCAT24(sVar105 * sVar123,
                                             CONCAT22(sVar103 * sVar122,sVar101 * sVar121)));
              *puVar52 = CONCAT17((char)((ushort)sVar131 >> 8),
                                  CONCAT16((char)sVar131,
                                           CONCAT15((char)((ushort)sVar130 >> 8),
                                                    CONCAT14((char)sVar130,
                                                             CONCAT13((char)((ushort)sVar129 >> 8),
                                                                      CONCAT12((char)sVar129,
                                                                               CONCAT11(cVar90,
                                                  uVar89) * sVar110))))));
              puVar50[1] = auVar158._8_8_;
              *puVar50 = auVar158._0_8_;
              puVar48 = puVar48 + 2;
              puVar52 = puVar52 + 2;
              puVar50 = puVar50 + 2;
            } while (uVar71 != uVar45);
            uVar64 = uVar71 + uVar64;
            if (uVar88 == uVar71) goto LAB_015c4724;
          }
        }
        lVar57 = (uVar64 + lVar73) * 2;
        lVar73 = 0;
        do {
          pbVar7 = (byte *)(param_1 + 1 + uVar64 + lVar87 * local_78 + lVar73);
          pbVar6 = (byte *)(param_1 + uVar64 + lVar87 * (local_78 + 1) + lVar73);
          pbVar26 = (byte *)(param_1 + uVar64 + lVar87 * (local_78 - 1) + lVar73);
          lVar59 = lVar73 * 2;
          lVar73 = lVar73 + 1;
          sVar130 = (short)((int)((uint)*pbVar6 - (uint)*pbVar26) >> 1);
          sVar129 = (short)((int)((uint)*pbVar7 - (uint)pbVar7[-2]) >> 1);
          *(short *)(lVar63 + lVar57 + lVar59) = sVar129 * sVar129;
          *(short *)(lVar55 + lVar57 + lVar59) = sVar130 * sVar129;
          *(short *)(lVar56 + lVar57 + lVar59) = sVar130 * sVar130;
        } while (uVar72 - uVar64 != lVar73);
      }
    }
LAB_015c4724:
    if (local_78 < 5) {
      local_78 = local_78 + 1;
      if (local_78 == param_3 - 1) {
        return;
      }
      goto LAB_015c4580;
    }
    uVar64 = local_78 + 1;
    iVar20 = iVar84 + (int)((local_78 & 0xffffffff) / 5) * -5;
    uVar21 = (iVar84 + 2U) % 5;
    uVar22 = (iVar84 + 4U) % 5;
    uVar23 = (iVar84 + 3U) % 5;
    lVar73 = (ulong)uVar22 * lVar67;
    uVar24 = (int)uVar64 + (int)((uVar64 & 0xffffffff) / 5) * -5;
    uVar79 = iVar20 * uVar19;
    lVar83 = (ulong)uVar23 * lVar67;
    lVar59 = (ulong)uVar24 * lVar67;
    lVar67 = (ulong)uVar21 * lVar67;
    lVar70 = lVar83 * 2;
    lVar82 = lVar73 * 2;
    lVar57 = lVar59 * 2;
    lVar68 = lVar67 * 2;
    uVar41 = *(undefined8 *)
              (lVar10 + (-(ulong)(uVar79 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar79 << 1));
    uVar111 = *(undefined8 *)(lVar10 + lVar70);
    uVar126 = *(undefined8 *)(lVar10 + lVar82);
    uVar137 = *(undefined8 *)(lVar10 + lVar57);
    uVar146 = *(undefined8 *)(lVar10 + lVar68);
    lVar69 = (long)(int)uVar79;
    iVar78 = (int)(short)uVar126 + (int)(short)uVar41 + (short)uVar146 * 6 +
             ((int)(short)uVar111 + (int)(short)uVar137) * 4;
    uVar89 = (undefined1)iVar78;
    uVar91 = (undefined1)((uint)iVar78 >> 8);
    uVar92 = (undefined1)((uint)iVar78 >> 0x10);
    uVar94 = (undefined1)((uint)iVar78 >> 0x18);
    iVar78 = (int)(short)((ulong)uVar126 >> 0x10) + (int)(short)((ulong)uVar41 >> 0x10) +
             (short)((ulong)uVar146 >> 0x10) * 6 +
             ((int)(short)((ulong)uVar111 >> 0x10) + (int)(short)((ulong)uVar137 >> 0x10)) * 4;
    uVar95 = (undefined1)iVar78;
    uVar97 = (undefined1)((uint)iVar78 >> 8);
    uVar98 = (undefined1)((uint)iVar78 >> 0x10);
    uVar100 = (undefined1)((uint)iVar78 >> 0x18);
    uVar86 = (int)(short)((ulong)uVar126 >> 0x20) + (int)(short)((ulong)uVar41 >> 0x20) +
             (short)((ulong)uVar146 >> 0x20) * 6 +
             ((int)(short)((ulong)uVar111 >> 0x20) + (int)(short)((ulong)uVar137 >> 0x20)) * 4;
    uVar79 = (int)(short)((ulong)uVar126 >> 0x30) + (int)(short)((ulong)uVar41 >> 0x30) +
             (short)((ulong)uVar146 >> 0x30) * 6 +
             ((int)(short)((ulong)uVar111 >> 0x30) + (int)(short)((ulong)uVar137 >> 0x30)) * 4;
    if (param_2 < 10) {
      uVar88 = 4;
      pauVar65 = pauVar14;
      if (4 < (int)uVar19) goto LAB_015c49e0;
    }
    else {
      lVar60 = 0;
      uVar88 = 4;
      uVar54 = uVar86;
      do {
        uVar111 = CONCAT26((short)(uVar79 >> 0x10),CONCAT24((short)uVar79,uVar54));
        iVar78 = CONCAT13(uVar94,CONCAT12(uVar92,CONCAT11(uVar91,uVar89)));
        uVar41 = CONCAT17(uVar100,CONCAT16(uVar98,CONCAT15(uVar97,CONCAT14(uVar95,iVar78))));
        auVar112._8_8_ = uVar111;
        auVar112._0_8_ = uVar41;
        uVar126 = *(undefined8 *)(lVar3 + lVar69 * 2 + lVar60);
        uVar137 = *(undefined8 *)(lVar3 + lVar59 * 2 + lVar60);
        uVar147 = *(undefined8 *)(lVar3 + lVar73 * 2 + lVar60);
        uVar152 = *(undefined8 *)(lVar3 + lVar83 * 2 + lVar60);
        uVar146 = *(undefined8 *)(lVar3 + lVar67 * 2 + lVar60);
        uVar88 = uVar88 + 4;
        iVar40 = (int)(short)uVar147 + (int)(short)uVar126 + (short)uVar146 * 6 +
                 ((int)(short)uVar152 + (int)(short)uVar137) * 4;
        uVar89 = (undefined1)iVar40;
        uVar91 = (undefined1)((uint)iVar40 >> 8);
        uVar92 = (undefined1)((uint)iVar40 >> 0x10);
        uVar94 = (undefined1)((uint)iVar40 >> 0x18);
        iVar42 = (int)(short)((ulong)uVar147 >> 0x10) + (int)(short)((ulong)uVar126 >> 0x10) +
                 (short)((ulong)uVar146 >> 0x10) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x10) + (int)(short)((ulong)uVar137 >> 0x10)) * 4;
        uVar95 = (undefined1)iVar42;
        uVar97 = (undefined1)((uint)iVar42 >> 8);
        uVar98 = (undefined1)((uint)iVar42 >> 0x10);
        uVar100 = (undefined1)((uint)iVar42 >> 0x18);
        uVar86 = (int)(short)((ulong)uVar147 >> 0x20) + (int)(short)((ulong)uVar126 >> 0x20) +
                 (short)((ulong)uVar146 >> 0x20) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x20) + (int)(short)((ulong)uVar137 >> 0x20)) * 4;
        uVar102 = (undefined2)uVar86;
        uVar104 = (undefined2)(uVar86 >> 0x10);
        uVar79 = (int)(short)((ulong)uVar147 >> 0x30) + (int)(short)((ulong)uVar126 >> 0x30) +
                 (short)((ulong)uVar146 >> 0x30) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x30) + (int)(short)((ulong)uVar137 >> 0x30)) * 4;
        uVar106 = (undefined2)uVar79;
        uVar109 = (undefined2)(uVar79 >> 0x10);
        auVar28[4] = uVar95;
        auVar28._0_4_ = iVar40;
        auVar28[5] = uVar97;
        auVar28[6] = uVar98;
        auVar28[7] = uVar100;
        auVar28._8_2_ = uVar102;
        auVar28._10_2_ = uVar104;
        auVar28._12_2_ = uVar106;
        auVar28._14_2_ = uVar109;
        auVar127 = NEON_ext(auVar112,auVar28,4,1);
        auVar29[4] = uVar95;
        auVar29._0_4_ = iVar40;
        auVar29[5] = uVar97;
        auVar29[6] = uVar98;
        auVar29[7] = uVar100;
        auVar29._8_2_ = uVar102;
        auVar29._10_2_ = uVar104;
        auVar29._12_2_ = uVar106;
        auVar29._14_2_ = uVar109;
        auVar148 = NEON_ext(auVar112,auVar29,0xc,1);
        auVar30[4] = uVar95;
        auVar30._0_4_ = iVar40;
        auVar30[5] = uVar97;
        auVar30[6] = uVar98;
        auVar30[7] = uVar100;
        auVar30._8_2_ = uVar102;
        auVar30._10_2_ = uVar104;
        auVar30._12_2_ = uVar106;
        auVar30._14_2_ = uVar109;
        auVar138 = NEON_ext(auVar112,auVar30,8,1);
        *(ulong *)(*pauVar14 + lVar60) =
             CONCAT26((short)(uVar79 + (int)((ulong)uVar111 >> 0x20) + auVar138._12_4_ * 6 +
                              (auVar148._12_4_ + auVar127._12_4_) * 4 >> 8),
                      CONCAT24((short)(uVar86 + uVar54 + auVar138._8_4_ * 6 +
                                       (auVar148._8_4_ + auVar127._8_4_) * 4 >> 8),
                               CONCAT22((short)((uint)(iVar42 + (int)((ulong)uVar41 >> 0x20) +
                                                       auVar138._4_4_ * 6 +
                                                      (auVar148._4_4_ + auVar127._4_4_) * 4) >> 8),
                                        (short)((uint)(iVar40 + iVar78 + auVar138._0_4_ * 6 +
                                                      (auVar148._0_4_ + auVar127._0_4_) * 4) >> 8)))
                     );
        lVar60 = lVar60 + 8;
        uVar54 = uVar86;
      } while ((long)uVar88 < lVar81);
      pauVar65 = (undefined1 (*) [16])(*pauVar14 + lVar60);
      if ((int)uVar88 < (int)uVar19) {
LAB_015c49e0:
        uVar88 = uVar88 & 0xffffffff;
        lVar60 = 0;
        uVar54 = (uint)CONCAT12(uVar98,CONCAT11(uVar97,uVar95));
        uVar85 = (uint)CONCAT12(uVar92,CONCAT11(uVar91,uVar89));
        do {
          uVar58 = uVar54;
          uVar54 = uVar86;
          uVar86 = uVar79;
          lVar75 = lVar60 * 2;
          uVar79 = (int)*(short *)(lVar10 + (lVar73 + uVar88) * 2 + lVar75) +
                   (int)*(short *)(lVar10 + (lVar69 + uVar88) * 2 + lVar75) +
                   ((int)*(short *)(lVar10 + (lVar83 + uVar88) * 2 + lVar75) +
                   (int)*(short *)(lVar10 + (lVar59 + uVar88) * 2 + lVar75)) * 4 +
                   *(short *)(lVar10 + (lVar67 + uVar88) * 2 + lVar75) * 6;
          lVar60 = lVar60 + 1;
          *(short *)(*pauVar65 + lVar75) =
               (short)(uVar85 + uVar54 * 6 + (uVar58 + uVar86) * 4 + uVar79 >> 8);
          uVar85 = uVar58;
        } while (uVar74 - uVar88 != lVar60);
      }
    }
    uVar41 = *(undefined8 *)(lVar11 + lVar57);
    uVar111 = *(undefined8 *)(lVar11 + lVar70);
    uVar126 = *(undefined8 *)(lVar11 + lVar82);
    uVar137 = *(undefined8 *)(lVar11 + lVar69 * 2);
    uVar146 = *(undefined8 *)(lVar11 + lVar68);
    iVar78 = (int)(short)uVar126 + (int)(short)uVar137 + (short)uVar146 * 6 +
             ((int)(short)uVar111 + (int)(short)uVar41) * 4;
    uVar89 = (undefined1)iVar78;
    uVar91 = (undefined1)((uint)iVar78 >> 8);
    uVar92 = (undefined1)((uint)iVar78 >> 0x10);
    uVar94 = (undefined1)((uint)iVar78 >> 0x18);
    iVar78 = (int)(short)((ulong)uVar126 >> 0x10) + (int)(short)((ulong)uVar137 >> 0x10) +
             (short)((ulong)uVar146 >> 0x10) * 6 +
             ((int)(short)((ulong)uVar111 >> 0x10) + (int)(short)((ulong)uVar41 >> 0x10)) * 4;
    uVar95 = (undefined1)iVar78;
    uVar97 = (undefined1)((uint)iVar78 >> 8);
    uVar98 = (undefined1)((uint)iVar78 >> 0x10);
    uVar100 = (undefined1)((uint)iVar78 >> 0x18);
    uVar86 = (int)(short)((ulong)uVar126 >> 0x20) + (int)(short)((ulong)uVar137 >> 0x20) +
             (short)((ulong)uVar146 >> 0x20) * 6 +
             ((int)(short)((ulong)uVar111 >> 0x20) + (int)(short)((ulong)uVar41 >> 0x20)) * 4;
    uVar79 = (int)(short)((ulong)uVar126 >> 0x30) + (int)(short)((ulong)uVar137 >> 0x30) +
             (short)((ulong)uVar146 >> 0x30) * 6 +
             ((int)(short)((ulong)uVar111 >> 0x30) + (int)(short)((ulong)uVar41 >> 0x30)) * 4;
    if (param_2 < 10) {
      uVar88 = 4;
      pauVar65 = pauVar15;
      if (4 < (int)uVar19) goto LAB_015c4b88;
    }
    else {
      lVar60 = 0;
      uVar88 = 4;
      uVar54 = uVar86;
      do {
        uVar111 = CONCAT26((short)(uVar79 >> 0x10),CONCAT24((short)uVar79,uVar54));
        iVar78 = CONCAT13(uVar94,CONCAT12(uVar92,CONCAT11(uVar91,uVar89)));
        uVar41 = CONCAT17(uVar100,CONCAT16(uVar98,CONCAT15(uVar97,CONCAT14(uVar95,iVar78))));
        auVar113._8_8_ = uVar111;
        auVar113._0_8_ = uVar41;
        uVar126 = *(undefined8 *)(lVar4 + lVar69 * 2 + lVar60);
        uVar137 = *(undefined8 *)(lVar4 + lVar59 * 2 + lVar60);
        uVar147 = *(undefined8 *)(lVar4 + lVar73 * 2 + lVar60);
        uVar152 = *(undefined8 *)(lVar4 + lVar83 * 2 + lVar60);
        uVar146 = *(undefined8 *)(lVar4 + lVar67 * 2 + lVar60);
        uVar88 = uVar88 + 4;
        iVar40 = (int)(short)uVar147 + (int)(short)uVar126 + (short)uVar146 * 6 +
                 ((int)(short)uVar152 + (int)(short)uVar137) * 4;
        uVar89 = (undefined1)iVar40;
        uVar91 = (undefined1)((uint)iVar40 >> 8);
        uVar92 = (undefined1)((uint)iVar40 >> 0x10);
        uVar94 = (undefined1)((uint)iVar40 >> 0x18);
        iVar42 = (int)(short)((ulong)uVar147 >> 0x10) + (int)(short)((ulong)uVar126 >> 0x10) +
                 (short)((ulong)uVar146 >> 0x10) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x10) + (int)(short)((ulong)uVar137 >> 0x10)) * 4;
        uVar95 = (undefined1)iVar42;
        uVar97 = (undefined1)((uint)iVar42 >> 8);
        uVar98 = (undefined1)((uint)iVar42 >> 0x10);
        uVar100 = (undefined1)((uint)iVar42 >> 0x18);
        uVar86 = (int)(short)((ulong)uVar147 >> 0x20) + (int)(short)((ulong)uVar126 >> 0x20) +
                 (short)((ulong)uVar146 >> 0x20) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x20) + (int)(short)((ulong)uVar137 >> 0x20)) * 4;
        uVar102 = (undefined2)uVar86;
        uVar104 = (undefined2)(uVar86 >> 0x10);
        uVar79 = (int)(short)((ulong)uVar147 >> 0x30) + (int)(short)((ulong)uVar126 >> 0x30) +
                 (short)((ulong)uVar146 >> 0x30) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x30) + (int)(short)((ulong)uVar137 >> 0x30)) * 4;
        uVar106 = (undefined2)uVar79;
        uVar109 = (undefined2)(uVar79 >> 0x10);
        auVar31[4] = uVar95;
        auVar31._0_4_ = iVar40;
        auVar31[5] = uVar97;
        auVar31[6] = uVar98;
        auVar31[7] = uVar100;
        auVar31._8_2_ = uVar102;
        auVar31._10_2_ = uVar104;
        auVar31._12_2_ = uVar106;
        auVar31._14_2_ = uVar109;
        auVar127 = NEON_ext(auVar113,auVar31,4,1);
        auVar32[4] = uVar95;
        auVar32._0_4_ = iVar40;
        auVar32[5] = uVar97;
        auVar32[6] = uVar98;
        auVar32[7] = uVar100;
        auVar32._8_2_ = uVar102;
        auVar32._10_2_ = uVar104;
        auVar32._12_2_ = uVar106;
        auVar32._14_2_ = uVar109;
        auVar148 = NEON_ext(auVar113,auVar32,0xc,1);
        auVar33[4] = uVar95;
        auVar33._0_4_ = iVar40;
        auVar33[5] = uVar97;
        auVar33[6] = uVar98;
        auVar33[7] = uVar100;
        auVar33._8_2_ = uVar102;
        auVar33._10_2_ = uVar104;
        auVar33._12_2_ = uVar106;
        auVar33._14_2_ = uVar109;
        auVar138 = NEON_ext(auVar113,auVar33,8,1);
        *(ulong *)(*pauVar15 + lVar60) =
             CONCAT26((short)(uVar79 + (int)((ulong)uVar111 >> 0x20) + auVar138._12_4_ * 6 +
                              (auVar148._12_4_ + auVar127._12_4_) * 4 >> 8),
                      CONCAT24((short)(uVar86 + uVar54 + auVar138._8_4_ * 6 +
                                       (auVar148._8_4_ + auVar127._8_4_) * 4 >> 8),
                               CONCAT22((short)((uint)(iVar42 + (int)((ulong)uVar41 >> 0x20) +
                                                       auVar138._4_4_ * 6 +
                                                      (auVar148._4_4_ + auVar127._4_4_) * 4) >> 8),
                                        (short)((uint)(iVar40 + iVar78 + auVar138._0_4_ * 6 +
                                                      (auVar148._0_4_ + auVar127._0_4_) * 4) >> 8)))
                     );
        lVar60 = lVar60 + 8;
        uVar54 = uVar86;
      } while ((long)uVar88 < lVar81);
      pauVar65 = (undefined1 (*) [16])(*pauVar15 + lVar60);
      if ((int)uVar88 < (int)uVar19) {
LAB_015c4b88:
        uVar88 = uVar88 & 0xffffffff;
        lVar60 = 0;
        uVar54 = (uint)CONCAT12(uVar98,CONCAT11(uVar97,uVar95));
        uVar85 = (uint)CONCAT12(uVar92,CONCAT11(uVar91,uVar89));
        do {
          uVar58 = uVar54;
          uVar54 = uVar86;
          uVar86 = uVar79;
          lVar75 = lVar60 * 2;
          lVar60 = lVar60 + 1;
          uVar79 = (int)*(short *)(lVar11 + (lVar73 + uVar88) * 2 + lVar75) +
                   (int)*(short *)(lVar11 + (lVar69 + uVar88) * 2 + lVar75) +
                   ((int)*(short *)(lVar11 + (lVar83 + uVar88) * 2 + lVar75) +
                   (int)*(short *)(lVar11 + (lVar59 + uVar88) * 2 + lVar75)) * 4 +
                   *(short *)(lVar11 + (lVar67 + uVar88) * 2 + lVar75) * 6;
          *(short *)(*pauVar65 + lVar75) =
               (short)(uVar85 + uVar54 * 6 + (uVar58 + uVar86) * 4 + uVar79 >> 8);
          uVar85 = uVar58;
        } while (uVar74 - uVar88 != lVar60);
      }
    }
    uVar41 = *(undefined8 *)(lVar13 + lVar69 * 2);
    uVar137 = *(undefined8 *)(lVar13 + lVar70);
    uVar111 = *(undefined8 *)(lVar13 + lVar57);
    uVar126 = *(undefined8 *)(lVar13 + lVar82);
    uVar146 = *(undefined8 *)(lVar13 + lVar68);
    iVar78 = (int)(short)uVar126 + (int)(short)uVar41 + (short)uVar146 * 6 +
             ((int)(short)uVar137 + (int)(short)uVar111) * 4;
    uVar89 = (undefined1)iVar78;
    uVar91 = (undefined1)((uint)iVar78 >> 8);
    uVar92 = (undefined1)((uint)iVar78 >> 0x10);
    uVar94 = (undefined1)((uint)iVar78 >> 0x18);
    iVar78 = (int)(short)((ulong)uVar126 >> 0x10) + (int)(short)((ulong)uVar41 >> 0x10) +
             (short)((ulong)uVar146 >> 0x10) * 6 +
             ((int)(short)((ulong)uVar137 >> 0x10) + (int)(short)((ulong)uVar111 >> 0x10)) * 4;
    uVar95 = (undefined1)iVar78;
    uVar97 = (undefined1)((uint)iVar78 >> 8);
    uVar98 = (undefined1)((uint)iVar78 >> 0x10);
    uVar100 = (undefined1)((uint)iVar78 >> 0x18);
    uVar86 = (int)(short)((ulong)uVar126 >> 0x20) + (int)(short)((ulong)uVar41 >> 0x20) +
             (short)((ulong)uVar146 >> 0x20) * 6 +
             ((int)(short)((ulong)uVar137 >> 0x20) + (int)(short)((ulong)uVar111 >> 0x20)) * 4;
    uVar79 = (int)(short)((ulong)uVar126 >> 0x30) + (int)(short)((ulong)uVar41 >> 0x30) +
             (short)((ulong)uVar146 >> 0x30) * 6 +
             ((int)(short)((ulong)uVar137 >> 0x30) + (int)(short)((ulong)uVar111 >> 0x30)) * 4;
    if (param_2 < 10) {
      uVar88 = 4;
      pauVar65 = pauVar12;
      if (4 < (int)uVar19) goto LAB_015c4d50;
    }
    else {
      lVar57 = 0;
      uVar88 = 4;
      uVar54 = uVar86;
      do {
        uVar111 = CONCAT26((short)(uVar79 >> 0x10),CONCAT24((short)uVar79,uVar54));
        iVar78 = CONCAT13(uVar94,CONCAT12(uVar92,CONCAT11(uVar91,uVar89)));
        uVar41 = CONCAT17(uVar100,CONCAT16(uVar98,CONCAT15(uVar97,CONCAT14(uVar95,iVar78))));
        auVar114._8_8_ = uVar111;
        auVar114._0_8_ = uVar41;
        uVar126 = *(undefined8 *)(lVar5 + lVar69 * 2 + lVar57);
        uVar137 = *(undefined8 *)(lVar5 + lVar59 * 2 + lVar57);
        uVar147 = *(undefined8 *)(lVar5 + lVar73 * 2 + lVar57);
        uVar152 = *(undefined8 *)(lVar5 + lVar83 * 2 + lVar57);
        uVar146 = *(undefined8 *)(lVar5 + lVar67 * 2 + lVar57);
        uVar88 = uVar88 + 4;
        iVar40 = (int)(short)uVar147 + (int)(short)uVar126 + (short)uVar146 * 6 +
                 ((int)(short)uVar152 + (int)(short)uVar137) * 4;
        uVar89 = (undefined1)iVar40;
        uVar91 = (undefined1)((uint)iVar40 >> 8);
        uVar92 = (undefined1)((uint)iVar40 >> 0x10);
        uVar94 = (undefined1)((uint)iVar40 >> 0x18);
        iVar42 = (int)(short)((ulong)uVar147 >> 0x10) + (int)(short)((ulong)uVar126 >> 0x10) +
                 (short)((ulong)uVar146 >> 0x10) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x10) + (int)(short)((ulong)uVar137 >> 0x10)) * 4;
        uVar95 = (undefined1)iVar42;
        uVar97 = (undefined1)((uint)iVar42 >> 8);
        uVar98 = (undefined1)((uint)iVar42 >> 0x10);
        uVar100 = (undefined1)((uint)iVar42 >> 0x18);
        uVar86 = (int)(short)((ulong)uVar147 >> 0x20) + (int)(short)((ulong)uVar126 >> 0x20) +
                 (short)((ulong)uVar146 >> 0x20) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x20) + (int)(short)((ulong)uVar137 >> 0x20)) * 4;
        uVar102 = (undefined2)uVar86;
        uVar104 = (undefined2)(uVar86 >> 0x10);
        uVar79 = (int)(short)((ulong)uVar147 >> 0x30) + (int)(short)((ulong)uVar126 >> 0x30) +
                 (short)((ulong)uVar146 >> 0x30) * 6 +
                 ((int)(short)((ulong)uVar152 >> 0x30) + (int)(short)((ulong)uVar137 >> 0x30)) * 4;
        uVar106 = (undefined2)uVar79;
        uVar109 = (undefined2)(uVar79 >> 0x10);
        auVar34[4] = uVar95;
        auVar34._0_4_ = iVar40;
        auVar34[5] = uVar97;
        auVar34[6] = uVar98;
        auVar34[7] = uVar100;
        auVar34._8_2_ = uVar102;
        auVar34._10_2_ = uVar104;
        auVar34._12_2_ = uVar106;
        auVar34._14_2_ = uVar109;
        auVar127 = NEON_ext(auVar114,auVar34,4,1);
        auVar35[4] = uVar95;
        auVar35._0_4_ = iVar40;
        auVar35[5] = uVar97;
        auVar35[6] = uVar98;
        auVar35[7] = uVar100;
        auVar35._8_2_ = uVar102;
        auVar35._10_2_ = uVar104;
        auVar35._12_2_ = uVar106;
        auVar35._14_2_ = uVar109;
        auVar148 = NEON_ext(auVar114,auVar35,0xc,1);
        auVar36[4] = uVar95;
        auVar36._0_4_ = iVar40;
        auVar36[5] = uVar97;
        auVar36[6] = uVar98;
        auVar36[7] = uVar100;
        auVar36._8_2_ = uVar102;
        auVar36._10_2_ = uVar104;
        auVar36._12_2_ = uVar106;
        auVar36._14_2_ = uVar109;
        auVar138 = NEON_ext(auVar114,auVar36,8,1);
        *(ulong *)(*pauVar12 + lVar57) =
             CONCAT26((short)(uVar79 + (int)((ulong)uVar111 >> 0x20) + auVar138._12_4_ * 6 +
                              (auVar148._12_4_ + auVar127._12_4_) * 4 >> 8),
                      CONCAT24((short)(uVar86 + uVar54 + auVar138._8_4_ * 6 +
                                       (auVar148._8_4_ + auVar127._8_4_) * 4 >> 8),
                               CONCAT22((short)((uint)(iVar42 + (int)((ulong)uVar41 >> 0x20) +
                                                       auVar138._4_4_ * 6 +
                                                      (auVar148._4_4_ + auVar127._4_4_) * 4) >> 8),
                                        (short)((uint)(iVar40 + iVar78 + auVar138._0_4_ * 6 +
                                                      (auVar148._0_4_ + auVar127._0_4_) * 4) >> 8)))
                     );
        lVar57 = lVar57 + 8;
        uVar54 = uVar86;
      } while ((long)uVar88 < lVar81);
      pauVar65 = (undefined1 (*) [16])(*pauVar12 + lVar57);
      if ((int)uVar88 < (int)uVar19) {
LAB_015c4d50:
        uVar88 = uVar88 & 0xffffffff;
        lVar57 = 0;
        uVar54 = (uint)CONCAT12(uVar98,CONCAT11(uVar97,uVar95));
        uVar85 = (uint)CONCAT12(uVar92,CONCAT11(uVar91,uVar89));
        do {
          uVar58 = uVar54;
          uVar54 = uVar86;
          uVar86 = uVar79;
          lVar68 = lVar57 * 2;
          lVar57 = lVar57 + 1;
          uVar79 = (int)*(short *)(lVar13 + (lVar73 + uVar88) * 2 + lVar68) +
                   (int)*(short *)(lVar13 + (lVar69 + uVar88) * 2 + lVar68) +
                   ((int)*(short *)(lVar13 + (lVar83 + uVar88) * 2 + lVar68) +
                   (int)*(short *)(lVar13 + (lVar59 + uVar88) * 2 + lVar68)) * 4 +
                   *(short *)(lVar13 + (lVar67 + uVar88) * 2 + lVar68) * 6;
          *(short *)(*pauVar65 + lVar68) =
               (short)(uVar85 + uVar54 * 6 + (uVar58 + uVar86) * 4 + uVar79 >> 8);
          uVar85 = uVar58;
        } while (uVar74 - uVar88 != lVar57);
      }
    }
    iVar20 = iVar20 * uVar17;
    pauVar65 = (undefined1 (*) [16])(lVar62 + (long)iVar20 * 4);
    pauVar46 = pauVar15;
    pauVar49 = pauVar14;
    pauVar66 = pauVar12;
    pauVar76 = pauVar65;
    if (param_2 < 0xe) {
      uVar79 = 0;
    }
    else {
      if (uVar16 != 0) {
        lVar67 = 0;
        iVar78 = -(uVar2 & 0x3ffffffe);
        do {
          lVar73 = lVar67;
          puVar48 = (undefined8 *)(*pauVar14 + lVar73);
          psVar8 = (short *)(*pauVar12 + lVar73);
          uVar111 = puVar48[1];
          sVar125 = (short)((ulong)uVar111 >> 0x30);
          uVar41 = *puVar48;
          sVar101 = *psVar8;
          sVar103 = psVar8[4];
          sVar105 = psVar8[5];
          sVar108 = psVar8[6];
          sVar110 = psVar8[7];
          psVar9 = (short *)(*pauVar15 + lVar73);
          sVar118 = *psVar9;
          sVar119 = psVar9[4];
          sVar120 = psVar9[5];
          sVar121 = psVar9[6];
          sVar122 = psVar9[7];
          iVar78 = iVar78 + 2;
          sVar123 = (short)((ulong)uVar111 >> 0x10);
          sVar124 = (short)((ulong)uVar111 >> 0x20);
          sVar129 = (short)((ulong)uVar41 >> 0x10);
          sVar130 = (short)((ulong)uVar41 >> 0x20);
          sVar131 = (short)((ulong)uVar41 >> 0x30);
          iVar150 = (int)sVar103 + (int)(short)uVar111;
          iVar154 = (int)sVar105 + (int)sVar123;
          iVar155 = (int)sVar108 + (int)sVar124;
          iVar156 = (int)sVar110 + (int)sVar125;
          iVar40 = (int)sVar101 + (int)(short)uVar41;
          iVar42 = (int)psVar8[1] + (int)sVar129;
          iVar43 = (int)psVar8[2] + (int)sVar130;
          iVar151 = (int)psVar8[3] + (int)sVar131;
          iVar40 = iVar40 * iVar40;
          iVar42 = iVar42 * iVar42;
          iVar43 = iVar43 * iVar43;
          iVar151 = iVar151 * iVar151;
          iVar42 = ((int)sVar129 * (int)psVar8[1] - (int)psVar9[1] * (int)psVar9[1]) -
                   CONCAT13((char)(iVar42 >> 0x1c),(int3)(iVar42 >> 4));
          iVar151 = ((int)sVar131 * (int)psVar8[3] - (int)psVar9[3] * (int)psVar9[3]) -
                    CONCAT22((short)(iVar151 >> 0x14),(short)(iVar151 >> 4));
          *(ulong *)(*pauVar76 + 8) =
               CONCAT26((short)((uint)iVar151 >> 0x10),
                        CONCAT24((short)iVar151,
                                 ((int)sVar130 * (int)psVar8[2] - (int)psVar9[2] * (int)psVar9[2]) -
                                 CONCAT22((short)(iVar43 >> 0x14),(short)(iVar43 >> 4))));
          *(ulong *)*pauVar76 =
               CONCAT17((char)((uint)iVar42 >> 0x18),
                        CONCAT16((char)((uint)iVar42 >> 0x10),
                                 CONCAT15((char)((uint)iVar42 >> 8),
                                          CONCAT14((char)iVar42,
                                                   ((int)(short)uVar41 * (int)sVar101 -
                                                   (int)sVar118 * (int)sVar118) -
                                                   CONCAT13((char)(iVar40 >> 0x1c),
                                                            (int3)(iVar40 >> 4))))));
          *(int *)pauVar76[2] =
               ((int)sVar124 * (int)sVar108 - (int)sVar121 * (int)sVar121) -
               (iVar155 * iVar155 >> 4);
          *(int *)(pauVar76[2] + 4) =
               ((int)sVar125 * (int)sVar110 - (int)sVar122 * (int)sVar122) -
               (iVar156 * iVar156 >> 4);
          *(int *)pauVar76[1] =
               ((int)(short)uVar111 * (int)sVar103 - (int)sVar119 * (int)sVar119) -
               (iVar150 * iVar150 >> 4);
          *(int *)(pauVar76[1] + 4) =
               ((int)sVar123 * (int)sVar105 - (int)sVar120 * (int)sVar120) -
               (iVar154 * iVar154 >> 4);
          uVar111 = puVar48[3];
          sVar108 = (short)((ulong)uVar111 >> 0x30);
          uVar41 = puVar48[2];
          sVar101 = psVar8[8];
          auVar127 = *(undefined1 (*) [16])(psVar9 + 8);
          sVar103 = (short)((ulong)uVar111 >> 0x10);
          sVar105 = (short)((ulong)uVar111 >> 0x20);
          sVar129 = (short)((ulong)uVar41 >> 0x10);
          sVar130 = (short)((ulong)uVar41 >> 0x20);
          sVar131 = (short)((ulong)uVar41 >> 0x30);
          iVar150 = (int)psVar8[0xc] + (int)(short)uVar111;
          iVar154 = (int)psVar8[0xd] + (int)sVar103;
          iVar155 = (int)psVar8[0xe] + (int)sVar105;
          iVar156 = (int)psVar8[0xf] + (int)sVar108;
          iVar40 = (int)sVar101 + (int)(short)uVar41;
          iVar42 = (int)psVar8[9] + (int)sVar129;
          iVar43 = (int)psVar8[10] + (int)sVar130;
          iVar151 = (int)psVar8[0xb] + (int)sVar131;
          iVar40 = iVar40 * iVar40;
          iVar42 = iVar42 * iVar42;
          iVar43 = iVar43 * iVar43;
          iVar151 = iVar151 * iVar151;
          auVar115._0_8_ =
               CONCAT44(((int)sVar103 * (int)psVar8[0xd] -
                        (int)auVar127._10_2_ * (int)auVar127._10_2_) - (iVar154 * iVar154 >> 4),
                        ((int)(short)uVar111 * (int)psVar8[0xc] -
                        (int)auVar127._8_2_ * (int)auVar127._8_2_) - (iVar150 * iVar150 >> 4));
          auVar115._8_4_ =
               ((int)sVar105 * (int)psVar8[0xe] - (int)auVar127._12_2_ * (int)auVar127._12_2_) -
               (iVar155 * iVar155 >> 4);
          auVar115._12_4_ =
               ((int)sVar108 * (int)psVar8[0xf] - (int)auVar127._14_2_ * (int)auVar127._14_2_) -
               (iVar156 * iVar156 >> 4);
          iVar42 = ((int)sVar129 * (int)psVar8[9] - (int)auVar127._2_2_ * (int)auVar127._2_2_) -
                   CONCAT13((char)(iVar42 >> 0x1c),(int3)(iVar42 >> 4));
          iVar151 = ((int)sVar131 * (int)psVar8[0xb] - (int)auVar127._6_2_ * (int)auVar127._6_2_) -
                    CONCAT22((short)(iVar151 >> 0x14),(short)(iVar151 >> 4));
          *(ulong *)(pauVar76[2] + 8) =
               CONCAT26((short)((uint)iVar151 >> 0x10),
                        CONCAT24((short)iVar151,
                                 ((int)sVar130 * (int)psVar8[10] -
                                 (int)auVar127._4_2_ * (int)auVar127._4_2_) -
                                 CONCAT22((short)(iVar43 >> 0x14),(short)(iVar43 >> 4))));
          *(ulong *)pauVar76[2] =
               CONCAT17((char)((uint)iVar42 >> 0x18),
                        CONCAT16((char)((uint)iVar42 >> 0x10),
                                 CONCAT15((char)((uint)iVar42 >> 8),
                                          CONCAT14((char)iVar42,
                                                   ((int)(short)uVar41 * (int)sVar101 -
                                                   (int)auVar127._0_2_ * (int)auVar127._0_2_) -
                                                   CONCAT13((char)(iVar40 >> 0x1c),
                                                            (int3)(iVar40 >> 4))))));
          *(long *)(pauVar76[3] + 8) = auVar115._8_8_;
          *(undefined8 *)pauVar76[3] = auVar115._0_8_;
          pauVar76 = pauVar76 + 4;
          lVar67 = lVar73 + 0x20;
        } while (iVar78 != 0);
        pauVar49 = (undefined1 (*) [16])(pauVar14[2] + lVar73);
        pauVar46 = (undefined1 (*) [16])(pauVar15[2] + lVar73);
        pauVar66 = (undefined1 (*) [16])(pauVar12[2] + lVar73);
      }
      uVar79 = uVar17 & 0xfffffff8;
      if ((uVar2 & 1) != 0) {
        uVar111 = *(undefined8 *)(*pauVar49 + 8);
        sVar108 = (short)((ulong)uVar111 >> 0x30);
        uVar41 = *(undefined8 *)*pauVar49;
        sVar101 = *(short *)*pauVar46;
        auVar127 = *pauVar66;
        sVar103 = (short)((ulong)uVar111 >> 0x10);
        sVar105 = (short)((ulong)uVar111 >> 0x20);
        sVar129 = (short)((ulong)uVar41 >> 0x10);
        sVar130 = (short)((ulong)uVar41 >> 0x20);
        sVar131 = (short)((ulong)uVar41 >> 0x30);
        iVar151 = (int)auVar127._8_2_ + (int)(short)uVar111;
        iVar150 = (int)auVar127._10_2_ + (int)sVar103;
        iVar154 = (int)auVar127._12_2_ + (int)sVar105;
        iVar155 = (int)auVar127._14_2_ + (int)sVar108;
        iVar78 = (int)auVar127._0_2_ + (int)(short)uVar41;
        iVar40 = (int)auVar127._2_2_ + (int)sVar129;
        iVar42 = (int)auVar127._4_2_ + (int)sVar130;
        iVar43 = (int)auVar127._6_2_ + (int)sVar131;
        iVar78 = iVar78 * iVar78;
        iVar40 = iVar40 * iVar40;
        iVar42 = iVar42 * iVar42;
        iVar43 = iVar43 * iVar43;
        auVar116._0_8_ =
             CONCAT44(((int)sVar103 * (int)auVar127._10_2_ -
                      (int)*(short *)(*pauVar46 + 10) * (int)*(short *)(*pauVar46 + 10)) -
                      (iVar150 * iVar150 >> 4),
                      ((int)(short)uVar111 * (int)auVar127._8_2_ -
                      (int)*(short *)(*pauVar46 + 8) * (int)*(short *)(*pauVar46 + 8)) -
                      (iVar151 * iVar151 >> 4));
        auVar116._8_4_ =
             ((int)sVar105 * (int)auVar127._12_2_ -
             (int)*(short *)(*pauVar46 + 0xc) * (int)*(short *)(*pauVar46 + 0xc)) -
             (iVar154 * iVar154 >> 4);
        auVar116._12_4_ =
             ((int)sVar108 * (int)auVar127._14_2_ -
             (int)*(short *)(*pauVar46 + 0xe) * (int)*(short *)(*pauVar46 + 0xe)) -
             (iVar155 * iVar155 >> 4);
        iVar40 = ((int)sVar129 * (int)auVar127._2_2_ -
                 (int)*(short *)(*pauVar46 + 2) * (int)*(short *)(*pauVar46 + 2)) -
                 CONCAT13((char)(iVar40 >> 0x1c),(int3)(iVar40 >> 4));
        iVar43 = ((int)sVar131 * (int)auVar127._6_2_ -
                 (int)*(short *)(*pauVar46 + 6) * (int)*(short *)(*pauVar46 + 6)) -
                 CONCAT22((short)(iVar43 >> 0x14),(short)(iVar43 >> 4));
        *(ulong *)(*pauVar76 + 8) =
             CONCAT26((short)((uint)iVar43 >> 0x10),
                      CONCAT24((short)iVar43,
                               ((int)sVar130 * (int)auVar127._4_2_ -
                               (int)*(short *)(*pauVar46 + 4) * (int)*(short *)(*pauVar46 + 4)) -
                               CONCAT22((short)(iVar42 >> 0x14),(short)(iVar42 >> 4))));
        *(ulong *)*pauVar76 =
             CONCAT17((char)((uint)iVar40 >> 0x18),
                      CONCAT16((char)((uint)iVar40 >> 0x10),
                               CONCAT15((char)((uint)iVar40 >> 8),
                                        CONCAT14((char)iVar40,
                                                 ((int)(short)uVar41 * (int)auVar127._0_2_ -
                                                 (int)sVar101 * (int)sVar101) -
                                                 CONCAT13((char)(iVar78 >> 0x1c),(int3)(iVar78 >> 4)
                                                         )))));
        *(long *)(pauVar76[1] + 8) = auVar116._8_8_;
        *(undefined8 *)pauVar76[1] = auVar116._0_8_;
        pauVar46 = pauVar46 + 1;
        pauVar49 = pauVar49 + 1;
        pauVar66 = pauVar66 + 1;
        pauVar76 = pauVar76 + 2;
      }
    }
    if ((int)uVar79 < (int)uVar17) {
      uVar86 = (param_2 + -7) - uVar79;
      if (6 < uVar86) {
        lVar67 = (ulong)uVar86 * 2;
        pauVar61 = (undefined1 (*) [16])(*pauVar76 + (ulong)uVar86 * 4 + 4);
        if ((((undefined1 (*) [16])(*pauVar66 + lVar67 + 2) <= pauVar76 || pauVar61 <= pauVar66) &&
            ((undefined1 (*) [16])(*pauVar46 + lVar67 + 2) <= pauVar76 || pauVar61 <= pauVar46)) &&
           ((undefined1 (*) [16])(*pauVar49 + lVar67 + 2) <= pauVar76 || pauVar61 <= pauVar49)) {
          uVar88 = (ulong)uVar86 + 1;
          uVar71 = uVar88 & 0x1fffffff8;
          lVar67 = uVar71 * 2;
          pauVar61 = pauVar76 + 1;
          puVar48 = (undefined8 *)(*pauVar66 + 8);
          puVar52 = (undefined8 *)(*pauVar46 + 8);
          pauVar76 = (undefined1 (*) [16])(*pauVar76 + uVar71 * 4);
          uVar79 = uVar79 + (int)uVar71;
          pauVar46 = (undefined1 (*) [16])(*pauVar46 + lVar67);
          pauVar66 = (undefined1 (*) [16])(*pauVar66 + lVar67);
          puVar50 = (undefined8 *)(*pauVar49 + 8);
          uVar45 = uVar71;
          do {
            uVar41 = *(undefined8 *)*(undefined1 (*) [16])(puVar50 + -1);
            uVar111 = *puVar50;
            uVar146 = *(undefined8 *)*(undefined1 (*) [16])(puVar48 + -1);
            uVar147 = *puVar48;
            uVar126 = *(undefined8 *)*(undefined1 (*) [16])(puVar52 + -1);
            uVar137 = *puVar52;
            puVar48 = puVar48 + 2;
            puVar52 = puVar52 + 2;
            sVar122 = (short)((ulong)uVar146 >> 0x10);
            sVar123 = (short)((ulong)uVar146 >> 0x20);
            sVar124 = (short)((ulong)uVar146 >> 0x30);
            sVar129 = (short)((ulong)uVar41 >> 0x10);
            sVar130 = (short)((ulong)uVar41 >> 0x20);
            sVar131 = (short)((ulong)uVar41 >> 0x30);
            sVar125 = (short)((ulong)uVar147 >> 0x10);
            sVar132 = (short)((ulong)uVar147 >> 0x20);
            sVar133 = (short)((ulong)uVar147 >> 0x30);
            sVar101 = (short)((ulong)uVar111 >> 0x10);
            sVar103 = (short)((ulong)uVar111 >> 0x20);
            sVar105 = (short)((ulong)uVar111 >> 0x30);
            iVar78 = (int)(short)uVar146 + (int)(short)uVar41;
            iVar40 = (int)sVar122 + (int)sVar129;
            iVar42 = (int)sVar123 + (int)sVar130;
            iVar43 = (int)sVar124 + (int)sVar131;
            iVar151 = (int)(short)uVar147 + (int)(short)uVar111;
            iVar150 = (int)sVar125 + (int)sVar101;
            iVar154 = (int)sVar132 + (int)sVar103;
            iVar155 = (int)sVar133 + (int)sVar105;
            uVar86 = iVar78 * iVar78;
            uVar54 = iVar40 * iVar40;
            uVar85 = iVar42 * iVar42;
            uVar58 = iVar43 * iVar43;
            sVar108 = (short)((ulong)uVar126 >> 0x10);
            sVar110 = (short)((ulong)uVar126 >> 0x20);
            sVar118 = (short)((ulong)uVar126 >> 0x30);
            sVar119 = (short)((ulong)uVar137 >> 0x10);
            sVar120 = (short)((ulong)uVar137 >> 0x20);
            sVar121 = (short)((ulong)uVar137 >> 0x30);
            iVar78 = ((int)sVar122 * (int)sVar129 - (int)sVar108 * (int)sVar108) -
                     CONCAT13((byte)(uVar54 >> 0x1c),(int3)(uVar54 >> 4));
            iVar40 = ((int)sVar124 * (int)sVar131 - (int)sVar118 * (int)sVar118) -
                     CONCAT22((ushort)(uVar58 >> 0x14),(short)(uVar58 >> 4));
            auVar117._0_8_ =
                 CONCAT44(((int)sVar125 * (int)sVar101 - (int)sVar119 * (int)sVar119) -
                          ((uint)(iVar150 * iVar150) >> 4),
                          ((int)(short)uVar147 * (int)(short)uVar111 -
                          (int)(short)uVar137 * (int)(short)uVar137) -
                          ((uint)(iVar151 * iVar151) >> 4));
            auVar117._8_4_ =
                 ((int)sVar132 * (int)sVar103 - (int)sVar120 * (int)sVar120) -
                 ((uint)(iVar154 * iVar154) >> 4);
            auVar117._12_4_ =
                 ((int)sVar133 * (int)sVar105 - (int)sVar121 * (int)sVar121) -
                 ((uint)(iVar155 * iVar155) >> 4);
            uVar45 = uVar45 - 8;
            *(ulong *)(pauVar61[-1] + 8) =
                 CONCAT26((short)((uint)iVar40 >> 0x10),
                          CONCAT24((short)iVar40,
                                   ((int)sVar123 * (int)sVar130 - (int)sVar110 * (int)sVar110) -
                                   CONCAT22((ushort)(uVar85 >> 0x14),(short)(uVar85 >> 4))));
            *(ulong *)pauVar61[-1] =
                 CONCAT17((char)((uint)iVar78 >> 0x18),
                          CONCAT16((char)((uint)iVar78 >> 0x10),
                                   CONCAT15((char)((uint)iVar78 >> 8),
                                            CONCAT14((char)iVar78,
                                                     ((int)(short)uVar146 * (int)(short)uVar41 -
                                                     (int)(short)uVar126 * (int)(short)uVar126) -
                                                     CONCAT13((byte)(uVar86 >> 0x1c),
                                                              (int3)(uVar86 >> 4))))));
            *(long *)(*pauVar61 + 8) = auVar117._8_8_;
            *(undefined8 *)*pauVar61 = auVar117._0_8_;
            pauVar61 = pauVar61 + 2;
            puVar50 = puVar50 + 2;
          } while (uVar45 != 0);
          pauVar49 = (undefined1 (*) [16])(*pauVar49 + lVar67);
          if (uVar88 == uVar71) goto LAB_015c4fbc;
        }
      }
      iVar78 = uVar17 - uVar79;
      do {
        iVar78 = iVar78 + -1;
        iVar40 = (int)*(short *)*pauVar66 + (int)*(short *)*pauVar49;
        *(uint *)*pauVar76 =
             ((int)*(short *)*pauVar66 * (int)*(short *)*pauVar49 -
             (int)*(short *)*pauVar46 * (int)*(short *)*pauVar46) - ((uint)(iVar40 * iVar40) >> 4);
        pauVar46 = (undefined1 (*) [16])(*pauVar46 + 2);
        pauVar49 = (undefined1 (*) [16])(*pauVar49 + 2);
        pauVar66 = (undefined1 (*) [16])(*pauVar66 + 2);
        pauVar76 = (undefined1 (*) [16])(*pauVar76 + 4);
      } while (iVar78 != 0);
    }
LAB_015c4fbc:
    if (8 < local_78) {
      iVar78 = uVar24 * uVar17;
      pauVar76 = (undefined1 (*) [16])(lVar62 + (long)iVar78 * 4);
      iVar40 = uVar21 * uVar17;
      iVar42 = uVar23 * uVar17;
      pVar1 = (unkbyte10 *)(lVar62 + (long)iVar42 * 4);
      iVar43 = uVar22 * uVar17;
      pauVar49 = (undefined1 (*) [16])(lVar62 + (long)iVar40 * 4);
      pauVar46 = (undefined1 (*) [16])(lVar62 + (long)iVar43 * 4);
      uVar41 = *(undefined8 *)((long)pVar1 + 8);
      uVar102 = (undefined2)uVar41;
      uVar104 = (undefined2)((ulong)uVar41 >> 0x10);
      uVar106 = (undefined2)((ulong)uVar41 >> 0x20);
      uVar109 = (undefined2)((ulong)uVar41 >> 0x30);
      uVar41 = *(undefined8 *)pVar1;
      uVar89 = (undefined1)uVar41;
      uVar91 = (undefined1)((ulong)uVar41 >> 8);
      uVar92 = (undefined1)((ulong)uVar41 >> 0x10);
      uVar94 = (undefined1)((ulong)uVar41 >> 0x18);
      uVar95 = (undefined1)((ulong)uVar41 >> 0x20);
      uVar97 = (undefined1)((ulong)uVar41 >> 0x28);
      uVar98 = (undefined1)((ulong)uVar41 >> 0x30);
      uVar100 = (undefined1)((ulong)uVar41 >> 0x38);
      if (param_2 < 0xe) {
        uVar79 = 4;
        if (4 < (int)uVar17) goto LAB_015c5388;
      }
      else {
        auVar127 = NEON_smax(*pauVar76,*pauVar49,4);
        auVar138 = NEON_smax(*pauVar46,*pauVar65,4);
        auVar127 = NEON_smax(auVar127,auVar138,4);
        iVar151 = iVar84 + -4;
        lVar57 = (long)iVar42 * 4;
        auVar37._10_2_ = uVar104;
        auVar37._0_10_ = *pVar1;
        auVar37._12_2_ = uVar106;
        auVar37._14_2_ = uVar109;
        auVar138 = NEON_smax(auVar127,auVar37,4);
        lVar73 = 5;
        lVar67 = lVar62;
        do {
          lVar59 = lVar67 + lVar57;
          auVar149._10_2_ = uVar104;
          auVar149._8_2_ = uVar102;
          auVar149._12_2_ = uVar106;
          auVar149._14_2_ = uVar109;
          auVar149[1] = uVar91;
          auVar149[0] = uVar89;
          auVar149[2] = uVar92;
          auVar149[3] = uVar94;
          auVar149[4] = uVar95;
          auVar149[5] = uVar97;
          auVar149[6] = uVar98;
          auVar149[7] = uVar100;
          pVar1 = (unkbyte10 *)(lVar59 + 0x10);
          uVar41 = *(undefined8 *)(lVar59 + 0x18);
          uVar102 = (undefined2)uVar41;
          uVar104 = (undefined2)((ulong)uVar41 >> 0x10);
          uVar106 = (undefined2)((ulong)uVar41 >> 0x20);
          uVar109 = (undefined2)((ulong)uVar41 >> 0x30);
          uVar41 = *(undefined8 *)pVar1;
          uVar89 = (undefined1)uVar41;
          uVar91 = (undefined1)((ulong)uVar41 >> 8);
          uVar92 = (undefined1)((ulong)uVar41 >> 0x10);
          uVar94 = (undefined1)((ulong)uVar41 >> 0x18);
          uVar95 = (undefined1)((ulong)uVar41 >> 0x20);
          uVar97 = (undefined1)((ulong)uVar41 >> 0x28);
          uVar98 = (undefined1)((ulong)uVar41 >> 0x30);
          uVar100 = (undefined1)((ulong)uVar41 >> 0x38);
          auVar148 = NEON_smax(*(undefined1 (*) [16])(lVar67 + (long)iVar78 * 4 + 0x10),
                               *(undefined1 (*) [16])(lVar67 + (long)iVar40 * 4 + 0x10),4);
          auVar128 = NEON_smax(*(undefined1 (*) [16])(lVar67 + (long)iVar43 * 4 + 0x10),
                               *(undefined1 (*) [16])(lVar67 + (long)iVar20 * 4 + 0x10),4);
          auVar148 = NEON_smax(auVar148,auVar128,4);
          auVar38._10_2_ = uVar104;
          auVar38._0_10_ = *pVar1;
          auVar38._12_2_ = uVar106;
          auVar38._14_2_ = uVar109;
          auVar128 = NEON_smax(auVar148,auVar38,4);
          auVar157 = NEON_ext(auVar138,auVar128,4,1);
          auVar158 = NEON_ext(auVar138,auVar128,0xc,1);
          auVar153 = NEON_ext(auVar127,auVar148,8,1);
          auVar127 = NEON_smax(auVar138,auVar128,4);
          auVar157 = NEON_smax(auVar157,auVar158,4);
          auVar27._4_4_ = param_6;
          auVar27._0_4_ = param_6;
          auVar27._8_4_ = param_6;
          auVar27._12_4_ = param_6;
          auVar138 = NEON_smax(auVar153,auVar27,4);
          auVar127 = NEON_smax(auVar127,auVar157,4);
          auVar127 = NEON_smax(auVar127,auVar138,4);
          auVar39._10_2_ = uVar104;
          auVar39._0_10_ = *pVar1;
          auVar39._12_2_ = uVar106;
          auVar39._14_2_ = uVar109;
          auVar138 = NEON_ext(auVar149,auVar39,8,1);
          iVar150 = (int)lVar73;
          if (auVar127._0_4_ < auVar138._0_4_) {
            iVar154 = *param_9;
            uVar79 = iVar154 << 1;
            *(undefined4 *)(param_8 + (long)iVar154 * 4) = *(undefined4 *)(lVar59 + 8);
            *(int *)(param_7 + (-(ulong)(uVar79 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar79 << 2))
                 = iVar150;
            *(int *)(param_7 + (((ulong)(long)(int)uVar79 >> 1) << 3 | 4)) = iVar151;
            *param_9 = iVar154 + 1;
            if (param_5 <= iVar154 + 1) {
              return;
            }
          }
          if (auVar127._4_4_ < auVar138._4_4_) {
            iVar154 = *param_9;
            uVar79 = iVar154 << 1;
            *(undefined4 *)(param_8 + (long)iVar154 * 4) = *(undefined4 *)(lVar67 + lVar57 + 0xc);
            *(int *)(param_7 + (-(ulong)(uVar79 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar79 << 2))
                 = iVar150 + 1;
            *(int *)(param_7 + (((ulong)(long)(int)uVar79 >> 1) << 3 | 4)) = iVar151;
            *param_9 = iVar154 + 1;
            if (param_5 <= iVar154 + 1) {
              return;
            }
          }
          if (auVar127._8_4_ < auVar138._8_4_) {
            iVar154 = *param_9;
            uVar79 = iVar154 << 1;
            *(int *)(param_8 + (long)iVar154 * 4) = (int)uVar41;
            *(int *)(param_7 + (-(ulong)(uVar79 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar79 << 2))
                 = iVar150 + 2;
            *(int *)(param_7 + (((ulong)(long)(int)uVar79 >> 1) << 3 | 4)) = iVar151;
            *param_9 = iVar154 + 1;
            if (param_5 <= iVar154 + 1) {
              return;
            }
          }
          if (auVar127._12_4_ < auVar138._12_4_) {
            iVar154 = *param_9;
            uVar79 = iVar154 << 1;
            *(undefined4 *)(param_8 + (long)iVar154 * 4) = *(undefined4 *)(lVar67 + lVar57 + 0x14);
            *(int *)(param_7 + (-(ulong)(uVar79 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar79 << 2))
                 = iVar150 + 3;
            *(int *)(param_7 + (((ulong)(long)(int)uVar79 >> 1) << 3 | 4)) = iVar151;
            *param_9 = iVar154 + 1;
            if (param_5 <= iVar154 + 1) {
              return;
            }
          }
          lVar59 = lVar73 + 4;
          lVar68 = lVar73 + 3;
          lVar67 = lVar67 + 0x10;
          lVar73 = lVar59;
          auVar127 = auVar148;
          auVar138 = auVar128;
        } while (lVar68 < param_2 + -9);
        uVar79 = (int)lVar59 - 1;
        pauVar65 = (undefined1 (*) [16])(lVar67 + (long)iVar20 * 4);
        pauVar46 = (undefined1 (*) [16])(lVar67 + (long)iVar43 * 4);
        pVar1 = (unkbyte10 *)(lVar67 + (long)iVar42 * 4);
        pauVar76 = (undefined1 (*) [16])(lVar67 + (long)iVar78 * 4);
        pauVar49 = (undefined1 (*) [16])(lVar67 + (long)iVar40 * 4);
        if ((int)uVar79 < (int)uVar17) {
LAB_015c5388:
          piVar77 = (int *)(*pauVar65 + 8);
          piVar80 = (int *)(*pauVar46 + 8);
          piVar47 = (int *)(*pauVar76 + 8);
          piVar51 = (int *)((long)pVar1 + 8);
          piVar53 = (int *)(*pauVar49 + 8);
          do {
            iVar20 = *piVar51;
            if (((((param_6 < iVar20) && (piVar47[-2] < iVar20)) &&
                 (((piVar47[-1] < iVar20 &&
                   (((*piVar47 < iVar20 && (piVar47[1] < iVar20)) && (piVar47[2] < iVar20)))) &&
                  ((piVar53[-2] < iVar20 && (piVar53[-1] < iVar20)))))) &&
                ((*piVar53 < iVar20 &&
                 ((((piVar53[1] < iVar20 && (piVar53[2] < iVar20)) &&
                   ((piVar51[-2] < iVar20 &&
                    ((((piVar51[-1] < iVar20 && (piVar51[1] < iVar20)) && (piVar51[2] < iVar20)) &&
                     ((piVar80[-2] < iVar20 && (piVar80[-1] < iVar20)))))))) && (*piVar80 < iVar20))
                 )))) && (((piVar80[1] < iVar20 && (piVar80[2] < iVar20)) &&
                          (((piVar77[-2] < iVar20 &&
                            (((piVar77[-1] < iVar20 && (*piVar77 < iVar20)) && (piVar77[1] < iVar20)
                             ))) && (piVar77[2] < iVar20)))))) {
              iVar78 = *param_9;
              uVar21 = iVar78 << 1;
              *(int *)(param_8 + (long)iVar78 * 4) = iVar20;
              *(uint *)(param_7 +
                       (-(ulong)(uVar21 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar21 << 2)) =
                   uVar79 + 1;
              *(int *)(param_7 + (((ulong)(long)(int)uVar21 >> 1) << 3 | 4)) = iVar84 + -4;
              *param_9 = iVar78 + 1;
              if (param_5 <= iVar78 + 1) {
                return;
              }
            }
            uVar79 = uVar79 + 1;
            piVar77 = piVar77 + 1;
            piVar80 = piVar80 + 1;
            piVar47 = piVar47 + 1;
            piVar51 = piVar51 + 1;
            piVar53 = piVar53 + 1;
          } while (uVar17 != uVar79);
        }
      }
    }
    local_78 = uVar64;
    if (uVar64 == param_3 - 1) {
      return;
    }
  } while( true );
}


// ==== 015c556c  FUN_015c556c  size=1464

void FUN_015c556c(long param_1,long param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  long lVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  short *psVar22;
  int iVar23;
  long lVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  undefined2 *puVar32;
  
  param_2 = param_2 + (long)(param_4 * param_3) * 2;
  lVar10 = (long)(param_5 * 3 + (param_5 / 5) * -0xf + param_4) * (long)param_3;
  lVar12 = (long)((param_5 + 1) * 3 + ((param_5 + 1) / 5) * -0xf + param_4) * (long)param_3;
  lVar14 = (long)((param_5 + 2) * 3 + ((param_5 + 2) / 5) * -0xf + param_4) * (long)param_3;
  lVar29 = (long)((param_5 + 3) * 3 + ((param_5 + 3) / 5) * -0xf + param_4) * (long)param_3;
  lVar31 = (long)((param_5 + 4) * 3 + ((param_5 + 4) / 5) * -0xf + param_4) * (long)param_3;
  lVar1 = lVar10 + 1;
  lVar2 = lVar12 + 1;
  lVar3 = lVar14 + 1;
  lVar4 = lVar29 + 1;
  lVar5 = lVar31 + 1;
  iVar9 = (int)lVar10;
  lVar24 = (long)iVar9;
  iVar11 = (int)lVar12;
  lVar17 = (long)iVar11;
  iVar13 = (int)lVar14;
  lVar26 = (long)iVar13;
  iVar28 = (int)lVar29;
  lVar14 = (long)iVar28;
  iVar30 = (int)lVar31;
  lVar29 = (long)iVar30;
  iVar25 = (int)*(short *)(param_1 + lVar1 * 2) + *(short *)(param_1 + lVar3 * 2) * 6 +
           (int)*(short *)(param_1 + lVar5 * 2) +
           *(short *)(param_1 + lVar2 * 2) * 4 + *(short *)(param_1 + lVar4 * 2) * 4;
  lVar10 = param_2 + (long)param_3 * 2;
  iVar8 = (int)*(short *)(param_1 + (lVar24 + 2) * 2) + *(short *)(param_1 + (lVar26 + 2) * 2) * 6 +
          (int)*(short *)(param_1 + (lVar29 + 2) * 2) +
          *(short *)(param_1 + (lVar17 + 2) * 2) * 4 + *(short *)(param_1 + (lVar14 + 2) * 2) * 4;
  iVar27 = (int)*(short *)(param_1 + (lVar24 + 3) * 2) + *(short *)(param_1 + (lVar26 + 3) * 2) * 6
           + (int)*(short *)(param_1 + (lVar29 + 3) * 2) +
           *(short *)(param_1 + (lVar17 + 3) * 2) * 4 + *(short *)(param_1 + (lVar14 + 3) * 2) * 4;
  iVar23 = (int)*(short *)(param_1 + (lVar24 + 4) * 2) + *(short *)(param_1 + (lVar26 + 4) * 2) * 6
           + (int)*(short *)(param_1 + (lVar29 + 4) * 2) +
           *(short *)(param_1 + (lVar17 + 4) * 2) * 4 + *(short *)(param_1 + (lVar14 + 4) * 2) * 4;
  puVar15 = (undefined2 *)(param_2 + 6);
  puVar32 = (undefined2 *)(lVar10 + -6);
  lVar12 = param_1 + 8;
  if (0xb < param_3) {
    lVar31 = 0;
    do {
      iVar7 = (iVar27 + iVar23) * 4;
      iVar6 = (int)*(short *)(param_1 + lVar1 * 2 + 8 + lVar31) +
              *(short *)(param_1 + lVar3 * 2 + 8 + lVar31) * 6 +
              (int)*(short *)(param_1 + lVar5 * 2 + 8 + lVar31) +
              *(short *)(param_1 + lVar2 * 2 + 8 + lVar31) * 4 +
              *(short *)(param_1 + lVar4 * 2 + 8 + lVar31) * 4;
      puVar16 = (undefined2 *)((long)puVar15 + lVar31);
      *puVar16 = (short)((uint)(iVar7 + iVar27 * 2 + iVar8 * 4 + iVar25 + iVar6) >> 8);
      iVar25 = (int)*(short *)(param_1 + (lVar24 + 2) * 2 + 8 + lVar31) +
               *(short *)(param_1 + (lVar26 + 2) * 2 + 8 + lVar31) * 6 +
               (int)*(short *)(param_1 + (lVar29 + 2) * 2 + 8 + lVar31) +
               *(short *)(param_1 + (lVar17 + 2) * 2 + 8 + lVar31) * 4 +
               *(short *)(param_1 + (lVar14 + 2) * 2 + 8 + lVar31) * 4;
      puVar16[1] = (short)((uint)(iVar7 + iVar23 * 2 + iVar8 + iVar6 * 4 + iVar25) >> 8);
      iVar8 = (int)*(short *)(param_1 + (lVar24 + 3) * 2 + 8 + lVar31) +
              *(short *)(param_1 + (lVar26 + 3) * 2 + 8 + lVar31) * 6 +
              (int)*(short *)(param_1 + (lVar29 + 3) * 2 + 8 + lVar31) +
              *(short *)(param_1 + (lVar17 + 3) * 2 + 8 + lVar31) * 4 +
              *(short *)(param_1 + (lVar14 + 3) * 2 + 8 + lVar31) * 4;
      puVar16[2] = (short)((uint)(iVar27 + iVar6 * 6 + iVar23 * 4 + iVar25 * 4 + iVar8) >> 8);
      iVar27 = (int)*(short *)(param_1 + (lVar24 + 4) * 2 + 8 + lVar31) +
               *(short *)(param_1 + (lVar26 + 4) * 2 + 8 + lVar31) * 6 +
               (int)*(short *)(param_1 + (lVar29 + 4) * 2 + 8 + lVar31) +
               *(short *)(param_1 + (lVar17 + 4) * 2 + 8 + lVar31) * 4 +
               *(short *)(param_1 + (lVar14 + 4) * 2 + 8 + lVar31) * 4;
      puVar16[3] = (short)((uint)(iVar25 * 6 + iVar6 * 4 + iVar23 + iVar8 * 4 + iVar27) >> 8);
      iVar23 = (int)*(short *)(param_1 + (long)(iVar9 + 5) * 2 + 8 + lVar31) +
               *(short *)(param_1 + (long)(iVar13 + 5) * 2 + 8 + lVar31) * 6 +
               (int)*(short *)(param_1 + (long)(iVar30 + 5) * 2 + 8 + lVar31) +
               *(short *)(param_1 + (long)(iVar11 + 5) * 2 + 8 + lVar31) * 4 +
               *(short *)(param_1 + (long)(iVar28 + 5) * 2 + 8 + lVar31) * 4;
      puVar16[4] = (short)((uint)(iVar8 * 4 + iVar25 * 4 + iVar6 + iVar8 * 2 + iVar27 * 4 + iVar23)
                          >> 8);
      lVar31 = lVar31 + 10;
    } while (puVar16 + 5 < (undefined2 *)(lVar10 + -0x10));
    puVar15 = (undefined2 *)((long)puVar15 + lVar31);
    lVar12 = lVar12 + lVar31;
  }
  if (puVar15 < puVar32) {
    psVar18 = (short *)(lVar12 + lVar1 * 2);
    psVar19 = (short *)(lVar12 + lVar2 * 2);
    psVar20 = (short *)(lVar12 + lVar3 * 2);
    psVar21 = (short *)(lVar12 + lVar4 * 2);
    psVar22 = (short *)(lVar12 + lVar5 * 2);
    do {
      iVar9 = (int)*psVar18 + *psVar20 * 6 + (int)*psVar22 + *psVar19 * 4 + *psVar21 * 4;
      puVar16 = puVar15 + 1;
      *puVar15 = (short)((uint)(iVar25 + iVar27 * 6 + iVar23 * 4 + iVar8 * 4 + iVar9) >> 8);
      puVar15 = puVar16;
      psVar18 = psVar18 + 1;
      psVar19 = psVar19 + 1;
      psVar20 = psVar20 + 1;
      psVar21 = psVar21 + 1;
      psVar22 = psVar22 + 1;
      iVar25 = iVar8;
      iVar8 = iVar27;
      iVar27 = iVar23;
      iVar23 = iVar9;
    } while (puVar16 < puVar32);
  }
  return;
}


// ==== 015c5b24  FUN_015c5b24  size=5220

void FUN_015c5b24(long param_1,uint param_2,int param_3,uint param_4,int param_5,long param_6,
                 int param_7,int param_8,int param_9,uint param_10,undefined4 *param_11,
                 int *param_12,int *param_13,byte param_14)

{
  byte *pbVar1;
  void *pvVar2;
  void *pvVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  void *pvVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  short *psVar22;
  ulong uVar23;
  int *piVar24;
  void *pvVar25;
  ulong uVar26;
  ulong uVar27;
  short *psVar28;
  int iVar29;
  ulong uVar30;
  short *psVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  uint uVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  short sVar46;
  int iVar47;
  short sVar51;
  undefined8 uVar48;
  short sVar50;
  short sVar52;
  undefined8 uVar49;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  int iVar58;
  short sVar60;
  short sVar61;
  undefined8 uVar59;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  undefined8 uVar67;
  int iVar68;
  int iVar70;
  undefined8 uVar69;
  int iVar71;
  int iVar72;
  undefined4 *local_198;
  int *local_190;
  int local_cc;
  long local_c0;
  int local_b8;
  int iStack_b4;
  long local_b0;
  long local_a8;
  ulong local_a0;
  int local_94;
  
  local_198 = param_11;
  local_190 = param_12;
  *param_13 = 0;
  __ptr = malloc(-(ulong)(param_2 * 5 >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_2 * 5) << 2);
  __ptr_00 = malloc(-(ulong)(param_2 * 0xf >> 0x1f) & 0xfffffffe00000000 |
                    (ulong)(param_2 * 0xf) << 1);
  uVar6 = param_2 * 2;
  __ptr_01 = malloc(-(ulong)(param_2 * 3 >> 0x1f) & 0xfffffffe00000000 | (ulong)(param_2 * 3) << 1);
  uVar19 = (ulong)(param_2 - 3);
  if ((int)param_2 < 3) goto LAB_015c5f10;
  uVar26 = (ulong)(param_2 - 1);
  uVar30 = uVar26 - 1;
  lVar20 = (long)(int)param_4;
  uVar23 = (ulong)param_2;
  uVar35 = 1;
  if (uVar30 < 8) {
LAB_015c5bf4:
    lVar33 = 0;
    do {
      pbVar1 = (byte *)(uVar35 + lVar20 + param_1 + 1 + lVar33);
      bVar4 = *(byte *)(param_1 + uVar35 + lVar20 * 2 + lVar33);
      bVar5 = *(byte *)(param_1 + uVar35 + lVar33);
      sVar46 = (short)((int)((uint)*pbVar1 - (uint)pbVar1[-2]) >> 1);
      iVar29 = (int)lVar33;
      *(short *)((long)__ptr_00 + lVar33 * 2 + uVar35 * 2) = sVar46 * sVar46;
      lVar33 = lVar33 + 1;
      sVar50 = (short)((int)((uint)bVar4 - (uint)bVar5) >> 1);
      *(short *)((long)__ptr_00 + (long)(int)(param_2 + (int)uVar35 + iVar29) * 2) = sVar50 * sVar50
      ;
      *(short *)((long)__ptr_00 + (long)(int)((int)uVar35 + param_2 * 2 + iVar29) * 2) =
           sVar50 * sVar46;
    } while (uVar26 - uVar35 != lVar33);
  }
  else {
    uVar42 = param_2 + 1;
    iVar29 = (int)(uVar26 - 2);
    if ((((int)(uVar42 + iVar29) < (int)uVar42) || (uVar26 - 2 >> 0x20 != 0)) ||
       (uVar7 = param_2 << 1 | 1, (int)(uVar7 + iVar29) < (int)uVar7)) goto LAB_015c5bf4;
    lVar33 = uVar26 * 2;
    uVar35 = -(ulong)(param_2 + 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(param_2 + 1) << 1;
    pvVar25 = (void *)((long)__ptr_00 + uVar35);
    pvVar2 = (void *)((long)__ptr_00 + lVar33 + (long)(int)uVar6 * 2);
    pvVar17 = (void *)((long)__ptr_00 + uVar35 + lVar33 + -2);
    pvVar3 = (void *)((long)__ptr_00 + (((ulong)(long)(int)uVar6 >> 1) << 2 | 2));
    uVar35 = 1;
    if ((((void *)((long)__ptr_00 + 2U) < pvVar17 && pvVar25 < (void *)((long)__ptr_00 + lVar33)) ||
        ((void *)((long)__ptr_00 + 2U) < pvVar2 && pvVar3 < (void *)((long)__ptr_00 + lVar33))) ||
       (pvVar25 < pvVar2 && pvVar3 < pvVar17)) goto LAB_015c5bf4;
    uVar37 = uVar30 & 0xfffffffffffffff8;
    uVar35 = uVar37 | 1;
    puVar15 = (undefined8 *)((long)__ptr_00 + 2);
    uVar27 = uVar37;
    lVar33 = param_1;
    do {
      uVar43 = (ulong)uVar7;
      puVar14 = (undefined8 *)(lVar33 + lVar20 + 2);
      uVar49 = *(undefined8 *)(lVar33 + (lVar20 << 1 | 1U));
      uVar48 = *(undefined8 *)(lVar33 + 1);
      uVar59 = *puVar14;
      uVar67 = *(undefined8 *)((long)puVar14 + -2);
      sVar46 = (short)((ushort)(byte)uVar49 - (ushort)(byte)uVar48) >> 1;
      sVar50 = (short)((ushort)(byte)((ulong)uVar49 >> 8) - (ushort)(byte)((ulong)uVar48 >> 8)) >> 1
      ;
      sVar51 = (short)((ushort)(byte)((ulong)uVar49 >> 0x10) - (ushort)(byte)((ulong)uVar48 >> 0x10)
                      ) >> 1;
      sVar52 = (short)((ushort)(byte)((ulong)uVar49 >> 0x18) - (ushort)(byte)((ulong)uVar48 >> 0x18)
                      ) >> 1;
      sVar53 = (short)((ushort)(byte)((ulong)uVar49 >> 0x20) - (ushort)(byte)((ulong)uVar48 >> 0x20)
                      ) >> 1;
      sVar54 = (short)((ushort)(byte)((ulong)uVar49 >> 0x28) - (ushort)(byte)((ulong)uVar48 >> 0x28)
                      ) >> 1;
      sVar55 = (short)((ushort)(byte)((ulong)uVar49 >> 0x30) - (ushort)(byte)((ulong)uVar48 >> 0x30)
                      ) >> 1;
      sVar56 = (short)((ushort)(byte)((ulong)uVar49 >> 0x38) - (ushort)(byte)((ulong)uVar48 >> 0x38)
                      ) >> 1;
      sVar57 = (short)((ushort)(byte)uVar59 - (ushort)(byte)uVar67) >> 1;
      sVar60 = (short)((ushort)(byte)((ulong)uVar59 >> 8) - (ushort)(byte)((ulong)uVar67 >> 8)) >> 1
      ;
      sVar61 = (short)((ushort)(byte)((ulong)uVar59 >> 0x10) - (ushort)(byte)((ulong)uVar67 >> 0x10)
                      ) >> 1;
      sVar62 = (short)((ushort)(byte)((ulong)uVar59 >> 0x18) - (ushort)(byte)((ulong)uVar67 >> 0x18)
                      ) >> 1;
      sVar63 = (short)((ushort)(byte)((ulong)uVar59 >> 0x20) - (ushort)(byte)((ulong)uVar67 >> 0x20)
                      ) >> 1;
      sVar64 = (short)((ushort)(byte)((ulong)uVar59 >> 0x28) - (ushort)(byte)((ulong)uVar67 >> 0x28)
                      ) >> 1;
      sVar65 = (short)((ushort)(byte)((ulong)uVar59 >> 0x30) - (ushort)(byte)((ulong)uVar67 >> 0x30)
                      ) >> 1;
      sVar66 = (short)((ushort)(byte)((ulong)uVar59 >> 0x38) - (ushort)(byte)((ulong)uVar67 >> 0x38)
                      ) >> 1;
      puVar15[1] = CONCAT26(sVar66 * sVar66,
                            CONCAT24(sVar65 * sVar65,CONCAT22(sVar64 * sVar64,sVar63 * sVar63)));
      *puVar15 = CONCAT26(sVar62 * sVar62,
                          CONCAT24(sVar61 * sVar61,CONCAT22(sVar60 * sVar60,sVar57 * sVar57)));
      puVar14 = (undefined8 *)
                ((long)__ptr_00 +
                (-(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1));
      puVar14[1] = CONCAT26(sVar56 * sVar56,
                            CONCAT24(sVar55 * sVar55,CONCAT22(sVar54 * sVar54,sVar53 * sVar53)));
      *puVar14 = CONCAT26(sVar52 * sVar52,
                          CONCAT24(sVar51 * sVar51,CONCAT22(sVar50 * sVar50,sVar46 * sVar46)));
      uVar8 = uVar7 >> 0x1f;
      uVar42 = uVar42 + 8;
      uVar7 = uVar7 + 8;
      uVar27 = uVar27 - 8;
      lVar33 = lVar33 + 8;
      puVar14 = (undefined8 *)((long)__ptr_00 + (-(ulong)uVar8 & 0xfffffffe00000000 | uVar43 << 1));
      puVar14[1] = CONCAT26(sVar56 * sVar66,
                            CONCAT24(sVar55 * sVar65,CONCAT22(sVar54 * sVar64,sVar53 * sVar63)));
      *puVar14 = CONCAT26(sVar52 * sVar62,
                          CONCAT24(sVar51 * sVar61,CONCAT22(sVar50 * sVar60,sVar46 * sVar57)));
      puVar15 = puVar15 + 2;
    } while (uVar27 != 0);
    if (uVar30 != uVar37) goto LAB_015c5bf4;
  }
  uVar35 = 1;
  iVar29 = param_2 * 4;
  if (uVar30 < 8) {
LAB_015c5c84:
    lVar33 = 0;
    do {
      pbVar1 = (byte *)(uVar35 + lVar20 * 2 + param_1 + 1 + lVar33);
      bVar4 = *(byte *)(param_1 + uVar35 + lVar20 * 3 + lVar33);
      bVar5 = *(byte *)(param_1 + uVar35 + lVar20 + lVar33);
      sVar46 = (short)((int)((uint)*pbVar1 - (uint)pbVar1[-2]) >> 1);
      iVar13 = (int)lVar33;
      *(short *)((long)__ptr_00 + lVar33 * 2 + uVar23 * 6 + uVar35 * 2) = sVar46 * sVar46;
      lVar33 = lVar33 + 1;
      sVar50 = (short)((int)((uint)bVar4 - (uint)bVar5) >> 1);
      *(short *)((long)__ptr_00 + (long)(iVar29 + (int)uVar35 + iVar13) * 2) = sVar50 * sVar50;
      *(short *)((long)__ptr_00 + (long)(int)(param_2 * 5 + (int)uVar35 + iVar13) * 2) =
           sVar50 * sVar46;
    } while (uVar26 - uVar35 != lVar33);
  }
  else {
    uVar42 = param_2 << 2 | 1;
    iVar13 = (int)(uVar26 - 2);
    if ((((int)(uVar42 + iVar13) < (int)uVar42) || (uVar26 - 2 >> 0x20 != 0)) ||
       (uVar7 = param_2 * 5 + 1, (int)(uVar7 + iVar13) < (int)uVar7)) goto LAB_015c5c84;
    lVar33 = uVar26 * 2;
    uVar8 = param_2 * 5 + 1;
    uVar35 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1;
    uVar37 = (long)__ptr_00 + lVar33 + (long)iVar29 * 2;
    uVar27 = (long)__ptr_00 + uVar23 * 6 + 2;
    uVar43 = (long)__ptr_00 + uVar23 * 6 + lVar33;
    uVar41 = (long)__ptr_00 + (((ulong)(long)iVar29 >> 2) << 3 | 2);
    uVar32 = (long)__ptr_00 + uVar35;
    uVar36 = (long)__ptr_00 + uVar35 + lVar33 + -2;
    uVar35 = 1;
    if (((uVar27 < uVar37 && uVar41 < uVar43) || (uVar27 < uVar36 && uVar32 < uVar43)) ||
       (uVar41 < uVar36 && uVar32 < uVar37)) goto LAB_015c5c84;
    uVar37 = uVar30 & 0xfffffffffffffff8;
    uVar35 = uVar37 | 1;
    puVar15 = (undefined8 *)(lVar20 * 2 + param_1 + 2);
    puVar14 = (undefined8 *)(lVar20 + param_1 + 1);
    puVar16 = (undefined8 *)(lVar20 * 3 + param_1 + 1);
    puVar18 = (undefined8 *)((long)__ptr_00 + uVar23 * 6 + 2);
    uVar27 = uVar37;
    do {
      uVar43 = (ulong)uVar7;
      uVar49 = *puVar15;
      uVar48 = *(undefined8 *)((long)puVar15 + -2);
      uVar59 = *puVar16;
      uVar67 = *puVar14;
      sVar46 = (short)((ushort)(byte)uVar49 - (ushort)(byte)uVar48) >> 1;
      sVar50 = (short)((ushort)(byte)((ulong)uVar49 >> 8) - (ushort)(byte)((ulong)uVar48 >> 8)) >> 1
      ;
      sVar51 = (short)((ushort)(byte)((ulong)uVar49 >> 0x10) - (ushort)(byte)((ulong)uVar48 >> 0x10)
                      ) >> 1;
      sVar52 = (short)((ushort)(byte)((ulong)uVar49 >> 0x18) - (ushort)(byte)((ulong)uVar48 >> 0x18)
                      ) >> 1;
      sVar53 = (short)((ushort)(byte)((ulong)uVar49 >> 0x20) - (ushort)(byte)((ulong)uVar48 >> 0x20)
                      ) >> 1;
      sVar54 = (short)((ushort)(byte)((ulong)uVar49 >> 0x28) - (ushort)(byte)((ulong)uVar48 >> 0x28)
                      ) >> 1;
      sVar55 = (short)((ushort)(byte)((ulong)uVar49 >> 0x30) - (ushort)(byte)((ulong)uVar48 >> 0x30)
                      ) >> 1;
      sVar56 = (short)((ushort)(byte)((ulong)uVar49 >> 0x38) - (ushort)(byte)((ulong)uVar48 >> 0x38)
                      ) >> 1;
      sVar57 = (short)((ushort)(byte)uVar59 - (ushort)(byte)uVar67) >> 1;
      sVar60 = (short)((ushort)(byte)((ulong)uVar59 >> 8) - (ushort)(byte)((ulong)uVar67 >> 8)) >> 1
      ;
      sVar61 = (short)((ushort)(byte)((ulong)uVar59 >> 0x10) - (ushort)(byte)((ulong)uVar67 >> 0x10)
                      ) >> 1;
      sVar62 = (short)((ushort)(byte)((ulong)uVar59 >> 0x18) - (ushort)(byte)((ulong)uVar67 >> 0x18)
                      ) >> 1;
      sVar63 = (short)((ushort)(byte)((ulong)uVar59 >> 0x20) - (ushort)(byte)((ulong)uVar67 >> 0x20)
                      ) >> 1;
      sVar64 = (short)((ushort)(byte)((ulong)uVar59 >> 0x28) - (ushort)(byte)((ulong)uVar67 >> 0x28)
                      ) >> 1;
      sVar65 = (short)((ushort)(byte)((ulong)uVar59 >> 0x30) - (ushort)(byte)((ulong)uVar67 >> 0x30)
                      ) >> 1;
      sVar66 = (short)((ushort)(byte)((ulong)uVar59 >> 0x38) - (ushort)(byte)((ulong)uVar67 >> 0x38)
                      ) >> 1;
      puVar18[1] = CONCAT26(sVar56 * sVar56,
                            CONCAT24(sVar55 * sVar55,CONCAT22(sVar54 * sVar54,sVar53 * sVar53)));
      *puVar18 = CONCAT26(sVar52 * sVar52,
                          CONCAT24(sVar51 * sVar51,CONCAT22(sVar50 * sVar50,sVar46 * sVar46)));
      puVar11 = (undefined8 *)
                ((long)__ptr_00 +
                (-(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1));
      puVar11[1] = CONCAT26(sVar66 * sVar66,
                            CONCAT24(sVar65 * sVar65,CONCAT22(sVar64 * sVar64,sVar63 * sVar63)));
      *puVar11 = CONCAT26(sVar62 * sVar62,
                          CONCAT24(sVar61 * sVar61,CONCAT22(sVar60 * sVar60,sVar57 * sVar57)));
      uVar8 = uVar7 >> 0x1f;
      uVar27 = uVar27 - 8;
      puVar15 = puVar15 + 1;
      uVar7 = uVar7 + 8;
      uVar42 = uVar42 + 8;
      puVar11 = (undefined8 *)((long)__ptr_00 + (-(ulong)uVar8 & 0xfffffffe00000000 | uVar43 << 1));
      puVar11[1] = CONCAT26(sVar66 * sVar56,
                            CONCAT24(sVar65 * sVar55,CONCAT22(sVar64 * sVar54,sVar63 * sVar53)));
      *puVar11 = CONCAT26(sVar62 * sVar52,
                          CONCAT24(sVar61 * sVar51,CONCAT22(sVar60 * sVar50,sVar57 * sVar46)));
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
      puVar18 = puVar18 + 2;
    } while (uVar27 != 0);
    if (uVar30 != uVar37) goto LAB_015c5c84;
  }
  uVar35 = 1;
  iVar29 = param_2 * 8;
  if (uVar30 < 8) {
LAB_015c5d2c:
    lVar33 = 0;
    do {
      pbVar1 = (byte *)(uVar35 + lVar20 * 3 + param_1 + 1 + lVar33);
      bVar4 = *(byte *)(param_1 + uVar35 + lVar20 * 4 + lVar33);
      bVar5 = *(byte *)(param_1 + uVar35 + lVar20 * 2 + lVar33);
      sVar46 = (short)((int)((uint)*pbVar1 - (uint)pbVar1[-2]) >> 1);
      iVar13 = (int)lVar33;
      *(short *)((long)__ptr_00 + lVar33 * 2 + uVar23 * 0xc + uVar35 * 2) = sVar46 * sVar46;
      lVar33 = lVar33 + 1;
      sVar50 = (short)((int)((uint)bVar4 - (uint)bVar5) >> 1);
      *(short *)((long)__ptr_00 + (long)(int)(param_2 * 7 + (int)uVar35 + iVar13) * 2) =
           sVar50 * sVar50;
      *(short *)((long)__ptr_00 + (long)(iVar29 + (int)uVar35 + iVar13) * 2) = sVar50 * sVar46;
    } while (uVar26 - uVar35 != lVar33);
  }
  else {
    uVar42 = param_2 * 7 + 1;
    iVar13 = (int)(uVar26 - 2);
    if ((((int)(uVar42 + iVar13) < (int)uVar42) || (uVar26 - 2 >> 0x20 != 0)) ||
       (uVar7 = param_2 << 3 | 1, (int)(uVar7 + iVar13) < (int)uVar7)) goto LAB_015c5d2c;
    uVar8 = param_2 * 7 + 1;
    lVar33 = uVar26 * 2;
    uVar35 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1;
    uVar27 = (long)__ptr_00 + uVar35;
    uVar37 = (long)__ptr_00 + (uVar23 * 0xc | 2);
    uVar36 = (long)__ptr_00 + uVar35 + lVar33 + -2;
    uVar43 = (long)__ptr_00 + lVar33 + (long)iVar29 * 2;
    uVar41 = (long)__ptr_00 + uVar23 * 0xc + lVar33;
    uVar32 = (long)__ptr_00 + (((ulong)(long)iVar29 >> 3) << 4 | 2);
    uVar35 = 1;
    if (((uVar37 < uVar36 && uVar27 < uVar41) || (uVar37 < uVar43 && uVar32 < uVar41)) ||
       (uVar27 < uVar43 && uVar32 < uVar36)) goto LAB_015c5d2c;
    uVar37 = uVar30 & 0xfffffffffffffff8;
    uVar35 = uVar37 | 1;
    puVar15 = (undefined8 *)(lVar20 * 3 + param_1 + 2);
    puVar14 = (undefined8 *)(param_1 + lVar20 * 2 + 1);
    puVar16 = (undefined8 *)(param_1 + lVar20 * 4 + 1);
    puVar18 = (undefined8 *)((long)__ptr_00 + uVar23 * 0xc + 2);
    uVar27 = uVar37;
    do {
      uVar43 = (ulong)uVar7;
      uVar49 = *puVar15;
      uVar48 = *(undefined8 *)((long)puVar15 + -2);
      uVar59 = *puVar16;
      uVar67 = *puVar14;
      sVar46 = (short)((ushort)(byte)uVar49 - (ushort)(byte)uVar48) >> 1;
      sVar50 = (short)((ushort)(byte)((ulong)uVar49 >> 8) - (ushort)(byte)((ulong)uVar48 >> 8)) >> 1
      ;
      sVar51 = (short)((ushort)(byte)((ulong)uVar49 >> 0x10) - (ushort)(byte)((ulong)uVar48 >> 0x10)
                      ) >> 1;
      sVar52 = (short)((ushort)(byte)((ulong)uVar49 >> 0x18) - (ushort)(byte)((ulong)uVar48 >> 0x18)
                      ) >> 1;
      sVar53 = (short)((ushort)(byte)((ulong)uVar49 >> 0x20) - (ushort)(byte)((ulong)uVar48 >> 0x20)
                      ) >> 1;
      sVar54 = (short)((ushort)(byte)((ulong)uVar49 >> 0x28) - (ushort)(byte)((ulong)uVar48 >> 0x28)
                      ) >> 1;
      sVar55 = (short)((ushort)(byte)((ulong)uVar49 >> 0x30) - (ushort)(byte)((ulong)uVar48 >> 0x30)
                      ) >> 1;
      sVar56 = (short)((ushort)(byte)((ulong)uVar49 >> 0x38) - (ushort)(byte)((ulong)uVar48 >> 0x38)
                      ) >> 1;
      sVar57 = (short)((ushort)(byte)uVar59 - (ushort)(byte)uVar67) >> 1;
      sVar60 = (short)((ushort)(byte)((ulong)uVar59 >> 8) - (ushort)(byte)((ulong)uVar67 >> 8)) >> 1
      ;
      sVar61 = (short)((ushort)(byte)((ulong)uVar59 >> 0x10) - (ushort)(byte)((ulong)uVar67 >> 0x10)
                      ) >> 1;
      sVar62 = (short)((ushort)(byte)((ulong)uVar59 >> 0x18) - (ushort)(byte)((ulong)uVar67 >> 0x18)
                      ) >> 1;
      sVar63 = (short)((ushort)(byte)((ulong)uVar59 >> 0x20) - (ushort)(byte)((ulong)uVar67 >> 0x20)
                      ) >> 1;
      sVar64 = (short)((ushort)(byte)((ulong)uVar59 >> 0x28) - (ushort)(byte)((ulong)uVar67 >> 0x28)
                      ) >> 1;
      sVar65 = (short)((ushort)(byte)((ulong)uVar59 >> 0x30) - (ushort)(byte)((ulong)uVar67 >> 0x30)
                      ) >> 1;
      sVar66 = (short)((ushort)(byte)((ulong)uVar59 >> 0x38) - (ushort)(byte)((ulong)uVar67 >> 0x38)
                      ) >> 1;
      puVar18[1] = CONCAT26(sVar56 * sVar56,
                            CONCAT24(sVar55 * sVar55,CONCAT22(sVar54 * sVar54,sVar53 * sVar53)));
      *puVar18 = CONCAT26(sVar52 * sVar52,
                          CONCAT24(sVar51 * sVar51,CONCAT22(sVar50 * sVar50,sVar46 * sVar46)));
      puVar11 = (undefined8 *)
                ((long)__ptr_00 +
                (-(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1));
      puVar11[1] = CONCAT26(sVar66 * sVar66,
                            CONCAT24(sVar65 * sVar65,CONCAT22(sVar64 * sVar64,sVar63 * sVar63)));
      *puVar11 = CONCAT26(sVar62 * sVar62,
                          CONCAT24(sVar61 * sVar61,CONCAT22(sVar60 * sVar60,sVar57 * sVar57)));
      uVar8 = uVar7 >> 0x1f;
      uVar27 = uVar27 - 8;
      puVar15 = puVar15 + 1;
      uVar7 = uVar7 + 8;
      uVar42 = uVar42 + 8;
      puVar11 = (undefined8 *)((long)__ptr_00 + (-(ulong)uVar8 & 0xfffffffe00000000 | uVar43 << 1));
      puVar11[1] = CONCAT26(sVar66 * sVar56,
                            CONCAT24(sVar65 * sVar55,CONCAT22(sVar64 * sVar54,sVar63 * sVar53)));
      *puVar11 = CONCAT26(sVar62 * sVar52,
                          CONCAT24(sVar61 * sVar51,CONCAT22(sVar60 * sVar50,sVar57 * sVar46)));
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
      puVar18 = puVar18 + 2;
    } while (uVar27 != 0);
    if (uVar30 != uVar37) goto LAB_015c5d2c;
  }
  uVar35 = 1;
  if (uVar30 < 8) {
LAB_015c5dcc:
    lVar33 = 0;
    do {
      pbVar1 = (byte *)(uVar35 + lVar20 * 4 + param_1 + 1 + lVar33);
      bVar4 = *(byte *)(param_1 + uVar35 + lVar20 * 5 + lVar33);
      bVar5 = *(byte *)(param_1 + uVar35 + lVar20 * 3 + lVar33);
      sVar46 = (short)((int)((uint)*pbVar1 - (uint)pbVar1[-2]) >> 1);
      iVar29 = (int)lVar33;
      *(short *)((long)__ptr_00 + lVar33 * 2 + uVar23 * 0x12 + uVar35 * 2) = sVar46 * sVar46;
      lVar33 = lVar33 + 1;
      sVar50 = (short)((int)((uint)bVar4 - (uint)bVar5) >> 1);
      *(short *)((long)__ptr_00 + (long)(int)((int)uVar35 + param_2 * 10 + iVar29) * 2) =
           sVar50 * sVar50;
      *(short *)((long)__ptr_00 + (long)(int)((int)uVar35 + param_2 * 0xb + iVar29) * 2) =
           sVar50 * sVar46;
    } while (uVar26 - uVar35 != lVar33);
  }
  else {
    uVar42 = param_2 * 10 | 1;
    iVar29 = (int)(uVar26 - 2);
    if ((((int)(uVar42 + iVar29) < (int)uVar42) || (uVar26 - 2 >> 0x20 != 0)) ||
       (uVar7 = param_2 * 0xb + 1, (int)(uVar7 + iVar29) < (int)uVar7)) goto LAB_015c5dcc;
    lVar33 = uVar26 * 2;
    uVar8 = param_2 * 0xb + 1;
    uVar35 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1;
    uVar27 = (long)__ptr_00 + uVar23 * 0x12 + 2;
    uVar37 = (long)__ptr_00 + lVar33 + (long)(int)(param_2 * 10) * 2;
    uVar43 = (long)__ptr_00 + uVar23 * 0x12 + lVar33;
    uVar41 = (long)__ptr_00 + (((ulong)(long)(int)(param_2 * 10) >> 1) << 2 | 2);
    uVar32 = (long)__ptr_00 + uVar35;
    uVar36 = (long)__ptr_00 + uVar35 + lVar33 + -2;
    uVar35 = 1;
    if (((uVar27 < uVar37 && uVar41 < uVar43) || (uVar27 < uVar36 && uVar32 < uVar43)) ||
       (uVar41 < uVar36 && uVar32 < uVar37)) goto LAB_015c5dcc;
    uVar37 = uVar30 & 0xfffffffffffffff8;
    uVar35 = uVar37 | 1;
    puVar15 = (undefined8 *)(lVar20 * 4 + param_1 + 2);
    puVar14 = (undefined8 *)(lVar20 * 3 + param_1 + 1);
    puVar16 = (undefined8 *)(lVar20 * 5 + param_1 + 1);
    puVar18 = (undefined8 *)((long)__ptr_00 + uVar23 * 0x12 + 2);
    uVar27 = uVar37;
    do {
      uVar43 = (ulong)uVar7;
      uVar49 = *puVar15;
      uVar48 = *(undefined8 *)((long)puVar15 + -2);
      uVar59 = *puVar16;
      uVar67 = *puVar14;
      sVar46 = (short)((ushort)(byte)uVar49 - (ushort)(byte)uVar48) >> 1;
      sVar50 = (short)((ushort)(byte)((ulong)uVar49 >> 8) - (ushort)(byte)((ulong)uVar48 >> 8)) >> 1
      ;
      sVar51 = (short)((ushort)(byte)((ulong)uVar49 >> 0x10) - (ushort)(byte)((ulong)uVar48 >> 0x10)
                      ) >> 1;
      sVar52 = (short)((ushort)(byte)((ulong)uVar49 >> 0x18) - (ushort)(byte)((ulong)uVar48 >> 0x18)
                      ) >> 1;
      sVar53 = (short)((ushort)(byte)((ulong)uVar49 >> 0x20) - (ushort)(byte)((ulong)uVar48 >> 0x20)
                      ) >> 1;
      sVar54 = (short)((ushort)(byte)((ulong)uVar49 >> 0x28) - (ushort)(byte)((ulong)uVar48 >> 0x28)
                      ) >> 1;
      sVar55 = (short)((ushort)(byte)((ulong)uVar49 >> 0x30) - (ushort)(byte)((ulong)uVar48 >> 0x30)
                      ) >> 1;
      sVar56 = (short)((ushort)(byte)((ulong)uVar49 >> 0x38) - (ushort)(byte)((ulong)uVar48 >> 0x38)
                      ) >> 1;
      sVar57 = (short)((ushort)(byte)uVar59 - (ushort)(byte)uVar67) >> 1;
      sVar60 = (short)((ushort)(byte)((ulong)uVar59 >> 8) - (ushort)(byte)((ulong)uVar67 >> 8)) >> 1
      ;
      sVar61 = (short)((ushort)(byte)((ulong)uVar59 >> 0x10) - (ushort)(byte)((ulong)uVar67 >> 0x10)
                      ) >> 1;
      sVar62 = (short)((ushort)(byte)((ulong)uVar59 >> 0x18) - (ushort)(byte)((ulong)uVar67 >> 0x18)
                      ) >> 1;
      sVar63 = (short)((ushort)(byte)((ulong)uVar59 >> 0x20) - (ushort)(byte)((ulong)uVar67 >> 0x20)
                      ) >> 1;
      sVar64 = (short)((ushort)(byte)((ulong)uVar59 >> 0x28) - (ushort)(byte)((ulong)uVar67 >> 0x28)
                      ) >> 1;
      sVar65 = (short)((ushort)(byte)((ulong)uVar59 >> 0x30) - (ushort)(byte)((ulong)uVar67 >> 0x30)
                      ) >> 1;
      sVar66 = (short)((ushort)(byte)((ulong)uVar59 >> 0x38) - (ushort)(byte)((ulong)uVar67 >> 0x38)
                      ) >> 1;
      puVar18[1] = CONCAT26(sVar56 * sVar56,
                            CONCAT24(sVar55 * sVar55,CONCAT22(sVar54 * sVar54,sVar53 * sVar53)));
      *puVar18 = CONCAT26(sVar52 * sVar52,
                          CONCAT24(sVar51 * sVar51,CONCAT22(sVar50 * sVar50,sVar46 * sVar46)));
      puVar11 = (undefined8 *)
                ((long)__ptr_00 +
                (-(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1));
      puVar11[1] = CONCAT26(sVar66 * sVar66,
                            CONCAT24(sVar65 * sVar65,CONCAT22(sVar64 * sVar64,sVar63 * sVar63)));
      *puVar11 = CONCAT26(sVar62 * sVar62,
                          CONCAT24(sVar61 * sVar61,CONCAT22(sVar60 * sVar60,sVar57 * sVar57)));
      uVar8 = uVar7 >> 0x1f;
      uVar27 = uVar27 - 8;
      puVar15 = puVar15 + 1;
      uVar7 = uVar7 + 8;
      uVar42 = uVar42 + 8;
      puVar11 = (undefined8 *)((long)__ptr_00 + (-(ulong)uVar8 & 0xfffffffe00000000 | uVar43 << 1));
      puVar11[1] = CONCAT26(sVar66 * sVar56,
                            CONCAT24(sVar65 * sVar55,CONCAT22(sVar64 * sVar54,sVar63 * sVar53)));
      *puVar11 = CONCAT26(sVar62 * sVar52,
                          CONCAT24(sVar61 * sVar51,CONCAT22(sVar60 * sVar50,sVar57 * sVar46)));
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
      puVar18 = puVar18 + 2;
    } while (uVar27 != 0);
    if (uVar30 != uVar37) goto LAB_015c5dcc;
  }
  if (uVar30 < 8) {
    uVar35 = 1;
  }
  else {
    uVar42 = param_2 * 0xd + 1;
    iVar29 = (int)(uVar26 - 2);
    uVar35 = 1;
    if ((((int)uVar42 <= (int)(uVar42 + iVar29)) && (uVar26 - 2 >> 0x20 == 0)) &&
       (uVar7 = param_2 * 0xe | 1, (int)uVar7 <= (int)(uVar7 + iVar29))) {
      uVar8 = param_2 * 0xd + 1;
      lVar33 = uVar26 * 2;
      uVar35 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1;
      uVar27 = (long)__ptr_00 + uVar35;
      uVar37 = (long)__ptr_00 + (uVar23 * 0x18 | 2);
      uVar36 = (long)__ptr_00 + uVar35 + lVar33 + -2;
      uVar43 = (long)__ptr_00 + uVar23 * 0x18 + lVar33;
      uVar41 = (long)__ptr_00 + lVar33 + (long)(int)(param_2 * 0xe) * 2;
      uVar32 = (long)__ptr_00 + (((ulong)(long)(int)(param_2 * 0xe) >> 1) << 2 | 2);
      uVar35 = 1;
      if (((uVar36 <= uVar37 || uVar43 <= uVar27) && (uVar41 <= uVar37 || uVar43 <= uVar32)) &&
         (uVar41 <= uVar27 || uVar36 <= uVar32)) {
        uVar37 = uVar30 & 0xfffffffffffffff8;
        uVar35 = uVar37 | 1;
        puVar15 = (undefined8 *)(lVar20 * 5 + param_1 + 2);
        puVar14 = (undefined8 *)(param_1 + lVar20 * 6 + 1);
        puVar16 = (undefined8 *)((long)__ptr_00 + uVar23 * 0x18 + 2);
        uVar27 = uVar37;
        puVar18 = (undefined8 *)(param_1 + lVar20 * 4 + 1);
        do {
          uVar43 = (ulong)uVar7;
          uVar49 = *puVar15;
          uVar48 = *(undefined8 *)((long)puVar15 + -2);
          uVar59 = *puVar14;
          uVar67 = *puVar18;
          sVar46 = (short)((ushort)(byte)uVar49 - (ushort)(byte)uVar48) >> 1;
          sVar50 = (short)((ushort)(byte)((ulong)uVar49 >> 8) - (ushort)(byte)((ulong)uVar48 >> 8))
                   >> 1;
          sVar51 = (short)((ushort)(byte)((ulong)uVar49 >> 0x10) -
                          (ushort)(byte)((ulong)uVar48 >> 0x10)) >> 1;
          sVar52 = (short)((ushort)(byte)((ulong)uVar49 >> 0x18) -
                          (ushort)(byte)((ulong)uVar48 >> 0x18)) >> 1;
          sVar53 = (short)((ushort)(byte)((ulong)uVar49 >> 0x20) -
                          (ushort)(byte)((ulong)uVar48 >> 0x20)) >> 1;
          sVar54 = (short)((ushort)(byte)((ulong)uVar49 >> 0x28) -
                          (ushort)(byte)((ulong)uVar48 >> 0x28)) >> 1;
          sVar55 = (short)((ushort)(byte)((ulong)uVar49 >> 0x30) -
                          (ushort)(byte)((ulong)uVar48 >> 0x30)) >> 1;
          sVar56 = (short)((ushort)(byte)((ulong)uVar49 >> 0x38) -
                          (ushort)(byte)((ulong)uVar48 >> 0x38)) >> 1;
          sVar57 = (short)((ushort)(byte)uVar59 - (ushort)(byte)uVar67) >> 1;
          sVar60 = (short)((ushort)(byte)((ulong)uVar59 >> 8) - (ushort)(byte)((ulong)uVar67 >> 8))
                   >> 1;
          sVar61 = (short)((ushort)(byte)((ulong)uVar59 >> 0x10) -
                          (ushort)(byte)((ulong)uVar67 >> 0x10)) >> 1;
          sVar62 = (short)((ushort)(byte)((ulong)uVar59 >> 0x18) -
                          (ushort)(byte)((ulong)uVar67 >> 0x18)) >> 1;
          sVar63 = (short)((ushort)(byte)((ulong)uVar59 >> 0x20) -
                          (ushort)(byte)((ulong)uVar67 >> 0x20)) >> 1;
          sVar64 = (short)((ushort)(byte)((ulong)uVar59 >> 0x28) -
                          (ushort)(byte)((ulong)uVar67 >> 0x28)) >> 1;
          sVar65 = (short)((ushort)(byte)((ulong)uVar59 >> 0x30) -
                          (ushort)(byte)((ulong)uVar67 >> 0x30)) >> 1;
          sVar66 = (short)((ushort)(byte)((ulong)uVar59 >> 0x38) -
                          (ushort)(byte)((ulong)uVar67 >> 0x38)) >> 1;
          puVar16[1] = CONCAT26(sVar56 * sVar56,
                                CONCAT24(sVar55 * sVar55,CONCAT22(sVar54 * sVar54,sVar53 * sVar53)))
          ;
          *puVar16 = CONCAT26(sVar52 * sVar52,
                              CONCAT24(sVar51 * sVar51,CONCAT22(sVar50 * sVar50,sVar46 * sVar46)));
          puVar11 = (undefined8 *)
                    ((long)__ptr_00 +
                    (-(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1));
          puVar11[1] = CONCAT26(sVar66 * sVar66,
                                CONCAT24(sVar65 * sVar65,CONCAT22(sVar64 * sVar64,sVar63 * sVar63)))
          ;
          *puVar11 = CONCAT26(sVar62 * sVar62,
                              CONCAT24(sVar61 * sVar61,CONCAT22(sVar60 * sVar60,sVar57 * sVar57)));
          uVar8 = uVar7 >> 0x1f;
          uVar27 = uVar27 - 8;
          puVar15 = puVar15 + 1;
          uVar7 = uVar7 + 8;
          uVar42 = uVar42 + 8;
          puVar11 = (undefined8 *)
                    ((long)__ptr_00 + (-(ulong)uVar8 & 0xfffffffe00000000 | uVar43 << 1));
          puVar11[1] = CONCAT26(sVar66 * sVar56,
                                CONCAT24(sVar65 * sVar55,CONCAT22(sVar64 * sVar54,sVar63 * sVar53)))
          ;
          *puVar11 = CONCAT26(sVar62 * sVar52,
                              CONCAT24(sVar61 * sVar51,CONCAT22(sVar60 * sVar50,sVar57 * sVar46)));
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 2;
          puVar18 = puVar18 + 1;
        } while (uVar27 != 0);
        if (uVar30 == uVar37) goto LAB_015c5f10;
      }
    }
  }
  lVar33 = 0;
  do {
    pbVar1 = (byte *)(uVar35 + lVar20 * 5 + param_1 + 1 + lVar33);
    bVar4 = *(byte *)(param_1 + uVar35 + lVar20 * 6 + lVar33);
    bVar5 = *(byte *)(param_1 + uVar35 + lVar20 * 4 + lVar33);
    sVar46 = (short)((int)((uint)*pbVar1 - (uint)pbVar1[-2]) >> 1);
    iVar29 = (int)lVar33;
    *(short *)((long)__ptr_00 + lVar33 * 2 + uVar23 * 0x18 + uVar35 * 2) = sVar46 * sVar46;
    lVar33 = lVar33 + 1;
    sVar50 = (short)((int)((uint)bVar4 - (uint)bVar5) >> 1);
    *(short *)((long)__ptr_00 + (long)(int)((int)uVar35 + param_2 * 0xd + iVar29) * 2) =
         sVar50 * sVar50;
    *(short *)((long)__ptr_00 + (long)(int)((int)uVar35 + param_2 * 0xe + iVar29) * 2) =
         sVar50 * sVar46;
  } while (uVar26 - uVar35 != lVar33);
LAB_015c5f10:
  uVar49 = DAT_004183a8;
  if (param_3 < 7) {
LAB_015c6828:
    free(__ptr_01);
    free(__ptr_00);
    free(__ptr);
    return;
  }
  uVar23 = uVar19 - 3;
  uVar30 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar6 << 1;
  lVar44 = (long)(int)param_4;
  uVar26 = (ulong)(param_2 - 1);
  local_b8 = 0x10;
  iStack_b4 = 0x11;
  lVar33 = (long)(param_3 + -1);
  iVar29 = (int)(uVar26 - 2);
  lVar20 = param_1 + (long)(int)param_4 * 6;
  if (lVar33 < 7) {
    lVar33 = 6;
  }
  local_c0 = lVar20 + 2;
  local_a0 = 5;
  uVar37 = uVar26 - 1;
  lVar12 = uVar26 * 2 + -2;
  uVar35 = uVar37 & 0xfffffffffffffff8;
  lVar45 = param_1 + lVar44 + (long)(int)param_4 * 4;
  param_1 = param_1 + ((-(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3) -
                      lVar44);
  iVar13 = 0;
  uVar43 = -(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_2 << 1;
  uVar27 = uVar23 & 0xfffffffffffffffc;
  lVar20 = lVar20 + 1;
  local_a8 = lVar45 + 1;
  local_b0 = param_1 + 1;
  local_cc = 0;
  local_94 = 0;
  do {
    FUN_015c556c(__ptr_00,__ptr_01,param_2,0,iVar13);
    FUN_015c556c(__ptr_00,__ptr_01,param_2,1,iVar13);
    FUN_015c556c(__ptr_00,__ptr_01,param_2,2,iVar13);
    if (6 < (int)param_2) {
      lVar21 = (long)(int)(((local_cc + local_94) % 5) * param_2);
      if ((param_14 & 1) == 0) {
        if (uVar23 < 4) {
          uVar41 = 3;
        }
        else {
          puVar14 = (undefined8 *)((long)__ptr + lVar21 * 4 + 0xc);
          uVar41 = uVar27;
          puVar15 = (undefined8 *)((long)__ptr_01 + 6);
          do {
            uVar48 = *puVar15;
            uVar59 = *(undefined8 *)((long)puVar15 + uVar43);
            uVar67 = *(undefined8 *)((long)puVar15 + uVar30);
            uVar41 = uVar41 - 4;
            puVar15 = puVar15 + 1;
            sVar52 = (short)((ulong)uVar59 >> 0x10);
            sVar53 = (short)((ulong)uVar59 >> 0x20);
            sVar54 = (short)((ulong)uVar59 >> 0x30);
            sVar46 = (short)((ulong)uVar48 >> 0x10);
            sVar50 = (short)((ulong)uVar48 >> 0x20);
            sVar51 = (short)((ulong)uVar48 >> 0x30);
            iVar68 = (int)(short)uVar59 + (int)(short)uVar48;
            iVar70 = (int)sVar52 + (int)sVar46;
            iVar71 = (int)sVar53 + (int)sVar50;
            iVar72 = (int)sVar54 + (int)sVar51;
            sVar55 = (short)((ulong)uVar67 >> 0x10);
            sVar56 = (short)((ulong)uVar67 >> 0x20);
            sVar57 = (short)((ulong)uVar67 >> 0x30);
            puVar14[1] = CONCAT44(((int)sVar54 * (int)sVar51 - (int)sVar57 * (int)sVar57) -
                                  ((uint)(iVar72 * iVar72) >> 4),
                                  ((int)sVar53 * (int)sVar50 - (int)sVar56 * (int)sVar56) -
                                  ((uint)(iVar71 * iVar71) >> 4));
            *puVar14 = CONCAT44(((int)sVar52 * (int)sVar46 - (int)sVar55 * (int)sVar55) -
                                ((uint)(iVar70 * iVar70) >> 4),
                                ((int)(short)uVar59 * (int)(short)uVar48 -
                                (int)(short)uVar67 * (int)(short)uVar67) -
                                ((uint)(iVar68 * iVar68) >> 4));
            puVar14 = puVar14 + 2;
          } while (uVar41 != 0);
          uVar41 = uVar23 | 3;
          if (uVar23 == uVar27) goto LAB_015c62b8;
        }
        lVar34 = uVar19 - uVar41;
        psVar22 = (short *)((long)__ptr_01 + uVar41 * 2);
        piVar24 = (int *)((long)__ptr + (uVar41 + lVar21) * 4);
        psVar28 = (short *)((long)__ptr_01 + ((long)(int)uVar6 + uVar41) * 2);
        psVar31 = (short *)((long)__ptr_01 + ((long)(int)param_2 + uVar41) * 2);
        do {
          lVar34 = lVar34 + -1;
          iVar68 = (int)*psVar31 + (int)*psVar22;
          *piVar24 = ((int)*psVar31 * (int)*psVar22 - (int)*psVar28 * (int)*psVar28) -
                     ((uint)(iVar68 * iVar68) >> 4);
          psVar22 = psVar22 + 1;
          piVar24 = piVar24 + 1;
          psVar28 = psVar28 + 1;
          psVar31 = psVar31 + 1;
        } while (lVar34 != 0);
      }
      else {
        if (uVar23 < 4) {
          uVar41 = 3;
        }
        else {
          puVar14 = (undefined8 *)((long)__ptr + lVar21 * 4 + 0xc);
          uVar41 = uVar27;
          puVar15 = (undefined8 *)((long)__ptr_01 + 6);
          do {
            uVar48 = *puVar15;
            uVar59 = *(undefined8 *)((long)puVar15 + uVar30);
            uVar67 = *(undefined8 *)((long)puVar15 + uVar43);
            uVar41 = uVar41 - 4;
            puVar15 = puVar15 + 1;
            sVar52 = (short)((ulong)uVar59 >> 0x10);
            sVar53 = (short)((ulong)uVar59 >> 0x20);
            sVar54 = (short)((ulong)uVar59 >> 0x30);
            sVar55 = (short)((ulong)uVar67 >> 0x10);
            sVar56 = (short)((ulong)uVar67 >> 0x20);
            sVar57 = (short)((ulong)uVar67 >> 0x30);
            sVar46 = (short)((ulong)uVar48 >> 0x10);
            sVar50 = (short)((ulong)uVar48 >> 0x20);
            sVar51 = (short)((ulong)uVar48 >> 0x30);
            iVar68 = (int)(short)uVar67 + (int)(short)uVar48;
            iVar70 = (int)sVar55 + (int)sVar46;
            iVar71 = (int)sVar56 + (int)sVar50;
            iVar72 = (int)sVar57 + (int)sVar51;
            puVar14[1] = CONCAT44(((int)sVar54 * (int)sVar54 - (int)sVar57 * (int)sVar51) +
                                  ((uint)(iVar72 * iVar72) >> 4),
                                  ((int)sVar53 * (int)sVar53 - (int)sVar56 * (int)sVar50) +
                                  ((uint)(iVar71 * iVar71) >> 4));
            *puVar14 = CONCAT44(((int)sVar52 * (int)sVar52 - (int)sVar55 * (int)sVar46) +
                                ((uint)(iVar70 * iVar70) >> 4),
                                ((int)(short)uVar59 * (int)(short)uVar59 -
                                (int)(short)uVar67 * (int)(short)uVar48) +
                                ((uint)(iVar68 * iVar68) >> 4));
            puVar14 = puVar14 + 2;
          } while (uVar41 != 0);
          uVar41 = uVar23 | 3;
          if (uVar23 == uVar27) goto LAB_015c62b8;
        }
        lVar34 = uVar19 - uVar41;
        psVar22 = (short *)((long)__ptr_01 + uVar41 * 2);
        piVar24 = (int *)((long)__ptr + (uVar41 + lVar21) * 4);
        psVar28 = (short *)((long)__ptr_01 + ((long)(int)uVar6 + uVar41) * 2);
        psVar31 = (short *)((long)__ptr_01 + ((long)(int)param_2 + uVar41) * 2);
        do {
          lVar34 = lVar34 + -1;
          iVar68 = (int)*psVar31 + (int)*psVar22;
          *piVar24 = ((int)*psVar28 * (int)*psVar28 - (int)*psVar31 * (int)*psVar22) +
                     ((uint)(iVar68 * iVar68) >> 4);
          psVar22 = psVar22 + 1;
          piVar24 = piVar24 + 1;
          psVar28 = psVar28 + 1;
          psVar31 = psVar31 + 1;
        } while (lVar34 != 0);
      }
    }
LAB_015c62b8:
    iVar68 = local_94 + 1;
    if (local_94 + 1 == 5) {
      if ((8 < local_a0) && (10 < (int)param_2)) {
        iVar70 = (int)local_a0 + -4;
        iVar68 = iVar70 >> 4;
        if (param_8 <= iVar68) {
          iVar68 = param_8 + -1;
        }
        uVar42 = (local_cc % 5) * param_2;
        uVar7 = ((local_cc + 1) % 5) * param_2;
        uVar8 = ((local_cc + 2) % 5) * param_2;
        uVar9 = ((local_cc + 3) % 5) * param_2;
        uVar10 = ((local_cc + 4) % 5) * param_2;
        uVar32 = -(ulong)(uVar42 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar42 << 2;
        uVar36 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
        uVar38 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
        uVar39 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
        uVar40 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
        uVar41 = 5;
        pvVar25 = __ptr;
        do {
          uVar42 = param_10;
          if (param_6 != 0) {
            uVar7 = (uint)(uVar41 >> 4) & 0xfffffff;
            if (param_7 <= (int)uVar7) {
              uVar7 = param_7 - 1;
            }
            bVar4 = *(byte *)(param_6 + (int)(uVar7 + iVar68 * param_9));
            if ((int)param_10 <= (int)(uint)bVar4) {
              uVar42 = (uint)bVar4;
            }
          }
          iVar71 = *(int *)((long)pvVar25 + uVar38 + 0x14);
          if ((((((((int)uVar42 < iVar71) && (*(int *)((long)pvVar25 + uVar32 + 0xc) < iVar71)) &&
                 ((*(int *)((long)pvVar25 + uVar32 + 0x10) < iVar71 &&
                  (((((*(int *)((long)pvVar25 + uVar32 + 0x14) < iVar71 &&
                      (*(int *)((long)pvVar25 + uVar32 + 0x18) < iVar71)) &&
                     (*(int *)((long)pvVar25 + uVar32 + 0x1c) < iVar71)) &&
                    ((*(int *)((long)pvVar25 + uVar36 + 0xc) < iVar71 &&
                     (*(int *)((long)pvVar25 + uVar36 + 0x10) < iVar71)))) &&
                   (*(int *)((long)pvVar25 + uVar36 + 0x14) < iVar71)))))) &&
                ((*(int *)((long)pvVar25 + uVar36 + 0x18) < iVar71 &&
                 (*(int *)((long)pvVar25 + uVar36 + 0x1c) < iVar71)))) &&
               ((*(int *)((long)pvVar25 + uVar38 + 0xc) < iVar71 &&
                ((((*(int *)((long)pvVar25 + uVar38 + 0x10) < iVar71 &&
                   (*(int *)((long)pvVar25 + uVar38 + 0x18) < iVar71)) &&
                  (*(int *)((long)pvVar25 + uVar38 + 0x1c) < iVar71)) &&
                 (((*(int *)((long)pvVar25 + uVar39 + 0xc) < iVar71 &&
                   (*(int *)((long)pvVar25 + uVar39 + 0x10) < iVar71)) &&
                  ((*(int *)((long)pvVar25 + uVar39 + 0x14) < iVar71 &&
                   ((*(int *)((long)pvVar25 + uVar39 + 0x18) < iVar71 &&
                    (*(int *)((long)pvVar25 + uVar39 + 0x1c) < iVar71)))))))))))) &&
              (*(int *)((long)pvVar25 + uVar40 + 0xc) < iVar71)) &&
             ((((*(int *)((long)pvVar25 + uVar40 + 0x10) < iVar71 &&
                (*(int *)((long)pvVar25 + uVar40 + 0x14) < iVar71)) &&
               (*(int *)((long)pvVar25 + uVar40 + 0x18) < iVar71)) &&
              (*(int *)((long)pvVar25 + uVar40 + 0x1c) < iVar71)))) {
            *local_198 = (int)uVar41;
            local_198[1] = iVar70;
            *local_190 = iVar71;
            local_198 = local_198 + 2;
            *param_13 = *param_13 + 1;
            local_190 = local_190 + 1;
          }
          if (param_5 <= *param_13) goto LAB_015c6828;
          uVar41 = uVar41 + 1;
          pvVar25 = (void *)((long)pvVar25 + 4);
        } while (param_2 - 5 != uVar41);
      }
      local_cc = local_cc + 1;
      iVar68 = local_94;
    }
    local_94 = iVar68;
    if (local_a0 == lVar33 - 1U) goto LAB_015c6828;
    if (2 < (int)param_2) {
      iVar71 = (int)((local_a0 & 0xffffffff) / 5);
      iVar72 = (int)((local_a0 & 0xffffffff) / 5);
      iVar70 = iVar71 * 0x10 - iVar72;
      iVar68 = param_2 * (iStack_b4 - iVar70);
      iVar70 = param_2 * (local_b8 - iVar70);
      iVar71 = param_2 * 3 * ((int)local_a0 - (iVar72 + iVar71 * 4));
      if (uVar37 < 8) {
LAB_015c66a8:
        uVar41 = 1;
      }
      else {
        iVar72 = ((iVar13 + 5U) / 5) * -0xf;
        iVar47 = iVar72 + iVar13 * 3;
        iVar58 = (iVar47 + (int)uVar49) * param_2 + 1;
        iVar47 = (iVar47 + (int)((ulong)uVar49 >> 0x20)) * param_2 + 1;
        if (0xffffffff < uVar26 - 2 || (iVar58 + iVar29 < iVar58 || iVar47 + iVar29 < iVar47))
        goto LAB_015c66a8;
        iVar72 = iVar13 * 3 + iVar72;
        uVar8 = param_2 * 3 * ((iVar13 + 5U) % 5);
        uVar42 = (iVar72 + 0x10) * param_2 + 1;
        uVar7 = (iVar72 + 0x11) * param_2 + 1;
        uVar32 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1;
        uVar39 = -(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1;
        uVar41 = (long)__ptr_00 + uVar32 + 2;
        uVar32 = (long)__ptr_00 + uVar32 + uVar26 * 2;
        uVar40 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar7 << 1;
        uVar36 = (long)__ptr_00 + uVar39;
        uVar38 = (long)__ptr_00 + uVar40;
        uVar39 = (long)__ptr_00 + uVar39 + lVar12;
        uVar40 = (long)__ptr_00 + uVar40 + lVar12;
        if ((uVar41 < uVar39 && uVar36 < uVar32) || (uVar41 < uVar40 && uVar38 < uVar32))
        goto LAB_015c66a8;
        uVar41 = 1;
        if (uVar40 <= uVar36 || uVar39 <= uVar38) {
          uVar41 = 0;
          puVar15 = (undefined8 *)((long)__ptr_00 + (long)iVar71 * 2 + 2);
          do {
            uVar48 = *(undefined8 *)(local_b0 + uVar41);
            uVar59 = *(undefined8 *)(local_a8 + uVar41);
            uVar67 = *(undefined8 *)(local_c0 + uVar41);
            uVar69 = *(undefined8 *)((long)(local_c0 + uVar41) + -2);
            uVar42 = iVar70 + 1 + (int)uVar41;
            sVar46 = (short)((ushort)(byte)uVar48 - (ushort)(byte)uVar59) >> 1;
            sVar50 = (short)((ushort)(byte)((ulong)uVar48 >> 8) - (ushort)(byte)((ulong)uVar59 >> 8)
                            ) >> 1;
            sVar51 = (short)((ushort)(byte)((ulong)uVar48 >> 0x10) -
                            (ushort)(byte)((ulong)uVar59 >> 0x10)) >> 1;
            sVar52 = (short)((ushort)(byte)((ulong)uVar48 >> 0x18) -
                            (ushort)(byte)((ulong)uVar59 >> 0x18)) >> 1;
            sVar53 = (short)((ushort)(byte)((ulong)uVar48 >> 0x20) -
                            (ushort)(byte)((ulong)uVar59 >> 0x20)) >> 1;
            sVar54 = (short)((ushort)(byte)((ulong)uVar48 >> 0x28) -
                            (ushort)(byte)((ulong)uVar59 >> 0x28)) >> 1;
            sVar55 = (short)((ushort)(byte)((ulong)uVar48 >> 0x30) -
                            (ushort)(byte)((ulong)uVar59 >> 0x30)) >> 1;
            sVar56 = (short)((ushort)(byte)((ulong)uVar48 >> 0x38) -
                            (ushort)(byte)((ulong)uVar59 >> 0x38)) >> 1;
            sVar57 = (short)((ushort)(byte)uVar67 - (ushort)(byte)uVar69) >> 1;
            sVar60 = (short)((ushort)(byte)((ulong)uVar67 >> 8) - (ushort)(byte)((ulong)uVar69 >> 8)
                            ) >> 1;
            sVar61 = (short)((ushort)(byte)((ulong)uVar67 >> 0x10) -
                            (ushort)(byte)((ulong)uVar69 >> 0x10)) >> 1;
            sVar62 = (short)((ushort)(byte)((ulong)uVar67 >> 0x18) -
                            (ushort)(byte)((ulong)uVar69 >> 0x18)) >> 1;
            sVar63 = (short)((ushort)(byte)((ulong)uVar67 >> 0x20) -
                            (ushort)(byte)((ulong)uVar69 >> 0x20)) >> 1;
            sVar64 = (short)((ushort)(byte)((ulong)uVar67 >> 0x28) -
                            (ushort)(byte)((ulong)uVar69 >> 0x28)) >> 1;
            sVar65 = (short)((ushort)(byte)((ulong)uVar67 >> 0x30) -
                            (ushort)(byte)((ulong)uVar69 >> 0x30)) >> 1;
            sVar66 = (short)((ushort)(byte)((ulong)uVar67 >> 0x38) -
                            (ushort)(byte)((ulong)uVar69 >> 0x38)) >> 1;
            puVar15[1] = CONCAT26(sVar66 * sVar66,
                                  CONCAT24(sVar65 * sVar65,CONCAT22(sVar64 * sVar64,sVar63 * sVar63)
                                          ));
            *puVar15 = CONCAT26(sVar62 * sVar62,
                                CONCAT24(sVar61 * sVar61,CONCAT22(sVar60 * sVar60,sVar57 * sVar57)))
            ;
            puVar14 = (undefined8 *)
                      ((long)__ptr_00 +
                      (-(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1));
            puVar14[1] = CONCAT26(sVar56 * sVar56,
                                  CONCAT24(sVar55 * sVar55,CONCAT22(sVar54 * sVar54,sVar53 * sVar53)
                                          ));
            *puVar14 = CONCAT26(sVar52 * sVar52,
                                CONCAT24(sVar51 * sVar51,CONCAT22(sVar50 * sVar50,sVar46 * sVar46)))
            ;
            uVar42 = iVar68 + 1 + (int)uVar41;
            uVar41 = uVar41 + 8;
            puVar14 = (undefined8 *)
                      ((long)__ptr_00 +
                      (-(ulong)(uVar42 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar42 << 1));
            puVar14[1] = CONCAT26(sVar56 * sVar66,
                                  CONCAT24(sVar55 * sVar65,CONCAT22(sVar54 * sVar64,sVar53 * sVar63)
                                          ));
            *puVar14 = CONCAT26(sVar52 * sVar62,
                                CONCAT24(sVar51 * sVar61,CONCAT22(sVar50 * sVar60,sVar46 * sVar57)))
            ;
            puVar15 = puVar15 + 2;
          } while (uVar35 != uVar41);
          uVar41 = uVar35 | 1;
          if (uVar37 == uVar35) goto LAB_015c6054;
        }
      }
      do {
        bVar4 = *(byte *)(param_1 + uVar41);
        bVar5 = *(byte *)(lVar45 + uVar41);
        sVar46 = (short)((int)((uint)*(byte *)(lVar20 + uVar41) -
                              (uint)((byte *)(lVar20 + uVar41))[-2]) >> 1);
        iVar72 = (int)uVar41;
        *(short *)((long)__ptr_00 + uVar41 * 2 + (long)iVar71 * 2) = sVar46 * sVar46;
        uVar41 = uVar41 + 1;
        sVar50 = (short)((int)((uint)bVar4 - (uint)bVar5) >> 1);
        *(short *)((long)__ptr_00 + (long)(iVar70 + iVar72) * 2) = sVar50 * sVar50;
        *(short *)((long)__ptr_00 + (long)(iVar68 + iVar72) * 2) = sVar50 * sVar46;
      } while (uVar26 != uVar41);
    }
LAB_015c6054:
    local_a0 = local_a0 + 1;
    local_a8 = local_a8 + lVar44;
    local_b0 = local_b0 + lVar44;
    local_c0 = local_c0 + lVar44;
    iStack_b4 = iStack_b4 + 3;
    local_b8 = local_b8 + 3;
    iVar13 = iVar13 + 1;
    lVar20 = lVar20 + lVar44;
    param_1 = param_1 + lVar44;
    lVar45 = lVar45 + lVar44;
  } while( true );
}


// ==== 015c6f88  FUN_015c6f88  size=192

void FUN_015c6f88(int *param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  uVar4 = (ulong)*param_1;
  lVar6 = param_2[1] - *param_2 >> 2;
  bVar3 = uVar4 < (ulong)(lVar6 * -0x5555555555555555);
  lVar6 = uVar4 + lVar6 * 0x5555555555555555;
  if (bVar3 || lVar6 == 0) {
    if (bVar3) {
      param_2[1] = *param_2 + uVar4 * 0xc;
    }
  }
  else {
    FUN_00ce5124(param_2,lVar6);
  }
  if (0 < *param_1) {
    lVar6 = 0;
    lVar5 = 0;
    lVar7 = 0;
    do {
      lVar8 = *param_2;
      puVar1 = (undefined4 *)(*(long *)(param_1 + 2) + lVar6);
      lVar6 = lVar6 + 8;
      *(undefined4 *)(lVar8 + lVar5) = *puVar1;
      ((undefined4 *)(lVar8 + lVar5))[1] = puVar1[1];
      lVar2 = lVar7 * 4;
      lVar8 = *param_2 + lVar5;
      lVar7 = lVar7 + 1;
      lVar5 = lVar5 + 0xc;
      *(undefined4 *)(lVar8 + 8) = *(undefined4 *)(*(long *)(param_1 + 6) + lVar2);
    } while (lVar7 < *param_1);
  }
  return;
}


// ==== 015c7048  FUN_015c7048  size=528

void FUN_015c7048(ulong param_1,int *param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  void *__dest;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  void *__src;
  size_t __n;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 uVar18;
  int local_54;
  
  if (param_1 == 0) {
    iVar13 = 0;
  }
  else {
    uVar6 = param_1 * 0x20 - 0x20;
    if (uVar6 < 0x80) {
      iVar13 = 0;
      piVar7 = param_2;
    }
    else {
      uVar6 = (uVar6 >> 5) + 1;
      uVar2 = 4;
      if ((uVar6 & 3) != 0) {
        uVar2 = uVar6 & 3;
      }
      lVar12 = uVar6 - uVar2;
      piVar8 = param_2 + 0x10;
      iVar13 = 0;
      iVar14 = 0;
      piVar7 = param_2 + lVar12 * 8;
      iVar15 = 0;
      iVar17 = 0;
      do {
        piVar9 = piVar8 + -0x10;
        uVar18 = *(undefined8 *)piVar8;
        piVar4 = piVar8 + 8;
        piVar5 = piVar8 + -8;
        lVar12 = lVar12 + -4;
        piVar8 = piVar8 + 0x20;
        iVar15 = iVar15 + (int)uVar18;
        iVar17 = iVar17 + (int)*(undefined8 *)piVar4;
        iVar13 = iVar13 + (int)*(undefined8 *)piVar9;
        iVar14 = iVar14 + (int)*(undefined8 *)piVar5;
      } while (lVar12 != 0);
      iVar13 = iVar15 + iVar13 + iVar17 + iVar14;
    }
    do {
      piVar8 = piVar7 + 8;
      iVar13 = iVar13 + *piVar7;
      piVar7 = piVar8;
    } while (param_2 + param_1 * 8 != piVar8);
  }
  __src = (void *)*param_3;
  if ((ulong)(param_3[2] - (long)__src >> 4) < (ulong)(long)iVar13) {
    if (iVar13 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar12 = (long)iVar13 * 0x10;
    __n = param_3[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(lVar12);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_3 = __dest;
    param_3[1] = (long)__dest + __n;
    param_3[2] = (void *)((long)__dest + lVar12);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  local_54 = 0;
  if (param_1 != 0) {
    uVar6 = 0;
    do {
      piVar8 = param_2 + uVar6 * 8;
      if (0 < *piVar8) {
        lVar10 = 0;
        lVar11 = 0;
        lVar12 = 0;
        do {
          puVar3 = (undefined8 *)param_3[1];
          if (puVar3 < (undefined8 *)param_3[2]) {
            uVar16 = *(undefined4 *)(*(long *)(piVar8 + 6) + lVar11);
            *puVar3 = *(undefined8 *)(*(long *)(piVar8 + 2) + lVar10);
            *(char *)(puVar3 + 1) = (char)local_54;
            *(undefined4 *)((long)puVar3 + 0xc) = uVar16;
            param_3[1] = puVar3 + 2;
          }
          else {
            lVar1 = *(long *)(piVar8 + 2) + lVar10;
            FUN_00f4d5a0(param_3,lVar1,lVar1 + 4,&local_54);
          }
          lVar12 = lVar12 + 1;
          lVar11 = lVar11 + 4;
          lVar10 = lVar10 + 8;
        } while (lVar12 < *piVar8);
      }
      local_54 = local_54 + 1;
      uVar6 = (ulong)local_54;
    } while (uVar6 < param_1);
  }
  return;
}


// ==== 015c7284  FUN_015c7284  size=52

void FUN_015c7284(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  FUN_015c72b8(param_2,param_3,param_4,param_5,param_6,param_7,param_9,param_10);
  return;
}


// ==== 015c72b8  FUN_015c72b8  size=920

void FUN_015c72b8(long param_1,long param_2,long param_3,long param_4,size_t param_5,void *param_6,
                 undefined8 param_7,long param_8,long param_9,byte param_10)

{
  long lVar1;
  byte *pbVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ushort uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ushort uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  byte *pbVar20;
  ushort *puVar21;
  ulong uVar22;
  long lVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  void *pvVar30;
  long lVar31;
  void *pvVar32;
  byte *pbVar33;
  ushort *puVar34;
  ulong uVar35;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  undefined8 uVar36;
  byte bVar43;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  undefined8 uVar44;
  byte bVar51;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  undefined8 uVar52;
  byte bVar59;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  undefined8 uVar60;
  byte bVar67;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  if (0 < (long)param_5) {
    memset(param_6,0xff,param_5);
  }
  if (param_3 != 0) {
    lVar25 = 0;
    uVar26 = param_9 - 1;
    lVar23 = param_9 * 2;
    uVar22 = uVar26;
    if (-1 < (long)(param_9 - 2U)) {
      uVar22 = param_9 - 2U;
    }
    uVar22 = (long)uVar22 >> 1;
    lVar31 = param_8 + lVar23 + -2;
    lVar28 = param_8;
    pvVar30 = param_6;
    pvVar32 = param_6;
    do {
      pbVar2 = (byte *)((long)param_6 + lVar25 * param_9);
      puVar3 = (ushort *)(param_8 + lVar25 * param_9 * 2);
      if (param_1 != 0) {
        puVar24 = (undefined8 *)(param_4 + lVar25 * 0x20);
        uVar44 = puVar24[1];
        uVar36 = *puVar24;
        uVar60 = puVar24[3];
        uVar52 = puVar24[2];
        pbVar33 = pbVar2 + param_9 + -1;
        puVar34 = puVar3 + param_9 + -1;
        bVar53 = (byte)((ulong)uVar52 >> 8);
        bVar54 = (byte)((ulong)uVar52 >> 0x10);
        bVar55 = (byte)((ulong)uVar52 >> 0x18);
        bVar56 = (byte)((ulong)uVar52 >> 0x20);
        bVar57 = (byte)((ulong)uVar52 >> 0x28);
        bVar58 = (byte)((ulong)uVar52 >> 0x30);
        bVar59 = (byte)((ulong)uVar52 >> 0x38);
        bVar61 = (byte)((ulong)uVar60 >> 8);
        bVar62 = (byte)((ulong)uVar60 >> 0x10);
        bVar63 = (byte)((ulong)uVar60 >> 0x18);
        bVar64 = (byte)((ulong)uVar60 >> 0x20);
        bVar65 = (byte)((ulong)uVar60 >> 0x28);
        bVar66 = (byte)((ulong)uVar60 >> 0x30);
        bVar67 = (byte)((ulong)uVar60 >> 0x38);
        bVar37 = (byte)((ulong)uVar36 >> 8);
        bVar38 = (byte)((ulong)uVar36 >> 0x10);
        bVar39 = (byte)((ulong)uVar36 >> 0x18);
        bVar40 = (byte)((ulong)uVar36 >> 0x20);
        bVar41 = (byte)((ulong)uVar36 >> 0x28);
        bVar42 = (byte)((ulong)uVar36 >> 0x30);
        bVar43 = (byte)((ulong)uVar36 >> 0x38);
        bVar45 = (byte)((ulong)uVar44 >> 8);
        bVar46 = (byte)((ulong)uVar44 >> 0x10);
        bVar47 = (byte)((ulong)uVar44 >> 0x18);
        bVar48 = (byte)((ulong)uVar44 >> 0x20);
        bVar49 = (byte)((ulong)uVar44 >> 0x28);
        bVar50 = (byte)((ulong)uVar44 >> 0x30);
        bVar51 = (byte)((ulong)uVar44 >> 0x38);
        if (param_9 < 2) {
          lVar29 = 0;
          puVar24 = (undefined8 *)(param_2 + 0x10);
          do {
            uVar13 = puVar24[-1];
            uVar12 = puVar24[-2];
            uVar18 = puVar24[1];
            uVar17 = *puVar24;
            auVar15[1] = POPCOUNT((byte)((ulong)uVar17 >> 8) ^ bVar53);
            auVar15[0] = POPCOUNT((byte)uVar17 ^ (byte)uVar52);
            auVar15[2] = POPCOUNT((byte)((ulong)uVar17 >> 0x10) ^ bVar54);
            auVar15[3] = POPCOUNT((byte)((ulong)uVar17 >> 0x18) ^ bVar55);
            auVar15[4] = POPCOUNT((byte)((ulong)uVar17 >> 0x20) ^ bVar56);
            auVar15[5] = POPCOUNT((byte)((ulong)uVar17 >> 0x28) ^ bVar57);
            auVar15[6] = POPCOUNT((byte)((ulong)uVar17 >> 0x30) ^ bVar58);
            auVar15[7] = POPCOUNT((byte)((ulong)uVar17 >> 0x38) ^ bVar59);
            auVar15[8] = POPCOUNT((byte)uVar18 ^ (byte)uVar60);
            auVar15[9] = POPCOUNT((byte)((ulong)uVar18 >> 8) ^ bVar61);
            auVar15[10] = POPCOUNT((byte)((ulong)uVar18 >> 0x10) ^ bVar62);
            auVar15[0xb] = POPCOUNT((byte)((ulong)uVar18 >> 0x18) ^ bVar63);
            auVar15[0xc] = POPCOUNT((byte)((ulong)uVar18 >> 0x20) ^ bVar64);
            auVar15[0xd] = POPCOUNT((byte)((ulong)uVar18 >> 0x28) ^ bVar65);
            auVar15[0xe] = POPCOUNT((byte)((ulong)uVar18 >> 0x30) ^ bVar66);
            auVar15[0xf] = POPCOUNT((byte)((ulong)uVar18 >> 0x38) ^ bVar67);
            uVar16 = NEON_uaddlv(auVar15,1);
            auVar10[1] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ bVar37);
            auVar10[0] = POPCOUNT((byte)uVar12 ^ (byte)uVar36);
            auVar10[2] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ bVar38);
            auVar10[3] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ bVar39);
            auVar10[4] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ bVar40);
            auVar10[5] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ bVar41);
            auVar10[6] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ bVar42);
            auVar10[7] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ bVar43);
            auVar10[8] = POPCOUNT((byte)uVar13 ^ (byte)uVar44);
            auVar10[9] = POPCOUNT((byte)((ulong)uVar13 >> 8) ^ bVar45);
            auVar10[10] = POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ bVar46);
            auVar10[0xb] = POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ bVar47);
            auVar10[0xc] = POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ bVar48);
            auVar10[0xd] = POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ bVar49);
            auVar10[0xe] = POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ bVar50);
            auVar10[0xf] = POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^ bVar51);
            uVar11 = NEON_uaddlv(auVar10,1);
            if ((uint3)((uint3)uVar16 + (uint3)uVar11) < (uint3)*pbVar2) {
              *pbVar33 = (byte)((uint3)uVar16 + (uint3)uVar11);
              *puVar34 = (ushort)lVar29;
            }
            lVar29 = lVar29 + 1;
            puVar24 = puVar24 + 4;
          } while (param_1 != lVar29);
        }
        else {
          lVar29 = 0;
          puVar4 = puVar3 + uVar22;
          do {
            puVar24 = (undefined8 *)(param_2 + lVar29 * 0x20);
            uVar13 = puVar24[1];
            uVar12 = *puVar24;
            uVar18 = puVar24[3];
            uVar17 = puVar24[2];
            bVar6 = *pbVar2;
            auVar14[1] = POPCOUNT((byte)((ulong)uVar17 >> 8) ^ bVar53);
            auVar14[0] = POPCOUNT((byte)uVar17 ^ (byte)uVar52);
            auVar14[2] = POPCOUNT((byte)((ulong)uVar17 >> 0x10) ^ bVar54);
            auVar14[3] = POPCOUNT((byte)((ulong)uVar17 >> 0x18) ^ bVar55);
            auVar14[4] = POPCOUNT((byte)((ulong)uVar17 >> 0x20) ^ bVar56);
            auVar14[5] = POPCOUNT((byte)((ulong)uVar17 >> 0x28) ^ bVar57);
            auVar14[6] = POPCOUNT((byte)((ulong)uVar17 >> 0x30) ^ bVar58);
            auVar14[7] = POPCOUNT((byte)((ulong)uVar17 >> 0x38) ^ bVar59);
            auVar14[8] = POPCOUNT((byte)uVar18 ^ (byte)uVar60);
            auVar14[9] = POPCOUNT((byte)((ulong)uVar18 >> 8) ^ bVar61);
            auVar14[10] = POPCOUNT((byte)((ulong)uVar18 >> 0x10) ^ bVar62);
            auVar14[0xb] = POPCOUNT((byte)((ulong)uVar18 >> 0x18) ^ bVar63);
            auVar14[0xc] = POPCOUNT((byte)((ulong)uVar18 >> 0x20) ^ bVar64);
            auVar14[0xd] = POPCOUNT((byte)((ulong)uVar18 >> 0x28) ^ bVar65);
            auVar14[0xe] = POPCOUNT((byte)((ulong)uVar18 >> 0x30) ^ bVar66);
            auVar14[0xf] = POPCOUNT((byte)((ulong)uVar18 >> 0x38) ^ bVar67);
            uVar16 = NEON_uaddlv(auVar14,1);
            auVar9[1] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ bVar37);
            auVar9[0] = POPCOUNT((byte)uVar12 ^ (byte)uVar36);
            auVar9[2] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ bVar38);
            auVar9[3] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ bVar39);
            auVar9[4] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ bVar40);
            auVar9[5] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ bVar41);
            auVar9[6] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ bVar42);
            auVar9[7] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ bVar43);
            auVar9[8] = POPCOUNT((byte)uVar13 ^ (byte)uVar44);
            auVar9[9] = POPCOUNT((byte)((ulong)uVar13 >> 8) ^ bVar45);
            auVar9[10] = POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ bVar46);
            auVar9[0xb] = POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ bVar47);
            auVar9[0xc] = POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ bVar48);
            auVar9[0xd] = POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ bVar49);
            auVar9[0xe] = POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ bVar50);
            auVar9[0xf] = POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^ bVar51);
            uVar11 = NEON_uaddlv(auVar9,1);
            if ((uint3)((uint3)uVar16 + (uint3)uVar11) < (uint3)bVar6) {
              *pbVar2 = *pbVar33;
              *pbVar33 = bVar6;
              uVar8 = *puVar3;
              *puVar3 = *puVar34;
              *puVar34 = uVar8;
              FUN_015aaad8(pbVar2,puVar3,pbVar33,puVar34,auStack_68,uVar26,pbVar2,puVar3);
              *pbVar33 = (byte)((uint3)uVar16 + (uint3)uVar11);
              uVar11 = (ushort)lVar29;
              *puVar34 = uVar11;
              bVar6 = pbVar2[uVar22];
              bVar7 = *pbVar33;
              if ((bVar6 < bVar7) || ((bVar6 <= bVar7 && (*puVar4 < uVar11)))) {
                *pbVar33 = bVar6;
                *puVar34 = *puVar4;
                uVar35 = uVar22;
                pbVar20 = pbVar2 + uVar22;
                puVar21 = puVar4;
                uVar27 = uVar26;
                while (uVar19 = uVar35, 2 < uVar27) {
                  uVar27 = uVar19;
                  if (-1 < (long)(uVar19 - 1)) {
                    uVar27 = uVar19 - 1;
                  }
                  bVar6 = pbVar2[(long)uVar27 >> 1];
                  puVar5 = (ushort *)((long)puVar3 + (uVar27 & 0xfffffffffffffffe));
                  if ((bVar7 <= bVar6) && ((bVar7 < bVar6 || (uVar11 <= *puVar5)))) break;
                  *pbVar20 = bVar6;
                  *puVar21 = *puVar5;
                  uVar35 = (long)uVar27 >> 1;
                  pbVar20 = pbVar2 + ((long)uVar27 >> 1);
                  puVar21 = puVar5;
                  uVar27 = uVar19;
                }
                *pbVar20 = bVar7;
                *puVar21 = uVar11;
              }
            }
            lVar29 = lVar29 + 1;
          } while (lVar29 != param_1);
        }
      }
      if (((param_10 & 1) != 0) && (lVar29 = lVar31, uVar35 = uVar26, 1 < param_9)) {
        do {
          bVar37 = *pbVar2;
          *pbVar2 = *(byte *)((long)pvVar30 + uVar35);
          *(byte *)((long)pvVar30 + uVar35) = bVar37;
          uVar11 = *puVar3;
          *puVar3 = *(ushort *)(lVar28 + uVar35 * 2);
          *(ushort *)(lVar28 + uVar35 * 2) = uVar11;
          FUN_015aaad8(pbVar2,puVar3,(long)pvVar32 + uVar35,lVar29,auStack_70,uVar35,pbVar2,puVar3);
          lVar1 = uVar35 + 1;
          lVar29 = lVar29 + -2;
          uVar35 = uVar35 - 1;
        } while (2 < lVar1);
      }
      lVar25 = lVar25 + 1;
      pvVar32 = (void *)((long)pvVar32 + param_9);
      pvVar30 = (void *)((long)pvVar30 + param_9);
      lVar31 = lVar31 + lVar23;
      lVar28 = lVar28 + lVar23;
    } while (lVar25 != param_3);
  }
  return;
}


// ==== 015c7814  FUN_015c7814  size=124

long FUN_015c7814(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  long lVar3;
  
  lVar3 = 0;
  while( true ) {
    sVar1 = read(param_1,param_2,param_3);
    if (sVar1 == -1) {
      piVar2 = (int *)__errno();
      if (*piVar2 != 4) {
        return -1;
      }
    }
    else {
      lVar3 = sVar1 + lVar3;
      param_2 = (void *)((long)param_2 + sVar1);
      param_3 = param_3 - sVar1;
    }
    if (sVar1 == 0) break;
    if (param_3 == 0) {
      return lVar3;
    }
  }
  return lVar3;
}


// ==== 015c7890  FUN_015c7890  size=144

long FUN_015c7890(int param_1,void *param_2,size_t param_3,long param_4)

{
  ssize_t sVar1;
  int *piVar2;
  long lVar3;
  
  lVar3 = 0;
  while( true ) {
    sVar1 = pread(param_1,param_2,param_3,param_4);
    if (sVar1 == -1) {
      piVar2 = (int *)__errno();
      if (*piVar2 != 4) {
        return -1;
      }
    }
    else {
      lVar3 = sVar1 + lVar3;
      param_2 = (void *)((long)param_2 + sVar1);
      param_3 = param_3 - sVar1;
      param_4 = sVar1 + param_4;
    }
    if (sVar1 == 0) break;
    if (param_3 == 0) {
      return lVar3;
    }
  }
  return lVar3;
}


// ==== 015c7920  FUN_015c7920  size=124

long FUN_015c7920(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  long lVar3;
  
  lVar3 = 0;
  while( true ) {
    sVar1 = write(param_1,param_2,param_3);
    if (sVar1 == -1) {
      piVar2 = (int *)__errno();
      if (*piVar2 != 4) {
        return -1;
      }
    }
    else {
      lVar3 = sVar1 + lVar3;
      param_2 = (void *)((long)param_2 + sVar1);
      param_3 = param_3 - sVar1;
    }
    if (sVar1 == 0) break;
    if (param_3 == 0) {
      return lVar3;
    }
  }
  return lVar3;
}


// ==== 015c799c  FUN_015c799c  size=216

void FUN_015c799c(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  char *__s;
  undefined1 *puVar2;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  long local_38;
  undefined1 auStack_18 [4];
  int local_14;
  
  if (param_2 == (char *)0x0) {
LAB_015c7a54:
    *(undefined1 *)((long)param_1 + 0x17) = 0x17;
    *(undefined1 *)param_1 = 0;
  }
  else {
    sVar1 = strlen(param_2);
    if (0x400 < sVar1) {
      FUN_014a2970(param_1,param_2,sVar1,auStack_18);
      return;
    }
    if (PTR_FUN_019a64b8 == (undefined *)0x0) {
      puVar2 = auStack_48;
    }
    else {
      local_38 = 0;
      __s = (char *)FUN_01914bf4(param_2,0,&local_38,&local_14);
      if (local_14 == 0) {
        sVar1 = strlen(__s);
        if (sVar1 != 0) {
          *param_1 = __s;
          param_1[1] = sVar1;
          param_1[2] = local_38 - 1U | 0x8000000000000000;
          return;
        }
        free(__s);
        goto LAB_015c7a54;
      }
      puVar2 = auStack_40;
    }
    FUN_006bb00c(param_1,param_2,puVar2);
  }
  return;
}


// ==== 015c7a94  FUN_015c7a94  size=216

long FUN_015c7a94(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  FUN_009603ac(param_1,param_2,*(undefined4 *)(param_2 + 0x18));
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x20) = 0;
  plVar3 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  plVar3 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_2 + 0x4c);
  uVar4 = *(undefined8 *)(param_2 + 0x58);
  uVar2 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  return param_1;
}


// ==== 015c7b6c  FUN_015c7b6c  size=136

void FUN_015c7b6c(long param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_2 + 0x28) != '\0') {
    if (*(long *)(param_2 + 0x20) == 0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 6;
      return;
    }
    param_2 = FUN_00d0cb0c();
  }
  lVar1 = *(long *)(param_2 + 8);
  lVar2 = *(long *)(param_2 + 0x10);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(long *)(param_1 + 8) = lVar1;
  *(long *)(param_1 + 0x10) = lVar2;
  *(int *)(param_1 + 0x18) = param_3;
  if (lVar1 != 0) {
    FUN_0192a790(1,PTR_DAT_01997970 + (long)param_3 * 4);
  }
  return;
}


// ==== 015c7bf4  FUN_015c7bf4  size=308

void FUN_015c7bf4(undefined1 *param_1,long *param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  long alStack_b0 [4];
  code *pcStack_90;
  char *local_40;
  char local_38;
  char *local_30;
  char local_28;
  
  lVar4 = *param_2;
  if (lVar4 == param_2[1]) {
    *param_1 = 0;
    lVar4 = *(long *)(param_1 + 8);
  }
  else {
    local_38 = *(char *)(lVar4 + 0x28);
    uVar5 = (param_2[1] - lVar4 >> 3) * -0x1111111111111111;
    if (1 < uVar5) {
      lVar6 = uVar5 - 1;
      pcVar7 = (char *)(lVar4 + 0xa0);
      do {
        local_28 = *pcVar7;
        if (local_38 != local_28) {
          local_40 = "fromFuture";
          local_30 = "frames[i].isPyramidFromFuture()";
          auVar11 = FUN_00854e04("fromFuture == frames[i].isPyramidFromFuture()",&local_40,
                                 &DAT_0040e0d9,0);
          lVar4 = auVar11._0_8_;
          pcStack_90 = FUN_015c7d28;
          uVar5 = FUN_015c7e40();
          if ((uVar5 & 1) != 0) {
            return;
          }
          if (lVar4 == 0) goto LAB_015c7e18;
          lVar6 = 0;
          plVar10 = (long *)(auVar11._8_8_ + 0x20);
          puVar1 = PTR_DAT_01997970 + 8;
          goto LAB_015c7d7c;
        }
        lVar6 = lVar6 + -1;
        pcVar7 = pcVar7 + 0x78;
      } while (lVar6 != 0);
    }
    *param_1 = local_38 != '\0';
    lVar4 = *(long *)(param_1 + 8);
  }
  if (lVar4 != 0) {
    puVar8 = (undefined8 *)(param_1 + 8);
    FUN_007bf94c(puVar8);
    free((void *)*puVar8);
    *puVar8 = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  *(long *)(param_1 + 8) = *param_2;
  *(long *)(param_1 + 0x10) = param_2[1];
  *(long *)(param_1 + 0x18) = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
LAB_015c7d7c:
  if ((char)plVar10[1] == '\0') {
    lVar3 = plVar10[-3];
    plVar9 = (long *)plVar10[-2];
joined_r0x015c7dd0:
    if (plVar9 != (long *)0x0) {
      FUN_0192a820(1,plVar9 + 1);
    }
    if (lVar3 == 0) goto LAB_015c7ddc;
    FUN_0192a790(1,puVar1);
    alStack_b0[lVar6] = lVar3;
    FUN_0192a790(0xffffffff,puVar1);
  }
  else {
    if (*plVar10 != 0) {
      lVar2 = FUN_00d0cb0c();
      lVar3 = *(long *)(lVar2 + 8);
      plVar9 = *(long **)(lVar2 + 0x10);
      goto joined_r0x015c7dd0;
    }
    plVar9 = (long *)0x0;
LAB_015c7ddc:
    alStack_b0[lVar6] = 0;
  }
  if ((plVar9 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  lVar6 = lVar6 + 1;
  plVar10 = plVar10 + 0xf;
  if (lVar4 == lVar6) {
    if (lVar4 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
LAB_015c7e18:
    FUN_007a8148(lVar4,alStack_b0);
    return;
  }
  goto LAB_015c7d7c;
}


// ==== 015c7d28  FUN_015c7d28  size=280

void FUN_015c7d28(long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long local_60 [4];
  
  uVar2 = FUN_015c7e40();
  if ((uVar2 & 1) == 0) {
    if (param_1 != 0) {
      lVar6 = 0;
      plVar7 = (long *)(param_2 + 0x20);
      puVar1 = PTR_DAT_01997970 + 8;
      do {
        if ((char)plVar7[1] == '\0') {
          lVar4 = plVar7[-3];
          plVar5 = (long *)plVar7[-2];
joined_r0x015c7dd0:
          if (plVar5 != (long *)0x0) {
            FUN_0192a820(1,plVar5 + 1);
          }
          if (lVar4 == 0) goto LAB_015c7ddc;
          FUN_0192a790(1,puVar1);
          local_60[lVar6] = lVar4;
          FUN_0192a790(0xffffffff,puVar1);
        }
        else {
          if (*plVar7 != 0) {
            lVar3 = FUN_00d0cb0c();
            lVar4 = *(long *)(lVar3 + 8);
            plVar5 = *(long **)(lVar3 + 0x10);
            goto joined_r0x015c7dd0;
          }
          plVar5 = (long *)0x0;
LAB_015c7ddc:
          local_60[lVar6] = 0;
        }
        if ((plVar5 != (long *)0x0) &&
           (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
        lVar6 = lVar6 + 1;
        plVar7 = plVar7 + 0xf;
      } while (param_1 != lVar6);
      if (param_1 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
    }
    FUN_007a8148(param_1,local_60);
  }
  return;
}


// ==== 015c7e40  FUN_015c7e40  size=280

undefined8 FUN_015c7e40(long param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  
  if (param_1 != 0) {
    pcVar6 = (char *)(param_2 + 0x28);
    param_1 = param_1 * 0x78;
    puVar1 = PTR_DAT_01997970 + 8;
    do {
      if (*pcVar6 == '\0') {
        lVar5 = *(long *)(pcVar6 + -0x20);
        plVar2 = *(long **)(pcVar6 + -0x18);
joined_r0x015c7efc:
        if (plVar2 != (long *)0x0) {
          FUN_0192a820(1,plVar2 + 1);
        }
        if (lVar5 != 0) {
          FUN_0192a790(1,puVar1);
          iVar3 = *(int *)(lVar5 + 0x90);
          FUN_0192a790(0xffffffff,puVar1);
          if (iVar3 != 2) {
            if ((plVar2 != (long *)0x0) &&
               (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)) {
              (**(code **)(*plVar2 + 0x10))(plVar2);
              FUN_01910a4c(plVar2);
            }
            return 0;
          }
        }
        if ((plVar2 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
      }
      else if (*(long *)(pcVar6 + -8) != 0) {
        lVar4 = FUN_00d0cb0c();
        lVar5 = *(long *)(lVar4 + 8);
        plVar2 = *(long **)(lVar4 + 0x10);
        goto joined_r0x015c7efc;
      }
      param_1 = param_1 + -0x78;
      pcVar6 = pcVar6 + 0x78;
    } while (param_1 != 0);
  }
  return 1;
}


// ==== 015c7f58  FUN_015c7f58  size=264

void FUN_015c7f58(char *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  if (*param_1 == '\0') {
    lVar5 = lVar5 - lVar6;
    if ((lVar5 != -0x78) && ((lVar6 != 0 || (lVar5 == 0)))) {
      FUN_015c7d28((lVar5 >> 3) * -0x1111111111111111,lVar6);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if (lVar6 != lVar5) {
    puVar1 = PTR_DAT_01997970 + 8;
    do {
      if (*(char *)(lVar6 + 0x28) == '\0') {
        lVar4 = *(long *)(lVar6 + 8);
        plVar2 = *(long **)(lVar6 + 0x10);
joined_r0x015c800c:
        if (plVar2 != (long *)0x0) {
          FUN_0192a820(1,plVar2 + 1);
        }
        if (lVar4 != 0) {
          FUN_0192a790(1,puVar1);
          FUN_0192a790(0xffffffff,puVar1);
        }
        if ((plVar2 != (long *)0x0) &&
           (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
      }
      else if (*(long *)(lVar6 + 0x20) != 0) {
        lVar3 = FUN_00d0cb0c();
        lVar4 = *(long *)(lVar3 + 8);
        plVar2 = *(long **)(lVar3 + 0x10);
        goto joined_r0x015c800c;
      }
      lVar6 = lVar6 + 0x78;
    } while (lVar5 != lVar6);
  }
  return;
}


// ==== 015c8060  FUN_015c8060  size=56

void FUN_015c8060(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
  if ((lVar1 != -0x78) && ((*(long *)(param_1 + 8) != 0 || (lVar1 == 0)))) {
    FUN_015c7e40((lVar1 >> 3) * -0x1111111111111111);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 015c8098  FUN_015c8098  size=140

void FUN_015c8098(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  
  lVar1 = DAT_01a3c160;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997318), iVar2 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 015c80bc to 015c80c7 has its CatchHandler @ 015c813c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 015c80cc to 015c80d3 has its CatchHandler @ 015c8124 */
  FUN_01911874(param_1,lVar1 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  return;
}


// ==== 015c8140  FUN_015c8140  size=284

void FUN_015c8140(long *param_1,undefined4 param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  byte local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  FUN_015c8098(local_40);
  if (((*PTR_DAT_01999f00 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_01999f00), puVar3 = PTR_DAT_01999f08, iVar4 != 0)) {
    puVar6 = (undefined8 *)(PTR_DAT_01999f08 + 8);
    *puVar6 = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 **)puVar3 = puVar6;
    __cxa_atexit(PTR_FUN_01999f10,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01999f00);
  }
                    /* try { // try from 015c816c to 015c817f has its CatchHandler @ 015c8260 */
  puVar3 = PTR_DAT_01999f08;
  puVar5 = (undefined *)FUN_006a0c74(PTR_DAT_01999f08,local_40);
  *param_1 = 0;
  if (puVar5 != puVar3 + 8) {
                    /* try { // try from 015c819c to 015c81a7 has its CatchHandler @ 015c825c */
    (**(code **)(**(long **)(puVar5 + 0x38) + 0x10))(&local_28,*(long **)(puVar5 + 0x38),param_2);
    *param_1 = local_28;
    if (local_28 != 0) {
      if ((local_40[0] & 1) != 0) {
        free(local_30);
      }
      return;
    }
  }
  uVar1 = (ulong)(local_40[0] >> 1);
  pvVar2 = (void *)((ulong)local_40 | 1);
  if ((local_40[0] & 1) != 0) {
    uVar1 = local_38;
    pvVar2 = local_30;
  }
                    /* try { // try from 015c81f4 to 015c820f has its CatchHandler @ 015c8268 */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(1,"(plugin) != nullptr","area search pipeline \'{}\' not registered/linked",0x2f,
               pvVar2,uVar1);
}


// ==== 015c8390  FUN_015c8390  size=84

void FUN_015c8390(undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(PTR_DAT_019a64d8 + 0x10);
  param_1[1] = *(undefined4 *)(PTR_DAT_019a64e0 + 0x10);
  param_1[2] = *(undefined4 *)(PTR_DAT_019a64e8 + 0x10);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(PTR_DAT_019a64f0 + 0x10);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(PTR_DAT_019a64f8 + 0x10);
  return;
}


// ==== 015c8664  FUN_015c8664  size=96

void FUN_015c8664(long param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0xab8);
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0xac0);
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xa80);
        FUN_00cf03ac(pvVar1);
      } while (pvVar2 != pvVar1);
      __ptr = *(void **)(param_1 + 0xab8);
    }
    *(void **)(param_1 + 0xac0) = pvVar2;
    free(__ptr);
  }
  FUN_01910d74(param_1 + 0xa90);
  FUN_00cf03ac(param_1 + 0x10);
  return;
}


// ==== 015c8714  FUN_015c8714  size=96

void FUN_015c8714(double param_1,float param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  
  *param_3 = *param_4;
  lVar1 = param_4[1];
  param_3[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  param_3[2] = (long)(param_1 * 1000000000.0);
  param_3[3] = (double)param_2;
  return;
}


// ==== 015c8774  FUN_015c8774  size=360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015c8774(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  long local_48;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  
  pfVar5 = (float *)((long)param_2 + 0xc);
  fVar6 = *(float *)((long)param_2 + 0x14);
  if (*(float *)((long)param_2 + 0x14) <= *(float *)(param_2 + 2)) {
    fVar6 = *(float *)(param_2 + 2);
  }
  if (fVar6 <= *pfVar5) {
    fVar6 = *pfVar5;
  }
  if (((double)param_1[3] < (double)fVar6) && ((PTR_PTR_019971a8[0x10] & 0xe) != 0)) {
    if (((DAT_01a3cd20 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a3cd20), iVar3 != 0)) {
      DAT_01a3cd40 = 0;
      DAT_01a3cd38 = _UNK_0040fba8;
      DAT_01a3cd30 = _DAT_0040fba0;
      FUN_01921464(&DAT_01a3cd20);
    }
    lVar4 = FUN_018f5418();
    lVar1 = DAT_01a3cd30;
    if ((lVar4 < DAT_01a3cd30) ||
       (lVar4 = FUN_0192a4f0(DAT_01a3cd30,DAT_01a3cd38 + lVar4), lVar4 != lVar1)) {
      FUN_0192a790(1,&DAT_01a3cd40);
    }
    else {
      uVar2 = FUN_0192a640(0,&DAT_01a3cd40);
      FUN_015c88dc(param_1[3],PTR_PTR_019971a8,2,
                   "{}Detected accelerometer saturation: [{}] [> {}m/s^2]",0x35,uVar2,pfVar5);
    }
  }
  local_40 = (undefined4)param_2[1];
  local_48 = param_1[2] + *param_2;
  local_34 = *(undefined4 *)((long)param_2 + 0x14);
  local_3c = *(undefined8 *)pfVar5;
  (**(code **)(*(long *)*param_1 + 0x10))((long *)*param_1,&local_48);
  return;
}


// ==== 015c88dc  FUN_015c88dc  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015c88dc(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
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
  local_130 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_138 = PTR_FUN_01997438;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = PTR_FUN_019a23e8;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 015c8970 to 015c899b has its CatchHandler @ 015c89e0 */
  local_150 = param_7;
  local_148 = param_6;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xaff,&local_140,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 015c8a00  FUN_015c8a00  size=360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015c8a00(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  long local_48;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  
  pfVar5 = (float *)((long)param_2 + 0xc);
  fVar6 = *(float *)((long)param_2 + 0x14);
  if (*(float *)((long)param_2 + 0x14) <= *(float *)(param_2 + 2)) {
    fVar6 = *(float *)(param_2 + 2);
  }
  if (fVar6 <= *pfVar5) {
    fVar6 = *pfVar5;
  }
  if (((double)param_1[3] < (double)fVar6) && ((PTR_PTR_019971a8[0x10] & 0xe) != 0)) {
    if (((DAT_01a3cd50 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a3cd50), iVar3 != 0)) {
      DAT_01a3cd70 = 0;
      DAT_01a3cd68 = _UNK_0040fba8;
      DAT_01a3cd60 = _DAT_0040fba0;
      FUN_01921464(&DAT_01a3cd50);
    }
    lVar4 = FUN_018f5418();
    lVar1 = DAT_01a3cd60;
    if ((lVar4 < DAT_01a3cd60) ||
       (lVar4 = FUN_0192a4f0(DAT_01a3cd60,DAT_01a3cd68 + lVar4), lVar4 != lVar1)) {
      FUN_0192a790(1,&DAT_01a3cd70);
    }
    else {
      uVar2 = FUN_0192a640(0,&DAT_01a3cd70);
      FUN_015c88dc(param_1[3],PTR_PTR_019971a8,2,"{}Detected gyro saturation: [{}] [> {}rad/s]",0x2c
                   ,uVar2,pfVar5);
    }
  }
  local_40 = (undefined4)param_2[1];
  local_48 = param_1[2] + *param_2;
  local_34 = *(undefined4 *)((long)param_2 + 0x14);
  local_3c = *(undefined8 *)pfVar5;
  (**(code **)(*(long *)*param_1 + 0x10))((long *)*param_1,&local_48);
  return;
}


// ==== 015c8b68  FUN_015c8b68  size=3552

void FUN_015c8b68(double *param_1,double param_2,undefined1 (*param_3) [12],float *param_4,
                 float *param_5,float *param_6,float *param_7,float *param_8,uint param_9,
                 long *param_10,long *param_11)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  long lVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  float fVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar53 [16];
  double dVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  double dVar58;
  float fVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  double dVar72;
  float fVar73;
  double dVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  double dVar83;
  float fVar84;
  double dVar85;
  float fVar86;
  float fVar87;
  double dVar88;
  float fVar89;
  double dVar90;
  float fVar91;
  double dVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  undefined8 uStack_228;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  
  fVar55 = *param_6 - *param_8;
  fVar29 = param_6[1] - param_8[1];
  fVar31 = param_6[2] - param_8[2];
  dVar33 = (double)fVar55 * param_2;
  dVar9 = (double)fVar29 * param_2;
  dVar60 = (double)fVar31 * param_2;
  dVar72 = dVar33 * dVar33 + dVar9 * dVar9 + dVar60 * dVar60;
  if (DAT_004188a8 <= dVar72) {
    sincos(SQRT(dVar72) * 0.5,&local_100,&local_108);
    local_100 = local_100 / SQRT(dVar72);
  }
  else {
    local_100 = dVar72 * -0.020833333333333332 + 0.5 + dVar72 * dVar72 * 0.00026041666666666666;
    local_108 = dVar72 * -0.125 + 1.0 + dVar72 * dVar72 * 0.0026041666666666665;
  }
  fVar52 = (float)local_108;
  fVar66 = (float)(dVar33 * local_100);
  fVar69 = (float)(dVar9 * local_100);
  fVar71 = (float)(dVar60 * local_100);
  auVar53._12_4_ = (int)((ulong)*(undefined8 *)(*param_3 + 8) >> 0x20);
  auVar53._0_12_ = *param_3;
  fVar75 = (float)SUB128(*param_3,0);
  fVar77 = (float)auVar53._8_8_;
  fVar46 = fVar66 * fVar66;
  fVar47 = fVar69 * fVar69;
  auVar14._4_4_ = fVar47;
  auVar14._0_4_ = fVar46;
  auVar14._8_4_ = fVar71 * fVar71;
  auVar14._12_4_ = fVar52 * fVar52;
  auVar15._4_4_ = fVar47;
  auVar15._0_4_ = fVar46;
  auVar15._8_4_ = fVar71 * fVar71;
  auVar15._12_4_ = fVar52 * fVar52;
  auVar53 = NEON_ext(auVar14,auVar15,8,1);
  fVar46 = SQRT(fVar46 + fVar47 + auVar53._0_4_ + auVar53._4_4_);
  fVar80 = (float)*(double *)param_3[2];
  fVar66 = fVar66 / fVar46;
  fVar69 = fVar69 / fVar46;
  fVar71 = fVar71 / fVar46;
  fVar52 = fVar52 / fVar46;
  fVar70 = (float)*(double *)(param_3[1] + 4);
  auVar16._4_4_ = fVar69;
  auVar16._0_4_ = fVar66;
  auVar16._8_4_ = fVar71;
  auVar16._12_4_ = fVar52;
  auVar17._4_4_ = fVar69;
  auVar17._0_4_ = fVar66;
  auVar17._8_4_ = fVar71;
  auVar17._12_4_ = fVar52;
  auVar53 = NEON_ext(auVar16,auVar17,8,1);
  dVar72 = (double)CONCAT44(fVar69 * fVar80 + fVar77 * fVar52 + fVar66 * fVar70,
                            fVar66 * fVar80 + fVar75 * fVar52 + auVar53._0_4_ * fVar77) -
           (double)CONCAT44(fVar75 * fVar71,fVar69 * fVar70);
  fVar67 = (fVar80 * fVar71 + fVar70 * fVar52 + fVar69 * fVar75) - fVar66 * fVar77;
  fVar47 = ((fVar80 * fVar52 - fVar66 * fVar75) - fVar69 * fVar77) - fVar70 * fVar71;
  fVar69 = SUB84(dVar72,0);
  fVar46 = fVar69 * fVar69;
  fVar71 = (float)((ulong)dVar72 >> 0x20);
  fVar66 = fVar71 * fVar71;
  auVar18._4_4_ = fVar66;
  auVar18._0_4_ = fVar46;
  auVar18._8_4_ = fVar67 * fVar67;
  auVar18._12_4_ = fVar47 * fVar47;
  auVar19._4_4_ = fVar66;
  auVar19._0_4_ = fVar46;
  auVar19._8_4_ = fVar67 * fVar67;
  auVar19._12_4_ = fVar47 * fVar47;
  auVar53 = NEON_ext(auVar18,auVar19,8,1);
  fVar46 = SQRT(fVar46 + fVar66 + auVar53._0_4_ + auVar53._4_4_);
  if ((param_9 & 1) == 0) {
    fVar66 = -fVar75;
    fVar52 = -fVar77;
    fVar30 = -fVar70;
    fVar56 = fVar66 * fVar66;
    fVar59 = fVar52 * fVar52;
    auVar5._4_4_ = fVar59;
    auVar5._0_4_ = fVar56;
    auVar5._8_4_ = fVar30 * fVar30;
    auVar5._12_4_ = fVar80 * fVar80;
    auVar6._4_4_ = fVar59;
    auVar6._0_4_ = fVar56;
    auVar6._8_4_ = fVar30 * fVar30;
    auVar6._12_4_ = fVar80 * fVar80;
    auVar53 = NEON_ext(auVar5,auVar6,8,1);
    fVar56 = SQRT(fVar56 + fVar59 + auVar53._0_4_ + auVar53._4_4_);
    fVar66 = fVar66 / fVar56;
    fVar52 = fVar52 / fVar56;
    fVar30 = fVar30 / fVar56;
    fVar56 = fVar80 / fVar56;
    fVar59 = fVar66 * fVar66;
    fVar32 = fVar52 * fVar52;
    auVar7._4_4_ = fVar32;
    auVar7._0_4_ = fVar59;
    auVar7._8_4_ = fVar30 * fVar30;
    auVar7._12_4_ = fVar56 * fVar56;
    auVar8._4_4_ = fVar32;
    auVar8._0_4_ = fVar59;
    auVar8._8_4_ = fVar30 * fVar30;
    auVar8._12_4_ = fVar56 * fVar56;
    auVar53 = NEON_ext(auVar7,auVar8,8,1);
    fVar59 = SQRT(fVar59 + fVar32 + auVar53._0_4_ + auVar53._4_4_);
    fVar66 = fVar66 / fVar59;
    fVar52 = fVar52 / fVar59;
    fVar30 = fVar30 / fVar59;
    fVar56 = fVar56 / fVar59;
    thunk_FUN_017c7f5c(&local_e0);
    fVar32 = (float)uStack_228;
    fVar41 = (float)((ulong)uStack_228 >> 0x20);
    fVar59 = fVar75 * fVar75;
    fVar78 = fVar77 * fVar77;
    auVar26._4_4_ = fVar78;
    auVar26._0_4_ = fVar59;
    auVar26._8_4_ = fVar32 * fVar32;
    auVar26._12_4_ = fVar41 * fVar41;
    auVar27._4_4_ = fVar78;
    auVar27._0_4_ = fVar59;
    auVar27._8_4_ = fVar32 * fVar32;
    auVar27._12_4_ = fVar41 * fVar41;
    auVar53 = NEON_ext(auVar26,auVar27,8,1);
    fVar50 = (float)local_d0 * -9.80665;
    fVar57 = param_4[1];
    fVar48 = param_4[2];
    fVar51 = (float)dStack_d8 * -9.80665;
    fVar73 = (float)local_e0 * -9.80665;
    fVar86 = fVar50 * fVar52 - fVar51 * fVar30;
    fVar94 = *param_4;
    fVar78 = SQRT(fVar59 + fVar78 + auVar53._0_4_ + auVar53._4_4_);
    fVar97 = fVar51 * fVar66 - fVar73 * fVar52;
    fVar86 = fVar86 + fVar86;
    fVar59 = (float)param_2;
    fVar96 = fVar73 * fVar30 - fVar50 * fVar66;
    fVar97 = fVar97 + fVar97;
    fVar89 = fVar48 * fVar59;
    fVar76 = fVar75 / fVar78;
    fVar79 = fVar77 / fVar78;
    fVar32 = fVar32 / fVar78;
    fVar41 = fVar41 / fVar78;
    fVar96 = fVar96 + fVar96;
    fVar93 = fVar57 * fVar59;
    fVar95 = fVar94 * fVar59;
    fVar98 = fVar89 * fVar79 - fVar93 * fVar32;
    fVar87 = fVar93 * fVar76 - fVar95 * fVar79;
    fVar98 = fVar98 + fVar98;
    fVar78 = fVar95 * fVar32 - fVar89 * fVar76;
    fVar87 = fVar87 + fVar87;
    fVar78 = fVar78 + fVar78;
    fVar82 = fVar77 + fVar77;
    fVar84 = fVar70 + fVar70;
    fVar91 = (fVar75 + fVar75) * fVar80;
    fVar81 = (fVar75 + fVar75) * fVar75;
    fVar68 = (float)(param_2 * 0.5 * param_2);
    fVar73 = (*param_5 - *param_7) + fVar73 + fVar86 * fVar56 + (fVar97 * fVar52 - fVar96 * fVar30);
    fVar51 = (param_5[1] - param_7[1]) +
             (fVar86 * fVar30 - fVar97 * fVar66) + fVar51 + fVar96 * fVar56;
    fVar50 = (fVar96 * fVar66 - fVar86 * fVar52) + fVar50 + fVar97 * fVar56 +
             (param_5[2] - param_7[2]);
    fVar66 = (fVar73 - (fVar94 + (fVar29 * fVar48 - fVar31 * fVar57) * 0.0)) + fVar59 * fVar94;
    fVar52 = (fVar51 - (fVar31 + fVar94 * (fVar57 * 0.0 - fVar55 * fVar48))) + fVar59 * fVar57;
    fVar30 = (fVar50 - ((fVar55 + fVar57 * fVar48 * 0.0) - fVar94 * fVar29)) + fVar59 * fVar48;
    fVar56 = (fVar82 * fVar75 + fVar84 * fVar80) * fVar68 +
             fVar73 * ((1.0 - (fVar81 + fVar84 * fVar70)) * fVar68 +
                      fVar51 * (fVar84 * fVar77 - fVar91) * fVar68 * fVar50) +
             (fVar98 * fVar32 - fVar87 * fVar76) + fVar93 + fVar78 * fVar41 +
             (float)*(double *)(param_3[3] + 4);
    fVar59 = (fVar84 * fVar75 - fVar82 * fVar80) * fVar68 +
             fVar73 * ((fVar84 * fVar77 + fVar91) * fVar68 +
                      fVar51 * (1.0 - (fVar81 + fVar82 * fVar77)) * fVar68 * fVar50) +
             (fVar78 * fVar76 - fVar98 * fVar79) + fVar89 + fVar87 * fVar41 +
             (float)*(double *)param_3[4];
    fVar70 = (1.0 - (fVar82 * fVar77 + fVar84 * fVar70)) * fVar68 +
             fVar73 * ((fVar82 * fVar75 - fVar84 * fVar80) * fVar68 +
                      fVar51 * (fVar84 * fVar75 + fVar82 * fVar80) * fVar68 * fVar50) +
             fVar95 + fVar98 * fVar41 + (fVar87 * fVar79 - fVar78 * fVar32) +
             (float)*(double *)(param_3[2] + 8);
  }
  else {
    dVar42 = -(dVar60 * local_100);
    dVar10 = -(dVar33 * local_100);
    dVar34 = -(dVar9 * local_100);
    dVar72 = SQRT(dVar42 * dVar42 + dVar10 * dVar10 + local_108 * local_108 + dVar34 * dVar34);
    dVar42 = dVar42 / dVar72;
    local_108 = local_108 / dVar72;
    auVar4._8_4_ = SUB84(dVar34 / dVar72,0);
    auVar4._0_8_ = dVar10 / dVar72;
    auVar4._12_4_ = (int)((ulong)(dVar34 / dVar72) >> 0x20);
    fVar77 = (float)(dVar10 / dVar72);
    fVar80 = (float)auVar4._8_8_;
    auVar1._8_4_ = SUB84(local_108,0);
    auVar1._0_8_ = dVar42;
    auVar1._12_4_ = (int)((ulong)local_108 >> 0x20);
    fVar70 = (float)*(double *)(param_3[2] + 8);
    fVar41 = param_4[1];
    fVar32 = param_4[2];
    fVar66 = *param_4;
    fVar75 = SQRT(fVar77 * fVar77 + fVar80 * fVar80 +
                  (float)dVar42 * (float)dVar42 + (float)auVar1._8_8_ * (float)auVar1._8_8_);
    fVar77 = fVar77 / fVar75;
    fVar80 = fVar80 / fVar75;
    fVar52 = (float)dVar42 / fVar75;
    fVar75 = (float)local_108 / fVar75;
    fVar56 = (float)*(double *)(param_3[3] + 4);
    fVar59 = (float)*(double *)param_3[4];
    fVar30 = fVar32 * fVar80 - fVar41 * fVar52;
    fVar48 = fVar66 * fVar52 - fVar32 * fVar77;
    fVar50 = fVar41 * fVar77 - fVar66 * fVar80;
    fVar30 = fVar30 + fVar30;
    fVar48 = fVar48 + fVar48;
    fVar50 = fVar50 + fVar50;
    fVar66 = fVar66 + fVar30 * fVar75 + (fVar50 * fVar80 - fVar48 * fVar52);
    fVar52 = fVar41 + fVar48 * fVar75 + (fVar30 * fVar52 - fVar50 * fVar77);
    fVar30 = (fVar48 * fVar77 - fVar30 * fVar80) + fVar32 + fVar50 * fVar75;
  }
  if ((param_10 != (long *)0x0) || (param_11 != (long *)0x0)) {
    FUN_00751850(&local_e0,param_3);
    dVar3 = local_a0;
    dVar34 = dStack_a8;
    dVar10 = local_b0;
    dVar42 = local_b8;
    dVar25 = dStack_c0;
    dVar72 = local_c8;
    dVar45 = local_d0;
    dVar40 = dStack_d8;
    dVar13 = local_e0;
    dVar35 = (double)param_4[2];
    dVar64 = -param_2;
    dVar20 = (double)*param_4;
    dVar49 = (double)param_4[1];
    if (param_10 != (long *)0x0) {
      thunk_FUN_017c7f5c(&local_e0);
      fVar75 = (float)local_e0;
      fVar77 = (float)dStack_d8;
      fVar80 = (float)local_d0;
      FUN_015ca1b4(&DAT_01a3cd78,param_10);
      dVar63 = dVar40 * param_2;
      dVar36 = dVar40 * dVar64;
      dVar83 = dVar13 * dVar64;
      dVar21 = dVar45 * dVar64;
      dVar22 = dVar72 * dVar64;
      dVar23 = dVar25 * dVar64;
      dVar54 = param_2 * -0.0;
      dVar11 = dVar25 * dVar49 + dVar20 * dVar72 + dVar35 * dVar42;
      lVar28 = *param_10;
      dVar37 = dVar34 * dVar49 + dVar20 * dVar10 + dVar35 * dVar3;
      *(double *)(lVar28 + 0x18) = dVar54;
      *(double *)(lVar28 + 0x20) = dVar37 * param_2;
      *(double *)(lVar28 + 0x28) = dVar11 * dVar64;
      dVar43 = dVar42 * dVar64;
      *(double *)(lVar28 + 0x90) = dVar37 * dVar64;
      *(double *)(lVar28 + 0x98) = dVar54;
      *(double *)(lVar28 + 0x118) = dVar54;
      dVar62 = dVar13 * param_2;
      dVar37 = dVar40 * dVar49 + dVar20 * dVar13 + dVar35 * dVar45;
      *(double *)(lVar28 + 0xa0) = dVar37 * param_2;
      *(double *)(lVar28 + 0x108) = dVar11 * param_2;
      *(double *)(lVar28 + 0x110) = dVar37 * dVar64;
      dVar38 = dVar10 * dVar64;
      dVar37 = dVar34 * dVar64;
      dVar11 = dVar3 * dVar64;
      lVar28 = *param_10;
      dVar65 = dVar45 * param_2;
      dVar58 = dVar72 * param_2;
      dVar61 = dVar25 * param_2;
      dVar92 = dVar42 * param_2;
      dVar85 = dVar10 * param_2;
      dVar88 = dVar34 * param_2;
      dVar90 = dVar3 * param_2;
      *(double *)(lVar28 + 0x30) = dVar62;
      *(double *)(lVar28 + 0x38) = dVar63;
      *(double *)(lVar28 + 0x40) = dVar65;
      *(double *)(lVar28 + 0xa8) = dVar58;
      *(double *)(lVar28 + 0xb0) = dVar61;
      *(double *)(lVar28 + 0xb8) = dVar92;
      *(double *)(lVar28 + 0x120) = dVar85;
      *(double *)(lVar28 + 0x128) = dVar88;
      *(double *)(lVar28 + 0x130) = dVar90;
      local_f8 = dVar33;
      local_f0 = dVar9;
      local_e8 = dVar60;
      FUN_00c76830(&local_e0,&local_f8);
      dVar24 = (double)(fVar77 * -9.80665);
      dVar2 = (double)-(fVar80 * -9.80665);
      dVar12 = (double)-(fVar75 * -9.80665);
      dVar44 = (double)(fVar80 * -9.80665);
      dVar39 = (double)-(fVar77 * -9.80665);
      dVar74 = (double)(fVar75 * -9.80665);
      lVar28 = *param_10;
      *(double *)(lVar28 + 0x1d0) = dStack_c0 * dVar36 + dStack_d8 * dVar83 + dStack_a8 * dVar21;
      *(double *)(lVar28 + 0x1c8) = local_c8 * dVar36 + local_e0 * dVar83 + local_b0 * dVar21;
      *(double *)(lVar28 + 0x1d8) = dVar36 * local_b8 + local_d0 * dVar83 + local_a0 * dVar21;
      *(double *)(lVar28 + 0x248) = dStack_c0 * dVar23 + dStack_d8 * dVar22 + dStack_a8 * dVar43;
      *(double *)(lVar28 + 0x240) = local_c8 * dVar23 + local_e0 * dVar22 + local_b0 * dVar43;
      *(double *)(lVar28 + 0x250) = dVar23 * local_b8 + local_d0 * dVar22 + local_a0 * dVar43;
      *(double *)(lVar28 + 0x2c0) = dStack_c0 * dVar37 + dStack_d8 * dVar38 + dStack_a8 * dVar11;
      *(double *)(lVar28 + 0x2b8) = local_c8 * dVar37 + local_e0 * dVar38 + local_b0 * dVar11;
      *(double *)(lVar28 + 0x2c8) = dVar37 * local_b8 + local_d0 * dVar38 + local_a0 * dVar11;
      lVar28 = *param_10;
      *(double *)(lVar28 + 0x2e8) = dVar58 * dVar44 + dVar62 * 0.0 + dVar39 * dVar85;
      *(double *)(lVar28 + 0x2f0) = dVar62 * dVar2 + dVar58 * 0.0 + dVar74 * dVar85;
      *(double *)(lVar28 + 0x2f8) = dVar62 * dVar24 + dVar12 * dVar58 + dVar85 * 0.0;
      *(double *)(lVar28 + 0x360) = dVar61 * dVar44 + dVar63 * 0.0 + dVar39 * dVar88;
      *(double *)(lVar28 + 0x368) = dVar63 * dVar2 + dVar61 * 0.0 + dVar74 * dVar88;
      *(double *)(lVar28 + 0x370) = dVar63 * dVar24 + dVar12 * dVar61 + dVar88 * 0.0;
      *(double *)(lVar28 + 0x3d8) = dVar92 * dVar44 + dVar65 * 0.0 + dVar39 * dVar90;
      *(double *)(lVar28 + 0x3e0) = dVar65 * dVar2 + dVar92 * 0.0 + dVar74 * dVar90;
      *(double *)(lVar28 + 1000) = dVar65 * dVar24 + dVar12 * dVar92 + dVar90 * 0.0;
      lVar28 = *param_10;
      dVar37 = dVar54 + 1.0;
      *(double *)(lVar28 + 0x300) = dVar37;
      *(double *)(lVar28 + 0x310) = -(double)fVar29 * param_2;
      *(double *)(lVar28 + 0x308) = -(double)-fVar31 * param_2;
      *(double *)(lVar28 + 0x378) = -(double)fVar31 * param_2;
      *(double *)(lVar28 + 0x3f8) = -(double)fVar55 * param_2;
      *(double *)(lVar28 + 0x3f0) = -(double)-fVar29 * param_2;
      *(double *)(lVar28 + 0x380) = dVar37;
      *(double *)(lVar28 + 0x388) = dVar33;
      *(double *)(lVar28 + 0x400) = dVar37;
      lVar28 = *param_10;
      *(undefined8 *)(lVar28 + 0x328) = 0;
      *(undefined8 *)(lVar28 + 800) = 0;
      *(undefined8 *)(lVar28 + 0x390) = 0;
      *(undefined8 *)(lVar28 + 0x3a0) = 0;
      *(undefined8 *)(lVar28 + 0x410) = 0;
      *(undefined8 *)(lVar28 + 0x408) = 0;
      *(double *)(lVar28 + 0x318) = dVar64;
      *(double *)(lVar28 + 0x398) = dVar64;
      *(double *)(lVar28 + 0x418) = dVar64;
      lVar28 = *param_10;
      *(double *)(lVar28 + 0x340) = dVar64 * dVar49;
      *(double *)(lVar28 + 0x3a8) = dVar64 * dVar35;
      *(double *)(lVar28 + 0x428) = dVar64 * dVar20;
      *(double *)(lVar28 + 0x330) = dVar54;
      *(double *)(lVar28 + 0x3b0) = dVar54;
      *(double *)(lVar28 + 0x430) = dVar54;
      *(double *)(lVar28 + 0x338) = dVar35 * param_2;
      *(double *)(lVar28 + 0x3b8) = dVar20 * param_2;
      *(double *)(lVar28 + 0x420) = dVar49 * param_2;
    }
    if (param_11 != (long *)0x0) {
      lVar28 = 0x58;
      do {
        *(undefined8 *)(*param_11 + lVar28 + -0x58) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x50) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x48) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x40) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x38) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x30) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x28) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x20) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x18) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -0x10) = 0;
        *(undefined8 *)(*param_11 + lVar28 + -8) = 0;
        *(undefined8 *)(*param_11 + lVar28) = 0;
        lVar28 = lVar28 + 0x60;
      } while (lVar28 != 0x5f8);
      dVar72 = dVar72 * dVar64;
      dVar45 = dVar45 * dVar64;
      dVar42 = dVar42 * dVar64;
      dVar40 = dVar40 * dVar64;
      dVar10 = dVar10 * dVar64;
      dVar25 = dVar25 * dVar64;
      dVar34 = dVar34 * dVar64;
      dVar13 = dVar13 * dVar64;
      dVar3 = dVar3 * dVar64;
      local_f8 = dVar33;
      local_f0 = dVar9;
      local_e8 = dVar60;
      FUN_00c76830(&local_e0,&local_f8);
      lVar28 = *param_11;
      *(double *)(lVar28 + 0x140) = dStack_c0 * dVar40 + dStack_d8 * dVar13 + dStack_a8 * dVar45;
      *(double *)(lVar28 + 0x138) = local_c8 * dVar40 + local_e0 * dVar13 + local_b0 * dVar45;
      *(double *)(lVar28 + 0x148) = dVar40 * local_b8 + local_d0 * dVar13 + local_a0 * dVar45;
      *(double *)(lVar28 + 0x1a0) = dStack_c0 * dVar25 + dStack_d8 * dVar72 + dStack_a8 * dVar42;
      *(double *)(lVar28 + 0x198) = local_c8 * dVar25 + local_e0 * dVar72 + local_b0 * dVar42;
      *(double *)(lVar28 + 0x1a8) = dVar25 * local_b8 + local_d0 * dVar72 + local_a0 * dVar42;
      *(double *)(lVar28 + 0x200) = dStack_c0 * dVar34 + dStack_d8 * dVar10 + dStack_a8 * dVar3;
      *(double *)(lVar28 + 0x1f8) = local_c8 * dVar34 + local_e0 * dVar10 + local_b0 * dVar3;
      *(double *)(lVar28 + 0x208) = dVar34 * local_b8 + local_d0 * dVar10 + local_a0 * dVar3;
      lVar28 = *param_11;
      dVar72 = param_2 * -0.0;
      *(double *)(lVar28 + 0x268) = dVar64 * dVar49;
      *(double *)(lVar28 + 600) = dVar72;
      *(double *)(lVar28 + 0x260) = dVar35 * param_2;
      *(double *)(lVar28 + 0x2b8) = dVar64 * dVar35;
      *(double *)(lVar28 + 0x2c0) = dVar72;
      *(double *)(lVar28 + 0x2c8) = dVar20 * param_2;
      *(double *)(lVar28 + 0x318) = dVar49 * param_2;
      *(double *)(lVar28 + 800) = dVar64 * dVar20;
      *(double *)(lVar28 + 0x328) = dVar72;
      lVar28 = *param_11;
      *(undefined8 *)(lVar28 + 0x250) = 0;
      *(undefined8 *)(lVar28 + 0x248) = 0;
      *(undefined8 *)(lVar28 + 0x2a0) = 0;
      *(undefined8 *)(lVar28 + 0x2b0) = 0;
      *(undefined8 *)(lVar28 + 0x308) = 0;
      *(undefined8 *)(lVar28 + 0x300) = 0;
      *(double *)(lVar28 + 0x240) = dVar64;
      *(double *)(lVar28 + 0x2a8) = dVar64;
      *(double *)(lVar28 + 0x310) = dVar64;
      lVar28 = *param_11;
      *(undefined8 *)(lVar28 + 0x3a0) = 0;
      *(undefined8 *)(lVar28 + 0x398) = 0;
      *(undefined8 *)(lVar28 + 0x400) = 0;
      *(undefined8 *)(lVar28 + 0x3f0) = 0;
      *(undefined8 *)(lVar28 + 0x458) = 0;
      *(undefined8 *)(lVar28 + 0x450) = 0;
      *(undefined8 *)(lVar28 + 0x390) = 0x3ff0000000000000;
      *(undefined8 *)(lVar28 + 0x3f8) = 0x3ff0000000000000;
      *(undefined8 *)(lVar28 + 0x460) = 0x3ff0000000000000;
      lVar28 = *param_11;
      *(undefined8 *)(lVar28 + 0x4d8) = 0;
      *(undefined8 *)(lVar28 + 0x4d0) = 0;
      *(undefined8 *)(lVar28 + 0x538) = 0;
      *(undefined8 *)(lVar28 + 0x528) = 0;
      *(undefined8 *)(lVar28 + 0x590) = 0;
      *(undefined8 *)(lVar28 + 0x588) = 0;
      *(undefined8 *)(lVar28 + 0x4c8) = 0x3ff0000000000000;
      *(undefined8 *)(lVar28 + 0x530) = 0x3ff0000000000000;
      *(undefined8 *)(lVar28 + 0x598) = 0x3ff0000000000000;
    }
  }
  dVar72 = (double)(fVar69 / fVar46);
  dVar60 = (double)(fVar67 / fVar46);
  dVar42 = (double)(fVar47 / fVar46);
  dVar9 = (double)(fVar71 / fVar46);
  dVar33 = SQRT(dVar60 * dVar60 + dVar72 * dVar72 + dVar42 * dVar42 + dVar9 * dVar9);
  param_1[4] = (double)fVar70;
  param_1[5] = (double)fVar56;
  param_1[6] = (double)fVar59;
  param_1[8] = (double)fVar66;
  param_1[9] = (double)fVar52;
  param_1[1] = dVar9 / dVar33;
  *param_1 = dVar72 / dVar33;
  param_1[3] = dVar42 / dVar33;
  param_1[2] = dVar60 / dVar33;
  param_1[10] = (double)fVar30;
  return;
}


// ==== 015c9948  FUN_015c9948  size=2156

void FUN_015c9948(double *param_1,double param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6,float *param_7,undefined8 *param_8,float *param_9,
                 undefined8 *param_10,byte param_11,long param_12,long param_13)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  float fVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double local_a8;
  double dStack_a0;
  double local_98;
  double local_48;
  
  dVar8 = DAT_004188a8;
  dVar14 = *param_3;
  dVar26 = param_3[2];
  dVar37 = param_3[1];
  dVar29 = param_3[3];
  fVar13 = (float)dVar14;
  fVar22 = (float)dVar37;
  fVar23 = (float)dVar26;
  fVar24 = (float)dVar29;
  fVar20 = (float)param_4[1];
  fVar17 = (float)*param_4;
  fVar18 = (float)param_4[2];
  dVar25 = (double)(*(float *)(param_8 + 1) - *(float *)(param_10 + 1)) * param_2;
  fVar4 = fVar13 * fVar13;
  fVar5 = fVar22 * fVar22;
  dVar32 = (double)((float)*param_8 - (float)*param_10) * param_2;
  dVar33 = (double)((float)((ulong)*param_8 >> 0x20) - (float)((ulong)*param_10 >> 0x20)) * param_2;
  auVar6._4_4_ = fVar5;
  auVar6._0_4_ = fVar4;
  auVar6._8_4_ = fVar23 * fVar23;
  auVar6._12_4_ = fVar24 * fVar24;
  auVar3._4_4_ = fVar5;
  auVar3._0_4_ = fVar4;
  auVar3._8_4_ = fVar23 * fVar23;
  auVar3._12_4_ = fVar24 * fVar24;
  auVar6 = NEON_ext(auVar6,auVar3,8,1);
  fVar4 = SQRT(fVar4 + fVar5 + auVar6._0_4_ + auVar6._4_4_);
  fVar13 = fVar13 / fVar4;
  fVar22 = fVar22 / fVar4;
  fVar23 = fVar23 / fVar4;
  fVar24 = fVar24 / fVar4;
  fVar4 = fVar18 * fVar22 - fVar20 * fVar23;
  fVar5 = fVar17 * fVar23 - fVar18 * fVar13;
  fVar7 = fVar20 * fVar13 - fVar17 * fVar22;
  dVar9 = dVar32 * dVar32 + dVar33 * dVar33 + dVar25 * dVar25;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  fVar7 = fVar7 + fVar7;
  if (DAT_004188a8 <= dVar9) {
    sincos(SQRT(dVar9) * 0.5,&local_48,&local_98);
    local_48 = local_48 / SQRT(dVar9);
  }
  else {
    local_48 = dVar9 * -0.020833333333333332 + 0.5 + dVar9 * dVar9 * 0.00026041666666666666;
    local_98 = dVar9 * -0.125 + 1.0 + dVar9 * dVar9 * 0.0026041666666666665;
  }
  dVar34 = -*param_6 * param_2;
  dVar38 = -param_6[1] * param_2;
  dVar16 = -param_6[2] * param_2;
  dVar9 = dVar34 * dVar34 + dVar38 * dVar38 + dVar16 * dVar16;
  dVar32 = dVar32 * local_48;
  dVar33 = dVar33 * local_48;
  dVar25 = dVar25 * local_48;
  if (dVar8 <= dVar9) {
    sincos(SQRT(dVar9) * 0.5,&dStack_a0,&local_a8);
    dStack_a0 = dStack_a0 / SQRT(dVar9);
  }
  else {
    dStack_a0 = dVar9 * -0.020833333333333332 + 0.5 + dVar9 * dVar9 * 0.00026041666666666666;
    local_a8 = dVar9 * -0.125 + 1.0 + dVar9 * dVar9 * 0.0026041666666666665;
  }
  fVar41 = fVar17 + fVar4 * fVar24 + (fVar7 * fVar22 - fVar5 * fVar23);
  dVar34 = dStack_a0 * dVar34;
  dVar38 = dStack_a0 * dVar38;
  dVar16 = dVar16 * dStack_a0;
  fVar17 = (fVar4 * fVar23 - fVar7 * fVar13) + fVar20 + fVar5 * fVar24;
  dVar8 = ((dVar29 * local_a8 - dVar14 * dVar34) - dVar38 * dVar37) - dVar16 * dVar26;
  dVar15 = (dVar29 * dVar16 + local_a8 * dVar26 + dVar34 * dVar37) - dVar38 * dVar14;
  dVar10 = (dVar29 * dVar34 + local_a8 * dVar14 + dVar38 * dVar26) - dVar16 * dVar37;
  dVar11 = (dVar29 * dVar38 + local_a8 * dVar37 + dVar16 * dVar14) - dVar34 * dVar26;
  dVar9 = SQRT(dVar15 * dVar15 + dVar10 * dVar10 + dVar8 * dVar8 + dVar11 * dVar11);
  dVar10 = dVar10 / dVar9;
  dVar11 = dVar11 / dVar9;
  dVar15 = dVar15 / dVar9;
  dVar8 = dVar8 / dVar9;
  dVar9 = ((local_98 * dVar8 - dVar32 * dVar10) - dVar33 * dVar11) - dVar25 * dVar15;
  dVar35 = (dVar25 * dVar8 + local_98 * dVar15 + dVar33 * dVar10) - dVar32 * dVar11;
  dVar12 = (dVar32 * dVar8 + local_98 * dVar10 + dVar25 * dVar11) - dVar33 * dVar15;
  dVar8 = (dVar33 * dVar8 + local_98 * dVar11 + dVar32 * dVar15) - dVar25 * dVar10;
  dVar25 = SQRT(dVar35 * dVar35 + dVar12 * dVar12 + dVar9 * dVar9 + dVar8 * dVar8);
  fVar13 = (fVar5 * fVar13 - fVar4 * fVar22) + fVar18 + fVar7 * fVar24;
  fVar5 = (float)param_5[2];
  fVar4 = (float)param_5[1];
  dVar12 = dVar12 / dVar25;
  dVar8 = dVar8 / dVar25;
  dVar35 = dVar35 / dVar25;
  dVar9 = dVar9 / dVar25;
  fVar7 = (float)*param_5;
  if ((param_11 & 1) == 0) {
    dVar15 = -dVar35;
    fVar18 = (float)param_2;
    dVar10 = SQRT(dVar12 * dVar12 + dVar15 * dVar15 + dVar8 * dVar8 + dVar9 * dVar9);
    dVar43 = -dVar12 / dVar10;
    dVar44 = -dVar8 / dVar10;
    dVar15 = dVar15 / dVar10;
    dVar10 = dVar9 / dVar10;
    dVar25 = (double)((param_7[2] - param_9[2]) * fVar18);
    dVar27 = (double)((param_7[1] - param_9[1]) * fVar18);
    dVar45 = (double)((*param_7 - *param_9) * fVar18);
    dVar32 = (double)((param_7[2] - param_9[2]) * 0.5 * fVar18 * fVar18);
    dVar33 = (double)((param_7[1] - param_9[1]) * 0.5 * fVar18 * fVar18);
    dVar46 = dVar37 * dVar25 - dVar26 * dVar27;
    dVar11 = dVar26 * dVar45 - dVar14 * dVar25;
    dVar39 = (double)((*param_7 - *param_9) * 0.5 * fVar18 * fVar18);
    dVar42 = dVar14 * dVar27 - dVar37 * dVar45;
    dVar42 = dVar42 + dVar42;
    dVar40 = dVar37 * dVar32 - dVar26 * dVar33;
    dVar19 = dVar26 * dVar39 - dVar14 * dVar32;
    dVar46 = dVar46 + dVar46;
    dVar11 = dVar11 + dVar11;
    dVar21 = dVar14 * dVar33 - dVar37 * dVar39;
    dVar21 = dVar21 + dVar21;
    dVar40 = dVar40 + dVar40;
    dVar19 = dVar19 + dVar19;
    dVar36 = (double)fVar41;
    dVar28 = (double)fVar17;
    dVar30 = (double)fVar13;
    dVar27 = (dVar26 * dVar46 - dVar42 * dVar14) + dVar27 + dVar29 * dVar11 + dVar28 +
             param_2 * param_5[1];
    dVar31 = dVar25 + dVar42 * dVar29 + (dVar14 * dVar11 - dVar37 * dVar46) + dVar30 +
             param_2 * param_5[2];
    dVar11 = (dVar37 * dVar42 - dVar26 * dVar11) + dVar45 + dVar29 * dVar46 + dVar36 +
             param_2 * *param_5;
    dVar25 = (dVar37 * dVar21 - dVar26 * dVar19) + dVar39 + dVar29 * dVar40 +
             param_3[4] + (double)(fVar7 * 0.5 * fVar18 * fVar18) + param_2 * dVar36;
    dVar26 = (dVar26 * dVar40 - dVar21 * dVar14) + dVar33 + dVar29 * dVar19 +
             param_3[5] + (double)(fVar4 * 0.5 * fVar18 * fVar18) + param_2 * dVar28;
    dVar33 = dVar32 + dVar21 * dVar29 + (dVar14 * dVar19 - dVar37 * dVar40) +
             param_3[6] + (double)(fVar5 * 0.5 * fVar18 * fVar18) + param_2 * dVar30;
    dVar37 = dVar38 * dVar31 - dVar16 * dVar27;
    dVar14 = dVar16 * dVar11 - dVar34 * dVar31;
    dVar29 = dVar34 * dVar27 - dVar38 * dVar11;
    dVar19 = dVar38 * dVar33 - dVar16 * dVar26;
    dVar21 = dVar16 * dVar25 - dVar34 * dVar33;
    dVar40 = dVar34 * dVar26 - dVar38 * dVar25;
    dVar29 = dVar29 + dVar29;
    dVar40 = dVar40 + dVar40;
    dVar37 = dVar37 + dVar37;
    dVar14 = dVar14 + dVar14;
    dVar19 = dVar19 + dVar19;
    dVar21 = dVar21 + dVar21;
    dVar42 = (dVar38 * dVar29 - dVar16 * dVar14) + dVar11 + local_a8 * dVar37;
    dVar36 = (dVar16 * dVar37 - dVar29 * dVar34) + dVar27 + local_a8 * dVar14;
    dVar29 = dVar31 + dVar29 * local_a8 + (dVar34 * dVar14 - dVar38 * dVar37);
    dVar11 = (dVar38 * dVar40 - dVar16 * dVar21) + dVar25 + local_a8 * dVar19;
    dVar37 = (dVar16 * dVar19 - dVar40 * dVar34) + dVar26 + local_a8 * dVar21;
    dVar26 = dVar29 * dVar44 - dVar36 * dVar15;
    dVar32 = dVar42 * dVar15 - dVar29 * dVar43;
    dVar14 = dVar36 * dVar43 - dVar42 * dVar44;
    dVar26 = dVar26 + dVar26;
    dVar32 = dVar32 + dVar32;
    dVar14 = dVar14 + dVar14;
    dVar25 = dVar43 * dVar32 - dVar44 * dVar26;
    dVar33 = dVar33 + dVar40 * local_a8 + (dVar34 * dVar21 - dVar38 * dVar19);
    dVar42 = dVar42 + dVar26 * dVar10 + (dVar14 * dVar44 - dVar15 * dVar32);
    dVar26 = dVar36 + dVar32 * dVar10 + (dVar15 * dVar26 - dVar14 * dVar43);
    dVar14 = dVar14 * dVar10;
  }
  else {
    dVar36 = -dVar35;
    dVar32 = SQRT(dVar12 * dVar12 + dVar36 * dVar36 + dVar8 * dVar8 + dVar9 * dVar9);
    dVar14 = (double)fVar13;
    dVar42 = (double)fVar41;
    dVar15 = -dVar12 / dVar32;
    dVar10 = -dVar8 / dVar32;
    dVar36 = dVar36 / dVar32;
    dVar32 = dVar9 / dVar32;
    dVar26 = (double)fVar17;
    dVar25 = dVar14 * dVar10 - dVar26 * dVar36;
    dVar40 = dVar42 * dVar36 - dVar14 * dVar15;
    dVar29 = dVar26 * dVar15 - dVar42 * dVar10;
    dVar29 = dVar29 + dVar29;
    dVar25 = dVar25 + dVar25;
    dVar40 = dVar40 + dVar40;
    dVar37 = param_3[5];
    dVar11 = param_3[4];
    dVar33 = param_3[6];
    dVar42 = (dVar29 * dVar10 - dVar36 * dVar40) + dVar42 + dVar32 * dVar25;
    dVar26 = (dVar36 * dVar25 - dVar29 * dVar15) + dVar26 + dVar32 * dVar40;
    dVar25 = dVar15 * dVar40 - dVar10 * dVar25;
    dVar29 = dVar29 * dVar32;
  }
  if ((param_12 == 0) && (param_13 == 0)) {
    fVar18 = (float)dVar34;
    fVar22 = (float)dVar38;
    fVar23 = (float)dVar16;
    fVar13 = (float)local_a8;
    fVar17 = fVar18 * fVar18;
    fVar20 = fVar22 * fVar22;
    auVar1._4_4_ = fVar20;
    auVar1._0_4_ = fVar17;
    auVar1._8_4_ = fVar23 * fVar23;
    auVar1._12_4_ = fVar13 * fVar13;
    auVar2._4_4_ = fVar20;
    auVar2._0_4_ = fVar17;
    auVar2._8_4_ = fVar23 * fVar23;
    auVar2._12_4_ = fVar13 * fVar13;
    auVar6 = NEON_ext(auVar1,auVar2,8,1);
    param_1[1] = dVar8;
    *param_1 = dVar12;
    param_1[3] = dVar9;
    param_1[2] = dVar35;
    fVar17 = SQRT(fVar17 + fVar20 + auVar6._0_4_ + auVar6._4_4_);
    fVar18 = fVar18 / fVar17;
    fVar22 = fVar22 / fVar17;
    fVar23 = fVar23 / fVar17;
    fVar13 = fVar13 / fVar17;
    fVar17 = fVar5 * fVar22 - fVar4 * fVar23;
    fVar20 = fVar7 * fVar23 - fVar5 * fVar18;
    fVar24 = fVar4 * fVar18 - fVar7 * fVar22;
    fVar17 = fVar17 + fVar17;
    fVar20 = fVar20 + fVar20;
    fVar24 = fVar24 + fVar24;
    param_1[5] = dVar37;
    param_1[4] = dVar11;
    param_1[6] = dVar33;
    param_1[9] = dVar26;
    param_1[8] = dVar42;
    param_1[10] = dVar29 + dVar14 + dVar25;
    param_1[0xb] = (double)(fVar13 + fVar17 * fVar7 + (fVar22 * fVar24 - fVar23 * fVar20));
    param_1[0xc] = (double)((fVar23 * fVar17 - fVar18 * fVar24) + fVar13 + fVar20 * fVar4);
    param_1[0xd] = (double)((fVar18 * fVar20 - fVar22 * fVar17) + fVar13 + fVar24 * fVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Jacobians for integrateImuMeasurementInNiFrame not implemented",0x3e
              );
}


// ==== 015ca1b4  FUN_015ca1b4  size=320

void FUN_015ca1b4(undefined8 param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = 0x70;
  do {
    *(undefined8 *)(*param_2 + lVar1 + -0x70) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x68) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x60) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x58) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x50) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x48) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x40) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x38) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x30) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x28) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x20) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x18) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -0x10) = 0;
    *(undefined8 *)(*param_2 + lVar1 + -8) = 0;
    *(undefined8 *)(*param_2 + lVar1) = 0;
    lVar1 = lVar1 + 0x78;
  } while (lVar1 != 0x778);
  *(undefined8 *)*param_2 = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x80) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x100) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x180) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x200) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x280) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x300) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x380) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x400) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x480) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x500) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x580) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x600) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x680) = 0x3ff0000000000000;
  *(undefined8 *)(*param_2 + 0x700) = 0x3ff0000000000000;
  return;
}


// ==== 015ca310  FUN_015ca310  size=104

void FUN_015ca310(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_019a6298 + 0x10);
  lVar1 = *param_2;
  *param_2 = 0;
  param_1[1] = lVar1;
  lVar1 = *(long *)(param_3 + 0x20);
  if (lVar1 != 0) {
    if (param_3 == lVar1) {
      param_1[6] = (long)(param_1 + 2);
                    /* try { // try from 015ca36c to 015ca36f has its CatchHandler @ 015ca378 */
      (**(code **)(**(long **)(param_3 + 0x20) + 0x18))();
    }
    else {
      param_1[6] = lVar1;
      *(undefined8 *)(param_3 + 0x20) = 0;
    }
    return;
  }
  param_1[6] = 0;
  return;
}


// ==== 015ca37c  FUN_015ca37c  size=72

void FUN_015ca37c(long param_1)

{
  long *plVar1;
  undefined1 auStack_38 [40];
  
  (**(code **)(**(long **)(param_1 + 8) + 0x10))(auStack_38);
  plVar1 = *(long **)(param_1 + 0x30);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,auStack_38);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f780();
}


// ==== 015ca3c4  FUN_015ca3c4  size=104

void FUN_015ca3c4(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019a6298 + 0x10);
  if (param_1 + 2 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_015ca408;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_015ca408:
  plVar1 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x015ca420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 015ca42c  FUN_015ca42c  size=104

void FUN_015ca42c(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019a6298 + 0x10);
  if (param_1 + 2 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_015ca470;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_015ca470:
  plVar1 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  free(param_1);
  return;
}


// ==== 015ca494  FUN_015ca494  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015ca494(long *param_1,long *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_019a62a0 + 0x40;
  *param_1 = (long)(PTR_DAT_019a62a0 + 0x10);
  param_1[1] = (long)puVar1;
  lVar4 = *param_2;
  *param_2 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = lVar4;
  param_1[3] = 0;
                    /* try { // try from 015ca4c4 to 015ca4cb has its CatchHandler @ 015ca5d8 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x1e0);
  param_1[3] = (long)puVar3;
  param_1[5] = (long)(puVar3 + 0x3c);
  *puVar3 = 0xffffffffffffffff;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0xffffffffffffffff;
  puVar3[6] = 0xffffffffffffffff;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0xffffffffffffffff;
  puVar3[0xc] = 0xffffffffffffffff;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0xffffffffffffffff;
  puVar3[0x12] = 0xffffffffffffffff;
  puVar3[0x13] = 0;
  puVar3[0x14] = 0;
  puVar3[0x15] = 0xffffffffffffffff;
  puVar3[0x18] = 0xffffffffffffffff;
  puVar3[0x19] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1b] = 0xffffffffffffffff;
  puVar3[0x1e] = 0xffffffffffffffff;
  puVar3[0x1f] = 0;
  puVar3[0x20] = 0;
  puVar3[0x21] = 0xffffffffffffffff;
  puVar3[0x24] = 0xffffffffffffffff;
  puVar3[0x25] = 0;
  puVar3[0x26] = 0;
  puVar3[0x27] = 0xffffffffffffffff;
  puVar3[0x2a] = 0xffffffffffffffff;
  puVar3[0x2b] = 0;
  puVar3[0x2c] = 0;
  puVar3[0x2d] = 0xffffffffffffffff;
  puVar3[0x30] = 0xffffffffffffffff;
  puVar3[0x31] = 0;
  puVar3[0x32] = 0;
  puVar3[0x33] = 0xffffffffffffffff;
  puVar3[0x36] = 0xffffffffffffffff;
  puVar3[0x37] = 0;
  puVar3[0x38] = 0;
  puVar3[0x39] = 0xffffffffffffffff;
  lVar2 = _UNK_004167d8;
  lVar4 = _DAT_004167d0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0x16] = 0;
  puVar3[0x17] = 0;
  puVar3[0x1c] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x22] = 0;
  puVar3[0x23] = 0;
  puVar3[0x28] = 0;
  puVar3[0x29] = 0;
  puVar3[0x2e] = 0;
  puVar3[0x2f] = 0;
  puVar3[0x34] = 0;
  puVar3[0x35] = 0;
  puVar3[0x3a] = 0;
  puVar3[0x3b] = 0;
  param_1[4] = (long)(puVar3 + 0x3c);
  param_1[6] = (long)puVar3;
  param_1[9] = 0;
  param_1[8] = lVar2;
  param_1[7] = lVar4;
  param_1[0x2c] = -1;
  param_1[0x2b] = -1;
  param_1[0x2e] = -1;
  param_1[0x2d] = -1;
  param_1[0x30] = -1;
  param_1[0x2f] = -1;
  param_1[0x32] = -1;
  param_1[0x31] = -1;
  param_1[0x34] = -1;
  param_1[0x33] = -1;
  param_1[0x36] = -1;
  param_1[0x35] = -1;
  param_1[0x38] = -1;
  param_1[0x37] = -1;
  param_1[0x2a] = -1;
  param_1[0x29] = -1;
  param_1[0x3a] = -1;
  param_1[0x39] = -1;
  param_1[0x3c] = -1;
  param_1[0x3b] = -1;
  param_1[0x3d] = (long)(param_1 + 0x29);
  param_1[0x3f] = lVar2;
  param_1[0x3e] = lVar4;
  param_1[0x40] = 0;
  return;
}


// ==== 015ca5fc  FUN_015ca5fc  size=308

void FUN_015ca5fc(long param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  uVar3 = *(ulong *)(param_1 + 0x1f0);
  lVar1 = *param_2;
  if (uVar3 == 0) {
    uVar5 = *(ulong *)(param_1 + 0x1f8);
    if (uVar5 == 0) goto LAB_015ca640;
LAB_015ca664:
    lVar7 = *(long *)(param_1 + 0x200);
    uVar3 = uVar3 + 1;
    *(ulong *)(param_1 + 0x1f0) = uVar3;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x1f8);
    uVar6 = (uVar3 + *(long *)(param_1 + 0x200)) - 1;
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = uVar6 / uVar5;
    }
    lVar7 = uVar6 - uVar4 * uVar5;
    if (*(long *)(*(long *)(param_1 + 0x1e8) + lVar7 * 8) == lVar1) goto LAB_015ca6a0;
    if (uVar3 != uVar5) goto LAB_015ca664;
LAB_015ca640:
    uVar4 = *(long *)(param_1 + 0x200) + 1;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = uVar4 / uVar3;
    }
    lVar7 = uVar4 - uVar6 * uVar3;
    *(long *)(param_1 + 0x200) = lVar7;
  }
  uVar4 = (uVar3 + lVar7) - 1;
  uVar3 = 0;
  if (uVar5 != 0) {
    uVar3 = uVar4 / uVar5;
  }
  *(long *)(*(long *)(param_1 + 0x1e8) + (uVar4 - uVar3 * uVar5) * 8) = lVar1;
  uVar3 = *(ulong *)(param_1 + 0x1f8);
  uVar4 = (*(long *)(param_1 + 0x200) + *(long *)(param_1 + 0x1f0)) - 1;
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = uVar4 / uVar3;
  }
  lVar7 = uVar4 - uVar5 * uVar3;
LAB_015ca6a0:
  lVar1 = param_1 + lVar7 * 0xc;
  *(undefined4 *)(lVar1 + 0x58) = *(undefined4 *)((long)param_2 + 0xc);
  *(int *)(lVar1 + 0x5c) = (int)param_2[2];
  *(undefined4 *)(lVar1 + 0x60) = *(undefined4 *)((long)param_2 + 0x14);
  if (*(long *)(param_1 + 0x38) != 0) {
    while (1 < *(ulong *)(param_1 + 0x1f0)) {
      uVar3 = *(ulong *)(param_1 + 0x40);
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = *(ulong *)(param_1 + 0x48) / uVar3;
      }
      uVar4 = *(ulong *)(param_1 + 0x1f8);
      uVar2 = (*(ulong *)(param_1 + 0x1f0) + *(long *)(param_1 + 0x200)) - 1;
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar2 / uVar4;
      }
      if (*(long *)(*(long *)(param_1 + 0x1e8) + (uVar2 - uVar6 * uVar4) * 8) <
          *(long *)(*(long *)(param_1 + 0x30) + (*(ulong *)(param_1 + 0x48) - uVar5 * uVar3) * 0x18)
         ) {
        return;
      }
      FUN_015ca88c(param_1);
      if (*(long *)(param_1 + 0x38) == 0) {
        return;
      }
    }
  }
  return;
}


// ==== 015ca730  FUN_015ca730  size=340

void FUN_015ca730(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  
  uVar6 = *(ulong *)(param_1 + 0x38);
  uVar2 = *(ulong *)(param_1 + 0x40);
  uVar5 = uVar6;
  if (uVar6 == *(ulong *)(param_1 + 0x40)) {
    if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                         "dropping oldest gyro data, because the buffer has reached capacity limits."
                         ,0x4a);
      uVar5 = *(ulong *)(param_1 + 0x38);
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    uVar5 = uVar5 - 1;
    *(ulong *)(param_1 + 0x38) = uVar5;
    uVar2 = *(long *)(param_1 + 0x48) + 1;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = uVar2 / uVar6;
    }
    *(ulong *)(param_1 + 0x48) = uVar2 - uVar1 * uVar6;
    uVar2 = uVar6;
  }
  if (uVar5 == uVar2) {
    uVar5 = *(long *)(param_1 + 0x48) + 1;
    uVar6 = 0;
    if (uVar2 != 0) {
      uVar6 = uVar5 / uVar2;
    }
    lVar8 = uVar5 - uVar6 * uVar2;
    *(long *)(param_1 + 0x48) = lVar8;
    uVar5 = uVar2;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x48);
    uVar5 = uVar5 + 1;
    *(ulong *)(param_1 + 0x38) = uVar5;
  }
  uVar6 = (uVar5 + lVar8) - 1;
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = uVar6 / uVar2;
  }
  uVar7 = *param_2;
  puVar3 = (undefined8 *)(*(long *)(param_1 + 0x30) + (uVar6 - uVar5 * uVar2) * 0x18);
  *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar3 = uVar7;
  *(undefined4 *)((long)puVar3 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((long)puVar3 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
  if (*(long *)(param_1 + 0x38) != 0) {
    while (1 < *(ulong *)(param_1 + 0x1f0)) {
      uVar5 = *(ulong *)(param_1 + 0x40);
      uVar6 = 0;
      if (uVar5 != 0) {
        uVar6 = *(ulong *)(param_1 + 0x48) / uVar5;
      }
      uVar2 = *(ulong *)(param_1 + 0x1f8);
      uVar4 = (*(ulong *)(param_1 + 0x1f0) + *(long *)(param_1 + 0x200)) - 1;
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = uVar4 / uVar2;
      }
      if (*(long *)(*(long *)(param_1 + 0x1e8) + (uVar4 - uVar1 * uVar2) * 8) <
          *(long *)(*(long *)(param_1 + 0x30) + (*(ulong *)(param_1 + 0x48) - uVar6 * uVar5) * 0x18)
         ) {
        return;
      }
      FUN_015ca88c(param_1);
      if (*(long *)(param_1 + 0x38) == 0) {
        return;
      }
    }
  }
  return;
}


// ==== 015ca884  FUN_015ca884  size=8

void FUN_015ca884(long param_1)

{
  FUN_015ca730(param_1 + -8);
  return;
}


// ==== 015ca88c  FUN_015ca88c  size=328

void FUN_015ca88c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  long local_48;
  undefined1 auStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (*(long *)(param_1 + 0x1f0) == 0) {
    lVar6 = -1;
  }
  else {
    uVar1 = *(ulong *)(param_1 + 0x1f8);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(ulong *)(param_1 + 0x200) / uVar1;
    }
    lVar6 = *(long *)(*(long *)(param_1 + 0x1e8) + (*(ulong *)(param_1 + 0x200) - uVar2 * uVar1) * 8
                     );
  }
  uVar1 = *(ulong *)(param_1 + 0x40);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(ulong *)(param_1 + 0x48) / uVar1;
  }
  lVar7 = *(ulong *)(param_1 + 0x48) - uVar2 * uVar1;
  local_48 = *(long *)(*(long *)(param_1 + 0x30) + lVar7 * 0x18);
  if (local_48 < lVar6) {
    if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                         "dropping gyro data, because accelerometer cannot be interpolated.",0x41);
    }
  }
  else {
    lVar6 = *(long *)(param_1 + 0x30) + lVar7 * 0x18;
    fVar8 = ABS(*(float *)(lVar6 + 8));
    bVar4 = true;
    if ((DAT_00418620 < (double)fVar8) && (bVar4 = false, !NAN(fVar8))) {
      bVar4 = fVar8 == INFINITY;
    }
    bVar5 = true;
    if ((!bVar4) && (bVar5 = true, !NAN(fVar8))) {
      bVar5 = false;
    }
    local_28 = *(float *)(lVar6 + 8);
    if (bVar5) {
      local_28 = -800.0;
    }
    local_34 = *(undefined4 *)(lVar6 + 0xc);
    local_30 = *(undefined4 *)(lVar6 + 0x10);
    local_2c = *(undefined4 *)(lVar6 + 0x14);
    local_20 = 0xffffffffffffffff;
    uStack_18 = 0xffffffffffffffff;
    FUN_015cab1c(param_1 + 0x58,local_48,auStack_40,&uStack_18,&local_20);
    (**(code **)(**(long **)(param_1 + 0x10) + 0x10))(*(long **)(param_1 + 0x10),&local_48);
  }
  uVar2 = *(ulong *)(param_1 + 0x40);
  uVar1 = *(long *)(param_1 + 0x48) + 1;
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  *(ulong *)(param_1 + 0x48) = uVar1 - uVar3 * uVar2;
  *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + -1;
  return;
}


