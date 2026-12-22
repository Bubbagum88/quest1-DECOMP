// unsorted part 34 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01850270  FUN_01850270  [none]
//   018505bc  FUN_018505bc  [none]
//   018508e8  FUN_018508e8  [none]
//   01851244  FUN_01851244  [none]
//   01851660  FUN_01851660  [none]
//   018516cc  FUN_018516cc  [none]
//   01851738  FUN_01851738  [none]
//   018517a4  FUN_018517a4  [none]

// ==== 01850270  FUN_01850270  size=844

void FUN_01850270(undefined8 param_1,ulong param_2,ulong param_3,long param_4,undefined8 *param_5,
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
  uint uVar30;
  undefined8 *puVar31;
  long lVar32;
  ulong uVar33;
  undefined8 *puVar34;
  undefined1 uVar35;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int iVar48;
  int iVar49;
  int iVar50;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  int iVar55;
  int iVar56;
  int iVar57;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  int iVar61;
  int iVar62;
  int iVar63;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  undefined2 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  
  while( true ) {
    auVar45 = *param_6;
    auVar37 = param_6[1];
    auVar51 = param_6[2];
    auVar36 = param_6[3];
    param_6 = param_6 + 4;
    lVar32 = param_4;
    do {
      puVar31 = param_5 + 1;
      param_5 = (undefined8 *)*param_5;
      if (param_5 != param_11) {
        param_5 = (undefined8 *)((long)param_5 + param_10);
      }
      uVar33 = param_3;
      puVar34 = param_5;
      auVar58 = auVar36;
      auVar44 = auVar37;
      auVar38 = auVar51;
      auVar39 = auVar45;
      if (7 < param_3) {
        do {
          param_5 = puVar34 + 1;
          auVar40._0_8_ = *puVar34;
          uVar73 = *(undefined8 *)*param_6;
          uVar78 = *(undefined8 *)(*param_6 + 8);
          uVar33 = uVar33 - 8;
          sVar64 = (short)(char)auVar40._0_8_;
          sVar65 = (short)(char)((ulong)auVar40._0_8_ >> 8);
          sVar66 = (short)(char)((ulong)auVar40._0_8_ >> 0x10);
          sVar67 = (short)(char)((ulong)auVar40._0_8_ >> 0x18);
          sVar68 = (short)(char)((ulong)auVar40._0_8_ >> 0x20);
          sVar69 = (short)(char)((ulong)auVar40._0_8_ >> 0x28);
          sVar70 = (short)(char)((ulong)auVar40._0_8_ >> 0x30);
          sVar71 = (short)(char)((ulong)auVar40._0_8_ >> 0x38);
          iVar1 = (int)sVar64;
          iVar61 = auVar45._4_4_;
          iVar62 = auVar45._8_4_;
          iVar63 = auVar45._12_4_;
          iVar16 = (int)sVar64;
          iVar48 = auVar37._4_4_;
          iVar49 = auVar37._8_4_;
          iVar50 = auVar37._12_4_;
          uVar84 = *(undefined8 *)param_6[1];
          auVar40._0_8_ = *(undefined8 *)(param_6[1] + 8);
          iVar2 = (int)sVar64;
          iVar55 = auVar51._4_4_;
          iVar56 = auVar51._8_4_;
          iVar57 = auVar51._12_4_;
          iVar17 = (int)sVar64;
          iVar41 = auVar36._4_4_;
          iVar42 = auVar36._8_4_;
          iVar43 = auVar36._12_4_;
          iVar3 = (int)sVar65;
          iVar18 = (int)sVar65;
          uVar79 = *(undefined8 *)param_6[2];
          uVar85 = *(undefined8 *)(param_6[2] + 8);
          iVar4 = (int)sVar65;
          iVar19 = (int)sVar65;
          iVar5 = (int)sVar66;
          iVar20 = (int)sVar66;
          uVar74 = *(undefined8 *)param_6[3];
          uVar80 = *(undefined8 *)(param_6[3] + 8);
          iVar6 = (int)sVar66;
          iVar21 = (int)sVar66;
          iVar7 = (int)sVar67;
          iVar22 = (int)sVar67;
          uVar86 = *(undefined8 *)param_6[4];
          uVar75 = *(undefined8 *)(param_6[4] + 8);
          iVar8 = (int)sVar67;
          iVar23 = (int)sVar67;
          iVar9 = (int)sVar68;
          iVar24 = (int)sVar68;
          uVar81 = *(undefined8 *)param_6[5];
          uVar87 = *(undefined8 *)(param_6[5] + 8);
          iVar10 = (int)sVar68;
          iVar25 = (int)sVar68;
          iVar11 = (int)sVar69;
          iVar26 = (int)sVar69;
          uVar76 = *(undefined8 *)param_6[6];
          uVar82 = *(undefined8 *)(param_6[6] + 8);
          iVar12 = (int)sVar69;
          iVar27 = (int)sVar69;
          iVar13 = (int)sVar70;
          iVar28 = (int)sVar70;
          iVar14 = (int)sVar70;
          iVar29 = (int)sVar70;
          uVar77 = *(undefined8 *)param_6[7];
          uVar83 = *(undefined8 *)(param_6[7] + 8);
          param_6 = param_6 + 8;
          iVar15 = (int)sVar71;
          auVar45._0_4_ =
               auVar45._0_4_ + (short)(char)uVar73 * iVar1 + (short)(char)uVar84 * iVar3 +
               (short)(char)uVar79 * iVar5 + (short)(char)uVar74 * iVar7 +
               (short)(char)uVar86 * iVar9 + (short)(char)uVar81 * iVar11 +
               (short)(char)uVar76 * iVar13 + (short)(char)uVar77 * iVar15;
          auVar45._4_4_ =
               iVar61 + (short)(char)((ulong)uVar73 >> 8) * iVar1 +
               (short)(char)((ulong)uVar84 >> 8) * iVar3 + (short)(char)((ulong)uVar79 >> 8) * iVar5
               + (short)(char)((ulong)uVar74 >> 8) * iVar7 +
               (short)(char)((ulong)uVar86 >> 8) * iVar9 +
               (short)(char)((ulong)uVar81 >> 8) * iVar11 +
               (short)(char)((ulong)uVar76 >> 8) * iVar13 +
               (short)(char)((ulong)uVar77 >> 8) * iVar15;
          auVar45._8_4_ =
               iVar62 + (short)(char)((ulong)uVar73 >> 0x10) * iVar1 +
               (short)(char)((ulong)uVar84 >> 0x10) * iVar3 +
               (short)(char)((ulong)uVar79 >> 0x10) * iVar5 +
               (short)(char)((ulong)uVar74 >> 0x10) * iVar7 +
               (short)(char)((ulong)uVar86 >> 0x10) * iVar9 +
               (short)(char)((ulong)uVar81 >> 0x10) * iVar11 +
               (short)(char)((ulong)uVar76 >> 0x10) * iVar13 +
               (short)(char)((ulong)uVar77 >> 0x10) * iVar15;
          auVar45._12_4_ =
               iVar63 + (short)(char)((ulong)uVar73 >> 0x18) * iVar1 +
               (short)(char)((ulong)uVar84 >> 0x18) * iVar3 +
               (short)(char)((ulong)uVar79 >> 0x18) * iVar5 +
               (short)(char)((ulong)uVar74 >> 0x18) * iVar7 +
               (short)(char)((ulong)uVar86 >> 0x18) * iVar9 +
               (short)(char)((ulong)uVar81 >> 0x18) * iVar11 +
               (short)(char)((ulong)uVar76 >> 0x18) * iVar13 +
               (short)(char)((ulong)uVar77 >> 0x18) * iVar15;
          iVar1 = (int)sVar71;
          auVar37._0_4_ =
               auVar37._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar16 +
               (short)(char)((ulong)uVar84 >> 0x20) * iVar18 +
               (short)(char)((ulong)uVar79 >> 0x20) * iVar20 +
               (short)(char)((ulong)uVar74 >> 0x20) * iVar22 +
               (short)(char)((ulong)uVar86 >> 0x20) * iVar24 +
               (short)(char)((ulong)uVar81 >> 0x20) * iVar26 +
               (short)(char)((ulong)uVar76 >> 0x20) * iVar28 +
               (short)(char)((ulong)uVar77 >> 0x20) * iVar1;
          auVar37._4_4_ =
               iVar48 + (short)(char)((ulong)uVar73 >> 0x28) * iVar16 +
               (short)(char)((ulong)uVar84 >> 0x28) * iVar18 +
               (short)(char)((ulong)uVar79 >> 0x28) * iVar20 +
               (short)(char)((ulong)uVar74 >> 0x28) * iVar22 +
               (short)(char)((ulong)uVar86 >> 0x28) * iVar24 +
               (short)(char)((ulong)uVar81 >> 0x28) * iVar26 +
               (short)(char)((ulong)uVar76 >> 0x28) * iVar28 +
               (short)(char)((ulong)uVar77 >> 0x28) * iVar1;
          auVar37._8_4_ =
               iVar49 + (short)(char)((ulong)uVar73 >> 0x30) * iVar16 +
               (short)(char)((ulong)uVar84 >> 0x30) * iVar18 +
               (short)(char)((ulong)uVar79 >> 0x30) * iVar20 +
               (short)(char)((ulong)uVar74 >> 0x30) * iVar22 +
               (short)(char)((ulong)uVar86 >> 0x30) * iVar24 +
               (short)(char)((ulong)uVar81 >> 0x30) * iVar26 +
               (short)(char)((ulong)uVar76 >> 0x30) * iVar28 +
               (short)(char)((ulong)uVar77 >> 0x30) * iVar1;
          auVar37._12_4_ =
               iVar50 + (short)(char)((ulong)uVar73 >> 0x38) * iVar16 +
               (short)(char)((ulong)uVar84 >> 0x38) * iVar18 +
               (short)(char)((ulong)uVar79 >> 0x38) * iVar20 +
               (short)(char)((ulong)uVar74 >> 0x38) * iVar22 +
               (short)(char)((ulong)uVar86 >> 0x38) * iVar24 +
               (short)(char)((ulong)uVar81 >> 0x38) * iVar26 +
               (short)(char)((ulong)uVar76 >> 0x38) * iVar28 +
               (short)(char)((ulong)uVar77 >> 0x38) * iVar1;
          iVar1 = (int)sVar71;
          auVar51._0_4_ =
               auVar51._0_4_ + (short)(char)uVar78 * iVar2 + (short)(char)auVar40._0_8_ * iVar4 +
               (short)(char)uVar85 * iVar6 + (short)(char)uVar80 * iVar8 +
               (short)(char)uVar75 * iVar10 + (short)(char)uVar87 * iVar12 +
               (short)(char)uVar82 * iVar14 + (short)(char)uVar83 * iVar1;
          auVar51._4_4_ =
               iVar55 + (short)(char)((ulong)uVar78 >> 8) * iVar2 +
               (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar4 +
               (short)(char)((ulong)uVar85 >> 8) * iVar6 + (short)(char)((ulong)uVar80 >> 8) * iVar8
               + (short)(char)((ulong)uVar75 >> 8) * iVar10 +
               (short)(char)((ulong)uVar87 >> 8) * iVar12 +
               (short)(char)((ulong)uVar82 >> 8) * iVar14 +
               (short)(char)((ulong)uVar83 >> 8) * iVar1;
          auVar51._8_4_ =
               iVar56 + (short)(char)((ulong)uVar78 >> 0x10) * iVar2 +
               (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar4 +
               (short)(char)((ulong)uVar85 >> 0x10) * iVar6 +
               (short)(char)((ulong)uVar80 >> 0x10) * iVar8 +
               (short)(char)((ulong)uVar75 >> 0x10) * iVar10 +
               (short)(char)((ulong)uVar87 >> 0x10) * iVar12 +
               (short)(char)((ulong)uVar82 >> 0x10) * iVar14 +
               (short)(char)((ulong)uVar83 >> 0x10) * iVar1;
          auVar51._12_4_ =
               iVar57 + (short)(char)((ulong)uVar78 >> 0x18) * iVar2 +
               (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar4 +
               (short)(char)((ulong)uVar85 >> 0x18) * iVar6 +
               (short)(char)((ulong)uVar80 >> 0x18) * iVar8 +
               (short)(char)((ulong)uVar75 >> 0x18) * iVar10 +
               (short)(char)((ulong)uVar87 >> 0x18) * iVar12 +
               (short)(char)((ulong)uVar82 >> 0x18) * iVar14 +
               (short)(char)((ulong)uVar83 >> 0x18) * iVar1;
          iVar1 = (int)sVar71;
          auVar36._0_4_ =
               auVar36._0_4_ + (short)(char)((ulong)uVar78 >> 0x20) * iVar17 +
               (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar19 +
               (short)(char)((ulong)uVar85 >> 0x20) * iVar21 +
               (short)(char)((ulong)uVar80 >> 0x20) * iVar23 +
               (short)(char)((ulong)uVar75 >> 0x20) * iVar25 +
               (short)(char)((ulong)uVar87 >> 0x20) * iVar27 +
               (short)(char)((ulong)uVar82 >> 0x20) * iVar29 +
               (short)(char)((ulong)uVar83 >> 0x20) * iVar1;
          auVar36._4_4_ =
               iVar41 + (short)(char)((ulong)uVar78 >> 0x28) * iVar17 +
               (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar19 +
               (short)(char)((ulong)uVar85 >> 0x28) * iVar21 +
               (short)(char)((ulong)uVar80 >> 0x28) * iVar23 +
               (short)(char)((ulong)uVar75 >> 0x28) * iVar25 +
               (short)(char)((ulong)uVar87 >> 0x28) * iVar27 +
               (short)(char)((ulong)uVar82 >> 0x28) * iVar29 +
               (short)(char)((ulong)uVar83 >> 0x28) * iVar1;
          auVar36._8_4_ =
               iVar42 + (short)(char)((ulong)uVar78 >> 0x30) * iVar17 +
               (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar19 +
               (short)(char)((ulong)uVar85 >> 0x30) * iVar21 +
               (short)(char)((ulong)uVar80 >> 0x30) * iVar23 +
               (short)(char)((ulong)uVar75 >> 0x30) * iVar25 +
               (short)(char)((ulong)uVar87 >> 0x30) * iVar27 +
               (short)(char)((ulong)uVar82 >> 0x30) * iVar29 +
               (short)(char)((ulong)uVar83 >> 0x30) * iVar1;
          auVar36._12_4_ =
               iVar43 + (short)(char)((ulong)uVar78 >> 0x38) * iVar17 +
               (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar19 +
               (short)(char)((ulong)uVar85 >> 0x38) * iVar21 +
               (short)(char)((ulong)uVar80 >> 0x38) * iVar23 +
               (short)(char)((ulong)uVar75 >> 0x38) * iVar25 +
               (short)(char)((ulong)uVar87 >> 0x38) * iVar27 +
               (short)(char)((ulong)uVar82 >> 0x38) * iVar29 +
               (short)(char)((ulong)uVar83 >> 0x38) * iVar1;
          puVar34 = param_5;
          auVar58 = auVar36;
          auVar44 = auVar37;
          auVar38 = auVar51;
          auVar39 = auVar45;
        } while (7 < uVar33);
      }
      auVar36 = auVar58;
      auVar37 = auVar44;
      auVar51 = auVar38;
      auVar45 = auVar39;
      if (uVar33 != 0) {
        auVar40._0_8_ = *param_5;
        uVar73 = *(undefined8 *)*param_6;
        uVar74 = *(undefined8 *)(*param_6 + 8);
        sVar64 = (short)(char)auVar40._0_8_;
        sVar65 = (short)(char)((ulong)auVar40._0_8_ >> 8);
        sVar66 = (short)(char)((ulong)auVar40._0_8_ >> 0x10);
        sVar67 = (short)(char)((ulong)auVar40._0_8_ >> 0x18);
        sVar68 = (short)(char)((ulong)auVar40._0_8_ >> 0x20);
        sVar69 = (short)(char)((ulong)auVar40._0_8_ >> 0x28);
        sVar70 = (short)(char)((ulong)auVar40._0_8_ >> 0x30);
        iVar1 = (int)sVar64;
        auVar45._0_4_ = auVar39._0_4_ + (short)(char)uVar73 * iVar1;
        auVar45._4_4_ = auVar39._4_4_ + (short)(char)((ulong)uVar73 >> 8) * iVar1;
        auVar45._8_4_ = auVar39._8_4_ + (short)(char)((ulong)uVar73 >> 0x10) * iVar1;
        auVar45._12_4_ = auVar39._12_4_ + (short)(char)((ulong)uVar73 >> 0x18) * iVar1;
        iVar1 = (int)sVar64;
        auVar37._0_4_ = auVar44._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar1;
        auVar37._4_4_ = auVar44._4_4_ + (short)(char)((ulong)uVar73 >> 0x28) * iVar1;
        auVar37._8_4_ = auVar44._8_4_ + (short)(char)((ulong)uVar73 >> 0x30) * iVar1;
        auVar37._12_4_ = auVar44._12_4_ + (short)(char)((ulong)uVar73 >> 0x38) * iVar1;
        iVar1 = (int)sVar64;
        auVar51._0_4_ = auVar38._0_4_ + (short)(char)uVar74 * iVar1;
        auVar51._4_4_ = auVar38._4_4_ + (short)(char)((ulong)uVar74 >> 8) * iVar1;
        auVar51._8_4_ = auVar38._8_4_ + (short)(char)((ulong)uVar74 >> 0x10) * iVar1;
        auVar51._12_4_ = auVar38._12_4_ + (short)(char)((ulong)uVar74 >> 0x18) * iVar1;
        iVar1 = (int)sVar64;
        auVar36._0_4_ = auVar58._0_4_ + (short)(char)((ulong)uVar74 >> 0x20) * iVar1;
        auVar36._4_4_ = auVar58._4_4_ + (short)(char)((ulong)uVar74 >> 0x28) * iVar1;
        auVar36._8_4_ = auVar58._8_4_ + (short)(char)((ulong)uVar74 >> 0x30) * iVar1;
        auVar36._12_4_ = auVar58._12_4_ + (short)(char)((ulong)uVar74 >> 0x38) * iVar1;
        if (uVar33 == 1) {
          param_6 = param_6 + 1;
        }
        else {
          auVar40._0_8_ = *(undefined8 *)param_6[1];
          uVar73 = *(undefined8 *)(param_6[1] + 8);
          iVar1 = (int)sVar65;
          auVar45._0_4_ = auVar45._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
          auVar45._4_4_ = auVar45._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
          auVar45._8_4_ = auVar45._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
          auVar45._12_4_ = auVar45._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
          iVar1 = (int)sVar65;
          auVar37._0_4_ = auVar37._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
          auVar37._4_4_ = auVar37._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
          auVar37._8_4_ = auVar37._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
          auVar37._12_4_ = auVar37._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
          iVar1 = (int)sVar65;
          auVar51._0_4_ = auVar51._0_4_ + (short)(char)uVar73 * iVar1;
          auVar51._4_4_ = auVar51._4_4_ + (short)(char)((ulong)uVar73 >> 8) * iVar1;
          auVar51._8_4_ = auVar51._8_4_ + (short)(char)((ulong)uVar73 >> 0x10) * iVar1;
          auVar51._12_4_ = auVar51._12_4_ + (short)(char)((ulong)uVar73 >> 0x18) * iVar1;
          iVar1 = (int)sVar65;
          auVar36._0_4_ = auVar36._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar1;
          auVar36._4_4_ = auVar36._4_4_ + (short)(char)((ulong)uVar73 >> 0x28) * iVar1;
          auVar36._8_4_ = auVar36._8_4_ + (short)(char)((ulong)uVar73 >> 0x30) * iVar1;
          auVar36._12_4_ = auVar36._12_4_ + (short)(char)((ulong)uVar73 >> 0x38) * iVar1;
          if (uVar33 < 3) {
            param_6 = param_6 + 2;
          }
          else {
            auVar40._0_8_ = *(undefined8 *)param_6[2];
            uVar73 = *(undefined8 *)(param_6[2] + 8);
            iVar1 = (int)sVar66;
            auVar45._0_4_ = auVar45._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
            auVar45._4_4_ = auVar45._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
            auVar45._8_4_ = auVar45._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
            auVar45._12_4_ = auVar45._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
            iVar1 = (int)sVar66;
            auVar37._0_4_ = auVar37._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
            auVar37._4_4_ = auVar37._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
            auVar37._8_4_ = auVar37._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
            auVar37._12_4_ = auVar37._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
            iVar1 = (int)sVar66;
            auVar51._0_4_ = auVar51._0_4_ + (short)(char)uVar73 * iVar1;
            auVar51._4_4_ = auVar51._4_4_ + (short)(char)((ulong)uVar73 >> 8) * iVar1;
            auVar51._8_4_ = auVar51._8_4_ + (short)(char)((ulong)uVar73 >> 0x10) * iVar1;
            auVar51._12_4_ = auVar51._12_4_ + (short)(char)((ulong)uVar73 >> 0x18) * iVar1;
            iVar1 = (int)sVar66;
            auVar36._0_4_ = auVar36._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar1;
            auVar36._4_4_ = auVar36._4_4_ + (short)(char)((ulong)uVar73 >> 0x28) * iVar1;
            auVar36._8_4_ = auVar36._8_4_ + (short)(char)((ulong)uVar73 >> 0x30) * iVar1;
            auVar36._12_4_ = auVar36._12_4_ + (short)(char)((ulong)uVar73 >> 0x38) * iVar1;
            if (uVar33 == 3) {
              param_6 = param_6 + 3;
            }
            else {
              auVar40._0_8_ = *(undefined8 *)param_6[3];
              uVar73 = *(undefined8 *)(param_6[3] + 8);
              iVar1 = (int)sVar67;
              auVar45._0_4_ = auVar45._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
              auVar45._4_4_ = auVar45._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
              auVar45._8_4_ = auVar45._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
              auVar45._12_4_ = auVar45._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
              iVar1 = (int)sVar67;
              auVar37._0_4_ = auVar37._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
              auVar37._4_4_ = auVar37._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
              auVar37._8_4_ = auVar37._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
              auVar37._12_4_ = auVar37._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
              iVar1 = (int)sVar67;
              auVar51._0_4_ = auVar51._0_4_ + (short)(char)uVar73 * iVar1;
              auVar51._4_4_ = auVar51._4_4_ + (short)(char)((ulong)uVar73 >> 8) * iVar1;
              auVar51._8_4_ = auVar51._8_4_ + (short)(char)((ulong)uVar73 >> 0x10) * iVar1;
              auVar51._12_4_ = auVar51._12_4_ + (short)(char)((ulong)uVar73 >> 0x18) * iVar1;
              iVar1 = (int)sVar67;
              auVar36._0_4_ = auVar36._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar1;
              auVar36._4_4_ = auVar36._4_4_ + (short)(char)((ulong)uVar73 >> 0x28) * iVar1;
              auVar36._8_4_ = auVar36._8_4_ + (short)(char)((ulong)uVar73 >> 0x30) * iVar1;
              auVar36._12_4_ = auVar36._12_4_ + (short)(char)((ulong)uVar73 >> 0x38) * iVar1;
              if (uVar33 < 5) {
                param_6 = param_6 + 4;
              }
              else {
                auVar40._0_8_ = *(undefined8 *)param_6[4];
                uVar73 = *(undefined8 *)(param_6[4] + 8);
                iVar1 = (int)sVar68;
                auVar45._0_4_ = auVar45._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
                auVar45._4_4_ = auVar45._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
                auVar45._8_4_ = auVar45._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
                auVar45._12_4_ =
                     auVar45._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
                iVar1 = (int)sVar68;
                auVar37._0_4_ = auVar37._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
                auVar37._4_4_ = auVar37._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
                auVar37._8_4_ = auVar37._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
                auVar37._12_4_ =
                     auVar37._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
                iVar1 = (int)sVar68;
                auVar51._0_4_ = auVar51._0_4_ + (short)(char)uVar73 * iVar1;
                auVar51._4_4_ = auVar51._4_4_ + (short)(char)((ulong)uVar73 >> 8) * iVar1;
                auVar51._8_4_ = auVar51._8_4_ + (short)(char)((ulong)uVar73 >> 0x10) * iVar1;
                auVar51._12_4_ = auVar51._12_4_ + (short)(char)((ulong)uVar73 >> 0x18) * iVar1;
                iVar1 = (int)sVar68;
                auVar36._0_4_ = auVar36._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar1;
                auVar36._4_4_ = auVar36._4_4_ + (short)(char)((ulong)uVar73 >> 0x28) * iVar1;
                auVar36._8_4_ = auVar36._8_4_ + (short)(char)((ulong)uVar73 >> 0x30) * iVar1;
                auVar36._12_4_ = auVar36._12_4_ + (short)(char)((ulong)uVar73 >> 0x38) * iVar1;
                if (uVar33 == 5) {
                  param_6 = param_6 + 5;
                }
                else {
                  auVar40._0_8_ = *(undefined8 *)param_6[5];
                  uVar73 = *(undefined8 *)(param_6[5] + 8);
                  iVar1 = (int)sVar69;
                  auVar45._0_4_ = auVar45._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
                  auVar45._4_4_ = auVar45._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
                  auVar45._8_4_ =
                       auVar45._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
                  auVar45._12_4_ =
                       auVar45._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
                  iVar1 = (int)sVar69;
                  auVar37._0_4_ =
                       auVar37._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
                  auVar37._4_4_ =
                       auVar37._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
                  auVar37._8_4_ =
                       auVar37._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
                  auVar37._12_4_ =
                       auVar37._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
                  iVar1 = (int)sVar69;
                  auVar51._0_4_ = auVar51._0_4_ + (short)(char)uVar73 * iVar1;
                  auVar51._4_4_ = auVar51._4_4_ + (short)(char)((ulong)uVar73 >> 8) * iVar1;
                  auVar51._8_4_ = auVar51._8_4_ + (short)(char)((ulong)uVar73 >> 0x10) * iVar1;
                  auVar51._12_4_ = auVar51._12_4_ + (short)(char)((ulong)uVar73 >> 0x18) * iVar1;
                  iVar1 = (int)sVar69;
                  auVar36._0_4_ = auVar36._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar1;
                  auVar36._4_4_ = auVar36._4_4_ + (short)(char)((ulong)uVar73 >> 0x28) * iVar1;
                  auVar36._8_4_ = auVar36._8_4_ + (short)(char)((ulong)uVar73 >> 0x30) * iVar1;
                  auVar36._12_4_ = auVar36._12_4_ + (short)(char)((ulong)uVar73 >> 0x38) * iVar1;
                  if (uVar33 < 7) {
                    param_6 = param_6 + 6;
                  }
                  else {
                    auVar40._0_8_ = *(undefined8 *)param_6[6];
                    uVar73 = *(undefined8 *)(param_6[6] + 8);
                    param_6 = param_6 + 7;
                    iVar1 = (int)sVar70;
                    auVar45._0_4_ = auVar45._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
                    auVar45._4_4_ = auVar45._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1
                    ;
                    auVar45._8_4_ =
                         auVar45._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
                    auVar45._12_4_ =
                         auVar45._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
                    iVar1 = (int)sVar70;
                    auVar37._0_4_ =
                         auVar37._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
                    auVar37._4_4_ =
                         auVar37._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
                    auVar37._8_4_ =
                         auVar37._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
                    auVar37._12_4_ =
                         auVar37._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
                    iVar1 = (int)sVar70;
                    auVar51._0_4_ = auVar51._0_4_ + (short)(char)uVar73 * iVar1;
                    auVar51._4_4_ = auVar51._4_4_ + (short)(char)((ulong)uVar73 >> 8) * iVar1;
                    auVar51._8_4_ = auVar51._8_4_ + (short)(char)((ulong)uVar73 >> 0x10) * iVar1;
                    auVar51._12_4_ = auVar51._12_4_ + (short)(char)((ulong)uVar73 >> 0x18) * iVar1;
                    iVar1 = (int)sVar70;
                    auVar36._0_4_ = auVar36._0_4_ + (short)(char)((ulong)uVar73 >> 0x20) * iVar1;
                    auVar36._4_4_ = auVar36._4_4_ + (short)(char)((ulong)uVar73 >> 0x28) * iVar1;
                    auVar36._8_4_ = auVar36._8_4_ + (short)(char)((ulong)uVar73 >> 0x30) * iVar1;
                    auVar36._12_4_ = auVar36._12_4_ + (short)(char)((ulong)uVar73 >> 0x38) * iVar1;
                  }
                }
              }
            }
          }
        }
      }
      lVar32 = lVar32 + -8;
      param_5 = puVar31;
    } while (lVar32 != 0);
    auVar58 = NEON_scvtf(auVar45,4);
    auVar45 = NEON_scvtf(auVar37,4);
    auVar51 = NEON_scvtf(auVar51,4);
    auVar37 = NEON_scvtf(auVar36,4);
    auVar59._0_8_ =
         CONCAT44((int)((float)((ulong)*(undefined8 *)*param_6 >> 0x20) * auVar58._4_4_),
                  (int)((float)*(undefined8 *)*param_6 * auVar58._0_4_));
    auVar59._8_4_ = (int)((float)*(undefined8 *)(*param_6 + 8) * auVar58._8_4_);
    auVar59._12_4_ = (int)((float)((ulong)*(undefined8 *)(*param_6 + 8) >> 0x20) * auVar58._12_4_);
    auVar46._0_4_ = (int)((float)*(undefined8 *)param_6[1] * auVar45._0_4_);
    auVar46._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[1] >> 0x20) * auVar45._4_4_);
    auVar46._8_4_ = (int)((float)*(undefined8 *)(param_6[1] + 8) * auVar45._8_4_);
    auVar46._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[1] + 8) >> 0x20) * auVar45._12_4_)
    ;
    auVar52._0_8_ =
         CONCAT44((int)((float)((ulong)*(undefined8 *)param_6[2] >> 0x20) * auVar51._4_4_),
                  (int)((float)*(undefined8 *)param_6[2] * auVar51._0_4_));
    auVar52._8_4_ = (int)((float)*(undefined8 *)(param_6[2] + 8) * auVar51._8_4_);
    auVar52._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[2] + 8) >> 0x20) * auVar51._12_4_)
    ;
    auVar60._8_8_ = auVar59._8_8_;
    auVar60._0_8_ = NEON_sqxtn(auVar59._0_8_,auVar59,4);
    uVar72 = (undefined2)*param_12;
    auVar38._0_4_ = (int)((float)*(undefined8 *)param_6[3] * auVar37._0_4_);
    auVar38._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[3] >> 0x20) * auVar37._4_4_);
    auVar38._8_4_ = (int)((float)*(undefined8 *)(param_6[3] + 8) * auVar37._8_4_);
    auVar38._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[3] + 8) >> 0x20) * auVar37._12_4_)
    ;
    auVar53._8_8_ = auVar52._8_8_;
    auVar53._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
    auVar37 = NEON_sqxtn2(auVar60,auVar46,4);
    auVar45 = NEON_sqxtn2(auVar53,auVar38,4);
    auVar58._2_2_ = uVar72;
    auVar58._0_2_ = uVar72;
    auVar58._4_2_ = uVar72;
    auVar58._6_2_ = uVar72;
    auVar58._8_2_ = uVar72;
    auVar58._10_2_ = uVar72;
    auVar58._12_2_ = uVar72;
    auVar58._14_2_ = uVar72;
    auVar37 = NEON_sqadd(auVar37,auVar58,2);
    auVar44._2_2_ = uVar72;
    auVar44._0_2_ = uVar72;
    auVar44._4_2_ = uVar72;
    auVar44._6_2_ = uVar72;
    auVar44._8_2_ = uVar72;
    auVar44._10_2_ = uVar72;
    auVar44._12_2_ = uVar72;
    auVar44._14_2_ = uVar72;
    auVar45 = NEON_sqadd(auVar45,auVar44,2);
    auVar39._8_8_ = auVar37._8_8_;
    auVar39._0_8_ = NEON_sqxtn(auVar37._0_8_,auVar37,2);
    auVar37 = NEON_sqxtn2(auVar39,auVar45,2);
    auVar47[0] = (undefined1)*(undefined8 *)((long)param_12 + 2);
    auVar47[1] = auVar47[0];
    auVar47[2] = auVar47[0];
    auVar47[3] = auVar47[0];
    auVar47[4] = auVar47[0];
    auVar47[5] = auVar47[0];
    auVar47[6] = auVar47[0];
    auVar47[7] = auVar47[0];
    auVar47[8] = auVar47[0];
    auVar47[9] = auVar47[0];
    auVar47[10] = auVar47[0];
    auVar47[0xb] = auVar47[0];
    auVar47[0xc] = auVar47[0];
    auVar47[0xd] = auVar47[0];
    auVar47[0xe] = auVar47[0];
    auVar47[0xf] = auVar47[0];
    auVar54[0] = (undefined1)*(undefined8 *)((long)param_12 + 3);
    auVar54[1] = auVar54[0];
    auVar54[2] = auVar54[0];
    auVar54[3] = auVar54[0];
    auVar54[4] = auVar54[0];
    auVar54[5] = auVar54[0];
    auVar54[6] = auVar54[0];
    auVar54[7] = auVar54[0];
    auVar54[8] = auVar54[0];
    auVar54[9] = auVar54[0];
    auVar54[10] = auVar54[0];
    auVar54[0xb] = auVar54[0];
    auVar54[0xc] = auVar54[0];
    auVar54[0xd] = auVar54[0];
    auVar54[0xe] = auVar54[0];
    auVar54[0xf] = auVar54[0];
    auVar37 = NEON_smax(auVar37,auVar47,1);
    auVar37 = NEON_smin(auVar37,auVar54,1);
    if (param_2 < 0x10) break;
    param_6 = param_6 + 4;
    param_7[1] = auVar37._8_8_;
    *param_7 = auVar37._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 0x10;
    param_5 = (undefined8 *)((long)puVar31 - param_4);
    if (param_2 == 0) {
      return;
    }
  }
  uVar30 = (uint)param_2;
  if ((uVar30 >> 3 & 1) != 0) {
    *param_7 = auVar37._0_8_;
    auVar37 = NEON_ext(auVar37,auVar37,8,1);
    param_7 = param_7 + 1;
  }
  auVar40._0_8_ = auVar37._0_8_;
  if ((uVar30 >> 2 & 1) != 0) {
    *(int *)param_7 = auVar37._0_4_;
    param_7 = (undefined8 *)((long)param_7 + 4);
    auVar40._8_8_ = auVar37._8_8_;
    auVar40._0_8_ = NEON_ext(auVar40._0_8_,auVar40._0_8_,4,1);
    auVar37 = auVar40;
  }
  if ((uVar30 >> 1 & 1) == 0) {
    uVar35 = auVar37[0];
  }
  else {
    *(short *)param_7 = (short)auVar40._0_8_;
    param_7 = (undefined8 *)((long)param_7 + 2);
    auVar40._0_8_ = NEON_ext(auVar40._0_8_,auVar40._0_8_,2,1);
    uVar35 = (undefined1)auVar40._0_8_;
  }
  if ((param_2 & 1) == 0) {
    return;
  }
  *(undefined1 *)param_7 = uVar35;
  return;
}


