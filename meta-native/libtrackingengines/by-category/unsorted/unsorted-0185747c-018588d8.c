// unsorted part 39 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0185747c  FUN_0185747c  [none]
//   01857974  FUN_01857974  [none]
//   01857ba0  FUN_01857ba0  [none]
//   01857dc8  FUN_01857dc8  [none]
//   0185802c  FUN_0185802c  [none]
//   01858214  FUN_01858214  [none]
//   01858440  FUN_01858440  [none]
//   018585bc  FUN_018585bc  [none]
//   0185873c  FUN_0185873c  [none]
//   018588d8  FUN_018588d8  [none]

// ==== 0185747c  FUN_0185747c  size=1272

void FUN_0185747c(long param_1,long param_2,ulong param_3,long *param_4,long param_5,
                 undefined1 (*param_6) [16],undefined1 (*param_7) [16],undefined8 *param_8,
                 undefined8 *param_9,long param_10,long param_11)

{
  long lVar1;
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
  undefined1 auVar18 [16];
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
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 (*pauVar59) [12];
  undefined1 (*pauVar60) [16];
  undefined1 (*pauVar61) [16];
  undefined1 (*pauVar62) [12];
  undefined1 (*pauVar63) [16];
  ulong uVar64;
  long *plVar65;
  ulong uVar66;
  ulong uVar67;
  undefined1 (*pauVar68) [16];
  undefined1 (*pauVar69) [16];
  undefined1 (*pauVar70) [16];
  undefined1 (*pauVar71) [16];
  undefined1 (*pauVar72) [12];
  undefined1 (*pauVar73) [16];
  undefined1 (*pauVar74) [12];
  undefined1 (*pauVar75) [12];
  long lVar76;
  undefined1 (*pauVar77) [16];
  undefined1 (*pauVar78) [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined4 uVar85;
  float fVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar94;
  int iVar95;
  undefined1 auVar92 [16];
  int iVar96;
  undefined1 auVar93 [16];
  uint5 uVar97;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  uint5 uVar104;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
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
  float fVar132;
  float fVar133;
  float fVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  float fVar138;
  int iVar139;
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  
  uVar64 = param_2 - 9;
  do {
    plVar65 = param_4 + 9;
    uVar67 = uVar64;
    if (param_3 == 0) {
      if (uVar64 < 9) goto LAB_01857714;
LAB_018576f4:
      auVar93._8_4_ = 9;
      auVar93._0_8_ = 0x900000009;
      auVar93._12_4_ = 9;
      do {
        uVar67 = uVar67 - 8;
        plVar65 = plVar65 + 8;
        auVar92._0_4_ = auVar93._0_4_ + 8;
        auVar92._4_4_ = auVar93._4_4_ + 8;
        auVar92._8_4_ = auVar93._8_4_ + 8;
        auVar92._12_4_ = auVar93._12_4_ + 8;
        auVar93 = auVar92;
      } while (8 < uVar67);
    }
    else {
      uVar66 = 0;
      pauVar59 = (undefined1 (*) [12])(param_4[4] + param_5);
      pauVar61 = (undefined1 (*) [16])(param_4[3] + param_5);
      pauVar68 = (undefined1 (*) [16])(param_4[8] + param_5);
      pauVar62 = (undefined1 (*) [12])(param_4[7] + param_5);
      pauVar70 = (undefined1 (*) [16])(param_4[6] + param_5);
      pauVar63 = (undefined1 (*) [16])(param_4[5] + param_5);
      pauVar60 = (undefined1 (*) [16])(param_4[2] + param_5);
      pauVar73 = (undefined1 (*) [16])(param_4[1] + param_5);
      pauVar71 = (undefined1 (*) [16])(*param_4 + param_5);
      pauVar69 = param_6;
      pauVar77 = param_7;
      do {
        auVar92 = *pauVar71;
        auVar127 = *pauVar73;
        auVar141 = *pauVar60;
        auVar2 = *pauVar61;
        fVar86 = (float)((ulong)*(undefined8 *)(*pauVar59 + 8) >> 0x20);
        auVar128._0_4_ = -(uint)(auVar92._0_4_ < auVar127._0_4_);
        auVar128._4_4_ = -(uint)(auVar92._4_4_ < auVar127._4_4_);
        auVar128._8_4_ = -(uint)(auVar92._8_4_ < auVar127._8_4_);
        auVar128._12_4_ = -(uint)(auVar92._12_4_ < auVar127._12_4_);
        auVar92 = auVar92 ^ (auVar92 ^ auVar127) & auVar128;
        auVar98._0_4_ = -(uint)(auVar92._0_4_ < auVar141._0_4_);
        auVar98._4_4_ = -(uint)(auVar92._4_4_ < auVar141._4_4_);
        auVar98._8_4_ = -(uint)(auVar92._8_4_ < auVar141._8_4_);
        auVar98._12_4_ = -(uint)(auVar92._12_4_ < auVar141._12_4_);
        auVar92 = auVar92 ^ (auVar92 ^ auVar141) & auVar98;
        auVar127 = *pauVar63;
        uVar104 = CONCAT14((byte)auVar128._4_4_ & ~(byte)auVar98._4_4_,
                           (uint)((byte)auVar128._0_4_ & ~(byte)auVar98._0_4_ & 1)) & 0x1ffffffff;
        auVar129._0_4_ = -(uint)(auVar92._0_4_ < auVar2._0_4_);
        auVar129._4_4_ = -(uint)(auVar92._4_4_ < auVar2._4_4_);
        auVar129._8_4_ = -(uint)(auVar92._8_4_ < auVar2._8_4_);
        auVar129._12_4_ = -(uint)(auVar92._12_4_ < auVar2._12_4_);
        uVar97 = CONCAT14((byte)auVar98._4_4_,(uint)((byte)auVar98._0_4_ & 2)) & 0x2ffffffff;
        auVar92 = auVar92 ^ (auVar92 ^ auVar2) & auVar129;
        auVar3 = *pauVar70;
        auVar99[0] = (byte)uVar104 | (byte)uVar97;
        auVar99._1_3_ = 0;
        auVar99[4] = (byte)(uVar104 >> 0x20) | (byte)(uVar97 >> 0x20);
        auVar99._5_3_ = 0;
        auVar99[8] = (byte)auVar128._8_4_ & ~(byte)auVar98._8_4_ & 1 | (byte)auVar98._8_4_ & 2;
        auVar99._9_3_ = 0;
        auVar99[0xc] = (byte)auVar128._12_4_ & ~(byte)auVar98._12_4_ & 1 | (byte)auVar98._12_4_ & 2;
        auVar99._13_3_ = 0;
        auVar105._0_4_ = -(uint)(auVar92._0_4_ < (float)*(undefined8 *)*pauVar59);
        auVar105._4_4_ = -(uint)(auVar92._4_4_ < (float)((ulong)*(undefined8 *)*pauVar59 >> 0x20));
        auVar105._8_4_ = -(uint)(auVar92._8_4_ < (float)*(undefined8 *)(*pauVar59 + 8));
        auVar105._12_4_ = -(uint)(auVar92._12_4_ < fVar86);
        auVar141._8_4_ = 3;
        auVar141._0_8_ = 0x300000003;
        auVar141._12_4_ = 3;
        auVar99 = auVar99 ^ (auVar99 ^ auVar141) & auVar129;
        auVar14._12_4_ = fVar86;
        auVar14._0_12_ = *pauVar59;
        auVar92 = auVar92 ^ (auVar92 ^ auVar14) & auVar105;
        fVar86 = (float)((ulong)*(undefined8 *)(*pauVar62 + 8) >> 0x20);
        auVar2._8_4_ = 4;
        auVar2._0_8_ = 0x400000004;
        auVar2._12_4_ = 4;
        auVar99 = auVar99 ^ (auVar99 ^ auVar2) & auVar105;
        auVar106._0_4_ = -(uint)(auVar92._0_4_ < auVar127._0_4_);
        auVar106._4_4_ = -(uint)(auVar92._4_4_ < auVar127._4_4_);
        auVar106._8_4_ = -(uint)(auVar92._8_4_ < auVar127._8_4_);
        auVar106._12_4_ = -(uint)(auVar92._12_4_ < auVar127._12_4_);
        auVar92 = auVar92 ^ (auVar92 ^ auVar127) & auVar106;
        auVar127 = *pauVar68;
        auVar140._8_4_ = 5;
        auVar140._0_8_ = 0x500000005;
        auVar140._12_4_ = 5;
        auVar99 = auVar99 ^ (auVar99 ^ auVar140) & auVar106;
        auVar107._0_4_ = -(uint)(auVar92._0_4_ < auVar3._0_4_);
        auVar107._4_4_ = -(uint)(auVar92._4_4_ < auVar3._4_4_);
        auVar107._8_4_ = -(uint)(auVar92._8_4_ < auVar3._8_4_);
        auVar107._12_4_ = -(uint)(auVar92._12_4_ < auVar3._12_4_);
        auVar92 = auVar92 ^ (auVar92 ^ auVar3) & auVar107;
        auVar3._8_4_ = 6;
        auVar3._0_8_ = 0x600000006;
        auVar3._12_4_ = 6;
        auVar99 = auVar99 ^ (auVar99 ^ auVar3) & auVar107;
        auVar108._0_4_ = -(uint)(auVar92._0_4_ < (float)*(undefined8 *)*pauVar62);
        auVar108._4_4_ = -(uint)(auVar92._4_4_ < (float)((ulong)*(undefined8 *)*pauVar62 >> 0x20));
        auVar108._8_4_ = -(uint)(auVar92._8_4_ < (float)*(undefined8 *)(*pauVar62 + 8));
        auVar108._12_4_ = -(uint)(auVar92._12_4_ < fVar86);
        auVar18._12_4_ = fVar86;
        auVar18._0_12_ = *pauVar62;
        auVar92 = auVar92 ^ (auVar92 ^ auVar18) & auVar108;
        auVar4._8_4_ = 7;
        auVar4._0_8_ = 0x700000007;
        auVar4._12_4_ = 7;
        auVar99 = auVar99 ^ (auVar99 ^ auVar4) & auVar108;
        auVar109._0_4_ = -(uint)(auVar92._0_4_ < auVar127._0_4_);
        auVar109._4_4_ = -(uint)(auVar92._4_4_ < auVar127._4_4_);
        auVar109._8_4_ = -(uint)(auVar92._8_4_ < auVar127._8_4_);
        auVar109._12_4_ = -(uint)(auVar92._12_4_ < auVar127._12_4_);
        uVar66 = uVar66 + 4;
        auVar92 = auVar92 ^ (auVar92 ^ auVar127) & auVar109;
        auVar127._8_4_ = 8;
        auVar127._0_8_ = 0x800000008;
        auVar127._12_4_ = 8;
        auVar99 = auVar99 ^ (auVar99 ^ auVar127) & auVar109;
        *(long *)(*pauVar69 + 8) = auVar92._8_8_;
        *(long *)*pauVar69 = auVar92._0_8_;
        *(long *)(*pauVar77 + 8) = auVar99._8_8_;
        *(long *)*pauVar77 = auVar99._0_8_;
        pauVar59 = (undefined1 (*) [12])(pauVar59[1] + 4);
        pauVar61 = pauVar61 + 1;
        pauVar68 = pauVar68 + 1;
        pauVar62 = (undefined1 (*) [12])(pauVar62[1] + 4);
        pauVar70 = pauVar70 + 1;
        pauVar63 = pauVar63 + 1;
        pauVar60 = pauVar60 + 1;
        pauVar73 = pauVar73 + 1;
        pauVar71 = pauVar71 + 1;
        pauVar69 = pauVar69 + 1;
        pauVar77 = pauVar77 + 1;
      } while (uVar66 < param_3);
      if (uVar64 < 9) {
LAB_01857714:
        auVar92._8_4_ = 9;
        auVar92._0_8_ = 0x900000009;
        auVar92._12_4_ = 9;
      }
      else {
        if (param_3 == 0) goto LAB_018576f4;
        auVar92._8_4_ = 9;
        auVar92._0_8_ = 0x900000009;
        auVar92._12_4_ = 9;
        do {
          uVar66 = 0;
          iVar91 = auVar92._0_4_;
          auVar100._0_4_ = iVar91 + 1;
          iVar94 = auVar92._4_4_;
          auVar100._4_4_ = iVar94 + 1;
          iVar95 = auVar92._8_4_;
          auVar100._8_4_ = iVar95 + 1;
          iVar96 = auVar92._12_4_;
          auVar100._12_4_ = iVar96 + 1;
          auVar110._0_4_ = iVar91 + 2;
          auVar110._4_4_ = iVar94 + 2;
          auVar110._8_4_ = iVar95 + 2;
          auVar110._12_4_ = iVar96 + 2;
          auVar114._0_4_ = iVar91 + 3;
          auVar114._4_4_ = iVar94 + 3;
          auVar114._8_4_ = iVar95 + 3;
          auVar114._12_4_ = iVar96 + 3;
          auVar119._0_4_ = iVar91 + 5;
          auVar119._4_4_ = iVar94 + 5;
          auVar119._8_4_ = iVar95 + 5;
          auVar119._12_4_ = iVar96 + 5;
          auVar123._0_4_ = iVar91 + 6;
          auVar123._4_4_ = iVar94 + 6;
          auVar123._8_4_ = iVar95 + 6;
          auVar123._12_4_ = iVar96 + 6;
          pauVar59 = (undefined1 (*) [12])(plVar65[3] + param_5);
          pauVar62 = (undefined1 (*) [12])(plVar65[4] + param_5);
          pauVar61 = (undefined1 (*) [16])(*plVar65 + param_5);
          pauVar68 = (undefined1 (*) [16])(plVar65[1] + param_5);
          pauVar72 = (undefined1 (*) [12])(plVar65[2] + param_5);
          pauVar74 = (undefined1 (*) [12])(plVar65[5] + param_5);
          pauVar75 = (undefined1 (*) [12])(plVar65[6] + param_5);
          pauVar70 = (undefined1 (*) [16])(plVar65[7] + param_5);
          pauVar63 = param_6;
          pauVar60 = param_7;
          do {
            auVar127 = *pauVar61;
            auVar141 = *pauVar68;
            fVar86 = (float)((ulong)*(undefined8 *)(*pauVar72 + 8) >> 0x20);
            fVar132 = (float)((ulong)*(undefined8 *)(*pauVar59 + 8) >> 0x20);
            fVar133 = (float)((ulong)*(undefined8 *)(*pauVar62 + 8) >> 0x20);
            fVar134 = (float)((ulong)*(undefined8 *)(*pauVar74 + 8) >> 0x20);
            fVar138 = (float)((ulong)*(undefined8 *)(*pauVar75 + 8) >> 0x20);
            auVar140 = *pauVar70;
            auVar2 = *pauVar63;
            uVar85 = (undefined4)((ulong)*(undefined8 *)(*pauVar60 + 8) >> 0x20);
            uVar66 = uVar66 + 4;
            iVar87 = -(uint)(auVar2._0_4_ < auVar127._0_4_);
            iVar88 = -(uint)(auVar2._4_4_ < auVar127._4_4_);
            iVar89 = -(uint)(auVar2._8_4_ < auVar127._8_4_);
            iVar90 = -(uint)(auVar2._12_4_ < auVar127._12_4_);
            auVar10._4_4_ = iVar88;
            auVar10._0_4_ = iVar87;
            auVar10._8_4_ = iVar89;
            auVar10._12_4_ = iVar90;
            auVar127 = auVar127 ^ (auVar127 ^ auVar2) & ~auVar10;
            auVar79._12_4_ = iVar90;
            auVar79._8_4_ = iVar89;
            auVar79._4_4_ = iVar88;
            auVar79._0_4_ = iVar87;
            auVar5._12_4_ = uVar85;
            auVar5._0_12_ = *(undefined1 (*) [12])*pauVar60;
            auVar80._12_4_ = uVar85;
            auVar80._0_12_ = *(undefined1 (*) [12])*pauVar60;
            auVar80 = auVar80 ^ (auVar5 ^ auVar92) & auVar79;
            iVar87 = -(uint)(auVar127._0_4_ < auVar141._0_4_);
            iVar88 = -(uint)(auVar127._4_4_ < auVar141._4_4_);
            iVar89 = -(uint)(auVar127._8_4_ < auVar141._8_4_);
            iVar90 = -(uint)(auVar127._12_4_ < auVar141._12_4_);
            auVar6._4_4_ = iVar88;
            auVar6._0_4_ = iVar87;
            auVar6._8_4_ = iVar89;
            auVar6._12_4_ = iVar90;
            auVar127 = auVar127 ^ (auVar127 ^ auVar141) & auVar6;
            auVar130._12_4_ = iVar90;
            auVar130._8_4_ = iVar89;
            auVar130._4_4_ = iVar88;
            auVar130._0_4_ = iVar87;
            auVar80 = auVar80 ^ (auVar80 ^ auVar100) & auVar130;
            auVar81._0_4_ = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar72);
            auVar81._4_4_ =
                 -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar72 >> 0x20));
            auVar81._8_4_ = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar72 + 8));
            auVar81._12_4_ = -(uint)(auVar127._12_4_ < fVar86);
            auVar22._12_4_ = fVar86;
            auVar22._0_12_ = *pauVar72;
            auVar127 = auVar127 ^ (auVar127 ^ auVar22) & auVar81;
            iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar59);
            iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar59 >> 0x20));
            iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar59 + 8));
            iVar90 = -(uint)(auVar127._12_4_ < fVar132);
            auVar80 = auVar80 ^ (auVar80 ^ auVar110) & auVar81;
            auVar45._12_4_ = fVar132;
            auVar45._0_12_ = *pauVar59;
            auVar23._4_4_ = iVar88;
            auVar23._0_4_ = iVar87;
            auVar23._8_4_ = iVar89;
            auVar23._12_4_ = iVar90;
            auVar127 = auVar127 ^ (auVar127 ^ auVar45) & auVar23;
            auVar24._4_4_ = iVar88;
            auVar24._0_4_ = iVar87;
            auVar24._8_4_ = iVar89;
            auVar24._12_4_ = iVar90;
            auVar80 = auVar80 ^ (auVar80 ^ auVar114) & auVar24;
            iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar62);
            iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar62 >> 0x20));
            iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar62 + 8));
            iVar90 = -(uint)(auVar127._12_4_ < fVar133);
            auVar48._12_4_ = fVar133;
            auVar48._0_12_ = *pauVar62;
            auVar25._4_4_ = iVar88;
            auVar25._0_4_ = iVar87;
            auVar25._8_4_ = iVar89;
            auVar25._12_4_ = iVar90;
            auVar127 = auVar127 ^ (auVar127 ^ auVar48) & auVar25;
            auVar15._4_4_ = iVar94 + 4;
            auVar15._0_4_ = iVar91 + 4;
            auVar15._8_4_ = iVar95 + 4;
            auVar15._12_4_ = iVar96 + 4;
            auVar26._4_4_ = iVar88;
            auVar26._0_4_ = iVar87;
            auVar26._8_4_ = iVar89;
            auVar26._12_4_ = iVar90;
            auVar80 = auVar80 ^ (auVar80 ^ auVar15) & auVar26;
            iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar74);
            iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar74 >> 0x20));
            iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar74 + 8));
            iVar90 = -(uint)(auVar127._12_4_ < fVar134);
            auVar51._12_4_ = fVar134;
            auVar51._0_12_ = *pauVar74;
            auVar27._4_4_ = iVar88;
            auVar27._0_4_ = iVar87;
            auVar27._8_4_ = iVar89;
            auVar27._12_4_ = iVar90;
            auVar127 = auVar127 ^ (auVar127 ^ auVar51) & auVar27;
            auVar28._4_4_ = iVar88;
            auVar28._0_4_ = iVar87;
            auVar28._8_4_ = iVar89;
            auVar28._12_4_ = iVar90;
            auVar80 = auVar80 ^ (auVar80 ^ auVar119) & auVar28;
            iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar75);
            iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar75 >> 0x20));
            iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar75 + 8));
            iVar90 = -(uint)(auVar127._12_4_ < fVar138);
            auVar54._12_4_ = fVar138;
            auVar54._0_12_ = *pauVar75;
            auVar29._4_4_ = iVar88;
            auVar29._0_4_ = iVar87;
            auVar29._8_4_ = iVar89;
            auVar29._12_4_ = iVar90;
            auVar127 = auVar127 ^ (auVar127 ^ auVar54) & auVar29;
            auVar30._4_4_ = iVar88;
            auVar30._0_4_ = iVar87;
            auVar30._8_4_ = iVar89;
            auVar30._12_4_ = iVar90;
            auVar80 = auVar80 ^ (auVar80 ^ auVar123) & auVar30;
            iVar87 = -(uint)(auVar127._0_4_ < auVar140._0_4_);
            iVar88 = -(uint)(auVar127._4_4_ < auVar140._4_4_);
            iVar89 = -(uint)(auVar127._8_4_ < auVar140._8_4_);
            iVar90 = -(uint)(auVar127._12_4_ < auVar140._12_4_);
            auVar31._4_4_ = iVar88;
            auVar31._0_4_ = iVar87;
            auVar31._8_4_ = iVar89;
            auVar31._12_4_ = iVar90;
            auVar127 = auVar127 ^ (auVar127 ^ auVar140) & auVar31;
            auVar19._4_4_ = iVar94 + 7;
            auVar19._0_4_ = iVar91 + 7;
            auVar19._8_4_ = iVar95 + 7;
            auVar19._12_4_ = iVar96 + 7;
            auVar32._4_4_ = iVar88;
            auVar32._0_4_ = iVar87;
            auVar32._8_4_ = iVar89;
            auVar32._12_4_ = iVar90;
            auVar80 = auVar80 ^ (auVar80 ^ auVar19) & auVar32;
            *(long *)(*pauVar63 + 8) = auVar127._8_8_;
            *(long *)*pauVar63 = auVar127._0_8_;
            *(long *)(*pauVar60 + 8) = auVar80._8_8_;
            *(long *)*pauVar60 = auVar80._0_8_;
            pauVar59 = (undefined1 (*) [12])(pauVar59[1] + 4);
            pauVar62 = (undefined1 (*) [12])(pauVar62[1] + 4);
            pauVar61 = pauVar61 + 1;
            pauVar68 = pauVar68 + 1;
            pauVar72 = (undefined1 (*) [12])(pauVar72[1] + 4);
            pauVar74 = (undefined1 (*) [12])(pauVar74[1] + 4);
            pauVar75 = (undefined1 (*) [12])(pauVar75[1] + 4);
            pauVar70 = pauVar70 + 1;
            pauVar63 = pauVar63 + 1;
            pauVar60 = pauVar60 + 1;
          } while (uVar66 < param_3);
          uVar67 = uVar67 - 8;
          plVar65 = plVar65 + 8;
          auVar92._0_4_ = iVar91 + 8;
          auVar92._4_4_ = iVar94 + 8;
          auVar92._8_4_ = iVar95 + 8;
          auVar92._12_4_ = iVar96 + 8;
        } while (8 < uVar67);
      }
    }
    pauVar61 = (undefined1 (*) [16])(*plVar65 + param_5);
    pauVar68 = pauVar61;
    if (1 < uVar67) {
      pauVar68 = (undefined1 (*) [16])(plVar65[1] + param_5);
    }
    pauVar70 = pauVar61;
    if (2 < uVar67) {
      pauVar70 = (undefined1 (*) [16])(plVar65[2] + param_5);
    }
    pauVar63 = pauVar61;
    if (3 < uVar67) {
      pauVar63 = (undefined1 (*) [16])(plVar65[3] + param_5);
    }
    pauVar60 = pauVar61;
    if (4 < uVar67) {
      pauVar60 = (undefined1 (*) [16])(plVar65[4] + param_5);
    }
    pauVar73 = pauVar61;
    if (5 < uVar67) {
      pauVar73 = (undefined1 (*) [16])(plVar65[5] + param_5);
    }
    pauVar71 = pauVar61;
    if (6 < uVar67) {
      pauVar71 = (undefined1 (*) [16])(plVar65[6] + param_5);
    }
    iVar91 = auVar92._0_4_;
    auVar124._0_4_ = iVar91 + 1;
    iVar94 = auVar92._4_4_;
    auVar124._4_4_ = iVar94 + 1;
    iVar95 = auVar92._8_4_;
    auVar124._8_4_ = iVar95 + 1;
    iVar96 = auVar92._12_4_;
    auVar124._12_4_ = iVar96 + 1;
    auVar120._0_4_ = iVar91 + 2;
    auVar120._4_4_ = iVar94 + 2;
    auVar120._8_4_ = iVar95 + 2;
    auVar120._12_4_ = iVar96 + 2;
    auVar115._0_4_ = iVar91 + 3;
    auVar115._4_4_ = iVar94 + 3;
    auVar115._8_4_ = iVar95 + 3;
    auVar115._12_4_ = iVar96 + 3;
    auVar111._0_4_ = iVar91 + 4;
    auVar111._4_4_ = iVar94 + 4;
    auVar111._8_4_ = iVar95 + 4;
    auVar111._12_4_ = iVar96 + 4;
    auVar101._0_4_ = iVar91 + 5;
    auVar101._4_4_ = iVar94 + 5;
    auVar101._8_4_ = iVar95 + 5;
    auVar101._12_4_ = iVar96 + 5;
    pauVar69 = (undefined1 (*) [16])(plVar65[7] + param_5);
    if (uVar67 != 8) {
      pauVar69 = pauVar61;
    }
    uVar67 = param_3;
    if (param_3 < 4) {
      pauVar77 = param_7;
      pauVar78 = param_6;
      if (param_3 != 0) goto LAB_0185789c;
    }
    else {
      lVar1 = 0;
      do {
        lVar76 = lVar1;
        auVar127 = *(undefined1 (*) [16])(*pauVar61 + lVar76);
        auVar141 = *(undefined1 (*) [16])(*param_6 + lVar76);
        auVar2 = *(undefined1 (*) [16])(*pauVar68 + lVar76);
        pauVar59 = (undefined1 (*) [12])(*param_7 + lVar76);
        uVar85 = (undefined4)((ulong)*(undefined8 *)(*pauVar59 + 8) >> 0x20);
        pauVar62 = (undefined1 (*) [12])(*pauVar70 + lVar76);
        fVar86 = (float)((ulong)*(undefined8 *)(*pauVar62 + 8) >> 0x20);
        iVar87 = -(uint)(auVar141._0_4_ < auVar127._0_4_);
        iVar88 = -(uint)(auVar141._4_4_ < auVar127._4_4_);
        iVar89 = -(uint)(auVar141._8_4_ < auVar127._8_4_);
        iVar90 = -(uint)(auVar141._12_4_ < auVar127._12_4_);
        auVar11._4_4_ = iVar88;
        auVar11._0_4_ = iVar87;
        auVar11._8_4_ = iVar89;
        auVar11._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar141) & ~auVar11;
        auVar82._12_4_ = iVar90;
        auVar82._8_4_ = iVar89;
        auVar82._4_4_ = iVar88;
        auVar82._0_4_ = iVar87;
        pauVar72 = (undefined1 (*) [12])(*pauVar63 + lVar76);
        fVar132 = (float)((ulong)*(undefined8 *)(*pauVar72 + 8) >> 0x20);
        auVar7._12_4_ = uVar85;
        auVar7._0_12_ = *pauVar59;
        auVar83._12_4_ = uVar85;
        auVar83._0_12_ = *pauVar59;
        auVar83 = auVar83 ^ (auVar7 ^ auVar92) & auVar82;
        iVar87 = -(uint)(auVar127._0_4_ < auVar2._0_4_);
        iVar88 = -(uint)(auVar127._4_4_ < auVar2._4_4_);
        iVar89 = -(uint)(auVar127._8_4_ < auVar2._8_4_);
        iVar90 = -(uint)(auVar127._12_4_ < auVar2._12_4_);
        auVar8._4_4_ = iVar88;
        auVar8._0_4_ = iVar87;
        auVar8._8_4_ = iVar89;
        auVar8._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar2) & auVar8;
        auVar131._12_4_ = iVar90;
        auVar131._8_4_ = iVar89;
        auVar131._4_4_ = iVar88;
        auVar131._0_4_ = iVar87;
        pauVar59 = (undefined1 (*) [12])(*pauVar60 + lVar76);
        fVar133 = (float)((ulong)*(undefined8 *)(*pauVar59 + 8) >> 0x20);
        auVar83 = auVar83 ^ (auVar83 ^ auVar124) & auVar131;
        auVar84._0_4_ = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar62);
        auVar84._4_4_ = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar62 >> 0x20));
        auVar84._8_4_ = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar62 + 8));
        auVar84._12_4_ = -(uint)(auVar127._12_4_ < fVar86);
        auVar33._12_4_ = fVar86;
        auVar33._0_12_ = *pauVar62;
        auVar127 = auVar127 ^ (auVar127 ^ auVar33) & auVar84;
        pauVar62 = (undefined1 (*) [12])(*pauVar73 + lVar76);
        fVar86 = (float)((ulong)*(undefined8 *)(*pauVar62 + 8) >> 0x20);
        iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar72);
        iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar72 >> 0x20));
        iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar72 + 8));
        iVar90 = -(uint)(auVar127._12_4_ < fVar132);
        auVar83 = auVar83 ^ (auVar83 ^ auVar120) & auVar84;
        auVar46._12_4_ = fVar132;
        auVar46._0_12_ = *pauVar72;
        auVar34._4_4_ = iVar88;
        auVar34._0_4_ = iVar87;
        auVar34._8_4_ = iVar89;
        auVar34._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar46) & auVar34;
        pauVar72 = (undefined1 (*) [12])(*pauVar71 + lVar76);
        fVar132 = (float)((ulong)*(undefined8 *)(*pauVar72 + 8) >> 0x20);
        auVar35._4_4_ = iVar88;
        auVar35._0_4_ = iVar87;
        auVar35._8_4_ = iVar89;
        auVar35._12_4_ = iVar90;
        auVar83 = auVar83 ^ (auVar83 ^ auVar115) & auVar35;
        iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar59);
        iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar59 >> 0x20));
        iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar59 + 8));
        iVar90 = -(uint)(auVar127._12_4_ < fVar133);
        auVar49._12_4_ = fVar133;
        auVar49._0_12_ = *pauVar59;
        auVar36._4_4_ = iVar88;
        auVar36._0_4_ = iVar87;
        auVar36._8_4_ = iVar89;
        auVar36._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar49) & auVar36;
        auVar141 = *(undefined1 (*) [16])(*pauVar69 + lVar76);
        auVar37._4_4_ = iVar88;
        auVar37._0_4_ = iVar87;
        auVar37._8_4_ = iVar89;
        auVar37._12_4_ = iVar90;
        auVar83 = auVar83 ^ (auVar83 ^ auVar111) & auVar37;
        iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar62);
        iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar62 >> 0x20));
        iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar62 + 8));
        iVar90 = -(uint)(auVar127._12_4_ < fVar86);
        auVar52._12_4_ = fVar86;
        auVar52._0_12_ = *pauVar62;
        auVar38._4_4_ = iVar88;
        auVar38._0_4_ = iVar87;
        auVar38._8_4_ = iVar89;
        auVar38._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar52) & auVar38;
        auVar39._4_4_ = iVar88;
        auVar39._0_4_ = iVar87;
        auVar39._8_4_ = iVar89;
        auVar39._12_4_ = iVar90;
        auVar83 = auVar83 ^ (auVar83 ^ auVar101) & auVar39;
        iVar87 = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar72);
        iVar88 = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar72 >> 0x20));
        iVar89 = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar72 + 8));
        iVar90 = -(uint)(auVar127._12_4_ < fVar132);
        auVar55._12_4_ = fVar132;
        auVar55._0_12_ = *pauVar72;
        auVar40._4_4_ = iVar88;
        auVar40._0_4_ = iVar87;
        auVar40._8_4_ = iVar89;
        auVar40._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar55) & auVar40;
        auVar20._4_4_ = iVar94 + 6;
        auVar20._0_4_ = iVar91 + 6;
        auVar20._8_4_ = iVar95 + 6;
        auVar20._12_4_ = iVar96 + 6;
        auVar41._4_4_ = iVar88;
        auVar41._0_4_ = iVar87;
        auVar41._8_4_ = iVar89;
        auVar41._12_4_ = iVar90;
        auVar83 = auVar83 ^ (auVar83 ^ auVar20) & auVar41;
        iVar87 = -(uint)(auVar127._0_4_ < auVar141._0_4_);
        iVar88 = -(uint)(auVar127._4_4_ < auVar141._4_4_);
        iVar89 = -(uint)(auVar127._8_4_ < auVar141._8_4_);
        iVar90 = -(uint)(auVar127._12_4_ < auVar141._12_4_);
        uVar67 = uVar67 - 4;
        auVar42._4_4_ = iVar88;
        auVar42._0_4_ = iVar87;
        auVar42._8_4_ = iVar89;
        auVar42._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar141) & auVar42;
        auVar16._4_4_ = iVar94 + 7;
        auVar16._0_4_ = iVar91 + 7;
        auVar16._8_4_ = iVar95 + 7;
        auVar16._12_4_ = iVar96 + 7;
        auVar43._4_4_ = iVar88;
        auVar43._0_4_ = iVar87;
        auVar43._8_4_ = iVar89;
        auVar43._12_4_ = iVar90;
        auVar83 = auVar83 ^ (auVar83 ^ auVar16) & auVar43;
        ((undefined8 *)((long)param_8 + lVar76))[1] = auVar127._8_8_;
        *(undefined8 *)((long)param_8 + lVar76) = auVar127._0_8_;
        ((undefined8 *)((long)param_9 + lVar76))[1] = auVar83._8_8_;
        *(undefined8 *)((long)param_9 + lVar76) = auVar83._0_8_;
        lVar1 = lVar76 + 0x10;
      } while (3 < uVar67);
      param_8 = (undefined8 *)((long)param_8 + lVar1);
      param_9 = (undefined8 *)((long)param_9 + lVar1);
      pauVar61 = (undefined1 (*) [16])(pauVar61[1] + lVar76);
      pauVar68 = (undefined1 (*) [16])(pauVar68[1] + lVar76);
      pauVar70 = (undefined1 (*) [16])(pauVar70[1] + lVar76);
      pauVar63 = (undefined1 (*) [16])(pauVar63[1] + lVar76);
      pauVar60 = (undefined1 (*) [16])(pauVar60[1] + lVar76);
      pauVar73 = (undefined1 (*) [16])(pauVar73[1] + lVar76);
      pauVar71 = (undefined1 (*) [16])(pauVar71[1] + lVar76);
      pauVar69 = (undefined1 (*) [16])(pauVar69[1] + lVar76);
      pauVar77 = (undefined1 (*) [16])(param_7[1] + lVar76);
      pauVar78 = (undefined1 (*) [16])(param_6[1] + lVar76);
      if (uVar67 != 0) {
LAB_0185789c:
        auVar127 = *pauVar61;
        fVar132 = (float)((ulong)*(undefined8 *)(*pauVar78 + 8) >> 0x20);
        auVar141 = *pauVar68;
        fVar86 = (float)((ulong)*(undefined8 *)(*pauVar70 + 8) >> 0x20);
        iVar87 = -(uint)((float)*(undefined8 *)*pauVar78 < auVar127._0_4_);
        iVar88 = -(uint)((float)((ulong)*(undefined8 *)*pauVar78 >> 0x20) < auVar127._4_4_);
        iVar89 = -(uint)((float)*(undefined8 *)(*pauVar78 + 8) < auVar127._8_4_);
        iVar90 = -(uint)(fVar132 < auVar127._12_4_);
        auVar56._12_4_ = fVar132;
        auVar56._0_12_ = *(undefined1 (*) [12])*pauVar78;
        auVar12._4_4_ = iVar88;
        auVar12._0_4_ = iVar87;
        auVar12._8_4_ = iVar89;
        auVar12._12_4_ = iVar90;
        auVar127 = auVar127 ^ (auVar127 ^ auVar56) & ~auVar12;
        fVar132 = (float)((ulong)*(undefined8 *)(*pauVar63 + 8) >> 0x20);
        iVar135 = -(uint)(auVar127._0_4_ < auVar141._0_4_);
        iVar136 = -(uint)(auVar127._4_4_ < auVar141._4_4_);
        iVar137 = -(uint)(auVar127._8_4_ < auVar141._8_4_);
        iVar139 = -(uint)(auVar127._12_4_ < auVar141._12_4_);
        auVar13._4_4_ = iVar88;
        auVar13._0_4_ = iVar87;
        auVar13._8_4_ = iVar89;
        auVar13._12_4_ = iVar90;
        auVar92 = auVar92 ^ (auVar92 ^ *pauVar77) & ~auVar13;
        auVar57._4_4_ = iVar136;
        auVar57._0_4_ = iVar135;
        auVar57._8_4_ = iVar137;
        auVar57._12_4_ = iVar139;
        auVar127 = auVar127 ^ (auVar127 ^ auVar141) & auVar57;
        auVar58._4_4_ = iVar136;
        auVar58._0_4_ = iVar135;
        auVar58._8_4_ = iVar137;
        auVar58._12_4_ = iVar139;
        auVar92 = auVar92 ^ (auVar92 ^ auVar124) & auVar58;
        auVar125._0_4_ = -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar70);
        auVar125._4_4_ = -(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar70 >> 0x20));
        auVar125._8_4_ = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar70 + 8));
        auVar125._12_4_ = -(uint)(auVar127._12_4_ < fVar86);
        fVar133 = (float)((ulong)*(undefined8 *)(*pauVar60 + 8) >> 0x20);
        auVar44._12_4_ = fVar86;
        auVar44._0_12_ = *(undefined1 (*) [12])*pauVar70;
        auVar127 = auVar127 ^ (auVar127 ^ auVar44) & auVar125;
        auVar92 = auVar92 ^ (auVar92 ^ auVar120) & auVar125;
        auVar121._0_8_ =
             CONCAT44(-(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar63 >> 0x20)),
                      -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar63));
        auVar121._8_4_ = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar63 + 8));
        auVar121._12_4_ = -(uint)(auVar127._12_4_ < fVar132);
        auVar126._8_8_ = auVar121._8_8_;
        auVar126._0_8_ = auVar121._0_8_;
        fVar134 = (float)((ulong)*(undefined8 *)(*pauVar73 + 8) >> 0x20);
        auVar47._12_4_ = fVar132;
        auVar47._0_12_ = *(undefined1 (*) [12])*pauVar63;
        auVar127 = auVar127 ^ (auVar127 ^ auVar47) & auVar126;
        auVar92 = auVar92 ^ (auVar92 ^ auVar115) & auVar121;
        auVar116._0_8_ =
             CONCAT44(-(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar60 >> 0x20)),
                      -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar60));
        auVar116._8_4_ = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar60 + 8));
        auVar116._12_4_ = -(uint)(auVar127._12_4_ < fVar133);
        auVar122._8_8_ = auVar116._8_8_;
        auVar122._0_8_ = auVar116._0_8_;
        auVar141 = *pauVar71;
        auVar50._12_4_ = fVar133;
        auVar50._0_12_ = *(undefined1 (*) [12])*pauVar60;
        auVar127 = auVar127 ^ (auVar127 ^ auVar50) & auVar122;
        auVar92 = auVar92 ^ (auVar92 ^ auVar111) & auVar116;
        auVar112._0_8_ =
             CONCAT44(-(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar73 >> 0x20)),
                      -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar73));
        auVar112._8_4_ = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar73 + 8));
        auVar112._12_4_ = -(uint)(auVar127._12_4_ < fVar134);
        auVar117._8_8_ = auVar112._8_8_;
        auVar117._0_8_ = auVar112._0_8_;
        fVar86 = (float)((ulong)*(undefined8 *)(*pauVar69 + 8) >> 0x20);
        auVar53._12_4_ = fVar134;
        auVar53._0_12_ = *(undefined1 (*) [12])*pauVar73;
        auVar127 = auVar127 ^ (auVar127 ^ auVar53) & auVar117;
        auVar92 = auVar92 ^ (auVar92 ^ auVar101) & auVar112;
        auVar102._0_8_ =
             CONCAT44(-(uint)(auVar127._4_4_ < auVar141._4_4_),
                      -(uint)(auVar127._0_4_ < auVar141._0_4_));
        auVar102._8_4_ = -(uint)(auVar127._8_4_ < auVar141._8_4_);
        auVar102._12_4_ = -(uint)(auVar127._12_4_ < auVar141._12_4_);
        auVar113._8_8_ = auVar102._8_8_;
        auVar113._0_8_ = auVar102._0_8_;
        auVar127 = auVar127 ^ (auVar127 ^ auVar141) & auVar113;
        auVar118._0_8_ =
             CONCAT44(-(uint)(auVar127._4_4_ < (float)((ulong)*(undefined8 *)*pauVar69 >> 0x20)),
                      -(uint)(auVar127._0_4_ < (float)*(undefined8 *)*pauVar69));
        auVar118._8_4_ = -(uint)(auVar127._8_4_ < (float)*(undefined8 *)(*pauVar69 + 8));
        auVar118._12_4_ = -(uint)(auVar127._12_4_ < fVar86);
        auVar21._4_4_ = iVar94 + 6;
        auVar21._0_4_ = iVar91 + 6;
        auVar21._8_4_ = iVar95 + 6;
        auVar21._12_4_ = iVar96 + 6;
        auVar92 = auVar92 ^ (auVar92 ^ auVar21) & auVar102;
        auVar103._8_8_ = auVar118._8_8_;
        auVar103._0_8_ = auVar118._0_8_;
        auVar9._12_4_ = fVar86;
        auVar9._0_12_ = *(undefined1 (*) [12])*pauVar69;
        auVar127 = auVar127 ^ (auVar127 ^ auVar9) & auVar103;
        auVar17._4_4_ = iVar94 + 7;
        auVar17._0_4_ = iVar91 + 7;
        auVar17._8_4_ = iVar95 + 7;
        auVar17._12_4_ = iVar96 + 7;
        auVar92 = auVar92 ^ (auVar92 ^ auVar17) & auVar118;
        if (((uint)uVar67 >> 1 & 1) != 0) {
          *param_8 = auVar127._0_8_;
          *param_9 = auVar92._0_8_;
          auVar127 = NEON_ext(auVar127,auVar127,8,1);
          auVar92 = NEON_ext(auVar92,auVar92,8,1);
          param_8 = param_8 + 1;
          param_9 = param_9 + 1;
        }
        if ((uVar67 & 1) != 0) {
          *(int *)param_8 = auVar127._0_4_;
          param_8 = (undefined8 *)((long)param_8 + 4);
          *(int *)param_9 = auVar92._0_4_;
          param_9 = (undefined8 *)((long)param_9 + 4);
        }
      }
    }
    param_4 = (long *)((long)plVar65 + param_10);
    param_1 = param_1 + -1;
    param_8 = (undefined8 *)((long)param_8 + param_11);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 01857974  FUN_01857974  size=556

