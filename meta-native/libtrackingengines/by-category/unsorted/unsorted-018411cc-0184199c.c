// unsorted part 30 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018411cc  FUN_018411cc  [none]
//   0184199c  FUN_0184199c  [none]

// ==== 018411cc  FUN_018411cc  size=2000

void FUN_018411cc(ulong param_1,long param_2,long *param_3,int *param_4,int *param_5,
                 undefined4 *param_6,long param_7,long param_8,long *param_9)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint3 uVar4;
  uint3 uVar5;
  uint3 uVar6;
  uint3 uVar7;
  uint3 uVar8;
  uint3 uVar9;
  uint3 uVar10;
  uint3 uVar11;
  uint3 uVar12;
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  uint3 uVar16;
  uint3 uVar17;
  uint3 uVar18;
  uint3 uVar19;
  uint3 uVar20;
  uint3 uVar21;
  uint3 uVar22;
  uint3 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int *piVar26;
  long lVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  undefined8 *puVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  long lVar44;
  byte bVar45;
  undefined2 uVar46;
  undefined1 uVar47;
  byte bVar48;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined8 uVar73;
  undefined1 auVar74 [16];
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
  undefined8 uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  
  uVar46 = (undefined2)param_9[3];
  bVar45 = (byte)param_9[1];
  uVar47 = (undefined1)*(undefined8 *)((long)param_9 + 0x1b);
  uVar24 = CONCAT17(uVar47,CONCAT16(uVar47,CONCAT15(uVar47,CONCAT14(uVar47,CONCAT13(uVar47,CONCAT12(
                                                  uVar47,CONCAT11(uVar47,uVar47)))))));
  uVar47 = (undefined1)*(undefined8 *)((long)param_9 + 0x1a);
  uVar25 = CONCAT17(uVar47,CONCAT16(uVar47,CONCAT15(uVar47,CONCAT14(uVar47,CONCAT13(uVar47,CONCAT12(
                                                  uVar47,CONCAT11(uVar47,uVar47)))))));
  do {
    lVar31 = *param_3;
    lVar32 = param_3[1];
    lVar33 = param_3[2];
    lVar34 = param_3[3];
    lVar35 = param_3[4];
    lVar36 = param_3[5];
    lVar37 = param_3[6];
    lVar38 = param_3[7];
    lVar40 = param_3[8];
    lVar41 = param_3[9];
    lVar27 = *param_9;
    piVar26 = param_4;
    uVar42 = param_1;
    if (param_1 < 8) {
      piVar30 = param_5;
      if (param_1 != 0) goto LAB_01841388;
    }
    else {
      lVar43 = 0;
      piVar29 = param_5;
      do {
        uVar73 = *(undefined8 *)(lVar27 + lVar43);
        uVar75 = *(undefined8 *)(lVar31 + lVar43);
        uVar78 = *(undefined8 *)(piVar26 + 8);
        uVar79 = *(undefined8 *)(piVar26 + 10);
        uVar80 = *(undefined8 *)(lVar32 + lVar43);
        uVar81 = *(undefined8 *)(lVar33 + lVar43);
        uVar82 = *(undefined8 *)(piVar26 + 0xc);
        uVar83 = *(undefined8 *)(piVar26 + 0xe);
        uVar84 = *(undefined8 *)(lVar34 + lVar43);
        uVar85 = *(undefined8 *)(lVar35 + lVar43);
        uVar86 = *(undefined8 *)(piVar26 + 0x10);
        uVar87 = *(undefined8 *)(piVar26 + 0x12);
        uVar4 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        bVar48 = (byte)uVar73;
        bVar58 = (byte)((ulong)uVar73 >> 8);
        bVar59 = (byte)((ulong)uVar73 >> 0x10);
        bVar60 = (byte)((ulong)uVar73 >> 0x18);
        bVar61 = (byte)((ulong)uVar73 >> 0x20);
        bVar62 = (byte)((ulong)uVar73 >> 0x28);
        bVar63 = (byte)((ulong)uVar73 >> 0x30);
        bVar64 = (byte)((ulong)uVar73 >> 0x38);
        uVar5 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
        uVar88 = *(undefined8 *)(lVar36 + lVar43);
        uVar6 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar89 = *(undefined8 *)(lVar37 + lVar43);
        uVar90 = *(undefined8 *)(piVar26 + 0x14);
        uVar91 = *(undefined8 *)(piVar26 + 0x16);
        uVar8 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar92 = *(undefined8 *)(lVar38 + lVar43);
        uVar10 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        uVar93 = *(undefined8 *)(lVar40 + lVar43);
        uVar73 = *(undefined8 *)(piVar26 + 0x18);
        uVar76 = *(undefined8 *)(piVar26 + 0x1a);
        uVar12 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
        uVar13 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
        uVar77 = *(undefined8 *)(lVar41 + lVar43);
        uVar14 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
        uVar15 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
        uVar16 = CONCAT12((char)((ulong)uVar90 >> 8),(short)uVar90) & 0xff00ff;
        uVar17 = CONCAT12((char)((ulong)uVar89 >> 8),(short)uVar89) & 0xff00ff;
        uVar18 = CONCAT12((char)((ulong)uVar91 >> 8),(short)uVar91) & 0xff00ff;
        uVar19 = CONCAT12((char)((ulong)uVar92 >> 8),(short)uVar92) & 0xff00ff;
        uVar20 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
        uVar21 = CONCAT12((char)((ulong)uVar93 >> 8),(short)uVar93) & 0xff00ff;
        uVar22 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
        uVar23 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar42 = uVar42 - 8;
        auVar53._0_8_ =
             CONCAT44(piVar26[1] +
                      (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar45),
                      *piVar26 +
                      (int)(short)((short)uVar4 - (ushort)bVar48) *
                      (int)(short)((short)uVar5 - (ushort)bVar45) +
                      (int)(short)((short)uVar6 - (ushort)bVar48) *
                      (int)(short)((short)uVar7 - (ushort)bVar45) +
                      (int)(short)((short)uVar8 - (ushort)bVar48) *
                      (int)(short)((short)uVar9 - (ushort)bVar45) +
                      (int)(short)((short)uVar10 - (ushort)bVar48) *
                      (int)(short)((short)uVar11 - (ushort)bVar45) +
                      (int)(short)((short)uVar12 - (ushort)bVar48) *
                      (int)(short)((short)uVar13 - (ushort)bVar45) +
                      (int)(short)((short)uVar14 - (ushort)bVar48) *
                      (int)(short)((short)uVar15 - (ushort)bVar45) +
                      (int)(short)((short)uVar16 - (ushort)bVar48) *
                      (int)(short)((short)uVar17 - (ushort)bVar45) +
                      (int)(short)((short)uVar18 - (ushort)bVar48) *
                      (int)(short)((short)uVar19 - (ushort)bVar45) +
                      (int)(short)((short)uVar20 - (ushort)bVar48) *
                      (int)(short)((short)uVar21 - (ushort)bVar45) +
                      (int)(short)((short)uVar22 - (ushort)bVar48) *
                      (int)(short)((short)uVar23 - (ushort)bVar45));
        auVar53._8_4_ =
             piVar26[2] +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar45);
        auVar53._12_4_ =
             piVar26[3] +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar45);
        auVar69._0_8_ =
             CONCAT44(piVar26[5] +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar45),
                      piVar26[4] +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar45));
        auVar69._8_4_ =
             piVar26[6] +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar45);
        auVar69._12_4_ =
             piVar26[7] +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar45);
        piVar26 = piVar26 + 0x1c;
        piVar30 = piVar29 + 8;
        *(long *)(piVar29 + 2) = auVar53._8_8_;
        *(undefined8 *)piVar29 = auVar53._0_8_;
        *(long *)(piVar29 + 6) = auVar69._8_8_;
        *(undefined8 *)(piVar29 + 4) = auVar69._0_8_;
        lVar43 = lVar43 + 8;
        piVar29 = piVar30;
      } while (7 < uVar42);
      lVar31 = lVar31 + lVar43;
      lVar32 = lVar32 + lVar43;
      lVar33 = lVar33 + lVar43;
      lVar34 = lVar34 + lVar43;
      lVar35 = lVar35 + lVar43;
      lVar36 = lVar36 + lVar43;
      lVar37 = lVar37 + lVar43;
      lVar38 = lVar38 + lVar43;
      lVar40 = lVar40 + lVar43;
      lVar41 = lVar41 + lVar43;
      if (uVar42 != 0) {
LAB_01841388:
        lVar43 = uVar42 - 8;
        uVar73 = *(undefined8 *)(piVar26 + 8);
        uVar75 = *(undefined8 *)(piVar26 + 10);
        uVar79 = *(undefined8 *)(piVar26 + 0xc);
        uVar80 = *(undefined8 *)(piVar26 + 0xe);
        uVar81 = *(undefined8 *)(piVar26 + 0x10);
        uVar82 = *(undefined8 *)(piVar26 + 0x12);
        uVar83 = *(undefined8 *)(piVar26 + 0x14);
        uVar84 = *(undefined8 *)(piVar26 + 0x16);
        uVar85 = *(undefined8 *)(piVar26 + 0x18);
        uVar86 = *(undefined8 *)(piVar26 + 0x1a);
        uVar76 = *(undefined8 *)(lVar27 + (param_1 - uVar42));
        lVar44 = uVar42 * 8 + -0x40;
        uVar87 = NEON_ushl(*(undefined8 *)(lVar31 + lVar43),lVar44);
        bVar48 = (byte)uVar76;
        bVar58 = (byte)((ulong)uVar76 >> 8);
        bVar59 = (byte)((ulong)uVar76 >> 0x10);
        bVar60 = (byte)((ulong)uVar76 >> 0x18);
        bVar61 = (byte)((ulong)uVar76 >> 0x20);
        bVar62 = (byte)((ulong)uVar76 >> 0x28);
        bVar63 = (byte)((ulong)uVar76 >> 0x30);
        bVar64 = (byte)((ulong)uVar76 >> 0x38);
        uVar88 = NEON_ushl(*(undefined8 *)(lVar32 + lVar43),lVar44);
        uVar4 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
        uVar5 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
        uVar12 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
        uVar13 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
        uVar89 = NEON_ushl(*(undefined8 *)(lVar33 + lVar43),lVar44);
        uVar14 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
        uVar90 = NEON_ushl(*(undefined8 *)(lVar34 + lVar43),lVar44);
        uVar15 = CONCAT12((char)((ulong)uVar89 >> 8),(short)uVar89) & 0xff00ff;
        uVar91 = NEON_ushl(*(undefined8 *)(lVar35 + lVar43),lVar44);
        uVar16 = CONCAT12((char)((ulong)uVar90 >> 8),(short)uVar90) & 0xff00ff;
        uVar92 = NEON_ushl(*(undefined8 *)(lVar36 + lVar43),lVar44);
        uVar17 = CONCAT12((char)((ulong)uVar91 >> 8),(short)uVar91) & 0xff00ff;
        uVar93 = NEON_ushl(*(undefined8 *)(lVar37 + lVar43),lVar44);
        uVar18 = CONCAT12((char)((ulong)uVar92 >> 8),(short)uVar92) & 0xff00ff;
        uVar76 = NEON_ushl(*(undefined8 *)(lVar38 + lVar43),lVar44);
        uVar19 = CONCAT12((char)((ulong)uVar93 >> 8),(short)uVar93) & 0xff00ff;
        uVar77 = NEON_ushl(*(undefined8 *)(lVar40 + lVar43),lVar44);
        uVar20 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
        uVar78 = NEON_ushl(*(undefined8 *)(lVar41 + lVar43),lVar44);
        uVar21 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar22 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        auVar49._0_8_ =
             CONCAT44(piVar26[1] +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar45),
                      *piVar26 +
                      (int)(short)((ushort)(byte)uVar73 - (ushort)bVar48) *
                      (int)(short)((short)uVar13 - (ushort)bVar45) +
                      (int)(short)((short)uVar4 - (ushort)bVar48) *
                      (int)(short)((short)uVar14 - (ushort)bVar45) +
                      (int)(short)((short)uVar5 - (ushort)bVar48) *
                      (int)(short)((short)uVar15 - (ushort)bVar45) +
                      (int)(short)((short)uVar6 - (ushort)bVar48) *
                      (int)(short)((short)uVar16 - (ushort)bVar45) +
                      (int)(short)((short)uVar7 - (ushort)bVar48) *
                      (int)(short)((short)uVar17 - (ushort)bVar45) +
                      (int)(short)((short)uVar8 - (ushort)bVar48) *
                      (int)(short)((short)uVar18 - (ushort)bVar45) +
                      (int)(short)((short)uVar9 - (ushort)bVar48) *
                      (int)(short)((short)uVar19 - (ushort)bVar45) +
                      (int)(short)((short)uVar10 - (ushort)bVar48) *
                      (int)(short)((short)uVar20 - (ushort)bVar45) +
                      (int)(short)((short)uVar11 - (ushort)bVar48) *
                      (int)(short)((short)uVar21 - (ushort)bVar45) +
                      (int)(short)((short)uVar12 - (ushort)bVar48) *
                      (int)(short)((short)uVar22 - (ushort)bVar45));
        auVar49._8_4_ =
             piVar26[2] +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar45);
        auVar49._12_4_ =
             piVar26[3] +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar45);
        auVar65._0_8_ =
             CONCAT44(piVar26[5] +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar45),
                      piVar26[4] +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar45));
        auVar65._8_4_ =
             piVar26[6] +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar45);
        auVar65._12_4_ =
             piVar26[7] +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar45);
        *(long *)(piVar30 + 2) = auVar49._8_8_;
        *(undefined8 *)piVar30 = auVar49._0_8_;
        *(long *)(piVar30 + 6) = auVar65._8_8_;
        *(undefined8 *)(piVar30 + 4) = auVar65._0_8_;
        piVar26 = piVar26 + 0x1c;
      }
    }
    lVar31 = param_3[10];
    lVar32 = param_3[0xb];
    lVar33 = param_3[0xc];
    lVar34 = param_3[0xd];
    lVar35 = param_3[0xe];
    lVar36 = param_3[0xf];
    lVar37 = param_3[0x10];
    lVar38 = param_3[0x11];
    lVar40 = param_3[0x12];
    lVar41 = param_3[0x13];
    uVar42 = param_1;
    if (param_1 < 8) {
      piVar30 = param_5;
      if (param_1 != 0) goto LAB_01841614;
    }
    else {
      lVar43 = 0;
      piVar29 = param_5;
      do {
        uVar78 = *(undefined8 *)(lVar27 + lVar43);
        uVar83 = *(undefined8 *)piVar26;
        uVar84 = *(undefined8 *)(piVar26 + 2);
        uVar85 = *(undefined8 *)(lVar32 + lVar43);
        uVar73 = *(undefined8 *)(lVar31 + lVar43);
        uVar86 = *(undefined8 *)(piVar26 + 4);
        uVar87 = *(undefined8 *)(piVar26 + 6);
        uVar88 = *(undefined8 *)(piVar26 + 8);
        uVar89 = *(undefined8 *)(piVar26 + 10);
        uVar90 = *(undefined8 *)(piVar26 + 0xc);
        uVar91 = *(undefined8 *)(piVar26 + 0xe);
        uVar92 = *(undefined8 *)(piVar26 + 0x10);
        uVar93 = *(undefined8 *)(piVar26 + 0x12);
        uVar75 = *(undefined8 *)(lVar33 + lVar43);
        uVar76 = *(undefined8 *)(lVar34 + lVar43);
        uVar77 = *(undefined8 *)(lVar35 + lVar43);
        uVar4 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        bVar48 = (byte)uVar78;
        bVar58 = (byte)((ulong)uVar78 >> 8);
        bVar59 = (byte)((ulong)uVar78 >> 0x10);
        bVar60 = (byte)((ulong)uVar78 >> 0x18);
        bVar61 = (byte)((ulong)uVar78 >> 0x20);
        bVar62 = (byte)((ulong)uVar78 >> 0x28);
        bVar63 = (byte)((ulong)uVar78 >> 0x30);
        bVar64 = (byte)((ulong)uVar78 >> 0x38);
        uVar5 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
        uVar79 = *(undefined8 *)(lVar36 + lVar43);
        uVar6 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar89 >> 8),(short)uVar89) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar90 >> 8),(short)uVar90) & 0xff00ff;
        uVar12 = CONCAT12((char)((ulong)uVar91 >> 8),(short)uVar91) & 0xff00ff;
        uVar13 = CONCAT12((char)((ulong)uVar92 >> 8),(short)uVar92) & 0xff00ff;
        uVar14 = CONCAT12((char)((ulong)uVar93 >> 8),(short)uVar93) & 0xff00ff;
        uVar80 = *(undefined8 *)(lVar37 + lVar43);
        uVar81 = *(undefined8 *)(lVar38 + lVar43);
        uVar82 = *(undefined8 *)(lVar40 + lVar43);
        uVar15 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar78 = *(undefined8 *)(lVar41 + lVar43);
        uVar16 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar17 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar18 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar19 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar20 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        uVar42 = uVar42 - 8;
        auVar50._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 8) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 8) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar45) +
                      (int)((ulong)*(undefined8 *)piVar29 >> 0x20),
                      (int)(short)((short)uVar4 - (ushort)bVar48) *
                      (int)(short)((short)uVar5 - (ushort)bVar45) +
                      (int)(short)((short)uVar6 - (ushort)bVar48) *
                      (int)(short)((ushort)(byte)uVar73 - (ushort)bVar45) +
                      (int)(short)((short)uVar7 - (ushort)bVar48) *
                      (int)(short)((ushort)(byte)uVar75 - (ushort)bVar45) +
                      (int)(short)((short)uVar8 - (ushort)bVar48) *
                      (int)(short)((ushort)(byte)uVar76 - (ushort)bVar45) +
                      (int)(short)((short)uVar9 - (ushort)bVar48) *
                      (int)(short)((short)uVar15 - (ushort)bVar45) +
                      (int)(short)((short)uVar10 - (ushort)bVar48) *
                      (int)(short)((short)uVar16 - (ushort)bVar45) +
                      (int)(short)((short)uVar11 - (ushort)bVar48) *
                      (int)(short)((short)uVar17 - (ushort)bVar45) +
                      (int)(short)((short)uVar12 - (ushort)bVar48) *
                      (int)(short)((short)uVar18 - (ushort)bVar45) +
                      (int)(short)((short)uVar13 - (ushort)bVar48) *
                      (int)(short)((short)uVar19 - (ushort)bVar45) +
                      (int)(short)((short)uVar14 - (ushort)bVar48) *
                      (int)(short)((short)uVar20 - (ushort)bVar45) + (int)*(undefined8 *)piVar29);
        auVar50._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar45) +
             (int)*(undefined8 *)(piVar29 + 2);
        auVar50._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)(piVar29 + 2) >> 0x20);
        auVar66._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar45) +
                      (int)((ulong)*(undefined8 *)(piVar29 + 4) >> 0x20),
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar45) +
                      (int)*(undefined8 *)(piVar29 + 4));
        auVar66._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar45) +
             (int)*(undefined8 *)(piVar29 + 6);
        auVar66._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)(piVar29 + 6) >> 0x20);
        piVar26 = piVar26 + 0x14;
        piVar30 = piVar29 + 8;
        *(long *)(piVar29 + 2) = auVar50._8_8_;
        *(undefined8 *)piVar29 = auVar50._0_8_;
        *(long *)(piVar29 + 6) = auVar66._8_8_;
        *(undefined8 *)(piVar29 + 4) = auVar66._0_8_;
        lVar43 = lVar43 + 8;
        piVar29 = piVar30;
      } while (7 < uVar42);
      lVar31 = lVar31 + lVar43;
      lVar32 = lVar32 + lVar43;
      lVar33 = lVar33 + lVar43;
      lVar34 = lVar34 + lVar43;
      lVar35 = lVar35 + lVar43;
      lVar36 = lVar36 + lVar43;
      lVar37 = lVar37 + lVar43;
      lVar38 = lVar38 + lVar43;
      lVar40 = lVar40 + lVar43;
      lVar41 = lVar41 + lVar43;
      if (uVar42 != 0) {
LAB_01841614:
        lVar43 = uVar42 - 8;
        uVar73 = *(undefined8 *)piVar26;
        uVar75 = *(undefined8 *)(piVar26 + 2);
        uVar76 = *(undefined8 *)(piVar26 + 4);
        uVar77 = *(undefined8 *)(piVar26 + 6);
        uVar79 = *(undefined8 *)(piVar26 + 8);
        uVar80 = *(undefined8 *)(piVar26 + 10);
        uVar81 = *(undefined8 *)(piVar26 + 0xc);
        uVar82 = *(undefined8 *)(piVar26 + 0xe);
        uVar83 = *(undefined8 *)(piVar26 + 0x10);
        uVar84 = *(undefined8 *)(piVar26 + 0x12);
        uVar78 = *(undefined8 *)(lVar27 + (param_1 - uVar42));
        lVar44 = uVar42 * 8 + -0x40;
        uVar86 = NEON_ushl(*(undefined8 *)(lVar32 + lVar43),lVar44);
        uVar85 = NEON_ushl(*(undefined8 *)(lVar31 + lVar43),lVar44);
        bVar48 = (byte)uVar78;
        bVar58 = (byte)((ulong)uVar78 >> 8);
        bVar59 = (byte)((ulong)uVar78 >> 0x10);
        bVar60 = (byte)((ulong)uVar78 >> 0x18);
        bVar61 = (byte)((ulong)uVar78 >> 0x20);
        bVar62 = (byte)((ulong)uVar78 >> 0x28);
        bVar63 = (byte)((ulong)uVar78 >> 0x30);
        bVar64 = (byte)((ulong)uVar78 >> 0x38);
        uVar4 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar5 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
        uVar87 = NEON_ushl(*(undefined8 *)(lVar33 + lVar43),lVar44);
        uVar12 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
        uVar88 = NEON_ushl(*(undefined8 *)(lVar34 + lVar43),lVar44);
        uVar13 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
        uVar89 = NEON_ushl(*(undefined8 *)(lVar35 + lVar43),lVar44);
        uVar14 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
        uVar90 = NEON_ushl(*(undefined8 *)(lVar36 + lVar43),lVar44);
        uVar15 = CONCAT12((char)((ulong)uVar89 >> 8),(short)uVar89) & 0xff00ff;
        uVar91 = NEON_ushl(*(undefined8 *)(lVar37 + lVar43),lVar44);
        uVar16 = CONCAT12((char)((ulong)uVar90 >> 8),(short)uVar90) & 0xff00ff;
        uVar92 = NEON_ushl(*(undefined8 *)(lVar38 + lVar43),lVar44);
        uVar17 = CONCAT12((char)((ulong)uVar91 >> 8),(short)uVar91) & 0xff00ff;
        uVar93 = NEON_ushl(*(undefined8 *)(lVar40 + lVar43),lVar44);
        uVar78 = NEON_ushl(*(undefined8 *)(lVar41 + lVar43),lVar44);
        uVar18 = CONCAT12((char)((ulong)uVar92 >> 8),(short)uVar92) & 0xff00ff;
        uVar19 = CONCAT12((char)((ulong)uVar93 >> 8),(short)uVar93) & 0xff00ff;
        uVar20 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        piVar26 = piVar26 + 0x14;
        auVar51._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)((ulong)uVar75 >> 8) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 8) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar58) *
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar45) +
                      (int)((ulong)*(undefined8 *)piVar30 >> 0x20),
                      (int)(short)((ushort)(byte)uVar75 - (ushort)bVar48) *
                      (int)(short)((short)uVar11 - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)uVar73 - (ushort)bVar48) *
                      (int)(short)((short)uVar12 - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)uVar76 - (ushort)bVar48) *
                      (int)(short)((short)uVar13 - (ushort)bVar45) +
                      (int)(short)((short)uVar4 - (ushort)bVar48) *
                      (int)(short)((short)uVar14 - (ushort)bVar45) +
                      (int)(short)((short)uVar5 - (ushort)bVar48) *
                      (int)(short)((short)uVar15 - (ushort)bVar45) +
                      (int)(short)((short)uVar6 - (ushort)bVar48) *
                      (int)(short)((short)uVar16 - (ushort)bVar45) +
                      (int)(short)((short)uVar7 - (ushort)bVar48) *
                      (int)(short)((short)uVar17 - (ushort)bVar45) +
                      (int)(short)((short)uVar8 - (ushort)bVar48) *
                      (int)(short)((short)uVar18 - (ushort)bVar45) +
                      (int)(short)((short)uVar9 - (ushort)bVar48) *
                      (int)(short)((short)uVar19 - (ushort)bVar45) +
                      (int)(short)((short)uVar10 - (ushort)bVar48) *
                      (int)(short)((short)uVar20 - (ushort)bVar45) + (int)*(undefined8 *)piVar30);
        auVar51._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar45) +
             (int)*(undefined8 *)(piVar30 + 2);
        auVar51._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)(piVar30 + 2) >> 0x20);
        auVar67._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x28) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar62) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar45) +
                      (int)((ulong)*(undefined8 *)(piVar30 + 4) >> 0x20),
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x20) - (ushort)bVar45) +
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar61) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar45) +
                      (int)*(undefined8 *)(piVar30 + 4));
        auVar67._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar45) +
             (int)*(undefined8 *)(piVar30 + 6);
        auVar67._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar89 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar90 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar91 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar92 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar93 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)(piVar30 + 6) >> 0x20);
        *(long *)(piVar30 + 2) = auVar51._8_8_;
        *(undefined8 *)piVar30 = auVar51._0_8_;
        *(long *)(piVar30 + 6) = auVar67._8_8_;
        *(undefined8 *)(piVar30 + 4) = auVar67._0_8_;
      }
    }
    lVar31 = param_3[0x14];
    lVar32 = param_3[0x15];
    lVar33 = param_3[0x16];
    lVar34 = param_3[0x17];
    lVar35 = param_3[0x18];
    uVar42 = param_1;
    if (param_1 < 8) {
      piVar30 = param_5;
      if (param_1 != 0) goto LAB_01841868;
    }
    else {
      lVar36 = 0;
      puVar39 = (undefined8 *)(param_9[2] + 0x10);
      piVar29 = param_5;
      do {
        uVar73 = *(undefined8 *)(lVar27 + lVar36);
        uVar76 = *(undefined8 *)piVar26;
        uVar77 = *(undefined8 *)(piVar26 + 2);
        uVar78 = *(undefined8 *)(lVar32 + lVar36);
        uVar75 = *(undefined8 *)(lVar31 + lVar36);
        uVar79 = *(undefined8 *)(lVar33 + lVar36);
        uVar80 = *(undefined8 *)(piVar26 + 4);
        uVar81 = *(undefined8 *)(piVar26 + 6);
        uVar82 = *(undefined8 *)(lVar34 + lVar36);
        uVar83 = *(undefined8 *)(piVar26 + 8);
        uVar84 = *(undefined8 *)(lVar35 + lVar36);
        uVar4 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        bVar48 = (byte)uVar73;
        bVar58 = (byte)((ulong)uVar73 >> 8);
        bVar59 = (byte)((ulong)uVar73 >> 0x10);
        bVar60 = (byte)((ulong)uVar73 >> 0x18);
        bVar61 = (byte)((ulong)uVar73 >> 0x20);
        bVar62 = (byte)((ulong)uVar73 >> 0x28);
        bVar63 = (byte)((ulong)uVar73 >> 0x30);
        bVar64 = (byte)((ulong)uVar73 >> 0x38);
        uVar5 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        piVar30 = piVar29 + 8;
        auVar53 = *(undefined1 (*) [16])(piVar29 + 4);
        uVar6 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        auVar52._0_4_ =
             (int)(short)((short)uVar4 - (ushort)bVar48) *
             (int)(short)((short)uVar5 - (ushort)bVar45) +
             (int)(short)((ushort)(byte)uVar76 - (ushort)bVar48) *
             (int)(short)((ushort)(byte)uVar75 - (ushort)bVar45) +
             (int)(short)((short)uVar6 - (ushort)bVar48) *
             (int)(short)((short)uVar7 - (ushort)bVar45) +
             (int)(short)((short)uVar8 - (ushort)bVar48) *
             (int)(short)((short)uVar9 - (ushort)bVar45) +
             (int)(short)((short)uVar10 - (ushort)bVar48) *
             (int)(short)((short)uVar11 - (ushort)bVar45) + *piVar29;
        auVar52._4_4_ =
             (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 8) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 8) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar45) + piVar29[1];
        auVar52._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar45) + piVar29[2];
        auVar52._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar45) + piVar29[3];
        auVar68._0_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar45) + auVar53._0_4_;
        auVar68._4_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar45) + auVar53._4_4_;
        auVar68._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar45) + auVar53._8_4_;
        auVar68._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar45) + auVar53._12_4_;
        auVar53 = NEON_scvtf(auVar52,4);
        auVar69 = NEON_scvtf(auVar68,4);
        auVar54._0_8_ =
             CONCAT44((int)((float)((ulong)puVar39[-2] >> 0x20) * auVar53._4_4_),
                      (int)((float)puVar39[-2] * auVar53._0_4_));
        auVar54._8_4_ = (int)((float)puVar39[-1] * auVar53._8_4_);
        auVar54._12_4_ = (int)((float)((ulong)puVar39[-1] >> 0x20) * auVar53._12_4_);
        auVar70._0_4_ = (int)((float)*puVar39 * auVar69._0_4_);
        auVar70._4_4_ = (int)((float)((ulong)*puVar39 >> 0x20) * auVar69._4_4_);
        auVar70._8_4_ = (int)((float)puVar39[1] * auVar69._8_4_);
        auVar70._12_4_ = (int)((float)((ulong)puVar39[1] >> 0x20) * auVar69._12_4_);
        auVar55._8_8_ = auVar54._8_8_;
        auVar55._0_8_ = NEON_sqxtn(auVar54._0_8_,auVar54,4);
        auVar53 = NEON_sqxtn2(auVar55,auVar70,4);
        auVar2._2_2_ = uVar46;
        auVar2._0_2_ = uVar46;
        auVar2._4_2_ = uVar46;
        auVar2._6_2_ = uVar46;
        auVar2._8_2_ = uVar46;
        auVar2._10_2_ = uVar46;
        auVar2._12_2_ = uVar46;
        auVar2._14_2_ = uVar46;
        auVar53 = NEON_sqadd(auVar53,auVar2,2);
        uVar73 = NEON_sqxtun(auVar53._0_8_,auVar53,2);
        uVar73 = NEON_umax(uVar73,uVar24,1);
        uVar42 = uVar42 - 8;
        uVar73 = NEON_umin(uVar73,uVar25,1);
        piVar26 = piVar26 + 10;
        *(undefined8 *)((long)param_6 + lVar36) = uVar73;
        lVar36 = lVar36 + 8;
        puVar39 = puVar39 + 4;
        piVar29 = piVar30;
      } while (7 < uVar42);
      param_6 = (undefined4 *)((long)param_6 + lVar36);
      lVar31 = lVar31 + lVar36;
      lVar32 = lVar32 + lVar36;
      lVar33 = lVar33 + lVar36;
      lVar34 = lVar34 + lVar36;
      lVar35 = lVar35 + lVar36;
      if (uVar42 != 0) {
LAB_01841868:
        lVar36 = uVar42 - 8;
        uVar73 = *(undefined8 *)piVar26;
        uVar75 = *(undefined8 *)(piVar26 + 2);
        uVar76 = *(undefined8 *)(piVar26 + 4);
        uVar77 = *(undefined8 *)(piVar26 + 6);
        uVar78 = *(undefined8 *)(piVar26 + 8);
        uVar81 = *(undefined8 *)(*param_9 + (param_1 - uVar42));
        lVar37 = uVar42 * 8 + -0x40;
        uVar80 = NEON_ushl(*(undefined8 *)(lVar32 + lVar36),lVar37);
        uVar79 = NEON_ushl(*(undefined8 *)(lVar31 + lVar36),lVar37);
        uVar4 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        bVar48 = (byte)uVar81;
        bVar58 = (byte)((ulong)uVar81 >> 8);
        bVar59 = (byte)((ulong)uVar81 >> 0x10);
        bVar60 = (byte)((ulong)uVar81 >> 0x18);
        bVar61 = (byte)((ulong)uVar81 >> 0x20);
        bVar62 = (byte)((ulong)uVar81 >> 0x28);
        bVar63 = (byte)((ulong)uVar81 >> 0x30);
        bVar64 = (byte)((ulong)uVar81 >> 0x38);
        uVar81 = NEON_ushl(*(undefined8 *)(lVar33 + lVar36),lVar37);
        uVar82 = NEON_ushl(*(undefined8 *)(lVar34 + lVar36),lVar37);
        uVar83 = NEON_ushl(*(undefined8 *)(lVar35 + lVar36),lVar37);
        uVar5 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        pfVar1 = (float *)(param_9[2] + (param_1 - uVar42) * 4);
        uVar9 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        auVar74._0_4_ =
             (int)(short)((ushort)(byte)uVar75 - (ushort)bVar48) *
             (int)(short)((short)uVar4 - (ushort)bVar45) +
             (int)(short)((ushort)(byte)uVar73 - (ushort)bVar48) *
             (int)(short)((short)uVar5 - (ushort)bVar45) +
             (int)(short)((ushort)(byte)uVar76 - (ushort)bVar48) *
             (int)(short)((short)uVar8 - (ushort)bVar45) +
             (int)(short)((short)uVar6 - (ushort)bVar48) *
             (int)(short)((short)uVar9 - (ushort)bVar45) +
             (int)(short)((short)uVar7 - (ushort)bVar48) *
             (int)(short)((short)uVar10 - (ushort)bVar45) + (int)*(undefined8 *)piVar30;
        auVar74._4_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 8) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 8) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar58) *
             (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)piVar30 >> 0x20);
        auVar74._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar59) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar45) +
             (int)*(undefined8 *)(piVar30 + 2);
        auVar74._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar60) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)(piVar30 + 2) >> 0x20);
        auVar71._0_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar61) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar45) +
             (int)*(undefined8 *)(piVar30 + 4);
        auVar71._4_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar62) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)(piVar30 + 4) >> 0x20);
        auVar71._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar63) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar45) +
             (int)*(undefined8 *)(piVar30 + 6);
        auVar71._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar45) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar64) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar45) +
             (int)((ulong)*(undefined8 *)(piVar30 + 6) >> 0x20);
        auVar69 = NEON_scvtf(auVar74,4);
        auVar53 = NEON_scvtf(auVar71,4);
        auVar56._0_8_ = CONCAT44((int)(pfVar1[1] * auVar69._4_4_),(int)(*pfVar1 * auVar69._0_4_));
        auVar56._8_4_ = (int)(pfVar1[2] * auVar69._8_4_);
        auVar56._12_4_ = (int)(pfVar1[3] * auVar69._12_4_);
        auVar72._0_4_ = (int)((float)*(undefined8 *)(pfVar1 + 4) * auVar53._0_4_);
        auVar72._4_4_ = (int)((float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20) * auVar53._4_4_);
        auVar72._8_4_ = (int)((float)*(undefined8 *)(pfVar1 + 6) * auVar53._8_4_);
        auVar72._12_4_ = (int)((float)((ulong)*(undefined8 *)(pfVar1 + 6) >> 0x20) * auVar53._12_4_)
        ;
        auVar57._8_8_ = auVar56._8_8_;
        auVar57._0_8_ = NEON_sqxtn(auVar56._0_8_,auVar56,4);
        auVar53 = NEON_sqxtn2(auVar57,auVar72,4);
        auVar3._2_2_ = uVar46;
        auVar3._0_2_ = uVar46;
        auVar3._4_2_ = uVar46;
        auVar3._6_2_ = uVar46;
        auVar3._8_2_ = uVar46;
        auVar3._10_2_ = uVar46;
        auVar3._12_2_ = uVar46;
        auVar3._14_2_ = uVar46;
        auVar53 = NEON_sqadd(auVar53,auVar3,2);
        uVar73 = NEON_sqxtun(auVar53._0_8_,auVar53,2);
        uVar73 = NEON_umax(uVar73,uVar24,1);
        uVar73 = NEON_umin(uVar73,uVar25,1);
        uVar28 = (uint)uVar42;
        if ((uVar28 >> 2 & 1) == 0) {
          if ((uVar28 >> 1 & 1) == 0) goto LAB_01841958;
LAB_0184196c:
          *(short *)param_6 = (short)uVar73;
          param_6 = (undefined4 *)((long)param_6 + 2);
          uVar73 = NEON_ext(uVar73,uVar73,2,1);
          uVar47 = (undefined1)uVar73;
        }
        else {
          *param_6 = (int)uVar73;
          param_6 = param_6 + 1;
          uVar73 = NEON_ext(uVar73,uVar73,4,1);
          if ((uVar28 >> 1 & 1) != 0) goto LAB_0184196c;
LAB_01841958:
          uVar47 = (undefined1)uVar73;
        }
        if ((uVar42 & 1) != 0) {
          *(undefined1 *)param_6 = uVar47;
          param_6 = (undefined4 *)((long)param_6 + 1);
        }
      }
    }
    param_3 = (long *)((long)param_3 + param_7);
    param_2 = param_2 + -1;
    param_6 = (undefined4 *)((long)param_6 + param_8);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