// ==== 018505bc  FUN_018505bc  size=812

void FUN_018505bc(undefined8 param_1,ulong param_2,ulong param_3,undefined8 *param_4,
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
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  uint uVar32;
  undefined8 *puVar33;
  ulong uVar34;
  undefined1 uVar35;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int iVar48;
  int iVar49;
  int iVar50;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  int iVar56;
  int iVar57;
  int iVar58;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  short sVar73;
  undefined2 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  
  while( true ) {
    auVar44 = *param_6;
    auVar36 = param_6[1];
    auVar59 = param_6[2];
    auVar51 = param_6[3];
    param_6 = param_6 + 4;
    puVar33 = param_4;
    uVar34 = param_3;
    if (7 < param_3) {
      do {
        param_4 = puVar33 + 1;
        auVar40._0_8_ = *puVar33;
        uVar75 = *(undefined8 *)*param_6;
        uVar80 = *(undefined8 *)(*param_6 + 8);
        uVar34 = uVar34 - 8;
        sVar66 = (short)(char)auVar40._0_8_;
        sVar67 = (short)(char)((ulong)auVar40._0_8_ >> 8);
        sVar68 = (short)(char)((ulong)auVar40._0_8_ >> 0x10);
        sVar69 = (short)(char)((ulong)auVar40._0_8_ >> 0x18);
        sVar70 = (short)(char)((ulong)auVar40._0_8_ >> 0x20);
        sVar71 = (short)(char)((ulong)auVar40._0_8_ >> 0x28);
        sVar72 = (short)(char)((ulong)auVar40._0_8_ >> 0x30);
        sVar73 = (short)(char)((ulong)auVar40._0_8_ >> 0x38);
        iVar1 = (int)sVar66;
        iVar63 = auVar44._4_4_;
        iVar64 = auVar44._8_4_;
        iVar65 = auVar44._12_4_;
        iVar16 = (int)sVar66;
        iVar48 = auVar36._4_4_;
        iVar49 = auVar36._8_4_;
        iVar50 = auVar36._12_4_;
        uVar86 = *(undefined8 *)param_6[1];
        auVar40._0_8_ = *(undefined8 *)(param_6[1] + 8);
        iVar2 = (int)sVar66;
        iVar56 = auVar59._4_4_;
        iVar57 = auVar59._8_4_;
        iVar58 = auVar59._12_4_;
        iVar17 = (int)sVar66;
        iVar41 = auVar51._4_4_;
        iVar42 = auVar51._8_4_;
        iVar43 = auVar51._12_4_;
        iVar3 = (int)sVar67;
        iVar18 = (int)sVar67;
        uVar81 = *(undefined8 *)param_6[2];
        uVar87 = *(undefined8 *)(param_6[2] + 8);
        iVar4 = (int)sVar67;
        iVar19 = (int)sVar67;
        iVar5 = (int)sVar68;
        iVar20 = (int)sVar68;
        uVar76 = *(undefined8 *)param_6[3];
        uVar82 = *(undefined8 *)(param_6[3] + 8);
        iVar6 = (int)sVar68;
        iVar21 = (int)sVar68;
        iVar7 = (int)sVar69;
        iVar22 = (int)sVar69;
        uVar88 = *(undefined8 *)param_6[4];
        uVar77 = *(undefined8 *)(param_6[4] + 8);
        iVar8 = (int)sVar69;
        iVar23 = (int)sVar69;
        iVar9 = (int)sVar70;
        iVar24 = (int)sVar70;
        uVar83 = *(undefined8 *)param_6[5];
        uVar89 = *(undefined8 *)(param_6[5] + 8);
        iVar10 = (int)sVar70;
        iVar25 = (int)sVar70;
        iVar11 = (int)sVar71;
        iVar26 = (int)sVar71;
        uVar78 = *(undefined8 *)param_6[6];
        uVar84 = *(undefined8 *)(param_6[6] + 8);
        iVar12 = (int)sVar71;
        iVar27 = (int)sVar71;
        iVar13 = (int)sVar72;
        iVar28 = (int)sVar72;
        iVar14 = (int)sVar72;
        iVar29 = (int)sVar72;
        uVar79 = *(undefined8 *)param_6[7];
        uVar85 = *(undefined8 *)(param_6[7] + 8);
        param_6 = param_6 + 8;
        iVar15 = (int)sVar73;
        auVar44._0_4_ =
             auVar44._0_4_ + (short)(char)uVar75 * iVar1 + (short)(char)uVar86 * iVar3 +
             (short)(char)uVar81 * iVar5 + (short)(char)uVar76 * iVar7 + (short)(char)uVar88 * iVar9
             + (short)(char)uVar83 * iVar11 + (short)(char)uVar78 * iVar13 +
             (short)(char)uVar79 * iVar15;
        auVar44._4_4_ =
             iVar63 + (short)(char)((ulong)uVar75 >> 8) * iVar1 +
             (short)(char)((ulong)uVar86 >> 8) * iVar3 + (short)(char)((ulong)uVar81 >> 8) * iVar5 +
             (short)(char)((ulong)uVar76 >> 8) * iVar7 + (short)(char)((ulong)uVar88 >> 8) * iVar9 +
             (short)(char)((ulong)uVar83 >> 8) * iVar11 + (short)(char)((ulong)uVar78 >> 8) * iVar13
             + (short)(char)((ulong)uVar79 >> 8) * iVar15;
        auVar44._8_4_ =
             iVar64 + (short)(char)((ulong)uVar75 >> 0x10) * iVar1 +
             (short)(char)((ulong)uVar86 >> 0x10) * iVar3 +
             (short)(char)((ulong)uVar81 >> 0x10) * iVar5 +
             (short)(char)((ulong)uVar76 >> 0x10) * iVar7 +
             (short)(char)((ulong)uVar88 >> 0x10) * iVar9 +
             (short)(char)((ulong)uVar83 >> 0x10) * iVar11 +
             (short)(char)((ulong)uVar78 >> 0x10) * iVar13 +
             (short)(char)((ulong)uVar79 >> 0x10) * iVar15;
        auVar44._12_4_ =
             iVar65 + (short)(char)((ulong)uVar75 >> 0x18) * iVar1 +
             (short)(char)((ulong)uVar86 >> 0x18) * iVar3 +
             (short)(char)((ulong)uVar81 >> 0x18) * iVar5 +
             (short)(char)((ulong)uVar76 >> 0x18) * iVar7 +
             (short)(char)((ulong)uVar88 >> 0x18) * iVar9 +
             (short)(char)((ulong)uVar83 >> 0x18) * iVar11 +
             (short)(char)((ulong)uVar78 >> 0x18) * iVar13 +
             (short)(char)((ulong)uVar79 >> 0x18) * iVar15;
        iVar1 = (int)sVar73;
        auVar36._0_4_ =
             auVar36._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar16 +
             (short)(char)((ulong)uVar86 >> 0x20) * iVar18 +
             (short)(char)((ulong)uVar81 >> 0x20) * iVar20 +
             (short)(char)((ulong)uVar76 >> 0x20) * iVar22 +
             (short)(char)((ulong)uVar88 >> 0x20) * iVar24 +
             (short)(char)((ulong)uVar83 >> 0x20) * iVar26 +
             (short)(char)((ulong)uVar78 >> 0x20) * iVar28 +
             (short)(char)((ulong)uVar79 >> 0x20) * iVar1;
        auVar36._4_4_ =
             iVar48 + (short)(char)((ulong)uVar75 >> 0x28) * iVar16 +
             (short)(char)((ulong)uVar86 >> 0x28) * iVar18 +
             (short)(char)((ulong)uVar81 >> 0x28) * iVar20 +
             (short)(char)((ulong)uVar76 >> 0x28) * iVar22 +
             (short)(char)((ulong)uVar88 >> 0x28) * iVar24 +
             (short)(char)((ulong)uVar83 >> 0x28) * iVar26 +
             (short)(char)((ulong)uVar78 >> 0x28) * iVar28 +
             (short)(char)((ulong)uVar79 >> 0x28) * iVar1;
        auVar36._8_4_ =
             iVar49 + (short)(char)((ulong)uVar75 >> 0x30) * iVar16 +
             (short)(char)((ulong)uVar86 >> 0x30) * iVar18 +
             (short)(char)((ulong)uVar81 >> 0x30) * iVar20 +
             (short)(char)((ulong)uVar76 >> 0x30) * iVar22 +
             (short)(char)((ulong)uVar88 >> 0x30) * iVar24 +
             (short)(char)((ulong)uVar83 >> 0x30) * iVar26 +
             (short)(char)((ulong)uVar78 >> 0x30) * iVar28 +
             (short)(char)((ulong)uVar79 >> 0x30) * iVar1;
        auVar36._12_4_ =
             iVar50 + (short)(char)((ulong)uVar75 >> 0x38) * iVar16 +
             (short)(char)((ulong)uVar86 >> 0x38) * iVar18 +
             (short)(char)((ulong)uVar81 >> 0x38) * iVar20 +
             (short)(char)((ulong)uVar76 >> 0x38) * iVar22 +
             (short)(char)((ulong)uVar88 >> 0x38) * iVar24 +
             (short)(char)((ulong)uVar83 >> 0x38) * iVar26 +
             (short)(char)((ulong)uVar78 >> 0x38) * iVar28 +
             (short)(char)((ulong)uVar79 >> 0x38) * iVar1;
        iVar1 = (int)sVar73;
        auVar59._0_4_ =
             auVar59._0_4_ + (short)(char)uVar80 * iVar2 + (short)(char)auVar40._0_8_ * iVar4 +
             (short)(char)uVar87 * iVar6 + (short)(char)uVar82 * iVar8 +
             (short)(char)uVar77 * iVar10 + (short)(char)uVar89 * iVar12 +
             (short)(char)uVar84 * iVar14 + (short)(char)uVar85 * iVar1;
        auVar59._4_4_ =
             iVar56 + (short)(char)((ulong)uVar80 >> 8) * iVar2 +
             (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar4 +
             (short)(char)((ulong)uVar87 >> 8) * iVar6 + (short)(char)((ulong)uVar82 >> 8) * iVar8 +
             (short)(char)((ulong)uVar77 >> 8) * iVar10 + (short)(char)((ulong)uVar89 >> 8) * iVar12
             + (short)(char)((ulong)uVar84 >> 8) * iVar14 +
             (short)(char)((ulong)uVar85 >> 8) * iVar1;
        auVar59._8_4_ =
             iVar57 + (short)(char)((ulong)uVar80 >> 0x10) * iVar2 +
             (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar4 +
             (short)(char)((ulong)uVar87 >> 0x10) * iVar6 +
             (short)(char)((ulong)uVar82 >> 0x10) * iVar8 +
             (short)(char)((ulong)uVar77 >> 0x10) * iVar10 +
             (short)(char)((ulong)uVar89 >> 0x10) * iVar12 +
             (short)(char)((ulong)uVar84 >> 0x10) * iVar14 +
             (short)(char)((ulong)uVar85 >> 0x10) * iVar1;
        auVar59._12_4_ =
             iVar58 + (short)(char)((ulong)uVar80 >> 0x18) * iVar2 +
             (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar4 +
             (short)(char)((ulong)uVar87 >> 0x18) * iVar6 +
             (short)(char)((ulong)uVar82 >> 0x18) * iVar8 +
             (short)(char)((ulong)uVar77 >> 0x18) * iVar10 +
             (short)(char)((ulong)uVar89 >> 0x18) * iVar12 +
             (short)(char)((ulong)uVar84 >> 0x18) * iVar14 +
             (short)(char)((ulong)uVar85 >> 0x18) * iVar1;
        iVar1 = (int)sVar73;
        auVar51._0_4_ =
             auVar51._0_4_ + (short)(char)((ulong)uVar80 >> 0x20) * iVar17 +
             (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar19 +
             (short)(char)((ulong)uVar87 >> 0x20) * iVar21 +
             (short)(char)((ulong)uVar82 >> 0x20) * iVar23 +
             (short)(char)((ulong)uVar77 >> 0x20) * iVar25 +
             (short)(char)((ulong)uVar89 >> 0x20) * iVar27 +
             (short)(char)((ulong)uVar84 >> 0x20) * iVar29 +
             (short)(char)((ulong)uVar85 >> 0x20) * iVar1;
        auVar51._4_4_ =
             iVar41 + (short)(char)((ulong)uVar80 >> 0x28) * iVar17 +
             (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar19 +
             (short)(char)((ulong)uVar87 >> 0x28) * iVar21 +
             (short)(char)((ulong)uVar82 >> 0x28) * iVar23 +
             (short)(char)((ulong)uVar77 >> 0x28) * iVar25 +
             (short)(char)((ulong)uVar89 >> 0x28) * iVar27 +
             (short)(char)((ulong)uVar84 >> 0x28) * iVar29 +
             (short)(char)((ulong)uVar85 >> 0x28) * iVar1;
        auVar51._8_4_ =
             iVar42 + (short)(char)((ulong)uVar80 >> 0x30) * iVar17 +
             (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar19 +
             (short)(char)((ulong)uVar87 >> 0x30) * iVar21 +
             (short)(char)((ulong)uVar82 >> 0x30) * iVar23 +
             (short)(char)((ulong)uVar77 >> 0x30) * iVar25 +
             (short)(char)((ulong)uVar89 >> 0x30) * iVar27 +
             (short)(char)((ulong)uVar84 >> 0x30) * iVar29 +
             (short)(char)((ulong)uVar85 >> 0x30) * iVar1;
        auVar51._12_4_ =
             iVar43 + (short)(char)((ulong)uVar80 >> 0x38) * iVar17 +
             (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar19 +
             (short)(char)((ulong)uVar87 >> 0x38) * iVar21 +
             (short)(char)((ulong)uVar82 >> 0x38) * iVar23 +
             (short)(char)((ulong)uVar77 >> 0x38) * iVar25 +
             (short)(char)((ulong)uVar89 >> 0x38) * iVar27 +
             (short)(char)((ulong)uVar84 >> 0x38) * iVar29 +
             (short)(char)((ulong)uVar85 >> 0x38) * iVar1;
        puVar33 = param_4;
      } while (7 < uVar34);
    }
    auVar39 = auVar51;
    auVar47 = auVar36;
    auVar55 = auVar59;
    auVar62 = auVar44;
    if (uVar34 != 0) {
      auVar40._0_8_ = *param_4;
      uVar75 = *(undefined8 *)*param_6;
      uVar76 = *(undefined8 *)(*param_6 + 8);
      param_4 = (undefined8 *)(uVar34 + (long)param_4);
      sVar66 = (short)(char)auVar40._0_8_;
      sVar67 = (short)(char)((ulong)auVar40._0_8_ >> 8);
      sVar68 = (short)(char)((ulong)auVar40._0_8_ >> 0x10);
      sVar69 = (short)(char)((ulong)auVar40._0_8_ >> 0x18);
      sVar70 = (short)(char)((ulong)auVar40._0_8_ >> 0x20);
      sVar71 = (short)(char)((ulong)auVar40._0_8_ >> 0x28);
      sVar72 = (short)(char)((ulong)auVar40._0_8_ >> 0x30);
      iVar1 = (int)sVar66;
      auVar62._0_4_ = auVar44._0_4_ + (short)(char)uVar75 * iVar1;
      auVar62._4_4_ = auVar44._4_4_ + (short)(char)((ulong)uVar75 >> 8) * iVar1;
      auVar62._8_4_ = auVar44._8_4_ + (short)(char)((ulong)uVar75 >> 0x10) * iVar1;
      auVar62._12_4_ = auVar44._12_4_ + (short)(char)((ulong)uVar75 >> 0x18) * iVar1;
      iVar1 = (int)sVar66;
      auVar47._0_4_ = auVar36._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar1;
      auVar47._4_4_ = auVar36._4_4_ + (short)(char)((ulong)uVar75 >> 0x28) * iVar1;
      auVar47._8_4_ = auVar36._8_4_ + (short)(char)((ulong)uVar75 >> 0x30) * iVar1;
      auVar47._12_4_ = auVar36._12_4_ + (short)(char)((ulong)uVar75 >> 0x38) * iVar1;
      iVar1 = (int)sVar66;
      auVar55._0_4_ = auVar59._0_4_ + (short)(char)uVar76 * iVar1;
      auVar55._4_4_ = auVar59._4_4_ + (short)(char)((ulong)uVar76 >> 8) * iVar1;
      auVar55._8_4_ = auVar59._8_4_ + (short)(char)((ulong)uVar76 >> 0x10) * iVar1;
      auVar55._12_4_ = auVar59._12_4_ + (short)(char)((ulong)uVar76 >> 0x18) * iVar1;
      iVar1 = (int)sVar66;
      auVar39._0_4_ = auVar51._0_4_ + (short)(char)((ulong)uVar76 >> 0x20) * iVar1;
      auVar39._4_4_ = auVar51._4_4_ + (short)(char)((ulong)uVar76 >> 0x28) * iVar1;
      auVar39._8_4_ = auVar51._8_4_ + (short)(char)((ulong)uVar76 >> 0x30) * iVar1;
      auVar39._12_4_ = auVar51._12_4_ + (short)(char)((ulong)uVar76 >> 0x38) * iVar1;
      if (uVar34 == 1) {
        param_6 = param_6 + 1;
      }
      else {
        auVar40._0_8_ = *(undefined8 *)param_6[1];
        uVar75 = *(undefined8 *)(param_6[1] + 8);
        iVar1 = (int)sVar67;
        auVar62._0_4_ = auVar62._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
        auVar62._4_4_ = auVar62._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
        auVar62._8_4_ = auVar62._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
        auVar62._12_4_ = auVar62._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
        iVar1 = (int)sVar67;
        auVar47._0_4_ = auVar47._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
        auVar47._4_4_ = auVar47._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
        auVar47._8_4_ = auVar47._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
        auVar47._12_4_ = auVar47._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
        iVar1 = (int)sVar67;
        auVar55._0_4_ = auVar55._0_4_ + (short)(char)uVar75 * iVar1;
        auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)uVar75 >> 8) * iVar1;
        auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)uVar75 >> 0x10) * iVar1;
        auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)uVar75 >> 0x18) * iVar1;
        iVar1 = (int)sVar67;
        auVar39._0_4_ = auVar39._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar1;
        auVar39._4_4_ = auVar39._4_4_ + (short)(char)((ulong)uVar75 >> 0x28) * iVar1;
        auVar39._8_4_ = auVar39._8_4_ + (short)(char)((ulong)uVar75 >> 0x30) * iVar1;
        auVar39._12_4_ = auVar39._12_4_ + (short)(char)((ulong)uVar75 >> 0x38) * iVar1;
        if (uVar34 < 3) {
          param_6 = param_6 + 2;
        }
        else {
          auVar40._0_8_ = *(undefined8 *)param_6[2];
          uVar75 = *(undefined8 *)(param_6[2] + 8);
          iVar1 = (int)sVar68;
          auVar62._0_4_ = auVar62._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
          auVar62._4_4_ = auVar62._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
          auVar62._8_4_ = auVar62._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
          auVar62._12_4_ = auVar62._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
          iVar1 = (int)sVar68;
          auVar47._0_4_ = auVar47._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
          auVar47._4_4_ = auVar47._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
          auVar47._8_4_ = auVar47._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
          auVar47._12_4_ = auVar47._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
          iVar1 = (int)sVar68;
          auVar55._0_4_ = auVar55._0_4_ + (short)(char)uVar75 * iVar1;
          auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)uVar75 >> 8) * iVar1;
          auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)uVar75 >> 0x10) * iVar1;
          auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)uVar75 >> 0x18) * iVar1;
          iVar1 = (int)sVar68;
          auVar39._0_4_ = auVar39._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar1;
          auVar39._4_4_ = auVar39._4_4_ + (short)(char)((ulong)uVar75 >> 0x28) * iVar1;
          auVar39._8_4_ = auVar39._8_4_ + (short)(char)((ulong)uVar75 >> 0x30) * iVar1;
          auVar39._12_4_ = auVar39._12_4_ + (short)(char)((ulong)uVar75 >> 0x38) * iVar1;
          if (uVar34 == 3) {
            param_6 = param_6 + 3;
          }
          else {
            auVar40._0_8_ = *(undefined8 *)param_6[3];
            uVar75 = *(undefined8 *)(param_6[3] + 8);
            iVar1 = (int)sVar69;
            auVar62._0_4_ = auVar62._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
            auVar62._4_4_ = auVar62._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
            auVar62._8_4_ = auVar62._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
            auVar62._12_4_ = auVar62._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
            iVar1 = (int)sVar69;
            auVar47._0_4_ = auVar47._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
            auVar47._4_4_ = auVar47._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
            auVar47._8_4_ = auVar47._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
            auVar47._12_4_ = auVar47._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
            iVar1 = (int)sVar69;
            auVar55._0_4_ = auVar55._0_4_ + (short)(char)uVar75 * iVar1;
            auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)uVar75 >> 8) * iVar1;
            auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)uVar75 >> 0x10) * iVar1;
            auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)uVar75 >> 0x18) * iVar1;
            iVar1 = (int)sVar69;
            auVar39._0_4_ = auVar39._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar1;
            auVar39._4_4_ = auVar39._4_4_ + (short)(char)((ulong)uVar75 >> 0x28) * iVar1;
            auVar39._8_4_ = auVar39._8_4_ + (short)(char)((ulong)uVar75 >> 0x30) * iVar1;
            auVar39._12_4_ = auVar39._12_4_ + (short)(char)((ulong)uVar75 >> 0x38) * iVar1;
            if (uVar34 < 5) {
              param_6 = param_6 + 4;
            }
            else {
              auVar40._0_8_ = *(undefined8 *)param_6[4];
              uVar75 = *(undefined8 *)(param_6[4] + 8);
              iVar1 = (int)sVar70;
              auVar62._0_4_ = auVar62._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
              auVar62._4_4_ = auVar62._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
              auVar62._8_4_ = auVar62._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
              auVar62._12_4_ = auVar62._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
              iVar1 = (int)sVar70;
              auVar47._0_4_ = auVar47._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
              auVar47._4_4_ = auVar47._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
              auVar47._8_4_ = auVar47._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
              auVar47._12_4_ = auVar47._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
              iVar1 = (int)sVar70;
              auVar55._0_4_ = auVar55._0_4_ + (short)(char)uVar75 * iVar1;
              auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)uVar75 >> 8) * iVar1;
              auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)uVar75 >> 0x10) * iVar1;
              auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)uVar75 >> 0x18) * iVar1;
              iVar1 = (int)sVar70;
              auVar39._0_4_ = auVar39._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar1;
              auVar39._4_4_ = auVar39._4_4_ + (short)(char)((ulong)uVar75 >> 0x28) * iVar1;
              auVar39._8_4_ = auVar39._8_4_ + (short)(char)((ulong)uVar75 >> 0x30) * iVar1;
              auVar39._12_4_ = auVar39._12_4_ + (short)(char)((ulong)uVar75 >> 0x38) * iVar1;
              if (uVar34 == 5) {
                param_6 = param_6 + 5;
              }
              else {
                auVar40._0_8_ = *(undefined8 *)param_6[5];
                uVar75 = *(undefined8 *)(param_6[5] + 8);
                iVar1 = (int)sVar71;
                auVar62._0_4_ = auVar62._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
                auVar62._4_4_ = auVar62._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
                auVar62._8_4_ = auVar62._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
                auVar62._12_4_ =
                     auVar62._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
                iVar1 = (int)sVar71;
                auVar47._0_4_ = auVar47._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
                auVar47._4_4_ = auVar47._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
                auVar47._8_4_ = auVar47._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
                auVar47._12_4_ =
                     auVar47._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
                iVar1 = (int)sVar71;
                auVar55._0_4_ = auVar55._0_4_ + (short)(char)uVar75 * iVar1;
                auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)uVar75 >> 8) * iVar1;
                auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)uVar75 >> 0x10) * iVar1;
                auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)uVar75 >> 0x18) * iVar1;
                iVar1 = (int)sVar71;
                auVar39._0_4_ = auVar39._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar1;
                auVar39._4_4_ = auVar39._4_4_ + (short)(char)((ulong)uVar75 >> 0x28) * iVar1;
                auVar39._8_4_ = auVar39._8_4_ + (short)(char)((ulong)uVar75 >> 0x30) * iVar1;
                auVar39._12_4_ = auVar39._12_4_ + (short)(char)((ulong)uVar75 >> 0x38) * iVar1;
                if (uVar34 < 7) {
                  param_6 = param_6 + 6;
                }
                else {
                  auVar40._0_8_ = *(undefined8 *)param_6[6];
                  uVar75 = *(undefined8 *)(param_6[6] + 8);
                  param_6 = param_6 + 7;
                  iVar1 = (int)sVar72;
                  auVar62._0_4_ = auVar62._0_4_ + (short)(char)auVar40._0_8_ * iVar1;
                  auVar62._4_4_ = auVar62._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 8) * iVar1;
                  auVar62._8_4_ =
                       auVar62._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x10) * iVar1;
                  auVar62._12_4_ =
                       auVar62._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x18) * iVar1;
                  iVar1 = (int)sVar72;
                  auVar47._0_4_ =
                       auVar47._0_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x20) * iVar1;
                  auVar47._4_4_ =
                       auVar47._4_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x28) * iVar1;
                  auVar47._8_4_ =
                       auVar47._8_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x30) * iVar1;
                  auVar47._12_4_ =
                       auVar47._12_4_ + (short)(char)((ulong)auVar40._0_8_ >> 0x38) * iVar1;
                  iVar1 = (int)sVar72;
                  auVar55._0_4_ = auVar55._0_4_ + (short)(char)uVar75 * iVar1;
                  auVar55._4_4_ = auVar55._4_4_ + (short)(char)((ulong)uVar75 >> 8) * iVar1;
                  auVar55._8_4_ = auVar55._8_4_ + (short)(char)((ulong)uVar75 >> 0x10) * iVar1;
                  auVar55._12_4_ = auVar55._12_4_ + (short)(char)((ulong)uVar75 >> 0x18) * iVar1;
                  iVar1 = (int)sVar72;
                  auVar39._0_4_ = auVar39._0_4_ + (short)(char)((ulong)uVar75 >> 0x20) * iVar1;
                  auVar39._4_4_ = auVar39._4_4_ + (short)(char)((ulong)uVar75 >> 0x28) * iVar1;
                  auVar39._8_4_ = auVar39._8_4_ + (short)(char)((ulong)uVar75 >> 0x30) * iVar1;
                  auVar39._12_4_ = auVar39._12_4_ + (short)(char)((ulong)uVar75 >> 0x38) * iVar1;
                }
              }
            }
          }
        }
      }
    }
    auVar59 = NEON_scvtf(auVar62,4);
    auVar44 = NEON_scvtf(auVar47,4);
    auVar51 = NEON_scvtf(auVar55,4);
    auVar36 = NEON_scvtf(auVar39,4);
    auVar60._0_8_ =
         CONCAT44((int)((float)((ulong)*(undefined8 *)*param_6 >> 0x20) * auVar59._4_4_),
                  (int)((float)*(undefined8 *)*param_6 * auVar59._0_4_));
    auVar60._8_4_ = (int)((float)*(undefined8 *)(*param_6 + 8) * auVar59._8_4_);
    auVar60._12_4_ = (int)((float)((ulong)*(undefined8 *)(*param_6 + 8) >> 0x20) * auVar59._12_4_);
    auVar45._0_4_ = (int)((float)*(undefined8 *)param_6[1] * auVar44._0_4_);
    auVar45._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[1] >> 0x20) * auVar44._4_4_);
    auVar45._8_4_ = (int)((float)*(undefined8 *)(param_6[1] + 8) * auVar44._8_4_);
    auVar45._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[1] + 8) >> 0x20) * auVar44._12_4_)
    ;
    auVar52._0_8_ =
         CONCAT44((int)((float)((ulong)*(undefined8 *)param_6[2] >> 0x20) * auVar51._4_4_),
                  (int)((float)*(undefined8 *)param_6[2] * auVar51._0_4_));
    auVar52._8_4_ = (int)((float)*(undefined8 *)(param_6[2] + 8) * auVar51._8_4_);
    auVar52._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[2] + 8) >> 0x20) * auVar51._12_4_)
    ;
    auVar61._8_8_ = auVar60._8_8_;
    auVar61._0_8_ = NEON_sqxtn(auVar60._0_8_,auVar60,4);
    uVar74 = (undefined2)*param_10;
    auVar37._0_4_ = (int)((float)*(undefined8 *)param_6[3] * auVar36._0_4_);
    auVar37._4_4_ = (int)((float)((ulong)*(undefined8 *)param_6[3] >> 0x20) * auVar36._4_4_);
    auVar37._8_4_ = (int)((float)*(undefined8 *)(param_6[3] + 8) * auVar36._8_4_);
    auVar37._12_4_ = (int)((float)((ulong)*(undefined8 *)(param_6[3] + 8) >> 0x20) * auVar36._12_4_)
    ;
    auVar53._8_8_ = auVar52._8_8_;
    auVar53._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
    auVar36 = NEON_sqxtn2(auVar61,auVar45,4);
    auVar44 = NEON_sqxtn2(auVar53,auVar37,4);
    auVar30._2_2_ = uVar74;
    auVar30._0_2_ = uVar74;
    auVar30._4_2_ = uVar74;
    auVar30._6_2_ = uVar74;
    auVar30._8_2_ = uVar74;
    auVar30._10_2_ = uVar74;
    auVar30._12_2_ = uVar74;
    auVar30._14_2_ = uVar74;
    auVar36 = NEON_sqadd(auVar36,auVar30,2);
    auVar31._2_2_ = uVar74;
    auVar31._0_2_ = uVar74;
    auVar31._4_2_ = uVar74;
    auVar31._6_2_ = uVar74;
    auVar31._8_2_ = uVar74;
    auVar31._10_2_ = uVar74;
    auVar31._12_2_ = uVar74;
    auVar31._14_2_ = uVar74;
    auVar44 = NEON_sqadd(auVar44,auVar31,2);
    auVar38._8_8_ = auVar36._8_8_;
    auVar38._0_8_ = NEON_sqxtn(auVar36._0_8_,auVar36,2);
    auVar36 = NEON_sqxtn2(auVar38,auVar44,2);
    auVar46[0] = (undefined1)*(undefined8 *)((long)param_10 + 2);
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
    auVar54[0] = (undefined1)*(undefined8 *)((long)param_10 + 3);
    auVar54[1] = auVar54[0];
    auVar54[2] = auVar54[0];
    auVar54[3] = auVar54[0];
    auVar54[4] = auVar54[0];
    auVar54[5] = auVar54[0];
    auVar54[6] = auVar54[0];
    auVar54[7] = auVar54[0];
    auVar54[8] = auVar54[0];
    auVar54[9] = auVar54[0];
    auVar54[10] = auVar54[0];
    auVar54[0xb] = auVar54[0];
    auVar54[0xc] = auVar54[0];
    auVar54[0xd] = auVar54[0];
    auVar54[0xe] = auVar54[0];
    auVar54[0xf] = auVar54[0];
    auVar36 = NEON_smax(auVar36,auVar46,1);
    auVar36 = NEON_smin(auVar36,auVar54,1);
    if (param_2 < 0x10) break;
    param_6 = param_6 + 4;
    param_7[1] = auVar36._8_8_;
    *param_7 = auVar36._0_8_;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    param_2 = param_2 - 0x10;
    param_4 = (undefined8 *)((long)param_4 - param_3);
    if (param_2 == 0) {
      return;
    }
  }
  uVar32 = (uint)param_2;
  if ((uVar32 >> 3 & 1) != 0) {
    *param_7 = auVar36._0_8_;
    auVar36 = NEON_ext(auVar36,auVar36,8,1);
    param_7 = param_7 + 1;
  }
  auVar40._0_8_ = auVar36._0_8_;
  if ((uVar32 >> 2 & 1) != 0) {
    *(int *)param_7 = auVar36._0_4_;
    param_7 = (undefined8 *)((long)param_7 + 4);
    auVar40._8_8_ = auVar36._8_8_;
    auVar40._0_8_ = NEON_ext(auVar40._0_8_,auVar40._0_8_,4,1);
    auVar36 = auVar40;
  }
  if ((uVar32 >> 1 & 1) == 0) {
    uVar35 = auVar36[0];
  }
  else {
    *(short *)param_7 = (short)auVar40._0_8_;
    param_7 = (undefined8 *)((long)param_7 + 2);
    auVar40._0_8_ = NEON_ext(auVar40._0_8_,auVar40._0_8_,2,1);
    uVar35 = (undefined1)auVar40._0_8_;
  }
  if ((param_2 & 1) == 0) {
    return;
  }
  *(undefined1 *)param_7 = uVar35;
  return;
}