void FUN_01857974(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5,float *param_6
                 ,float *param_7,undefined8 *param_8,long param_9,long param_10,undefined8 *param_11
                 )

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  long lVar16;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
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
  
  uVar17 = (undefined4)*param_11;
  uVar2 = *(undefined4 *)((long)param_11 + 4);
  do {
    pfVar7 = (float *)*param_4;
    pfVar8 = param_6;
    if (1 < param_2) {
      pfVar8 = (float *)param_4[1];
    }
    pfVar9 = param_6;
    if (2 < param_2) {
      pfVar9 = (float *)param_4[2];
    }
    pfVar10 = param_6;
    if (3 < param_2) {
      pfVar10 = (float *)param_4[3];
    }
    pfVar11 = param_6;
    if (4 < param_2) {
      pfVar11 = (float *)param_4[4];
    }
    pfVar12 = param_6;
    if (5 < param_2) {
      pfVar12 = (float *)param_4[5];
    }
    pfVar13 = param_6;
    if (6 < param_2) {
      pfVar13 = (float *)param_4[6];
    }
    pfVar14 = param_6;
    if (7 < param_2) {
      pfVar14 = (float *)param_4[7];
    }
    pfVar15 = param_6;
    if (8 < param_2) {
      pfVar15 = (float *)param_4[8];
    }
    if (pfVar7 != param_6) {
      pfVar7 = (float *)((long)pfVar7 + param_5);
    }
    if (pfVar8 != param_6) {
      pfVar8 = (float *)((long)pfVar8 + param_5);
    }
    if (pfVar9 != param_6) {
      pfVar9 = (float *)((long)pfVar9 + param_5);
    }
    if (pfVar10 != param_6) {
      pfVar10 = (float *)((long)pfVar10 + param_5);
    }
    if (pfVar11 != param_6) {
      pfVar11 = (float *)((long)pfVar11 + param_5);
    }
    fVar3 = *param_7;
    param_7 = param_7 + 1;
    if (pfVar12 != param_6) {
      pfVar12 = (float *)((long)pfVar12 + param_5);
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
    uVar6 = param_3;
    if (param_3 < 4) {
      if (param_3 != 0) goto LAB_01857b20;
    }
    else {
      lVar16 = 0;
      do {
        pfVar1 = (float *)((long)pfVar7 + lVar16);
        uVar23 = ((undefined8 *)((long)pfVar8 + lVar16))[1];
        uVar22 = *(undefined8 *)((long)pfVar8 + lVar16);
        uVar25 = ((undefined8 *)((long)pfVar9 + lVar16))[1];
        uVar24 = *(undefined8 *)((long)pfVar9 + lVar16);
        uVar27 = ((undefined8 *)((long)pfVar10 + lVar16))[1];
        uVar26 = *(undefined8 *)((long)pfVar10 + lVar16);
        uVar29 = ((undefined8 *)((long)pfVar11 + lVar16))[1];
        uVar28 = *(undefined8 *)((long)pfVar11 + lVar16);
        uVar31 = ((undefined8 *)((long)pfVar12 + lVar16))[1];
        uVar30 = *(undefined8 *)((long)pfVar12 + lVar16);
        uVar33 = ((undefined8 *)((long)pfVar13 + lVar16))[1];
        uVar32 = *(undefined8 *)((long)pfVar13 + lVar16);
        uVar35 = ((undefined8 *)((long)pfVar14 + lVar16))[1];
        uVar34 = *(undefined8 *)((long)pfVar14 + lVar16);
        uVar37 = ((undefined8 *)((long)pfVar15 + lVar16))[1];
        uVar36 = *(undefined8 *)((long)pfVar15 + lVar16);
        auVar19._0_4_ =
             fVar3 * ((float)uVar24 + (float)uVar26 + (float)uVar28 + (float)uVar30 +
                     (float)uVar32 + (float)uVar34 + *pfVar1 + (float)uVar22 + (float)uVar36);
        auVar19._4_4_ =
             fVar3 * ((float)((ulong)uVar24 >> 0x20) + (float)((ulong)uVar26 >> 0x20) +
                      (float)((ulong)uVar28 >> 0x20) + (float)((ulong)uVar30 >> 0x20) +
                     (float)((ulong)uVar32 >> 0x20) + (float)((ulong)uVar34 >> 0x20) +
                     pfVar1[1] + (float)((ulong)uVar22 >> 0x20) + (float)((ulong)uVar36 >> 0x20));
        auVar19._8_4_ =
             fVar3 * ((float)uVar25 + (float)uVar27 + (float)uVar29 + (float)uVar31 +
                     (float)uVar33 + (float)uVar35 + pfVar1[2] + (float)uVar23 + (float)uVar37);
        auVar19._12_4_ =
             fVar3 * ((float)((ulong)uVar25 >> 0x20) + (float)((ulong)uVar27 >> 0x20) +
                      (float)((ulong)uVar29 >> 0x20) + (float)((ulong)uVar31 >> 0x20) +
                     (float)((ulong)uVar33 >> 0x20) + (float)((ulong)uVar35 >> 0x20) +
                     pfVar1[3] + (float)((ulong)uVar23 >> 0x20) + (float)((ulong)uVar37 >> 0x20));
        auVar20._4_4_ = uVar17;
        auVar20._0_4_ = uVar17;
        auVar20._8_4_ = uVar17;
        auVar20._12_4_ = uVar17;
        auVar20 = NEON_fmax(auVar19,auVar20,4);
        uVar6 = uVar6 - 4;
        auVar21._4_4_ = uVar2;
        auVar21._0_4_ = uVar2;
        auVar21._8_4_ = uVar2;
        auVar21._12_4_ = uVar2;
        auVar21 = NEON_fmin(auVar20,auVar21,4);
        ((undefined8 *)((long)param_8 + lVar16))[1] = auVar21._8_8_;
        *(undefined8 *)((long)param_8 + lVar16) = auVar21._0_8_;
        lVar16 = lVar16 + 0x10;
      } while (3 < uVar6);
      param_8 = (undefined8 *)((long)param_8 + lVar16);
      pfVar7 = (float *)((long)pfVar7 + lVar16);
      pfVar8 = (float *)((long)pfVar8 + lVar16);
      pfVar9 = (float *)((long)pfVar9 + lVar16);
      pfVar10 = (float *)((long)pfVar10 + lVar16);
      pfVar11 = (float *)((long)pfVar11 + lVar16);
      pfVar12 = (float *)((long)pfVar12 + lVar16);
      pfVar13 = (float *)((long)pfVar13 + lVar16);
      pfVar14 = (float *)((long)pfVar14 + lVar16);
      pfVar15 = (float *)((long)pfVar15 + lVar16);
      if (uVar6 != 0) {
LAB_01857b20:
        auVar18._0_4_ =
             fVar3 * ((float)*(undefined8 *)pfVar9 + (float)*(undefined8 *)pfVar10 +
                      (float)*(undefined8 *)pfVar11 + (float)*(undefined8 *)pfVar12 +
                     (float)*(undefined8 *)pfVar13 + (float)*(undefined8 *)pfVar14 +
                     *pfVar7 + (float)*(undefined8 *)pfVar8 + (float)*(undefined8 *)pfVar15);
        auVar18._4_4_ =
             fVar3 * ((float)((ulong)*(undefined8 *)pfVar9 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar10 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar11 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                     (float)((ulong)*(undefined8 *)pfVar13 >> 0x20) +
                     (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                     pfVar7[1] + (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
                     (float)((ulong)*(undefined8 *)pfVar15 >> 0x20));
        auVar18._8_4_ =
             fVar3 * ((float)*(undefined8 *)(pfVar9 + 2) + (float)*(undefined8 *)(pfVar10 + 2) +
                      (float)*(undefined8 *)(pfVar11 + 2) + (float)*(undefined8 *)(pfVar12 + 2) +
                     (float)*(undefined8 *)(pfVar13 + 2) + (float)*(undefined8 *)(pfVar14 + 2) +
                     pfVar7[2] + (float)*(undefined8 *)(pfVar8 + 2) +
                     (float)*(undefined8 *)(pfVar15 + 2));
        auVar18._12_4_ =
             fVar3 * ((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                     pfVar7[3] + (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20));
        auVar5._4_4_ = uVar17;
        auVar5._0_4_ = uVar17;
        auVar5._8_4_ = uVar17;
        auVar5._12_4_ = uVar17;
        auVar21 = NEON_fmax(auVar18,auVar5,4);
        auVar4._4_4_ = uVar2;
        auVar4._0_4_ = uVar2;
        auVar4._8_4_ = uVar2;
        auVar4._12_4_ = uVar2;
        auVar21 = NEON_fmin(auVar21,auVar4,4);
        if (((uint)uVar6 >> 1 & 1) != 0) {
          *param_8 = auVar21._0_8_;
          auVar21 = NEON_ext(auVar21,auVar21,8,1);
          param_8 = param_8 + 1;
        }
        if ((uVar6 & 1) != 0) {
          *(int *)param_8 = auVar21._0_4_;
          param_8 = (undefined8 *)((long)param_8 + 4);
        }
      }
    }
    param_4 = (long *)((long)param_4 + param_9);
    param_1 = param_1 + -1;
    param_8 = (undefined8 *)((long)param_8 + param_10);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 01857ba0  FUN_01857ba0  size=552

void FUN_01857ba0(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5,float *param_6
                 ,undefined8 *param_7,long param_8,long param_9,undefined8 *param_10)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  long lVar15;
  float fVar16;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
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
  
  uVar17 = (undefined4)*(undefined8 *)((long)param_10 + 4);
  uVar2 = *(undefined4 *)(param_10 + 1);
  fVar16 = (float)*param_10;
  do {
    pfVar6 = (float *)*param_4;
    pfVar7 = param_6;
    if (1 < param_2) {
      pfVar7 = (float *)param_4[1];
    }
    pfVar8 = param_6;
    if (2 < param_2) {
      pfVar8 = (float *)param_4[2];
    }
    pfVar9 = param_6;
    if (3 < param_2) {
      pfVar9 = (float *)param_4[3];
    }
    pfVar10 = param_6;
    if (4 < param_2) {
      pfVar10 = (float *)param_4[4];
    }
    pfVar11 = param_6;
    if (5 < param_2) {
      pfVar11 = (float *)param_4[5];
    }
    pfVar12 = param_6;
    if (6 < param_2) {
      pfVar12 = (float *)param_4[6];
    }
    pfVar13 = param_6;
    if (7 < param_2) {
      pfVar13 = (float *)param_4[7];
    }
    pfVar14 = param_6;
    if (8 < param_2) {
      pfVar14 = (float *)param_4[8];
    }
    if (pfVar6 != param_6) {
      pfVar6 = (float *)((long)pfVar6 + param_5);
    }
    if (pfVar7 != param_6) {
      pfVar7 = (float *)((long)pfVar7 + param_5);
    }
    if (pfVar8 != param_6) {
      pfVar8 = (float *)((long)pfVar8 + param_5);
    }
    if (pfVar9 != param_6) {
      pfVar9 = (float *)((long)pfVar9 + param_5);
    }
    if (pfVar10 != param_6) {
      pfVar10 = (float *)((long)pfVar10 + param_5);
    }
    if (pfVar11 != param_6) {
      pfVar11 = (float *)((long)pfVar11 + param_5);
    }
    if (pfVar12 != param_6) {
      pfVar12 = (float *)((long)pfVar12 + param_5);
    }
    if (pfVar13 != param_6) {
      pfVar13 = (float *)((long)pfVar13 + param_5);
    }
    if (pfVar14 != param_6) {
      pfVar14 = (float *)((long)pfVar14 + param_5);
    }
    uVar5 = param_3;
    if (param_3 < 4) {
      if (param_3 != 0) goto LAB_01857d4c;
    }
    else {
      lVar15 = 0;
      do {
        pfVar1 = (float *)((long)pfVar6 + lVar15);
        uVar23 = ((undefined8 *)((long)pfVar7 + lVar15))[1];
        uVar22 = *(undefined8 *)((long)pfVar7 + lVar15);
        uVar25 = ((undefined8 *)((long)pfVar8 + lVar15))[1];
        uVar24 = *(undefined8 *)((long)pfVar8 + lVar15);
        uVar27 = ((undefined8 *)((long)pfVar9 + lVar15))[1];
        uVar26 = *(undefined8 *)((long)pfVar9 + lVar15);
        uVar29 = ((undefined8 *)((long)pfVar10 + lVar15))[1];
        uVar28 = *(undefined8 *)((long)pfVar10 + lVar15);
        uVar31 = ((undefined8 *)((long)pfVar11 + lVar15))[1];
        uVar30 = *(undefined8 *)((long)pfVar11 + lVar15);
        uVar33 = ((undefined8 *)((long)pfVar12 + lVar15))[1];
        uVar32 = *(undefined8 *)((long)pfVar12 + lVar15);
        uVar35 = ((undefined8 *)((long)pfVar13 + lVar15))[1];
        uVar34 = *(undefined8 *)((long)pfVar13 + lVar15);
        uVar37 = ((undefined8 *)((long)pfVar14 + lVar15))[1];
        uVar36 = *(undefined8 *)((long)pfVar14 + lVar15);
        auVar18._0_4_ =
             fVar16 * ((float)uVar24 + (float)uVar26 + (float)uVar28 + (float)uVar30 +
                      (float)uVar32 + (float)uVar34 + *pfVar1 + (float)uVar22 + (float)uVar36);
        auVar18._4_4_ =
             fVar16 * ((float)((ulong)uVar24 >> 0x20) + (float)((ulong)uVar26 >> 0x20) +
                       (float)((ulong)uVar28 >> 0x20) + (float)((ulong)uVar30 >> 0x20) +
                      (float)((ulong)uVar32 >> 0x20) + (float)((ulong)uVar34 >> 0x20) +
                      pfVar1[1] + (float)((ulong)uVar22 >> 0x20) + (float)((ulong)uVar36 >> 0x20));
        auVar18._8_4_ =
             fVar16 * ((float)uVar25 + (float)uVar27 + (float)uVar29 + (float)uVar31 +
                      (float)uVar33 + (float)uVar35 + pfVar1[2] + (float)uVar23 + (float)uVar37);
        auVar18._12_4_ =
             fVar16 * ((float)((ulong)uVar25 >> 0x20) + (float)((ulong)uVar27 >> 0x20) +
                       (float)((ulong)uVar29 >> 0x20) + (float)((ulong)uVar31 >> 0x20) +
                      (float)((ulong)uVar33 >> 0x20) + (float)((ulong)uVar35 >> 0x20) +
                      pfVar1[3] + (float)((ulong)uVar23 >> 0x20) + (float)((ulong)uVar37 >> 0x20));
        auVar19._4_4_ = uVar17;
        auVar19._0_4_ = uVar17;
        auVar19._8_4_ = uVar17;
        auVar19._12_4_ = uVar17;
        auVar19 = NEON_fmax(auVar18,auVar19,4);
        uVar5 = uVar5 - 4;
        auVar20._4_4_ = uVar2;
        auVar20._0_4_ = uVar2;
        auVar20._8_4_ = uVar2;
        auVar20._12_4_ = uVar2;
        auVar20 = NEON_fmin(auVar19,auVar20,4);
        ((undefined8 *)((long)param_7 + lVar15))[1] = auVar20._8_8_;
        *(undefined8 *)((long)param_7 + lVar15) = auVar20._0_8_;
        lVar15 = lVar15 + 0x10;
      } while (3 < uVar5);
      param_7 = (undefined8 *)((long)param_7 + lVar15);
      pfVar6 = (float *)((long)pfVar6 + lVar15);
      pfVar7 = (float *)((long)pfVar7 + lVar15);
      pfVar8 = (float *)((long)pfVar8 + lVar15);
      pfVar9 = (float *)((long)pfVar9 + lVar15);
      pfVar10 = (float *)((long)pfVar10 + lVar15);
      pfVar11 = (float *)((long)pfVar11 + lVar15);
      pfVar12 = (float *)((long)pfVar12 + lVar15);
      pfVar13 = (float *)((long)pfVar13 + lVar15);
      pfVar14 = (float *)((long)pfVar14 + lVar15);
      if (uVar5 != 0) {
LAB_01857d4c:
        auVar21._0_4_ =
             fVar16 * ((float)*(undefined8 *)pfVar8 + (float)*(undefined8 *)pfVar9 +
                       (float)*(undefined8 *)pfVar10 + (float)*(undefined8 *)pfVar11 +
                      (float)*(undefined8 *)pfVar12 + (float)*(undefined8 *)pfVar13 +
                      *pfVar6 + (float)*(undefined8 *)pfVar7 + (float)*(undefined8 *)pfVar14);
        auVar21._4_4_ =
             fVar16 * ((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
                       (float)((ulong)*(undefined8 *)pfVar9 >> 0x20) +
                       (float)((ulong)*(undefined8 *)pfVar10 >> 0x20) +
                       (float)((ulong)*(undefined8 *)pfVar11 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar13 >> 0x20) +
                      pfVar6[1] + (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar14 >> 0x20));
        auVar21._8_4_ =
             fVar16 * ((float)*(undefined8 *)(pfVar8 + 2) + (float)*(undefined8 *)(pfVar9 + 2) +
                       (float)*(undefined8 *)(pfVar10 + 2) + (float)*(undefined8 *)(pfVar11 + 2) +
                      (float)*(undefined8 *)(pfVar12 + 2) + (float)*(undefined8 *)(pfVar13 + 2) +
                      pfVar6[2] + (float)*(undefined8 *)(pfVar7 + 2) +
                      (float)*(undefined8 *)(pfVar14 + 2));
        auVar21._12_4_ =
             fVar16 * ((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) +
                      pfVar6[3] + (float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20));
        auVar4._4_4_ = uVar17;
        auVar4._0_4_ = uVar17;
        auVar4._8_4_ = uVar17;
        auVar4._12_4_ = uVar17;
        auVar20 = NEON_fmax(auVar21,auVar4,4);
        auVar3._4_4_ = uVar2;
        auVar3._0_4_ = uVar2;
        auVar3._8_4_ = uVar2;
        auVar3._12_4_ = uVar2;
        auVar20 = NEON_fmin(auVar20,auVar3,4);
        if (((uint)uVar5 >> 1 & 1) != 0) {
          *param_7 = auVar20._0_8_;
          auVar20 = NEON_ext(auVar20,auVar20,8,1);
          param_7 = param_7 + 1;
        }
        if ((uVar5 & 1) != 0) {
          *(int *)param_7 = auVar20._0_4_;
          param_7 = (undefined8 *)((long)param_7 + 4);
        }
      }
    }
    param_4 = (long *)((long)param_4 + param_8);
    param_1 = param_1 + -1;
    param_7 = (undefined8 *)((long)param_7 + param_9);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 01857dc8  FUN_01857dc8  size=612

void FUN_01857dc8(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5,
                 undefined8 *param_6,undefined8 *param_7,long param_8,long param_9)

{
  long lVar1;
  undefined1 (*pauVar2) [12];
  undefined1 (*pauVar3) [12];
  undefined1 (*pauVar4) [12];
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
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar31;
  int iVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  ulong uVar35;
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [16];
  undefined1 (*pauVar38) [16];
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  undefined1 (*pauVar41) [16];
  undefined1 (*pauVar42) [16];
  undefined1 (*pauVar43) [16];
  undefined1 (*pauVar44) [16];
  long lVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  uint5 uVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  uint5 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  int iVar65;
  int iVar66;
  int iVar67;
  float fVar68;
  int iVar69;
  float fVar70;
  float fVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  
  do {
    pauVar36 = (undefined1 (*) [16])(*param_4 + param_5);
    pauVar37 = pauVar36;
    if (1 < param_2) {
      pauVar37 = (undefined1 (*) [16])(param_4[1] + param_5);
    }
    pauVar38 = pauVar36;
    if (2 < param_2) {
      pauVar38 = (undefined1 (*) [16])(param_4[2] + param_5);
    }
    pauVar39 = pauVar36;
    if (3 < param_2) {
      pauVar39 = (undefined1 (*) [16])(param_4[3] + param_5);
    }
    pauVar40 = pauVar36;
    if (4 < param_2) {
      pauVar40 = (undefined1 (*) [16])(param_4[4] + param_5);
    }
    pauVar41 = pauVar36;
    if (5 < param_2) {
      pauVar41 = (undefined1 (*) [16])(param_4[5] + param_5);
    }
    pauVar42 = pauVar36;
    if (6 < param_2) {
      pauVar42 = (undefined1 (*) [16])(param_4[6] + param_5);
    }
    pauVar43 = pauVar36;
    if (7 < param_2) {
      pauVar43 = (undefined1 (*) [16])(param_4[7] + param_5);
    }
    pauVar44 = pauVar36;
    if (8 < param_2) {
      pauVar44 = (undefined1 (*) [16])(param_4[8] + param_5);
    }
    uVar35 = param_3;
    if (param_3 < 4) {
      if (param_3 != 0) goto LAB_01857f6c;
    }
    else {
      lVar1 = 0;
      do {
        lVar45 = lVar1;
        auVar46 = *(undefined1 (*) [16])(*pauVar36 + lVar45);
        auVar47 = *(undefined1 (*) [16])(*pauVar37 + lVar45);
        auVar5 = *(undefined1 (*) [16])(*pauVar38 + lVar45);
        pauVar2 = (undefined1 (*) [12])(*pauVar39 + lVar45);
        fVar68 = (float)((ulong)*(undefined8 *)(*pauVar2 + 8) >> 0x20);
        pauVar3 = (undefined1 (*) [12])(*pauVar40 + lVar45);
        fVar70 = (float)((ulong)*(undefined8 *)(*pauVar3 + 8) >> 0x20);
        iVar65 = -(uint)(auVar46._0_4_ < auVar47._0_4_);
        iVar66 = -(uint)(auVar46._4_4_ < auVar47._4_4_);
        iVar67 = -(uint)(auVar46._8_4_ < auVar47._8_4_);
        iVar31 = -(uint)(auVar46._12_4_ < auVar47._12_4_);
        auVar27[4] = (byte)iVar66;
        auVar27._0_4_ = iVar65;
        auVar27[5] = (char)((uint)iVar66 >> 8);
        auVar27[6] = (char)((uint)iVar66 >> 0x10);
        auVar27[7] = (char)((uint)iVar66 >> 0x18);
        auVar27[8] = (byte)iVar67;
        auVar27[9] = (char)((uint)iVar67 >> 8);
        auVar27[10] = (char)((uint)iVar67 >> 0x10);
        auVar27[0xb] = (char)((uint)iVar67 >> 0x18);
        auVar27[0xc] = (byte)iVar31;
        auVar27[0xd] = (char)((uint)iVar31 >> 8);
        auVar27[0xe] = (char)((uint)iVar31 >> 0x10);
        auVar27[0xf] = (char)((uint)iVar31 >> 0x18);
        auVar46 = auVar46 ^ (auVar46 ^ auVar47) & auVar27;
        auVar50._0_4_ = -(uint)(auVar46._0_4_ < auVar5._0_4_);
        auVar50._4_4_ = -(uint)(auVar46._4_4_ < auVar5._4_4_);
        auVar50._8_4_ = -(uint)(auVar46._8_4_ < auVar5._8_4_);
        auVar50._12_4_ = -(uint)(auVar46._12_4_ < auVar5._12_4_);
        auVar46 = auVar46 ^ (auVar46 ^ auVar5) & auVar50;
        pauVar4 = (undefined1 (*) [12])(*pauVar41 + lVar45);
        fVar71 = (float)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
        uVar55 = CONCAT14((byte)iVar66 & ~(byte)auVar50._4_4_,
                          (uint)((byte)iVar65 & ~(byte)auVar50._0_4_ & 1)) & 0x1ffffffff;
        iVar65 = -(uint)(auVar46._0_4_ < (float)*(undefined8 *)*pauVar2);
        iVar66 = -(uint)(auVar46._4_4_ < (float)((ulong)*(undefined8 *)*pauVar2 >> 0x20));
        uVar72 = (undefined1)((uint)iVar66 >> 8);
        uVar73 = (undefined1)((uint)iVar66 >> 0x10);
        uVar74 = (undefined1)((uint)iVar66 >> 0x18);
        iVar69 = -(uint)(auVar46._8_4_ < (float)*(undefined8 *)(*pauVar2 + 8));
        uVar75 = (undefined1)((uint)iVar69 >> 8);
        uVar76 = (undefined1)((uint)iVar69 >> 0x10);
        uVar77 = (undefined1)((uint)iVar69 >> 0x18);
        iVar32 = -(uint)(auVar46._12_4_ < fVar68);
        uVar78 = (undefined1)((uint)iVar32 >> 8);
        uVar79 = (undefined1)((uint)iVar32 >> 0x10);
        uVar49 = CONCAT14((byte)auVar50._4_4_,(uint)((byte)auVar50._0_4_ & 2)) & 0x2ffffffff;
        auVar15._12_4_ = fVar68;
        auVar15._0_12_ = *pauVar2;
        auVar28[4] = (char)iVar66;
        auVar28._0_4_ = iVar65;
        auVar28[5] = uVar72;
        auVar28[6] = uVar73;
        auVar28[7] = uVar74;
        auVar28[8] = (char)iVar69;
        auVar28[9] = uVar75;
        auVar28[10] = uVar76;
        auVar28[0xb] = uVar77;
        auVar28[0xc] = (char)iVar32;
        auVar28[0xd] = uVar78;
        auVar28[0xe] = uVar79;
        auVar28[0xf] = (char)((uint)iVar32 >> 0x18);
        auVar46 = auVar46 ^ (auVar46 ^ auVar15) & auVar28;
        pauVar2 = (undefined1 (*) [12])(*pauVar42 + lVar45);
        fVar68 = (float)((ulong)*(undefined8 *)(*pauVar2 + 8) >> 0x20);
        auVar51[0] = (byte)uVar55 | (byte)uVar49;
        auVar51._1_3_ = 0;
        auVar51[4] = (byte)(uVar55 >> 0x20) | (byte)(uVar49 >> 0x20);
        auVar51._5_3_ = 0;
        auVar51[8] = (byte)iVar67 & ~(byte)auVar50._8_4_ & 1 | (byte)auVar50._8_4_ & 2;
        auVar51._9_3_ = 0;
        auVar51[0xc] = (byte)iVar31 & ~(byte)auVar50._12_4_ & 1 | (byte)auVar50._12_4_ & 2;
        auVar51._13_3_ = 0;
        auVar56._0_4_ = -(uint)(auVar46._0_4_ < (float)*(undefined8 *)*pauVar3);
        auVar56._4_4_ = -(uint)(auVar46._4_4_ < (float)((ulong)*(undefined8 *)*pauVar3 >> 0x20));
        auVar56._8_4_ = -(uint)(auVar46._8_4_ < (float)*(undefined8 *)(*pauVar3 + 8));
        auVar56._12_4_ = -(uint)(auVar46._12_4_ < fVar70);
        auVar47._8_4_ = 3;
        auVar47._0_8_ = 0x300000003;
        auVar47._12_4_ = 3;
        auVar33[4] = (char)iVar66;
        auVar33._0_4_ = iVar65;
        auVar33[5] = uVar72;
        auVar33[6] = uVar73;
        auVar33[7] = uVar74;
        auVar33[8] = (char)iVar69;
        auVar33[9] = uVar75;
        auVar33[10] = uVar76;
        auVar33[0xb] = uVar77;
        auVar33[0xc] = (char)iVar32;
        auVar33[0xd] = uVar78;
        auVar33[0xe] = uVar79;
        auVar33[0xf] = 0;
        auVar51 = auVar51 ^ (auVar51 ^ auVar47) & auVar33;
        auVar17._12_4_ = fVar70;
        auVar17._0_12_ = *pauVar3;
        auVar46 = auVar46 ^ (auVar46 ^ auVar17) & auVar56;
        pauVar3 = (undefined1 (*) [12])(*pauVar43 + lVar45);
        fVar70 = (float)((ulong)*(undefined8 *)(*pauVar3 + 8) >> 0x20);
        auVar5._8_4_ = 4;
        auVar5._0_8_ = 0x400000004;
        auVar5._12_4_ = 4;
        auVar51 = auVar51 ^ (auVar51 ^ auVar5) & auVar56;
        auVar57._0_4_ = -(uint)(auVar46._0_4_ < (float)*(undefined8 *)*pauVar4);
        auVar57._4_4_ = -(uint)(auVar46._4_4_ < (float)((ulong)*(undefined8 *)*pauVar4 >> 0x20));
        auVar57._8_4_ = -(uint)(auVar46._8_4_ < (float)*(undefined8 *)(*pauVar4 + 8));
        auVar57._12_4_ = -(uint)(auVar46._12_4_ < fVar71);
        auVar19._12_4_ = fVar71;
        auVar19._0_12_ = *pauVar4;
        auVar46 = auVar46 ^ (auVar46 ^ auVar19) & auVar57;
        pauVar4 = (undefined1 (*) [12])(*pauVar44 + lVar45);
        fVar71 = (float)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
        auVar7._8_4_ = 5;
        auVar7._0_8_ = 0x500000005;
        auVar7._12_4_ = 5;
        auVar51 = auVar51 ^ (auVar51 ^ auVar7) & auVar57;
        auVar58._0_4_ = -(uint)(auVar46._0_4_ < (float)*(undefined8 *)*pauVar2);
        auVar58._4_4_ = -(uint)(auVar46._4_4_ < (float)((ulong)*(undefined8 *)*pauVar2 >> 0x20));
        auVar58._8_4_ = -(uint)(auVar46._8_4_ < (float)*(undefined8 *)(*pauVar2 + 8));
        auVar58._12_4_ = -(uint)(auVar46._12_4_ < fVar68);
        auVar21._12_4_ = fVar68;
        auVar21._0_12_ = *pauVar2;
        auVar46 = auVar46 ^ (auVar46 ^ auVar21) & auVar58;
        auVar9._8_4_ = 6;
        auVar9._0_8_ = 0x600000006;
        auVar9._12_4_ = 6;
        auVar51 = auVar51 ^ (auVar51 ^ auVar9) & auVar58;
        auVar59._0_4_ = -(uint)(auVar46._0_4_ < (float)*(undefined8 *)*pauVar3);
        auVar59._4_4_ = -(uint)(auVar46._4_4_ < (float)((ulong)*(undefined8 *)*pauVar3 >> 0x20));
        auVar59._8_4_ = -(uint)(auVar46._8_4_ < (float)*(undefined8 *)(*pauVar3 + 8));
        auVar59._12_4_ = -(uint)(auVar46._12_4_ < fVar70);
        auVar23._12_4_ = fVar70;
        auVar23._0_12_ = *pauVar3;
        auVar46 = auVar46 ^ (auVar46 ^ auVar23) & auVar59;
        auVar11._8_4_ = 7;
        auVar11._0_8_ = 0x700000007;
        auVar11._12_4_ = 7;
        auVar51 = auVar51 ^ (auVar51 ^ auVar11) & auVar59;
        auVar60._0_4_ = -(uint)(auVar46._0_4_ < (float)*(undefined8 *)*pauVar4);
        auVar60._4_4_ = -(uint)(auVar46._4_4_ < (float)((ulong)*(undefined8 *)*pauVar4 >> 0x20));
        auVar60._8_4_ = -(uint)(auVar46._8_4_ < (float)*(undefined8 *)(*pauVar4 + 8));
        auVar60._12_4_ = -(uint)(auVar46._12_4_ < fVar71);
        uVar35 = uVar35 - 4;
        auVar25._12_4_ = fVar71;
        auVar25._0_12_ = *pauVar4;
        auVar46 = auVar46 ^ (auVar46 ^ auVar25) & auVar60;
        auVar13._8_4_ = 8;
        auVar13._0_8_ = 0x800000008;
        auVar13._12_4_ = 8;
        auVar51 = auVar51 ^ (auVar51 ^ auVar13) & auVar60;
        ((undefined8 *)((long)param_6 + lVar45))[1] = auVar46._8_8_;
        *(undefined8 *)((long)param_6 + lVar45) = auVar46._0_8_;
        ((undefined8 *)((long)param_7 + lVar45))[1] = auVar51._8_8_;
        *(undefined8 *)((long)param_7 + lVar45) = auVar51._0_8_;
        lVar1 = lVar45 + 0x10;
      } while (3 < uVar35);
      param_6 = (undefined8 *)((long)param_6 + lVar1);
      param_7 = (undefined8 *)((long)param_7 + lVar1);
      pauVar36 = (undefined1 (*) [16])(pauVar36[1] + lVar45);
      pauVar37 = (undefined1 (*) [16])(pauVar37[1] + lVar45);
      pauVar38 = (undefined1 (*) [16])(pauVar38[1] + lVar45);
      pauVar39 = (undefined1 (*) [16])(pauVar39[1] + lVar45);
      pauVar40 = (undefined1 (*) [16])(pauVar40[1] + lVar45);
      pauVar41 = (undefined1 (*) [16])(pauVar41[1] + lVar45);
      pauVar42 = (undefined1 (*) [16])(pauVar42[1] + lVar45);
      pauVar43 = (undefined1 (*) [16])(pauVar43[1] + lVar45);
      pauVar44 = (undefined1 (*) [16])(pauVar44[1] + lVar45);
      if (uVar35 != 0) {
LAB_01857f6c:
        auVar47 = *pauVar36;
        auVar5 = *pauVar37;
        auVar7 = *pauVar38;
        fVar68 = (float)((ulong)*(undefined8 *)(*pauVar39 + 8) >> 0x20);
        fVar70 = (float)((ulong)*(undefined8 *)(*pauVar40 + 8) >> 0x20);
        iVar65 = -(uint)(auVar47._0_4_ < auVar5._0_4_);
        iVar66 = -(uint)(auVar47._4_4_ < auVar5._4_4_);
        iVar67 = -(uint)(auVar47._8_4_ < auVar5._8_4_);
        iVar31 = -(uint)(auVar47._12_4_ < auVar5._12_4_);
        auVar29[4] = (byte)iVar66;
        auVar29._0_4_ = iVar65;
        auVar29[5] = (char)((uint)iVar66 >> 8);
        auVar29[6] = (char)((uint)iVar66 >> 0x10);
        auVar29[7] = (char)((uint)iVar66 >> 0x18);
        auVar29[8] = (byte)iVar67;
        auVar29[9] = (char)((uint)iVar67 >> 8);
        auVar29[10] = (char)((uint)iVar67 >> 0x10);
        auVar29[0xb] = (char)((uint)iVar67 >> 0x18);
        auVar29[0xc] = (byte)iVar31;
        auVar29[0xd] = (char)((uint)iVar31 >> 8);
        auVar29[0xe] = (char)((uint)iVar31 >> 0x10);
        auVar29[0xf] = (char)((uint)iVar31 >> 0x18);
        auVar47 = auVar47 ^ (auVar47 ^ auVar5) & auVar29;
        auVar52._0_4_ = -(uint)(auVar47._0_4_ < auVar7._0_4_);
        auVar52._4_4_ = -(uint)(auVar47._4_4_ < auVar7._4_4_);
        auVar52._8_4_ = -(uint)(auVar47._8_4_ < auVar7._8_4_);
        auVar52._12_4_ = -(uint)(auVar47._12_4_ < auVar7._12_4_);
        auVar47 = auVar47 ^ (auVar47 ^ auVar7) & auVar52;
        fVar71 = (float)((ulong)*(undefined8 *)(*pauVar41 + 8) >> 0x20);
        uVar55 = CONCAT14((byte)iVar66 & ~(byte)auVar52._4_4_,
                          (uint)((byte)iVar65 & ~(byte)auVar52._0_4_ & 1)) & 0x100ffffff;
        iVar65 = -(uint)(auVar47._0_4_ < (float)*(undefined8 *)*pauVar39);
        iVar66 = -(uint)(auVar47._4_4_ < (float)((ulong)*(undefined8 *)*pauVar39 >> 0x20));
        uVar72 = (undefined1)((uint)iVar66 >> 8);
        uVar73 = (undefined1)((uint)iVar66 >> 0x10);
        uVar74 = (undefined1)((uint)iVar66 >> 0x18);
        iVar69 = -(uint)(auVar47._8_4_ < (float)*(undefined8 *)(*pauVar39 + 8));
        uVar75 = (undefined1)((uint)iVar69 >> 8);
        uVar76 = (undefined1)((uint)iVar69 >> 0x10);
        uVar77 = (undefined1)((uint)iVar69 >> 0x18);
        iVar32 = -(uint)(auVar47._12_4_ < fVar68);
        uVar78 = (undefined1)((uint)iVar32 >> 8);
        uVar79 = (undefined1)((uint)iVar32 >> 0x10);
        uVar49 = CONCAT14((byte)auVar52._4_4_,(uint)((byte)auVar52._0_4_ & 2)) & 0x200ffffff;
        auVar16._12_4_ = fVar68;
        auVar16._0_12_ = *(undefined1 (*) [12])*pauVar39;
        auVar30[4] = (char)iVar66;
        auVar30._0_4_ = iVar65;
        auVar30[5] = uVar72;
        auVar30[6] = uVar73;
        auVar30[7] = uVar74;
        auVar30[8] = (char)iVar69;
        auVar30[9] = uVar75;
        auVar30[10] = uVar76;
        auVar30[0xb] = uVar77;
        auVar30[0xc] = (char)iVar32;
        auVar30[0xd] = uVar78;
        auVar30[0xe] = uVar79;
        auVar30[0xf] = (char)((uint)iVar32 >> 0x18);
        auVar47 = auVar47 ^ (auVar47 ^ auVar16) & auVar30;
        fVar68 = (float)((ulong)*(undefined8 *)(*pauVar42 + 8) >> 0x20);
        auVar53[0] = (byte)uVar55 | (byte)uVar49;
        auVar53._1_3_ = 0;
        auVar53[4] = (byte)(uVar55 >> 0x20) | (byte)(uVar49 >> 0x20);
        auVar53._5_3_ = 0;
        auVar53[8] = (byte)iVar67 & ~(byte)auVar52._8_4_ & 1 | (byte)auVar52._8_4_ & 2;
        auVar53._9_3_ = 0;
        auVar53[0xc] = (byte)iVar31 & ~(byte)auVar52._12_4_ & 1 | (byte)auVar52._12_4_ & 2;
        auVar53._13_3_ = 0;
        auVar61._0_4_ = -(uint)(auVar47._0_4_ < (float)*(undefined8 *)*pauVar40);
        auVar61._4_4_ = -(uint)(auVar47._4_4_ < (float)((ulong)*(undefined8 *)*pauVar40 >> 0x20));
        auVar61._8_4_ = -(uint)(auVar47._8_4_ < (float)*(undefined8 *)(*pauVar40 + 8));
        auVar61._12_4_ = -(uint)(auVar47._12_4_ < fVar70);
        auVar46._8_4_ = 3;
        auVar46._0_8_ = 0x300000003;
        auVar46._12_4_ = 3;
        auVar34[4] = (char)iVar66;
        auVar34._0_4_ = iVar65;
        auVar34[5] = uVar72;
        auVar34[6] = uVar73;
        auVar34[7] = uVar74;
        auVar34[8] = (char)iVar69;
        auVar34[9] = uVar75;
        auVar34[10] = uVar76;
        auVar34[0xb] = uVar77;
        auVar34[0xc] = (char)iVar32;
        auVar34[0xd] = uVar78;
        auVar34[0xe] = uVar79;
        auVar34[0xf] = 0;
        auVar53 = auVar53 ^ (auVar53 ^ auVar46) & auVar34;
        auVar18._12_4_ = fVar70;
        auVar18._0_12_ = *(undefined1 (*) [12])*pauVar40;
        auVar47 = auVar47 ^ (auVar47 ^ auVar18) & auVar61;
        fVar70 = (float)((ulong)*(undefined8 *)(*pauVar43 + 8) >> 0x20);
        auVar6._8_4_ = 4;
        auVar6._0_8_ = 0x400000004;
        auVar6._12_4_ = 4;
        auVar53 = auVar53 ^ (auVar53 ^ auVar6) & auVar61;
        auVar62._0_4_ = -(uint)(auVar47._0_4_ < (float)*(undefined8 *)*pauVar41);
        auVar62._4_4_ = -(uint)(auVar47._4_4_ < (float)((ulong)*(undefined8 *)*pauVar41 >> 0x20));
        auVar62._8_4_ = -(uint)(auVar47._8_4_ < (float)*(undefined8 *)(*pauVar41 + 8));
        auVar62._12_4_ = -(uint)(auVar47._12_4_ < fVar71);
        auVar20._12_4_ = fVar71;
        auVar20._0_12_ = *(undefined1 (*) [12])*pauVar41;
        auVar47 = auVar47 ^ (auVar47 ^ auVar20) & auVar62;
        fVar71 = (float)((ulong)*(undefined8 *)(*pauVar44 + 8) >> 0x20);
        auVar8._8_4_ = 5;
        auVar8._0_8_ = 0x500000005;
        auVar8._12_4_ = 5;
        auVar53 = auVar53 ^ (auVar53 ^ auVar8) & auVar62;
        auVar63._0_4_ = -(uint)(auVar47._0_4_ < (float)*(undefined8 *)*pauVar42);
        auVar63._4_4_ = -(uint)(auVar47._4_4_ < (float)((ulong)*(undefined8 *)*pauVar42 >> 0x20));
        auVar63._8_4_ = -(uint)(auVar47._8_4_ < (float)*(undefined8 *)(*pauVar42 + 8));
        auVar63._12_4_ = -(uint)(auVar47._12_4_ < fVar68);
        auVar22._12_4_ = fVar68;
        auVar22._0_12_ = *(undefined1 (*) [12])*pauVar42;
        auVar47 = auVar47 ^ (auVar47 ^ auVar22) & auVar63;
        auVar10._8_4_ = 6;
        auVar10._0_8_ = 0x600000006;
        auVar10._12_4_ = 6;
        auVar53 = auVar53 ^ (auVar53 ^ auVar10) & auVar63;
        auVar64._0_4_ = -(uint)(auVar47._0_4_ < (float)*(undefined8 *)*pauVar43);
        auVar64._4_4_ = -(uint)(auVar47._4_4_ < (float)((ulong)*(undefined8 *)*pauVar43 >> 0x20));
        auVar64._8_4_ = -(uint)(auVar47._8_4_ < (float)*(undefined8 *)(*pauVar43 + 8));
        auVar64._12_4_ = -(uint)(auVar47._12_4_ < fVar70);
        auVar24._12_4_ = fVar70;
        auVar24._0_12_ = *(undefined1 (*) [12])*pauVar43;
        auVar47 = auVar47 ^ (auVar47 ^ auVar24) & auVar64;
        iVar65 = -(uint)(auVar47._0_4_ < (float)*(undefined8 *)*pauVar44);
        iVar66 = -(uint)(auVar47._4_4_ < (float)((ulong)*(undefined8 *)*pauVar44 >> 0x20));
        iVar67 = -(uint)(auVar47._8_4_ < (float)*(undefined8 *)(*pauVar44 + 8));
        iVar69 = -(uint)(auVar47._12_4_ < fVar71);
        auVar12._8_4_ = 7;
        auVar12._0_8_ = 0x700000007;
        auVar12._12_4_ = 7;
        auVar53 = auVar53 ^ (auVar53 ^ auVar12) & auVar64;
        auVar54._12_4_ = iVar69;
        auVar54._8_4_ = iVar67;
        auVar54._4_4_ = iVar66;
        auVar54._0_4_ = iVar65;
        auVar26._12_4_ = fVar71;
        auVar26._0_12_ = *(undefined1 (*) [12])*pauVar44;
        auVar47 = auVar47 ^ (auVar47 ^ auVar26) & auVar54;
        auVar48._12_4_ = iVar69;
        auVar48._8_4_ = iVar67;
        auVar48._4_4_ = iVar66;
        auVar48._0_4_ = iVar65;
        auVar14._8_4_ = 8;
        auVar14._0_8_ = 0x800000008;
        auVar14._12_4_ = 8;
        auVar53 = auVar53 ^ (auVar53 ^ auVar14) & auVar48;
        if (((uint)uVar35 >> 1 & 1) != 0) {
          *param_6 = auVar47._0_8_;
          *param_7 = auVar53._0_8_;
          auVar47 = NEON_ext(auVar47,auVar47,8,1);
          auVar53 = NEON_ext(auVar53,auVar53,8,1);
          param_6 = param_6 + 1;
          param_7 = param_7 + 1;
        }
        if ((uVar35 & 1) != 0) {
          *(int *)param_6 = auVar47._0_4_;
          param_6 = (undefined8 *)((long)param_6 + 4);
          *(int *)param_7 = auVar53._0_4_;
          param_7 = (undefined8 *)((long)param_7 + 4);
        }
      }
    }
    param_4 = (long *)((long)param_4 + param_8);
    param_1 = param_1 + -1;
    param_6 = (undefined8 *)((long)param_6 + param_9);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 0185802c  FUN_0185802c  size=488

void FUN_0185802c(ulong param_1,undefined8 *param_2,char *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  int iVar1;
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
  undefined8 *puVar12;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  undefined1 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 uVar20;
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
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined8 uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  
  uVar15 = (undefined4)*(undefined8 *)((long)param_5 + 0xc);
  uVar16 = (undefined2)*(undefined8 *)((long)param_5 + 2);
  iVar1 = ((int)*param_3 - (int)*(char *)((long)param_5 + 1)) * *(int *)(param_5 + 1);
  cVar13 = (char)*param_5;
  iVar14 = (int)*(undefined8 *)((long)param_5 + 4);
  uVar17 = (undefined1)param_5[2];
  uVar20 = (undefined1)*(undefined8 *)((long)param_5 + 0x11);
  if (0x1f < param_1) {
    auVar18[1] = uVar20;
    auVar18[0] = uVar20;
    auVar18[2] = uVar20;
    auVar18[3] = uVar20;
    auVar18[4] = uVar20;
    auVar18[5] = uVar20;
    auVar18[6] = uVar20;
    auVar18[7] = uVar20;
    auVar18[8] = uVar20;
    auVar18[9] = uVar20;
    auVar18[10] = uVar20;
    auVar18[0xb] = uVar20;
    auVar18[0xc] = uVar20;
    auVar18[0xd] = uVar20;
    auVar18[0xe] = uVar20;
    auVar18[0xf] = uVar20;
    puVar12 = param_4;
    do {
      uVar35 = *param_2;
      uVar38 = param_2[1];
      uVar42 = param_2[2];
      uVar45 = param_2[3];
      auVar27._0_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x20) - (short)cVar13)
      ;
      auVar27._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x28) - (short)cVar13)
      ;
      auVar27._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x30) - (short)cVar13)
      ;
      auVar27._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x38) - (short)cVar13);
      auVar22._0_4_ = iVar1 + iVar14 * (short)((short)(char)uVar35 - (short)cVar13);
      auVar22._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 8) - (short)cVar13);
      auVar22._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x10) - (short)cVar13)
      ;
      auVar22._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x18) - (short)cVar13);
      auVar29._0_4_ = iVar1 + iVar14 * (short)((short)(char)uVar38 - (short)cVar13);
      auVar29._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar38 >> 8) - (short)cVar13);
      auVar29._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar38 >> 0x10) - (short)cVar13)
      ;
      auVar29._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar38 >> 0x18) - (short)cVar13);
      auVar33._0_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar38 >> 0x20) - (short)cVar13)
      ;
      auVar33._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar38 >> 0x28) - (short)cVar13)
      ;
      auVar33._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar38 >> 0x30) - (short)cVar13)
      ;
      auVar33._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar38 >> 0x38) - (short)cVar13);
      auVar36._0_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar42 >> 0x20) - (short)cVar13)
      ;
      auVar36._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar42 >> 0x28) - (short)cVar13)
      ;
      auVar36._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar42 >> 0x30) - (short)cVar13)
      ;
      auVar36._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar42 >> 0x38) - (short)cVar13);
      auVar39._0_4_ = iVar1 + iVar14 * (short)((short)(char)uVar45 - (short)cVar13);
      auVar39._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar45 >> 8) - (short)cVar13);
      auVar39._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar45 >> 0x10) - (short)cVar13)
      ;
      auVar39._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar45 >> 0x18) - (short)cVar13);
      auVar43._0_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar45 >> 0x20) - (short)cVar13)
      ;
      auVar43._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar45 >> 0x28) - (short)cVar13)
      ;
      auVar43._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar45 >> 0x30) - (short)cVar13)
      ;
      auVar43._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar45 >> 0x38) - (short)cVar13);
      auVar23._4_4_ = uVar15;
      auVar23._0_4_ = uVar15;
      auVar23._8_4_ = uVar15;
      auVar23._12_4_ = uVar15;
      auVar23 = NEON_srshl(auVar22,auVar23,4);
      auVar28._4_4_ = uVar15;
      auVar28._0_4_ = uVar15;
      auVar28._8_4_ = uVar15;
      auVar28._12_4_ = uVar15;
      auVar30 = NEON_srshl(auVar29,auVar28,4);
      auVar34._4_4_ = uVar15;
      auVar34._0_4_ = uVar15;
      auVar34._8_4_ = uVar15;
      auVar34._12_4_ = uVar15;
      auVar11._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar42 >> 8) - (short)cVar13);
      auVar11._0_4_ = iVar1 + iVar14 * (short)((short)(char)uVar42 - (short)cVar13);
      auVar11._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar42 >> 0x10) - (short)cVar13)
      ;
      auVar11._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar42 >> 0x18) - (short)cVar13);
      auVar46 = NEON_srshl(auVar11,auVar34,4);
      auVar37._4_4_ = uVar15;
      auVar37._0_4_ = uVar15;
      auVar37._8_4_ = uVar15;
      auVar37._12_4_ = uVar15;
      auVar28 = NEON_srshl(auVar27,auVar37,4);
      auVar40._4_4_ = uVar15;
      auVar40._0_4_ = uVar15;
      auVar40._8_4_ = uVar15;
      auVar40._12_4_ = uVar15;
      auVar34 = NEON_srshl(auVar33,auVar40,4);
      auVar44._4_4_ = uVar15;
      auVar44._0_4_ = uVar15;
      auVar44._8_4_ = uVar15;
      auVar44._12_4_ = uVar15;
      auVar37 = NEON_srshl(auVar36,auVar44,4);
      auVar2._4_4_ = uVar15;
      auVar2._0_4_ = uVar15;
      auVar2._8_4_ = uVar15;
      auVar2._12_4_ = uVar15;
      auVar40 = NEON_srshl(auVar39,auVar2,4);
      auVar24._8_8_ = auVar23._8_8_;
      auVar24._0_8_ = NEON_sqxtn(auVar23._0_8_,auVar23,4);
      auVar31._8_8_ = auVar30._8_8_;
      auVar31._0_8_ = NEON_sqxtn(auVar30._0_8_,auVar30,4);
      auVar47._8_8_ = auVar46._8_8_;
      auVar47._0_8_ = NEON_sqxtn(auVar46._0_8_,auVar46,4);
      auVar30._4_4_ = uVar15;
      auVar30._0_4_ = uVar15;
      auVar30._8_4_ = uVar15;
      auVar30._12_4_ = uVar15;
      auVar44 = NEON_srshl(auVar43,auVar30,4);
      auVar41._8_8_ = auVar40._8_8_;
      auVar41._0_8_ = NEON_sqxtn(auVar40._0_8_,auVar40,4);
      auVar23 = NEON_sqxtn2(auVar24,auVar28,4);
      auVar28 = NEON_sqxtn2(auVar31,auVar34,4);
      auVar34 = NEON_sqxtn2(auVar47,auVar37,4);
      auVar37 = NEON_sqxtn2(auVar41,auVar44,4);
      auVar46._2_2_ = uVar16;
      auVar46._0_2_ = uVar16;
      auVar46._4_2_ = uVar16;
      auVar46._6_2_ = uVar16;
      auVar46._8_2_ = uVar16;
      auVar46._10_2_ = uVar16;
      auVar46._12_2_ = uVar16;
      auVar46._14_2_ = uVar16;
      auVar23 = NEON_sqadd(auVar23,auVar46,2);
      auVar5._2_2_ = uVar16;
      auVar5._0_2_ = uVar16;
      auVar5._4_2_ = uVar16;
      auVar5._6_2_ = uVar16;
      auVar5._8_2_ = uVar16;
      auVar5._10_2_ = uVar16;
      auVar5._12_2_ = uVar16;
      auVar5._14_2_ = uVar16;
      auVar28 = NEON_sqadd(auVar28,auVar5,2);
      auVar6._2_2_ = uVar16;
      auVar6._0_2_ = uVar16;
      auVar6._4_2_ = uVar16;
      auVar6._6_2_ = uVar16;
      auVar6._8_2_ = uVar16;
      auVar6._10_2_ = uVar16;
      auVar6._12_2_ = uVar16;
      auVar6._14_2_ = uVar16;
      auVar34 = NEON_sqadd(auVar34,auVar6,2);
      auVar7._2_2_ = uVar16;
      auVar7._0_2_ = uVar16;
      auVar7._4_2_ = uVar16;
      auVar7._6_2_ = uVar16;
      auVar7._8_2_ = uVar16;
      auVar7._10_2_ = uVar16;
      auVar7._12_2_ = uVar16;
      auVar7._14_2_ = uVar16;
      auVar37 = NEON_sqadd(auVar37,auVar7,2);
      auVar25._8_8_ = auVar23._8_8_;
      auVar25._0_8_ = NEON_sqxtn(auVar23._0_8_,auVar23,2);
      auVar32._8_8_ = auVar34._8_8_;
      auVar32._0_8_ = NEON_sqxtn(auVar34._0_8_,auVar34,2);
      auVar23 = NEON_sqxtn2(auVar25,auVar28,2);
      auVar28 = NEON_sqxtn2(auVar32,auVar37,2);
      auVar9[1] = uVar17;
      auVar9[0] = uVar17;
      auVar9[2] = uVar17;
      auVar9[3] = uVar17;
      auVar9[4] = uVar17;
      auVar9[5] = uVar17;
      auVar9[6] = uVar17;
      auVar9[7] = uVar17;
      auVar9[8] = uVar17;
      auVar9[9] = uVar17;
      auVar9[10] = uVar17;
      auVar9[0xb] = uVar17;
      auVar9[0xc] = uVar17;
      auVar9[0xd] = uVar17;
      auVar9[0xe] = uVar17;
      auVar9[0xf] = uVar17;
      auVar23 = NEON_smax(auVar23,auVar9,1);
      auVar10[1] = uVar17;
      auVar10[0] = uVar17;
      auVar10[2] = uVar17;
      auVar10[3] = uVar17;
      auVar10[4] = uVar17;
      auVar10[5] = uVar17;
      auVar10[6] = uVar17;
      auVar10[7] = uVar17;
      auVar10[8] = uVar17;
      auVar10[9] = uVar17;
      auVar10[10] = uVar17;
      auVar10[0xb] = uVar17;
      auVar10[0xc] = uVar17;
      auVar10[0xd] = uVar17;
      auVar10[0xe] = uVar17;
      auVar10[0xf] = uVar17;
      auVar28 = NEON_smax(auVar28,auVar10,1);
      param_1 = param_1 - 0x20;
      auVar23 = NEON_smin(auVar23,auVar18,1);
      auVar28 = NEON_smin(auVar28,auVar18,1);
      param_2 = param_2 + 4;
      param_4 = puVar12 + 4;
      puVar12[1] = auVar23._8_8_;
      *puVar12 = auVar23._0_8_;
      puVar12[3] = auVar28._8_8_;
      puVar12[2] = auVar28._0_8_;
      puVar12 = param_4;
    } while (0x1f < param_1);
  }
  if (param_1 != 0) {
    do {
      uVar35 = *param_2;
      auVar21._0_4_ = iVar1 + iVar14 * (short)((short)(char)uVar35 - (short)cVar13);
      auVar21._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 8) - (short)cVar13);
      auVar21._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x10) - (short)cVar13)
      ;
      auVar21._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x18) - (short)cVar13);
      auVar26._0_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x20) - (short)cVar13)
      ;
      auVar26._4_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x28) - (short)cVar13)
      ;
      auVar26._8_4_ = iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x30) - (short)cVar13)
      ;
      auVar26._12_4_ =
           iVar1 + iVar14 * (short)((short)(char)((ulong)uVar35 >> 0x38) - (short)cVar13);
      auVar3._4_4_ = uVar15;
      auVar3._0_4_ = uVar15;
      auVar3._8_4_ = uVar15;
      auVar3._12_4_ = uVar15;
      auVar18 = NEON_srshl(auVar21,auVar3,4);
      auVar4._4_4_ = uVar15;
      auVar4._0_4_ = uVar15;
      auVar4._8_4_ = uVar15;
      auVar4._12_4_ = uVar15;
      auVar23 = NEON_srshl(auVar26,auVar4,4);
      auVar19._8_8_ = auVar18._8_8_;
      auVar19._0_8_ = NEON_sqxtn(auVar18._0_8_,auVar18,4);
      auVar18 = NEON_sqxtn2(auVar19,auVar23,4);
      auVar8._2_2_ = uVar16;
      auVar8._0_2_ = uVar16;
      auVar8._4_2_ = uVar16;
      auVar8._6_2_ = uVar16;
      auVar8._8_2_ = uVar16;
      auVar8._10_2_ = uVar16;
      auVar8._12_2_ = uVar16;
      auVar8._14_2_ = uVar16;
      auVar18 = NEON_sqadd(auVar18,auVar8,2);
      uVar35 = NEON_sqxtn(auVar18._0_8_,auVar18,2);
      uVar35 = NEON_smax(uVar35,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(uVar17,
                                                  CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(uVar17,
                                                  uVar17))))))),1);
      uVar35 = NEON_smin(uVar35,CONCAT17(uVar20,CONCAT16(uVar20,CONCAT15(uVar20,CONCAT14(uVar20,
                                                  CONCAT13(uVar20,CONCAT12(uVar20,CONCAT11(uVar20,
                                                  uVar20))))))),1);
      if (param_1 < 8) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          *(int *)param_4 = (int)uVar35;
          param_4 = (undefined8 *)((long)param_4 + 4);
          uVar35 = NEON_ext(uVar35,uVar35,4,1);
        }
        if (((uint)param_1 >> 1 & 1) == 0) {
          uVar17 = (undefined1)uVar35;
        }
        else {
          *(short *)param_4 = (short)uVar35;
          param_4 = (undefined8 *)((long)param_4 + 2);
          uVar35 = NEON_ext(uVar35,uVar35,2,1);
          uVar17 = (undefined1)uVar35;
        }
        if ((param_1 & 1) == 0) {
          return;
        }
        *(undefined1 *)param_4 = uVar17;
        return;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 - 8;
      *param_4 = uVar35;
      param_4 = param_4 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 01858214  FUN_01858214  size=556

