// unsorted part 32 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01843348  FUN_01843348  [none]
//   018436d8  FUN_018436d8  [none]
//   01843750  FUN_01843750  [none]
//   01843840  FUN_01843840  [none]
//   01843a40  FUN_01843a40  [none]
//   0184441c  FUN_0184441c  [none]

// ==== 01843348  FUN_01843348  size=912

void FUN_01843348(ulong param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 undefined8 *param_4,undefined8 *param_5)

{
  undefined1 auVar1 [16];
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
  int iVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 auVar27 [16];
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint3 uVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  undefined8 *puVar37;
  long lVar38;
  undefined1 uVar39;
  byte bVar40;
  undefined1 auVar41 [16];
  int iVar43;
  undefined1 auVar42 [16];
  undefined1 uVar44;
  byte bVar45;
  int iVar46;
  byte bVar47;
  int iVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  int iVar52;
  undefined2 uVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  short sVar58;
  short sVar65;
  int iVar59;
  undefined8 uVar60;
  short sVar66;
  int iVar69;
  undefined1 auVar61 [16];
  short sVar68;
  int iVar67;
  int iVar71;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int iVar70;
  int iVar72;
  undefined1 auVar64 [16];
  short sVar73;
  short sVar79;
  int iVar74;
  undefined8 uVar75;
  short sVar80;
  int iVar83;
  undefined1 auVar76 [16];
  short sVar82;
  int iVar81;
  int iVar84;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  int iVar85;
  int iVar92;
  int iVar93;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  int iVar94;
  undefined1 auVar91 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  short sVar98;
  short sVar103;
  int iVar99;
  short sVar104;
  short sVar106;
  int iVar105;
  int iVar107;
  int iVar108;
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar113;
  short sVar117;
  int iVar114;
  short sVar118;
  short sVar120;
  int iVar119;
  int iVar121;
  int iVar122;
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  
  iVar15 = (int)*(undefined8 *)((long)param_5 + 0xc);
  bVar40 = (byte)*param_5;
  bVar45 = (byte)*(undefined8 *)((long)param_5 + 1);
  iVar46 = -(uint)(iVar15 == 0);
  iVar48 = -(uint)(iVar15 == 0);
  uVar53 = (undefined2)*(undefined8 *)((long)param_5 + 2);
  iVar52 = (int)*(undefined8 *)((long)param_5 + 4);
  uVar39 = (undefined1)param_5[2];
  uVar44 = (undefined1)*(undefined8 *)((long)param_5 + 0x11);
  bVar49 = (byte)((uint)iVar48 >> 0x18);
  bVar47 = (byte)((uint)iVar46 >> 0x18);
  iVar43 = (int)param_5[1];
  if (param_1 < 8) {
    if (param_1 != 0) {
      do {
        puVar33 = *param_2;
        param_2 = (undefined1 (*) [16])(*param_2 + 1);
        puVar34 = *param_3;
        param_3 = (undefined1 (*) [16])(*param_3 + 1);
        param_1 = param_1 - 1;
        sVar58 = (ushort)(byte)*puVar33 - (ushort)bVar40;
        sVar65 = (ushort)(byte)*puVar33 - (ushort)bVar40;
        sVar66 = (ushort)(byte)*puVar34 - (ushort)bVar45;
        sVar68 = (ushort)(byte)*puVar34 - (ushort)bVar45;
        sVar65 = (short)(CONCAT13((char)((ushort)sVar65 >> 8),CONCAT12((char)sVar65,sVar58)) >> 0x10
                        );
        sVar68 = (short)(CONCAT13((char)((ushort)sVar68 >> 8),CONCAT12((char)sVar68,sVar66)) >> 0x10
                        );
        iVar70 = CONCAT13(sVar58 >> 0xf,(int3)sVar58) * iVar52 +
                 CONCAT13(sVar66 >> 0xf,(int3)sVar66) * iVar43;
        iVar72 = CONCAT13(sVar65 >> 0xf,(int3)sVar65) * iVar52 +
                 CONCAT13(sVar68 >> 0xf,(int3)sVar68) * iVar43;
        uVar18 = CONCAT17((char)((uint)iVar72 >> 0x18),
                          CONCAT16((char)((uint)iVar72 >> 0x10),
                                   CONCAT15((char)((uint)iVar72 >> 8),CONCAT14((char)iVar72,iVar70))
                                  )) &
                 CONCAT17(~bVar49,CONCAT16(~(byte)((uint)iVar48 >> 0x10),
                                           CONCAT15(~(byte)((uint)iVar48 >> 8),
                                                    CONCAT14(~(byte)iVar48,
                                                             CONCAT13(~bVar47,CONCAT12(~(byte)((uint
                                                  )iVar46 >> 0x10),
                                                  CONCAT11(~(byte)((uint)iVar46 >> 8),~(byte)iVar46)
                                                  ))))));
        iVar72 = iVar72 + (int)((long)uVar18 >> 0x3f);
        uVar60 = NEON_srshl(CONCAT17((char)((uint)iVar72 >> 0x18),
                                     CONCAT16((char)((uint)iVar72 >> 0x10),
                                              CONCAT15((char)((uint)iVar72 >> 8),
                                                       CONCAT14((char)iVar72,
                                                                iVar70 + ((int)uVar18 >> 0x1f))))),
                            CONCAT44(iVar15,iVar15),4);
        auVar87[8] = (char)uVar60;
        auVar87._0_8_ = uVar60;
        auVar87[9] = (char)((ulong)uVar60 >> 8);
        auVar87[10] = (char)((ulong)uVar60 >> 0x10);
        auVar87[0xb] = (char)((ulong)uVar60 >> 0x18);
        auVar87[0xc] = (char)((ulong)uVar60 >> 0x20);
        auVar87[0xd] = (char)((ulong)uVar60 >> 0x28);
        auVar87[0xe] = (char)((ulong)uVar60 >> 0x30);
        auVar87[0xf] = (char)((ulong)uVar60 >> 0x38);
        uVar60 = NEON_sqxtn(uVar60,auVar87,4);
        uVar60 = NEON_sqadd(uVar60,CONCAT26(uVar53,CONCAT24(uVar53,CONCAT22(uVar53,uVar53))),2);
        auVar96[8] = (char)uVar60;
        auVar96._0_8_ = uVar60;
        auVar96[9] = (char)((ulong)uVar60 >> 8);
        auVar96[10] = (char)((ulong)uVar60 >> 0x10);
        auVar96[0xb] = (char)((ulong)uVar60 >> 0x18);
        auVar96[0xc] = (char)((ulong)uVar60 >> 0x20);
        auVar96[0xd] = (char)((ulong)uVar60 >> 0x28);
        auVar96[0xe] = (char)((ulong)uVar60 >> 0x30);
        auVar96[0xf] = (char)((ulong)uVar60 >> 0x38);
        uVar60 = NEON_sqxtun(uVar60,auVar96,2);
        uVar60 = NEON_umin(uVar60,CONCAT17(uVar39,CONCAT16(uVar39,CONCAT15(uVar39,CONCAT14(uVar39,
                                                  CONCAT13(uVar39,CONCAT12(uVar39,CONCAT11(uVar39,
                                                  uVar39))))))),1);
        uVar60 = NEON_umax(uVar60,CONCAT17(uVar44,CONCAT16(uVar44,CONCAT15(uVar44,CONCAT14(uVar44,
                                                  CONCAT13(uVar44,CONCAT12(uVar44,CONCAT11(uVar44,
                                                  uVar44))))))),1);
        *(char *)param_4 = (char)uVar60;
        param_4 = (undefined8 *)((long)param_4 + 1);
      } while (param_1 != 0);
    }
  }
  else {
    bVar54 = ~bVar47;
    bVar55 = ~bVar49;
    bVar50 = (byte)(-(uint)(iVar15 == 0) >> 0x18);
    bVar56 = ~bVar50;
    bVar51 = (byte)(-(uint)(iVar15 == 0) >> 0x18);
    bVar57 = ~bVar51;
    if (param_1 < 0x20) goto LAB_01843528;
    do {
      pauVar35 = param_2 + 2;
      auVar87 = *param_2;
      auVar96 = param_2[1];
      pauVar36 = param_3 + 2;
      auVar101 = *param_3;
      auVar89 = param_3[1];
      param_1 = param_1 - 0x20;
      sVar98 = (ushort)auVar87[0] - (ushort)bVar40;
      sVar103 = (ushort)auVar87[1] - (ushort)bVar40;
      sVar104 = (ushort)auVar87[2] - (ushort)bVar40;
      sVar106 = (ushort)auVar87[3] - (ushort)bVar40;
      sVar109 = (ushort)auVar101[0] - (ushort)bVar45;
      sVar110 = (ushort)auVar101[1] - (ushort)bVar45;
      sVar111 = (ushort)auVar101[2] - (ushort)bVar45;
      sVar112 = (ushort)auVar101[3] - (ushort)bVar45;
      auVar61 = NEON_ext(auVar87,auVar87,8,1);
      sVar113 = (ushort)auVar96[0] - (ushort)bVar40;
      sVar117 = (ushort)auVar96[1] - (ushort)bVar40;
      sVar118 = (ushort)auVar96[2] - (ushort)bVar40;
      sVar120 = (ushort)auVar96[3] - (ushort)bVar40;
      auVar76 = NEON_ext(auVar96,auVar96,8,1);
      auVar95 = NEON_ext(auVar101,auVar101,8,1);
      auVar86 = NEON_ext(auVar89,auVar89,8,1);
      sVar58 = (ushort)auVar61[0] - (ushort)bVar40;
      sVar65 = (ushort)auVar61[1] - (ushort)bVar40;
      sVar66 = (ushort)auVar61[2] - (ushort)bVar40;
      sVar68 = (ushort)auVar61[3] - (ushort)bVar40;
      sVar73 = (ushort)auVar76[0] - (ushort)bVar40;
      sVar79 = (ushort)auVar76[1] - (ushort)bVar40;
      sVar80 = (ushort)auVar76[2] - (ushort)bVar40;
      sVar82 = (ushort)auVar76[3] - (ushort)bVar40;
      iVar85 = iVar52 * CONCAT13(sVar98 >> 0xf,(int3)sVar98) +
               iVar43 * CONCAT13(sVar109 >> 0xf,(int3)sVar109);
      iVar92 = iVar52 * CONCAT13(sVar103 >> 0xf,(int3)sVar103) +
               iVar43 * CONCAT13(sVar110 >> 0xf,(int3)sVar110);
      iVar93 = iVar52 * CONCAT13(sVar104 >> 0xf,(int3)sVar104) +
               iVar43 * CONCAT13(sVar111 >> 0xf,(int3)sVar111);
      iVar94 = iVar52 * CONCAT13(sVar106 >> 0xf,(int3)sVar106) +
               iVar43 * CONCAT13(sVar112 >> 0xf,(int3)sVar112);
      iVar23 = iVar52 * CONCAT13(sVar113 >> 0xf,(int3)sVar113) +
               iVar43 * (short)((ushort)auVar89[0] - (ushort)bVar45);
      iVar24 = iVar52 * CONCAT13(sVar117 >> 0xf,(int3)sVar117) +
               iVar43 * (short)((ushort)auVar89[1] - (ushort)bVar45);
      iVar25 = iVar52 * CONCAT13(sVar118 >> 0xf,(int3)sVar118) +
               iVar43 * (short)((ushort)auVar89[2] - (ushort)bVar45);
      iVar26 = iVar52 * CONCAT13(sVar120 >> 0xf,(int3)sVar120) +
               iVar43 * (short)((ushort)auVar89[3] - (ushort)bVar45);
      iVar99 = iVar52 * (short)((ushort)auVar87[4] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar101[4] - (ushort)bVar45);
      iVar105 = iVar52 * (short)((ushort)auVar87[5] - (ushort)bVar40) +
                iVar43 * (short)((ushort)auVar101[5] - (ushort)bVar45);
      iVar107 = iVar52 * (short)((ushort)auVar87[6] - (ushort)bVar40) +
                iVar43 * (short)((ushort)auVar101[6] - (ushort)bVar45);
      iVar108 = iVar52 * (short)((ushort)auVar87[7] - (ushort)bVar40) +
                iVar43 * (short)((ushort)auVar101[7] - (ushort)bVar45);
      iVar114 = iVar52 * (short)((ushort)auVar96[4] - (ushort)bVar40) +
                iVar43 * (short)((ushort)auVar89[4] - (ushort)bVar45);
      iVar119 = iVar52 * (short)((ushort)auVar96[5] - (ushort)bVar40) +
                iVar43 * (short)((ushort)auVar89[5] - (ushort)bVar45);
      iVar121 = iVar52 * (short)((ushort)auVar96[6] - (ushort)bVar40) +
                iVar43 * (short)((ushort)auVar89[6] - (ushort)bVar45);
      iVar122 = iVar52 * (short)((ushort)auVar96[7] - (ushort)bVar40) +
                iVar43 * (short)((ushort)auVar89[7] - (ushort)bVar45);
      iVar46 = iVar52 * CONCAT13(sVar58 >> 0xf,(int3)sVar58) +
               iVar43 * (short)((ushort)auVar95[0] - (ushort)bVar45);
      iVar48 = iVar52 * CONCAT13(sVar65 >> 0xf,(int3)sVar65) +
               iVar43 * (short)((ushort)auVar95[1] - (ushort)bVar45);
      iVar70 = iVar52 * CONCAT13(sVar66 >> 0xf,(int3)sVar66) +
               iVar43 * (short)((ushort)auVar95[2] - (ushort)bVar45);
      iVar72 = iVar52 * CONCAT13(sVar68 >> 0xf,(int3)sVar68) +
               iVar43 * (short)((ushort)auVar95[3] - (ushort)bVar45);
      iVar74 = iVar52 * (short)((ushort)auVar76[4] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar86[4] - (ushort)bVar45);
      iVar81 = iVar52 * (short)((ushort)auVar76[5] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar86[5] - (ushort)bVar45);
      iVar83 = iVar52 * (short)((ushort)auVar76[6] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar86[6] - (ushort)bVar45);
      iVar84 = iVar52 * (short)((ushort)auVar76[7] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar86[7] - (ushort)bVar45);
      iVar28 = iVar52 * CONCAT13(sVar73 >> 0xf,(int3)sVar73) +
               iVar43 * (short)((ushort)auVar86[0] - (ushort)bVar45);
      iVar29 = iVar52 * CONCAT13(sVar79 >> 0xf,(int3)sVar79) +
               iVar43 * (short)((ushort)auVar86[1] - (ushort)bVar45);
      iVar30 = iVar52 * CONCAT13(sVar80 >> 0xf,(int3)sVar80) +
               iVar43 * (short)((ushort)auVar86[2] - (ushort)bVar45);
      iVar31 = iVar52 * CONCAT13(sVar82 >> 0xf,(int3)sVar82) +
               iVar43 * (short)((ushort)auVar86[3] - (ushort)bVar45);
      iVar59 = iVar52 * (short)((ushort)auVar61[4] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar95[4] - (ushort)bVar45);
      iVar67 = iVar52 * (short)((ushort)auVar61[5] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar95[5] - (ushort)bVar45);
      iVar69 = iVar52 * (short)((ushort)auVar61[6] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar95[6] - (ushort)bVar45);
      iVar71 = iVar52 * (short)((ushort)auVar61[7] - (ushort)bVar40) +
               iVar43 * (short)((ushort)auVar95[7] - (ushort)bVar45);
      iVar92 = iVar92 + ((int)(char)((byte)((uint)iVar92 >> 0x18) & bVar55) >> 7);
      iVar93 = iVar93 + ((int)(char)((byte)((uint)iVar93 >> 0x18) & bVar56) >> 7);
      iVar94 = iVar94 + ((int)(char)((byte)((uint)iVar94 >> 0x18) & bVar57) >> 7);
      iVar24 = iVar24 + ((int)(char)((byte)((uint)iVar24 >> 0x18) & bVar55) >> 7);
      iVar25 = iVar25 + ((int)(char)((byte)((uint)iVar25 >> 0x18) & bVar56) >> 7);
      iVar26 = iVar26 + ((int)(char)((byte)((uint)iVar26 >> 0x18) & bVar57) >> 7);
      auVar100._0_4_ = iVar99 + ((int)(char)((byte)((uint)iVar99 >> 0x18) & bVar54) >> 7);
      auVar100._4_4_ = iVar105 + ((int)(char)((byte)((uint)iVar105 >> 0x18) & bVar55) >> 7);
      auVar100._8_4_ = iVar107 + ((int)(char)((byte)((uint)iVar107 >> 0x18) & bVar56) >> 7);
      auVar100._12_4_ = iVar108 + ((int)(char)((byte)((uint)iVar108 >> 0x18) & bVar57) >> 7);
      auVar115._0_4_ = iVar114 + ((int)(char)((byte)((uint)iVar114 >> 0x18) & bVar54) >> 7);
      auVar115._4_4_ = iVar119 + ((int)(char)((byte)((uint)iVar119 >> 0x18) & bVar55) >> 7);
      auVar115._8_4_ = iVar121 + ((int)(char)((byte)((uint)iVar121 >> 0x18) & bVar56) >> 7);
      auVar115._12_4_ = iVar122 + ((int)(char)((byte)((uint)iVar122 >> 0x18) & bVar57) >> 7);
      iVar48 = iVar48 + ((int)(char)((byte)((uint)iVar48 >> 0x18) & bVar55) >> 7);
      iVar70 = iVar70 + ((int)(char)((byte)((uint)iVar70 >> 0x18) & bVar56) >> 7);
      iVar72 = iVar72 + ((int)(char)((byte)((uint)iVar72 >> 0x18) & bVar57) >> 7);
      auVar89._4_4_ = iVar15;
      auVar89._0_4_ = iVar15;
      auVar89._8_4_ = iVar15;
      auVar89._12_4_ = iVar15;
      auVar21[4] = (char)iVar92;
      auVar21._0_4_ = iVar85 + ((int)(char)((byte)((uint)iVar85 >> 0x18) & bVar54) >> 7);
      auVar21[5] = (char)((uint)iVar92 >> 8);
      auVar21[6] = (char)((uint)iVar92 >> 0x10);
      auVar21[7] = (char)((uint)iVar92 >> 0x18);
      auVar21[8] = (char)iVar93;
      auVar21[9] = (char)((uint)iVar93 >> 8);
      auVar21[10] = (char)((uint)iVar93 >> 0x10);
      auVar21[0xb] = (char)((uint)iVar93 >> 0x18);
      auVar21[0xc] = (char)iVar94;
      auVar21[0xd] = (char)((uint)iVar94 >> 8);
      auVar21[0xe] = (char)((uint)iVar94 >> 0x10);
      auVar21[0xf] = (char)((uint)iVar94 >> 0x18);
      auVar87 = NEON_srshl(auVar21,auVar89,4);
      iVar29 = iVar29 + ((int)(char)((byte)((uint)iVar29 >> 0x18) & bVar55) >> 7);
      iVar30 = iVar30 + ((int)(char)((byte)((uint)iVar30 >> 0x18) & bVar56) >> 7);
      iVar31 = iVar31 + ((int)(char)((byte)((uint)iVar31 >> 0x18) & bVar57) >> 7);
      auVar62._0_4_ = iVar59 + ((int)(char)((byte)((uint)iVar59 >> 0x18) & bVar54) >> 7);
      auVar62._4_4_ = iVar67 + ((int)(char)((byte)((uint)iVar67 >> 0x18) & bVar55) >> 7);
      auVar62._8_4_ = iVar69 + ((int)(char)((byte)((uint)iVar69 >> 0x18) & bVar56) >> 7);
      auVar62._12_4_ = iVar71 + ((int)(char)((byte)((uint)iVar71 >> 0x18) & bVar57) >> 7);
      auVar101._4_4_ = iVar15;
      auVar101._0_4_ = iVar15;
      auVar101._8_4_ = iVar15;
      auVar101._12_4_ = iVar15;
      auVar22[4] = (char)iVar24;
      auVar22._0_4_ = iVar23 + ((int)(char)((byte)((uint)iVar23 >> 0x18) & bVar54) >> 7);
      auVar22[5] = (char)((uint)iVar24 >> 8);
      auVar22[6] = (char)((uint)iVar24 >> 0x10);
      auVar22[7] = (char)((uint)iVar24 >> 0x18);
      auVar22[8] = (char)iVar25;
      auVar22[9] = (char)((uint)iVar25 >> 8);
      auVar22[10] = (char)((uint)iVar25 >> 0x10);
      auVar22[0xb] = (char)((uint)iVar25 >> 0x18);
      auVar22[0xc] = (char)iVar26;
      auVar22[0xd] = (char)((uint)iVar26 >> 8);
      auVar22[0xe] = (char)((uint)iVar26 >> 0x10);
      auVar22[0xf] = (char)((uint)iVar26 >> 0x18);
      auVar96 = NEON_srshl(auVar22,auVar101,4);
      auVar61._4_4_ = iVar15;
      auVar61._0_4_ = iVar15;
      auVar61._8_4_ = iVar15;
      auVar61._12_4_ = iVar15;
      auVar101 = NEON_srshl(auVar100,auVar61,4);
      auVar76._4_4_ = iVar15;
      auVar76._0_4_ = iVar15;
      auVar76._8_4_ = iVar15;
      auVar76._12_4_ = iVar15;
      auVar61 = NEON_srshl(auVar115,auVar76,4);
      auVar86._4_4_ = iVar15;
      auVar86._0_4_ = iVar15;
      auVar86._8_4_ = iVar15;
      auVar86._12_4_ = iVar15;
      auVar13[4] = (char)iVar48;
      auVar13._0_4_ = iVar46 + ((int)(char)((byte)((uint)iVar46 >> 0x18) & bVar54) >> 7);
      auVar13[5] = (char)((uint)iVar48 >> 8);
      auVar13[6] = (char)((uint)iVar48 >> 0x10);
      auVar13[7] = (char)((uint)iVar48 >> 0x18);
      auVar13[8] = (char)iVar70;
      auVar13[9] = (char)((uint)iVar70 >> 8);
      auVar13[10] = (char)((uint)iVar70 >> 0x10);
      auVar13[0xb] = (char)((uint)iVar70 >> 0x18);
      auVar13[0xc] = (char)iVar72;
      auVar13[0xd] = (char)((uint)iVar72 >> 8);
      auVar13[0xe] = (char)((uint)iVar72 >> 0x10);
      auVar13[0xf] = (char)((uint)iVar72 >> 0x18);
      auVar76 = NEON_srshl(auVar13,auVar86,4);
      auVar88._8_8_ = auVar87._8_8_;
      auVar88._0_8_ = NEON_sqxtn(auVar87._0_8_,auVar87,4);
      auVar77._0_4_ = iVar74 + ((int)(char)((byte)((uint)iVar74 >> 0x18) & bVar54) >> 7);
      auVar77._4_4_ = iVar81 + ((int)(char)((byte)((uint)iVar81 >> 0x18) & bVar55) >> 7);
      auVar77._8_4_ = iVar83 + ((int)(char)((byte)((uint)iVar83 >> 0x18) & bVar56) >> 7);
      auVar77._12_4_ = iVar84 + ((int)(char)((byte)((uint)iVar84 >> 0x18) & bVar57) >> 7);
      auVar95._4_4_ = iVar15;
      auVar95._0_4_ = iVar15;
      auVar95._8_4_ = iVar15;
      auVar95._12_4_ = iVar15;
      auVar27[4] = (char)iVar29;
      auVar27._0_4_ = iVar28 + ((int)(char)((byte)((uint)iVar28 >> 0x18) & bVar54) >> 7);
      auVar27[5] = (char)((uint)iVar29 >> 8);
      auVar27[6] = (char)((uint)iVar29 >> 0x10);
      auVar27[7] = (char)((uint)iVar29 >> 0x18);
      auVar27[8] = (char)iVar30;
      auVar27[9] = (char)((uint)iVar30 >> 8);
      auVar27[10] = (char)((uint)iVar30 >> 0x10);
      auVar27[0xb] = (char)((uint)iVar30 >> 0x18);
      auVar27[0xc] = (char)iVar31;
      auVar27[0xd] = (char)((uint)iVar31 >> 8);
      auVar27[0xe] = (char)((uint)iVar31 >> 0x10);
      auVar27[0xf] = (char)((uint)iVar31 >> 0x18);
      auVar86 = NEON_srshl(auVar27,auVar95,4);
      auVar1._4_4_ = iVar15;
      auVar1._0_4_ = iVar15;
      auVar1._8_4_ = iVar15;
      auVar1._12_4_ = iVar15;
      auVar87 = NEON_srshl(auVar62,auVar1,4);
      auVar97._8_8_ = auVar96._8_8_;
      auVar97._0_8_ = NEON_sqxtn(auVar96._0_8_,auVar96,4);
      auVar89 = NEON_sqxtn2(auVar88,auVar101,4);
      auVar102._8_8_ = auVar101._8_8_;
      auVar102._0_8_ = NEON_sqxtn(auVar101._0_8_,auVar76,4);
      auVar2._4_4_ = iVar15;
      auVar2._0_4_ = iVar15;
      auVar2._8_4_ = iVar15;
      auVar2._12_4_ = iVar15;
      auVar96 = NEON_srshl(auVar77,auVar2,4);
      auVar116._8_8_ = auVar76._8_8_;
      auVar116._0_8_ = NEON_sqxtn(auVar76._0_8_,auVar86,4);
      auVar7._2_2_ = uVar53;
      auVar7._0_2_ = uVar53;
      auVar7._4_2_ = uVar53;
      auVar7._6_2_ = uVar53;
      auVar7._8_2_ = uVar53;
      auVar7._10_2_ = uVar53;
      auVar7._12_2_ = uVar53;
      auVar7._14_2_ = uVar53;
      auVar89 = NEON_sqadd(auVar89,auVar7,2);
      auVar87 = NEON_sqxtn2(auVar102,auVar87,4);
      auVar101 = NEON_sqxtn2(auVar97,auVar61,4);
      auVar61 = NEON_sqxtn2(auVar116,auVar96,4);
      auVar8._2_2_ = uVar53;
      auVar8._0_2_ = uVar53;
      auVar8._4_2_ = uVar53;
      auVar8._6_2_ = uVar53;
      auVar8._8_2_ = uVar53;
      auVar8._10_2_ = uVar53;
      auVar8._12_2_ = uVar53;
      auVar8._14_2_ = uVar53;
      auVar87 = NEON_sqadd(auVar87,auVar8,2);
      auVar9._2_2_ = uVar53;
      auVar9._0_2_ = uVar53;
      auVar9._4_2_ = uVar53;
      auVar9._6_2_ = uVar53;
      auVar9._8_2_ = uVar53;
      auVar9._10_2_ = uVar53;
      auVar9._12_2_ = uVar53;
      auVar9._14_2_ = uVar53;
      auVar96 = NEON_sqadd(auVar101,auVar9,2);
      auVar90._8_8_ = auVar89._8_8_;
      auVar90._0_8_ = NEON_sqxtun(auVar89._0_8_,auVar89,2);
      auVar10._2_2_ = uVar53;
      auVar10._0_2_ = uVar53;
      auVar10._4_2_ = uVar53;
      auVar10._6_2_ = uVar53;
      auVar10._8_2_ = uVar53;
      auVar10._10_2_ = uVar53;
      auVar10._12_2_ = uVar53;
      auVar10._14_2_ = uVar53;
      auVar101 = NEON_sqadd(auVar61,auVar10,2);
      auVar89 = NEON_sqxtun2(auVar90,auVar87,2);
      auVar63._8_8_ = auVar87._8_8_;
      auVar63._0_8_ = NEON_sqxtun(auVar87._0_8_,auVar96,2);
      auVar87 = NEON_sqxtun2(auVar63,auVar101,2);
      auVar19[1] = uVar44;
      auVar19[0] = uVar44;
      auVar19[2] = uVar44;
      auVar19[3] = uVar44;
      auVar19[4] = uVar44;
      auVar19[5] = uVar44;
      auVar19[6] = uVar44;
      auVar19[7] = uVar44;
      auVar19[8] = uVar44;
      auVar19[9] = uVar44;
      auVar19[10] = uVar44;
      auVar19[0xb] = uVar44;
      auVar19[0xc] = uVar44;
      auVar19[0xd] = uVar44;
      auVar19[0xe] = uVar44;
      auVar19[0xf] = uVar44;
      auVar96 = NEON_umax(auVar89,auVar19,1);
      auVar20[1] = uVar44;
      auVar20[0] = uVar44;
      auVar20[2] = uVar44;
      auVar20[3] = uVar44;
      auVar20[4] = uVar44;
      auVar20[5] = uVar44;
      auVar20[6] = uVar44;
      auVar20[7] = uVar44;
      auVar20[8] = uVar44;
      auVar20[9] = uVar44;
      auVar20[10] = uVar44;
      auVar20[0xb] = uVar44;
      auVar20[0xc] = uVar44;
      auVar20[0xd] = uVar44;
      auVar20[0xe] = uVar44;
      auVar20[0xf] = uVar44;
      auVar87 = NEON_umax(auVar87,auVar20,1);
      auVar16[1] = uVar39;
      auVar16[0] = uVar39;
      auVar16[2] = uVar39;
      auVar16[3] = uVar39;
      auVar16[4] = uVar39;
      auVar16[5] = uVar39;
      auVar16[6] = uVar39;
      auVar16[7] = uVar39;
      auVar16[8] = uVar39;
      auVar16[9] = uVar39;
      auVar16[10] = uVar39;
      auVar16[0xb] = uVar39;
      auVar16[0xc] = uVar39;
      auVar16[0xd] = uVar39;
      auVar16[0xe] = uVar39;
      auVar16[0xf] = uVar39;
      auVar96 = NEON_umin(auVar96,auVar16,1);
      auVar17[1] = uVar39;
      auVar17[0] = uVar39;
      auVar17[2] = uVar39;
      auVar17[3] = uVar39;
      auVar17[4] = uVar39;
      auVar17[5] = uVar39;
      auVar17[6] = uVar39;
      auVar17[7] = uVar39;
      auVar17[8] = uVar39;
      auVar17[9] = uVar39;
      auVar17[10] = uVar39;
      auVar17[0xb] = uVar39;
      auVar17[0xc] = uVar39;
      auVar17[0xd] = uVar39;
      auVar17[0xe] = uVar39;
      auVar17[0xf] = uVar39;
      auVar87 = NEON_umin(auVar87,auVar17,1);
      puVar37 = param_4 + 4;
      param_4[1] = auVar96._8_8_;
      *param_4 = auVar96._0_8_;
      param_4[3] = auVar87._8_8_;
      param_4[2] = auVar87._0_8_;
      param_2 = pauVar35;
      param_3 = pauVar36;
      param_4 = puVar37;
    } while (0x1f < param_1);
    while (7 < param_1) {
LAB_01843528:
      uVar60 = *(undefined8 *)*param_2;
      uVar75 = *(undefined8 *)*param_3;
      param_1 = param_1 - 8;
      iVar85 = iVar52 * (short)((ushort)(byte)uVar60 - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)uVar75 - (ushort)bVar45);
      iVar92 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 8) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 8) - (ushort)bVar45);
      iVar93 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x10) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar45);
      iVar94 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x18) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar45);
      iVar46 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x20) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar45);
      iVar48 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x28) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar45);
      iVar70 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x30) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar45);
      iVar72 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x38) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar45);
      auVar91._0_4_ = iVar85 + ((int)(char)((byte)((uint)iVar85 >> 0x18) & bVar54) >> 7);
      auVar91._4_4_ = iVar92 + ((int)(char)((byte)((uint)iVar92 >> 0x18) & bVar55) >> 7);
      auVar91._8_4_ = iVar93 + ((int)(char)((byte)((uint)iVar93 >> 0x18) & bVar56) >> 7);
      auVar91._12_4_ = iVar94 + ((int)(char)((byte)((uint)iVar94 >> 0x18) & bVar57) >> 7);
      auVar64._0_4_ = iVar46 + ((int)(char)((byte)((uint)iVar46 >> 0x18) & bVar54) >> 7);
      auVar64._4_4_ = iVar48 + ((int)(char)((byte)((uint)iVar48 >> 0x18) & bVar55) >> 7);
      auVar64._8_4_ = iVar70 + ((int)(char)((byte)((uint)iVar70 >> 0x18) & bVar56) >> 7);
      auVar64._12_4_ = iVar72 + ((int)(char)((byte)((uint)iVar72 >> 0x18) & bVar57) >> 7);
      auVar3._4_4_ = iVar15;
      auVar3._0_4_ = iVar15;
      auVar3._8_4_ = iVar15;
      auVar3._12_4_ = iVar15;
      auVar96 = NEON_srshl(auVar91,auVar3,4);
      auVar4._4_4_ = iVar15;
      auVar4._0_4_ = iVar15;
      auVar4._8_4_ = iVar15;
      auVar4._12_4_ = iVar15;
      auVar87 = NEON_srshl(auVar64,auVar4,4);
      auVar78._8_8_ = auVar96._8_8_;
      auVar78._0_8_ = NEON_sqxtn(auVar96._0_8_,auVar96,4);
      auVar87 = NEON_sqxtn2(auVar78,auVar87,4);
      auVar11._2_2_ = uVar53;
      auVar11._0_2_ = uVar53;
      auVar11._4_2_ = uVar53;
      auVar11._6_2_ = uVar53;
      auVar11._8_2_ = uVar53;
      auVar11._10_2_ = uVar53;
      auVar11._12_2_ = uVar53;
      auVar11._14_2_ = uVar53;
      auVar87 = NEON_sqadd(auVar87,auVar11,2);
      uVar60 = NEON_sqxtun(auVar87._0_8_,auVar87,2);
      uVar60 = NEON_umax(uVar60,CONCAT17(uVar44,CONCAT16(uVar44,CONCAT15(uVar44,CONCAT14(uVar44,
                                                  CONCAT13(uVar44,CONCAT12(uVar44,CONCAT11(uVar44,
                                                  uVar44))))))),1);
      uVar60 = NEON_umin(uVar60,CONCAT17(uVar39,CONCAT16(uVar39,CONCAT15(uVar39,CONCAT14(uVar39,
                                                  CONCAT13(uVar39,CONCAT12(uVar39,CONCAT11(uVar39,
                                                  uVar39))))))),1);
      *param_4 = uVar60;
      param_2 = (undefined1 (*) [16])(*param_2 + 8);
      param_3 = (undefined1 (*) [16])(*param_3 + 8);
      param_4 = param_4 + 1;
    }
    if (param_1 != 0) {
      lVar38 = (param_1 - 8) * 8;
      uVar60 = NEON_ushl(*(undefined8 *)(param_2[-1] + param_1 + 8),lVar38);
      uVar75 = NEON_ushl(*(undefined8 *)(param_3[-1] + param_1 + 8),lVar38);
      uVar32 = CONCAT12((char)((ulong)uVar60 >> 8),(short)uVar60) & 0xff00ff;
      sVar73 = (short)uVar32 - (ushort)bVar40;
      sVar79 = (ushort)(byte)(uVar32 >> 0x10) - (ushort)bVar40;
      sVar80 = (ushort)(byte)((ulong)uVar60 >> 0x10) - (ushort)bVar40;
      sVar82 = (ushort)(byte)((ulong)uVar60 >> 0x18) - (ushort)bVar40;
      uVar32 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
      sVar58 = (short)uVar32 - (ushort)bVar45;
      sVar65 = (ushort)(byte)(uVar32 >> 0x10) - (ushort)bVar45;
      sVar66 = (ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar45;
      sVar68 = (ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar45;
      iVar46 = iVar52 * CONCAT13(sVar73 >> 0xf,(int3)sVar73) +
               iVar43 * CONCAT13(sVar58 >> 0xf,(int3)sVar58);
      iVar48 = iVar52 * CONCAT13(sVar79 >> 0xf,(int3)sVar79) +
               iVar43 * CONCAT13(sVar65 >> 0xf,(int3)sVar65);
      iVar70 = iVar52 * CONCAT13(sVar80 >> 0xf,(int3)sVar80) +
               iVar43 * CONCAT13(sVar66 >> 0xf,(int3)sVar66);
      iVar72 = iVar52 * CONCAT13(sVar82 >> 0xf,(int3)sVar82) +
               iVar43 * CONCAT13(sVar68 >> 0xf,(int3)sVar68);
      iVar85 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x20) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar45);
      iVar92 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x28) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar45);
      iVar93 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x30) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar45);
      iVar43 = iVar52 * (short)((ushort)(byte)((ulong)uVar60 >> 0x38) - (ushort)bVar40) +
               iVar43 * (short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar45);
      iVar48 = iVar48 + ((int)(char)((byte)((uint)iVar48 >> 0x18) & ~bVar49) >> 7);
      iVar70 = iVar70 + ((int)(char)((byte)((uint)iVar70 >> 0x18) & ~bVar50) >> 7);
      iVar72 = iVar72 + ((int)(char)((byte)((uint)iVar72 >> 0x18) & ~bVar51) >> 7);
      auVar42._0_4_ = iVar85 + ((int)(char)((byte)((uint)iVar85 >> 0x18) & ~bVar47) >> 7);
      auVar42._4_4_ = iVar92 + ((int)(char)((byte)((uint)iVar92 >> 0x18) & ~bVar49) >> 7);
      auVar42._8_4_ = iVar93 + ((int)(char)((byte)((uint)iVar93 >> 0x18) & ~bVar50) >> 7);
      auVar42._12_4_ = iVar43 + ((int)(char)((byte)((uint)iVar43 >> 0x18) & ~bVar51) >> 7);
      auVar5._4_4_ = iVar15;
      auVar5._0_4_ = iVar15;
      auVar5._8_4_ = iVar15;
      auVar5._12_4_ = iVar15;
      auVar14[4] = (char)iVar48;
      auVar14._0_4_ = iVar46 + ((int)(char)((byte)((uint)iVar46 >> 0x18) & ~bVar47) >> 7);
      auVar14[5] = (char)((uint)iVar48 >> 8);
      auVar14[6] = (char)((uint)iVar48 >> 0x10);
      auVar14[7] = (char)((uint)iVar48 >> 0x18);
      auVar14[8] = (char)iVar70;
      auVar14[9] = (char)((uint)iVar70 >> 8);
      auVar14[10] = (char)((uint)iVar70 >> 0x10);
      auVar14[0xb] = (char)((uint)iVar70 >> 0x18);
      auVar14[0xc] = (char)iVar72;
      auVar14[0xd] = (char)((uint)iVar72 >> 8);
      auVar14[0xe] = (char)((uint)iVar72 >> 0x10);
      auVar14[0xf] = (char)((uint)iVar72 >> 0x18);
      auVar87 = NEON_srshl(auVar14,auVar5,4);
      auVar6._4_4_ = iVar15;
      auVar6._0_4_ = iVar15;
      auVar6._8_4_ = iVar15;
      auVar6._12_4_ = iVar15;
      auVar96 = NEON_srshl(auVar42,auVar6,4);
      auVar41._8_8_ = auVar87._8_8_;
      auVar41._0_8_ = NEON_sqxtn(auVar87._0_8_,auVar87,4);
      auVar87 = NEON_sqxtn2(auVar41,auVar96,4);
      auVar12._2_2_ = uVar53;
      auVar12._0_2_ = uVar53;
      auVar12._4_2_ = uVar53;
      auVar12._6_2_ = uVar53;
      auVar12._8_2_ = uVar53;
      auVar12._10_2_ = uVar53;
      auVar12._12_2_ = uVar53;
      auVar12._14_2_ = uVar53;
      auVar87 = NEON_sqadd(auVar87,auVar12,2);
      uVar60 = NEON_sqxtun(auVar87._0_8_,auVar87,2);
      uVar60 = NEON_umax(uVar60,CONCAT17(uVar44,CONCAT16(uVar44,CONCAT15(uVar44,CONCAT14(uVar44,
                                                  CONCAT13(uVar44,CONCAT12(uVar44,CONCAT11(uVar44,
                                                  uVar44))))))),1);
      uVar60 = NEON_umin(uVar60,CONCAT17(uVar39,CONCAT16(uVar39,CONCAT15(uVar39,CONCAT14(uVar39,
                                                  CONCAT13(uVar39,CONCAT12(uVar39,CONCAT11(uVar39,
                                                  uVar39))))))),1);
      if (((uint)param_1 >> 2 & 1) != 0) {
        *(int *)param_4 = (int)uVar60;
        param_4 = (undefined8 *)((long)param_4 + 4);
        uVar60 = NEON_ext(uVar60,uVar60,4,1);
      }
      if (((uint)param_1 >> 1 & 1) == 0) {
        uVar39 = (undefined1)uVar60;
      }
      else {
        *(short *)param_4 = (short)uVar60;
        param_4 = (undefined8 *)((long)param_4 + 2);
        uVar60 = NEON_ext(uVar60,uVar60,2,1);
        uVar39 = (undefined1)uVar60;
      }
      if ((param_1 & 1) != 0) {
        *(undefined1 *)param_4 = uVar39;
        return;
      }
    }
  }
  return;
}