// ==== 0184199c  FUN_0184199c  size=1940

void FUN_0184199c(ulong param_1,long param_2,long *param_3,int *param_4,undefined8 *param_5,
                 undefined4 *param_6,long param_7,long param_8,undefined8 *param_9)

{
  byte bVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint3 uVar5;
  uint3 uVar6;
  uint3 uVar7;
  uint3 uVar8;
  uint3 uVar9;
  uint3 uVar10;
  uint3 uVar11;
  uint3 uVar12;
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  uint3 uVar16;
  uint3 uVar17;
  uint3 uVar18;
  uint3 uVar19;
  uint3 uVar20;
  uint3 uVar21;
  uint3 uVar22;
  uint3 uVar23;
  uint3 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int *piVar27;
  uint uVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  long lVar43;
  byte bVar44;
  undefined2 uVar45;
  undefined1 uVar46;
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
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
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
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  
  uVar45 = (undefined2)param_9[3];
  bVar1 = *(byte *)*param_9;
  fVar2 = *(float *)param_9[2];
  bVar44 = (byte)param_9[1];
  uVar46 = (undefined1)*(undefined8 *)((long)param_9 + 0x1b);
  uVar25 = CONCAT17(uVar46,CONCAT16(uVar46,CONCAT15(uVar46,CONCAT14(uVar46,CONCAT13(uVar46,CONCAT12(
                                                  uVar46,CONCAT11(uVar46,uVar46)))))));
  uVar46 = (undefined1)*(undefined8 *)((long)param_9 + 0x1a);
  uVar26 = CONCAT17(uVar46,CONCAT16(uVar46,CONCAT15(uVar46,CONCAT14(uVar46,CONCAT13(uVar46,CONCAT12(
                                                  uVar46,CONCAT11(uVar46,uVar46)))))));
  do {
    lVar31 = *param_3;
    lVar32 = param_3[1];
    lVar33 = param_3[2];
    lVar34 = param_3[3];
    lVar35 = param_3[4];
    lVar36 = param_3[5];
    lVar37 = param_3[6];
    lVar38 = param_3[7];
    lVar39 = param_3[8];
    lVar40 = param_3[9];
    piVar27 = param_4;
    uVar41 = param_1;
    if (param_1 < 8) {
      puVar30 = param_5;
      if (param_1 != 0) goto LAB_01841b5c;
    }
    else {
      lVar42 = 0;
      puVar29 = param_5;
      do {
        uVar69 = *(undefined8 *)(lVar31 + lVar42);
        uVar70 = *(undefined8 *)(piVar27 + 8);
        uVar71 = *(undefined8 *)(piVar27 + 10);
        uVar72 = *(undefined8 *)(lVar32 + lVar42);
        uVar73 = *(undefined8 *)(lVar33 + lVar42);
        uVar74 = *(undefined8 *)(piVar27 + 0xc);
        uVar75 = *(undefined8 *)(piVar27 + 0xe);
        uVar76 = *(undefined8 *)(lVar34 + lVar42);
        uVar77 = *(undefined8 *)(lVar35 + lVar42);
        uVar78 = *(undefined8 *)(piVar27 + 0x10);
        uVar79 = *(undefined8 *)(piVar27 + 0x12);
        uVar5 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar69 >> 8),(short)uVar69) & 0xff00ff;
        uVar80 = *(undefined8 *)(lVar36 + lVar42);
        uVar7 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
        uVar81 = *(undefined8 *)(lVar37 + lVar42);
        uVar82 = *(undefined8 *)(piVar27 + 0x14);
        uVar83 = *(undefined8 *)(piVar27 + 0x16);
        uVar9 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
        uVar84 = *(undefined8 *)(lVar38 + lVar42);
        uVar11 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
        uVar12 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
        uVar65 = *(undefined8 *)(lVar39 + lVar42);
        uVar66 = *(undefined8 *)(piVar27 + 0x18);
        uVar67 = *(undefined8 *)(piVar27 + 0x1a);
        uVar13 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        uVar14 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar68 = *(undefined8 *)(lVar40 + lVar42);
        uVar15 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar16 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar17 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar18 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar19 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar20 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        uVar21 = CONCAT12((char)((ulong)uVar66 >> 8),(short)uVar66) & 0xff00ff;
        uVar22 = CONCAT12((char)((ulong)uVar65 >> 8),(short)uVar65) & 0xff00ff;
        uVar23 = CONCAT12((char)((ulong)uVar67 >> 8),(short)uVar67) & 0xff00ff;
        uVar24 = CONCAT12((char)((ulong)uVar68 >> 8),(short)uVar68) & 0xff00ff;
        uVar41 = uVar41 - 8;
        auVar51._0_8_ =
             CONCAT44(piVar27[1] +
                      (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar24 >> 0x10) - (ushort)bVar44),
                      *piVar27 +
                      (int)(short)((short)uVar5 - (ushort)bVar1) *
                      (int)(short)((short)uVar6 - (ushort)bVar44) +
                      (int)(short)((short)uVar7 - (ushort)bVar1) *
                      (int)(short)((short)uVar8 - (ushort)bVar44) +
                      (int)(short)((short)uVar9 - (ushort)bVar1) *
                      (int)(short)((short)uVar10 - (ushort)bVar44) +
                      (int)(short)((short)uVar11 - (ushort)bVar1) *
                      (int)(short)((short)uVar12 - (ushort)bVar44) +
                      (int)(short)((short)uVar13 - (ushort)bVar1) *
                      (int)(short)((short)uVar14 - (ushort)bVar44) +
                      (int)(short)((short)uVar15 - (ushort)bVar1) *
                      (int)(short)((short)uVar16 - (ushort)bVar44) +
                      (int)(short)((short)uVar17 - (ushort)bVar1) *
                      (int)(short)((short)uVar18 - (ushort)bVar44) +
                      (int)(short)((short)uVar19 - (ushort)bVar1) *
                      (int)(short)((short)uVar20 - (ushort)bVar44) +
                      (int)(short)((short)uVar21 - (ushort)bVar1) *
                      (int)(short)((short)uVar22 - (ushort)bVar44) +
                      (int)(short)((short)uVar23 - (ushort)bVar1) *
                      (int)(short)((short)uVar24 - (ushort)bVar44));
        auVar51._8_4_ =
             piVar27[2] +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x10) - (ushort)bVar44);
        auVar51._12_4_ =
             piVar27[3] +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x18) - (ushort)bVar44);
        auVar61._0_8_ =
             CONCAT44(piVar27[5] +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x28) - (ushort)bVar44),
                      piVar27[4] +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x20) - (ushort)bVar44));
        auVar61._8_4_ =
             piVar27[6] +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x30) - (ushort)bVar44);
        auVar61._12_4_ =
             piVar27[7] +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x38) - (ushort)bVar44);
        piVar27 = piVar27 + 0x1c;
        puVar30 = puVar29 + 4;
        puVar29[1] = auVar51._8_8_;
        *puVar29 = auVar51._0_8_;
        puVar29[3] = auVar61._8_8_;
        puVar29[2] = auVar61._0_8_;
        lVar42 = lVar42 + 8;
        puVar29 = puVar30;
      } while (7 < uVar41);
      lVar31 = lVar31 + lVar42;
      lVar32 = lVar32 + lVar42;
      lVar33 = lVar33 + lVar42;
      lVar34 = lVar34 + lVar42;
      lVar35 = lVar35 + lVar42;
      lVar36 = lVar36 + lVar42;
      lVar37 = lVar37 + lVar42;
      lVar38 = lVar38 + lVar42;
      lVar39 = lVar39 + lVar42;
      lVar40 = lVar40 + lVar42;
      if (uVar41 != 0) {
LAB_01841b5c:
        lVar43 = uVar41 - 8;
        uVar69 = *(undefined8 *)(piVar27 + 8);
        uVar70 = *(undefined8 *)(piVar27 + 10);
        lVar42 = uVar41 * 8 + -0x40;
        uVar71 = *(undefined8 *)(piVar27 + 0xc);
        uVar72 = *(undefined8 *)(piVar27 + 0xe);
        uVar79 = NEON_ushl(*(undefined8 *)(lVar31 + lVar43),lVar42);
        uVar73 = *(undefined8 *)(piVar27 + 0x10);
        uVar74 = *(undefined8 *)(piVar27 + 0x12);
        uVar5 = CONCAT12((char)((ulong)uVar69 >> 8),(short)uVar69) & 0xff00ff;
        uVar80 = NEON_ushl(*(undefined8 *)(lVar32 + lVar43),lVar42);
        uVar6 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar81 = NEON_ushl(*(undefined8 *)(lVar33 + lVar43),lVar42);
        uVar8 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar75 = *(undefined8 *)(piVar27 + 0x14);
        uVar76 = *(undefined8 *)(piVar27 + 0x16);
        uVar9 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
        uVar82 = NEON_ushl(*(undefined8 *)(lVar34 + lVar43),lVar42);
        uVar10 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
        uVar83 = NEON_ushl(*(undefined8 *)(lVar35 + lVar43),lVar42);
        uVar12 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar77 = *(undefined8 *)(piVar27 + 0x18);
        uVar78 = *(undefined8 *)(piVar27 + 0x1a);
        uVar13 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
        uVar84 = NEON_ushl(*(undefined8 *)(lVar36 + lVar43),lVar42);
        uVar14 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar15 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
        uVar65 = NEON_ushl(*(undefined8 *)(lVar37 + lVar43),lVar42);
        uVar16 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        uVar17 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
        uVar66 = NEON_ushl(*(undefined8 *)(lVar38 + lVar43),lVar42);
        uVar18 = CONCAT12((char)((ulong)uVar65 >> 8),(short)uVar65) & 0xff00ff;
        uVar19 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
        uVar67 = NEON_ushl(*(undefined8 *)(lVar39 + lVar43),lVar42);
        uVar20 = CONCAT12((char)((ulong)uVar66 >> 8),(short)uVar66) & 0xff00ff;
        uVar21 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar68 = NEON_ushl(*(undefined8 *)(lVar40 + lVar43),lVar42);
        uVar22 = CONCAT12((char)((ulong)uVar67 >> 8),(short)uVar67) & 0xff00ff;
        uVar23 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        uVar24 = CONCAT12((char)((ulong)uVar68 >> 8),(short)uVar68) & 0xff00ff;
        auVar47._0_8_ =
             CONCAT44(piVar27[1] +
                      (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar23 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar24 >> 0x10) - (ushort)bVar44),
                      *piVar27 +
                      (int)(short)((short)uVar5 - (ushort)bVar1) *
                      (int)(short)((short)uVar6 - (ushort)bVar44) +
                      (int)(short)((short)uVar7 - (ushort)bVar1) *
                      (int)(short)((short)uVar8 - (ushort)bVar44) +
                      (int)(short)((short)uVar9 - (ushort)bVar1) *
                      (int)(short)((short)uVar10 - (ushort)bVar44) +
                      (int)(short)((short)uVar11 - (ushort)bVar1) *
                      (int)(short)((short)uVar12 - (ushort)bVar44) +
                      (int)(short)((short)uVar13 - (ushort)bVar1) *
                      (int)(short)((short)uVar14 - (ushort)bVar44) +
                      (int)(short)((short)uVar15 - (ushort)bVar1) *
                      (int)(short)((short)uVar16 - (ushort)bVar44) +
                      (int)(short)((short)uVar17 - (ushort)bVar1) *
                      (int)(short)((short)uVar18 - (ushort)bVar44) +
                      (int)(short)((short)uVar19 - (ushort)bVar1) *
                      (int)(short)((short)uVar20 - (ushort)bVar44) +
                      (int)(short)((short)uVar21 - (ushort)bVar1) *
                      (int)(short)((short)uVar22 - (ushort)bVar44) +
                      (int)(short)((short)uVar23 - (ushort)bVar1) *
                      (int)(short)((short)uVar24 - (ushort)bVar44));
        auVar47._8_4_ =
             piVar27[2] +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x10) - (ushort)bVar44);
        auVar47._12_4_ =
             piVar27[3] +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x18) - (ushort)bVar44);
        auVar57._0_8_ =
             CONCAT44(piVar27[5] +
                      (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x28) - (ushort)bVar44),
                      piVar27[4] +
                      (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x20) - (ushort)bVar44));
        auVar57._8_4_ =
             piVar27[6] +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x30) - (ushort)bVar44);
        auVar57._12_4_ =
             piVar27[7] +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x38) - (ushort)bVar44);
        puVar30[1] = auVar47._8_8_;
        *puVar30 = auVar47._0_8_;
        puVar30[3] = auVar57._8_8_;
        puVar30[2] = auVar57._0_8_;
        piVar27 = piVar27 + 0x1c;
      }
    }
    lVar31 = param_3[10];
    lVar32 = param_3[0xb];
    lVar33 = param_3[0xc];
    lVar34 = param_3[0xd];
    lVar35 = param_3[0xe];
    lVar36 = param_3[0xf];
    lVar37 = param_3[0x10];
    lVar38 = param_3[0x11];
    lVar39 = param_3[0x12];
    lVar40 = param_3[0x13];
    uVar41 = param_1;
    if (param_1 < 8) {
      puVar30 = param_5;
      if (param_1 != 0) goto LAB_01841de0;
    }
    else {
      lVar42 = 0;
      puVar29 = param_5;
      do {
        uVar66 = *(undefined8 *)piVar27;
        uVar81 = *(undefined8 *)(piVar27 + 2);
        uVar82 = *(undefined8 *)(lVar32 + lVar42);
        uVar65 = *(undefined8 *)(lVar31 + lVar42);
        uVar69 = *(undefined8 *)(lVar33 + lVar42);
        uVar70 = *(undefined8 *)(piVar27 + 4);
        uVar71 = *(undefined8 *)(piVar27 + 6);
        uVar72 = *(undefined8 *)(lVar34 + lVar42);
        uVar73 = *(undefined8 *)(lVar35 + lVar42);
        uVar74 = *(undefined8 *)(piVar27 + 8);
        uVar75 = *(undefined8 *)(piVar27 + 10);
        uVar5 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar76 = *(undefined8 *)(lVar36 + lVar42);
        uVar77 = *(undefined8 *)(lVar37 + lVar42);
        uVar78 = *(undefined8 *)(piVar27 + 0xc);
        uVar79 = *(undefined8 *)(piVar27 + 0xe);
        uVar7 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar69 >> 8),(short)uVar69) & 0xff00ff;
        uVar80 = *(undefined8 *)(lVar38 + lVar42);
        uVar9 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
        uVar83 = *(undefined8 *)(lVar39 + lVar42);
        uVar84 = *(undefined8 *)(piVar27 + 0x10);
        uVar67 = *(undefined8 *)(piVar27 + 0x12);
        uVar11 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
        uVar12 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
        uVar68 = *(undefined8 *)(lVar40 + lVar42);
        uVar13 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
        uVar14 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
        uVar15 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        uVar16 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar17 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar18 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar19 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        uVar20 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar21 = CONCAT12((char)((ulong)uVar67 >> 8),(short)uVar67) & 0xff00ff;
        uVar22 = CONCAT12((char)((ulong)uVar68 >> 8),(short)uVar68) & 0xff00ff;
        uVar41 = uVar41 - 8;
        auVar48._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 8) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 8) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar44) +
                      (int)((ulong)*puVar29 >> 0x20),
                      (int)(short)((short)uVar5 - (ushort)bVar1) *
                      (int)(short)((short)uVar6 - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)uVar66 - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)uVar65 - (ushort)bVar44) +
                      (int)(short)((short)uVar7 - (ushort)bVar1) *
                      (int)(short)((short)uVar8 - (ushort)bVar44) +
                      (int)(short)((short)uVar9 - (ushort)bVar1) *
                      (int)(short)((short)uVar10 - (ushort)bVar44) +
                      (int)(short)((short)uVar11 - (ushort)bVar1) *
                      (int)(short)((short)uVar12 - (ushort)bVar44) +
                      (int)(short)((short)uVar13 - (ushort)bVar1) *
                      (int)(short)((short)uVar14 - (ushort)bVar44) +
                      (int)(short)((short)uVar15 - (ushort)bVar1) *
                      (int)(short)((short)uVar16 - (ushort)bVar44) +
                      (int)(short)((short)uVar17 - (ushort)bVar1) *
                      (int)(short)((short)uVar18 - (ushort)bVar44) +
                      (int)(short)((short)uVar19 - (ushort)bVar1) *
                      (int)(short)((short)uVar20 - (ushort)bVar44) +
                      (int)(short)((short)uVar21 - (ushort)bVar1) *
                      (int)(short)((short)uVar22 - (ushort)bVar44) + (int)*puVar29);
        auVar48._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x10) - (ushort)bVar44) + (int)puVar29[1];
        auVar48._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x18) - (ushort)bVar44) +
             (int)((ulong)puVar29[1] >> 0x20);
        auVar58._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x28) - (ushort)bVar44) +
                      (int)((ulong)puVar29[2] >> 0x20),
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x20) - (ushort)bVar44) +
                      (int)puVar29[2]);
        auVar58._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x30) - (ushort)bVar44) + (int)puVar29[3];
        auVar58._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x38) - (ushort)bVar44) +
             (int)((ulong)puVar29[3] >> 0x20);
        piVar27 = piVar27 + 0x14;
        puVar30 = puVar29 + 4;
        puVar29[1] = auVar48._8_8_;
        *puVar29 = auVar48._0_8_;
        puVar29[3] = auVar58._8_8_;
        puVar29[2] = auVar58._0_8_;
        lVar42 = lVar42 + 8;
        puVar29 = puVar30;
      } while (7 < uVar41);
      lVar31 = lVar31 + lVar42;
      lVar32 = lVar32 + lVar42;
      lVar33 = lVar33 + lVar42;
      lVar34 = lVar34 + lVar42;
      lVar35 = lVar35 + lVar42;
      lVar36 = lVar36 + lVar42;
      lVar37 = lVar37 + lVar42;
      lVar38 = lVar38 + lVar42;
      lVar39 = lVar39 + lVar42;
      lVar40 = lVar40 + lVar42;
      if (uVar41 != 0) {
LAB_01841de0:
        lVar43 = uVar41 - 8;
        uVar65 = *(undefined8 *)piVar27;
        uVar69 = *(undefined8 *)(piVar27 + 2);
        lVar42 = uVar41 * 8 + -0x40;
        uVar66 = *(undefined8 *)(piVar27 + 4);
        uVar70 = *(undefined8 *)(piVar27 + 6);
        uVar78 = NEON_ushl(*(undefined8 *)(lVar32 + lVar43),lVar42);
        uVar71 = *(undefined8 *)(piVar27 + 8);
        uVar72 = *(undefined8 *)(piVar27 + 10);
        uVar5 = CONCAT12((char)((ulong)uVar69 >> 8),(short)uVar69) & 0xff00ff;
        uVar77 = NEON_ushl(*(undefined8 *)(lVar31 + lVar43),lVar42);
        uVar6 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
        uVar79 = NEON_ushl(*(undefined8 *)(lVar33 + lVar43),lVar42);
        uVar80 = NEON_ushl(*(undefined8 *)(lVar34 + lVar43),lVar42);
        uVar81 = NEON_ushl(*(undefined8 *)(lVar35 + lVar43),lVar42);
        uVar82 = NEON_ushl(*(undefined8 *)(lVar36 + lVar43),lVar42);
        uVar83 = NEON_ushl(*(undefined8 *)(lVar37 + lVar43),lVar42);
        uVar84 = NEON_ushl(*(undefined8 *)(lVar38 + lVar43),lVar42);
        uVar67 = NEON_ushl(*(undefined8 *)(lVar39 + lVar43),lVar42);
        uVar68 = NEON_ushl(*(undefined8 *)(lVar40 + lVar43),lVar42);
        uVar7 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
        uVar73 = *(undefined8 *)(piVar27 + 0xc);
        uVar74 = *(undefined8 *)(piVar27 + 0xe);
        uVar8 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
        uVar75 = *(undefined8 *)(piVar27 + 0x10);
        uVar76 = *(undefined8 *)(piVar27 + 0x12);
        uVar11 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
        uVar12 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
        uVar13 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
        uVar14 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
        uVar15 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
        uVar16 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
        uVar17 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
        uVar18 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
        uVar19 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
        uVar20 = CONCAT12((char)((ulong)uVar67 >> 8),(short)uVar67) & 0xff00ff;
        uVar21 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
        uVar22 = CONCAT12((char)((ulong)uVar68 >> 8),(short)uVar68) & 0xff00ff;
        piVar27 = piVar27 + 0x14;
        auVar49._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 8) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 8) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)(uVar21 >> 0x10) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)(uVar22 >> 0x10) - (ushort)bVar44) +
                      (int)((ulong)*puVar30 >> 0x20),
                      (int)(short)((short)uVar5 - (ushort)bVar1) *
                      (int)(short)((short)uVar6 - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)uVar65 - (ushort)bVar1) *
                      (int)(short)((short)uVar7 - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)uVar66 - (ushort)bVar1) *
                      (int)(short)((short)uVar8 - (ushort)bVar44) +
                      (int)(short)((short)uVar9 - (ushort)bVar1) *
                      (int)(short)((short)uVar10 - (ushort)bVar44) +
                      (int)(short)((short)uVar11 - (ushort)bVar1) *
                      (int)(short)((short)uVar12 - (ushort)bVar44) +
                      (int)(short)((short)uVar13 - (ushort)bVar1) *
                      (int)(short)((short)uVar14 - (ushort)bVar44) +
                      (int)(short)((short)uVar15 - (ushort)bVar1) *
                      (int)(short)((short)uVar16 - (ushort)bVar44) +
                      (int)(short)((short)uVar17 - (ushort)bVar1) *
                      (int)(short)((short)uVar18 - (ushort)bVar44) +
                      (int)(short)((short)uVar19 - (ushort)bVar1) *
                      (int)(short)((short)uVar20 - (ushort)bVar44) +
                      (int)(short)((short)uVar21 - (ushort)bVar1) *
                      (int)(short)((short)uVar22 - (ushort)bVar44) + (int)*puVar30);
        auVar49._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x10) - (ushort)bVar44) + (int)puVar30[1];
        auVar49._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x18) - (ushort)bVar44) +
             (int)((ulong)puVar30[1] >> 0x20);
        auVar59._0_8_ =
             CONCAT44((int)(short)((ushort)(byte)((ulong)uVar69 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x28) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x28) - (ushort)bVar44) +
                      (int)((ulong)puVar30[2] >> 0x20),
                      (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x20) - (ushort)bVar44) +
                      (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar1) *
                      (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x20) - (ushort)bVar44) +
                      (int)puVar30[2]);
        auVar59._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x30) - (ushort)bVar44) + (int)puVar30[3];
        auVar59._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x38) - (ushort)bVar44) +
             (int)((ulong)puVar30[3] >> 0x20);
        puVar30[1] = auVar49._8_8_;
        *puVar30 = auVar49._0_8_;
        puVar30[3] = auVar59._8_8_;
        puVar30[2] = auVar59._0_8_;
      }
    }
    lVar31 = param_3[0x14];
    lVar32 = param_3[0x15];
    lVar33 = param_3[0x16];
    lVar34 = param_3[0x17];
    lVar35 = param_3[0x18];
    uVar41 = param_1;
    if (param_1 < 8) {
      puVar30 = param_5;
      if (param_1 != 0) goto LAB_01842018;
    }
    else {
      lVar36 = 0;
      puVar29 = param_5;
      do {
        uVar66 = *(undefined8 *)piVar27;
        uVar67 = *(undefined8 *)(piVar27 + 2);
        uVar68 = *(undefined8 *)(lVar32 + lVar36);
        uVar65 = *(undefined8 *)(lVar31 + lVar36);
        uVar69 = *(undefined8 *)(lVar33 + lVar36);
        uVar70 = *(undefined8 *)(piVar27 + 4);
        uVar71 = *(undefined8 *)(piVar27 + 6);
        uVar72 = *(undefined8 *)(lVar34 + lVar36);
        uVar73 = *(undefined8 *)(piVar27 + 8);
        uVar74 = *(undefined8 *)(lVar35 + lVar36);
        uVar5 = CONCAT12((char)((ulong)uVar67 >> 8),(short)uVar67) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar68 >> 8),(short)uVar68) & 0xff00ff;
        puVar30 = puVar29 + 4;
        uVar7 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar69 >> 8),(short)uVar69) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
        uVar12 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
        auVar50._0_4_ =
             (int)(short)((short)uVar5 - (ushort)bVar1) *
             (int)(short)((short)uVar6 - (ushort)bVar44) +
             (int)(short)((ushort)(byte)uVar66 - (ushort)bVar1) *
             (int)(short)((ushort)(byte)uVar65 - (ushort)bVar44) +
             (int)(short)((short)uVar7 - (ushort)bVar1) *
             (int)(short)((short)uVar8 - (ushort)bVar44) +
             (int)(short)((short)uVar9 - (ushort)bVar1) *
             (int)(short)((short)uVar10 - (ushort)bVar44) +
             (int)(short)((short)uVar11 - (ushort)bVar1) *
             (int)(short)((short)uVar12 - (ushort)bVar44) + (int)*puVar29;
        auVar50._4_4_ =
             (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 8) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 8) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar44) +
             (int)((ulong)*puVar29 >> 0x20);
        auVar50._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar44) + (int)puVar29[1];
        auVar50._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar44) +
             (int)((ulong)puVar29[1] >> 0x20);
        auVar60._0_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar44) + (int)puVar29[2];
        auVar60._4_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar44) +
             (int)((ulong)puVar29[2] >> 0x20);
        auVar60._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar44) + (int)puVar29[3];
        auVar60._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar44) +
             (int)((ulong)puVar29[3] >> 0x20);
        auVar51 = NEON_scvtf(auVar50,4);
        auVar61 = NEON_scvtf(auVar60,4);
        auVar52._0_8_ = CONCAT44((int)(fVar2 * auVar51._4_4_),(int)(fVar2 * auVar51._0_4_));
        auVar52._8_4_ = (int)(fVar2 * auVar51._8_4_);
        auVar52._12_4_ = (int)(fVar2 * auVar51._12_4_);
        auVar62._0_4_ = (int)(fVar2 * auVar61._0_4_);
        auVar62._4_4_ = (int)(fVar2 * auVar61._4_4_);
        auVar62._8_4_ = (int)(fVar2 * auVar61._8_4_);
        auVar62._12_4_ = (int)(fVar2 * auVar61._12_4_);
        auVar53._8_8_ = auVar52._8_8_;
        auVar53._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
        auVar51 = NEON_sqxtn2(auVar53,auVar62,4);
        auVar3._2_2_ = uVar45;
        auVar3._0_2_ = uVar45;
        auVar3._4_2_ = uVar45;
        auVar3._6_2_ = uVar45;
        auVar3._8_2_ = uVar45;
        auVar3._10_2_ = uVar45;
        auVar3._12_2_ = uVar45;
        auVar3._14_2_ = uVar45;
        auVar51 = NEON_sqadd(auVar51,auVar3,2);
        uVar65 = NEON_sqxtun(auVar51._0_8_,auVar51,2);
        uVar65 = NEON_umax(uVar65,uVar25,1);
        uVar41 = uVar41 - 8;
        uVar65 = NEON_umin(uVar65,uVar26,1);
        piVar27 = piVar27 + 10;
        *(undefined8 *)((long)param_6 + lVar36) = uVar65;
        lVar36 = lVar36 + 8;
        puVar29 = puVar30;
      } while (7 < uVar41);
      param_6 = (undefined4 *)((long)param_6 + lVar36);
      lVar31 = lVar31 + lVar36;
      lVar32 = lVar32 + lVar36;
      lVar33 = lVar33 + lVar36;
      lVar34 = lVar34 + lVar36;
      lVar35 = lVar35 + lVar36;
      if (uVar41 != 0) {
LAB_01842018:
        lVar37 = uVar41 - 8;
        uVar65 = *(undefined8 *)piVar27;
        uVar66 = *(undefined8 *)(piVar27 + 2);
        uVar67 = *(undefined8 *)(piVar27 + 4);
        uVar68 = *(undefined8 *)(piVar27 + 6);
        uVar69 = *(undefined8 *)(piVar27 + 8);
        lVar36 = uVar41 * 8 + -0x40;
        uVar71 = NEON_ushl(*(undefined8 *)(lVar32 + lVar37),lVar36);
        uVar70 = NEON_ushl(*(undefined8 *)(lVar31 + lVar37),lVar36);
        uVar5 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
        uVar72 = NEON_ushl(*(undefined8 *)(lVar33 + lVar37),lVar36);
        uVar73 = NEON_ushl(*(undefined8 *)(lVar34 + lVar37),lVar36);
        uVar74 = NEON_ushl(*(undefined8 *)(lVar35 + lVar37),lVar36);
        uVar6 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar67 >> 8),(short)uVar67) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar68 >> 8),(short)uVar68) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
        uVar11 = CONCAT12((char)((ulong)uVar69 >> 8),(short)uVar69) & 0xff00ff;
        uVar12 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
        auVar54._0_4_ =
             (int)(short)((ushort)(byte)uVar66 - (ushort)bVar1) *
             (int)(short)((short)uVar5 - (ushort)bVar44) +
             (int)(short)((ushort)(byte)uVar65 - (ushort)bVar1) *
             (int)(short)((short)uVar6 - (ushort)bVar44) +
             (int)(short)((short)uVar7 - (ushort)bVar1) *
             (int)(short)((short)uVar8 - (ushort)bVar44) +
             (int)(short)((short)uVar9 - (ushort)bVar1) *
             (int)(short)((short)uVar10 - (ushort)bVar44) +
             (int)(short)((short)uVar11 - (ushort)bVar1) *
             (int)(short)((short)uVar12 - (ushort)bVar44) + (int)*puVar30;
        auVar54._4_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 8) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 8) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar44) +
             (int)((ulong)*puVar30 >> 0x20);
        auVar54._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x10) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar44) + (int)puVar30[1];
        auVar54._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x18) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar44) +
             (int)((ulong)puVar30[1] >> 0x20);
        auVar63._0_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x20) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar44) + (int)puVar30[2];
        auVar63._4_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x28) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar44) +
             (int)((ulong)puVar30[2] >> 0x20);
        auVar63._8_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x30) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar44) + (int)puVar30[3];
        auVar63._12_4_ =
             (int)(short)((ushort)(byte)((ulong)uVar66 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar71 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar65 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar67 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar68 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar44) +
             (int)(short)((ushort)(byte)((ulong)uVar69 >> 0x38) - (ushort)bVar1) *
             (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar44) +
             (int)((ulong)puVar30[3] >> 0x20);
        auVar51 = NEON_scvtf(auVar54,4);
        auVar61 = NEON_scvtf(auVar63,4);
        auVar55._0_8_ = CONCAT44((int)(fVar2 * auVar51._4_4_),(int)(fVar2 * auVar51._0_4_));
        auVar55._8_4_ = (int)(fVar2 * auVar51._8_4_);
        auVar55._12_4_ = (int)(fVar2 * auVar51._12_4_);
        auVar64._0_4_ = (int)(fVar2 * auVar61._0_4_);
        auVar64._4_4_ = (int)(fVar2 * auVar61._4_4_);
        auVar64._8_4_ = (int)(fVar2 * auVar61._8_4_);
        auVar64._12_4_ = (int)(fVar2 * auVar61._12_4_);
        auVar56._8_8_ = auVar55._8_8_;
        auVar56._0_8_ = NEON_sqxtn(auVar55._0_8_,auVar55,4);
        auVar51 = NEON_sqxtn2(auVar56,auVar64,4);
        auVar4._2_2_ = uVar45;
        auVar4._0_2_ = uVar45;
        auVar4._4_2_ = uVar45;
        auVar4._6_2_ = uVar45;
        auVar4._8_2_ = uVar45;
        auVar4._10_2_ = uVar45;
        auVar4._12_2_ = uVar45;
        auVar4._14_2_ = uVar45;
        auVar51 = NEON_sqadd(auVar51,auVar4,2);
        uVar65 = NEON_sqxtun(auVar51._0_8_,auVar51,2);
        uVar65 = NEON_umax(uVar65,uVar25,1);
        uVar65 = NEON_umin(uVar65,uVar26,1);
        uVar28 = (uint)uVar41;
        if ((uVar28 >> 2 & 1) == 0) {
          if ((uVar28 >> 1 & 1) == 0) goto LAB_018420f0;
LAB_01842104:
          *(short *)param_6 = (short)uVar65;
          param_6 = (undefined4 *)((long)param_6 + 2);
          uVar65 = NEON_ext(uVar65,uVar65,2,1);
          uVar46 = (undefined1)uVar65;
        }
        else {
          *param_6 = (int)uVar65;
          param_6 = param_6 + 1;
          uVar65 = NEON_ext(uVar65,uVar65,4,1);
          if ((uVar28 >> 1 & 1) != 0) goto LAB_01842104;
LAB_018420f0:
          uVar46 = (undefined1)uVar65;
        }
        if ((uVar41 & 1) != 0) {
          *(undefined1 *)param_6 = uVar46;
          param_6 = (undefined4 *)((long)param_6 + 1);
        }
      }
    }
    param_3 = (long *)((long)param_3 + param_7);
    param_2 = param_2 + -1;
    param_6 = (undefined4 *)((long)param_6 + param_8);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