// ==== 018508e8  FUN_018508e8  size=2396

void FUN_018508e8(ulong param_1,long param_2,long *param_3,undefined8 *param_4,undefined2 *param_5,
                 long param_6,long param_7,long param_8,long param_9,undefined8 *param_10)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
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
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  undefined2 uVar35;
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
  undefined8 uVar48;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 uVar47;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 uVar56;
  undefined1 auVar64 [16];
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined8 uVar63;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined8 uVar71;
  undefined8 uVar79;
  undefined1 auVar80 [16];
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  undefined8 uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  undefined8 uVar107;
  undefined8 uVar108;
  undefined8 uVar109;
  undefined8 uVar110;
  undefined8 uVar111;
  undefined8 uVar112;
  undefined8 uVar113;
  undefined8 uVar114;
  undefined8 uVar115;
  undefined8 uVar116;
  undefined8 uVar117;
  undefined8 uVar118;
  undefined8 uVar119;
  undefined8 uVar120;
  undefined8 uVar121;
  undefined8 uVar122;
  undefined8 uVar123;
  undefined8 uVar124;
  undefined8 uVar125;
  undefined8 uVar126;
  undefined8 uVar127;
  undefined8 uVar128;
  undefined8 uVar129;
  undefined8 uVar130;
  undefined8 uVar131;
  undefined8 uVar132;
  undefined8 uVar133;
  undefined8 uVar134;
  undefined8 uVar135;
  undefined8 uVar136;
  undefined8 uVar137;
  undefined8 uVar138;
  undefined8 uVar139;
  undefined8 uVar140;
  undefined8 uVar141;
  undefined8 uVar142;
  undefined8 uVar143;
  undefined8 uVar144;
  undefined8 uVar145;
  undefined8 uVar146;
  undefined8 uVar147;
  undefined8 uVar148;
  undefined8 uVar149;
  undefined8 uVar150;
  undefined8 uVar151;
  undefined8 uVar152;
  undefined8 uVar153;
  undefined8 uVar154;
  undefined8 uVar155;
  undefined8 uVar156;
  undefined8 uVar157;
  undefined8 uVar158;
  undefined8 uVar159;
  undefined2 *local_e8;
  undefined1 auVar49 [16];
  
  uVar98 = (undefined1)*(undefined8 *)((long)param_10 + 3);
  uVar35 = (undefined2)*param_10;
  auVar49._0_8_ = CONCAT26(uVar35,CONCAT24(uVar35,CONCAT22(uVar35,uVar35)));
  auVar49._8_2_ = uVar35;
  auVar49._10_2_ = uVar35;
  auVar49._12_2_ = uVar35;
  auVar49._14_2_ = uVar35;
  uVar85 = (undefined1)*(undefined8 *)((long)param_10 + 2);
  auVar64._0_8_ =
       CONCAT17(uVar85,CONCAT16(uVar85,CONCAT15(uVar85,CONCAT14(uVar85,CONCAT13(uVar85,CONCAT12(
                                                  uVar85,CONCAT11(uVar85,uVar85)))))));
  auVar64[8] = uVar85;
  auVar64[9] = uVar85;
  auVar64[10] = uVar85;
  auVar64[0xb] = uVar85;
  auVar64[0xc] = uVar85;
  auVar64[0xd] = uVar85;
  auVar64[0xe] = uVar85;
  auVar64[0xf] = uVar85;
  auVar80._0_8_ =
       CONCAT17(uVar98,CONCAT16(uVar98,CONCAT15(uVar98,CONCAT14(uVar98,CONCAT13(uVar98,CONCAT12(
                                                  uVar98,CONCAT11(uVar98,uVar98)))))));
  auVar80[8] = uVar98;
  auVar80[9] = uVar98;
  auVar80[10] = uVar98;
  auVar80[0xb] = uVar98;
  auVar80[0xc] = uVar98;
  auVar80[0xd] = uVar98;
  auVar80[0xe] = uVar98;
  auVar80[0xf] = uVar98;
  do {
    lVar13 = *param_3;
    lVar12 = param_3[1];
    lVar8 = param_3[2];
    lVar16 = param_3[3];
    lVar22 = param_3[4];
    lVar23 = param_3[5];
    lVar18 = param_3[6];
    lVar19 = param_3[7];
    if (lVar13 != param_9) {
      lVar13 = lVar13 + param_8;
    }
    if (lVar12 != param_9) {
      lVar12 = lVar12 + param_8;
    }
    if (lVar8 != param_9) {
      lVar8 = lVar8 + param_8;
    }
    if (lVar16 != param_9) {
      lVar16 = lVar16 + param_8;
    }
    lVar20 = param_3[8];
    lVar21 = param_3[9];
    if (lVar22 != param_9) {
      lVar22 = lVar22 + param_8;
    }
    if (lVar23 != param_9) {
      lVar23 = lVar23 + param_8;
    }
    lVar27 = param_3[10];
    lVar28 = param_3[0xb];
    if (lVar18 != param_9) {
      lVar18 = lVar18 + param_8;
    }
    lVar29 = param_3[0xc];
    lVar30 = param_3[0xd];
    if (lVar19 != param_9) {
      lVar19 = lVar19 + param_8;
    }
    if (lVar20 != param_9) {
      lVar20 = lVar20 + param_8;
    }
    if (lVar21 != param_9) {
      lVar21 = lVar21 + param_8;
    }
    lVar31 = param_3[0xe];
    lVar32 = param_3[0xf];
    if (lVar27 != param_9) {
      lVar27 = lVar27 + param_8;
    }
    if (lVar28 != param_9) {
      lVar28 = lVar28 + param_8;
    }
    if (lVar29 != param_9) {
      lVar29 = lVar29 + param_8;
    }
    lVar33 = param_3[0x10];
    lVar34 = param_3[0x11];
    if (lVar30 != param_9) {
      lVar30 = lVar30 + param_8;
    }
    if (lVar31 != param_9) {
      lVar31 = lVar31 + param_8;
    }
    lVar14 = param_3[0x12];
    lVar11 = param_3[0x13];
    if (lVar32 != param_9) {
      lVar32 = lVar32 + param_8;
    }
    if (lVar33 != param_9) {
      lVar33 = lVar33 + param_8;
    }
    lVar9 = param_3[0x14];
    lVar10 = param_3[0x15];
    if (lVar34 != param_9) {
      lVar34 = lVar34 + param_8;
    }
    lVar24 = param_3[0x16];
    lVar25 = param_3[0x17];
    if (lVar14 != param_9) {
      lVar14 = lVar14 + param_8;
    }
    lVar26 = param_3[0x18];
    if (lVar11 != param_9) {
      lVar11 = lVar11 + param_8;
    }
    if (lVar9 != param_9) {
      lVar9 = lVar9 + param_8;
    }
    if (lVar10 != param_9) {
      lVar10 = lVar10 + param_8;
    }
    if (lVar24 != param_9) {
      lVar24 = lVar24 + param_8;
    }
    if (lVar25 != param_9) {
      lVar25 = lVar25 + param_8;
    }
    if (lVar26 != param_9) {
      lVar26 = lVar26 + param_8;
    }
    uVar5 = param_1;
    puVar7 = param_4;
    local_e8 = param_5;
    if (0xf < param_1) {
      lVar15 = 0;
      do {
        uVar133 = *(undefined8 *)(lVar13 + lVar15);
        uVar119 = ((undefined8 *)(lVar13 + lVar15))[1];
        uVar134 = puVar7[10];
        uVar127 = puVar7[0xb];
        uVar141 = *(undefined8 *)(lVar12 + lVar15);
        uVar140 = ((undefined8 *)(lVar12 + lVar15))[1];
        uVar142 = *(undefined8 *)(lVar16 + lVar15);
        uVar143 = ((undefined8 *)(lVar16 + lVar15))[1];
        uVar36 = puVar7[8];
        uVar110 = puVar7[9];
        uVar145 = *(undefined8 *)(lVar23 + lVar15);
        uVar147 = ((undefined8 *)(lVar23 + lVar15))[1];
        uVar128 = puVar7[0xe];
        uVar129 = puVar7[0xf];
        uVar135 = puVar7[0x12];
        uVar130 = puVar7[0x13];
        uVar149 = *(undefined8 *)(lVar19 + lVar15);
        uVar151 = ((undefined8 *)(lVar19 + lVar15))[1];
        uVar153 = *(undefined8 *)(lVar21 + lVar15);
        uVar155 = ((undefined8 *)(lVar21 + lVar15))[1];
        uVar144 = puVar7[0x16];
        uVar37 = puVar7[0x17];
        uVar136 = puVar7[0x1a];
        uVar146 = puVar7[0x1b];
        uVar157 = *(undefined8 *)(lVar28 + lVar15);
        uVar158 = ((undefined8 *)(lVar28 + lVar15))[1];
        uVar159 = *(undefined8 *)(lVar30 + lVar15);
        uVar126 = ((undefined8 *)(lVar30 + lVar15))[1];
        uVar38 = puVar7[0x1e];
        uVar148 = puVar7[0x1f];
        uVar137 = puVar7[0x22];
        uVar150 = puVar7[0x23];
        uVar131 = *(undefined8 *)(lVar32 + lVar15);
        uVar132 = ((undefined8 *)(lVar32 + lVar15))[1];
        uVar99 = *(undefined8 *)(lVar34 + lVar15);
        uVar48 = ((undefined8 *)(lVar34 + lVar15))[1];
        uVar138 = puVar7[0x2a];
        uVar154 = puVar7[0x2b];
        uVar39 = puVar7[0x26];
        uVar152 = puVar7[0x27];
        uVar86 = *(undefined8 *)(lVar11 + lVar15);
        uVar71 = ((undefined8 *)(lVar11 + lVar15))[1];
        uVar56 = *(undefined8 *)(lVar10 + lVar15);
        uVar139 = ((undefined8 *)(lVar10 + lVar15))[1];
        uVar47 = puVar7[0x32];
        uVar100 = puVar7[0x33];
        uVar40 = puVar7[0x2e];
        uVar156 = puVar7[0x2f];
        uVar41 = puVar7[0xc];
        uVar72 = puVar7[0xd];
        uVar57 = *(undefined8 *)(lVar8 + lVar15);
        uVar87 = ((undefined8 *)(lVar8 + lVar15))[1];
        uVar63 = puVar7[0x10];
        uVar101 = puVar7[0x11];
        uVar111 = *(undefined8 *)(lVar22 + lVar15);
        uVar120 = ((undefined8 *)(lVar22 + lVar15))[1];
        uVar42 = puVar7[0x14];
        uVar58 = puVar7[0x15];
        uVar73 = *(undefined8 *)(lVar18 + lVar15);
        uVar88 = ((undefined8 *)(lVar18 + lVar15))[1];
        uVar79 = puVar7[0x18];
        uVar112 = puVar7[0x19];
        uVar102 = *(undefined8 *)(lVar20 + lVar15);
        uVar121 = ((undefined8 *)(lVar20 + lVar15))[1];
        uVar43 = puVar7[0x1c];
        uVar74 = puVar7[0x1d];
        uVar59 = *(undefined8 *)(lVar27 + lVar15);
        uVar89 = ((undefined8 *)(lVar27 + lVar15))[1];
        uVar94 = puVar7[0x20];
        uVar103 = puVar7[0x21];
        uVar113 = *(undefined8 *)(lVar29 + lVar15);
        uVar122 = ((undefined8 *)(lVar29 + lVar15))[1];
        uVar44 = puVar7[0x24];
        uVar60 = puVar7[0x25];
        uVar75 = *(undefined8 *)(lVar31 + lVar15);
        uVar90 = ((undefined8 *)(lVar31 + lVar15))[1];
        uVar107 = puVar7[0x28];
        uVar114 = puVar7[0x29];
        uVar104 = *(undefined8 *)(lVar33 + lVar15);
        uVar123 = ((undefined8 *)(lVar33 + lVar15))[1];
        uVar45 = puVar7[0x2c];
        uVar76 = puVar7[0x2d];
        uVar61 = *(undefined8 *)(lVar14 + lVar15);
        uVar91 = ((undefined8 *)(lVar14 + lVar15))[1];
        uVar115 = *(undefined8 *)(lVar9 + lVar15);
        uVar124 = ((undefined8 *)(lVar9 + lVar15))[1];
        uVar108 = puVar7[0x30];
        uVar105 = puVar7[0x31];
        uVar46 = puVar7[0x36];
        uVar62 = puVar7[0x37];
        uVar77 = *(undefined8 *)(lVar25 + lVar15);
        uVar92 = ((undefined8 *)(lVar25 + lVar15))[1];
        uVar109 = *(undefined8 *)(lVar26 + lVar15);
        uVar116 = ((undefined8 *)(lVar26 + lVar15))[1];
        uVar78 = puVar7[0x38];
        uVar93 = puVar7[0x39];
        uVar106 = puVar7[0x34];
        uVar125 = puVar7[0x35];
        uVar118 = *(undefined8 *)(lVar24 + lVar15);
        uVar117 = ((undefined8 *)(lVar24 + lVar15))[1];
        uVar5 = uVar5 - 0x10;
        iVar2 = (int)((ulong)*puVar7 >> 0x20) +
                (int)(short)((short)(char)((ulong)uVar141 >> 8) * (short)(char)((ulong)uVar134 >> 8)
                            + (short)(char)((ulong)uVar133 >> 8) * (short)(char)((ulong)uVar36 >> 8)
                            ) +
                (int)(short)((short)(char)((ulong)uVar142 >> 8) * (short)(char)((ulong)uVar128 >> 8)
                            + (short)(char)((ulong)uVar57 >> 8) * (short)(char)((ulong)uVar41 >> 8))
                + (int)(short)((short)(char)((ulong)uVar145 >> 8) *
                               (short)(char)((ulong)uVar135 >> 8) +
                              (short)(char)((ulong)uVar111 >> 8) * (short)(char)((ulong)uVar63 >> 8)
                              ) +
                (int)(short)((short)(char)((ulong)uVar149 >> 8) * (short)(char)((ulong)uVar144 >> 8)
                            + (short)(char)((ulong)uVar73 >> 8) * (short)(char)((ulong)uVar42 >> 8))
                + (int)(short)((short)(char)((ulong)uVar153 >> 8) *
                               (short)(char)((ulong)uVar136 >> 8) +
                              (short)(char)((ulong)uVar102 >> 8) * (short)(char)((ulong)uVar79 >> 8)
                              ) +
                (int)(short)((short)(char)((ulong)uVar157 >> 8) * (short)(char)((ulong)uVar38 >> 8)
                            + (short)(char)((ulong)uVar59 >> 8) * (short)(char)((ulong)uVar43 >> 8))
                + (int)(short)((short)(char)((ulong)uVar159 >> 8) *
                               (short)(char)((ulong)uVar137 >> 8) +
                              (short)(char)((ulong)uVar113 >> 8) * (short)(char)((ulong)uVar94 >> 8)
                              ) +
                (int)(short)((short)(char)((ulong)uVar131 >> 8) * (short)(char)((ulong)uVar39 >> 8)
                            + (short)(char)((ulong)uVar75 >> 8) * (short)(char)((ulong)uVar44 >> 8))
                + (int)(short)((short)(char)((ulong)uVar99 >> 8) *
                               (short)(char)((ulong)uVar138 >> 8) +
                              (short)(char)((ulong)uVar104 >> 8) *
                              (short)(char)((ulong)uVar107 >> 8)) +
                (int)(short)((short)(char)((ulong)uVar86 >> 8) * (short)(char)((ulong)uVar40 >> 8) +
                            (short)(char)((ulong)uVar61 >> 8) * (short)(char)((ulong)uVar45 >> 8)) +
                (int)(short)((short)(char)((ulong)uVar56 >> 8) * (short)(char)((ulong)uVar47 >> 8) +
                            (short)(char)((ulong)uVar115 >> 8) * (short)(char)((ulong)uVar108 >> 8))
                + (int)(short)((short)(char)((ulong)uVar77 >> 8) * (short)(char)((ulong)uVar46 >> 8)
                              + (short)(char)((ulong)uVar118 >> 8) *
                                (short)(char)((ulong)uVar106 >> 8)) +
                (int)(short)((short)(char)((ulong)uVar109 >> 8) * (short)(char)((ulong)uVar78 >> 8))
        ;
        auVar50._0_4_ =
             (int)puVar7[2] +
             (int)(short)((short)(char)((ulong)uVar141 >> 0x20) *
                          (short)(char)((ulong)uVar134 >> 0x20) +
                         (short)(char)((ulong)uVar133 >> 0x20) *
                         (short)(char)((ulong)uVar36 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar142 >> 0x20) *
                          (short)(char)((ulong)uVar128 >> 0x20) +
                         (short)(char)((ulong)uVar57 >> 0x20) * (short)(char)((ulong)uVar41 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar145 >> 0x20) *
                          (short)(char)((ulong)uVar135 >> 0x20) +
                         (short)(char)((ulong)uVar111 >> 0x20) *
                         (short)(char)((ulong)uVar63 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar149 >> 0x20) *
                          (short)(char)((ulong)uVar144 >> 0x20) +
                         (short)(char)((ulong)uVar73 >> 0x20) * (short)(char)((ulong)uVar42 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar153 >> 0x20) *
                          (short)(char)((ulong)uVar136 >> 0x20) +
                         (short)(char)((ulong)uVar102 >> 0x20) *
                         (short)(char)((ulong)uVar79 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar157 >> 0x20) *
                          (short)(char)((ulong)uVar38 >> 0x20) +
                         (short)(char)((ulong)uVar59 >> 0x20) * (short)(char)((ulong)uVar43 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar159 >> 0x20) *
                          (short)(char)((ulong)uVar137 >> 0x20) +
                         (short)(char)((ulong)uVar113 >> 0x20) *
                         (short)(char)((ulong)uVar94 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar131 >> 0x20) *
                          (short)(char)((ulong)uVar39 >> 0x20) +
                         (short)(char)((ulong)uVar75 >> 0x20) * (short)(char)((ulong)uVar44 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar99 >> 0x20) *
                          (short)(char)((ulong)uVar138 >> 0x20) +
                         (short)(char)((ulong)uVar104 >> 0x20) *
                         (short)(char)((ulong)uVar107 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar86 >> 0x20) *
                          (short)(char)((ulong)uVar40 >> 0x20) +
                         (short)(char)((ulong)uVar61 >> 0x20) * (short)(char)((ulong)uVar45 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x20) *
                          (short)(char)((ulong)uVar47 >> 0x20) +
                         (short)(char)((ulong)uVar115 >> 0x20) *
                         (short)(char)((ulong)uVar108 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x20) *
                          (short)(char)((ulong)uVar46 >> 0x20) +
                         (short)(char)((ulong)uVar118 >> 0x20) *
                         (short)(char)((ulong)uVar106 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar109 >> 0x20) *
                         (short)(char)((ulong)uVar78 >> 0x20));
        auVar50._4_4_ =
             (int)((ulong)puVar7[2] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar141 >> 0x28) *
                          (short)(char)((ulong)uVar134 >> 0x28) +
                         (short)(char)((ulong)uVar133 >> 0x28) *
                         (short)(char)((ulong)uVar36 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar142 >> 0x28) *
                          (short)(char)((ulong)uVar128 >> 0x28) +
                         (short)(char)((ulong)uVar57 >> 0x28) * (short)(char)((ulong)uVar41 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar145 >> 0x28) *
                          (short)(char)((ulong)uVar135 >> 0x28) +
                         (short)(char)((ulong)uVar111 >> 0x28) *
                         (short)(char)((ulong)uVar63 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar149 >> 0x28) *
                          (short)(char)((ulong)uVar144 >> 0x28) +
                         (short)(char)((ulong)uVar73 >> 0x28) * (short)(char)((ulong)uVar42 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar153 >> 0x28) *
                          (short)(char)((ulong)uVar136 >> 0x28) +
                         (short)(char)((ulong)uVar102 >> 0x28) *
                         (short)(char)((ulong)uVar79 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar157 >> 0x28) *
                          (short)(char)((ulong)uVar38 >> 0x28) +
                         (short)(char)((ulong)uVar59 >> 0x28) * (short)(char)((ulong)uVar43 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar159 >> 0x28) *
                          (short)(char)((ulong)uVar137 >> 0x28) +
                         (short)(char)((ulong)uVar113 >> 0x28) *
                         (short)(char)((ulong)uVar94 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar131 >> 0x28) *
                          (short)(char)((ulong)uVar39 >> 0x28) +
                         (short)(char)((ulong)uVar75 >> 0x28) * (short)(char)((ulong)uVar44 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar99 >> 0x28) *
                          (short)(char)((ulong)uVar138 >> 0x28) +
                         (short)(char)((ulong)uVar104 >> 0x28) *
                         (short)(char)((ulong)uVar107 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar86 >> 0x28) *
                          (short)(char)((ulong)uVar40 >> 0x28) +
                         (short)(char)((ulong)uVar61 >> 0x28) * (short)(char)((ulong)uVar45 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x28) *
                          (short)(char)((ulong)uVar47 >> 0x28) +
                         (short)(char)((ulong)uVar115 >> 0x28) *
                         (short)(char)((ulong)uVar108 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x28) *
                          (short)(char)((ulong)uVar46 >> 0x28) +
                         (short)(char)((ulong)uVar118 >> 0x28) *
                         (short)(char)((ulong)uVar106 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar109 >> 0x28) *
                         (short)(char)((ulong)uVar78 >> 0x28));
        auVar50._8_4_ =
             (int)puVar7[3] +
             (int)(short)((short)(char)((ulong)uVar141 >> 0x30) *
                          (short)(char)((ulong)uVar134 >> 0x30) +
                         (short)(char)((ulong)uVar133 >> 0x30) *
                         (short)(char)((ulong)uVar36 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar142 >> 0x30) *
                          (short)(char)((ulong)uVar128 >> 0x30) +
                         (short)(char)((ulong)uVar57 >> 0x30) * (short)(char)((ulong)uVar41 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar145 >> 0x30) *
                          (short)(char)((ulong)uVar135 >> 0x30) +
                         (short)(char)((ulong)uVar111 >> 0x30) *
                         (short)(char)((ulong)uVar63 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar149 >> 0x30) *
                          (short)(char)((ulong)uVar144 >> 0x30) +
                         (short)(char)((ulong)uVar73 >> 0x30) * (short)(char)((ulong)uVar42 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar153 >> 0x30) *
                          (short)(char)((ulong)uVar136 >> 0x30) +
                         (short)(char)((ulong)uVar102 >> 0x30) *
                         (short)(char)((ulong)uVar79 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar157 >> 0x30) *
                          (short)(char)((ulong)uVar38 >> 0x30) +
                         (short)(char)((ulong)uVar59 >> 0x30) * (short)(char)((ulong)uVar43 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar159 >> 0x30) *
                          (short)(char)((ulong)uVar137 >> 0x30) +
                         (short)(char)((ulong)uVar113 >> 0x30) *
                         (short)(char)((ulong)uVar94 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar131 >> 0x30) *
                          (short)(char)((ulong)uVar39 >> 0x30) +
                         (short)(char)((ulong)uVar75 >> 0x30) * (short)(char)((ulong)uVar44 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar99 >> 0x30) *
                          (short)(char)((ulong)uVar138 >> 0x30) +
                         (short)(char)((ulong)uVar104 >> 0x30) *
                         (short)(char)((ulong)uVar107 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar86 >> 0x30) *
                          (short)(char)((ulong)uVar40 >> 0x30) +
                         (short)(char)((ulong)uVar61 >> 0x30) * (short)(char)((ulong)uVar45 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x30) *
                          (short)(char)((ulong)uVar47 >> 0x30) +
                         (short)(char)((ulong)uVar115 >> 0x30) *
                         (short)(char)((ulong)uVar108 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x30) *
                          (short)(char)((ulong)uVar46 >> 0x30) +
                         (short)(char)((ulong)uVar118 >> 0x30) *
                         (short)(char)((ulong)uVar106 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar109 >> 0x30) *
                         (short)(char)((ulong)uVar78 >> 0x30));
        auVar50._12_4_ =
             (int)((ulong)puVar7[3] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar141 >> 0x38) *
                          (short)(char)((ulong)uVar134 >> 0x38) +
                         (short)(char)((ulong)uVar133 >> 0x38) *
                         (short)(char)((ulong)uVar36 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar142 >> 0x38) *
                          (short)(char)((ulong)uVar128 >> 0x38) +
                         (short)(char)((ulong)uVar57 >> 0x38) * (short)(char)((ulong)uVar41 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar145 >> 0x38) *
                          (short)(char)((ulong)uVar135 >> 0x38) +
                         (short)(char)((ulong)uVar111 >> 0x38) *
                         (short)(char)((ulong)uVar63 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar149 >> 0x38) *
                          (short)(char)((ulong)uVar144 >> 0x38) +
                         (short)(char)((ulong)uVar73 >> 0x38) * (short)(char)((ulong)uVar42 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar153 >> 0x38) *
                          (short)(char)((ulong)uVar136 >> 0x38) +
                         (short)(char)((ulong)uVar102 >> 0x38) *
                         (short)(char)((ulong)uVar79 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar157 >> 0x38) *
                          (short)(char)((ulong)uVar38 >> 0x38) +
                         (short)(char)((ulong)uVar59 >> 0x38) * (short)(char)((ulong)uVar43 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar159 >> 0x38) *
                          (short)(char)((ulong)uVar137 >> 0x38) +
                         (short)(char)((ulong)uVar113 >> 0x38) *
                         (short)(char)((ulong)uVar94 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar131 >> 0x38) *
                          (short)(char)((ulong)uVar39 >> 0x38) +
                         (short)(char)((ulong)uVar75 >> 0x38) * (short)(char)((ulong)uVar44 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar99 >> 0x38) *
                          (short)(char)((ulong)uVar138 >> 0x38) +
                         (short)(char)((ulong)uVar104 >> 0x38) *
                         (short)(char)((ulong)uVar107 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar86 >> 0x38) *
                          (short)(char)((ulong)uVar40 >> 0x38) +
                         (short)(char)((ulong)uVar61 >> 0x38) * (short)(char)((ulong)uVar45 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x38) *
                          (short)(char)((ulong)uVar47 >> 0x38) +
                         (short)(char)((ulong)uVar115 >> 0x38) *
                         (short)(char)((ulong)uVar108 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x38) *
                          (short)(char)((ulong)uVar46 >> 0x38) +
                         (short)(char)((ulong)uVar118 >> 0x38) *
                         (short)(char)((ulong)uVar106 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar109 >> 0x38) *
                         (short)(char)((ulong)uVar78 >> 0x38));
        auVar81._0_4_ =
             (int)puVar7[4] +
             (int)(short)((short)(char)uVar140 * (short)(char)uVar127 +
                         (short)(char)uVar119 * (short)(char)uVar110) +
             (int)(short)((short)(char)uVar143 * (short)(char)uVar129 +
                         (short)(char)uVar87 * (short)(char)uVar72) +
             (int)(short)((short)(char)uVar147 * (short)(char)uVar130 +
                         (short)(char)uVar120 * (short)(char)uVar101) +
             (int)(short)((short)(char)uVar151 * (short)(char)uVar37 +
                         (short)(char)uVar88 * (short)(char)uVar58) +
             (int)(short)((short)(char)uVar155 * (short)(char)uVar146 +
                         (short)(char)uVar121 * (short)(char)uVar112) +
             (int)(short)((short)(char)uVar158 * (short)(char)uVar148 +
                         (short)(char)uVar89 * (short)(char)uVar74) +
             (int)(short)((short)(char)uVar126 * (short)(char)uVar150 +
                         (short)(char)uVar122 * (short)(char)uVar103) +
             (int)(short)((short)(char)uVar132 * (short)(char)uVar152 +
                         (short)(char)uVar90 * (short)(char)uVar60) +
             (int)(short)((short)(char)uVar48 * (short)(char)uVar154 +
                         (short)(char)uVar123 * (short)(char)uVar114) +
             (int)(short)((short)(char)uVar71 * (short)(char)uVar156 +
                         (short)(char)uVar91 * (short)(char)uVar76) +
             (int)(short)((short)(char)uVar139 * (short)(char)uVar100 +
                         (short)(char)uVar124 * (short)(char)uVar105) +
             (int)(short)((short)(char)uVar92 * (short)(char)uVar62 +
                         (short)(char)uVar117 * (short)(char)uVar125) +
             (int)(short)((short)(char)uVar116 * (short)(char)uVar93);
        auVar81._4_4_ =
             (int)((ulong)puVar7[4] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar140 >> 8) * (short)(char)((ulong)uVar127 >> 8) +
                         (short)(char)((ulong)uVar119 >> 8) * (short)(char)((ulong)uVar110 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar143 >> 8) * (short)(char)((ulong)uVar129 >> 8) +
                         (short)(char)((ulong)uVar87 >> 8) * (short)(char)((ulong)uVar72 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar147 >> 8) * (short)(char)((ulong)uVar130 >> 8) +
                         (short)(char)((ulong)uVar120 >> 8) * (short)(char)((ulong)uVar101 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar151 >> 8) * (short)(char)((ulong)uVar37 >> 8) +
                         (short)(char)((ulong)uVar88 >> 8) * (short)(char)((ulong)uVar58 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar155 >> 8) * (short)(char)((ulong)uVar146 >> 8) +
                         (short)(char)((ulong)uVar121 >> 8) * (short)(char)((ulong)uVar112 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar158 >> 8) * (short)(char)((ulong)uVar148 >> 8) +
                         (short)(char)((ulong)uVar89 >> 8) * (short)(char)((ulong)uVar74 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar126 >> 8) * (short)(char)((ulong)uVar150 >> 8) +
                         (short)(char)((ulong)uVar122 >> 8) * (short)(char)((ulong)uVar103 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar132 >> 8) * (short)(char)((ulong)uVar152 >> 8) +
                         (short)(char)((ulong)uVar90 >> 8) * (short)(char)((ulong)uVar60 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar48 >> 8) * (short)(char)((ulong)uVar154 >> 8) +
                         (short)(char)((ulong)uVar123 >> 8) * (short)(char)((ulong)uVar114 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar71 >> 8) * (short)(char)((ulong)uVar156 >> 8) +
                         (short)(char)((ulong)uVar91 >> 8) * (short)(char)((ulong)uVar76 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar139 >> 8) * (short)(char)((ulong)uVar100 >> 8) +
                         (short)(char)((ulong)uVar124 >> 8) * (short)(char)((ulong)uVar105 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 8) * (short)(char)((ulong)uVar62 >> 8) +
                         (short)(char)((ulong)uVar117 >> 8) * (short)(char)((ulong)uVar125 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar116 >> 8) * (short)(char)((ulong)uVar93 >> 8));
        auVar81._8_4_ =
             (int)puVar7[5] +
             (int)(short)((short)(char)((ulong)uVar140 >> 0x10) *
                          (short)(char)((ulong)uVar127 >> 0x10) +
                         (short)(char)((ulong)uVar119 >> 0x10) *
                         (short)(char)((ulong)uVar110 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar143 >> 0x10) *
                          (short)(char)((ulong)uVar129 >> 0x10) +
                         (short)(char)((ulong)uVar87 >> 0x10) * (short)(char)((ulong)uVar72 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar147 >> 0x10) *
                          (short)(char)((ulong)uVar130 >> 0x10) +
                         (short)(char)((ulong)uVar120 >> 0x10) *
                         (short)(char)((ulong)uVar101 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar151 >> 0x10) *
                          (short)(char)((ulong)uVar37 >> 0x10) +
                         (short)(char)((ulong)uVar88 >> 0x10) * (short)(char)((ulong)uVar58 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar155 >> 0x10) *
                          (short)(char)((ulong)uVar146 >> 0x10) +
                         (short)(char)((ulong)uVar121 >> 0x10) *
                         (short)(char)((ulong)uVar112 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar158 >> 0x10) *
                          (short)(char)((ulong)uVar148 >> 0x10) +
                         (short)(char)((ulong)uVar89 >> 0x10) * (short)(char)((ulong)uVar74 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar126 >> 0x10) *
                          (short)(char)((ulong)uVar150 >> 0x10) +
                         (short)(char)((ulong)uVar122 >> 0x10) *
                         (short)(char)((ulong)uVar103 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar132 >> 0x10) *
                          (short)(char)((ulong)uVar152 >> 0x10) +
                         (short)(char)((ulong)uVar90 >> 0x10) * (short)(char)((ulong)uVar60 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar48 >> 0x10) *
                          (short)(char)((ulong)uVar154 >> 0x10) +
                         (short)(char)((ulong)uVar123 >> 0x10) *
                         (short)(char)((ulong)uVar114 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar71 >> 0x10) *
                          (short)(char)((ulong)uVar156 >> 0x10) +
                         (short)(char)((ulong)uVar91 >> 0x10) * (short)(char)((ulong)uVar76 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar139 >> 0x10) *
                          (short)(char)((ulong)uVar100 >> 0x10) +
                         (short)(char)((ulong)uVar124 >> 0x10) *
                         (short)(char)((ulong)uVar105 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x10) *
                          (short)(char)((ulong)uVar62 >> 0x10) +
                         (short)(char)((ulong)uVar117 >> 0x10) *
                         (short)(char)((ulong)uVar125 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar116 >> 0x10) *
                         (short)(char)((ulong)uVar93 >> 0x10));
        auVar81._12_4_ =
             (int)((ulong)puVar7[5] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar140 >> 0x18) *
                          (short)(char)((ulong)uVar127 >> 0x18) +
                         (short)(char)((ulong)uVar119 >> 0x18) *
                         (short)(char)((ulong)uVar110 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar143 >> 0x18) *
                          (short)(char)((ulong)uVar129 >> 0x18) +
                         (short)(char)((ulong)uVar87 >> 0x18) * (short)(char)((ulong)uVar72 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar147 >> 0x18) *
                          (short)(char)((ulong)uVar130 >> 0x18) +
                         (short)(char)((ulong)uVar120 >> 0x18) *
                         (short)(char)((ulong)uVar101 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar151 >> 0x18) *
                          (short)(char)((ulong)uVar37 >> 0x18) +
                         (short)(char)((ulong)uVar88 >> 0x18) * (short)(char)((ulong)uVar58 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar155 >> 0x18) *
                          (short)(char)((ulong)uVar146 >> 0x18) +
                         (short)(char)((ulong)uVar121 >> 0x18) *
                         (short)(char)((ulong)uVar112 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar158 >> 0x18) *
                          (short)(char)((ulong)uVar148 >> 0x18) +
                         (short)(char)((ulong)uVar89 >> 0x18) * (short)(char)((ulong)uVar74 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar126 >> 0x18) *
                          (short)(char)((ulong)uVar150 >> 0x18) +
                         (short)(char)((ulong)uVar122 >> 0x18) *
                         (short)(char)((ulong)uVar103 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar132 >> 0x18) *
                          (short)(char)((ulong)uVar152 >> 0x18) +
                         (short)(char)((ulong)uVar90 >> 0x18) * (short)(char)((ulong)uVar60 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar48 >> 0x18) *
                          (short)(char)((ulong)uVar154 >> 0x18) +
                         (short)(char)((ulong)uVar123 >> 0x18) *
                         (short)(char)((ulong)uVar114 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar71 >> 0x18) *
                          (short)(char)((ulong)uVar156 >> 0x18) +
                         (short)(char)((ulong)uVar91 >> 0x18) * (short)(char)((ulong)uVar76 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar139 >> 0x18) *
                          (short)(char)((ulong)uVar100 >> 0x18) +
                         (short)(char)((ulong)uVar124 >> 0x18) *
                         (short)(char)((ulong)uVar105 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x18) *
                          (short)(char)((ulong)uVar62 >> 0x18) +
                         (short)(char)((ulong)uVar117 >> 0x18) *
                         (short)(char)((ulong)uVar125 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar116 >> 0x18) *
                         (short)(char)((ulong)uVar93 >> 0x18));
        auVar65._0_4_ =
             (int)puVar7[6] +
             (int)(short)((short)(char)((ulong)uVar140 >> 0x20) *
                          (short)(char)((ulong)uVar127 >> 0x20) +
                         (short)(char)((ulong)uVar119 >> 0x20) *
                         (short)(char)((ulong)uVar110 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar143 >> 0x20) *
                          (short)(char)((ulong)uVar129 >> 0x20) +
                         (short)(char)((ulong)uVar87 >> 0x20) * (short)(char)((ulong)uVar72 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar147 >> 0x20) *
                          (short)(char)((ulong)uVar130 >> 0x20) +
                         (short)(char)((ulong)uVar120 >> 0x20) *
                         (short)(char)((ulong)uVar101 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar151 >> 0x20) *
                          (short)(char)((ulong)uVar37 >> 0x20) +
                         (short)(char)((ulong)uVar88 >> 0x20) * (short)(char)((ulong)uVar58 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar155 >> 0x20) *
                          (short)(char)((ulong)uVar146 >> 0x20) +
                         (short)(char)((ulong)uVar121 >> 0x20) *
                         (short)(char)((ulong)uVar112 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar158 >> 0x20) *
                          (short)(char)((ulong)uVar148 >> 0x20) +
                         (short)(char)((ulong)uVar89 >> 0x20) * (short)(char)((ulong)uVar74 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar126 >> 0x20) *
                          (short)(char)((ulong)uVar150 >> 0x20) +
                         (short)(char)((ulong)uVar122 >> 0x20) *
                         (short)(char)((ulong)uVar103 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar132 >> 0x20) *
                          (short)(char)((ulong)uVar152 >> 0x20) +
                         (short)(char)((ulong)uVar90 >> 0x20) * (short)(char)((ulong)uVar60 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar48 >> 0x20) *
                          (short)(char)((ulong)uVar154 >> 0x20) +
                         (short)(char)((ulong)uVar123 >> 0x20) *
                         (short)(char)((ulong)uVar114 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar71 >> 0x20) *
                          (short)(char)((ulong)uVar156 >> 0x20) +
                         (short)(char)((ulong)uVar91 >> 0x20) * (short)(char)((ulong)uVar76 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar139 >> 0x20) *
                          (short)(char)((ulong)uVar100 >> 0x20) +
                         (short)(char)((ulong)uVar124 >> 0x20) *
                         (short)(char)((ulong)uVar105 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x20) *
                          (short)(char)((ulong)uVar62 >> 0x20) +
                         (short)(char)((ulong)uVar117 >> 0x20) *
                         (short)(char)((ulong)uVar125 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar116 >> 0x20) *
                         (short)(char)((ulong)uVar93 >> 0x20));
        auVar65._4_4_ =
             (int)((ulong)puVar7[6] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar140 >> 0x28) *
                          (short)(char)((ulong)uVar127 >> 0x28) +
                         (short)(char)((ulong)uVar119 >> 0x28) *
                         (short)(char)((ulong)uVar110 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar143 >> 0x28) *
                          (short)(char)((ulong)uVar129 >> 0x28) +
                         (short)(char)((ulong)uVar87 >> 0x28) * (short)(char)((ulong)uVar72 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar147 >> 0x28) *
                          (short)(char)((ulong)uVar130 >> 0x28) +
                         (short)(char)((ulong)uVar120 >> 0x28) *
                         (short)(char)((ulong)uVar101 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar151 >> 0x28) *
                          (short)(char)((ulong)uVar37 >> 0x28) +
                         (short)(char)((ulong)uVar88 >> 0x28) * (short)(char)((ulong)uVar58 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar155 >> 0x28) *
                          (short)(char)((ulong)uVar146 >> 0x28) +
                         (short)(char)((ulong)uVar121 >> 0x28) *
                         (short)(char)((ulong)uVar112 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar158 >> 0x28) *
                          (short)(char)((ulong)uVar148 >> 0x28) +
                         (short)(char)((ulong)uVar89 >> 0x28) * (short)(char)((ulong)uVar74 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar126 >> 0x28) *
                          (short)(char)((ulong)uVar150 >> 0x28) +
                         (short)(char)((ulong)uVar122 >> 0x28) *
                         (short)(char)((ulong)uVar103 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar132 >> 0x28) *
                          (short)(char)((ulong)uVar152 >> 0x28) +
                         (short)(char)((ulong)uVar90 >> 0x28) * (short)(char)((ulong)uVar60 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar48 >> 0x28) *
                          (short)(char)((ulong)uVar154 >> 0x28) +
                         (short)(char)((ulong)uVar123 >> 0x28) *
                         (short)(char)((ulong)uVar114 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar71 >> 0x28) *
                          (short)(char)((ulong)uVar156 >> 0x28) +
                         (short)(char)((ulong)uVar91 >> 0x28) * (short)(char)((ulong)uVar76 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar139 >> 0x28) *
                          (short)(char)((ulong)uVar100 >> 0x28) +
                         (short)(char)((ulong)uVar124 >> 0x28) *
                         (short)(char)((ulong)uVar105 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x28) *
                          (short)(char)((ulong)uVar62 >> 0x28) +
                         (short)(char)((ulong)uVar117 >> 0x28) *
                         (short)(char)((ulong)uVar125 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar116 >> 0x28) *
                         (short)(char)((ulong)uVar93 >> 0x28));
        auVar65._8_4_ =
             (int)puVar7[7] +
             (int)(short)((short)(char)((ulong)uVar140 >> 0x30) *
                          (short)(char)((ulong)uVar127 >> 0x30) +
                         (short)(char)((ulong)uVar119 >> 0x30) *
                         (short)(char)((ulong)uVar110 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar143 >> 0x30) *
                          (short)(char)((ulong)uVar129 >> 0x30) +
                         (short)(char)((ulong)uVar87 >> 0x30) * (short)(char)((ulong)uVar72 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar147 >> 0x30) *
                          (short)(char)((ulong)uVar130 >> 0x30) +
                         (short)(char)((ulong)uVar120 >> 0x30) *
                         (short)(char)((ulong)uVar101 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar151 >> 0x30) *
                          (short)(char)((ulong)uVar37 >> 0x30) +
                         (short)(char)((ulong)uVar88 >> 0x30) * (short)(char)((ulong)uVar58 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar155 >> 0x30) *
                          (short)(char)((ulong)uVar146 >> 0x30) +
                         (short)(char)((ulong)uVar121 >> 0x30) *
                         (short)(char)((ulong)uVar112 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar158 >> 0x30) *
                          (short)(char)((ulong)uVar148 >> 0x30) +
                         (short)(char)((ulong)uVar89 >> 0x30) * (short)(char)((ulong)uVar74 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar126 >> 0x30) *
                          (short)(char)((ulong)uVar150 >> 0x30) +
                         (short)(char)((ulong)uVar122 >> 0x30) *
                         (short)(char)((ulong)uVar103 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar132 >> 0x30) *
                          (short)(char)((ulong)uVar152 >> 0x30) +
                         (short)(char)((ulong)uVar90 >> 0x30) * (short)(char)((ulong)uVar60 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar48 >> 0x30) *
                          (short)(char)((ulong)uVar154 >> 0x30) +
                         (short)(char)((ulong)uVar123 >> 0x30) *
                         (short)(char)((ulong)uVar114 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar71 >> 0x30) *
                          (short)(char)((ulong)uVar156 >> 0x30) +
                         (short)(char)((ulong)uVar91 >> 0x30) * (short)(char)((ulong)uVar76 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar139 >> 0x30) *
                          (short)(char)((ulong)uVar100 >> 0x30) +
                         (short)(char)((ulong)uVar124 >> 0x30) *
                         (short)(char)((ulong)uVar105 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x30) *
                          (short)(char)((ulong)uVar62 >> 0x30) +
                         (short)(char)((ulong)uVar117 >> 0x30) *
                         (short)(char)((ulong)uVar125 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar116 >> 0x30) *
                         (short)(char)((ulong)uVar93 >> 0x30));
        auVar65._12_4_ =
             (int)((ulong)puVar7[7] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar140 >> 0x38) *
                          (short)(char)((ulong)uVar127 >> 0x38) +
                         (short)(char)((ulong)uVar119 >> 0x38) *
                         (short)(char)((ulong)uVar110 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar143 >> 0x38) *
                          (short)(char)((ulong)uVar129 >> 0x38) +
                         (short)(char)((ulong)uVar87 >> 0x38) * (short)(char)((ulong)uVar72 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar147 >> 0x38) *
                          (short)(char)((ulong)uVar130 >> 0x38) +
                         (short)(char)((ulong)uVar120 >> 0x38) *
                         (short)(char)((ulong)uVar101 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar151 >> 0x38) *
                          (short)(char)((ulong)uVar37 >> 0x38) +
                         (short)(char)((ulong)uVar88 >> 0x38) * (short)(char)((ulong)uVar58 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar155 >> 0x38) *
                          (short)(char)((ulong)uVar146 >> 0x38) +
                         (short)(char)((ulong)uVar121 >> 0x38) *
                         (short)(char)((ulong)uVar112 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar158 >> 0x38) *
                          (short)(char)((ulong)uVar148 >> 0x38) +
                         (short)(char)((ulong)uVar89 >> 0x38) * (short)(char)((ulong)uVar74 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar126 >> 0x38) *
                          (short)(char)((ulong)uVar150 >> 0x38) +
                         (short)(char)((ulong)uVar122 >> 0x38) *
                         (short)(char)((ulong)uVar103 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar132 >> 0x38) *
                          (short)(char)((ulong)uVar152 >> 0x38) +
                         (short)(char)((ulong)uVar90 >> 0x38) * (short)(char)((ulong)uVar60 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar48 >> 0x38) *
                          (short)(char)((ulong)uVar154 >> 0x38) +
                         (short)(char)((ulong)uVar123 >> 0x38) *
                         (short)(char)((ulong)uVar114 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar71 >> 0x38) *
                          (short)(char)((ulong)uVar156 >> 0x38) +
                         (short)(char)((ulong)uVar91 >> 0x38) * (short)(char)((ulong)uVar76 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar139 >> 0x38) *
                          (short)(char)((ulong)uVar100 >> 0x38) +
                         (short)(char)((ulong)uVar124 >> 0x38) *
                         (short)(char)((ulong)uVar105 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x38) *
                          (short)(char)((ulong)uVar62 >> 0x38) +
                         (short)(char)((ulong)uVar117 >> 0x38) *
                         (short)(char)((ulong)uVar125 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar116 >> 0x38) *
                         (short)(char)((ulong)uVar93 >> 0x38));
        auVar51[4] = (char)iVar2;
        auVar51._0_4_ =
             (int)*puVar7 +
             (int)(short)((short)(char)uVar141 * (short)(char)uVar134 +
                         (short)(char)uVar133 * (short)(char)uVar36) +
             (int)(short)((short)(char)uVar142 * (short)(char)uVar128 +
                         (short)(char)uVar57 * (short)(char)uVar41) +
             (int)(short)((short)(char)uVar145 * (short)(char)uVar135 +
                         (short)(char)uVar111 * (short)(char)uVar63) +
             (int)(short)((short)(char)uVar149 * (short)(char)uVar144 +
                         (short)(char)uVar73 * (short)(char)uVar42) +
             (int)(short)((short)(char)uVar153 * (short)(char)uVar136 +
                         (short)(char)uVar102 * (short)(char)uVar79) +
             (int)(short)((short)(char)uVar157 * (short)(char)uVar38 +
                         (short)(char)uVar59 * (short)(char)uVar43) +
             (int)(short)((short)(char)uVar159 * (short)(char)uVar137 +
                         (short)(char)uVar113 * (short)(char)uVar94) +
             (int)(short)((short)(char)uVar131 * (short)(char)uVar39 +
                         (short)(char)uVar75 * (short)(char)uVar44) +
             (int)(short)((short)(char)uVar99 * (short)(char)uVar138 +
                         (short)(char)uVar104 * (short)(char)uVar107) +
             (int)(short)((short)(char)uVar86 * (short)(char)uVar40 +
                         (short)(char)uVar61 * (short)(char)uVar45) +
             (int)(short)((short)(char)uVar56 * (short)(char)uVar47 +
                         (short)(char)uVar115 * (short)(char)uVar108) +
             (int)(short)((short)(char)uVar77 * (short)(char)uVar46 +
                         (short)(char)uVar118 * (short)(char)uVar106) +
             (int)(short)((short)(char)uVar109 * (short)(char)uVar78);
        auVar51[5] = (char)((uint)iVar2 >> 8);
        auVar51[6] = (char)((uint)iVar2 >> 0x10);
        auVar51[7] = (char)((uint)iVar2 >> 0x18);
        auVar51._8_4_ =
             (int)puVar7[1] +
             (int)(short)((short)(char)((ulong)uVar141 >> 0x10) *
                          (short)(char)((ulong)uVar134 >> 0x10) +
                         (short)(char)((ulong)uVar133 >> 0x10) *
                         (short)(char)((ulong)uVar36 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar142 >> 0x10) *
                          (short)(char)((ulong)uVar128 >> 0x10) +
                         (short)(char)((ulong)uVar57 >> 0x10) * (short)(char)((ulong)uVar41 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar145 >> 0x10) *
                          (short)(char)((ulong)uVar135 >> 0x10) +
                         (short)(char)((ulong)uVar111 >> 0x10) *
                         (short)(char)((ulong)uVar63 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar149 >> 0x10) *
                          (short)(char)((ulong)uVar144 >> 0x10) +
                         (short)(char)((ulong)uVar73 >> 0x10) * (short)(char)((ulong)uVar42 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar153 >> 0x10) *
                          (short)(char)((ulong)uVar136 >> 0x10) +
                         (short)(char)((ulong)uVar102 >> 0x10) *
                         (short)(char)((ulong)uVar79 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar157 >> 0x10) *
                          (short)(char)((ulong)uVar38 >> 0x10) +
                         (short)(char)((ulong)uVar59 >> 0x10) * (short)(char)((ulong)uVar43 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar159 >> 0x10) *
                          (short)(char)((ulong)uVar137 >> 0x10) +
                         (short)(char)((ulong)uVar113 >> 0x10) *
                         (short)(char)((ulong)uVar94 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar131 >> 0x10) *
                          (short)(char)((ulong)uVar39 >> 0x10) +
                         (short)(char)((ulong)uVar75 >> 0x10) * (short)(char)((ulong)uVar44 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar99 >> 0x10) *
                          (short)(char)((ulong)uVar138 >> 0x10) +
                         (short)(char)((ulong)uVar104 >> 0x10) *
                         (short)(char)((ulong)uVar107 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar86 >> 0x10) *
                          (short)(char)((ulong)uVar40 >> 0x10) +
                         (short)(char)((ulong)uVar61 >> 0x10) * (short)(char)((ulong)uVar45 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x10) *
                          (short)(char)((ulong)uVar47 >> 0x10) +
                         (short)(char)((ulong)uVar115 >> 0x10) *
                         (short)(char)((ulong)uVar108 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x10) *
                          (short)(char)((ulong)uVar46 >> 0x10) +
                         (short)(char)((ulong)uVar118 >> 0x10) *
                         (short)(char)((ulong)uVar106 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar109 >> 0x10) *
                         (short)(char)((ulong)uVar78 >> 0x10));
        auVar51._12_4_ =
             (int)((ulong)puVar7[1] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar141 >> 0x18) *
                          (short)(char)((ulong)uVar134 >> 0x18) +
                         (short)(char)((ulong)uVar133 >> 0x18) *
                         (short)(char)((ulong)uVar36 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar142 >> 0x18) *
                          (short)(char)((ulong)uVar128 >> 0x18) +
                         (short)(char)((ulong)uVar57 >> 0x18) * (short)(char)((ulong)uVar41 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar145 >> 0x18) *
                          (short)(char)((ulong)uVar135 >> 0x18) +
                         (short)(char)((ulong)uVar111 >> 0x18) *
                         (short)(char)((ulong)uVar63 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar149 >> 0x18) *
                          (short)(char)((ulong)uVar144 >> 0x18) +
                         (short)(char)((ulong)uVar73 >> 0x18) * (short)(char)((ulong)uVar42 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar153 >> 0x18) *
                          (short)(char)((ulong)uVar136 >> 0x18) +
                         (short)(char)((ulong)uVar102 >> 0x18) *
                         (short)(char)((ulong)uVar79 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar157 >> 0x18) *
                          (short)(char)((ulong)uVar38 >> 0x18) +
                         (short)(char)((ulong)uVar59 >> 0x18) * (short)(char)((ulong)uVar43 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar159 >> 0x18) *
                          (short)(char)((ulong)uVar137 >> 0x18) +
                         (short)(char)((ulong)uVar113 >> 0x18) *
                         (short)(char)((ulong)uVar94 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar131 >> 0x18) *
                          (short)(char)((ulong)uVar39 >> 0x18) +
                         (short)(char)((ulong)uVar75 >> 0x18) * (short)(char)((ulong)uVar44 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar99 >> 0x18) *
                          (short)(char)((ulong)uVar138 >> 0x18) +
                         (short)(char)((ulong)uVar104 >> 0x18) *
                         (short)(char)((ulong)uVar107 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar86 >> 0x18) *
                          (short)(char)((ulong)uVar40 >> 0x18) +
                         (short)(char)((ulong)uVar61 >> 0x18) * (short)(char)((ulong)uVar45 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x18) *
                          (short)(char)((ulong)uVar47 >> 0x18) +
                         (short)(char)((ulong)uVar115 >> 0x18) *
                         (short)(char)((ulong)uVar108 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x18) *
                          (short)(char)((ulong)uVar46 >> 0x18) +
                         (short)(char)((ulong)uVar118 >> 0x18) *
                         (short)(char)((ulong)uVar106 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar109 >> 0x18) *
                         (short)(char)((ulong)uVar78 >> 0x18));
        auVar95 = NEON_scvtf(auVar51,4);
        auVar82 = NEON_scvtf(auVar81,4);
        auVar51 = NEON_scvtf(auVar50,4);
        auVar66 = NEON_scvtf(auVar65,4);
        auVar96._0_8_ =
             CONCAT44((int)((float)((ulong)puVar7[0x3a] >> 0x20) * auVar95._4_4_),
                      (int)((float)puVar7[0x3a] * auVar95._0_4_));
        auVar96._8_4_ = (int)((float)puVar7[0x3b] * auVar95._8_4_);
        auVar96._12_4_ = (int)((float)((ulong)puVar7[0x3b] >> 0x20) * auVar95._12_4_);
        auVar83._0_8_ =
             CONCAT44((int)((float)((ulong)puVar7[0x3e] >> 0x20) * auVar82._4_4_),
                      (int)((float)puVar7[0x3e] * auVar82._0_4_));
        auVar83._8_4_ = (int)((float)puVar7[0x3f] * auVar82._8_4_);
        auVar83._12_4_ = (int)((float)((ulong)puVar7[0x3f] >> 0x20) * auVar82._12_4_);
        auVar52._0_4_ = (int)((float)puVar7[0x3c] * auVar51._0_4_);
        auVar52._4_4_ = (int)((float)((ulong)puVar7[0x3c] >> 0x20) * auVar51._4_4_);
        auVar52._8_4_ = (int)((float)puVar7[0x3d] * auVar51._8_4_);
        auVar52._12_4_ = (int)((float)((ulong)puVar7[0x3d] >> 0x20) * auVar51._12_4_);
        auVar67._0_4_ = (int)((float)puVar7[0x40] * auVar66._0_4_);
        auVar67._4_4_ = (int)((float)((ulong)puVar7[0x40] >> 0x20) * auVar66._4_4_);
        auVar67._8_4_ = (int)((float)puVar7[0x41] * auVar66._8_4_);
        auVar67._12_4_ = (int)((float)((ulong)puVar7[0x41] >> 0x20) * auVar66._12_4_);
        auVar97._8_8_ = auVar96._8_8_;
        auVar97._0_8_ = NEON_sqxtn(auVar96._0_8_,auVar96,4);
        auVar84._8_8_ = auVar83._8_8_;
        auVar84._0_8_ = NEON_sqxtn(auVar83._0_8_,auVar83,4);
        auVar51 = NEON_sqxtn2(auVar97,auVar52,4);
        auVar66 = NEON_sqxtn2(auVar84,auVar67,4);
        auVar95._8_8_ = auVar49._8_8_;
        auVar95._0_8_ = auVar49._0_8_;
        puVar7 = puVar7 + 0x42;
        auVar51 = NEON_sqadd(auVar51,auVar95,2);
        auVar66 = NEON_sqadd(auVar66,auVar95,2);
        auVar53._8_8_ = auVar51._8_8_;
        auVar53._0_8_ = NEON_sqxtn(auVar51._0_8_,auVar51,2);
        auVar51 = NEON_sqxtn2(auVar53,auVar66,2);
        auVar66._8_8_ = auVar80._8_8_;
        auVar66._0_8_ = auVar80._0_8_;
        auVar82._8_8_ = auVar64._8_8_;
        auVar82._0_8_ = auVar64._0_8_;
        auVar51 = NEON_smax(auVar51,auVar82,1);
        auVar51 = NEON_smin(auVar51,auVar66,1);
        ((undefined8 *)((long)param_5 + lVar15))[1] = auVar51._8_8_;
        *(undefined8 *)((long)param_5 + lVar15) = auVar51._0_8_;
        lVar15 = lVar15 + 0x10;
      } while (0xf < uVar5);
      lVar8 = lVar8 + lVar15;
      lVar16 = lVar16 + lVar15;
      local_e8 = (undefined2 *)((long)param_5 + lVar15);
      lVar13 = lVar13 + lVar15;
      lVar12 = lVar12 + lVar15;
      lVar22 = lVar22 + lVar15;
      lVar23 = lVar23 + lVar15;
      lVar18 = lVar18 + lVar15;
      lVar19 = lVar19 + lVar15;
      lVar20 = lVar20 + lVar15;
      lVar21 = lVar21 + lVar15;
      lVar26 = lVar26 + lVar15;
      lVar27 = lVar27 + lVar15;
      lVar28 = lVar28 + lVar15;
      lVar25 = lVar25 + lVar15;
      lVar29 = lVar29 + lVar15;
      lVar30 = lVar30 + lVar15;
      lVar24 = lVar24 + lVar15;
      lVar31 = lVar31 + lVar15;
      lVar32 = lVar32 + lVar15;
      lVar10 = lVar10 + lVar15;
      lVar33 = lVar33 + lVar15;
      lVar34 = lVar34 + lVar15;
      lVar9 = lVar9 + lVar15;
      lVar14 = lVar14 + lVar15;
      lVar11 = lVar11 + lVar15;
    }
    if (uVar5 != 0) {
      lVar15 = 0;
      uVar6 = uVar5;
      lVar4 = 0x40;
      do {
        lVar17 = lVar4;
        uVar107 = *(undefined8 *)(lVar13 + lVar17 + -0x40);
        uVar118 = *(undefined8 *)(lVar12 + lVar17 + -0x40);
        uVar36 = *(undefined8 *)(lVar8 + lVar17 + -0x40);
        uVar74 = *(undefined8 *)(lVar16 + lVar17 + -0x40);
        uVar75 = *(undefined8 *)(lVar22 + lVar17 + -0x40);
        uVar77 = *(undefined8 *)(lVar23 + lVar17 + -0x40);
        uVar78 = *(undefined8 *)(lVar18 + lVar17 + -0x40);
        uVar87 = *(undefined8 *)(lVar19 + lVar17 + -0x40);
        uVar88 = *(undefined8 *)(lVar20 + lVar17 + -0x40);
        uVar90 = *(undefined8 *)(lVar21 + lVar17 + -0x40);
        uVar91 = *(undefined8 *)(lVar27 + lVar17 + -0x40);
        uVar92 = *(undefined8 *)(lVar28 + lVar17 + -0x40);
        uVar99 = *(undefined8 *)(lVar29 + lVar17 + -0x40);
        uVar100 = *(undefined8 *)(lVar30 + lVar17 + -0x40);
        uVar101 = *(undefined8 *)(lVar31 + lVar17 + -0x40);
        uVar102 = *(undefined8 *)(lVar32 + lVar17 + -0x40);
        uVar103 = *(undefined8 *)(lVar33 + lVar17 + -0x40);
        uVar104 = *(undefined8 *)(lVar34 + lVar17 + -0x40);
        uVar47 = *(undefined8 *)(lVar14 + lVar17 + -0x40);
        uVar63 = *(undefined8 *)(lVar11 + lVar17 + -0x40);
        uVar79 = *(undefined8 *)(lVar9 + lVar17 + -0x40);
        uVar94 = *(undefined8 *)(lVar10 + lVar17 + -0x40);
        uVar48 = *(undefined8 *)(lVar24 + lVar17 + -0x40);
        uVar105 = *(undefined8 *)(lVar25 + lVar17 + -0x40);
        uVar38 = *(undefined8 *)(lVar26 + lVar17 + -0x40);
        puVar1 = (undefined8 *)((long)puVar7 + lVar17);
        uVar42 = puVar1[2];
        uVar39 = *puVar1;
        uVar56 = puVar1[6];
        uVar61 = puVar1[10];
        uVar45 = puVar1[4];
        uVar58 = puVar1[8];
        uVar43 = puVar1[0xe];
        uVar40 = puVar1[0x12];
        uVar72 = puVar1[0xc];
        uVar108 = puVar1[0x10];
        uVar37 = puVar1[0x16];
        uVar62 = puVar1[0x1a];
        uVar59 = puVar1[0x1e];
        uVar57 = puVar1[0x14];
        uVar41 = puVar1[0x26];
        uVar73 = puVar1[0x24];
        uVar89 = puVar1[0x2a];
        uVar46 = puVar1[0x18];
        uVar76 = puVar1[0x1c];
        uVar44 = puVar1[0x20];
        uVar86 = puVar1[0x22];
        uVar109 = puVar1[0x28];
        uVar93 = puVar1[0x2c];
        uVar71 = puVar1[0x2e];
        uVar60 = puVar1[0x30];
        puVar1 = (undefined8 *)((long)puVar7 + lVar15);
        auVar68._0_4_ =
             (int)*puVar1 +
             (int)(short)((short)(char)uVar118 * (short)(char)uVar42 +
                         (short)(char)uVar107 * (short)(char)uVar39) +
             (int)(short)((short)(char)uVar74 * (short)(char)uVar56 +
                         (short)(char)uVar36 * (short)(char)uVar45) +
             (int)(short)((short)(char)uVar77 * (short)(char)uVar61 +
                         (short)(char)uVar75 * (short)(char)uVar58) +
             (int)(short)((short)(char)uVar87 * (short)(char)uVar43 +
                         (short)(char)uVar78 * (short)(char)uVar72) +
             (int)(short)((short)(char)uVar90 * (short)(char)uVar40 +
                         (short)(char)uVar88 * (short)(char)uVar108) +
             (int)(short)((short)(char)uVar92 * (short)(char)uVar37 +
                         (short)(char)uVar91 * (short)(char)uVar57) +
             (int)(short)((short)(char)uVar100 * (short)(char)uVar62 +
                         (short)(char)uVar99 * (short)(char)uVar46) +
             (int)(short)((short)(char)uVar102 * (short)(char)uVar59 +
                         (short)(char)uVar101 * (short)(char)uVar76) +
             (int)(short)((short)(char)uVar104 * (short)(char)uVar86 +
                         (short)(char)uVar103 * (short)(char)uVar44) +
             (int)(short)((short)(char)uVar63 * (short)(char)uVar41 +
                         (short)(char)uVar47 * (short)(char)uVar73) +
             (int)(short)((short)(char)uVar94 * (short)(char)uVar89 +
                         (short)(char)uVar79 * (short)(char)uVar109) +
             (int)(short)((short)(char)uVar105 * (short)(char)uVar71 +
                         (short)(char)uVar48 * (short)(char)uVar93) +
             (int)(short)((short)(char)uVar38 * (short)(char)uVar60);
        auVar68._4_4_ =
             (int)((ulong)*puVar1 >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar118 >> 8) * (short)(char)((ulong)uVar42 >> 8) +
                         (short)(char)((ulong)uVar107 >> 8) * (short)(char)((ulong)uVar39 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar74 >> 8) * (short)(char)((ulong)uVar56 >> 8) +
                         (short)(char)((ulong)uVar36 >> 8) * (short)(char)((ulong)uVar45 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar77 >> 8) * (short)(char)((ulong)uVar61 >> 8) +
                         (short)(char)((ulong)uVar75 >> 8) * (short)(char)((ulong)uVar58 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar87 >> 8) * (short)(char)((ulong)uVar43 >> 8) +
                         (short)(char)((ulong)uVar78 >> 8) * (short)(char)((ulong)uVar72 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar90 >> 8) * (short)(char)((ulong)uVar40 >> 8) +
                         (short)(char)((ulong)uVar88 >> 8) * (short)(char)((ulong)uVar108 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 8) * (short)(char)((ulong)uVar37 >> 8) +
                         (short)(char)((ulong)uVar91 >> 8) * (short)(char)((ulong)uVar57 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar100 >> 8) * (short)(char)((ulong)uVar62 >> 8) +
                         (short)(char)((ulong)uVar99 >> 8) * (short)(char)((ulong)uVar46 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar102 >> 8) * (short)(char)((ulong)uVar59 >> 8) +
                         (short)(char)((ulong)uVar101 >> 8) * (short)(char)((ulong)uVar76 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar104 >> 8) * (short)(char)((ulong)uVar86 >> 8) +
                         (short)(char)((ulong)uVar103 >> 8) * (short)(char)((ulong)uVar44 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar63 >> 8) * (short)(char)((ulong)uVar41 >> 8) +
                         (short)(char)((ulong)uVar47 >> 8) * (short)(char)((ulong)uVar73 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar94 >> 8) * (short)(char)((ulong)uVar89 >> 8) +
                         (short)(char)((ulong)uVar79 >> 8) * (short)(char)((ulong)uVar109 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar105 >> 8) * (short)(char)((ulong)uVar71 >> 8) +
                         (short)(char)((ulong)uVar48 >> 8) * (short)(char)((ulong)uVar93 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar38 >> 8) * (short)(char)((ulong)uVar60 >> 8));
        auVar68._8_4_ =
             (int)puVar1[1] +
             (int)(short)((short)(char)((ulong)uVar118 >> 0x10) *
                          (short)(char)((ulong)uVar42 >> 0x10) +
                         (short)(char)((ulong)uVar107 >> 0x10) *
                         (short)(char)((ulong)uVar39 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar74 >> 0x10) *
                          (short)(char)((ulong)uVar56 >> 0x10) +
                         (short)(char)((ulong)uVar36 >> 0x10) * (short)(char)((ulong)uVar45 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x10) *
                          (short)(char)((ulong)uVar61 >> 0x10) +
                         (short)(char)((ulong)uVar75 >> 0x10) * (short)(char)((ulong)uVar58 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar87 >> 0x10) *
                          (short)(char)((ulong)uVar43 >> 0x10) +
                         (short)(char)((ulong)uVar78 >> 0x10) * (short)(char)((ulong)uVar72 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar90 >> 0x10) *
                          (short)(char)((ulong)uVar40 >> 0x10) +
                         (short)(char)((ulong)uVar88 >> 0x10) *
                         (short)(char)((ulong)uVar108 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x10) *
                          (short)(char)((ulong)uVar37 >> 0x10) +
                         (short)(char)((ulong)uVar91 >> 0x10) * (short)(char)((ulong)uVar57 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar100 >> 0x10) *
                          (short)(char)((ulong)uVar62 >> 0x10) +
                         (short)(char)((ulong)uVar99 >> 0x10) * (short)(char)((ulong)uVar46 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar102 >> 0x10) *
                          (short)(char)((ulong)uVar59 >> 0x10) +
                         (short)(char)((ulong)uVar101 >> 0x10) *
                         (short)(char)((ulong)uVar76 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar104 >> 0x10) *
                          (short)(char)((ulong)uVar86 >> 0x10) +
                         (short)(char)((ulong)uVar103 >> 0x10) *
                         (short)(char)((ulong)uVar44 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar63 >> 0x10) *
                          (short)(char)((ulong)uVar41 >> 0x10) +
                         (short)(char)((ulong)uVar47 >> 0x10) * (short)(char)((ulong)uVar73 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar94 >> 0x10) *
                          (short)(char)((ulong)uVar89 >> 0x10) +
                         (short)(char)((ulong)uVar79 >> 0x10) *
                         (short)(char)((ulong)uVar109 >> 0x10)) +
             (int)(short)((short)(char)((ulong)uVar105 >> 0x10) *
                          (short)(char)((ulong)uVar71 >> 0x10) +
                         (short)(char)((ulong)uVar48 >> 0x10) * (short)(char)((ulong)uVar93 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar38 >> 0x10) *
                         (short)(char)((ulong)uVar60 >> 0x10));
        auVar68._12_4_ =
             (int)((ulong)puVar1[1] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar118 >> 0x18) *
                          (short)(char)((ulong)uVar42 >> 0x18) +
                         (short)(char)((ulong)uVar107 >> 0x18) *
                         (short)(char)((ulong)uVar39 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar74 >> 0x18) *
                          (short)(char)((ulong)uVar56 >> 0x18) +
                         (short)(char)((ulong)uVar36 >> 0x18) * (short)(char)((ulong)uVar45 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x18) *
                          (short)(char)((ulong)uVar61 >> 0x18) +
                         (short)(char)((ulong)uVar75 >> 0x18) * (short)(char)((ulong)uVar58 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar87 >> 0x18) *
                          (short)(char)((ulong)uVar43 >> 0x18) +
                         (short)(char)((ulong)uVar78 >> 0x18) * (short)(char)((ulong)uVar72 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar90 >> 0x18) *
                          (short)(char)((ulong)uVar40 >> 0x18) +
                         (short)(char)((ulong)uVar88 >> 0x18) *
                         (short)(char)((ulong)uVar108 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x18) *
                          (short)(char)((ulong)uVar37 >> 0x18) +
                         (short)(char)((ulong)uVar91 >> 0x18) * (short)(char)((ulong)uVar57 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar100 >> 0x18) *
                          (short)(char)((ulong)uVar62 >> 0x18) +
                         (short)(char)((ulong)uVar99 >> 0x18) * (short)(char)((ulong)uVar46 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar102 >> 0x18) *
                          (short)(char)((ulong)uVar59 >> 0x18) +
                         (short)(char)((ulong)uVar101 >> 0x18) *
                         (short)(char)((ulong)uVar76 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar104 >> 0x18) *
                          (short)(char)((ulong)uVar86 >> 0x18) +
                         (short)(char)((ulong)uVar103 >> 0x18) *
                         (short)(char)((ulong)uVar44 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar63 >> 0x18) *
                          (short)(char)((ulong)uVar41 >> 0x18) +
                         (short)(char)((ulong)uVar47 >> 0x18) * (short)(char)((ulong)uVar73 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar94 >> 0x18) *
                          (short)(char)((ulong)uVar89 >> 0x18) +
                         (short)(char)((ulong)uVar79 >> 0x18) *
                         (short)(char)((ulong)uVar109 >> 0x18)) +
             (int)(short)((short)(char)((ulong)uVar105 >> 0x18) *
                          (short)(char)((ulong)uVar71 >> 0x18) +
                         (short)(char)((ulong)uVar48 >> 0x18) * (short)(char)((ulong)uVar93 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar38 >> 0x18) *
                         (short)(char)((ulong)uVar60 >> 0x18));
        auVar54._0_4_ =
             (int)puVar1[2] +
             (int)(short)((short)(char)((ulong)uVar118 >> 0x20) *
                          (short)(char)((ulong)uVar42 >> 0x20) +
                         (short)(char)((ulong)uVar107 >> 0x20) *
                         (short)(char)((ulong)uVar39 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar74 >> 0x20) *
                          (short)(char)((ulong)uVar56 >> 0x20) +
                         (short)(char)((ulong)uVar36 >> 0x20) * (short)(char)((ulong)uVar45 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x20) *
                          (short)(char)((ulong)uVar61 >> 0x20) +
                         (short)(char)((ulong)uVar75 >> 0x20) * (short)(char)((ulong)uVar58 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar87 >> 0x20) *
                          (short)(char)((ulong)uVar43 >> 0x20) +
                         (short)(char)((ulong)uVar78 >> 0x20) * (short)(char)((ulong)uVar72 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar90 >> 0x20) *
                          (short)(char)((ulong)uVar40 >> 0x20) +
                         (short)(char)((ulong)uVar88 >> 0x20) *
                         (short)(char)((ulong)uVar108 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x20) *
                          (short)(char)((ulong)uVar37 >> 0x20) +
                         (short)(char)((ulong)uVar91 >> 0x20) * (short)(char)((ulong)uVar57 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar100 >> 0x20) *
                          (short)(char)((ulong)uVar62 >> 0x20) +
                         (short)(char)((ulong)uVar99 >> 0x20) * (short)(char)((ulong)uVar46 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar102 >> 0x20) *
                          (short)(char)((ulong)uVar59 >> 0x20) +
                         (short)(char)((ulong)uVar101 >> 0x20) *
                         (short)(char)((ulong)uVar76 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar104 >> 0x20) *
                          (short)(char)((ulong)uVar86 >> 0x20) +
                         (short)(char)((ulong)uVar103 >> 0x20) *
                         (short)(char)((ulong)uVar44 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar63 >> 0x20) *
                          (short)(char)((ulong)uVar41 >> 0x20) +
                         (short)(char)((ulong)uVar47 >> 0x20) * (short)(char)((ulong)uVar73 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar94 >> 0x20) *
                          (short)(char)((ulong)uVar89 >> 0x20) +
                         (short)(char)((ulong)uVar79 >> 0x20) *
                         (short)(char)((ulong)uVar109 >> 0x20)) +
             (int)(short)((short)(char)((ulong)uVar105 >> 0x20) *
                          (short)(char)((ulong)uVar71 >> 0x20) +
                         (short)(char)((ulong)uVar48 >> 0x20) * (short)(char)((ulong)uVar93 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar38 >> 0x20) *
                         (short)(char)((ulong)uVar60 >> 0x20));
        auVar54._4_4_ =
             (int)((ulong)puVar1[2] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar118 >> 0x28) *
                          (short)(char)((ulong)uVar42 >> 0x28) +
                         (short)(char)((ulong)uVar107 >> 0x28) *
                         (short)(char)((ulong)uVar39 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar74 >> 0x28) *
                          (short)(char)((ulong)uVar56 >> 0x28) +
                         (short)(char)((ulong)uVar36 >> 0x28) * (short)(char)((ulong)uVar45 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x28) *
                          (short)(char)((ulong)uVar61 >> 0x28) +
                         (short)(char)((ulong)uVar75 >> 0x28) * (short)(char)((ulong)uVar58 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar87 >> 0x28) *
                          (short)(char)((ulong)uVar43 >> 0x28) +
                         (short)(char)((ulong)uVar78 >> 0x28) * (short)(char)((ulong)uVar72 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar90 >> 0x28) *
                          (short)(char)((ulong)uVar40 >> 0x28) +
                         (short)(char)((ulong)uVar88 >> 0x28) *
                         (short)(char)((ulong)uVar108 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x28) *
                          (short)(char)((ulong)uVar37 >> 0x28) +
                         (short)(char)((ulong)uVar91 >> 0x28) * (short)(char)((ulong)uVar57 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar100 >> 0x28) *
                          (short)(char)((ulong)uVar62 >> 0x28) +
                         (short)(char)((ulong)uVar99 >> 0x28) * (short)(char)((ulong)uVar46 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar102 >> 0x28) *
                          (short)(char)((ulong)uVar59 >> 0x28) +
                         (short)(char)((ulong)uVar101 >> 0x28) *
                         (short)(char)((ulong)uVar76 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar104 >> 0x28) *
                          (short)(char)((ulong)uVar86 >> 0x28) +
                         (short)(char)((ulong)uVar103 >> 0x28) *
                         (short)(char)((ulong)uVar44 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar63 >> 0x28) *
                          (short)(char)((ulong)uVar41 >> 0x28) +
                         (short)(char)((ulong)uVar47 >> 0x28) * (short)(char)((ulong)uVar73 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar94 >> 0x28) *
                          (short)(char)((ulong)uVar89 >> 0x28) +
                         (short)(char)((ulong)uVar79 >> 0x28) *
                         (short)(char)((ulong)uVar109 >> 0x28)) +
             (int)(short)((short)(char)((ulong)uVar105 >> 0x28) *
                          (short)(char)((ulong)uVar71 >> 0x28) +
                         (short)(char)((ulong)uVar48 >> 0x28) * (short)(char)((ulong)uVar93 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar38 >> 0x28) *
                         (short)(char)((ulong)uVar60 >> 0x28));
        auVar54._8_4_ =
             (int)puVar1[3] +
             (int)(short)((short)(char)((ulong)uVar118 >> 0x30) *
                          (short)(char)((ulong)uVar42 >> 0x30) +
                         (short)(char)((ulong)uVar107 >> 0x30) *
                         (short)(char)((ulong)uVar39 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar74 >> 0x30) *
                          (short)(char)((ulong)uVar56 >> 0x30) +
                         (short)(char)((ulong)uVar36 >> 0x30) * (short)(char)((ulong)uVar45 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x30) *
                          (short)(char)((ulong)uVar61 >> 0x30) +
                         (short)(char)((ulong)uVar75 >> 0x30) * (short)(char)((ulong)uVar58 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar87 >> 0x30) *
                          (short)(char)((ulong)uVar43 >> 0x30) +
                         (short)(char)((ulong)uVar78 >> 0x30) * (short)(char)((ulong)uVar72 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar90 >> 0x30) *
                          (short)(char)((ulong)uVar40 >> 0x30) +
                         (short)(char)((ulong)uVar88 >> 0x30) *
                         (short)(char)((ulong)uVar108 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x30) *
                          (short)(char)((ulong)uVar37 >> 0x30) +
                         (short)(char)((ulong)uVar91 >> 0x30) * (short)(char)((ulong)uVar57 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar100 >> 0x30) *
                          (short)(char)((ulong)uVar62 >> 0x30) +
                         (short)(char)((ulong)uVar99 >> 0x30) * (short)(char)((ulong)uVar46 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar102 >> 0x30) *
                          (short)(char)((ulong)uVar59 >> 0x30) +
                         (short)(char)((ulong)uVar101 >> 0x30) *
                         (short)(char)((ulong)uVar76 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar104 >> 0x30) *
                          (short)(char)((ulong)uVar86 >> 0x30) +
                         (short)(char)((ulong)uVar103 >> 0x30) *
                         (short)(char)((ulong)uVar44 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar63 >> 0x30) *
                          (short)(char)((ulong)uVar41 >> 0x30) +
                         (short)(char)((ulong)uVar47 >> 0x30) * (short)(char)((ulong)uVar73 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar94 >> 0x30) *
                          (short)(char)((ulong)uVar89 >> 0x30) +
                         (short)(char)((ulong)uVar79 >> 0x30) *
                         (short)(char)((ulong)uVar109 >> 0x30)) +
             (int)(short)((short)(char)((ulong)uVar105 >> 0x30) *
                          (short)(char)((ulong)uVar71 >> 0x30) +
                         (short)(char)((ulong)uVar48 >> 0x30) * (short)(char)((ulong)uVar93 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar38 >> 0x30) *
                         (short)(char)((ulong)uVar60 >> 0x30));
        auVar54._12_4_ =
             (int)((ulong)puVar1[3] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar118 >> 0x38) *
                          (short)(char)((ulong)uVar42 >> 0x38) +
                         (short)(char)((ulong)uVar107 >> 0x38) *
                         (short)(char)((ulong)uVar39 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar74 >> 0x38) *
                          (short)(char)((ulong)uVar56 >> 0x38) +
                         (short)(char)((ulong)uVar36 >> 0x38) * (short)(char)((ulong)uVar45 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar77 >> 0x38) *
                          (short)(char)((ulong)uVar61 >> 0x38) +
                         (short)(char)((ulong)uVar75 >> 0x38) * (short)(char)((ulong)uVar58 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar87 >> 0x38) *
                          (short)(char)((ulong)uVar43 >> 0x38) +
                         (short)(char)((ulong)uVar78 >> 0x38) * (short)(char)((ulong)uVar72 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar90 >> 0x38) *
                          (short)(char)((ulong)uVar40 >> 0x38) +
                         (short)(char)((ulong)uVar88 >> 0x38) *
                         (short)(char)((ulong)uVar108 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar92 >> 0x38) *
                          (short)(char)((ulong)uVar37 >> 0x38) +
                         (short)(char)((ulong)uVar91 >> 0x38) * (short)(char)((ulong)uVar57 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar100 >> 0x38) *
                          (short)(char)((ulong)uVar62 >> 0x38) +
                         (short)(char)((ulong)uVar99 >> 0x38) * (short)(char)((ulong)uVar46 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar102 >> 0x38) *
                          (short)(char)((ulong)uVar59 >> 0x38) +
                         (short)(char)((ulong)uVar101 >> 0x38) *
                         (short)(char)((ulong)uVar76 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar104 >> 0x38) *
                          (short)(char)((ulong)uVar86 >> 0x38) +
                         (short)(char)((ulong)uVar103 >> 0x38) *
                         (short)(char)((ulong)uVar44 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar63 >> 0x38) *
                          (short)(char)((ulong)uVar41 >> 0x38) +
                         (short)(char)((ulong)uVar47 >> 0x38) * (short)(char)((ulong)uVar73 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar94 >> 0x38) *
                          (short)(char)((ulong)uVar89 >> 0x38) +
                         (short)(char)((ulong)uVar79 >> 0x38) *
                         (short)(char)((ulong)uVar109 >> 0x38)) +
             (int)(short)((short)(char)((ulong)uVar105 >> 0x38) *
                          (short)(char)((ulong)uVar71 >> 0x38) +
                         (short)(char)((ulong)uVar48 >> 0x38) * (short)(char)((ulong)uVar93 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar38 >> 0x38) *
                         (short)(char)((ulong)uVar60 >> 0x38));
        auVar66 = NEON_scvtf(auVar68,4);
        auVar51 = NEON_scvtf(auVar54,4);
        auVar69._0_8_ =
             CONCAT44((int)((float)((ulong)puVar1[0x3a] >> 0x20) * auVar66._4_4_),
                      (int)((float)puVar1[0x3a] * auVar66._0_4_));
        auVar69._8_4_ = (int)((float)puVar1[0x3b] * auVar66._8_4_);
        auVar69._12_4_ = (int)((float)((ulong)puVar1[0x3b] >> 0x20) * auVar66._12_4_);
        auVar55._0_4_ = (int)((float)puVar1[0x3c] * auVar51._0_4_);
        auVar55._4_4_ = (int)((float)((ulong)puVar1[0x3c] >> 0x20) * auVar51._4_4_);
        auVar55._8_4_ = (int)((float)puVar1[0x3d] * auVar51._8_4_);
        auVar55._12_4_ = (int)((float)((ulong)puVar1[0x3d] >> 0x20) * auVar51._12_4_);
        auVar70._8_8_ = auVar69._8_8_;
        auVar70._0_8_ = NEON_sqxtn(auVar69._0_8_,auVar69,4);
        auVar51 = NEON_sqxtn2(auVar70,auVar55,4);
        auVar3._8_8_ = auVar49._8_8_;
        auVar3._0_8_ = auVar49._0_8_;
        auVar51 = NEON_sqadd(auVar51,auVar3,2);
        uVar48 = NEON_sqxtn(auVar51._0_8_,auVar51,2);
        uVar48 = NEON_smax(uVar48,CONCAT17(uVar85,CONCAT16(uVar85,CONCAT15(uVar85,CONCAT14(uVar85,
                                                  CONCAT13(uVar85,CONCAT12(uVar85,CONCAT11(uVar85,
                                                  uVar85))))))),1);
        uVar48 = NEON_smin(uVar48,CONCAT17(uVar98,CONCAT16(uVar98,CONCAT15(uVar98,CONCAT14(uVar98,
                                                  CONCAT13(uVar98,CONCAT12(uVar98,CONCAT11(uVar98,
                                                  uVar98))))))),1);
        if (uVar6 < 8) {
          if (((uint)uVar6 >> 2 & 1) == 0) {
            lVar8 = -0x40;
          }
          else {
            *(int *)((long)local_e8 + lVar17 + -0x40) = (int)uVar48;
            lVar8 = -0x3c;
            uVar48 = NEON_ext(uVar48,uVar48,4,1);
          }
          local_e8 = (undefined2 *)((long)local_e8 + lVar8 + lVar17);
          if (((uint)uVar6 >> 1 & 1) != 0) {
            *local_e8 = (short)uVar48;
            local_e8 = local_e8 + 1;
            uVar48 = NEON_ext(uVar48,uVar48,2,1);
          }
          if ((uVar6 & 1) != 0) {
            *(char *)local_e8 = (char)uVar48;
            local_e8 = (undefined2 *)((long)local_e8 + 1);
          }
          goto LAB_01850f10;
        }
        uVar6 = uVar6 - 8;
        *(undefined8 *)((long)local_e8 + lVar17 + -0x40) = uVar48;
        lVar15 = lVar15 + 0x20;
        lVar4 = lVar17 + 8;
      } while ((lVar17 + 8) - uVar5 != 0x40);
      local_e8 = (undefined2 *)((long)local_e8 + lVar17 + -0x38);
    }