// ==== 018436d8  FUN_018436d8  size=120

ulong FUN_018436d8(ulong param_1,undefined1 (*param_2) [16])

{
  undefined1 uVar1;
  undefined1 (*pauVar2) [16];
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_1 < 0x10) {
    uVar4 = 0;
    do {
      uVar1 = (*param_2)[0];
      param_2 = (undefined1 (*) [16])(*param_2 + 1);
      param_1 = param_1 - 1;
      uVar4 = NEON_umax(uVar4,CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(
                                                  uVar1,CONCAT12(uVar1,CONCAT11(uVar1,uVar1))))))),1
                       );
    } while (param_1 != 0);
  }
  else {
    pauVar2 = (undefined1 (*) [16])
              ((long)param_2 + (param_1 - (param_1 - 0x10 & 0xfffffffffffffff0)) + -0x20);
    auVar5 = ZEXT816(0);
    do {
      param_1 = param_1 - 0x10;
      pauVar2 = pauVar2 + 1;
      auVar5 = NEON_umax(auVar5,*param_2,1);
      param_2 = param_2 + 1;
    } while (0xf < param_1);
    if (param_1 != 0) {
      auVar5 = NEON_umax(auVar5,*pauVar2,1);
    }
    auVar6 = NEON_ext(auVar5,auVar5,8,1);
    uVar3 = NEON_umax(auVar5._0_8_,auVar6._0_8_,1);
    uVar3 = NEON_umaxp(uVar3,uVar3,1);
    uVar3 = NEON_umaxp(uVar3,uVar3,1);
    uVar4 = NEON_umaxp(uVar3,uVar3,1);
  }
  return uVar4 & 0xff;
}


// ==== 01843750  FUN_01843750  size=240

