// unsorted part 38 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018557b4  FUN_018557b4  [none]
//   01855ae4  FUN_01855ae4  [none]
//   01855e34  FUN_01855e34  [none]
//   01856028  FUN_01856028  [none]
//   018562bc  FUN_018562bc  [none]
//   018565f0  FUN_018565f0  [none]
//   0185672c  FUN_0185672c  [none]
//   018568f8  FUN_018568f8  [none]
//   01856d08  FUN_01856d08  [none]
//   0185706c  FUN_0185706c  [none]

// ==== 018557b4  FUN_018557b4  size=816

void FUN_018557b4(undefined8 param_1,ulong param_2,ulong param_3,undefined8 *param_4,
                 undefined8 param_5,undefined1 (*param_6) [16],undefined8 *param_7,
                 undefined8 param_8,long param_9,undefined8 *param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  long lVar30;
  undefined4 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  uint uVar53;
  undefined8 *puVar54;
  ulong uVar55;
  undefined1 uVar56;
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  int iVar70;
  int iVar71;
  int iVar72;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  int iVar78;
  int iVar79;
  int iVar80;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  int iVar84;
  int iVar85;
  int iVar86;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  short sVar87;
  short sVar88;
  short sVar89;
  undefined2 uVar90;
  short sVar91;
  undefined2 uVar92;
  short sVar93;
  short sVar94;
  short sVar95;
  short sVar96;
  undefined2 uVar97;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  
  while( true ) {
    auVar57 = *param_6;
    auVar66 = param_6[1];
    auVar73 = param_6[2];
    auVar81 = param_6[3];
    param_6 = param_6 + 4;
    puVar54 = param_4;
    uVar55 = param_3;
    if (7 < param_3) {
      do {
        param_4 = puVar54 + 1;
        auVar62._0_8_ = *puVar54;
        uVar40 = *(undefined8 *)*param_6;
        uVar47 = *(undefined8 *)(*param_6 + 8);
        uVar55 = uVar55 - 8;
        sVar87 = (short)(char)auVar62._0_8_;
        sVar88 = (short)(char)((ulong)auVar62._0_8_ >> 8);
        sVar89 = (short)(char)((ulong)auVar62._0_8_ >> 0x10);
        sVar91 = (short)(char)((ulong)auVar62._0_8_ >> 0x18);
        sVar93 = (short)(char)((ulong)auVar62._0_8_ >> 0x20);
        sVar94 = (short)(char)((ulong)auVar62._0_8_ >> 0x28);
        sVar95 = (short)(char)((ulong)auVar62._0_8_ >> 0x30);
        sVar96 = (short)(char)((ulong)auVar62._0_8_ >> 0x38);
        iVar1 = (int)sVar87;
        iVar63 = auVar57._4_4_;
        iVar64 = auVar57._8_4_;
        iVar65 = auVar57._12_4_;
        iVar16 = (int)sVar87;
        iVar70 = auVar66._4_4_;
        iVar71 = auVar66._8_4_;
        iVar72 = auVar66._12_4_;
        uVar98 = *(undefined8 *)param_6[1];
        auVar62._0_8_ = *(undefined8 *)(param_6[1] + 8);
        iVar2 = (int)sVar87;
        iVar78 = auVar73._4_4_;
        iVar79 = auVar73._8_4_;
        iVar80 = auVar73._12_4_;
        iVar17 = (int)sVar87;
        iVar84 = auVar81._4_4_;
        iVar85 = auVar81._8_4_;
        iVar86 = auVar81._12_4_;
        iVar3 = (int)sVar88;
        iVar18 = (int)sVar88;
        uVar48 = *(undefined8 *)param_6[2];
        uVar99 = *(undefined8 *)(param_6[2] + 8);
        iVar4 = (int)sVar88;
        iVar19 = (int)sVar88;
        iVar5 = (int)sVar89;
        iVar20 = (int)sVar89;
        uVar41 = *(undefined8 *)param_6[3];
        uVar49 = *(undefined8 *)(param_6[3] + 8);
        iVar6 = (int)sVar89;
        iVar21 = (int)sVar89;
        iVar7 = (int)sVar91;
        iVar22 = (int)sVar91;
        uVar100 = *(undefined8 *)param_6[4];
        uVar42 = *(undefined8 *)(param_6[4] + 8);
        iVar8 = (int)sVar91;
        iVar23 = (int)sVar91;
        iVar9 = (int)sVar93;
        iVar24 = (int)sVar93;
        uVar50 = *(undefined8 *)param_6[5];
        uVar101 = *(undefined8 *)(param_6[5] + 8);
        iVar10 = (int)sVar93;
        iVar25 = (int)sVar93;
        iVar11 = (int)sVar94;
        iVar26 = (int)sVar94;
        uVar43 = *(undefined8 *)param_6[6];
        uVar51 = *(undefined8 *)(param_6[6] + 8);
        iVar12 = (int)sVar94;
        iVar27 = (int)sVar94;
        iVar13 = (int)sVar95;
        iVar28 = (int)sVar95;
        iVar14 = (int)sVar95;
        iVar29 = (int)sVar95;
        uVar44 = *(undefined8 *)param_6[7];
        uVar52 = *(undefined8 *)(param_6[7] + 8);
        param_6 = param_6 + 8;
        iVar15 = (int)sVar96;
        auVar57._0_4_ =
             auVar57._0_4_ + (short)(char)uVar40 * iVar1 + (short)(char)uVar98 * iVar3 +
             (short)(char)uVar48 * iVar5 + (short)(char)uVar41 * iVar7 +
             (short)(char)uVar100 * iVar9 + (short)(char)uVar50 * iVar11 +
             (short)(char)uVar43 * iVar13 + (short)(char)uVar44 * iVar15;
        auVar57._4_4_ =
             iVar63 + (short)(char)((ulong)uVar40 >> 8) * iVar1 +
             (short)(char)((ulong)uVar98 >> 8) * iVar3 + (short)(char)((ulong)uVar48 >> 8) * iVar5 +
             (short)(char)((ulong)uVar41 >> 8) * iVar7 + (short)(char)((ulong)uVar100 >> 8) * iVar9
             + (short)(char)((ulong)uVar50 >> 8) * iVar11 +
             (short)(char)((ulong)uVar43 >> 8) * iVar13 + (short)(char)((ulong)uVar44 >> 8) * iVar15
        ;
        auVar57._8_4_ =
             iVar64 + (short)(char)((ulong)uVar40 >> 0x10) * iVar1 +
             (short)(char)((ulong)uVar98 >> 0x10) * iVar3 +
             (short)(char)((ulong)uVar48 >> 0x10) * iVar5 +
             (short)(char)((ulong)uVar41 >> 0x10) * iVar7 +
             (short)(char)((ulong)uVar100 >> 0x10) * iVar9 +
             (short)(char)((ulong)uVar50 >> 0x10) * iVar11 +
             (short)(char)((ulong)uVar43 >> 0x10) * iVar13 +
             (short)(char)((ulong)uVar44 >> 0x10) * iVar15;
        auVar57._12_4_ =
             iVar65 + (short)(char)((ulong)uVar40 >> 0x18) * iVar1 +
             (short)(char)((ulong)uVar98 >> 0x18) * iVar3 +
             (short)(char)((ulong)uVar48 >> 0x18) * iVar5 +
             (short)(char)((ulong)uVar41 >> 0x18) * iVar7 +
             (short)(char)((ulong)uVar100 >> 0x18) * iVar9 +
             (short)(char)((ulong)uVar50 >> 0x18) * iVar11 +
             (short)(char)((ulong)uVar43 >> 0x18) * iVar13 +
             (short)(char)((ulong)uVar44 >> 0x18) * iVar15;
        iVar1 = (int)sVar96;
        auVar66._0_4_ =
             auVar66._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar16 +
             (short)(char)((ulong)uVar98 >> 0x20) * iVar18 +
             (short)(char)((ulong)uVar48 >> 0x20) * iVar20 +
             (short)(char)((ulong)uVar41 >> 0x20) * iVar22 +
             (short)(char)((ulong)uVar100 >> 0x20) * iVar24 +
             (short)(char)((ulong)uVar50 >> 0x20) * iVar26 +
             (short)(char)((ulong)uVar43 >> 0x20) * iVar28 +
             (short)(char)((ulong)uVar44 >> 0x20) * iVar1;
        auVar66._4_4_ =
             iVar70 + (short)(char)((ulong)uVar40 >> 0x28) * iVar16 +
             (short)(char)((ulong)uVar98 >> 0x28) * iVar18 +
             (short)(char)((ulong)uVar48 >> 0x28) * iVar20 +
             (short)(char)((ulong)uVar41 >> 0x28) * iVar22 +
             (short)(char)((ulong)uVar100 >> 0x28) * iVar24 +
             (short)(char)((ulong)uVar50 >> 0x28) * iVar26 +
             (short)(char)((ulong)uVar43 >> 0x28) * iVar28 +
             (short)(char)((ulong)uVar44 >> 0x28) * iVar1;
        auVar66._8_4_ =
             iVar71 + (short)(char)((ulong)uVar40 >> 0x30) * iVar16 +
             (short)(char)((ulong)uVar98 >> 0x30) * iVar18 +
             (short)(char)((ulong)uVar48 >> 0x30) * iVar20 +
             (short)(char)((ulong)uVar41 >> 0x30) * iVar22 +
             (short)(char)((ulong)uVar100 >> 0x30) * iVar24 +
             (short)(char)((ulong)uVar50 >> 0x30) * iVar26 +
             (short)(char)((ulong)uVar43 >> 0x30) * iVar28 +
             (short)(char)((ulong)uVar44 >> 0x30) * iVar1;
        auVar66._12_4_ =
             iVar72 + (short)(char)((ulong)uVar40 >> 0x38) * iVar16 +
             (short)(char)((ulong)uVar98 >> 0x38) * iVar18 +
             (short)(char)((ulong)uVar48 >> 0x38) * iVar20 +
             (short)(char)((ulong)uVar41 >> 0x38) * iVar22 +
             (short)(char)((ulong)uVar100 >> 0x38) * iVar24 +
             (short)(char)((ulong)uVar50 >> 0x38) * iVar26 +
             (short)(char)((ulong)uVar43 >> 0x38) * iVar28 +
             (short)(char)((ulong)uVar44 >> 0x38) * iVar1;
        iVar1 = (int)sVar96;
        auVar73._0_4_ =
             auVar73._0_4_ + (short)(char)uVar47 * iVar2 + (short)(char)auVar62._0_8_ * iVar4 +
             (short)(char)uVar99 * iVar6 + (short)(char)uVar49 * iVar8 +
             (short)(char)uVar42 * iVar10 + (short)(char)uVar101 * iVar12 +
             (short)(char)uVar51 * iVar14 + (short)(char)uVar52 * iVar1;
        auVar73._4_4_ =
             iVar78 + (short)(char)((ulong)uVar47 >> 8) * iVar2 +
             (short)(char)((ulong)auVar62._0_8_ >> 8) * iVar4 +
             (short)(char)((ulong)uVar99 >> 8) * iVar6 + (short)(char)((ulong)uVar49 >> 8) * iVar8 +
             (short)(char)((ulong)uVar42 >> 8) * iVar10 +
             (short)(char)((ulong)uVar101 >> 8) * iVar12 +
             (short)(char)((ulong)uVar51 >> 8) * iVar14 + (short)(char)((ulong)uVar52 >> 8) * iVar1;
        auVar73._8_4_ =
             iVar79 + (short)(char)((ulong)uVar47 >> 0x10) * iVar2 +
             (short)(char)((ulong)auVar62._0_8_ >> 0x10) * iVar4 +
             (short)(char)((ulong)uVar99 >> 0x10) * iVar6 +
             (short)(char)((ulong)uVar49 >> 0x10) * iVar8 +
             (short)(char)((ulong)uVar42 >> 0x10) * iVar10 +
             (short)(char)((ulong)uVar101 >> 0x10) * iVar12 +
             (short)(char)((ulong)uVar51 >> 0x10) * iVar14 +
             (short)(char)((ulong)uVar52 >> 0x10) * iVar1;
        auVar73._12_4_ =
             iVar80 + (short)(char)((ulong)uVar47 >> 0x18) * iVar2 +
             (short)(char)((ulong)auVar62._0_8_ >> 0x18) * iVar4 +
             (short)(char)((ulong)uVar99 >> 0x18) * iVar6 +
             (short)(char)((ulong)uVar49 >> 0x18) * iVar8 +
             (short)(char)((ulong)uVar42 >> 0x18) * iVar10 +
             (short)(char)((ulong)uVar101 >> 0x18) * iVar12 +
             (short)(char)((ulong)uVar51 >> 0x18) * iVar14 +
             (short)(char)((ulong)uVar52 >> 0x18) * iVar1;
        iVar1 = (int)sVar96;
        auVar81._0_4_ =
             auVar81._0_4_ + (short)(char)((ulong)uVar47 >> 0x20) * iVar17 +
             (short)(char)((ulong)auVar62._0_8_ >> 0x20) * iVar19 +
             (short)(char)((ulong)uVar99 >> 0x20) * iVar21 +
             (short)(char)((ulong)uVar49 >> 0x20) * iVar23 +
             (short)(char)((ulong)uVar42 >> 0x20) * iVar25 +
             (short)(char)((ulong)uVar101 >> 0x20) * iVar27 +
             (short)(char)((ulong)uVar51 >> 0x20) * iVar29 +
             (short)(char)((ulong)uVar52 >> 0x20) * iVar1;
        auVar81._4_4_ =
             iVar84 + (short)(char)((ulong)uVar47 >> 0x28) * iVar17 +
             (short)(char)((ulong)auVar62._0_8_ >> 0x28) * iVar19 +
             (short)(char)((ulong)uVar99 >> 0x28) * iVar21 +
             (short)(char)((ulong)uVar49 >> 0x28) * iVar23 +
             (short)(char)((ulong)uVar42 >> 0x28) * iVar25 +
             (short)(char)((ulong)uVar101 >> 0x28) * iVar27 +
             (short)(char)((ulong)uVar51 >> 0x28) * iVar29 +
             (short)(char)((ulong)uVar52 >> 0x28) * iVar1;
        auVar81._8_4_ =
             iVar85 + (short)(char)((ulong)uVar47 >> 0x30) * iVar17 +
             (short)(char)((ulong)auVar62._0_8_ >> 0x30) * iVar19 +
             (short)(char)((ulong)uVar99 >> 0x30) * iVar21 +
             (short)(char)((ulong)uVar49 >> 0x30) * iVar23 +
             (short)(char)((ulong)uVar42 >> 0x30) * iVar25 +
             (short)(char)((ulong)uVar101 >> 0x30) * iVar27 +
             (short)(char)((ulong)uVar51 >> 0x30) * iVar29 +
             (short)(char)((ulong)uVar52 >> 0x30) * iVar1;
        auVar81._12_4_ =
             iVar86 + (short)(char)((ulong)uVar47 >> 0x38) * iVar17 +
             (short)(char)((ulong)auVar62._0_8_ >> 0x38) * iVar19 +
             (short)(char)((ulong)uVar99 >> 0x38) * iVar21 +
             (short)(char)((ulong)uVar49 >> 0x38) * iVar23 +
             (short)(char)((ulong)uVar42 >> 0x38) * iVar25 +
             (short)(char)((ulong)uVar101 >> 0x38) * iVar27 +
             (short)(char)((ulong)uVar51 >> 0x38) * iVar29 +
             (short)(char)((ulong)uVar52 >> 0x38) * iVar1;
        puVar54 = param_4;
      } while (7 < uVar55);
    }
    auVar61 = auVar57;
    auVar69 = auVar66;
    auVar77 = auVar73;
    auVar83 = auVar81;
    if (uVar55 != 0) {
      auVar62._0_8_ = *param_4;
      uVar40 = *(undefined8 *)*param_6;
      uVar41 = *(undefined8 *)(*param_6 + 8);
      param_4 = (undefined8 *)(uVar55 + (long)param_4);
      sVar87 = (short)(char)auVar62._0_8_;
      sVar88 = (short)(char)((ulong)auVar62._0_8_ >> 8);
      sVar89 = (short)(char)((ulong)auVar62._0_8_ >> 0x10);
      sVar91 = (short)(char)((ulong)auVar62._0_8_ >> 0x18);
      sVar93 = (short)(char)((ulong)auVar62._0_8_ >> 0x20);
      sVar94 = (short)(char)((ulong)auVar62._0_8_ >> 0x28);
      sVar95 = (short)(char)((ulong)auVar62._0_8_ >> 0x30);
      iVar1 = (int)sVar87;
      auVar61._0_4_ = auVar57._0_4_ + (short)(char)uVar40 * iVar1;
      auVar61._4_4_ = auVar57._4_4_ + (short)(char)((ulong)uVar40 >> 8) * iVar1;
      auVar61._8_4_ = auVar57._8_4_ + (short)(char)((ulong)uVar40 >> 0x10) * iVar1;
      auVar61._12_4_ = auVar57._12_4_ + (short)(char)((ulong)uVar40 >> 0x18) * iVar1;
      iVar1 = (int)sVar87;
      auVar69._0_4_ = auVar66._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar1;
      auVar69._4_4_ = auVar66._4_4_ + (short)(char)((ulong)uVar40 >> 0x28) * iVar1;
      auVar69._8_4_ = auVar66._8_4_ + (short)(char)((ulong)uVar40 >> 0x30) * iVar1;
      auVar69._12_4_ = auVar66._12_4_ + (short)(char)((ulong)uVar40 >> 0x38) * iVar1;
      iVar1 = (int)sVar87;
      auVar77._0_4_ = auVar73._0_4_ + (short)(char)uVar41 * iVar1;
      auVar77._4_4_ = auVar73._4_4_ + (short)(char)((ulong)uVar41 >> 8) * iVar1;
      auVar77._8_4_ = auVar73._8_4_ + (short)(char)((ulong)uVar41 >> 0x10) * iVar1;
      auVar77._12_4_ = auVar73._12_4_ + (short)(char)((ulong)uVar41 >> 0x18) * iVar1;
      iVar1 = (int)sVar87;
      auVar83._0_4_ = auVar81._0_4_ + (short)(char)((ulong)uVar41 >> 0x20) * iVar1;
      auVar83._4_4_ = auVar81._4_4_ + (short)(char)((ulong)uVar41 >> 0x28) * iVar1;
      auVar83._8_4_ = auVar81._8_4_ + (short)(char)((ulong)uVar41 >> 0x30) * iVar1;
      auVar83._12_4_ = auVar81._12_4_ + (short)(char)((ulong)uVar41 >> 0x38) * iVar1;
      if (uVar55 == 1) {
        param_6 = param_6 + 1;
      }
      else {
        auVar62._0_8_ = *(undefined8 *)param_6[1];
        uVar40 = *(undefined8 *)(param_6[1] + 8);
        iVar1 = (int)sVar88;
        auVar61._0_4_ = auVar61._0_4_ + (short)(char)auVar62._0_8_ * iVar1;
        auVar61._4_4_ = auVar61._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 8) * iVar1;
        auVar61._8_4_ = auVar61._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x10) * iVar1;
        auVar61._12_4_ = auVar61._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x18) * iVar1;
        iVar1 = (int)sVar88;
        auVar69._0_4_ = auVar69._0_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x20) * iVar1;
        auVar69._4_4_ = auVar69._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x28) * iVar1;
        auVar69._8_4_ = auVar69._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x30) * iVar1;
        auVar69._12_4_ = auVar69._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x38) * iVar1;
        iVar1 = (int)sVar88;
        auVar77._0_4_ = auVar77._0_4_ + (short)(char)uVar40 * iVar1;
        auVar77._4_4_ = auVar77._4_4_ + (short)(char)((ulong)uVar40 >> 8) * iVar1;
        auVar77._8_4_ = auVar77._8_4_ + (short)(char)((ulong)uVar40 >> 0x10) * iVar1;
        auVar77._12_4_ = auVar77._12_4_ + (short)(char)((ulong)uVar40 >> 0x18) * iVar1;
        iVar1 = (int)sVar88;
        auVar83._0_4_ = auVar83._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar1;
        auVar83._4_4_ = auVar83._4_4_ + (short)(char)((ulong)uVar40 >> 0x28) * iVar1;
        auVar83._8_4_ = auVar83._8_4_ + (short)(char)((ulong)uVar40 >> 0x30) * iVar1;
        auVar83._12_4_ = auVar83._12_4_ + (short)(char)((ulong)uVar40 >> 0x38) * iVar1;
        if (uVar55 < 3) {
          param_6 = param_6 + 2;
        }
        else {
          auVar62._0_8_ = *(undefined8 *)param_6[2];
          uVar40 = *(undefined8 *)(param_6[2] + 8);
          iVar1 = (int)sVar89;
          auVar61._0_4_ = auVar61._0_4_ + (short)(char)auVar62._0_8_ * iVar1;
          auVar61._4_4_ = auVar61._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 8) * iVar1;
          auVar61._8_4_ = auVar61._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x10) * iVar1;
          auVar61._12_4_ = auVar61._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x18) * iVar1;
          iVar1 = (int)sVar89;
          auVar69._0_4_ = auVar69._0_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x20) * iVar1;
          auVar69._4_4_ = auVar69._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x28) * iVar1;
          auVar69._8_4_ = auVar69._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x30) * iVar1;
          auVar69._12_4_ = auVar69._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x38) * iVar1;
          iVar1 = (int)sVar89;
          auVar77._0_4_ = auVar77._0_4_ + (short)(char)uVar40 * iVar1;
          auVar77._4_4_ = auVar77._4_4_ + (short)(char)((ulong)uVar40 >> 8) * iVar1;
          auVar77._8_4_ = auVar77._8_4_ + (short)(char)((ulong)uVar40 >> 0x10) * iVar1;
          auVar77._12_4_ = auVar77._12_4_ + (short)(char)((ulong)uVar40 >> 0x18) * iVar1;
          iVar1 = (int)sVar89;
          auVar83._0_4_ = auVar83._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar1;
          auVar83._4_4_ = auVar83._4_4_ + (short)(char)((ulong)uVar40 >> 0x28) * iVar1;
          auVar83._8_4_ = auVar83._8_4_ + (short)(char)((ulong)uVar40 >> 0x30) * iVar1;
          auVar83._12_4_ = auVar83._12_4_ + (short)(char)((ulong)uVar40 >> 0x38) * iVar1;
          if (uVar55 == 3) {
            param_6 = param_6 + 3;
          }
          else {
            auVar62._0_8_ = *(undefined8 *)param_6[3];
            uVar40 = *(undefined8 *)(param_6[3] + 8);
            iVar1 = (int)sVar91;
            auVar61._0_4_ = auVar61._0_4_ + (short)(char)auVar62._0_8_ * iVar1;
            auVar61._4_4_ = auVar61._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 8) * iVar1;
            auVar61._8_4_ = auVar61._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x10) * iVar1;
            auVar61._12_4_ = auVar61._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x18) * iVar1;
            iVar1 = (int)sVar91;
            auVar69._0_4_ = auVar69._0_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x20) * iVar1;
            auVar69._4_4_ = auVar69._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x28) * iVar1;
            auVar69._8_4_ = auVar69._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x30) * iVar1;
            auVar69._12_4_ = auVar69._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x38) * iVar1;
            iVar1 = (int)sVar91;
            auVar77._0_4_ = auVar77._0_4_ + (short)(char)uVar40 * iVar1;
            auVar77._4_4_ = auVar77._4_4_ + (short)(char)((ulong)uVar40 >> 8) * iVar1;
            auVar77._8_4_ = auVar77._8_4_ + (short)(char)((ulong)uVar40 >> 0x10) * iVar1;
            auVar77._12_4_ = auVar77._12_4_ + (short)(char)((ulong)uVar40 >> 0x18) * iVar1;
            iVar1 = (int)sVar91;
            auVar83._0_4_ = auVar83._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar1;
            auVar83._4_4_ = auVar83._4_4_ + (short)(char)((ulong)uVar40 >> 0x28) * iVar1;
            auVar83._8_4_ = auVar83._8_4_ + (short)(char)((ulong)uVar40 >> 0x30) * iVar1;
            auVar83._12_4_ = auVar83._12_4_ + (short)(char)((ulong)uVar40 >> 0x38) * iVar1;
            if (uVar55 < 5) {
              param_6 = param_6 + 4;
            }
            else {
              auVar62._0_8_ = *(undefined8 *)param_6[4];
              uVar40 = *(undefined8 *)(param_6[4] + 8);
              iVar1 = (int)sVar93;
              auVar61._0_4_ = auVar61._0_4_ + (short)(char)auVar62._0_8_ * iVar1;
              auVar61._4_4_ = auVar61._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 8) * iVar1;
              auVar61._8_4_ = auVar61._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x10) * iVar1;
              auVar61._12_4_ = auVar61._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x18) * iVar1;
              iVar1 = (int)sVar93;
              auVar69._0_4_ = auVar69._0_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x20) * iVar1;
              auVar69._4_4_ = auVar69._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x28) * iVar1;
              auVar69._8_4_ = auVar69._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x30) * iVar1;
              auVar69._12_4_ = auVar69._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x38) * iVar1;
              iVar1 = (int)sVar93;
              auVar77._0_4_ = auVar77._0_4_ + (short)(char)uVar40 * iVar1;
              auVar77._4_4_ = auVar77._4_4_ + (short)(char)((ulong)uVar40 >> 8) * iVar1;
              auVar77._8_4_ = auVar77._8_4_ + (short)(char)((ulong)uVar40 >> 0x10) * iVar1;
              auVar77._12_4_ = auVar77._12_4_ + (short)(char)((ulong)uVar40 >> 0x18) * iVar1;
              iVar1 = (int)sVar93;
              auVar83._0_4_ = auVar83._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar1;
              auVar83._4_4_ = auVar83._4_4_ + (short)(char)((ulong)uVar40 >> 0x28) * iVar1;
              auVar83._8_4_ = auVar83._8_4_ + (short)(char)((ulong)uVar40 >> 0x30) * iVar1;
              auVar83._12_4_ = auVar83._12_4_ + (short)(char)((ulong)uVar40 >> 0x38) * iVar1;
              if (uVar55 == 5) {
                param_6 = param_6 + 5;
              }
              else {
                auVar62._0_8_ = *(undefined8 *)param_6[5];
                uVar40 = *(undefined8 *)(param_6[5] + 8);
                iVar1 = (int)sVar94;
                auVar61._0_4_ = auVar61._0_4_ + (short)(char)auVar62._0_8_ * iVar1;
                auVar61._4_4_ = auVar61._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 8) * iVar1;
                auVar61._8_4_ = auVar61._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x10) * iVar1;
                auVar61._12_4_ =
                     auVar61._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x18) * iVar1;
                iVar1 = (int)sVar94;
                auVar69._0_4_ = auVar69._0_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x20) * iVar1;
                auVar69._4_4_ = auVar69._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x28) * iVar1;
                auVar69._8_4_ = auVar69._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x30) * iVar1;
                auVar69._12_4_ =
                     auVar69._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x38) * iVar1;
                iVar1 = (int)sVar94;
                auVar77._0_4_ = auVar77._0_4_ + (short)(char)uVar40 * iVar1;
                auVar77._4_4_ = auVar77._4_4_ + (short)(char)((ulong)uVar40 >> 8) * iVar1;
                auVar77._8_4_ = auVar77._8_4_ + (short)(char)((ulong)uVar40 >> 0x10) * iVar1;
                auVar77._12_4_ = auVar77._12_4_ + (short)(char)((ulong)uVar40 >> 0x18) * iVar1;
                iVar1 = (int)sVar94;
                auVar83._0_4_ = auVar83._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar1;
                auVar83._4_4_ = auVar83._4_4_ + (short)(char)((ulong)uVar40 >> 0x28) * iVar1;
                auVar83._8_4_ = auVar83._8_4_ + (short)(char)((ulong)uVar40 >> 0x30) * iVar1;
                auVar83._12_4_ = auVar83._12_4_ + (short)(char)((ulong)uVar40 >> 0x38) * iVar1;
                if (uVar55 < 7) {
                  param_6 = param_6 + 6;
                }
                else {
                  auVar62._0_8_ = *(undefined8 *)param_6[6];
                  uVar40 = *(undefined8 *)(param_6[6] + 8);
                  param_6 = param_6 + 7;
                  iVar1 = (int)sVar95;
                  auVar61._0_4_ = auVar61._0_4_ + (short)(char)auVar62._0_8_ * iVar1;
                  auVar61._4_4_ = auVar61._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 8) * iVar1;
                  auVar61._8_4_ =
                       auVar61._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x10) * iVar1;
                  auVar61._12_4_ =
                       auVar61._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x18) * iVar1;
                  iVar1 = (int)sVar95;
                  auVar69._0_4_ =
                       auVar69._0_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x20) * iVar1;
                  auVar69._4_4_ =
                       auVar69._4_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x28) * iVar1;
                  auVar69._8_4_ =
                       auVar69._8_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x30) * iVar1;
                  auVar69._12_4_ =
                       auVar69._12_4_ + (short)(char)((ulong)auVar62._0_8_ >> 0x38) * iVar1;
                  iVar1 = (int)sVar95;
                  auVar77._0_4_ = auVar77._0_4_ + (short)(char)uVar40 * iVar1;
                  auVar77._4_4_ = auVar77._4_4_ + (short)(char)((ulong)uVar40 >> 8) * iVar1;
                  auVar77._8_4_ = auVar77._8_4_ + (short)(char)((ulong)uVar40 >> 0x10) * iVar1;
                  auVar77._12_4_ = auVar77._12_4_ + (short)(char)((ulong)uVar40 >> 0x18) * iVar1;
                  iVar1 = (int)sVar95;
                  auVar83._0_4_ = auVar83._0_4_ + (short)(char)((ulong)uVar40 >> 0x20) * iVar1;
                  auVar83._4_4_ = auVar83._4_4_ + (short)(char)((ulong)uVar40 >> 0x28) * iVar1;
                  auVar83._8_4_ = auVar83._8_4_ + (short)(char)((ulong)uVar40 >> 0x30) * iVar1;
                  auVar83._12_4_ = auVar83._12_4_ + (short)(char)((ulong)uVar40 >> 0x38) * iVar1;
                }
              }
            }
          }
        }
      }
    }
    auVar62._0_8_ = *param_10;
    uVar40 = param_10[1];
    uVar97 = (undefined2)*(undefined8 *)((long)param_10 + 0xc);
    uVar31 = (undefined4)auVar62._0_8_;
    uVar90 = (undefined2)auVar62._0_8_;
    uVar92 = (undefined2)((ulong)auVar62._0_8_ >> 0x10);
    auVar32._4_2_ = uVar90;
    auVar32._0_4_ = uVar31;
    auVar32._6_2_ = uVar92;
    auVar32._8_2_ = uVar90;
    auVar32._10_2_ = uVar92;
    auVar32._12_2_ = uVar90;
    auVar32._14_2_ = uVar92;
    auVar57 = NEON_sqshl(auVar61,auVar32,4);
    auVar33._4_2_ = uVar90;
    auVar33._0_4_ = uVar31;
    auVar33._6_2_ = uVar92;
    auVar33._8_2_ = uVar90;
    auVar33._10_2_ = uVar92;
    auVar33._12_2_ = uVar90;
    auVar33._14_2_ = uVar92;
    auVar66 = NEON_sqshl(auVar69,auVar33,4);
    auVar34._4_2_ = uVar90;
    auVar34._0_4_ = uVar31;
    auVar34._6_2_ = uVar92;
    auVar34._8_2_ = uVar90;
    auVar34._10_2_ = uVar92;
    auVar34._12_2_ = uVar90;
    auVar34._14_2_ = uVar92;
    auVar73 = NEON_sqshl(auVar77,auVar34,4);
    auVar35._4_2_ = uVar90;
    auVar35._0_4_ = uVar31;
    auVar35._6_2_ = uVar92;
    auVar35._8_2_ = uVar90;
    auVar35._10_2_ = uVar92;
    auVar35._12_2_ = uVar90;
    auVar35._14_2_ = uVar92;
    auVar81 = NEON_sqshl(auVar83,auVar35,4);
    uVar31 = (undefined4)uVar40;
    uVar90 = (undefined2)uVar40;
    uVar92 = (undefined2)((ulong)uVar40 >> 0x10);
    iVar1 = (int)*(undefined8 *)((long)param_10 + 4);
    lVar30 = (long)iVar1;
    auVar58._4_4_ = (int)((ulong)(auVar57._4_4_ * lVar30 * 2) >> 0x20);
    auVar58._0_4_ = (int)((ulong)(auVar57._0_4_ * lVar30 * 2) >> 0x20);
    auVar58._8_4_ = (int)((ulong)(auVar57._8_4_ * lVar30 * 2) >> 0x20);
    auVar58._12_4_ = (int)((ulong)(auVar57._12_4_ * lVar30 * 2) >> 0x20);
    lVar30 = (long)iVar1;
    auVar67._4_4_ = (int)((ulong)(auVar66._4_4_ * lVar30 * 2) >> 0x20);
    auVar67._0_4_ = (int)((ulong)(auVar66._0_4_ * lVar30 * 2) >> 0x20);
    auVar67._8_4_ = (int)((ulong)(auVar66._8_4_ * lVar30 * 2) >> 0x20);
    auVar67._12_4_ = (int)((ulong)(auVar66._12_4_ * lVar30 * 2) >> 0x20);
    lVar30 = (long)iVar1;
    auVar74._4_4_ = (int)((ulong)(auVar73._4_4_ * lVar30 * 2) >> 0x20);
    auVar74._0_4_ = (int)((ulong)(auVar73._0_4_ * lVar30 * 2) >> 0x20);
    auVar74._8_4_ = (int)((ulong)(auVar73._8_4_ * lVar30 * 2) >> 0x20);
    auVar74._12_4_ = (int)((ulong)(auVar73._12_4_ * lVar30 * 2) >> 0x20);
    auVar36._4_2_ = uVar90;
    auVar36._0_4_ = uVar31;
    auVar36._6_2_ = uVar92;
    auVar36._8_2_ = uVar90;
    auVar36._10_2_ = uVar92;
    auVar36._12_2_ = uVar90;
    auVar36._14_2_ = uVar92;
    auVar57 = NEON_srshl(auVar58,auVar36,4);
    lVar30 = (long)iVar1;
    auVar82._4_4_ = (int)((ulong)(auVar81._4_4_ * lVar30 * 2) >> 0x20);
    auVar82._0_4_ = (int)((ulong)(auVar81._0_4_ * lVar30 * 2) >> 0x20);
    auVar82._8_4_ = (int)((ulong)(auVar81._8_4_ * lVar30 * 2) >> 0x20);
    auVar82._12_4_ = (int)((ulong)(auVar81._12_4_ * lVar30 * 2) >> 0x20);
    auVar37._4_2_ = uVar90;
    auVar37._0_4_ = uVar31;
    auVar37._6_2_ = uVar92;
    auVar37._8_2_ = uVar90;
    auVar37._10_2_ = uVar92;
    auVar37._12_2_ = uVar90;
    auVar37._14_2_ = uVar92;
    auVar66 = NEON_srshl(auVar67,auVar37,4);
    auVar38._4_2_ = uVar90;
    auVar38._0_4_ = uVar31;
    auVar38._6_2_ = uVar92;
    auVar38._8_2_ = uVar90;
    auVar38._10_2_ = uVar92;
    auVar38._12_2_ = uVar90;
    auVar38._14_2_ = uVar92;
    auVar73 = NEON_srshl(auVar74,auVar38,4);
    auVar59._8_8_ = auVar57._8_8_;
    auVar59._0_8_ = NEON_sqxtn(auVar57._0_8_,auVar57,4);
    auVar39._4_2_ = uVar90;
    auVar39._0_4_ = uVar31;
    auVar39._6_2_ = uVar92;
    auVar39._8_2_ = uVar90;
    auVar39._10_2_ = uVar92;
    auVar39._12_2_ = uVar90;
    auVar39._14_2_ = uVar92;
    auVar81 = NEON_srshl(auVar82,auVar39,4);
    auVar75._8_8_ = auVar73._8_8_;
    auVar75._0_8_ = NEON_sqxtn(auVar73._0_8_,auVar73,4);
    auVar57 = NEON_sqxtn2(auVar59,auVar66,4);
    auVar66 = NEON_sqxtn2(auVar75,auVar81,4);
    auVar45._2_2_ = uVar97;
    auVar45._0_2_ = uVar97;
    auVar45._4_2_ = uVar97;
    auVar45._6_2_ = uVar97;
    auVar45._8_2_ = uVar97;
    auVar45._10_2_ = uVar97;
    auVar45._12_2_ = uVar97;
    auVar45._14_2_ = uVar97;
    auVar57 = NEON_sqadd(auVar57,auVar45,2);
    auVar46._2_2_ = uVar97;
    auVar46._0_2_ = uVar97;
    auVar46._4_2_ = uVar97;
    auVar46._6_2_ = uVar97;
    auVar46._8_2_ = uVar97;
    auVar46._10_2_ = uVar97;
    auVar46._12_2_ = uVar97;
    auVar46._14_2_ = uVar97;
    auVar66 = NEON_sqadd(auVar66,auVar46,2);
    auVar60._8_8_ = auVar57._8_8_;
    auVar60._0_8_ = NEON_sqxtn(auVar57._0_8_,auVar57,2);
    auVar57 = NEON_sqxtn2(auVar60,auVar66,2);
    uVar56 = *(undefined1 *)((long)param_10 + 0xe);
    auVar68[1] = uVar56;
    auVar68[0] = uVar56;
    auVar68[2] = uVar56;
    auVar68[3] = uVar56;
    auVar68[4] = uVar56;
    auVar68[5] = uVar56;
    auVar68[6] = uVar56;
    auVar68[7] = uVar56;
    auVar68[8] = uVar56;
    auVar68[9] = uVar56;
    auVar68[10] = uVar56;
    auVar68[0xb] = uVar56;
    auVar68[0xc] = uVar56;
    auVar68[0xd] = uVar56;
    auVar68[0xe] = uVar56;
    auVar68[0xf] = uVar56;
    uVar56 = *(undefined1 *)((long)param_10 + 0xf);
    auVar76[1] = uVar56;
    auVar76[0] = uVar56;
    auVar76[2] = uVar56;
    auVar76[3] = uVar56;
    auVar76[4] = uVar56;
    auVar76[5] = uVar56;
    auVar76[6] = uVar56;
    auVar76[7] = uVar56;
    auVar76[8] = uVar56;
    auVar76[9] = uVar56;
    auVar76[10] = uVar56;
    auVar76[0xb] = uVar56;
    auVar76[0xc] = uVar56;
    auVar76[0xd] = uVar56;
    auVar76[0xe] = uVar56;
    auVar76[0xf] = uVar56;
    auVar57 = NEON_smax(auVar57,auVar68,1);
    auVar57 = NEON_smin(auVar57,auVar76,1);
    if (param_2 < 0x10) break;
    param_7[1] = auVar57._8_8_;
    *param_7 = auVar57._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 0x10;
    param_4 = (undefined8 *)((long)param_4 - param_3);
    if (param_2 == 0) {
      return;
    }
  }
  uVar53 = (uint)param_2;
  if ((uVar53 >> 3 & 1) != 0) {
    *param_7 = auVar57._0_8_;
    auVar57 = NEON_ext(auVar57,auVar57,8,1);
    param_7 = param_7 + 1;
  }
  auVar62._0_8_ = auVar57._0_8_;
  if ((uVar53 >> 2 & 1) != 0) {
    *(int *)param_7 = auVar57._0_4_;
    param_7 = (undefined8 *)((long)param_7 + 4);
    auVar62._8_8_ = auVar57._8_8_;
    auVar62._0_8_ = NEON_ext(auVar62._0_8_,auVar62._0_8_,4,1);
    auVar57 = auVar62;
  }
  if ((uVar53 >> 1 & 1) == 0) {
    uVar56 = auVar57[0];
  }
  else {
    *(short *)param_7 = (short)auVar62._0_8_;
    param_7 = (undefined8 *)((long)param_7 + 2);
    auVar62._0_8_ = NEON_ext(auVar62._0_8_,auVar62._0_8_,2,1);
    uVar56 = (undefined1)auVar62._0_8_;
  }
  if ((param_2 & 1) == 0) {
    return;
  }
  *(undefined1 *)param_7 = uVar56;
  return;
}