LAB_01850f10:
    param_2 = param_2 + -1;
    param_3 = (long *)((long)param_3 + param_6);
    param_5 = (undefined2 *)((long)local_e8 + param_7);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 01851244  FUN_01851244  size=1052

void FUN_01851244(ulong param_1,long param_2,long *param_3,int *param_4,undefined2 *param_5,
                 long param_6,long param_7,long param_8,long param_9,undefined8 *param_10)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  long lVar18;
  undefined2 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  
  uVar19 = (undefined2)*param_10;
  uVar20 = (undefined1)*(undefined8 *)((long)param_10 + 2);
  uVar21 = (undefined1)*(undefined8 *)((long)param_10 + 3);
  do {
    lVar7 = *param_3;
    lVar8 = param_3[1];
    lVar9 = param_3[2];
    lVar10 = param_3[3];
    lVar11 = param_3[4];
    lVar12 = param_3[5];
    lVar13 = param_3[6];
    lVar14 = param_3[7];
    if (lVar7 != param_9) {
      lVar7 = lVar7 + param_8;
    }
    if (lVar8 != param_9) {
      lVar8 = lVar8 + param_8;
    }
    if (lVar9 != param_9) {
      lVar9 = lVar9 + param_8;
    }
    lVar15 = param_3[8];
    if (lVar10 != param_9) {
      lVar10 = lVar10 + param_8;
    }
    if (lVar11 != param_9) {
      lVar11 = lVar11 + param_8;
    }
    if (lVar12 != param_9) {
      lVar12 = lVar12 + param_8;
    }
    if (lVar13 != param_9) {
      lVar13 = lVar13 + param_8;
    }
    if (lVar14 != param_9) {
      lVar14 = lVar14 + param_8;
    }
    if (lVar15 != param_9) {
      lVar15 = lVar15 + param_8;
    }
    uVar5 = param_1;
    piVar16 = param_4;
    if (0xf < param_1) {
      lVar17 = 0;
      do {
        uVar40 = *(undefined8 *)(lVar7 + lVar17);
        uVar47 = ((undefined8 *)(lVar7 + lVar17))[1];
        uVar54 = *(undefined8 *)(piVar16 + 0x14);
        uVar55 = *(undefined8 *)(piVar16 + 0x16);
        uVar56 = *(undefined8 *)(lVar8 + lVar17);
        uVar58 = ((undefined8 *)(lVar8 + lVar17))[1];
        uVar60 = *(undefined8 *)(lVar10 + lVar17);
        uVar61 = ((undefined8 *)(lVar10 + lVar17))[1];
        uVar62 = *(undefined8 *)(lVar12 + lVar17);
        uVar65 = ((undefined8 *)(lVar12 + lVar17))[1];
        uVar70 = *(undefined8 *)(piVar16 + 0x1c);
        uVar73 = *(undefined8 *)(piVar16 + 0x1e);
        uVar57 = *(undefined8 *)(piVar16 + 0x24);
        uVar59 = *(undefined8 *)(piVar16 + 0x26);
        uVar22 = *(undefined8 *)(piVar16 + 0x10);
        uVar31 = *(undefined8 *)(piVar16 + 0x12);
        uVar71 = *(undefined8 *)(piVar16 + 0x18);
        uVar74 = *(undefined8 *)(piVar16 + 0x1a);
        uVar63 = *(undefined8 *)(lVar9 + lVar17);
        uVar66 = ((undefined8 *)(lVar9 + lVar17))[1];
        uVar32 = *(undefined8 *)(lVar11 + lVar17);
        uVar48 = ((undefined8 *)(lVar11 + lVar17))[1];
        uVar23 = *(undefined8 *)(piVar16 + 0x20);
        uVar41 = *(undefined8 *)(piVar16 + 0x22);
        uVar64 = *(undefined8 *)(piVar16 + 0x2c);
        uVar72 = *(undefined8 *)(piVar16 + 0x2e);
        uVar67 = *(undefined8 *)(lVar14 + lVar17);
        uVar75 = ((undefined8 *)(lVar14 + lVar17))[1];
        uVar24 = *(undefined8 *)(lVar15 + lVar17);
        uVar33 = ((undefined8 *)(lVar15 + lVar17))[1];
        uVar68 = *(undefined8 *)(piVar16 + 0x30);
        uVar76 = *(undefined8 *)(piVar16 + 0x32);
        uVar42 = *(undefined8 *)(piVar16 + 0x28);
        uVar49 = *(undefined8 *)(piVar16 + 0x2a);
        uVar69 = *(undefined8 *)(lVar13 + lVar17);
        uVar77 = ((undefined8 *)(lVar13 + lVar17))[1];
        uVar5 = uVar5 - 0x10;
        auVar43._0_4_ =
             *piVar16 +
             (int)(short)((short)(char)uVar56 * (short)(char)uVar54 +
                         (short)(char)uVar40 * (short)(char)uVar22) +
             (int)(short)((short)(char)uVar60 * (short)(char)uVar70 +
                         (short)(char)uVar63 * (short)(char)uVar71) +
             (int)(short)((short)(char)uVar62 * (short)(char)uVar57 +
                         (short)(char)uVar32 * (short)(char)uVar23) +
             (int)(short)((short)(char)uVar67 * (short)(char)uVar64 +
                         (short)(char)uVar69 * (short)(char)uVar42) +
             (int)(short)((short)(char)uVar24 * (short)(char)uVar68);
        auVar43._4_4_ =
             piVar16[1] +
             (int)(short)((short)(char)((ulong)uVar56 >> 8) * (short)(char)((ulong)uVar54 >> 8) +
                         (short)(char)((ulong)uVar40 >> 8) * (short)(char)((ulong)uVar22 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar60 >> 8) * (short)(char)((ulong)uVar70 >> 8) +
                         (short)(char)((ulong)uVar63 >> 8) * (short)(char)((ulong)uVar71 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar62 >> 8) * (short)(char)((ulong)uVar57 >> 8) +
                         (short)(char)((ulong)uVar32 >> 8) * (short)(char)((ulong)uVar23 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar67 >> 8) * (short)(char)((ulong)uVar64 >> 8) +
                         (short)(char)((ulong)uVar69 >> 8) * (short)(char)((ulong)uVar42 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar24 >> 8) * (short)(char)((ulong)uVar68 >> 8));
        auVar43._8_4_ =
             piVar16[2] +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x10) *
                          (short)(char)((ulong)uVar54 >> 0x10) +
                         (short)(char)((ulong)uVar40 >> 0x10) * (short)(char)((ulong)uVar22 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar60 >> 0x10) *
                          (short)(char)((ulong)uVar70 >> 0x10) +
                         (short)(char)((ulong)uVar63 >> 0x10) * (short)(char)((ulong)uVar71 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar62 >> 0x10) *
                          (short)(char)((ulong)uVar57 >> 0x10) +
                         (short)(char)((ulong)uVar32 >> 0x10) * (short)(char)((ulong)uVar23 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar67 >> 0x10) *
                          (short)(char)((ulong)uVar64 >> 0x10) +
                         (short)(char)((ulong)uVar69 >> 0x10) * (short)(char)((ulong)uVar42 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar24 >> 0x10) *
                         (short)(char)((ulong)uVar68 >> 0x10));
        auVar43._12_4_ =
             piVar16[3] +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x18) *
                          (short)(char)((ulong)uVar54 >> 0x18) +
                         (short)(char)((ulong)uVar40 >> 0x18) * (short)(char)((ulong)uVar22 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar60 >> 0x18) *
                          (short)(char)((ulong)uVar70 >> 0x18) +
                         (short)(char)((ulong)uVar63 >> 0x18) * (short)(char)((ulong)uVar71 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar62 >> 0x18) *
                          (short)(char)((ulong)uVar57 >> 0x18) +
                         (short)(char)((ulong)uVar32 >> 0x18) * (short)(char)((ulong)uVar23 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar67 >> 0x18) *
                          (short)(char)((ulong)uVar64 >> 0x18) +
                         (short)(char)((ulong)uVar69 >> 0x18) * (short)(char)((ulong)uVar42 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar24 >> 0x18) *
                         (short)(char)((ulong)uVar68 >> 0x18));
        auVar25._0_4_ =
             (int)*(undefined8 *)(piVar16 + 4) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x20) *
                          (short)(char)((ulong)uVar54 >> 0x20) +
                         (short)(char)((ulong)uVar40 >> 0x20) * (short)(char)((ulong)uVar22 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar60 >> 0x20) *
                          (short)(char)((ulong)uVar70 >> 0x20) +
                         (short)(char)((ulong)uVar63 >> 0x20) * (short)(char)((ulong)uVar71 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar62 >> 0x20) *
                          (short)(char)((ulong)uVar57 >> 0x20) +
                         (short)(char)((ulong)uVar32 >> 0x20) * (short)(char)((ulong)uVar23 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar67 >> 0x20) *
                          (short)(char)((ulong)uVar64 >> 0x20) +
                         (short)(char)((ulong)uVar69 >> 0x20) * (short)(char)((ulong)uVar42 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar24 >> 0x20) *
                         (short)(char)((ulong)uVar68 >> 0x20));
        auVar25._4_4_ =
             (int)((ulong)*(undefined8 *)(piVar16 + 4) >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x28) *
                          (short)(char)((ulong)uVar54 >> 0x28) +
                         (short)(char)((ulong)uVar40 >> 0x28) * (short)(char)((ulong)uVar22 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar60 >> 0x28) *
                          (short)(char)((ulong)uVar70 >> 0x28) +
                         (short)(char)((ulong)uVar63 >> 0x28) * (short)(char)((ulong)uVar71 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar62 >> 0x28) *
                          (short)(char)((ulong)uVar57 >> 0x28) +
                         (short)(char)((ulong)uVar32 >> 0x28) * (short)(char)((ulong)uVar23 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar67 >> 0x28) *
                          (short)(char)((ulong)uVar64 >> 0x28) +
                         (short)(char)((ulong)uVar69 >> 0x28) * (short)(char)((ulong)uVar42 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar24 >> 0x28) *
                         (short)(char)((ulong)uVar68 >> 0x28));
        auVar25._8_4_ =
             (int)*(undefined8 *)(piVar16 + 6) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x30) *
                          (short)(char)((ulong)uVar54 >> 0x30) +
                         (short)(char)((ulong)uVar40 >> 0x30) * (short)(char)((ulong)uVar22 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar60 >> 0x30) *
                          (short)(char)((ulong)uVar70 >> 0x30) +
                         (short)(char)((ulong)uVar63 >> 0x30) * (short)(char)((ulong)uVar71 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar62 >> 0x30) *
                          (short)(char)((ulong)uVar57 >> 0x30) +
                         (short)(char)((ulong)uVar32 >> 0x30) * (short)(char)((ulong)uVar23 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar67 >> 0x30) *
                          (short)(char)((ulong)uVar64 >> 0x30) +
                         (short)(char)((ulong)uVar69 >> 0x30) * (short)(char)((ulong)uVar42 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar24 >> 0x30) *
                         (short)(char)((ulong)uVar68 >> 0x30));
        auVar25._12_4_ =
             (int)((ulong)*(undefined8 *)(piVar16 + 6) >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar56 >> 0x38) *
                          (short)(char)((ulong)uVar54 >> 0x38) +
                         (short)(char)((ulong)uVar40 >> 0x38) * (short)(char)((ulong)uVar22 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar60 >> 0x38) *
                          (short)(char)((ulong)uVar70 >> 0x38) +
                         (short)(char)((ulong)uVar63 >> 0x38) * (short)(char)((ulong)uVar71 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar62 >> 0x38) *
                          (short)(char)((ulong)uVar57 >> 0x38) +
                         (short)(char)((ulong)uVar32 >> 0x38) * (short)(char)((ulong)uVar23 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar67 >> 0x38) *
                          (short)(char)((ulong)uVar64 >> 0x38) +
                         (short)(char)((ulong)uVar69 >> 0x38) * (short)(char)((ulong)uVar42 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar24 >> 0x38) *
                         (short)(char)((ulong)uVar68 >> 0x38));
        auVar50._0_4_ =
             piVar16[8] +
             (int)(short)((short)(char)uVar58 * (short)(char)uVar55 +
                         (short)(char)uVar47 * (short)(char)uVar31) +
             (int)(short)((short)(char)uVar61 * (short)(char)uVar73 +
                         (short)(char)uVar66 * (short)(char)uVar74) +
             (int)(short)((short)(char)uVar65 * (short)(char)uVar59 +
                         (short)(char)uVar48 * (short)(char)uVar41) +
             (int)(short)((short)(char)uVar75 * (short)(char)uVar72 +
                         (short)(char)uVar77 * (short)(char)uVar49) +
             (int)(short)((short)(char)uVar33 * (short)(char)uVar76);
        auVar50._4_4_ =
             piVar16[9] +
             (int)(short)((short)(char)((ulong)uVar58 >> 8) * (short)(char)((ulong)uVar55 >> 8) +
                         (short)(char)((ulong)uVar47 >> 8) * (short)(char)((ulong)uVar31 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar61 >> 8) * (short)(char)((ulong)uVar73 >> 8) +
                         (short)(char)((ulong)uVar66 >> 8) * (short)(char)((ulong)uVar74 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar65 >> 8) * (short)(char)((ulong)uVar59 >> 8) +
                         (short)(char)((ulong)uVar48 >> 8) * (short)(char)((ulong)uVar41 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar75 >> 8) * (short)(char)((ulong)uVar72 >> 8) +
                         (short)(char)((ulong)uVar77 >> 8) * (short)(char)((ulong)uVar49 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar33 >> 8) * (short)(char)((ulong)uVar76 >> 8));
        auVar50._8_4_ =
             piVar16[10] +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x10) *
                          (short)(char)((ulong)uVar55 >> 0x10) +
                         (short)(char)((ulong)uVar47 >> 0x10) * (short)(char)((ulong)uVar31 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar61 >> 0x10) *
                          (short)(char)((ulong)uVar73 >> 0x10) +
                         (short)(char)((ulong)uVar66 >> 0x10) * (short)(char)((ulong)uVar74 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar65 >> 0x10) *
                          (short)(char)((ulong)uVar59 >> 0x10) +
                         (short)(char)((ulong)uVar48 >> 0x10) * (short)(char)((ulong)uVar41 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar75 >> 0x10) *
                          (short)(char)((ulong)uVar72 >> 0x10) +
                         (short)(char)((ulong)uVar77 >> 0x10) * (short)(char)((ulong)uVar49 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar33 >> 0x10) *
                         (short)(char)((ulong)uVar76 >> 0x10));
        auVar50._12_4_ =
             piVar16[0xb] +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x18) *
                          (short)(char)((ulong)uVar55 >> 0x18) +
                         (short)(char)((ulong)uVar47 >> 0x18) * (short)(char)((ulong)uVar31 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar61 >> 0x18) *
                          (short)(char)((ulong)uVar73 >> 0x18) +
                         (short)(char)((ulong)uVar66 >> 0x18) * (short)(char)((ulong)uVar74 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar65 >> 0x18) *
                          (short)(char)((ulong)uVar59 >> 0x18) +
                         (short)(char)((ulong)uVar48 >> 0x18) * (short)(char)((ulong)uVar41 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar75 >> 0x18) *
                          (short)(char)((ulong)uVar72 >> 0x18) +
                         (short)(char)((ulong)uVar77 >> 0x18) * (short)(char)((ulong)uVar49 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar33 >> 0x18) *
                         (short)(char)((ulong)uVar76 >> 0x18));
        auVar44 = NEON_scvtf(auVar43,4);
        auVar34._0_4_ =
             (int)*(undefined8 *)(piVar16 + 0xc) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x20) *
                          (short)(char)((ulong)uVar55 >> 0x20) +
                         (short)(char)((ulong)uVar47 >> 0x20) * (short)(char)((ulong)uVar31 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar61 >> 0x20) *
                          (short)(char)((ulong)uVar73 >> 0x20) +
                         (short)(char)((ulong)uVar66 >> 0x20) * (short)(char)((ulong)uVar74 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar65 >> 0x20) *
                          (short)(char)((ulong)uVar59 >> 0x20) +
                         (short)(char)((ulong)uVar48 >> 0x20) * (short)(char)((ulong)uVar41 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar75 >> 0x20) *
                          (short)(char)((ulong)uVar72 >> 0x20) +
                         (short)(char)((ulong)uVar77 >> 0x20) * (short)(char)((ulong)uVar49 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar33 >> 0x20) *
                         (short)(char)((ulong)uVar76 >> 0x20));
        auVar34._4_4_ =
             (int)((ulong)*(undefined8 *)(piVar16 + 0xc) >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x28) *
                          (short)(char)((ulong)uVar55 >> 0x28) +
                         (short)(char)((ulong)uVar47 >> 0x28) * (short)(char)((ulong)uVar31 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar61 >> 0x28) *
                          (short)(char)((ulong)uVar73 >> 0x28) +
                         (short)(char)((ulong)uVar66 >> 0x28) * (short)(char)((ulong)uVar74 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar65 >> 0x28) *
                          (short)(char)((ulong)uVar59 >> 0x28) +
                         (short)(char)((ulong)uVar48 >> 0x28) * (short)(char)((ulong)uVar41 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar75 >> 0x28) *
                          (short)(char)((ulong)uVar72 >> 0x28) +
                         (short)(char)((ulong)uVar77 >> 0x28) * (short)(char)((ulong)uVar49 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar33 >> 0x28) *
                         (short)(char)((ulong)uVar76 >> 0x28));
        auVar34._8_4_ =
             (int)*(undefined8 *)(piVar16 + 0xe) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x30) *
                          (short)(char)((ulong)uVar55 >> 0x30) +
                         (short)(char)((ulong)uVar47 >> 0x30) * (short)(char)((ulong)uVar31 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar61 >> 0x30) *
                          (short)(char)((ulong)uVar73 >> 0x30) +
                         (short)(char)((ulong)uVar66 >> 0x30) * (short)(char)((ulong)uVar74 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar65 >> 0x30) *
                          (short)(char)((ulong)uVar59 >> 0x30) +
                         (short)(char)((ulong)uVar48 >> 0x30) * (short)(char)((ulong)uVar41 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar75 >> 0x30) *
                          (short)(char)((ulong)uVar72 >> 0x30) +
                         (short)(char)((ulong)uVar77 >> 0x30) * (short)(char)((ulong)uVar49 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar33 >> 0x30) *
                         (short)(char)((ulong)uVar76 >> 0x30));
        auVar34._12_4_ =
             (int)((ulong)*(undefined8 *)(piVar16 + 0xe) >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x38) *
                          (short)(char)((ulong)uVar55 >> 0x38) +
                         (short)(char)((ulong)uVar47 >> 0x38) * (short)(char)((ulong)uVar31 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar61 >> 0x38) *
                          (short)(char)((ulong)uVar73 >> 0x38) +
                         (short)(char)((ulong)uVar66 >> 0x38) * (short)(char)((ulong)uVar74 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar65 >> 0x38) *
                          (short)(char)((ulong)uVar59 >> 0x38) +
                         (short)(char)((ulong)uVar48 >> 0x38) * (short)(char)((ulong)uVar41 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar75 >> 0x38) *
                          (short)(char)((ulong)uVar72 >> 0x38) +
                         (short)(char)((ulong)uVar77 >> 0x38) * (short)(char)((ulong)uVar49 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar33 >> 0x38) *
                         (short)(char)((ulong)uVar76 >> 0x38));
        auVar26 = NEON_scvtf(auVar25,4);
        auVar51 = NEON_scvtf(auVar50,4);
        auVar35 = NEON_scvtf(auVar34,4);
        auVar45._0_8_ =
             CONCAT44((int)((float)((ulong)*(undefined8 *)(piVar16 + 0x34) >> 0x20) * auVar44._4_4_)
                      ,(int)((float)*(undefined8 *)(piVar16 + 0x34) * auVar44._0_4_));
        auVar45._8_4_ = (int)((float)*(undefined8 *)(piVar16 + 0x36) * auVar44._8_4_);
        auVar45._12_4_ =
             (int)((float)((ulong)*(undefined8 *)(piVar16 + 0x36) >> 0x20) * auVar44._12_4_);
        auVar27._0_4_ = (int)((float)*(undefined8 *)(piVar16 + 0x38) * auVar26._0_4_);
        auVar27._4_4_ =
             (int)((float)((ulong)*(undefined8 *)(piVar16 + 0x38) >> 0x20) * auVar26._4_4_);
        auVar27._8_4_ = (int)((float)*(undefined8 *)(piVar16 + 0x3a) * auVar26._8_4_);
        auVar27._12_4_ =
             (int)((float)((ulong)*(undefined8 *)(piVar16 + 0x3a) >> 0x20) * auVar26._12_4_);
        auVar52._0_8_ =
             CONCAT44((int)((float)((ulong)*(undefined8 *)(piVar16 + 0x3c) >> 0x20) * auVar51._4_4_)
                      ,(int)((float)*(undefined8 *)(piVar16 + 0x3c) * auVar51._0_4_));
        auVar52._8_4_ = (int)((float)*(undefined8 *)(piVar16 + 0x3e) * auVar51._8_4_);
        auVar52._12_4_ =
             (int)((float)((ulong)*(undefined8 *)(piVar16 + 0x3e) >> 0x20) * auVar51._12_4_);
        auVar46._8_8_ = auVar45._8_8_;
        auVar46._0_8_ = NEON_sqxtn(auVar45._0_8_,auVar45,4);
        auVar36._0_4_ = (int)((float)*(undefined8 *)(piVar16 + 0x40) * auVar35._0_4_);
        auVar36._4_4_ =
             (int)((float)((ulong)*(undefined8 *)(piVar16 + 0x40) >> 0x20) * auVar35._4_4_);
        auVar36._8_4_ = (int)((float)*(undefined8 *)(piVar16 + 0x42) * auVar35._8_4_);
        auVar36._12_4_ =
             (int)((float)((ulong)*(undefined8 *)(piVar16 + 0x42) >> 0x20) * auVar35._12_4_);
        auVar53._8_8_ = auVar52._8_8_;
        auVar53._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
        auVar35 = NEON_sqxtn2(auVar46,auVar27,4);
        auVar44 = NEON_sqxtn2(auVar53,auVar36,4);
        auVar26._2_2_ = uVar19;
        auVar26._0_2_ = uVar19;
        auVar26._4_2_ = uVar19;
        auVar26._6_2_ = uVar19;
        auVar26._8_2_ = uVar19;
        auVar26._10_2_ = uVar19;
        auVar26._12_2_ = uVar19;
        auVar26._14_2_ = uVar19;
        auVar26 = NEON_sqadd(auVar35,auVar26,2);
        auVar35._2_2_ = uVar19;
        auVar35._0_2_ = uVar19;
        auVar35._4_2_ = uVar19;
        auVar35._6_2_ = uVar19;
        auVar35._8_2_ = uVar19;
        auVar35._10_2_ = uVar19;
        auVar35._12_2_ = uVar19;
        auVar35._14_2_ = uVar19;
        auVar35 = NEON_sqadd(auVar44,auVar35,2);
        auVar28._8_8_ = auVar26._8_8_;
        auVar28._0_8_ = NEON_sqxtn(auVar26._0_8_,auVar26,2);
        auVar26 = NEON_sqxtn2(auVar28,auVar35,2);
        auVar44[1] = uVar20;
        auVar44[0] = uVar20;
        auVar44[2] = uVar20;
        auVar44[3] = uVar20;
        auVar44[4] = uVar20;
        auVar44[5] = uVar20;
        auVar44[6] = uVar20;
        auVar44[7] = uVar20;
        auVar44[8] = uVar20;
        auVar44[9] = uVar20;
        auVar44[10] = uVar20;
        auVar44[0xb] = uVar20;
        auVar44[0xc] = uVar20;
        auVar44[0xd] = uVar20;
        auVar44[0xe] = uVar20;
        auVar44[0xf] = uVar20;
        auVar26 = NEON_smax(auVar26,auVar44,1);
        auVar51[1] = uVar21;
        auVar51[0] = uVar21;
        auVar51[2] = uVar21;
        auVar51[3] = uVar21;
        auVar51[4] = uVar21;
        auVar51[5] = uVar21;
        auVar51[6] = uVar21;
        auVar51[7] = uVar21;
        auVar51[8] = uVar21;
        auVar51[9] = uVar21;
        auVar51[10] = uVar21;
        auVar51[0xb] = uVar21;
        auVar51[0xc] = uVar21;
        auVar51[0xd] = uVar21;
        auVar51[0xe] = uVar21;
        auVar51[0xf] = uVar21;
        auVar26 = NEON_smin(auVar26,auVar51,1);
        piVar16 = piVar16 + 0x44;
        ((undefined8 *)((long)param_5 + lVar17))[1] = auVar26._8_8_;
        *(undefined8 *)((long)param_5 + lVar17) = auVar26._0_8_;
        lVar17 = lVar17 + 0x10;
      } while (0xf < uVar5);
      param_5 = (undefined2 *)((long)param_5 + lVar17);
      lVar7 = lVar7 + lVar17;
      lVar8 = lVar8 + lVar17;
      lVar9 = lVar9 + lVar17;
      lVar10 = lVar10 + lVar17;
      lVar11 = lVar11 + lVar17;
      lVar12 = lVar12 + lVar17;
      lVar13 = lVar13 + lVar17;
      lVar14 = lVar14 + lVar17;
      lVar15 = lVar15 + lVar17;
    }
    if (uVar5 != 0) {
      lVar17 = 0;
      uVar6 = uVar5;
      lVar4 = 0x40;
      do {
        lVar18 = lVar4;
        puVar1 = (undefined8 *)((long)piVar16 + lVar18);
        uVar22 = *(undefined8 *)(lVar7 + lVar18 + -0x40);
        uVar31 = *(undefined8 *)(lVar8 + lVar18 + -0x40);
        uVar48 = puVar1[2];
        uVar32 = *(undefined8 *)(lVar9 + lVar18 + -0x40);
        uVar40 = *(undefined8 *)(lVar10 + lVar18 + -0x40);
        uVar56 = *puVar1;
        uVar49 = puVar1[6];
        uVar41 = *(undefined8 *)(lVar11 + lVar18 + -0x40);
        uVar42 = *(undefined8 *)(lVar12 + lVar18 + -0x40);
        uVar23 = puVar1[4];
        uVar54 = puVar1[10];
        uVar57 = puVar1[8];
        uVar47 = *(undefined8 *)(lVar13 + lVar18 + -0x40);
        puVar2 = (undefined8 *)((long)piVar16 + lVar17);
        uVar58 = *(undefined8 *)(lVar14 + lVar18 + -0x40);
        uVar24 = puVar1[0xe];
        uVar33 = puVar1[0xc];
        uVar55 = *(undefined8 *)(lVar15 + lVar18 + -0x40);
        uVar59 = puVar1[0x10];
        auVar37._0_4_ =
             (int)*puVar2 +
             (int)(short)((short)(char)uVar31 * (short)(char)uVar48 +
                         (short)(char)uVar22 * (short)(char)uVar56) +
             (int)(short)((short)(char)uVar40 * (short)(char)uVar49 +
                         (short)(char)uVar32 * (short)(char)uVar23) +
             (int)(short)((short)(char)uVar42 * (short)(char)uVar54 +
                         (short)(char)uVar41 * (short)(char)uVar57) +
             (int)(short)((short)(char)uVar58 * (short)(char)uVar24 +
                         (short)(char)uVar47 * (short)(char)uVar33) +
             (int)(short)((short)(char)uVar55 * (short)(char)uVar59);
        auVar37._4_4_ =
             (int)((ulong)*puVar2 >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar31 >> 8) * (short)(char)((ulong)uVar48 >> 8) +
                         (short)(char)((ulong)uVar22 >> 8) * (short)(char)((ulong)uVar56 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar40 >> 8) * (short)(char)((ulong)uVar49 >> 8) +
                         (short)(char)((ulong)uVar32 >> 8) * (short)(char)((ulong)uVar23 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar42 >> 8) * (short)(char)((ulong)uVar54 >> 8) +
                         (short)(char)((ulong)uVar41 >> 8) * (short)(char)((ulong)uVar57 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar58 >> 8) * (short)(char)((ulong)uVar24 >> 8) +
                         (short)(char)((ulong)uVar47 >> 8) * (short)(char)((ulong)uVar33 >> 8)) +
             (int)(short)((short)(char)((ulong)uVar55 >> 8) * (short)(char)((ulong)uVar59 >> 8));
        auVar37._8_4_ =
             (int)puVar2[1] +
             (int)(short)((short)(char)((ulong)uVar31 >> 0x10) *
                          (short)(char)((ulong)uVar48 >> 0x10) +
                         (short)(char)((ulong)uVar22 >> 0x10) * (short)(char)((ulong)uVar56 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar40 >> 0x10) *
                          (short)(char)((ulong)uVar49 >> 0x10) +
                         (short)(char)((ulong)uVar32 >> 0x10) * (short)(char)((ulong)uVar23 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar42 >> 0x10) *
                          (short)(char)((ulong)uVar54 >> 0x10) +
                         (short)(char)((ulong)uVar41 >> 0x10) * (short)(char)((ulong)uVar57 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x10) *
                          (short)(char)((ulong)uVar24 >> 0x10) +
                         (short)(char)((ulong)uVar47 >> 0x10) * (short)(char)((ulong)uVar33 >> 0x10)
                         ) +
             (int)(short)((short)(char)((ulong)uVar55 >> 0x10) *
                         (short)(char)((ulong)uVar59 >> 0x10));
        auVar37._12_4_ =
             (int)((ulong)puVar2[1] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar31 >> 0x18) *
                          (short)(char)((ulong)uVar48 >> 0x18) +
                         (short)(char)((ulong)uVar22 >> 0x18) * (short)(char)((ulong)uVar56 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar40 >> 0x18) *
                          (short)(char)((ulong)uVar49 >> 0x18) +
                         (short)(char)((ulong)uVar32 >> 0x18) * (short)(char)((ulong)uVar23 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar42 >> 0x18) *
                          (short)(char)((ulong)uVar54 >> 0x18) +
                         (short)(char)((ulong)uVar41 >> 0x18) * (short)(char)((ulong)uVar57 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x18) *
                          (short)(char)((ulong)uVar24 >> 0x18) +
                         (short)(char)((ulong)uVar47 >> 0x18) * (short)(char)((ulong)uVar33 >> 0x18)
                         ) +
             (int)(short)((short)(char)((ulong)uVar55 >> 0x18) *
                         (short)(char)((ulong)uVar59 >> 0x18));
        auVar29._0_4_ =
             (int)puVar2[2] +
             (int)(short)((short)(char)((ulong)uVar31 >> 0x20) *
                          (short)(char)((ulong)uVar48 >> 0x20) +
                         (short)(char)((ulong)uVar22 >> 0x20) * (short)(char)((ulong)uVar56 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar40 >> 0x20) *
                          (short)(char)((ulong)uVar49 >> 0x20) +
                         (short)(char)((ulong)uVar32 >> 0x20) * (short)(char)((ulong)uVar23 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar42 >> 0x20) *
                          (short)(char)((ulong)uVar54 >> 0x20) +
                         (short)(char)((ulong)uVar41 >> 0x20) * (short)(char)((ulong)uVar57 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x20) *
                          (short)(char)((ulong)uVar24 >> 0x20) +
                         (short)(char)((ulong)uVar47 >> 0x20) * (short)(char)((ulong)uVar33 >> 0x20)
                         ) +
             (int)(short)((short)(char)((ulong)uVar55 >> 0x20) *
                         (short)(char)((ulong)uVar59 >> 0x20));
        auVar29._4_4_ =
             (int)((ulong)puVar2[2] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar31 >> 0x28) *
                          (short)(char)((ulong)uVar48 >> 0x28) +
                         (short)(char)((ulong)uVar22 >> 0x28) * (short)(char)((ulong)uVar56 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar40 >> 0x28) *
                          (short)(char)((ulong)uVar49 >> 0x28) +
                         (short)(char)((ulong)uVar32 >> 0x28) * (short)(char)((ulong)uVar23 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar42 >> 0x28) *
                          (short)(char)((ulong)uVar54 >> 0x28) +
                         (short)(char)((ulong)uVar41 >> 0x28) * (short)(char)((ulong)uVar57 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x28) *
                          (short)(char)((ulong)uVar24 >> 0x28) +
                         (short)(char)((ulong)uVar47 >> 0x28) * (short)(char)((ulong)uVar33 >> 0x28)
                         ) +
             (int)(short)((short)(char)((ulong)uVar55 >> 0x28) *
                         (short)(char)((ulong)uVar59 >> 0x28));
        auVar29._8_4_ =
             (int)puVar2[3] +
             (int)(short)((short)(char)((ulong)uVar31 >> 0x30) *
                          (short)(char)((ulong)uVar48 >> 0x30) +
                         (short)(char)((ulong)uVar22 >> 0x30) * (short)(char)((ulong)uVar56 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar40 >> 0x30) *
                          (short)(char)((ulong)uVar49 >> 0x30) +
                         (short)(char)((ulong)uVar32 >> 0x30) * (short)(char)((ulong)uVar23 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar42 >> 0x30) *
                          (short)(char)((ulong)uVar54 >> 0x30) +
                         (short)(char)((ulong)uVar41 >> 0x30) * (short)(char)((ulong)uVar57 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x30) *
                          (short)(char)((ulong)uVar24 >> 0x30) +
                         (short)(char)((ulong)uVar47 >> 0x30) * (short)(char)((ulong)uVar33 >> 0x30)
                         ) +
             (int)(short)((short)(char)((ulong)uVar55 >> 0x30) *
                         (short)(char)((ulong)uVar59 >> 0x30));
        auVar29._12_4_ =
             (int)((ulong)puVar2[3] >> 0x20) +
             (int)(short)((short)(char)((ulong)uVar31 >> 0x38) *
                          (short)(char)((ulong)uVar48 >> 0x38) +
                         (short)(char)((ulong)uVar22 >> 0x38) * (short)(char)((ulong)uVar56 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar40 >> 0x38) *
                          (short)(char)((ulong)uVar49 >> 0x38) +
                         (short)(char)((ulong)uVar32 >> 0x38) * (short)(char)((ulong)uVar23 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar42 >> 0x38) *
                          (short)(char)((ulong)uVar54 >> 0x38) +
                         (short)(char)((ulong)uVar41 >> 0x38) * (short)(char)((ulong)uVar57 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar58 >> 0x38) *
                          (short)(char)((ulong)uVar24 >> 0x38) +
                         (short)(char)((ulong)uVar47 >> 0x38) * (short)(char)((ulong)uVar33 >> 0x38)
                         ) +
             (int)(short)((short)(char)((ulong)uVar55 >> 0x38) *
                         (short)(char)((ulong)uVar59 >> 0x38));
        auVar35 = NEON_scvtf(auVar37,4);
        auVar26 = NEON_scvtf(auVar29,4);
        auVar38._0_8_ =
             CONCAT44((int)((float)((ulong)puVar2[0x1a] >> 0x20) * auVar35._4_4_),
                      (int)((float)puVar2[0x1a] * auVar35._0_4_));
        auVar38._8_4_ = (int)((float)puVar2[0x1b] * auVar35._8_4_);
        auVar38._12_4_ = (int)((float)((ulong)puVar2[0x1b] >> 0x20) * auVar35._12_4_);
        auVar30._0_4_ = (int)((float)puVar2[0x1c] * auVar26._0_4_);
        auVar30._4_4_ = (int)((float)((ulong)puVar2[0x1c] >> 0x20) * auVar26._4_4_);
        auVar30._8_4_ = (int)((float)puVar2[0x1d] * auVar26._8_4_);
        auVar30._12_4_ = (int)((float)((ulong)puVar2[0x1d] >> 0x20) * auVar26._12_4_);
        auVar39._8_8_ = auVar38._8_8_;
        auVar39._0_8_ = NEON_sqxtn(auVar38._0_8_,auVar38,4);
        auVar26 = NEON_sqxtn2(auVar39,auVar30,4);
        auVar3._2_2_ = uVar19;
        auVar3._0_2_ = uVar19;
        auVar3._4_2_ = uVar19;
        auVar3._6_2_ = uVar19;
        auVar3._8_2_ = uVar19;
        auVar3._10_2_ = uVar19;
        auVar3._12_2_ = uVar19;
        auVar3._14_2_ = uVar19;
        auVar26 = NEON_sqadd(auVar26,auVar3,2);
        uVar22 = NEON_sqxtn(auVar26._0_8_,auVar26,2);
        uVar22 = NEON_smax(uVar22,CONCAT17(uVar20,CONCAT16(uVar20,CONCAT15(uVar20,CONCAT14(uVar20,
                                                  CONCAT13(uVar20,CONCAT12(uVar20,CONCAT11(uVar20,
                                                  uVar20))))))),1);
        uVar22 = NEON_smin(uVar22,CONCAT17(uVar21,CONCAT16(uVar21,CONCAT15(uVar21,CONCAT14(uVar21,
                                                  CONCAT13(uVar21,CONCAT12(uVar21,CONCAT11(uVar21,
                                                  uVar21))))))),1);
        if (uVar6 < 8) {
          if (((uint)uVar6 >> 2 & 1) == 0) {
            lVar7 = -0x40;
          }
          else {
            *(int *)((long)param_5 + lVar18 + -0x40) = (int)uVar22;
            lVar7 = -0x3c;
            uVar22 = NEON_ext(uVar22,uVar22,4,1);
          }
          param_5 = (undefined2 *)((long)param_5 + lVar7 + lVar18);
          if (((uint)uVar6 >> 1 & 1) != 0) {
            *param_5 = (short)uVar22;
            param_5 = param_5 + 1;
            uVar22 = NEON_ext(uVar22,uVar22,2,1);
          }
          if ((uVar6 & 1) != 0) {
            *(char *)param_5 = (char)uVar22;
            param_5 = (undefined2 *)((long)param_5 + 1);
          }
          goto LAB_018514cc;
        }
        *(undefined8 *)((long)param_5 + lVar18 + -0x40) = uVar22;
        uVar6 = uVar6 - 8;
        lVar17 = lVar17 + 0x20;
        lVar4 = lVar18 + 8;
      } while ((lVar18 + 8) - uVar5 != 0x40);
      param_5 = (undefined2 *)((long)param_5 + lVar18 + -0x38);
    }