void FUN_01858214(ulong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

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
  undefined8 *puVar14;
  char cVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined2 uVar20;
  undefined1 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined8 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  
  uVar19 = (undefined4)*(undefined8 *)((long)param_5 + 0xc);
  uVar20 = (undefined2)*(undefined8 *)((long)param_5 + 2);
  cVar15 = (char)*param_5;
  cVar16 = (char)*(undefined8 *)((long)param_5 + 1);
  iVar17 = (int)*(undefined8 *)((long)param_5 + 4);
  iVar18 = (int)param_5[1];
  uVar21 = (undefined1)param_5[2];
  uVar24 = (undefined1)*(undefined8 *)((long)param_5 + 0x11);
  if (0x1f < param_1) {
    auVar23[1] = uVar24;
    auVar23[0] = uVar24;
    auVar23[2] = uVar24;
    auVar23[3] = uVar24;
    auVar23[4] = uVar24;
    auVar23[5] = uVar24;
    auVar23[6] = uVar24;
    auVar23[7] = uVar24;
    auVar23[8] = uVar24;
    auVar23[9] = uVar24;
    auVar23[10] = uVar24;
    auVar23[0xb] = uVar24;
    auVar23[0xc] = uVar24;
    auVar23[0xd] = uVar24;
    auVar23[0xe] = uVar24;
    auVar23[0xf] = uVar24;
    puVar14 = param_4;
    do {
      uVar26 = *param_2;
      uVar31 = param_2[1];
      uVar38 = *param_3;
      uVar34 = param_3[1];
      uVar41 = param_2[2];
      uVar44 = param_2[3];
      uVar50 = param_3[2];
      uVar47 = param_3[3];
      auVar27._0_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x20) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar38 >> 0x20) - (short)cVar16);
      auVar27._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x28) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar38 >> 0x28) - (short)cVar16);
      auVar27._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x30) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar38 >> 0x30) - (short)cVar16);
      auVar27._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x38) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar38 >> 0x38) - (short)cVar16);
      auVar32._0_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar31 >> 0x20) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar34 >> 0x20) - (short)cVar16);
      auVar32._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar31 >> 0x28) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar34 >> 0x28) - (short)cVar16);
      auVar32._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar31 >> 0x30) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar34 >> 0x30) - (short)cVar16);
      auVar32._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar31 >> 0x38) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar34 >> 0x38) - (short)cVar16);
      auVar42._0_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar41 >> 0x20) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar50 >> 0x20) - (short)cVar16);
      auVar42._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar41 >> 0x28) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar50 >> 0x28) - (short)cVar16);
      auVar42._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar41 >> 0x30) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar50 >> 0x30) - (short)cVar16);
      auVar42._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar41 >> 0x38) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar50 >> 0x38) - (short)cVar16);
      auVar45._0_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar44 >> 0x20) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar47 >> 0x20) - (short)cVar16);
      auVar45._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar44 >> 0x28) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar47 >> 0x28) - (short)cVar16);
      auVar45._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar44 >> 0x30) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar47 >> 0x30) - (short)cVar16);
      auVar45._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar44 >> 0x38) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar47 >> 0x38) - (short)cVar16);
      auVar28._4_4_ = uVar19;
      auVar28._0_4_ = uVar19;
      auVar28._8_4_ = uVar19;
      auVar28._12_4_ = uVar19;
      auVar10._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 8) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar38 >> 8) - (short)cVar16);
      auVar10._0_4_ =
           iVar17 * (short)((short)(char)uVar26 - (short)cVar15) +
           iVar18 * (short)((short)(char)uVar38 - (short)cVar16);
      auVar10._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x10) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar38 >> 0x10) - (short)cVar16);
      auVar10._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x18) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar38 >> 0x18) - (short)cVar16);
      auVar35 = NEON_srshl(auVar10,auVar28,4);
      auVar33._4_4_ = uVar19;
      auVar33._0_4_ = uVar19;
      auVar33._8_4_ = uVar19;
      auVar33._12_4_ = uVar19;
      auVar11._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar31 >> 8) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar34 >> 8) - (short)cVar16);
      auVar11._0_4_ =
           iVar17 * (short)((short)(char)uVar31 - (short)cVar15) +
           iVar18 * (short)((short)(char)uVar34 - (short)cVar16);
      auVar11._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar31 >> 0x10) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar34 >> 0x10) - (short)cVar16);
      auVar11._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar31 >> 0x18) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar34 >> 0x18) - (short)cVar16);
      auVar39 = NEON_srshl(auVar11,auVar33,4);
      auVar43._4_4_ = uVar19;
      auVar43._0_4_ = uVar19;
      auVar43._8_4_ = uVar19;
      auVar43._12_4_ = uVar19;
      auVar12._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar41 >> 8) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar50 >> 8) - (short)cVar16);
      auVar12._0_4_ =
           iVar17 * (short)((short)(char)uVar41 - (short)cVar15) +
           iVar18 * (short)((short)(char)uVar50 - (short)cVar16);
      auVar12._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar41 >> 0x10) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar50 >> 0x10) - (short)cVar16);
      auVar12._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar41 >> 0x18) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar50 >> 0x18) - (short)cVar16);
      auVar48 = NEON_srshl(auVar12,auVar43,4);
      auVar46._4_4_ = uVar19;
      auVar46._0_4_ = uVar19;
      auVar46._8_4_ = uVar19;
      auVar46._12_4_ = uVar19;
      auVar28 = NEON_srshl(auVar27,auVar46,4);
      auVar51._4_4_ = uVar19;
      auVar51._0_4_ = uVar19;
      auVar51._8_4_ = uVar19;
      auVar51._12_4_ = uVar19;
      auVar33 = NEON_srshl(auVar32,auVar51,4);
      auVar1._4_4_ = uVar19;
      auVar1._0_4_ = uVar19;
      auVar1._8_4_ = uVar19;
      auVar1._12_4_ = uVar19;
      auVar43 = NEON_srshl(auVar42,auVar1,4);
      auVar2._4_4_ = uVar19;
      auVar2._0_4_ = uVar19;
      auVar2._8_4_ = uVar19;
      auVar2._12_4_ = uVar19;
      auVar13._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar44 >> 8) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar47 >> 8) - (short)cVar16);
      auVar13._0_4_ =
           iVar17 * (short)((short)(char)uVar44 - (short)cVar15) +
           iVar18 * (short)((short)(char)uVar47 - (short)cVar16);
      auVar13._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar44 >> 0x10) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar47 >> 0x10) - (short)cVar16);
      auVar13._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar44 >> 0x18) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar47 >> 0x18) - (short)cVar16);
      auVar51 = NEON_srshl(auVar13,auVar2,4);
      auVar36._8_8_ = auVar35._8_8_;
      auVar36._0_8_ = NEON_sqxtn(auVar35._0_8_,auVar35,4);
      auVar40._8_8_ = auVar39._8_8_;
      auVar40._0_8_ = NEON_sqxtn(auVar39._0_8_,auVar39,4);
      auVar49._8_8_ = auVar48._8_8_;
      auVar49._0_8_ = NEON_sqxtn(auVar48._0_8_,auVar48,4);
      auVar35._4_4_ = uVar19;
      auVar35._0_4_ = uVar19;
      auVar35._8_4_ = uVar19;
      auVar35._12_4_ = uVar19;
      auVar46 = NEON_srshl(auVar45,auVar35,4);
      auVar52._8_8_ = auVar51._8_8_;
      auVar52._0_8_ = NEON_sqxtn(auVar51._0_8_,auVar51,4);
      auVar28 = NEON_sqxtn2(auVar36,auVar28,4);
      auVar33 = NEON_sqxtn2(auVar40,auVar33,4);
      auVar43 = NEON_sqxtn2(auVar49,auVar43,4);
      auVar46 = NEON_sqxtn2(auVar52,auVar46,4);
      auVar39._2_2_ = uVar20;
      auVar39._0_2_ = uVar20;
      auVar39._4_2_ = uVar20;
      auVar39._6_2_ = uVar20;
      auVar39._8_2_ = uVar20;
      auVar39._10_2_ = uVar20;
      auVar39._12_2_ = uVar20;
      auVar39._14_2_ = uVar20;
      auVar28 = NEON_sqadd(auVar28,auVar39,2);
      auVar48._2_2_ = uVar20;
      auVar48._0_2_ = uVar20;
      auVar48._4_2_ = uVar20;
      auVar48._6_2_ = uVar20;
      auVar48._8_2_ = uVar20;
      auVar48._10_2_ = uVar20;
      auVar48._12_2_ = uVar20;
      auVar48._14_2_ = uVar20;
      auVar43 = NEON_sqadd(auVar43,auVar48,2);
      auVar5._2_2_ = uVar20;
      auVar5._0_2_ = uVar20;
      auVar5._4_2_ = uVar20;
      auVar5._6_2_ = uVar20;
      auVar5._8_2_ = uVar20;
      auVar5._10_2_ = uVar20;
      auVar5._12_2_ = uVar20;
      auVar5._14_2_ = uVar20;
      auVar33 = NEON_sqadd(auVar33,auVar5,2);
      auVar6._2_2_ = uVar20;
      auVar6._0_2_ = uVar20;
      auVar6._4_2_ = uVar20;
      auVar6._6_2_ = uVar20;
      auVar6._8_2_ = uVar20;
      auVar6._10_2_ = uVar20;
      auVar6._12_2_ = uVar20;
      auVar6._14_2_ = uVar20;
      auVar46 = NEON_sqadd(auVar46,auVar6,2);
      auVar29._8_8_ = auVar28._8_8_;
      auVar29._0_8_ = NEON_sqxtn(auVar28._0_8_,auVar28,2);
      auVar37._8_8_ = auVar43._8_8_;
      auVar37._0_8_ = NEON_sqxtn(auVar43._0_8_,auVar43,2);
      auVar28 = NEON_sqxtn2(auVar29,auVar33,2);
      auVar33 = NEON_sqxtn2(auVar37,auVar46,2);
      auVar8[1] = uVar21;
      auVar8[0] = uVar21;
      auVar8[2] = uVar21;
      auVar8[3] = uVar21;
      auVar8[4] = uVar21;
      auVar8[5] = uVar21;
      auVar8[6] = uVar21;
      auVar8[7] = uVar21;
      auVar8[8] = uVar21;
      auVar8[9] = uVar21;
      auVar8[10] = uVar21;
      auVar8[0xb] = uVar21;
      auVar8[0xc] = uVar21;
      auVar8[0xd] = uVar21;
      auVar8[0xe] = uVar21;
      auVar8[0xf] = uVar21;
      auVar28 = NEON_smax(auVar28,auVar8,1);
      auVar9[1] = uVar21;
      auVar9[0] = uVar21;
      auVar9[2] = uVar21;
      auVar9[3] = uVar21;
      auVar9[4] = uVar21;
      auVar9[5] = uVar21;
      auVar9[6] = uVar21;
      auVar9[7] = uVar21;
      auVar9[8] = uVar21;
      auVar9[9] = uVar21;
      auVar9[10] = uVar21;
      auVar9[0xb] = uVar21;
      auVar9[0xc] = uVar21;
      auVar9[0xd] = uVar21;
      auVar9[0xe] = uVar21;
      auVar9[0xf] = uVar21;
      auVar33 = NEON_smax(auVar33,auVar9,1);
      param_1 = param_1 - 0x20;
      auVar28 = NEON_smin(auVar28,auVar23,1);
      auVar33 = NEON_smin(auVar33,auVar23,1);
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      param_4 = puVar14 + 4;
      puVar14[1] = auVar28._8_8_;
      *puVar14 = auVar28._0_8_;
      puVar14[3] = auVar33._8_8_;
      puVar14[2] = auVar33._0_8_;
      puVar14 = param_4;
    } while (0x1f < param_1);
  }
  if (param_1 != 0) {
    do {
      uVar26 = *param_2;
      uVar31 = *param_3;
      auVar30._0_4_ =
           iVar17 * (short)((short)(char)uVar26 - (short)cVar15) +
           iVar18 * (short)((short)(char)uVar31 - (short)cVar16);
      auVar30._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 8) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar31 >> 8) - (short)cVar16);
      auVar30._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x10) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar31 >> 0x10) - (short)cVar16);
      auVar30._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x18) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar31 >> 0x18) - (short)cVar16);
      auVar22._0_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x20) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar31 >> 0x20) - (short)cVar16);
      auVar22._4_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x28) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar31 >> 0x28) - (short)cVar16);
      auVar22._8_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x30) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar31 >> 0x30) - (short)cVar16);
      auVar22._12_4_ =
           iVar17 * (short)((short)(char)((ulong)uVar26 >> 0x38) - (short)cVar15) +
           iVar18 * (short)((short)(char)((ulong)uVar31 >> 0x38) - (short)cVar16);
      auVar3._4_4_ = uVar19;
      auVar3._0_4_ = uVar19;
      auVar3._8_4_ = uVar19;
      auVar3._12_4_ = uVar19;
      auVar28 = NEON_srshl(auVar30,auVar3,4);
      auVar4._4_4_ = uVar19;
      auVar4._0_4_ = uVar19;
      auVar4._8_4_ = uVar19;
      auVar4._12_4_ = uVar19;
      auVar23 = NEON_srshl(auVar22,auVar4,4);
      auVar25._8_8_ = auVar28._8_8_;
      auVar25._0_8_ = NEON_sqxtn(auVar28._0_8_,auVar28,4);
      auVar23 = NEON_sqxtn2(auVar25,auVar23,4);
      auVar7._2_2_ = uVar20;
      auVar7._0_2_ = uVar20;
      auVar7._4_2_ = uVar20;
      auVar7._6_2_ = uVar20;
      auVar7._8_2_ = uVar20;
      auVar7._10_2_ = uVar20;
      auVar7._12_2_ = uVar20;
      auVar7._14_2_ = uVar20;
      auVar23 = NEON_sqadd(auVar23,auVar7,2);
      uVar26 = NEON_sqxtn(auVar23._0_8_,auVar23,2);
      uVar26 = NEON_smax(uVar26,CONCAT17(uVar21,CONCAT16(uVar21,CONCAT15(uVar21,CONCAT14(uVar21,
                                                  CONCAT13(uVar21,CONCAT12(uVar21,CONCAT11(uVar21,
                                                  uVar21))))))),1);
      uVar26 = NEON_smin(uVar26,CONCAT17(uVar24,CONCAT16(uVar24,CONCAT15(uVar24,CONCAT14(uVar24,
                                                  CONCAT13(uVar24,CONCAT12(uVar24,CONCAT11(uVar24,
                                                  uVar24))))))),1);
      if (param_1 < 8) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          *(int *)param_4 = (int)uVar26;
          param_4 = (undefined8 *)((long)param_4 + 4);
          uVar26 = NEON_ext(uVar26,uVar26,4,1);
        }
        if (((uint)param_1 >> 1 & 1) == 0) {
          uVar21 = (undefined1)uVar26;
        }
        else {
          *(short *)param_4 = (short)uVar26;
          param_4 = (undefined8 *)((long)param_4 + 2);
          uVar26 = NEON_ext(uVar26,uVar26,2,1);
          uVar21 = (undefined1)uVar26;
        }
        if ((param_1 & 1) == 0) {
          return;
        }
        *(undefined1 *)param_4 = uVar21;
        return;
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      param_1 = param_1 - 8;
      *param_4 = uVar26;
      param_4 = param_4 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 01858440  FUN_01858440  size=380