// ==== 01855ae4  FUN_01855ae4  size=848

void FUN_01855ae4(undefined8 param_1,ulong param_2,ulong param_3,long param_4,undefined8 *param_5,
                 undefined1 (*param_6) [16],undefined8 *param_7,undefined8 param_8,long param_9,
                 long param_10,undefined8 *param_11,undefined8 *param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  uint uVar48;
  undefined8 *puVar49;
  long lVar50;
  ulong uVar51;
  undefined8 *puVar52;
  undefined1 uVar53;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  int iVar67;
  int iVar68;
  int iVar69;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  int iVar75;
  int iVar76;
  int iVar77;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  int iVar81;
  int iVar82;
  int iVar83;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  short sVar84;
  short sVar85;
  short sVar86;
  undefined2 uVar87;
  short sVar88;
  undefined2 uVar89;
  short sVar90;
  short sVar91;
  short sVar92;
  short sVar93;
  undefined2 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  
  while( true ) {
    auVar55 = *param_6;
    auVar64 = param_6[1];
    auVar71 = param_6[2];
    auVar79 = param_6[3];
    param_6 = param_6 + 4;
    lVar50 = param_4;
    do {
      puVar49 = param_5 + 1;
      param_5 = (undefined8 *)*param_5;
      if (param_5 != param_11) {
        param_5 = (undefined8 *)((long)param_5 + param_10);
      }
      uVar51 = param_3;
      puVar52 = param_5;
      auVar54 = auVar55;
      auVar63 = auVar64;
      auVar70 = auVar71;
      auVar78 = auVar79;
      if (7 < param_3) {
        do {
          param_5 = puVar52 + 1;
          auVar59._0_8_ = *puVar52;
          uVar35 = *(undefined8 *)*param_6;
          uVar42 = *(undefined8 *)(*param_6 + 8);
          uVar51 = uVar51 - 8;
          sVar84 = (short)(char)auVar59._0_8_;
          sVar85 = (short)(char)((ulong)auVar59._0_8_ >> 8);
          sVar86 = (short)(char)((ulong)auVar59._0_8_ >> 0x10);
          sVar88 = (short)(char)((ulong)auVar59._0_8_ >> 0x18);
          sVar90 = (short)(char)((ulong)auVar59._0_8_ >> 0x20);
          sVar91 = (short)(char)((ulong)auVar59._0_8_ >> 0x28);
          sVar92 = (short)(char)((ulong)auVar59._0_8_ >> 0x30);
          sVar93 = (short)(char)((ulong)auVar59._0_8_ >> 0x38);
          iVar1 = (int)sVar84;
          iVar60 = auVar55._4_4_;
          iVar61 = auVar55._8_4_;
          iVar62 = auVar55._12_4_;
          iVar16 = (int)sVar84;
          iVar67 = auVar64._4_4_;
          iVar68 = auVar64._8_4_;
          iVar69 = auVar64._12_4_;
          uVar95 = *(undefined8 *)param_6[1];
          auVar59._0_8_ = *(undefined8 *)(param_6[1] + 8);
          iVar2 = (int)sVar84;
          iVar75 = auVar71._4_4_;
          iVar76 = auVar71._8_4_;
          iVar77 = auVar71._12_4_;
          iVar17 = (int)sVar84;
          iVar81 = auVar79._4_4_;
          iVar82 = auVar79._8_4_;
          iVar83 = auVar79._12_4_;
          iVar3 = (int)sVar85;
          iVar18 = (int)sVar85;
          uVar43 = *(undefined8 *)param_6[2];
          uVar96 = *(undefined8 *)(param_6[2] + 8);
          iVar4 = (int)sVar85;
          iVar19 = (int)sVar85;
          iVar5 = (int)sVar86;
          iVar20 = (int)sVar86;
          uVar36 = *(undefined8 *)param_6[3];
          uVar44 = *(undefined8 *)(param_6[3] + 8);
          iVar6 = (int)sVar86;
          iVar21 = (int)sVar86;
          iVar7 = (int)sVar88;
          iVar22 = (int)sVar88;
          uVar97 = *(undefined8 *)param_6[4];
          uVar37 = *(undefined8 *)(param_6[4] + 8);
          iVar8 = (int)sVar88;
          iVar23 = (int)sVar88;
          iVar9 = (int)sVar90;
          iVar24 = (int)sVar90;
          uVar45 = *(undefined8 *)param_6[5];
          uVar98 = *(undefined8 *)(param_6[5] + 8);
          iVar10 = (int)sVar90;
          iVar25 = (int)sVar90;
          iVar11 = (int)sVar91;
          iVar26 = (int)sVar91;
          uVar38 = *(undefined8 *)param_6[6];
          uVar46 = *(undefined8 *)(param_6[6] + 8);
          iVar12 = (int)sVar91;
          iVar27 = (int)sVar91;
          iVar13 = (int)sVar92;
          iVar28 = (int)sVar92;
          iVar14 = (int)sVar92;
          iVar29 = (int)sVar92;
          uVar39 = *(undefined8 *)param_6[7];
          uVar47 = *(undefined8 *)(param_6[7] + 8);
          param_6 = param_6 + 8;
          iVar15 = (int)sVar93;
          auVar55._0_4_ =
               auVar55._0_4_ + (short)(char)uVar35 * iVar1 + (short)(char)uVar95 * iVar3 +
               (short)(char)uVar43 * iVar5 + (short)(char)uVar36 * iVar7 +
               (short)(char)uVar97 * iVar9 + (short)(char)uVar45 * iVar11 +
               (short)(char)uVar38 * iVar13 + (short)(char)uVar39 * iVar15;
          auVar55._4_4_ =
               iVar60 + (short)(char)((ulong)uVar35 >> 8) * iVar1 +
               (short)(char)((ulong)uVar95 >> 8) * iVar3 + (short)(char)((ulong)uVar43 >> 8) * iVar5
               + (short)(char)((ulong)uVar36 >> 8) * iVar7 +
               (short)(char)((ulong)uVar97 >> 8) * iVar9 +
               (short)(char)((ulong)uVar45 >> 8) * iVar11 +
               (short)(char)((ulong)uVar38 >> 8) * iVar13 +
               (short)(char)((ulong)uVar39 >> 8) * iVar15;
          auVar55._8_4_ =
               iVar61 + (short)(char)((ulong)uVar35 >> 0x10) * iVar1 +
               (short)(char)((ulong)uVar95 >> 0x10) * iVar3 +
               (short)(char)((ulong)uVar43 >> 0x10) * iVar5 +
               (short)(char)((ulong)uVar36 >> 0x10) * iVar7 +
               (short)(char)((ulong)uVar97 >> 0x10) * iVar9 +
               (short)(char)((ulong)uVar45 >> 0x10) * iVar11 +
               (short)(char)((ulong)uVar38 >> 0x10) * iVar13 +
               (short)(char)((ulong)uVar39 >> 0x10) * iVar15;
          auVar55._12_4_ =
               iVar62 + (short)(char)((ulong)uVar35 >> 0x18) * iVar1 +
               (short)(char)((ulong)uVar95 >> 0x18) * iVar3 +
               (short)(char)((ulong)uVar43 >> 0x18) * iVar5 +
               (short)(char)((ulong)uVar36 >> 0x18) * iVar7 +
               (short)(char)((ulong)uVar97 >> 0x18) * iVar9 +
               (short)(char)((ulong)uVar45 >> 0x18) * iVar11 +
               (short)(char)((ulong)uVar38 >> 0x18) * iVar13 +
               (short)(char)((ulong)uVar39 >> 0x18) * iVar15;
          iVar1 = (int)sVar93;
          auVar64._0_4_ =
               auVar64._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar16 +
               (short)(char)((ulong)uVar95 >> 0x20) * iVar18 +
               (short)(char)((ulong)uVar43 >> 0x20) * iVar20 +
               (short)(char)((ulong)uVar36 >> 0x20) * iVar22 +
               (short)(char)((ulong)uVar97 >> 0x20) * iVar24 +
               (short)(char)((ulong)uVar45 >> 0x20) * iVar26 +
               (short)(char)((ulong)uVar38 >> 0x20) * iVar28 +
               (short)(char)((ulong)uVar39 >> 0x20) * iVar1;
          auVar64._4_4_ =
               iVar67 + (short)(char)((ulong)uVar35 >> 0x28) * iVar16 +
               (short)(char)((ulong)uVar95 >> 0x28) * iVar18 +
               (short)(char)((ulong)uVar43 >> 0x28) * iVar20 +
               (short)(char)((ulong)uVar36 >> 0x28) * iVar22 +
               (short)(char)((ulong)uVar97 >> 0x28) * iVar24 +
               (short)(char)((ulong)uVar45 >> 0x28) * iVar26 +
               (short)(char)((ulong)uVar38 >> 0x28) * iVar28 +
               (short)(char)((ulong)uVar39 >> 0x28) * iVar1;
          auVar64._8_4_ =
               iVar68 + (short)(char)((ulong)uVar35 >> 0x30) * iVar16 +
               (short)(char)((ulong)uVar95 >> 0x30) * iVar18 +
               (short)(char)((ulong)uVar43 >> 0x30) * iVar20 +
               (short)(char)((ulong)uVar36 >> 0x30) * iVar22 +
               (short)(char)((ulong)uVar97 >> 0x30) * iVar24 +
               (short)(char)((ulong)uVar45 >> 0x30) * iVar26 +
               (short)(char)((ulong)uVar38 >> 0x30) * iVar28 +
               (short)(char)((ulong)uVar39 >> 0x30) * iVar1;
          auVar64._12_4_ =
               iVar69 + (short)(char)((ulong)uVar35 >> 0x38) * iVar16 +
               (short)(char)((ulong)uVar95 >> 0x38) * iVar18 +
               (short)(char)((ulong)uVar43 >> 0x38) * iVar20 +
               (short)(char)((ulong)uVar36 >> 0x38) * iVar22 +
               (short)(char)((ulong)uVar97 >> 0x38) * iVar24 +
               (short)(char)((ulong)uVar45 >> 0x38) * iVar26 +
               (short)(char)((ulong)uVar38 >> 0x38) * iVar28 +
               (short)(char)((ulong)uVar39 >> 0x38) * iVar1;
          iVar1 = (int)sVar93;
          auVar71._0_4_ =
               auVar71._0_4_ + (short)(char)uVar42 * iVar2 + (short)(char)auVar59._0_8_ * iVar4 +
               (short)(char)uVar96 * iVar6 + (short)(char)uVar44 * iVar8 +
               (short)(char)uVar37 * iVar10 + (short)(char)uVar98 * iVar12 +
               (short)(char)uVar46 * iVar14 + (short)(char)uVar47 * iVar1;
          auVar71._4_4_ =
               iVar75 + (short)(char)((ulong)uVar42 >> 8) * iVar2 +
               (short)(char)((ulong)auVar59._0_8_ >> 8) * iVar4 +
               (short)(char)((ulong)uVar96 >> 8) * iVar6 + (short)(char)((ulong)uVar44 >> 8) * iVar8
               + (short)(char)((ulong)uVar37 >> 8) * iVar10 +
               (short)(char)((ulong)uVar98 >> 8) * iVar12 +
               (short)(char)((ulong)uVar46 >> 8) * iVar14 +
               (short)(char)((ulong)uVar47 >> 8) * iVar1;
          auVar71._8_4_ =
               iVar76 + (short)(char)((ulong)uVar42 >> 0x10) * iVar2 +
               (short)(char)((ulong)auVar59._0_8_ >> 0x10) * iVar4 +
               (short)(char)((ulong)uVar96 >> 0x10) * iVar6 +
               (short)(char)((ulong)uVar44 >> 0x10) * iVar8 +
               (short)(char)((ulong)uVar37 >> 0x10) * iVar10 +
               (short)(char)((ulong)uVar98 >> 0x10) * iVar12 +
               (short)(char)((ulong)uVar46 >> 0x10) * iVar14 +
               (short)(char)((ulong)uVar47 >> 0x10) * iVar1;
          auVar71._12_4_ =
               iVar77 + (short)(char)((ulong)uVar42 >> 0x18) * iVar2 +
               (short)(char)((ulong)auVar59._0_8_ >> 0x18) * iVar4 +
               (short)(char)((ulong)uVar96 >> 0x18) * iVar6 +
               (short)(char)((ulong)uVar44 >> 0x18) * iVar8 +
               (short)(char)((ulong)uVar37 >> 0x18) * iVar10 +
               (short)(char)((ulong)uVar98 >> 0x18) * iVar12 +
               (short)(char)((ulong)uVar46 >> 0x18) * iVar14 +
               (short)(char)((ulong)uVar47 >> 0x18) * iVar1;
          iVar1 = (int)sVar93;
          auVar79._0_4_ =
               auVar79._0_4_ + (short)(char)((ulong)uVar42 >> 0x20) * iVar17 +
               (short)(char)((ulong)auVar59._0_8_ >> 0x20) * iVar19 +
               (short)(char)((ulong)uVar96 >> 0x20) * iVar21 +
               (short)(char)((ulong)uVar44 >> 0x20) * iVar23 +
               (short)(char)((ulong)uVar37 >> 0x20) * iVar25 +
               (short)(char)((ulong)uVar98 >> 0x20) * iVar27 +
               (short)(char)((ulong)uVar46 >> 0x20) * iVar29 +
               (short)(char)((ulong)uVar47 >> 0x20) * iVar1;
          auVar79._4_4_ =
               iVar81 + (short)(char)((ulong)uVar42 >> 0x28) * iVar17 +
               (short)(char)((ulong)auVar59._0_8_ >> 0x28) * iVar19 +
               (short)(char)((ulong)uVar96 >> 0x28) * iVar21 +
               (short)(char)((ulong)uVar44 >> 0x28) * iVar23 +
               (short)(char)((ulong)uVar37 >> 0x28) * iVar25 +
               (short)(char)((ulong)uVar98 >> 0x28) * iVar27 +
               (short)(char)((ulong)uVar46 >> 0x28) * iVar29 +
               (short)(char)((ulong)uVar47 >> 0x28) * iVar1;
          auVar79._8_4_ =
               iVar82 + (short)(char)((ulong)uVar42 >> 0x30) * iVar17 +
               (short)(char)((ulong)auVar59._0_8_ >> 0x30) * iVar19 +
               (short)(char)((ulong)uVar96 >> 0x30) * iVar21 +
               (short)(char)((ulong)uVar44 >> 0x30) * iVar23 +
               (short)(char)((ulong)uVar37 >> 0x30) * iVar25 +
               (short)(char)((ulong)uVar98 >> 0x30) * iVar27 +
               (short)(char)((ulong)uVar46 >> 0x30) * iVar29 +
               (short)(char)((ulong)uVar47 >> 0x30) * iVar1;
          auVar79._12_4_ =
               iVar83 + (short)(char)((ulong)uVar42 >> 0x38) * iVar17 +
               (short)(char)((ulong)auVar59._0_8_ >> 0x38) * iVar19 +
               (short)(char)((ulong)uVar96 >> 0x38) * iVar21 +
               (short)(char)((ulong)uVar44 >> 0x38) * iVar23 +
               (short)(char)((ulong)uVar37 >> 0x38) * iVar25 +
               (short)(char)((ulong)uVar98 >> 0x38) * iVar27 +
               (short)(char)((ulong)uVar46 >> 0x38) * iVar29 +
               (short)(char)((ulong)uVar47 >> 0x38) * iVar1;
          puVar52 = param_5;
          auVar54 = auVar55;
          auVar63 = auVar64;
          auVar70 = auVar71;
          auVar78 = auVar79;
        } while (7 < uVar51);
      }
      auVar55 = auVar54;
      auVar64 = auVar63;
      auVar71 = auVar70;
      auVar79 = auVar78;
      if (uVar51 != 0) {
        auVar59._0_8_ = *param_5;
        uVar35 = *(undefined8 *)*param_6;
        uVar36 = *(undefined8 *)(*param_6 + 8);
        sVar84 = (short)(char)auVar59._0_8_;
        sVar85 = (short)(char)((ulong)auVar59._0_8_ >> 8);
        sVar86 = (short)(char)((ulong)auVar59._0_8_ >> 0x10);
        sVar88 = (short)(char)((ulong)auVar59._0_8_ >> 0x18);
        sVar90 = (short)(char)((ulong)auVar59._0_8_ >> 0x20);
        sVar91 = (short)(char)((ulong)auVar59._0_8_ >> 0x28);
        sVar92 = (short)(char)((ulong)auVar59._0_8_ >> 0x30);
        iVar1 = (int)sVar84;
        auVar55._0_4_ = auVar54._0_4_ + (short)(char)uVar35 * iVar1;
        auVar55._4_4_ = auVar54._4_4_ + (short)(char)((ulong)uVar35 >> 8) * iVar1;
        auVar55._8_4_ = auVar54._8_4_ + (short)(char)((ulong)uVar35 >> 0x10) * iVar1;
        auVar55._12_4_ = auVar54._12_4_ + (short)(char)((ulong)uVar35 >> 0x18) * iVar1;
        iVar1 = (int)sVar84;
        auVar64._0_4_ = auVar63._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar1;
        auVar64._4_4_ = auVar63._4_4_ + (short)(char)((ulong)uVar35 >> 0x28) * iVar1;
        auVar64._8_4_ = auVar63._8_4_ + (short)(char)((ulong)uVar35 >> 0x30) * iVar1;
        auVar64._12_4_ = auVar63._12_4_ + (short)(char)((ulong)uVar35 >> 0x38) * iVar1;
        iVar1 = (int)sVar84;
        auVar71._0_4_ = auVar70._0_4_ + (short)(char)uVar36 * iVar1;
        auVar71._4_4_ = auVar70._4_4_ + (short)(char)((ulong)uVar36 >> 8) * iVar1;
        auVar71._8_4_ = auVar70._8_4_ + (short)(char)((ulong)uVar36 >> 0x10) * iVar1;
        auVar71._12_4_ = auVar70._12_4_ + (short)(char)((ulong)uVar36 >> 0x18) * iVar1;
        iVar1 = (int)sVar84;
        auVar79._0_4_ = auVar78._0_4_ + (short)(char)((ulong)uVar36 >> 0x20) * iVar1;
        auVar79._4_4_ = auVar78._4_4_ + (short)(char)((ulong)uVar36 >> 0x28) * iVar1;
        auVar79._8_4_ = auVar78._8_4_ + (short)(char)((ulong)uVar36 >> 0x30) * iVar1;
        auVar79._12_4_ = auVar78._12_4_ + (short)(char)((ulong)uVar36 >> 0x38) * iVar1;
        if (uVar51 == 1) {
          param_6 = param_6 + 1;
        }
        else {
          auVar59._0_8_ = *(undefined8 *)param_6[1];
          uVar35 = *(undefined8 *)(param_6[1] + 8);
          iVar1 = (int)sVar85;
          auVar55._0_4_ = auVar55._0_4_ + (short)(char)auVar59._0_8_ * iVar1;
          auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 8) * iVar1;
          auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x10) * iVar1;
          auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x18) * iVar1;
          iVar1 = (int)sVar85;
          auVar64._0_4_ = auVar64._0_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x20) * iVar1;
          auVar64._4_4_ = auVar64._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x28) * iVar1;
          auVar64._8_4_ = auVar64._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x30) * iVar1;
          auVar64._12_4_ = auVar64._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x38) * iVar1;
          iVar1 = (int)sVar85;
          auVar71._0_4_ = auVar71._0_4_ + (short)(char)uVar35 * iVar1;
          auVar71._4_4_ = auVar71._4_4_ + (short)(char)((ulong)uVar35 >> 8) * iVar1;
          auVar71._8_4_ = auVar71._8_4_ + (short)(char)((ulong)uVar35 >> 0x10) * iVar1;
          auVar71._12_4_ = auVar71._12_4_ + (short)(char)((ulong)uVar35 >> 0x18) * iVar1;
          iVar1 = (int)sVar85;
          auVar79._0_4_ = auVar79._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar1;
          auVar79._4_4_ = auVar79._4_4_ + (short)(char)((ulong)uVar35 >> 0x28) * iVar1;
          auVar79._8_4_ = auVar79._8_4_ + (short)(char)((ulong)uVar35 >> 0x30) * iVar1;
          auVar79._12_4_ = auVar79._12_4_ + (short)(char)((ulong)uVar35 >> 0x38) * iVar1;
          if (uVar51 < 3) {
            param_6 = param_6 + 2;
          }
          else {
            auVar59._0_8_ = *(undefined8 *)param_6[2];
            uVar35 = *(undefined8 *)(param_6[2] + 8);
            iVar1 = (int)sVar86;
            auVar55._0_4_ = auVar55._0_4_ + (short)(char)auVar59._0_8_ * iVar1;
            auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 8) * iVar1;
            auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x10) * iVar1;
            auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x18) * iVar1;
            iVar1 = (int)sVar86;
            auVar64._0_4_ = auVar64._0_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x20) * iVar1;
            auVar64._4_4_ = auVar64._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x28) * iVar1;
            auVar64._8_4_ = auVar64._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x30) * iVar1;
            auVar64._12_4_ = auVar64._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x38) * iVar1;
            iVar1 = (int)sVar86;
            auVar71._0_4_ = auVar71._0_4_ + (short)(char)uVar35 * iVar1;
            auVar71._4_4_ = auVar71._4_4_ + (short)(char)((ulong)uVar35 >> 8) * iVar1;
            auVar71._8_4_ = auVar71._8_4_ + (short)(char)((ulong)uVar35 >> 0x10) * iVar1;
            auVar71._12_4_ = auVar71._12_4_ + (short)(char)((ulong)uVar35 >> 0x18) * iVar1;
            iVar1 = (int)sVar86;
            auVar79._0_4_ = auVar79._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar1;
            auVar79._4_4_ = auVar79._4_4_ + (short)(char)((ulong)uVar35 >> 0x28) * iVar1;
            auVar79._8_4_ = auVar79._8_4_ + (short)(char)((ulong)uVar35 >> 0x30) * iVar1;
            auVar79._12_4_ = auVar79._12_4_ + (short)(char)((ulong)uVar35 >> 0x38) * iVar1;
            if (uVar51 == 3) {
              param_6 = param_6 + 3;
            }
            else {
              auVar59._0_8_ = *(undefined8 *)param_6[3];
              uVar35 = *(undefined8 *)(param_6[3] + 8);
              iVar1 = (int)sVar88;
              auVar55._0_4_ = auVar55._0_4_ + (short)(char)auVar59._0_8_ * iVar1;
              auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 8) * iVar1;
              auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x10) * iVar1;
              auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x18) * iVar1;
              iVar1 = (int)sVar88;
              auVar64._0_4_ = auVar64._0_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x20) * iVar1;
              auVar64._4_4_ = auVar64._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x28) * iVar1;
              auVar64._8_4_ = auVar64._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x30) * iVar1;
              auVar64._12_4_ = auVar64._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x38) * iVar1;
              iVar1 = (int)sVar88;
              auVar71._0_4_ = auVar71._0_4_ + (short)(char)uVar35 * iVar1;
              auVar71._4_4_ = auVar71._4_4_ + (short)(char)((ulong)uVar35 >> 8) * iVar1;
              auVar71._8_4_ = auVar71._8_4_ + (short)(char)((ulong)uVar35 >> 0x10) * iVar1;
              auVar71._12_4_ = auVar71._12_4_ + (short)(char)((ulong)uVar35 >> 0x18) * iVar1;
              iVar1 = (int)sVar88;
              auVar79._0_4_ = auVar79._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar1;
              auVar79._4_4_ = auVar79._4_4_ + (short)(char)((ulong)uVar35 >> 0x28) * iVar1;
              auVar79._8_4_ = auVar79._8_4_ + (short)(char)((ulong)uVar35 >> 0x30) * iVar1;
              auVar79._12_4_ = auVar79._12_4_ + (short)(char)((ulong)uVar35 >> 0x38) * iVar1;
              if (uVar51 < 5) {
                param_6 = param_6 + 4;
              }
              else {
                auVar59._0_8_ = *(undefined8 *)param_6[4];
                uVar35 = *(undefined8 *)(param_6[4] + 8);
                iVar1 = (int)sVar90;
                auVar55._0_4_ = auVar55._0_4_ + (short)(char)auVar59._0_8_ * iVar1;
                auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 8) * iVar1;
                auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x10) * iVar1;
                auVar55._12_4_ =
                     auVar55._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x18) * iVar1;
                iVar1 = (int)sVar90;
                auVar64._0_4_ = auVar64._0_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x20) * iVar1;
                auVar64._4_4_ = auVar64._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x28) * iVar1;
                auVar64._8_4_ = auVar64._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x30) * iVar1;
                auVar64._12_4_ =
                     auVar64._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x38) * iVar1;
                iVar1 = (int)sVar90;
                auVar71._0_4_ = auVar71._0_4_ + (short)(char)uVar35 * iVar1;
                auVar71._4_4_ = auVar71._4_4_ + (short)(char)((ulong)uVar35 >> 8) * iVar1;
                auVar71._8_4_ = auVar71._8_4_ + (short)(char)((ulong)uVar35 >> 0x10) * iVar1;
                auVar71._12_4_ = auVar71._12_4_ + (short)(char)((ulong)uVar35 >> 0x18) * iVar1;
                iVar1 = (int)sVar90;
                auVar79._0_4_ = auVar79._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar1;
                auVar79._4_4_ = auVar79._4_4_ + (short)(char)((ulong)uVar35 >> 0x28) * iVar1;
                auVar79._8_4_ = auVar79._8_4_ + (short)(char)((ulong)uVar35 >> 0x30) * iVar1;
                auVar79._12_4_ = auVar79._12_4_ + (short)(char)((ulong)uVar35 >> 0x38) * iVar1;
                if (uVar51 == 5) {
                  param_6 = param_6 + 5;
                }
                else {
                  auVar59._0_8_ = *(undefined8 *)param_6[5];
                  uVar35 = *(undefined8 *)(param_6[5] + 8);
                  iVar1 = (int)sVar91;
                  auVar55._0_4_ = auVar55._0_4_ + (short)(char)auVar59._0_8_ * iVar1;
                  auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 8) * iVar1;
                  auVar55._8_4_ =
                       auVar55._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x10) * iVar1;
                  auVar55._12_4_ =
                       auVar55._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x18) * iVar1;
                  iVar1 = (int)sVar91;
                  auVar64._0_4_ =
                       auVar64._0_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x20) * iVar1;
                  auVar64._4_4_ =
                       auVar64._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x28) * iVar1;
                  auVar64._8_4_ =
                       auVar64._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x30) * iVar1;
                  auVar64._12_4_ =
                       auVar64._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x38) * iVar1;
                  iVar1 = (int)sVar91;
                  auVar71._0_4_ = auVar71._0_4_ + (short)(char)uVar35 * iVar1;
                  auVar71._4_4_ = auVar71._4_4_ + (short)(char)((ulong)uVar35 >> 8) * iVar1;
                  auVar71._8_4_ = auVar71._8_4_ + (short)(char)((ulong)uVar35 >> 0x10) * iVar1;
                  auVar71._12_4_ = auVar71._12_4_ + (short)(char)((ulong)uVar35 >> 0x18) * iVar1;
                  iVar1 = (int)sVar91;
                  auVar79._0_4_ = auVar79._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar1;
                  auVar79._4_4_ = auVar79._4_4_ + (short)(char)((ulong)uVar35 >> 0x28) * iVar1;
                  auVar79._8_4_ = auVar79._8_4_ + (short)(char)((ulong)uVar35 >> 0x30) * iVar1;
                  auVar79._12_4_ = auVar79._12_4_ + (short)(char)((ulong)uVar35 >> 0x38) * iVar1;
                  if (uVar51 < 7) {
                    param_6 = param_6 + 6;
                  }
                  else {
                    auVar59._0_8_ = *(undefined8 *)param_6[6];
                    uVar35 = *(undefined8 *)(param_6[6] + 8);
                    param_6 = param_6 + 7;
                    iVar1 = (int)sVar92;
                    auVar55._0_4_ = auVar55._0_4_ + (short)(char)auVar59._0_8_ * iVar1;
                    auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 8) * iVar1
                    ;
                    auVar55._8_4_ =
                         auVar55._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x10) * iVar1;
                    auVar55._12_4_ =
                         auVar55._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x18) * iVar1;
                    iVar1 = (int)sVar92;
                    auVar64._0_4_ =
                         auVar64._0_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x20) * iVar1;
                    auVar64._4_4_ =
                         auVar64._4_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x28) * iVar1;
                    auVar64._8_4_ =
                         auVar64._8_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x30) * iVar1;
                    auVar64._12_4_ =
                         auVar64._12_4_ + (short)(char)((ulong)auVar59._0_8_ >> 0x38) * iVar1;
                    iVar1 = (int)sVar92;
                    auVar71._0_4_ = auVar71._0_4_ + (short)(char)uVar35 * iVar1;
                    auVar71._4_4_ = auVar71._4_4_ + (short)(char)((ulong)uVar35 >> 8) * iVar1;
                    auVar71._8_4_ = auVar71._8_4_ + (short)(char)((ulong)uVar35 >> 0x10) * iVar1;
                    auVar71._12_4_ = auVar71._12_4_ + (short)(char)((ulong)uVar35 >> 0x18) * iVar1;
                    iVar1 = (int)sVar92;
                    auVar79._0_4_ = auVar79._0_4_ + (short)(char)((ulong)uVar35 >> 0x20) * iVar1;
                    auVar79._4_4_ = auVar79._4_4_ + (short)(char)((ulong)uVar35 >> 0x28) * iVar1;
                    auVar79._8_4_ = auVar79._8_4_ + (short)(char)((ulong)uVar35 >> 0x30) * iVar1;
                    auVar79._12_4_ = auVar79._12_4_ + (short)(char)((ulong)uVar35 >> 0x38) * iVar1;
                  }
                }
              }
            }
          }
        }
      }
      lVar50 = lVar50 + -8;
      param_5 = puVar49;
    } while (lVar50 != 0);
    auVar59._0_8_ = *param_12;
    uVar35 = param_12[1];
    uVar94 = (undefined2)*(undefined8 *)((long)param_12 + 0xc);
    uVar30 = (undefined4)auVar59._0_8_;
    uVar87 = (undefined2)auVar59._0_8_;
    uVar89 = (undefined2)((ulong)auVar59._0_8_ >> 0x10);
    auVar54._4_2_ = uVar87;
    auVar54._0_4_ = uVar30;
    auVar54._6_2_ = uVar89;
    auVar54._8_2_ = uVar87;
    auVar54._10_2_ = uVar89;
    auVar54._12_2_ = uVar87;
    auVar54._14_2_ = uVar89;
    auVar55 = NEON_sqshl(auVar55,auVar54,4);
    auVar63._4_2_ = uVar87;
    auVar63._0_4_ = uVar30;
    auVar63._6_2_ = uVar89;
    auVar63._8_2_ = uVar87;
    auVar63._10_2_ = uVar89;
    auVar63._12_2_ = uVar87;
    auVar63._14_2_ = uVar89;
    auVar64 = NEON_sqshl(auVar64,auVar63,4);
    auVar70._4_2_ = uVar87;
    auVar70._0_4_ = uVar30;
    auVar70._6_2_ = uVar89;
    auVar70._8_2_ = uVar87;
    auVar70._10_2_ = uVar89;
    auVar70._12_2_ = uVar87;
    auVar70._14_2_ = uVar89;
    auVar71 = NEON_sqshl(auVar71,auVar70,4);
    auVar78._4_2_ = uVar87;
    auVar78._0_4_ = uVar30;
    auVar78._6_2_ = uVar89;
    auVar78._8_2_ = uVar87;
    auVar78._10_2_ = uVar89;
    auVar78._12_2_ = uVar87;
    auVar78._14_2_ = uVar89;
    auVar79 = NEON_sqshl(auVar79,auVar78,4);
    uVar30 = (undefined4)uVar35;
    uVar87 = (undefined2)uVar35;
    uVar89 = (undefined2)((ulong)uVar35 >> 0x10);
    iVar1 = (int)*(undefined8 *)((long)param_12 + 4);
    lVar50 = (long)iVar1;
    auVar56._4_4_ = (int)((ulong)(auVar55._4_4_ * lVar50 * 2) >> 0x20);
    auVar56._0_4_ = (int)((ulong)(auVar55._0_4_ * lVar50 * 2) >> 0x20);
    auVar56._8_4_ = (int)((ulong)(auVar55._8_4_ * lVar50 * 2) >> 0x20);
    auVar56._12_4_ = (int)((ulong)(auVar55._12_4_ * lVar50 * 2) >> 0x20);
    lVar50 = (long)iVar1;
    auVar65._4_4_ = (int)((ulong)(auVar64._4_4_ * lVar50 * 2) >> 0x20);
    auVar65._0_4_ = (int)((ulong)(auVar64._0_4_ * lVar50 * 2) >> 0x20);
    auVar65._8_4_ = (int)((ulong)(auVar64._8_4_ * lVar50 * 2) >> 0x20);
    auVar65._12_4_ = (int)((ulong)(auVar64._12_4_ * lVar50 * 2) >> 0x20);
    lVar50 = (long)iVar1;
    auVar72._4_4_ = (int)((ulong)(auVar71._4_4_ * lVar50 * 2) >> 0x20);
    auVar72._0_4_ = (int)((ulong)(auVar71._0_4_ * lVar50 * 2) >> 0x20);
    auVar72._8_4_ = (int)((ulong)(auVar71._8_4_ * lVar50 * 2) >> 0x20);
    auVar72._12_4_ = (int)((ulong)(auVar71._12_4_ * lVar50 * 2) >> 0x20);
    auVar31._4_2_ = uVar87;
    auVar31._0_4_ = uVar30;
    auVar31._6_2_ = uVar89;
    auVar31._8_2_ = uVar87;
    auVar31._10_2_ = uVar89;
    auVar31._12_2_ = uVar87;
    auVar31._14_2_ = uVar89;
    auVar55 = NEON_srshl(auVar56,auVar31,4);
    lVar50 = (long)iVar1;
    auVar80._4_4_ = (int)((ulong)(auVar79._4_4_ * lVar50 * 2) >> 0x20);
    auVar80._0_4_ = (int)((ulong)(auVar79._0_4_ * lVar50 * 2) >> 0x20);
    auVar80._8_4_ = (int)((ulong)(auVar79._8_4_ * lVar50 * 2) >> 0x20);
    auVar80._12_4_ = (int)((ulong)(auVar79._12_4_ * lVar50 * 2) >> 0x20);
    auVar32._4_2_ = uVar87;
    auVar32._0_4_ = uVar30;
    auVar32._6_2_ = uVar89;
    auVar32._8_2_ = uVar87;
    auVar32._10_2_ = uVar89;
    auVar32._12_2_ = uVar87;
    auVar32._14_2_ = uVar89;
    auVar64 = NEON_srshl(auVar65,auVar32,4);
    auVar33._4_2_ = uVar87;
    auVar33._0_4_ = uVar30;
    auVar33._6_2_ = uVar89;
    auVar33._8_2_ = uVar87;
    auVar33._10_2_ = uVar89;
    auVar33._12_2_ = uVar87;
    auVar33._14_2_ = uVar89;
    auVar71 = NEON_srshl(auVar72,auVar33,4);
    auVar57._8_8_ = auVar55._8_8_;
    auVar57._0_8_ = NEON_sqxtn(auVar55._0_8_,auVar55,4);
    auVar34._4_2_ = uVar87;
    auVar34._0_4_ = uVar30;
    auVar34._6_2_ = uVar89;
    auVar34._8_2_ = uVar87;
    auVar34._10_2_ = uVar89;
    auVar34._12_2_ = uVar87;
    auVar34._14_2_ = uVar89;
    auVar79 = NEON_srshl(auVar80,auVar34,4);
    auVar73._8_8_ = auVar71._8_8_;
    auVar73._0_8_ = NEON_sqxtn(auVar71._0_8_,auVar71,4);
    auVar55 = NEON_sqxtn2(auVar57,auVar64,4);
    auVar64 = NEON_sqxtn2(auVar73,auVar79,4);
    auVar40._2_2_ = uVar94;
    auVar40._0_2_ = uVar94;
    auVar40._4_2_ = uVar94;
    auVar40._6_2_ = uVar94;
    auVar40._8_2_ = uVar94;
    auVar40._10_2_ = uVar94;
    auVar40._12_2_ = uVar94;
    auVar40._14_2_ = uVar94;
    auVar55 = NEON_sqadd(auVar55,auVar40,2);
    auVar41._2_2_ = uVar94;
    auVar41._0_2_ = uVar94;
    auVar41._4_2_ = uVar94;
    auVar41._6_2_ = uVar94;
    auVar41._8_2_ = uVar94;
    auVar41._10_2_ = uVar94;
    auVar41._12_2_ = uVar94;
    auVar41._14_2_ = uVar94;
    auVar64 = NEON_sqadd(auVar64,auVar41,2);
    auVar58._8_8_ = auVar55._8_8_;
    auVar58._0_8_ = NEON_sqxtn(auVar55._0_8_,auVar55,2);
    auVar55 = NEON_sqxtn2(auVar58,auVar64,2);
    uVar53 = *(undefined1 *)((long)param_12 + 0xe);
    auVar66[1] = uVar53;
    auVar66[0] = uVar53;
    auVar66[2] = uVar53;
    auVar66[3] = uVar53;
    auVar66[4] = uVar53;
    auVar66[5] = uVar53;
    auVar66[6] = uVar53;
    auVar66[7] = uVar53;
    auVar66[8] = uVar53;
    auVar66[9] = uVar53;
    auVar66[10] = uVar53;
    auVar66[0xb] = uVar53;
    auVar66[0xc] = uVar53;
    auVar66[0xd] = uVar53;
    auVar66[0xe] = uVar53;
    auVar66[0xf] = uVar53;
    uVar53 = *(undefined1 *)((long)param_12 + 0xf);
    auVar74[1] = uVar53;
    auVar74[0] = uVar53;
    auVar74[2] = uVar53;
    auVar74[3] = uVar53;
    auVar74[4] = uVar53;
    auVar74[5] = uVar53;
    auVar74[6] = uVar53;
    auVar74[7] = uVar53;
    auVar74[8] = uVar53;
    auVar74[9] = uVar53;
    auVar74[10] = uVar53;
    auVar74[0xb] = uVar53;
    auVar74[0xc] = uVar53;
    auVar74[0xd] = uVar53;
    auVar74[0xe] = uVar53;
    auVar74[0xf] = uVar53;
    auVar55 = NEON_smax(auVar55,auVar66,1);
    auVar55 = NEON_smin(auVar55,auVar74,1);
    if (param_2 < 0x10) break;
    param_7[1] = auVar55._8_8_;
    *param_7 = auVar55._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 0x10;
    param_5 = (undefined8 *)((long)puVar49 - param_4);
    if (param_2 == 0) {
      return;
    }
  }
  uVar48 = (uint)param_2;
  if ((uVar48 >> 3 & 1) != 0) {
    *param_7 = auVar55._0_8_;
    auVar55 = NEON_ext(auVar55,auVar55,8,1);
    param_7 = param_7 + 1;
  }
  auVar59._0_8_ = auVar55._0_8_;
  if ((uVar48 >> 2 & 1) != 0) {
    *(int *)param_7 = auVar55._0_4_;
    param_7 = (undefined8 *)((long)param_7 + 4);
    auVar59._8_8_ = auVar55._8_8_;
    auVar59._0_8_ = NEON_ext(auVar59._0_8_,auVar59._0_8_,4,1);
    auVar55 = auVar59;
  }
  if ((uVar48 >> 1 & 1) == 0) {
    uVar53 = auVar55[0];
  }
  else {
    *(short *)param_7 = (short)auVar59._0_8_;
    param_7 = (undefined8 *)((long)param_7 + 2);
    auVar59._0_8_ = NEON_ext(auVar59._0_8_,auVar59._0_8_,2,1);
    uVar53 = (undefined1)auVar59._0_8_;
  }
  if ((param_2 & 1) == 0) {
    return;
  }
  *(undefined1 *)param_7 = uVar53;
  return;
}