LAB_018514cc:
    param_3 = (long *)((long)param_3 + param_6);
    param_2 = param_2 + -1;
    param_5 = (undefined2 *)((long)param_5 + param_7);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 01851660  FUN_01851660  size=108

void FUN_01851660(ulong param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  
  pfVar4 = param_2;
  piVar5 = param_3;
  if (0x1f < param_1) {
    do {
      param_2 = pfVar4 + 8;
      fVar1 = *pfVar4;
      fVar2 = pfVar4[1];
      fVar3 = pfVar4[3];
      uVar8 = *(undefined8 *)(pfVar4 + 6);
      uVar7 = *(undefined8 *)(pfVar4 + 4);
      param_1 = param_1 - 0x20;
      param_3 = piVar5 + 8;
      piVar5[4] = (int)pfVar4[2];
      piVar5[5] = (int)fVar3;
      *piVar5 = (int)fVar1;
      piVar5[1] = (int)fVar2;
      *(ulong *)(piVar5 + 6) = CONCAT44((int)(float)((ulong)uVar8 >> 0x20),(int)(float)uVar8);
      *(ulong *)(piVar5 + 4) = CONCAT44((int)(float)((ulong)uVar7 >> 0x20),(int)(float)uVar7);
      pfVar4 = param_2;
      piVar5 = param_3;
    } while (0x1f < param_1);
  }
  for (; 0xf < param_1; param_1 = param_1 - 0x10) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[3];
    param_3[4] = (int)param_2[2];
    param_3[5] = (int)fVar3;
    *param_3 = (int)fVar1;
    param_3[1] = (int)fVar2;
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  if (param_1 != 0) {
    auVar6._0_8_ = CONCAT44((int)param_2[1],(int)*param_2);
    auVar6._8_4_ = (int)param_2[2];
    auVar6._12_4_ = (int)param_2[3];
    piVar5 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      piVar5 = param_3 + 2;
      *(undefined8 *)param_3 = auVar6._0_8_;
      auVar6 = NEON_ext(auVar6,auVar6,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *piVar5 = auVar6._0_4_;
      return;
    }
  }
  return;
}