void FUN_01843750(long param_1,long param_2,ulong param_3,long *param_4,undefined8 *param_5,
                 long param_6,long param_7,undefined8 *param_8)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar6 = (uint)param_3;
  uVar10 = (undefined1)*param_8;
  uVar1 = *(undefined1 *)((long)param_8 + 1);
  do {
    plVar7 = (long *)(param_6 + (long)param_4);
    auVar12 = ZEXT816(0);
    lVar8 = param_2;
    do {
      puVar9 = (undefined4 *)(*param_4 + param_3);
      auVar13 = auVar12;
      if ((param_3 & 1) != 0) {
        puVar9 = (undefined4 *)((long)puVar9 + -1);
        auVar13._1_15_ = auVar12._1_15_;
        auVar13[0] = *(undefined1 *)puVar9;
      }
      if ((uVar6 >> 1 & 1) != 0) {
        puVar9 = (undefined4 *)((long)puVar9 + -2);
        auVar3[1] = uVar1;
        auVar3[0] = uVar1;
        auVar3[2] = uVar1;
        auVar3[3] = uVar1;
        auVar3[4] = uVar1;
        auVar3[5] = uVar1;
        auVar3[6] = uVar1;
        auVar3[7] = uVar1;
        auVar3[8] = uVar1;
        auVar3[9] = uVar1;
        auVar3[10] = uVar1;
        auVar3[0xb] = uVar1;
        auVar3[0xc] = uVar1;
        auVar3[0xd] = uVar1;
        auVar3[0xe] = uVar1;
        auVar3[0xf] = uVar1;
        auVar13 = NEON_ext(auVar3,auVar13,0xe,1);
        auVar13._0_2_ = *(undefined2 *)puVar9;
      }
      auVar14._0_8_ = auVar13._0_8_;
      if ((uVar6 >> 2 & 1) != 0) {
        puVar9 = puVar9 + -1;
        auVar2[1] = uVar1;
        auVar2[0] = uVar1;
        auVar2[2] = uVar1;
        auVar2[3] = uVar1;
        auVar2[4] = uVar1;
        auVar2[5] = uVar1;
        auVar2[6] = uVar1;
        auVar2[7] = uVar1;
        auVar2[8] = uVar1;
        auVar2[9] = uVar1;
        auVar2[10] = uVar1;
        auVar2[0xb] = uVar1;
        auVar2[0xc] = uVar1;
        auVar2[0xd] = uVar1;
        auVar2[0xe] = uVar1;
        auVar2[0xf] = uVar1;
        auVar13 = NEON_ext(auVar2,auVar13,0xc,1);
        auVar13._0_4_ = *puVar9;
        auVar14._0_8_ = auVar13._0_8_;
      }
      if ((uVar6 >> 3 & 1) != 0) {
        auVar13._8_8_ = auVar14._0_8_;
        auVar13._0_8_ = *(undefined8 *)(puVar9 + -2);
      }
      auVar12 = NEON_umax(auVar12,auVar13,1);
      lVar8 = lVar8 + -1;
      plVar7 = plVar7 + 1;
      param_4 = param_4 + 1;
    } while (lVar8 != 0);
    auVar4[1] = uVar10;
    auVar4[0] = uVar10;
    auVar4[2] = uVar10;
    auVar4[3] = uVar10;
    auVar4[4] = uVar10;
    auVar4[5] = uVar10;
    auVar4[6] = uVar10;
    auVar4[7] = uVar10;
    auVar4[8] = uVar10;
    auVar4[9] = uVar10;
    auVar4[10] = uVar10;
    auVar4[0xb] = uVar10;
    auVar4[0xc] = uVar10;
    auVar4[0xd] = uVar10;
    auVar4[0xe] = uVar10;
    auVar4[0xf] = uVar10;
    auVar13 = NEON_umin(auVar12,auVar4,1);
    auVar12[1] = uVar1;
    auVar12[0] = uVar1;
    auVar12[2] = uVar1;
    auVar12[3] = uVar1;
    auVar12[4] = uVar1;
    auVar12[5] = uVar1;
    auVar12[6] = uVar1;
    auVar12[7] = uVar1;
    auVar12[8] = uVar1;
    auVar12[9] = uVar1;
    auVar12[10] = uVar1;
    auVar12[0xb] = uVar1;
    auVar12[0xc] = uVar1;
    auVar12[0xd] = uVar1;
    auVar12[0xe] = uVar1;
    auVar12[0xf] = uVar1;
    auVar14 = NEON_umax(auVar13,auVar12,1);
    if ((uVar6 >> 3 & 1) == 0) {
      puVar5 = param_5;
      if ((uVar6 >> 2 & 1) != 0) goto LAB_0184381c;
LAB_01843804:
      if ((uVar6 >> 1 & 1) != 0) goto LAB_01843828;
LAB_01843808:
      uVar11 = auVar14[0];
    }
    else {
      puVar5 = param_5 + 1;
      *param_5 = auVar14._0_8_;
      auVar14 = NEON_ext(auVar14,auVar14,8,1);
      if ((uVar6 >> 2 & 1) == 0) goto LAB_01843804;
LAB_0184381c:
      *(int *)puVar5 = auVar14._0_4_;
      puVar5 = (undefined8 *)((long)puVar5 + 4);
      auVar14._0_8_ = NEON_ext(auVar14._0_8_,auVar14._0_8_,4,1);
      if ((uVar6 >> 1 & 1) == 0) goto LAB_01843808;
LAB_01843828:
      *(short *)puVar5 = (short)auVar14._0_8_;
      puVar5 = (undefined8 *)((long)puVar5 + 2);
      auVar14._0_8_ = NEON_ext(auVar14._0_8_,auVar14._0_8_,2,1);
      uVar11 = (undefined1)auVar14._0_8_;
    }
    if ((param_3 & 1) != 0) {
      *(undefined1 *)puVar5 = uVar11;
      puVar5 = (undefined8 *)((long)puVar5 + 1);
    }
    param_1 = param_1 + -1;
    param_5 = (undefined8 *)((long)puVar5 + param_7);
    param_4 = plVar7;
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 01843840  FUN_01843840  size=512

void FUN_01843840(ulong param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  int iVar9;
  uint3 uVar10;
  uint3 uVar11;
  uint3 uVar12;
  undefined4 *puVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 uVar26;
  undefined8 uVar27;
  undefined1 auVar29 [16];
  undefined8 uVar28;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  
  lVar1 = param_5;
  if (1 < param_1) {
    lVar1 = param_3 + param_4;
  }
  lVar2 = param_5;
  if (2 < param_1) {
    lVar2 = lVar1 + param_4;
  }
  lVar3 = param_5;
  if (3 < param_1) {
    lVar3 = lVar2 + param_4;
  }
  lVar4 = param_5;
  if (4 < param_1) {
    lVar4 = lVar3 + param_4;
  }
  lVar5 = param_5;
  if (5 < param_1) {
    lVar5 = lVar4 + param_4;
  }
  lVar16 = 0;
  lVar14 = 0;
  if (6 < param_1) {
    param_5 = lVar5 + param_4;
  }
  iVar18 = (int)*param_7;
  fVar20 = (float)*(undefined8 *)((long)param_7 + 4);
  auVar22._0_2_ = (undefined2)param_7[1];
  auVar22._2_2_ = auVar22._0_2_;
  auVar22._4_2_ = auVar22._0_2_;
  auVar22._6_2_ = auVar22._0_2_;
  auVar22._8_2_ = auVar22._0_2_;
  auVar22._10_2_ = auVar22._0_2_;
  auVar22._12_2_ = auVar22._0_2_;
  auVar22._14_2_ = auVar22._0_2_;
  uVar26 = (undefined1)*(undefined8 *)((long)param_7 + 0xb);
  uVar21 = CONCAT17(uVar26,CONCAT16(uVar26,CONCAT15(uVar26,CONCAT14(uVar26,CONCAT13(uVar26,CONCAT12(
                                                  uVar26,CONCAT11(uVar26,uVar26)))))));
  uVar26 = (undefined1)*(undefined8 *)((long)param_7 + 10);
  uVar19 = CONCAT17(uVar26,CONCAT16(uVar26,CONCAT15(uVar26,CONCAT14(uVar26,CONCAT13(uVar26,CONCAT12(
                                                  uVar26,CONCAT11(uVar26,uVar26)))))));
  lVar17 = param_2 * 8 + -0x40;
  do {
    uVar27 = *(undefined8 *)(param_3 + lVar14);
    uVar31 = *(undefined8 *)(lVar1 + lVar14);
    uVar28 = *(undefined8 *)(lVar2 + lVar14);
    uVar36 = *(undefined8 *)(lVar3 + lVar14);
    uVar37 = *(undefined8 *)(lVar4 + lVar14);
    uVar38 = *(undefined8 *)(lVar5 + lVar14);
    uVar39 = *(undefined8 *)(param_5 + lVar14);
    uVar10 = CONCAT12((char)((ulong)uVar36 >> 8),(short)uVar36) & 0xff00ff;
    uVar11 = CONCAT12((char)((ulong)uVar38 >> 8),(short)uVar38) & 0xff00ff;
    uVar12 = CONCAT12((char)((ulong)uVar39 >> 8),(short)uVar39) & 0xff00ff;
    iVar7 = iVar18 + (uint)(ushort)((ushort)(byte)(uVar10 >> 0x10) +
                                   (ushort)(byte)((ulong)uVar28 >> 8)) +
            (uint)(ushort)((ushort)(byte)(uVar11 >> 0x10) + (ushort)(byte)((ulong)uVar37 >> 8)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar31 >> 8) + (ushort)(byte)((ulong)uVar27 >> 8) +
                          (ushort)(byte)(uVar12 >> 0x10));
    iVar8 = iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar36 >> 0x10) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x10)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x10) +
                          (ushort)(byte)((ulong)uVar37 >> 0x10)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar31 >> 0x10) +
                           (ushort)(byte)((ulong)uVar27 >> 0x10) +
                          (ushort)(byte)((ulong)uVar39 >> 0x10));
    iVar9 = iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar36 >> 0x18) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x18)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x18) +
                          (ushort)(byte)((ulong)uVar37 >> 0x18)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar31 >> 0x18) +
                           (ushort)(byte)((ulong)uVar27 >> 0x18) +
                          (ushort)(byte)((ulong)uVar39 >> 0x18));
    auVar30._0_4_ =
         iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar36 >> 0x20) +
                                (ushort)(byte)((ulong)uVar28 >> 0x20)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x20) +
                       (ushort)(byte)((ulong)uVar37 >> 0x20)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar31 >> 0x20) +
                        (ushort)(byte)((ulong)uVar27 >> 0x20) +
                       (ushort)(byte)((ulong)uVar39 >> 0x20));
    auVar30._4_4_ =
         iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar36 >> 0x28) +
                                (ushort)(byte)((ulong)uVar28 >> 0x28)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x28) +
                       (ushort)(byte)((ulong)uVar37 >> 0x28)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar31 >> 0x28) +
                        (ushort)(byte)((ulong)uVar27 >> 0x28) +
                       (ushort)(byte)((ulong)uVar39 >> 0x28));
    auVar30._8_4_ =
         iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar36 >> 0x30) +
                                (ushort)(byte)((ulong)uVar28 >> 0x30)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x30) +
                       (ushort)(byte)((ulong)uVar37 >> 0x30)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar31 >> 0x30) +
                        (ushort)(byte)((ulong)uVar27 >> 0x30) +
                       (ushort)(byte)((ulong)uVar39 >> 0x30));
    auVar30._12_4_ =
         iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar36 >> 0x38) +
                                (ushort)(byte)((ulong)uVar28 >> 0x38)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x38) +
                       (ushort)(byte)((ulong)uVar37 >> 0x38)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar31 >> 0x38) +
                        (ushort)(byte)((ulong)uVar27 >> 0x38) +
                       (ushort)(byte)((ulong)uVar39 >> 0x38));
    auVar29[4] = (char)iVar7;
    auVar29._0_4_ =
         iVar18 + (uint)(ushort)((short)uVar10 + (ushort)(byte)uVar28) +
         (uint)(ushort)((short)uVar11 + (ushort)(byte)uVar37) +
         (uint)(ushort)((ushort)(byte)uVar31 + (ushort)(byte)uVar27 + (short)uVar12);
    auVar29[5] = (char)((uint)iVar7 >> 8);
    auVar29[6] = (char)((uint)iVar7 >> 0x10);
    auVar29[7] = (char)((uint)iVar7 >> 0x18);
    auVar29._8_2_ = (short)iVar8;
    auVar29._10_2_ = (short)((uint)iVar8 >> 0x10);
    auVar29._12_2_ = (short)iVar9;
    auVar29._14_2_ = (short)((uint)iVar9 >> 0x10);
    auVar32 = NEON_scvtf(auVar29,4);
    auVar29 = NEON_scvtf(auVar30,4);
    auVar33._0_8_ = CONCAT44((int)(fVar20 * auVar32._4_4_),(int)(fVar20 * auVar32._0_4_));
    auVar33._8_4_ = (int)(fVar20 * auVar32._8_4_);
    auVar33._12_4_ = (int)(fVar20 * auVar32._12_4_);
    auVar32._0_4_ = (int)(fVar20 * auVar29._0_4_);
    auVar32._4_4_ = (int)(fVar20 * auVar29._4_4_);
    auVar32._8_4_ = (int)(fVar20 * auVar29._8_4_);
    auVar32._12_4_ = (int)(fVar20 * auVar29._12_4_);
    auVar34._8_8_ = auVar33._8_8_;
    auVar34._0_8_ = NEON_sqxtn(auVar33._0_8_,auVar33,4);
    auVar29 = NEON_sqxtn2(auVar34,auVar32,4);
    auVar29 = NEON_sqadd(auVar29,auVar22,2);
    uVar28 = NEON_sqxtun(auVar29._0_8_,auVar29,2);
    lVar16 = lVar16 + -8;
    uVar28 = NEON_umax(uVar28,uVar21,1);
    uVar28 = NEON_umin(uVar28,uVar19,1);
    *(undefined8 *)(param_6 + lVar14) = uVar28;
    lVar14 = lVar14 + 8;
    lVar17 = lVar17 + -0x40;
  } while (7 < (ulong)(param_2 + lVar16));
  param_2 = param_2 - lVar14;
  if (param_2 == 0) {
    return;
  }
  lVar16 = param_2 + -8;
  uVar31 = NEON_ushl(*(undefined8 *)(lVar16 + param_3 + lVar14),lVar17);
  uVar28 = NEON_ushl(*(undefined8 *)(lVar16 + lVar1 + lVar14),lVar17);
  uVar36 = NEON_ushl(*(undefined8 *)(lVar16 + lVar2 + lVar14),lVar17);
  uVar37 = NEON_ushl(*(undefined8 *)(lVar16 + lVar3 + lVar14),lVar17);
  uVar38 = NEON_ushl(*(undefined8 *)(lVar16 + lVar4 + lVar14),lVar17);
  uVar39 = NEON_ushl(*(undefined8 *)(lVar16 + lVar5 + lVar14),lVar17);
  uVar27 = NEON_ushl(*(undefined8 *)(lVar16 + param_5 + lVar14),lVar17);
  uVar10 = CONCAT12((char)((ulong)uVar28 >> 8),(short)uVar28) & 0xff00ff;
  uVar11 = CONCAT12((char)((ulong)uVar37 >> 8),(short)uVar37) & 0xff00ff;
  uVar12 = CONCAT12((char)((ulong)uVar39 >> 8),(short)uVar39) & 0xff00ff;
  auVar35._0_4_ =
       iVar18 + (uint)(ushort)((short)uVar11 + (ushort)(byte)uVar36) +
       (uint)(ushort)((short)uVar12 + (ushort)(byte)uVar38) +
       (uint)(ushort)((short)uVar10 + (ushort)(byte)uVar31 + (ushort)(byte)uVar27);
  auVar35._4_4_ =
       iVar18 + (uint)(ushort)((ushort)(byte)(uVar11 >> 0x10) + (ushort)(byte)((ulong)uVar36 >> 8))
       + (uint)(ushort)((ushort)(byte)(uVar12 >> 0x10) + (ushort)(byte)((ulong)uVar38 >> 8)) +
       (uint)(ushort)((ushort)(byte)(uVar10 >> 0x10) + (ushort)(byte)((ulong)uVar31 >> 8) +
                     (ushort)(byte)((ulong)uVar27 >> 8));
  auVar35._8_4_ =
       iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar37 >> 0x10) +
                              (ushort)(byte)((ulong)uVar36 >> 0x10)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar39 >> 0x10) + (ushort)(byte)((ulong)uVar38 >> 0x10))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x10) +
                        (ushort)(byte)((ulong)uVar31 >> 0x10) +
                       (ushort)(byte)((ulong)uVar27 >> 0x10));
  auVar35._12_4_ =
       iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar37 >> 0x18) +
                              (ushort)(byte)((ulong)uVar36 >> 0x18)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar39 >> 0x18) + (ushort)(byte)((ulong)uVar38 >> 0x18))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x18) +
                        (ushort)(byte)((ulong)uVar31 >> 0x18) +
                       (ushort)(byte)((ulong)uVar27 >> 0x18));
  auVar23._0_4_ =
       iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar37 >> 0x20) +
                              (ushort)(byte)((ulong)uVar36 >> 0x20)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar39 >> 0x20) + (ushort)(byte)((ulong)uVar38 >> 0x20))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x20) +
                        (ushort)(byte)((ulong)uVar31 >> 0x20) +
                       (ushort)(byte)((ulong)uVar27 >> 0x20));
  auVar23._4_4_ =
       iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar37 >> 0x28) +
                              (ushort)(byte)((ulong)uVar36 >> 0x28)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar39 >> 0x28) + (ushort)(byte)((ulong)uVar38 >> 0x28))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x28) +
                        (ushort)(byte)((ulong)uVar31 >> 0x28) +
                       (ushort)(byte)((ulong)uVar27 >> 0x28));
  auVar23._8_4_ =
       iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar37 >> 0x30) +
                              (ushort)(byte)((ulong)uVar36 >> 0x30)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar39 >> 0x30) + (ushort)(byte)((ulong)uVar38 >> 0x30))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x30) +
                        (ushort)(byte)((ulong)uVar31 >> 0x30) +
                       (ushort)(byte)((ulong)uVar27 >> 0x30));
  auVar23._12_4_ =
       iVar18 + (uint)(ushort)((ushort)(byte)((ulong)uVar37 >> 0x38) +
                              (ushort)(byte)((ulong)uVar36 >> 0x38)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar39 >> 0x38) + (ushort)(byte)((ulong)uVar38 >> 0x38))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x38) +
                        (ushort)(byte)((ulong)uVar31 >> 0x38) +
                       (ushort)(byte)((ulong)uVar27 >> 0x38));
  auVar30 = NEON_scvtf(auVar35,4);
  auVar29 = NEON_scvtf(auVar23,4);
  auVar24._0_8_ = CONCAT44((int)(fVar20 * auVar30._4_4_),(int)(fVar20 * auVar30._0_4_));
  auVar24._8_4_ = (int)(fVar20 * auVar30._8_4_);
  auVar24._12_4_ = (int)(fVar20 * auVar30._12_4_);
  auVar25._8_8_ = auVar24._8_8_;
  auVar25._0_8_ = NEON_sqxtn(auVar24._0_8_,auVar24,4);
  auVar6._4_4_ = (int)(fVar20 * auVar29._4_4_);
  auVar6._0_4_ = (int)(fVar20 * auVar29._0_4_);
  auVar6._8_4_ = (int)(fVar20 * auVar29._8_4_);
  auVar6._12_4_ = (int)(fVar20 * auVar29._12_4_);
  auVar29 = NEON_sqxtn2(auVar25,auVar6,4);
  auVar22 = NEON_sqadd(auVar29,auVar22,2);
  uVar28 = NEON_sqxtun(auVar22._0_8_,auVar22,2);
  uVar21 = NEON_umax(uVar28,uVar21,1);
  uVar19 = NEON_umin(uVar21,uVar19,1);
  puVar13 = (undefined4 *)(param_6 + lVar14);
  uVar15 = (uint)(param_2 + 8U);
  if ((uVar15 >> 2 & 1) != 0) {
    *puVar13 = (int)uVar19;
    puVar13 = puVar13 + 1;
    uVar19 = NEON_ext(uVar19,uVar19,4,1);
  }
  if ((uVar15 >> 1 & 1) == 0) {
    uVar26 = (undefined1)uVar19;
  }
  else {
    *(short *)puVar13 = (short)uVar19;
    puVar13 = (undefined4 *)((long)puVar13 + 2);
    uVar19 = NEON_ext(uVar19,uVar19,2,1);
    uVar26 = (undefined1)uVar19;
  }
  if ((param_2 + 8U & 1) != 0) {
    *(undefined1 *)puVar13 = uVar26;
  }
  return;
}


// ==== 01843a40  FUN_01843a40  size=2524