// ==== 01855e34  FUN_01855e34  size=500

void FUN_01855e34(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5,
                 undefined8 *param_6,undefined8 *param_7,long param_8,long param_9)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  long lVar5;
  long lVar6;
  long lVar7;
  unkbyte9 *pVar8;
  undefined1 (*pauVar9) [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 auVar32 [16];
  undefined8 *puVar33;
  undefined8 *puVar34;
  long lVar35;
  ulong uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  uint5 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  float fVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  
  if (param_3 < 4) {
    do {
      if (param_3 != 0) {
        pauVar1 = (undefined1 (*) [16])(*param_4 + param_5);
        pauVar3 = (undefined1 (*) [16])(param_4[3] + param_5);
        if (param_2 != 4) {
          pauVar3 = pauVar1;
        }
        pauVar4 = pauVar1;
        if (2 < param_2) {
          pauVar4 = (undefined1 (*) [16])(param_4[2] + param_5);
        }
        auVar37 = *pauVar1;
        if (1 < param_2) {
          pauVar1 = (undefined1 (*) [16])(param_4[1] + param_5);
        }
        auVar13 = *pauVar1;
        uVar16 = *(undefined8 *)(*pauVar4 + 8);
        fVar54 = (float)((ulong)*(undefined8 *)(*pauVar3 + 8) >> 0x20);
        iVar24 = -(uint)(auVar37._0_4_ < auVar13._0_4_);
        iVar26 = -(uint)(auVar37._4_4_ < auVar13._4_4_);
        iVar28 = -(uint)(auVar37._8_4_ < auVar13._8_4_);
        iVar30 = -(uint)(auVar37._12_4_ < auVar13._12_4_);
        auVar20[4] = (byte)iVar26;
        auVar20._0_4_ = iVar24;
        auVar20[5] = (char)((uint)iVar26 >> 8);
        auVar20[6] = (char)((uint)iVar26 >> 0x10);
        auVar20[7] = (char)((uint)iVar26 >> 0x18);
        auVar20[8] = (byte)iVar28;
        auVar20[9] = (char)((uint)iVar28 >> 8);
        auVar20[10] = (char)((uint)iVar28 >> 0x10);
        auVar20[0xb] = (char)((uint)iVar28 >> 0x18);
        auVar20[0xc] = (byte)iVar30;
        auVar20[0xd] = (char)((uint)iVar30 >> 8);
        auVar20[0xe] = (char)((uint)iVar30 >> 0x10);
        auVar20[0xf] = (char)((uint)iVar30 >> 0x18);
        auVar37 = auVar37 ^ (auVar37 ^ auVar13) & auVar20;
        auVar44._0_4_ = -(uint)(auVar37._0_4_ < (float)*(undefined8 *)*pauVar4);
        auVar44._4_4_ = -(uint)(auVar37._4_4_ < (float)((ulong)*(undefined8 *)*pauVar4 >> 0x20));
        auVar44._8_4_ = -(uint)(auVar37._8_4_ < (float)uVar16);
        auVar44._12_4_ = -(uint)(auVar37._12_4_ < (float)((ulong)uVar16 >> 0x20));
        auVar11[9] = (char)((ulong)uVar16 >> 8);
        auVar11._0_9_ = *(unkbyte9 *)*pauVar4;
        auVar11[10] = (char)((ulong)uVar16 >> 0x10);
        auVar11[0xb] = (char)((ulong)uVar16 >> 0x18);
        auVar11[0xc] = (char)((ulong)uVar16 >> 0x20);
        auVar11[0xd] = (char)((ulong)uVar16 >> 0x28);
        auVar11[0xe] = (char)((ulong)uVar16 >> 0x30);
        auVar11[0xf] = (char)((ulong)uVar16 >> 0x38);
        auVar37 = auVar37 ^ (auVar37 ^ auVar11) & auVar44;
        uVar43 = CONCAT14((byte)auVar44._4_4_,(uint)((byte)auVar44._0_4_ & 2)) & 0x2ffffffff;
        iVar25 = -(uint)(auVar37._0_4_ < (float)*(undefined8 *)*pauVar3);
        iVar27 = -(uint)(auVar37._4_4_ < (float)((ulong)*(undefined8 *)*pauVar3 >> 0x20));
        uVar55 = (undefined1)((uint)iVar27 >> 8);
        uVar56 = (undefined1)((uint)iVar27 >> 0x10);
        uVar57 = (undefined1)((uint)iVar27 >> 0x18);
        iVar29 = -(uint)(auVar37._8_4_ < (float)*(undefined8 *)(*pauVar3 + 8));
        iVar31 = -(uint)(auVar37._12_4_ < fVar54);
        uVar58 = (undefined1)((uint)iVar31 >> 8);
        uVar59 = (undefined1)((uint)iVar31 >> 0x10);
        uVar60 = (undefined1)((uint)iVar31 >> 0x18);
        bVar50 = (byte)iVar24 & ~(byte)auVar44._0_4_ & 1 | (byte)uVar43;
        bVar51 = (byte)iVar26 & ~(byte)auVar44._4_4_ & 1 | (byte)(uVar43 >> 0x20);
        bVar52 = (byte)iVar28 & ~(byte)auVar44._8_4_ & 1 | (byte)auVar44._8_4_ & 2;
        bVar53 = (byte)iVar30 & ~(byte)auVar44._12_4_ & 1 | (byte)auVar44._12_4_ & 2;
        auVar45[0xc] = (char)iVar31;
        auVar45._8_4_ = iVar29;
        auVar45[0xd] = uVar58;
        auVar45[0xe] = uVar59;
        auVar45[0xf] = uVar60;
        auVar45[4] = (char)iVar27;
        auVar45._0_4_ = iVar25;
        auVar45[5] = uVar55;
        auVar45[6] = uVar56;
        auVar45[7] = uVar57;
        auVar17._12_4_ = fVar54;
        auVar17._0_12_ = *(undefined1 (*) [12])*pauVar3;
        auVar37 = auVar37 ^ (auVar37 ^ auVar17) & auVar45;
        auVar38[0xc] = (char)iVar31;
        auVar38._8_4_ = iVar29;
        auVar38[0xd] = uVar58;
        auVar38[0xe] = uVar59;
        auVar38[0xf] = uVar60;
        auVar38[4] = (char)iVar27;
        auVar38._0_4_ = iVar25;
        auVar38[5] = uVar55;
        auVar38[6] = uVar56;
        auVar38[7] = uVar57;
        auVar10._8_4_ = 3;
        auVar10._0_8_ = 0x300000003;
        auVar10._12_4_ = 3;
        auVar12._1_3_ = 0;
        auVar12[0] = bVar50;
        auVar12[4] = bVar51;
        auVar12._5_3_ = 0;
        auVar12[8] = bVar52;
        auVar12._9_3_ = 0;
        auVar12[0xc] = bVar53;
        auVar12._13_3_ = 0;
        auVar39._1_3_ = 0;
        auVar39[0] = bVar50;
        auVar39[4] = bVar51;
        auVar39._5_3_ = 0;
        auVar39[8] = bVar52;
        auVar39._9_3_ = 0;
        auVar39[0xc] = bVar53;
        auVar39._13_3_ = 0;
        auVar39 = auVar39 ^ (auVar12 ^ auVar10) & auVar38;
        if (((uint)param_3 >> 1 & 1) != 0) {
          *param_6 = auVar37._0_8_;
          *param_7 = auVar39._0_8_;
          auVar37 = NEON_ext(auVar37,auVar37,8,1);
          auVar39 = NEON_ext(auVar39,auVar39,8,1);
          param_6 = param_6 + 1;
          param_7 = param_7 + 1;
        }
        if ((param_3 & 1) != 0) {
          *(int *)param_6 = auVar37._0_4_;
          param_6 = (undefined8 *)((long)param_6 + 4);
          *(int *)param_7 = auVar39._0_4_;
          param_7 = (undefined8 *)((long)param_7 + 4);
        }
      }
      param_4 = (long *)((long)param_4 + param_8);
      param_1 = param_1 + -1;
      param_6 = (undefined8 *)((long)param_6 + param_9);
    } while (param_1 != 0);
  }
  else {
    do {
      lVar35 = 0;
      lVar2 = *param_4 + param_5;
      lVar5 = lVar2;
      if (1 < param_2) {
        lVar5 = param_4[1] + param_5;
      }
      lVar6 = lVar2;
      if (2 < param_2) {
        lVar6 = param_4[2] + param_5;
      }
      uVar36 = param_3;
      lVar7 = param_4[3] + param_5;
      if (param_2 != 4) {
        lVar7 = lVar2;
      }
      do {
        auVar40 = *(undefined1 (*) [16])(lVar2 + lVar35);
        auVar37 = *(undefined1 (*) [16])(lVar5 + lVar35);
        pVar8 = (unkbyte9 *)(lVar6 + lVar35);
        uVar16 = *(undefined8 *)((long)pVar8 + 8);
        pauVar9 = (undefined1 (*) [12])(lVar7 + lVar35);
        fVar54 = (float)((ulong)*(undefined8 *)(*pauVar9 + 8) >> 0x20);
        uVar36 = uVar36 - 4;
        iVar24 = -(uint)(auVar40._0_4_ < auVar37._0_4_);
        iVar26 = -(uint)(auVar40._4_4_ < auVar37._4_4_);
        iVar28 = -(uint)(auVar40._8_4_ < auVar37._8_4_);
        iVar30 = -(uint)(auVar40._12_4_ < auVar37._12_4_);
        auVar21[4] = (byte)iVar26;
        auVar21._0_4_ = iVar24;
        auVar21[5] = (char)((uint)iVar26 >> 8);
        auVar21[6] = (char)((uint)iVar26 >> 0x10);
        auVar21[7] = (char)((uint)iVar26 >> 0x18);
        auVar21[8] = (byte)iVar28;
        auVar21[9] = (char)((uint)iVar28 >> 8);
        auVar21[10] = (char)((uint)iVar28 >> 0x10);
        auVar21[0xb] = (char)((uint)iVar28 >> 0x18);
        auVar21[0xc] = (byte)iVar30;
        auVar21[0xd] = (char)((uint)iVar30 >> 8);
        auVar21[0xe] = (char)((uint)iVar30 >> 0x10);
        auVar21[0xf] = (char)((uint)iVar30 >> 0x18);
        auVar40 = auVar40 ^ (auVar40 ^ auVar37) & auVar21;
        auVar46._0_4_ = -(uint)(auVar40._0_4_ < (float)*(undefined8 *)pVar8);
        auVar46._4_4_ = -(uint)(auVar40._4_4_ < (float)((ulong)*(undefined8 *)pVar8 >> 0x20));
        auVar46._8_4_ = -(uint)(auVar40._8_4_ < (float)uVar16);
        auVar46._12_4_ = -(uint)(auVar40._12_4_ < (float)((ulong)uVar16 >> 0x20));
        auVar13[9] = (char)((ulong)uVar16 >> 8);
        auVar13._0_9_ = *pVar8;
        auVar13[10] = (char)((ulong)uVar16 >> 0x10);
        auVar13[0xb] = (char)((ulong)uVar16 >> 0x18);
        auVar13[0xc] = (char)((ulong)uVar16 >> 0x20);
        auVar13[0xd] = (char)((ulong)uVar16 >> 0x28);
        auVar13[0xe] = (char)((ulong)uVar16 >> 0x30);
        auVar13[0xf] = (char)((ulong)uVar16 >> 0x38);
        auVar40 = auVar40 ^ (auVar40 ^ auVar13) & auVar46;
        uVar43 = CONCAT14((byte)auVar46._4_4_,(uint)((byte)auVar46._0_4_ & 2)) & 0x2ffffffff;
        iVar25 = -(uint)(auVar40._0_4_ < (float)*(undefined8 *)*pauVar9);
        iVar27 = -(uint)(auVar40._4_4_ < (float)((ulong)*(undefined8 *)*pauVar9 >> 0x20));
        uVar55 = (undefined1)((uint)iVar27 >> 8);
        uVar56 = (undefined1)((uint)iVar27 >> 0x10);
        uVar57 = (undefined1)((uint)iVar27 >> 0x18);
        iVar29 = -(uint)(auVar40._8_4_ < (float)*(undefined8 *)(*pauVar9 + 8));
        uVar58 = (undefined1)((uint)iVar29 >> 8);
        uVar59 = (undefined1)((uint)iVar29 >> 0x10);
        uVar60 = (undefined1)((uint)iVar29 >> 0x18);
        iVar31 = -(uint)(auVar40._12_4_ < fVar54);
        uVar61 = (undefined1)((uint)iVar31 >> 8);
        uVar62 = (undefined1)((uint)iVar31 >> 0x10);
        auVar47[0] = (byte)iVar24 & ~(byte)auVar46._0_4_ & 1 | (byte)uVar43;
        auVar47._1_3_ = 0;
        auVar47[4] = (byte)iVar26 & ~(byte)auVar46._4_4_ & 1 | (byte)(uVar43 >> 0x20);
        auVar47._5_3_ = 0;
        auVar47[8] = (byte)iVar28 & ~(byte)auVar46._8_4_ & 1 | (byte)auVar46._8_4_ & 2;
        auVar47._9_3_ = 0;
        auVar47[0xc] = (byte)iVar30 & ~(byte)auVar46._12_4_ & 1 | (byte)auVar46._12_4_ & 2;
        auVar47._13_3_ = 0;
        auVar18._12_4_ = fVar54;
        auVar18._0_12_ = *pauVar9;
        auVar22[4] = (char)iVar27;
        auVar22._0_4_ = iVar25;
        auVar22[5] = uVar55;
        auVar22[6] = uVar56;
        auVar22[7] = uVar57;
        auVar22[8] = (char)iVar29;
        auVar22[9] = uVar58;
        auVar22[10] = uVar59;
        auVar22[0xb] = uVar60;
        auVar22[0xc] = (char)iVar31;
        auVar22[0xd] = uVar61;
        auVar22[0xe] = uVar62;
        auVar22[0xf] = (char)((uint)iVar31 >> 0x18);
        auVar40 = auVar40 ^ (auVar40 ^ auVar18) & auVar22;
        auVar37._8_4_ = 3;
        auVar37._0_8_ = 0x300000003;
        auVar37._12_4_ = 3;
        auVar32[4] = (char)iVar27;
        auVar32._0_4_ = iVar25;
        auVar32[5] = uVar55;
        auVar32[6] = uVar56;
        auVar32[7] = uVar57;
        auVar32[8] = (char)iVar29;
        auVar32[9] = uVar58;
        auVar32[10] = uVar59;
        auVar32[0xb] = uVar60;
        auVar32[0xc] = (char)iVar31;
        auVar32[0xd] = uVar61;
        auVar32[0xe] = uVar62;
        auVar32[0xf] = 0;
        auVar47 = auVar47 ^ (auVar47 ^ auVar37) & auVar32;
        ((undefined8 *)((long)param_6 + lVar35))[1] = auVar40._8_8_;
        *(undefined8 *)((long)param_6 + lVar35) = auVar40._0_8_;
        ((undefined8 *)((long)param_7 + lVar35))[1] = auVar47._8_8_;
        *(undefined8 *)((long)param_7 + lVar35) = auVar47._0_8_;
        lVar35 = lVar35 + 0x10;
      } while (3 < uVar36);
      puVar33 = (undefined8 *)((long)param_6 + lVar35);
      puVar34 = (undefined8 *)((long)param_7 + lVar35);
      if (uVar36 != 0) {
        auVar37 = *(undefined1 (*) [16])(lVar2 + lVar35);
        auVar13 = *(undefined1 (*) [16])(lVar5 + lVar35);
        pVar8 = (unkbyte9 *)(lVar6 + lVar35);
        uVar16 = *(undefined8 *)((long)pVar8 + 8);
        pauVar9 = (undefined1 (*) [12])(lVar7 + lVar35);
        fVar54 = (float)((ulong)*(undefined8 *)(*pauVar9 + 8) >> 0x20);
        iVar24 = -(uint)(auVar37._0_4_ < auVar13._0_4_);
        iVar26 = -(uint)(auVar37._4_4_ < auVar13._4_4_);
        iVar28 = -(uint)(auVar37._8_4_ < auVar13._8_4_);
        iVar30 = -(uint)(auVar37._12_4_ < auVar13._12_4_);
        auVar23[4] = (byte)iVar26;
        auVar23._0_4_ = iVar24;
        auVar23[5] = (char)((uint)iVar26 >> 8);
        auVar23[6] = (char)((uint)iVar26 >> 0x10);
        auVar23[7] = (char)((uint)iVar26 >> 0x18);
        auVar23[8] = (byte)iVar28;
        auVar23[9] = (char)((uint)iVar28 >> 8);
        auVar23[10] = (char)((uint)iVar28 >> 0x10);
        auVar23[0xb] = (char)((uint)iVar28 >> 0x18);
        auVar23[0xc] = (byte)iVar30;
        auVar23[0xd] = (char)((uint)iVar30 >> 8);
        auVar23[0xe] = (char)((uint)iVar30 >> 0x10);
        auVar23[0xf] = (char)((uint)iVar30 >> 0x18);
        auVar37 = auVar37 ^ (auVar37 ^ auVar13) & auVar23;
        auVar48._0_4_ = -(uint)(auVar37._0_4_ < (float)*(undefined8 *)pVar8);
        auVar48._4_4_ = -(uint)(auVar37._4_4_ < (float)((ulong)*(undefined8 *)pVar8 >> 0x20));
        auVar48._8_4_ = -(uint)(auVar37._8_4_ < (float)uVar16);
        auVar48._12_4_ = -(uint)(auVar37._12_4_ < (float)((ulong)uVar16 >> 0x20));
        auVar14[9] = (char)((ulong)uVar16 >> 8);
        auVar14._0_9_ = *pVar8;
        auVar14[10] = (char)((ulong)uVar16 >> 0x10);
        auVar14[0xb] = (char)((ulong)uVar16 >> 0x18);
        auVar14[0xc] = (char)((ulong)uVar16 >> 0x20);
        auVar14[0xd] = (char)((ulong)uVar16 >> 0x28);
        auVar14[0xe] = (char)((ulong)uVar16 >> 0x30);
        auVar14[0xf] = (char)((ulong)uVar16 >> 0x38);
        auVar37 = auVar37 ^ (auVar37 ^ auVar14) & auVar48;
        uVar43 = CONCAT14((byte)auVar48._4_4_,(uint)((byte)auVar48._0_4_ & 2)) & 0x2ffffffff;
        iVar25 = -(uint)(auVar37._0_4_ < (float)*(undefined8 *)*pauVar9);
        iVar27 = -(uint)(auVar37._4_4_ < (float)((ulong)*(undefined8 *)*pauVar9 >> 0x20));
        uVar55 = (undefined1)((uint)iVar27 >> 8);
        uVar56 = (undefined1)((uint)iVar27 >> 0x10);
        uVar57 = (undefined1)((uint)iVar27 >> 0x18);
        iVar29 = -(uint)(auVar37._8_4_ < (float)*(undefined8 *)(*pauVar9 + 8));
        iVar31 = -(uint)(auVar37._12_4_ < fVar54);
        uVar58 = (undefined1)((uint)iVar31 >> 8);
        uVar59 = (undefined1)((uint)iVar31 >> 0x10);
        uVar60 = (undefined1)((uint)iVar31 >> 0x18);
        bVar50 = (byte)iVar24 & ~(byte)auVar48._0_4_ & 1 | (byte)uVar43;
        bVar51 = (byte)iVar26 & ~(byte)auVar48._4_4_ & 1 | (byte)(uVar43 >> 0x20);
        bVar52 = (byte)iVar28 & ~(byte)auVar48._8_4_ & 1 | (byte)auVar48._8_4_ & 2;
        bVar53 = (byte)iVar30 & ~(byte)auVar48._12_4_ & 1 | (byte)auVar48._12_4_ & 2;
        auVar49[0xc] = (char)iVar31;
        auVar49._8_4_ = iVar29;
        auVar49[0xd] = uVar58;
        auVar49[0xe] = uVar59;
        auVar49[0xf] = uVar60;
        auVar49[4] = (char)iVar27;
        auVar49._0_4_ = iVar25;
        auVar49[5] = uVar55;
        auVar49[6] = uVar56;
        auVar49[7] = uVar57;
        auVar19._12_4_ = fVar54;
        auVar19._0_12_ = *pauVar9;
        auVar37 = auVar37 ^ (auVar37 ^ auVar19) & auVar49;
        auVar41[0xc] = (char)iVar31;
        auVar41._8_4_ = iVar29;
        auVar41[0xd] = uVar58;
        auVar41[0xe] = uVar59;
        auVar41[0xf] = uVar60;
        auVar41[4] = (char)iVar27;
        auVar41._0_4_ = iVar25;
        auVar41[5] = uVar55;
        auVar41[6] = uVar56;
        auVar41[7] = uVar57;
        auVar40._8_4_ = 3;
        auVar40._0_8_ = 0x300000003;
        auVar40._12_4_ = 3;
        auVar15._1_3_ = 0;
        auVar15[0] = bVar50;
        auVar15[4] = bVar51;
        auVar15._5_3_ = 0;
        auVar15[8] = bVar52;
        auVar15._9_3_ = 0;
        auVar15[0xc] = bVar53;
        auVar15._13_3_ = 0;
        auVar42._1_3_ = 0;
        auVar42[0] = bVar50;
        auVar42[4] = bVar51;
        auVar42._5_3_ = 0;
        auVar42[8] = bVar52;
        auVar42._9_3_ = 0;
        auVar42[0xc] = bVar53;
        auVar42._13_3_ = 0;
        auVar42 = auVar42 ^ (auVar15 ^ auVar40) & auVar41;
        if (((uint)param_3 >> 1 & 1) != 0) {
          puVar33 = (undefined8 *)((long)param_6 + lVar35) + 1;
          *(undefined8 *)((long)param_6 + lVar35) = auVar37._0_8_;
          puVar34 = (undefined8 *)((long)param_7 + lVar35) + 1;
          *(undefined8 *)((long)param_7 + lVar35) = auVar42._0_8_;
          auVar37 = NEON_ext(auVar37,auVar37,8,1);
          auVar42 = NEON_ext(auVar42,auVar42,8,1);
        }
        if ((param_3 & 1) != 0) {
          *(int *)puVar33 = auVar37._0_4_;
          puVar33 = (undefined8 *)((long)puVar33 + 4);
          *(int *)puVar34 = auVar42._0_4_;
          puVar34 = (undefined8 *)((long)puVar34 + 4);
        }
      }
      param_4 = (long *)((long)param_4 + param_8);
      param_1 = param_1 + -1;
      param_6 = (undefined8 *)((long)puVar33 + param_9);
      param_7 = puVar34;
    } while (param_1 != 0);
  }
  return;
}