void FUN_01858440(ulong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  char cVar22;
  char cVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined2 uVar27;
  undefined1 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 uVar31;
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined8 uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  
  uVar25 = (undefined4)param_5[1];
  uVar24 = (undefined4)*(undefined8 *)((long)param_5 + 4);
  uVar26 = (undefined4)*(undefined8 *)((long)param_5 + 0xc);
  uVar27 = (undefined2)param_5[2];
  cVar22 = (char)*param_5;
  cVar23 = (char)*(undefined8 *)((long)param_5 + 2);
  uVar28 = (undefined1)*(undefined8 *)((long)param_5 + 0x12);
  uVar31 = (undefined1)*(undefined8 *)((long)param_5 + 0x13);
  if (0xf < param_1) {
    auVar30[1] = uVar31;
    auVar30[0] = uVar31;
    auVar30[2] = uVar31;
    auVar30[3] = uVar31;
    auVar30[4] = uVar31;
    auVar30[5] = uVar31;
    auVar30[6] = uVar31;
    auVar30[7] = uVar31;
    auVar30[8] = uVar31;
    auVar30[9] = uVar31;
    auVar30[10] = uVar31;
    auVar30[0xb] = uVar31;
    auVar30[0xc] = uVar31;
    auVar30[0xd] = uVar31;
    auVar30[0xe] = uVar31;
    auVar30[0xf] = uVar31;
    puVar19 = param_2;
    puVar20 = param_3;
    puVar21 = param_4;
    do {
      param_2 = puVar19 + 2;
      uVar33 = *puVar19;
      uVar38 = puVar19[1];
      param_3 = puVar20 + 2;
      uVar41 = *puVar20;
      uVar45 = puVar20[1];
      param_1 = param_1 - 0x10;
      auVar34._0_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x20) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar41 >> 0x20) - (short)cVar23);
      auVar34._4_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x28) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar41 >> 0x28) - (short)cVar23);
      auVar34._8_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x30) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar41 >> 0x30) - (short)cVar23);
      auVar34._12_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x38) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar41 >> 0x38) - (short)cVar23);
      auVar42._0_4_ =
           (int)(short)((short)(char)uVar38 - (short)cVar22) *
           (int)(short)((short)(char)uVar45 - (short)cVar23);
      auVar42._4_4_ =
           (int)(short)((short)(char)((ulong)uVar38 >> 8) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar45 >> 8) - (short)cVar23);
      auVar42._8_4_ =
           (int)(short)((short)(char)((ulong)uVar38 >> 0x10) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar45 >> 0x10) - (short)cVar23);
      auVar42._12_4_ =
           (int)(short)((short)(char)((ulong)uVar38 >> 0x18) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar45 >> 0x18) - (short)cVar23);
      auVar39._0_4_ =
           (int)(short)((short)(char)((ulong)uVar38 >> 0x20) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar45 >> 0x20) - (short)cVar23);
      auVar39._4_4_ =
           (int)(short)((short)(char)((ulong)uVar38 >> 0x28) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar45 >> 0x28) - (short)cVar23);
      auVar39._8_4_ =
           (int)(short)((short)(char)((ulong)uVar38 >> 0x30) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar45 >> 0x30) - (short)cVar23);
      auVar39._12_4_ =
           (int)(short)((short)(char)((ulong)uVar38 >> 0x38) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar45 >> 0x38) - (short)cVar23);
      auVar35._4_4_ = uVar24;
      auVar35._0_4_ = uVar24;
      auVar35._8_4_ = uVar24;
      auVar35._12_4_ = uVar24;
      auVar18._4_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 8) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar41 >> 8) - (short)cVar23);
      auVar18._0_4_ =
           (int)(short)((short)(char)uVar33 - (short)cVar22) *
           (int)(short)((short)(char)uVar41 - (short)cVar23);
      auVar18._8_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x10) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar41 >> 0x10) - (short)cVar23);
      auVar18._12_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x18) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar41 >> 0x18) - (short)cVar23);
      auVar46 = NEON_sqshl(auVar18,auVar35,4);
      auVar40._4_4_ = uVar24;
      auVar40._0_4_ = uVar24;
      auVar40._8_4_ = uVar24;
      auVar40._12_4_ = uVar24;
      auVar35 = NEON_sqshl(auVar34,auVar40,4);
      auVar43._4_4_ = uVar24;
      auVar43._0_4_ = uVar24;
      auVar43._8_4_ = uVar24;
      auVar43._12_4_ = uVar24;
      auVar43 = NEON_sqshl(auVar42,auVar43,4);
      auVar47._4_4_ = uVar25;
      auVar47._0_4_ = uVar25;
      auVar47._8_4_ = uVar25;
      auVar47._12_4_ = uVar25;
      auVar47 = NEON_sqdmulh(auVar46,auVar47,4);
      auVar46._4_4_ = uVar24;
      auVar46._0_4_ = uVar24;
      auVar46._8_4_ = uVar24;
      auVar46._12_4_ = uVar24;
      auVar40 = NEON_sqshl(auVar39,auVar46,4);
      auVar3._4_4_ = uVar25;
      auVar3._0_4_ = uVar25;
      auVar3._8_4_ = uVar25;
      auVar3._12_4_ = uVar25;
      auVar35 = NEON_sqdmulh(auVar35,auVar3,4);
      auVar4._4_4_ = uVar25;
      auVar4._0_4_ = uVar25;
      auVar4._8_4_ = uVar25;
      auVar4._12_4_ = uVar25;
      auVar43 = NEON_sqdmulh(auVar43,auVar4,4);
      auVar8._4_4_ = uVar26;
      auVar8._0_4_ = uVar26;
      auVar8._8_4_ = uVar26;
      auVar8._12_4_ = uVar26;
      auVar46 = NEON_srshl(auVar47,auVar8,4);
      auVar5._4_4_ = uVar25;
      auVar5._0_4_ = uVar25;
      auVar5._8_4_ = uVar25;
      auVar5._12_4_ = uVar25;
      auVar40 = NEON_sqdmulh(auVar40,auVar5,4);
      auVar9._4_4_ = uVar26;
      auVar9._0_4_ = uVar26;
      auVar9._8_4_ = uVar26;
      auVar9._12_4_ = uVar26;
      auVar35 = NEON_srshl(auVar35,auVar9,4);
      auVar10._4_4_ = uVar26;
      auVar10._0_4_ = uVar26;
      auVar10._8_4_ = uVar26;
      auVar10._12_4_ = uVar26;
      auVar43 = NEON_srshl(auVar43,auVar10,4);
      auVar48._8_8_ = auVar46._8_8_;
      auVar48._0_8_ = NEON_sqxtn(auVar46._0_8_,auVar46,4);
      auVar11._4_4_ = uVar26;
      auVar11._0_4_ = uVar26;
      auVar11._8_4_ = uVar26;
      auVar11._12_4_ = uVar26;
      auVar40 = NEON_srshl(auVar40,auVar11,4);
      auVar44._8_8_ = auVar43._8_8_;
      auVar44._0_8_ = NEON_sqxtn(auVar43._0_8_,auVar43,4);
      auVar35 = NEON_sqxtn2(auVar48,auVar35,4);
      auVar40 = NEON_sqxtn2(auVar44,auVar40,4);
      auVar14._2_2_ = uVar27;
      auVar14._0_2_ = uVar27;
      auVar14._4_2_ = uVar27;
      auVar14._6_2_ = uVar27;
      auVar14._8_2_ = uVar27;
      auVar14._10_2_ = uVar27;
      auVar14._12_2_ = uVar27;
      auVar14._14_2_ = uVar27;
      auVar35 = NEON_sqadd(auVar35,auVar14,2);
      auVar15._2_2_ = uVar27;
      auVar15._0_2_ = uVar27;
      auVar15._4_2_ = uVar27;
      auVar15._6_2_ = uVar27;
      auVar15._8_2_ = uVar27;
      auVar15._10_2_ = uVar27;
      auVar15._12_2_ = uVar27;
      auVar15._14_2_ = uVar27;
      auVar40 = NEON_sqadd(auVar40,auVar15,2);
      auVar36._8_8_ = auVar35._8_8_;
      auVar36._0_8_ = NEON_sqxtn(auVar35._0_8_,auVar35,2);
      auVar35 = NEON_sqxtn2(auVar36,auVar40,2);
      auVar17[1] = uVar28;
      auVar17[0] = uVar28;
      auVar17[2] = uVar28;
      auVar17[3] = uVar28;
      auVar17[4] = uVar28;
      auVar17[5] = uVar28;
      auVar17[6] = uVar28;
      auVar17[7] = uVar28;
      auVar17[8] = uVar28;
      auVar17[9] = uVar28;
      auVar17[10] = uVar28;
      auVar17[0xb] = uVar28;
      auVar17[0xc] = uVar28;
      auVar17[0xd] = uVar28;
      auVar17[0xe] = uVar28;
      auVar17[0xf] = uVar28;
      auVar35 = NEON_smax(auVar35,auVar17,1);
      auVar35 = NEON_smin(auVar35,auVar30,1);
      param_4 = puVar21 + 2;
      puVar21[1] = auVar35._8_8_;
      *puVar21 = auVar35._0_8_;
      puVar19 = param_2;
      puVar20 = param_3;
      puVar21 = param_4;
    } while (0xf < param_1);
  }
  if (param_1 != 0) {
    do {
      uVar33 = *param_2;
      uVar38 = *param_3;
      auVar37._0_4_ =
           (int)(short)((short)(char)uVar33 - (short)cVar22) *
           (int)(short)((short)(char)uVar38 - (short)cVar23);
      auVar37._4_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 8) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar38 >> 8) - (short)cVar23);
      auVar37._8_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x10) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar38 >> 0x10) - (short)cVar23);
      auVar37._12_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x18) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar38 >> 0x18) - (short)cVar23);
      auVar29._0_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x20) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar38 >> 0x20) - (short)cVar23);
      auVar29._4_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x28) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar38 >> 0x28) - (short)cVar23);
      auVar29._8_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x30) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar38 >> 0x30) - (short)cVar23);
      auVar29._12_4_ =
           (int)(short)((short)(char)((ulong)uVar33 >> 0x38) - (short)cVar22) *
           (int)(short)((short)(char)((ulong)uVar38 >> 0x38) - (short)cVar23);
      auVar1._4_4_ = uVar24;
      auVar1._0_4_ = uVar24;
      auVar1._8_4_ = uVar24;
      auVar1._12_4_ = uVar24;
      auVar35 = NEON_sqshl(auVar37,auVar1,4);
      auVar2._4_4_ = uVar24;
      auVar2._0_4_ = uVar24;
      auVar2._8_4_ = uVar24;
      auVar2._12_4_ = uVar24;
      auVar30 = NEON_sqshl(auVar29,auVar2,4);
      auVar6._4_4_ = uVar25;
      auVar6._0_4_ = uVar25;
      auVar6._8_4_ = uVar25;
      auVar6._12_4_ = uVar25;
      auVar35 = NEON_sqdmulh(auVar35,auVar6,4);
      auVar7._4_4_ = uVar25;
      auVar7._0_4_ = uVar25;
      auVar7._8_4_ = uVar25;
      auVar7._12_4_ = uVar25;
      auVar30 = NEON_sqdmulh(auVar30,auVar7,4);
      auVar12._4_4_ = uVar26;
      auVar12._0_4_ = uVar26;
      auVar12._8_4_ = uVar26;
      auVar12._12_4_ = uVar26;
      auVar35 = NEON_srshl(auVar35,auVar12,4);
      auVar13._4_4_ = uVar26;
      auVar13._0_4_ = uVar26;
      auVar13._8_4_ = uVar26;
      auVar13._12_4_ = uVar26;
      auVar30 = NEON_srshl(auVar30,auVar13,4);
      auVar32._8_8_ = auVar35._8_8_;
      auVar32._0_8_ = NEON_sqxtn(auVar35._0_8_,auVar35,4);
      auVar30 = NEON_sqxtn2(auVar32,auVar30,4);
      auVar16._2_2_ = uVar27;
      auVar16._0_2_ = uVar27;
      auVar16._4_2_ = uVar27;
      auVar16._6_2_ = uVar27;
      auVar16._8_2_ = uVar27;
      auVar16._10_2_ = uVar27;
      auVar16._12_2_ = uVar27;
      auVar16._14_2_ = uVar27;
      auVar30 = NEON_sqadd(auVar30,auVar16,2);
      uVar33 = NEON_sqxtn(auVar30._0_8_,auVar30,2);
      uVar33 = NEON_smax(uVar33,CONCAT17(uVar28,CONCAT16(uVar28,CONCAT15(uVar28,CONCAT14(uVar28,
                                                  CONCAT13(uVar28,CONCAT12(uVar28,CONCAT11(uVar28,
                                                  uVar28))))))),1);
      uVar33 = NEON_smin(uVar33,CONCAT17(uVar31,CONCAT16(uVar31,CONCAT15(uVar31,CONCAT14(uVar31,
                                                  CONCAT13(uVar31,CONCAT12(uVar31,CONCAT11(uVar31,
                                                  uVar31))))))),1);
      if (param_1 < 8) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          *(int *)param_4 = (int)uVar33;
          param_4 = (undefined8 *)((long)param_4 + 4);
          uVar33 = NEON_ext(uVar33,uVar33,4,1);
        }
        if (((uint)param_1 >> 1 & 1) == 0) {
          uVar28 = (undefined1)uVar33;
        }
        else {
          *(short *)param_4 = (short)uVar33;
          param_4 = (undefined8 *)((long)param_4 + 2);
          uVar33 = NEON_ext(uVar33,uVar33,2,1);
          uVar28 = (undefined1)uVar33;
        }
        if ((param_1 & 1) == 0) {
          return;
        }
        *(undefined1 *)param_4 = uVar28;
        return;
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      param_1 = param_1 - 8;
      *param_4 = uVar33;
      param_4 = param_4 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 018585bc  FUN_018585bc  size=384