// ==== 018516cc  FUN_018516cc  size=108

void FUN_018516cc(ulong param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  
  pfVar4 = param_2;
  piVar5 = param_3;
  if (0x1f < param_1) {
    do {
      param_2 = pfVar4 + 8;
      fVar1 = *pfVar4;
      fVar2 = pfVar4[1];
      fVar3 = pfVar4[3];
      uVar8 = *(undefined8 *)(pfVar4 + 6);
      uVar7 = *(undefined8 *)(pfVar4 + 4);
      param_1 = param_1 - 0x20;
      param_3 = piVar5 + 8;
      piVar5[4] = (int)pfVar4[2];
      piVar5[5] = (int)fVar3;
      *piVar5 = (int)fVar1;
      piVar5[1] = (int)fVar2;
      *(ulong *)(piVar5 + 6) = CONCAT44((int)(float)((ulong)uVar8 >> 0x20),(int)(float)uVar8);
      *(ulong *)(piVar5 + 4) = CONCAT44((int)(float)((ulong)uVar7 >> 0x20),(int)(float)uVar7);
      pfVar4 = param_2;
      piVar5 = param_3;
    } while (0x1f < param_1);
  }
  for (; 0xf < param_1; param_1 = param_1 - 0x10) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[3];
    param_3[4] = (int)param_2[2];
    param_3[5] = (int)fVar3;
    *param_3 = (int)fVar1;
    param_3[1] = (int)fVar2;
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  if (param_1 != 0) {
    auVar6._0_8_ = CONCAT44((int)param_2[1],(int)*param_2);
    auVar6._8_4_ = (int)param_2[2];
    auVar6._12_4_ = (int)param_2[3];
    piVar5 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      piVar5 = param_3 + 2;
      *(undefined8 *)param_3 = auVar6._0_8_;
      auVar6 = NEON_ext(auVar6,auVar6,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *piVar5 = auVar6._0_4_;
      return;
    }
  }
  return;
}