// ==== 01856028  FUN_01856028  size=660

void FUN_01856028(long param_1,ulong param_2,float *param_3,long param_4,undefined8 *param_5,
                 float *param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  float *pfVar19;
  float *pfVar20;
  undefined8 *puVar21;
  float *pfVar22;
  float *pfVar23;
  undefined8 *puVar24;
  ulong uVar25;
  float *pfVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined4 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  
  pfVar19 = (float *)((long)param_3 + param_4);
  puVar12 = (undefined8 *)((long)pfVar19 + param_4);
  pfVar22 = (float *)((long)puVar12 + param_4);
  puVar21 = (undefined8 *)((long)pfVar22 + param_4);
  puVar17 = (undefined8 *)((long)puVar21 + param_4);
  puVar13 = (undefined8 *)((long)puVar17 + param_4);
  lVar16 = param_4 * 7 + (param_2 + 3 & 0x3ffffffffffffffc) * -4;
  if (param_2 == 0) {
    uVar25 = param_1 - 7;
    if (uVar25 < 8) goto LAB_01856168;
  }
  else {
    uVar25 = 0;
    pfVar11 = param_3;
    puVar14 = puVar13;
    puVar18 = puVar17;
    pfVar20 = pfVar19;
    puVar15 = puVar21;
    pfVar23 = pfVar22;
    puVar24 = puVar12;
    pfVar26 = param_6;
    do {
      param_3 = pfVar11 + 4;
      fVar29 = *pfVar11;
      fVar3 = pfVar11[1];
      fVar4 = pfVar11[3];
      pfVar19 = pfVar20 + 4;
      fVar5 = *pfVar20;
      fVar6 = pfVar20[1];
      fVar7 = pfVar20[3];
      puVar12 = puVar24 + 2;
      uVar37 = puVar24[1];
      uVar35 = *puVar24;
      pfVar22 = pfVar23 + 4;
      fVar8 = *pfVar23;
      fVar9 = pfVar23[1];
      fVar10 = pfVar23[3];
      puVar21 = puVar15 + 2;
      uVar36 = puVar15[1];
      uVar34 = *puVar15;
      puVar17 = puVar18 + 2;
      uVar39 = puVar18[1];
      uVar38 = *puVar18;
      puVar13 = puVar14 + 2;
      uVar41 = puVar14[1];
      uVar40 = *puVar14;
      uVar25 = uVar25 + 4;
      pfVar26[4] = pfVar11[2] + pfVar20[2] + (float)uVar41 +
                   (float)uVar37 + pfVar23[2] + (float)uVar36 + (float)uVar39;
      pfVar26[5] = fVar4 + fVar7 + (float)((ulong)uVar41 >> 0x20) +
                   (float)((ulong)uVar37 >> 0x20) + fVar10 +
                   (float)((ulong)uVar36 >> 0x20) + (float)((ulong)uVar39 >> 0x20);
      *pfVar26 = fVar29 + fVar5 + (float)uVar40 +
                 (float)uVar35 + fVar8 + (float)uVar34 + (float)uVar38;
      pfVar26[1] = fVar3 + fVar6 + (float)((ulong)uVar40 >> 0x20) +
                   (float)((ulong)uVar35 >> 0x20) + fVar9 +
                   (float)((ulong)uVar34 >> 0x20) + (float)((ulong)uVar38 >> 0x20);
      pfVar11 = param_3;
      puVar14 = puVar13;
      puVar18 = puVar17;
      pfVar20 = pfVar19;
      puVar15 = puVar21;
      pfVar23 = pfVar22;
      puVar24 = puVar12;
      pfVar26 = pfVar26 + 4;
    } while (uVar25 < param_2);
    uVar25 = param_1 - 7;
    if (uVar25 < 8) goto LAB_01856168;
    if (param_2 != 0) {
      do {
        uVar27 = 0;
        pfVar11 = (float *)(lVar16 + (long)param_3);
        puVar14 = (undefined8 *)(lVar16 + (long)puVar13);
        puVar18 = (undefined8 *)(lVar16 + (long)puVar17);
        pfVar20 = (float *)(lVar16 + (long)pfVar19);
        puVar15 = (undefined8 *)(lVar16 + (long)puVar21);
        pfVar23 = (float *)(lVar16 + (long)pfVar22);
        puVar24 = (undefined8 *)(lVar16 + (long)puVar12);
        pfVar26 = param_6;
        do {
          param_3 = pfVar11 + 4;
          fVar29 = *pfVar11;
          fVar3 = pfVar11[1];
          fVar4 = pfVar11[3];
          pfVar19 = pfVar20 + 4;
          fVar5 = *pfVar20;
          fVar6 = pfVar20[1];
          fVar7 = pfVar20[3];
          puVar12 = puVar24 + 2;
          uVar37 = puVar24[1];
          uVar35 = *puVar24;
          pfVar22 = pfVar23 + 4;
          fVar8 = *pfVar23;
          fVar9 = pfVar23[1];
          fVar10 = pfVar23[3];
          puVar21 = puVar15 + 2;
          uVar36 = puVar15[1];
          uVar34 = *puVar15;
          puVar17 = puVar18 + 2;
          uVar39 = puVar18[1];
          uVar38 = *puVar18;
          puVar13 = puVar14 + 2;
          uVar41 = puVar14[1];
          uVar40 = *puVar14;
          uVar42 = *(undefined8 *)pfVar26;
          uVar27 = uVar27 + 4;
          pfVar26[4] = pfVar11[2] + pfVar20[2] + (float)uVar37 + pfVar23[2] +
                       (float)uVar36 + (float)uVar39 +
                       (float)uVar41 + (float)*(undefined8 *)(pfVar26 + 2);
          pfVar26[5] = fVar4 + fVar7 + (float)((ulong)uVar37 >> 0x20) + fVar10 +
                       (float)((ulong)uVar36 >> 0x20) + (float)((ulong)uVar39 >> 0x20) +
                       (float)((ulong)uVar41 >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pfVar26 + 2) >> 0x20);
          *pfVar26 = fVar29 + fVar5 + (float)uVar35 + fVar8 +
                     (float)uVar34 + (float)uVar38 + (float)uVar40 + (float)uVar42;
          pfVar26[1] = fVar3 + fVar6 + (float)((ulong)uVar35 >> 0x20) + fVar9 +
                       (float)((ulong)uVar34 >> 0x20) + (float)((ulong)uVar38 >> 0x20) +
                       (float)((ulong)uVar40 >> 0x20) + (float)((ulong)uVar42 >> 0x20);
          pfVar11 = param_3;
          puVar14 = puVar13;
          puVar18 = puVar17;
          pfVar20 = pfVar19;
          puVar15 = puVar21;
          pfVar23 = pfVar22;
          puVar24 = puVar12;
          pfVar26 = pfVar26 + 4;
        } while (uVar27 < param_2);
        uVar25 = uVar25 - 7;
      } while (7 < uVar25);
      goto LAB_01856168;
    }
  }
  do {
    uVar25 = uVar25 - 7;
    param_3 = (float *)(lVar16 + (long)param_3);
    pfVar19 = (float *)(lVar16 + (long)pfVar19);
    puVar12 = (undefined8 *)(lVar16 + (long)puVar12);
    pfVar22 = (float *)(lVar16 + (long)pfVar22);
    puVar21 = (undefined8 *)(lVar16 + (long)puVar21);
    puVar17 = (undefined8 *)(lVar16 + (long)puVar17);
    puVar13 = (undefined8 *)(lVar16 + (long)puVar13);
  } while (7 < uVar25);