void FUN_018585bc(ulong param_1,undefined8 *param_2,char *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  char cVar1;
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
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  undefined1 auVar25 [16];
  undefined8 *puVar26;
  undefined8 *puVar27;
  char cVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined2 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  undefined1 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 uVar46;
  char cVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 uVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 uVar57;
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
  
  uVar30 = (undefined4)param_5[1];
  uVar29 = (undefined4)*(undefined8 *)((long)param_5 + 4);
  uVar31 = (undefined4)*(undefined8 *)((long)param_5 + 0xc);
  uVar32 = (undefined2)param_5[2];
  cVar1 = *param_3;
  cVar47 = (char)*(undefined8 *)((long)param_5 + 2);
  cVar28 = (char)*param_5;
  sVar21 = (short)cVar1 - (short)cVar47;
  sVar22 = (short)cVar1 - (short)cVar47;
  uVar33 = (undefined1)sVar22;
  uVar34 = (undefined1)((ushort)sVar22 >> 8);
  sVar23 = (short)cVar1 - (short)cVar47;
  uVar35 = (undefined1)sVar23;
  uVar36 = (undefined1)((ushort)sVar23 >> 8);
  sVar24 = (short)cVar1 - (short)cVar47;
  uVar37 = (undefined1)sVar24;
  uVar38 = (undefined1)((ushort)sVar24 >> 8);
  sVar39 = (short)cVar1 - (short)cVar47;
  sVar40 = (short)cVar1 - (short)cVar47;
  sVar41 = (short)cVar1 - (short)cVar47;
  sVar42 = (short)cVar1 - (short)cVar47;
  uVar43 = (undefined1)*(undefined8 *)((long)param_5 + 0x12);
  uVar46 = (undefined1)*(undefined8 *)((long)param_5 + 0x13);
  if (0xf < param_1) {
    auVar50[1] = uVar43;
    auVar50[0] = uVar43;
    auVar50[2] = uVar43;
    auVar50[3] = uVar43;
    auVar50[4] = uVar43;
    auVar50[5] = uVar43;
    auVar50[6] = uVar43;
    auVar50[7] = uVar43;
    auVar50[8] = uVar43;
    auVar50[9] = uVar43;
    auVar50[10] = uVar43;
    auVar50[0xb] = uVar43;
    auVar50[0xc] = uVar43;
    auVar50[0xd] = uVar43;
    auVar50[0xe] = uVar43;
    auVar50[0xf] = uVar43;
    auVar48[2] = uVar33;
    auVar48._0_2_ = sVar21;
    auVar48[3] = uVar34;
    auVar48[4] = uVar35;
    auVar48[5] = uVar36;
    auVar48[6] = uVar37;
    auVar48[7] = uVar38;
    auVar48._8_2_ = sVar39;
    auVar48._10_2_ = sVar40;
    auVar48._12_2_ = sVar41;
    auVar48._14_2_ = sVar42;
    auVar54[2] = uVar33;
    auVar54._0_2_ = sVar21;
    auVar54[3] = uVar34;
    auVar54[4] = uVar35;
    auVar54[5] = uVar36;
    auVar54[6] = uVar37;
    auVar54[7] = uVar38;
    auVar54._8_2_ = sVar39;
    auVar54._10_2_ = sVar40;
    auVar54._12_2_ = sVar41;
    auVar54._14_2_ = sVar42;
    auVar48 = NEON_ext(auVar48,auVar54,8,1);
    puVar26 = param_2;
    puVar27 = param_4;
    do {
      param_2 = puVar26 + 2;
      uVar52 = *puVar26;
      uVar57 = puVar26[1];
      param_1 = param_1 - 0x10;
      auVar53._0_2_ = (short)(char)uVar52 - (short)cVar28;
      auVar53._2_2_ = (short)(char)((ulong)uVar52 >> 8) - (short)cVar28;
      auVar53._4_2_ = (short)(char)((ulong)uVar52 >> 0x10) - (short)cVar28;
      auVar53._6_2_ = (short)(char)((ulong)uVar52 >> 0x18) - (short)cVar28;
      auVar53._8_2_ = (short)(char)((ulong)uVar52 >> 0x20) - (short)cVar28;
      auVar53._10_2_ = (short)(char)((ulong)uVar52 >> 0x28) - (short)cVar28;
      auVar53._12_2_ = (short)(char)((ulong)uVar52 >> 0x30) - (short)cVar28;
      auVar53._14_2_ = (short)(char)((ulong)uVar52 >> 0x38) - (short)cVar28;
      auVar58._0_2_ = (short)(char)uVar57 - (short)cVar28;
      auVar58._2_2_ = (short)(char)((ulong)uVar57 >> 8) - (short)cVar28;
      auVar58._4_2_ = (short)(char)((ulong)uVar57 >> 0x10) - (short)cVar28;
      auVar58._6_2_ = (short)(char)((ulong)uVar57 >> 0x18) - (short)cVar28;
      auVar58._8_2_ = (short)(char)((ulong)uVar57 >> 0x20) - (short)cVar28;
      auVar58._10_2_ = (short)(char)((ulong)uVar57 >> 0x28) - (short)cVar28;
      auVar58._12_2_ = (short)(char)((ulong)uVar57 >> 0x30) - (short)cVar28;
      auVar58._14_2_ = (short)(char)((ulong)uVar57 >> 0x38) - (short)cVar28;
      auVar61._0_4_ = (int)auVar53._0_2_ * (int)sVar21;
      auVar61._4_4_ = (int)auVar53._2_2_ * (int)sVar22;
      auVar61._8_4_ = (int)auVar53._4_2_ * (int)sVar23;
      auVar61._12_4_ = (int)auVar53._6_2_ * (int)sVar24;
      auVar54 = NEON_ext(auVar53,auVar53,8,1);
      auVar64._0_4_ = (int)auVar58._0_2_ * (int)sVar21;
      auVar64._4_4_ = (int)auVar58._2_2_ * (int)sVar22;
      auVar64._8_4_ = (int)auVar58._4_2_ * (int)sVar23;
      auVar64._12_4_ = (int)auVar58._6_2_ * (int)sVar24;
      auVar59 = NEON_ext(auVar58,auVar58,8,1);
      auVar55._0_4_ = (int)auVar54._0_2_ * (int)auVar48._0_2_;
      auVar55._4_4_ = (int)auVar54._2_2_ * (int)auVar48._2_2_;
      auVar55._8_4_ = (int)auVar54._4_2_ * (int)auVar48._4_2_;
      auVar55._12_4_ = (int)auVar54._6_2_ * (int)auVar48._6_2_;
      auVar62._4_4_ = uVar29;
      auVar62._0_4_ = uVar29;
      auVar62._8_4_ = uVar29;
      auVar62._12_4_ = uVar29;
      auVar62 = NEON_sqshl(auVar61,auVar62,4);
      auVar60._0_4_ = (int)auVar59._0_2_ * (int)auVar48._0_2_;
      auVar60._4_4_ = (int)auVar59._2_2_ * (int)auVar48._2_2_;
      auVar60._8_4_ = (int)auVar59._4_2_ * (int)auVar48._4_2_;
      auVar60._12_4_ = (int)auVar59._6_2_ * (int)auVar48._6_2_;
      auVar59._4_4_ = uVar29;
      auVar59._0_4_ = uVar29;
      auVar59._8_4_ = uVar29;
      auVar59._12_4_ = uVar29;
      auVar65 = NEON_sqshl(auVar64,auVar59,4);
      auVar66._4_4_ = uVar29;
      auVar66._0_4_ = uVar29;
      auVar66._8_4_ = uVar29;
      auVar66._12_4_ = uVar29;
      auVar54 = NEON_sqshl(auVar55,auVar66,4);
      auVar5._4_4_ = uVar30;
      auVar5._0_4_ = uVar30;
      auVar5._8_4_ = uVar30;
      auVar5._12_4_ = uVar30;
      auVar59 = NEON_sqdmulh(auVar62,auVar5,4);
      auVar2._4_4_ = uVar29;
      auVar2._0_4_ = uVar29;
      auVar2._8_4_ = uVar29;
      auVar2._12_4_ = uVar29;
      auVar62 = NEON_sqshl(auVar60,auVar2,4);
      auVar6._4_4_ = uVar30;
      auVar6._0_4_ = uVar30;
      auVar6._8_4_ = uVar30;
      auVar6._12_4_ = uVar30;
      auVar66 = NEON_sqdmulh(auVar65,auVar6,4);
      auVar65._4_4_ = uVar30;
      auVar65._0_4_ = uVar30;
      auVar65._8_4_ = uVar30;
      auVar65._12_4_ = uVar30;
      auVar54 = NEON_sqdmulh(auVar54,auVar65,4);
      auVar10._4_4_ = uVar31;
      auVar10._0_4_ = uVar31;
      auVar10._8_4_ = uVar31;
      auVar10._12_4_ = uVar31;
      auVar59 = NEON_srshl(auVar59,auVar10,4);
      auVar7._4_4_ = uVar30;
      auVar7._0_4_ = uVar30;
      auVar7._8_4_ = uVar30;
      auVar7._12_4_ = uVar30;
      auVar62 = NEON_sqdmulh(auVar62,auVar7,4);
      auVar11._4_4_ = uVar31;
      auVar11._0_4_ = uVar31;
      auVar11._8_4_ = uVar31;
      auVar11._12_4_ = uVar31;
      auVar66 = NEON_srshl(auVar66,auVar11,4);
      auVar12._4_4_ = uVar31;
      auVar12._0_4_ = uVar31;
      auVar12._8_4_ = uVar31;
      auVar12._12_4_ = uVar31;
      auVar54 = NEON_srshl(auVar54,auVar12,4);
      auVar63._8_8_ = auVar59._8_8_;
      auVar63._0_8_ = NEON_sqxtn(auVar59._0_8_,auVar59,4);
      auVar13._4_4_ = uVar31;
      auVar13._0_4_ = uVar31;
      auVar13._8_4_ = uVar31;
      auVar13._12_4_ = uVar31;
      auVar62 = NEON_srshl(auVar62,auVar13,4);
      auVar67._8_8_ = auVar66._8_8_;
      auVar67._0_8_ = NEON_sqxtn(auVar66._0_8_,auVar66,4);
      auVar54 = NEON_sqxtn2(auVar63,auVar54,4);
      auVar62 = NEON_sqxtn2(auVar67,auVar62,4);
      auVar16._2_2_ = uVar32;
      auVar16._0_2_ = uVar32;
      auVar16._4_2_ = uVar32;
      auVar16._6_2_ = uVar32;
      auVar16._8_2_ = uVar32;
      auVar16._10_2_ = uVar32;
      auVar16._12_2_ = uVar32;
      auVar16._14_2_ = uVar32;
      auVar54 = NEON_sqadd(auVar54,auVar16,2);
      auVar17._2_2_ = uVar32;
      auVar17._0_2_ = uVar32;
      auVar17._4_2_ = uVar32;
      auVar17._6_2_ = uVar32;
      auVar17._8_2_ = uVar32;
      auVar17._10_2_ = uVar32;
      auVar17._12_2_ = uVar32;
      auVar17._14_2_ = uVar32;
      auVar62 = NEON_sqadd(auVar62,auVar17,2);
      auVar56._8_8_ = auVar54._8_8_;
      auVar56._0_8_ = NEON_sqxtn(auVar54._0_8_,auVar54,2);
      auVar54 = NEON_sqxtn2(auVar56,auVar62,2);
      auVar54 = NEON_smax(auVar54,auVar50,1);
      auVar25[1] = uVar46;
      auVar25[0] = uVar46;
      auVar25[2] = uVar46;
      auVar25[3] = uVar46;
      auVar25[4] = uVar46;
      auVar25[5] = uVar46;
      auVar25[6] = uVar46;
      auVar25[7] = uVar46;
      auVar25[8] = uVar46;
      auVar25[9] = uVar46;
      auVar25[10] = uVar46;
      auVar25[0xb] = uVar46;
      auVar25[0xc] = uVar46;
      auVar25[0xd] = uVar46;
      auVar25[0xe] = uVar46;
      auVar25[0xf] = uVar46;
      auVar54 = NEON_smin(auVar54,auVar25,1);
      param_4 = puVar27 + 2;
      puVar27[1] = auVar54._8_8_;
      *puVar27 = auVar54._0_8_;
      puVar26 = param_2;
      puVar27 = param_4;
    } while (0xf < param_1);
  }
  if (param_1 != 0) {
    auVar19[2] = uVar33;
    auVar19._0_2_ = sVar21;
    auVar19[3] = uVar34;
    auVar19[4] = uVar35;
    auVar19[5] = uVar36;
    auVar19[6] = uVar37;
    auVar19[7] = uVar38;
    auVar19._8_2_ = sVar39;
    auVar19._10_2_ = sVar40;
    auVar19._12_2_ = sVar41;
    auVar19._14_2_ = sVar42;
    auVar20[2] = uVar33;
    auVar20._0_2_ = sVar21;
    auVar20[3] = uVar34;
    auVar20[4] = uVar35;
    auVar20[5] = uVar36;
    auVar20[6] = uVar37;
    auVar20[7] = uVar38;
    auVar20._8_2_ = sVar39;
    auVar20._10_2_ = sVar40;
    auVar20._12_2_ = sVar41;
    auVar20._14_2_ = sVar42;
    auVar48 = NEON_ext(auVar19,auVar20,8,1);
    do {
      uVar52 = *param_2;
      auVar44._0_2_ = (short)(char)uVar52 - (short)cVar28;
      auVar44._2_2_ = (short)(char)((ulong)uVar52 >> 8) - (short)cVar28;
      auVar44._4_2_ = (short)(char)((ulong)uVar52 >> 0x10) - (short)cVar28;
      auVar44._6_2_ = (short)(char)((ulong)uVar52 >> 0x18) - (short)cVar28;
      auVar44._8_2_ = (short)(char)((ulong)uVar52 >> 0x20) - (short)cVar28;
      auVar44._10_2_ = (short)(char)((ulong)uVar52 >> 0x28) - (short)cVar28;
      auVar44._12_2_ = (short)(char)((ulong)uVar52 >> 0x30) - (short)cVar28;
      auVar44._14_2_ = (short)(char)((ulong)uVar52 >> 0x38) - (short)cVar28;
      auVar49._0_4_ = (int)auVar44._0_2_ * (int)sVar21;
      auVar49._4_4_ = (int)auVar44._2_2_ * (int)sVar22;
      auVar49._8_4_ = (int)auVar44._4_2_ * (int)sVar23;
      auVar49._12_4_ = (int)auVar44._6_2_ * (int)sVar24;
      auVar54 = NEON_ext(auVar44,auVar44,8,1);
      auVar45._0_4_ = (int)auVar54._0_2_ * (int)auVar48._0_2_;
      auVar45._4_4_ = (int)auVar54._2_2_ * (int)auVar48._2_2_;
      auVar45._8_4_ = (int)auVar54._4_2_ * (int)auVar48._4_2_;
      auVar45._12_4_ = (int)auVar54._6_2_ * (int)auVar48._6_2_;
      auVar3._4_4_ = uVar29;
      auVar3._0_4_ = uVar29;
      auVar3._8_4_ = uVar29;
      auVar3._12_4_ = uVar29;
      auVar50 = NEON_sqshl(auVar49,auVar3,4);
      auVar4._4_4_ = uVar29;
      auVar4._0_4_ = uVar29;
      auVar4._8_4_ = uVar29;
      auVar4._12_4_ = uVar29;
      auVar54 = NEON_sqshl(auVar45,auVar4,4);
      auVar8._4_4_ = uVar30;
      auVar8._0_4_ = uVar30;
      auVar8._8_4_ = uVar30;
      auVar8._12_4_ = uVar30;
      auVar50 = NEON_sqdmulh(auVar50,auVar8,4);
      auVar9._4_4_ = uVar30;
      auVar9._0_4_ = uVar30;
      auVar9._8_4_ = uVar30;
      auVar9._12_4_ = uVar30;
      auVar54 = NEON_sqdmulh(auVar54,auVar9,4);
      auVar14._4_4_ = uVar31;
      auVar14._0_4_ = uVar31;
      auVar14._8_4_ = uVar31;
      auVar14._12_4_ = uVar31;
      auVar50 = NEON_srshl(auVar50,auVar14,4);
      auVar15._4_4_ = uVar31;
      auVar15._0_4_ = uVar31;
      auVar15._8_4_ = uVar31;
      auVar15._12_4_ = uVar31;
      auVar54 = NEON_srshl(auVar54,auVar15,4);
      auVar51._8_8_ = auVar50._8_8_;
      auVar51._0_8_ = NEON_sqxtn(auVar50._0_8_,auVar50,4);
      auVar54 = NEON_sqxtn2(auVar51,auVar54,4);
      auVar18._2_2_ = uVar32;
      auVar18._0_2_ = uVar32;
      auVar18._4_2_ = uVar32;
      auVar18._6_2_ = uVar32;
      auVar18._8_2_ = uVar32;
      auVar18._10_2_ = uVar32;
      auVar18._12_2_ = uVar32;
      auVar18._14_2_ = uVar32;
      auVar54 = NEON_sqadd(auVar54,auVar18,2);
      uVar52 = NEON_sqxtn(auVar54._0_8_,auVar54,2);
      uVar52 = NEON_smax(uVar52,CONCAT17(uVar43,CONCAT16(uVar43,CONCAT15(uVar43,CONCAT14(uVar43,
                                                  CONCAT13(uVar43,CONCAT12(uVar43,CONCAT11(uVar43,
                                                  uVar43))))))),1);
      uVar52 = NEON_smin(uVar52,CONCAT17(uVar46,CONCAT16(uVar46,CONCAT15(uVar46,CONCAT14(uVar46,
                                                  CONCAT13(uVar46,CONCAT12(uVar46,CONCAT11(uVar46,
                                                  uVar46))))))),1);
      if (param_1 < 8) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          *(int *)param_4 = (int)uVar52;
          param_4 = (undefined8 *)((long)param_4 + 4);
          uVar52 = NEON_ext(uVar52,uVar52,4,1);
        }
        if (((uint)param_1 >> 1 & 1) == 0) {
          uVar33 = (undefined1)uVar52;
        }
        else {
          *(short *)param_4 = (short)uVar52;
          param_4 = (undefined8 *)((long)param_4 + 2);
          uVar52 = NEON_ext(uVar52,uVar52,2,1);
          uVar33 = (undefined1)uVar52;
        }
        if ((param_1 & 1) == 0) {
          return;
        }
        *(undefined1 *)param_4 = uVar33;
        return;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 - 8;
      *param_4 = uVar52;
      param_4 = param_4 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 0185873c  FUN_0185873c  size=412

void FUN_0185873c(ulong param_1,ulong param_2,undefined1 (*param_3) [16],long param_4,float *param_5
                 ,undefined8 *param_6,long param_7)

{
  long lVar1;
  undefined1 (*pauVar2) [12];
  uint *puVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
  long lVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  bool bVar30;
  undefined8 *puVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  ulong uVar37;
  long lVar38;
  float *pfVar39;
  long lVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  
  pauVar35 = (undefined1 (*) [16])(*param_3 + param_4);
  puVar34 = (undefined8 *)((long)param_6 + param_7);
  lVar32 = param_4 * 2 - param_2;
  lVar33 = param_7 * 2 - param_2;
  do {
    pauVar36 = param_3;
    puVar31 = param_6;
    if (1 < param_1) {
      pauVar36 = pauVar35;
      puVar31 = puVar34;
    }
    uVar37 = param_2;
    if (param_2 < 0x20) {
      pfVar39 = param_5;
      if (0xf < param_2) goto LAB_0185880c;
    }
    else {
      lVar1 = 0;
      do {
        lVar38 = lVar1;
        pfVar39 = (float *)((long)param_5 + lVar38);
        fVar22 = *pfVar39;
        fVar23 = pfVar39[1];
        fVar24 = pfVar39[2];
        fVar25 = pfVar39[3];
        fVar26 = pfVar39[4];
        fVar27 = pfVar39[5];
        fVar28 = pfVar39[6];
        fVar29 = pfVar39[7];
        pfVar39 = (float *)(*param_3 + lVar38);
        fVar14 = *pfVar39;
        fVar15 = pfVar39[1];
        fVar16 = pfVar39[2];
        fVar17 = pfVar39[3];
        fVar18 = pfVar39[4];
        fVar19 = pfVar39[5];
        fVar20 = pfVar39[6];
        fVar21 = pfVar39[7];
        pauVar2 = (undefined1 (*) [12])(*pauVar36 + lVar38);
        lVar40 = *(long *)(*pauVar2 + 8);
        fVar50 = (float)((ulong)lVar40 >> 0x20);
        lVar1 = *(long *)*pauVar2;
        auVar12 = *pauVar2;
        lVar11 = *(long *)pauVar2[2];
        fVar51 = (float)((ulong)lVar11 >> 0x20);
        lVar10 = *(long *)*(undefined1 (*) [12])(pauVar2[1] + 4);
        auVar13 = *(undefined1 (*) [12])(pauVar2[1] + 4);
        puVar3 = (uint *)((long)param_6 + lVar38);
        puVar3[4] = (uint)fVar16 ^
                    ((uint)fVar16 ^ (uint)(fVar24 * fVar16)) & ~-(uint)(-1 < (int)fVar16);
        puVar3[5] = (uint)fVar17 ^
                    ((uint)fVar17 ^ (uint)(fVar25 * fVar17)) & ~-(uint)(-1 < (int)fVar17);
        *puVar3 = (uint)fVar14 ^
                  ((uint)fVar14 ^ (uint)(fVar22 * fVar14)) & ~-(uint)(-1 < (int)fVar14);
        puVar3[1] = (uint)fVar15 ^
                    ((uint)fVar15 ^ (uint)(fVar23 * fVar15)) & ~-(uint)(-1 < (int)fVar15);
        puVar3[8] = (uint)fVar20 ^
                    ((uint)fVar20 ^ (uint)(fVar28 * fVar20)) & ~-(uint)(-1 < (int)fVar20);
        puVar3[9] = (uint)fVar21 ^
                    ((uint)fVar21 ^ (uint)(fVar29 * fVar21)) & ~-(uint)(-1 < (int)fVar21);
        puVar3[4] = (uint)fVar18 ^
                    ((uint)fVar18 ^ (uint)(fVar26 * fVar18)) & ~-(uint)(-1 < (int)fVar18);
        puVar3[5] = (uint)fVar19 ^
                    ((uint)fVar19 ^ (uint)(fVar27 * fVar19)) & ~-(uint)(-1 < (int)fVar19);
        uVar37 = uVar37 - 0x20;
        auVar41._0_4_ = fVar22 * (float)lVar1;
        auVar41._4_4_ = fVar23 * (float)((ulong)lVar1 >> 0x20);
        auVar41._8_4_ = fVar24 * (float)lVar40;
        auVar41._12_4_ = fVar25 * fVar50;
        auVar44._0_4_ = fVar26 * (float)lVar10;
        auVar44._4_4_ = fVar27 * (float)((ulong)lVar10 >> 0x20);
        auVar44._8_4_ = fVar28 * (float)lVar11;
        auVar44._12_4_ = fVar29 * fVar51;
        auVar46._0_4_ = -(uint)(-1 < (int)(float)lVar1);
        auVar46._4_4_ = -(uint)(-1 < lVar1);
        auVar46._8_4_ = -(uint)(-1 < (int)(float)lVar40);
        auVar46._12_4_ = -(uint)(-1 < lVar40);
        auVar47._0_4_ = -(uint)(-1 < (int)(float)lVar10);
        auVar47._4_4_ = -(uint)(-1 < lVar10);
        auVar47._8_4_ = -(uint)(-1 < (int)(float)lVar11);
        auVar47._12_4_ = -(uint)(-1 < lVar11);
        puVar34 = (undefined8 *)((long)puVar31 + lVar38);
        auVar45._12_4_ = fVar50;
        auVar45._0_12_ = auVar12;
        auVar41 = auVar41 ^ (auVar41 ^ auVar45) & auVar46;
        auVar7._12_4_ = fVar51;
        auVar7._0_12_ = auVar13;
        auVar44 = auVar44 ^ (auVar44 ^ auVar7) & auVar47;
        lVar1 = lVar38 + 0x20;
        puVar34[1] = auVar41._8_8_;
        *puVar34 = auVar41._0_8_;
        puVar34[3] = auVar44._8_8_;
        puVar34[2] = auVar44._0_8_;
      } while (0x1f < uVar37);
      param_3 = (undefined1 (*) [16])(param_3[2] + lVar38);
      param_6 = (undefined8 *)((long)param_6 + lVar1);
      pauVar36 = (undefined1 (*) [16])(pauVar36[2] + lVar38);
      puVar31 = (undefined8 *)((long)puVar31 + lVar1);
      pfVar39 = (float *)((long)param_5 + lVar1);
      if (0xf < uVar37) {
LAB_0185880c:
        lVar1 = 0;
        do {
          lVar40 = lVar1;
          pfVar4 = (float *)((long)pfVar39 + lVar40);
          auVar45 = *(undefined1 (*) [16])(*param_3 + lVar40);
          auVar7 = *(undefined1 (*) [16])(*pauVar36 + lVar40);
          uVar37 = uVar37 - 0x10;
          auVar48._0_4_ = *pfVar4 * auVar45._0_4_;
          auVar48._4_4_ = pfVar4[1] * auVar45._4_4_;
          auVar48._8_4_ = pfVar4[2] * auVar45._8_4_;
          auVar48._12_4_ = pfVar4[3] * auVar45._12_4_;
          auVar42._0_4_ = *pfVar4 * auVar7._0_4_;
          auVar42._4_4_ = pfVar4[1] * auVar7._4_4_;
          auVar42._8_4_ = pfVar4[2] * auVar7._8_4_;
          auVar42._12_4_ = pfVar4[3] * auVar7._12_4_;
          auVar6._4_4_ = -(uint)(-1 < (int)auVar45._4_4_);
          auVar6._0_4_ = -(uint)(-1 < (int)auVar45._0_4_);
          auVar6._8_4_ = -(uint)(-1 < (int)auVar45._8_4_);
          auVar6._12_4_ = -(uint)(-1 < (int)auVar45._12_4_);
          auVar45 = auVar45 ^ (auVar45 ^ auVar48) & ~auVar6;
          auVar9._4_4_ = -(uint)(-1 < (int)auVar7._4_4_);
          auVar9._0_4_ = -(uint)(-1 < (int)auVar7._0_4_);
          auVar9._8_4_ = -(uint)(-1 < (int)auVar7._8_4_);
          auVar9._12_4_ = -(uint)(-1 < (int)auVar7._12_4_);
          auVar42 = auVar42 ^ (auVar42 ^ auVar7) & auVar9;
          ((undefined8 *)((long)param_6 + lVar40))[1] = auVar45._8_8_;
          *(undefined8 *)((long)param_6 + lVar40) = auVar45._0_8_;
          ((undefined8 *)((long)puVar31 + lVar40))[1] = auVar42._8_8_;
          *(undefined8 *)((long)puVar31 + lVar40) = auVar42._0_8_;
          lVar1 = lVar40 + 0x10;
        } while (0xf < uVar37);
        param_3 = (undefined1 (*) [16])(param_3[1] + lVar40);
        param_6 = (undefined8 *)((long)param_6 + lVar1);
        pauVar36 = (undefined1 (*) [16])(pauVar36[1] + lVar40);
        puVar31 = (undefined8 *)((long)puVar31 + lVar1);
        pfVar39 = (float *)((long)pfVar39 + lVar1);
      }
    }
    if (uVar37 != 0) {
      auVar45 = *param_3;
      auVar7 = *pauVar36;
      auVar49._0_4_ = *pfVar39 * auVar45._0_4_;
      auVar49._4_4_ = pfVar39[1] * auVar45._4_4_;
      auVar49._8_4_ = pfVar39[2] * auVar45._8_4_;
      auVar49._12_4_ = pfVar39[3] * auVar45._12_4_;
      auVar43._0_4_ = *pfVar39 * auVar7._0_4_;
      auVar43._4_4_ = pfVar39[1] * auVar7._4_4_;
      auVar43._8_4_ = pfVar39[2] * auVar7._8_4_;
      auVar43._12_4_ = pfVar39[3] * auVar7._12_4_;
      auVar5._4_4_ = -(uint)(-1 < (int)auVar45._4_4_);
      auVar5._0_4_ = -(uint)(-1 < (int)auVar45._0_4_);
      auVar5._8_4_ = -(uint)(-1 < (int)auVar45._8_4_);
      auVar5._12_4_ = -(uint)(-1 < (int)auVar45._12_4_);
      auVar45 = auVar45 ^ (auVar45 ^ auVar49) & ~auVar5;
      auVar8._4_4_ = -(uint)(-1 < (int)auVar7._4_4_);
      auVar8._0_4_ = -(uint)(-1 < (int)auVar7._0_4_);
      auVar8._8_4_ = -(uint)(-1 < (int)auVar7._8_4_);
      auVar8._12_4_ = -(uint)(-1 < (int)auVar7._12_4_);
      auVar43 = auVar43 ^ (auVar43 ^ auVar7) & auVar8;
      if (((uint)uVar37 >> 3 & 1) != 0) {
        *param_6 = auVar45._0_8_;
        *puVar31 = auVar43._0_8_;
        auVar45 = NEON_ext(auVar45,auVar45,8,1);
        auVar43 = NEON_ext(auVar43,auVar43,8,1);
        param_6 = param_6 + 1;
        puVar31 = puVar31 + 1;
      }
      param_3 = (undefined1 (*) [16])(*param_3 + uVar37);
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + uVar37);
      if (((uint)uVar37 >> 2 & 1) != 0) {
        *(int *)param_6 = auVar45._0_4_;
        param_6 = (undefined8 *)((long)param_6 + 4);
        *(int *)puVar31 = auVar43._0_4_;
        puVar31 = (undefined8 *)((long)puVar31 + 4);
      }
    }
    bVar30 = 1 < param_1;
    uVar37 = param_1 - 2;
    param_3 = (undefined1 (*) [16])(lVar32 + (long)param_3);
    param_6 = (undefined8 *)(lVar33 + (long)param_6);
    pauVar35 = (undefined1 (*) [16])(lVar32 + (long)pauVar36);
    puVar34 = (undefined8 *)(lVar33 + (long)puVar31);
    param_1 = 0;
    if (bVar30) {
      param_1 = uVar37;
    }
    if (!bVar30 || uVar37 == 0) {
      return;
    }
  } while( true );
}


// ==== 018588d8  FUN_018588d8  size=160

void FUN_018588d8(ulong param_1,undefined1 (*param_2) [16],undefined4 *param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar8;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar5 = *(undefined4 *)*param_2;
  auVar6._0_8_ = CONCAT44(uVar5,uVar5);
  auVar6._8_4_ = uVar5;
  auVar6._12_4_ = uVar5;
  uVar8 = auVar6._8_8_;
  if (param_1 < 0x40) {
    auVar9._8_8_ = uVar8;
    auVar9._0_8_ = auVar6._0_8_;
    auVar10._8_8_ = uVar8;
    auVar10._0_8_ = auVar6._0_8_;
    auVar11._8_8_ = uVar8;
    auVar11._0_8_ = auVar6._0_8_;
  }
  else {
    auVar11._8_8_ = uVar8;
    auVar11._0_8_ = auVar6._0_8_;
    auVar10._8_8_ = uVar8;
    auVar10._0_8_ = auVar6._0_8_;
    auVar9._8_8_ = uVar8;
    auVar9._0_8_ = auVar6._0_8_;
    do {
      auVar7 = *param_2;
      pauVar2 = param_2 + 1;
      pauVar1 = param_2 + 2;
      pauVar3 = param_2 + 3;
      param_1 = param_1 - 0x40;
      param_2 = param_2 + 4;
      auVar6 = NEON_fmax(auVar6,auVar7,4);
      auVar11 = NEON_fmax(auVar11,*pauVar2,4);
      auVar10 = NEON_fmax(auVar10,*pauVar1,4);
      auVar9 = NEON_fmax(auVar9,*pauVar3,4);
    } while (0x3f < param_1);
  }
  auVar6 = NEON_fmax(auVar6,auVar11,4);
  auVar9 = NEON_fmax(auVar10,auVar9,4);
  auVar6 = NEON_fmax(auVar6,auVar9,4);
  while (0xf < param_1) {
    param_1 = param_1 - 0x10;
    auVar6 = NEON_fmax(auVar6,*param_2,4);
    param_2 = param_2 + 1;
  }
  auVar7 = NEON_fmaxp(auVar6,auVar6,4);
  uVar8 = auVar7._0_8_;
  while (param_1 != 0) {
    puVar4 = *param_2;
    param_2 = (undefined1 (*) [16])(*param_2 + 4);
    param_1 = param_1 - 4;
    auVar7._0_8_ = NEON_fmax(auVar7._0_8_,CONCAT44(*(undefined4 *)puVar4,*(undefined4 *)puVar4),4);
    uVar8 = auVar7._0_8_;
  }
  uVar5 = NEON_fmaxp(uVar8,4);
  *param_3 = uVar5;
  return;
}


