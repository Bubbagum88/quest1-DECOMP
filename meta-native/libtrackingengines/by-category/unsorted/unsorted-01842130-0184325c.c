// unsorted part 31 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01842130  FUN_01842130  [none]
//   018429b4  FUN_018429b4  [none]
//   01842d84  FUN_01842d84  [none]
//   0184325c  FUN_0184325c  [none]

// ==== 01842130  FUN_01842130  size=2180

void FUN_01842130(ulong param_1,long param_2,long param_3,long *param_4,int *param_5,
                 undefined8 *param_6,undefined4 *param_7,long param_8,long param_9,long param_10,
                 long *param_11)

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
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  int *piVar26;
  long lVar27;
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
  undefined8 *puVar40;
  ulong uVar41;
  long lVar42;
  long lVar43;
  undefined2 uVar44;
  undefined1 uVar45;
  byte bVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  byte bVar54;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined8 uVar70;
  undefined1 auVar71 [16];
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
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  
  if (param_2 != 0) {
    lVar23 = 0;
    uVar44 = (undefined2)param_11[3];
    uVar45 = (undefined1)*(undefined8 *)((long)param_11 + 0x1b);
    uVar21 = CONCAT17(uVar45,CONCAT16(uVar45,CONCAT15(uVar45,CONCAT14(uVar45,CONCAT13(uVar45,
                                                  CONCAT12(uVar45,CONCAT11(uVar45,uVar45)))))));
    uVar45 = (undefined1)*(undefined8 *)((long)param_11 + 0x1a);
    uVar22 = CONCAT17(uVar45,CONCAT16(uVar45,CONCAT15(uVar45,CONCAT14(uVar45,CONCAT13(uVar45,
                                                  CONCAT12(uVar45,CONCAT11(uVar45,uVar45)))))));
    bVar46 = (byte)param_11[1];
    do {
      if (param_3 != 0) {
        lVar24 = 0;
        plVar25 = param_4;
        do {
          lVar31 = *plVar25;
          lVar32 = plVar25[1];
          lVar33 = plVar25[2];
          lVar34 = plVar25[3];
          lVar35 = plVar25[4];
          lVar36 = plVar25[5];
          lVar37 = plVar25[6];
          lVar38 = plVar25[7];
          lVar39 = plVar25[8];
          lVar27 = *param_11;
          piVar26 = param_5;
          uVar41 = param_1;
          if (param_1 < 8) {
            puVar30 = param_6;
            if (param_1 != 0) goto LAB_01842308;
          }
          else {
            lVar42 = 0;
            puVar29 = param_6;
            do {
              uVar70 = *(undefined8 *)(lVar27 + lVar42);
              uVar72 = *(undefined8 *)(lVar31 + lVar42);
              uVar73 = *(undefined8 *)(piVar26 + 8);
              uVar74 = *(undefined8 *)(piVar26 + 10);
              uVar75 = *(undefined8 *)(lVar32 + lVar42);
              uVar76 = *(undefined8 *)(lVar33 + lVar42);
              uVar77 = *(undefined8 *)(piVar26 + 0xc);
              uVar78 = *(undefined8 *)(piVar26 + 0xe);
              uVar79 = *(undefined8 *)(lVar34 + lVar42);
              uVar80 = *(undefined8 *)(lVar35 + lVar42);
              uVar81 = *(undefined8 *)(piVar26 + 0x10);
              uVar82 = *(undefined8 *)(piVar26 + 0x12);
              uVar4 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
              bVar54 = (byte)uVar70;
              bVar63 = (byte)((ulong)uVar70 >> 8);
              bVar64 = (byte)((ulong)uVar70 >> 0x10);
              bVar65 = (byte)((ulong)uVar70 >> 0x18);
              bVar66 = (byte)((ulong)uVar70 >> 0x20);
              bVar67 = (byte)((ulong)uVar70 >> 0x28);
              bVar68 = (byte)((ulong)uVar70 >> 0x30);
              bVar69 = (byte)((ulong)uVar70 >> 0x38);
              uVar5 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
              uVar83 = *(undefined8 *)(lVar36 + lVar42);
              uVar6 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
              uVar7 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
              uVar84 = *(undefined8 *)(lVar37 + lVar42);
              uVar85 = *(undefined8 *)(piVar26 + 0x14);
              uVar86 = *(undefined8 *)(piVar26 + 0x16);
              uVar8 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
              uVar9 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
              uVar87 = *(undefined8 *)(lVar38 + lVar42);
              uVar10 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
              uVar11 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
              uVar88 = *(undefined8 *)(piVar26 + 0x18);
              uVar70 = *(undefined8 *)(lVar39 + lVar42);
              uVar12 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
              uVar13 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
              uVar14 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
              uVar15 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
              uVar16 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
              uVar17 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
              uVar18 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
              uVar19 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
              uVar20 = CONCAT12((char)((ulong)uVar70 >> 8),(short)uVar70) & 0xff00ff;
              uVar41 = uVar41 - 8;
              auVar89._0_8_ =
                   CONCAT44(piVar26[1] +
                            (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 8) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar20 >> 0x10) - (ushort)bVar46),
                            *piVar26 +
                            (int)(short)((short)uVar4 - (ushort)bVar54) *
                            (int)(short)((short)uVar5 - (ushort)bVar46) +
                            (int)(short)((short)uVar6 - (ushort)bVar54) *
                            (int)(short)((short)uVar7 - (ushort)bVar46) +
                            (int)(short)((short)uVar8 - (ushort)bVar54) *
                            (int)(short)((short)uVar9 - (ushort)bVar46) +
                            (int)(short)((short)uVar10 - (ushort)bVar54) *
                            (int)(short)((short)uVar11 - (ushort)bVar46) +
                            (int)(short)((short)uVar12 - (ushort)bVar54) *
                            (int)(short)((short)uVar13 - (ushort)bVar46) +
                            (int)(short)((short)uVar14 - (ushort)bVar54) *
                            (int)(short)((short)uVar15 - (ushort)bVar46) +
                            (int)(short)((short)uVar16 - (ushort)bVar54) *
                            (int)(short)((short)uVar17 - (ushort)bVar46) +
                            (int)(short)((short)uVar18 - (ushort)bVar54) *
                            (int)(short)((short)uVar19 - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)uVar88 - (ushort)bVar54) *
                            (int)(short)((short)uVar20 - (ushort)bVar46));
              auVar89._8_4_ =
                   piVar26[2] +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar46);
              auVar89._12_4_ =
                   piVar26[3] +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar46);
              auVar59._0_8_ =
                   CONCAT44(piVar26[5] +
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar46),
                            piVar26[4] +
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar46));
              auVar59._8_4_ =
                   piVar26[6] +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar46);
              auVar59._12_4_ =
                   piVar26[7] +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar46);
              piVar26 = piVar26 + 0x1a;
              puVar30 = puVar29 + 4;
              puVar29[1] = auVar89._8_8_;
              *puVar29 = auVar89._0_8_;
              puVar29[3] = auVar59._8_8_;
              puVar29[2] = auVar59._0_8_;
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
            if (uVar41 != 0) {
LAB_01842308:
              lVar42 = uVar41 - 8;
              uVar70 = *(undefined8 *)(piVar26 + 8);
              uVar72 = *(undefined8 *)(piVar26 + 10);
              uVar74 = *(undefined8 *)(piVar26 + 0xc);
              uVar75 = *(undefined8 *)(piVar26 + 0xe);
              uVar76 = *(undefined8 *)(piVar26 + 0x10);
              uVar77 = *(undefined8 *)(piVar26 + 0x12);
              uVar78 = *(undefined8 *)(piVar26 + 0x14);
              uVar79 = *(undefined8 *)(piVar26 + 0x16);
              uVar80 = *(undefined8 *)(piVar26 + 0x18);
              uVar73 = *(undefined8 *)(lVar27 + (param_1 - uVar41));
              lVar43 = uVar41 * 8 + -0x40;
              uVar81 = NEON_ushl(*(undefined8 *)(lVar31 + lVar42),lVar43);
              bVar54 = (byte)uVar73;
              bVar63 = (byte)((ulong)uVar73 >> 8);
              bVar64 = (byte)((ulong)uVar73 >> 0x10);
              bVar65 = (byte)((ulong)uVar73 >> 0x18);
              bVar66 = (byte)((ulong)uVar73 >> 0x20);
              bVar67 = (byte)((ulong)uVar73 >> 0x28);
              bVar68 = (byte)((ulong)uVar73 >> 0x30);
              bVar69 = (byte)((ulong)uVar73 >> 0x38);
              uVar82 = NEON_ushl(*(undefined8 *)(lVar32 + lVar42),lVar43);
              uVar4 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
              uVar5 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
              uVar6 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
              uVar7 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
              uVar8 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
              uVar9 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
              uVar10 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
              uVar11 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
              uVar12 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
              uVar83 = NEON_ushl(*(undefined8 *)(lVar33 + lVar42),lVar43);
              uVar13 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
              uVar84 = NEON_ushl(*(undefined8 *)(lVar34 + lVar42),lVar43);
              uVar14 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
              uVar85 = NEON_ushl(*(undefined8 *)(lVar35 + lVar42),lVar43);
              uVar15 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
              uVar86 = NEON_ushl(*(undefined8 *)(lVar36 + lVar42),lVar43);
              uVar16 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
              uVar87 = NEON_ushl(*(undefined8 *)(lVar37 + lVar42),lVar43);
              uVar17 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
              uVar88 = NEON_ushl(*(undefined8 *)(lVar38 + lVar42),lVar43);
              uVar18 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
              uVar73 = NEON_ushl(*(undefined8 *)(lVar39 + lVar42),lVar43);
              uVar19 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
              auVar90._0_8_ =
                   CONCAT44(piVar26[1] +
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 8) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 8) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar46),
                            *piVar26 +
                            (int)(short)((ushort)(byte)uVar70 - (ushort)bVar54) *
                            (int)(short)((short)uVar12 - (ushort)bVar46) +
                            (int)(short)((short)uVar4 - (ushort)bVar54) *
                            (int)(short)((short)uVar13 - (ushort)bVar46) +
                            (int)(short)((short)uVar5 - (ushort)bVar54) *
                            (int)(short)((short)uVar14 - (ushort)bVar46) +
                            (int)(short)((short)uVar6 - (ushort)bVar54) *
                            (int)(short)((short)uVar15 - (ushort)bVar46) +
                            (int)(short)((short)uVar7 - (ushort)bVar54) *
                            (int)(short)((short)uVar16 - (ushort)bVar46) +
                            (int)(short)((short)uVar8 - (ushort)bVar54) *
                            (int)(short)((short)uVar17 - (ushort)bVar46) +
                            (int)(short)((short)uVar9 - (ushort)bVar54) *
                            (int)(short)((short)uVar18 - (ushort)bVar46) +
                            (int)(short)((short)uVar10 - (ushort)bVar54) *
                            (int)(short)((ushort)(byte)uVar88 - (ushort)bVar46) +
                            (int)(short)((short)uVar11 - (ushort)bVar54) *
                            (int)(short)((short)uVar19 - (ushort)bVar46));
              auVar90._8_4_ =
                   piVar26[2] +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar46);
              auVar90._12_4_ =
                   piVar26[3] +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar46);
              auVar55._0_8_ =
                   CONCAT44(piVar26[5] +
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar46),
                            piVar26[4] +
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar46));
              auVar55._8_4_ =
                   piVar26[6] +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar46);
              auVar55._12_4_ =
                   piVar26[7] +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar46);
              puVar30[1] = auVar90._8_8_;
              *puVar30 = auVar90._0_8_;
              puVar30[3] = auVar55._8_8_;
              puVar30[2] = auVar55._0_8_;
              piVar26 = piVar26 + 0x1a;
            }
          }
          lVar31 = plVar25[9];
          lVar32 = plVar25[10];
          lVar33 = plVar25[0xb];
          lVar34 = plVar25[0xc];
          lVar35 = plVar25[0xd];
          lVar36 = plVar25[0xe];
          lVar37 = plVar25[0xf];
          lVar38 = plVar25[0x10];
          lVar39 = plVar25[0x11];
          uVar41 = param_1;
          if (param_1 < 8) {
            puVar30 = param_6;
            if (param_1 != 0) goto LAB_01842568;
          }
          else {
            lVar42 = 0;
            puVar29 = param_6;
            do {
              uVar75 = *(undefined8 *)(lVar27 + lVar42);
              uVar77 = *(undefined8 *)piVar26;
              uVar78 = *(undefined8 *)(piVar26 + 2);
              uVar79 = *(undefined8 *)(lVar32 + lVar42);
              uVar70 = *(undefined8 *)(lVar31 + lVar42);
              uVar80 = *(undefined8 *)(piVar26 + 4);
              uVar81 = *(undefined8 *)(piVar26 + 6);
              uVar82 = *(undefined8 *)(piVar26 + 8);
              uVar83 = *(undefined8 *)(piVar26 + 10);
              uVar84 = *(undefined8 *)(piVar26 + 0xc);
              uVar85 = *(undefined8 *)(piVar26 + 0xe);
              uVar87 = *(undefined8 *)(piVar26 + 0x10);
              uVar72 = *(undefined8 *)(lVar33 + lVar42);
              uVar73 = *(undefined8 *)(lVar34 + lVar42);
              uVar74 = *(undefined8 *)(lVar35 + lVar42);
              uVar4 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
              bVar54 = (byte)uVar75;
              bVar63 = (byte)((ulong)uVar75 >> 8);
              bVar64 = (byte)((ulong)uVar75 >> 0x10);
              bVar65 = (byte)((ulong)uVar75 >> 0x18);
              bVar66 = (byte)((ulong)uVar75 >> 0x20);
              bVar67 = (byte)((ulong)uVar75 >> 0x28);
              bVar68 = (byte)((ulong)uVar75 >> 0x30);
              bVar69 = (byte)((ulong)uVar75 >> 0x38);
              uVar5 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
              uVar75 = *(undefined8 *)(lVar36 + lVar42);
              uVar6 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
              uVar7 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
              uVar8 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
              uVar9 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
              uVar10 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
              uVar11 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
              uVar12 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
              uVar13 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
              uVar76 = *(undefined8 *)(lVar37 + lVar42);
              uVar86 = *(undefined8 *)(lVar38 + lVar42);
              uVar88 = *(undefined8 *)(lVar39 + lVar42);
              uVar14 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
              uVar15 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
              auVar89 = *(undefined1 (*) [16])(puVar29 + 2);
              uVar16 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
              uVar17 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
              uVar18 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
              uVar41 = uVar41 - 8;
              auVar47._0_8_ =
                   CONCAT44((int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 8) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 8) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar46) +
                            (int)((ulong)*puVar29 >> 0x20),
                            (int)(short)((short)uVar4 - (ushort)bVar54) *
                            (int)(short)((short)uVar5 - (ushort)bVar46) +
                            (int)(short)((short)uVar6 - (ushort)bVar54) *
                            (int)(short)((ushort)(byte)uVar70 - (ushort)bVar46) +
                            (int)(short)((short)uVar7 - (ushort)bVar54) *
                            (int)(short)((ushort)(byte)uVar72 - (ushort)bVar46) +
                            (int)(short)((short)uVar8 - (ushort)bVar54) *
                            (int)(short)((ushort)(byte)uVar73 - (ushort)bVar46) +
                            (int)(short)((short)uVar9 - (ushort)bVar54) *
                            (int)(short)((short)uVar14 - (ushort)bVar46) +
                            (int)(short)((short)uVar10 - (ushort)bVar54) *
                            (int)(short)((short)uVar15 - (ushort)bVar46) +
                            (int)(short)((short)uVar11 - (ushort)bVar54) *
                            (int)(short)((short)uVar16 - (ushort)bVar46) +
                            (int)(short)((short)uVar12 - (ushort)bVar54) *
                            (int)(short)((short)uVar17 - (ushort)bVar46) +
                            (int)(short)((short)uVar13 - (ushort)bVar54) *
                            (int)(short)((short)uVar18 - (ushort)bVar46) + (int)*puVar29);
              auVar47._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar46) +
                   (int)puVar29[1];
              auVar47._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar46) +
                   (int)((ulong)puVar29[1] >> 0x20);
              auVar56._0_8_ =
                   CONCAT44((int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar46) +
                            auVar89._4_4_,
                            (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar46) +
                            auVar89._0_4_);
              auVar56._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar46) +
                   auVar89._8_4_;
              auVar56._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar46) +
                   auVar89._12_4_;
              piVar26 = piVar26 + 0x12;
              puVar30 = puVar29 + 4;
              puVar29[1] = auVar47._8_8_;
              *puVar29 = auVar47._0_8_;
              puVar29[3] = auVar56._8_8_;
              puVar29[2] = auVar56._0_8_;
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
            if (uVar41 != 0) {
LAB_01842568:
              lVar42 = uVar41 - 8;
              uVar70 = *(undefined8 *)piVar26;
              uVar72 = *(undefined8 *)(piVar26 + 2);
              uVar73 = *(undefined8 *)(piVar26 + 4);
              uVar74 = *(undefined8 *)(piVar26 + 6);
              uVar75 = *(undefined8 *)(piVar26 + 8);
              uVar76 = *(undefined8 *)(piVar26 + 10);
              uVar77 = *(undefined8 *)(piVar26 + 0xc);
              uVar78 = *(undefined8 *)(piVar26 + 0xe);
              uVar79 = *(undefined8 *)(piVar26 + 0x10);
              uVar80 = *(undefined8 *)(lVar27 + (param_1 - uVar41));
              lVar43 = uVar41 * 8 + -0x40;
              uVar82 = NEON_ushl(*(undefined8 *)(lVar32 + lVar42),lVar43);
              uVar81 = NEON_ushl(*(undefined8 *)(lVar31 + lVar42),lVar43);
              bVar54 = (byte)uVar80;
              bVar63 = (byte)((ulong)uVar80 >> 8);
              bVar64 = (byte)((ulong)uVar80 >> 0x10);
              bVar65 = (byte)((ulong)uVar80 >> 0x18);
              bVar66 = (byte)((ulong)uVar80 >> 0x20);
              bVar67 = (byte)((ulong)uVar80 >> 0x28);
              bVar68 = (byte)((ulong)uVar80 >> 0x30);
              bVar69 = (byte)((ulong)uVar80 >> 0x38);
              uVar4 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
              uVar5 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
              uVar6 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
              uVar7 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
              uVar8 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
              uVar9 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
              uVar10 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
              uVar80 = NEON_ushl(*(undefined8 *)(lVar33 + lVar42),lVar43);
              uVar11 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
              uVar83 = NEON_ushl(*(undefined8 *)(lVar34 + lVar42),lVar43);
              uVar12 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
              uVar84 = NEON_ushl(*(undefined8 *)(lVar35 + lVar42),lVar43);
              uVar13 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
              uVar85 = NEON_ushl(*(undefined8 *)(lVar36 + lVar42),lVar43);
              uVar14 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
              uVar86 = NEON_ushl(*(undefined8 *)(lVar37 + lVar42),lVar43);
              uVar15 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
              uVar87 = NEON_ushl(*(undefined8 *)(lVar38 + lVar42),lVar43);
              uVar88 = NEON_ushl(*(undefined8 *)(lVar39 + lVar42),lVar43);
              auVar89 = *(undefined1 (*) [16])(puVar30 + 2);
              uVar16 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
              uVar17 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
              uVar18 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
              piVar26 = piVar26 + 0x12;
              auVar48._0_8_ =
                   CONCAT44((int)(short)((ushort)(byte)((ulong)uVar72 >> 8) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 8) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar63) *
                            (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar46) +
                            (int)((ulong)*puVar30 >> 0x20),
                            (int)(short)((ushort)(byte)uVar72 - (ushort)bVar54) *
                            (int)(short)((short)uVar10 - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)uVar70 - (ushort)bVar54) *
                            (int)(short)((short)uVar11 - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)uVar73 - (ushort)bVar54) *
                            (int)(short)((short)uVar12 - (ushort)bVar46) +
                            (int)(short)((short)uVar4 - (ushort)bVar54) *
                            (int)(short)((short)uVar13 - (ushort)bVar46) +
                            (int)(short)((short)uVar5 - (ushort)bVar54) *
                            (int)(short)((short)uVar14 - (ushort)bVar46) +
                            (int)(short)((short)uVar6 - (ushort)bVar54) *
                            (int)(short)((short)uVar15 - (ushort)bVar46) +
                            (int)(short)((short)uVar7 - (ushort)bVar54) *
                            (int)(short)((short)uVar16 - (ushort)bVar46) +
                            (int)(short)((short)uVar8 - (ushort)bVar54) *
                            (int)(short)((short)uVar17 - (ushort)bVar46) +
                            (int)(short)((short)uVar9 - (ushort)bVar54) *
                            (int)(short)((short)uVar18 - (ushort)bVar46) + (int)*puVar30);
              auVar48._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar46) +
                   (int)puVar30[1];
              auVar48._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar46) +
                   (int)((ulong)puVar30[1] >> 0x20);
              auVar57._0_8_ =
                   CONCAT44((int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar67) *
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar46) +
                            auVar89._4_4_,
                            (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar46) +
                            (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar66) *
                            (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar46) +
                            auVar89._0_4_);
              auVar57._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar46) +
                   auVar89._8_4_;
              auVar57._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar46) +
                   auVar89._12_4_;
              puVar30[1] = auVar48._8_8_;
              *puVar30 = auVar48._0_8_;
              puVar30[3] = auVar57._8_8_;
              puVar30[2] = auVar57._0_8_;
            }
          }
          lVar31 = plVar25[0x12];
          lVar32 = plVar25[0x13];
          lVar33 = plVar25[0x14];
          lVar34 = plVar25[0x15];
          lVar35 = plVar25[0x16];
          lVar36 = plVar25[0x17];
          lVar37 = plVar25[0x18];
          lVar38 = plVar25[0x19];
          lVar39 = plVar25[0x1a];
          uVar41 = param_1;
          if (param_1 < 8) {
            puVar30 = param_6;
            if (param_1 != 0) goto LAB_01842814;
          }
          else {
            lVar42 = 0;
            puVar29 = (undefined8 *)(param_11[2] + 0x10);
            puVar40 = param_6;
            do {
              uVar72 = *(undefined8 *)(lVar27 + lVar42);
              uVar80 = *(undefined8 *)piVar26;
              uVar84 = *(undefined8 *)(piVar26 + 2);
              uVar85 = *(undefined8 *)(lVar32 + lVar42);
              uVar79 = *(undefined8 *)(lVar31 + lVar42);
              uVar70 = *(undefined8 *)(lVar33 + lVar42);
              uVar76 = *(undefined8 *)(piVar26 + 4);
              uVar77 = *(undefined8 *)(piVar26 + 6);
              uVar73 = *(undefined8 *)(lVar34 + lVar42);
              uVar74 = *(undefined8 *)(lVar35 + lVar42);
              uVar81 = *(undefined8 *)(piVar26 + 8);
              uVar83 = *(undefined8 *)(piVar26 + 10);
              uVar4 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
              bVar54 = (byte)uVar72;
              bVar63 = (byte)((ulong)uVar72 >> 8);
              bVar64 = (byte)((ulong)uVar72 >> 0x10);
              bVar65 = (byte)((ulong)uVar72 >> 0x18);
              bVar66 = (byte)((ulong)uVar72 >> 0x20);
              bVar67 = (byte)((ulong)uVar72 >> 0x28);
              bVar68 = (byte)((ulong)uVar72 >> 0x30);
              bVar69 = (byte)((ulong)uVar72 >> 0x38);
              uVar5 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
              uVar6 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
              uVar72 = *(undefined8 *)(lVar36 + lVar42);
              uVar7 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
              uVar75 = *(undefined8 *)(lVar37 + lVar42);
              uVar86 = *(undefined8 *)(piVar26 + 0xc);
              uVar87 = *(undefined8 *)(piVar26 + 0xe);
              uVar8 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
              uVar78 = *(undefined8 *)(lVar38 + lVar42);
              uVar9 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
              uVar88 = *(undefined8 *)(piVar26 + 0x10);
              uVar82 = *(undefined8 *)(lVar39 + lVar42);
              uVar10 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
              uVar11 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
              uVar12 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
              uVar13 = CONCAT12((char)((ulong)uVar72 >> 8),(short)uVar72) & 0xff00ff;
              puVar30 = puVar40 + 4;
              uVar14 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
              uVar15 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
              uVar16 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
              uVar17 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
              uVar18 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
              auVar90 = *(undefined1 (*) [16])(puVar29 + -2);
              uVar19 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
              auVar49._0_4_ =
                   (int)(short)((short)uVar5 - (ushort)bVar54) *
                   (int)(short)((short)uVar6 - (ushort)bVar46) +
                   (int)(short)((short)uVar4 - (ushort)bVar54) *
                   (int)(short)((short)uVar7 - (ushort)bVar46) +
                   (int)(short)((short)uVar8 - (ushort)bVar54) *
                   (int)(short)((ushort)(byte)uVar70 - (ushort)bVar46) +
                   (int)(short)((short)uVar9 - (ushort)bVar54) *
                   (int)(short)((ushort)(byte)uVar73 - (ushort)bVar46) +
                   (int)(short)((short)uVar10 - (ushort)bVar54) *
                   (int)(short)((short)uVar11 - (ushort)bVar46) +
                   (int)(short)((short)uVar12 - (ushort)bVar54) *
                   (int)(short)((short)uVar13 - (ushort)bVar46) +
                   (int)(short)((short)uVar14 - (ushort)bVar54) *
                   (int)(short)((short)uVar15 - (ushort)bVar46) +
                   (int)(short)((short)uVar16 - (ushort)bVar54) *
                   (int)(short)((short)uVar17 - (ushort)bVar46) +
                   (int)(short)((short)uVar18 - (ushort)bVar54) *
                   (int)(short)((short)uVar19 - (ushort)bVar46) + (int)*puVar40;
              auVar49._4_4_ =
                   (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 8) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar19 >> 0x10) - (ushort)bVar46) +
                   (int)((ulong)*puVar40 >> 0x20);
              auVar49._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar46) +
                   (int)puVar40[1];
              auVar49._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar46) +
                   (int)((ulong)puVar40[1] >> 0x20);
              auVar58._0_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar46) +
                   (int)puVar40[2];
              auVar58._4_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar46) +
                   (int)((ulong)puVar40[2] >> 0x20);
              auVar58._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar46) +
                   (int)puVar40[3];
              auVar58._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar46) +
                   (int)((ulong)puVar40[3] >> 0x20);
              auVar89 = NEON_scvtf(auVar49,4);
              auVar59 = NEON_scvtf(auVar58,4);
              auVar50._0_8_ =
                   CONCAT44((int)(auVar90._4_4_ * auVar89._4_4_),
                            (int)(auVar90._0_4_ * auVar89._0_4_));
              auVar50._8_4_ = (int)(auVar90._8_4_ * auVar89._8_4_);
              auVar50._12_4_ = (int)(auVar90._12_4_ * auVar89._12_4_);
              auVar60._0_4_ = (int)((float)*puVar29 * auVar59._0_4_);
              auVar60._4_4_ = (int)((float)((ulong)*puVar29 >> 0x20) * auVar59._4_4_);
              auVar60._8_4_ = (int)((float)puVar29[1] * auVar59._8_4_);
              auVar60._12_4_ = (int)((float)((ulong)puVar29[1] >> 0x20) * auVar59._12_4_);
              auVar51._8_8_ = auVar50._8_8_;
              auVar51._0_8_ = NEON_sqxtn(auVar50._0_8_,auVar50,4);
              auVar89 = NEON_sqxtn2(auVar51,auVar60,4);
              auVar2._2_2_ = uVar44;
              auVar2._0_2_ = uVar44;
              auVar2._4_2_ = uVar44;
              auVar2._6_2_ = uVar44;
              auVar2._8_2_ = uVar44;
              auVar2._10_2_ = uVar44;
              auVar2._12_2_ = uVar44;
              auVar2._14_2_ = uVar44;
              auVar89 = NEON_sqadd(auVar89,auVar2,2);
              uVar70 = NEON_sqxtun(auVar89._0_8_,auVar89,2);
              uVar70 = NEON_umax(uVar70,uVar21,1);
              uVar41 = uVar41 - 8;
              uVar70 = NEON_umin(uVar70,uVar22,1);
              piVar26 = piVar26 + 0x12;
              *(undefined8 *)((long)param_7 + lVar42) = uVar70;
              lVar42 = lVar42 + 8;
              puVar29 = puVar29 + 4;
              puVar40 = puVar30;
            } while (7 < uVar41);
            param_7 = (undefined4 *)((long)param_7 + lVar42);
            lVar31 = lVar31 + lVar42;
            lVar32 = lVar32 + lVar42;
            lVar33 = lVar33 + lVar42;
            lVar34 = lVar34 + lVar42;
            lVar35 = lVar35 + lVar42;
            lVar36 = lVar36 + lVar42;
            lVar37 = lVar37 + lVar42;
            lVar38 = lVar38 + lVar42;
            lVar39 = lVar39 + lVar42;
            if (uVar41 != 0) {
LAB_01842814:
              lVar27 = uVar41 - 8;
              uVar70 = *(undefined8 *)piVar26;
              uVar72 = *(undefined8 *)(piVar26 + 2);
              uVar73 = *(undefined8 *)(piVar26 + 4);
              uVar74 = *(undefined8 *)(piVar26 + 6);
              uVar75 = *(undefined8 *)(piVar26 + 8);
              uVar76 = *(undefined8 *)(piVar26 + 10);
              uVar77 = *(undefined8 *)(piVar26 + 0xc);
              uVar78 = *(undefined8 *)(piVar26 + 0xe);
              uVar79 = *(undefined8 *)(piVar26 + 0x10);
              uVar82 = *(undefined8 *)(*param_11 + (param_1 - uVar41));
              lVar42 = uVar41 * 8 + -0x40;
              uVar81 = NEON_ushl(*(undefined8 *)(lVar32 + lVar27),lVar42);
              uVar80 = NEON_ushl(*(undefined8 *)(lVar31 + lVar27),lVar42);
              uVar4 = CONCAT12((char)((ulong)uVar81 >> 8),(short)uVar81) & 0xff00ff;
              bVar54 = (byte)uVar82;
              bVar63 = (byte)((ulong)uVar82 >> 8);
              bVar64 = (byte)((ulong)uVar82 >> 0x10);
              bVar65 = (byte)((ulong)uVar82 >> 0x18);
              bVar66 = (byte)((ulong)uVar82 >> 0x20);
              bVar67 = (byte)((ulong)uVar82 >> 0x28);
              bVar68 = (byte)((ulong)uVar82 >> 0x30);
              bVar69 = (byte)((ulong)uVar82 >> 0x38);
              uVar82 = NEON_ushl(*(undefined8 *)(lVar33 + lVar27),lVar42);
              uVar83 = NEON_ushl(*(undefined8 *)(lVar34 + lVar27),lVar42);
              uVar84 = NEON_ushl(*(undefined8 *)(lVar35 + lVar27),lVar42);
              uVar85 = NEON_ushl(*(undefined8 *)(lVar36 + lVar27),lVar42);
              uVar86 = NEON_ushl(*(undefined8 *)(lVar37 + lVar27),lVar42);
              uVar87 = NEON_ushl(*(undefined8 *)(lVar38 + lVar27),lVar42);
              uVar88 = NEON_ushl(*(undefined8 *)(lVar39 + lVar27),lVar42);
              uVar5 = CONCAT12((char)((ulong)uVar80 >> 8),(short)uVar80) & 0xff00ff;
              uVar6 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
              uVar7 = CONCAT12((char)((ulong)uVar74 >> 8),(short)uVar74) & 0xff00ff;
              uVar8 = CONCAT12((char)((ulong)uVar83 >> 8),(short)uVar83) & 0xff00ff;
              uVar9 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
              uVar10 = CONCAT12((char)((ulong)uVar84 >> 8),(short)uVar84) & 0xff00ff;
              uVar11 = CONCAT12((char)((ulong)uVar76 >> 8),(short)uVar76) & 0xff00ff;
              uVar12 = CONCAT12((char)((ulong)uVar85 >> 8),(short)uVar85) & 0xff00ff;
              uVar13 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
              uVar14 = CONCAT12((char)((ulong)uVar78 >> 8),(short)uVar78) & 0xff00ff;
              uVar15 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
              auVar89 = *(undefined1 (*) [16])(puVar30 + 2);
              uVar16 = CONCAT12((char)((ulong)uVar86 >> 8),(short)uVar86) & 0xff00ff;
              pfVar1 = (float *)(param_11[2] + (param_1 - uVar41) * 4);
              uVar17 = CONCAT12((char)((ulong)uVar87 >> 8),(short)uVar87) & 0xff00ff;
              uVar18 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
              auVar71._0_4_ =
                   (int)(short)((ushort)(byte)uVar72 - (ushort)bVar54) *
                   (int)(short)((short)uVar4 - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)uVar70 - (ushort)bVar54) *
                   (int)(short)((short)uVar5 - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)uVar73 - (ushort)bVar54) *
                   (int)(short)((short)uVar6 - (ushort)bVar46) +
                   (int)(short)((short)uVar7 - (ushort)bVar54) *
                   (int)(short)((short)uVar8 - (ushort)bVar46) +
                   (int)(short)((short)uVar9 - (ushort)bVar54) *
                   (int)(short)((short)uVar10 - (ushort)bVar46) +
                   (int)(short)((short)uVar11 - (ushort)bVar54) *
                   (int)(short)((short)uVar12 - (ushort)bVar46) +
                   (int)(short)((short)uVar13 - (ushort)bVar54) *
                   (int)(short)((short)uVar16 - (ushort)bVar46) +
                   (int)(short)((short)uVar14 - (ushort)bVar54) *
                   (int)(short)((short)uVar17 - (ushort)bVar46) +
                   (int)(short)((short)uVar15 - (ushort)bVar54) *
                   (int)(short)((short)uVar18 - (ushort)bVar46) + (int)*puVar30;
              auVar71._4_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 8) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar4 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 8) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar5 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 8) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar6 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar7 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar8 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar9 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar11 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar12 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar13 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar16 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar14 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar17 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)(uVar15 >> 0x10) - (ushort)bVar63) *
                   (int)(short)((ushort)(byte)(uVar18 >> 0x10) - (ushort)bVar46) +
                   (int)((ulong)*puVar30 >> 0x20);
              auVar71._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x10) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x10) - (ushort)bVar64) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x10) - (ushort)bVar46) +
                   (int)puVar30[1];
              auVar71._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x18) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x18) - (ushort)bVar65) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x18) - (ushort)bVar46) +
                   (int)((ulong)puVar30[1] >> 0x20);
              auVar61._0_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x20) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x20) - (ushort)bVar66) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x20) - (ushort)bVar46) +
                   auVar89._0_4_;
              auVar61._4_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x28) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x28) - (ushort)bVar67) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x28) - (ushort)bVar46) +
                   auVar89._4_4_;
              auVar61._8_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x30) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x30) - (ushort)bVar68) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x30) - (ushort)bVar46) +
                   auVar89._8_4_;
              auVar61._12_4_ =
                   (int)(short)((ushort)(byte)((ulong)uVar72 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar81 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar70 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar80 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar73 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar82 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar74 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar83 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar75 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar84 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar76 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar85 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar77 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar86 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar78 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar87 >> 0x38) - (ushort)bVar46) +
                   (int)(short)((ushort)(byte)((ulong)uVar79 >> 0x38) - (ushort)bVar69) *
                   (int)(short)((ushort)(byte)((ulong)uVar88 >> 0x38) - (ushort)bVar46) +
                   auVar89._12_4_;
              auVar59 = NEON_scvtf(auVar71,4);
              auVar89 = NEON_scvtf(auVar61,4);
              auVar52._0_8_ =
                   CONCAT44((int)(pfVar1[1] * auVar59._4_4_),(int)(*pfVar1 * auVar59._0_4_));
              auVar52._8_4_ = (int)(pfVar1[2] * auVar59._8_4_);
              auVar52._12_4_ = (int)(pfVar1[3] * auVar59._12_4_);
              auVar62._0_4_ = (int)((float)*(undefined8 *)(pfVar1 + 4) * auVar89._0_4_);
              auVar62._4_4_ =
                   (int)((float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20) * auVar89._4_4_);
              auVar62._8_4_ = (int)((float)*(undefined8 *)(pfVar1 + 6) * auVar89._8_4_);
              auVar62._12_4_ =
                   (int)((float)((ulong)*(undefined8 *)(pfVar1 + 6) >> 0x20) * auVar89._12_4_);
              auVar53._8_8_ = auVar52._8_8_;
              auVar53._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
              auVar89 = NEON_sqxtn2(auVar53,auVar62,4);
              auVar3._2_2_ = uVar44;
              auVar3._0_2_ = uVar44;
              auVar3._4_2_ = uVar44;
              auVar3._6_2_ = uVar44;
              auVar3._8_2_ = uVar44;
              auVar3._10_2_ = uVar44;
              auVar3._12_2_ = uVar44;
              auVar3._14_2_ = uVar44;
              auVar89 = NEON_sqadd(auVar89,auVar3,2);
              uVar70 = NEON_sqxtun(auVar89._0_8_,auVar89,2);
              uVar70 = NEON_umax(uVar70,uVar21,1);
              uVar70 = NEON_umin(uVar70,uVar22,1);
              uVar28 = (uint)uVar41;
              if ((uVar28 >> 2 & 1) == 0) {
                if ((uVar28 >> 1 & 1) == 0) goto LAB_0184296c;
LAB_01842980:
                *(short *)param_7 = (short)uVar70;
                param_7 = (undefined4 *)((long)param_7 + 2);
                uVar70 = NEON_ext(uVar70,uVar70,2,1);
                uVar45 = (undefined1)uVar70;
              }
              else {
                *param_7 = (int)uVar70;
                param_7 = param_7 + 1;
                uVar70 = NEON_ext(uVar70,uVar70,4,1);
                if ((uVar28 >> 1 & 1) != 0) goto LAB_01842980;
LAB_0184296c:
                uVar45 = (undefined1)uVar70;
              }
              if ((uVar41 & 1) != 0) {
                *(undefined1 *)param_7 = uVar45;
                param_7 = (undefined4 *)((long)param_7 + 1);
              }
            }
          }
          lVar24 = lVar24 + 1;
          plVar25 = (long *)((long)plVar25 + param_9);
          param_7 = (undefined4 *)((long)param_7 + param_10);
        } while (lVar24 != param_3);
      }
      lVar23 = lVar23 + 1;
      param_4 = (long *)((long)param_4 + param_8);
    } while (lVar23 != param_2);
  }
  return;
}