LAB_01856168:
  puVar14 = param_5;
  if (1 < uVar25) {
    puVar14 = (undefined8 *)(lVar16 + (long)pfVar19);
  }
  uVar31 = (undefined4)*(undefined8 *)((long)param_8 + 4);
  puVar18 = param_5;
  if (2 < uVar25) {
    puVar18 = (undefined8 *)(lVar16 + (long)puVar12);
  }
  param_3 = (float *)(lVar16 + (long)param_3);
  uVar1 = *(undefined4 *)(param_8 + 1);
  auVar28._4_4_ = uVar1;
  auVar28._0_4_ = uVar1;
  auVar28._8_4_ = uVar1;
  auVar28._12_4_ = uVar1;
  puVar12 = param_5;
  if (3 < uVar25) {
    puVar12 = (undefined8 *)(lVar16 + (long)pfVar22);
  }
  puVar15 = param_5;
  if (4 < uVar25) {
    puVar15 = (undefined8 *)(lVar16 + (long)puVar21);
  }
  puVar21 = param_5;
  if (5 < uVar25) {
    puVar21 = (undefined8 *)(lVar16 + (long)puVar17);
  }
  fVar29 = (float)*param_8;
  puVar17 = (undefined8 *)(lVar16 + (long)puVar13);
  if (uVar25 != 7) {
    puVar17 = param_5;
  }
  if (3 < param_2) {
    lVar16 = 0;
    do {
      pfVar19 = (float *)((long)param_3 + lVar16);
      uVar37 = ((undefined8 *)((long)puVar14 + lVar16))[1];
      uVar35 = *(undefined8 *)((long)puVar14 + lVar16);
      uVar36 = ((undefined8 *)((long)puVar18 + lVar16))[1];
      uVar34 = *(undefined8 *)((long)puVar18 + lVar16);
      uVar39 = ((undefined8 *)((long)puVar12 + lVar16))[1];
      uVar38 = *(undefined8 *)((long)puVar12 + lVar16);
      uVar41 = ((undefined8 *)((long)puVar15 + lVar16))[1];
      uVar40 = *(undefined8 *)((long)puVar15 + lVar16);
      uVar43 = ((undefined8 *)((long)puVar21 + lVar16))[1];
      uVar42 = *(undefined8 *)((long)puVar21 + lVar16);
      uVar45 = ((undefined8 *)((long)puVar17 + lVar16))[1];
      uVar44 = *(undefined8 *)((long)puVar17 + lVar16);
      uVar47 = ((undefined8 *)((long)param_6 + lVar16))[1];
      uVar46 = *(undefined8 *)((long)param_6 + lVar16);
      auVar32._0_4_ =
           fVar29 * (*pfVar19 + (float)uVar35 + (float)uVar34 + (float)uVar38 +
                    (float)uVar40 + (float)uVar42 + (float)uVar44 + (float)uVar46);
      auVar32._4_4_ =
           fVar29 * (pfVar19[1] + (float)((ulong)uVar35 >> 0x20) +
                     (float)((ulong)uVar34 >> 0x20) + (float)((ulong)uVar38 >> 0x20) +
                    (float)((ulong)uVar40 >> 0x20) + (float)((ulong)uVar42 >> 0x20) +
                    (float)((ulong)uVar44 >> 0x20) + (float)((ulong)uVar46 >> 0x20));
      auVar32._8_4_ =
           fVar29 * (pfVar19[2] + (float)uVar37 + (float)uVar36 + (float)uVar39 +
                    (float)uVar41 + (float)uVar43 + (float)uVar45 + (float)uVar47);
      auVar32._12_4_ =
           fVar29 * (pfVar19[3] + (float)((ulong)uVar37 >> 0x20) +
                     (float)((ulong)uVar36 >> 0x20) + (float)((ulong)uVar39 >> 0x20) +
                    (float)((ulong)uVar41 >> 0x20) + (float)((ulong)uVar43 >> 0x20) +
                    (float)((ulong)uVar45 >> 0x20) + (float)((ulong)uVar47 >> 0x20));
      auVar33._4_4_ = uVar31;
      auVar33._0_4_ = uVar31;
      auVar33._8_4_ = uVar31;
      auVar33._12_4_ = uVar31;
      auVar33 = NEON_fmax(auVar32,auVar33,4);
      param_2 = param_2 - 4;
      auVar33 = NEON_fmin(auVar33,auVar28,4);
      ((undefined8 *)((long)param_7 + lVar16))[1] = auVar33._8_8_;
      *(undefined8 *)((long)param_7 + lVar16) = auVar33._0_8_;
      lVar16 = lVar16 + 0x10;
    } while (3 < param_2);
    param_7 = (undefined8 *)((long)param_7 + lVar16);
    param_3 = (float *)((long)param_3 + lVar16);
    puVar14 = (undefined8 *)((long)puVar14 + lVar16);
    puVar18 = (undefined8 *)((long)puVar18 + lVar16);
    puVar12 = (undefined8 *)((long)puVar12 + lVar16);
    puVar15 = (undefined8 *)((long)puVar15 + lVar16);
    puVar21 = (undefined8 *)((long)puVar21 + lVar16);
    puVar17 = (undefined8 *)((long)puVar17 + lVar16);
    param_6 = (float *)((long)param_6 + lVar16);
  }
  if (param_2 != 0) {
    auVar30._0_4_ =
         fVar29 * (*param_3 + (float)*puVar14 + (float)*puVar18 + (float)*puVar12 +
                  (float)*puVar15 + (float)*puVar21 +
                  (float)*puVar17 + (float)*(undefined8 *)param_6);
    auVar30._4_4_ =
         fVar29 * (param_3[1] + (float)((ulong)*puVar14 >> 0x20) +
                   (float)((ulong)*puVar18 >> 0x20) + (float)((ulong)*puVar12 >> 0x20) +
                  (float)((ulong)*puVar15 >> 0x20) + (float)((ulong)*puVar21 >> 0x20) +
                  (float)((ulong)*puVar17 >> 0x20) + (float)((ulong)*(undefined8 *)param_6 >> 0x20))
    ;
    auVar30._8_4_ =
         fVar29 * (param_3[2] + (float)puVar14[1] + (float)puVar18[1] + (float)puVar12[1] +
                  (float)puVar15[1] + (float)puVar21[1] +
                  (float)puVar17[1] + (float)*(undefined8 *)(param_6 + 2));
    auVar30._12_4_ =
         fVar29 * (param_3[3] + (float)((ulong)puVar14[1] >> 0x20) +
                   (float)((ulong)puVar18[1] >> 0x20) + (float)((ulong)puVar12[1] >> 0x20) +
                  (float)((ulong)puVar15[1] >> 0x20) + (float)((ulong)puVar21[1] >> 0x20) +
                  (float)((ulong)puVar17[1] >> 0x20) +
                  (float)((ulong)*(undefined8 *)(param_6 + 2) >> 0x20));
    auVar2._4_4_ = uVar31;
    auVar2._0_4_ = uVar31;
    auVar2._8_4_ = uVar31;
    auVar2._12_4_ = uVar31;
    auVar33 = NEON_fmax(auVar30,auVar2,4);
    auVar28 = NEON_fmin(auVar33,auVar28,4);
    puVar12 = param_7;
    if (((uint)param_2 >> 1 & 1) != 0) {
      puVar12 = param_7 + 1;
      *param_7 = auVar28._0_8_;
      auVar28 = NEON_ext(auVar28,auVar28,8,1);
    }
    if ((param_2 & 1) != 0) {
      *(int *)puVar12 = auVar28._0_4_;
    }
  }
  return;
}


// ==== 018562bc  FUN_018562bc  size=820

void FUN_018562bc(long param_1,ulong param_2,undefined8 *param_3,long param_4,undefined8 *param_5,
                 int *param_6,undefined4 *param_7,undefined8 *param_8)

{
  ulong uVar1;
  bool bVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 uVar20;
  int iVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined2 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  
  puVar11 = (undefined8 *)((long)param_3 + param_4);
  puVar14 = (undefined8 *)((long)puVar11 + param_4);
  puVar9 = (undefined8 *)((long)puVar14 + param_4);
  puVar12 = (undefined8 *)((long)puVar9 + param_4);
  puVar7 = (undefined8 *)((long)puVar12 + param_4);
  puVar6 = (undefined8 *)((long)puVar7 + param_4);
  lVar8 = param_4 * 7 - (param_2 + 7 & 0xfffffffffffffff8);
  if (param_2 == 0) {
    uVar18 = param_1 - 7;
    goto joined_r0x018563f4;
  }
  iVar21 = (int)*param_8;
  puVar3 = param_3;
  puVar5 = puVar6;
  puVar10 = puVar11;
  puVar13 = puVar7;
  puVar15 = puVar12;
  puVar16 = puVar9;
  puVar17 = puVar14;
  piVar4 = param_6;
  uVar18 = param_2;
  do {
    param_3 = puVar3 + 1;
    uVar22 = *puVar3;
    puVar11 = puVar10 + 1;
    uVar24 = *puVar10;
    puVar14 = puVar17 + 1;
    uVar27 = *puVar17;
    puVar9 = puVar16 + 1;
    uVar30 = *puVar16;
    puVar12 = puVar15 + 1;
    uVar33 = *puVar15;
    puVar7 = puVar13 + 1;
    uVar25 = *puVar13;
    puVar6 = puVar5 + 1;
    uVar28 = *puVar5;
    uVar19 = 0;
    if (7 < uVar18) {
      uVar19 = uVar18 - 8;
    }
    bVar2 = 8 < uVar18;
    piVar4[4] = iVar21 + (short)((short)(char)((ulong)uVar24 >> 0x10) +
                                 (short)(char)((ulong)uVar22 >> 0x10) +
                                 (short)(char)((ulong)uVar27 >> 0x10) +
                                 (short)(char)((ulong)uVar30 >> 0x10) +
                                 (short)(char)((ulong)uVar33 >> 0x10) +
                                 (short)(char)((ulong)uVar25 >> 0x10) +
                                (short)(char)((ulong)uVar28 >> 0x10));
    piVar4[5] = iVar21 + (short)((short)(char)((ulong)uVar24 >> 0x18) +
                                 (short)(char)((ulong)uVar22 >> 0x18) +
                                 (short)(char)((ulong)uVar27 >> 0x18) +
                                 (short)(char)((ulong)uVar30 >> 0x18) +
                                 (short)(char)((ulong)uVar33 >> 0x18) +
                                 (short)(char)((ulong)uVar25 >> 0x18) +
                                (short)(char)((ulong)uVar28 >> 0x18));
    *piVar4 = iVar21 + (short)((short)(char)uVar24 + (short)(char)uVar22 + (short)(char)uVar27 +
                               (short)(char)uVar30 + (short)(char)uVar33 + (short)(char)uVar25 +
                              (short)(char)uVar28);
    piVar4[1] = iVar21 + (short)((short)(char)((ulong)uVar24 >> 8) +
                                 (short)(char)((ulong)uVar22 >> 8) +
                                 (short)(char)((ulong)uVar27 >> 8) +
                                 (short)(char)((ulong)uVar30 >> 8) +
                                 (short)(char)((ulong)uVar33 >> 8) +
                                 (short)(char)((ulong)uVar25 >> 8) +
                                (short)(char)((ulong)uVar28 >> 8));
    *(ulong *)(piVar4 + 6) =
         CONCAT44(iVar21 + (short)((short)(char)((ulong)uVar24 >> 0x38) +
                                   (short)(char)((ulong)uVar22 >> 0x38) +
                                   (short)(char)((ulong)uVar27 >> 0x38) +
                                   (short)(char)((ulong)uVar30 >> 0x38) +
                                   (short)(char)((ulong)uVar33 >> 0x38) +
                                   (short)(char)((ulong)uVar25 >> 0x38) +
                                  (short)(char)((ulong)uVar28 >> 0x38)),
                  iVar21 + (short)((short)(char)((ulong)uVar24 >> 0x30) +
                                   (short)(char)((ulong)uVar22 >> 0x30) +
                                   (short)(char)((ulong)uVar27 >> 0x30) +
                                   (short)(char)((ulong)uVar30 >> 0x30) +
                                   (short)(char)((ulong)uVar33 >> 0x30) +
                                   (short)(char)((ulong)uVar25 >> 0x30) +
                                  (short)(char)((ulong)uVar28 >> 0x30)));
    *(ulong *)(piVar4 + 4) =
         CONCAT44(iVar21 + (short)((short)(char)((ulong)uVar24 >> 0x28) +
                                   (short)(char)((ulong)uVar22 >> 0x28) +
                                   (short)(char)((ulong)uVar27 >> 0x28) +
                                   (short)(char)((ulong)uVar30 >> 0x28) +
                                   (short)(char)((ulong)uVar33 >> 0x28) +
                                   (short)(char)((ulong)uVar25 >> 0x28) +
                                  (short)(char)((ulong)uVar28 >> 0x28)),
                  iVar21 + (short)((short)(char)((ulong)uVar24 >> 0x20) +
                                   (short)(char)((ulong)uVar22 >> 0x20) +
                                   (short)(char)((ulong)uVar27 >> 0x20) +
                                   (short)(char)((ulong)uVar30 >> 0x20) +
                                   (short)(char)((ulong)uVar33 >> 0x20) +
                                   (short)(char)((ulong)uVar25 >> 0x20) +
                                  (short)(char)((ulong)uVar28 >> 0x20)));
    puVar3 = param_3;
    puVar5 = puVar6;
    puVar10 = puVar11;
    puVar13 = puVar7;
    puVar15 = puVar12;
    puVar16 = puVar9;
    puVar17 = puVar14;
    piVar4 = piVar4 + 8;
    uVar18 = uVar19;
  } while (bVar2);
  uVar18 = param_1 - 7;
  if (7 < uVar18) {
    if (param_2 == 0) {
      do {
        uVar18 = uVar18 - 7;
        param_3 = (undefined8 *)(lVar8 + (long)param_3);
        puVar11 = (undefined8 *)(lVar8 + (long)puVar11);
        puVar14 = (undefined8 *)(lVar8 + (long)puVar14);
        puVar9 = (undefined8 *)(lVar8 + (long)puVar9);
        puVar12 = (undefined8 *)(lVar8 + (long)puVar12);
        puVar7 = (undefined8 *)(lVar8 + (long)puVar7);
        puVar6 = (undefined8 *)(lVar8 + (long)puVar6);
joined_r0x018563f4:
      } while (7 < uVar18);
    }
    else {
      do {
        puVar3 = (undefined8 *)(lVar8 + (long)param_3);
        puVar5 = (undefined8 *)(lVar8 + (long)puVar6);
        puVar10 = (undefined8 *)(lVar8 + (long)puVar11);
        puVar13 = (undefined8 *)(lVar8 + (long)puVar7);
        puVar15 = (undefined8 *)(lVar8 + (long)puVar12);
        puVar16 = (undefined8 *)(lVar8 + (long)puVar9);
        puVar17 = (undefined8 *)(lVar8 + (long)puVar14);
        piVar4 = param_6;
        uVar19 = param_2;
        do {
          param_3 = puVar3 + 1;
          uVar22 = *puVar3;
          puVar11 = puVar10 + 1;
          uVar24 = *puVar10;
          puVar14 = puVar17 + 1;
          uVar27 = *puVar17;
          puVar9 = puVar16 + 1;
          uVar30 = *puVar16;
          puVar12 = puVar15 + 1;
          uVar33 = *puVar15;
          puVar7 = puVar13 + 1;
          uVar25 = *puVar13;
          puVar6 = puVar5 + 1;
          uVar28 = *puVar5;
          uVar1 = 0;
          if (7 < uVar19) {
            uVar1 = uVar19 - 8;
          }
          bVar2 = 8 < uVar19;
          *(ulong *)(piVar4 + 2) =
               CONCAT44((int)((ulong)*(undefined8 *)(piVar4 + 2) >> 0x20) +
                        (int)(short)((short)(char)((ulong)uVar24 >> 0x18) +
                                     (short)(char)((ulong)uVar22 >> 0x18) +
                                     (short)(char)((ulong)uVar27 >> 0x18) +
                                     (short)(char)((ulong)uVar30 >> 0x18) +
                                     (short)(char)((ulong)uVar33 >> 0x18) +
                                     (short)(char)((ulong)uVar25 >> 0x18) +
                                    (short)(char)((ulong)uVar28 >> 0x18)),
                        (int)*(undefined8 *)(piVar4 + 2) +
                        (int)(short)((short)(char)((ulong)uVar24 >> 0x10) +
                                     (short)(char)((ulong)uVar22 >> 0x10) +
                                     (short)(char)((ulong)uVar27 >> 0x10) +
                                     (short)(char)((ulong)uVar30 >> 0x10) +
                                     (short)(char)((ulong)uVar33 >> 0x10) +
                                     (short)(char)((ulong)uVar25 >> 0x10) +
                                    (short)(char)((ulong)uVar28 >> 0x10)));
          *(ulong *)piVar4 =
               CONCAT44((int)((ulong)*(undefined8 *)piVar4 >> 0x20) +
                        (int)(short)((short)(char)((ulong)uVar24 >> 8) +
                                     (short)(char)((ulong)uVar22 >> 8) +
                                     (short)(char)((ulong)uVar27 >> 8) +
                                     (short)(char)((ulong)uVar30 >> 8) +
                                     (short)(char)((ulong)uVar33 >> 8) +
                                     (short)(char)((ulong)uVar25 >> 8) +
                                    (short)(char)((ulong)uVar28 >> 8)),
                        (int)*(undefined8 *)piVar4 +
                        (int)(short)((short)(char)uVar24 + (short)(char)uVar22 + (short)(char)uVar27
                                     + (short)(char)uVar30 + (short)(char)uVar33 +
                                     (short)(char)uVar25 + (short)(char)uVar28));
          *(ulong *)(piVar4 + 6) =
               CONCAT44(piVar4[7] +
                        (int)(short)((short)(char)((ulong)uVar24 >> 0x38) +
                                     (short)(char)((ulong)uVar22 >> 0x38) +
                                     (short)(char)((ulong)uVar27 >> 0x38) +
                                     (short)(char)((ulong)uVar30 >> 0x38) +
                                     (short)(char)((ulong)uVar33 >> 0x38) +
                                     (short)(char)((ulong)uVar25 >> 0x38) +
                                    (short)(char)((ulong)uVar28 >> 0x38)),
                        piVar4[6] +
                        (int)(short)((short)(char)((ulong)uVar24 >> 0x30) +
                                     (short)(char)((ulong)uVar22 >> 0x30) +
                                     (short)(char)((ulong)uVar27 >> 0x30) +
                                     (short)(char)((ulong)uVar30 >> 0x30) +
                                     (short)(char)((ulong)uVar33 >> 0x30) +
                                     (short)(char)((ulong)uVar25 >> 0x30) +
                                    (short)(char)((ulong)uVar28 >> 0x30)));
          *(ulong *)(piVar4 + 4) =
               CONCAT44(piVar4[5] +
                        (int)(short)((short)(char)((ulong)uVar24 >> 0x28) +
                                     (short)(char)((ulong)uVar22 >> 0x28) +
                                     (short)(char)((ulong)uVar27 >> 0x28) +
                                     (short)(char)((ulong)uVar30 >> 0x28) +
                                     (short)(char)((ulong)uVar33 >> 0x28) +
                                     (short)(char)((ulong)uVar25 >> 0x28) +
                                    (short)(char)((ulong)uVar28 >> 0x28)),
                        piVar4[4] +
                        (int)(short)((short)(char)((ulong)uVar24 >> 0x20) +
                                     (short)(char)((ulong)uVar22 >> 0x20) +
                                     (short)(char)((ulong)uVar27 >> 0x20) +
                                     (short)(char)((ulong)uVar30 >> 0x20) +
                                     (short)(char)((ulong)uVar33 >> 0x20) +
                                     (short)(char)((ulong)uVar25 >> 0x20) +
                                    (short)(char)((ulong)uVar28 >> 0x20)));
          puVar3 = param_3;
          puVar5 = puVar6;
          puVar10 = puVar11;
          puVar13 = puVar7;
          puVar15 = puVar12;
          puVar16 = puVar9;
          puVar17 = puVar14;
          piVar4 = piVar4 + 8;
          uVar19 = uVar1;
        } while (bVar2);
        uVar18 = uVar18 - 7;
      } while (7 < uVar18);
    }
  }
  puVar3 = param_5;
  if (1 < uVar18) {
    puVar3 = (undefined8 *)(lVar8 + (long)puVar11);
  }
  param_3 = (undefined8 *)(lVar8 + (long)param_3);
  puVar11 = param_5;
  if (2 < uVar18) {
    puVar11 = (undefined8 *)(lVar8 + (long)puVar14);
  }
  uVar20 = *(undefined1 *)((long)param_8 + 0x12);
  uVar24 = CONCAT17(uVar20,CONCAT16(uVar20,CONCAT15(uVar20,CONCAT14(uVar20,CONCAT13(uVar20,CONCAT12(
                                                  uVar20,CONCAT11(uVar20,uVar20)))))));
  uVar20 = *(undefined1 *)((long)param_8 + 0x13);
  uVar22 = CONCAT17(uVar20,CONCAT16(uVar20,CONCAT15(uVar20,CONCAT14(uVar20,CONCAT13(uVar20,CONCAT12(
                                                  uVar20,CONCAT11(uVar20,uVar20)))))));
  puVar14 = param_5;
  if (3 < uVar18) {
    puVar14 = (undefined8 *)(lVar8 + (long)puVar9);
  }
  puVar9 = param_5;
  if (4 < uVar18) {
    puVar9 = (undefined8 *)(lVar8 + (long)puVar12);
  }
  puVar12 = param_5;
  if (5 < uVar18) {
    puVar12 = (undefined8 *)(lVar8 + (long)puVar7);
  }
  uVar23 = (undefined4)*(undefined8 *)((long)param_8 + 4);
  auVar34._4_4_ = uVar23;
  auVar34._0_4_ = uVar23;
  auVar34._8_4_ = uVar23;
  auVar34._12_4_ = uVar23;
  uVar23 = (undefined4)param_8[1];
  auVar31._4_4_ = uVar23;
  auVar31._0_4_ = uVar23;
  auVar31._8_4_ = uVar23;
  auVar31._12_4_ = uVar23;
  uVar23 = (undefined4)*(undefined8 *)((long)param_8 + 0xc);
  auVar29._4_4_ = uVar23;
  auVar29._0_4_ = uVar23;
  auVar29._8_4_ = uVar23;
  auVar29._12_4_ = uVar23;
  puVar7 = (undefined8 *)(lVar8 + (long)puVar6);
  if (uVar18 != 7) {
    puVar7 = param_5;
  }
  uVar37 = (undefined2)param_8[2];
  auVar26._2_2_ = uVar37;
  auVar26._0_2_ = uVar37;
  auVar26._4_2_ = uVar37;
  auVar26._6_2_ = uVar37;
  auVar26._8_2_ = uVar37;
  auVar26._10_2_ = uVar37;
  auVar26._12_2_ = uVar37;
  auVar26._14_2_ = uVar37;
  if (7 < param_2) {
    lVar8 = 0;
    piVar4 = param_6;
    do {
      uVar25 = *(undefined8 *)((long)param_3 + lVar8);
      uVar27 = *(undefined8 *)((long)puVar3 + lVar8);
      uVar30 = *(undefined8 *)((long)puVar11 + lVar8);
      uVar41 = *(undefined8 *)((long)puVar14 + lVar8);
      param_2 = param_2 - 8;
      uVar28 = *(undefined8 *)((long)puVar9 + lVar8);
      uVar33 = *(undefined8 *)((long)puVar12 + lVar8);
      uVar42 = *(undefined8 *)((long)puVar7 + lVar8);
      param_6 = piVar4 + 8;
      auVar38._0_4_ =
           *piVar4 + (int)(short)((short)(char)uVar27 + (short)(char)uVar25 + (short)(char)uVar30 +
                                  (short)(char)uVar41 + (short)(char)uVar28 + (short)(char)uVar33 +
                                 (short)(char)uVar42);
      auVar38._4_4_ =
           piVar4[1] +
           (int)(short)((short)(char)((ulong)uVar27 >> 8) + (short)(char)((ulong)uVar25 >> 8) +
                        (short)(char)((ulong)uVar30 >> 8) + (short)(char)((ulong)uVar41 >> 8) +
                        (short)(char)((ulong)uVar28 >> 8) + (short)(char)((ulong)uVar33 >> 8) +
                       (short)(char)((ulong)uVar42 >> 8));
      auVar38._8_4_ =
           piVar4[2] +
           (int)(short)((short)(char)((ulong)uVar27 >> 0x10) + (short)(char)((ulong)uVar25 >> 0x10)
                        + (short)(char)((ulong)uVar30 >> 0x10) +
                        (short)(char)((ulong)uVar41 >> 0x10) + (short)(char)((ulong)uVar28 >> 0x10)
                        + (short)(char)((ulong)uVar33 >> 0x10) +
                       (short)(char)((ulong)uVar42 >> 0x10));
      auVar38._12_4_ =
           piVar4[3] +
           (int)(short)((short)(char)((ulong)uVar27 >> 0x18) + (short)(char)((ulong)uVar25 >> 0x18)
                        + (short)(char)((ulong)uVar30 >> 0x18) +
                        (short)(char)((ulong)uVar41 >> 0x18) + (short)(char)((ulong)uVar28 >> 0x18)
                        + (short)(char)((ulong)uVar33 >> 0x18) +
                       (short)(char)((ulong)uVar42 >> 0x18));
      auVar35._0_4_ =
           (int)*(undefined8 *)(piVar4 + 4) +
           (int)(short)((short)(char)((ulong)uVar27 >> 0x20) + (short)(char)((ulong)uVar25 >> 0x20)
                        + (short)(char)((ulong)uVar30 >> 0x20) +
                        (short)(char)((ulong)uVar41 >> 0x20) + (short)(char)((ulong)uVar28 >> 0x20)
                        + (short)(char)((ulong)uVar33 >> 0x20) +
                       (short)(char)((ulong)uVar42 >> 0x20));
      auVar35._4_4_ =
           (int)((ulong)*(undefined8 *)(piVar4 + 4) >> 0x20) +
           (int)(short)((short)(char)((ulong)uVar27 >> 0x28) + (short)(char)((ulong)uVar25 >> 0x28)
                        + (short)(char)((ulong)uVar30 >> 0x28) +
                        (short)(char)((ulong)uVar41 >> 0x28) + (short)(char)((ulong)uVar28 >> 0x28)
                        + (short)(char)((ulong)uVar33 >> 0x28) +
                       (short)(char)((ulong)uVar42 >> 0x28));
      auVar35._8_4_ =
           (int)*(undefined8 *)(piVar4 + 6) +
           (int)(short)((short)(char)((ulong)uVar27 >> 0x30) + (short)(char)((ulong)uVar25 >> 0x30)
                        + (short)(char)((ulong)uVar30 >> 0x30) +
                        (short)(char)((ulong)uVar41 >> 0x30) + (short)(char)((ulong)uVar28 >> 0x30)
                        + (short)(char)((ulong)uVar33 >> 0x30) +
                       (short)(char)((ulong)uVar42 >> 0x30));
      auVar35._12_4_ =
           (int)((ulong)*(undefined8 *)(piVar4 + 6) >> 0x20) +
           (int)(short)((short)(char)((ulong)uVar27 >> 0x38) + (short)(char)((ulong)uVar25 >> 0x38)
                        + (short)(char)((ulong)uVar30 >> 0x38) +
                        (short)(char)((ulong)uVar41 >> 0x38) + (short)(char)((ulong)uVar28 >> 0x38)
                        + (short)(char)((ulong)uVar33 >> 0x38) +
                       (short)(char)((ulong)uVar42 >> 0x38));
      auVar38 = NEON_sqshl(auVar38,auVar34,4);
      auVar35 = NEON_sqshl(auVar35,auVar34,4);
      auVar38 = NEON_sqdmulh(auVar38,auVar31,4);
      auVar35 = NEON_sqdmulh(auVar35,auVar31,4);
      auVar38 = NEON_srshl(auVar38,auVar29,4);
      auVar35 = NEON_srshl(auVar35,auVar29,4);
      auVar39._8_8_ = auVar38._8_8_;
      auVar39._0_8_ = NEON_sqxtn(auVar38._0_8_,auVar38,4);
      auVar35 = NEON_sqxtn2(auVar39,auVar35,4);
      auVar35 = NEON_sqadd(auVar35,auVar26,2);
      uVar25 = NEON_sqxtn(auVar35._0_8_,auVar35,2);
      uVar25 = NEON_smax(uVar25,uVar24,1);
      uVar25 = NEON_smin(uVar25,uVar22,1);
      *(undefined8 *)((long)param_7 + lVar8) = uVar25;
      lVar8 = lVar8 + 8;
      piVar4 = param_6;
    } while (7 < param_2);
    param_7 = (undefined4 *)((long)param_7 + lVar8);
    param_3 = (undefined8 *)((long)param_3 + lVar8);
    puVar3 = (undefined8 *)((long)puVar3 + lVar8);
    puVar11 = (undefined8 *)((long)puVar11 + lVar8);
    puVar14 = (undefined8 *)((long)puVar14 + lVar8);
    puVar9 = (undefined8 *)((long)puVar9 + lVar8);
    puVar12 = (undefined8 *)((long)puVar12 + lVar8);
    puVar7 = (undefined8 *)((long)puVar7 + lVar8);
  }
  if (param_2 != 0) {
    uVar25 = *param_3;
    uVar27 = *puVar3;
    uVar30 = *puVar11;
    uVar41 = *puVar14;
    uVar42 = *puVar9;
    uVar28 = *puVar12;
    uVar33 = *puVar7;
    auVar40._0_4_ =
         (int)*(undefined8 *)param_6 +
         (int)(short)((short)(char)uVar27 + (short)(char)uVar25 + (short)(char)uVar30 +
                      (short)(char)uVar41 + (short)(char)uVar42 + (short)(char)uVar28 +
                     (short)(char)uVar33);
    auVar40._4_4_ =
         (int)((ulong)*(undefined8 *)param_6 >> 0x20) +
         (int)(short)((short)(char)((ulong)uVar27 >> 8) + (short)(char)((ulong)uVar25 >> 8) +
                      (short)(char)((ulong)uVar30 >> 8) + (short)(char)((ulong)uVar41 >> 8) +
                      (short)(char)((ulong)uVar42 >> 8) + (short)(char)((ulong)uVar28 >> 8) +
                     (short)(char)((ulong)uVar33 >> 8));
    auVar40._8_4_ =
         (int)*(undefined8 *)(param_6 + 2) +
         (int)(short)((short)(char)((ulong)uVar27 >> 0x10) + (short)(char)((ulong)uVar25 >> 0x10) +
                      (short)(char)((ulong)uVar30 >> 0x10) + (short)(char)((ulong)uVar41 >> 0x10) +
                      (short)(char)((ulong)uVar42 >> 0x10) + (short)(char)((ulong)uVar28 >> 0x10) +
                     (short)(char)((ulong)uVar33 >> 0x10));
    auVar40._12_4_ =
         (int)((ulong)*(undefined8 *)(param_6 + 2) >> 0x20) +
         (int)(short)((short)(char)((ulong)uVar27 >> 0x18) + (short)(char)((ulong)uVar25 >> 0x18) +
                      (short)(char)((ulong)uVar30 >> 0x18) + (short)(char)((ulong)uVar41 >> 0x18) +
                      (short)(char)((ulong)uVar42 >> 0x18) + (short)(char)((ulong)uVar28 >> 0x18) +
                     (short)(char)((ulong)uVar33 >> 0x18));
    auVar36._0_4_ =
         (int)*(undefined8 *)(param_6 + 4) +
         (int)(short)((short)(char)((ulong)uVar27 >> 0x20) + (short)(char)((ulong)uVar25 >> 0x20) +
                      (short)(char)((ulong)uVar30 >> 0x20) + (short)(char)((ulong)uVar41 >> 0x20) +
                      (short)(char)((ulong)uVar42 >> 0x20) + (short)(char)((ulong)uVar28 >> 0x20) +
                     (short)(char)((ulong)uVar33 >> 0x20));
    auVar36._4_4_ =
         (int)((ulong)*(undefined8 *)(param_6 + 4) >> 0x20) +
         (int)(short)((short)(char)((ulong)uVar27 >> 0x28) + (short)(char)((ulong)uVar25 >> 0x28) +
                      (short)(char)((ulong)uVar30 >> 0x28) + (short)(char)((ulong)uVar41 >> 0x28) +
                      (short)(char)((ulong)uVar42 >> 0x28) + (short)(char)((ulong)uVar28 >> 0x28) +
                     (short)(char)((ulong)uVar33 >> 0x28));
    auVar36._8_4_ =
         (int)*(undefined8 *)(param_6 + 6) +
         (int)(short)((short)(char)((ulong)uVar27 >> 0x30) + (short)(char)((ulong)uVar25 >> 0x30) +
                      (short)(char)((ulong)uVar30 >> 0x30) + (short)(char)((ulong)uVar41 >> 0x30) +
                      (short)(char)((ulong)uVar42 >> 0x30) + (short)(char)((ulong)uVar28 >> 0x30) +
                     (short)(char)((ulong)uVar33 >> 0x30));
    auVar36._12_4_ =
         (int)((ulong)*(undefined8 *)(param_6 + 6) >> 0x20) +
         (int)(short)((short)(char)((ulong)uVar27 >> 0x38) + (short)(char)((ulong)uVar25 >> 0x38) +
                      (short)(char)((ulong)uVar30 >> 0x38) + (short)(char)((ulong)uVar41 >> 0x38) +
                      (short)(char)((ulong)uVar42 >> 0x38) + (short)(char)((ulong)uVar28 >> 0x38) +
                     (short)(char)((ulong)uVar33 >> 0x38));
    auVar35 = NEON_sqshl(auVar40,auVar34,4);
    auVar34 = NEON_sqshl(auVar36,auVar34,4);
    auVar35 = NEON_sqdmulh(auVar35,auVar31,4);
    auVar31 = NEON_sqdmulh(auVar34,auVar31,4);
    auVar34 = NEON_srshl(auVar35,auVar29,4);
    auVar29 = NEON_srshl(auVar31,auVar29,4);
    auVar32._8_8_ = auVar31._8_8_;
    auVar32._0_8_ = NEON_sqxtn(auVar31._0_8_,auVar34,4);
    auVar29 = NEON_sqxtn2(auVar32,auVar29,4);
    auVar29 = NEON_sqadd(auVar29,auVar26,2);
    uVar25 = NEON_sqxtn(auVar29._0_8_,auVar29,2);
    uVar24 = NEON_smax(uVar25,uVar24,1);
    uVar22 = NEON_smin(uVar24,uVar22,1);
    if (((uint)param_2 >> 2 & 1) != 0) {
      *param_7 = (int)uVar22;
      param_7 = param_7 + 1;
      uVar22 = NEON_ext(uVar22,uVar22,4,1);
    }
    if (((uint)param_2 >> 1 & 1) == 0) {
      uVar20 = (undefined1)uVar22;
    }
    else {
      *(short *)param_7 = (short)uVar22;
      param_7 = (undefined4 *)((long)param_7 + 2);
      uVar22 = NEON_ext(uVar22,uVar22,2,1);
      uVar20 = (undefined1)uVar22;
    }
    if ((param_2 & 1) != 0) {
      *(undefined1 *)param_7 = uVar20;
      return;
    }
  }
  return;
}


