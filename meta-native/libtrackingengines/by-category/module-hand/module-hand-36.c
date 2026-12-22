// module-hand part 36 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00eb1404  FUN_00eb1404  [none]
//   00eb18d0  FUN_00eb18d0  [none]
//   00eb1c18  FUN_00eb1c18  [none]
//   00ee9174  FUN_00ee9174  [none]
//   00eea4e0  FUN_00eea4e0  [none]
//   00eeaa94  FUN_00eeaa94  [none]
//   00eeb618  FUN_00eeb618  [none]
//   00eec16c  FUN_00eec16c  [none]
//   00eec7ac  FUN_00eec7ac  [none]
//   00eecf88  FUN_00eecf88  [none]
//   00eecf9c  FUN_00eecf9c  [none]
//   00eed11c  FUN_00eed11c  [none]
//   00eee090  FUN_00eee090  [none]
//   00eee1fc  FUN_00eee1fc  [none]
//   00eee398  FUN_00eee398  [none]
//   00eef5e4  FUN_00eef5e4  [none]
//   00eef6fc  FUN_00eef6fc  [none]
//   00eef898  FUN_00eef898  [none]
//   00eef950  FUN_00eef950  [none]

// ==== 00eb1404  FUN_00eb1404  size=1200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eb1404(long param_1,uint param_2,uint param_3,ulong *param_4,uint param_5,uint *param_6,
                 long param_7,int param_8,int param_9,uint param_10,int param_11)

{
  float *pfVar1;
  float *pfVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  uint uVar30;
  uint uVar31;
  float fVar32;
  uint uVar35;
  float fVar37;
  uint uVar38;
  float fVar40;
  undefined1 auVar33 [16];
  uint uVar36;
  uint uVar39;
  uint uVar41;
  uint uVar42;
  undefined1 auVar34 [16];
  float fVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  float fVar67;
  int iVar68;
  uint uVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  uint uVar74;
  int iVar76;
  int iVar77;
  undefined8 uVar75;
  int iVar78;
  uint uVar79;
  undefined8 uVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  uint uVar84;
  int iVar86;
  int iVar87;
  undefined8 uVar85;
  int iVar88;
  undefined8 uVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  uint uVar93;
  undefined1 auVar94 [12];
  int iVar97;
  undefined1 auVar95 [16];
  int iVar98;
  int iVar99;
  undefined1 auVar96 [16];
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  uint5 uVar104;
  undefined1 auVar105 [16];
  uint5 uVar106;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  void *local_100;
  undefined1 uStack_88;
  undefined7 uStack_87;
  uint local_64;
  
  local_64 = 0;
  uVar22 = *param_4;
  uVar20 = uVar22 & 0xffffffff;
  if ((uVar20 == 0) || (local_100 = malloc(uVar20 * 8 + 8), local_100 == (void *)0x0)) {
    lVar19 = 0;
    local_100 = (void *)0x0;
    uVar13 = _DAT_00410da0;
    uVar14 = _UNK_00410da8;
  }
  else {
    lVar19 = (long)local_100 + ((ulong)(uint)-(int)local_100 & 7);
    uVar13 = _DAT_00410da0;
    uVar14 = _UNK_00410da8;
  }
  _DAT_00410da0 = uVar13;
  _UNK_00410da8 = uVar14;
  if (param_10 < param_11 + param_10) {
    param_8 = param_8 + param_2 * 4;
    fVar23 = (float)param_2;
    iVar68 = param_3 - 1;
    uVar46 = (undefined1)((uint)param_8 >> 8);
    uVar49 = (undefined1)((uint)param_8 >> 0x10);
    uVar52 = (undefined1)((uint)param_8 >> 0x18);
    fVar25 = (float)param_3;
    uVar44 = (undefined1)iVar68;
    uVar47 = (undefined1)((uint)iVar68 >> 8);
    uVar50 = (undefined1)((uint)iVar68 >> 0x10);
    uVar53 = (undefined1)((uint)iVar68 >> 0x18);
    auVar33 = NEON_fmov(0x40800000,4);
    auVar12[4] = uVar44;
    auVar12._0_4_ = iVar68;
    auVar12[5] = uVar47;
    auVar12[6] = uVar50;
    auVar12[7] = uVar53;
    uVar21 = (uint)uVar22;
    uVar4 = uVar21 - 4;
    uVar20 = (ulong)param_10;
    puVar3 = &local_64;
    if (param_6 != (uint *)0x0) {
      puVar3 = param_6;
    }
    pfVar1 = (float *)(lVar19 + (ulong)uVar4 * 8);
    do {
                    /* try { // try from 00eb1518 to 00eb1527 has its CatchHandler @ 00eb18b4 */
      FUN_00eaffd4(param_4,uVar20,lVar19);
      if (uVar21 != 0) {
        fVar24 = (float)(uVar20 & 0xffffffff);
        uVar17 = 0;
        puVar15 = (undefined8 *)(param_7 + (ulong)((param_9 + uVar21 * 4) * (int)uVar20));
        uVar26 = uVar13;
        uVar28 = uVar14;
        do {
          if (uVar21 < uVar17 + 4) {
            puVar15 = (undefined8 *)((long)puVar15 + (ulong)(uVar17 - uVar4) * -4);
            if ((param_5 & 1) == 0) {
              fVar32 = *pfVar1;
              fVar67 = pfVar1[1];
              uVar45 = SUB41(fVar67,0);
              uVar48 = (undefined1)((uint)fVar67 >> 8);
              uVar51 = (undefined1)((uint)fVar67 >> 0x10);
              uVar54 = (undefined1)((uint)fVar67 >> 0x18);
              fVar37 = pfVar1[2];
              fVar67 = pfVar1[3];
              uVar55 = SUB41(fVar67,0);
              uVar56 = (undefined1)((uint)fVar67 >> 8);
              uVar57 = (undefined1)((uint)fVar67 >> 0x10);
              uVar58 = (undefined1)((uint)fVar67 >> 0x18);
              fVar40 = pfVar1[4];
              fVar67 = pfVar1[5];
              uVar59 = SUB41(fVar67,0);
              uVar60 = (undefined1)((uint)fVar67 >> 8);
              uVar61 = (undefined1)((uint)fVar67 >> 0x10);
              uVar62 = (undefined1)((uint)fVar67 >> 0x18);
              fVar43 = pfVar1[6];
              fVar67 = pfVar1[7];
              uVar63 = SUB41(fVar67,0);
              uVar64 = (undefined1)((uint)fVar67 >> 8);
              uVar65 = (undefined1)((uint)fVar67 >> 0x10);
              uVar66 = (undefined1)((uint)fVar67 >> 0x18);
              puVar16 = puVar15;
              uVar17 = uVar4;
            }
            else {
              fVar32 = *pfVar1;
              fVar67 = pfVar1[1];
              uVar45 = SUB41(fVar67,0);
              uVar48 = (undefined1)((uint)fVar67 >> 8);
              uVar51 = (undefined1)((uint)fVar67 >> 0x10);
              uVar54 = (undefined1)((uint)fVar67 >> 0x18);
              fVar37 = pfVar1[2];
              fVar67 = pfVar1[3];
              uVar55 = SUB41(fVar67,0);
              uVar56 = (undefined1)((uint)fVar67 >> 8);
              uVar57 = (undefined1)((uint)fVar67 >> 0x10);
              uVar58 = (undefined1)((uint)fVar67 >> 0x18);
              fVar40 = pfVar1[4];
              fVar67 = pfVar1[5];
              uVar59 = SUB41(fVar67,0);
              uVar60 = (undefined1)((uint)fVar67 >> 8);
              uVar61 = (undefined1)((uint)fVar67 >> 0x10);
              uVar62 = (undefined1)((uint)fVar67 >> 0x18);
              fVar43 = pfVar1[6];
              fVar67 = pfVar1[7];
              uVar63 = SUB41(fVar67,0);
              uVar64 = (undefined1)((uint)fVar67 >> 8);
              uVar65 = (undefined1)((uint)fVar67 >> 0x10);
              uVar66 = (undefined1)((uint)fVar67 >> 0x18);
              fVar67 = (float)(uVar17 - uVar4);
              uVar26 = CONCAT44((float)((ulong)uVar26 >> 0x20) - fVar67,(float)uVar26 - fVar67);
              uVar28 = CONCAT44((float)((ulong)uVar28 >> 0x20) - fVar67,(float)uVar28 - fVar67);
              uVar17 = uVar4;
LAB_00eb16f0:
              fVar32 = fVar32 + (float)uVar26;
              fVar27 = (float)((ulong)uVar26 >> 0x20);
              fVar37 = fVar37 + fVar27;
              fVar40 = fVar40 + (float)uVar28;
              fVar29 = (float)((ulong)uVar28 >> 0x20);
              fVar43 = fVar43 + fVar29;
              fVar67 = fVar24 + (float)CONCAT13(uVar54,CONCAT12(uVar51,CONCAT11(uVar48,uVar45)));
              uVar45 = SUB41(fVar67,0);
              uVar48 = (undefined1)((uint)fVar67 >> 8);
              uVar51 = (undefined1)((uint)fVar67 >> 0x10);
              uVar54 = (undefined1)((uint)fVar67 >> 0x18);
              fVar67 = fVar24 + (float)CONCAT13(uVar58,CONCAT12(uVar57,CONCAT11(uVar56,uVar55)));
              uVar55 = SUB41(fVar67,0);
              uVar56 = (undefined1)((uint)fVar67 >> 8);
              uVar57 = (undefined1)((uint)fVar67 >> 0x10);
              uVar58 = (undefined1)((uint)fVar67 >> 0x18);
              fVar67 = fVar24 + (float)CONCAT13(uVar62,CONCAT12(uVar61,CONCAT11(uVar60,uVar59)));
              uVar59 = SUB41(fVar67,0);
              uVar60 = (undefined1)((uint)fVar67 >> 8);
              uVar61 = (undefined1)((uint)fVar67 >> 0x10);
              uVar62 = (undefined1)((uint)fVar67 >> 0x18);
              fVar67 = fVar24 + (float)CONCAT13(uVar66,CONCAT12(uVar65,CONCAT11(uVar64,uVar63)));
              uVar63 = SUB41(fVar67,0);
              uVar64 = (undefined1)((uint)fVar67 >> 8);
              uVar65 = (undefined1)((uint)fVar67 >> 0x10);
              uVar66 = (undefined1)((uint)fVar67 >> 0x18);
              uVar26 = CONCAT44(fVar27 + auVar33._4_4_,(float)uVar26 + auVar33._0_4_);
              uVar28 = CONCAT44(fVar29 + auVar33._12_4_,(float)uVar28 + auVar33._8_4_);
              puVar16 = puVar15;
            }
          }
          else {
            pfVar2 = (float *)(lVar19 + (ulong)uVar17 * 8);
            fVar32 = *pfVar2;
            fVar67 = pfVar2[1];
            uVar45 = SUB41(fVar67,0);
            uVar48 = (undefined1)((uint)fVar67 >> 8);
            uVar51 = (undefined1)((uint)fVar67 >> 0x10);
            uVar54 = (undefined1)((uint)fVar67 >> 0x18);
            fVar37 = pfVar2[2];
            fVar67 = pfVar2[3];
            uVar55 = SUB41(fVar67,0);
            uVar56 = (undefined1)((uint)fVar67 >> 8);
            uVar57 = (undefined1)((uint)fVar67 >> 0x10);
            uVar58 = (undefined1)((uint)fVar67 >> 0x18);
            fVar40 = pfVar2[4];
            fVar67 = pfVar2[5];
            uVar59 = SUB41(fVar67,0);
            uVar60 = (undefined1)((uint)fVar67 >> 8);
            uVar61 = (undefined1)((uint)fVar67 >> 0x10);
            uVar62 = (undefined1)((uint)fVar67 >> 0x18);
            fVar43 = pfVar2[6];
            fVar67 = pfVar2[7];
            uVar63 = SUB41(fVar67,0);
            uVar64 = (undefined1)((uint)fVar67 >> 8);
            uVar65 = (undefined1)((uint)fVar67 >> 0x10);
            uVar66 = (undefined1)((uint)fVar67 >> 0x18);
            puVar16 = puVar15;
            if ((param_5 & 1) != 0) goto LAB_00eb16f0;
          }
          auVar96._4_4_ = param_2 - 1;
          auVar96._0_4_ = param_2 - 1;
          auVar96[8] = uStack_88;
          iVar92 = -(uint)(0.0 <= (float)CONCAT13(uVar54,CONCAT12(uVar51,CONCAT11(uVar48,uVar45))));
          iVar97 = -(uint)(0.0 <= (float)CONCAT13(uVar58,CONCAT12(uVar57,CONCAT11(uVar56,uVar55))));
          iVar98 = -(uint)(0.0 <= (float)CONCAT13(uVar62,CONCAT12(uVar61,CONCAT11(uVar60,uVar59))));
          iVar99 = -(uint)(0.0 <= (float)CONCAT13(uVar66,CONCAT12(uVar65,CONCAT11(uVar64,uVar63))));
          auVar105._0_4_ = (int)fVar32;
          auVar105._4_4_ = (int)fVar37;
          auVar105._8_4_ = (int)fVar40;
          auVar105._12_4_ = (int)fVar43;
          iVar83 = -(uint)((float)CONCAT13(uVar54,CONCAT12(uVar51,CONCAT11(uVar48,uVar45))) < fVar25
                          );
          iVar86 = -(uint)((float)CONCAT13(uVar58,CONCAT12(uVar57,CONCAT11(uVar56,uVar55))) < fVar25
                          );
          iVar88 = -(uint)((float)CONCAT13(uVar62,CONCAT12(uVar61,CONCAT11(uVar60,uVar59))) < fVar25
                          );
          iVar90 = -(uint)((float)CONCAT13(uVar66,CONCAT12(uVar65,CONCAT11(uVar64,uVar63))) < fVar25
                          );
          auVar108._0_4_ = auVar105._0_4_ + 1;
          auVar108._4_4_ = auVar105._4_4_ + 1;
          auVar108._8_4_ = auVar105._8_4_ + 1;
          auVar108._12_4_ = auVar105._12_4_ + 1;
          auVar96[9] = (char)uStack_87;
          auVar96[10] = (char)((uint7)uStack_87 >> 8);
          auVar96[0xb] = (char)((uint7)uStack_87 >> 0x10);
          auVar96[0xc] = (char)((uint7)uStack_87 >> 0x18);
          auVar96[0xd] = (char)((uint7)uStack_87 >> 0x20);
          auVar96[0xe] = (char)((uint7)uStack_87 >> 0x28);
          auVar96[0xf] = (char)((uint7)uStack_87 >> 0x30);
          auVar96 = NEON_umin(auVar108,auVar96,4);
          auVar12[8] = uVar44;
          iVar100 = (int)(float)CONCAT13(uVar54,CONCAT12(uVar51,CONCAT11(uVar48,uVar45)));
          iVar101 = (int)(float)CONCAT13(uVar58,CONCAT12(uVar57,CONCAT11(uVar56,uVar55)));
          iVar102 = (int)(float)CONCAT13(uVar62,CONCAT12(uVar61,CONCAT11(uVar60,uVar59)));
          iVar103 = (int)(float)CONCAT13(uVar66,CONCAT12(uVar65,CONCAT11(uVar64,uVar63)));
          iVar68 = -(uint)(fVar32 < fVar23);
          iVar70 = -(uint)(fVar37 < fVar23);
          iVar71 = -(uint)(fVar40 < fVar23);
          iVar72 = -(uint)(fVar43 < fVar23);
          uVar18 = *puVar3;
          auVar107._0_4_ = iVar100 + 1;
          auVar107._4_4_ = iVar101 + 1;
          auVar107._8_4_ = iVar102 + 1;
          auVar107._12_4_ = iVar103 + 1;
          iVar73 = -(uint)(0.0 <= fVar32);
          iVar76 = -(uint)(0.0 <= fVar37);
          iVar78 = -(uint)(0.0 <= fVar40);
          iVar81 = -(uint)(0.0 <= fVar43);
          auVar12[9] = uVar47;
          auVar12[10] = uVar50;
          auVar12[0xb] = uVar53;
          auVar12[0xc] = uVar44;
          auVar12[0xd] = uVar47;
          auVar12[0xe] = uVar50;
          auVar12[0xf] = uVar53;
          auVar108 = NEON_umin(auVar107,auVar12,4);
          iVar77 = (int)(CONCAT17(uVar52,CONCAT16(uVar49,CONCAT15(uVar46,CONCAT14((char)param_8,
                                                                                  param_8)))) >>
                        0x20);
          iVar87 = iVar101 * iVar77;
          iVar82 = (int)(CONCAT17(uVar52,CONCAT16(uVar49,CONCAT15(uVar46,CONCAT14((char)param_8,
                                                                                  param_8)))) >>
                        0x20);
          iVar91 = iVar103 * iVar82;
          iVar86 = CONCAT13((byte)((uint)iVar97 >> 0x18) & (byte)((uint)iVar86 >> 0x18) &
                            (byte)((uint)iVar70 >> 0x18) & (byte)((uint)iVar76 >> 0x18),
                            CONCAT12((byte)((uint)iVar97 >> 0x10) & (byte)((uint)iVar86 >> 0x10) &
                                     (byte)((uint)iVar70 >> 0x10) & (byte)((uint)iVar76 >> 0x10),
                                     CONCAT11((byte)((uint)iVar97 >> 8) & (byte)((uint)iVar86 >> 8)
                                              & (byte)((uint)iVar70 >> 8) &
                                              (byte)((uint)iVar76 >> 8),
                                              (byte)iVar97 & (byte)iVar86 & (byte)iVar70 &
                                              (byte)iVar76)));
          iVar88 = CONCAT13((byte)((uint)iVar98 >> 0x18) & (byte)((uint)iVar88 >> 0x18) &
                            (byte)((uint)iVar71 >> 0x18) & (byte)((uint)iVar78 >> 0x18),
                            CONCAT12((byte)((uint)iVar98 >> 0x10) & (byte)((uint)iVar88 >> 0x10) &
                                     (byte)((uint)iVar71 >> 0x10) & (byte)((uint)iVar78 >> 0x10),
                                     CONCAT11((byte)((uint)iVar98 >> 8) & (byte)((uint)iVar88 >> 8)
                                              & (byte)((uint)iVar71 >> 8) &
                                              (byte)((uint)iVar78 >> 8),
                                              (byte)iVar98 & (byte)iVar88 & (byte)iVar71 &
                                              (byte)iVar78)));
          iVar90 = CONCAT13((byte)((uint)iVar99 >> 0x18) & (byte)((uint)iVar90 >> 0x18) &
                            (byte)((uint)iVar72 >> 0x18) & (byte)((uint)iVar81 >> 0x18),
                            CONCAT12((byte)((uint)iVar99 >> 0x10) & (byte)((uint)iVar90 >> 0x10) &
                                     (byte)((uint)iVar72 >> 0x10) & (byte)((uint)iVar81 >> 0x10),
                                     CONCAT11((byte)((uint)iVar99 >> 8) & (byte)((uint)iVar90 >> 8)
                                              & (byte)((uint)iVar72 >> 8) &
                                              (byte)((uint)iVar81 >> 8),
                                              (byte)iVar99 & (byte)iVar90 & (byte)iVar72 &
                                              (byte)iVar81)));
          iVar70 = auVar96._0_4_ * 4;
          iVar71 = auVar96._4_4_ * 4;
          iVar72 = auVar96._8_4_ * 4;
          iVar76 = auVar96._12_4_ * 4;
          iVar78 = auVar108._0_4_ * param_8;
          iVar77 = auVar108._4_4_ * iVar77;
          iVar81 = auVar108._8_4_ * param_8;
          iVar82 = auVar108._12_4_ * iVar82;
          if (CONCAT13((byte)((uint)iVar92 >> 0x18) & (byte)((uint)iVar83 >> 0x18) &
                       (byte)((uint)iVar68 >> 0x18) & (byte)((uint)iVar73 >> 0x18),
                       CONCAT12((byte)((uint)iVar92 >> 0x10) & (byte)((uint)iVar83 >> 0x10) &
                                (byte)((uint)iVar68 >> 0x10) & (byte)((uint)iVar73 >> 0x10),
                                CONCAT11((byte)((uint)iVar92 >> 8) & (byte)((uint)iVar83 >> 8) &
                                         (byte)((uint)iVar68 >> 8) & (byte)((uint)iVar73 >> 8),
                                         (byte)iVar92 & (byte)iVar83 & (byte)iVar68 & (byte)iVar73))
                      ) == 0) {
            uVar84 = uVar18;
            uVar74 = uVar18;
            uVar69 = uVar18;
            uVar93 = uVar18;
            if (iVar86 == 0) goto LAB_00eb1828;
LAB_00eb17a4:
            uVar80 = CONCAT44(*(undefined4 *)(param_1 + (ulong)(uint)(iVar87 + auVar105._4_4_ * 4)),
                              uVar93);
            uVar85 = CONCAT44(*(undefined4 *)(param_1 + (ulong)(uint)(iVar71 + iVar87)),uVar84);
            uVar75 = CONCAT44(*(undefined4 *)(param_1 + (ulong)(uint)(iVar77 + auVar105._4_4_ * 4)),
                              uVar74);
            uVar84 = *(uint *)(param_1 + (ulong)(uint)(iVar77 + iVar71));
            if (iVar88 != 0) goto LAB_00eb17d8;
LAB_00eb1840:
            auVar94._8_4_ = uVar18;
            auVar94._0_8_ = uVar80;
            uVar93 = uVar18;
            uVar79 = uVar18;
            uVar74 = uVar18;
            if (iVar90 != 0) goto LAB_00eb1858;
LAB_00eb1550:
            auVar95._12_4_ = uVar18;
            auVar95._0_12_ = auVar94;
            uVar89 = CONCAT44(uVar18,uVar93);
            uVar80 = CONCAT44(uVar18,uVar79);
          }
          else {
            uVar93 = *(uint *)(param_1 + (ulong)(uint)(iVar100 * param_8 + auVar105._0_4_ * 4));
            uVar84 = *(uint *)(param_1 + (ulong)(uint)(iVar70 + iVar100 * param_8));
            uVar74 = *(uint *)(param_1 + (ulong)(uint)(iVar78 + auVar105._0_4_ * 4));
            uVar69 = *(uint *)(param_1 + (ulong)(uint)(iVar78 + iVar70));
            if (iVar86 != 0) goto LAB_00eb17a4;
LAB_00eb1828:
            uVar80 = CONCAT44(uVar18,uVar93);
            uVar85 = CONCAT44(uVar18,uVar84);
            uVar75 = CONCAT44(uVar18,uVar74);
            uVar84 = uVar18;
            if (iVar88 == 0) goto LAB_00eb1840;
LAB_00eb17d8:
            auVar94._8_4_ =
                 *(undefined4 *)(param_1 + (ulong)(uint)(iVar102 * param_8 + auVar105._8_4_ * 4));
            auVar94._0_8_ = uVar80;
            uVar93 = *(uint *)(param_1 + (ulong)(uint)(iVar72 + iVar102 * param_8));
            uVar79 = *(uint *)(param_1 + (ulong)(uint)(iVar81 + auVar105._8_4_ * 4));
            uVar74 = *(uint *)(param_1 + (ulong)(uint)(iVar81 + iVar72));
            if (iVar90 == 0) goto LAB_00eb1550;
LAB_00eb1858:
            auVar95._12_4_ = *(undefined4 *)(param_1 + (ulong)(uint)(iVar91 + auVar105._12_4_ * 4));
            auVar95._0_12_ = auVar94;
            uVar89 = CONCAT44(*(undefined4 *)(param_1 + (ulong)(uint)(iVar76 + iVar91)),uVar93);
            uVar80 = CONCAT44(*(undefined4 *)(param_1 + (ulong)(uint)(iVar82 + auVar105._12_4_ * 4))
                              ,uVar79);
            uVar18 = *(uint *)(param_1 + (ulong)(uint)(iVar82 + iVar76));
          }
          auVar96 = NEON_ucvtf(auVar105,4);
          auVar11._4_4_ = iVar101;
          auVar11._0_4_ = iVar100;
          auVar11._8_4_ = iVar102;
          auVar11._12_4_ = iVar103;
          auVar108 = NEON_ucvtf(auVar11,4);
          iVar68 = (int)((fVar32 - auVar96._0_4_) * 128.0 + 0.5);
          iVar71 = (int)((fVar37 - auVar96._4_4_) * 128.0 + 0.5);
          iVar76 = (int)((fVar40 - auVar96._8_4_) * 128.0 + 0.5);
          iVar78 = (int)((fVar43 - auVar96._12_4_) * 128.0 + 0.5);
          iVar81 = (int)(((float)CONCAT13(uVar54,CONCAT12(uVar51,CONCAT11(uVar48,uVar45))) -
                         auVar108._0_4_) * 128.0 + 0.5);
          iVar82 = (int)(((float)CONCAT13(uVar58,CONCAT12(uVar57,CONCAT11(uVar56,uVar55))) -
                         auVar108._4_4_) * 128.0 + 0.5);
          iVar83 = (int)(((float)CONCAT13(uVar62,CONCAT12(uVar61,CONCAT11(uVar60,uVar59))) -
                         auVar108._8_4_) * 128.0 + 0.5);
          iVar86 = (int)(((float)CONCAT13(uVar66,CONCAT12(uVar65,CONCAT11(uVar64,uVar63))) -
                         auVar108._12_4_) * 128.0 + 0.5);
          iVar92 = iVar81 * iVar68;
          iVar97 = iVar82 * iVar71;
          iVar98 = iVar83 * iVar76;
          iVar99 = iVar86 * iVar78;
          iVar70 = (0x80 - iVar81) * iVar68;
          iVar72 = (0x80 - iVar82) * iVar71;
          iVar73 = (0x80 - iVar83) * iVar76;
          iVar77 = (0x80 - iVar86) * iVar78;
          iVar87 = (0x80 - iVar81) * (0x80 - iVar68);
          iVar88 = (0x80 - iVar82) * (0x80 - iVar71);
          iVar90 = (0x80 - iVar83) * (0x80 - iVar76);
          iVar91 = (0x80 - iVar86) * (0x80 - iVar78);
          iVar81 = (0x80 - iVar68) * iVar81;
          iVar82 = (0x80 - iVar71) * iVar82;
          iVar83 = (0x80 - iVar76) * iVar83;
          iVar86 = (0x80 - iVar78) * iVar86;
          uVar104 = CONCAT14((char)uVar84,uVar69) & 0xff000000ff;
          uVar106 = CONCAT14((char)(uVar84 >> 8),uVar69 >> 8) & 0xff000000ff;
          iVar68 = ((uint)auVar95[2] * iVar87 + (uint)(byte)((ulong)uVar85 >> 0x10) * iVar70 +
                    (uint)(byte)((ulong)uVar75 >> 0x10) * iVar81 + (uVar69 >> 0x10 & 0xff) * iVar92)
                   * 4 + 0x8000;
          iVar71 = ((uint)auVar95[6] * iVar88 + (uint)(byte)((ulong)uVar85 >> 0x30) * iVar72 +
                    (uint)(byte)((ulong)uVar75 >> 0x30) * iVar82 + (uVar84 >> 0x10 & 0xff) * iVar97)
                   * 4 + 0x8000;
          iVar76 = ((uint)auVar95[10] * iVar90 + (uint)(byte)((ulong)uVar89 >> 0x10) * iVar73 +
                    (uint)(byte)((ulong)uVar80 >> 0x10) * iVar83 + (uVar74 >> 0x10 & 0xff) * iVar98)
                   * 4 + 0x8000;
          iVar78 = ((uint)auVar95[0xe] * iVar91 + (uint)(byte)((ulong)uVar89 >> 0x30) * iVar77 +
                    (uint)(byte)((ulong)uVar80 >> 0x30) * iVar86 + (uVar18 >> 0x10 & 0xff) * iVar99)
                   * 4 + 0x8000;
          uVar30 = (uint)(byte)uVar85 * iVar70 + (uint)auVar95[0] * iVar87 +
                   (uint)(byte)uVar75 * iVar81 + (int)uVar104 * iVar92 + 0x2000;
          uVar35 = (uint)(byte)((ulong)uVar85 >> 0x20) * iVar72 + (uint)auVar95[4] * iVar88 +
                   (uint)(byte)((ulong)uVar75 >> 0x20) * iVar82 +
                   (uint)(byte)(uVar104 >> 0x20) * iVar97 + 0x2000;
          uVar38 = (uint)(byte)uVar89 * iVar73 + (uint)auVar95[8] * iVar90 +
                   (uint)(byte)uVar80 * iVar83 + (uVar74 & 0xff) * iVar98 + 0x2000;
          uVar41 = (uint)(byte)((ulong)uVar89 >> 0x20) * iVar77 + (uint)auVar95[0xc] * iVar91 +
                   (uint)(byte)((ulong)uVar80 >> 0x20) * iVar86 + (uVar18 & 0xff) * iVar99 + 0x2000;
          uVar93 = (uint)(byte)((ulong)uVar85 >> 8) * iVar70 + (uint)auVar95[1] * iVar87 +
                   (uint)(byte)((ulong)uVar75 >> 8) * iVar81 + (int)uVar106 * iVar92 + 0x2000;
          uVar5 = (uint)(byte)((ulong)uVar85 >> 0x28) * iVar72 + (uint)auVar95[5] * iVar88 +
                  (uint)(byte)((ulong)uVar75 >> 0x28) * iVar82 +
                  (uint)(byte)(uVar106 >> 0x20) * iVar97 + 0x2000;
          uVar7 = (uint)(byte)((ulong)uVar89 >> 8) * iVar73 + (uint)auVar95[9] * iVar90 +
                  (uint)(byte)((ulong)uVar80 >> 8) * iVar83 + (uVar74 >> 8 & 0xff) * iVar98 + 0x2000
          ;
          uVar9 = (uint)(byte)((ulong)uVar89 >> 0x28) * iVar77 + (uint)auVar95[0xd] * iVar91 +
                  (uint)(byte)((ulong)uVar80 >> 0x28) * iVar86 + (uVar18 >> 8 & 0xff) * iVar99 +
                  0x2000;
          uVar31 = uVar30 >> 0xe;
          uVar36 = uVar35 >> 0xe;
          uVar39 = uVar38 >> 0xe;
          uVar42 = uVar41 >> 0xe;
          uVar79 = uVar93 >> 6;
          uVar6 = uVar5 >> 6;
          uVar8 = uVar7 >> 6;
          uVar10 = uVar9 >> 6;
          auVar34[8] = (undefined1)uVar39;
          auVar34[0xc] = (undefined1)uVar42;
          auVar34[9] = (byte)(uVar39 >> 8) | (byte)(uVar8 >> 8);
          auVar34[0xd] = (byte)(uVar42 >> 8) | (byte)(uVar10 >> 8);
          uVar17 = uVar17 + 4;
          auVar34._0_8_ =
               CONCAT17((byte)(((auVar95._4_4_ >> 0x18) * iVar88 +
                                (uint)((ulong)uVar85 >> 0x38) * iVar72 +
                                (uint)((ulong)uVar75 >> 0x38) * iVar82 + (uVar84 >> 0x18) * iVar97)
                               * 0x400 + 0x800000 >> 0x18) | (byte)(uVar5 >> 0x1e) |
                        (byte)((uint)iVar71 >> 0x18),
                        CONCAT16((byte)(uVar35 >> 0x1e) | (byte)(uVar6 >> 0x10) |
                                 (byte)((uint)iVar71 >> 0x10),
                                 CONCAT15((byte)(uVar36 >> 8) | (byte)(uVar6 >> 8),
                                          CONCAT14((char)uVar36,
                                                   CONCAT13((byte)(((auVar95._0_4_ >> 0x18) * iVar87
                                                                    + ((uint)uVar85 >> 0x18) *
                                                                      iVar70 +
                                                                    ((uint)uVar75 >> 0x18) * iVar81
                                                                   + (uVar69 >> 0x18) * iVar92) *
                                                                   0x400 + 0x800000 >> 0x18) |
                                                            (byte)(uVar93 >> 0x1e) |
                                                            (byte)((uint)iVar68 >> 0x18),
                                                            CONCAT12((byte)(uVar30 >> 0x1e) |
                                                                     (byte)(uVar79 >> 0x10) |
                                                                     (byte)((uint)iVar68 >> 0x10),
                                                                     CONCAT11((byte)(uVar31 >> 8) |
                                                                              (byte)(uVar79 >> 8),
                                                                              (char)uVar31)))))));
          auVar34[10] = (byte)(uVar38 >> 0x1e) | (byte)(uVar8 >> 0x10) |
                        (byte)((uint)iVar76 >> 0x10);
          auVar34[0xb] = (byte)(((auVar95._8_4_ >> 0x18) * iVar90 + ((uint)uVar89 >> 0x18) * iVar73
                                 + ((uint)uVar80 >> 0x18) * iVar83 + (uVar74 >> 0x18) * iVar98) *
                                0x400 + 0x800000 >> 0x18) | (byte)(uVar7 >> 0x1e) |
                         (byte)((uint)iVar76 >> 0x18);
          auVar34[0xe] = (byte)(uVar41 >> 0x1e) | (byte)(uVar10 >> 0x10) |
                         (byte)((uint)iVar78 >> 0x10);
          auVar34[0xf] = (byte)(((auVar95._12_4_ >> 0x18) * iVar91 +
                                 (uint)((ulong)uVar89 >> 0x38) * iVar77 +
                                 (uint)((ulong)uVar80 >> 0x38) * iVar86 + (uVar18 >> 0x18) * iVar99)
                                * 0x400 + 0x800000 >> 0x18) | (byte)(uVar9 >> 0x1e) |
                         (byte)((uint)iVar78 >> 0x18);
          puVar15 = puVar16 + 2;
          puVar16[1] = auVar34._8_8_;
          *puVar16 = auVar34._0_8_;
        } while (uVar17 < uVar21);
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != param_11 + param_10);
  }
  if (local_100 != (void *)0x0) {
    free(local_100);
  }
  return;
}


// ==== 00eb18d0  FUN_00eb18d0  size=812

void FUN_00eb18d0(long param_1,uint param_2,uint param_3,ulong *param_4,uint param_5,
                 undefined4 *param_6,long param_7,int param_8,int param_9,uint param_10,int param_11
                 )

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  void *local_b8;
  long local_88;
  undefined4 local_74;
  
  local_74 = 0;
  uVar9 = *param_4;
  if (((uVar9 & 0xffffffff) == 0) ||
     (local_b8 = malloc((uVar9 & 0xffffffff) * 8 + 8), local_b8 == (void *)0x0)) {
    local_b8 = (void *)0x0;
    local_88 = 0;
  }
  else {
    local_88 = (long)local_b8 + ((ulong)(uint)-(int)local_b8 & 7);
  }
  if (param_10 < param_11 + param_10) {
    param_9 = param_9 + (int)uVar9 * 4;
    uVar1 = param_8 + param_2 * 4;
    uVar18 = (ulong)param_10;
    puVar4 = &local_74;
    if (param_6 != (undefined4 *)0x0) {
      puVar4 = param_6;
    }
    uVar19 = param_10 * param_9;
    do {
                    /* try { // try from 00eb19e0 to 00eb19ef has its CatchHandler @ 00eb1bfc */
      FUN_00eaffd4(param_4,uVar18,local_88);
      if ((int)uVar9 != 0) {
        uVar10 = 0;
        puVar11 = (undefined1 *)(param_7 + 1 + (ulong)uVar19);
        pfVar12 = (float *)(local_88 + 4);
        do {
          if ((param_5 & 1) == 0) {
            fVar21 = pfVar12[-1];
            fVar20 = *pfVar12;
            if (fVar20 < (float)param_3) goto LAB_00eb1a54;
LAB_00eb1a0c:
            *(undefined4 *)(puVar11 + -1) = *puVar4;
          }
          else {
            fVar21 = pfVar12[-1] + (float)(uVar10 & 0xffffffff);
            fVar20 = *pfVar12 + (float)(uVar18 & 0xffffffff);
            if ((float)param_3 <= fVar20) goto LAB_00eb1a0c;
LAB_00eb1a54:
            if ((((float)param_2 <= fVar21) || (fVar20 < 0.0)) || (fVar21 < 0.0)) goto LAB_00eb1a0c;
            uVar13 = (uint)fVar21;
            uVar14 = (uint)fVar20;
            bVar8 = uVar13 + 1 < param_2;
            pbVar2 = (byte *)(param_1 + (ulong)(uVar1 * uVar14) + (ulong)(uVar13 << 2));
            iVar5 = (uint)bVar8 * 4;
            uVar16 = (ulong)bVar8 * 4;
            uVar3 = uVar1;
            if (param_3 <= uVar14 + 1) {
              uVar3 = 0;
            }
            iVar15 = (int)((fVar21 - (float)uVar13) + 64.0);
            iVar6 = 0x80 - iVar15;
            iVar17 = (int)((fVar20 - (float)uVar14) + 64.0);
            iVar7 = 0x80 - iVar17;
            puVar11[-1] = (char)((iVar6 * (uint)pbVar2[uVar3] + (uint)pbVar2[iVar5 + uVar3] * iVar15
                                 ) * iVar17 +
                                 (iVar6 * (uint)*pbVar2 + (uint)pbVar2[uVar16] * iVar15) * iVar7 +
                                 0x2000 >> 0xe);
            *puVar11 = (char)((iVar6 * (uint)pbVar2[uVar3 + 1] +
                              (uint)pbVar2[uVar3 + 1 + iVar5] * iVar15) * iVar17 +
                              (iVar6 * (uint)pbVar2[1] + (uint)pbVar2[uVar16 | 1] * iVar15) * iVar7
                              + 0x2000 >> 0xe);
            puVar11[1] = (char)((iVar6 * (uint)pbVar2[uVar3 + 2] +
                                (uint)pbVar2[uVar3 + 2 + iVar5] * iVar15) * iVar17 +
                                (iVar6 * (uint)pbVar2[2] + (uint)pbVar2[uVar16 | 2] * iVar15) *
                                iVar7 + 0x2000 >> 0xe);
            puVar11[2] = (char)((iVar6 * (uint)pbVar2[uVar3 + 3] +
                                (uint)pbVar2[uVar3 + 3 + iVar5] * iVar15) * iVar17 +
                                (iVar6 * (uint)pbVar2[3] + (uint)pbVar2[uVar16 | 3] * iVar15) *
                                iVar7 + 0x2000 >> 0xe);
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
          pfVar12 = pfVar12 + 2;
        } while ((uVar9 & 0xffffffff) != uVar10);
      }
      uVar18 = uVar18 + 1;
      uVar19 = uVar19 + param_9;
    } while (uVar18 != param_11 + param_10);
  }
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
  return;
}


// ==== 00eb1c18  FUN_00eb1c18  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eb1c18(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char *local_38;
  long lStack_30;
  char *local_28;
  long local_20;
  undefined8 uStack_18;
  
  local_38 = (char *)*param_3;
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  lVar2 = _UNK_00413868;
  lVar1 = _DAT_00413860;
  *param_1 = (long)(PTR_DAT_019a06c0 + 0x10);
  param_1[2] = lVar2;
  param_1[1] = lVar1;
  local_20 = 0;
  uStack_18 = 0;
  lStack_30 = 3;
                    /* try { // try from 00eb1c58 to 00eb1c5f has its CatchHandler @ 00eb1cc8 */
  FUN_00d5d888(param_1,&local_38);
  if (local_20 != 0) {
    free(*(void **)(local_20 + -8));
  }
  if (param_3[1] - *param_3 == 0x18) {
    return;
  }
  lStack_30 = param_3[1] - *param_3 >> 3;
  local_38 = "params.size()";
  local_28 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_20 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_38,&DAT_0040e0d9,0
              );
}