void FUN_01843a40(ulong param_1,ulong param_2,long *param_3,int *param_4,undefined4 *param_5,
                 long param_6,long param_7,long *param_8)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  undefined1 auVar12 [16];
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint3 uVar20;
  uint3 uVar21;
  uint3 uVar22;
  uint3 uVar23;
  uint3 uVar24;
  uint3 uVar25;
  uint3 uVar26;
  uint3 uVar27;
  uint3 uVar28;
  uint3 uVar29;
  uint3 uVar30;
  uint3 uVar31;
  uint3 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined4 *puVar42;
  undefined4 *puVar43;
  long *plVar44;
  uint uVar45;
  ulong uVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  int *piVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  long lVar62;
  long lVar63;
  byte bVar64;
  undefined2 uVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar78;
  short sVar81;
  long lVar69;
  undefined8 uVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  short sVar79;
  short sVar80;
  short sVar82;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 uVar93;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined8 uVar100;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined8 uVar106;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined8 uVar122;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  float fVar128;
  undefined8 uVar129;
  float fVar133;
  float fVar134;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  float fVar135;
  short sVar136;
  short sVar139;
  short sVar140;
  undefined8 uVar137;
  short sVar141;
  short sVar142;
  short sVar143;
  short sVar144;
  short sVar145;
  undefined1 auVar138 [16];
  short sVar146;
  short sVar149;
  float fVar147;
  short sVar150;
  undefined8 uVar148;
  short sVar152;
  float fVar151;
  short sVar153;
  short sVar155;
  float fVar154;
  short sVar156;
  short sVar158;
  float fVar157;
  short sVar159;
  short sVar160;
  short sVar162;
  short sVar163;
  short sVar164;
  short sVar165;
  undefined8 uVar161;
  short sVar166;
  short sVar167;
  short sVar168;
  short sVar169;
  short sVar170;
  short sVar171;
  short sVar172;
  short sVar173;
  short sVar174;
  short sVar175;
  short sVar176;
  short sVar177;
  short sVar179;
  short sVar180;
  short sVar181;
  short sVar182;
  undefined8 uVar178;
  short sVar183;
  short sVar184;
  short sVar185;
  short sVar186;
  short sVar187;
  short sVar188;
  short sVar189;
  short sVar190;
  short sVar191;
  short sVar192;
  short sVar193;
  short sVar194;
  short sVar196;
  short sVar197;
  short sVar198;
  short sVar199;
  undefined8 uVar195;
  short sVar200;
  short sVar201;
  short sVar202;
  short sVar203;
  short sVar204;
  short sVar205;
  short sVar206;
  short sVar207;
  short sVar208;
  short sVar209;
  short sVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  short sVar222;
  short sVar224;
  short sVar225;
  undefined8 uVar223;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  short sVar230;
  short sVar231;
  short sVar232;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  undefined8 uVar233;
  short sVar238;
  short sVar239;
  short sVar240;
  short sVar241;
  short sVar242;
  short sVar243;
  short sVar244;
  short sVar245;
  short sVar246;
  short sVar247;
  short sVar248;
  short sVar250;
  short sVar251;
  undefined8 uVar249;
  short sVar252;
  short sVar253;
  short sVar254;
  short sVar255;
  short sVar256;
  short sVar257;
  short sVar258;
  short sVar261;
  short sVar263;
  undefined8 uVar259;
  short sVar262;
  short sVar264;
  short sVar265;
  short sVar266;
  undefined8 uVar260;
  short sVar267;
  short sVar268;
  short sVar269;
  short sVar270;
  short sVar271;
  short sVar272;
  short sVar273;
  short sVar274;
  short sVar275;
  short sVar278;
  short sVar279;
  undefined8 uVar276;
  short sVar280;
  undefined8 uVar277;
  short sVar281;
  short sVar282;
  short sVar283;
  short sVar284;
  undefined8 uVar285;
  undefined8 uVar286;
  undefined8 uVar287;
  undefined8 uVar288;
  undefined8 uVar289;
  undefined8 uVar290;
  
  lVar69 = param_8[3];
  bVar64 = (byte)param_8[1];
  uVar65 = (undefined2)lVar69;
  uVar120 = (undefined1)lVar69;
  uVar121 = (undefined1)((ulong)lVar69 >> 8);
  uVar83 = (undefined1)*(undefined8 *)((long)param_8 + 0x1b);
  uVar33 = CONCAT17(uVar83,CONCAT16(uVar83,CONCAT15(uVar83,CONCAT14(uVar83,CONCAT13(uVar83,CONCAT12(
                                                  uVar83,CONCAT11(uVar83,uVar83)))))));
  uVar83 = (undefined1)*(undefined8 *)((long)param_8 + 0x1a);
  uVar34 = CONCAT17(uVar83,CONCAT16(uVar83,CONCAT15(uVar83,CONCAT14(uVar83,CONCAT13(uVar83,CONCAT12(
                                                  uVar83,CONCAT11(uVar83,uVar83)))))));
  if (param_6 == 0x18) {
    plVar44 = param_3;
    if (2 < param_2) {
      do {
        lVar69 = *plVar44;
        lVar47 = plVar44[1];
        lVar48 = plVar44[2];
        lVar49 = plVar44[3];
        lVar50 = plVar44[4];
        lVar51 = plVar44[5];
        lVar52 = plVar44[6];
        lVar53 = plVar44[7];
        lVar54 = plVar44[8];
        param_3 = plVar44 + 9;
        lVar56 = *param_3;
        lVar57 = plVar44[10];
        lVar58 = plVar44[0xb];
        lVar59 = plVar44[0xc];
        lVar60 = plVar44[0xd];
        lVar61 = plVar44[0xe];
        puVar42 = (undefined4 *)((long)param_5 + param_7 + param_1);
        puVar43 = (undefined4 *)((long)puVar42 + param_7 + param_1);
        uVar46 = param_1;
        piVar55 = param_4;
        if (param_1 < 8) {
          if (param_1 != 0) goto LAB_0184410c;
        }
        else {
          lVar62 = 0;
          lVar63 = 0x10;
          do {
            iVar11 = *piVar55;
            iVar17 = piVar55[1];
            iVar18 = piVar55[2];
            iVar19 = piVar55[3];
            iVar35 = piVar55[4];
            iVar36 = piVar55[5];
            iVar37 = piVar55[6];
            iVar38 = piVar55[7];
            uVar106 = *(undefined8 *)(lVar69 + lVar62);
            uVar100 = *(undefined8 *)(lVar49 + lVar62);
            uVar289 = *(undefined8 *)(lVar52 + lVar62);
            uVar122 = *(undefined8 *)(piVar55 + 8);
            uVar148 = *(undefined8 *)(piVar55 + 10);
            uVar129 = *(undefined8 *)(*param_8 + lVar62);
            uVar137 = *(undefined8 *)(lVar47 + lVar62);
            uVar178 = *(undefined8 *)(lVar53 + lVar62);
            uVar161 = *(undefined8 *)(lVar50 + lVar62);
            uVar70 = *(undefined8 *)(lVar48 + lVar62);
            sVar257 = (ushort)(byte)uVar100 - (ushort)bVar64;
            sVar261 = (ushort)(byte)((ulong)uVar100 >> 8) - (ushort)bVar64;
            sVar263 = (ushort)(byte)((ulong)uVar100 >> 0x10) - (ushort)bVar64;
            sVar265 = (ushort)(byte)((ulong)uVar100 >> 0x18) - (ushort)bVar64;
            sVar267 = (ushort)(byte)((ulong)uVar100 >> 0x20) - (ushort)bVar64;
            sVar269 = (ushort)(byte)((ulong)uVar100 >> 0x28) - (ushort)bVar64;
            sVar271 = (ushort)(byte)((ulong)uVar100 >> 0x30) - (ushort)bVar64;
            sVar273 = (ushort)(byte)((ulong)uVar100 >> 0x38) - (ushort)bVar64;
            sVar222 = (ushort)(byte)uVar289 - (ushort)bVar64;
            sVar224 = (ushort)(byte)((ulong)uVar289 >> 8) - (ushort)bVar64;
            sVar225 = (ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar64;
            sVar226 = (ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar64;
            sVar227 = (ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar64;
            sVar228 = (ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar64;
            sVar229 = (ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar64;
            sVar230 = (ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar64;
            bVar112 = (byte)uVar129;
            bVar113 = (byte)((ulong)uVar129 >> 8);
            bVar114 = (byte)((ulong)uVar129 >> 0x10);
            bVar115 = (byte)((ulong)uVar129 >> 0x18);
            bVar116 = (byte)((ulong)uVar129 >> 0x20);
            bVar117 = (byte)((ulong)uVar129 >> 0x28);
            bVar118 = (byte)((ulong)uVar129 >> 0x30);
            bVar119 = (byte)((ulong)uVar129 >> 0x38);
            sVar275 = (ushort)(byte)uVar122 - (ushort)bVar112;
            sVar278 = (ushort)(byte)((ulong)uVar122 >> 8) - (ushort)bVar113;
            sVar279 = (ushort)(byte)((ulong)uVar122 >> 0x10) - (ushort)bVar114;
            sVar280 = (ushort)(byte)((ulong)uVar122 >> 0x18) - (ushort)bVar115;
            sVar281 = (ushort)(byte)((ulong)uVar122 >> 0x20) - (ushort)bVar116;
            sVar282 = (ushort)(byte)((ulong)uVar122 >> 0x28) - (ushort)bVar117;
            sVar283 = (ushort)(byte)((ulong)uVar122 >> 0x30) - (ushort)bVar118;
            sVar284 = (ushort)(byte)((ulong)uVar122 >> 0x38) - (ushort)bVar119;
            uVar20 = CONCAT12((char)((ulong)uVar137 >> 8),(short)uVar137) & 0xff00ff;
            uVar21 = CONCAT12((char)((ulong)uVar148 >> 8),(short)uVar148) & 0xff00ff;
            sVar159 = (short)uVar21 - (ushort)bVar112;
            sVar162 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar164 = (ushort)(byte)((ulong)uVar148 >> 0x10) - (ushort)bVar114;
            sVar166 = (ushort)(byte)((ulong)uVar148 >> 0x18) - (ushort)bVar115;
            sVar168 = (ushort)(byte)((ulong)uVar148 >> 0x20) - (ushort)bVar116;
            sVar170 = (ushort)(byte)((ulong)uVar148 >> 0x28) - (ushort)bVar117;
            sVar172 = (ushort)(byte)((ulong)uVar148 >> 0x30) - (ushort)bVar118;
            sVar174 = (ushort)(byte)((ulong)uVar148 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar178 >> 8),(short)uVar178) & 0xff00ff;
            sVar146 = (short)uVar21 - (ushort)bVar64;
            sVar149 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64;
            sVar150 = (ushort)(byte)((ulong)uVar178 >> 0x10) - (ushort)bVar64;
            sVar152 = (ushort)(byte)((ulong)uVar178 >> 0x18) - (ushort)bVar64;
            sVar153 = (ushort)(byte)((ulong)uVar178 >> 0x20) - (ushort)bVar64;
            sVar155 = (ushort)(byte)((ulong)uVar178 >> 0x28) - (ushort)bVar64;
            sVar156 = (ushort)(byte)((ulong)uVar178 >> 0x30) - (ushort)bVar64;
            sVar158 = (ushort)(byte)((ulong)uVar178 >> 0x38) - (ushort)bVar64;
            uVar289 = *(undefined8 *)(piVar55 + 0xc);
            uVar148 = *(undefined8 *)(piVar55 + 0xe);
            uVar122 = *(undefined8 *)(lVar51 + lVar62);
            uVar129 = *(undefined8 *)(lVar54 + lVar62);
            uVar21 = CONCAT12((char)((ulong)uVar161 >> 8),(short)uVar161) & 0xff00ff;
            sVar176 = (short)uVar21 - (ushort)bVar64;
            sVar179 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64;
            sVar181 = (ushort)(byte)((ulong)uVar161 >> 0x10) - (ushort)bVar64;
            sVar183 = (ushort)(byte)((ulong)uVar161 >> 0x18) - (ushort)bVar64;
            sVar185 = (ushort)(byte)((ulong)uVar161 >> 0x20) - (ushort)bVar64;
            sVar187 = (ushort)(byte)((ulong)uVar161 >> 0x28) - (ushort)bVar64;
            sVar189 = (ushort)(byte)((ulong)uVar161 >> 0x30) - (ushort)bVar64;
            sVar191 = (ushort)(byte)((ulong)uVar161 >> 0x38) - (ushort)bVar64;
            uVar21 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
            uVar100 = *(undefined8 *)(lVar56 + lVar62);
            uVar22 = CONCAT12((char)((ulong)uVar289 >> 8),(short)uVar289) & 0xff00ff;
            sVar193 = (short)uVar22 - (ushort)bVar112;
            sVar196 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar113;
            sVar198 = (ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar114;
            sVar200 = (ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar115;
            sVar202 = (ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar116;
            sVar204 = (ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar117;
            sVar206 = (ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar118;
            sVar208 = (ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar119;
            uVar22 = CONCAT12((char)((ulong)uVar122 >> 8),(short)uVar122) & 0xff00ff;
            sVar231 = (short)uVar22 - (ushort)bVar64;
            sVar234 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64;
            sVar236 = (ushort)(byte)((ulong)uVar122 >> 0x10) - (ushort)bVar64;
            sVar238 = (ushort)(byte)((ulong)uVar122 >> 0x18) - (ushort)bVar64;
            sVar240 = (ushort)(byte)((ulong)uVar122 >> 0x20) - (ushort)bVar64;
            sVar242 = (ushort)(byte)((ulong)uVar122 >> 0x28) - (ushort)bVar64;
            sVar244 = (ushort)(byte)((ulong)uVar122 >> 0x30) - (ushort)bVar64;
            sVar246 = (ushort)(byte)((ulong)uVar122 >> 0x38) - (ushort)bVar64;
            uVar22 = CONCAT12((char)((ulong)uVar129 >> 8),(short)uVar129) & 0xff00ff;
            sVar160 = (short)uVar22 - (ushort)bVar64;
            sVar163 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64;
            sVar165 = (ushort)(byte)((ulong)uVar129 >> 0x10) - (ushort)bVar64;
            sVar167 = (ushort)(byte)((ulong)uVar129 >> 0x18) - (ushort)bVar64;
            sVar169 = (ushort)(byte)((ulong)uVar129 >> 0x20) - (ushort)bVar64;
            sVar171 = (ushort)(byte)((ulong)uVar129 >> 0x28) - (ushort)bVar64;
            sVar173 = (ushort)(byte)((ulong)uVar129 >> 0x30) - (ushort)bVar64;
            sVar175 = (ushort)(byte)((ulong)uVar129 >> 0x38) - (ushort)bVar64;
            uVar22 = CONCAT12((char)((ulong)uVar100 >> 8),(short)uVar100) & 0xff00ff;
            sVar248 = (short)uVar22 - (ushort)bVar64;
            sVar250 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64;
            sVar251 = (ushort)(byte)((ulong)uVar100 >> 0x10) - (ushort)bVar64;
            sVar252 = (ushort)(byte)((ulong)uVar100 >> 0x18) - (ushort)bVar64;
            sVar253 = (ushort)(byte)((ulong)uVar100 >> 0x20) - (ushort)bVar64;
            sVar254 = (ushort)(byte)((ulong)uVar100 >> 0x28) - (ushort)bVar64;
            sVar255 = (ushort)(byte)((ulong)uVar100 >> 0x30) - (ushort)bVar64;
            sVar256 = (ushort)(byte)((ulong)uVar100 >> 0x38) - (ushort)bVar64;
            uVar22 = CONCAT12((char)((ulong)uVar148 >> 8),(short)uVar148) & 0xff00ff;
            sVar13 = (short)uVar22 - (ushort)bVar112;
            sVar16 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar113;
            sVar68 = (ushort)(byte)((ulong)uVar148 >> 0x10) - (ushort)bVar114;
            sVar80 = (ushort)(byte)((ulong)uVar148 >> 0x18) - (ushort)bVar115;
            sVar210 = (ushort)(byte)((ulong)uVar148 >> 0x20) - (ushort)bVar116;
            sVar213 = (ushort)(byte)((ulong)uVar148 >> 0x28) - (ushort)bVar117;
            sVar216 = (ushort)(byte)((ulong)uVar148 >> 0x30) - (ushort)bVar118;
            sVar219 = (ushort)(byte)((ulong)uVar148 >> 0x38) - (ushort)bVar119;
            uVar122 = *(undefined8 *)(piVar55 + 0x10);
            uVar100 = *(undefined8 *)(piVar55 + 0x12);
            uVar289 = *(undefined8 *)(lVar57 + lVar62);
            uVar129 = *(undefined8 *)(lVar58 + lVar62);
            uVar22 = CONCAT12((char)((ulong)uVar122 >> 8),(short)uVar122) & 0xff00ff;
            sVar258 = (short)uVar22 - (ushort)bVar112;
            sVar262 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar113;
            sVar264 = (ushort)(byte)((ulong)uVar122 >> 0x10) - (ushort)bVar114;
            sVar266 = (ushort)(byte)((ulong)uVar122 >> 0x18) - (ushort)bVar115;
            sVar268 = (ushort)(byte)((ulong)uVar122 >> 0x20) - (ushort)bVar116;
            sVar270 = (ushort)(byte)((ulong)uVar122 >> 0x28) - (ushort)bVar117;
            sVar272 = (ushort)(byte)((ulong)uVar122 >> 0x30) - (ushort)bVar118;
            sVar274 = (ushort)(byte)((ulong)uVar122 >> 0x38) - (ushort)bVar119;
            uVar22 = CONCAT12((char)((ulong)uVar289 >> 8),(short)uVar289) & 0xff00ff;
            sVar177 = (short)uVar22 - (ushort)bVar64;
            sVar180 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64;
            sVar182 = (ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar64;
            sVar184 = (ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar64;
            sVar186 = (ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar64;
            sVar188 = (ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar64;
            sVar190 = (ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar64;
            sVar192 = (ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar64;
            uVar22 = CONCAT12((char)((ulong)uVar129 >> 8),(short)uVar129) & 0xff00ff;
            sVar194 = (short)uVar22 - (ushort)bVar64;
            sVar197 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64;
            sVar199 = (ushort)(byte)((ulong)uVar129 >> 0x10) - (ushort)bVar64;
            sVar201 = (ushort)(byte)((ulong)uVar129 >> 0x18) - (ushort)bVar64;
            sVar203 = (ushort)(byte)((ulong)uVar129 >> 0x20) - (ushort)bVar64;
            sVar205 = (ushort)(byte)((ulong)uVar129 >> 0x28) - (ushort)bVar64;
            sVar207 = (ushort)(byte)((ulong)uVar129 >> 0x30) - (ushort)bVar64;
            sVar209 = (ushort)(byte)((ulong)uVar129 >> 0x38) - (ushort)bVar64;
            uVar22 = CONCAT12((char)((ulong)uVar100 >> 8),(short)uVar100) & 0xff00ff;
            sVar14 = (short)uVar22 - (ushort)bVar112;
            sVar66 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar113;
            sVar78 = (ushort)(byte)((ulong)uVar100 >> 0x10) - (ushort)bVar114;
            sVar81 = (ushort)(byte)((ulong)uVar100 >> 0x18) - (ushort)bVar115;
            sVar211 = (ushort)(byte)((ulong)uVar100 >> 0x20) - (ushort)bVar116;
            sVar214 = (ushort)(byte)((ulong)uVar100 >> 0x28) - (ushort)bVar117;
            sVar217 = (ushort)(byte)((ulong)uVar100 >> 0x30) - (ushort)bVar118;
            sVar220 = (ushort)(byte)((ulong)uVar100 >> 0x38) - (ushort)bVar119;
            uVar289 = *(undefined8 *)(piVar55 + 0x14);
            uVar100 = *(undefined8 *)(piVar55 + 0x16);
            uVar148 = *(undefined8 *)(lVar59 + lVar62);
            puVar2 = (undefined8 *)(param_8[2] + lVar63);
            uVar46 = uVar46 - 8;
            uVar22 = CONCAT12((char)((ulong)uVar289 >> 8),(short)uVar289) & 0xff00ff;
            sVar232 = (short)uVar22 - (ushort)bVar112;
            sVar235 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar113;
            sVar237 = (ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar114;
            sVar239 = (ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar115;
            sVar241 = (ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar116;
            sVar243 = (ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar117;
            sVar245 = (ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar118;
            sVar247 = (ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar119;
            uVar22 = CONCAT12((char)((ulong)uVar148 >> 8),(short)uVar148) & 0xff00ff;
            uVar289 = *(undefined8 *)(lVar60 + lVar62);
            uVar122 = *(undefined8 *)(piVar55 + 0x18);
            uVar129 = *(undefined8 *)(lVar61 + lVar62);
            uVar23 = CONCAT12((char)((ulong)uVar100 >> 8),(short)uVar100) & 0xff00ff;
            sVar15 = (short)uVar23 - (ushort)bVar112;
            sVar67 = (ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar113;
            sVar79 = (ushort)(byte)((ulong)uVar100 >> 0x10) - (ushort)bVar114;
            sVar82 = (ushort)(byte)((ulong)uVar100 >> 0x18) - (ushort)bVar115;
            sVar212 = (ushort)(byte)((ulong)uVar100 >> 0x20) - (ushort)bVar116;
            sVar215 = (ushort)(byte)((ulong)uVar100 >> 0x28) - (ushort)bVar117;
            sVar218 = (ushort)(byte)((ulong)uVar100 >> 0x30) - (ushort)bVar118;
            sVar221 = (ushort)(byte)((ulong)uVar100 >> 0x38) - (ushort)bVar119;
            uVar23 = CONCAT12((char)((ulong)uVar289 >> 8),(short)uVar289) & 0xff00ff;
            uVar24 = CONCAT12((char)((ulong)uVar122 >> 8),(short)uVar122) & 0xff00ff;
            sVar136 = (short)uVar24 - (ushort)bVar112;
            sVar139 = (ushort)(byte)(uVar24 >> 0x10) - (ushort)bVar113;
            sVar140 = (ushort)(byte)((ulong)uVar122 >> 0x10) - (ushort)bVar114;
            sVar141 = (ushort)(byte)((ulong)uVar122 >> 0x18) - (ushort)bVar115;
            sVar142 = (ushort)(byte)((ulong)uVar122 >> 0x20) - (ushort)bVar116;
            sVar143 = (ushort)(byte)((ulong)uVar122 >> 0x28) - (ushort)bVar117;
            sVar144 = (ushort)(byte)((ulong)uVar122 >> 0x30) - (ushort)bVar118;
            sVar145 = (ushort)(byte)((ulong)uVar122 >> 0x38) - (ushort)bVar119;
            uVar24 = CONCAT12((char)((ulong)uVar129 >> 8),(short)uVar129) & 0xff00ff;
            auVar101._0_4_ =
                 iVar11 + (int)sVar275 * (int)(short)((ushort)(byte)uVar106 - (ushort)bVar64) +
                 (int)sVar159 * (int)(short)((short)uVar20 - (ushort)bVar64) +
                 (int)sVar193 * (int)(short)((short)uVar21 - (ushort)bVar64) +
                 (int)sVar13 * (int)sVar257 + (int)sVar258 * (int)sVar176 +
                 (int)sVar14 * (int)sVar231 + (int)sVar232 * (int)sVar222 +
                 (int)sVar15 * (int)sVar146 + (int)sVar136 * (int)sVar160;
            auVar101._4_4_ =
                 iVar17 + (int)sVar278 *
                          (int)(short)((ushort)(byte)((ulong)uVar106 >> 8) - (ushort)bVar64) +
                 (int)sVar162 * (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar64) +
                 (int)sVar196 * (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64) +
                 (int)sVar16 * (int)sVar261 + (int)sVar262 * (int)sVar179 +
                 (int)sVar66 * (int)sVar234 + (int)sVar235 * (int)sVar224 +
                 (int)sVar67 * (int)sVar149 + (int)sVar139 * (int)sVar163;
            auVar101._8_4_ =
                 iVar18 + (int)sVar279 *
                          (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x10) - (ushort)bVar64) +
                 (int)sVar164 *
                 (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x10) - (ushort)bVar64) +
                 (int)sVar198 * (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar64)
                 + (int)sVar68 * (int)sVar263 + (int)sVar264 * (int)sVar181 +
                 (int)sVar78 * (int)sVar236 + (int)sVar237 * (int)sVar225 +
                 (int)sVar79 * (int)sVar150 + (int)sVar140 * (int)sVar165;
            auVar101._12_4_ =
                 iVar19 + (int)sVar280 *
                          (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x18) - (ushort)bVar64) +
                 (int)sVar166 *
                 (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x18) - (ushort)bVar64) +
                 (int)sVar200 * (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar64)
                 + (int)sVar80 * (int)sVar265 + (int)sVar266 * (int)sVar183 +
                 (int)sVar81 * (int)sVar238 + (int)sVar239 * (int)sVar226 +
                 (int)sVar82 * (int)sVar152 + (int)sVar141 * (int)sVar167;
            auVar123._0_4_ =
                 iVar11 + (int)sVar275 * (int)sVar257 + (int)sVar159 * (int)sVar176 +
                 (int)sVar193 * (int)sVar231 + (int)sVar13 * (int)sVar222 +
                 (int)sVar258 * (int)sVar146 + (int)sVar14 * (int)sVar160 +
                 (int)sVar232 * (int)sVar248 + (int)sVar15 * (int)sVar177 +
                 (int)sVar136 * (int)sVar194;
            auVar123._4_4_ =
                 iVar17 + (int)sVar278 * (int)sVar261 + (int)sVar162 * (int)sVar179 +
                 (int)sVar196 * (int)sVar234 + (int)sVar16 * (int)sVar224 +
                 (int)sVar262 * (int)sVar149 + (int)sVar66 * (int)sVar163 +
                 (int)sVar235 * (int)sVar250 + (int)sVar67 * (int)sVar180 +
                 (int)sVar139 * (int)sVar197;
            auVar123._8_4_ =
                 iVar18 + (int)sVar279 * (int)sVar263 + (int)sVar164 * (int)sVar181 +
                 (int)sVar198 * (int)sVar236 + (int)sVar68 * (int)sVar225 +
                 (int)sVar264 * (int)sVar150 + (int)sVar78 * (int)sVar165 +
                 (int)sVar237 * (int)sVar251 + (int)sVar79 * (int)sVar182 +
                 (int)sVar140 * (int)sVar199;
            auVar123._12_4_ =
                 iVar19 + (int)sVar280 * (int)sVar265 + (int)sVar166 * (int)sVar183 +
                 (int)sVar200 * (int)sVar238 + (int)sVar80 * (int)sVar226 +
                 (int)sVar266 * (int)sVar152 + (int)sVar81 * (int)sVar167 +
                 (int)sVar239 * (int)sVar252 + (int)sVar82 * (int)sVar184 +
                 (int)sVar141 * (int)sVar201;
            auVar108._0_4_ =
                 iVar11 + (int)sVar275 * (int)sVar222 + (int)sVar159 * (int)sVar146 +
                 (int)sVar193 * (int)sVar160 + (int)sVar13 * (int)sVar248 +
                 (int)sVar258 * (int)sVar177 + (int)sVar14 * (int)sVar194 +
                 (int)sVar232 * (int)(short)((short)uVar22 - (ushort)bVar64) +
                 (int)sVar15 * (int)(short)((short)uVar23 - (ushort)bVar64) +
                 (int)sVar136 * (int)(short)((short)uVar24 - (ushort)bVar64);
            auVar108._4_4_ =
                 iVar17 + (int)sVar278 * (int)sVar224 + (int)sVar162 * (int)sVar149 +
                 (int)sVar196 * (int)sVar163 + (int)sVar16 * (int)sVar250 +
                 (int)sVar262 * (int)sVar180 + (int)sVar66 * (int)sVar197 +
                 (int)sVar235 * (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64) +
                 (int)sVar67 * (int)(short)((ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar64) +
                 (int)sVar139 * (int)(short)((ushort)(byte)(uVar24 >> 0x10) - (ushort)bVar64);
            auVar108._8_4_ =
                 iVar18 + (int)sVar279 * (int)sVar225 + (int)sVar164 * (int)sVar150 +
                 (int)sVar198 * (int)sVar165 + (int)sVar68 * (int)sVar251 +
                 (int)sVar264 * (int)sVar182 + (int)sVar78 * (int)sVar199 +
                 (int)sVar237 *
                 (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x10) - (ushort)bVar64) +
                 (int)sVar79 * (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar64)
                 + (int)sVar140 *
                   (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x10) - (ushort)bVar64);
            auVar108._12_4_ =
                 iVar19 + (int)sVar280 * (int)sVar226 + (int)sVar166 * (int)sVar152 +
                 (int)sVar200 * (int)sVar167 + (int)sVar80 * (int)sVar252 +
                 (int)sVar266 * (int)sVar184 + (int)sVar81 * (int)sVar201 +
                 (int)sVar239 *
                 (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x18) - (ushort)bVar64) +
                 (int)sVar82 * (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar64)
                 + (int)sVar141 *
                   (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x18) - (ushort)bVar64);
            auVar107._0_4_ =
                 iVar35 + (int)sVar281 *
                          (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x20) - (ushort)bVar64) +
                 (int)sVar168 *
                 (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x20) - (ushort)bVar64) +
                 (int)sVar202 * (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar64)
                 + (int)sVar210 * (int)sVar267 + (int)sVar268 * (int)sVar185 +
                 (int)sVar211 * (int)sVar240 + (int)sVar241 * (int)sVar227 +
                 (int)sVar212 * (int)sVar153 + (int)sVar142 * (int)sVar169;
            auVar107._4_4_ =
                 iVar36 + (int)sVar282 *
                          (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x28) - (ushort)bVar64) +
                 (int)sVar170 *
                 (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x28) - (ushort)bVar64) +
                 (int)sVar204 * (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar64)
                 + (int)sVar213 * (int)sVar269 + (int)sVar270 * (int)sVar187 +
                 (int)sVar214 * (int)sVar242 + (int)sVar243 * (int)sVar228 +
                 (int)sVar215 * (int)sVar155 + (int)sVar143 * (int)sVar171;
            auVar107._8_4_ =
                 iVar37 + (int)sVar283 *
                          (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x30) - (ushort)bVar64) +
                 (int)sVar172 *
                 (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x30) - (ushort)bVar64) +
                 (int)sVar206 * (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar64)
                 + (int)sVar216 * (int)sVar271 + (int)sVar272 * (int)sVar189 +
                 (int)sVar217 * (int)sVar244 + (int)sVar245 * (int)sVar229 +
                 (int)sVar218 * (int)sVar156 + (int)sVar144 * (int)sVar173;
            auVar107._12_4_ =
                 iVar38 + (int)sVar284 *
                          (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x38) - (ushort)bVar64) +
                 (int)sVar174 *
                 (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x38) - (ushort)bVar64) +
                 (int)sVar208 * (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar64)
                 + (int)sVar219 * (int)sVar273 + (int)sVar274 * (int)sVar191 +
                 (int)sVar220 * (int)sVar246 + (int)sVar247 * (int)sVar230 +
                 (int)sVar221 * (int)sVar158 + (int)sVar145 * (int)sVar175;
            auVar130._0_4_ =
                 iVar35 + (int)sVar281 * (int)sVar267 + (int)sVar168 * (int)sVar185 +
                 (int)sVar202 * (int)sVar240 + (int)sVar210 * (int)sVar227 +
                 (int)sVar268 * (int)sVar153 + (int)sVar211 * (int)sVar169 +
                 (int)sVar241 * (int)sVar253 + (int)sVar212 * (int)sVar186 +
                 (int)sVar142 * (int)sVar203;
            auVar130._4_4_ =
                 iVar36 + (int)sVar282 * (int)sVar269 + (int)sVar170 * (int)sVar187 +
                 (int)sVar204 * (int)sVar242 + (int)sVar213 * (int)sVar228 +
                 (int)sVar270 * (int)sVar155 + (int)sVar214 * (int)sVar171 +
                 (int)sVar243 * (int)sVar254 + (int)sVar215 * (int)sVar188 +
                 (int)sVar143 * (int)sVar205;
            auVar130._8_4_ =
                 iVar37 + (int)sVar283 * (int)sVar271 + (int)sVar172 * (int)sVar189 +
                 (int)sVar206 * (int)sVar244 + (int)sVar216 * (int)sVar229 +
                 (int)sVar272 * (int)sVar156 + (int)sVar217 * (int)sVar173 +
                 (int)sVar245 * (int)sVar255 + (int)sVar218 * (int)sVar190 +
                 (int)sVar144 * (int)sVar207;
            auVar130._12_4_ =
                 iVar38 + (int)sVar284 * (int)sVar273 + (int)sVar174 * (int)sVar191 +
                 (int)sVar208 * (int)sVar246 + (int)sVar219 * (int)sVar230 +
                 (int)sVar274 * (int)sVar158 + (int)sVar220 * (int)sVar175 +
                 (int)sVar247 * (int)sVar256 + (int)sVar221 * (int)sVar192 +
                 (int)sVar145 * (int)sVar209;
            auVar138._0_4_ =
                 iVar35 + (int)sVar281 * (int)sVar227 + (int)sVar168 * (int)sVar153 +
                 (int)sVar202 * (int)sVar169 + (int)sVar210 * (int)sVar253 +
                 (int)sVar268 * (int)sVar186 + (int)sVar211 * (int)sVar203 +
                 (int)sVar241 *
                 (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x20) - (ushort)bVar64) +
                 (int)sVar212 *
                 (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar64) +
                 (int)sVar142 *
                 (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x20) - (ushort)bVar64);
            auVar138._4_4_ =
                 iVar36 + (int)sVar282 * (int)sVar228 + (int)sVar170 * (int)sVar155 +
                 (int)sVar204 * (int)sVar171 + (int)sVar213 * (int)sVar254 +
                 (int)sVar270 * (int)sVar188 + (int)sVar214 * (int)sVar205 +
                 (int)sVar243 *
                 (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x28) - (ushort)bVar64) +
                 (int)sVar215 *
                 (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar64) +
                 (int)sVar143 *
                 (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x28) - (ushort)bVar64);
            auVar138._8_4_ =
                 iVar37 + (int)sVar283 * (int)sVar229 + (int)sVar172 * (int)sVar156 +
                 (int)sVar206 * (int)sVar173 + (int)sVar216 * (int)sVar255 +
                 (int)sVar272 * (int)sVar190 + (int)sVar217 * (int)sVar207 +
                 (int)sVar245 *
                 (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x30) - (ushort)bVar64) +
                 (int)sVar218 *
                 (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar64) +
                 (int)sVar144 *
                 (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x30) - (ushort)bVar64);
            auVar138._12_4_ =
                 iVar38 + (int)sVar284 * (int)sVar230 + (int)sVar174 * (int)sVar158 +
                 (int)sVar208 * (int)sVar175 + (int)sVar219 * (int)sVar256 +
                 (int)sVar274 * (int)sVar192 + (int)sVar220 * (int)sVar209 +
                 (int)sVar247 *
                 (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x38) - (ushort)bVar64) +
                 (int)sVar221 *
                 (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar64) +
                 (int)sVar145 *
                 (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x38) - (ushort)bVar64);
            auVar95 = NEON_scvtf(auVar101,4);
            auVar124 = NEON_scvtf(auVar123,4);
            auVar73 = NEON_scvtf(auVar108,4);
            auVar108 = NEON_scvtf(auVar107,4);
            auVar131 = NEON_scvtf(auVar130,4);
            auVar86 = NEON_scvtf(auVar138,4);
            fVar128 = (float)puVar2[-2];
            fVar133 = (float)((ulong)puVar2[-2] >> 0x20);
            fVar134 = (float)puVar2[-1];
            fVar135 = (float)((ulong)puVar2[-1] >> 0x20);
            fVar147 = (float)*puVar2;
            fVar151 = (float)((ulong)*puVar2 >> 0x20);
            fVar154 = (float)puVar2[1];
            fVar157 = (float)((ulong)puVar2[1] >> 0x20);
            auVar102._0_8_ = CONCAT44((int)(fVar133 * auVar95._4_4_),(int)(fVar128 * auVar95._0_4_))
            ;
            auVar102._8_4_ = (int)(fVar134 * auVar95._8_4_);
            auVar102._12_4_ = (int)(fVar135 * auVar95._12_4_);
            auVar125._0_8_ =
                 CONCAT44((int)(fVar133 * auVar124._4_4_),(int)(fVar128 * auVar124._0_4_));
            auVar125._8_4_ = (int)(fVar134 * auVar124._8_4_);
            auVar125._12_4_ = (int)(fVar135 * auVar124._12_4_);
            auVar124._0_8_ = CONCAT44((int)(fVar133 * auVar73._4_4_),(int)(fVar128 * auVar73._0_4_))
            ;
            auVar124._8_4_ = (int)(fVar134 * auVar73._8_4_);
            auVar124._12_4_ = (int)(fVar135 * auVar73._12_4_);
            auVar109._0_4_ = (int)(fVar147 * auVar108._0_4_);
            auVar109._4_4_ = (int)(fVar151 * auVar108._4_4_);
            auVar109._8_4_ = (int)(fVar154 * auVar108._8_4_);
            auVar109._12_4_ = (int)(fVar157 * auVar108._12_4_);
            auVar132._0_4_ = (int)(fVar147 * auVar131._0_4_);
            auVar132._4_4_ = (int)(fVar151 * auVar131._4_4_);
            auVar132._8_4_ = (int)(fVar154 * auVar131._8_4_);
            auVar132._12_4_ = (int)(fVar157 * auVar131._12_4_);
            auVar97._0_4_ = (int)(fVar147 * auVar86._0_4_);
            auVar97._4_4_ = (int)(fVar151 * auVar86._4_4_);
            auVar97._8_4_ = (int)(fVar154 * auVar86._8_4_);
            auVar97._12_4_ = (int)(fVar157 * auVar86._12_4_);
            auVar103._8_8_ = auVar102._8_8_;
            auVar103._0_8_ = NEON_sqxtn(auVar102._0_8_,auVar102,4);
            auVar126._8_8_ = auVar125._8_8_;
            auVar126._0_8_ = NEON_sqxtn(auVar125._0_8_,auVar125,4);
            auVar131._8_8_ = auVar124._8_8_;
            auVar131._0_8_ = NEON_sqxtn(auVar124._0_8_,auVar124,4);
            auVar86 = NEON_sqxtn2(auVar103,auVar109,4);
            auVar95 = NEON_sqxtn2(auVar126,auVar132,4);
            auVar108 = NEON_sqxtn2(auVar131,auVar97,4);
            auVar73[2] = uVar120;
            auVar73._0_2_ = uVar65;
            auVar73[3] = uVar121;
            auVar73[4] = uVar120;
            auVar73[5] = uVar121;
            auVar73[6] = uVar120;
            auVar73[7] = uVar121;
            auVar73._8_2_ = uVar65;
            auVar73._10_2_ = uVar65;
            auVar73._12_2_ = uVar65;
            auVar73._14_2_ = uVar65;
            auVar124 = NEON_sqadd(auVar86,auVar73,2);
            auVar86[2] = uVar120;
            auVar86._0_2_ = uVar65;
            auVar86[3] = uVar121;
            auVar86[4] = uVar120;
            auVar86[5] = uVar121;
            auVar86[6] = uVar120;
            auVar86[7] = uVar121;
            auVar86._8_2_ = uVar65;
            auVar86._10_2_ = uVar65;
            auVar86._12_2_ = uVar65;
            auVar86._14_2_ = uVar65;
            auVar86 = NEON_sqadd(auVar95,auVar86,2);
            auVar95[2] = uVar120;
            auVar95._0_2_ = uVar65;
            auVar95[3] = uVar121;
            auVar95[4] = uVar120;
            auVar95[5] = uVar121;
            auVar95[6] = uVar120;
            auVar95[7] = uVar121;
            auVar95._8_2_ = uVar65;
            auVar95._10_2_ = uVar65;
            auVar95._12_2_ = uVar65;
            auVar95._14_2_ = uVar65;
            auVar73 = NEON_sqadd(auVar108,auVar95,2);
            uVar100 = NEON_sqxtun(auVar124._0_8_,auVar124,2);
            uVar106 = NEON_sqxtun(auVar86._0_8_,auVar86,2);
            uVar70 = NEON_sqxtun(auVar73._0_8_,auVar73,2);
            uVar100 = NEON_umax(uVar100,uVar33,1);
            uVar106 = NEON_umax(uVar106,uVar33,1);
            uVar70 = NEON_umax(uVar70,uVar33,1);
            uVar100 = NEON_umin(uVar100,uVar34,1);
            uVar106 = NEON_umin(uVar106,uVar34,1);
            uVar70 = NEON_umin(uVar70,uVar34,1);
            piVar55 = piVar55 + 0x1a;
            *(undefined8 *)((long)param_5 + lVar62) = uVar100;
            *(undefined8 *)((long)puVar42 + lVar62) = uVar106;
            *(undefined8 *)((long)puVar43 + lVar62) = uVar70;
            lVar62 = lVar62 + 8;
            lVar63 = lVar63 + 0x20;
          } while (7 < uVar46);
          lVar69 = lVar69 + lVar62;
          lVar47 = lVar47 + lVar62;
          lVar48 = lVar48 + lVar62;
          lVar49 = lVar49 + lVar62;
          lVar50 = lVar50 + lVar62;
          lVar51 = lVar51 + lVar62;
          lVar52 = lVar52 + lVar62;
          lVar53 = lVar53 + lVar62;
          lVar54 = lVar54 + lVar62;
          lVar56 = lVar56 + lVar62;
          lVar57 = lVar57 + lVar62;
          lVar58 = lVar58 + lVar62;
          lVar59 = lVar59 + lVar62;
          lVar60 = lVar60 + lVar62;
          lVar61 = lVar61 + lVar62;
          param_5 = (undefined4 *)((long)param_5 + lVar62);
          puVar42 = (undefined4 *)((long)puVar42 + lVar62);
          puVar43 = (undefined4 *)((long)puVar43 + lVar62);
          if (uVar46 != 0) {
LAB_0184410c:
            uVar148 = *(undefined8 *)(piVar55 + 8);
            uVar129 = *(undefined8 *)(piVar55 + 10);
            uVar100 = *(undefined8 *)(piVar55 + 0xc);
            lVar62 = uVar46 - 8;
            iVar35 = *piVar55;
            iVar17 = piVar55[1];
            iVar36 = piVar55[2];
            iVar37 = piVar55[3];
            iVar38 = piVar55[4];
            iVar39 = piVar55[5];
            iVar40 = piVar55[6];
            iVar41 = piVar55[7];
            uVar137 = *(undefined8 *)(piVar55 + 0xe);
            uVar106 = *(undefined8 *)(piVar55 + 0x10);
            uVar249 = *(undefined8 *)(piVar55 + 0x16);
            uVar259 = *(undefined8 *)(piVar55 + 0x18);
            uVar289 = *(undefined8 *)(piVar55 + 0x12);
            uVar233 = *(undefined8 *)(piVar55 + 0x14);
            uVar70 = *(undefined8 *)(*param_8 + (param_1 - uVar46));
            bVar112 = (byte)uVar70;
            bVar113 = (byte)((ulong)uVar70 >> 8);
            bVar114 = (byte)((ulong)uVar70 >> 0x10);
            bVar115 = (byte)((ulong)uVar70 >> 0x18);
            bVar116 = (byte)((ulong)uVar70 >> 0x20);
            bVar117 = (byte)((ulong)uVar70 >> 0x28);
            bVar118 = (byte)((ulong)uVar70 >> 0x30);
            bVar119 = (byte)((ulong)uVar70 >> 0x38);
            lVar63 = uVar46 * 8 + -0x40;
            uVar161 = NEON_ushl(*(undefined8 *)(lVar57 + lVar62),lVar63);
            uVar122 = NEON_ushl(*(undefined8 *)(lVar60 + lVar62),lVar63);
            uVar178 = NEON_ushl(*(undefined8 *)(lVar58 + lVar62),lVar63);
            uVar195 = NEON_ushl(*(undefined8 *)(lVar59 + lVar62),lVar63);
            uVar223 = NEON_ushl(*(undefined8 *)(lVar61 + lVar62),lVar63);
            uVar20 = CONCAT12((char)((ulong)uVar148 >> 8),(short)uVar148) & 0xff00ff;
            sVar66 = (short)uVar20 - (ushort)bVar112;
            sVar78 = (ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar113;
            sVar81 = (ushort)(byte)((ulong)uVar148 >> 0x10) - (ushort)bVar114;
            sVar139 = (ushort)(byte)((ulong)uVar148 >> 0x18) - (ushort)bVar115;
            sVar142 = (ushort)(byte)((ulong)uVar148 >> 0x20) - (ushort)bVar116;
            sVar145 = (ushort)(byte)((ulong)uVar148 >> 0x28) - (ushort)bVar117;
            sVar150 = (ushort)(byte)((ulong)uVar148 >> 0x30) - (ushort)bVar118;
            sVar155 = (ushort)(byte)((ulong)uVar148 >> 0x38) - (ushort)bVar119;
            uVar70 = NEON_ushl(*(undefined8 *)(lVar69 + lVar62),lVar63);
            uVar276 = NEON_ushl(*(undefined8 *)(lVar49 + lVar62),lVar63);
            uVar285 = NEON_ushl(*(undefined8 *)(lVar52 + lVar62),lVar63);
            uVar287 = NEON_ushl(*(undefined8 *)(lVar47 + lVar62),lVar63);
            uVar260 = NEON_ushl(*(undefined8 *)(lVar50 + lVar62),lVar63);
            uVar277 = NEON_ushl(*(undefined8 *)(lVar53 + lVar62),lVar63);
            uVar286 = NEON_ushl(*(undefined8 *)(lVar48 + lVar62),lVar63);
            uVar288 = NEON_ushl(*(undefined8 *)(lVar51 + lVar62),lVar63);
            uVar290 = NEON_ushl(*(undefined8 *)(lVar54 + lVar62),lVar63);
            uVar148 = NEON_ushl(*(undefined8 *)(lVar56 + lVar62),lVar63);
            uVar20 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
            uVar21 = CONCAT12((char)((ulong)uVar129 >> 8),(short)uVar129) & 0xff00ff;
            sVar13 = (short)uVar21 - (ushort)bVar112;
            sVar14 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar15 = (ushort)(byte)((ulong)uVar129 >> 0x10) - (ushort)bVar114;
            sVar16 = (ushort)(byte)((ulong)uVar129 >> 0x18) - (ushort)bVar115;
            sVar168 = (ushort)(byte)((ulong)uVar129 >> 0x20) - (ushort)bVar116;
            sVar169 = (ushort)(byte)((ulong)uVar129 >> 0x28) - (ushort)bVar117;
            sVar170 = (ushort)(byte)((ulong)uVar129 >> 0x30) - (ushort)bVar118;
            sVar171 = (ushort)(byte)((ulong)uVar129 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar100 >> 8),(short)uVar100) & 0xff00ff;
            sVar172 = (short)uVar21 - (ushort)bVar112;
            sVar173 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar174 = (ushort)(byte)((ulong)uVar100 >> 0x10) - (ushort)bVar114;
            sVar175 = (ushort)(byte)((ulong)uVar100 >> 0x18) - (ushort)bVar115;
            sVar176 = (ushort)(byte)((ulong)uVar100 >> 0x20) - (ushort)bVar116;
            sVar177 = (ushort)(byte)((ulong)uVar100 >> 0x28) - (ushort)bVar117;
            sVar179 = (ushort)(byte)((ulong)uVar100 >> 0x30) - (ushort)bVar118;
            sVar180 = (ushort)(byte)((ulong)uVar100 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar137 >> 8),(short)uVar137) & 0xff00ff;
            sVar181 = (short)uVar21 - (ushort)bVar112;
            sVar182 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar183 = (ushort)(byte)((ulong)uVar137 >> 0x10) - (ushort)bVar114;
            sVar184 = (ushort)(byte)((ulong)uVar137 >> 0x18) - (ushort)bVar115;
            sVar185 = (ushort)(byte)((ulong)uVar137 >> 0x20) - (ushort)bVar116;
            sVar186 = (ushort)(byte)((ulong)uVar137 >> 0x28) - (ushort)bVar117;
            sVar187 = (ushort)(byte)((ulong)uVar137 >> 0x30) - (ushort)bVar118;
            sVar188 = (ushort)(byte)((ulong)uVar137 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar106 >> 8),(short)uVar106) & 0xff00ff;
            sVar189 = (short)uVar21 - (ushort)bVar112;
            sVar190 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar191 = (ushort)(byte)((ulong)uVar106 >> 0x10) - (ushort)bVar114;
            sVar192 = (ushort)(byte)((ulong)uVar106 >> 0x18) - (ushort)bVar115;
            sVar193 = (ushort)(byte)((ulong)uVar106 >> 0x20) - (ushort)bVar116;
            sVar194 = (ushort)(byte)((ulong)uVar106 >> 0x28) - (ushort)bVar117;
            sVar196 = (ushort)(byte)((ulong)uVar106 >> 0x30) - (ushort)bVar118;
            sVar197 = (ushort)(byte)((ulong)uVar106 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar289 >> 8),(short)uVar289) & 0xff00ff;
            sVar198 = (short)uVar21 - (ushort)bVar112;
            sVar199 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar200 = (ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar114;
            sVar201 = (ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar115;
            sVar202 = (ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar116;
            sVar203 = (ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar117;
            sVar204 = (ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar118;
            sVar205 = (ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar233 >> 8),(short)uVar233) & 0xff00ff;
            sVar206 = (short)uVar21 - (ushort)bVar112;
            sVar207 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar208 = (ushort)(byte)((ulong)uVar233 >> 0x10) - (ushort)bVar114;
            sVar209 = (ushort)(byte)((ulong)uVar233 >> 0x18) - (ushort)bVar115;
            sVar210 = (ushort)(byte)((ulong)uVar233 >> 0x20) - (ushort)bVar116;
            sVar211 = (ushort)(byte)((ulong)uVar233 >> 0x28) - (ushort)bVar117;
            sVar212 = (ushort)(byte)((ulong)uVar233 >> 0x30) - (ushort)bVar118;
            sVar213 = (ushort)(byte)((ulong)uVar233 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar249 >> 8),(short)uVar249) & 0xff00ff;
            sVar214 = (short)uVar21 - (ushort)bVar112;
            sVar215 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar216 = (ushort)(byte)((ulong)uVar249 >> 0x10) - (ushort)bVar114;
            sVar217 = (ushort)(byte)((ulong)uVar249 >> 0x18) - (ushort)bVar115;
            sVar218 = (ushort)(byte)((ulong)uVar249 >> 0x20) - (ushort)bVar116;
            sVar219 = (ushort)(byte)((ulong)uVar249 >> 0x28) - (ushort)bVar117;
            sVar220 = (ushort)(byte)((ulong)uVar249 >> 0x30) - (ushort)bVar118;
            sVar221 = (ushort)(byte)((ulong)uVar249 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar259 >> 8),(short)uVar259) & 0xff00ff;
            sVar222 = (short)uVar21 - (ushort)bVar112;
            sVar224 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar113;
            sVar225 = (ushort)(byte)((ulong)uVar259 >> 0x10) - (ushort)bVar114;
            sVar226 = (ushort)(byte)((ulong)uVar259 >> 0x18) - (ushort)bVar115;
            sVar227 = (ushort)(byte)((ulong)uVar259 >> 0x20) - (ushort)bVar116;
            sVar228 = (ushort)(byte)((ulong)uVar259 >> 0x28) - (ushort)bVar117;
            sVar229 = (ushort)(byte)((ulong)uVar259 >> 0x30) - (ushort)bVar118;
            sVar230 = (ushort)(byte)((ulong)uVar259 >> 0x38) - (ushort)bVar119;
            uVar21 = CONCAT12((char)((ulong)uVar276 >> 8),(short)uVar276) & 0xff00ff;
            sVar231 = (short)uVar21 - (ushort)bVar64;
            sVar234 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64;
            sVar236 = (ushort)(byte)((ulong)uVar276 >> 0x10) - (ushort)bVar64;
            sVar238 = (ushort)(byte)((ulong)uVar276 >> 0x18) - (ushort)bVar64;
            sVar240 = (ushort)(byte)((ulong)uVar276 >> 0x20) - (ushort)bVar64;
            sVar242 = (ushort)(byte)((ulong)uVar276 >> 0x28) - (ushort)bVar64;
            sVar244 = (ushort)(byte)((ulong)uVar276 >> 0x30) - (ushort)bVar64;
            sVar246 = (ushort)(byte)((ulong)uVar276 >> 0x38) - (ushort)bVar64;
            uVar21 = CONCAT12((char)((ulong)uVar285 >> 8),(short)uVar285) & 0xff00ff;
            sVar248 = (short)uVar21 - (ushort)bVar64;
            sVar250 = (ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64;
            sVar251 = (ushort)(byte)((ulong)uVar285 >> 0x10) - (ushort)bVar64;
            sVar252 = (ushort)(byte)((ulong)uVar285 >> 0x18) - (ushort)bVar64;
            sVar253 = (ushort)(byte)((ulong)uVar285 >> 0x20) - (ushort)bVar64;
            sVar254 = (ushort)(byte)((ulong)uVar285 >> 0x28) - (ushort)bVar64;
            sVar255 = (ushort)(byte)((ulong)uVar285 >> 0x30) - (ushort)bVar64;
            sVar256 = (ushort)(byte)((ulong)uVar285 >> 0x38) - (ushort)bVar64;
            uVar21 = CONCAT12((char)((ulong)uVar287 >> 8),(short)uVar287) & 0xff00ff;
            uVar22 = CONCAT12((char)((ulong)uVar260 >> 8),(short)uVar260) & 0xff00ff;
            sVar67 = (short)uVar22 - (ushort)bVar64;
            sVar79 = (ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64;
            sVar82 = (ushort)(byte)((ulong)uVar260 >> 0x10) - (ushort)bVar64;
            sVar140 = (ushort)(byte)((ulong)uVar260 >> 0x18) - (ushort)bVar64;
            sVar143 = (ushort)(byte)((ulong)uVar260 >> 0x20) - (ushort)bVar64;
            sVar146 = (ushort)(byte)((ulong)uVar260 >> 0x28) - (ushort)bVar64;
            sVar152 = (ushort)(byte)((ulong)uVar260 >> 0x30) - (ushort)bVar64;
            sVar156 = (ushort)(byte)((ulong)uVar260 >> 0x38) - (ushort)bVar64;
            uVar22 = CONCAT12((char)((ulong)uVar286 >> 8),(short)uVar286) & 0xff00ff;
            uVar23 = CONCAT12((char)((ulong)uVar277 >> 8),(short)uVar277) & 0xff00ff;
            sVar257 = (short)uVar23 - (ushort)bVar64;
            sVar258 = (ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar64;
            sVar261 = (ushort)(byte)((ulong)uVar277 >> 0x10) - (ushort)bVar64;
            sVar262 = (ushort)(byte)((ulong)uVar277 >> 0x18) - (ushort)bVar64;
            sVar263 = (ushort)(byte)((ulong)uVar277 >> 0x20) - (ushort)bVar64;
            sVar264 = (ushort)(byte)((ulong)uVar277 >> 0x28) - (ushort)bVar64;
            sVar265 = (ushort)(byte)((ulong)uVar277 >> 0x30) - (ushort)bVar64;
            sVar266 = (ushort)(byte)((ulong)uVar277 >> 0x38) - (ushort)bVar64;
            uVar23 = CONCAT12((char)((ulong)uVar288 >> 8),(short)uVar288) & 0xff00ff;
            sVar267 = (short)uVar23 - (ushort)bVar64;
            sVar268 = (ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar64;
            sVar269 = (ushort)(byte)((ulong)uVar288 >> 0x10) - (ushort)bVar64;
            sVar270 = (ushort)(byte)((ulong)uVar288 >> 0x18) - (ushort)bVar64;
            sVar271 = (ushort)(byte)((ulong)uVar288 >> 0x20) - (ushort)bVar64;
            sVar272 = (ushort)(byte)((ulong)uVar288 >> 0x28) - (ushort)bVar64;
            sVar273 = (ushort)(byte)((ulong)uVar288 >> 0x30) - (ushort)bVar64;
            sVar274 = (ushort)(byte)((ulong)uVar288 >> 0x38) - (ushort)bVar64;
            sVar275 = (ushort)(byte)uVar290 - (ushort)bVar64;
            sVar278 = (ushort)(byte)((ulong)uVar290 >> 8) - (ushort)bVar64;
            sVar279 = (ushort)(byte)((ulong)uVar290 >> 0x10) - (ushort)bVar64;
            sVar280 = (ushort)(byte)((ulong)uVar290 >> 0x18) - (ushort)bVar64;
            sVar281 = (ushort)(byte)((ulong)uVar290 >> 0x20) - (ushort)bVar64;
            sVar282 = (ushort)(byte)((ulong)uVar290 >> 0x28) - (ushort)bVar64;
            sVar283 = (ushort)(byte)((ulong)uVar290 >> 0x30) - (ushort)bVar64;
            sVar284 = (ushort)(byte)((ulong)uVar290 >> 0x38) - (ushort)bVar64;
            uVar23 = CONCAT12((char)((ulong)uVar148 >> 8),(short)uVar148) & 0xff00ff;
            sVar232 = (short)uVar23 - (ushort)bVar64;
            sVar235 = (ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar64;
            sVar237 = (ushort)(byte)((ulong)uVar148 >> 0x10) - (ushort)bVar64;
            sVar239 = (ushort)(byte)((ulong)uVar148 >> 0x18) - (ushort)bVar64;
            sVar241 = (ushort)(byte)((ulong)uVar148 >> 0x20) - (ushort)bVar64;
            sVar243 = (ushort)(byte)((ulong)uVar148 >> 0x28) - (ushort)bVar64;
            sVar245 = (ushort)(byte)((ulong)uVar148 >> 0x30) - (ushort)bVar64;
            sVar247 = (ushort)(byte)((ulong)uVar148 >> 0x38) - (ushort)bVar64;
            sVar68 = (ushort)(byte)uVar161 - (ushort)bVar64;
            sVar80 = (ushort)(byte)((ulong)uVar161 >> 8) - (ushort)bVar64;
            sVar136 = (ushort)(byte)((ulong)uVar161 >> 0x10) - (ushort)bVar64;
            sVar141 = (ushort)(byte)((ulong)uVar161 >> 0x18) - (ushort)bVar64;
            sVar144 = (ushort)(byte)((ulong)uVar161 >> 0x20) - (ushort)bVar64;
            sVar149 = (ushort)(byte)((ulong)uVar161 >> 0x28) - (ushort)bVar64;
            sVar153 = (ushort)(byte)((ulong)uVar161 >> 0x30) - (ushort)bVar64;
            sVar158 = (ushort)(byte)((ulong)uVar161 >> 0x38) - (ushort)bVar64;
            sVar159 = (ushort)(byte)uVar178 - (ushort)bVar64;
            sVar160 = (ushort)(byte)((ulong)uVar178 >> 8) - (ushort)bVar64;
            sVar162 = (ushort)(byte)((ulong)uVar178 >> 0x10) - (ushort)bVar64;
            sVar163 = (ushort)(byte)((ulong)uVar178 >> 0x18) - (ushort)bVar64;
            sVar164 = (ushort)(byte)((ulong)uVar178 >> 0x20) - (ushort)bVar64;
            sVar165 = (ushort)(byte)((ulong)uVar178 >> 0x28) - (ushort)bVar64;
            sVar166 = (ushort)(byte)((ulong)uVar178 >> 0x30) - (ushort)bVar64;
            sVar167 = (ushort)(byte)((ulong)uVar178 >> 0x38) - (ushort)bVar64;
            pfVar3 = (float *)(param_8[2] + (param_1 - uVar46) * 4);
            fVar147 = *pfVar3;
            fVar151 = pfVar3[1];
            fVar154 = pfVar3[2];
            fVar157 = pfVar3[3];
            auVar73 = *(undefined1 (*) [16])(pfVar3 + 4);
            uVar23 = CONCAT12((char)((ulong)uVar223 >> 8),(short)uVar223) & 0xff00ff;
            auVar98._0_4_ =
                 iVar35 + (int)sVar66 * (int)(short)((short)uVar20 - (ushort)bVar64) +
                 (int)sVar13 * (int)(short)((short)uVar21 - (ushort)bVar64) +
                 (int)sVar172 * (int)(short)((short)uVar22 - (ushort)bVar64) +
                 (int)sVar181 * (int)sVar231 + (int)sVar189 * (int)sVar67 +
                 (int)sVar198 * (int)sVar267 + (int)sVar206 * (int)sVar248 +
                 (int)sVar214 * (int)sVar257 + (int)sVar222 * (int)sVar275;
            auVar98._4_4_ =
                 iVar17 + (int)sVar78 *
                          (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar64) +
                 (int)sVar14 * (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64) +
                 (int)sVar173 * (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64) +
                 (int)sVar182 * (int)sVar234 + (int)sVar190 * (int)sVar79 +
                 (int)sVar199 * (int)sVar268 + (int)sVar207 * (int)sVar250 +
                 (int)sVar215 * (int)sVar258 + (int)sVar224 * (int)sVar278;
            auVar98._8_4_ =
                 iVar36 + (int)sVar81 *
                          (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar64) +
                 (int)sVar15 * (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x10) - (ushort)bVar64)
                 + (int)sVar174 *
                   (int)(short)((ushort)(byte)((ulong)uVar286 >> 0x10) - (ushort)bVar64) +
                 (int)sVar183 * (int)sVar236 + (int)sVar191 * (int)sVar82 +
                 (int)sVar200 * (int)sVar269 + (int)sVar208 * (int)sVar251 +
                 (int)sVar216 * (int)sVar261 + (int)sVar225 * (int)sVar279;
            auVar98._12_4_ =
                 iVar37 + (int)sVar139 *
                          (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar64) +
                 (int)sVar16 * (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x18) - (ushort)bVar64)
                 + (int)sVar175 *
                   (int)(short)((ushort)(byte)((ulong)uVar286 >> 0x18) - (ushort)bVar64) +
                 (int)sVar184 * (int)sVar238 + (int)sVar192 * (int)sVar140 +
                 (int)sVar201 * (int)sVar270 + (int)sVar209 * (int)sVar252 +
                 (int)sVar217 * (int)sVar262 + (int)sVar226 * (int)sVar280;
            iVar11 = iVar17 + (int)sVar78 * (int)sVar234 + (int)sVar14 * (int)sVar79 +
                     (int)sVar173 * (int)sVar268 + (int)sVar182 * (int)sVar250 +
                     (int)sVar190 * (int)sVar258 + (int)sVar199 * (int)sVar278 +
                     (int)sVar207 * (int)sVar235 + (int)sVar215 * (int)sVar80 +
                     (int)sVar224 * (int)sVar160;
            auVar90._0_4_ =
                 iVar35 + (int)sVar66 * (int)sVar248 + (int)sVar13 * (int)sVar257 +
                 (int)sVar172 * (int)sVar275 + (int)sVar181 * (int)sVar232 +
                 (int)sVar189 * (int)sVar68 + (int)sVar198 * (int)sVar159 +
                 (int)sVar206 * (int)(short)((ushort)(byte)uVar195 - (ushort)bVar64) +
                 (int)sVar214 * (int)(short)((ushort)(byte)uVar122 - (ushort)bVar64) +
                 (int)sVar222 * (int)(short)((short)uVar23 - (ushort)bVar64);
            auVar90._4_4_ =
                 iVar17 + (int)sVar78 * (int)sVar250 + (int)sVar14 * (int)sVar258 +
                 (int)sVar173 * (int)sVar278 + (int)sVar182 * (int)sVar235 +
                 (int)sVar190 * (int)sVar80 + (int)sVar199 * (int)sVar160 +
                 (int)sVar207 * (int)(short)((ushort)(byte)((ulong)uVar195 >> 8) - (ushort)bVar64) +
                 (int)sVar215 * (int)(short)((ushort)(byte)((ulong)uVar122 >> 8) - (ushort)bVar64) +
                 (int)sVar224 * (int)(short)((ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar64);
            auVar90._8_4_ =
                 iVar36 + (int)sVar81 * (int)sVar251 + (int)sVar15 * (int)sVar261 +
                 (int)sVar174 * (int)sVar279 + (int)sVar183 * (int)sVar237 +
                 (int)sVar191 * (int)sVar136 + (int)sVar200 * (int)sVar162 +
                 (int)sVar208 *
                 (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x10) - (ushort)bVar64) +
                 (int)sVar216 *
                 (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x10) - (ushort)bVar64) +
                 (int)sVar225 *
                 (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x10) - (ushort)bVar64);
            auVar90._12_4_ =
                 iVar37 + (int)sVar139 * (int)sVar252 + (int)sVar16 * (int)sVar262 +
                 (int)sVar175 * (int)sVar280 + (int)sVar184 * (int)sVar239 +
                 (int)sVar192 * (int)sVar141 + (int)sVar201 * (int)sVar163 +
                 (int)sVar209 *
                 (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x18) - (ushort)bVar64) +
                 (int)sVar217 *
                 (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x18) - (ushort)bVar64) +
                 (int)sVar226 *
                 (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x18) - (ushort)bVar64);
            iVar17 = iVar39 + (int)sVar145 * (int)sVar242 + (int)sVar169 * (int)sVar146 +
                     (int)sVar177 * (int)sVar272 + (int)sVar186 * (int)sVar254 +
                     (int)sVar194 * (int)sVar264 + (int)sVar203 * (int)sVar282 +
                     (int)sVar211 * (int)sVar243 + (int)sVar219 * (int)sVar149 +
                     (int)sVar228 * (int)sVar165;
            iVar18 = iVar40 + (int)sVar150 * (int)sVar244 + (int)sVar170 * (int)sVar152 +
                     (int)sVar179 * (int)sVar273 + (int)sVar187 * (int)sVar255 +
                     (int)sVar196 * (int)sVar265 + (int)sVar204 * (int)sVar283 +
                     (int)sVar212 * (int)sVar245 + (int)sVar220 * (int)sVar153 +
                     (int)sVar229 * (int)sVar166;
            iVar19 = iVar41 + (int)sVar155 * (int)sVar246 + (int)sVar171 * (int)sVar156 +
                     (int)sVar180 * (int)sVar274 + (int)sVar188 * (int)sVar256 +
                     (int)sVar197 * (int)sVar266 + (int)sVar205 * (int)sVar284 +
                     (int)sVar213 * (int)sVar247 + (int)sVar221 * (int)sVar158 +
                     (int)sVar230 * (int)sVar167;
            auVar104._0_4_ =
                 iVar38 + (int)sVar142 * (int)sVar253 + (int)sVar168 * (int)sVar263 +
                 (int)sVar176 * (int)sVar281 + (int)sVar185 * (int)sVar241 +
                 (int)sVar193 * (int)sVar144 + (int)sVar202 * (int)sVar164 +
                 (int)sVar210 *
                 (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x20) - (ushort)bVar64) +
                 (int)sVar218 *
                 (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x20) - (ushort)bVar64) +
                 (int)sVar227 *
                 (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x20) - (ushort)bVar64);
            auVar104._4_4_ =
                 iVar39 + (int)sVar145 * (int)sVar254 + (int)sVar169 * (int)sVar264 +
                 (int)sVar177 * (int)sVar282 + (int)sVar186 * (int)sVar243 +
                 (int)sVar194 * (int)sVar149 + (int)sVar203 * (int)sVar165 +
                 (int)sVar211 *
                 (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x28) - (ushort)bVar64) +
                 (int)sVar219 *
                 (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x28) - (ushort)bVar64) +
                 (int)sVar228 *
                 (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x28) - (ushort)bVar64);
            auVar104._8_4_ =
                 iVar40 + (int)sVar150 * (int)sVar255 + (int)sVar170 * (int)sVar265 +
                 (int)sVar179 * (int)sVar283 + (int)sVar187 * (int)sVar245 +
                 (int)sVar196 * (int)sVar153 + (int)sVar204 * (int)sVar166 +
                 (int)sVar212 *
                 (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x30) - (ushort)bVar64) +
                 (int)sVar220 *
                 (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x30) - (ushort)bVar64) +
                 (int)sVar229 *
                 (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x30) - (ushort)bVar64);
            auVar104._12_4_ =
                 iVar41 + (int)sVar155 * (int)sVar256 + (int)sVar171 * (int)sVar266 +
                 (int)sVar180 * (int)sVar284 + (int)sVar188 * (int)sVar247 +
                 (int)sVar197 * (int)sVar158 + (int)sVar205 * (int)sVar167 +
                 (int)sVar213 *
                 (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x38) - (ushort)bVar64) +
                 (int)sVar221 *
                 (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x38) - (ushort)bVar64) +
                 (int)sVar230 *
                 (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x38) - (ushort)bVar64);
            auVar86 = NEON_scvtf(auVar98,4);
            auVar10[4] = (char)iVar11;
            auVar10._0_4_ =
                 iVar35 + (int)sVar66 * (int)sVar231 + (int)sVar13 * (int)sVar67 +
                 (int)sVar172 * (int)sVar267 + (int)sVar181 * (int)sVar248 +
                 (int)sVar189 * (int)sVar257 + (int)sVar198 * (int)sVar275 +
                 (int)sVar206 * (int)sVar232 + (int)sVar214 * (int)sVar68 +
                 (int)sVar222 * (int)sVar159;
            auVar10[5] = (char)((uint)iVar11 >> 8);
            auVar10[6] = (char)((uint)iVar11 >> 0x10);
            auVar10[7] = (char)((uint)iVar11 >> 0x18);
            auVar10._8_4_ =
                 iVar36 + (int)sVar81 * (int)sVar236 + (int)sVar15 * (int)sVar82 +
                 (int)sVar174 * (int)sVar269 + (int)sVar183 * (int)sVar251 +
                 (int)sVar191 * (int)sVar261 + (int)sVar200 * (int)sVar279 +
                 (int)sVar208 * (int)sVar237 + (int)sVar216 * (int)sVar136 +
                 (int)sVar225 * (int)sVar162;
            auVar10._12_4_ =
                 iVar37 + (int)sVar139 * (int)sVar238 + (int)sVar16 * (int)sVar140 +
                 (int)sVar175 * (int)sVar270 + (int)sVar184 * (int)sVar252 +
                 (int)sVar192 * (int)sVar262 + (int)sVar201 * (int)sVar280 +
                 (int)sVar209 * (int)sVar239 + (int)sVar217 * (int)sVar141 +
                 (int)sVar226 * (int)sVar163;
            auVar131 = NEON_scvtf(auVar10,4);
            auVar95 = NEON_scvtf(auVar90,4);
            auVar9._4_4_ = iVar39 + (int)sVar145 *
                                    (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) -
                                                (ushort)bVar64) +
                           (int)sVar169 *
                           (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x28) - (ushort)bVar64) +
                           (int)sVar177 *
                           (int)(short)((ushort)(byte)((ulong)uVar286 >> 0x28) - (ushort)bVar64) +
                           (int)sVar186 * (int)sVar242 + (int)sVar194 * (int)sVar146 +
                           (int)sVar203 * (int)sVar272 + (int)sVar211 * (int)sVar254 +
                           (int)sVar219 * (int)sVar264 + (int)sVar228 * (int)sVar282;
            auVar9._0_4_ = iVar38 + (int)sVar142 *
                                    (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) -
                                                (ushort)bVar64) +
                           (int)sVar168 *
                           (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x20) - (ushort)bVar64) +
                           (int)sVar176 *
                           (int)(short)((ushort)(byte)((ulong)uVar286 >> 0x20) - (ushort)bVar64) +
                           (int)sVar185 * (int)sVar240 + (int)sVar193 * (int)sVar143 +
                           (int)sVar202 * (int)sVar271 + (int)sVar210 * (int)sVar253 +
                           (int)sVar218 * (int)sVar263 + (int)sVar227 * (int)sVar281;
            auVar9._8_4_ = iVar40 + (int)sVar150 *
                                    (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) -
                                                (ushort)bVar64) +
                           (int)sVar170 *
                           (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x30) - (ushort)bVar64) +
                           (int)sVar179 *
                           (int)(short)((ushort)(byte)((ulong)uVar286 >> 0x30) - (ushort)bVar64) +
                           (int)sVar187 * (int)sVar244 + (int)sVar196 * (int)sVar152 +
                           (int)sVar204 * (int)sVar273 + (int)sVar212 * (int)sVar255 +
                           (int)sVar220 * (int)sVar265 + (int)sVar229 * (int)sVar283;
            auVar9._12_4_ =
                 iVar41 + (int)sVar155 *
                          (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar64) +
                 (int)sVar171 *
                 (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x38) - (ushort)bVar64) +
                 (int)sVar180 *
                 (int)(short)((ushort)(byte)((ulong)uVar286 >> 0x38) - (ushort)bVar64) +
                 (int)sVar188 * (int)sVar246 + (int)sVar197 * (int)sVar156 +
                 (int)sVar205 * (int)sVar274 + (int)sVar213 * (int)sVar256 +
                 (int)sVar221 * (int)sVar266 + (int)sVar230 * (int)sVar284;
            auVar108 = NEON_scvtf(auVar9,4);
            auVar12[4] = (char)iVar17;
            auVar12._0_4_ =
                 iVar38 + (int)sVar142 * (int)sVar240 + (int)sVar168 * (int)sVar143 +
                 (int)sVar176 * (int)sVar271 + (int)sVar185 * (int)sVar253 +
                 (int)sVar193 * (int)sVar263 + (int)sVar202 * (int)sVar281 +
                 (int)sVar210 * (int)sVar241 + (int)sVar218 * (int)sVar144 +
                 (int)sVar227 * (int)sVar164;
            auVar12[5] = (char)((uint)iVar17 >> 8);
            auVar12[6] = (char)((uint)iVar17 >> 0x10);
            auVar12[7] = (char)((uint)iVar17 >> 0x18);
            auVar12._8_2_ = (short)iVar18;
            auVar12._10_2_ = (short)((uint)iVar18 >> 0x10);
            auVar12._12_2_ = (short)iVar19;
            auVar12._14_2_ = (short)((uint)iVar19 >> 0x10);
            auVar138 = NEON_scvtf(auVar12,4);
            auVar124 = NEON_scvtf(auVar104,4);
            fVar128 = auVar73._0_4_;
            fVar133 = auVar73._4_4_;
            fVar134 = auVar73._8_4_;
            fVar135 = auVar73._12_4_;
            auVar76._0_8_ = CONCAT44((int)(fVar151 * auVar86._4_4_),(int)(fVar147 * auVar86._0_4_));
            auVar76._8_4_ = (int)(fVar154 * auVar86._8_4_);
            auVar76._12_4_ = (int)(fVar157 * auVar86._12_4_);
            auVar110._0_8_ =
                 CONCAT44((int)(fVar151 * auVar131._4_4_),(int)(fVar147 * auVar131._0_4_));
            auVar110._8_4_ = (int)(fVar154 * auVar131._8_4_);
            auVar110._12_4_ = (int)(fVar157 * auVar131._12_4_);
            auVar91._0_8_ = CONCAT44((int)(fVar151 * auVar95._4_4_),(int)(fVar147 * auVar95._0_4_));
            auVar91._8_4_ = (int)(fVar154 * auVar95._8_4_);
            auVar91._12_4_ = (int)(fVar157 * auVar95._12_4_);
            auVar99._0_4_ = (int)(fVar128 * auVar108._0_4_);
            auVar99._4_4_ = (int)(fVar133 * auVar108._4_4_);
            auVar99._8_4_ = (int)(fVar134 * auVar108._8_4_);
            auVar99._12_4_ = (int)(fVar135 * auVar108._12_4_);
            auVar127._0_4_ = (int)(fVar128 * auVar138._0_4_);
            auVar127._4_4_ = (int)(fVar133 * auVar138._4_4_);
            auVar127._8_4_ = (int)(fVar134 * auVar138._8_4_);
            auVar127._12_4_ = (int)(fVar135 * auVar138._12_4_);
            auVar105._0_4_ = (int)(fVar128 * auVar124._0_4_);
            auVar105._4_4_ = (int)(fVar133 * auVar124._4_4_);
            auVar105._8_4_ = (int)(fVar134 * auVar124._8_4_);
            auVar105._12_4_ = (int)(fVar135 * auVar124._12_4_);
            auVar77._8_8_ = auVar76._8_8_;
            auVar77._0_8_ = NEON_sqxtn(auVar76._0_8_,auVar76,4);
            auVar111._8_8_ = auVar110._8_8_;
            auVar111._0_8_ = NEON_sqxtn(auVar110._0_8_,auVar110,4);
            auVar92._8_8_ = auVar91._8_8_;
            auVar92._0_8_ = NEON_sqxtn(auVar91._0_8_,auVar91,4);
            auVar73 = NEON_sqxtn2(auVar77,auVar99,4);
            auVar95 = NEON_sqxtn2(auVar111,auVar127,4);
            auVar86 = NEON_sqxtn2(auVar92,auVar105,4);
            auVar6[2] = uVar120;
            auVar6._0_2_ = uVar65;
            auVar6[3] = uVar121;
            auVar6[4] = uVar120;
            auVar6[5] = uVar121;
            auVar6[6] = uVar120;
            auVar6[7] = uVar121;
            auVar6._8_2_ = uVar65;
            auVar6._10_2_ = uVar65;
            auVar6._12_2_ = uVar65;
            auVar6._14_2_ = uVar65;
            auVar73 = NEON_sqadd(auVar73,auVar6,2);
            auVar7[2] = uVar120;
            auVar7._0_2_ = uVar65;
            auVar7[3] = uVar121;
            auVar7[4] = uVar120;
            auVar7[5] = uVar121;
            auVar7[6] = uVar120;
            auVar7[7] = uVar121;
            auVar7._8_2_ = uVar65;
            auVar7._10_2_ = uVar65;
            auVar7._12_2_ = uVar65;
            auVar7._14_2_ = uVar65;
            auVar95 = NEON_sqadd(auVar95,auVar7,2);
            auVar8[2] = uVar120;
            auVar8._0_2_ = uVar65;
            auVar8[3] = uVar121;
            auVar8[4] = uVar120;
            auVar8[5] = uVar121;
            auVar8[6] = uVar120;
            auVar8[7] = uVar121;
            auVar8._8_2_ = uVar65;
            auVar8._10_2_ = uVar65;
            auVar8._12_2_ = uVar65;
            auVar8._14_2_ = uVar65;
            auVar86 = NEON_sqadd(auVar86,auVar8,2);
            uVar70 = NEON_sqxtun(auVar73._0_8_,auVar73,2);
            uVar106 = NEON_sqxtun(auVar95._0_8_,auVar95,2);
            uVar100 = NEON_sqxtun(auVar86._0_8_,auVar86,2);
            uVar70 = NEON_umax(uVar70,uVar33,1);
            uVar106 = NEON_umax(uVar106,uVar33,1);
            uVar100 = NEON_umax(uVar100,uVar33,1);
            uVar289 = NEON_umin(uVar70,uVar34,1);
            uVar106 = NEON_umin(uVar106,uVar34,1);
            uVar70 = NEON_umin(uVar100,uVar34,1);
            uVar45 = (uint)uVar46;
            if ((uVar45 >> 2 & 1) == 0) {
              if ((uVar45 >> 1 & 1) != 0) goto LAB_018443f0;
LAB_018443cc:
              uVar84 = (undefined1)uVar70;
              uVar93 = (undefined1)uVar106;
              uVar83 = (undefined1)uVar289;
            }
            else {
              *param_5 = (int)uVar289;
              param_5 = param_5 + 1;
              *puVar42 = (int)uVar106;
              puVar42 = puVar42 + 1;
              *puVar43 = (int)uVar70;
              puVar43 = puVar43 + 1;
              uVar289 = NEON_ext(uVar289,uVar289,4,1);
              uVar106 = NEON_ext(uVar106,uVar106,4,1);
              uVar70 = NEON_ext(uVar70,uVar70,4,1);
              if ((uVar45 >> 1 & 1) == 0) goto LAB_018443cc;
LAB_018443f0:
              *(short *)param_5 = (short)uVar289;
              param_5 = (undefined4 *)((long)param_5 + 2);
              *(short *)puVar42 = (short)uVar106;
              puVar42 = (undefined4 *)((long)puVar42 + 2);
              *(short *)puVar43 = (short)uVar70;
              puVar43 = (undefined4 *)((long)puVar43 + 2);
              uVar100 = NEON_ext(uVar289,uVar289,2,1);
              uVar83 = (undefined1)uVar100;
              uVar100 = NEON_ext(uVar106,uVar106,2,1);
              uVar93 = (undefined1)uVar100;
              uVar70 = NEON_ext(uVar70,uVar70,2,1);
              uVar84 = (undefined1)uVar70;
            }
            if ((uVar46 & 1) != 0) {
              *(undefined1 *)param_5 = uVar83;
              *(undefined1 *)puVar42 = uVar93;
              *(undefined1 *)puVar43 = uVar84;
              puVar43 = (undefined4 *)((long)puVar43 + 1);
            }
          }
        }
        param_2 = param_2 - 3;
        param_5 = (undefined4 *)((long)puVar43 + param_7);
        plVar44 = param_3;
      } while (2 < param_2);
    }
    if (param_2 == 0) {
      return;
    }
  }
  do {
    lVar69 = *param_3;
    lVar47 = param_3[1];
    lVar48 = param_3[2];
    lVar49 = param_3[3];
    lVar50 = param_3[4];
    lVar51 = param_3[5];
    lVar52 = param_3[6];
    lVar53 = param_3[7];
    lVar54 = param_3[8];
    uVar46 = param_1;
    piVar55 = param_4;
    if (param_1 < 8) {
      if (param_1 != 0) goto LAB_01843c74;
    }
    else {
      lVar56 = 0;
      lVar57 = 0x10;
      do {
        uVar122 = *(undefined8 *)(lVar69 + lVar56);
        uVar100 = *(undefined8 *)(piVar55 + 8);
        uVar106 = *(undefined8 *)(piVar55 + 10);
        uVar289 = *(undefined8 *)(*param_8 + lVar56);
        uVar137 = *(undefined8 *)(lVar47 + lVar56);
        uVar161 = *(undefined8 *)(lVar48 + lVar56);
        uVar129 = *(undefined8 *)(piVar55 + 0xc);
        uVar148 = *(undefined8 *)(piVar55 + 0xe);
        uVar195 = *(undefined8 *)(lVar49 + lVar56);
        uVar223 = *(undefined8 *)(lVar50 + lVar56);
        uVar178 = *(undefined8 *)(piVar55 + 0x10);
        uVar70 = *(undefined8 *)(piVar55 + 0x12);
        bVar112 = (byte)uVar289;
        bVar113 = (byte)((ulong)uVar289 >> 8);
        bVar114 = (byte)((ulong)uVar289 >> 0x10);
        bVar115 = (byte)((ulong)uVar289 >> 0x18);
        bVar116 = (byte)((ulong)uVar289 >> 0x20);
        bVar117 = (byte)((ulong)uVar289 >> 0x28);
        bVar118 = (byte)((ulong)uVar289 >> 0x30);
        bVar119 = (byte)((ulong)uVar289 >> 0x38);
        uVar249 = *(undefined8 *)(lVar51 + lVar56);
        uVar276 = *(undefined8 *)(lVar52 + lVar56);
        uVar233 = *(undefined8 *)(piVar55 + 0x14);
        uVar259 = *(undefined8 *)(piVar55 + 0x16);
        uVar20 = CONCAT12((char)((ulong)uVar161 >> 8),(short)uVar161) & 0xff00ff;
        uVar287 = *(undefined8 *)(lVar53 + lVar56);
        uVar21 = CONCAT12((char)((ulong)uVar195 >> 8),(short)uVar195) & 0xff00ff;
        uVar22 = CONCAT12((char)((ulong)uVar148 >> 8),(short)uVar148) & 0xff00ff;
        uVar285 = *(undefined8 *)(piVar55 + 0x18);
        uVar289 = *(undefined8 *)(lVar54 + lVar56);
        uVar23 = CONCAT12((char)((ulong)uVar223 >> 8),(short)uVar223) & 0xff00ff;
        uVar24 = CONCAT12((char)((ulong)uVar178 >> 8),(short)uVar178) & 0xff00ff;
        uVar25 = CONCAT12((char)((ulong)uVar249 >> 8),(short)uVar249) & 0xff00ff;
        uVar26 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar27 = CONCAT12((char)((ulong)uVar276 >> 8),(short)uVar276) & 0xff00ff;
        pauVar1 = (undefined1 (*) [16])(param_8[2] + lVar57);
        uVar28 = CONCAT12((char)((ulong)uVar233 >> 8),(short)uVar233) & 0xff00ff;
        uVar29 = CONCAT12((char)((ulong)uVar287 >> 8),(short)uVar287) & 0xff00ff;
        auVar73 = *pauVar1;
        uVar30 = CONCAT12((char)((ulong)uVar259 >> 8),(short)uVar259) & 0xff00ff;
        uVar31 = CONCAT12((char)((ulong)uVar289 >> 8),(short)uVar289) & 0xff00ff;
        uVar32 = CONCAT12((char)((ulong)uVar285 >> 8),(short)uVar285) & 0xff00ff;
        auVar85._0_4_ =
             *piVar55 +
             (int)(short)((ushort)(byte)uVar100 - (ushort)bVar112) *
             (int)(short)((ushort)(byte)uVar122 - (ushort)bVar64) +
             (int)(short)((ushort)(byte)uVar106 - (ushort)bVar112) *
             (int)(short)((ushort)(byte)uVar137 - (ushort)bVar64) +
             (int)(short)((ushort)(byte)uVar129 - (ushort)bVar112) *
             (int)(short)((short)uVar20 - (ushort)bVar64) +
             (int)(short)((short)uVar22 - (ushort)bVar112) *
             (int)(short)((short)uVar21 - (ushort)bVar64) +
             (int)(short)((short)uVar24 - (ushort)bVar112) *
             (int)(short)((short)uVar23 - (ushort)bVar64) +
             (int)(short)((short)uVar26 - (ushort)bVar112) *
             (int)(short)((short)uVar25 - (ushort)bVar64) +
             (int)(short)((short)uVar28 - (ushort)bVar112) *
             (int)(short)((short)uVar27 - (ushort)bVar64) +
             (int)(short)((short)uVar30 - (ushort)bVar112) *
             (int)(short)((short)uVar29 - (ushort)bVar64) +
             (int)(short)((short)uVar32 - (ushort)bVar112) *
             (int)(short)((short)uVar31 - (ushort)bVar64);
        auVar85._4_4_ =
             piVar55[1] +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 8) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 8) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar24 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar26 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar25 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar28 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar27 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar30 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar29 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar32 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar31 >> 0x10) - (ushort)bVar64);
        auVar85._8_4_ =
             piVar55[2] +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar64);
        auVar85._12_4_ =
             piVar55[3] +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar64);
        auVar94._0_4_ =
             piVar55[4] +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar64);
        auVar94._4_4_ =
             piVar55[5] +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar64);
        auVar94._8_4_ =
             piVar55[6] +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar64);
        auVar94._12_4_ =
             piVar55[7] +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar64);
        auVar86 = NEON_scvtf(auVar85,4);
        auVar95 = NEON_scvtf(auVar94,4);
        auVar71._0_8_ =
             CONCAT44((int)(*(float *)(pauVar1[-1] + 4) * auVar86._4_4_),
                      (int)(*(float *)pauVar1[-1] * auVar86._0_4_));
        auVar71._8_4_ = (int)(*(float *)(pauVar1[-1] + 8) * auVar86._8_4_);
        auVar71._12_4_ = (int)(*(float *)(pauVar1[-1] + 0xc) * auVar86._12_4_);
        auVar87._0_4_ = (int)(auVar73._0_4_ * auVar95._0_4_);
        auVar87._4_4_ = (int)(auVar73._4_4_ * auVar95._4_4_);
        auVar87._8_4_ = (int)(auVar73._8_4_ * auVar95._8_4_);
        auVar87._12_4_ = (int)(auVar73._12_4_ * auVar95._12_4_);
        auVar72._8_8_ = auVar71._8_8_;
        auVar72._0_8_ = NEON_sqxtn(auVar71._0_8_,auVar71,4);
        auVar73 = NEON_sqxtn2(auVar72,auVar87,4);
        auVar4[2] = uVar120;
        auVar4._0_2_ = uVar65;
        auVar4[3] = uVar121;
        auVar4[4] = uVar120;
        auVar4[5] = uVar121;
        auVar4[6] = uVar120;
        auVar4[7] = uVar121;
        auVar4._8_2_ = uVar65;
        auVar4._10_2_ = uVar65;
        auVar4._12_2_ = uVar65;
        auVar4._14_2_ = uVar65;
        auVar73 = NEON_sqadd(auVar73,auVar4,2);
        uVar70 = NEON_sqxtun(auVar73._0_8_,auVar73,2);
        uVar70 = NEON_umax(uVar70,uVar33,1);
        uVar46 = uVar46 - 8;
        uVar70 = NEON_umin(uVar70,uVar34,1);
        piVar55 = piVar55 + 0x1a;
        *(undefined8 *)((long)param_5 + lVar56) = uVar70;
        lVar56 = lVar56 + 8;
        lVar57 = lVar57 + 0x20;
      } while (7 < uVar46);
      param_5 = (undefined4 *)((long)param_5 + lVar56);
      lVar69 = lVar69 + lVar56;
      lVar47 = lVar47 + lVar56;
      lVar48 = lVar48 + lVar56;
      lVar49 = lVar49 + lVar56;
      lVar50 = lVar50 + lVar56;
      lVar51 = lVar51 + lVar56;
      lVar52 = lVar52 + lVar56;
      lVar53 = lVar53 + lVar56;
      lVar54 = lVar54 + lVar56;
      if (uVar46 != 0) {
LAB_01843c74:
        lVar56 = uVar46 - 8;
        uVar106 = *(undefined8 *)(piVar55 + 8);
        uVar289 = *(undefined8 *)(piVar55 + 10);
        uVar129 = *(undefined8 *)(piVar55 + 0xc);
        uVar137 = *(undefined8 *)(piVar55 + 0xe);
        uVar148 = *(undefined8 *)(piVar55 + 0x10);
        uVar161 = *(undefined8 *)(piVar55 + 0x12);
        uVar178 = *(undefined8 *)(piVar55 + 0x14);
        uVar100 = *(undefined8 *)(piVar55 + 0x16);
        uVar195 = *(undefined8 *)(piVar55 + 0x18);
        uVar122 = *(undefined8 *)(*param_8 + (param_1 - uVar46));
        lVar57 = uVar46 * 8 + -0x40;
        uVar223 = NEON_ushl(*(undefined8 *)(lVar69 + lVar56),lVar57);
        uVar70 = NEON_ushl(*(undefined8 *)(lVar47 + lVar56),lVar57);
        bVar112 = (byte)uVar122;
        bVar113 = (byte)((ulong)uVar122 >> 8);
        bVar114 = (byte)((ulong)uVar122 >> 0x10);
        bVar115 = (byte)((ulong)uVar122 >> 0x18);
        bVar116 = (byte)((ulong)uVar122 >> 0x20);
        bVar117 = (byte)((ulong)uVar122 >> 0x28);
        bVar118 = (byte)((ulong)uVar122 >> 0x30);
        bVar119 = (byte)((ulong)uVar122 >> 0x38);
        uVar20 = CONCAT12((char)((ulong)uVar223 >> 8),(short)uVar223) & 0xff00ff;
        uVar122 = NEON_ushl(*(undefined8 *)(lVar48 + lVar56),lVar57);
        uVar21 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar233 = NEON_ushl(*(undefined8 *)(lVar49 + lVar56),lVar57);
        uVar22 = CONCAT12((char)((ulong)uVar122 >> 8),(short)uVar122) & 0xff00ff;
        uVar249 = NEON_ushl(*(undefined8 *)(lVar50 + lVar56),lVar57);
        uVar23 = CONCAT12((char)((ulong)uVar233 >> 8),(short)uVar233) & 0xff00ff;
        uVar259 = NEON_ushl(*(undefined8 *)(lVar51 + lVar56),lVar57);
        uVar24 = CONCAT12((char)((ulong)uVar249 >> 8),(short)uVar249) & 0xff00ff;
        uVar276 = NEON_ushl(*(undefined8 *)(lVar52 + lVar56),lVar57);
        uVar25 = CONCAT12((char)((ulong)uVar161 >> 8),(short)uVar161) & 0xff00ff;
        uVar26 = CONCAT12((char)((ulong)uVar259 >> 8),(short)uVar259) & 0xff00ff;
        pauVar1 = (undefined1 (*) [16])(param_8[2] + (param_1 - uVar46) * 4);
        uVar285 = NEON_ushl(*(undefined8 *)(lVar53 + lVar56),lVar57);
        uVar27 = CONCAT12((char)((ulong)uVar178 >> 8),(short)uVar178) & 0xff00ff;
        uVar28 = CONCAT12((char)((ulong)uVar276 >> 8),(short)uVar276) & 0xff00ff;
        uVar287 = NEON_ushl(*(undefined8 *)(lVar54 + lVar56),lVar57);
        uVar29 = CONCAT12((char)((ulong)uVar195 >> 8),(short)uVar195) & 0xff00ff;
        auVar95 = *pauVar1;
        uVar30 = CONCAT12((char)((ulong)uVar285 >> 8),(short)uVar285) & 0xff00ff;
        uVar31 = CONCAT12((char)((ulong)uVar287 >> 8),(short)uVar287) & 0xff00ff;
        auVar88._0_4_ =
             *piVar55 +
             (int)(short)((ushort)(byte)uVar106 - (ushort)bVar112) *
             (int)(short)((short)uVar20 - (ushort)bVar64) +
             (int)(short)((ushort)(byte)uVar289 - (ushort)bVar112) *
             (int)(short)((short)uVar21 - (ushort)bVar64) +
             (int)(short)((ushort)(byte)uVar129 - (ushort)bVar112) *
             (int)(short)((short)uVar22 - (ushort)bVar64) +
             (int)(short)((ushort)(byte)uVar137 - (ushort)bVar112) *
             (int)(short)((short)uVar23 - (ushort)bVar64) +
             (int)(short)((ushort)(byte)uVar148 - (ushort)bVar112) *
             (int)(short)((short)uVar24 - (ushort)bVar64) +
             (int)(short)((short)uVar25 - (ushort)bVar112) *
             (int)(short)((short)uVar26 - (ushort)bVar64) +
             (int)(short)((short)uVar27 - (ushort)bVar112) *
             (int)(short)((short)uVar28 - (ushort)bVar64) +
             (int)(short)((ushort)(byte)uVar100 - (ushort)bVar112) *
             (int)(short)((short)uVar30 - (ushort)bVar64) +
             (int)(short)((short)uVar29 - (ushort)bVar112) *
             (int)(short)((short)uVar31 - (ushort)bVar64);
        auVar88._4_4_ =
             piVar55[1] +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar24 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar25 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar26 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar27 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar28 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 8) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar30 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)(uVar29 >> 0x10) - (ushort)bVar113) *
             (int)(short)((ushort)(byte)(uVar31 >> 0x10) - (ushort)bVar64);
        auVar88._8_4_ =
             piVar55[2] +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x10) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x10) - (ushort)bVar114) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x10) - (ushort)bVar64);
        auVar88._12_4_ =
             piVar55[3] +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x18) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x18) - (ushort)bVar115) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x18) - (ushort)bVar64);
        auVar96._0_4_ =
             piVar55[4] +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x20) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x20) - (ushort)bVar116) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x20) - (ushort)bVar64);
        auVar96._4_4_ =
             piVar55[5] +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x28) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x28) - (ushort)bVar117) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x28) - (ushort)bVar64);
        auVar96._8_4_ =
             piVar55[6] +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x30) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x30) - (ushort)bVar118) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x30) - (ushort)bVar64);
        auVar96._12_4_ =
             piVar55[7] +
             (int)(short)((ushort)(byte)((ulong)uVar106 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar223 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar289 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar129 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar122 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar137 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar233 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar148 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar249 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar161 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar259 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar178 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar276 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar100 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar285 >> 0x38) - (ushort)bVar64) +
             (int)(short)((ushort)(byte)((ulong)uVar195 >> 0x38) - (ushort)bVar119) *
             (int)(short)((ushort)(byte)((ulong)uVar287 >> 0x38) - (ushort)bVar64);
        auVar73 = NEON_scvtf(auVar88,4);
        auVar86 = NEON_scvtf(auVar96,4);
        auVar74._0_8_ =
             CONCAT44((int)(auVar95._4_4_ * auVar73._4_4_),(int)(auVar95._0_4_ * auVar73._0_4_));
        auVar74._8_4_ = (int)(auVar95._8_4_ * auVar73._8_4_);
        auVar74._12_4_ = (int)(auVar95._12_4_ * auVar73._12_4_);
        auVar89._0_4_ = (int)((float)*(undefined8 *)pauVar1[1] * auVar86._0_4_);
        auVar89._4_4_ = (int)((float)((ulong)*(undefined8 *)pauVar1[1] >> 0x20) * auVar86._4_4_);
        auVar89._8_4_ = (int)((float)*(undefined8 *)(pauVar1[1] + 8) * auVar86._8_4_);
        auVar89._12_4_ =
             (int)((float)((ulong)*(undefined8 *)(pauVar1[1] + 8) >> 0x20) * auVar86._12_4_);
        auVar75._8_8_ = auVar74._8_8_;
        auVar75._0_8_ = NEON_sqxtn(auVar74._0_8_,auVar74,4);
        auVar73 = NEON_sqxtn2(auVar75,auVar89,4);
        auVar5[2] = uVar120;
        auVar5._0_2_ = uVar65;
        auVar5[3] = uVar121;
        auVar5[4] = uVar120;
        auVar5[5] = uVar121;
        auVar5[6] = uVar120;
        auVar5[7] = uVar121;
        auVar5._8_2_ = uVar65;
        auVar5._10_2_ = uVar65;
        auVar5._12_2_ = uVar65;
        auVar5._14_2_ = uVar65;
        auVar73 = NEON_sqadd(auVar73,auVar5,2);
        uVar70 = NEON_sqxtun(auVar73._0_8_,auVar73,2);
        uVar70 = NEON_umax(uVar70,uVar33,1);
        uVar70 = NEON_umin(uVar70,uVar34,1);
        uVar45 = (uint)uVar46;
        if ((uVar45 >> 2 & 1) == 0) {
          if ((uVar45 >> 1 & 1) != 0) goto LAB_01843dd8;
LAB_01843dc4:
          uVar83 = (undefined1)uVar70;
        }
        else {
          *param_5 = (int)uVar70;
          param_5 = param_5 + 1;
          uVar70 = NEON_ext(uVar70,uVar70,4,1);
          if ((uVar45 >> 1 & 1) == 0) goto LAB_01843dc4;
LAB_01843dd8:
          *(short *)param_5 = (short)uVar70;
          param_5 = (undefined4 *)((long)param_5 + 2);
          uVar70 = NEON_ext(uVar70,uVar70,2,1);
          uVar83 = (undefined1)uVar70;
        }
        if ((uVar46 & 1) != 0) {
          *(undefined1 *)param_5 = uVar83;
          param_5 = (undefined4 *)((long)param_5 + 1);
        }
      }
    }
    param_3 = (long *)((long)param_3 + param_6);
    param_2 = param_2 - 1;
    param_5 = (undefined4 *)((long)param_5 + param_7);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 0184441c  FUN_0184441c  size=592