// ==== 018565f0  FUN_018565f0  size=316

void FUN_018565f0(ulong param_1,ulong param_2,float *param_3,long param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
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
  undefined8 uVar26;
  
  puVar3 = param_5;
  if (1 < param_1) {
    puVar3 = (undefined8 *)((long)param_3 + param_4);
  }
  uVar12 = *(undefined4 *)(param_7 + 1);
  auVar9._4_4_ = uVar12;
  auVar9._0_4_ = uVar12;
  auVar9._8_4_ = uVar12;
  auVar9._12_4_ = uVar12;
  puVar4 = param_5;
  if (2 < param_1) {
    puVar4 = (undefined8 *)((long)puVar3 + param_4);
  }
  puVar5 = param_5;
  if (3 < param_1) {
    puVar5 = (undefined8 *)((long)puVar4 + param_4);
  }
  uVar12 = (undefined4)*(undefined8 *)((long)param_7 + 4);
  puVar6 = param_5;
  if (4 < param_1) {
    puVar6 = (undefined8 *)((long)puVar5 + param_4);
  }
  puVar7 = param_5;
  if (5 < param_1) {
    puVar7 = (undefined8 *)((long)puVar6 + param_4);
  }
  fVar10 = (float)*param_7;
  if (6 < param_1) {
    param_5 = (undefined8 *)((long)puVar7 + param_4);
  }
  if (3 < param_2) {
    lVar8 = 0;
    do {
      pfVar1 = (float *)((long)param_3 + lVar8);
      uVar16 = ((undefined8 *)((long)puVar3 + lVar8))[1];
      uVar15 = *(undefined8 *)((long)puVar3 + lVar8);
      uVar18 = ((undefined8 *)((long)puVar4 + lVar8))[1];
      uVar17 = *(undefined8 *)((long)puVar4 + lVar8);
      uVar20 = ((undefined8 *)((long)puVar5 + lVar8))[1];
      uVar19 = *(undefined8 *)((long)puVar5 + lVar8);
      uVar22 = ((undefined8 *)((long)puVar6 + lVar8))[1];
      uVar21 = *(undefined8 *)((long)puVar6 + lVar8);
      uVar24 = ((undefined8 *)((long)puVar7 + lVar8))[1];
      uVar23 = *(undefined8 *)((long)puVar7 + lVar8);
      uVar26 = ((undefined8 *)((long)param_5 + lVar8))[1];
      uVar25 = *(undefined8 *)((long)param_5 + lVar8);
      auVar13._0_4_ =
           fVar10 * (*pfVar1 + (float)uVar15 + (float)uVar25 +
                    (float)uVar17 + (float)uVar19 + (float)uVar21 + (float)uVar23);
      auVar13._4_4_ =
           fVar10 * (pfVar1[1] + (float)((ulong)uVar15 >> 0x20) + (float)((ulong)uVar25 >> 0x20) +
                    (float)((ulong)uVar17 >> 0x20) + (float)((ulong)uVar19 >> 0x20) +
                    (float)((ulong)uVar21 >> 0x20) + (float)((ulong)uVar23 >> 0x20));
      auVar13._8_4_ =
           fVar10 * (pfVar1[2] + (float)uVar16 + (float)uVar26 +
                    (float)uVar18 + (float)uVar20 + (float)uVar22 + (float)uVar24);
      auVar13._12_4_ =
           fVar10 * (pfVar1[3] + (float)((ulong)uVar16 >> 0x20) + (float)((ulong)uVar26 >> 0x20) +
                    (float)((ulong)uVar18 >> 0x20) + (float)((ulong)uVar20 >> 0x20) +
                    (float)((ulong)uVar22 >> 0x20) + (float)((ulong)uVar24 >> 0x20));
      auVar14._4_4_ = uVar12;
      auVar14._0_4_ = uVar12;
      auVar14._8_4_ = uVar12;
      auVar14._12_4_ = uVar12;
      auVar14 = NEON_fmax(auVar13,auVar14,4);
      param_2 = param_2 - 4;
      auVar14 = NEON_fmin(auVar14,auVar9,4);
      ((undefined8 *)((long)param_6 + lVar8))[1] = auVar14._8_8_;
      *(undefined8 *)((long)param_6 + lVar8) = auVar14._0_8_;
      lVar8 = lVar8 + 0x10;
    } while (3 < param_2);
    param_6 = (undefined8 *)((long)param_6 + lVar8);
    param_3 = (float *)((long)param_3 + lVar8);
    puVar3 = (undefined8 *)((long)puVar3 + lVar8);
    puVar4 = (undefined8 *)((long)puVar4 + lVar8);
    puVar5 = (undefined8 *)((long)puVar5 + lVar8);
    puVar6 = (undefined8 *)((long)puVar6 + lVar8);
    puVar7 = (undefined8 *)((long)puVar7 + lVar8);
    param_5 = (undefined8 *)((long)param_5 + lVar8);
  }
  if (param_2 != 0) {
    auVar11._0_4_ =
         fVar10 * (*param_3 + (float)*puVar3 + (float)*param_5 +
                  (float)*puVar4 + (float)*puVar5 + (float)*puVar6 + (float)*puVar7);
    auVar11._4_4_ =
         fVar10 * (param_3[1] + (float)((ulong)*puVar3 >> 0x20) + (float)((ulong)*param_5 >> 0x20) +
                  (float)((ulong)*puVar4 >> 0x20) + (float)((ulong)*puVar5 >> 0x20) +
                  (float)((ulong)*puVar6 >> 0x20) + (float)((ulong)*puVar7 >> 0x20));
    auVar11._8_4_ =
         fVar10 * (param_3[2] + (float)puVar3[1] + (float)param_5[1] +
                  (float)puVar4[1] + (float)puVar5[1] + (float)puVar6[1] + (float)puVar7[1]);
    auVar11._12_4_ =
         fVar10 * (param_3[3] + (float)((ulong)puVar3[1] >> 0x20) +
                   (float)((ulong)param_5[1] >> 0x20) +
                  (float)((ulong)puVar4[1] >> 0x20) + (float)((ulong)puVar5[1] >> 0x20) +
                  (float)((ulong)puVar6[1] >> 0x20) + (float)((ulong)puVar7[1] >> 0x20));
    auVar2._4_4_ = uVar12;
    auVar2._0_4_ = uVar12;
    auVar2._8_4_ = uVar12;
    auVar2._12_4_ = uVar12;
    auVar14 = NEON_fmax(auVar11,auVar2,4);
    auVar9 = NEON_fmin(auVar14,auVar9,4);
    puVar3 = param_6;
    if (((uint)param_2 >> 1 & 1) != 0) {
      puVar3 = param_6 + 1;
      *param_6 = auVar9._0_8_;
      auVar9 = NEON_ext(auVar9,auVar9,8,1);
    }
    if ((param_2 & 1) != 0) {
      *(int *)puVar3 = auVar9._0_4_;
    }
  }
  return;
}


// ==== 0185672c  FUN_0185672c  size=460

void FUN_0185672c(ulong param_1,ulong param_2,undefined8 *param_3,long param_4,undefined8 *param_5,
                 undefined4 *param_6,undefined8 *param_7)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined2 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  puVar2 = param_5;
  if (1 < param_1) {
    puVar2 = (undefined8 *)((long)param_3 + param_4);
  }
  uVar8 = *(undefined1 *)((long)param_7 + 0x12);
  uVar10 = CONCAT17(uVar8,CONCAT16(uVar8,CONCAT15(uVar8,CONCAT14(uVar8,CONCAT13(uVar8,CONCAT12(uVar8
                                                  ,CONCAT11(uVar8,uVar8)))))));
  uVar8 = *(undefined1 *)((long)param_7 + 0x13);
  uVar9 = CONCAT17(uVar8,CONCAT16(uVar8,CONCAT15(uVar8,CONCAT14(uVar8,CONCAT13(uVar8,CONCAT12(uVar8,
                                                  CONCAT11(uVar8,uVar8)))))));
  puVar3 = param_5;
  if (2 < param_1) {
    puVar3 = (undefined8 *)((long)puVar2 + param_4);
  }
  puVar6 = param_5;
  if (3 < param_1) {
    puVar6 = (undefined8 *)((long)puVar3 + param_4);
  }
  puVar5 = param_5;
  if (4 < param_1) {
    puVar5 = (undefined8 *)((long)puVar6 + param_4);
  }
  puVar4 = param_5;
  if (5 < param_1) {
    puVar4 = (undefined8 *)((long)puVar5 + param_4);
  }
  iVar11 = (int)*param_7;
  uVar17 = (undefined4)*(undefined8 *)((long)param_7 + 4);
  auVar15._4_4_ = uVar17;
  auVar15._0_4_ = uVar17;
  auVar15._8_4_ = uVar17;
  auVar15._12_4_ = uVar17;
  auVar13._0_4_ = (undefined4)param_7[1];
  auVar13._4_4_ = auVar13._0_4_;
  auVar13._8_4_ = auVar13._0_4_;
  auVar13._12_4_ = auVar13._0_4_;
  uVar17 = (undefined4)*(undefined8 *)((long)param_7 + 0xc);
  auVar12._4_4_ = uVar17;
  auVar12._0_4_ = uVar17;
  auVar12._8_4_ = uVar17;
  auVar12._12_4_ = uVar17;
  if (6 < param_1) {
    param_5 = (undefined8 *)((long)puVar4 + param_4);
  }
  uVar20 = (undefined2)param_7[2];
  if (7 < param_2) {
    lVar7 = 0;
    do {
      uVar18 = *(undefined8 *)((long)param_3 + lVar7);
      uVar21 = *(undefined8 *)((long)puVar2 + lVar7);
      uVar28 = *(undefined8 *)((long)puVar3 + lVar7);
      uVar30 = *(undefined8 *)((long)puVar6 + lVar7);
      param_2 = param_2 - 8;
      uVar22 = *(undefined8 *)((long)puVar5 + lVar7);
      uVar29 = *(undefined8 *)((long)puVar4 + lVar7);
      uVar23 = *(undefined8 *)((long)param_5 + lVar7);
      auVar24._0_4_ =
           iVar11 + (short)((short)(char)uVar21 + (short)(char)uVar18 + (short)(char)uVar28 +
                            (short)(char)uVar30 + (short)(char)uVar22 + (short)(char)uVar29 +
                           (short)(char)uVar23);
      auVar24._4_4_ =
           iVar11 + (short)((short)(char)((ulong)uVar21 >> 8) + (short)(char)((ulong)uVar18 >> 8) +
                            (short)(char)((ulong)uVar28 >> 8) + (short)(char)((ulong)uVar30 >> 8) +
                            (short)(char)((ulong)uVar22 >> 8) + (short)(char)((ulong)uVar29 >> 8) +
                           (short)(char)((ulong)uVar23 >> 8));
      auVar24._8_4_ =
           iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x10) +
                            (short)(char)((ulong)uVar18 >> 0x10) +
                            (short)(char)((ulong)uVar28 >> 0x10) +
                            (short)(char)((ulong)uVar30 >> 0x10) +
                            (short)(char)((ulong)uVar22 >> 0x10) +
                            (short)(char)((ulong)uVar29 >> 0x10) +
                           (short)(char)((ulong)uVar23 >> 0x10));
      auVar24._12_4_ =
           iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x18) +
                            (short)(char)((ulong)uVar18 >> 0x18) +
                            (short)(char)((ulong)uVar28 >> 0x18) +
                            (short)(char)((ulong)uVar30 >> 0x18) +
                            (short)(char)((ulong)uVar22 >> 0x18) +
                            (short)(char)((ulong)uVar29 >> 0x18) +
                           (short)(char)((ulong)uVar23 >> 0x18));
      auVar25._0_4_ =
           iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x20) +
                            (short)(char)((ulong)uVar18 >> 0x20) +
                            (short)(char)((ulong)uVar28 >> 0x20) +
                            (short)(char)((ulong)uVar30 >> 0x20) +
                            (short)(char)((ulong)uVar22 >> 0x20) +
                            (short)(char)((ulong)uVar29 >> 0x20) +
                           (short)(char)((ulong)uVar23 >> 0x20));
      auVar25._4_4_ =
           iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x28) +
                            (short)(char)((ulong)uVar18 >> 0x28) +
                            (short)(char)((ulong)uVar28 >> 0x28) +
                            (short)(char)((ulong)uVar30 >> 0x28) +
                            (short)(char)((ulong)uVar22 >> 0x28) +
                            (short)(char)((ulong)uVar29 >> 0x28) +
                           (short)(char)((ulong)uVar23 >> 0x28));
      auVar25._8_4_ =
           iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x30) +
                            (short)(char)((ulong)uVar18 >> 0x30) +
                            (short)(char)((ulong)uVar28 >> 0x30) +
                            (short)(char)((ulong)uVar30 >> 0x30) +
                            (short)(char)((ulong)uVar22 >> 0x30) +
                            (short)(char)((ulong)uVar29 >> 0x30) +
                           (short)(char)((ulong)uVar23 >> 0x30));
      auVar25._12_4_ =
           iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x38) +
                            (short)(char)((ulong)uVar18 >> 0x38) +
                            (short)(char)((ulong)uVar28 >> 0x38) +
                            (short)(char)((ulong)uVar30 >> 0x38) +
                            (short)(char)((ulong)uVar22 >> 0x38) +
                            (short)(char)((ulong)uVar29 >> 0x38) +
                           (short)(char)((ulong)uVar23 >> 0x38));
      auVar24 = NEON_sqshl(auVar24,auVar15,4);
      auVar19 = NEON_sqshl(auVar25,auVar15,4);
      auVar25 = NEON_sqdmulh(auVar24,auVar13,4);
      auVar19 = NEON_sqdmulh(auVar19,auVar13,4);
      auVar25 = NEON_srshl(auVar25,auVar12,4);
      auVar19 = NEON_srshl(auVar19,auVar12,4);
      auVar26._8_8_ = auVar25._8_8_;
      auVar26._0_8_ = NEON_sqxtn(auVar25._0_8_,auVar25,4);
      auVar25 = NEON_sqxtn2(auVar26,auVar19,4);
      auVar19._2_2_ = uVar20;
      auVar19._0_2_ = uVar20;
      auVar19._4_2_ = uVar20;
      auVar19._6_2_ = uVar20;
      auVar19._8_2_ = uVar20;
      auVar19._10_2_ = uVar20;
      auVar19._12_2_ = uVar20;
      auVar19._14_2_ = uVar20;
      auVar19 = NEON_sqadd(auVar25,auVar19,2);
      uVar18 = NEON_sqxtn(auVar19._0_8_,auVar19,2);
      uVar18 = NEON_smax(uVar18,uVar10,1);
      uVar18 = NEON_smin(uVar18,uVar9,1);
      *(undefined8 *)((long)param_6 + lVar7) = uVar18;
      lVar7 = lVar7 + 8;
    } while (7 < param_2);
    param_6 = (undefined4 *)((long)param_6 + lVar7);
    param_3 = (undefined8 *)((long)param_3 + lVar7);
    puVar2 = (undefined8 *)((long)puVar2 + lVar7);
    puVar3 = (undefined8 *)((long)puVar3 + lVar7);
    puVar6 = (undefined8 *)((long)puVar6 + lVar7);
    puVar5 = (undefined8 *)((long)puVar5 + lVar7);
    puVar4 = (undefined8 *)((long)puVar4 + lVar7);
    param_5 = (undefined8 *)((long)param_5 + lVar7);
  }
  if (param_2 != 0) {
    uVar18 = *param_3;
    uVar21 = *puVar2;
    uVar23 = *puVar3;
    uVar29 = *puVar6;
    uVar30 = *puVar5;
    uVar22 = *puVar4;
    uVar28 = *param_5;
    auVar27._0_4_ =
         iVar11 + (short)((short)(char)uVar21 + (short)(char)uVar18 + (short)(char)uVar23 +
                          (short)(char)uVar29 + (short)(char)uVar30 + (short)(char)uVar22 +
                         (short)(char)uVar28);
    auVar27._4_4_ =
         iVar11 + (short)((short)(char)((ulong)uVar21 >> 8) + (short)(char)((ulong)uVar18 >> 8) +
                          (short)(char)((ulong)uVar23 >> 8) + (short)(char)((ulong)uVar29 >> 8) +
                          (short)(char)((ulong)uVar30 >> 8) + (short)(char)((ulong)uVar22 >> 8) +
                         (short)(char)((ulong)uVar28 >> 8));
    auVar27._8_4_ =
         iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x10) +
                          (short)(char)((ulong)uVar18 >> 0x10) +
                          (short)(char)((ulong)uVar23 >> 0x10) +
                          (short)(char)((ulong)uVar29 >> 0x10) +
                          (short)(char)((ulong)uVar30 >> 0x10) +
                          (short)(char)((ulong)uVar22 >> 0x10) +
                         (short)(char)((ulong)uVar28 >> 0x10));
    auVar27._12_4_ =
         iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x18) +
                          (short)(char)((ulong)uVar18 >> 0x18) +
                          (short)(char)((ulong)uVar23 >> 0x18) +
                          (short)(char)((ulong)uVar29 >> 0x18) +
                          (short)(char)((ulong)uVar30 >> 0x18) +
                          (short)(char)((ulong)uVar22 >> 0x18) +
                         (short)(char)((ulong)uVar28 >> 0x18));
    auVar16._0_4_ =
         iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x20) +
                          (short)(char)((ulong)uVar18 >> 0x20) +
                          (short)(char)((ulong)uVar23 >> 0x20) +
                          (short)(char)((ulong)uVar29 >> 0x20) +
                          (short)(char)((ulong)uVar30 >> 0x20) +
                          (short)(char)((ulong)uVar22 >> 0x20) +
                         (short)(char)((ulong)uVar28 >> 0x20));
    auVar16._4_4_ =
         iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x28) +
                          (short)(char)((ulong)uVar18 >> 0x28) +
                          (short)(char)((ulong)uVar23 >> 0x28) +
                          (short)(char)((ulong)uVar29 >> 0x28) +
                          (short)(char)((ulong)uVar30 >> 0x28) +
                          (short)(char)((ulong)uVar22 >> 0x28) +
                         (short)(char)((ulong)uVar28 >> 0x28));
    auVar16._8_4_ =
         iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x30) +
                          (short)(char)((ulong)uVar18 >> 0x30) +
                          (short)(char)((ulong)uVar23 >> 0x30) +
                          (short)(char)((ulong)uVar29 >> 0x30) +
                          (short)(char)((ulong)uVar30 >> 0x30) +
                          (short)(char)((ulong)uVar22 >> 0x30) +
                         (short)(char)((ulong)uVar28 >> 0x30));
    auVar16._12_4_ =
         iVar11 + (short)((short)(char)((ulong)uVar21 >> 0x38) +
                          (short)(char)((ulong)uVar18 >> 0x38) +
                          (short)(char)((ulong)uVar23 >> 0x38) +
                          (short)(char)((ulong)uVar29 >> 0x38) +
                          (short)(char)((ulong)uVar30 >> 0x38) +
                          (short)(char)((ulong)uVar22 >> 0x38) +
                         (short)(char)((ulong)uVar28 >> 0x38));
    auVar19 = NEON_sqshl(auVar27,auVar15,4);
    auVar15 = NEON_sqshl(auVar16,auVar15,4);
    auVar19 = NEON_sqdmulh(auVar19,auVar13,4);
    auVar13 = NEON_sqdmulh(auVar15,auVar13,4);
    auVar15 = NEON_srshl(auVar19,auVar12,4);
    auVar12 = NEON_srshl(auVar13,auVar12,4);
    auVar14._8_8_ = auVar13._8_8_;
    auVar14._0_8_ = NEON_sqxtn(auVar13._0_8_,auVar15,4);
    auVar12 = NEON_sqxtn2(auVar14,auVar12,4);
    auVar1._2_2_ = uVar20;
    auVar1._0_2_ = uVar20;
    auVar1._4_2_ = uVar20;
    auVar1._6_2_ = uVar20;
    auVar1._8_2_ = uVar20;
    auVar1._10_2_ = uVar20;
    auVar1._12_2_ = uVar20;
    auVar1._14_2_ = uVar20;
    auVar12 = NEON_sqadd(auVar12,auVar1,2);
    uVar18 = NEON_sqxtn(auVar12._0_8_,auVar12,2);
    uVar10 = NEON_smax(uVar18,uVar10,1);
    uVar9 = NEON_smin(uVar10,uVar9,1);
    if (((uint)param_2 >> 2 & 1) != 0) {
      *param_6 = (int)uVar9;
      param_6 = param_6 + 1;
      uVar9 = NEON_ext(uVar9,uVar9,4,1);
    }
    if (((uint)param_2 >> 1 & 1) == 0) {
      uVar8 = (undefined1)uVar9;
    }
    else {
      *(short *)param_6 = (short)uVar9;
      param_6 = (undefined4 *)((long)param_6 + 2);
      uVar9 = NEON_ext(uVar9,uVar9,2,1);
      uVar8 = (undefined1)uVar9;
    }
    if ((param_2 & 1) != 0) {
      *(undefined1 *)param_6 = uVar8;
      return;
    }
  }
  return;
}