// ==== 00ee9174  FUN_00ee9174  size=104

uint FUN_00ee9174(undefined8 param_1,uint param_2)

{
  ulong uVar1;
  uint uVar2;
  float local_14;
  
  uVar1 = FUN_00eec630(0x3cf5c28f,param_1,&local_14,0,0);
  if ((uVar1 & 1) != 0) {
    uVar2 = (uint)((float)param_2 / local_14 + 0.5);
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    return uVar2;
  }
  return 0;
}


// ==== 00eea4e0  FUN_00eea4e0  size=1208

void FUN_00eea4e0(long *param_1,undefined8 param_2,long param_3,long *param_4,float *param_5,
                 float *param_6,undefined8 param_7,long *param_8,undefined8 *param_9)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  void *pvVar6;
  uint *puVar7;
  bool bVar8;
  void *pvVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  void *pvVar20;
  void *pvVar21;
  float fVar22;
  float fVar23;
  undefined8 *local_158;
  undefined8 *local_150;
  undefined8 *local_148;
  float local_140;
  float fStack_13c;
  void *local_138;
  void *local_130;
  undefined8 local_128;
  void *local_120;
  void *pvStack_118;
  long local_110;
  uint *local_100;
  uint *puStack_f8;
  undefined8 local_f0;
  void *local_e0;
  void *pvStack_d8;
  long local_d0;
  uint *local_c0;
  uint *puStack_b8;
  undefined8 local_b0;
  void *local_a0;
  void *pvStack_98;
  long local_90;
  
  local_a0 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_90 = 0;
  local_c0 = (uint *)0x0;
  puStack_b8 = (uint *)0x0;
  local_b0 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_3 + 0x128;
  lVar2 = param_3 + 0x170;
                    /* try { // try from 00eea548 to 00eea56f has its CatchHandler @ 00eea998 */
  FUN_016e280c(*(undefined4 *)(param_3 + 0x60),param_2,lVar1,lVar2,param_4,param_1,param_6,param_7,
               &local_a0,&local_c0,0);
  param_5[0] = 0.0;
  param_5[1] = 0.0;
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = 0;
  uVar10 = (long)pvStack_98 - (long)local_a0 >> 2;
  local_100 = (uint *)0x0;
  puStack_f8 = (uint *)0x0;
  local_f0 = 0;
  uVar12 = (long)puStack_b8 - (long)local_c0 >> 2;
  if (uVar10 <= uVar12) {
    uVar12 = uVar10;
  }
  local_120 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  local_110 = 0;
  local_138 = (void *)0x0;
  local_130 = (void *)0x0;
  local_128 = 0;
  if (2 < uVar12) {
    lVar11 = *(long *)(param_3 + 0x130) - *(long *)(param_3 + 0x128);
    uVar10 = lVar11 >> 3;
    if ((uVar10 <= (ulong)(param_4[1] - *param_4 >> 2)) &&
       (uVar10 = (uVar10 + (lVar11 >> 1)) / 100, uVar10 < uVar12)) {
      uVar15 = 0;
      uVar18 = uVar12;
      do {
        if ((ulong)(*(long *)(param_3 + 0x118) - *(long *)(param_3 + 0x110) >> 3) <= uVar15) break;
        if (uVar10 < uVar18) {
          pfVar4 = (float *)(*(long *)(param_3 + 0x110) + uVar15 * 8);
          pfVar3 = pfVar4 + 1;
          bVar8 = true;
          do {
            puVar7 = puStack_b8;
            puVar19 = local_c0;
            fVar22 = *pfVar4;
            if (bVar8) {
              fVar23 = *pfVar3;
            }
            else {
              fVar22 = -fVar22;
              fVar23 = -*pfVar3;
            }
            uVar13 = param_1[1] - *param_1 >> 3;
            lVar11 = (long)puStack_b8 - (long)local_c0;
            uVar17 = lVar11 >> 2;
            if (9 < uVar13) {
              uVar13 = 10;
            }
            local_140 = *param_6 + fVar22;
            fStack_13c = param_6[1] + fVar23;
            if (uVar13 < uVar17) {
LAB_00eea7a8:
              pvStack_d8 = local_e0;
              puStack_f8 = local_100;
              pvStack_118 = local_120;
                    /* try { // try from 00eea7c4 to 00eea7eb has its CatchHandler @ 00eea9c8 */
              FUN_016e280c(*(undefined4 *)(param_3 + 0x60),param_2,lVar1,lVar2,param_4,&local_120,
                           &local_140,param_7,&local_e0,&local_100,0);
              pvVar9 = local_e0;
              pvVar6 = pvStack_d8;
              puVar19 = local_100;
              puVar7 = puStack_f8;
              uVar17 = (long)pvStack_d8 - (long)local_e0 >> 2;
              uVar13 = (long)puStack_f8 - (long)local_100 >> 2;
              if (uVar17 <= uVar13) {
                uVar13 = uVar17;
              }
              if ((uVar13 < uVar18) && (uVar13 + 1 < uVar12)) {
                pvStack_d8 = pvStack_98;
                local_e0 = local_a0;
                lVar11 = local_90;
                local_90 = local_d0;
                puStack_f8 = puStack_b8;
                local_100 = local_c0;
                uVar14 = local_b0;
                local_b0 = local_f0;
                pvVar21 = (void *)param_1[1];
                pvVar20 = (void *)*param_1;
                lVar16 = param_1[2];
                param_1[1] = (long)pvStack_118;
                *param_1 = (long)local_120;
                param_1[2] = local_110;
                *param_5 = fVar22;
                param_5[1] = fVar23;
                uVar18 = uVar13;
                local_120 = pvVar20;
                pvStack_118 = pvVar21;
                local_110 = lVar16;
                local_f0 = uVar14;
                local_d0 = lVar11;
                local_c0 = puVar19;
                puStack_b8 = puVar7;
                local_a0 = pvVar9;
                pvStack_98 = pvVar6;
              }
            }
            else {
              local_158 = (undefined8 *)0x0;
              local_150 = (undefined8 *)0x0;
              local_148 = (undefined8 *)0x0;
              if (lVar11 != 0) {
                if (uVar17 >> 0x3d != 0) {
                    /* try { // try from 00eea98c to 00eea997 has its CatchHandler @ 00eea9a8 */
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00eea6e8 to 00eea6eb has its CatchHandler @ 00eea9ac */
                local_158 = (undefined8 *)FUN_0068b3fc(lVar11 * 2);
                local_148 = local_158 + uVar17;
              }
              local_150 = local_158;
              if (puVar19 != puVar7) {
                while( true ) {
                  if (local_150 == local_148) {
                    /* try { // try from 00eea73c to 00eea743 has its CatchHandler @ 00eea9d0 */
                    FUN_0069c6e4(&local_158);
                  }
                  else {
                    *local_150 = *(undefined8 *)(*param_4 + (ulong)*puVar19 * 8);
                    local_150 = local_150 + 1;
                  }
                  if (puVar7 + -1 == puVar19) break;
                  puVar19 = puVar19 + 1;
                }
              }
              local_130 = local_138;
                    /* try { // try from 00eea764 to 00eea78b has its CatchHandler @ 00eea9b0 */
              FUN_016e280c(*(undefined4 *)(param_3 + 0x60),param_2,lVar1,lVar2,&local_158,&local_138
                           ,&local_140,param_7,0,0,0);
              pvVar6 = local_130;
              pvVar9 = local_138;
              if (local_158 != (undefined8 *)0x0) {
                local_150 = local_158;
                free(local_158);
              }
              if (pvVar9 != pvVar6) goto LAB_00eea7a8;
            }
            bVar5 = (bool)(uVar10 < uVar18 & bVar8);
            bVar8 = false;
          } while (bVar5);
        }
        uVar15 = uVar15 + 1;
      } while (uVar10 < uVar18);
    }
  }
  if (param_8 != (long *)0x0) {
    pvVar9 = (void *)*param_8;
    if (pvVar9 != (void *)0x0) {
      param_8[1] = (long)pvVar9;
      free(pvVar9);
      *param_8 = 0;
      param_8[1] = 0;
      param_8[2] = 0;
    }
    param_8[1] = (long)pvStack_98;
    *param_8 = (long)local_a0;
    param_8[2] = local_90;
    local_a0 = (void *)0x0;
    pvStack_98 = (void *)0x0;
    local_90 = 0;
  }
  if (param_9 != (undefined8 *)0x0) {
    pvVar9 = (void *)*param_9;
    if (pvVar9 != (void *)0x0) {
      param_9[1] = pvVar9;
      free(pvVar9);
      *param_9 = 0;
      param_9[1] = 0;
      param_9[2] = 0;
    }
    param_9[1] = puStack_b8;
    *param_9 = local_c0;
    param_9[2] = local_b0;
    local_c0 = (uint *)0x0;
    puStack_b8 = (uint *)0x0;
    local_b0 = 0;
  }
  if (local_138 != (void *)0x0) {
    local_130 = local_138;
    free(local_138);
  }
  if (local_120 != (void *)0x0) {
    pvStack_118 = local_120;
    free(local_120);
  }
  if (local_100 != (uint *)0x0) {
    puStack_f8 = local_100;
    free(local_100);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  if (local_c0 != (uint *)0x0) {
    puStack_b8 = local_c0;
    free(local_c0);
  }
  if (local_a0 != (void *)0x0) {
    pvStack_98 = local_a0;
    free(local_a0);
  }
  return;
}


// ==== 00eeaa94  FUN_00eeaa94  size=2456

void FUN_00eeaa94(undefined8 param_1,long param_2,long *param_3,long *param_4,undefined8 *param_5,
                 undefined8 *param_6,float *param_7,float *param_8,float *param_9,
                 undefined8 param_10,undefined8 param_11,long *param_12,long *param_13,
                 undefined8 *param_14,undefined8 *param_15,float *param_16)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  void *pvVar6;
  bool bVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong uVar22;
  void *pvVar23;
  void *pvVar24;
  void *pvVar25;
  uint *puVar26;
  void *pvVar27;
  void *pvVar28;
  uint *puVar29;
  void *pvVar30;
  float fVar31;
  float fVar32;
  float local_25c;
  undefined8 *local_258;
  undefined8 *local_250;
  undefined8 *local_248;
  float local_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  void *local_230;
  void *local_228;
  undefined8 local_220;
  void *local_218;
  void *local_210;
  undefined8 local_208;
  void *local_200;
  void *pvStack_1f8;
  undefined8 local_1f0;
  uint *local_1e0;
  uint *puStack_1d8;
  undefined8 local_1d0;
  void *local_1c0;
  void *pvStack_1b8;
  long local_1b0;
  void *local_1a0;
  void *pvStack_198;
  undefined8 local_190;
  uint *local_180;
  uint *puStack_178;
  undefined8 local_170;
  void *local_160;
  void *pvStack_158;
  long local_150;
  float local_144;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  uint *local_120;
  uint *puStack_118;
  undefined8 local_110;
  void *local_100;
  void *pvStack_f8;
  long local_f0;
  float local_e4;
  void *local_e0;
  void *pvStack_d8;
  undefined8 local_d0;
  uint *local_c0;
  uint *puStack_b8;
  undefined8 local_b0;
  void *local_a0;
  void *pvStack_98;
  long local_90;
  
  local_a0 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_90 = 0;
  local_c0 = (uint *)0x0;
  puStack_b8 = (uint *)0x0;
  local_b0 = 0;
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = 0;
  local_e4 = 3.4028235e+38;
  lVar1 = param_2 + 0x128;
  lVar2 = param_2 + 0x170;
                    /* try { // try from 00eeab10 to 00eeab43 has its CatchHandler @ 00eeb43c */
  FUN_016e280c(*(undefined4 *)(param_2 + 0x60),param_1,lVar1,lVar2,param_3,&local_e0,param_8,
               param_10,&local_a0,&local_c0,&local_e4);
  local_100 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  local_f0 = 0;
  local_120 = (uint *)0x0;
  puStack_118 = (uint *)0x0;
  local_110 = 0;
  local_140 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  local_130 = 0;
  local_144 = 3.4028235e+38;
                    /* try { // try from 00eeab6c to 00eeaba3 has its CatchHandler @ 00eeb42c */
  FUN_016e280c(*(undefined4 *)(param_2 + 0x60),param_1,lVar1,lVar2,param_4,&local_140,param_9,
               param_11,&local_100,&local_120,&local_144);
  param_7[0] = 0.0;
  param_7[1] = 0.0;
  uVar9 = (long)pvStack_98 - (long)local_a0 >> 2;
  uVar11 = (long)puStack_b8 - (long)local_c0 >> 2;
  uVar15 = (long)pvStack_f8 - (long)local_100 >> 2;
  uVar17 = (long)puStack_118 - (long)local_120 >> 2;
  if (uVar9 <= uVar11) {
    uVar11 = uVar9;
  }
  if (uVar15 <= uVar17) {
    uVar17 = uVar15;
  }
  uVar17 = uVar17 + uVar11;
  local_160 = (void *)0x0;
  pvStack_158 = (void *)0x0;
  local_150 = 0;
  local_180 = (uint *)0x0;
  puStack_178 = (uint *)0x0;
  local_170 = 0;
  local_1a0 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  local_190 = 0;
  local_1c0 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  local_1b0 = 0;
  local_1e0 = (uint *)0x0;
  puStack_1d8 = (uint *)0x0;
  local_1d0 = 0;
  local_200 = (void *)0x0;
  pvStack_1f8 = (void *)0x0;
  local_1f0 = 0;
  local_218 = (void *)0x0;
  local_210 = (void *)0x0;
  local_208 = 0;
  local_230 = (void *)0x0;
  local_228 = (void *)0x0;
  local_220 = 0;
  if ((2 < uVar17) &&
     ((ulong)(*(long *)(param_2 + 0x130) - *(long *)(param_2 + 0x128) >> 3) <=
      (ulong)((param_4[1] - *param_4 >> 3) + (param_3[1] - *param_3 >> 3)))) {
    uVar11 = 0;
    uVar9 = uVar17;
    do {
      if ((ulong)(*(long *)(param_2 + 0x118) - *(long *)(param_2 + 0x110) >> 3) <= uVar11) break;
      pfVar4 = (float *)(*(long *)(param_2 + 0x110) + uVar11 * 8);
      pfVar3 = pfVar4 + 1;
      bVar7 = true;
      do {
        puVar29 = puStack_b8;
        puVar26 = local_c0;
        fVar31 = *pfVar4;
        if (bVar7) {
          fVar32 = *pfVar3;
        }
        else {
          fVar31 = -fVar31;
          fVar32 = -*pfVar3;
        }
        local_238 = *param_8 + fVar31;
        fStack_234 = param_8[1] + fVar32;
        lVar10 = (long)puStack_b8 - (long)local_c0;
        uVar15 = ((long)pvStack_138 - (long)local_140 >> 3) +
                 ((long)pvStack_d8 - (long)local_e0 >> 3);
        uVar22 = lVar10 >> 2;
        if (0x13 < uVar15) {
          uVar15 = 0x14;
        }
        local_240 = fVar31 + *param_9;
        fStack_23c = fVar32 + param_9[1];
        if (uVar15 < uVar22 + ((long)puStack_118 - (long)local_120 >> 2)) {
LAB_00eeaf54:
          pvStack_158 = local_160;
          puStack_178 = local_180;
          pvStack_198 = local_1a0;
          local_258 = (undefined8 *)CONCAT44(local_258._4_4_,0x7f7fffff);
                    /* try { // try from 00eeaf80 to 00eeafb3 has its CatchHandler @ 00eeb4a0 */
          FUN_016e280c(*(undefined4 *)(param_2 + 0x60),param_1,lVar1,lVar2,param_3,&local_1a0,
                       &local_238,param_10,&local_160,&local_180,&local_258);
          pvVar24 = pvStack_158;
          pvVar23 = local_160;
          puVar29 = puStack_178;
          puVar26 = local_180;
          pvStack_1b8 = local_1c0;
          puStack_1d8 = local_1e0;
          pvStack_1f8 = local_200;
          local_25c = 3.4028235e+38;
                    /* try { // try from 00eeafe8 to 00eeb01b has its CatchHandler @ 00eeb494 */
          FUN_016e280c(*(undefined4 *)(param_2 + 0x60),param_1,lVar1,lVar2,param_4,&local_200,
                       &local_240,param_11,&local_1c0,&local_1e0,&local_25c);
          pvVar8 = local_1c0;
          pvVar6 = pvStack_1b8;
          puVar12 = puStack_1d8;
          puVar16 = local_1e0;
          uVar22 = (long)pvVar24 - (long)pvVar23 >> 2;
          uVar15 = (long)puVar29 - (long)puVar26 >> 2;
          if (uVar22 <= uVar15) {
            uVar15 = uVar22;
          }
          uVar18 = (long)pvStack_1b8 - (long)local_1c0 >> 2;
          uVar22 = (long)puStack_1d8 - (long)local_1e0 >> 2;
          if (uVar18 <= uVar22) {
            uVar22 = uVar18;
          }
          uVar22 = uVar22 + uVar15;
          if ((uVar22 < uVar9) && (uVar22 + 2 < uVar17)) {
            pvVar28 = pvStack_98;
            pvVar25 = local_a0;
            pvStack_98 = pvStack_158;
            local_a0 = local_160;
            lVar19 = local_150;
            local_150 = local_90;
            puVar29 = puStack_b8;
            puVar26 = local_c0;
            puStack_b8 = puStack_178;
            local_c0 = local_180;
            pvVar30 = pvStack_d8;
            pvVar27 = local_e0;
            pvStack_d8 = pvStack_198;
            local_e0 = local_1a0;
            uVar20 = local_130;
            puStack_1d8 = puStack_118;
            local_1e0 = local_120;
            uVar13 = local_190;
            pvStack_1b8 = pvStack_f8;
            local_1c0 = local_100;
            local_190 = local_d0;
            local_130 = local_1f0;
            pvVar24 = pvStack_1f8;
            pvVar23 = local_200;
            pvStack_1f8 = pvStack_138;
            local_200 = local_140;
            uVar14 = local_1d0;
            uVar21 = local_b0;
            local_b0 = local_170;
            lVar10 = local_f0;
            local_f0 = local_1b0;
            local_1d0 = local_110;
            local_144 = local_25c;
            local_e4 = local_258._0_4_;
            *param_7 = fVar31;
            param_7[1] = fVar32;
            uVar9 = uVar22;
            local_1f0 = uVar20;
            local_1b0 = lVar10;
            local_1a0 = pvVar27;
            pvStack_198 = pvVar30;
            local_180 = puVar26;
            puStack_178 = puVar29;
            local_170 = uVar21;
            local_160 = pvVar25;
            pvStack_158 = pvVar28;
            local_140 = pvVar23;
            pvStack_138 = pvVar24;
            local_120 = puVar16;
            puStack_118 = puVar12;
            local_110 = uVar14;
            local_100 = pvVar8;
            pvStack_f8 = pvVar6;
            local_d0 = uVar13;
            local_90 = lVar19;
          }
        }
        else {
          local_210 = local_218;
          if (local_c0 == puStack_b8) {
            local_228 = local_230;
            if (local_120 != puStack_118) goto LAB_00eeae70;
          }
          else {
            local_258 = (undefined8 *)0x0;
            local_250 = (undefined8 *)0x0;
            local_248 = (undefined8 *)0x0;
            if (lVar10 != 0) {
              if (uVar22 >> 0x3d != 0) {
                    /* try { // try from 00eeb420 to 00eeb42b has its CatchHandler @ 00eeb44c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00eead9c to 00eead9f has its CatchHandler @ 00eeb458 */
              local_250 = (undefined8 *)FUN_0068b3fc(lVar10 * 2);
              local_248 = local_250 + uVar22;
            }
            local_258 = local_250;
            while( true ) {
              if (local_250 == local_248) {
                    /* try { // try from 00eeae00 to 00eeae07 has its CatchHandler @ 00eeb4ac */
                FUN_0069c6e4(&local_258);
              }
              else {
                *local_250 = *(undefined8 *)(*param_3 + (ulong)*puVar26 * 8);
                local_250 = local_250 + 1;
              }
              if (puVar29 + -1 == puVar26) break;
              puVar26 = puVar26 + 1;
            }
                    /* try { // try from 00eeae20 to 00eeae4b has its CatchHandler @ 00eeb46c */
            FUN_016e280c(*(undefined4 *)(param_2 + 0x60),param_1,lVar1,lVar2,&local_258,&local_218,
                         &local_238,param_10,0,0,0);
            if (local_258 != (undefined8 *)0x0) {
              local_250 = local_258;
              free(local_258);
            }
            local_228 = local_230;
            if (local_120 != puStack_118) {
LAB_00eeae70:
              puVar29 = puStack_118;
              puVar26 = local_120;
              lVar10 = (long)puStack_118 - (long)local_120;
              local_258 = (undefined8 *)0x0;
              local_250 = (undefined8 *)0x0;
              local_248 = (undefined8 *)0x0;
              local_228 = local_230;
              if (lVar10 != 0) {
                if ((ulong)(lVar10 >> 2) >> 0x3d != 0) {
                    /* try { // try from 00eeb414 to 00eeb41f has its CatchHandler @ 00eeb45c */
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00eeae90 to 00eeae93 has its CatchHandler @ 00eeb468 */
                local_250 = (undefined8 *)FUN_0068b3fc(lVar10 * 2);
                local_248 = local_250 + (lVar10 >> 2);
              }
              local_258 = local_250;
              while( true ) {
                if (local_250 == local_248) {
                    /* try { // try from 00eeaed4 to 00eeaedb has its CatchHandler @ 00eeb4a8 */
                  FUN_0069c6e4(&local_258);
                }
                else {
                  *local_250 = *(undefined8 *)(*param_4 + (ulong)*puVar26 * 8);
                  local_250 = local_250 + 1;
                }
                if (puVar29 + -1 == puVar26) break;
                puVar26 = puVar26 + 1;
              }
                    /* try { // try from 00eeaef4 to 00eeaf1f has its CatchHandler @ 00eeb47c */
              FUN_016e280c(*(undefined4 *)(param_2 + 0x60),param_1,lVar1,lVar2,&local_258,&local_230
                           ,&local_240,param_11,0,0,0);
              if (local_258 != (undefined8 *)0x0) {
                local_250 = local_258;
                free(local_258);
              }
            }
          }
          if (((long)local_228 - (long)local_230 >> 3) + ((long)local_210 - (long)local_218 >> 3) !=
              0) goto LAB_00eeaf54;
        }
        bVar5 = (bool)(bVar7 & uVar9 != 0);
        bVar7 = false;
      } while (bVar5);
      uVar11 = uVar11 + 1;
    } while (uVar9 != 0);
  }
  if (param_16 != (float *)0x0) {
    if ((local_e0 == pvStack_d8) && (local_140 == pvStack_138)) {
      fVar31 = 3.4028235e+38;
    }
    else {
      uVar11 = (long)pvStack_138 - (long)local_140 >> 3;
      uVar17 = (long)pvStack_d8 - (long)local_e0 >> 3;
      fVar31 = (local_e4 + (float)uVar17 * local_144 * (float)uVar11) / (float)(uVar11 + uVar17);
    }
    *param_16 = fVar31;
  }
  if (param_12 != (long *)0x0) {
    pvVar8 = (void *)*param_12;
    if (pvVar8 != (void *)0x0) {
      param_12[1] = (long)pvVar8;
      free(pvVar8);
      *param_12 = 0;
      param_12[1] = 0;
      param_12[2] = 0;
    }
    param_12[1] = (long)pvStack_98;
    *param_12 = (long)local_a0;
    param_12[2] = local_90;
    local_a0 = (void *)0x0;
    pvStack_98 = (void *)0x0;
    local_90 = 0;
  }
  if (param_13 != (long *)0x0) {
    pvVar8 = (void *)*param_13;
    if (pvVar8 != (void *)0x0) {
      param_13[1] = (long)pvVar8;
      free(pvVar8);
      *param_13 = 0;
      param_13[1] = 0;
      param_13[2] = 0;
    }
    param_13[1] = (long)pvStack_f8;
    *param_13 = (long)local_100;
    param_13[2] = local_f0;
    local_100 = (void *)0x0;
    pvStack_f8 = (void *)0x0;
    local_f0 = 0;
  }
  if (param_14 != (undefined8 *)0x0) {
    pvVar8 = (void *)*param_14;
    if (pvVar8 != (void *)0x0) {
      param_14[1] = pvVar8;
      free(pvVar8);
      *param_14 = 0;
      param_14[1] = 0;
      param_14[2] = 0;
    }
    param_14[1] = puStack_b8;
    *param_14 = local_c0;
    param_14[2] = local_b0;
    local_c0 = (uint *)0x0;
    puStack_b8 = (uint *)0x0;
    local_b0 = 0;
  }
  if (param_15 != (undefined8 *)0x0) {
    pvVar8 = (void *)*param_15;
    if (pvVar8 != (void *)0x0) {
      param_15[1] = pvVar8;
      free(pvVar8);
      *param_15 = 0;
      param_15[1] = 0;
      param_15[2] = 0;
    }
    param_15[1] = puStack_118;
    *param_15 = local_120;
    param_15[2] = local_110;
    local_120 = (uint *)0x0;
    puStack_118 = (uint *)0x0;
    local_110 = 0;
  }
  pvVar8 = (void *)*param_5;
  if (pvVar8 != (void *)0x0) {
    param_5[1] = pvVar8;
    free(pvVar8);
    *param_5 = 0;
    param_5[1] = 0;
    param_5[2] = 0;
  }
  param_5[1] = pvStack_d8;
  *param_5 = local_e0;
  param_5[2] = local_d0;
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = 0;
  pvVar8 = (void *)*param_6;
  if (pvVar8 != (void *)0x0) {
    param_6[1] = pvVar8;
    free(pvVar8);
    *param_6 = 0;
    param_6[1] = 0;
    param_6[2] = 0;
  }
  param_6[1] = pvStack_138;
  *param_6 = local_140;
  param_6[2] = local_130;
  local_140 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  local_130 = 0;
  if (local_230 != (void *)0x0) {
    local_228 = local_230;
    free(local_230);
  }
  if (local_218 != (void *)0x0) {
    local_210 = local_218;
    free(local_218);
  }
  if (local_200 != (void *)0x0) {
    pvStack_1f8 = local_200;
    free(local_200);
  }
  if (local_1e0 != (uint *)0x0) {
    puStack_1d8 = local_1e0;
    free(local_1e0);
  }
  if (local_1c0 != (void *)0x0) {
    pvStack_1b8 = local_1c0;
    free(local_1c0);
  }
  if (local_1a0 != (void *)0x0) {
    pvStack_198 = local_1a0;
    free(local_1a0);
  }
  if (local_180 != (uint *)0x0) {
    puStack_178 = local_180;
    free(local_180);
  }
  if (local_160 != (void *)0x0) {
    pvStack_158 = local_160;
    free(local_160);
  }
  if (local_140 != (void *)0x0) {
    pvStack_138 = local_140;
    free(local_140);
  }
  if (local_120 != (uint *)0x0) {
    puStack_118 = local_120;
    free(local_120);
  }
  if (local_100 != (void *)0x0) {
    pvStack_f8 = local_100;
    free(local_100);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  if (local_c0 != (uint *)0x0) {
    puStack_b8 = local_c0;
    free(local_c0);
  }
  if (local_a0 != (void *)0x0) {
    pvStack_98 = local_a0;
    free(local_a0);
  }
  return;
}


// ==== 00eeb618  FUN_00eeb618  size=2780

void FUN_00eeb618(long *param_1,long param_2,long *param_3,long *param_4,uint *param_5,
                 undefined8 *param_6)

{
  ulong uVar1;
  uint *puVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  bool bVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long *plVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  void *pvVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  float fVar42;
  undefined8 uVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  void *local_218;
  long local_210;
  undefined8 local_208;
  void *local_200;
  undefined8 local_178;
  void *local_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  long local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  ulong local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 auStack_108 [16];
  uint local_f8;
  uint local_f4;
  void *local_f0;
  undefined8 uStack_e8;
  long lStack_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  long local_98;
  
  lVar11 = *param_4;
  lVar23 = param_4[1];
  if (((ulong)((lVar23 - lVar11 >> 3) * 0x6db6db6db6db6db7) < 2) ||
     ((ulong)((*(long *)(param_2 + 0x148) - *(long *)(param_2 + 0x140) >> 3) * 0x6db6db6db6db6db7) <
      2)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if (lVar11 == lVar23) {
    uVar10 = 0;
  }
  else {
    uVar10 = (lVar23 - lVar11) - 0x38;
    if (uVar10 < 0x70) {
      uVar10 = 0;
      lVar24 = lVar11;
    }
    else {
      uVar19 = uVar10 / 0x38 + 1;
      uVar18 = uVar19 & 0xffffffffffffffe;
      lVar16 = 0;
      lVar13 = 0;
      lVar24 = lVar11 + uVar18 * 0x38;
      plVar28 = (long *)(lVar11 + 0x40);
      uVar10 = uVar18;
      do {
        uVar10 = uVar10 - 2;
        lVar16 = lVar16 + (plVar28[-6] - plVar28[-7] >> 2) + (plVar28[-3] - plVar28[-4] >> 2);
        lVar13 = lVar13 + (plVar28[1] - *plVar28 >> 2) + (plVar28[4] - plVar28[3] >> 2);
        plVar28 = plVar28 + 0xe;
      } while (uVar10 != 0);
      uVar10 = lVar13 + lVar16;
      if (uVar19 == uVar18) goto LAB_00eeb79c;
    }
    do {
      plVar28 = (long *)(lVar24 + 8);
      plVar12 = (long *)(lVar24 + 0x10);
      plVar20 = (long *)(lVar24 + 0x20);
      plVar3 = (long *)(lVar24 + 0x28);
      lVar24 = lVar24 + 0x38;
      uVar10 = uVar10 + (*plVar12 - *plVar28 >> 2) + (*plVar3 - *plVar20 >> 2);
    } while (lVar23 != lVar24);
  }
LAB_00eeb79c:
  fVar45 = *(float *)(lVar11 + 4);
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_c0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_d0 = 0;
  uStack_e8 = 0;
  local_f0 = (void *)0x0;
  uStack_d8 = 0;
  lStack_e0 = 0;
  if (uVar10 == 0) {
    pvVar35 = (void *)0x0;
    pvVar34 = (void *)0x0;
    pvVar6 = (void *)0x0;
    lVar11 = 0;
    uVar40 = 0;
    pvVar33 = (void *)0x0;
  }
  else {
    plVar28 = (long *)(param_2 + 0x128);
    uVar31 = 0;
    local_218 = (void *)0x0;
    local_210 = 0;
    local_208 = 0;
    local_200 = (void *)0x0;
    pvVar35 = (void *)0x0;
    pvVar34 = (void *)0x0;
    do {
      do {
                    /* try { // try from 00eeb858 to 00eeb867 has its CatchHandler @ 00eec10c */
        FUN_0185e3cc(param_5,(int)((ulong)(param_4[1] - *param_4) >> 3) * -0x49249249 + -1,&local_f4
                     ,&local_f8);
        uVar30 = local_f4;
        if (local_f8 <= local_f4) {
          local_f4 = local_f8;
          local_f8 = uVar30;
        }
        uVar19 = (*(long *)(param_2 + 0x148) - *(long *)(param_2 + 0x140) >> 3) * 0x6db6db6db6db6db7
        ;
      } while (uVar19 < local_f8 - local_f4 || uVar19 - (local_f8 - local_f4) == 0);
      lVar11 = *param_4;
      uVar30 = (uint)((*(float *)(lVar11 + (ulong)local_f8 * 0x38) -
                      *(float *)(lVar11 + (ulong)local_f4 * 0x38)) / fVar45 + 0.5);
      pvVar8 = pvVar34;
      pvVar36 = pvVar35;
      if ((uVar30 != 0) && (uVar30 <= uVar19 && uVar19 - uVar30 != 0)) {
        uVar19 = (ulong)local_f8;
        uVar15 = *param_5 * 0x343fd + 0x269ec3;
        lVar23 = lVar11 + (ulong)local_f4 * 0x38;
        *param_5 = uVar15;
        if ((uVar15 >> 0x10 & 1) == 0) {
          if ((ulong)(*(long *)(lVar23 + 0x10) - *(long *)(lVar23 + 8) >> 2) < 2) {
LAB_00eeb910:
            uVar7 = uVar15 >> 0x10 & 1;
          }
          else {
            uVar7 = 1;
          }
        }
        else {
          if ((ulong)(*(long *)(lVar23 + 0x28) - *(long *)(lVar23 + 0x20) >> 2) < 2)
          goto LAB_00eeb910;
          uVar7 = 0;
        }
        uVar15 = uVar15 * 0x343fd + 0x269ec3;
        lVar24 = lVar11 + uVar19 * 0x38;
        lVar23 = lVar11 + (ulong)local_f4 * 0x38;
        *param_5 = uVar15;
        if ((uVar15 >> 0x10 & 1) == 0) {
          plVar20 = (long *)(lVar23 + 8);
          if (uVar7 == 0) {
            plVar20 = (long *)(lVar23 + 0x20);
          }
          if ((ulong)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 2) < 2) goto LAB_00eeb958;
LAB_00eeb98c:
          plVar12 = (long *)(lVar11 + uVar19 * 0x38 + 8);
          bVar9 = true;
        }
        else {
          plVar20 = (long *)(lVar23 + 8);
          if (uVar7 == 0) {
            plVar20 = (long *)(lVar23 + 0x20);
          }
          if ((ulong)(*(long *)(lVar24 + 0x28) - *(long *)(lVar24 + 0x20) >> 2) < 2)
          goto LAB_00eeb98c;
LAB_00eeb958:
          bVar9 = false;
          plVar12 = (long *)(lVar11 + uVar19 * 0x38 + 0x20);
        }
        uVar15 = uVar15 * 0x343fd + 0x269ec3;
        uVar14 = uVar15 >> 0x10 & 0x7fff;
        uVar4 = (int)((ulong)(plVar20[1] - *plVar20) >> 2) - 1;
        *param_5 = uVar15;
        uVar22 = 0;
        if (uVar4 != 0) {
          uVar22 = uVar14 / uVar4;
        }
        uVar14 = uVar14 - uVar22 * uVar4;
        lVar11 = *plVar20;
        lVar23 = plVar20[1];
        uVar4 = uVar15 * 0x343fd + 0x269ec3;
        uVar22 = uVar4 >> 0x10 & 0x7fff;
        *param_5 = uVar4;
        uVar15 = (int)((ulong)(lVar23 - lVar11) >> 2) + ~uVar14;
        uVar21 = 0;
        if (uVar15 != 0) {
          uVar21 = uVar22 / uVar15;
        }
        lVar23 = *(long *)(*param_3 +
                          (ulong)*(uint *)(*plVar20 +
                                          (ulong)(uVar14 + (uVar22 - uVar21 * uVar15) + 1) * 4) * 8)
        ;
        lVar11 = *(long *)(*param_3 + (ulong)*(uint *)(*plVar20 + (ulong)uVar14 * 4) * 8);
        fVar37 = (float)*(undefined8 *)(lVar23 + 0xc) - (float)*(undefined8 *)(lVar11 + 0xc);
        fVar38 = (float)((ulong)*(undefined8 *)(lVar23 + 0xc) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(lVar11 + 0xc) >> 0x20);
        fVar39 = SQRT(fVar37 * fVar37 + fVar38 * fVar38);
        uVar15 = (uint)(fVar39 / fVar45 + 0.5);
        if (uVar15 != 0) {
          lVar24 = *plVar12;
          lVar16 = plVar12[1];
          uVar14 = uVar4 * 0x343fd + 0x269ec3;
          uVar4 = uVar14 >> 0x10 & 0x7fff;
          *param_5 = uVar14;
          uVar22 = (int)((ulong)(lVar16 - lVar24) >> 2) - 1;
          uVar21 = 0;
          if (uVar22 != 0) {
            uVar21 = uVar4 / uVar22;
          }
          uVar4 = uVar4 - uVar21 * uVar22;
          lVar24 = *plVar12;
          lVar16 = plVar12[1];
          uVar14 = uVar14 * 0x343fd + 0x269ec3;
          uVar22 = uVar14 >> 0x10 & 0x7fff;
          *param_5 = uVar14;
          uVar14 = (int)((ulong)(lVar16 - lVar24) >> 2) + ~uVar4;
          uVar21 = 0;
          if (uVar14 != 0) {
            uVar21 = uVar22 / uVar14;
          }
          iVar32 = uVar4 + (uVar22 - uVar21 * uVar14);
          if (uVar4 < iVar32 + 1U) {
            uVar14 = iVar32 + 1;
          }
          else {
            uVar14 = uVar4;
            uVar4 = iVar32 + 1;
          }
          lVar16 = *(long *)(*param_3 + (ulong)*(uint *)(*plVar12 + (ulong)uVar4 * 4) * 8);
          lVar24 = *(long *)(*param_3 + (ulong)*(uint *)(*plVar12 + (ulong)uVar14 * 4) * 8);
          fVar44 = *(float *)(lVar16 + 0x10) - *(float *)(lVar24 + 0x10);
          fVar43 = *(float *)(lVar16 + 0xc) - *(float *)(lVar24 + 0xc);
          uVar14 = (uint)(SQRT(fVar43 + fVar43 * fVar44 * fVar44) / fVar45 + 0.5);
          if (uVar14 != 0) {
            fVar39 = 1.0 / fVar39;
            local_170 = (void *)CONCAT44(fVar38 * fVar39,fVar37 * fVar39);
            fVar37 = *(float *)(lVar16 + 0xc) - *(float *)(lVar11 + 0xc);
            fVar38 = *(float *)(lVar16 + 0x10) - *(float *)(lVar11 + 0x10);
            fVar39 = 1.0 / SQRT(fVar37 + fVar37 * fVar38 * fVar38);
            uStack_168 = 0;
            local_128 = CONCAT44(fVar38 * fVar39,fVar37 * fVar39);
            local_120 = local_120 & 0xffffffff00000000;
                    /* try { // try from 00eebb38 to 00eebb47 has its CatchHandler @ 00eec100 */
            FUN_007fd8a8(auStack_108,&local_170,&local_128);
            iVar32 = 0;
            uVar4 = (int)((ulong)(*(long *)(param_2 + 0x148) - *(long *)(param_2 + 0x140)) >> 3) *
                    -0x49249249 - uVar30;
            do {
              uVar22 = *param_5 * 0x343fd + 0x269ec3;
              *param_5 = uVar22;
              uVar21 = uVar22 >> 0x10 & 0x7fff;
              uVar5 = 0;
              if (uVar4 != 0) {
                uVar5 = uVar21 / uVar4;
              }
              uVar21 = uVar21 - uVar5 * uVar4;
              lVar13 = *(long *)(param_2 + 0x140) + (ulong)uVar21 * 0x38;
              lVar17 = *(long *)(param_2 + 0x140) + (ulong)(uVar21 + uVar30) * 0x38;
              plVar20 = (long *)(lVar13 + 8);
              if (uVar7 == 0) {
                plVar20 = (long *)(lVar13 + 0x20);
              }
              lVar13 = *plVar20;
              lVar25 = plVar20[1];
              plVar12 = (long *)(lVar17 + 8);
              if (!bVar9) {
                plVar12 = (long *)(lVar17 + 0x20);
              }
              if (((ulong)uVar15 < (ulong)(lVar25 - lVar13 >> 2)) &&
                 ((ulong)uVar14 < (ulong)(plVar12[1] - *plVar12 >> 2))) {
                uVar22 = uVar22 * 0x343fd + 0x269ec3;
                *param_5 = uVar22;
                uVar22 = uVar22 >> 0x10 & 0x7fff;
                uVar21 = (int)((ulong)(lVar25 - lVar13) >> 2) - uVar15;
                uVar5 = 0;
                if (uVar21 != 0) {
                  uVar5 = uVar22 / uVar21;
                }
                uVar22 = uVar22 - uVar5 * uVar21;
                lVar17 = *(long *)(*plVar28 +
                                  (ulong)*(uint *)(*plVar20 + (ulong)(uVar22 + uVar15) * 4) * 8);
                lVar13 = *(long *)(*plVar28 + (ulong)*(uint *)(*plVar20 + (ulong)uVar22 * 4) * 8);
                local_120 = local_120 & 0xffffffff00000000;
                fVar37 = (float)*(undefined8 *)(lVar17 + 0xc) - (float)*(undefined8 *)(lVar13 + 0xc)
                ;
                fVar39 = (float)((ulong)*(undefined8 *)(lVar17 + 0xc) >> 0x20) -
                         (float)((ulong)*(undefined8 *)(lVar13 + 0xc) >> 0x20);
                fVar38 = SQRT(fVar37 * fVar37 + fVar39 * fVar39);
                local_128 = CONCAT44(fVar39 * (1.0 / fVar38),fVar37 * (1.0 / fVar38));
                    /* try { // try from 00eebc98 to 00eebca7 has its CatchHandler @ 00eec104 */
                FUN_00eec16c(&local_170,auStack_108,&local_128);
                puVar2 = (uint *)*plVar12;
                uVar19 = plVar12[1] - (long)puVar2;
                if (uVar19 != 0) {
                  fVar37 = (float)*(undefined8 *)(lVar13 + 0xc) + SUB84(local_170,0) * fVar38;
                  fVar39 = (float)((ulong)*(undefined8 *)(lVar13 + 0xc) >> 0x20) +
                           (float)((ulong)local_170 >> 0x20) * fVar38;
                  fVar38 = fVar38 / (float)uVar15;
                  uVar18 = (long)puVar2 - plVar12[1];
                  uVar1 = uVar19;
                  if ((long)uVar19 < 0) {
                    uVar1 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar1) {
                    uVar1 = 1;
                  }
                  uVar26 = uVar18;
                  if ((long)uVar18 <= (long)uVar19) {
                    uVar26 = uVar19;
                  }
                  uVar40 = *(undefined8 *)(*(long *)(*plVar28 + (ulong)*puVar2 * 8) + 0xc);
                  uVar29 = uVar1 * (uVar26 >> 2);
                  fVar43 = fVar38 * 0.4 * fVar38 * 0.4;
                  fVar44 = (float)uVar40 - fVar37;
                  fVar42 = (float)((ulong)uVar40 >> 0x20) - fVar39;
                  uVar26 = uVar29;
                  if (uVar29 < 2) {
                    uVar26 = 1;
                  }
                  uVar22 = -(uint)(fVar43 <= fVar44 * fVar44 + fVar42 * fVar42);
                  if (1 < uVar29) {
                    uVar29 = 1;
                    uVar21 = uVar22;
                    do {
                      uVar40 = *(undefined8 *)
                                (*(long *)(*plVar28 + (ulong)puVar2[uVar29] * 8) + 0xc);
                      fVar44 = (float)uVar40 - fVar37;
                      fVar42 = (float)((ulong)uVar40 >> 0x20) - fVar39;
                      uVar22 = (uint)uVar29;
                      if (fVar43 <= fVar44 * fVar44 + fVar42 * fVar42) {
                        uVar22 = uVar21;
                      }
                      uVar29 = uVar29 + 1;
                      uVar21 = uVar22;
                    } while (uVar26 != uVar29);
                  }
                  if (((uVar22 != 0xffffffff) &&
                      ((ulong)(uVar22 + uVar14) < (ulong)((long)uVar19 >> 2))) &&
                     (uVar26 = (ulong)(uVar22 + 1), uVar26 < (ulong)((long)uVar19 >> 2))) {
                    lVar27 = *plVar28;
                    lVar25 = *(long *)(lVar27 + (ulong)puVar2[uVar22] * 8);
                    if ((long)uVar18 <= (long)uVar19) {
                      uVar18 = uVar19;
                    }
                    uVar40 = *(undefined8 *)(lVar25 + 0xc);
                    do {
                      uVar41 = *(undefined8 *)(*(long *)(lVar27 + (ulong)puVar2[uVar26] * 8) + 0xc);
                      fVar37 = (float)uVar41 - (float)uVar40;
                      fVar39 = (float)((ulong)uVar41 >> 0x20) - (float)((ulong)uVar40 >> 0x20);
                      if (ABS((fVar37 * fVar37 + fVar39 * fVar39) -
                              fVar38 * (float)uVar14 * fVar38 * (float)uVar14) <=
                          fVar38 * 0.25 * fVar38 * 0.25) {
                        if (uVar26 != 0xffffffffffffffff) {
                          local_128 = *(undefined8 *)(lVar11 + 0xc);
                          lVar27 = *(long *)(lVar27 + (ulong)puVar2[uVar26] * 8);
                          local_120 = *(ulong *)(lVar16 + 0xc);
                          local_118 = *(undefined4 *)(lVar24 + 0xc);
                          local_114 = *(undefined4 *)(lVar24 + 0x10);
                          local_110 = *(undefined4 *)(lVar23 + 0xc);
                          local_10c = *(undefined4 *)(lVar23 + 0x10);
                          local_148 = *(undefined8 *)(lVar13 + 0xc);
                          uStack_140 = *(undefined8 *)(lVar25 + 0xc);
                          local_138 = *(undefined4 *)(lVar27 + 0xc);
                          local_134 = *(undefined4 *)(lVar27 + 0x10);
                          local_130 = *(undefined4 *)(lVar17 + 0xc);
                          local_12c = *(undefined4 *)(lVar17 + 0x10);
                    /* try { // try from 00eebe8c to 00eebe9f has its CatchHandler @ 00eec0fc */
                          uVar19 = FUN_01780438(&local_128,&local_148,4,&local_170);
                          if ((uVar19 & 1) != 0) {
                            local_178 = 0;
                            local_b8 = local_c0;
                            local_a0 = local_a8;
                    /* try { // try from 00eebebc to 00eebef3 has its CatchHandler @ 00eec0f4 */
                            FUN_016e280c(*(undefined4 *)(param_2 + 0x60),0x3eb2b8c2,plVar28,
                                         param_2 + 0x170,param_3,&local_a8,&local_178,&local_170,0,
                                         &local_c0,0);
                            lVar11 = local_98;
                            uVar40 = local_b0;
                            pvVar33 = local_b8;
                            pvVar6 = local_c0;
                            if ((ulong)((long)pvVar35 - (long)pvVar34) <
                                (ulong)((long)local_a0 - (long)local_a8)) {
                              local_98 = local_210;
                              local_c0 = local_200;
                              local_b8 = local_218;
                              uStack_e8 = CONCAT44(uStack_164,uStack_168);
                              local_b0 = local_208;
                              local_f0 = local_170;
                              uStack_d8 = uStack_158;
                              lStack_e0 = local_160;
                              local_d0 = local_150;
                              local_208 = uVar40;
                              local_200 = pvVar6;
                              local_218 = pvVar33;
                              local_210 = lVar11;
                              pvVar8 = local_a8;
                              pvVar36 = local_a0;
                              local_a8 = pvVar34;
                              local_a0 = pvVar35;
                            }
                            goto LAB_00eebf90;
                          }
                        }
                        break;
                      }
                      uVar26 = uVar26 + 1;
                    } while (uVar1 * (uVar18 >> 2) - uVar26 != 0);
                  }
                }
              }
              iVar32 = iVar32 + 1;
            } while (iVar32 != 5);
          }
        }
      }
LAB_00eebf90:
      uVar19 = (long)pvVar36 - (long)pvVar8 >> 3;
    } while ((uVar31 < 199) &&
            (uVar31 = uVar31 + 1, pvVar35 = pvVar36, pvVar34 = pvVar8, uVar19 < uVar10));
    pvVar35 = pvVar36;
    pvVar34 = pvVar36;
    pvVar6 = local_218;
    lVar11 = local_210;
    uVar40 = local_208;
    pvVar33 = local_200;
    if (pvVar8 != pvVar36) {
      local_148 = 0;
      local_b8 = local_c0;
                    /* try { // try from 00eebfc4 to 00eebff3 has its CatchHandler @ 00eec0f8 */
      FUN_00eea4e0(&local_170,0x3eb2b8c2,param_2,param_3,&local_128,&local_148,&local_f0,0,&local_c0
                  );
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
      }
      local_a0 = (void *)CONCAT44(uStack_164,uStack_168);
      pvVar34 = pvVar8;
      local_a8 = local_170;
      local_98 = local_160;
      if (uVar19 < (ulong)((long)local_a0 - (long)local_170 >> 3)) {
        pvVar35 = local_a0;
        pvVar34 = local_170;
        pvVar6 = local_b8;
        lVar11 = local_160;
        uVar40 = local_b0;
        pvVar33 = local_c0;
        local_c0 = local_200;
        local_b8 = local_218;
        local_b0 = local_208;
        local_a8 = pvVar8;
        local_a0 = pvVar36;
        local_98 = local_210;
      }
    }
  }
  if (param_6 != (undefined8 *)0x0) {
    pvVar8 = (void *)*param_6;
    if (pvVar8 != (void *)0x0) {
      param_6[1] = pvVar8;
      free(pvVar8);
      *param_6 = 0;
      param_6[1] = 0;
      param_6[2] = 0;
    }
    *param_6 = pvVar33;
    param_6[1] = pvVar6;
    pvVar33 = (void *)0x0;
    param_6[2] = uVar40;
  }
  *param_1 = (long)pvVar34;
  param_1[1] = (long)pvVar35;
  param_1[2] = lVar11;
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (pvVar33 != (void *)0x0) {
    free(pvVar33);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  return;
}


// ==== 00eec16c  FUN_00eec16c  size=248

void FUN_00eec16c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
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
  
  fVar9 = *param_3;
  fVar7 = param_3[1];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  fVar11 = param_3[2];
  fVar1 = 0.0;
  fVar6 = ((fVar2 * 0.0 - fVar9 * fVar3) - fVar4 * fVar7) - fVar5 * fVar11;
  fVar8 = (fVar11 + fVar4 * (fVar9 + fVar2 * fVar3 * 0.0)) - fVar5 * fVar7;
  fVar10 = fVar9 + fVar5 * (fVar4 + (fVar7 * fVar2 - fVar11 * fVar3) * 0.0);
  fVar13 = fVar5 + fVar5 * (fVar4 + fVar4 * (fVar2 + fVar2 * fVar3 * fVar3));
  fVar7 = fVar5 + ((fVar11 + fVar2 * fVar7 * fVar3) - fVar4 * fVar9) * 0.0;
  if (-1e-06 <= fVar13) {
    fVar9 = 1.0;
    fVar12 = 0.0;
    fVar11 = 0.0;
    if (fVar13 <= 1e-06) goto LAB_00eec228;
  }
  fVar13 = 1.0 / fVar13;
  fVar9 = fVar2 * fVar13;
  fVar11 = fVar13 * -fVar3;
  fVar12 = fVar13 * -fVar4;
  fVar1 = fVar13 * -fVar5;
LAB_00eec228:
  *param_1 = (fVar10 + fVar1 * (fVar6 + fVar11 * fVar8 * fVar9)) - fVar12 * fVar7;
  param_1[1] = fVar7 + fVar11 * (fVar10 + fVar9 * (fVar6 * fVar12 - fVar8 * fVar1));
  param_1[2] = fVar7 + fVar9 * ((fVar6 + fVar1 * fVar8 * fVar12) - fVar11 * fVar10);
  return;
}


// ==== 00eec7ac  FUN_00eec7ac  size=1800

/* WARNING: Removing unreachable block (ram,0x00eec8d8) */

undefined4
FUN_00eec7ac(float param_1,long *param_2,float *param_3,long *param_4,float *param_5,long *param_6,
            long *param_7,undefined4 **param_8,undefined4 **param_9)

{
  undefined *puVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  float *pfVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 *local_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  undefined4 *local_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  float *local_c8;
  float *local_c0;
  float *local_b8;
  float *local_b0;
  float *local_a8;
  float *local_a0;
  float *local_98;
  float *local_90;
  float *local_88;
  
  pfVar9 = (float *)*param_4;
  pfVar7 = (float *)param_4[1];
  uVar5 = (long)pfVar7 - (long)pfVar9 >> 2;
  if (uVar5 < 2) {
    return 0;
  }
  fVar14 = param_3[2];
  fVar13 = param_3[3];
  fVar15 = SQRT(fVar13 + fVar13 * fVar14 * fVar14);
  fVar14 = -fVar14;
  if ((fVar15 < -1e-06) || (1e-06 < fVar15)) {
    fVar13 = fVar13 * (1.0 / fVar15);
    fVar14 = (1.0 / fVar15) * fVar14;
  }
  fVar19 = -fVar14;
  fVar15 = -fVar13;
  if (0.0 <= fVar14) {
    fVar19 = fVar14;
    fVar15 = fVar13;
  }
  local_98 = (float *)0x0;
  local_90 = (float *)0x0;
  local_88 = (float *)0x0;
  local_b0 = (float *)0x0;
  local_a8 = (float *)0x0;
  local_a0 = (float *)0x0;
  if (uVar5 >> 0x3d != 0) {
                    /* try { // try from 00eece84 to 00eece8f has its CatchHandler @ 00eecf58 */
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  lVar12 = ((long)pfVar7 - (long)pfVar9) * 2;
                    /* try { // try from 00eec890 to 00eec8af has its CatchHandler @ 00eecf58 */
  pfVar2 = (float *)FUN_0068b3fc(lVar12);
  local_88 = pfVar2 + uVar5 * 2;
  local_98 = pfVar2;
  local_90 = pfVar2;
  local_b0 = (float *)FUN_0068b3fc(lVar12);
  local_a0 = local_b0 + uVar5 * 2;
  pfVar11 = pfVar2;
  local_a8 = local_b0;
  if (pfVar9 == pfVar7) {
LAB_00eec9e4:
    if ((ulong)((long)local_a8 - (long)local_b0 >> 3) < 2) {
      uVar4 = 0;
      goto joined_r0x00eece3c;
    }
  }
  else {
    do {
      piVar3 = *(int **)(*param_2 + (ulong)(uint)*pfVar9 * 8);
      if (*piVar3 == 2) {
        fVar16 = *param_3;
        fVar14 = param_3[1];
        fVar18 = param_3[2];
        fVar17 = param_3[3];
        fVar13 = ((float)piVar3[3] - fVar16) + fVar18 * ((float)piVar3[4] - fVar14) * fVar17;
        fVar14 = (fVar17 + fVar13 * fVar14) - fVar14;
        fVar16 = (fVar18 + fVar13 * fVar16) - fVar16;
        fVar13 = SQRT(fVar16 + fVar16 * fVar14 * fVar14);
        if (fVar18 + fVar16 * fVar14 * fVar17 <= 0.0) {
          fVar13 = -fVar13;
        }
        local_c8 = (float *)CONCAT44(local_c8._4_4_,fVar13);
        if (fVar15 + (float)piVar3[6] * fVar19 * (float)piVar3[7] <= 0.0) {
          if (local_a8 < local_a0) {
            *local_a8 = fVar13;
            local_a8[1] = *pfVar9;
            local_a8 = local_a8 + 2;
          }
          else {
            FUN_00ef225c(&local_b0,&local_c8,pfVar9);
          }
        }
        else if (local_90 < local_88) {
          *local_90 = fVar13;
          local_90[1] = *pfVar9;
          local_90 = local_90 + 2;
        }
        else {
                    /* try { // try from 00eec984 to 00eec9cb has its CatchHandler @ 00eecf5c */
          FUN_00ef225c(&local_98,&local_c8,pfVar9);
        }
      }
      pfVar9 = pfVar9 + 1;
    } while (pfVar7 != pfVar9);
    pfVar2 = local_90;
    pfVar11 = local_98;
    if ((ulong)((long)local_90 - (long)local_98 >> 3) < 2) goto LAB_00eec9e4;
  }
  puVar1 = PTR_FUN_019a2630;
  local_c8 = (float *)PTR_FUN_019a2630;
                    /* try { // try from 00eeca10 to 00eeca2f has its CatchHandler @ 00eecf58 */
  FUN_00ef2360(pfVar11,pfVar2,&local_c8);
  local_c8 = (float *)puVar1;
  FUN_00ef2360(local_b0,local_a8,&local_c8);
  pfVar7 = local_98;
  pfVar9 = local_b0;
  local_c8 = (float *)0x0;
  local_c0 = (float *)0x0;
  local_b8 = (float *)0x0;
  uVar10 = (long)local_90 - (long)local_98 >> 3;
  uVar6 = (long)local_a8 - (long)local_b0 >> 3;
  uVar5 = uVar6 + uVar10;
  pfVar2 = local_c0;
  if (uVar5 != 0) {
    if (uVar5 >> 0x3e != 0) {
                    /* try { // try from 00eece90 to 00eece9b has its CatchHandler @ 00eecec8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00eeca64 to 00eeca67 has its CatchHandler @ 00eecec8 */
    pfVar2 = (float *)FUN_0068b3fc(uVar5 * 4);
    local_b8 = pfVar2 + uVar5;
  }
  local_c8 = pfVar2;
  local_c0 = local_c8;
  if (1 < uVar10) {
    lVar12 = 0;
    uVar5 = 2;
    while( true ) {
      fVar13 = ((float *)((long)pfVar7 + lVar12))[2] - *(float *)((long)pfVar7 + lVar12);
      local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,fVar13);
      if (local_c0 == local_b8) {
                    /* try { // try from 00eecabc to 00eecac7 has its CatchHandler @ 00eecf38 */
        FUN_00705744(&local_c8,&local_e0);
      }
      else {
        *local_c0 = fVar13;
        local_c0 = local_c0 + 1;
      }
      if ((ulong)((long)local_90 - (long)local_98 >> 3) <= uVar5) break;
      uVar5 = uVar5 + 1;
      lVar12 = lVar12 + 8;
      pfVar7 = local_98;
    }
    uVar6 = (long)local_a8 - (long)local_b0 >> 3;
    pfVar9 = local_b0;
  }
  if (1 < uVar6) {
    lVar12 = 0;
    uVar5 = 1;
    do {
      fVar13 = ((float *)((long)pfVar9 + lVar12))[2] - *(float *)((long)pfVar9 + lVar12);
      local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,fVar13);
      if (local_c0 == local_b8) {
                    /* try { // try from 00eecb74 to 00eecb7f has its CatchHandler @ 00eecf34 */
        FUN_00705744(&local_c8,&local_e0);
      }
      else {
        *local_c0 = fVar13;
        local_c0 = local_c0 + 1;
      }
      uVar5 = uVar5 + 1;
      lVar12 = lVar12 + 8;
      pfVar9 = local_b0;
    } while (uVar5 < (ulong)((long)local_a8 - (long)local_b0 >> 3));
  }
  fVar13 = (float)FUN_00eecf9c(local_c8,(long)local_c0 - (long)local_c8 >> 2);
  pfVar9 = local_98;
  if (param_6 != (long *)0x0) {
    *param_6 = (long)local_c0 - (long)local_c8 >> 2;
  }
  if (((param_7 != (long *)0x0) || (param_8 != (undefined4 **)0x0)) ||
     (param_9 != (undefined4 **)0x0)) {
    local_e0 = (undefined4 *)0x0;
    local_d8 = (undefined4 *)0x0;
    local_d0 = (undefined4 *)0x0;
    uVar5 = (long)local_90 - (long)local_98;
    if (uVar5 == 0) {
LAB_00eeccb8:
      lVar12 = 0;
      local_e0 = local_d8;
    }
    else {
      if ((long)uVar5 < 0) {
                    /* try { // try from 00eece9c to 00eecea7 has its CatchHandler @ 00eeceb4 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00eecbd4 to 00eecbd7 has its CatchHandler @ 00eeceb4 */
      local_e0 = (undefined4 *)FUN_0068b3fc(uVar5 >> 1);
      local_d0 = local_e0 + ((long)uVar5 >> 3);
      local_d8 = local_e0;
      if ((ulong)((long)uVar5 >> 3) < 2) goto LAB_00eeccb8;
      lVar8 = 0;
      lVar12 = 0;
      uVar5 = 1;
      do {
        if (ABS(fVar13 - (((float *)((long)pfVar9 + lVar8))[2] - *(float *)((long)pfVar9 + lVar8)))
            <= param_1) {
          if ((local_e0 == local_d8) || (local_d8[-1] != *(int *)((long)pfVar9 + lVar8 + 4))) {
            if (local_d8 == local_d0) {
                    /* try { // try from 00eecc84 to 00eeccb3 has its CatchHandler @ 00eecf14 */
              FUN_006c160c(&local_e0);
            }
            else {
              *local_d8 = *(undefined4 *)((long)pfVar9 + lVar8 + 4);
              local_d8 = local_d8 + 1;
            }
          }
          lVar12 = lVar12 + 1;
          if (local_d8 == local_d0) {
            FUN_006c160c(&local_e0);
          }
          else {
            *local_d8 = *(undefined4 *)((long)local_98 + lVar8 + 0xc);
            local_d8 = local_d8 + 1;
          }
        }
        uVar5 = uVar5 + 1;
        lVar8 = lVar8 + 8;
        pfVar9 = local_98;
      } while (uVar5 < (ulong)((long)local_90 - (long)local_98 >> 3));
    }
    pfVar9 = local_b0;
    local_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
    local_e8 = (undefined4 *)0x0;
    uVar5 = (long)local_a8 - (long)local_b0;
    if (uVar5 != 0) {
      if ((long)uVar5 < 0) {
                    /* try { // try from 00eecea8 to 00eeceb3 has its CatchHandler @ 00eecec4 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00eeccd8 to 00eeccdb has its CatchHandler @ 00eecec4 */
      local_f8 = (undefined4 *)FUN_0068b3fc(uVar5 >> 1);
      local_e8 = local_f8 + ((long)uVar5 >> 3);
      local_f0 = local_f8;
      if (1 < (ulong)((long)uVar5 >> 3)) {
        lVar8 = 0;
        uVar5 = 1;
        do {
          if (ABS(fVar13 - (((float *)((long)pfVar9 + lVar8))[2] - *(float *)((long)pfVar9 + lVar8))
                 ) <= param_1) {
            if ((local_f8 == local_f0) || (local_f0[-1] != *(int *)((long)pfVar9 + lVar8 + 4))) {
              if (local_f0 == local_e8) {
                    /* try { // try from 00eecd84 to 00eecdb3 has its CatchHandler @ 00eececc */
                FUN_006c160c(&local_f8);
              }
              else {
                *local_f0 = *(undefined4 *)((long)pfVar9 + lVar8 + 4);
                local_f0 = local_f0 + 1;
              }
            }
            lVar12 = lVar12 + 1;
            if (local_f0 == local_e8) {
              FUN_006c160c(&local_f8);
            }
            else {
              *local_f0 = *(undefined4 *)((long)local_b0 + lVar8 + 0xc);
              local_f0 = local_f0 + 1;
            }
          }
          uVar5 = uVar5 + 1;
          lVar8 = lVar8 + 8;
          pfVar9 = local_b0;
        } while (uVar5 < (ulong)((long)local_a8 - (long)local_b0 >> 3));
      }
    }
    if (param_7 != (long *)0x0) {
      *param_7 = lVar12;
    }
    if ((param_8 != (undefined4 **)0x0) && (&local_e0 != param_8)) {
                    /* try { // try from 00eecdd8 to 00eecdff has its CatchHandler @ 00eecec4 */
      FUN_006e18bc(param_8,local_e0,local_d8);
    }
    if ((param_9 != (undefined4 **)0x0) && (&local_f8 != param_9)) {
      FUN_006e18bc(param_9,local_f8,local_f0);
    }
    if (local_f8 != (undefined4 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    if (local_e0 != (undefined4 *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
  }
  *param_5 = fVar13;
  if (local_c8 != (float *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  uVar4 = 1;
joined_r0x00eece3c:
  if (local_b0 != (float *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_98 != (float *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  return uVar4;
}


// ==== 00eecf88  FUN_00eecf88  size=20

bool FUN_00eecf88(float *param_1,float *param_2)

{
  return *param_1 < *param_2;
}


// ==== 00eecf9c  FUN_00eecf9c  size=384

undefined4 FUN_00eecf9c(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar3 = param_2 - 1;
  uVar2 = uVar3 >> 1;
  if (uVar3 == 0) {
LAB_00eed114:
    return *(undefined4 *)(param_1 + uVar2 * 4);
  }
  uVar4 = 0;
LAB_00eecfe0:
  uVar5 = uVar4 + 1;
  if (uVar3 != uVar5) {
    uVar7 = uVar4 + uVar3 >> 1;
    fVar13 = *(float *)(param_1 + uVar7 * 4);
    fVar11 = *(float *)(param_1 + uVar3 * 4);
    if (fVar13 <= fVar11) {
      fVar12 = *(float *)(param_1 + uVar4 * 4);
      lVar6 = uVar4 << 2;
      if (fVar12 <= fVar11) goto LAB_00eed040;
    }
    else {
      *(float *)(param_1 + uVar7 * 4) = fVar11;
      *(float *)(param_1 + uVar3 * 4) = fVar13;
      fVar12 = *(float *)(param_1 + uVar4 * 4);
      lVar6 = uVar4 << 2;
      fVar11 = fVar13;
      if (fVar12 <= fVar13) goto LAB_00eed040;
    }
    lVar6 = uVar4 * 4;
    *(float *)(param_1 + lVar6) = fVar11;
    *(float *)(param_1 + uVar3 * 4) = fVar12;
    fVar12 = *(float *)(param_1 + lVar6);
LAB_00eed040:
    fVar11 = *(float *)(param_1 + uVar7 * 4);
    if (fVar12 < fVar11) {
      *(float *)(param_1 + uVar7 * 4) = fVar12;
      *(float *)(param_1 + uVar4 * 4) = fVar11;
      fVar11 = *(float *)(param_1 + uVar7 * 4);
    }
    *(undefined4 *)(param_1 + uVar7 * 4) = *(undefined4 *)(param_1 + uVar5 * 4);
    *(float *)(param_1 + uVar5 * 4) = fVar11;
    uVar7 = uVar3;
    do {
      uVar9 = uVar5;
      uVar1 = uVar5;
      if (uVar5 <= param_2) {
        uVar1 = param_2;
      }
      do {
        uVar5 = uVar1;
        if (uVar1 == uVar9) break;
        lVar8 = uVar9 * 4;
        uVar5 = uVar9 + 1;
        uVar9 = uVar5;
      } while (*(float *)(param_1 + 4 + lVar8) < *(float *)(param_1 + uVar4 * 4));
      do {
        if (uVar7 == 0) {
          uVar7 = 0;
          lVar8 = 0;
          if (uVar5 == 0) goto LAB_00eed0e0;
          goto LAB_00eecfb8;
        }
        lVar8 = uVar7 * 4;
        uVar7 = uVar7 - 1;
      } while (*(float *)(param_1 + uVar4 * 4) < *(float *)(param_1 + -4 + lVar8));
      lVar8 = uVar7 * 4;
      if (uVar7 < uVar5) goto LAB_00eecfb8;
LAB_00eed0e0:
      uVar10 = *(undefined4 *)(param_1 + uVar5 * 4);
      *(undefined4 *)(param_1 + uVar5 * 4) = *(undefined4 *)(param_1 + lVar8);
      *(undefined4 *)(param_1 + lVar8) = uVar10;
    } while( true );
  }
  fVar11 = *(float *)(param_1 + uVar4 * 4);
  fVar13 = *(float *)(param_1 + uVar3 * 4);
  if (fVar13 < fVar11) {
    *(float *)(param_1 + uVar4 * 4) = fVar13;
    *(float *)(param_1 + uVar3 * 4) = fVar11;
  }
  goto LAB_00eed114;
LAB_00eecfb8:
  uVar10 = *(undefined4 *)(param_1 + lVar6);
  if (uVar7 <= uVar2) {
    uVar4 = uVar5;
  }
  if (uVar2 <= uVar7) {
    uVar3 = uVar7 - 1;
  }
  *(undefined4 *)(param_1 + lVar6) = *(undefined4 *)(param_1 + lVar8);
  *(undefined4 *)(param_1 + lVar8) = uVar10;
  if (uVar3 <= uVar4) goto LAB_00eed114;
  goto LAB_00eecfe0;
}


// ==== 00eed11c  FUN_00eed11c  size=3212

undefined4
FUN_00eed11c(undefined8 param_1,undefined4 param_2,undefined4 param_3,long *param_4,
            undefined8 param_5,uint param_6,ulong param_7,undefined8 *param_8)

{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  void *pvVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  long lVar18;
  ulong uVar19;
  uint *puVar20;
  long lVar21;
  ulong uVar22;
  undefined4 uVar23;
  long *plVar24;
  undefined8 *puVar25;
  void *pvVar26;
  void *pvVar27;
  ulong uVar28;
  float *pfVar29;
  uint *puVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float local_1c8 [2];
  void *local_1c0;
  void *pvStack_1b8;
  undefined8 local_1b0;
  ulong local_1a8;
  long local_1a0;
  float local_194;
  float *local_190;
  float *local_188;
  float *local_180;
  float *local_178;
  float *local_170;
  float *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  long local_148;
  long local_140;
  long local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  long *local_118;
  undefined8 *local_108;
  undefined8 *local_100;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  
  local_f0 = (void *)0x0;
  local_e8 = (void *)0x0;
  local_e0 = 0;
                    /* try { // try from 00eed16c to 00eed177 has its CatchHandler @ 00eeddf4 */
  FUN_016e3710(&local_108);
  uVar19 = (ulong)param_6;
  if ((ulong)((long)local_e8 - (long)local_f0 >> 4) < uVar19) {
    uVar23 = 0;
  }
  else {
                    /* try { // try from 00eed198 to 00eed1b3 has its CatchHandler @ 00eeddcc */
    FUN_016e5500(&local_120,0x3d32b8c2,&local_f0,param_6);
    if (local_120 == local_118) {
      uVar23 = 0;
      plVar2 = local_120;
    }
    else {
      local_160 = 0;
      uStack_158 = 0;
      local_150 = 0;
      local_140 = 0;
      local_138 = 0;
      uStack_9c = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)0x0;
      local_c0 = (undefined8 *)0x0;
      uStack_a8 = 0;
      local_a4 = 0;
      local_b0 = (undefined8 *)0x0;
      local_148 = 0;
                    /* try { // try from 00eed1e0 to 00eed1e7 has its CatchHandler @ 00eeddb0 */
      local_148 = FUN_0068b3fc(0x30);
      lVar18 = local_148 + 0x30;
      local_140 = local_148;
      local_138 = lVar18;
      FUN_0185b8b4(local_148,&local_c0,5);
                    /* try { // try from 00eed204 to 00eed20b has its CatchHandler @ 00eeddac */
      local_140 = lVar18;
      FUN_0185bb80(&local_c0);
      uStack_128 = 0xffefffffffffffff;
      local_130 = 0xffefffffffffffff;
                    /* try { // try from 00eed218 to 00eed223 has its CatchHandler @ 00eedddc */
      uVar5 = FUN_00820d18();
      uVar6 = FUN_0185a7ec(uVar5,0x14d);
      if ((uVar6 & 1) != 0) {
        local_d8 = (undefined8 *)CONCAT44(param_3,param_2);
        local_d0 = (undefined8 *)0x101010103000b;
        local_c8 = (undefined8 *)CONCAT44(local_c8._4_4_,1);
                    /* try { // try from 00eed24c to 00eed297 has its CatchHandler @ 00eeddc4 */
        FUN_0185f060(&local_178,0);
        FUN_0185bf44(&local_c0,&local_d8,0,0,&local_178);
        FUN_0185ce34(&local_160,&local_c0);
        FUN_0185c458(&local_c0);
        FUN_0185cfe4(&local_160,0xff,0,1);
      }
      local_d8 = (undefined8 *)0x0;
      local_d0 = (undefined8 *)0x0;
      local_c8 = (undefined8 *)0x0;
                    /* try { // try from 00eed2bc to 00eed2c3 has its CatchHandler @ 00eedde4 */
      FUN_00eee090(&local_d8,((long)local_118 - (long)local_120 >> 3) * -0x5555555555555555);
      plVar2 = local_118;
      if (local_120 != local_118) {
        plVar24 = local_120;
        do {
          local_178 = (float *)0x0;
          local_170 = (float *)0x0;
          local_168 = (float *)0x0;
                    /* try { // try from 00eed314 to 00eed31b has its CatchHandler @ 00eede14 */
          FUN_00eee1fc(&local_178,plVar24[1] - *plVar24 >> 2);
          local_190 = (float *)0x0;
          local_188 = (float *)0x0;
          local_180 = (float *)0x0;
          puVar30 = (uint *)*plVar24;
          puVar20 = (uint *)plVar24[1];
          lVar18 = (long)puVar20 - (long)puVar30;
          if (lVar18 != 0) {
            if (lVar18 < 0) {
                    /* try { // try from 00eedd9c to 00eedda7 has its CatchHandler @ 00eede08 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00eed338 to 00eed33f has its CatchHandler @ 00eede0c */
            local_188 = (float *)FUN_0068b3fc(lVar18);
            local_180 = local_188 + (lVar18 >> 2);
            puVar30 = (uint *)*plVar24;
            puVar20 = (uint *)plVar24[1];
          }
          uVar5 = 0;
          local_190 = local_188;
          while( true ) {
            fVar32 = (float)uVar5;
            fVar38 = (float)((ulong)uVar5 >> 0x20);
            if (puVar30 == puVar20) break;
            local_c0 = (undefined8 *)0x0;
            puStack_b8 = (undefined8 *)0x0;
            local_b0 = (undefined8 *)0x0;
            local_1c0 = (void *)0x0;
            pvStack_1b8 = (void *)0x0;
            local_1b0 = 0;
                    /* try { // try from 00eed428 to 00eed447 has its CatchHandler @ 00eedee4 */
            bVar4 = FUN_00eec7ac(param_1,param_4,(void *)((long)local_f0 + (ulong)*puVar30 * 0x10),
                                 local_108 + (ulong)*puVar30 * 3,&local_194,&local_1a0,&local_1a8,
                                 &local_c0,&local_1c0);
            if (((bVar4 & (param_7 & 0xffffffff) <= local_1a8) == 0) ||
               (local_1a8 < (ulong)(local_1a0 * 0x32) / 100)) {
              if (local_1c0 != (void *)0x0) {
                pvStack_1b8 = local_1c0;
                free(local_1c0);
              }
              if (local_c0 != (undefined8 *)0x0) {
                puStack_b8 = local_c0;
                free(local_c0);
              }
            }
            else {
              uVar6 = (ulong)*puVar30;
              fVar33 = *(float *)((long)local_f0 + uVar6 * 0x10 + 8);
              fVar31 = *(float *)((long)local_f0 + uVar6 * 0x10 + 0xc);
              fVar36 = SQRT(fVar31 + fVar31 * fVar33 * fVar33);
              fVar33 = -fVar33;
              if ((fVar36 < -1e-06) || (1e-06 < fVar36)) {
                fVar31 = fVar31 * (1.0 / fVar36);
                fVar33 = (1.0 / fVar36) * fVar33;
              }
              pfVar15 = (float *)((long)local_f0 + uVar6 * 0x10);
              fVar31 = pfVar15[1] * -fVar33 - fVar31 * *pfVar15;
              local_1c8[0] = -fVar31;
              if (0.0 <= fVar31) {
                local_1c8[0] = fVar31;
              }
              if (local_170 < local_168) {
                local_170[4] = 0.0;
                local_170[5] = 0.0;
                local_170[6] = 0.0;
                local_170[7] = 0.0;
                *local_170 = local_1c8[0];
                local_170[1] = local_194;
                *(undefined8 **)(local_170 + 2) = local_c0;
                *(undefined8 **)(local_170 + 4) = puStack_b8;
                *(undefined8 **)(local_170 + 6) = local_b0;
                local_c0 = (undefined8 *)0x0;
                puStack_b8 = (undefined8 *)0x0;
                local_b0 = (undefined8 *)0x0;
                *(void **)(local_170 + 10) = pvStack_1b8;
                *(void **)(local_170 + 8) = local_1c0;
                *(undefined8 *)(local_170 + 0xc) = local_1b0;
                local_170 = local_170 + 0xe;
                local_1c0 = (void *)0x0;
                pvStack_1b8 = (void *)0x0;
                local_1b0 = 0;
              }
              else {
                    /* try { // try from 00eed580 to 00eed5bf has its CatchHandler @ 00eede38 */
                FUN_00ec64a4(&local_178,local_1c8,&local_194,&local_c0,&local_1c0);
              }
              if (local_188 == local_180) {
                FUN_00705744(&local_190,&local_194);
              }
              else {
                *local_188 = local_194;
                local_188 = local_188 + 1;
              }
              uVar5 = *(undefined8 *)((long)local_f0 + (ulong)*puVar30 * 0x10 + 8);
              if (local_1c0 != (void *)0x0) {
                pvStack_1b8 = local_1c0;
                free(local_1c0);
              }
              if (local_c0 != (undefined8 *)0x0) {
                puStack_b8 = local_c0;
                free(local_c0);
              }
              uVar5 = CONCAT44(fVar38 + (float)((ulong)uVar5 >> 0x20),fVar32 + (float)uVar5);
            }
            puVar30 = puVar30 + 1;
          }
          if ((ulong)(((long)local_170 - (long)local_178 >> 3) * 0x6db6db6db6db6db7) < uVar19) {
LAB_00eed6a0:
            bVar1 = false;
          }
          else {
            if (param_8 != (undefined8 *)0x0) {
              fVar31 = SQRT(fVar32 * fVar32 + fVar38 * fVar38);
              if ((fVar31 < -1e-06) || (1e-06 < fVar31)) {
                uVar5 = CONCAT44(fVar38 * (1.0 / fVar31),fVar32 * (1.0 / fVar31));
              }
              *param_8 = uVar5;
            }
            fVar32 = (float)FUN_00eecf9c(local_190,(long)local_188 - (long)local_190 >> 2);
            pfVar16 = local_178;
            pfVar15 = local_170;
            if (local_170 == local_178) {
              uVar6 = 0;
            }
            else {
              uVar28 = 0;
              do {
                pfVar17 = pfVar16 + uVar28 * 0xe;
                if (ABS(fVar32 - pfVar17[1]) <= (float)param_1) {
                  uVar28 = uVar28 + 1;
                }
                else {
                  *(undefined8 *)pfVar17 = *(undefined8 *)(pfVar15 + -0xe);
                  if (pfVar17 != pfVar15 + -0xe) {
                    /* try { // try from 00eed644 to 00eed65b has its CatchHandler @ 00eede3c */
                    FUN_006e18bc(pfVar16 + uVar28 * 0xe + 2,*(undefined8 *)(pfVar15 + -0xc),
                                 *(undefined8 *)(pfVar15 + -10));
                    FUN_006e18bc(pfVar16 + uVar28 * 0xe + 8,*(undefined8 *)(pfVar15 + -6),
                                 *(undefined8 *)(pfVar15 + -4));
                  }
                  pfVar15 = local_170;
                  pvVar14 = *(void **)(local_170 + -6);
                  if (pvVar14 != (void *)0x0) {
                    *(void **)(local_170 + -4) = pvVar14;
                    free(pvVar14);
                  }
                  pvVar14 = *(void **)(pfVar15 + -0xc);
                  if (pvVar14 != (void *)0x0) {
                    *(void **)(pfVar15 + -10) = pvVar14;
                    free(pvVar14);
                  }
                  pfVar15 = pfVar15 + -0xe;
                  pfVar16 = local_178;
                  local_170 = pfVar15;
                }
                uVar6 = ((long)pfVar15 - (long)pfVar16 >> 3) * 0x6db6db6db6db6db7;
              } while (uVar28 < uVar6);
            }
            if (uVar6 < uVar19) goto LAB_00eed6a0;
            if ((long)pfVar15 - (long)pfVar16 != 0x38) {
              lVar18 = 0x68;
              uVar6 = 0;
              do {
                uVar28 = uVar6 + 1;
                lVar21 = lVar18;
                uVar22 = uVar28;
                if (uVar28 < (ulong)(((long)pfVar15 - (long)pfVar16 >> 3) * 0x6db6db6db6db6db7)) {
                  do {
                    pfVar17 = pfVar16 + uVar6 * 0xe;
                    puVar12 = (undefined8 *)((long)pfVar16 + lVar21);
                    if (*(float *)(puVar12 + -6) < *pfVar17) {
                      uVar8 = *(undefined8 *)pfVar17;
                      uVar11 = *(undefined8 *)(pfVar16 + uVar6 * 0xe + 4);
                      uVar10 = *(undefined8 *)(pfVar16 + uVar6 * 0xe + 2);
                      uVar9 = *(undefined8 *)(pfVar16 + uVar6 * 0xe + 6);
                      (pfVar16 + uVar6 * 0xe + 2)[0] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 2)[1] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 4)[0] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 4)[1] = 0.0;
                      uVar35 = *(undefined8 *)(pfVar16 + uVar6 * 0xe + 10);
                      uVar34 = *(undefined8 *)(pfVar16 + uVar6 * 0xe + 8);
                      uVar5 = *(undefined8 *)(pfVar16 + uVar6 * 0xe + 0xc);
                      (pfVar16 + uVar6 * 0xe + 6)[0] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 6)[1] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 8)[0] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 8)[1] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 10)[0] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 10)[1] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 0xc)[0] = 0.0;
                      (pfVar16 + uVar6 * 0xe + 0xc)[1] = 0.0;
                      *(undefined8 *)pfVar17 = puVar12[-6];
                      uVar7 = puVar12[-5];
                      *(undefined8 *)(pfVar16 + uVar6 * 0xe + 4) = puVar12[-4];
                      *(undefined8 *)(pfVar16 + uVar6 * 0xe + 2) = uVar7;
                      *(undefined8 *)(pfVar16 + uVar6 * 0xe + 6) = puVar12[-3];
                      uVar37 = puVar12[-2];
                      uVar7 = *puVar12;
                      puVar12[-4] = 0;
                      puVar12[-3] = 0;
                      *(undefined8 *)(pfVar16 + uVar6 * 0xe + 10) = puVar12[-1];
                      *(undefined8 *)(pfVar16 + uVar6 * 0xe + 8) = uVar37;
                      *(undefined8 *)(pfVar16 + uVar6 * 0xe + 0xc) = uVar7;
                      puVar12[-6] = uVar8;
                      puVar12[-4] = uVar11;
                      puVar12[-5] = uVar10;
                      puVar12[-3] = uVar9;
                      puVar12[-1] = uVar35;
                      puVar12[-2] = uVar34;
                      *puVar12 = uVar5;
                      pfVar16 = local_178;
                      pfVar15 = local_170;
                    }
                    uVar22 = uVar22 + 1;
                    lVar21 = lVar21 + 0x38;
                  } while (uVar22 < (ulong)(((long)pfVar15 - (long)pfVar16 >> 3) *
                                           0x6db6db6db6db6db7));
                }
                lVar18 = lVar18 + 0x38;
                uVar6 = uVar28;
              } while (uVar28 < ((long)pfVar15 - (long)pfVar16 >> 3) * 0x6db6db6db6db6db7 - 1U);
            }
                    /* try { // try from 00eed73c to 00eed747 has its CatchHandler @ 00eede04 */
            uVar5 = FUN_00820d18();
            uVar6 = FUN_0185a7ec(uVar5,0x14d);
            if ((uVar6 & 1) != 0) {
                    /* try { // try from 00eed74c to 00eed7e3 has its CatchHandler @ 00eede10 */
              uVar5 = FUN_0178e5c4(0x101010103000b);
              uVar7 = FUN_0178e714(0x101010103000b);
              uVar8 = FUN_0178e7ec(0x101010103000b);
              uVar9 = FUN_0178e3bc(0x101010103000b);
              uVar10 = FUN_0178e4c0(0x101010103000b);
              uVar11 = FUN_0178e93c(0x101010103000b);
              puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
              puVar12[2] = uVar8;
              puVar12[3] = uVar9;
              *puVar12 = uVar5;
              puVar12[1] = uVar7;
              puVar12[4] = uVar10;
              puVar12[5] = uVar11;
              if (local_170 != local_178) {
                uVar6 = 0;
                do {
                  local_c0 = (undefined8 *)0x0;
                  puStack_b8 = (undefined8 *)0x0;
                  local_b0 = (undefined8 *)0x0;
                  pfVar16 = local_178 + uVar6 * 0xe + 2;
                  puVar30 = *(uint **)pfVar16;
                  pfVar15 = local_178 + uVar6 * 0xe + 4;
                  puVar20 = *(uint **)pfVar15;
                  pfVar17 = local_178 + uVar6 * 0xe + 10;
                  pfVar29 = local_178 + uVar6 * 0xe + 8;
                  uVar28 = (*(long *)pfVar17 - *(long *)pfVar29 >> 2) +
                           ((long)puVar20 - (long)puVar30 >> 2);
                  if (uVar28 != 0) {
                    if (uVar28 >> 0x3d != 0) {
                    /* try { // try from 00eedd90 to 00eedd9b has its CatchHandler @ 00eede28 */
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 00eed878 to 00eed87b has its CatchHandler @ 00eede24 */
                    puStack_b8 = (undefined8 *)FUN_0068b3fc(uVar28 * 8);
                    local_b0 = puStack_b8 + uVar28;
                    puVar30 = *(uint **)pfVar16;
                    puVar20 = *(uint **)pfVar15;
                  }
                  local_c0 = puStack_b8;
                  if (puVar30 != puVar20) {
                    while( true ) {
                      if (puStack_b8 == local_b0) {
                    /* try { // try from 00eed8e0 to 00eed8e7 has its CatchHandler @ 00eede50 */
                        FUN_0069c6e4(&local_c0);
                      }
                      else {
                        *puStack_b8 = *(undefined8 *)(*param_4 + (ulong)*puVar30 * 8);
                        puStack_b8 = puStack_b8 + 1;
                      }
                      if (puVar20 + -1 == puVar30) break;
                      puVar30 = puVar30 + 1;
                    }
                  }
                  puVar20 = *(uint **)pfVar17;
                  for (puVar30 = *(uint **)pfVar29; puVar30 != puVar20; puVar30 = puVar30 + 1) {
                    if (puStack_b8 == local_b0) {
                    /* try { // try from 00eed994 to 00eed99b has its CatchHandler @ 00eede4c */
                      FUN_0069c6e4(&local_c0);
                    }
                    else {
                      *puStack_b8 = *(undefined8 *)(*param_4 + (ulong)*puVar30 * 8);
                      puStack_b8 = puStack_b8 + 1;
                    }
                  }
                  local_1c0 = (void *)0x0;
                    /* try { // try from 00eed938 to 00eed94b has its CatchHandler @ 00eede34 */
                  FUN_01751b54(0x40a00000,&local_160,local_c0,(long)puStack_b8 - (long)local_c0 >> 3
                               ,0,&local_1c0,puVar12[uVar6 % 6]);
                  if (local_c0 != (undefined8 *)0x0) {
                    puStack_b8 = local_c0;
                    free(local_c0);
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar6 < (ulong)(((long)local_170 - (long)local_178 >> 3) *
                                        0x6db6db6db6db6db7));
              }
              free(puVar12);
            }
            if (local_d0 < local_c8) {
              *local_d0 = 0;
              local_d0[1] = 0;
              local_d0[2] = 0;
              *local_d0 = local_178;
              local_d0[1] = local_170;
              local_d0[2] = local_168;
              local_178 = (float *)0x0;
              local_170 = (float *)0x0;
              local_168 = (float *)0x0;
              local_d0 = local_d0 + 3;
            }
            else {
                    /* try { // try from 00eedad8 to 00eedae3 has its CatchHandler @ 00eede04 */
              FUN_00ef2ed4(&local_d8,&local_178);
            }
            bVar1 = true;
          }
          if (local_190 != (float *)0x0) {
            local_188 = local_190;
            free(local_190);
          }
          pfVar15 = local_178;
          pfVar16 = local_170;
          if (local_178 != (float *)0x0) {
            while (pfVar17 = pfVar16, pfVar17 != pfVar15) {
              pvVar14 = *(void **)(pfVar17 + -6);
              if (pvVar14 != (void *)0x0) {
                *(void **)(pfVar17 + -4) = pvVar14;
                free(pvVar14);
              }
              pvVar14 = *(void **)(pfVar17 + -0xc);
              pfVar16 = pfVar17 + -0xe;
              if (pvVar14 != (void *)0x0) {
                *(void **)(pfVar17 + -10) = pvVar14;
                free(pvVar14);
              }
            }
            local_170 = pfVar15;
            free(local_178);
          }
          if (!bVar1) {
            uVar23 = 0;
            puVar12 = local_d8;
            goto joined_r0x00eedc18;
          }
          plVar24 = plVar24 + 3;
        } while (plVar24 != plVar2);
      }
                    /* try { // try from 00eedaf4 to 00eedaff has its CatchHandler @ 00eedde4 */
      uVar5 = FUN_00820d18();
      uVar19 = FUN_0185a7ec(uVar5,0x14d);
      if ((uVar19 & 1) != 0) {
                    /* try { // try from 00eedb08 to 00eedb17 has its CatchHandler @ 00eedda8 */
        uVar5 = FUN_00820d18();
        FUN_0185a90c(uVar5,0x14d,&local_160);
      }
      if ((long)local_d0 - (long)local_d8 != 0x18) {
        lVar18 = 0;
        uVar19 = 0;
        do {
          uVar6 = uVar19 + 1;
          lVar21 = lVar18;
          uVar28 = uVar6;
          if (uVar6 < (ulong)(((long)local_d0 - (long)local_d8 >> 3) * -0x5555555555555555)) {
            do {
              pfVar15 = (float *)local_d8[uVar19 * 3];
              pfVar16 = *(float **)((long)local_d8 + lVar21 + 0x18);
              if (*pfVar15 < *pfVar16) {
                local_d8[uVar19 * 3] = pfVar16;
                *(float **)((long)local_d8 + lVar21 + 0x18) = pfVar15;
                uVar5 = *(undefined8 *)((long)local_d8 + lVar21 + 0x20);
                uVar8 = local_d8[uVar19 * 3 + 2];
                uVar7 = local_d8[uVar19 * 3 + 1];
                local_d8[uVar19 * 3 + 2] = *(undefined8 *)((long)local_d8 + lVar21 + 0x28);
                local_d8[uVar19 * 3 + 1] = uVar5;
                *(undefined8 *)((long)local_d8 + lVar21 + 0x28) = uVar8;
                *(undefined8 *)((long)local_d8 + lVar21 + 0x20) = uVar7;
              }
              uVar28 = uVar28 + 1;
              lVar21 = lVar21 + 0x18;
            } while (uVar28 < (ulong)(((long)local_d0 - (long)local_d8 >> 3) * -0x5555555555555555))
            ;
          }
          lVar18 = lVar18 + 0x18;
          uVar19 = uVar6;
        } while (uVar6 < ((long)local_d0 - (long)local_d8 >> 3) * -0x5555555555555555 - 1U);
      }
      FUN_00ef30a0(param_5,&local_d8);
      uVar23 = 1;
      puVar12 = local_d8;
joined_r0x00eedc18:
      local_d8 = puVar12;
      puVar25 = local_d0;
      if (puVar12 != (undefined8 *)0x0) {
        while (puVar3 = puVar25, puVar3 != puVar12) {
          puVar25 = puVar3 + -3;
          pvVar14 = (void *)*puVar25;
          if (pvVar14 != (void *)0x0) {
            pvVar13 = pvVar14;
            pvVar26 = (void *)puVar3[-2];
            if ((void *)puVar3[-2] != pvVar14) {
              do {
                pvVar13 = *(void **)((long)pvVar26 + -0x18);
                if (pvVar13 != (void *)0x0) {
                  *(void **)((long)pvVar26 + -0x10) = pvVar13;
                  free(pvVar13);
                }
                pvVar13 = *(void **)((long)pvVar26 + -0x30);
                pvVar27 = (void *)((long)pvVar26 + -0x38);
                if (pvVar13 != (void *)0x0) {
                  *(void **)((long)pvVar26 + -0x28) = pvVar13;
                  free(pvVar13);
                }
                pvVar26 = pvVar27;
              } while (pvVar14 != pvVar27);
              pvVar13 = (void *)*puVar25;
            }
            puVar3[-2] = pvVar14;
            free(pvVar13);
          }
        }
        local_d0 = puVar12;
        free(local_d8);
      }
      FUN_0185c458(&local_160);
      plVar2 = local_120;
    }
    local_120 = plVar2;
    if (plVar2 != (long *)0x0) {
      while (plVar24 = local_118, plVar24 != plVar2) {
        local_118 = plVar24 + -3;
        pvVar14 = (void *)*local_118;
        if (pvVar14 != (void *)0x0) {
          plVar24[-2] = (long)pvVar14;
          free(pvVar14);
        }
      }
      free(local_120);
    }
  }
  puVar12 = local_108;
  if (local_108 != (undefined8 *)0x0) {
    while (puVar25 = local_100, puVar25 != puVar12) {
      local_100 = puVar25 + -3;
      pvVar14 = (void *)*local_100;
      if (pvVar14 != (void *)0x0) {
        puVar25[-2] = pvVar14;
        free(pvVar14);
      }
    }
    local_100 = puVar12;
    free(local_108);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  return uVar23;
}


// ==== 00eee090  FUN_00eee090  size=364

void FUN_00eee090(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  undefined8 *puVar5;
  
  __ptr = (undefined8 *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x5555555555555555) < param_2) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar6 = (undefined8 *)param_1[1];
    lVar2 = FUN_0068b3fc(param_2 * 0x18);
    puVar1 = (undefined8 *)(lVar2 + ((long)puVar6 - (long)__ptr));
    lVar2 = lVar2 + param_2 * 0x18;
    puVar4 = puVar1;
    if ((long)puVar6 - (long)__ptr == 0) {
      *param_1 = puVar1;
      param_1[1] = puVar1;
      param_1[2] = lVar2;
    }
    else {
      do {
        puVar5 = puVar4 + -3;
        *puVar5 = 0;
        puVar4[-2] = 0;
        puVar4[-1] = 0;
        puVar7 = puVar6 + -3;
        *puVar5 = *puVar7;
        puVar4[-2] = puVar6[-2];
        puVar4[-1] = puVar6[-1];
        *puVar7 = 0;
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        puVar4 = puVar5;
        puVar6 = puVar7;
      } while (__ptr != puVar7);
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)param_1[1];
      *param_1 = puVar5;
      param_1[1] = puVar1;
      param_1[2] = lVar2;
      while (puVar1 = puVar4, puVar1 != __ptr) {
        puVar4 = puVar1 + -3;
        pvVar8 = (void *)*puVar4;
        if (pvVar8 != (void *)0x0) {
          pvVar3 = pvVar8;
          pvVar9 = (void *)puVar1[-2];
          if ((void *)puVar1[-2] != pvVar8) {
            do {
              pvVar3 = *(void **)((long)pvVar9 + -0x18);
              if (pvVar3 != (void *)0x0) {
                *(void **)((long)pvVar9 + -0x10) = pvVar3;
                free(pvVar3);
              }
              pvVar3 = *(void **)((long)pvVar9 + -0x30);
              pvVar10 = (void *)((long)pvVar9 + -0x38);
              if (pvVar3 != (void *)0x0) {
                *(void **)((long)pvVar9 + -0x28) = pvVar3;
                free(pvVar3);
              }
              pvVar9 = pvVar10;
            } while (pvVar8 != pvVar10);
            pvVar3 = (void *)*puVar4;
          }
          puVar1[-2] = pvVar8;
          free(pvVar3);
        }
      }
    }
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00eee1fc  FUN_00eee1fc  size=412

void FUN_00eee1fc(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  void *__ptr_00;
  long lVar11;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * 0x6db6db6db6db6db7) < param_2) {
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar11 = param_1[1];
    lVar7 = FUN_0068b3fc(param_2 * 0x38);
    lVar5 = lVar11 - (long)__ptr_00;
    lVar1 = lVar7 + lVar5;
    lVar2 = lVar7 + param_2 * 0x38;
    if (lVar5 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar9 = 0;
      do {
        lVar3 = lVar11 + lVar9;
        uVar10 = *(undefined8 *)(lVar3 + -0x38);
        lVar4 = lVar7 + (lVar5 >> 3) * 8 + lVar9;
        *(undefined8 *)(lVar4 + -0x28) = 0;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        lVar9 = lVar9 + -0x38;
        *(undefined8 *)(lVar4 + -0x38) = uVar10;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x30) = *(undefined8 *)(lVar3 + -0x30);
        *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(lVar3 + -0x28);
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar3 + -0x20);
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar3 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -8) = 0;
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar3 + -8);
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined8 *)(lVar3 + -8) = 0;
      } while ((long)__ptr_00 - lVar11 != lVar9);
      __ptr_00 = (void *)*param_1;
      pvVar8 = (void *)param_1[1];
      *param_1 = lVar7 + (lVar5 >> 3) * 8 + lVar9;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar6 = pvVar8, pvVar6 != __ptr_00) {
        pvVar8 = *(void **)((long)pvVar6 + -0x18);
        if (pvVar8 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x10) = pvVar8;
          free(pvVar8);
        }
        __ptr = *(void **)((long)pvVar6 + -0x30);
        pvVar8 = (void *)((long)pvVar6 + -0x38);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x28) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00eee398  FUN_00eee398  size=3304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eee398(undefined8 param_1,int param_2)