// ==== 018429b4  FUN_018429b4  size=976

void FUN_018429b4(long param_1,ulong param_2,long param_3,long param_4,long param_5,int *param_6,
                 long param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  uint3 uVar7;
  uint3 uVar8;
  uint3 uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  float fVar25;
  undefined8 uVar26;
  undefined2 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  
  uVar20 = param_2 + 7 & 0xfffffffffffffff8;
  if (param_2 == 0) {
    lVar17 = param_3 + param_4;
    lVar19 = lVar17 + param_4;
    lVar18 = lVar19 + param_4;
    lVar16 = lVar18 + param_4;
    lVar22 = lVar16 + param_4;
    lVar23 = lVar22 + param_4;
    uVar14 = param_1 - 7;
    lVar21 = param_4 * 7 - uVar20;
  }
  else {
    uVar14 = 0;
    iVar24 = (int)*param_8;
    piVar15 = param_6;
    do {
      uVar28 = *(undefined8 *)(param_3 + uVar14);
      puVar1 = (undefined8 *)((long)(param_3 + uVar14) + param_4);
      uVar30 = *puVar1;
      puVar1 = (undefined8 *)((long)puVar1 + param_4);
      uVar26 = *puVar1;
      puVar1 = (undefined8 *)((long)puVar1 + param_4);
      uVar33 = *puVar1;
      puVar1 = (undefined8 *)((long)puVar1 + param_4);
      uVar38 = *puVar1;
      puVar1 = (undefined8 *)((long)puVar1 + param_4);
      uVar29 = *puVar1;
      uVar44 = *(undefined8 *)((long)puVar1 + param_4);
      uVar7 = CONCAT12((char)((ulong)uVar29 >> 8),(short)uVar29) & 0xff00ff;
      uVar8 = CONCAT12((char)((ulong)uVar44 >> 8),(short)uVar44) & 0xff00ff;
      uVar14 = uVar14 + 8;
      iVar5 = iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 8) +
                                     (ushort)(byte)((ulong)uVar26 >> 8)) +
              (uint)(ushort)((ushort)(byte)(uVar7 >> 0x10) + (ushort)(byte)((ulong)uVar38 >> 8)) +
              (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 8) + (ushort)(byte)((ulong)uVar28 >> 8)
                            + (ushort)(byte)(uVar8 >> 0x10));
      *(ulong *)(piVar15 + 2) =
           CONCAT44(iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x18) +
                                           (ushort)(byte)((ulong)uVar26 >> 0x18)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar29 >> 0x18) +
                                  (ushort)(byte)((ulong)uVar38 >> 0x18)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x18) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x18) +
                                  (ushort)(byte)((ulong)uVar44 >> 0x18)),
                    iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x10) +
                                           (ushort)(byte)((ulong)uVar26 >> 0x10)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar29 >> 0x10) +
                                  (ushort)(byte)((ulong)uVar38 >> 0x10)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x10) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x10) +
                                  (ushort)(byte)((ulong)uVar44 >> 0x10)));
      *(ulong *)piVar15 =
           CONCAT17((char)((uint)iVar5 >> 0x18),
                    CONCAT16((char)((uint)iVar5 >> 0x10),
                             CONCAT15((char)((uint)iVar5 >> 8),
                                      CONCAT14((char)iVar5,
                                               iVar24 + (uint)(ushort)((ushort)(byte)uVar33 +
                                                                      (ushort)(byte)uVar26) +
                                               (uint)(ushort)((short)uVar7 + (ushort)(byte)uVar38) +
                                               (uint)(ushort)((ushort)(byte)uVar30 +
                                                              (ushort)(byte)uVar28 + (short)uVar8)))
                            ));
      *(ulong *)(piVar15 + 6) =
           CONCAT44(iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x38) +
                                           (ushort)(byte)((ulong)uVar26 >> 0x38)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar29 >> 0x38) +
                                  (ushort)(byte)((ulong)uVar38 >> 0x38)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x38) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x38) +
                                  (ushort)(byte)((ulong)uVar44 >> 0x38)),
                    iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x30) +
                                           (ushort)(byte)((ulong)uVar26 >> 0x30)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar29 >> 0x30) +
                                  (ushort)(byte)((ulong)uVar38 >> 0x30)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x30) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x30) +
                                  (ushort)(byte)((ulong)uVar44 >> 0x30)));
      *(ulong *)(piVar15 + 4) =
           CONCAT44(iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x28) +
                                           (ushort)(byte)((ulong)uVar26 >> 0x28)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar29 >> 0x28) +
                                  (ushort)(byte)((ulong)uVar38 >> 0x28)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x28) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x28) +
                                  (ushort)(byte)((ulong)uVar44 >> 0x28)),
                    iVar24 + (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x20) +
                                           (ushort)(byte)((ulong)uVar26 >> 0x20)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar29 >> 0x20) +
                                  (ushort)(byte)((ulong)uVar38 >> 0x20)) +
                    (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x20) +
                                   (ushort)(byte)((ulong)uVar28 >> 0x20) +
                                  (ushort)(byte)((ulong)uVar44 >> 0x20)));
      piVar15 = piVar15 + 8;
    } while (uVar14 < param_2);
    lVar17 = param_3 + param_4 + uVar14;
    lVar19 = param_3 + param_4 * 2;
    lVar16 = param_3 + param_4 * 4;
    lVar23 = param_3 + param_4 * 6;
    lVar18 = param_3 + param_4 * 3;
    lVar22 = param_3 + param_4 * 5;
    param_3 = param_3 + uVar14;
    lVar19 = lVar19 + uVar14;
    lVar16 = lVar16 + uVar14;
    lVar18 = lVar18 + uVar14;
    lVar22 = lVar22 + uVar14;
    lVar23 = lVar23 + uVar14;
    uVar14 = param_1 - 7;
    lVar21 = param_4 * 7 - uVar20;
  }
  for (; 7 < uVar14; uVar14 = uVar14 - 7) {
    param_3 = lVar21 + param_3;
    lVar17 = lVar21 + lVar17;
    lVar19 = lVar21 + lVar19;
    lVar18 = lVar21 + lVar18;
    lVar16 = lVar21 + lVar16;
    lVar22 = lVar21 + lVar22;
    lVar23 = lVar21 + lVar23;
    if (param_2 != 0) {
      uVar20 = 0;
      piVar15 = param_6;
      do {
        uVar28 = *(undefined8 *)(param_3 + uVar20);
        uVar30 = *(undefined8 *)(lVar17 + uVar20);
        uVar33 = *(undefined8 *)(lVar19 + uVar20);
        uVar26 = *(undefined8 *)(lVar18 + uVar20);
        uVar38 = *(undefined8 *)(lVar16 + uVar20);
        uVar44 = *(undefined8 *)(lVar22 + uVar20);
        uVar45 = *(undefined8 *)piVar15;
        uVar46 = *(undefined8 *)(piVar15 + 4);
        uVar29 = *(undefined8 *)(lVar23 + uVar20);
        uVar7 = CONCAT12((char)((ulong)uVar30 >> 8),(short)uVar30) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar26 >> 8),(short)uVar26) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar29 >> 8),(short)uVar29) & 0xff00ff;
        uVar20 = uVar20 + 8;
        piVar15[4] = (int)*(undefined8 *)(piVar15 + 2) +
                     (uint)(ushort)((ushort)(byte)((ulong)uVar26 >> 0x10) +
                                   (ushort)(byte)((ulong)uVar33 >> 0x10)) +
                     (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x10) +
                                   (ushort)(byte)((ulong)uVar38 >> 0x10)) +
                     (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x10) +
                                    (ushort)(byte)((ulong)uVar28 >> 0x10) +
                                   (ushort)(byte)((ulong)uVar29 >> 0x10));
        piVar15[5] = (int)((ulong)*(undefined8 *)(piVar15 + 2) >> 0x20) +
                     (uint)(ushort)((ushort)(byte)((ulong)uVar26 >> 0x18) +
                                   (ushort)(byte)((ulong)uVar33 >> 0x18)) +
                     (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x18) +
                                   (ushort)(byte)((ulong)uVar38 >> 0x18)) +
                     (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x18) +
                                    (ushort)(byte)((ulong)uVar28 >> 0x18) +
                                   (ushort)(byte)((ulong)uVar29 >> 0x18));
        *piVar15 = (int)uVar45 + (uint)(ushort)((short)uVar8 + (ushort)(byte)uVar33) +
                   (uint)(ushort)((ushort)(byte)uVar44 + (ushort)(byte)uVar38) +
                   (uint)(ushort)((short)uVar7 + (ushort)(byte)uVar28 + (short)uVar9);
        piVar15[1] = (int)((ulong)uVar45 >> 0x20) +
                     (uint)(ushort)((ushort)(byte)(uVar8 >> 0x10) +
                                   (ushort)(byte)((ulong)uVar33 >> 8)) +
                     (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 8) +
                                   (ushort)(byte)((ulong)uVar38 >> 8)) +
                     (uint)(ushort)((ushort)(byte)(uVar7 >> 0x10) +
                                    (ushort)(byte)((ulong)uVar28 >> 8) +
                                   (ushort)(byte)(uVar9 >> 0x10));
        *(ulong *)(piVar15 + 6) =
             CONCAT44((int)((ulong)*(undefined8 *)(piVar15 + 6) >> 0x20) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar26 >> 0x38) +
                                    (ushort)(byte)((ulong)uVar33 >> 0x38)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x38) +
                                    (ushort)(byte)((ulong)uVar38 >> 0x38)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x38) +
                                    (ushort)(byte)((ulong)uVar29 >> 0x38)),
                      (int)*(undefined8 *)(piVar15 + 6) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar26 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar33 >> 0x30)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar38 >> 0x30)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar29 >> 0x30)));
        *(ulong *)(piVar15 + 4) =
             CONCAT44((int)((ulong)uVar46 >> 0x20) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar26 >> 0x28) +
                                    (ushort)(byte)((ulong)uVar33 >> 0x28)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x28) +
                                    (ushort)(byte)((ulong)uVar38 >> 0x28)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x28) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x28) +
                                    (ushort)(byte)((ulong)uVar29 >> 0x28)),
                      (int)uVar46 +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar26 >> 0x20) +
                                    (ushort)(byte)((ulong)uVar33 >> 0x20)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x20) +
                                    (ushort)(byte)((ulong)uVar38 >> 0x20)) +
                      (uint)(ushort)((ushort)(byte)((ulong)uVar30 >> 0x20) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x20) +
                                    (ushort)(byte)((ulong)uVar29 >> 0x20)));
        piVar15 = piVar15 + 8;
      } while (uVar20 < param_2);
      param_3 = param_3 + uVar20;
      lVar17 = lVar17 + uVar20;
      lVar19 = lVar19 + uVar20;
      lVar18 = lVar18 + uVar20;
      lVar16 = lVar16 + uVar20;
      lVar22 = lVar22 + uVar20;
      lVar23 = lVar23 + uVar20;
    }
  }
  lVar2 = param_5;
  if (1 < uVar14) {
    lVar2 = lVar21 + lVar17;
  }
  lVar17 = param_5;
  if (2 < uVar14) {
    lVar17 = lVar21 + lVar19;
  }
  lVar19 = param_5;
  if (3 < uVar14) {
    lVar19 = lVar21 + lVar18;
  }
  lVar18 = param_5;
  if (4 < uVar14) {
    lVar18 = lVar21 + lVar16;
  }
  lVar16 = param_5;
  if (5 < uVar14) {
    lVar16 = lVar21 + lVar22;
  }
  lVar22 = 0;
  fVar25 = (float)*(undefined8 *)((long)param_8 + 4);
  uVar27 = (undefined2)param_8[1];
  auVar31._2_2_ = uVar27;
  auVar31._0_2_ = uVar27;
  auVar31._4_2_ = uVar27;
  auVar31._6_2_ = uVar27;
  auVar31._8_2_ = uVar27;
  auVar31._10_2_ = uVar27;
  auVar31._12_2_ = uVar27;
  auVar31._14_2_ = uVar27;
  uVar32 = (undefined1)*(undefined8 *)((long)param_8 + 0xb);
  uVar29 = CONCAT17(uVar32,CONCAT16(uVar32,CONCAT15(uVar32,CONCAT14(uVar32,CONCAT13(uVar32,CONCAT12(
                                                  uVar32,CONCAT11(uVar32,uVar32)))))));
  uVar32 = (undefined1)*(undefined8 *)((long)param_8 + 10);
  uVar26 = CONCAT17(uVar32,CONCAT16(uVar32,CONCAT15(uVar32,CONCAT14(uVar32,CONCAT13(uVar32,CONCAT12(
                                                  uVar32,CONCAT11(uVar32,uVar32)))))));
  lVar23 = lVar21 + lVar23;
  if (uVar14 != 7) {
    lVar23 = param_5;
  }
  lVar11 = param_2 * 8 + -0x40;
  uVar20 = param_2;
  do {
    piVar15 = param_6;
    uVar30 = *(undefined8 *)(lVar21 + param_3 + lVar22);
    uVar33 = *(undefined8 *)(lVar2 + lVar22);
    uVar28 = *(undefined8 *)(lVar17 + lVar22);
    uVar38 = *(undefined8 *)(lVar19 + lVar22);
    uVar44 = *(undefined8 *)(lVar18 + lVar22);
    uVar45 = *(undefined8 *)(lVar16 + lVar22);
    uVar46 = *(undefined8 *)(lVar23 + lVar22);
    uVar7 = CONCAT12((char)((ulong)uVar38 >> 8),(short)uVar38) & 0xff00ff;
    uVar8 = CONCAT12((char)((ulong)uVar45 >> 8),(short)uVar45) & 0xff00ff;
    uVar9 = CONCAT12((char)((ulong)uVar46 >> 8),(short)uVar46) & 0xff00ff;
    iVar24 = (int)((ulong)*(undefined8 *)piVar15 >> 0x20) +
             (uint)(ushort)((ushort)(byte)(uVar7 >> 0x10) + (ushort)(byte)((ulong)uVar28 >> 8)) +
             (uint)(ushort)((ushort)(byte)(uVar8 >> 0x10) + (ushort)(byte)((ulong)uVar44 >> 8)) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 8) + (ushort)(byte)((ulong)uVar30 >> 8)
                           + (ushort)(byte)(uVar9 >> 0x10));
    iVar5 = (int)*(undefined8 *)(piVar15 + 2) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x10) +
                          (ushort)(byte)((ulong)uVar28 >> 0x10)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar45 >> 0x10) +
                          (ushort)(byte)((ulong)uVar44 >> 0x10)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x10) +
                           (ushort)(byte)((ulong)uVar30 >> 0x10) +
                          (ushort)(byte)((ulong)uVar46 >> 0x10));
    iVar6 = (int)((ulong)*(undefined8 *)(piVar15 + 2) >> 0x20) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x18) +
                          (ushort)(byte)((ulong)uVar28 >> 0x18)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar45 >> 0x18) +
                          (ushort)(byte)((ulong)uVar44 >> 0x18)) +
            (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x18) +
                           (ushort)(byte)((ulong)uVar30 >> 0x18) +
                          (ushort)(byte)((ulong)uVar46 >> 0x18));
    auVar43._0_4_ =
         (int)*(undefined8 *)(piVar15 + 4) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x20) +
                       (ushort)(byte)((ulong)uVar28 >> 0x20)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar45 >> 0x20) +
                       (ushort)(byte)((ulong)uVar44 >> 0x20)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x20) +
                        (ushort)(byte)((ulong)uVar30 >> 0x20) +
                       (ushort)(byte)((ulong)uVar46 >> 0x20));
    auVar43._4_4_ =
         (int)((ulong)*(undefined8 *)(piVar15 + 4) >> 0x20) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x28) +
                       (ushort)(byte)((ulong)uVar28 >> 0x28)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar45 >> 0x28) +
                       (ushort)(byte)((ulong)uVar44 >> 0x28)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x28) +
                        (ushort)(byte)((ulong)uVar30 >> 0x28) +
                       (ushort)(byte)((ulong)uVar46 >> 0x28));
    auVar43._8_4_ =
         (int)*(undefined8 *)(piVar15 + 6) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x30) +
                       (ushort)(byte)((ulong)uVar28 >> 0x30)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar45 >> 0x30) +
                       (ushort)(byte)((ulong)uVar44 >> 0x30)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x30) +
                        (ushort)(byte)((ulong)uVar30 >> 0x30) +
                       (ushort)(byte)((ulong)uVar46 >> 0x30));
    auVar43._12_4_ =
         (int)((ulong)*(undefined8 *)(piVar15 + 6) >> 0x20) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar38 >> 0x38) +
                       (ushort)(byte)((ulong)uVar28 >> 0x38)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar45 >> 0x38) +
                       (ushort)(byte)((ulong)uVar44 >> 0x38)) +
         (uint)(ushort)((ushort)(byte)((ulong)uVar33 >> 0x38) +
                        (ushort)(byte)((ulong)uVar30 >> 0x38) +
                       (ushort)(byte)((ulong)uVar46 >> 0x38));
    auVar34[4] = (char)iVar24;
    auVar34._0_4_ =
         (int)*(undefined8 *)piVar15 + (uint)(ushort)((short)uVar7 + (ushort)(byte)uVar28) +
         (uint)(ushort)((short)uVar8 + (ushort)(byte)uVar44) +
         (uint)(ushort)((ushort)(byte)uVar33 + (ushort)(byte)uVar30 + (short)uVar9);
    auVar34[5] = (char)((uint)iVar24 >> 8);
    auVar34[6] = (char)((uint)iVar24 >> 0x10);
    auVar34[7] = (char)((uint)iVar24 >> 0x18);
    auVar34._8_2_ = (short)iVar5;
    auVar34._10_2_ = (short)((uint)iVar5 >> 0x10);
    auVar34._12_2_ = (short)iVar6;
    auVar34._14_2_ = (short)((uint)iVar6 >> 0x10);
    auVar39 = NEON_scvtf(auVar34,4);
    auVar34 = NEON_scvtf(auVar43,4);
    auVar40._0_8_ = CONCAT44((int)(fVar25 * auVar39._4_4_),(int)(fVar25 * auVar39._0_4_));
    auVar40._8_4_ = (int)(fVar25 * auVar39._8_4_);
    auVar40._12_4_ = (int)(fVar25 * auVar39._12_4_);
    auVar39._0_4_ = (int)(fVar25 * auVar34._0_4_);
    auVar39._4_4_ = (int)(fVar25 * auVar34._4_4_);
    auVar39._8_4_ = (int)(fVar25 * auVar34._8_4_);
    auVar39._12_4_ = (int)(fVar25 * auVar34._12_4_);
    auVar41._8_8_ = auVar40._8_8_;
    auVar41._0_8_ = NEON_sqxtn(auVar40._0_8_,auVar40,4);
    auVar34 = NEON_sqxtn2(auVar41,auVar39,4);
    auVar34 = NEON_sqadd(auVar34,auVar31,2);
    uVar28 = NEON_sqxtun(auVar34._0_8_,auVar34,2);
    uVar28 = NEON_umax(uVar28,uVar29,1);
    uVar20 = uVar20 - 8;
    uVar28 = NEON_umin(uVar28,uVar26,1);
    lVar11 = lVar11 + -0x40;
    *(undefined8 *)(param_7 + lVar22) = uVar28;
    lVar22 = lVar22 + 8;
    param_6 = piVar15 + 8;
  } while (7 < uVar20);
  lVar3 = param_2 - lVar22;
  if (lVar3 == 0) {
    return;
  }
  lVar12 = lVar3 + -8;
  uVar33 = NEON_ushl(*(undefined8 *)(lVar12 + lVar21 + param_3 + lVar22),lVar11);
  uVar28 = NEON_ushl(*(undefined8 *)(lVar12 + lVar2 + lVar22),lVar11);
  uVar38 = NEON_ushl(*(undefined8 *)(lVar12 + lVar17 + lVar22),lVar11);
  uVar44 = NEON_ushl(*(undefined8 *)(lVar12 + lVar19 + lVar22),lVar11);
  uVar45 = NEON_ushl(*(undefined8 *)(lVar12 + lVar18 + lVar22),lVar11);
  uVar46 = NEON_ushl(*(undefined8 *)(lVar12 + lVar16 + lVar22),lVar11);
  uVar30 = NEON_ushl(*(undefined8 *)(lVar12 + lVar23 + lVar22),lVar11);
  uVar7 = CONCAT12((char)((ulong)uVar28 >> 8),(short)uVar28) & 0xff00ff;
  uVar8 = CONCAT12((char)((ulong)uVar44 >> 8),(short)uVar44) & 0xff00ff;
  uVar9 = CONCAT12((char)((ulong)uVar46 >> 8),(short)uVar46) & 0xff00ff;
  auVar42._0_4_ =
       (int)*(undefined8 *)(piVar15 + 8) + (uint)(ushort)((short)uVar8 + (ushort)(byte)uVar38) +
       (uint)(ushort)((short)uVar9 + (ushort)(byte)uVar45) +
       (uint)(ushort)((short)uVar7 + (ushort)(byte)uVar33 + (ushort)(byte)uVar30);
  auVar42._4_4_ =
       (int)((ulong)*(undefined8 *)(piVar15 + 8) >> 0x20) +
       (uint)(ushort)((ushort)(byte)(uVar8 >> 0x10) + (ushort)(byte)((ulong)uVar38 >> 8)) +
       (uint)(ushort)((ushort)(byte)(uVar9 >> 0x10) + (ushort)(byte)((ulong)uVar45 >> 8)) +
       (uint)(ushort)((ushort)(byte)(uVar7 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 8) +
                     (ushort)(byte)((ulong)uVar30 >> 8));
  auVar42._8_4_ =
       (int)*(undefined8 *)(piVar15 + 10) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x10) + (ushort)(byte)((ulong)uVar38 >> 0x10))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar46 >> 0x10) +
                       (ushort)(byte)((ulong)uVar45 >> 0x10)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 0x10)
                     + (ushort)(byte)((ulong)uVar30 >> 0x10));
  auVar42._12_4_ =
       (int)((ulong)*(undefined8 *)(piVar15 + 10) >> 0x20) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x18) + (ushort)(byte)((ulong)uVar38 >> 0x18))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar46 >> 0x18) +
                       (ushort)(byte)((ulong)uVar45 >> 0x18)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x18) + (ushort)(byte)((ulong)uVar33 >> 0x18)
                     + (ushort)(byte)((ulong)uVar30 >> 0x18));
  auVar35._0_4_ =
       (int)*(undefined8 *)(piVar15 + 0xc) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x20) + (ushort)(byte)((ulong)uVar38 >> 0x20))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar46 >> 0x20) +
                       (ushort)(byte)((ulong)uVar45 >> 0x20)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x20) + (ushort)(byte)((ulong)uVar33 >> 0x20)
                     + (ushort)(byte)((ulong)uVar30 >> 0x20));
  auVar35._4_4_ =
       (int)((ulong)*(undefined8 *)(piVar15 + 0xc) >> 0x20) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x28) + (ushort)(byte)((ulong)uVar38 >> 0x28))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar46 >> 0x28) +
                       (ushort)(byte)((ulong)uVar45 >> 0x28)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x28) + (ushort)(byte)((ulong)uVar33 >> 0x28)
                     + (ushort)(byte)((ulong)uVar30 >> 0x28));
  auVar35._8_4_ =
       (int)*(undefined8 *)(piVar15 + 0xe) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x30) + (ushort)(byte)((ulong)uVar38 >> 0x30))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar46 >> 0x30) +
                       (ushort)(byte)((ulong)uVar45 >> 0x30)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x30) + (ushort)(byte)((ulong)uVar33 >> 0x30)
                     + (ushort)(byte)((ulong)uVar30 >> 0x30));
  auVar35._12_4_ =
       (int)((ulong)*(undefined8 *)(piVar15 + 0xe) >> 0x20) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar44 >> 0x38) + (ushort)(byte)((ulong)uVar38 >> 0x38))
       + (uint)(ushort)((ushort)(byte)((ulong)uVar46 >> 0x38) +
                       (ushort)(byte)((ulong)uVar45 >> 0x38)) +
       (uint)(ushort)((ushort)(byte)((ulong)uVar28 >> 0x38) + (ushort)(byte)((ulong)uVar33 >> 0x38)
                     + (ushort)(byte)((ulong)uVar30 >> 0x38));
  auVar43 = NEON_scvtf(auVar42,4);
  auVar34 = NEON_scvtf(auVar35,4);
  auVar36._0_8_ = CONCAT44((int)(fVar25 * auVar43._4_4_),(int)(fVar25 * auVar43._0_4_));
  auVar36._8_4_ = (int)(fVar25 * auVar43._8_4_);
  auVar36._12_4_ = (int)(fVar25 * auVar43._12_4_);
  iVar24 = (int)(fVar25 * auVar34._4_4_);
  auVar37._8_8_ = auVar36._8_8_;
  auVar37._0_8_ = NEON_sqxtn(auVar36._0_8_,auVar36,4);
  auVar4[4] = (char)iVar24;
  auVar4._0_4_ = (int)(fVar25 * auVar34._0_4_);
  auVar4[5] = (char)((uint)iVar24 >> 8);
  auVar4[6] = (char)((uint)iVar24 >> 0x10);
  auVar4[7] = (char)((uint)iVar24 >> 0x18);
  auVar4._8_4_ = (int)(fVar25 * auVar34._8_4_);
  auVar4._12_4_ = (int)(fVar25 * auVar34._12_4_);
  auVar34 = NEON_sqxtn2(auVar37,auVar4,4);
  auVar31 = NEON_sqadd(auVar34,auVar31,2);
  uVar28 = NEON_sqxtun(auVar31._0_8_,auVar31,2);
  uVar29 = NEON_umax(uVar28,uVar29,1);
  uVar26 = NEON_umin(uVar29,uVar26,1);
  puVar10 = (undefined4 *)(param_7 + lVar22);
  uVar13 = (uint)(lVar3 + 8U);
  if ((uVar13 >> 2 & 1) != 0) {
    *puVar10 = (int)uVar26;
    puVar10 = puVar10 + 1;
    uVar26 = NEON_ext(uVar26,uVar26,4,1);
  }
  if ((uVar13 >> 1 & 1) == 0) {
    uVar32 = (undefined1)uVar26;
  }
  else {
    *(short *)puVar10 = (short)uVar26;
    puVar10 = (undefined4 *)((long)puVar10 + 2);
    uVar26 = NEON_ext(uVar26,uVar26,2,1);
    uVar32 = (undefined1)uVar26;
  }
  if ((lVar3 + 8U & 1) != 0) {
    *(undefined1 *)puVar10 = uVar32;
  }
  return;
}