void FUN_0184441c(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5,
                 undefined4 *param_6,long param_7,long param_8,undefined8 *param_9)

{
  undefined1 auVar1 [16];
  uint3 uVar2;
  uint3 uVar3;
  uint3 uVar4;
  uint3 uVar5;
  uint3 uVar6;
  uint3 uVar7;
  uint3 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  float fVar25;
  undefined2 uVar26;
  undefined1 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  
  uVar26 = (undefined2)param_9[1];
  iVar24 = (int)*param_9;
  fVar25 = (float)*(undefined8 *)((long)param_9 + 4);
  uVar27 = (undefined1)*(undefined8 *)((long)param_9 + 0xb);
  uVar9 = CONCAT17(uVar27,CONCAT16(uVar27,CONCAT15(uVar27,CONCAT14(uVar27,CONCAT13(uVar27,CONCAT12(
                                                  uVar27,CONCAT11(uVar27,uVar27)))))));
  uVar27 = (undefined1)*(undefined8 *)((long)param_9 + 10);
  uVar10 = CONCAT17(uVar27,CONCAT16(uVar27,CONCAT15(uVar27,CONCAT14(uVar27,CONCAT13(uVar27,CONCAT12(
                                                  uVar27,CONCAT11(uVar27,uVar27)))))));
  do {
    lVar13 = *param_4;
    lVar14 = param_5;
    if (1 < param_2) {
      lVar14 = param_4[1];
    }
    lVar15 = param_5;
    if (2 < param_2) {
      lVar15 = param_4[2];
    }
    lVar16 = param_5;
    if (3 < param_2) {
      lVar16 = param_4[3];
    }
    lVar17 = param_5;
    if (4 < param_2) {
      lVar17 = param_4[4];
    }
    lVar18 = param_5;
    if (5 < param_2) {
      lVar18 = param_4[5];
    }
    lVar19 = param_5;
    if (6 < param_2) {
      lVar19 = param_4[6];
    }
    lVar20 = param_5;
    if (7 < param_2) {
      lVar20 = param_4[7];
    }
    lVar21 = param_5;
    if (8 < param_2) {
      lVar21 = param_4[8];
    }
    uVar12 = param_3;
    if (param_3 < 8) {
      if (param_3 != 0) goto LAB_01844588;
    }
    else {
      lVar22 = 0;
      do {
        uVar28 = *(undefined8 *)(lVar13 + lVar22);
        uVar32 = *(undefined8 *)(lVar14 + lVar22);
        uVar41 = *(undefined8 *)(lVar15 + lVar22);
        uVar42 = *(undefined8 *)(lVar16 + lVar22);
        uVar43 = *(undefined8 *)(lVar17 + lVar22);
        uVar44 = *(undefined8 *)(lVar18 + lVar22);
        uVar45 = *(undefined8 *)(lVar19 + lVar22);
        uVar2 = CONCAT12((char)((ulong)uVar41 >> 8),(short)uVar41) & 0xff00ff;
        uVar46 = *(undefined8 *)(lVar20 + lVar22);
        uVar3 = CONCAT12((char)((ulong)uVar42 >> 8),(short)uVar42) & 0xff00ff;
        uVar47 = *(undefined8 *)(lVar21 + lVar22);
        uVar4 = CONCAT12((char)((ulong)uVar43 >> 8),(short)uVar43) & 0xff00ff;
        uVar5 = CONCAT12((char)((ulong)uVar44 >> 8),(short)uVar44) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar45 >> 8),(short)uVar45) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar46 >> 8),(short)uVar46) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar47 >> 8),(short)uVar47) & 0xff00ff;
        auVar33._0_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)uVar32 + (ushort)(byte)uVar28 + (short)uVar2 +
                                     (short)uVar3 + (short)uVar4 + (short)uVar5 + (short)uVar6 +
                                     (short)uVar7 + (short)uVar8);
        auVar33._4_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 8) +
                                     (ushort)(byte)((ulong)uVar28 >> 8) +
                                     (ushort)(byte)(uVar2 >> 0x10) + (ushort)(byte)(uVar3 >> 0x10) +
                                     (ushort)(byte)(uVar4 >> 0x10) + (ushort)(byte)(uVar5 >> 0x10) +
                                     (ushort)(byte)(uVar6 >> 0x10) + (ushort)(byte)(uVar7 >> 0x10) +
                                    (ushort)(byte)(uVar8 >> 0x10));
        auVar33._8_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x10) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x10));
        auVar33._12_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x18) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x18));
        auVar37._0_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x20) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x20));
        auVar37._4_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x28) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x28));
        auVar37._8_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x30));
        auVar37._12_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x38) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x38));
        auVar34 = NEON_scvtf(auVar33,4);
        auVar29 = NEON_scvtf(auVar37,4);
        auVar35._0_8_ = CONCAT44((int)(fVar25 * auVar34._4_4_),(int)(fVar25 * auVar34._0_4_));
        auVar35._8_4_ = (int)(fVar25 * auVar34._8_4_);
        auVar35._12_4_ = (int)(fVar25 * auVar34._12_4_);
        auVar34._0_4_ = (int)(fVar25 * auVar29._0_4_);
        auVar34._4_4_ = (int)(fVar25 * auVar29._4_4_);
        auVar34._8_4_ = (int)(fVar25 * auVar29._8_4_);
        auVar34._12_4_ = (int)(fVar25 * auVar29._12_4_);
        auVar36._8_8_ = auVar35._8_8_;
        auVar36._0_8_ = NEON_sqxtn(auVar35._0_8_,auVar35,4);
        auVar37 = NEON_sqxtn2(auVar36,auVar34,4);
        auVar29._2_2_ = uVar26;
        auVar29._0_2_ = uVar26;
        auVar29._4_2_ = uVar26;
        auVar29._6_2_ = uVar26;
        auVar29._8_2_ = uVar26;
        auVar29._10_2_ = uVar26;
        auVar29._12_2_ = uVar26;
        auVar29._14_2_ = uVar26;
        auVar29 = NEON_sqadd(auVar37,auVar29,2);
        uVar28 = NEON_sqxtun(auVar29._0_8_,auVar29,2);
        uVar28 = NEON_umax(uVar28,uVar9,1);
        uVar12 = uVar12 - 8;
        uVar28 = NEON_umin(uVar28,uVar10,1);
        *(undefined8 *)((long)param_6 + lVar22) = uVar28;
        lVar22 = lVar22 + 8;
      } while (7 < uVar12);
      param_6 = (undefined4 *)((long)param_6 + lVar22);
      lVar13 = lVar13 + lVar22;
      lVar14 = lVar14 + lVar22;
      lVar15 = lVar15 + lVar22;
      lVar16 = lVar16 + lVar22;
      lVar17 = lVar17 + lVar22;
      lVar18 = lVar18 + lVar22;
      lVar19 = lVar19 + lVar22;
      lVar20 = lVar20 + lVar22;
      lVar21 = lVar21 + lVar22;
      if (uVar12 != 0) {
LAB_01844588:
        lVar22 = uVar12 - 8;
        lVar23 = lVar22 * 8;
        uVar28 = NEON_ushl(*(undefined8 *)(lVar22 + lVar13),lVar23);
        uVar32 = NEON_ushl(*(undefined8 *)(lVar22 + lVar14),lVar23);
        uVar41 = NEON_ushl(*(undefined8 *)(lVar22 + lVar15),lVar23);
        uVar42 = NEON_ushl(*(undefined8 *)(lVar22 + lVar16),lVar23);
        uVar2 = CONCAT12((char)((ulong)uVar41 >> 8),(short)uVar41) & 0xff00ff;
        uVar43 = NEON_ushl(*(undefined8 *)(lVar22 + lVar17),lVar23);
        uVar3 = CONCAT12((char)((ulong)uVar42 >> 8),(short)uVar42) & 0xff00ff;
        uVar44 = NEON_ushl(*(undefined8 *)(lVar22 + lVar18),lVar23);
        uVar4 = CONCAT12((char)((ulong)uVar43 >> 8),(short)uVar43) & 0xff00ff;
        uVar45 = NEON_ushl(*(undefined8 *)(lVar22 + lVar19),lVar23);
        uVar5 = CONCAT12((char)((ulong)uVar44 >> 8),(short)uVar44) & 0xff00ff;
        uVar46 = NEON_ushl(*(undefined8 *)(lVar22 + lVar20),lVar23);
        uVar6 = CONCAT12((char)((ulong)uVar45 >> 8),(short)uVar45) & 0xff00ff;
        uVar47 = NEON_ushl(*(undefined8 *)(lVar22 + lVar21),lVar23);
        uVar7 = CONCAT12((char)((ulong)uVar46 >> 8),(short)uVar46) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar47 >> 8),(short)uVar47) & 0xff00ff;
        auVar38._0_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)uVar32 + (ushort)(byte)uVar28 + (short)uVar2 +
                                     (short)uVar3 + (short)uVar4 + (short)uVar5 + (short)uVar6 +
                                     (short)uVar7 + (short)uVar8);
        auVar38._4_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 8) +
                                     (ushort)(byte)((ulong)uVar28 >> 8) +
                                     (ushort)(byte)(uVar2 >> 0x10) + (ushort)(byte)(uVar3 >> 0x10) +
                                     (ushort)(byte)(uVar4 >> 0x10) + (ushort)(byte)(uVar5 >> 0x10) +
                                     (ushort)(byte)(uVar6 >> 0x10) + (ushort)(byte)(uVar7 >> 0x10) +
                                    (ushort)(byte)(uVar8 >> 0x10));
        auVar38._8_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x10) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x10));
        auVar38._12_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x18) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x18));
        auVar30._0_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x20) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x20));
        auVar30._4_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x28) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x28));
        auVar30._8_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x30));
        auVar30._12_4_ =
             iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar32 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar41 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar42 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar43 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar44 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar45 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar46 >> 0x38) +
                                    (ushort)(byte)((ulong)uVar47 >> 0x38));
        auVar37 = NEON_scvtf(auVar38,4);
        auVar29 = NEON_scvtf(auVar30,4);
        auVar39._0_8_ = CONCAT44((int)(fVar25 * auVar37._4_4_),(int)(fVar25 * auVar37._0_4_));
        auVar39._8_4_ = (int)(fVar25 * auVar37._8_4_);
        auVar39._12_4_ = (int)(fVar25 * auVar37._12_4_);
        auVar31._0_4_ = (int)(fVar25 * auVar29._0_4_);
        auVar31._4_4_ = (int)(fVar25 * auVar29._4_4_);
        auVar31._8_4_ = (int)(fVar25 * auVar29._8_4_);
        auVar31._12_4_ = (int)(fVar25 * auVar29._12_4_);
        auVar40._8_8_ = auVar39._8_8_;
        auVar40._0_8_ = NEON_sqxtn(auVar39._0_8_,auVar39,4);
        auVar29 = NEON_sqxtn2(auVar40,auVar31,4);
        auVar1._2_2_ = uVar26;
        auVar1._0_2_ = uVar26;
        auVar1._4_2_ = uVar26;
        auVar1._6_2_ = uVar26;
        auVar1._8_2_ = uVar26;
        auVar1._10_2_ = uVar26;
        auVar1._12_2_ = uVar26;
        auVar1._14_2_ = uVar26;
        auVar29 = NEON_sqadd(auVar29,auVar1,2);
        uVar28 = NEON_sqxtun(auVar29._0_8_,auVar29,2);
        uVar28 = NEON_umax(uVar28,uVar9,1);
        uVar28 = NEON_umin(uVar28,uVar10,1);
        uVar11 = (uint)uVar12;
        if ((uVar11 >> 2 & 1) == 0) {
          if ((uVar11 >> 1 & 1) == 0) goto LAB_0184463c;
LAB_01844650:
          *(short *)param_6 = (short)uVar28;
          param_6 = (undefined4 *)((long)param_6 + 2);
          uVar28 = NEON_ext(uVar28,uVar28,2,1);
          uVar27 = (undefined1)uVar28;
        }
        else {
          *param_6 = (int)uVar28;
          param_6 = param_6 + 1;
          uVar28 = NEON_ext(uVar28,uVar28,4,1);
          if ((uVar11 >> 1 & 1) != 0) goto LAB_01844650;
LAB_0184463c:
          uVar27 = (undefined1)uVar28;
        }
        if ((uVar12 & 1) != 0) {
          *(undefined1 *)param_6 = uVar27;
          param_6 = (undefined4 *)((long)param_6 + 1);
        }
      }
    }
    param_4 = (long *)((long)param_4 + param_7);
    param_1 = param_1 + -1;
    param_6 = (undefined4 *)((long)param_6 + param_8);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