{
  long lVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  void *__ptr;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 uVar14;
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
  byte local_1cc0 [16];
  void *local_1cb0;
  float *local_1ca8;
  float *local_1ca0;
  float *local_1c98;
  void *local_1c90;
  void *local_1c88;
  undefined8 local_1c80;
  void *local_1c78;
  void *local_1c70;
  undefined8 local_1c68;
  void *local_1c60;
  void *local_1c58;
  undefined8 local_1c50;
  void *local_1c48;
  void *local_1c40;
  undefined8 local_1c38;
  void *local_1c30;
  void *local_1c28;
  undefined8 local_1c20;
  void *local_1c18;
  void *local_1c10;
  undefined8 local_1c08;
  void *local_1c00;
  void *local_1bf8;
  undefined8 local_1bf0;
  void *local_1be8;
  void *local_1be0;
  undefined8 local_1bd8;
  float *local_1bd0;
  float *pfStack_1bc8;
  undefined8 *local_1bc0;
  undefined8 *local_1bb8;
  undefined8 *local_1bb0;
  undefined8 *puStack_1ba8;
  undefined8 *puStack_1ba0;
  undefined8 local_1b98;
  undefined8 *local_1b90;
  undefined8 *puStack_1b88;
  undefined8 *local_1b80;
  undefined8 *local_1b78;
  undefined8 *local_1b70;
  undefined8 *puStack_1b68;
  undefined8 local_1b60;
  undefined8 *local_1b58;
  undefined8 *local_1b50;
  undefined8 *local_1b48;
  undefined8 *local_1b40;
  undefined8 *local_1b38;
  undefined8 *puStack_1b30;
  undefined8 local_1b28;
  undefined8 *local_1b20;
  undefined8 *local_1b18;
  undefined8 *local_1b10;
  undefined8 *local_1b08;
  undefined8 *local_1b00;
  undefined8 *local_1af8;
  undefined8 local_1af0;
  undefined8 *local_1ae8;
  undefined8 *local_1ae0;
  undefined8 *local_1ad8;
  undefined8 *local_1ad0;
  undefined8 *local_1ac8;
  undefined8 *local_1ac0;
  undefined1 auStack_1ab8 [24];
  undefined1 auStack_1aa0 [56];
  undefined1 auStack_1a68 [8];
  undefined1 auStack_1a60 [16];
  undefined1 auStack_1a50 [72];
  undefined1 auStack_1a08 [96];
  undefined1 auStack_19a8 [6168];
  undefined1 auStack_190 [168];
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  void *local_88;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  
  local_50 = (void *)0x0;
  local_58 = (void *)0x0;
  local_48 = 0;
  local_68 = (void *)0x0;
  local_70 = (void *)0x0;
  local_60 = 0;
  local_80 = (void *)0x0;
  local_88 = (void *)0x0;
  local_78 = 0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_90 = 0;
  local_b0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_a8 = 0;
  local_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_c0 = 0;
  local_e0 = (void *)0x0;
  local_e8 = (void *)0x0;
  local_d8 = 0;
  if (param_2 == 1) {
    puStack_1ba8 = (undefined8 *)_UNK_00482490;
    local_1bb0 = (undefined8 *)_DAT_00482488;
    local_1b98 = _UNK_004824a0;
    puStack_1ba0 = (undefined8 *)_DAT_00482498;
    puStack_1b88 = _UNK_004824b0;
    local_1b90 = (undefined8 *)_DAT_004824a8;
    local_1b78 = (undefined8 *)_UNK_004824c0;
    local_1b80 = (undefined8 *)_DAT_004824b8;
    pfStack_1bc8 = (float *)_UNK_00482470;
    local_1bd0 = _DAT_00482468;
    local_1bb8 = (undefined8 *)_UNK_00482480;
    local_1bc0 = (undefined8 *)_DAT_00482478;
                    /* try { // try from 00eee438 to 00eee447 has its CatchHandler @ 00eef370 */
    FUN_006e1e38(&local_58,&local_1bd0,&local_1b70);
                    /* try { // try from 00eee448 to 00eee45b has its CatchHandler @ 00eef360 */
    FUN_006e1e38(&local_70,0,0);
    memcpy(&local_1bd0,&DAT_004824c8,0x1a40);
                    /* try { // try from 00eee47c to 00eee48b has its CatchHandler @ 00eef350 */
    FUN_006e1e38(&local_88,&local_1bd0,auStack_190);
    puStack_1ba8 = (undefined8 *)_UNK_00483f30;
    local_1bb0 = (undefined8 *)_DAT_00483f28;
    local_1b98 = _UNK_00483f40;
    puStack_1ba0 = (undefined8 *)_DAT_00483f38;
    local_1b90 = (undefined8 *)DAT_00483f48;
    pfStack_1bc8 = (float *)_UNK_00483f10;
    local_1bd0 = _DAT_00483f08;
    local_1bb8 = (undefined8 *)_UNK_00483f20;
    local_1bc0 = (undefined8 *)_DAT_00483f18;
                    /* try { // try from 00eee4b0 to 00eee4bf has its CatchHandler @ 00eef340 */
    FUN_006e1e38(&local_a0,&local_1bd0,&puStack_1b88);
    memcpy(&local_1bd0,&DAT_00483f50,0x170);
                    /* try { // try from 00eee4dc to 00eee4eb has its CatchHandler @ 00eef330 */
    FUN_006e1e38(&local_b8,&local_1bd0,auStack_1a60);
    memcpy(&local_1bd0,&DAT_004840c0,0x228);
                    /* try { // try from 00eee504 to 00eee513 has its CatchHandler @ 00eef320 */
    FUN_006e1e38(&local_d0,&local_1bd0,auStack_19a8);
                    /* try { // try from 00eee514 to 00eee51b has its CatchHandler @ 00eef310 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar19 = _UNK_00484310;
    uVar18 = _DAT_00484308;
    uVar17 = _DAT_004842f8;
    uVar16 = _UNK_004842f0;
    uVar15 = _DAT_004842e8;
    puVar6[3] = _UNK_00484300;
    puVar6[2] = uVar17;
    puVar6[5] = uVar19;
    puVar6[4] = uVar18;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eee538 to 00eee53f has its CatchHandler @ 00eef2fc */
    local_1bb0 = (undefined8 *)FUN_0068b3fc(8);
    local_1bd0 = DAT_00418e10;
    local_1bc0 = puVar6 + 6;
    puStack_1ba8 = local_1bb0 + 1;
    *local_1bb0 = 0x800000006;
    pfStack_1bc8 = (float *)puVar6;
    local_1bb8 = local_1bc0;
    puStack_1ba0 = puStack_1ba8;
                    /* try { // try from 00eee56c to 00eee573 has its CatchHandler @ 00eef2a8 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar20 = _UNK_00484340;
    uVar19 = _DAT_00484338;
    uVar18 = _UNK_00484330;
    uVar17 = _DAT_00484328;
    uVar16 = _UNK_00484320;
    uVar15 = _DAT_00484318;
    *(undefined4 *)(puVar6 + 6) = DAT_00484348;
    puVar6[3] = uVar18;
    puVar6[2] = uVar17;
    puVar6[5] = uVar20;
    puVar6[4] = uVar19;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eee598 to 00eee59f has its CatchHandler @ 00eef248 */
    local_1b78 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar17 = _UNK_00484374;
    uVar16 = _DAT_0048436c;
    uVar15 = _DAT_0048435c;
    local_1b98 = DAT_00418370;
    puStack_1b88 = (undefined8 *)((long)puVar6 + 0x34);
    local_1b78[3] = _UNK_00484364;
    local_1b78[2] = uVar15;
    local_1b78[5] = uVar17;
    local_1b78[4] = uVar16;
    uVar16 = _UNK_00484354;
    uVar15 = _DAT_0048434c;
    local_1b70 = (undefined8 *)((long)local_1b78 + 0x34);
    *(undefined4 *)(local_1b78 + 6) = DAT_0048437c;
    local_1b78[1] = uVar16;
    *local_1b78 = uVar15;
    local_1b90 = puVar6;
    local_1b80 = puStack_1b88;
    puStack_1b68 = local_1b70;
                    /* try { // try from 00eee5e0 to 00eee5e7 has its CatchHandler @ 00eef22c */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar19 = _UNK_004843a8;
    uVar18 = _DAT_004843a0;
    uVar17 = _DAT_00484390;
    uVar16 = _UNK_00484388;
    uVar15 = _DAT_00484380;
    puVar6[3] = _UNK_00484398;
    puVar6[2] = uVar17;
    puVar6[5] = uVar19;
    puVar6[4] = uVar18;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eee604 to 00eee60b has its CatchHandler @ 00eef20c */
    local_1b40 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar17 = _UNK_004843d8;
    uVar16 = _DAT_004843d0;
    uVar15 = _DAT_004843c0;
    local_1b60 = DAT_00418b18;
    local_1b50 = puVar6 + 6;
    local_1b40[3] = _UNK_004843c8;
    local_1b40[2] = uVar15;
    local_1b40[5] = uVar17;
    local_1b40[4] = uVar16;
    uVar16 = _UNK_004843b8;
    uVar15 = _DAT_004843b0;
    local_1b38 = (undefined8 *)((long)local_1b40 + 0x34);
    *(undefined4 *)(local_1b40 + 6) = DAT_004843e0;
    local_1b40[1] = uVar16;
    *local_1b40 = uVar15;
    local_1b58 = puVar6;
    local_1b48 = local_1b50;
    puStack_1b30 = local_1b38;
                    /* try { // try from 00eee64c to 00eee653 has its CatchHandler @ 00eef1ec */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x2c);
    uVar19 = _DAT_004843f4;
    uVar18 = _UNK_004843ec;
    uVar17 = _DAT_004843e4;
    uVar16 = CONCAT44(_UNK_00484404,_DAT_00484400);
    uVar15 = CONCAT44(_DAT_00484400,_UNK_004843fc);
    *(undefined8 *)((long)puVar6 + 0x24) = _UNK_00484408;
    *(undefined8 *)((long)puVar6 + 0x1c) = uVar16;
    puVar6[1] = uVar18;
    *puVar6 = uVar17;
    puVar6[3] = uVar15;
    puVar6[2] = uVar19;
                    /* try { // try from 00eee670 to 00eee677 has its CatchHandler @ 00eef1cc */
    local_1b08 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar19 = _UNK_00484438;
    uVar18 = _DAT_00484430;
    uVar17 = _DAT_00484420;
    uVar16 = _UNK_00484418;
    uVar15 = _DAT_00484410;
    local_1b18 = (undefined8 *)((long)puVar6 + 0x2c);
    local_1b08[3] = _UNK_00484428;
    local_1b08[2] = uVar17;
    local_1b08[5] = uVar19;
    local_1b08[4] = uVar18;
    local_1b28 = DAT_00417e20;
    local_1b00 = local_1b08 + 6;
    local_1b08[1] = uVar16;
    *local_1b08 = uVar15;
    local_1b20 = puVar6;
    local_1b10 = local_1b18;
    local_1af8 = local_1b00;
                    /* try { // try from 00eee6bc to 00eee6c3 has its CatchHandler @ 00eef1ac */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x14);
    uVar16 = _UNK_00484448;
    uVar15 = _DAT_00484440;
    *(undefined4 *)(puVar6 + 2) = DAT_00484450;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eee6e0 to 00eee6e7 has its CatchHandler @ 00eef18c */
    local_1ad0 = (undefined8 *)FUN_0068b3fc(0x28);
    uVar18 = _UNK_0048446c;
    uVar17 = _DAT_00484464;
    uVar16 = _UNK_0048445c;
    uVar15 = _DAT_00484454;
    local_1af0 = DAT_00418ff8;
    local_1ae0 = (undefined8 *)((long)puVar6 + 0x14);
    local_1ac8 = local_1ad0 + 5;
    local_1ad0[4] = DAT_00484474;
    local_1ad0[1] = uVar16;
    *local_1ad0 = uVar15;
    local_1ad0[3] = uVar18;
    local_1ad0[2] = uVar17;
                    /* try { // try from 00eee734 to 00eee743 has its CatchHandler @ 00eef084 */
    local_1ae8 = puVar6;
    local_1ad8 = local_1ae0;
    local_1ac0 = local_1ac8;
    FUN_00ef3194(&local_e8,&local_1bd0,auStack_1ab8);
    if (local_1ad0 != (undefined8 *)0x0) {
      local_1ac8 = local_1ad0;
      free(local_1ad0);
    }
    if (local_1ae8 != (undefined8 *)0x0) {
      local_1ae0 = local_1ae8;
      free(local_1ae8);
    }
    if (local_1b08 != (undefined8 *)0x0) {
      local_1b00 = local_1b08;
      free(local_1b08);
    }
    if (local_1b20 != (undefined8 *)0x0) {
      local_1b18 = local_1b20;
      free(local_1b20);
    }
    if (local_1b40 != (undefined8 *)0x0) {
      local_1b38 = local_1b40;
      free(local_1b40);
    }
    if (local_1b58 != (undefined8 *)0x0) {
      local_1b50 = local_1b58;
      free(local_1b58);
    }
    if (local_1b78 != (undefined8 *)0x0) {
      local_1b70 = local_1b78;
      free(local_1b78);
    }
    if (local_1b90 != (undefined8 *)0x0) {
      puStack_1b88 = local_1b90;
      free(local_1b90);
    }
    if (local_1bb0 != (undefined8 *)0x0) {
      puStack_1ba8 = local_1bb0;
      free(local_1bb0);
    }
    if (pfStack_1bc8 != (float *)0x0) {
      local_1bc0 = (undefined8 *)pfStack_1bc8;
      free(pfStack_1bc8);
    }
    uVar14 = 1;
  }
  else {
    puStack_1ba8 = (undefined8 *)_UNK_004844a8;
    local_1bb0 = (undefined8 *)_DAT_004844a0;
    local_1b98 = _UNK_004844b8;
    puStack_1ba0 = (undefined8 *)_DAT_004844b0;
    puStack_1b88 = _UNK_004844c8;
    local_1b90 = (undefined8 *)_DAT_004844c0;
    local_1b78 = (undefined8 *)_UNK_004844d8;
    local_1b80 = (undefined8 *)_DAT_004844d0;
    pfStack_1bc8 = (float *)_UNK_00484488;
    local_1bd0 = _DAT_00484480;
    local_1bb8 = (undefined8 *)_UNK_00484498;
    local_1bc0 = (undefined8 *)_DAT_00484490;
                    /* try { // try from 00eee814 to 00eee823 has its CatchHandler @ 00eef368 */
    FUN_006e1e38(&local_58,&local_1bd0,&local_1b70);
    memcpy(&local_1bd0,&DAT_004844e0,0x180);
                    /* try { // try from 00eee83c to 00eee84b has its CatchHandler @ 00eef358 */
    FUN_006e1e38(&local_70,&local_1bd0,auStack_1a50);
    memcpy(&local_1bd0,&DAT_00484660,0x1ae8);
                    /* try { // try from 00eee86c to 00eee87b has its CatchHandler @ 00eef348 */
    FUN_006e1e38(&local_88,&local_1bd0,&local_e8);
    memcpy(&local_1bd0,&DAT_00486148,0x168);
                    /* try { // try from 00eee894 to 00eee8a3 has its CatchHandler @ 00eef338 */
    FUN_006e1e38(&local_a0,&local_1bd0,auStack_1a68);
    memcpy(&local_1bd0,&DAT_004862b0,0x130);
                    /* try { // try from 00eee8c0 to 00eee8cf has its CatchHandler @ 00eef328 */
    FUN_006e1e38(&local_b8,&local_1bd0,auStack_1aa0);
    memcpy(&local_1bd0,&DAT_004863e0,0x1c8);
                    /* try { // try from 00eee8e8 to 00eee8f7 has its CatchHandler @ 00eef318 */
    FUN_006e1e38(&local_d0,&local_1bd0,auStack_1a08);
                    /* try { // try from 00eee8f8 to 00eee8ff has its CatchHandler @ 00eef308 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar19 = _UNK_004865d0;
    uVar18 = _DAT_004865c8;
    uVar17 = _DAT_004865b8;
    uVar16 = _UNK_004865b0;
    uVar15 = _DAT_004865a8;
    puVar6[3] = _UNK_004865c0;
    puVar6[2] = uVar17;
    puVar6[5] = uVar19;
    puVar6[4] = uVar18;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eee91c to 00eee923 has its CatchHandler @ 00eef2f8 */
    local_1bb0 = (undefined8 *)FUN_0068b3fc(0x14);
    uVar14 = DAT_004865e8;
    uVar15 = _DAT_004865d8;
    local_1bc0 = puVar6 + 6;
    local_1bb0[1] = _UNK_004865e0;
    *local_1bb0 = uVar15;
    local_1bd0 = DAT_00418a80;
    puStack_1ba8 = (undefined8 *)((long)local_1bb0 + 0x14);
    *(undefined4 *)(local_1bb0 + 2) = uVar14;
    pfStack_1bc8 = (float *)puVar6;
    local_1bb8 = local_1bc0;
    puStack_1ba0 = puStack_1ba8;
                    /* try { // try from 00eee95c to 00eee963 has its CatchHandler @ 00eef258 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar20 = _UNK_00486614;
    uVar19 = _DAT_0048660c;
    uVar18 = _UNK_00486604;
    uVar17 = _DAT_004865fc;
    uVar16 = _UNK_004865f4;
    uVar15 = _DAT_004865ec;
    *(undefined4 *)(puVar6 + 6) = DAT_0048661c;
    puVar6[3] = uVar18;
    puVar6[2] = uVar17;
    puVar6[5] = uVar20;
    puVar6[4] = uVar19;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eee988 to 00eee98f has its CatchHandler @ 00eef238 */
    local_1b78 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar17 = _UNK_00486648;
    uVar16 = _DAT_00486640;
    uVar15 = _DAT_00486630;
    local_1b98 = DAT_00418478;
    puStack_1b88 = (undefined8 *)((long)puVar6 + 0x34);
    local_1b78[3] = _UNK_00486638;
    local_1b78[2] = uVar15;
    local_1b78[5] = uVar17;
    local_1b78[4] = uVar16;
    uVar16 = _UNK_00486628;
    uVar15 = _DAT_00486620;
    local_1b70 = (undefined8 *)((long)local_1b78 + 0x34);
    *(undefined4 *)(local_1b78 + 6) = DAT_00486650;
    local_1b78[1] = uVar16;
    *local_1b78 = uVar15;
    local_1b90 = puVar6;
    local_1b80 = puStack_1b88;
    puStack_1b68 = local_1b70;
                    /* try { // try from 00eee9d0 to 00eee9d7 has its CatchHandler @ 00eef220 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar19 = _UNK_0048667c;
    uVar18 = _DAT_00486674;
    uVar17 = _DAT_00486664;
    uVar16 = _UNK_0048665c;
    uVar15 = _DAT_00486654;
    puVar6[3] = _UNK_0048666c;
    puVar6[2] = uVar17;
    puVar6[5] = uVar19;
    puVar6[4] = uVar18;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eee9f4 to 00eee9fb has its CatchHandler @ 00eef1f8 */
    local_1b40 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar17 = _UNK_004866ac;
    uVar16 = _DAT_004866a4;
    uVar15 = _DAT_00486694;
    local_1b60 = DAT_00418748;
    local_1b50 = puVar6 + 6;
    local_1b40[3] = _UNK_0048669c;
    local_1b40[2] = uVar15;
    local_1b40[5] = uVar17;
    local_1b40[4] = uVar16;
    uVar16 = _UNK_0048668c;
    uVar15 = _DAT_00486684;
    local_1b38 = (undefined8 *)((long)local_1b40 + 0x34);
    *(undefined4 *)(local_1b40 + 6) = DAT_004866b4;
    local_1b40[1] = uVar16;
    *local_1b40 = uVar15;
    local_1b58 = puVar6;
    local_1b48 = local_1b50;
    puStack_1b30 = local_1b38;
                    /* try { // try from 00eeea3c to 00eeea43 has its CatchHandler @ 00eef1e0 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x2c);
    uVar19 = _DAT_004866c8;
    uVar18 = _UNK_004866c0;
    uVar17 = _DAT_004866b8;
    uVar16 = CONCAT44(_UNK_004866d8,_DAT_004866d4);
    uVar15 = CONCAT44(_DAT_004866d4,_UNK_004866d0);
    *(undefined8 *)((long)puVar6 + 0x24) = _UNK_004866dc;
    *(undefined8 *)((long)puVar6 + 0x1c) = uVar16;
    puVar6[1] = uVar18;
    *puVar6 = uVar17;
    puVar6[3] = uVar15;
    puVar6[2] = uVar19;
                    /* try { // try from 00eeea60 to 00eeea67 has its CatchHandler @ 00eef1b8 */
    local_1b08 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar19 = _UNK_0048670c;
    uVar18 = _DAT_00486704;
    uVar17 = _DAT_004866f4;
    uVar16 = _UNK_004866ec;
    uVar15 = _DAT_004866e4;
    local_1b18 = (undefined8 *)((long)puVar6 + 0x2c);
    local_1b08[3] = _UNK_004866fc;
    local_1b08[2] = uVar17;
    local_1b08[5] = uVar19;
    local_1b08[4] = uVar18;
    local_1b28 = DAT_00418368;
    local_1b00 = local_1b08 + 6;
    local_1b08[1] = uVar16;
    *local_1b08 = uVar15;
    local_1b20 = puVar6;
    local_1b10 = local_1b18;
    local_1af8 = local_1b00;
                    /* try { // try from 00eeeaac to 00eeeab3 has its CatchHandler @ 00eef1a0 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x14);
    uVar16 = _UNK_0048671c;
    uVar15 = _DAT_00486714;
    *(undefined4 *)(puVar6 + 2) = DAT_00486724;
    puVar6[1] = uVar16;
    *puVar6 = uVar15;
                    /* try { // try from 00eeead0 to 00eeead7 has its CatchHandler @ 00eef178 */
    local_1ad0 = (undefined8 *)FUN_0068b3fc(0x28);
    uVar18 = _UNK_00486740;
    uVar17 = _DAT_00486738;
    uVar16 = _UNK_00486730;
    uVar15 = _DAT_00486728;
    local_1af0 = DAT_004189d8;
    local_1ae0 = (undefined8 *)((long)puVar6 + 0x14);
    local_1ac8 = local_1ad0 + 5;
    local_1ad0[4] = DAT_00486748;
    local_1ad0[1] = uVar16;
    *local_1ad0 = uVar15;
    local_1ad0[3] = uVar18;
    local_1ad0[2] = uVar17;
                    /* try { // try from 00eeeb24 to 00eeeb33 has its CatchHandler @ 00eef080 */
    local_1ae8 = puVar6;
    local_1ad8 = local_1ae0;
    local_1ac0 = local_1ac8;
    FUN_00ef3194(&local_e8,&local_1bd0,auStack_1ab8);
    if (local_1ad0 != (undefined8 *)0x0) {
      local_1ac8 = local_1ad0;
      free(local_1ad0);
    }
    if (local_1ae8 != (undefined8 *)0x0) {
      local_1ae0 = local_1ae8;
      free(local_1ae8);
    }
    if (local_1b08 != (undefined8 *)0x0) {
      local_1b00 = local_1b08;
      free(local_1b08);
    }
    if (local_1b20 != (undefined8 *)0x0) {
      local_1b18 = local_1b20;
      free(local_1b20);
    }
    if (local_1b40 != (undefined8 *)0x0) {
      local_1b38 = local_1b40;
      free(local_1b40);
    }
    if (local_1b58 != (undefined8 *)0x0) {
      local_1b50 = local_1b58;
      free(local_1b58);
    }
    if (local_1b78 != (undefined8 *)0x0) {
      local_1b70 = local_1b78;
      free(local_1b78);
    }
    if (local_1b90 != (undefined8 *)0x0) {
      puStack_1b88 = local_1b90;
      free(local_1b90);
    }
    if (local_1bb0 != (undefined8 *)0x0) {
      puStack_1ba8 = local_1bb0;
      free(local_1bb0);
    }
    if (pfStack_1bc8 != (float *)0x0) {
      local_1bc0 = (undefined8 *)pfStack_1bc8;
      free(pfStack_1bc8);
    }
    uVar14 = 0;
  }
  local_1bd0 = (float *)0x0;
  pfStack_1bc8 = (float *)0x0;
  local_1bc0 = (undefined8 *)0x0;
                    /* try { // try from 00eeebf0 to 00eeebf7 has its CatchHandler @ 00eef3ec */
  FUN_00eef5e4(local_58,(long)local_50 - (long)local_58 >> 3,&local_1bd0);
  local_1be8 = (void *)0x0;
  local_1be0 = (void *)0x0;
  local_1bd8 = 0;
  local_1c00 = (void *)0x0;
  local_1bf8 = (void *)0x0;
  local_1bf0 = 0;
                    /* try { // try from 00eeec18 to 00eeec23 has its CatchHandler @ 00eef3dc */
  FUN_00ec5d74(local_70,(long)local_68 - (long)local_70 >> 3,&local_1be8,&local_1c00);
  local_1c18 = (void *)0x0;
  local_1c10 = (void *)0x0;
  local_1c08 = 0;
  local_1c30 = (void *)0x0;
  local_1c28 = (void *)0x0;
  local_1c20 = 0;
                    /* try { // try from 00eeec44 to 00eeec4f has its CatchHandler @ 00eef3cc */
  FUN_00ec5fdc(local_88,(long)local_80 - (long)local_88 >> 3,&local_1c18,&local_1c30);
  local_1c48 = (void *)0x0;
  local_1c40 = (void *)0x0;
  local_1c38 = 0;
  local_1c60 = (void *)0x0;
  local_1c58 = (void *)0x0;
  local_1c50 = 0;
                    /* try { // try from 00eeec70 to 00eeec7b has its CatchHandler @ 00eef3bc */
  FUN_00ec62a4(local_a0,(long)local_98 - (long)local_a0 >> 3,&local_1c48,&local_1c60);
  local_1c78 = (void *)0x0;
  local_1c70 = (void *)0x0;
  local_1c68 = 0;
                    /* try { // try from 00eeec94 to 00eeec9b has its CatchHandler @ 00eef3ac */
  FUN_00eef6fc(local_b8,(long)local_b0 - (long)local_b8 >> 3,&local_1c78);
  local_1c90 = (void *)0x0;
  local_1c88 = (void *)0x0;
  local_1c80 = 0;
                    /* try { // try from 00eeecb4 to 00eeecbb has its CatchHandler @ 00eef3a4 */
  FUN_00eef5e4(local_d0,(long)local_c8 - (long)local_d0 >> 3,&local_1c90);
  pfVar4 = pfStack_1bc8;
  pfVar3 = local_1bd0;
  local_1ca8 = (float *)0x0;
  local_1ca0 = (float *)0x0;
  local_1c98 = (float *)0x0;
  lVar1 = (long)pfStack_1bc8 - (long)local_1bd0;
  if (lVar1 != 0) {
    if (0x1555555555555555 < (ulong)((lVar1 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 00eef078 to 00eef07f has its CatchHandler @ 00eef3fc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1ca8);
    }
                    /* try { // try from 00eeecf4 to 00eeecfb has its CatchHandler @ 00eef3fc */
    local_1ca8 = (float *)FUN_0068b3fc(lVar1);
    local_1c98 = local_1ca8 + (lVar1 >> 2);
    local_1ca0 = local_1ca8;
    if (pfVar3 != pfVar4) {
      pfVar8 = pfVar3;
      if ((0x53 < lVar1 - 0xcU) &&
         ((uVar9 = (lVar1 - 0xcU) / 0xc, pfVar3 + uVar9 * 3 + 3 <= local_1ca8 ||
          (local_1ca8 + uVar9 * 3 + 3 <= pfVar3)))) {
        uVar10 = uVar9 + 1 & 0x3ffffffffffffff8;
        local_1ca0 = local_1ca8 + uVar10 * 3;
        pfVar8 = pfVar3 + uVar10 * 3;
        uVar11 = uVar10;
        pfVar12 = pfVar3;
        pfVar13 = local_1ca8;
        do {
          uVar17 = *(undefined8 *)pfVar12;
          uVar16 = *(undefined8 *)(pfVar12 + 6);
          uVar15 = *(undefined8 *)(pfVar12 + 4);
          uVar21 = *(undefined8 *)(pfVar12 + 0x12);
          uVar20 = *(undefined8 *)(pfVar12 + 0x10);
          uVar19 = *(undefined8 *)(pfVar12 + 0x16);
          uVar18 = *(undefined8 *)(pfVar12 + 0x14);
          uVar23 = *(undefined8 *)(pfVar12 + 10);
          uVar22 = *(undefined8 *)(pfVar12 + 8);
          uVar25 = *(undefined8 *)(pfVar12 + 0xe);
          uVar24 = *(undefined8 *)(pfVar12 + 0xc);
          uVar11 = uVar11 - 8;
          *(undefined8 *)(pfVar13 + 2) = *(undefined8 *)(pfVar12 + 2);
          *(undefined8 *)pfVar13 = uVar17;
          *(undefined8 *)(pfVar13 + 6) = uVar16;
          *(undefined8 *)(pfVar13 + 4) = uVar15;
          *(undefined8 *)(pfVar13 + 0x12) = uVar21;
          *(undefined8 *)(pfVar13 + 0x10) = uVar20;
          *(undefined8 *)(pfVar13 + 0x16) = uVar19;
          *(undefined8 *)(pfVar13 + 0x14) = uVar18;
          *(undefined8 *)(pfVar13 + 10) = uVar23;
          *(undefined8 *)(pfVar13 + 8) = uVar22;
          *(undefined8 *)(pfVar13 + 0xe) = uVar25;
          *(undefined8 *)(pfVar13 + 0xc) = uVar24;
          pfVar13 = pfVar13 + 0x18;
          pfVar12 = pfVar12 + 0x18;
        } while (uVar11 != 0);
        if (uVar9 + 1 == uVar10) goto LAB_00eeedf4;
      }
      do {
        *local_1ca0 = *pfVar8;
        local_1ca0[1] = pfVar8[1];
        pfVar13 = pfVar8 + 2;
        pfVar8 = pfVar8 + 3;
        local_1ca0[2] = *pfVar13;
        local_1ca0 = local_1ca0 + 3;
      } while (pfVar8 != pfVar4);
    }
  }
LAB_00eeedf4:
  *local_1ca8 = *pfVar3 + 0.012;
  local_1ca8[2] = pfVar3[2] + 0.012;
  local_1ca8[9] = pfVar3[9] + -0.102;
  local_1ca8[0xb] = pfVar3[0xb] + 0.012;
  local_1ca8[3] = pfVar3[3] + 0.012;
  local_1ca8[5] = pfVar3[5] + -0.012;
  local_1ca8[6] = pfVar3[6] + -0.102;
  local_1ca8[8] = pfVar3[8] + -0.012;
                    /* try { // try from 00eeee78 to 00eeee7f has its CatchHandler @ 00eef390 */
  FUN_00eef898(local_1cc0);
                    /* try { // try from 00eeee80 to 00eeeeef has its CatchHandler @ 00eef378 */
  FUN_00ee95b4(0x40f00000,param_1,local_1cc0,1,&local_1bd0,&local_1ca8,300,0xffffffff,2,&local_1be8,
               &local_1c00,&local_1c18,&local_1c30,&local_1c48,&local_1c60,&local_e8,&local_1c78,
               &local_1c90,1,uVar14);
  if ((local_1cc0[0] & 1) != 0) {
    free(local_1cb0);
  }
  if (local_1ca8 != (float *)0x0) {
    local_1ca0 = local_1ca8;
    free(local_1ca8);
  }
  if (local_1c90 != (void *)0x0) {
    local_1c88 = local_1c90;
    free(local_1c90);
  }
  if (local_1c78 != (void *)0x0) {
    local_1c70 = local_1c78;
    free(local_1c78);
  }
  if (local_1c60 != (void *)0x0) {
    local_1c58 = local_1c60;
    free(local_1c60);
  }
  if (local_1c48 != (void *)0x0) {
    local_1c40 = local_1c48;
    free(local_1c48);
  }
  if (local_1c30 != (void *)0x0) {
    local_1c28 = local_1c30;
    free(local_1c30);
  }
  if (local_1c18 != (void *)0x0) {
    local_1c10 = local_1c18;
    free(local_1c18);
  }
  if (local_1c00 != (void *)0x0) {
    local_1bf8 = local_1c00;
    free(local_1c00);
  }
  if (local_1be8 != (void *)0x0) {
    local_1be0 = local_1be8;
    free(local_1be8);
  }
  if (local_1bd0 != (float *)0x0) {
    pfStack_1bc8 = local_1bd0;
    free(local_1bd0);
  }
  pvVar5 = local_e8;
  pvVar7 = local_e0;
  if (local_e8 != (void *)0x0) {
    while (pvVar2 = pvVar7, pvVar2 != pvVar5) {
      pvVar7 = *(void **)((long)pvVar2 + -0x18);
      if (pvVar7 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x10) = pvVar7;
        free(pvVar7);
      }
      __ptr = *(void **)((long)pvVar2 + -0x30);
      pvVar7 = (void *)((long)pvVar2 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_e0 = pvVar5;
    free(local_e8);
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 00eef5e4  FUN_00eef5e4  size=280

undefined8 FUN_00eef5e4(double *param_1,ulong param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  void *__ptr;
  ulong uVar3;
  float local_44;
  float local_38;
  float fStack_34;
  
  __ptr = (void *)*param_3;
  param_3[1] = (long)__ptr;
  if (param_2 != 0) {
    uVar3 = param_2 / 3;
    if (param_2 != uVar3 * 3) {
      return 0;
    }
    if ((ulong)((param_3[2] - (long)__ptr >> 2) * -0x5555555555555555) < uVar3) {
      if (0x4000000000000001 < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar1 = FUN_0068b3fc(uVar3 * 0xc);
      *param_3 = lVar1;
      param_3[1] = lVar1;
      param_3[2] = lVar1 + uVar3 * 0xc;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    if (2 < param_2) {
      uVar2 = 0;
      do {
        fStack_34 = (float)*param_1;
        local_38 = (float)param_1[1];
        local_44 = (float)param_1[2];
        FUN_00ec5c10(param_3,&fStack_34,&local_38,&local_44);
        uVar2 = uVar2 + 1;
        param_1 = param_1 + 3;
      } while (uVar2 < uVar3);
    }
  }
  return 1;
}


// ==== 00eef6fc  FUN_00eef6fc  size=412

undefined8 FUN_00eef6fc(double *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  float *pfVar2;
  ulong uVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  void *__ptr;
  float *pfVar8;
  float *__ptr_00;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  __ptr = (void *)*param_3;
  param_3[1] = (ulong)__ptr;
  if (param_2 != 0) {
    if ((param_2 & 1) != 0) {
      return 0;
    }
    uVar9 = param_2 >> 1;
    if ((ulong)((long)(param_3[2] - (long)__ptr) >> 3) < uVar9) {
      if ((uint)(param_2 >> 0x3e) != 0) {
LAB_00eef88c:
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      uVar3 = FUN_0068b3fc(uVar9 * 8);
      *param_3 = uVar3;
      param_3[1] = uVar3;
      param_3[2] = uVar3 + uVar9 * 8;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else if (uVar9 == 0) {
      return 1;
    }
    uVar3 = 0;
    do {
      dVar12 = *param_1;
      dVar13 = param_1[1];
      __ptr_00 = (float *)param_3[1];
      if (__ptr_00 < (float *)param_3[2]) {
        *__ptr_00 = (float)dVar12;
        __ptr_00[1] = (float)dVar13;
        param_3[1] = (ulong)(__ptr_00 + 2);
      }
      else {
        pfVar10 = (float *)*param_3;
        lVar11 = (long)__ptr_00 - (long)pfVar10 >> 3;
        uVar1 = lVar11 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_3);
        }
        lVar4 = (long)param_3[2] - (long)pfVar10;
        uVar7 = lVar4 >> 2;
        if (uVar1 <= uVar7) {
          uVar1 = uVar7;
        }
        if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar4 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) goto LAB_00eef88c;
          lVar4 = FUN_0068b3fc(uVar1 << 3);
        }
        pfVar2 = (float *)(lVar4 + lVar11 * 8);
        *pfVar2 = (float)dVar12;
        pfVar2[1] = (float)dVar13;
        pfVar5 = pfVar2;
        pfVar6 = pfVar2;
        if (__ptr_00 != pfVar10) {
          do {
            pfVar8 = __ptr_00 + -2;
            pfVar6 = pfVar5 + -2;
            *pfVar6 = *pfVar8;
            pfVar5[-1] = __ptr_00[-1];
            pfVar5 = pfVar6;
            __ptr_00 = pfVar8;
          } while (pfVar10 != pfVar8);
          __ptr_00 = (float *)*param_3;
        }
        *param_3 = (ulong)pfVar6;
        param_3[1] = (ulong)(pfVar2 + 2);
        param_3[2] = lVar4 + uVar1 * 8;
        if (__ptr_00 != (float *)0x0) {
          free(__ptr_00);
        }
      }
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 2;
    } while (uVar3 != uVar9);
  }
  return 1;
}


// ==== 00eef898  FUN_00eef898  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eef898(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  wchar_t *__s;
  ulong local_40;
  undefined8 uStack_38;
  wchar_t *local_30;
  
  local_40 = 0;
  uStack_38 = 0;
  local_30 = (wchar_t *)0x0;
  __s = (wchar_t *)FUN_0068b3fc(0x40);
                    /* try { // try from 00eef8bc to 00eef8c7 has its CatchHandler @ 00eef94c */
  wmemset(__s,L' ',0xd);
  uVar6 = DAT_00419000;
  uVar5 = _UNK_00416678;
  uVar4 = _DAT_00416670;
  uStack_38 = _UNK_00415db8;
  local_40 = _DAT_00415db0;
  uVar3 = _DAT_00415da0;
  uVar2 = _UNK_00412fe8;
  uVar1 = _DAT_00412fe0;
  *(undefined8 *)(__s + 2) = _UNK_00415da8;
  *(undefined8 *)__s = uVar3;
  *(undefined8 *)(__s + 6) = uVar2;
  *(undefined8 *)(__s + 4) = uVar1;
  *(undefined8 *)(__s + 10) = uVar5;
  *(undefined8 *)(__s + 8) = uVar4;
  *(undefined8 *)(__s + 0xc) = uVar6;
  local_30 = __s;
                    /* try { // try from 00eef904 to 00eef90f has its CatchHandler @ 00eef930 */
  FUN_0185eb64(param_1,&local_40);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 00eef950  FUN_00eef950  size=2592

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eef950(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *__ptr;
  undefined4 uVar11;
  byte local_1a68 [16];
  void *local_1a58;
  void *local_1a50;
  void *local_1a48;
  undefined8 local_1a40;
  void *local_1a38;
  void *local_1a30;
  undefined8 local_1a28;
  void *local_1a20;
  void *local_1a18;
  undefined8 local_1a10;
  void *local_1a08;
  void *local_1a00;
  undefined8 local_19f8;
  void *local_19f0;
  void *local_19e8;
  undefined8 local_19e0;
  void *local_19d8;
  void *local_19d0;
  undefined8 local_19c8;
  void *local_19c0;
  void *local_19b8;
  undefined8 local_19b0;
  void *local_19a8;
  void *local_19a0;
  undefined8 local_1998;
  void *local_1990;
  undefined8 *puStack_1988;
  undefined8 *local_1980;
  long local_1978;
  undefined8 *local_1970;
  undefined8 *puStack_1968;
  undefined8 *puStack_1960;
  undefined8 local_1958;
  undefined8 *local_1950;
  undefined8 *puStack_1948;
  undefined8 *local_1940;
  undefined8 *local_1938;
  undefined8 *local_1930;
  undefined8 *puStack_1928;
  undefined8 local_1920;
  undefined8 *local_1918;
  undefined8 *local_1910;
  undefined8 *puStack_1908;
  undefined8 *local_1900;
  undefined8 *local_18f8;
  undefined8 *local_18f0;
  undefined8 uStack_18e8;
  undefined8 *local_18e0;
  undefined8 *local_18d8;
  undefined8 *local_18d0;
  undefined8 *puStack_18c8;
  undefined8 *local_18c0;
  undefined8 *local_18b8;
  undefined1 auStack_18b0 [88];
  undefined1 auStack_1858 [8];
  undefined1 auStack_1850 [160];
  undefined1 auStack_17b0 [5792];
  undefined1 auStack_110 [56];
  void *local_d8;
  void *local_d0;
  undefined8 local_c8;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  
  local_40 = (void *)0x0;
  local_48 = (void *)0x0;
  local_38 = 0;
  local_58 = (void *)0x0;
  local_60 = (void *)0x0;
  local_50 = 0;
  local_70 = (void *)0x0;
  local_78 = (void *)0x0;
  local_68 = 0;
  local_88 = (void *)0x0;
  local_90 = (void *)0x0;
  local_80 = 0;
  local_a0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_98 = 0;
  local_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_b0 = 0;
  local_d0 = (void *)0x0;
  local_d8 = (void *)0x0;
  local_c8 = 0;
  if (param_2 == 1) {
    puStack_1968 = (undefined8 *)_UNK_00486778;
    local_1970 = (undefined8 *)_DAT_00486770;
    local_1958 = _UNK_00486788;
    puStack_1960 = (undefined8 *)_DAT_00486780;
    puStack_1948 = (undefined8 *)_UNK_00486798;
    local_1950 = (undefined8 *)_DAT_00486790;
    local_1938 = (undefined8 *)_UNK_004867a8;
    local_1940 = (undefined8 *)_DAT_004867a0;
    puStack_1988 = (undefined8 *)_UNK_00486758;
    local_1990 = _DAT_00486750;
    local_1978 = _UNK_00486768;
    local_1980 = (undefined8 *)_DAT_00486760;
                    /* try { // try from 00eef9ec to 00eef9fb has its CatchHandler @ 00ef0638 */
    FUN_006e1e38(&local_48,&local_1990,&local_1930);
                    /* try { // try from 00eef9fc to 00eefa0f has its CatchHandler @ 00ef07e8 */
    FUN_006e1e38(&local_60,0,0);
    memcpy(&local_1990,&DAT_004867b0,0x1880);
                    /* try { // try from 00eefa30 to 00eefa3f has its CatchHandler @ 00ef0628 */
    FUN_006e1e38(&local_78,&local_1990,auStack_110);
    puStack_1928 = (undefined8 *)_UNK_00488098;
    local_1930 = _DAT_00488090;
    local_1918 = (undefined8 *)_UNK_004880a8;
    local_1920 = _DAT_004880a0;
    puStack_1908 = (undefined8 *)_UNK_004880b8;
    local_1910 = (undefined8 *)_DAT_004880b0;
    puStack_1968 = (undefined8 *)_UNK_00488058;
    local_1970 = (undefined8 *)_DAT_00488050;
    local_1958 = _UNK_00488068;
    puStack_1960 = (undefined8 *)_DAT_00488060;
    puStack_1948 = (undefined8 *)_UNK_00488078;
    local_1950 = (undefined8 *)_DAT_00488070;
    local_1938 = (undefined8 *)_UNK_00488088;
    local_1940 = (undefined8 *)_DAT_00488080;
    puStack_1988 = (undefined8 *)_UNK_00488038;
    local_1990 = _DAT_00488030;
    local_1978 = _UNK_00488048;
    local_1980 = (undefined8 *)_DAT_00488040;
                    /* try { // try from 00eefa74 to 00eefa83 has its CatchHandler @ 00ef0618 */
    FUN_006e1e38(&local_90,&local_1990,&local_1900);
    memcpy(&local_1990,&DAT_004880c0,0x140);
                    /* try { // try from 00eefaa0 to 00eefaaf has its CatchHandler @ 00ef0608 */
    FUN_006e1e38(&local_a8,&local_1990,auStack_1850);
    memcpy(&local_1990,&DAT_00488200,0x1e0);
                    /* try { // try from 00eefac8 to 00eefad7 has its CatchHandler @ 00ef05f8 */
    FUN_006e1e38(&local_c0,&local_1990,auStack_17b0);
                    /* try { // try from 00eefad8 to 00eefadf has its CatchHandler @ 00ef05e8 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar7 = _UNK_00488408;
    uVar6 = _DAT_00488400;
    uVar5 = _UNK_004883f8;
    uVar4 = _DAT_004883f0;
    uVar2 = _UNK_004883e8;
    uVar1 = _DAT_004883e0;
    *(undefined4 *)(puVar9 + 6) = DAT_00488410;
    puVar9[3] = uVar5;
    puVar9[2] = uVar4;
    puVar9[5] = uVar7;
    puVar9[4] = uVar6;
    puVar9[1] = uVar2;
    *puVar9 = uVar1;
                    /* try { // try from 00eefb04 to 00eefb0b has its CatchHandler @ 00ef05dc */
    local_1970 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar4 = _UNK_0048843c;
    uVar2 = _DAT_00488434;
    uVar1 = _DAT_00488424;
    local_1990 = DAT_00418ea8;
    local_1980 = (undefined8 *)((long)puVar9 + 0x34);
    local_1970[3] = _UNK_0048842c;
    local_1970[2] = uVar1;
    local_1970[5] = uVar4;
    local_1970[4] = uVar2;
    uVar2 = _UNK_0048841c;
    uVar1 = _DAT_00488414;
    puStack_1968 = (undefined8 *)((long)local_1970 + 0x34);
    *(undefined4 *)(local_1970 + 6) = DAT_00488444;
    local_1970[1] = uVar2;
    *local_1970 = uVar1;
    puStack_1988 = puVar9;
    local_1978 = (long)local_1980;
    puStack_1960 = puStack_1968;
                    /* try { // try from 00eefb4c to 00eefb53 has its CatchHandler @ 00ef058c */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar6 = _UNK_00488470;
    uVar5 = _DAT_00488468;
    uVar4 = _DAT_00488458;
    uVar2 = _UNK_00488450;
    uVar1 = _DAT_00488448;
    puVar9[3] = _UNK_00488460;
    puVar9[2] = uVar4;
    puVar9[5] = uVar6;
    puVar9[4] = uVar5;
    puVar9[1] = uVar2;
    *puVar9 = uVar1;
                    /* try { // try from 00eefb70 to 00eefb77 has its CatchHandler @ 00ef057c */
    local_1938 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar4 = _UNK_004884a0;
    uVar2 = _DAT_00488498;
    uVar1 = _DAT_00488488;
    local_1958 = DAT_00417ee0;
    puStack_1948 = puVar9 + 6;
    local_1938[3] = _UNK_00488490;
    local_1938[2] = uVar1;
    local_1938[5] = uVar4;
    local_1938[4] = uVar2;
    uVar2 = _UNK_00488480;
    uVar1 = _DAT_00488478;
    local_1930 = (undefined8 *)((long)local_1938 + 0x34);
    *(undefined4 *)(local_1938 + 6) = DAT_004884a8;
    local_1938[1] = uVar2;
    *local_1938 = uVar1;
    local_1950 = puVar9;
    local_1940 = puStack_1948;
    puStack_1928 = local_1930;
                    /* try { // try from 00eefbb8 to 00eefbbf has its CatchHandler @ 00ef0570 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x2c);
    uVar6 = _DAT_004884bc;
    uVar5 = _UNK_004884b4;
    uVar4 = _DAT_004884ac;
    uVar2 = CONCAT44(_UNK_004884cc,_DAT_004884c8);
    uVar1 = CONCAT44(_DAT_004884c8,_UNK_004884c4);
    *(undefined8 *)((long)puVar9 + 0x24) = _UNK_004884d0;
    *(undefined8 *)((long)puVar9 + 0x1c) = uVar2;
    puVar9[1] = uVar5;
    *puVar9 = uVar4;
    puVar9[3] = uVar1;
    puVar9[2] = uVar6;
                    /* try { // try from 00eefbdc to 00eefbe3 has its CatchHandler @ 00ef055c */
    local_1900 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar6 = _UNK_00488500;
    uVar5 = _DAT_004884f8;
    uVar4 = _DAT_004884e8;
    uVar2 = _UNK_004884e0;
    uVar1 = _DAT_004884d8;
    local_1910 = (undefined8 *)((long)puVar9 + 0x2c);
    local_1900[3] = _UNK_004884f0;
    local_1900[2] = uVar4;
    local_1900[5] = uVar6;
    local_1900[4] = uVar5;
    local_1920 = DAT_00417d70;
    local_18f8 = local_1900 + 6;
    local_1900[1] = uVar2;
    *local_1900 = uVar1;
    local_1918 = puVar9;
    puStack_1908 = local_1910;
    local_18f0 = local_18f8;
                    /* try { // try from 00eefc1c to 00eefc23 has its CatchHandler @ 00ef0550 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x1c);
    uVar4 = _DAT_00488508;
    uVar2 = CONCAT44(_UNK_00488518,_DAT_00488514);
    uVar1 = CONCAT44(_DAT_00488514,_UNK_00488510);
    *(undefined8 *)((long)puVar9 + 0x14) = _UNK_0048851c;
    *(undefined8 *)((long)puVar9 + 0xc) = uVar2;
    puVar9[1] = uVar1;
    *puVar9 = uVar4;
                    /* try { // try from 00eefc40 to 00eefc47 has its CatchHandler @ 00ef053c */
    puStack_18c8 = (undefined8 *)FUN_0068b3fc(0x24);
    uVar5 = _UNK_0048853c;
    uVar4 = _DAT_00488534;
    uVar2 = _UNK_0048852c;
    uVar1 = _DAT_00488524;
    uStack_18e8 = DAT_00418190;
    local_18d8 = (undefined8 *)((long)puVar9 + 0x1c);
    local_18c0 = (undefined8 *)((long)puStack_18c8 + 0x24);
    *(undefined4 *)(puStack_18c8 + 4) = DAT_00488544;
    puStack_18c8[1] = uVar2;
    *puStack_18c8 = uVar1;
    puStack_18c8[3] = uVar5;
    puStack_18c8[2] = uVar4;
                    /* try { // try from 00eefc8c to 00eefc9b has its CatchHandler @ 00ef0478 */
    local_18e0 = puVar9;
    local_18d0 = local_18d8;
    local_18b8 = local_18c0;
    FUN_00ef3194(&local_d8,&local_1990,auStack_18b0);
    if (puStack_18c8 != (undefined8 *)0x0) {
      local_18c0 = puStack_18c8;
      free(puStack_18c8);
    }
    if (local_18e0 != (undefined8 *)0x0) {
      local_18d8 = local_18e0;
      free(local_18e0);
    }
    if (local_1900 != (undefined8 *)0x0) {
      local_18f8 = local_1900;
      free(local_1900);
    }
    if (local_1918 != (undefined8 *)0x0) {
      local_1910 = local_1918;
      free(local_1918);
    }
    if (local_1938 != (undefined8 *)0x0) {
      local_1930 = local_1938;
      free(local_1938);
    }
    if (local_1950 != (undefined8 *)0x0) {
      puStack_1948 = local_1950;
      free(local_1950);
    }
    if (local_1970 != (undefined8 *)0x0) {
      puStack_1968 = local_1970;
      free(local_1970);
    }
    if (puStack_1988 != (undefined8 *)0x0) {
      local_1980 = puStack_1988;
      free(puStack_1988);
    }
    uVar11 = 1;
  }
  else {
    puStack_1968 = (undefined8 *)_UNK_00488570;
    local_1970 = (undefined8 *)_DAT_00488568;
    local_1958 = _UNK_00488580;
    puStack_1960 = (undefined8 *)_DAT_00488578;
    puStack_1948 = (undefined8 *)_UNK_00488590;
    local_1950 = (undefined8 *)_DAT_00488588;
    local_1938 = (undefined8 *)_UNK_004885a0;
    local_1940 = (undefined8 *)_DAT_00488598;
    puStack_1988 = (undefined8 *)_UNK_00488550;
    local_1990 = _DAT_00488548;
    local_1978 = _UNK_00488560;
    local_1980 = (undefined8 *)_DAT_00488558;
                    /* try { // try from 00eefd48 to 00eefd57 has its CatchHandler @ 00ef0468 */
    FUN_006e1e38(&local_48,&local_1990,&local_1930);
                    /* try { // try from 00eefd58 to 00eefd6b has its CatchHandler @ 00ef07e8 */
    FUN_006e1e38(&local_60,0,0);
    memcpy(&local_1990,&DAT_004885a8,0x18b8);
                    /* try { // try from 00eefd8c to 00eefd9b has its CatchHandler @ 00ef0458 */
    FUN_006e1e38(&local_78,&local_1990,&local_d8);
    puStack_1928 = (undefined8 *)_UNK_00489ec8;
    local_1930 = _DAT_00489ec0;
    local_1918 = (undefined8 *)_UNK_00489ed8;
    local_1920 = _DAT_00489ed0;
    puStack_1908 = (undefined8 *)_UNK_00489ee8;
    local_1910 = (undefined8 *)_DAT_00489ee0;
    puStack_1968 = (undefined8 *)_UNK_00489e88;
    local_1970 = (undefined8 *)_DAT_00489e80;
    local_1958 = _UNK_00489e98;
    puStack_1960 = (undefined8 *)_DAT_00489e90;
    puStack_1948 = (undefined8 *)_UNK_00489ea8;
    local_1950 = (undefined8 *)_DAT_00489ea0;
    local_1938 = (undefined8 *)_UNK_00489eb8;
    local_1940 = (undefined8 *)_DAT_00489eb0;
    puStack_1988 = (undefined8 *)_UNK_00489e68;
    local_1990 = _DAT_00489e60;
    local_1978 = _UNK_00489e78;
    local_1980 = (undefined8 *)_DAT_00489e70;
                    /* try { // try from 00eefdd0 to 00eefddf has its CatchHandler @ 00ef0448 */
    FUN_006e1e38(&local_90,&local_1990,&local_1900);
    uStack_18e8 = _UNK_00489f98;
    local_18f0 = (undefined8 *)_DAT_00489f90;
    local_18d8 = (undefined8 *)_UNK_00489fa8;
    local_18e0 = (undefined8 *)_DAT_00489fa0;
    puStack_18c8 = (undefined8 *)_UNK_00489fb8;
    local_18d0 = (undefined8 *)_DAT_00489fb0;
    puStack_1928 = (undefined8 *)_UNK_00489f58;
    local_1930 = _DAT_00489f50;
    local_1918 = (undefined8 *)_UNK_00489f68;
    local_1920 = _DAT_00489f60;
    puStack_1908 = (undefined8 *)_UNK_00489f78;
    local_1910 = (undefined8 *)_DAT_00489f70;
    local_18f8 = (undefined8 *)_UNK_00489f88;
    local_1900 = _DAT_00489f80;
    puStack_1968 = (undefined8 *)_UNK_00489f18;
    local_1970 = (undefined8 *)_DAT_00489f10;
    local_1958 = _UNK_00489f28;
    puStack_1960 = (undefined8 *)_DAT_00489f20;
    puStack_1948 = (undefined8 *)_UNK_00489f38;
    local_1950 = (undefined8 *)_DAT_00489f30;
    local_1938 = (undefined8 *)_UNK_00489f48;
    local_1940 = (undefined8 *)_DAT_00489f40;
    puStack_1988 = (undefined8 *)_UNK_00489ef8;
    local_1990 = _DAT_00489ef0;
    local_1978 = _UNK_00489f08;
    local_1980 = (undefined8 *)_DAT_00489f00;
                    /* try { // try from 00eefe28 to 00eefe37 has its CatchHandler @ 00ef0438 */
    FUN_006e1e38(&local_a8,&local_1990,&local_18c0);
    memcpy(&local_1990,&DAT_00489fc0,0x138);
                    /* try { // try from 00eefe50 to 00eefe5f has its CatchHandler @ 00ef0428 */
    FUN_006e1e38(&local_c0,&local_1990,auStack_1858);
                    /* try { // try from 00eefe60 to 00eefe67 has its CatchHandler @ 00ef0418 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar7 = _UNK_0048a120;
    uVar6 = _DAT_0048a118;
    uVar5 = _UNK_0048a110;
    uVar4 = _DAT_0048a108;
    uVar2 = _UNK_0048a100;
    uVar1 = _DAT_0048a0f8;
    *(undefined4 *)(puVar9 + 6) = DAT_0048a128;
    puVar9[3] = uVar5;
    puVar9[2] = uVar4;
    puVar9[5] = uVar7;
    puVar9[4] = uVar6;
    puVar9[1] = uVar2;
    *puVar9 = uVar1;
                    /* try { // try from 00eefe8c to 00eefe93 has its CatchHandler @ 00ef0414 */
    local_1970 = (undefined8 *)FUN_0068b3fc(0x34);
    uVar4 = _UNK_0048a154;
    uVar2 = _DAT_0048a14c;
    uVar1 = _DAT_0048a13c;
    local_1990 = DAT_00418410;
    local_1980 = (undefined8 *)((long)puVar9 + 0x34);
    local_1970[3] = _UNK_0048a144;
    local_1970[2] = uVar1;
    local_1970[5] = uVar4;
    local_1970[4] = uVar2;
    uVar2 = _UNK_0048a134;
    uVar1 = _DAT_0048a12c;
    puStack_1968 = (undefined8 *)((long)local_1970 + 0x34);
    *(undefined4 *)(local_1970 + 6) = DAT_0048a15c;
    local_1970[1] = uVar2;
    *local_1970 = uVar1;
    puStack_1988 = puVar9;
    local_1978 = (long)local_1980;
    puStack_1960 = puStack_1968;
                    /* try { // try from 00eefed4 to 00eefedb has its CatchHandler @ 00ef03c4 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar6 = _UNK_0048a188;
    uVar5 = _DAT_0048a180;
    uVar4 = _DAT_0048a170;
    uVar2 = _UNK_0048a168;
    uVar1 = _DAT_0048a160;
    puVar9[3] = _UNK_0048a178;
    puVar9[2] = uVar4;
    puVar9[5] = uVar6;
    puVar9[4] = uVar5;
    puVar9[1] = uVar2;
    *puVar9 = uVar1;
                    /* try { // try from 00eefef8 to 00eefeff has its CatchHandler @ 00ef03b4 */
    local_1938 = (undefined8 *)FUN_0068b3fc(0x2c);
    uVar6 = _DAT_0048a1a0;
    uVar5 = _UNK_0048a198;
    uVar4 = _DAT_0048a190;
    uVar2 = CONCAT44(_UNK_0048a1b0,_DAT_0048a1ac);
    uVar1 = CONCAT44(_DAT_0048a1ac,_UNK_0048a1a8);
    puStack_1948 = puVar9 + 6;
    *(undefined8 *)((long)local_1938 + 0x24) = _UNK_0048a1b4;
    *(undefined8 *)((long)local_1938 + 0x1c) = uVar2;
    local_1958 = DAT_00418510;
    local_1930 = (undefined8 *)((long)local_1938 + 0x2c);
    local_1938[1] = uVar5;
    *local_1938 = uVar4;
    local_1938[3] = uVar1;
    local_1938[2] = uVar6;
    local_1950 = puVar9;
    local_1940 = puStack_1948;
    puStack_1928 = local_1930;
                    /* try { // try from 00eeff38 to 00eeff3f has its CatchHandler @ 00ef03a8 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x2c);
    uVar6 = _DAT_0048a1cc;
    uVar5 = _UNK_0048a1c4;
    uVar4 = _DAT_0048a1bc;
    uVar2 = CONCAT44(_UNK_0048a1dc,_DAT_0048a1d8);
    uVar1 = CONCAT44(_DAT_0048a1d8,_UNK_0048a1d4);
    *(undefined8 *)((long)puVar9 + 0x24) = _UNK_0048a1e0;
    *(undefined8 *)((long)puVar9 + 0x1c) = uVar2;
    puVar9[1] = uVar5;
    *puVar9 = uVar4;
    puVar9[3] = uVar1;
    puVar9[2] = uVar6;
                    /* try { // try from 00eeff5c to 00eeff63 has its CatchHandler @ 00ef0394 */
    local_1900 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar6 = _UNK_0048a210;
    uVar5 = _DAT_0048a208;
    uVar4 = _DAT_0048a1f8;
    uVar2 = _UNK_0048a1f0;
    uVar1 = _DAT_0048a1e8;
    local_1910 = (undefined8 *)((long)puVar9 + 0x2c);
    local_1900[3] = _UNK_0048a200;
    local_1900[2] = uVar4;
    local_1900[5] = uVar6;
    local_1900[4] = uVar5;
    local_1920 = DAT_00417d68;
    local_18f8 = local_1900 + 6;
    local_1900[1] = uVar2;
    *local_1900 = uVar1;
    local_1918 = puVar9;
    puStack_1908 = local_1910;
    local_18f0 = local_18f8;
                    /* try { // try from 00eeff9c to 00eeffa3 has its CatchHandler @ 00ef0388 */
    puVar9 = (undefined8 *)FUN_0068b3fc(0x1c);
    uVar4 = _DAT_0048a218;
    uVar2 = CONCAT44(_UNK_0048a228,_DAT_0048a224);
    uVar1 = CONCAT44(_DAT_0048a224,_UNK_0048a220);
    *(undefined8 *)((long)puVar9 + 0x14) = _UNK_0048a22c;
    *(undefined8 *)((long)puVar9 + 0xc) = uVar2;
    puVar9[1] = uVar1;
    *puVar9 = uVar4;
                    /* try { // try from 00eeffc0 to 00eeffc7 has its CatchHandler @ 00ef0374 */
    puStack_18c8 = (undefined8 *)FUN_0068b3fc(0x24);
    uVar5 = _UNK_0048a24c;
    uVar4 = _DAT_0048a244;
    uVar2 = _UNK_0048a23c;
    uVar1 = _DAT_0048a234;
    uStack_18e8 = DAT_00418378;
    local_18d8 = (undefined8 *)((long)puVar9 + 0x1c);
    local_18c0 = (undefined8 *)((long)puStack_18c8 + 0x24);
    *(undefined4 *)(puStack_18c8 + 4) = DAT_0048a254;
    puStack_18c8[1] = uVar2;
    *puStack_18c8 = uVar1;
    puStack_18c8[3] = uVar5;
    puStack_18c8[2] = uVar4;
                    /* try { // try from 00ef000c to 00ef001b has its CatchHandler @ 00ef0370 */
    local_18e0 = puVar9;
    local_18d0 = local_18d8;
    local_18b8 = local_18c0;
    FUN_00ef3194(&local_d8,&local_1990,auStack_18b0);
    if (puStack_18c8 != (undefined8 *)0x0) {
      local_18c0 = puStack_18c8;
      free(puStack_18c8);
    }
    if (local_18e0 != (undefined8 *)0x0) {
      local_18d8 = local_18e0;
      free(local_18e0);
    }
    if (local_1900 != (undefined8 *)0x0) {
      local_18f8 = local_1900;
      free(local_1900);
    }
    if (local_1918 != (undefined8 *)0x0) {
      local_1910 = local_1918;
      free(local_1918);
    }
    if (local_1938 != (undefined8 *)0x0) {
      local_1930 = local_1938;
      free(local_1938);
    }
    if (local_1950 != (undefined8 *)0x0) {
      puStack_1948 = local_1950;
      free(local_1950);
    }
    if (local_1970 != (undefined8 *)0x0) {
      puStack_1968 = local_1970;
      free(local_1970);
    }
    if (puStack_1988 != (undefined8 *)0x0) {
      local_1980 = puStack_1988;
      free(puStack_1988);
    }
    uVar11 = 0;
  }
  local_1990 = (void *)0x0;
  puStack_1988 = (undefined8 *)0x0;
  local_1980 = (undefined8 *)0x0;
                    /* try { // try from 00ef00b8 to 00ef00bf has its CatchHandler @ 00ef0794 */
  FUN_00eef5e4(local_48,(long)local_40 - (long)local_48 >> 3,&local_1990);
  local_19a8 = (void *)0x0;
  local_19a0 = (void *)0x0;
  local_1998 = 0;
  local_19c0 = (void *)0x0;
  local_19b8 = (void *)0x0;
  local_19b0 = 0;
                    /* try { // try from 00ef00e0 to 00ef00eb has its CatchHandler @ 00ef0764 */
  FUN_00ec5d74(local_60,(long)local_58 - (long)local_60 >> 3,&local_19a8,&local_19c0);
  local_19d8 = (void *)0x0;
  local_19d0 = (void *)0x0;
  local_19c8 = 0;
  local_19f0 = (void *)0x0;
  local_19e8 = (void *)0x0;
  local_19e0 = 0;
                    /* try { // try from 00ef010c to 00ef0117 has its CatchHandler @ 00ef0734 */
  FUN_00ec5fdc(local_78,(long)local_70 - (long)local_78 >> 3,&local_19d8,&local_19f0);
  local_1a08 = (void *)0x0;
  local_1a00 = (void *)0x0;
  local_19f8 = 0;
  local_1a20 = (void *)0x0;
  local_1a18 = (void *)0x0;
  local_1a10 = 0;
                    /* try { // try from 00ef0138 to 00ef0143 has its CatchHandler @ 00ef0704 */
  FUN_00ec62a4(local_90,(long)local_88 - (long)local_90 >> 3,&local_1a08,&local_1a20);
  local_1a38 = (void *)0x0;
  local_1a30 = (void *)0x0;
  local_1a28 = 0;
                    /* try { // try from 00ef015c to 00ef0163 has its CatchHandler @ 00ef06e4 */
  FUN_00eef6fc(local_a8,(long)local_a0 - (long)local_a8 >> 3,&local_1a38);
  local_1a50 = (void *)0x0;
  local_1a48 = (void *)0x0;
  local_1a40 = 0;
                    /* try { // try from 00ef017c to 00ef0183 has its CatchHandler @ 00ef06c4 */
  FUN_00eef5e4(local_c0,(long)local_b8 - (long)local_c0 >> 3,&local_1a50);
                    /* try { // try from 00ef0184 to 00ef018b has its CatchHandler @ 00ef06b4 */
  FUN_00812b14(local_1a68);
                    /* try { // try from 00ef018c to 00ef01fb has its CatchHandler @ 00ef0648 */
  FUN_00ee95b4(0x40c00000,param_1,local_1a68,2,&local_1990,&local_1990,0xdc,1,1,&local_19a8,
               &local_19c0,&local_19d8,&local_19f0,&local_1a08,&local_1a20,&local_d8,&local_1a38,
               &local_1a50,1,uVar11);
  if ((local_1a68[0] & 1) != 0) {
    free(local_1a58);
  }
  if (local_1a50 != (void *)0x0) {
    local_1a48 = local_1a50;
    free(local_1a50);
  }
  if (local_1a38 != (void *)0x0) {
    local_1a30 = local_1a38;
    free(local_1a38);
  }
  if (local_1a20 != (void *)0x0) {
    local_1a18 = local_1a20;
    free(local_1a20);
  }
  if (local_1a08 != (void *)0x0) {
    local_1a00 = local_1a08;
    free(local_1a08);
  }
  if (local_19f0 != (void *)0x0) {
    local_19e8 = local_19f0;
    free(local_19f0);
  }
  if (local_19d8 != (void *)0x0) {
    local_19d0 = local_19d8;
    free(local_19d8);
  }
  if (local_19c0 != (void *)0x0) {
    local_19b8 = local_19c0;
    free(local_19c0);
  }
  if (local_19a8 != (void *)0x0) {
    local_19a0 = local_19a8;
    free(local_19a8);
  }
  if (local_1990 != (void *)0x0) {
    puStack_1988 = (undefined8 *)local_1990;
    free(local_1990);
  }
  pvVar8 = local_d8;
  pvVar10 = local_d0;
  if (local_d8 != (void *)0x0) {
    while (pvVar3 = pvVar10, pvVar3 != pvVar8) {
      pvVar10 = *(void **)((long)pvVar3 + -0x18);
      if (pvVar10 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = pvVar10;
        free(pvVar10);
      }
      __ptr = *(void **)((long)pvVar3 + -0x30);
      pvVar10 = (void *)((long)pvVar3 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_d0 = pvVar8;
    free(local_d8);
  }
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