// ==== 01851738  FUN_01851738  size=108

void FUN_01851738(ulong param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  
  pfVar4 = param_2;
  piVar5 = param_3;
  if (0x1f < param_1) {
    do {
      param_2 = pfVar4 + 8;
      fVar1 = *pfVar4;
      fVar2 = pfVar4[1];
      fVar3 = pfVar4[3];
      uVar8 = *(undefined8 *)(pfVar4 + 6);
      uVar7 = *(undefined8 *)(pfVar4 + 4);
      param_1 = param_1 - 0x20;
      param_3 = piVar5 + 8;
      piVar5[4] = (int)pfVar4[2];
      piVar5[5] = (int)fVar3;
      *piVar5 = (int)fVar1;
      piVar5[1] = (int)fVar2;
      *(ulong *)(piVar5 + 6) = CONCAT44((int)(float)((ulong)uVar8 >> 0x20),(int)(float)uVar8);
      *(ulong *)(piVar5 + 4) = CONCAT44((int)(float)((ulong)uVar7 >> 0x20),(int)(float)uVar7);
      pfVar4 = param_2;
      piVar5 = param_3;
    } while (0x1f < param_1);
  }
  for (; 0xf < param_1; param_1 = param_1 - 0x10) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[3];
    param_3[4] = (int)param_2[2];
    param_3[5] = (int)fVar3;
    *param_3 = (int)fVar1;
    param_3[1] = (int)fVar2;
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  if (param_1 != 0) {
    auVar6._0_8_ = CONCAT44((int)param_2[1],(int)*param_2);
    auVar6._8_4_ = (int)param_2[2];
    auVar6._12_4_ = (int)param_2[3];
    piVar5 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      piVar5 = param_3 + 2;
      *(undefined8 *)param_3 = auVar6._0_8_;
      auVar6 = NEON_ext(auVar6,auVar6,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *piVar5 = auVar6._0_4_;
      return;
    }
  }
  return;
}