// ==== 01842d84  FUN_01842d84  size=1240

void FUN_01842d84(long param_1,long param_2,ulong param_3,long *param_4,long param_5,
                 undefined8 *param_6,undefined4 *param_7,long param_8,long param_9,
                 undefined8 *param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint3 uVar3;
  uint3 uVar4;
  uint3 uVar5;
  uint3 uVar6;
  uint3 uVar7;
  uint3 uVar8;
  uint3 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  float fVar29;
  undefined2 uVar30;
  undefined1 uVar31;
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
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  
  uVar30 = (undefined2)param_10[1];
  iVar28 = (int)*param_10;
  fVar29 = (float)*(undefined8 *)((long)param_10 + 4);
  uVar31 = (undefined1)*(undefined8 *)((long)param_10 + 0xb);
  uVar10 = CONCAT17(uVar31,CONCAT16(uVar31,CONCAT15(uVar31,CONCAT14(uVar31,CONCAT13(uVar31,CONCAT12(
                                                  uVar31,CONCAT11(uVar31,uVar31)))))));
  uVar31 = (undefined1)*(undefined8 *)((long)param_10 + 10);
  uVar11 = CONCAT17(uVar31,CONCAT16(uVar31,CONCAT15(uVar31,CONCAT14(uVar31,CONCAT13(uVar31,CONCAT12(
                                                  uVar31,CONCAT11(uVar31,uVar31)))))));
  do {
    lVar20 = *param_4;
    lVar12 = param_4[1];
    lVar13 = param_4[2];
    lVar23 = param_4[3];
    lVar22 = param_4[4];
    lVar21 = param_4[5];
    lVar14 = param_4[6];
    lVar15 = param_4[7];
    lVar19 = param_4[8];
    uVar24 = param_3;
    if (param_3 < 8) {
      puVar17 = param_6;
      if (param_3 != 0) goto LAB_01842e8c;
    }
    else {
      lVar26 = 0;
      puVar16 = param_6;
      do {
        uVar32 = *(undefined8 *)(lVar20 + lVar26);
        uVar41 = *(undefined8 *)(lVar12 + lVar26);
        uVar52 = *(undefined8 *)(lVar13 + lVar26);
        uVar53 = *(undefined8 *)(lVar23 + lVar26);
        uVar54 = *(undefined8 *)(lVar22 + lVar26);
        uVar55 = *(undefined8 *)(lVar21 + lVar26);
        uVar56 = *(undefined8 *)(lVar14 + lVar26);
        uVar3 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
        uVar57 = *(undefined8 *)(lVar15 + lVar26);
        uVar4 = CONCAT12((char)((ulong)uVar53 >> 8),(short)uVar53) & 0xff00ff;
        uVar58 = *(undefined8 *)(lVar19 + lVar26);
        uVar5 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar55 >> 8),(short)uVar55) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar57 >> 8),(short)uVar57) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar58 >> 8),(short)uVar58) & 0xff00ff;
        uVar24 = uVar24 - 8;
        auVar44._0_8_ =
             CONCAT44(iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 8) +
                                              (ushort)(byte)((ulong)uVar32 >> 8) +
                                              (ushort)(byte)(uVar3 >> 0x10) +
                                              (ushort)(byte)(uVar4 >> 0x10) +
                                              (ushort)(byte)(uVar5 >> 0x10) +
                                              (ushort)(byte)(uVar6 >> 0x10) +
                                              (ushort)(byte)(uVar7 >> 0x10) +
                                              (ushort)(byte)(uVar8 >> 0x10) +
                                             (ushort)(byte)(uVar9 >> 0x10)),
                      iVar28 + (uint)(ushort)((ushort)(byte)uVar41 + (ushort)(byte)uVar32 +
                                              (short)uVar3 + (short)uVar4 + (short)uVar5 +
                                              (short)uVar6 + (short)uVar7 + (short)uVar8 +
                                             (short)uVar9));
        auVar44._8_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x10) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x10));
        auVar44._12_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x18) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x18));
        auVar35._0_8_ =
             CONCAT44(iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar32 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar52 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar53 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar54 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar55 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar56 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar57 >> 0x28) +
                                             (ushort)(byte)((ulong)uVar58 >> 0x28)),
                      iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar32 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar52 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar53 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar54 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar55 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar56 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar57 >> 0x20) +
                                             (ushort)(byte)((ulong)uVar58 >> 0x20)));
        auVar35._8_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x30));
        auVar35._12_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x38) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x38));
        puVar17 = puVar16 + 4;
        puVar16[1] = auVar44._8_8_;
        *puVar16 = auVar44._0_8_;
        puVar16[3] = auVar35._8_8_;
        puVar16[2] = auVar35._0_8_;
        lVar26 = lVar26 + 8;
        puVar16 = puVar17;
      } while (7 < uVar24);
      lVar20 = lVar20 + lVar26;
      lVar12 = lVar12 + lVar26;
      lVar13 = lVar13 + lVar26;
      lVar23 = lVar23 + lVar26;
      lVar22 = lVar22 + lVar26;
      lVar21 = lVar21 + lVar26;
      lVar14 = lVar14 + lVar26;
      lVar15 = lVar15 + lVar26;
      lVar19 = lVar19 + lVar26;
      if (uVar24 != 0) {
LAB_01842e8c:
        lVar26 = uVar24 - 8;
        lVar27 = lVar26 * 8;
        uVar32 = NEON_ushl(*(undefined8 *)(lVar26 + lVar20),lVar27);
        uVar41 = NEON_ushl(*(undefined8 *)(lVar26 + lVar12),lVar27);
        uVar52 = NEON_ushl(*(undefined8 *)(lVar26 + lVar13),lVar27);
        uVar53 = NEON_ushl(*(undefined8 *)(lVar26 + lVar23),lVar27);
        uVar3 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
        uVar54 = NEON_ushl(*(undefined8 *)(lVar26 + lVar22),lVar27);
        uVar4 = CONCAT12((char)((ulong)uVar53 >> 8),(short)uVar53) & 0xff00ff;
        uVar55 = NEON_ushl(*(undefined8 *)(lVar26 + lVar21),lVar27);
        uVar5 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
        uVar56 = NEON_ushl(*(undefined8 *)(lVar26 + lVar14),lVar27);
        uVar6 = CONCAT12((char)((ulong)uVar55 >> 8),(short)uVar55) & 0xff00ff;
        uVar57 = NEON_ushl(*(undefined8 *)(lVar26 + lVar15),lVar27);
        uVar7 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
        uVar58 = NEON_ushl(*(undefined8 *)(lVar26 + lVar19),lVar27);
        uVar8 = CONCAT12((char)((ulong)uVar57 >> 8),(short)uVar57) & 0xff00ff;
        uVar9 = CONCAT12((char)((ulong)uVar58 >> 8),(short)uVar58) & 0xff00ff;
        auVar42._0_8_ =
             CONCAT44(iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 8) +
                                              (ushort)(byte)((ulong)uVar32 >> 8) +
                                              (ushort)(byte)(uVar3 >> 0x10) +
                                              (ushort)(byte)(uVar4 >> 0x10) +
                                              (ushort)(byte)(uVar5 >> 0x10) +
                                              (ushort)(byte)(uVar6 >> 0x10) +
                                              (ushort)(byte)(uVar7 >> 0x10) +
                                              (ushort)(byte)(uVar8 >> 0x10) +
                                             (ushort)(byte)(uVar9 >> 0x10)),
                      iVar28 + (uint)(ushort)((ushort)(byte)uVar41 + (ushort)(byte)uVar32 +
                                              (short)uVar3 + (short)uVar4 + (short)uVar5 +
                                              (short)uVar6 + (short)uVar7 + (short)uVar8 +
                                             (short)uVar9));
        auVar42._8_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x10) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x10));
        auVar42._12_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x18) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x18));
        auVar33._0_8_ =
             CONCAT44(iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar32 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar52 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar53 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar54 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar55 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar56 >> 0x28) +
                                              (ushort)(byte)((ulong)uVar57 >> 0x28) +
                                             (ushort)(byte)((ulong)uVar58 >> 0x28)),
                      iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar32 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar52 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar53 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar54 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar55 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar56 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar57 >> 0x20) +
                                             (ushort)(byte)((ulong)uVar58 >> 0x20)));
        auVar33._8_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x30));
        auVar33._12_4_ =
             iVar28 + (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar32 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar52 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar53 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar55 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar56 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar57 >> 0x38) +
                                    (ushort)(byte)((ulong)uVar58 >> 0x38));
        puVar17[1] = auVar42._8_8_;
        *puVar17 = auVar42._0_8_;
        puVar17[3] = auVar33._8_8_;
        puVar17[2] = auVar33._0_8_;
      }
    }
    param_4 = param_4 + 9;
    for (uVar24 = param_2 - 9; 8 < uVar24; uVar24 = uVar24 - 8) {
      lVar20 = *param_4;
      lVar12 = param_4[1];
      lVar13 = param_4[2];
      lVar23 = param_4[3];
      lVar22 = param_4[4];
      lVar21 = param_4[5];
      lVar14 = param_4[6];
      lVar15 = param_4[7];
      uVar25 = param_3;
      if (param_3 < 8) {
        puVar17 = param_6;
        if (param_3 != 0) goto LAB_018430f4;
      }
      else {
        lVar19 = 0;
        puVar16 = param_6;
        do {
          uVar32 = *(undefined8 *)(lVar20 + lVar19);
          uVar41 = *(undefined8 *)(lVar12 + lVar19);
          uVar52 = *(undefined8 *)(lVar13 + lVar19);
          uVar53 = *(undefined8 *)(lVar23 + lVar19);
          uVar54 = *(undefined8 *)(lVar22 + lVar19);
          uVar55 = *(undefined8 *)(lVar21 + lVar19);
          uVar56 = *(undefined8 *)(lVar14 + lVar19);
          uVar3 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
          uVar57 = *(undefined8 *)(lVar15 + lVar19);
          uVar4 = CONCAT12((char)((ulong)uVar53 >> 8),(short)uVar53) & 0xff00ff;
          uVar5 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
          uVar6 = CONCAT12((char)((ulong)uVar55 >> 8),(short)uVar55) & 0xff00ff;
          uVar7 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
          uVar8 = CONCAT12((char)((ulong)uVar57 >> 8),(short)uVar57) & 0xff00ff;
          uVar25 = uVar25 - 8;
          auVar47._0_8_ =
               CONCAT44((int)((ulong)*puVar16 >> 0x20) +
                        (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 8) +
                                       (ushort)(byte)((ulong)uVar32 >> 8) +
                                       (ushort)(byte)(uVar3 >> 0x10) + (ushort)(byte)(uVar4 >> 0x10)
                                       + (ushort)(byte)(uVar5 >> 0x10) +
                                       (ushort)(byte)(uVar6 >> 0x10) + (ushort)(byte)(uVar7 >> 0x10)
                                      + (ushort)(byte)(uVar8 >> 0x10)),
                        (int)*puVar16 +
                        (uint)(ushort)((ushort)(byte)uVar41 + (ushort)(byte)uVar32 + (short)uVar3 +
                                       (short)uVar4 + (short)uVar5 + (short)uVar6 + (short)uVar7 +
                                      (short)uVar8));
          auVar47._8_4_ =
               (int)puVar16[1] +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x10) +
                              (ushort)(byte)((ulong)uVar32 >> 0x10) +
                              (ushort)(byte)((ulong)uVar52 >> 0x10) +
                              (ushort)(byte)((ulong)uVar53 >> 0x10) +
                              (ushort)(byte)((ulong)uVar54 >> 0x10) +
                              (ushort)(byte)((ulong)uVar55 >> 0x10) +
                              (ushort)(byte)((ulong)uVar56 >> 0x10) +
                             (ushort)(byte)((ulong)uVar57 >> 0x10));
          auVar47._12_4_ =
               (int)((ulong)puVar16[1] >> 0x20) +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x18) +
                              (ushort)(byte)((ulong)uVar32 >> 0x18) +
                              (ushort)(byte)((ulong)uVar52 >> 0x18) +
                              (ushort)(byte)((ulong)uVar53 >> 0x18) +
                              (ushort)(byte)((ulong)uVar54 >> 0x18) +
                              (ushort)(byte)((ulong)uVar55 >> 0x18) +
                              (ushort)(byte)((ulong)uVar56 >> 0x18) +
                             (ushort)(byte)((ulong)uVar57 >> 0x18));
          auVar37._0_8_ =
               CONCAT44((int)((ulong)puVar16[2] >> 0x20) +
                        (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar32 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar52 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar53 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar54 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar55 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar56 >> 0x28) +
                                      (ushort)(byte)((ulong)uVar57 >> 0x28)),
                        (int)puVar16[2] +
                        (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar32 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar52 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar53 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar54 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar55 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar56 >> 0x20) +
                                      (ushort)(byte)((ulong)uVar57 >> 0x20)));
          auVar37._8_4_ =
               (int)puVar16[3] +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x30) +
                              (ushort)(byte)((ulong)uVar32 >> 0x30) +
                              (ushort)(byte)((ulong)uVar52 >> 0x30) +
                              (ushort)(byte)((ulong)uVar53 >> 0x30) +
                              (ushort)(byte)((ulong)uVar54 >> 0x30) +
                              (ushort)(byte)((ulong)uVar55 >> 0x30) +
                              (ushort)(byte)((ulong)uVar56 >> 0x30) +
                             (ushort)(byte)((ulong)uVar57 >> 0x30));
          auVar37._12_4_ =
               (int)((ulong)puVar16[3] >> 0x20) +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x38) +
                              (ushort)(byte)((ulong)uVar32 >> 0x38) +
                              (ushort)(byte)((ulong)uVar52 >> 0x38) +
                              (ushort)(byte)((ulong)uVar53 >> 0x38) +
                              (ushort)(byte)((ulong)uVar54 >> 0x38) +
                              (ushort)(byte)((ulong)uVar55 >> 0x38) +
                              (ushort)(byte)((ulong)uVar56 >> 0x38) +
                             (ushort)(byte)((ulong)uVar57 >> 0x38));
          puVar17 = puVar16 + 4;
          puVar16[1] = auVar47._8_8_;
          *puVar16 = auVar47._0_8_;
          puVar16[3] = auVar37._8_8_;
          puVar16[2] = auVar37._0_8_;
          lVar19 = lVar19 + 8;
          puVar16 = puVar17;
        } while (7 < uVar25);
        lVar20 = lVar20 + lVar19;
        lVar12 = lVar12 + lVar19;
        lVar13 = lVar13 + lVar19;
        lVar23 = lVar23 + lVar19;
        lVar22 = lVar22 + lVar19;
        lVar21 = lVar21 + lVar19;
        lVar14 = lVar14 + lVar19;
        lVar15 = lVar15 + lVar19;
        if (uVar25 != 0) {
LAB_018430f4:
          lVar19 = uVar25 - 8;
          lVar26 = lVar19 * 8;
          uVar32 = NEON_ushl(*(undefined8 *)(lVar19 + lVar20),lVar26);
          uVar41 = NEON_ushl(*(undefined8 *)(lVar19 + lVar12),lVar26);
          uVar52 = NEON_ushl(*(undefined8 *)(lVar19 + lVar13),lVar26);
          uVar53 = NEON_ushl(*(undefined8 *)(lVar19 + lVar23),lVar26);
          uVar3 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
          uVar54 = NEON_ushl(*(undefined8 *)(lVar19 + lVar22),lVar26);
          uVar4 = CONCAT12((char)((ulong)uVar53 >> 8),(short)uVar53) & 0xff00ff;
          uVar55 = NEON_ushl(*(undefined8 *)(lVar19 + lVar21),lVar26);
          uVar56 = NEON_ushl(*(undefined8 *)(lVar19 + lVar14),lVar26);
          uVar57 = NEON_ushl(*(undefined8 *)(lVar19 + lVar15),lVar26);
          uVar5 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
          uVar6 = CONCAT12((char)((ulong)uVar55 >> 8),(short)uVar55) & 0xff00ff;
          uVar7 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
          uVar8 = CONCAT12((char)((ulong)uVar57 >> 8),(short)uVar57) & 0xff00ff;
          auVar48._0_8_ =
               CONCAT44((int)((ulong)*puVar17 >> 0x20) +
                        (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 8) +
                                       (ushort)(byte)((ulong)uVar32 >> 8) +
                                       (ushort)(byte)(uVar3 >> 0x10) + (ushort)(byte)(uVar4 >> 0x10)
                                       + (ushort)(byte)(uVar5 >> 0x10) +
                                       (ushort)(byte)(uVar6 >> 0x10) + (ushort)(byte)(uVar7 >> 0x10)
                                      + (ushort)(byte)(uVar8 >> 0x10)),
                        (int)*puVar17 +
                        (uint)(ushort)((ushort)(byte)uVar41 + (ushort)(byte)uVar32 + (short)uVar3 +
                                       (short)uVar4 + (short)uVar5 + (short)uVar6 + (short)uVar7 +
                                      (short)uVar8));
          auVar48._8_4_ =
               (int)puVar17[1] +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x10) +
                              (ushort)(byte)((ulong)uVar32 >> 0x10) +
                              (ushort)(byte)((ulong)uVar52 >> 0x10) +
                              (ushort)(byte)((ulong)uVar53 >> 0x10) +
                              (ushort)(byte)((ulong)uVar54 >> 0x10) +
                              (ushort)(byte)((ulong)uVar55 >> 0x10) +
                              (ushort)(byte)((ulong)uVar56 >> 0x10) +
                             (ushort)(byte)((ulong)uVar57 >> 0x10));
          auVar48._12_4_ =
               (int)((ulong)puVar17[1] >> 0x20) +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x18) +
                              (ushort)(byte)((ulong)uVar32 >> 0x18) +
                              (ushort)(byte)((ulong)uVar52 >> 0x18) +
                              (ushort)(byte)((ulong)uVar53 >> 0x18) +
                              (ushort)(byte)((ulong)uVar54 >> 0x18) +
                              (ushort)(byte)((ulong)uVar55 >> 0x18) +
                              (ushort)(byte)((ulong)uVar56 >> 0x18) +
                             (ushort)(byte)((ulong)uVar57 >> 0x18));
          auVar38._0_8_ =
               CONCAT44((int)((ulong)puVar17[2] >> 0x20) +
                        (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar32 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar52 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar53 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar54 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar55 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar56 >> 0x28) +
                                      (ushort)(byte)((ulong)uVar57 >> 0x28)),
                        (int)puVar17[2] +
                        (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar32 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar52 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar53 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar54 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar55 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar56 >> 0x20) +
                                      (ushort)(byte)((ulong)uVar57 >> 0x20)));
          auVar38._8_4_ =
               (int)puVar17[3] +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x30) +
                              (ushort)(byte)((ulong)uVar32 >> 0x30) +
                              (ushort)(byte)((ulong)uVar52 >> 0x30) +
                              (ushort)(byte)((ulong)uVar53 >> 0x30) +
                              (ushort)(byte)((ulong)uVar54 >> 0x30) +
                              (ushort)(byte)((ulong)uVar55 >> 0x30) +
                              (ushort)(byte)((ulong)uVar56 >> 0x30) +
                             (ushort)(byte)((ulong)uVar57 >> 0x30));
          auVar38._12_4_ =
               (int)((ulong)puVar17[3] >> 0x20) +
               (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x38) +
                              (ushort)(byte)((ulong)uVar32 >> 0x38) +
                              (ushort)(byte)((ulong)uVar52 >> 0x38) +
                              (ushort)(byte)((ulong)uVar53 >> 0x38) +
                              (ushort)(byte)((ulong)uVar54 >> 0x38) +
                              (ushort)(byte)((ulong)uVar55 >> 0x38) +
                              (ushort)(byte)((ulong)uVar56 >> 0x38) +
                             (ushort)(byte)((ulong)uVar57 >> 0x38));
          puVar17[1] = auVar48._8_8_;
          *puVar17 = auVar48._0_8_;
          puVar17[3] = auVar38._8_8_;
          puVar17[2] = auVar38._0_8_;
        }
      }
      param_4 = param_4 + 8;
    }
    lVar20 = *param_4;
    lVar12 = param_5;
    if (1 < uVar24) {
      lVar12 = param_4[1];
    }
    lVar13 = param_5;
    if (2 < uVar24) {
      lVar13 = param_4[2];
    }
    lVar23 = param_5;
    if (3 < uVar24) {
      lVar23 = param_4[3];
    }
    lVar22 = param_5;
    if (4 < uVar24) {
      lVar22 = param_4[4];
    }
    lVar21 = param_5;
    if (5 < uVar24) {
      lVar21 = param_4[5];
    }
    lVar14 = param_5;
    if (6 < uVar24) {
      lVar14 = param_4[6];
    }
    lVar15 = param_4[7];
    if (uVar24 != 8) {
      lVar15 = param_5;
    }
    uVar24 = param_3;
    if (param_3 < 8) {
      puVar17 = param_6;
      if (param_3 != 0) goto LAB_0184317c;
    }
    else {
      lVar19 = 0;
      puVar16 = param_6;
      do {
        uVar32 = *(undefined8 *)(lVar20 + lVar19);
        uVar41 = *(undefined8 *)(lVar12 + lVar19);
        uVar52 = *(undefined8 *)(lVar13 + lVar19);
        uVar53 = *(undefined8 *)(lVar23 + lVar19);
        uVar54 = *(undefined8 *)(lVar22 + lVar19);
        uVar55 = *(undefined8 *)(lVar21 + lVar19);
        uVar56 = *(undefined8 *)(lVar14 + lVar19);
        uVar3 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
        uVar57 = *(undefined8 *)(lVar15 + lVar19);
        uVar4 = CONCAT12((char)((ulong)uVar53 >> 8),(short)uVar53) & 0xff00ff;
        puVar17 = puVar16 + 4;
        uVar5 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar55 >> 8),(short)uVar55) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar57 >> 8),(short)uVar57) & 0xff00ff;
        auVar43._0_4_ =
             (int)*puVar16 +
             (uint)(ushort)((ushort)(byte)uVar41 + (ushort)(byte)uVar32 + (short)uVar3 +
                            (short)uVar4 + (short)uVar5 + (short)uVar6 + (short)uVar7 + (short)uVar8
                           );
        auVar43._4_4_ =
             (int)((ulong)*puVar16 >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 8) + (ushort)(byte)((ulong)uVar32 >> 8)
                            + (ushort)(byte)(uVar3 >> 0x10) + (ushort)(byte)(uVar4 >> 0x10) +
                            (ushort)(byte)(uVar5 >> 0x10) + (ushort)(byte)(uVar6 >> 0x10) +
                            (ushort)(byte)(uVar7 >> 0x10) + (ushort)(byte)(uVar8 >> 0x10));
        auVar43._8_4_ =
             (int)puVar16[1] +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x10) +
                            (ushort)(byte)((ulong)uVar32 >> 0x10) +
                            (ushort)(byte)((ulong)uVar52 >> 0x10) +
                            (ushort)(byte)((ulong)uVar53 >> 0x10) +
                            (ushort)(byte)((ulong)uVar54 >> 0x10) +
                            (ushort)(byte)((ulong)uVar55 >> 0x10) +
                            (ushort)(byte)((ulong)uVar56 >> 0x10) +
                           (ushort)(byte)((ulong)uVar57 >> 0x10));
        auVar43._12_4_ =
             (int)((ulong)puVar16[1] >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x18) +
                            (ushort)(byte)((ulong)uVar32 >> 0x18) +
                            (ushort)(byte)((ulong)uVar52 >> 0x18) +
                            (ushort)(byte)((ulong)uVar53 >> 0x18) +
                            (ushort)(byte)((ulong)uVar54 >> 0x18) +
                            (ushort)(byte)((ulong)uVar55 >> 0x18) +
                            (ushort)(byte)((ulong)uVar56 >> 0x18) +
                           (ushort)(byte)((ulong)uVar57 >> 0x18));
        auVar34._0_4_ =
             (int)puVar16[2] +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x20) +
                            (ushort)(byte)((ulong)uVar32 >> 0x20) +
                            (ushort)(byte)((ulong)uVar52 >> 0x20) +
                            (ushort)(byte)((ulong)uVar53 >> 0x20) +
                            (ushort)(byte)((ulong)uVar54 >> 0x20) +
                            (ushort)(byte)((ulong)uVar55 >> 0x20) +
                            (ushort)(byte)((ulong)uVar56 >> 0x20) +
                           (ushort)(byte)((ulong)uVar57 >> 0x20));
        auVar34._4_4_ =
             (int)((ulong)puVar16[2] >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x28) +
                            (ushort)(byte)((ulong)uVar32 >> 0x28) +
                            (ushort)(byte)((ulong)uVar52 >> 0x28) +
                            (ushort)(byte)((ulong)uVar53 >> 0x28) +
                            (ushort)(byte)((ulong)uVar54 >> 0x28) +
                            (ushort)(byte)((ulong)uVar55 >> 0x28) +
                            (ushort)(byte)((ulong)uVar56 >> 0x28) +
                           (ushort)(byte)((ulong)uVar57 >> 0x28));
        auVar34._8_4_ =
             (int)puVar16[3] +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x30) +
                            (ushort)(byte)((ulong)uVar32 >> 0x30) +
                            (ushort)(byte)((ulong)uVar52 >> 0x30) +
                            (ushort)(byte)((ulong)uVar53 >> 0x30) +
                            (ushort)(byte)((ulong)uVar54 >> 0x30) +
                            (ushort)(byte)((ulong)uVar55 >> 0x30) +
                            (ushort)(byte)((ulong)uVar56 >> 0x30) +
                           (ushort)(byte)((ulong)uVar57 >> 0x30));
        auVar34._12_4_ =
             (int)((ulong)puVar16[3] >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x38) +
                            (ushort)(byte)((ulong)uVar32 >> 0x38) +
                            (ushort)(byte)((ulong)uVar52 >> 0x38) +
                            (ushort)(byte)((ulong)uVar53 >> 0x38) +
                            (ushort)(byte)((ulong)uVar54 >> 0x38) +
                            (ushort)(byte)((ulong)uVar55 >> 0x38) +
                            (ushort)(byte)((ulong)uVar56 >> 0x38) +
                           (ushort)(byte)((ulong)uVar57 >> 0x38));
        auVar44 = NEON_scvtf(auVar43,4);
        auVar35 = NEON_scvtf(auVar34,4);
        auVar45._0_8_ = CONCAT44((int)(fVar29 * auVar44._4_4_),(int)(fVar29 * auVar44._0_4_));
        auVar45._8_4_ = (int)(fVar29 * auVar44._8_4_);
        auVar45._12_4_ = (int)(fVar29 * auVar44._12_4_);
        auVar36._0_4_ = (int)(fVar29 * auVar35._0_4_);
        auVar36._4_4_ = (int)(fVar29 * auVar35._4_4_);
        auVar36._8_4_ = (int)(fVar29 * auVar35._8_4_);
        auVar36._12_4_ = (int)(fVar29 * auVar35._12_4_);
        auVar46._8_8_ = auVar45._8_8_;
        auVar46._0_8_ = NEON_sqxtn(auVar45._0_8_,auVar45,4);
        auVar35 = NEON_sqxtn2(auVar46,auVar36,4);
        auVar1._2_2_ = uVar30;
        auVar1._0_2_ = uVar30;
        auVar1._4_2_ = uVar30;
        auVar1._6_2_ = uVar30;
        auVar1._8_2_ = uVar30;
        auVar1._10_2_ = uVar30;
        auVar1._12_2_ = uVar30;
        auVar1._14_2_ = uVar30;
        auVar35 = NEON_sqadd(auVar35,auVar1,2);
        uVar32 = NEON_sqxtun(auVar35._0_8_,auVar35,2);
        uVar32 = NEON_umax(uVar32,uVar10,1);
        uVar24 = uVar24 - 8;
        uVar32 = NEON_umin(uVar32,uVar11,1);
        *(undefined8 *)((long)param_7 + lVar19) = uVar32;
        lVar19 = lVar19 + 8;
        puVar16 = puVar17;
      } while (7 < uVar24);
      param_7 = (undefined4 *)((long)param_7 + lVar19);
      lVar20 = lVar20 + lVar19;
      lVar12 = lVar12 + lVar19;
      lVar13 = lVar13 + lVar19;
      lVar23 = lVar23 + lVar19;
      lVar22 = lVar22 + lVar19;
      lVar21 = lVar21 + lVar19;
      lVar14 = lVar14 + lVar19;
      lVar15 = lVar15 + lVar19;
      if (uVar24 != 0) {
LAB_0184317c:
        lVar19 = uVar24 - 8;
        lVar26 = lVar19 * 8;
        uVar32 = NEON_ushl(*(undefined8 *)(lVar19 + lVar20),lVar26);
        uVar41 = NEON_ushl(*(undefined8 *)(lVar19 + lVar12),lVar26);
        uVar52 = NEON_ushl(*(undefined8 *)(lVar19 + lVar13),lVar26);
        uVar53 = NEON_ushl(*(undefined8 *)(lVar19 + lVar23),lVar26);
        uVar3 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
        uVar54 = NEON_ushl(*(undefined8 *)(lVar19 + lVar22),lVar26);
        uVar4 = CONCAT12((char)((ulong)uVar53 >> 8),(short)uVar53) & 0xff00ff;
        uVar55 = NEON_ushl(*(undefined8 *)(lVar19 + lVar21),lVar26);
        uVar56 = NEON_ushl(*(undefined8 *)(lVar19 + lVar14),lVar26);
        uVar57 = NEON_ushl(*(undefined8 *)(lVar19 + lVar15),lVar26);
        uVar5 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
        uVar6 = CONCAT12((char)((ulong)uVar55 >> 8),(short)uVar55) & 0xff00ff;
        uVar7 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
        uVar8 = CONCAT12((char)((ulong)uVar57 >> 8),(short)uVar57) & 0xff00ff;
        auVar49._0_4_ =
             (int)*puVar17 +
             (uint)(ushort)((ushort)(byte)uVar41 + (ushort)(byte)uVar32 + (short)uVar3 +
                            (short)uVar4 + (short)uVar5 + (short)uVar6 + (short)uVar7 + (short)uVar8
                           );
        auVar49._4_4_ =
             (int)((ulong)*puVar17 >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 8) + (ushort)(byte)((ulong)uVar32 >> 8)
                            + (ushort)(byte)(uVar3 >> 0x10) + (ushort)(byte)(uVar4 >> 0x10) +
                            (ushort)(byte)(uVar5 >> 0x10) + (ushort)(byte)(uVar6 >> 0x10) +
                            (ushort)(byte)(uVar7 >> 0x10) + (ushort)(byte)(uVar8 >> 0x10));
        auVar49._8_4_ =
             (int)puVar17[1] +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x10) +
                            (ushort)(byte)((ulong)uVar32 >> 0x10) +
                            (ushort)(byte)((ulong)uVar52 >> 0x10) +
                            (ushort)(byte)((ulong)uVar53 >> 0x10) +
                            (ushort)(byte)((ulong)uVar54 >> 0x10) +
                            (ushort)(byte)((ulong)uVar55 >> 0x10) +
                            (ushort)(byte)((ulong)uVar56 >> 0x10) +
                           (ushort)(byte)((ulong)uVar57 >> 0x10));
        auVar49._12_4_ =
             (int)((ulong)puVar17[1] >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x18) +
                            (ushort)(byte)((ulong)uVar32 >> 0x18) +
                            (ushort)(byte)((ulong)uVar52 >> 0x18) +
                            (ushort)(byte)((ulong)uVar53 >> 0x18) +
                            (ushort)(byte)((ulong)uVar54 >> 0x18) +
                            (ushort)(byte)((ulong)uVar55 >> 0x18) +
                            (ushort)(byte)((ulong)uVar56 >> 0x18) +
                           (ushort)(byte)((ulong)uVar57 >> 0x18));
        auVar39._0_4_ =
             (int)puVar17[2] +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x20) +
                            (ushort)(byte)((ulong)uVar32 >> 0x20) +
                            (ushort)(byte)((ulong)uVar52 >> 0x20) +
                            (ushort)(byte)((ulong)uVar53 >> 0x20) +
                            (ushort)(byte)((ulong)uVar54 >> 0x20) +
                            (ushort)(byte)((ulong)uVar55 >> 0x20) +
                            (ushort)(byte)((ulong)uVar56 >> 0x20) +
                           (ushort)(byte)((ulong)uVar57 >> 0x20));
        auVar39._4_4_ =
             (int)((ulong)puVar17[2] >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x28) +
                            (ushort)(byte)((ulong)uVar32 >> 0x28) +
                            (ushort)(byte)((ulong)uVar52 >> 0x28) +
                            (ushort)(byte)((ulong)uVar53 >> 0x28) +
                            (ushort)(byte)((ulong)uVar54 >> 0x28) +
                            (ushort)(byte)((ulong)uVar55 >> 0x28) +
                            (ushort)(byte)((ulong)uVar56 >> 0x28) +
                           (ushort)(byte)((ulong)uVar57 >> 0x28));
        auVar39._8_4_ =
             (int)puVar17[3] +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x30) +
                            (ushort)(byte)((ulong)uVar32 >> 0x30) +
                            (ushort)(byte)((ulong)uVar52 >> 0x30) +
                            (ushort)(byte)((ulong)uVar53 >> 0x30) +
                            (ushort)(byte)((ulong)uVar54 >> 0x30) +
                            (ushort)(byte)((ulong)uVar55 >> 0x30) +
                            (ushort)(byte)((ulong)uVar56 >> 0x30) +
                           (ushort)(byte)((ulong)uVar57 >> 0x30));
        auVar39._12_4_ =
             (int)((ulong)puVar17[3] >> 0x20) +
             (uint)(ushort)((ushort)(byte)((ulong)uVar41 >> 0x38) +
                            (ushort)(byte)((ulong)uVar32 >> 0x38) +
                            (ushort)(byte)((ulong)uVar52 >> 0x38) +
                            (ushort)(byte)((ulong)uVar53 >> 0x38) +
                            (ushort)(byte)((ulong)uVar54 >> 0x38) +
                            (ushort)(byte)((ulong)uVar55 >> 0x38) +
                            (ushort)(byte)((ulong)uVar56 >> 0x38) +
                           (ushort)(byte)((ulong)uVar57 >> 0x38));
        auVar44 = NEON_scvtf(auVar49,4);
        auVar35 = NEON_scvtf(auVar39,4);
        auVar50._0_8_ = CONCAT44((int)(fVar29 * auVar44._4_4_),(int)(fVar29 * auVar44._0_4_));
        auVar50._8_4_ = (int)(fVar29 * auVar44._8_4_);
        auVar50._12_4_ = (int)(fVar29 * auVar44._12_4_);
        auVar40._0_4_ = (int)(fVar29 * auVar35._0_4_);
        auVar40._4_4_ = (int)(fVar29 * auVar35._4_4_);
        auVar40._8_4_ = (int)(fVar29 * auVar35._8_4_);
        auVar40._12_4_ = (int)(fVar29 * auVar35._12_4_);
        auVar51._8_8_ = auVar50._8_8_;
        auVar51._0_8_ = NEON_sqxtn(auVar50._0_8_,auVar50,4);
        auVar35 = NEON_sqxtn2(auVar51,auVar40,4);
        auVar2._2_2_ = uVar30;
        auVar2._0_2_ = uVar30;
        auVar2._4_2_ = uVar30;
        auVar2._6_2_ = uVar30;
        auVar2._8_2_ = uVar30;
        auVar2._10_2_ = uVar30;
        auVar2._12_2_ = uVar30;
        auVar2._14_2_ = uVar30;
        auVar35 = NEON_sqadd(auVar35,auVar2,2);
        uVar32 = NEON_sqxtun(auVar35._0_8_,auVar35,2);
        uVar32 = NEON_umax(uVar32,uVar10,1);
        uVar32 = NEON_umin(uVar32,uVar11,1);
        uVar18 = (uint)uVar24;
        if ((uVar18 >> 2 & 1) == 0) {
          if ((uVar18 >> 1 & 1) != 0) goto LAB_0184323c;
LAB_01843228:
          uVar31 = (undefined1)uVar32;
        }
        else {
          *param_7 = (int)uVar32;
          param_7 = param_7 + 1;
          uVar32 = NEON_ext(uVar32,uVar32,4,1);
          if ((uVar18 >> 1 & 1) == 0) goto LAB_01843228;
LAB_0184323c:
          *(short *)param_7 = (short)uVar32;
          param_7 = (undefined4 *)((long)param_7 + 2);
          uVar32 = NEON_ext(uVar32,uVar32,2,1);
          uVar31 = (undefined1)uVar32;
        }
        if ((uVar24 & 1) != 0) {
          *(undefined1 *)param_7 = uVar31;
          param_7 = (undefined4 *)((long)param_7 + 1);
        }
      }
    }
    param_4 = (long *)((long)param_4 + param_8);
    param_1 = param_1 + -1;
    param_7 = (undefined4 *)((long)param_7 + param_9);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// ==== 0184325c  FUN_0184325c  size=236