// ==== 018568f8  FUN_018568f8  size=1040

void FUN_018568f8(long param_1,long param_2,ulong param_3,long *param_4,long param_5,float *param_6,
                 undefined8 *param_7,undefined8 *param_8,long param_9,long param_10,
                 undefined8 *param_11)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float *pfVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  long lVar19;
  undefined8 *puVar20;
  float *pfVar21;
  float fVar22;
  undefined4 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  
  uVar9 = param_2 - 0x12U & 0xfffffffffffffff8;
  uVar23 = (undefined4)*(undefined8 *)((long)param_11 + 4);
  uVar1 = *(undefined4 *)(param_11 + 1);
  uVar8 = param_2 - 9;
  fVar22 = (float)*param_11;
  do {
    plVar10 = param_4 + 9;
    uVar12 = uVar8;
    if (param_3 == 0) {
      if (8 < uVar8) {
LAB_01856b30:
        plVar10 = param_4 + uVar9 + 0x11;
        uVar12 = (param_2 - uVar9) - 0x11;
      }
    }
    else {
      pfVar14 = (float *)param_4[7];
      pfVar13 = (float *)param_4[8];
      pfVar15 = (float *)param_4[6];
      pfVar7 = (float *)param_4[4];
      pfVar6 = (float *)param_4[5];
      pfVar17 = (float *)param_4[2];
      pfVar16 = (float *)param_4[3];
      if (pfVar13 != param_6) {
        pfVar13 = (float *)((long)pfVar13 + param_5);
      }
      if (pfVar14 != param_6) {
        pfVar14 = (float *)((long)pfVar14 + param_5);
      }
      pfVar21 = (float *)*param_4;
      pfVar18 = (float *)param_4[1];
      if (pfVar15 != param_6) {
        pfVar15 = (float *)((long)pfVar15 + param_5);
      }
      if (pfVar6 != param_6) {
        pfVar6 = (float *)((long)pfVar6 + param_5);
      }
      if (pfVar7 != param_6) {
        pfVar7 = (float *)((long)pfVar7 + param_5);
      }
      if (pfVar16 != param_6) {
        pfVar16 = (float *)((long)pfVar16 + param_5);
      }
      if (pfVar17 != param_6) {
        pfVar17 = (float *)((long)pfVar17 + param_5);
      }
      if (pfVar18 != param_6) {
        pfVar18 = (float *)((long)pfVar18 + param_5);
      }
      uVar11 = 0;
      puVar20 = param_7;
      if (pfVar21 != param_6) {
        pfVar21 = (float *)((long)pfVar21 + param_5);
      }
      do {
        uVar11 = uVar11 + 4;
        auVar26._0_8_ =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar17 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar16 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar6 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                      pfVar21[1] + (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar13 >> 0x20),
                      (float)*(undefined8 *)pfVar17 + (float)*(undefined8 *)pfVar16 +
                      (float)*(undefined8 *)pfVar7 + (float)*(undefined8 *)pfVar6 +
                      (float)*(undefined8 *)pfVar15 + (float)*(undefined8 *)pfVar14 +
                      *pfVar21 + (float)*(undefined8 *)pfVar18 + (float)*(undefined8 *)pfVar13);
        auVar26._8_4_ =
             (float)*(undefined8 *)(pfVar17 + 2) + (float)*(undefined8 *)(pfVar16 + 2) +
             (float)*(undefined8 *)(pfVar7 + 2) + (float)*(undefined8 *)(pfVar6 + 2) +
             (float)*(undefined8 *)(pfVar15 + 2) + (float)*(undefined8 *)(pfVar14 + 2) +
             pfVar21[2] + (float)*(undefined8 *)(pfVar18 + 2) + (float)*(undefined8 *)(pfVar13 + 2);
        auVar26._12_4_ =
             (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) +
             (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) +
             (float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) +
             (float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) +
             (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) +
             (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
             pfVar21[3] + (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) +
             (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20);
        puVar20[1] = auVar26._8_8_;
        *puVar20 = auVar26._0_8_;
        pfVar6 = pfVar6 + 4;
        pfVar13 = pfVar13 + 4;
        pfVar14 = pfVar14 + 4;
        pfVar15 = pfVar15 + 4;
        pfVar7 = pfVar7 + 4;
        pfVar16 = pfVar16 + 4;
        pfVar17 = pfVar17 + 4;
        pfVar18 = pfVar18 + 4;
        pfVar21 = pfVar21 + 4;
        puVar20 = puVar20 + 2;
      } while (uVar11 < param_3);
      if (8 < uVar8) {
        if (param_3 == 0) goto LAB_01856b30;
        do {
          pfVar13 = (float *)*plVar10;
          pfVar14 = (float *)plVar10[1];
          pfVar15 = (float *)plVar10[2];
          pfVar6 = (float *)plVar10[3];
          pfVar7 = (float *)plVar10[4];
          pfVar16 = (float *)plVar10[5];
          pfVar17 = (float *)plVar10[6];
          pfVar18 = (float *)plVar10[7];
          if (pfVar13 != param_6) {
            pfVar13 = (float *)((long)pfVar13 + param_5);
          }
          if (pfVar14 != param_6) {
            pfVar14 = (float *)((long)pfVar14 + param_5);
          }
          if (pfVar15 != param_6) {
            pfVar15 = (float *)((long)pfVar15 + param_5);
          }
          if (pfVar6 != param_6) {
            pfVar6 = (float *)((long)pfVar6 + param_5);
          }
          if (pfVar7 != param_6) {
            pfVar7 = (float *)((long)pfVar7 + param_5);
          }
          if (pfVar16 != param_6) {
            pfVar16 = (float *)((long)pfVar16 + param_5);
          }
          if (pfVar17 != param_6) {
            pfVar17 = (float *)((long)pfVar17 + param_5);
          }
          uVar11 = 0;
          puVar20 = param_7;
          if (pfVar18 != param_6) {
            pfVar18 = (float *)((long)pfVar18 + param_5);
          }
          do {
            uVar11 = uVar11 + 4;
            auVar24._0_8_ =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar15 >> 0x20) +
                          (float)((ulong)*(undefined8 *)pfVar6 >> 0x20) +
                          (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) +
                          (float)((ulong)*(undefined8 *)pfVar16 >> 0x20) +
                          (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) +
                          (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) +
                          pfVar13[1] + (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                          (float)((ulong)*puVar20 >> 0x20),
                          (float)*(undefined8 *)pfVar15 + (float)*(undefined8 *)pfVar6 +
                          (float)*(undefined8 *)pfVar7 + (float)*(undefined8 *)pfVar16 +
                          (float)*(undefined8 *)pfVar17 + (float)*(undefined8 *)pfVar18 +
                          *pfVar13 + (float)*(undefined8 *)pfVar14 + (float)*puVar20);
            auVar24._8_4_ =
                 (float)*(undefined8 *)(pfVar15 + 2) + (float)*(undefined8 *)(pfVar6 + 2) +
                 (float)*(undefined8 *)(pfVar7 + 2) + (float)*(undefined8 *)(pfVar16 + 2) +
                 (float)*(undefined8 *)(pfVar17 + 2) + (float)*(undefined8 *)(pfVar18 + 2) +
                 pfVar13[2] + (float)*(undefined8 *)(pfVar14 + 2) + (float)puVar20[1];
            auVar24._12_4_ =
                 (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) +
                 (float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) +
                 (float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) +
                 (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) +
                 (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) +
                 (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) +
                 pfVar13[3] + (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                 (float)((ulong)puVar20[1] >> 0x20);
            puVar20[1] = auVar24._8_8_;
            *puVar20 = auVar24._0_8_;
            pfVar15 = pfVar15 + 4;
            pfVar6 = pfVar6 + 4;
            pfVar13 = pfVar13 + 4;
            pfVar14 = pfVar14 + 4;
            pfVar7 = pfVar7 + 4;
            pfVar16 = pfVar16 + 4;
            pfVar17 = pfVar17 + 4;
            pfVar18 = pfVar18 + 4;
            puVar20 = puVar20 + 2;
          } while (uVar11 < param_3);
          uVar12 = uVar12 - 8;
          plVar10 = plVar10 + 8;
        } while (8 < uVar12);
      }
    }
    pfVar13 = (float *)*plVar10;
    pfVar14 = param_6;
    if (1 < uVar12) {
      pfVar14 = (float *)plVar10[1];
    }
    pfVar15 = param_6;
    if (2 < uVar12) {
      pfVar15 = (float *)plVar10[2];
    }
    pfVar6 = param_6;
    if (3 < uVar12) {
      pfVar6 = (float *)plVar10[3];
    }
    pfVar7 = param_6;
    if (4 < uVar12) {
      pfVar7 = (float *)plVar10[4];
    }
    pfVar16 = param_6;
    if (5 < uVar12) {
      pfVar16 = (float *)plVar10[5];
    }
    pfVar17 = param_6;
    if (6 < uVar12) {
      pfVar17 = (float *)plVar10[6];
    }
    pfVar18 = (float *)plVar10[7];
    if (uVar12 != 8) {
      pfVar18 = param_6;
    }
    if (pfVar13 != param_6) {
      pfVar13 = (float *)((long)pfVar13 + param_5);
    }
    if (pfVar14 != param_6) {
      pfVar14 = (float *)((long)pfVar14 + param_5);
    }
    if (pfVar15 != param_6) {
      pfVar15 = (float *)((long)pfVar15 + param_5);
    }
    if (pfVar6 != param_6) {
      pfVar6 = (float *)((long)pfVar6 + param_5);
    }
    if (pfVar7 != param_6) {
      pfVar7 = (float *)((long)pfVar7 + param_5);
    }
    if (pfVar16 != param_6) {
      pfVar16 = (float *)((long)pfVar16 + param_5);
    }
    if (pfVar17 != param_6) {
      pfVar17 = (float *)((long)pfVar17 + param_5);
    }
    if (pfVar18 != param_6) {
      pfVar18 = (float *)((long)pfVar18 + param_5);
    }
    uVar12 = param_3;
    if (param_3 < 4) {
      puVar20 = param_7;
      if (param_3 != 0) goto LAB_01856c90;
    }
    else {
      lVar19 = 0;
      do {
        pfVar21 = (float *)((long)pfVar13 + lVar19);
        uVar29 = ((undefined8 *)((long)pfVar14 + lVar19))[1];
        uVar28 = *(undefined8 *)((long)pfVar14 + lVar19);
        uVar31 = ((undefined8 *)((long)pfVar15 + lVar19))[1];
        uVar30 = *(undefined8 *)((long)pfVar15 + lVar19);
        uVar33 = ((undefined8 *)((long)pfVar6 + lVar19))[1];
        uVar32 = *(undefined8 *)((long)pfVar6 + lVar19);
        uVar35 = ((undefined8 *)((long)pfVar7 + lVar19))[1];
        uVar34 = *(undefined8 *)((long)pfVar7 + lVar19);
        uVar37 = ((undefined8 *)((long)pfVar16 + lVar19))[1];
        uVar36 = *(undefined8 *)((long)pfVar16 + lVar19);
        uVar39 = ((undefined8 *)((long)pfVar17 + lVar19))[1];
        uVar38 = *(undefined8 *)((long)pfVar17 + lVar19);
        uVar41 = ((undefined8 *)((long)pfVar18 + lVar19))[1];
        uVar40 = *(undefined8 *)((long)pfVar18 + lVar19);
        uVar43 = ((undefined8 *)((long)param_7 + lVar19))[1];
        uVar42 = *(undefined8 *)((long)param_7 + lVar19);
        auVar25._0_4_ =
             fVar22 * ((float)uVar30 + (float)uVar32 + (float)uVar34 + (float)uVar36 +
                      (float)uVar38 + (float)uVar40 + *pfVar21 + (float)uVar28 + (float)uVar42);
        auVar25._4_4_ =
             fVar22 * ((float)((ulong)uVar30 >> 0x20) + (float)((ulong)uVar32 >> 0x20) +
                       (float)((ulong)uVar34 >> 0x20) + (float)((ulong)uVar36 >> 0x20) +
                      (float)((ulong)uVar38 >> 0x20) + (float)((ulong)uVar40 >> 0x20) +
                      pfVar21[1] + (float)((ulong)uVar28 >> 0x20) + (float)((ulong)uVar42 >> 0x20));
        auVar25._8_4_ =
             fVar22 * ((float)uVar31 + (float)uVar33 + (float)uVar35 + (float)uVar37 +
                      (float)uVar39 + (float)uVar41 + pfVar21[2] + (float)uVar29 + (float)uVar43);
        auVar25._12_4_ =
             fVar22 * ((float)((ulong)uVar31 >> 0x20) + (float)((ulong)uVar33 >> 0x20) +
                       (float)((ulong)uVar35 >> 0x20) + (float)((ulong)uVar37 >> 0x20) +
                      (float)((ulong)uVar39 >> 0x20) + (float)((ulong)uVar41 >> 0x20) +
                      pfVar21[3] + (float)((ulong)uVar29 >> 0x20) + (float)((ulong)uVar43 >> 0x20));
        auVar4._4_4_ = uVar23;
        auVar4._0_4_ = uVar23;
        auVar4._8_4_ = uVar23;
        auVar4._12_4_ = uVar23;
        auVar26 = NEON_fmax(auVar25,auVar4,4);
        uVar12 = uVar12 - 4;
        auVar2._4_4_ = uVar1;
        auVar2._0_4_ = uVar1;
        auVar2._8_4_ = uVar1;
        auVar2._12_4_ = uVar1;
        auVar26 = NEON_fmin(auVar26,auVar2,4);
        ((undefined8 *)((long)param_8 + lVar19))[1] = auVar26._8_8_;
        *(undefined8 *)((long)param_8 + lVar19) = auVar26._0_8_;
        lVar19 = lVar19 + 0x10;
      } while (3 < uVar12);
      param_8 = (undefined8 *)((long)param_8 + lVar19);
      pfVar13 = (float *)((long)pfVar13 + lVar19);
      pfVar14 = (float *)((long)pfVar14 + lVar19);
      pfVar15 = (float *)((long)pfVar15 + lVar19);
      pfVar6 = (float *)((long)pfVar6 + lVar19);
      pfVar7 = (float *)((long)pfVar7 + lVar19);
      pfVar16 = (float *)((long)pfVar16 + lVar19);
      pfVar17 = (float *)((long)pfVar17 + lVar19);
      pfVar18 = (float *)((long)pfVar18 + lVar19);
      puVar20 = (undefined8 *)((long)param_7 + lVar19);
      if (uVar12 != 0) {
LAB_01856c90:
        auVar27._0_4_ =
             fVar22 * ((float)*(undefined8 *)pfVar15 + (float)*(undefined8 *)pfVar6 +
                       (float)*(undefined8 *)pfVar7 + (float)*(undefined8 *)pfVar16 +
                      (float)*(undefined8 *)pfVar17 + (float)*(undefined8 *)pfVar18 +
                      *pfVar13 + (float)*(undefined8 *)pfVar14 + (float)*puVar20);
        auVar27._4_4_ =
             fVar22 * ((float)((ulong)*(undefined8 *)pfVar15 >> 0x20) +
                       (float)((ulong)*(undefined8 *)pfVar6 >> 0x20) +
                       (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) +
                       (float)((ulong)*(undefined8 *)pfVar16 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) +
                      pfVar13[1] + (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                      (float)((ulong)*puVar20 >> 0x20));
        auVar27._8_4_ =
             fVar22 * ((float)*(undefined8 *)(pfVar15 + 2) + (float)*(undefined8 *)(pfVar6 + 2) +
                       (float)*(undefined8 *)(pfVar7 + 2) + (float)*(undefined8 *)(pfVar16 + 2) +
                      (float)*(undefined8 *)(pfVar17 + 2) + (float)*(undefined8 *)(pfVar18 + 2) +
                      pfVar13[2] + (float)*(undefined8 *)(pfVar14 + 2) + (float)puVar20[1]);
        auVar27._12_4_ =
             fVar22 * ((float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) +
                      pfVar13[3] + (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                      (float)((ulong)puVar20[1] >> 0x20));
        auVar5._4_4_ = uVar23;
        auVar5._0_4_ = uVar23;
        auVar5._8_4_ = uVar23;
        auVar5._12_4_ = uVar23;
        auVar26 = NEON_fmax(auVar27,auVar5,4);
        auVar3._4_4_ = uVar1;
        auVar3._0_4_ = uVar1;
        auVar3._8_4_ = uVar1;
        auVar3._12_4_ = uVar1;
        auVar26 = NEON_fmin(auVar26,auVar3,4);
        if (((uint)uVar12 >> 1 & 1) != 0) {
          *param_8 = auVar26._0_8_;
          auVar26 = NEON_ext(auVar26,auVar26,8,1);
          param_8 = param_8 + 1;
        }
        if ((uVar12 & 1) != 0) {
          *(int *)param_8 = auVar26._0_4_;
          param_8 = (undefined8 *)((long)param_8 + 4);
        }
      }
    }
    param_4 = (long *)((long)plVar10 + param_9);
    param_1 = param_1 + -1;
    param_8 = (undefined8 *)((long)param_8 + param_10);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 01856d08  FUN_01856d08  size=868

void FUN_01856d08(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5,
                 undefined1 (*param_6) [16],long param_7,long param_8,undefined8 *param_9)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  ulong uVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  long lVar19;
  long lVar20;
  undefined4 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  uVar21 = (undefined4)*param_9;
  uVar2 = *(undefined4 *)((long)param_9 + 4);
  do {
    pauVar9 = (undefined1 (*) [16])(*param_4 + param_5);
    pauVar12 = pauVar9;
    if (1 < param_2) {
      pauVar12 = (undefined1 (*) [16])(param_4[1] + param_5);
    }
    pauVar13 = pauVar9;
    if (2 < param_2) {
      pauVar13 = (undefined1 (*) [16])(param_4[2] + param_5);
    }
    pauVar14 = pauVar9;
    if (3 < param_2) {
      pauVar14 = (undefined1 (*) [16])(param_4[3] + param_5);
    }
    pauVar15 = pauVar9;
    if (4 < param_2) {
      pauVar15 = (undefined1 (*) [16])(param_4[4] + param_5);
    }
    pauVar7 = pauVar9;
    if (5 < param_2) {
      pauVar7 = (undefined1 (*) [16])(param_4[5] + param_5);
    }
    pauVar16 = pauVar9;
    if (6 < param_2) {
      pauVar16 = (undefined1 (*) [16])(param_4[6] + param_5);
    }
    pauVar17 = pauVar9;
    if (7 < param_2) {
      pauVar17 = (undefined1 (*) [16])(param_4[7] + param_5);
    }
    pauVar18 = pauVar9;
    if (8 < param_2) {
      pauVar18 = (undefined1 (*) [16])(param_4[8] + param_5);
    }
    pauVar8 = param_6;
    uVar10 = param_3;
    if (param_3 < 4) {
      if (param_3 != 0) goto LAB_01856e64;
    }
    else {
      lVar11 = 0;
      do {
        lVar19 = lVar11;
        auVar22 = NEON_fmax(*(undefined1 (*) [16])(*pauVar9 + lVar19),
                            *(undefined1 (*) [16])(*pauVar12 + lVar19),4);
        auVar23 = NEON_fmax(*(undefined1 (*) [16])(*pauVar13 + lVar19),
                            *(undefined1 (*) [16])(*pauVar14 + lVar19),4);
        auVar24 = NEON_fmax(*(undefined1 (*) [16])(*pauVar15 + lVar19),
                            *(undefined1 (*) [16])(*pauVar7 + lVar19),4);
        auVar25 = NEON_fmax(*(undefined1 (*) [16])(*pauVar16 + lVar19),
                            *(undefined1 (*) [16])(*pauVar17 + lVar19),4);
        auVar22 = NEON_fmax(auVar22,*(undefined1 (*) [16])(*pauVar18 + lVar19),4);
        auVar23 = NEON_fmax(auVar23,auVar24,4);
        auVar22 = NEON_fmax(auVar22,auVar25,4);
        auVar23 = NEON_fmax(auVar23,auVar22,4);
        auVar22._4_4_ = uVar2;
        auVar22._0_4_ = uVar2;
        auVar22._8_4_ = uVar2;
        auVar22._12_4_ = uVar2;
        auVar22 = NEON_fmin(auVar23,auVar22,4);
        uVar10 = uVar10 - 4;
        auVar23._4_4_ = uVar21;
        auVar23._0_4_ = uVar21;
        auVar23._8_4_ = uVar21;
        auVar23._12_4_ = uVar21;
        auVar22 = NEON_fmax(auVar22,auVar23,4);
        *(long *)((long)(*param_6 + lVar19) + 8) = auVar22._8_8_;
        *(long *)(*param_6 + lVar19) = auVar22._0_8_;
        lVar11 = lVar19 + 0x10;
      } while (3 < uVar10);
      pauVar8 = (undefined1 (*) [16])(param_6[1] + lVar19);
      pauVar9 = (undefined1 (*) [16])(pauVar9[1] + lVar19);
      pauVar12 = (undefined1 (*) [16])(pauVar12[1] + lVar19);
      pauVar13 = (undefined1 (*) [16])(pauVar13[1] + lVar19);
      pauVar14 = (undefined1 (*) [16])(pauVar14[1] + lVar19);
      pauVar15 = (undefined1 (*) [16])(pauVar15[1] + lVar19);
      pauVar7 = (undefined1 (*) [16])(pauVar7[1] + lVar19);
      pauVar16 = (undefined1 (*) [16])(pauVar16[1] + lVar19);
      pauVar17 = (undefined1 (*) [16])(pauVar17[1] + lVar19);
      pauVar18 = (undefined1 (*) [16])(pauVar18[1] + lVar19);
      if (uVar10 != 0) {
LAB_01856e64:
        auVar22 = NEON_fmax(*pauVar9,*pauVar12,4);
        auVar23 = NEON_fmax(*pauVar13,*pauVar14,4);
        auVar24 = NEON_fmax(*pauVar15,*pauVar7,4);
        auVar25 = NEON_fmax(*pauVar16,*pauVar17,4);
        auVar22 = NEON_fmax(auVar22,*pauVar18,4);
        auVar23 = NEON_fmax(auVar23,auVar24,4);
        auVar22 = NEON_fmax(auVar22,auVar25,4);
        auVar22 = NEON_fmax(auVar23,auVar22,4);
        auVar24._4_4_ = uVar2;
        auVar24._0_4_ = uVar2;
        auVar24._8_4_ = uVar2;
        auVar24._12_4_ = uVar2;
        auVar22 = NEON_fmin(auVar22,auVar24,4);
        auVar25._4_4_ = uVar21;
        auVar25._0_4_ = uVar21;
        auVar25._8_4_ = uVar21;
        auVar25._12_4_ = uVar21;
        auVar22 = NEON_fmax(auVar22,auVar25,4);
        pauVar9 = pauVar8;
        if (((uint)uVar10 >> 1 & 1) != 0) {
          pauVar9 = (undefined1 (*) [16])(*pauVar8 + 8);
          *(long *)*pauVar8 = auVar22._0_8_;
          auVar22 = NEON_ext(auVar22,auVar22,8,1);
        }
        pauVar8 = pauVar9;
        if ((uVar10 & 1) != 0) {
          *(int *)*pauVar9 = auVar22._0_4_;
          pauVar8 = (undefined1 (*) [16])(*pauVar9 + 4);
        }
      }
    }
    param_4 = param_4 + 9;
    lVar11 = param_2 - 9;
    if (9 < (long)param_2) {
      do {
        pauVar9 = (undefined1 (*) [16])(*param_4 + param_5);
        pauVar12 = pauVar9;
        if (lVar11 != 1) {
          pauVar12 = (undefined1 (*) [16])(param_4[1] + param_5);
        }
        pauVar13 = pauVar9;
        if (2 < lVar11) {
          pauVar13 = (undefined1 (*) [16])(param_4[2] + param_5);
        }
        pauVar14 = pauVar9;
        if (3 < lVar11) {
          pauVar14 = (undefined1 (*) [16])(param_4[3] + param_5);
        }
        pauVar15 = pauVar9;
        if (4 < lVar11) {
          pauVar15 = (undefined1 (*) [16])(param_4[4] + param_5);
        }
        pauVar7 = pauVar9;
        if (5 < lVar11) {
          pauVar7 = (undefined1 (*) [16])(param_4[5] + param_5);
        }
        pauVar16 = pauVar9;
        if (6 < lVar11) {
          pauVar16 = (undefined1 (*) [16])(param_4[6] + param_5);
        }
        pauVar17 = pauVar9;
        if (7 < lVar11) {
          pauVar17 = (undefined1 (*) [16])(param_4[7] + param_5);
        }
        uVar10 = param_3;
        if (param_3 < 4) {
          pauVar8 = param_6;
          if (param_3 != 0) goto LAB_01856ff4;
        }
        else {
          lVar19 = 0;
          do {
            lVar20 = lVar19;
            auVar22 = NEON_fmax(*(undefined1 (*) [16])(*pauVar9 + lVar20),
                                *(undefined1 (*) [16])(*pauVar12 + lVar20),4);
            auVar23 = NEON_fmax(*(undefined1 (*) [16])(*pauVar13 + lVar20),
                                *(undefined1 (*) [16])(*pauVar14 + lVar20),4);
            auVar24 = NEON_fmax(*(undefined1 (*) [16])(*pauVar15 + lVar20),
                                *(undefined1 (*) [16])(*pauVar7 + lVar20),4);
            auVar25 = NEON_fmax(*(undefined1 (*) [16])(*pauVar16 + lVar20),
                                *(undefined1 (*) [16])(*pauVar17 + lVar20),4);
            auVar22 = NEON_fmax(auVar22,*(undefined1 (*) [16])(*param_6 + lVar20),4);
            auVar23 = NEON_fmax(auVar23,auVar24,4);
            auVar22 = NEON_fmax(auVar22,auVar25,4);
            auVar22 = NEON_fmax(auVar23,auVar22,4);
            auVar3._4_4_ = uVar2;
            auVar3._0_4_ = uVar2;
            auVar3._8_4_ = uVar2;
            auVar3._12_4_ = uVar2;
            auVar22 = NEON_fmin(auVar22,auVar3,4);
            uVar10 = uVar10 - 4;
            auVar5._4_4_ = uVar21;
            auVar5._0_4_ = uVar21;
            auVar5._8_4_ = uVar21;
            auVar5._12_4_ = uVar21;
            auVar22 = NEON_fmax(auVar22,auVar5,4);
            *(long *)((long)(*param_6 + lVar20) + 8) = auVar22._8_8_;
            *(long *)(*param_6 + lVar20) = auVar22._0_8_;
            lVar19 = lVar20 + 0x10;
          } while (3 < uVar10);
          pauVar8 = (undefined1 (*) [16])(param_6[1] + lVar20);
          pauVar9 = (undefined1 (*) [16])(pauVar9[1] + lVar20);
          pauVar12 = (undefined1 (*) [16])(pauVar12[1] + lVar20);
          pauVar13 = (undefined1 (*) [16])(pauVar13[1] + lVar20);
          pauVar14 = (undefined1 (*) [16])(pauVar14[1] + lVar20);
          pauVar15 = (undefined1 (*) [16])(pauVar15[1] + lVar20);
          pauVar7 = (undefined1 (*) [16])(pauVar7[1] + lVar20);
          pauVar16 = (undefined1 (*) [16])(pauVar16[1] + lVar20);
          pauVar17 = (undefined1 (*) [16])(pauVar17[1] + lVar20);
          if (uVar10 != 0) {
LAB_01856ff4:
            auVar22 = NEON_fmax(*pauVar9,*pauVar12,4);
            auVar23 = NEON_fmax(*pauVar13,*pauVar14,4);
            auVar24 = NEON_fmax(*pauVar15,*pauVar7,4);
            auVar25 = NEON_fmax(*pauVar16,*pauVar17,4);
            auVar22 = NEON_fmax(auVar22,*pauVar8,4);
            auVar23 = NEON_fmax(auVar23,auVar24,4);
            auVar22 = NEON_fmax(auVar22,auVar25,4);
            auVar22 = NEON_fmax(auVar23,auVar22,4);
            auVar4._4_4_ = uVar2;
            auVar4._0_4_ = uVar2;
            auVar4._8_4_ = uVar2;
            auVar4._12_4_ = uVar2;
            auVar22 = NEON_fmin(auVar22,auVar4,4);
            auVar6._4_4_ = uVar21;
            auVar6._0_4_ = uVar21;
            auVar6._8_4_ = uVar21;
            auVar6._12_4_ = uVar21;
            auVar22 = NEON_fmax(auVar22,auVar6,4);
            pauVar9 = pauVar8;
            if (((uint)uVar10 >> 1 & 1) != 0) {
              pauVar9 = (undefined1 (*) [16])(*pauVar8 + 8);
              *(long *)*pauVar8 = auVar22._0_8_;
              auVar22 = NEON_ext(auVar22,auVar22,8,1);
            }
            pauVar8 = pauVar9;
            if ((uVar10 & 1) != 0) {
              *(int *)*pauVar9 = auVar22._0_4_;
              pauVar8 = (undefined1 (*) [16])(*pauVar9 + 4);
            }
          }
        }
        lVar19 = lVar11 + -8;
        param_4 = param_4 + 8;
        bVar1 = 7 < lVar11;
        lVar11 = lVar19;
      } while (lVar19 != 0 && bVar1);
    }
    param_4 = (long *)((long)param_4 + param_7);
    param_1 = param_1 + -1;
    param_6 = (undefined1 (*) [16])(*pauVar8 + param_8);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 0185706c  FUN_0185706c  size=1040

void FUN_0185706c(long param_1,long param_2,ulong param_3,long *param_4,long param_5,float *param_6,
                 float *param_7,float *param_8,undefined8 *param_9,long param_10,long param_11,
                 undefined8 *param_12)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  long lVar23;
  float *pfVar24;
  float *pfVar25;
  undefined4 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  
  uVar14 = param_2 - 0x12U & 0xfffffffffffffff8;
  uVar26 = (undefined4)*param_12;
  uVar13 = param_2 - 9;
  uVar1 = *(undefined4 *)((long)param_12 + 4);
  do {
    plVar15 = param_4 + 9;
    uVar17 = uVar13;
    if (param_3 == 0) {
      if (8 < uVar13) {
LAB_0185729c:
        plVar15 = param_4 + uVar14 + 0x11;
        uVar17 = (param_2 - uVar14) - 0x11;
      }
    }
    else {
      pfVar11 = (float *)param_4[7];
      pfVar18 = (float *)param_4[8];
      pfVar10 = (float *)param_4[6];
      pfVar19 = (float *)param_4[4];
      pfVar12 = (float *)param_4[5];
      pfVar21 = (float *)param_4[2];
      pfVar20 = (float *)param_4[3];
      if (pfVar18 != param_6) {
        pfVar18 = (float *)((long)pfVar18 + param_5);
      }
      if (pfVar11 != param_6) {
        pfVar11 = (float *)((long)pfVar11 + param_5);
      }
      pfVar24 = (float *)*param_4;
      pfVar22 = (float *)param_4[1];
      if (pfVar10 != param_6) {
        pfVar10 = (float *)((long)pfVar10 + param_5);
      }
      if (pfVar12 != param_6) {
        pfVar12 = (float *)((long)pfVar12 + param_5);
      }
      if (pfVar19 != param_6) {
        pfVar19 = (float *)((long)pfVar19 + param_5);
      }
      if (pfVar20 != param_6) {
        pfVar20 = (float *)((long)pfVar20 + param_5);
      }
      if (pfVar21 != param_6) {
        pfVar21 = (float *)((long)pfVar21 + param_5);
      }
      if (pfVar22 != param_6) {
        pfVar22 = (float *)((long)pfVar22 + param_5);
      }
      uVar16 = 0;
      pfVar25 = param_8;
      if (pfVar24 != param_6) {
        pfVar24 = (float *)((long)pfVar24 + param_5);
      }
      do {
        fVar2 = *pfVar24;
        fVar5 = pfVar24[1];
        fVar6 = pfVar24[3];
        fVar7 = *pfVar22;
        fVar8 = pfVar22[1];
        fVar9 = pfVar22[3];
        uVar32 = *(undefined8 *)(pfVar21 + 2);
        uVar31 = *(undefined8 *)pfVar21;
        uVar34 = *(undefined8 *)(pfVar20 + 2);
        uVar33 = *(undefined8 *)pfVar20;
        uVar36 = *(undefined8 *)(pfVar19 + 2);
        uVar35 = *(undefined8 *)pfVar19;
        uVar38 = *(undefined8 *)(pfVar12 + 2);
        uVar37 = *(undefined8 *)pfVar12;
        uVar40 = *(undefined8 *)(pfVar10 + 2);
        uVar39 = *(undefined8 *)pfVar10;
        uVar42 = *(undefined8 *)(pfVar11 + 2);
        uVar41 = *(undefined8 *)pfVar11;
        uVar44 = *(undefined8 *)(pfVar18 + 2);
        uVar43 = *(undefined8 *)pfVar18;
        uVar16 = uVar16 + 4;
        pfVar25[4] = (float)uVar32 + (float)uVar34 + (float)uVar36 + (float)uVar38 +
                     (float)uVar40 + (float)uVar42 + pfVar24[2] + pfVar22[2] + (float)uVar44;
        pfVar25[5] = (float)((ulong)uVar32 >> 0x20) + (float)((ulong)uVar34 >> 0x20) +
                     (float)((ulong)uVar36 >> 0x20) + (float)((ulong)uVar38 >> 0x20) +
                     (float)((ulong)uVar40 >> 0x20) + (float)((ulong)uVar42 >> 0x20) +
                     fVar6 + fVar9 + (float)((ulong)uVar44 >> 0x20);
        *pfVar25 = (float)uVar31 + (float)uVar33 + (float)uVar35 + (float)uVar37 +
                   (float)uVar39 + (float)uVar41 + fVar2 + fVar7 + (float)uVar43;
        pfVar25[1] = (float)((ulong)uVar31 >> 0x20) + (float)((ulong)uVar33 >> 0x20) +
                     (float)((ulong)uVar35 >> 0x20) + (float)((ulong)uVar37 >> 0x20) +
                     (float)((ulong)uVar39 >> 0x20) + (float)((ulong)uVar41 >> 0x20) +
                     fVar5 + fVar8 + (float)((ulong)uVar43 >> 0x20);
        pfVar10 = pfVar10 + 4;
        pfVar18 = pfVar18 + 4;
        pfVar11 = pfVar11 + 4;
        pfVar12 = pfVar12 + 4;
        pfVar19 = pfVar19 + 4;
        pfVar20 = pfVar20 + 4;
        pfVar21 = pfVar21 + 4;
        pfVar22 = pfVar22 + 4;
        pfVar24 = pfVar24 + 4;
        pfVar25 = pfVar25 + 4;
      } while (uVar16 < param_3);
      if (8 < uVar13) {
        if (param_3 == 0) goto LAB_0185729c;
        do {
          pfVar18 = (float *)*plVar15;
          pfVar11 = (float *)plVar15[1];
          pfVar10 = (float *)plVar15[2];
          pfVar12 = (float *)plVar15[3];
          pfVar19 = (float *)plVar15[4];
          pfVar20 = (float *)plVar15[5];
          pfVar21 = (float *)plVar15[6];
          pfVar22 = (float *)plVar15[7];
          if (pfVar18 != param_6) {
            pfVar18 = (float *)((long)pfVar18 + param_5);
          }
          if (pfVar11 != param_6) {
            pfVar11 = (float *)((long)pfVar11 + param_5);
          }
          if (pfVar10 != param_6) {
            pfVar10 = (float *)((long)pfVar10 + param_5);
          }
          if (pfVar12 != param_6) {
            pfVar12 = (float *)((long)pfVar12 + param_5);
          }
          if (pfVar19 != param_6) {
            pfVar19 = (float *)((long)pfVar19 + param_5);
          }
          if (pfVar20 != param_6) {
            pfVar20 = (float *)((long)pfVar20 + param_5);
          }
          if (pfVar21 != param_6) {
            pfVar21 = (float *)((long)pfVar21 + param_5);
          }
          uVar16 = 0;
          pfVar24 = param_8;
          if (pfVar22 != param_6) {
            pfVar22 = (float *)((long)pfVar22 + param_5);
          }
          do {
            fVar2 = *pfVar18;
            fVar5 = pfVar18[1];
            fVar6 = pfVar18[3];
            fVar7 = *pfVar11;
            fVar8 = pfVar11[1];
            fVar9 = pfVar11[3];
            uVar32 = *(undefined8 *)(pfVar10 + 2);
            uVar31 = *(undefined8 *)pfVar10;
            uVar34 = *(undefined8 *)(pfVar12 + 2);
            uVar33 = *(undefined8 *)pfVar12;
            uVar36 = *(undefined8 *)(pfVar19 + 2);
            uVar35 = *(undefined8 *)pfVar19;
            uVar38 = *(undefined8 *)(pfVar20 + 2);
            uVar37 = *(undefined8 *)pfVar20;
            uVar40 = *(undefined8 *)(pfVar21 + 2);
            uVar39 = *(undefined8 *)pfVar21;
            uVar42 = *(undefined8 *)(pfVar22 + 2);
            uVar41 = *(undefined8 *)pfVar22;
            uVar43 = *(undefined8 *)pfVar24;
            uVar16 = uVar16 + 4;
            pfVar24[4] = (float)uVar32 + (float)uVar34 + (float)uVar36 + (float)uVar38 +
                         (float)uVar40 + (float)uVar42 +
                         pfVar18[2] + pfVar11[2] + (float)*(undefined8 *)(pfVar24 + 2);
            pfVar24[5] = (float)((ulong)uVar32 >> 0x20) + (float)((ulong)uVar34 >> 0x20) +
                         (float)((ulong)uVar36 >> 0x20) + (float)((ulong)uVar38 >> 0x20) +
                         (float)((ulong)uVar40 >> 0x20) + (float)((ulong)uVar42 >> 0x20) +
                         fVar6 + fVar9 + (float)((ulong)*(undefined8 *)(pfVar24 + 2) >> 0x20);
            *pfVar24 = (float)uVar31 + (float)uVar33 + (float)uVar35 + (float)uVar37 +
                       (float)uVar39 + (float)uVar41 + fVar2 + fVar7 + (float)uVar43;
            pfVar24[1] = (float)((ulong)uVar31 >> 0x20) + (float)((ulong)uVar33 >> 0x20) +
                         (float)((ulong)uVar35 >> 0x20) + (float)((ulong)uVar37 >> 0x20) +
                         (float)((ulong)uVar39 >> 0x20) + (float)((ulong)uVar41 >> 0x20) +
                         fVar5 + fVar8 + (float)((ulong)uVar43 >> 0x20);
            pfVar11 = pfVar11 + 4;
            pfVar10 = pfVar10 + 4;
            pfVar18 = pfVar18 + 4;
            pfVar12 = pfVar12 + 4;
            pfVar19 = pfVar19 + 4;
            pfVar20 = pfVar20 + 4;
            pfVar21 = pfVar21 + 4;
            pfVar22 = pfVar22 + 4;
            pfVar24 = pfVar24 + 4;
          } while (uVar16 < param_3);
          uVar17 = uVar17 - 8;
          plVar15 = plVar15 + 8;
        } while (8 < uVar17);
      }
    }
    pfVar18 = (float *)*plVar15;
    pfVar11 = param_6;
    if (1 < uVar17) {
      pfVar11 = (float *)plVar15[1];
    }
    pfVar10 = param_6;
    if (2 < uVar17) {
      pfVar10 = (float *)plVar15[2];
    }
    pfVar12 = param_6;
    if (3 < uVar17) {
      pfVar12 = (float *)plVar15[3];
    }
    pfVar19 = param_6;
    if (4 < uVar17) {
      pfVar19 = (float *)plVar15[4];
    }
    pfVar20 = param_6;
    if (5 < uVar17) {
      pfVar20 = (float *)plVar15[5];
    }
    pfVar21 = param_6;
    if (6 < uVar17) {
      pfVar21 = (float *)plVar15[6];
    }
    pfVar22 = (float *)plVar15[7];
    if (uVar17 != 8) {
      pfVar22 = param_6;
    }
    if (pfVar18 != param_6) {
      pfVar18 = (float *)((long)pfVar18 + param_5);
    }
    if (pfVar11 != param_6) {
      pfVar11 = (float *)((long)pfVar11 + param_5);
    }
    if (pfVar10 != param_6) {
      pfVar10 = (float *)((long)pfVar10 + param_5);
    }
    if (pfVar12 != param_6) {
      pfVar12 = (float *)((long)pfVar12 + param_5);
    }
    fVar2 = *param_7;
    param_7 = param_7 + 1;
    if (pfVar19 != param_6) {
      pfVar19 = (float *)((long)pfVar19 + param_5);
    }
    if (pfVar20 != param_6) {
      pfVar20 = (float *)((long)pfVar20 + param_5);
    }
    if (pfVar21 != param_6) {
      pfVar21 = (float *)((long)pfVar21 + param_5);
    }
    if (pfVar22 != param_6) {
      pfVar22 = (float *)((long)pfVar22 + param_5);
    }
    uVar17 = param_3;
    if (param_3 < 4) {
      pfVar24 = param_8;
      if (param_3 != 0) goto LAB_01857400;
    }
    else {
      lVar23 = 0;
      do {
        pfVar24 = (float *)((long)pfVar18 + lVar23);
        uVar32 = ((undefined8 *)((long)pfVar11 + lVar23))[1];
        uVar31 = *(undefined8 *)((long)pfVar11 + lVar23);
        uVar34 = ((undefined8 *)((long)pfVar10 + lVar23))[1];
        uVar33 = *(undefined8 *)((long)pfVar10 + lVar23);
        uVar36 = ((undefined8 *)((long)pfVar12 + lVar23))[1];
        uVar35 = *(undefined8 *)((long)pfVar12 + lVar23);
        uVar38 = ((undefined8 *)((long)pfVar19 + lVar23))[1];
        uVar37 = *(undefined8 *)((long)pfVar19 + lVar23);
        uVar40 = ((undefined8 *)((long)pfVar20 + lVar23))[1];
        uVar39 = *(undefined8 *)((long)pfVar20 + lVar23);
        uVar42 = ((undefined8 *)((long)pfVar21 + lVar23))[1];
        uVar41 = *(undefined8 *)((long)pfVar21 + lVar23);
        uVar44 = ((undefined8 *)((long)pfVar22 + lVar23))[1];
        uVar43 = *(undefined8 *)((long)pfVar22 + lVar23);
        uVar46 = ((undefined8 *)((long)param_8 + lVar23))[1];
        uVar45 = *(undefined8 *)((long)param_8 + lVar23);
        auVar28._0_4_ =
             fVar2 * ((float)uVar33 + (float)uVar35 + (float)uVar37 + (float)uVar39 +
                     (float)uVar41 + (float)uVar43 + *pfVar24 + (float)uVar31 + (float)uVar45);
        auVar28._4_4_ =
             fVar2 * ((float)((ulong)uVar33 >> 0x20) + (float)((ulong)uVar35 >> 0x20) +
                      (float)((ulong)uVar37 >> 0x20) + (float)((ulong)uVar39 >> 0x20) +
                     (float)((ulong)uVar41 >> 0x20) + (float)((ulong)uVar43 >> 0x20) +
                     pfVar24[1] + (float)((ulong)uVar31 >> 0x20) + (float)((ulong)uVar45 >> 0x20));
        auVar28._8_4_ =
             fVar2 * ((float)uVar34 + (float)uVar36 + (float)uVar38 + (float)uVar40 +
                     (float)uVar42 + (float)uVar44 + pfVar24[2] + (float)uVar32 + (float)uVar46);
        auVar28._12_4_ =
             fVar2 * ((float)((ulong)uVar34 >> 0x20) + (float)((ulong)uVar36 >> 0x20) +
                      (float)((ulong)uVar38 >> 0x20) + (float)((ulong)uVar40 >> 0x20) +
                     (float)((ulong)uVar42 >> 0x20) + (float)((ulong)uVar44 >> 0x20) +
                     pfVar24[3] + (float)((ulong)uVar32 >> 0x20) + (float)((ulong)uVar46 >> 0x20));
        auVar29._4_4_ = uVar26;
        auVar29._0_4_ = uVar26;
        auVar29._8_4_ = uVar26;
        auVar29._12_4_ = uVar26;
        auVar29 = NEON_fmax(auVar28,auVar29,4);
        uVar17 = uVar17 - 4;
        auVar30._4_4_ = uVar1;
        auVar30._0_4_ = uVar1;
        auVar30._8_4_ = uVar1;
        auVar30._12_4_ = uVar1;
        auVar30 = NEON_fmin(auVar29,auVar30,4);
        ((undefined8 *)((long)param_9 + lVar23))[1] = auVar30._8_8_;
        *(undefined8 *)((long)param_9 + lVar23) = auVar30._0_8_;
        lVar23 = lVar23 + 0x10;
      } while (3 < uVar17);
      param_9 = (undefined8 *)((long)param_9 + lVar23);
      pfVar18 = (float *)((long)pfVar18 + lVar23);
      pfVar11 = (float *)((long)pfVar11 + lVar23);
      pfVar10 = (float *)((long)pfVar10 + lVar23);
      pfVar12 = (float *)((long)pfVar12 + lVar23);
      pfVar19 = (float *)((long)pfVar19 + lVar23);
      pfVar20 = (float *)((long)pfVar20 + lVar23);
      pfVar21 = (float *)((long)pfVar21 + lVar23);
      pfVar22 = (float *)((long)pfVar22 + lVar23);
      pfVar24 = (float *)((long)param_8 + lVar23);
      if (uVar17 != 0) {
LAB_01857400:
        auVar27._0_4_ =
             fVar2 * ((float)*(undefined8 *)pfVar10 + (float)*(undefined8 *)pfVar12 +
                      (float)*(undefined8 *)pfVar19 + (float)*(undefined8 *)pfVar20 +
                     (float)*(undefined8 *)pfVar21 + (float)*(undefined8 *)pfVar22 +
                     *pfVar18 + (float)*(undefined8 *)pfVar11 + (float)*(undefined8 *)pfVar24);
        auVar27._4_4_ =
             fVar2 * ((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar19 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar20 >> 0x20) +
                     (float)((ulong)*(undefined8 *)pfVar21 >> 0x20) +
                     (float)((ulong)*(undefined8 *)pfVar22 >> 0x20) +
                     pfVar18[1] + (float)((ulong)*(undefined8 *)pfVar11 >> 0x20) +
                     (float)((ulong)*(undefined8 *)pfVar24 >> 0x20));
        auVar27._8_4_ =
             fVar2 * ((float)*(undefined8 *)(pfVar10 + 2) + (float)*(undefined8 *)(pfVar12 + 2) +
                      (float)*(undefined8 *)(pfVar19 + 2) + (float)*(undefined8 *)(pfVar20 + 2) +
                     (float)*(undefined8 *)(pfVar21 + 2) + (float)*(undefined8 *)(pfVar22 + 2) +
                     pfVar18[2] + (float)*(undefined8 *)(pfVar11 + 2) +
                     (float)*(undefined8 *)(pfVar24 + 2));
        auVar27._12_4_ =
             fVar2 * ((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20) +
                     pfVar18[3] + (float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar24 + 2) >> 0x20));
        auVar4._4_4_ = uVar26;
        auVar4._0_4_ = uVar26;
        auVar4._8_4_ = uVar26;
        auVar4._12_4_ = uVar26;
        auVar30 = NEON_fmax(auVar27,auVar4,4);
        auVar3._4_4_ = uVar1;
        auVar3._0_4_ = uVar1;
        auVar3._8_4_ = uVar1;
        auVar3._12_4_ = uVar1;
        auVar30 = NEON_fmin(auVar30,auVar3,4);
        if (((uint)uVar17 >> 1 & 1) != 0) {
          *param_9 = auVar30._0_8_;
          auVar30 = NEON_ext(auVar30,auVar30,8,1);
          param_9 = param_9 + 1;
        }
        if ((uVar17 & 1) != 0) {
          *(int *)param_9 = auVar30._0_4_;
          param_9 = (undefined8 *)((long)param_9 + 4);
        }
      }
    }
    param_4 = (long *)((long)plVar15 + param_10);
    param_1 = param_1 + -1;
    param_9 = (undefined8 *)((long)param_9 + param_11);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