// ==== 018517a4  FUN_018517a4  size=108

void FUN_018517a4(ulong param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  
  pfVar4 = param_2;
  piVar5 = param_3;
  if (0x1f < param_1) {
    do {
      param_2 = pfVar4 + 8;
      fVar1 = *pfVar4;
      fVar2 = pfVar4[1];
      fVar3 = pfVar4[3];
      uVar8 = *(undefined8 *)(pfVar4 + 6);
      uVar7 = *(undefined8 *)(pfVar4 + 4);
      param_1 = param_1 - 0x20;
      param_3 = piVar5 + 8;
      piVar5[4] = (int)pfVar4[2];
      piVar5[5] = (int)fVar3;
      *piVar5 = (int)fVar1;
      piVar5[1] = (int)fVar2;
      *(ulong *)(piVar5 + 6) = CONCAT44((int)(float)((ulong)uVar8 >> 0x20),(int)(float)uVar8);
      *(ulong *)(piVar5 + 4) = CONCAT44((int)(float)((ulong)uVar7 >> 0x20),(int)(float)uVar7);
      pfVar4 = param_2;
      piVar5 = param_3;
    } while (0x1f < param_1);
  }
  for (; 0xf < param_1; param_1 = param_1 - 0x10) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[3];
    param_3[4] = (int)param_2[2];
    param_3[5] = (int)fVar3;
    *param_3 = (int)fVar1;
    param_3[1] = (int)fVar2;
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  if (param_1 != 0) {
    auVar6._0_8_ = CONCAT44((int)param_2[1],(int)*param_2);
    auVar6._8_4_ = (int)param_2[2];
    auVar6._12_4_ = (int)param_2[3];
    piVar5 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      piVar5 = param_3 + 2;
      *(undefined8 *)param_3 = auVar6._0_8_;
      auVar6 = NEON_ext(auVar6,auVar6,8,1);
    }
    if (((uint)param_1 >> 2 & 1) != 0) {
      *piVar5 = auVar6._0_4_;
      return;
    }
  }
  return;
}