void FUN_0184325c(ulong param_1,undefined1 (*param_2) [16],undefined8 *param_3,undefined8 *param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  uVar2 = *(undefined1 *)((long)param_4 + 1);
  uVar7 = (undefined1)*param_4;
  if (param_1 < 8) {
    do {
      uVar3 = (*param_2)[0];
      param_2 = (undefined1 (*) [16])(*param_2 + 1);
      param_1 = param_1 - 1;
      uVar8 = NEON_umin(CONCAT17(uVar3,CONCAT16(uVar3,CONCAT15(uVar3,CONCAT14(uVar3,CONCAT13(uVar3,
                                                  CONCAT12(uVar3,CONCAT11(uVar3,uVar3))))))),
                        CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,
                                                  CONCAT12(uVar7,CONCAT11(uVar7,uVar7))))))),1);
      uVar8 = NEON_umax(uVar8,CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(
                                                  uVar2,CONCAT12(uVar2,CONCAT11(uVar2,uVar2))))))),1
                       );
      *(char *)param_3 = (char)uVar8;
      param_3 = (undefined8 *)((long)param_3 + 1);
    } while (param_1 != 0);
  }
  else {
    if (param_1 < 0x40) goto LAB_018432e4;
    do {
      pauVar1 = param_2 + 4;
      param_1 = param_1 - 0x40;
      auVar13[1] = uVar2;
      auVar13[0] = uVar2;
      auVar13[2] = uVar2;
      auVar13[3] = uVar2;
      auVar13[4] = uVar2;
      auVar13[5] = uVar2;
      auVar13[6] = uVar2;
      auVar13[7] = uVar2;
      auVar13[8] = uVar2;
      auVar13[9] = uVar2;
      auVar13[10] = uVar2;
      auVar13[0xb] = uVar2;
      auVar13[0xc] = uVar2;
      auVar13[0xd] = uVar2;
      auVar13[0xe] = uVar2;
      auVar13[0xf] = uVar2;
      auVar9 = NEON_umax(*param_2,auVar13,1);
      auVar4[1] = uVar2;
      auVar4[0] = uVar2;
      auVar4[2] = uVar2;
      auVar4[3] = uVar2;
      auVar4[4] = uVar2;
      auVar4[5] = uVar2;
      auVar4[6] = uVar2;
      auVar4[7] = uVar2;
      auVar4[8] = uVar2;
      auVar4[9] = uVar2;
      auVar4[10] = uVar2;
      auVar4[0xb] = uVar2;
      auVar4[0xc] = uVar2;
      auVar4[0xd] = uVar2;
      auVar4[0xe] = uVar2;
      auVar4[0xf] = uVar2;
      auVar11 = NEON_umax(param_2[1],auVar4,1);
      auVar5[1] = uVar2;
      auVar5[0] = uVar2;
      auVar5[2] = uVar2;
      auVar5[3] = uVar2;
      auVar5[4] = uVar2;
      auVar5[5] = uVar2;
      auVar5[6] = uVar2;
      auVar5[7] = uVar2;
      auVar5[8] = uVar2;
      auVar5[9] = uVar2;
      auVar5[10] = uVar2;
      auVar5[0xb] = uVar2;
      auVar5[0xc] = uVar2;
      auVar5[0xd] = uVar2;
      auVar5[0xe] = uVar2;
      auVar5[0xf] = uVar2;
      auVar12 = NEON_umax(param_2[2],auVar5,1);
      auVar6[1] = uVar2;
      auVar6[0] = uVar2;
      auVar6[2] = uVar2;
      auVar6[3] = uVar2;
      auVar6[4] = uVar2;
      auVar6[5] = uVar2;
      auVar6[6] = uVar2;
      auVar6[7] = uVar2;
      auVar6[8] = uVar2;
      auVar6[9] = uVar2;
      auVar6[10] = uVar2;
      auVar6[0xb] = uVar2;
      auVar6[0xc] = uVar2;
      auVar6[0xd] = uVar2;
      auVar6[0xe] = uVar2;
      auVar6[0xf] = uVar2;
      auVar13 = NEON_umax(param_2[3],auVar6,1);
      auVar10[1] = uVar7;
      auVar10[0] = uVar7;
      auVar10[2] = uVar7;
      auVar10[3] = uVar7;
      auVar10[4] = uVar7;
      auVar10[5] = uVar7;
      auVar10[6] = uVar7;
      auVar10[7] = uVar7;
      auVar10[8] = uVar7;
      auVar10[9] = uVar7;
      auVar10[10] = uVar7;
      auVar10[0xb] = uVar7;
      auVar10[0xc] = uVar7;
      auVar10[0xd] = uVar7;
      auVar10[0xe] = uVar7;
      auVar10[0xf] = uVar7;
      auVar10 = NEON_umin(auVar9,auVar10,1);
      auVar9[1] = uVar7;
      auVar9[0] = uVar7;
      auVar9[2] = uVar7;
      auVar9[3] = uVar7;
      auVar9[4] = uVar7;
      auVar9[5] = uVar7;
      auVar9[6] = uVar7;
      auVar9[7] = uVar7;
      auVar9[8] = uVar7;
      auVar9[9] = uVar7;
      auVar9[10] = uVar7;
      auVar9[0xb] = uVar7;
      auVar9[0xc] = uVar7;
      auVar9[0xd] = uVar7;
      auVar9[0xe] = uVar7;
      auVar9[0xf] = uVar7;
      auVar9 = NEON_umin(auVar11,auVar9,1);
      auVar11[1] = uVar7;
      auVar11[0] = uVar7;
      auVar11[2] = uVar7;
      auVar11[3] = uVar7;
      auVar11[4] = uVar7;
      auVar11[5] = uVar7;
      auVar11[6] = uVar7;
      auVar11[7] = uVar7;
      auVar11[8] = uVar7;
      auVar11[9] = uVar7;
      auVar11[10] = uVar7;
      auVar11[0xb] = uVar7;
      auVar11[0xc] = uVar7;
      auVar11[0xd] = uVar7;
      auVar11[0xe] = uVar7;
      auVar11[0xf] = uVar7;
      auVar11 = NEON_umin(auVar12,auVar11,1);
      auVar12[1] = uVar7;
      auVar12[0] = uVar7;
      auVar12[2] = uVar7;
      auVar12[3] = uVar7;
      auVar12[4] = uVar7;
      auVar12[5] = uVar7;
      auVar12[6] = uVar7;
      auVar12[7] = uVar7;
      auVar12[8] = uVar7;
      auVar12[9] = uVar7;
      auVar12[10] = uVar7;
      auVar12[0xb] = uVar7;
      auVar12[0xc] = uVar7;
      auVar12[0xd] = uVar7;
      auVar12[0xe] = uVar7;
      auVar12[0xf] = uVar7;
      auVar12 = NEON_umin(auVar13,auVar12,1);
      Hint_Prefetch(param_2 + 0x2c,0,0,0);
      param_3[1] = auVar10._8_8_;
      *param_3 = auVar10._0_8_;
      param_3[3] = auVar9._8_8_;
      param_3[2] = auVar9._0_8_;
      param_3[5] = auVar11._8_8_;
      param_3[4] = auVar11._0_8_;
      param_3[7] = auVar12._8_8_;
      param_3[6] = auVar12._0_8_;
      param_3 = param_3 + 8;
      param_2 = pauVar1;
    } while (0x3f < param_1);
    while (7 < param_1) {
LAB_018432e4:
      param_1 = param_1 - 8;
      uVar8 = NEON_umin(*(undefined8 *)*param_2,
                        CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,
                                                  CONCAT12(uVar7,CONCAT11(uVar7,uVar7))))))),1);
      uVar8 = NEON_umax(uVar8,CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(
                                                  uVar2,CONCAT12(uVar2,CONCAT11(uVar2,uVar2))))))),1
                       );
      *param_3 = uVar8;
      param_2 = (undefined1 (*) [16])(*param_2 + 8);
      param_3 = param_3 + 1;
    }
    if (param_1 != 0) {
      uVar8 = NEON_umin(*(undefined8 *)(param_2[-1] + param_1 + 8),
                        CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,
                                                  CONCAT12(uVar7,CONCAT11(uVar7,uVar7))))))),1);
      uVar8 = NEON_umax(uVar8,CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(
                                                  uVar2,CONCAT12(uVar2,CONCAT11(uVar2,uVar2))))))),1
                       );
      *(undefined8 *)((param_1 - 8) + (long)param_3) = uVar8;
      return;
    }
  }
  return;
}


