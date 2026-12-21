// unsorted part 94 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0056e128  FUN_0056e128  [none]
//   0056e790  FUN_0056e790  [none]
//   0056e8cc  FUN_0056e8cc  [none]
//   0056ff00  FUN_0056ff00  [none]
//   00570040  FUN_00570040  [none]
//   00570678  FUN_00570678  [none]
//   00570b80  FUN_00570b80  [none]
//   00570c14  FUN_00570c14  [none]
//   00570d64  FUN_00570d64  [none]
//   00570f30  FUN_00570f30  [none]
//   005711f8  FUN_005711f8  [none]
//   00571250  FUN_00571250  [none]
//   0057145c  FUN_0057145c  [none]
//   00571524  FUN_00571524  [none]

// ==== 0056e128  FUN_0056e128  size=1578

undefined1 * FUN_0056e128(undefined1 *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *piVar20;
  int iVar21;
  char cVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  longlong lVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined1 in_q12 [16];
  undefined1 in_q13 [16];
  undefined1 in_q14 [16];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  int local_50;
  int local_4c;
  
  piVar20 = &local_90;
  if (param_3 == param_2) {
    return param_1;
  }
  local_5c = param_4 * param_3;
  puVar6 = malloc(param_5 * local_5c);
  if (puVar6 == (undefined1 *)0x0) {
    free(param_1);
    DAT_006ed548 = "outofmem";
    return (undefined1 *)0x0;
  }
  local_64 = param_2;
  local_60 = param_3;
  local_58 = puVar6;
  local_54 = param_1;
  if (0 < param_5) {
    local_70 = param_4 & 0xfffffff0;
    local_50 = param_4 - 1;
    auVar32._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
    auVar32._0_8_ = 0xffffffffffffffff;
    auVar32 = *(undefined1 (*) [16])(auVar32 << 0x40 | auVar32);
    uVar33 = 0x96;
    uVar34 = 0x1d;
    uVar35 = 0x4d;
    iVar17 = 0;
    uVar19 = 0xff;
    iVar21 = 0x96;
    local_68 = param_4 * param_2;
    uVar18 = 0x1d;
    uVar7 = param_4 & 0xf;
    if (uVar7 == 0) {
      uVar7 = 0x10;
    }
    local_6c = local_50 - local_70;
    local_74 = param_4 - uVar7;
    local_84 = local_50 - local_74;
    local_88 = local_74 * 2;
    local_8c = local_74 * 3;
    local_78 = local_70 << 1;
    local_7c = local_70 * 3;
    local_80 = local_70 << 2;
    local_90 = local_74 * 4;
    local_4c = param_3 + param_2 * 8 + -10;
    piVar20 = &local_90;
    do {
      if ((uint)piVar20[0x11] < 0x1a) {
        pbVar16 = (byte *)(iVar17 * param_4 * piVar20[0xc] + piVar20[0xe]);
        pbVar15 = (byte *)(iVar17 * param_4 * piVar20[0xb] + piVar20[0xf]);
        switch(piVar20[0x11]) {
        case 0:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0xf < param_4) {
              uVar7 = piVar20[8];
              pbVar15 = pbVar15 + uVar7;
              pbVar16 = pbVar16 + piVar20[6];
              uVar8 = 0;
              puVar11 = puVar6;
              do {
                pauVar12 = (undefined1 (*) [16])(param_1 + uVar8);
                uVar8 = uVar8 + 0x10;
                in_q12 = *pauVar12;
                puVar14 = (undefined1 *)0x3c0;
                puVar1 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar23 = puVar11;
                while( true ) {
                  *puVar23 = *puVar14;
                  puVar23[1] = *puVar1;
                  puVar23 = puVar23 + 2;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                }
                puVar14 = (undefined1 *)0x3c8;
                puVar1 = (undefined1 *)0x3d8;
                lVar27 = 8;
                while( true ) {
                  *puVar23 = *puVar14;
                  puVar23[1] = *puVar1;
                  puVar23 = puVar23 + 2;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                }
                puVar11 = puVar11 + 0x20;
              } while (uVar7 != uVar8);
              iVar9 = piVar20[9];
              in_q13 = auVar32;
              if (uVar7 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            do {
              bVar2 = *pbVar15;
              iVar9 = iVar9 + -1;
              pbVar16[1] = (byte)uVar19;
              *pbVar16 = bVar2;
              pbVar15 = pbVar15 + 1;
              pbVar16 = pbVar16 + 2;
            } while (0 < iVar9);
          }
          break;
        case 1:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0xf < param_4) {
              uVar7 = piVar20[8];
              pbVar15 = pbVar15 + uVar7;
              pbVar16 = pbVar16 + piVar20[5];
              uVar8 = 0;
              puVar11 = puVar6;
              do {
                pauVar12 = (undefined1 (*) [16])(param_1 + uVar8);
                uVar8 = uVar8 + 0x10;
                in_q12 = *pauVar12;
                puVar14 = (undefined1 *)0x3b0;
                puVar1 = (undefined1 *)0x3c0;
                puVar23 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar24 = puVar11;
                while( true ) {
                  *puVar24 = *puVar14;
                  puVar24[1] = *puVar1;
                  puVar24[2] = *puVar23;
                  puVar24 = puVar24 + 3;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar24 = puVar11 + 0x18;
                puVar14 = (undefined1 *)0x3b8;
                puVar1 = (undefined1 *)0x3c8;
                puVar23 = (undefined1 *)0x3d8;
                lVar27 = 8;
                while( true ) {
                  *puVar24 = *puVar14;
                  puVar24[1] = *puVar1;
                  puVar24[2] = *puVar23;
                  puVar24 = puVar24 + 3;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar11 = puVar11 + 0x30;
              } while (uVar7 != uVar8);
              iVar9 = piVar20[9];
              in_q13 = in_q12;
              in_q14 = in_q12;
              if (uVar7 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            pbVar16 = pbVar16 + 1;
            do {
              bVar2 = *pbVar15;
              iVar9 = iVar9 + -1;
              pbVar16[1] = bVar2;
              *pbVar16 = bVar2;
              pbVar16[-1] = bVar2;
              pbVar16 = pbVar16 + 3;
              pbVar15 = pbVar15 + 1;
            } while (0 < iVar9);
          }
          break;
        case 2:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0xf < param_4) {
              uVar7 = piVar20[8];
              pbVar15 = pbVar15 + uVar7;
              pbVar16 = pbVar16 + piVar20[4];
              uVar8 = 0;
              puVar11 = puVar6;
              do {
                pauVar12 = (undefined1 (*) [16])(param_1 + uVar8);
                uVar8 = uVar8 + 0x10;
                in_q12 = *pauVar12;
                puVar14 = (undefined1 *)0x3b0;
                puVar1 = (undefined1 *)0x3c0;
                puVar23 = (undefined1 *)0x3d0;
                puVar24 = (undefined1 *)0x3e0;
                lVar27 = 8;
                puVar26 = puVar11;
                while( true ) {
                  *puVar26 = *puVar14;
                  puVar26[1] = *puVar1;
                  puVar26[2] = *puVar23;
                  puVar26[3] = *puVar24;
                  puVar26 = puVar26 + 4;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar26 = puVar11 + 0x20;
                puVar14 = (undefined1 *)0x3b8;
                puVar1 = (undefined1 *)0x3c8;
                puVar23 = (undefined1 *)0x3d8;
                puVar24 = (undefined1 *)0x3e8;
                lVar27 = 8;
                while( true ) {
                  *puVar26 = *puVar14;
                  puVar26[1] = *puVar1;
                  puVar26[2] = *puVar23;
                  puVar26[3] = *puVar24;
                  puVar26 = puVar26 + 4;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar11 = puVar11 + 0x40;
              } while (uVar7 != uVar8);
              iVar9 = piVar20[9];
              in_q13 = in_q12;
              in_q14 = in_q12;
              if (uVar7 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            pbVar16 = pbVar16 + 1;
            do {
              bVar2 = *pbVar15;
              iVar9 = iVar9 + -1;
              pbVar16[2] = (byte)uVar19;
              pbVar16[1] = bVar2;
              *pbVar16 = bVar2;
              pbVar16[-1] = bVar2;
              pbVar16 = pbVar16 + 4;
              pbVar15 = pbVar15 + 1;
            } while (0 < iVar9);
          }
          break;
        default:
          break;
        case 7:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            puVar11 = param_1;
            if (0x10 < param_4) {
              iVar10 = piVar20[7];
              pbVar15 = pbVar15 + piVar20[2];
              iVar9 = 0;
              pbVar16 = pbVar16 + iVar10;
              do {
                puVar13 = (undefined8 *)(puVar6 + iVar9);
                puVar14 = (undefined1 *)0x3c0;
                puVar1 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar23 = param_1;
                while( true ) {
                  *puVar14 = *puVar23;
                  puVar23 = puVar23 + 1;
                  *puVar1 = *puVar23;
                  puVar23 = puVar23 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                }
                puVar14 = (undefined1 *)0x3c8;
                puVar1 = (undefined1 *)0x3d8;
                lVar27 = 8;
                while( true ) {
                  *puVar14 = *puVar23;
                  puVar23 = puVar23 + 1;
                  *puVar1 = *puVar23;
                  puVar23 = puVar23 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                }
                param_1 = param_1 + 0x20;
                iVar9 = iVar9 + 0x10;
                *puVar13 = in_q12._0_8_;
                puVar13[1] = in_q12._8_8_;
              } while (iVar10 != iVar9);
              iVar9 = *(int *)((int)piVar20 + 0xc);
            }
            iVar9 = iVar9 + 1;
            do {
              iVar9 = iVar9 + -1;
              *pbVar16 = *pbVar15;
              param_1 = puVar11;
              pbVar15 = pbVar15 + 2;
              pbVar16 = pbVar16 + 1;
            } while (0 < iVar9);
          }
          break;
        case 9:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0x10 < param_4) {
              pbVar15 = pbVar15 + piVar20[2];
              pbVar16 = pbVar16 + piVar20[1];
              iVar9 = piVar20[7];
              puVar11 = puVar6;
              puVar14 = param_1;
              do {
                puVar1 = (undefined1 *)0x3c0;
                puVar23 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar24 = puVar14;
                while( true ) {
                  *puVar1 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar23 = *puVar24;
                  puVar24 = puVar24 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar1 = (undefined1 *)0x3c8;
                puVar23 = (undefined1 *)0x3d8;
                lVar27 = 8;
                while( true ) {
                  *puVar1 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar23 = *puVar24;
                  puVar24 = puVar24 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar14 = puVar14 + 0x20;
                iVar9 = iVar9 + -0x10;
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar26 = puVar11;
                while( true ) {
                  *puVar26 = *puVar1;
                  puVar26[1] = *puVar23;
                  puVar26[2] = *puVar24;
                  puVar26 = puVar26 + 3;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar26 = puVar11 + 0x18;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                lVar27 = 8;
                while( true ) {
                  *puVar26 = *puVar1;
                  puVar26[1] = *puVar23;
                  puVar26[2] = *puVar24;
                  puVar26 = puVar26 + 3;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar11 = puVar11 + 0x30;
              } while (iVar9 != 0);
              iVar9 = *(int *)((int)piVar20 + 0xc);
              in_q13 = in_q12;
              in_q14 = in_q12;
            }
            iVar9 = iVar9 + 1;
            pbVar16 = pbVar16 + 1;
            do {
              bVar2 = *pbVar15;
              iVar9 = iVar9 + -1;
              pbVar16[1] = bVar2;
              *pbVar16 = bVar2;
              pbVar16[-1] = bVar2;
              pbVar16 = pbVar16 + 3;
              pbVar15 = pbVar15 + 2;
            } while (0 < iVar9);
          }
          break;
        case 10:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0xf < param_4) {
              uVar8 = piVar20[8];
              pbVar15 = pbVar15 + piVar20[6];
              pbVar16 = pbVar16 + piVar20[4];
              uVar7 = uVar8;
              puVar11 = puVar6;
              puVar14 = param_1;
              in_q12 = in_q14;
              do {
                puVar1 = (undefined1 *)0x3e0;
                puVar23 = (undefined1 *)0x3f0;
                lVar27 = 8;
                puVar24 = puVar14;
                while( true ) {
                  *puVar1 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar23 = *puVar24;
                  puVar24 = puVar24 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar1 = (undefined1 *)0x3e8;
                puVar23 = (undefined1 *)0x3f8;
                lVar27 = 8;
                while( true ) {
                  *puVar1 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar23 = *puVar24;
                  puVar24 = puVar24 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar14 = puVar14 + 0x20;
                uVar7 = uVar7 - 0x10;
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                puVar26 = (undefined1 *)0x3e0;
                lVar27 = 8;
                puVar25 = puVar11;
                while( true ) {
                  *puVar25 = *puVar1;
                  puVar25[1] = *puVar23;
                  puVar25[2] = *puVar24;
                  puVar25[3] = *puVar26;
                  puVar25 = puVar25 + 4;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                puVar25 = puVar11 + 0x20;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                puVar26 = (undefined1 *)0x3e8;
                lVar27 = 8;
                while( true ) {
                  *puVar25 = *puVar1;
                  puVar25[1] = *puVar23;
                  puVar25[2] = *puVar24;
                  puVar25[3] = *puVar26;
                  puVar25 = puVar25 + 4;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                puVar11 = puVar11 + 0x40;
              } while (uVar7 != 0);
              iVar9 = *(int *)((int)piVar20 + 0x24);
              in_q13 = in_q12;
              in_q14 = in_q12;
              if (uVar8 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            pbVar16 = pbVar16 + 1;
            do {
              bVar2 = *pbVar15;
              iVar9 = iVar9 + -1;
              pbVar16[1] = bVar2;
              *pbVar16 = bVar2;
              bVar3 = pbVar15[1];
              pbVar16[-1] = bVar2;
              pbVar16[2] = bVar3;
              pbVar16 = pbVar16 + 4;
              pbVar15 = pbVar15 + 2;
            } while (0 < iVar9);
          }
          break;
        case 0xf:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            puVar11 = param_1;
            if (0xf < param_4) {
              uVar7 = piVar20[8];
              pbVar15 = pbVar15 + piVar20[5];
              uVar8 = 0;
              pbVar16 = pbVar16 + uVar7;
              do {
                puVar14 = (undefined1 *)0x3b0;
                puVar1 = (undefined1 *)0x3c0;
                puVar23 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar24 = param_1;
                while( true ) {
                  *puVar14 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar1 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar23 = *puVar24;
                  puVar24 = puVar24 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                param_1 = param_1 + 0x18;
                puVar13 = (undefined8 *)(puVar6 + uVar8);
                uVar8 = uVar8 + 0x10;
                cVar22 = uVar7 == uVar8;
                puVar14 = (undefined1 *)0x3b8;
                puVar1 = (undefined1 *)0x3c8;
                puVar23 = (undefined1 *)0x3d8;
                lVar27 = 8;
                puVar24 = param_1;
                while( true ) {
                  *puVar14 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar1 = *puVar24;
                  puVar24 = puVar24 + 1;
                  *puVar23 = *puVar24;
                  puVar24 = puVar24 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                param_1 = param_1 + 0x18;
                VectorMultiply(in_q13._0_8_,uVar33,1,1);
                auVar31 = VectorMultiply(in_q14._0_8_,uVar34,1,1);
                VectorMultiply(in_q13._8_8_,uVar33,1,1);
                auVar30 = VectorMultiply(in_q14._8_8_,uVar34,1,1);
                auVar29 = VectorMultiplyAccumulate(in_q12._0_8_,uVar35,1,1);
                auVar28 = VectorMultiplyAccumulate(in_q12._8_8_,uVar35,1,1);
                in_q12._8_8_ = VectorAddReturnHigh(auVar28,auVar30,2);
                in_q12._0_8_ = VectorAddReturnHigh(auVar29,auVar31,2);
                *puVar13 = in_q12._0_8_;
                puVar13[1] = in_q12._8_8_;
              } while (cVar22 == '\0');
              iVar9 = *(int *)((int)piVar20 + 0x24);
              param_1 = puVar11;
              if (uVar7 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            do {
              iVar9 = iVar9 + -1;
              uVar18 = 0x1d;
              *pbVar16 = (byte)((short)(ushort)pbVar15[2] * 0x1d +
                                (short)(ushort)*pbVar15 * 0x4d + (uint)pbVar15[1] * iVar21 >> 8);
              param_1 = puVar11;
              pbVar15 = pbVar15 + 3;
              pbVar16 = pbVar16 + 1;
            } while (0 < iVar9);
          }
          break;
        case 0x10:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0xf < param_4) {
              uVar8 = piVar20[8];
              pbVar15 = pbVar15 + piVar20[5];
              pbVar16 = pbVar16 + piVar20[6];
              uVar7 = uVar8;
              puVar11 = puVar6;
              puVar14 = param_1;
              do {
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar26 = puVar14;
                while( true ) {
                  *puVar1 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar23 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar24 = *puVar26;
                  puVar26 = puVar26 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar14 = puVar14 + 0x18;
                uVar7 = uVar7 - 0x10;
                cVar22 = uVar7 == 0;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                lVar27 = 8;
                puVar26 = puVar14;
                while( true ) {
                  *puVar1 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar23 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar24 = *puVar26;
                  puVar26 = puVar26 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar14 = puVar14 + 0x18;
                VectorMultiply(in_q13._0_8_,uVar33,1,1);
                auVar31 = VectorMultiply(in_q14._0_8_,uVar34,1,1);
                VectorMultiply(in_q13._8_8_,uVar33,1,1);
                auVar30 = VectorMultiply(in_q14._8_8_,uVar34,1,1);
                auVar29 = VectorMultiplyAccumulate(in_q12._0_8_,uVar35,1,1);
                auVar28 = VectorMultiplyAccumulate(in_q12._8_8_,uVar35,1,1);
                VectorAddReturnHigh(auVar28,auVar30,2);
                VectorAddReturnHigh(auVar29,auVar31,2);
                puVar1 = (undefined1 *)0x380;
                puVar23 = (undefined1 *)0x390;
                lVar27 = 8;
                puVar24 = puVar11;
                while( true ) {
                  *puVar24 = *puVar1;
                  puVar24[1] = *puVar23;
                  puVar24 = puVar24 + 2;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar1 = (undefined1 *)0x388;
                puVar23 = &DAT_00000398;
                lVar27 = 8;
                while( true ) {
                  *puVar24 = *puVar1;
                  puVar24[1] = *puVar23;
                  puVar24 = puVar24 + 2;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar11 = puVar11 + 0x20;
              } while (cVar22 == '\0');
              iVar9 = *(int *)((int)piVar20 + 0x24);
              if (uVar8 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            do {
              bVar2 = *pbVar15;
              iVar9 = iVar9 + -1;
              pbVar16[1] = (byte)uVar19;
              *pbVar16 = (byte)((int)(short)(ushort)pbVar15[2] * (int)(short)uVar18 +
                                (short)(ushort)bVar2 * 0x4d + (uint)pbVar15[1] * iVar21 >> 8);
              pbVar15 = pbVar15 + 3;
              pbVar16 = pbVar16 + 2;
            } while (0 < iVar9);
          }
          break;
        case 0x12:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0xf < param_4) {
              uVar8 = piVar20[8];
              pbVar15 = pbVar15 + piVar20[5];
              pbVar16 = pbVar16 + piVar20[4];
              uVar7 = uVar8;
              puVar11 = puVar6;
              puVar14 = param_1;
              do {
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar26 = puVar14;
                while( true ) {
                  *puVar1 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar23 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar24 = *puVar26;
                  puVar26 = puVar26 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar14 = puVar14 + 0x18;
                uVar7 = uVar7 - 0x10;
                cVar22 = uVar7 == 0;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                lVar27 = 8;
                puVar26 = puVar14;
                while( true ) {
                  *puVar1 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar23 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar24 = *puVar26;
                  puVar26 = puVar26 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar14 = puVar14 + 0x18;
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                puVar26 = (undefined1 *)0x3e0;
                lVar27 = 8;
                puVar25 = puVar11;
                while( true ) {
                  *puVar25 = *puVar1;
                  puVar25[1] = *puVar23;
                  puVar25[2] = *puVar24;
                  puVar25[3] = *puVar26;
                  puVar25 = puVar25 + 4;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                puVar25 = puVar11 + 0x20;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                puVar26 = (undefined1 *)0x3e8;
                lVar27 = 8;
                while( true ) {
                  *puVar25 = *puVar1;
                  puVar25[1] = *puVar23;
                  puVar25[2] = *puVar24;
                  puVar25[3] = *puVar26;
                  puVar25 = puVar25 + 4;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                puVar11 = puVar11 + 0x40;
              } while (cVar22 == '\0');
              iVar9 = *(int *)((int)piVar20 + 0x24);
              if (uVar8 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            do {
              uVar5 = *(undefined2 *)(pbVar15 + 1);
              iVar9 = iVar9 + -1;
              bVar2 = *pbVar15;
              pbVar16[3] = (byte)uVar19;
              *pbVar16 = bVar2;
              *(undefined2 *)(pbVar16 + 1) = uVar5;
              pbVar15 = pbVar15 + 3;
              pbVar16 = pbVar16 + 4;
            } while (0 < iVar9);
          }
          break;
        case 0x17:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            puVar11 = param_1;
            if (0x10 < param_4) {
              iVar10 = piVar20[7];
              pbVar15 = pbVar15 + *piVar20;
              iVar9 = 0;
              pbVar16 = pbVar16 + iVar10;
              do {
                puVar14 = (undefined1 *)0x3b0;
                puVar1 = (undefined1 *)0x3c0;
                puVar23 = (undefined1 *)0x3d0;
                puVar24 = (undefined1 *)0x3e0;
                lVar27 = 8;
                puVar26 = param_1;
                while( true ) {
                  *puVar14 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar1 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar23 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar24 = *puVar26;
                  puVar26 = puVar26 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                param_1 = param_1 + 0x20;
                puVar13 = (undefined8 *)(puVar6 + iVar9);
                iVar9 = iVar9 + 0x10;
                cVar22 = iVar10 == iVar9;
                puVar14 = (undefined1 *)0x3b8;
                puVar1 = (undefined1 *)0x3c8;
                puVar23 = (undefined1 *)0x3d8;
                puVar24 = (undefined1 *)0x3e8;
                lVar27 = 8;
                puVar26 = param_1;
                while( true ) {
                  *puVar14 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar1 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar23 = *puVar26;
                  puVar26 = puVar26 + 1;
                  *puVar24 = *puVar26;
                  puVar26 = puVar26 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar14 = puVar14 + 1;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                param_1 = param_1 + 0x20;
                VectorMultiply(in_q13._0_8_,uVar33,1,1);
                auVar31 = VectorMultiply(in_q14._0_8_,uVar34,1,1);
                VectorMultiply(in_q13._8_8_,uVar33,1,1);
                auVar30 = VectorMultiply(in_q14._8_8_,uVar34,1,1);
                auVar29 = VectorMultiplyAccumulate(in_q12._0_8_,uVar35,1,1);
                auVar28 = VectorMultiplyAccumulate(in_q12._8_8_,uVar35,1,1);
                in_q12._8_8_ = VectorAddReturnHigh(auVar28,auVar30,2);
                in_q12._0_8_ = VectorAddReturnHigh(auVar29,auVar31,2);
                *puVar13 = in_q12._0_8_;
                puVar13[1] = in_q12._8_8_;
              } while (cVar22 == '\0');
              iVar9 = *(int *)((int)piVar20 + 0xc);
            }
            iVar9 = iVar9 + 1;
            do {
              iVar9 = iVar9 + -1;
              *pbVar16 = (byte)((int)(short)(ushort)pbVar15[2] * (int)(short)uVar18 +
                                (short)(ushort)*pbVar15 * 0x4d + (uint)pbVar15[1] * iVar21 >> 8);
              param_1 = puVar11;
              pbVar15 = pbVar15 + 4;
              pbVar16 = pbVar16 + 1;
            } while (0 < iVar9);
          }
          break;
        case 0x18:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            puVar11 = param_1;
            if (0xf < param_4) {
              uVar8 = piVar20[8];
              pbVar15 = pbVar15 + piVar20[4];
              pbVar16 = pbVar16 + piVar20[6];
              uVar7 = uVar8;
              puVar14 = puVar6;
              do {
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                puVar26 = (undefined1 *)0x3e0;
                lVar27 = 8;
                puVar25 = param_1;
                while( true ) {
                  *puVar1 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar23 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar24 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar26 = *puVar25;
                  puVar25 = puVar25 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                param_1 = param_1 + 0x20;
                uVar7 = uVar7 - 0x10;
                cVar22 = uVar7 == 0;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                puVar26 = (undefined1 *)0x3e8;
                lVar27 = 8;
                puVar25 = param_1;
                while( true ) {
                  *puVar1 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar23 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar24 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar26 = *puVar25;
                  puVar25 = puVar25 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                param_1 = param_1 + 0x20;
                VectorMultiply(in_q13._0_8_,uVar33,1,1);
                auVar31 = VectorMultiply(in_q14._0_8_,uVar34,1,1);
                VectorMultiply(in_q13._8_8_,uVar33,1,1);
                auVar30 = VectorMultiply(in_q14._8_8_,uVar34,1,1);
                auVar29 = VectorMultiplyAccumulate(in_q12._0_8_,uVar35,1,1);
                auVar28 = VectorMultiplyAccumulate(in_q12._8_8_,uVar35,1,1);
                VectorAddReturnHigh(auVar28,auVar30,2);
                VectorAddReturnHigh(auVar29,auVar31,2);
                puVar1 = (undefined1 *)0x340;
                puVar23 = (undefined1 *)0x350;
                lVar27 = 8;
                puVar24 = puVar14;
                while( true ) {
                  *puVar24 = *puVar1;
                  puVar24[1] = *puVar23;
                  puVar24 = puVar24 + 2;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar1 = (undefined1 *)0x348;
                puVar23 = (undefined1 *)0x358;
                lVar27 = 8;
                while( true ) {
                  *puVar24 = *puVar1;
                  puVar24[1] = *puVar23;
                  puVar24 = puVar24 + 2;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                }
                puVar14 = puVar14 + 0x20;
              } while (cVar22 == '\0');
              iVar9 = *(int *)((int)piVar20 + 0x24);
              param_1 = puVar11;
              if (uVar8 == param_4) break;
            }
            iVar9 = iVar9 + 1;
            do {
              bVar2 = *pbVar15;
              iVar9 = iVar9 + -1;
              bVar3 = pbVar15[1];
              uVar19 = 0xff;
              bVar4 = pbVar15[2];
              pbVar16[1] = pbVar15[3];
              iVar21 = 0x96;
              *pbVar16 = (byte)((int)(short)(ushort)bVar4 * (int)(short)uVar18 +
                                (short)(ushort)bVar2 * 0x4d + (uint)bVar3 * 0x96 >> 8);
              param_1 = puVar11;
              pbVar15 = pbVar15 + 4;
              pbVar16 = pbVar16 + 2;
            } while (0 < iVar9);
          }
          break;
        case 0x19:
          if (-1 < piVar20[0x10]) {
            iVar9 = piVar20[0x10];
            if (0x10 < param_4) {
              pbVar15 = pbVar15 + *piVar20;
              pbVar16 = pbVar16 + piVar20[1];
              iVar9 = piVar20[7];
              puVar11 = puVar6;
              puVar14 = param_1;
              do {
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                puVar26 = (undefined1 *)0x3e0;
                lVar27 = 8;
                puVar25 = puVar14;
                while( true ) {
                  *puVar1 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar23 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar24 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar26 = *puVar25;
                  puVar25 = puVar25 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                puVar14 = puVar14 + 0x20;
                iVar9 = iVar9 + -0x10;
                cVar22 = iVar9 == 0;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                puVar26 = (undefined1 *)0x3e8;
                lVar27 = 8;
                puVar25 = puVar14;
                while( true ) {
                  *puVar1 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar23 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar24 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar26 = *puVar25;
                  puVar25 = puVar25 + 1;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                  puVar26 = puVar26 + 1;
                }
                puVar14 = puVar14 + 0x20;
                puVar1 = (undefined1 *)0x3b0;
                puVar23 = (undefined1 *)0x3c0;
                puVar24 = (undefined1 *)0x3d0;
                lVar27 = 8;
                puVar26 = puVar11;
                while( true ) {
                  *puVar26 = *puVar1;
                  puVar26[1] = *puVar23;
                  puVar26[2] = *puVar24;
                  puVar26 = puVar26 + 3;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar26 = puVar11 + 0x18;
                puVar1 = (undefined1 *)0x3b8;
                puVar23 = (undefined1 *)0x3c8;
                puVar24 = (undefined1 *)0x3d8;
                lVar27 = 8;
                while( true ) {
                  *puVar26 = *puVar1;
                  puVar26[1] = *puVar23;
                  puVar26[2] = *puVar24;
                  puVar26 = puVar26 + 3;
                  lVar27 = lVar27 + -1;
                  if (lVar27 == 0) break;
                  puVar1 = puVar1 + 1;
                  puVar23 = puVar23 + 1;
                  puVar24 = puVar24 + 1;
                }
                puVar11 = puVar11 + 0x30;
              } while (cVar22 == '\0');
              iVar9 = *(int *)((int)piVar20 + 0xc);
            }
            iVar9 = iVar9 + 1;
            do {
              uVar5 = *(undefined2 *)(pbVar15 + 1);
              iVar9 = iVar9 + -1;
              *pbVar16 = *pbVar15;
              *(undefined2 *)(pbVar16 + 1) = uVar5;
              pbVar15 = pbVar15 + 4;
              pbVar16 = pbVar16 + 3;
            } while (0 < iVar9);
          }
        }
      }
      iVar17 = iVar17 + 1;
      puVar6 = puVar6 + *(int *)((int)piVar20 + 0x34);
      param_1 = param_1 + *(int *)((int)piVar20 + 0x28);
    } while (iVar17 != *(int *)((int)piVar20 + 0x90));
  }
  free(*(void **)((int)piVar20 + 0x3c));
  return *(undefined1 **)((int)piVar20 + 0x38);
}


// ==== 0056e790  FUN_0056e790  size=314

int FUN_0056e790(int param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  pbVar5 = *(byte **)(param_1 + 0xa8);
  pbVar1 = *(byte **)(param_1 + 0xac);
  if (pbVar5 < pbVar1) {
    pbVar3 = pbVar5 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar3;
    uVar6 = (uint)*pbVar5;
joined_r0x0056e7ce:
    if (pbVar3 < pbVar1) goto LAB_0056e80e;
LAB_0056e7d0:
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar2 = (**(code **)(param_1 + 0x10))
                        (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                         *(undefined4 *)(param_1 + 0x24));
      if (iVar2 == 0) {
        uVar7 = 0;
        pbVar1 = (byte *)(param_1 + 0x29);
        *(undefined1 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      else {
        uVar7 = (uint)*(byte *)(param_1 + 0x28);
        pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
      }
      pbVar3 = (byte *)(param_1 + 0x29);
      *(byte **)(param_1 + 0xa8) = pbVar3;
      *(byte **)(param_1 + 0xac) = pbVar1;
      pbVar5 = pbVar3;
      if (pbVar3 < pbVar1) goto LAB_0056e81a;
      goto LAB_0056e840;
    }
    uVar7 = 0;
    pbVar5 = pbVar3;
    if (pbVar1 <= pbVar3) goto LAB_0056e840;
LAB_0056e81a:
    pbVar3 = pbVar5 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar3;
    uVar8 = (uint)*pbVar5;
    if (pbVar1 <= pbVar3) {
LAB_0056e864:
      if (*(int *)(param_1 + 0x20) == 0) {
        uVar4 = 0;
      }
      else {
        iVar2 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                           *(undefined4 *)(param_1 + 0x24));
        if (iVar2 == 0) {
          uVar4 = 0;
          pbVar1 = (byte *)(param_1 + 0x29);
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        else {
          uVar4 = (uint)*(byte *)(param_1 + 0x28);
          pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
        }
        *(int *)(param_1 + 0xa8) = param_1 + 0x29;
        *(byte **)(param_1 + 0xac) = pbVar1;
      }
      goto LAB_0056e8ba;
    }
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar6 = 0;
      pbVar3 = pbVar5;
      goto joined_r0x0056e7ce;
    }
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      uVar6 = 0;
      pbVar1 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      uVar6 = (uint)*(byte *)(param_1 + 0x28);
      pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
    }
    pbVar3 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar3;
    *(byte **)(param_1 + 0xac) = pbVar1;
    if (pbVar1 <= pbVar3) goto LAB_0056e7d0;
LAB_0056e80e:
    pbVar5 = pbVar3 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar5;
    uVar7 = (uint)*pbVar3;
    pbVar3 = pbVar5;
    if (pbVar5 < pbVar1) goto LAB_0056e81a;
LAB_0056e840:
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar8 = 0;
      if (pbVar3 < pbVar1) goto LAB_0056e89c;
      goto LAB_0056e864;
    }
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      uVar8 = 0;
      pbVar1 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      uVar8 = (uint)*(byte *)(param_1 + 0x28);
      pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
    }
    pbVar3 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar3;
    *(byte **)(param_1 + 0xac) = pbVar1;
    if (pbVar1 <= pbVar3) goto LAB_0056e864;
  }
LAB_0056e89c:
  *(byte **)(param_1 + 0xa8) = pbVar3 + 1;
  uVar4 = (uint)*pbVar3;
LAB_0056e8ba:
  return (uVar7 << 0x10 | uVar6 << 0x18 | uVar8 << 8) + uVar4;
}


// ==== 0056e8cc  FUN_0056e8cc  size=5616

undefined4
FUN_0056e8cc(undefined4 *param_1,undefined1 (*param_2) [16],uint param_3,uint param_4,uint param_5,
            uint param_6,int param_7,int param_8)

{
  byte bVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 *puVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined1 (*pauVar25) [16];
  byte bVar26;
  int iVar27;
  undefined1 (*pauVar28) [16];
  int iVar29;
  byte bVar30;
  uint *puVar31;
  int iVar32;
  int iVar33;
  byte *pbVar34;
  byte *pbVar35;
  int iVar36;
  byte *pbVar37;
  uint uVar38;
  byte *pbVar39;
  undefined1 (*pauVar40) [16];
  int iVar41;
  int iVar42;
  byte *pbVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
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
  uint local_84;
  int local_80;
  undefined1 (*local_6c) [16];
  
  iVar27 = 1;
  if (param_7 == 0x10) {
    iVar27 = 2;
  }
  uVar12 = iVar27 * param_4;
  puVar31 = (uint *)*param_1;
  uVar38 = puVar31[2];
  pauVar2 = malloc(uVar12 * param_6 * param_5);
  param_1[3] = pauVar2;
  if (pauVar2 == (undefined1 (*) [16])0x0) {
    DAT_006ed548 = "outofmem";
    return 0;
  }
  iVar3 = uVar38 * param_5;
  uVar22 = *puVar31;
  bVar44 = uVar22 == param_5;
  if (bVar44) {
    uVar22 = puVar31[1];
  }
  uVar4 = iVar3 * param_7 + 7;
  uVar17 = ((uVar4 >> 3) + 1) * param_6;
  if (bVar44 && uVar22 == param_6) {
    if (uVar17 - param_3 == 0) goto LAB_0056e956;
  }
  else if (uVar17 < param_3 || uVar17 - param_3 == 0) {
LAB_0056e956:
    if (param_6 == 0) {
joined_r0x0056e996:
      if (param_7 == 0x10) {
LAB_0056e998:
        iVar27 = param_4 * param_6 * param_5;
        if (iVar27 != 0) {
          puVar13 = (ushort *)param_1[3];
          do {
            iVar27 = iVar27 + -1;
            *puVar13 = (ushort)(((uint)*puVar13 << 0x18) >> 0x10) | *puVar13 >> 8;
            puVar13 = puVar13 + 1;
          } while (iVar27 != 0);
        }
      }
      return 1;
    }
    uVar22 = (uint)(byte)(*param_2)[0];
    if (uVar22 < 5) {
      local_84 = param_5;
      iVar23 = param_5 * param_4;
      uVar17 = uVar38 * iVar27;
      iVar27 = iVar27 * iVar23;
      uVar4 = uVar4 >> 3;
      iVar5 = iVar23 - uVar4;
      iVar6 = param_5 - 1;
      iVar24 = 0;
      iVar18 = 0;
      iVar33 = -uVar12;
      do {
        pauVar40 = pauVar2;
        if (param_7 < 8) {
          pauVar40 = (undefined1 (*) [16])((int)pauVar2 + iVar5);
          uVar17 = 1;
          local_84 = uVar4;
        }
        if (iVar18 == 0) {
          uVar22 = (uint)(byte)(&DAT_00190e18)[uVar22];
        }
        pauVar25 = (undefined1 (*) [16])(*param_2 + 1);
        pbVar34 = (byte *)((int)pauVar2 - iVar27);
        if (0 < (int)uVar17) {
          if (uVar22 == 0) {
            if (uVar17 < 0x10) {
LAB_0056eb54:
              uVar7 = 0;
            }
            else {
              pauVar28 = (undefined1 (*) [16])(*pauVar25 + uVar17);
              bVar44 = pauVar40 < pauVar28;
              if (bVar44) {
                pauVar28 = (undefined1 (*) [16])(*pauVar40 + uVar17);
              }
              if (bVar44 && pauVar25 < pauVar28) goto LAB_0056eb54;
              uVar7 = uVar17 & 0xfffffff0;
              uVar19 = uVar7;
              pauVar28 = pauVar40;
              pauVar20 = pauVar25;
              do {
                auVar52 = *pauVar20;
                pauVar20 = pauVar20 + 1;
                uVar19 = uVar19 - 0x10;
                *(longlong *)*pauVar28 = auVar52._0_8_;
                *(longlong *)(*pauVar28 + 8) = auVar52._8_8_;
                pauVar28 = pauVar28 + 1;
              } while (uVar19 != 0);
              if (uVar17 == uVar7) goto LAB_0056eb6e;
            }
            iVar41 = uVar17 - uVar7;
            pbVar8 = *param_2 + uVar7;
            pbVar35 = *pauVar40 + uVar7;
            do {
              pbVar8 = pbVar8 + 1;
              iVar41 = iVar41 + -1;
              *pbVar35 = *pbVar8;
              pbVar35 = pbVar35 + 1;
            } while (iVar41 != 0);
          }
          else {
            pauVar28 = pauVar25;
            pauVar20 = pauVar40;
            uVar7 = uVar17;
            pbVar35 = pbVar34;
            if (uVar22 != 1) {
              do {
                switch(uVar22) {
                case 2:
                case 4:
                  bVar26 = *pbVar35 + (*pauVar28)[0];
                  break;
                case 3:
                  bVar26 = (*pauVar28)[0] + (*pbVar35 >> 1);
                  break;
                case 5:
                case 6:
                  bVar26 = (*pauVar28)[0];
                  break;
                default:
                  goto switchD_0056eb18_default;
                }
                (*pauVar20)[0] = bVar26;
switchD_0056eb18_default:
                uVar7 = uVar7 - 1;
                pauVar28 = (undefined1 (*) [16])(*pauVar28 + 1);
                pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
                pbVar35 = pbVar35 + 1;
              } while (uVar7 != 0);
              goto LAB_0056eb6e;
            }
            if (uVar17 < 0x10) {
LAB_0056eb38:
              uVar7 = 0;
            }
            else {
              pauVar28 = (undefined1 (*) [16])(*pauVar25 + uVar17);
              bVar44 = pauVar40 < pauVar28;
              if (bVar44) {
                pauVar28 = (undefined1 (*) [16])(*pauVar40 + uVar17);
              }
              if (bVar44 && pauVar25 < pauVar28) goto LAB_0056eb38;
              uVar7 = uVar17 & 0xfffffff0;
              uVar19 = uVar7;
              pauVar28 = pauVar40;
              pauVar20 = pauVar25;
              do {
                auVar52 = *pauVar20;
                pauVar20 = pauVar20 + 1;
                uVar19 = uVar19 - 0x10;
                *(longlong *)*pauVar28 = auVar52._0_8_;
                *(longlong *)(*pauVar28 + 8) = auVar52._8_8_;
                pauVar28 = pauVar28 + 1;
              } while (uVar19 != 0);
              if (uVar17 == uVar7) goto LAB_0056eb6e;
            }
            iVar41 = uVar17 - uVar7;
            pbVar8 = *param_2 + uVar7;
            pbVar35 = *pauVar40 + uVar7;
            do {
              pbVar8 = pbVar8 + 1;
              iVar41 = iVar41 + -1;
              *pbVar35 = *pbVar8;
              pbVar35 = pbVar35 + 1;
            } while (iVar41 != 0);
          }
        }
LAB_0056eb6e:
        if (param_7 == 8) {
          pauVar25 = (undefined1 (*) [16])(*pauVar25 + uVar38);
          uVar7 = param_4;
          if (uVar38 != param_4) {
            (*pauVar40)[uVar38] = 0xff;
          }
        }
        else if (param_7 == 0x10) {
          if (uVar38 != param_4) {
            (*pauVar40 + uVar17)[0] = 0xff;
            (*pauVar40 + uVar17)[1] = 0xff;
          }
          pauVar25 = (undefined1 (*) [16])(*pauVar25 + uVar17);
          uVar7 = uVar12;
        }
        else {
          pauVar25 = (undefined1 (*) [16])(*param_2 + 2);
          uVar7 = 1;
        }
        pauVar28 = (undefined1 (*) [16])(pbVar34 + uVar7);
        pbVar35 = *pauVar40 + uVar7;
        if (uVar38 == param_4 || param_7 < 8) {
          uVar19 = uVar17 * (local_84 - 1);
          switch(uVar22) {
          case 0:
            memcpy(pbVar35,pauVar25,uVar19);
            break;
          case 1:
            if (0 < (int)uVar19) {
              uVar22 = 0;
              if (0xf < uVar19) {
                pauVar2 = (undefined1 (*) [16])(pbVar35 + uVar19);
                bVar45 = *pauVar25 + uVar19 <= pbVar35;
                bVar44 = bVar45 || pauVar2 <= pauVar25;
                if (bVar45 || pauVar2 <= pauVar25) {
                  bVar44 = pauVar2 <= (undefined1 (*) [16])(pbVar35 + -uVar17) ||
                           pbVar35 + uVar17 * (local_84 - 2) <= pbVar35;
                }
                if (bVar44) {
                  uVar22 = uVar19 & 0xfffffff0;
                  uVar21 = uVar22;
                  pauVar2 = pauVar25;
                  do {
                    auVar52 = *pauVar2;
                    pauVar2 = pauVar2 + 1;
                    uVar21 = uVar21 - 0x10;
                    auVar52 = VectorAdd(*(undefined1 (*) [16])(pbVar35 + -uVar17),auVar52,1);
                    *(longlong *)pbVar35 = auVar52._0_8_;
                    *(longlong *)(pbVar35 + 8) = auVar52._8_8_;
                    pbVar35 = pbVar35 + 0x10;
                  } while (uVar21 != 0);
                  if (uVar19 == uVar22) break;
                }
              }
              iVar24 = uVar19 - uVar22;
              pbVar35 = *pauVar40 + uVar22 + uVar7;
              pbVar34 = *pauVar25 + uVar22;
              do {
                iVar24 = iVar24 + -1;
                *pbVar35 = pbVar35[-uVar17] + *pbVar34;
                pbVar35 = pbVar35 + 1;
                pbVar34 = pbVar34 + 1;
              } while (iVar24 != 0);
            }
            break;
          case 2:
            if (0 < (int)uVar19) {
              uVar22 = 0;
              if (0xf < uVar19) {
                pauVar2 = (undefined1 (*) [16])(pbVar35 + uVar19);
                bVar45 = *pauVar25 + uVar19 <= pbVar35;
                bVar44 = bVar45 || pauVar2 <= pauVar25;
                if (bVar45 || pauVar2 <= pauVar25) {
                  bVar44 = pauVar2 <= pauVar28 || *pauVar28 + uVar19 <= pbVar35;
                }
                if (bVar44) {
                  uVar22 = uVar19 & 0xfffffff0;
                  uVar21 = uVar22;
                  pauVar2 = pauVar25;
                  do {
                    auVar52 = *pauVar2;
                    pauVar2 = pauVar2 + 1;
                    uVar21 = uVar21 - 0x10;
                    auVar51 = *pauVar28;
                    pauVar28 = pauVar28 + 1;
                    auVar52 = VectorAdd(auVar51,auVar52,1);
                    *(longlong *)pbVar35 = auVar52._0_8_;
                    *(longlong *)(pbVar35 + 8) = auVar52._8_8_;
                    pbVar35 = pbVar35 + 0x10;
                  } while (uVar21 != 0);
                  if (uVar19 == uVar22) break;
                }
              }
              iVar24 = uVar19 - uVar22;
              pbVar34 = pbVar34 + uVar7 + uVar22;
              pbVar35 = *pauVar25 + uVar22;
              pbVar8 = *pauVar40 + uVar7 + uVar22;
              do {
                iVar24 = iVar24 + -1;
                *pbVar8 = *pbVar35 + *pbVar34;
                pbVar34 = pbVar34 + 1;
                pbVar35 = pbVar35 + 1;
                pbVar8 = pbVar8 + 1;
              } while (iVar24 != 0);
            }
            break;
          case 3:
            if (0 < (int)uVar19) {
              uVar22 = 0;
              if (0xf < uVar19) {
                pauVar2 = (undefined1 (*) [16])(pbVar35 + uVar19);
                bVar45 = *pauVar25 + uVar19 <= pbVar35;
                bVar44 = bVar45 || pauVar2 <= pauVar25;
                if (bVar45 || pauVar2 <= pauVar25) {
                  bVar44 = pauVar2 <= pauVar28 || *pauVar28 + uVar19 <= pbVar35;
                }
                if ((bVar44) &&
                   (pbVar35 + uVar17 * (local_84 - 2) <= pbVar35 ||
                    pauVar2 <= (undefined1 (*) [16])(pbVar35 + -uVar17))) {
                  uVar22 = uVar19 & 0xfffffff0;
                  uVar21 = uVar22;
                  pauVar2 = pauVar25;
                  do {
                    auVar52 = *pauVar28;
                    pauVar28 = pauVar28 + 1;
                    uVar21 = uVar21 - 0x10;
                    auVar51 = VectorAdd(SUB168(*(undefined1 (*) [16])(pbVar35 + -uVar17),8),
                                        auVar52._8_8_,1,1);
                    auVar52 = VectorAdd(SUB168(*(undefined1 (*) [16])(pbVar35 + -uVar17),0),
                                        auVar52._0_8_,1,1);
                    auVar54._8_8_ = VectorShiftNarrowRight(auVar51,1);
                    auVar54._0_8_ = VectorShiftNarrowRight(auVar52,1);
                    auVar52 = *pauVar2;
                    pauVar2 = pauVar2 + 1;
                    auVar52 = VectorAdd(auVar52,auVar54,1);
                    *(longlong *)pbVar35 = auVar52._0_8_;
                    *(longlong *)(pbVar35 + 8) = auVar52._8_8_;
                    pbVar35 = pbVar35 + 0x10;
                  } while (uVar21 != 0);
                  if (uVar19 == uVar22) break;
                }
              }
              iVar24 = uVar19 - uVar22;
              pbVar8 = *pauVar40 + uVar7 + uVar22;
              pbVar34 = pbVar34 + uVar7 + uVar22;
              pbVar35 = *pauVar25 + uVar22;
              do {
                iVar24 = iVar24 + -1;
                *pbVar8 = *pbVar35 + (char)((uint)pbVar8[-uVar17] + (uint)*pbVar34 >> 1);
                pbVar8 = pbVar8 + 1;
                pbVar34 = pbVar34 + 1;
                pbVar35 = pbVar35 + 1;
              } while (iVar24 != 0);
            }
            break;
          case 4:
            if (0 < (int)uVar19) {
              uVar22 = 0;
              if (0xf < uVar19) {
                pauVar2 = (undefined1 (*) [16])(pbVar35 + uVar19);
                bVar45 = *pauVar25 + uVar19 <= pbVar35;
                bVar44 = bVar45 || pauVar2 <= pauVar25;
                if (bVar45 || pauVar2 <= pauVar25) {
                  bVar44 = pauVar2 <= (undefined1 (*) [16])(pbVar35 + -uVar17) ||
                           pbVar35 + uVar17 * (local_84 - 2) <= pbVar35;
                }
                if ((bVar44 && (*pauVar28 + uVar19 <= pbVar35 || pauVar2 <= pauVar28)) &&
                   (*pauVar28 + uVar17 * (local_84 - 2) <= pbVar35 ||
                    pauVar2 <= (undefined1 (*) [16])((int)pauVar28 - uVar17))) {
                  uVar22 = uVar19 & 0xfffffff0;
                  uVar21 = uVar22;
                  pbVar8 = pbVar35;
                  pauVar2 = pauVar28;
                  pauVar20 = pauVar25;
                  do {
                    pauVar10 = (undefined1 (*) [16])((int)pauVar2 + -uVar17);
                    auVar52 = *pauVar2;
                    pauVar2 = pauVar2 + 1;
                    uVar21 = uVar21 - 0x10;
                    auVar51 = *(undefined1 (*) [16])(pbVar8 + -uVar17);
                    auVar58 = VectorCopyLong(auVar52._0_8_,1,1);
                    auVar50 = VectorCopyLong(auVar52._8_8_,1,1);
                    auVar53 = *pauVar10;
                    auVar54 = VectorCopyLong(auVar51._0_8_,1,1);
                    auVar49 = VectorCopyLong(auVar51._8_8_,1,1);
                    auVar59 = VectorCopyLong(auVar53._0_8_,1,1);
                    auVar48 = VectorCopyLong(auVar53._8_8_,1,1);
                    auVar55 = VectorAdd(auVar58._8_8_,auVar54._8_8_,2,1);
                    auVar55 = VectorSub(auVar55,auVar59._8_8_,2,1);
                    auVar47 = VectorSub(auVar55,auVar58._8_8_,2,1);
                    auVar61 = VectorSub(auVar55,auVar59._8_8_,2,1);
                    auVar56 = VectorSub(auVar55,auVar54._8_8_,2,1);
                    auVar55 = VectorAbsolute(auVar61,4);
                    auVar47 = VectorAbsolute(auVar47,4);
                    auVar56 = VectorAbsolute(auVar56,4);
                    auVar62 = VectorCompareGreaterThan(auVar56,auVar55,4);
                    auVar57 = VectorCompareGreaterThan(auVar56,auVar47,4);
                    auVar55 = VectorCompareGreaterThan(auVar47,auVar55,4);
                    auVar47 = VectorAdd(auVar58._0_8_,auVar54._0_8_,2,1);
                    auVar56 = VectorAdd(auVar50._0_8_,auVar49._0_8_,2,1);
                    auVar47 = VectorSub(auVar47,auVar59._0_8_,2,1);
                    auVar61 = VectorSub(auVar56,auVar48._0_8_,2,1);
                    auVar60 = VectorSub(auVar47,auVar59._0_8_,2,1);
                    auVar56 = VectorSub(auVar61,auVar50._0_8_,2,1);
                    auVar59 = VectorSub(auVar61,auVar48._0_8_,2,1);
                    auVar61 = VectorSub(auVar61,auVar49._0_8_,2,1);
                    auVar56 = VectorAbsolute(auVar56,4);
                    auVar59 = VectorAbsolute(auVar59,4);
                    auVar63 = VectorAbsolute(auVar61,4);
                    auVar61 = VectorSub(auVar47,auVar58._0_8_,2,1);
                    auVar58 = VectorSub(auVar47,auVar54._0_8_,2,1);
                    auVar54 = VectorCompareGreaterThan(auVar63,auVar59,4);
                    auVar64 = VectorCompareGreaterThan(auVar63,auVar56,4);
                    auVar63 = VectorAbsolute(auVar60,4);
                    auVar60 = VectorAbsolute(auVar61,4);
                    auVar47 = VectorAdd(auVar50._8_8_,auVar49._8_8_,2,1);
                    auVar61 = VectorAbsolute(auVar58,4);
                    auVar58 = VectorSub(auVar47,auVar48._8_8_,2,1);
                    auVar47 = VectorCompareGreaterThan(auVar56,auVar59,4);
                    auVar50 = VectorSub(auVar58,auVar50._8_8_,2,1);
                    auVar56 = VectorSub(auVar58,auVar48._8_8_,2,1);
                    auVar59 = VectorSub(auVar58,auVar49._8_8_,2,1);
                    auVar49 = VectorAbsolute(auVar50,4);
                    auVar56 = VectorAbsolute(auVar56,4);
                    auVar59 = VectorAbsolute(auVar59,4);
                    auVar48._8_8_ = VectorCopyNarrow(auVar55,4);
                    auVar62._8_8_ = VectorCopyNarrow(auVar57 | auVar62,4);
                    auVar50 = VectorCompareGreaterThan(auVar59,auVar56,4);
                    auVar59 = VectorCompareGreaterThan(auVar59,auVar49,4);
                    auVar55 = VectorCompareGreaterThan(auVar49,auVar56,4);
                    auVar56 = VectorCompareGreaterThan(auVar60,auVar63,4);
                    auVar57 = VectorCompareGreaterThan(auVar61,auVar63,4);
                    auVar58 = VectorCompareGreaterThan(auVar61,auVar60,4);
                    auVar49._8_8_ = VectorCopyNarrow(auVar55,4);
                    auVar49._0_8_ = VectorCopyNarrow(auVar47,4);
                    auVar61._8_8_ = VectorCopyNarrow(auVar59 | auVar50,4);
                    auVar48._0_8_ = VectorCopyNarrow(auVar56,4);
                    auVar50._8_8_ = VectorCopyNarrow(auVar49,2);
                    auVar61._0_8_ = VectorCopyNarrow(auVar64 | auVar54,4);
                    auVar50._0_8_ = VectorCopyNarrow(auVar48,2);
                    auVar62._0_8_ = VectorCopyNarrow(auVar58 | auVar57,4);
                    auVar52 = VectorBitwiseInsertIfTrue(auVar52,auVar53,auVar50);
                    auVar53._8_8_ = VectorCopyNarrow(auVar61,2);
                    auVar53._0_8_ = VectorCopyNarrow(auVar62,2);
                    auVar51 = VectorBitwiseInsertIfTrue(auVar51,auVar52,auVar53);
                    auVar52 = *pauVar20;
                    pauVar20 = pauVar20 + 1;
                    auVar52 = VectorAdd(auVar51,auVar52,1);
                    *(longlong *)pbVar8 = auVar52._0_8_;
                    *(longlong *)(pbVar8 + 8) = auVar52._8_8_;
                    pbVar8 = pbVar8 + 0x10;
                  } while (uVar21 != 0);
                  if (uVar19 == uVar22) break;
                }
              }
              pbVar34 = pbVar34 + (uVar7 - uVar17);
              pbVar8 = (byte *)((int)pauVar40 + (uVar7 - uVar17));
              pauVar2 = pauVar25;
              uVar7 = uVar19;
              do {
                bVar26 = pbVar8[uVar22];
                bVar30 = (*pauVar28)[uVar22];
                bVar1 = pbVar34[uVar22];
                pbVar8 = pbVar8 + 1;
                iVar24 = ((uint)bVar30 + (uint)bVar26) - (uint)bVar1;
                pbVar34 = pbVar34 + 1;
                uVar21 = iVar24 - (uint)bVar1;
                uVar7 = uVar7 - 1;
                if ((int)uVar21 < 0) {
                  uVar21 = -uVar21;
                }
                uVar9 = iVar24 - (uint)bVar30;
                if ((int)uVar9 < 0) {
                  uVar9 = -uVar9;
                }
                if (uVar21 < uVar9) {
                  bVar30 = bVar1;
                }
                uVar14 = iVar24 - (uint)bVar26;
                if ((int)uVar14 < 0) {
                  uVar14 = -uVar14;
                }
                if (uVar21 < uVar14) {
                  bVar26 = bVar30;
                }
                pbVar37 = *pauVar2;
                if (uVar9 < uVar14) {
                  bVar26 = bVar30;
                }
                pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
                pauVar28 = (undefined1 (*) [16])(*pauVar28 + 1);
                pbVar35[uVar22] = bVar26 + pbVar37[uVar22];
                pbVar35 = pbVar35 + 1;
              } while (uVar22 != uVar7);
            }
            break;
          case 5:
            if (0 < (int)uVar19) {
              uVar22 = 0;
              if (0xf < uVar19) {
                pauVar2 = (undefined1 (*) [16])(pbVar35 + uVar19);
                bVar45 = *pauVar25 + uVar19 <= pbVar35;
                bVar44 = bVar45 || pauVar2 <= pauVar25;
                if (bVar45 || pauVar2 <= pauVar25) {
                  bVar44 = pauVar2 <= (undefined1 (*) [16])(pbVar35 + -uVar17) ||
                           pbVar35 + uVar17 * (local_84 - 2) <= pbVar35;
                }
                if (bVar44) {
                  uVar22 = uVar19 & 0xfffffff0;
                  uVar21 = uVar22;
                  pauVar2 = pauVar25;
                  do {
                    auVar52 = *pauVar2;
                    pauVar2 = pauVar2 + 1;
                    uVar21 = uVar21 - 0x10;
                    auVar52 = VectorShiftRightAccumulate
                                        (auVar52,*(undefined1 (*) [16])(pbVar35 + -uVar17),1);
                    *(longlong *)pbVar35 = auVar52._0_8_;
                    *(longlong *)(pbVar35 + 8) = auVar52._8_8_;
                    pbVar35 = pbVar35 + 0x10;
                  } while (uVar21 != 0);
                  if (uVar19 == uVar22) break;
                }
              }
              iVar24 = uVar19 - uVar22;
              pbVar35 = *pauVar40 + uVar22 + uVar7;
              pbVar34 = *pauVar25 + uVar22;
              do {
                iVar24 = iVar24 + -1;
                *pbVar35 = *pbVar34 + (pbVar35[-uVar17] >> 1);
                pbVar35 = pbVar35 + 1;
                pbVar34 = pbVar34 + 1;
              } while (iVar24 != 0);
            }
            break;
          case 6:
            if (0 < (int)uVar19) {
              uVar22 = 0;
              if (0xf < uVar19) {
                pauVar2 = (undefined1 (*) [16])(pbVar35 + uVar19);
                bVar45 = *pauVar25 + uVar19 <= pbVar35;
                bVar44 = bVar45 || pauVar2 <= pauVar25;
                if (bVar45 || pauVar2 <= pauVar25) {
                  bVar44 = pauVar2 <= (undefined1 (*) [16])(pbVar35 + -uVar17) ||
                           pbVar35 + uVar17 * (local_84 - 2) <= pbVar35;
                }
                if (bVar44) {
                  uVar22 = uVar19 & 0xfffffff0;
                  uVar21 = uVar22;
                  pauVar2 = pauVar25;
                  do {
                    auVar52 = *pauVar2;
                    pauVar2 = pauVar2 + 1;
                    uVar21 = uVar21 - 0x10;
                    auVar52 = VectorAdd(*(undefined1 (*) [16])(pbVar35 + -uVar17),auVar52,1);
                    *(longlong *)pbVar35 = auVar52._0_8_;
                    *(longlong *)(pbVar35 + 8) = auVar52._8_8_;
                    pbVar35 = pbVar35 + 0x10;
                  } while (uVar21 != 0);
                  if (uVar19 == uVar22) break;
                }
              }
              iVar24 = uVar19 - uVar22;
              pbVar35 = *pauVar40 + uVar22 + uVar7;
              pbVar34 = *pauVar25 + uVar22;
              do {
                iVar24 = iVar24 + -1;
                *pbVar35 = pbVar35[-uVar17] + *pbVar34;
                pbVar35 = pbVar35 + 1;
                pbVar34 = pbVar34 + 1;
              } while (iVar24 != 0);
            }
          }
          local_6c = (undefined1 (*) [16])(*pauVar25 + uVar19);
joined_r0x0056faf2:
          if (iVar18 + 1U == param_6) {
            if (param_7 < 8) {
              if (param_6 != 0) {
                iVar33 = 0;
                iVar42 = -1;
                uVar12 = 0;
                iVar18 = param_5 * 2 + -2;
                iVar24 = param_5 * 4 + -2;
                iVar41 = param_5 * 3 + -1;
                do {
                  if (param_8 == 0) {
                    bVar26 = (&DAT_00190d9c)[param_7];
                  }
                  else {
                    bVar26 = 1;
                  }
                  iVar29 = param_1[3];
                  pbVar34 = (byte *)(uVar12 * iVar27 + iVar29);
                  pbVar35 = pbVar34 + (iVar23 - uVar4);
                  if (param_7 == 4) {
                    iVar32 = iVar3;
                    if (1 < iVar3) {
                      iVar36 = iVar29 + iVar5;
                      iVar15 = iVar3;
                      do {
                        iVar32 = iVar29 + iVar33;
                        *(byte *)(iVar29 + iVar33) = bVar26 * (*(byte *)(iVar36 + iVar33) >> 4);
                        iVar29 = iVar29 + 2;
                        pbVar34 = (byte *)(iVar36 + iVar33);
                        iVar36 = iVar36 + 1;
                        *(byte *)(iVar32 + 1) = bVar26 * (*pbVar34 & 0xf);
                        iVar32 = iVar15 + -2;
                        bVar44 = 3 < iVar15;
                        iVar15 = iVar32;
                      } while (bVar44);
                      pbVar34 = (byte *)(iVar29 + iVar33);
                      pbVar35 = (byte *)(iVar36 + iVar33);
                    }
                    if (iVar32 == 1) {
                      *pbVar34 = (*pbVar35 >> 4) * bVar26;
                    }
                  }
                  else if (param_7 == 2) {
                    iVar32 = iVar3;
                    if (3 < iVar3) {
                      iVar36 = iVar29 + iVar5;
                      iVar15 = iVar3;
                      do {
                        iVar32 = iVar29 + iVar33;
                        *(byte *)(iVar29 + iVar33) = bVar26 * (*(byte *)(iVar36 + iVar33) >> 6);
                        iVar29 = iVar29 + 4;
                        *(byte *)(iVar32 + 1) =
                             bVar26 * (byte)(((uint)*(byte *)(iVar36 + iVar33) << 0x1a) >> 0x1e);
                        *(byte *)(iVar32 + 2) =
                             bVar26 * (byte)(((uint)*(byte *)(iVar36 + iVar33) << 0x1c) >> 0x1e);
                        pbVar34 = (byte *)(iVar36 + iVar33);
                        iVar36 = iVar36 + 1;
                        *(byte *)(iVar32 + 3) = bVar26 * (*pbVar34 & 3);
                        iVar32 = iVar15 + -4;
                        bVar44 = 7 < iVar15;
                        iVar15 = iVar32;
                      } while (bVar44);
                      pbVar34 = (byte *)(iVar29 + iVar33);
                      pbVar35 = (byte *)(iVar36 + iVar33);
                    }
                    if (((0 < iVar32) && (*pbVar34 = bVar26 * (*pbVar35 >> 6), iVar32 != 1)) &&
                       (pbVar34[1] = bVar26 * (byte)(((uint)*pbVar35 << 0x1a) >> 0x1e), 2 < iVar32))
                    {
                      pbVar34[2] = (byte)(((uint)*pbVar35 << 0x1c) >> 0x1e) * bVar26;
                    }
                  }
                  else if (param_7 == 1) {
                    iVar32 = iVar3;
                    if (7 < iVar3) {
                      iVar36 = iVar29 + iVar5;
                      iVar15 = iVar3;
                      do {
                        iVar32 = iVar29 + iVar33;
                        *(byte *)(iVar29 + iVar33) =
                             bVar26 & (byte)((uint)(int)*(char *)(iVar36 + iVar33) >> 7);
                        iVar29 = iVar29 + 8;
                        *(byte *)(iVar32 + 1) =
                             bVar26 * -(char)((int)((uint)*(byte *)(iVar36 + iVar33) << 0x19) >>
                                             0x1f);
                        *(byte *)(iVar32 + 2) =
                             bVar26 * -(char)((int)((uint)*(byte *)(iVar36 + iVar33) << 0x1a) >>
                                             0x1f);
                        *(byte *)(iVar32 + 3) =
                             bVar26 * -(char)((int)((uint)*(byte *)(iVar36 + iVar33) << 0x1b) >>
                                             0x1f);
                        *(byte *)(iVar32 + 4) =
                             bVar26 * -(char)((int)((uint)*(byte *)(iVar36 + iVar33) << 0x1c) >>
                                             0x1f);
                        *(byte *)(iVar32 + 5) =
                             bVar26 * -(char)((int)((uint)*(byte *)(iVar36 + iVar33) << 0x1d) >>
                                             0x1f);
                        *(byte *)(iVar32 + 6) =
                             bVar26 * -(char)((int)((uint)*(byte *)(iVar36 + iVar33) << 0x1e) >>
                                             0x1f);
                        pbVar34 = (byte *)(iVar36 + iVar33);
                        iVar36 = iVar36 + 1;
                        *(byte *)(iVar32 + 7) = bVar26 * (*pbVar34 & 1);
                        iVar32 = iVar15 + -8;
                        bVar44 = 0xf < iVar15;
                        iVar15 = iVar32;
                      } while (bVar44);
                      pbVar34 = (byte *)(iVar29 + iVar33);
                      pbVar35 = (byte *)(iVar36 + iVar33);
                    }
                    if (((((0 < iVar32) &&
                          (*pbVar34 = bVar26 & (byte)((uint)(int)(char)*pbVar35 >> 7), iVar32 != 1))
                         && ((pbVar34[1] = bVar26 * -(char)((int)((uint)*pbVar35 << 0x19) >> 0x1f),
                             2 < iVar32 &&
                             ((pbVar34[2] = bVar26 * -(char)((int)((uint)*pbVar35 << 0x1a) >> 0x1f),
                              iVar32 != 3 &&
                              (pbVar34[3] = bVar26 * -(char)((int)((uint)*pbVar35 << 0x1b) >> 0x1f),
                              4 < iVar32)))))) &&
                        (pbVar34[4] = bVar26 * -(char)((int)((uint)*pbVar35 << 0x1c) >> 0x1f),
                        iVar32 != 5)) &&
                       (pbVar34[5] = bVar26 * -(char)((int)((uint)*pbVar35 << 0x1d) >> 0x1f),
                       6 < iVar32)) {
                      pbVar34[6] = -(char)((int)((uint)*pbVar35 << 0x1e) >> 0x1f) * bVar26;
                    }
                  }
                  if (uVar38 != param_4) {
                    iVar29 = param_1[3];
                    if (uVar38 == 1) {
                      if (-1 < iVar6) {
                        puVar11 = (undefined1 *)(iVar29 + iVar18);
                        uVar22 = param_5;
                        do {
                          puVar11[1] = 0xff;
                          puVar16 = (undefined1 *)(iVar29 + iVar42 + uVar22);
                          uVar22 = uVar22 - 1;
                          *puVar11 = *puVar16;
                          puVar11 = puVar11 + -2;
                        } while (0 < (int)uVar22);
                      }
                    }
                    else if (-1 < iVar6) {
                      puVar11 = (undefined1 *)(iVar29 + iVar41);
                      puVar16 = (undefined1 *)(iVar29 + iVar24);
                      uVar22 = param_5;
                      do {
                        puVar16[1] = 0xff;
                        uVar22 = uVar22 - 1;
                        *puVar16 = *puVar11;
                        puVar16[-1] = puVar11[-1];
                        puVar16[-2] = puVar11[-2];
                        puVar11 = puVar11 + -3;
                        puVar16 = puVar16 + -4;
                      } while (0 < (int)uVar22);
                    }
                  }
                  uVar12 = uVar12 + 1;
                  iVar18 = iVar18 + iVar27;
                  iVar42 = iVar42 + iVar27;
                  iVar41 = iVar41 + iVar27;
                  iVar24 = iVar24 + iVar27;
                  iVar33 = iVar33 + iVar27;
                } while (uVar12 != param_6);
                return 1;
              }
              return 1;
            }
            goto joined_r0x0056e996;
          }
        }
        else {
          local_6c = pauVar25;
          switch(uVar22) {
          case 0:
            if (iVar6 != 0) {
              if ((int)uVar17 < 1) {
                pbVar34 = *pauVar40 + uVar17 + uVar7;
                iVar41 = iVar6;
                do {
                  *pbVar34 = 0xff;
                  pbVar34 = pbVar34 + uVar12;
                  iVar41 = iVar41 + -1;
                } while (iVar41 != 0);
LAB_0056fab0:
                local_6c = (undefined1 (*) [16])(*pauVar25 + iVar6 * uVar17);
              }
              else {
                iVar42 = 0;
                iVar41 = iVar6;
                pbVar34 = pbVar35;
                do {
                  if (0xf < uVar17) {
                    pauVar2 = (undefined1 (*) [16])(uVar12 * iVar42);
                    bVar44 = *pauVar2 + (int)pbVar35 < *pauVar25 + uVar17 + uVar17 * iVar42;
                    pauVar40 = pauVar25;
                    if (bVar44) {
                      pauVar40 = (undefined1 (*) [16])(*pauVar25 + uVar17 * iVar42);
                      pauVar2 = (undefined1 (*) [16])(*pauVar2 + uVar17 + (int)pbVar35);
                    }
                    if (!bVar44 || pauVar2 <= pauVar40) {
                      uVar22 = 0;
                      do {
                        auVar52 = *(undefined1 (*) [16])(*local_6c + uVar22);
                        pbVar8 = pbVar34 + uVar22;
                        uVar22 = uVar22 + 0x10;
                        *(longlong *)pbVar8 = auVar52._0_8_;
                        *(longlong *)(pbVar8 + 8) = auVar52._8_8_;
                        uVar7 = uVar17 & 0xfffffff0;
                        if ((uVar17 & 0xfffffff0) == uVar22) goto joined_r0x0056ed36;
                      } while( true );
                    }
                  }
                  uVar7 = 0;
                  do {
                    pbVar34[uVar7] = (*local_6c)[uVar7];
                    uVar7 = uVar7 + 1;
joined_r0x0056ed36:
                  } while (uVar17 != uVar7);
                  pbVar34[uVar17] = 0xff;
                  pbVar34 = pbVar34 + uVar12;
                  iVar42 = iVar42 + 1;
                  iVar41 = iVar41 + -1;
                  local_6c = (undefined1 (*) [16])(*local_6c + uVar17);
                } while (iVar41 != 0);
              }
            }
            break;
          case 1:
            if (iVar6 != 0) {
              if ((int)uVar17 < 1) {
                pbVar34 = *pauVar40 + uVar17 + uVar7;
                iVar41 = iVar6;
                do {
                  *pbVar34 = 0xff;
                  pbVar34 = pbVar34 + uVar12;
                  iVar41 = iVar41 + -1;
                } while (iVar41 != 0);
                goto LAB_0056fab0;
              }
              uVar22 = uVar17 & 0xfffffff0;
              iVar42 = 0;
              pbVar8 = (byte *)((int)pauVar40 + uVar7 + iVar33);
              pbVar34 = pbVar35;
              iVar41 = iVar6;
              do {
                uVar7 = 0;
                if (uVar17 < 0x10) {
LAB_0056f0e2:
                  iVar29 = uVar17 - uVar7;
                  pbVar37 = pbVar34 + uVar7;
                  do {
                    pbVar39 = *local_6c + uVar7;
                    iVar29 = iVar29 + -1;
                    pbVar43 = pbVar8 + uVar7;
                    uVar7 = uVar7 + 1;
                    *pbVar37 = *pbVar39 + *pbVar43;
                    pbVar37 = pbVar37 + 1;
                  } while (iVar29 != 0);
                }
                else {
                  if ((pbVar35 + uVar12 * iVar42 < *pauVar25 + uVar17 + uVar17 * iVar42 &&
                       *pauVar25 + uVar17 * iVar42 < pbVar35 + uVar12 * iVar42 + uVar17) ||
                     (pbVar35 + uVar12 * iVar42 < pbVar35 + uVar12 * iVar42 + (uVar17 - uVar12) &&
                      pbVar35 + (uVar12 * iVar42 - uVar12) < pbVar35 + uVar12 * iVar42 + uVar17))
                  goto LAB_0056f0e2;
                  uVar7 = 0;
                  do {
                    pbVar37 = pbVar34 + uVar7;
                    auVar52 = VectorAdd(*(undefined1 (*) [16])(pbVar8 + uVar7),
                                        *(undefined1 (*) [16])(*local_6c + uVar7),1);
                    uVar7 = uVar7 + 0x10;
                    *(longlong *)pbVar37 = auVar52._0_8_;
                    *(longlong *)(pbVar37 + 8) = auVar52._8_8_;
                  } while (uVar22 != uVar7);
                  uVar7 = uVar22;
                  if (uVar17 != uVar22) goto LAB_0056f0e2;
                }
                pbVar34[uVar17] = 0xff;
                pbVar8 = pbVar8 + uVar12;
                pbVar34 = pbVar34 + uVar12;
                iVar42 = iVar42 + 1;
                iVar41 = iVar41 + -1;
                local_6c = (undefined1 (*) [16])(*local_6c + uVar17);
              } while (iVar41 != 0);
            }
            break;
          case 2:
            if (iVar6 != 0) {
              if ((int)uVar17 < 1) {
                pbVar34 = *pauVar40 + uVar17 + uVar7;
                iVar41 = iVar6;
                do {
                  *pbVar34 = 0xff;
                  pbVar34 = pbVar34 + uVar12;
                  iVar41 = iVar41 + -1;
                } while (iVar41 != 0);
                goto LAB_0056fab0;
              }
              iVar42 = 0;
              pauVar2 = pauVar28;
              pbVar34 = pbVar35;
              iVar41 = iVar6;
              do {
                uVar22 = 0;
                if (uVar17 < 0x10) goto LAB_0056f1e2;
                iVar29 = uVar12 * iVar42 + uVar17;
                if (pbVar35 + uVar12 * iVar42 < *pauVar25 + uVar17 * iVar42 + uVar17 &&
                    *pauVar25 + uVar17 * iVar42 < pbVar35 + iVar29) goto LAB_0056f1e2;
                if (pbVar35 + uVar12 * iVar42 < *pauVar28 + iVar29 &&
                    *pauVar28 + uVar12 * iVar42 < pbVar35 + iVar29) goto LAB_0056f1e2;
                uVar7 = 0;
                do {
                  pbVar8 = pbVar34 + uVar7;
                  auVar52 = VectorAdd(*(undefined1 (*) [16])(*pauVar2 + uVar7),
                                      *(undefined1 (*) [16])(*local_6c + uVar7),1);
                  uVar7 = uVar7 + 0x10;
                  *(longlong *)pbVar8 = auVar52._0_8_;
                  *(longlong *)(pbVar8 + 8) = auVar52._8_8_;
                  uVar22 = uVar17 & 0xfffffff0;
                } while ((uVar17 & 0xfffffff0) != uVar7);
                for (; uVar17 != uVar22; uVar22 = uVar22 + 1) {
LAB_0056f1e2:
                  pbVar34[uVar22] = (*local_6c)[uVar22] + (*pauVar2)[uVar22];
                }
                pbVar34[uVar17] = 0xff;
                pauVar2 = (undefined1 (*) [16])(*pauVar2 + uVar12);
                pbVar34 = pbVar34 + uVar12;
                iVar42 = iVar42 + 1;
                iVar41 = iVar41 + -1;
                local_6c = (undefined1 (*) [16])(*local_6c + uVar17);
              } while (iVar41 != 0);
            }
            break;
          case 3:
            if (iVar6 != 0) {
              if ((int)uVar17 < 1) {
                pbVar34 = *pauVar40 + uVar17 + uVar7;
                iVar41 = iVar6;
                do {
                  *pbVar34 = 0xff;
                  pbVar34 = pbVar34 + uVar12;
                  iVar41 = iVar41 + -1;
                } while (iVar41 != 0);
                goto LAB_0056fab0;
              }
              iVar42 = 0;
              pbVar8 = (byte *)((int)pauVar40 + uVar7 + iVar33);
              pbVar34 = pbVar35;
              pauVar2 = pauVar28;
              iVar41 = iVar6;
              do {
                uVar22 = 0;
                if (uVar17 < 0x10) goto LAB_0056f33a;
                iVar29 = uVar12 * iVar42 + uVar17;
                pbVar37 = pbVar35 + uVar12 * iVar42;
                iVar32 = uVar12 * iVar42;
                pbVar39 = pbVar35 + iVar29;
                bVar45 = *pauVar25 + uVar17 * iVar42 < pbVar39;
                bVar46 = pbVar37 < *pauVar25 + uVar17 * iVar42 + uVar17;
                uVar7 = uVar17;
                bVar44 = bVar46;
                if (!bVar46 || !bVar45) {
                  uVar7 = (uint)(pbVar37 < *pauVar28 + iVar29);
                  bVar44 = *pauVar28 + iVar32 < pbVar39;
                }
                if (bVar46 && bVar45 || (bVar44 & uVar7) != 0) goto LAB_0056f33a;
                if (pbVar37 < pbVar35 + (uVar17 - uVar12) + iVar32 &&
                    pbVar35 + (iVar32 - uVar12) < pbVar39) goto LAB_0056f33a;
                uVar7 = 0;
                do {
                  pauVar40 = (undefined1 (*) [16])(*local_6c + uVar7);
                  auVar51 = VectorAdd(SUB168(*(undefined1 (*) [16])(pbVar8 + uVar7),8),
                                      SUB168(*(undefined1 (*) [16])(*pauVar2 + uVar7),8),1,1);
                  auVar52 = VectorAdd(SUB168(*(undefined1 (*) [16])(pbVar8 + uVar7),0),
                                      SUB168(*(undefined1 (*) [16])(*pauVar2 + uVar7),0),1,1);
                  auVar51._8_8_ = VectorShiftNarrowRight(auVar51,1);
                  auVar51._0_8_ = VectorShiftNarrowRight(auVar52,1);
                  pbVar37 = pbVar34 + uVar7;
                  uVar7 = uVar7 + 0x10;
                  auVar52 = VectorAdd(*pauVar40,auVar51,1);
                  *(longlong *)pbVar37 = auVar52._0_8_;
                  *(longlong *)(pbVar37 + 8) = auVar52._8_8_;
                  uVar22 = uVar17 & 0xfffffff0;
                } while ((uVar17 & 0xfffffff0) != uVar7);
                for (; uVar17 != uVar22; uVar22 = uVar22 + 1) {
LAB_0056f33a:
                  pbVar34[uVar22] =
                       (*local_6c)[uVar22] +
                       (char)((uint)(byte)(*pauVar2)[uVar22] + (uint)pbVar8[uVar22] >> 1);
                }
                pbVar34[uVar17] = 0xff;
                pbVar8 = pbVar8 + uVar12;
                pauVar2 = (undefined1 (*) [16])(*pauVar2 + uVar12);
                pbVar34 = pbVar34 + uVar12;
                iVar42 = iVar42 + 1;
                iVar41 = iVar41 + -1;
                local_6c = (undefined1 (*) [16])(*local_6c + uVar17);
              } while (iVar41 != 0);
            }
            break;
          case 4:
            if (iVar6 != 0) {
              pbVar37 = (byte *)((int)pauVar40 + uVar7 + iVar33);
              pbVar8 = *pauVar2 + uVar7 + uVar12 * ~param_5;
              uVar22 = uVar17 & 0xfffffff0;
              local_80 = 0;
              pbVar34 = pbVar35;
              iVar41 = iVar6;
              pauVar2 = pauVar28;
              do {
                if (0 < (int)uVar17) {
                  uVar7 = 0;
                  if (0xf < uVar17) {
                    iVar29 = uVar12 * local_80 + (uVar17 - uVar12);
                    iVar42 = uVar12 * local_80 + uVar17;
                    pbVar39 = pbVar35 + iVar42;
                    pbVar43 = pbVar35 + uVar12 * local_80;
                    iVar32 = uVar12 * local_80 - uVar12;
                    if (*pauVar25 + uVar17 * local_80 + uVar17 <= pbVar43 ||
                        pbVar39 <= *pauVar25 + uVar17 * local_80) {
                      bVar44 = pbVar35 + iVar29 <= pbVar43 || pbVar39 <= pbVar35 + iVar32;
                      if (pbVar35 + iVar29 <= pbVar43 || pbVar39 <= pbVar35 + iVar32) {
                        bVar44 = *pauVar28 + iVar42 <= pbVar43 ||
                                 pbVar39 <= *pauVar28 + uVar12 * local_80;
                      }
                      if ((bVar44) &&
                         ((byte *)((int)pauVar28 + iVar29) <= pbVar43 ||
                          pbVar39 <= (byte *)((int)pauVar28 + iVar32))) {
                        uVar7 = 0;
                        do {
                          auVar52 = *(undefined1 (*) [16])(pbVar37 + uVar7);
                          auVar51 = *(undefined1 (*) [16])(*pauVar2 + uVar7);
                          auVar48 = VectorCopyLong(auVar52._0_8_,1,1);
                          auVar53 = *(undefined1 (*) [16])(pbVar8 + uVar7);
                          auVar49 = VectorCopyLong(auVar51._0_8_,1,1);
                          pauVar40 = (undefined1 (*) [16])(*local_6c + uVar7);
                          auVar50 = VectorCopyLong(auVar53._0_8_,1,1);
                          auVar55 = VectorAdd(auVar49._8_8_,auVar48._8_8_,2,1);
                          auVar56 = VectorAdd(auVar49._0_8_,auVar48._0_8_,2,1);
                          auVar47 = VectorSub(auVar55,auVar50._8_8_,2,1);
                          auVar59 = VectorSub(auVar47,auVar50._8_8_,2,1);
                          auVar55 = VectorSub(auVar47,auVar49._8_8_,2,1);
                          auVar47 = VectorSub(auVar47,auVar48._8_8_,2,1);
                          auVar54 = VectorAbsolute(auVar59,4);
                          auVar58 = VectorAbsolute(auVar55,4);
                          auVar55 = VectorAbsolute(auVar47,4);
                          auVar47 = VectorSub(auVar56,auVar50._0_8_,2,1);
                          auVar56 = VectorSub(auVar47,auVar49._0_8_,2,1);
                          auVar50 = VectorSub(auVar47,auVar50._0_8_,2,1);
                          auVar47 = VectorSub(auVar47,auVar48._0_8_,2,1);
                          auVar59 = VectorCompareGreaterThan(auVar55,auVar54,4);
                          auVar49 = VectorCompareGreaterThan(auVar55,auVar58,4);
                          auVar55 = VectorAbsolute(auVar50,4);
                          auVar61 = VectorAbsolute(auVar56,4);
                          auVar56 = VectorAbsolute(auVar47,4);
                          auVar48 = VectorCopyLong(auVar52._8_8_,1,1);
                          auVar47 = VectorCompareGreaterThan(auVar56,auVar55,4);
                          auVar62 = VectorCompareGreaterThan(auVar56,auVar61,4);
                          auVar50 = VectorCopyLong(auVar51._8_8_,1,1);
                          auVar58 = VectorCompareGreaterThan(auVar58,auVar54,4);
                          auVar56 = VectorCopyLong(auVar53._8_8_,1,1);
                          auVar54 = VectorAdd(auVar50._0_8_,auVar48._0_8_,2,1);
                          auVar61 = VectorCompareGreaterThan(auVar61,auVar55,4);
                          auVar57._8_8_ = VectorCopyNarrow(auVar58,4);
                          auVar55 = VectorSub(auVar54,auVar56._0_8_,2,1);
                          auVar60._8_8_ = VectorCopyNarrow(auVar49 | auVar59,4);
                          auVar59 = VectorSub(auVar55,auVar50._0_8_,2,1);
                          auVar49 = VectorSub(auVar55,auVar56._0_8_,2,1);
                          auVar55 = VectorSub(auVar55,auVar48._0_8_,2,1);
                          auVar54 = VectorAbsolute(auVar59,4);
                          auVar58 = VectorAbsolute(auVar49,4);
                          auVar55 = VectorAbsolute(auVar55,4);
                          auVar57._0_8_ = VectorCopyNarrow(auVar61,4);
                          auVar60._0_8_ = VectorCopyNarrow(auVar62 | auVar47,4);
                          auVar61 = VectorCompareGreaterThan(auVar55,auVar58,4);
                          auVar49 = VectorCompareGreaterThan(auVar55,auVar54,4);
                          auVar55 = VectorAdd(auVar50._8_8_,auVar48._8_8_,2,1);
                          auVar47 = VectorSub(auVar55,auVar56._8_8_,2,1);
                          auVar59 = VectorSub(auVar47,auVar50._8_8_,2,1);
                          auVar55 = VectorSub(auVar47,auVar56._8_8_,2,1);
                          auVar47 = VectorSub(auVar47,auVar48._8_8_,2,1);
                          auVar56 = VectorAbsolute(auVar59,4);
                          auVar55 = VectorAbsolute(auVar55,4);
                          auVar47 = VectorAbsolute(auVar47,4);
                          auVar59 = VectorCompareGreaterThan(auVar47,auVar55,4);
                          auVar47 = VectorCompareGreaterThan(auVar47,auVar56,4);
                          auVar55 = VectorCompareGreaterThan(auVar56,auVar55,4);
                          auVar56 = VectorCompareGreaterThan(auVar54,auVar58,4);
                          auVar55._8_8_ = VectorCopyNarrow(auVar55,4);
                          auVar55._0_8_ = VectorCopyNarrow(auVar56,4);
                          auVar56._8_8_ = VectorCopyNarrow(auVar47 | auVar59,4);
                          auVar59._8_8_ = VectorCopyNarrow(auVar55,2);
                          auVar56._0_8_ = VectorCopyNarrow(auVar49 | auVar61,4);
                          auVar59._0_8_ = VectorCopyNarrow(auVar57,2);
                          auVar47._8_8_ = VectorCopyNarrow(auVar56,2);
                          auVar51 = VectorBitwiseInsertIfTrue(auVar51,auVar53,auVar59);
                          auVar47._0_8_ = VectorCopyNarrow(auVar60,2);
                          auVar52 = VectorBitwiseInsertIfTrue(auVar52,auVar51,auVar47);
                          pbVar39 = pbVar34 + uVar7;
                          uVar7 = uVar7 + 0x10;
                          auVar52 = VectorAdd(auVar52,*pauVar40,1);
                          *(longlong *)pbVar39 = auVar52._0_8_;
                          *(longlong *)(pbVar39 + 8) = auVar52._8_8_;
                        } while (uVar22 != uVar7);
                        uVar7 = uVar22;
                        if (uVar17 == uVar22) goto LAB_0056f384;
                      }
                    }
                  }
                  do {
                    bVar26 = pbVar37[uVar7];
                    bVar30 = (*pauVar2)[uVar7];
                    bVar1 = pbVar8[uVar7];
                    iVar42 = ((uint)bVar30 + (uint)bVar26) - (uint)bVar1;
                    uVar19 = iVar42 - (uint)bVar1;
                    if ((int)uVar19 < 0) {
                      uVar19 = -uVar19;
                    }
                    uVar21 = iVar42 - (uint)bVar30;
                    if ((int)uVar21 < 0) {
                      uVar21 = -uVar21;
                    }
                    if (uVar19 < uVar21) {
                      bVar30 = bVar1;
                    }
                    uVar9 = iVar42 - (uint)bVar26;
                    if ((int)uVar9 < 0) {
                      uVar9 = -uVar9;
                    }
                    if (uVar19 < uVar9) {
                      bVar26 = bVar30;
                    }
                    if (uVar21 < uVar9) {
                      bVar26 = bVar30;
                    }
                    pbVar34[uVar7] = bVar26 + (*local_6c)[uVar7];
                    uVar7 = uVar7 + 1;
                  } while (uVar17 != uVar7);
                }
LAB_0056f384:
                pbVar34[uVar17] = 0xff;
                pbVar37 = pbVar37 + uVar12;
                pbVar8 = pbVar8 + uVar12;
                pauVar2 = (undefined1 (*) [16])(*pauVar2 + uVar12);
                pbVar34 = pbVar34 + uVar12;
                local_6c = (undefined1 (*) [16])(*local_6c + uVar17);
                local_80 = local_80 + 1;
                iVar41 = iVar41 + -1;
              } while (iVar41 != 0);
            }
            break;
          case 5:
            if (iVar6 != 0) {
              if ((int)uVar17 < 1) {
                pbVar34 = *pauVar40 + uVar17 + uVar7;
                iVar41 = iVar6;
                do {
                  *pbVar34 = 0xff;
                  pbVar34 = pbVar34 + uVar12;
                  iVar41 = iVar41 + -1;
                } while (iVar41 != 0);
                goto LAB_0056fab0;
              }
              uVar22 = uVar17 & 0xfffffff0;
              iVar42 = 0;
              pbVar8 = (byte *)((int)pauVar40 + uVar7 + iVar33);
              pbVar34 = pbVar35;
              iVar41 = iVar6;
              do {
                uVar7 = 0;
                if (uVar17 < 0x10) {
LAB_0056f712:
                  iVar29 = uVar17 - uVar7;
                  pbVar37 = pbVar34 + uVar7;
                  do {
                    pbVar39 = pbVar8 + uVar7;
                    iVar29 = iVar29 + -1;
                    pbVar43 = *local_6c + uVar7;
                    uVar7 = uVar7 + 1;
                    *pbVar37 = *pbVar43 + (*pbVar39 >> 1);
                    pbVar37 = pbVar37 + 1;
                  } while (iVar29 != 0);
                }
                else {
                  if ((pbVar35 + uVar12 * iVar42 < *pauVar25 + uVar17 + uVar17 * iVar42 &&
                       *pauVar25 + uVar17 * iVar42 < pbVar35 + uVar12 * iVar42 + uVar17) ||
                     (pbVar35 + uVar12 * iVar42 < pbVar35 + uVar12 * iVar42 + (uVar17 - uVar12) &&
                      pbVar35 + (uVar12 * iVar42 - uVar12) < pbVar35 + uVar12 * iVar42 + uVar17))
                  goto LAB_0056f712;
                  uVar7 = 0;
                  do {
                    pbVar37 = pbVar34 + uVar7;
                    auVar52 = VectorShiftRightAccumulate
                                        (*(undefined1 (*) [16])(*local_6c + uVar7),
                                         *(undefined1 (*) [16])(pbVar8 + uVar7),1);
                    uVar7 = uVar7 + 0x10;
                    *(longlong *)pbVar37 = auVar52._0_8_;
                    *(longlong *)(pbVar37 + 8) = auVar52._8_8_;
                  } while (uVar22 != uVar7);
                  uVar7 = uVar22;
                  if (uVar17 != uVar22) goto LAB_0056f712;
                }
                pbVar34[uVar17] = 0xff;
                pbVar8 = pbVar8 + uVar12;
                pbVar34 = pbVar34 + uVar12;
                iVar42 = iVar42 + 1;
                iVar41 = iVar41 + -1;
                local_6c = (undefined1 (*) [16])(*local_6c + uVar17);
              } while (iVar41 != 0);
            }
            break;
          case 6:
            if (iVar6 != 0) {
              if ((int)uVar17 < 1) {
                pbVar34 = *pauVar40 + uVar17 + uVar7;
                iVar41 = iVar6;
                do {
                  *pbVar34 = 0xff;
                  pbVar34 = pbVar34 + uVar12;
                  iVar41 = iVar41 + -1;
                } while (iVar41 != 0);
                goto LAB_0056fab0;
              }
              uVar22 = uVar17 & 0xfffffff0;
              iVar42 = 0;
              pbVar8 = (byte *)((int)pauVar40 + uVar7 + iVar33);
              pbVar34 = pbVar35;
              iVar41 = iVar6;
              do {
                uVar7 = 0;
                if (uVar17 < 0x10) {
LAB_0056f820:
                  iVar29 = uVar17 - uVar7;
                  pbVar37 = pbVar34 + uVar7;
                  do {
                    pbVar39 = *local_6c + uVar7;
                    iVar29 = iVar29 + -1;
                    pbVar43 = pbVar8 + uVar7;
                    uVar7 = uVar7 + 1;
                    *pbVar37 = *pbVar39 + *pbVar43;
                    pbVar37 = pbVar37 + 1;
                  } while (iVar29 != 0);
                }
                else {
                  if ((pbVar35 + uVar12 * iVar42 < *pauVar25 + uVar17 + uVar17 * iVar42 &&
                       *pauVar25 + uVar17 * iVar42 < pbVar35 + uVar12 * iVar42 + uVar17) ||
                     (pbVar35 + uVar12 * iVar42 < pbVar35 + uVar12 * iVar42 + (uVar17 - uVar12) &&
                      pbVar35 + (uVar12 * iVar42 - uVar12) < pbVar35 + uVar12 * iVar42 + uVar17))
                  goto LAB_0056f820;
                  uVar7 = 0;
                  do {
                    pbVar37 = pbVar34 + uVar7;
                    auVar52 = VectorAdd(*(undefined1 (*) [16])(pbVar8 + uVar7),
                                        *(undefined1 (*) [16])(*local_6c + uVar7),1);
                    uVar7 = uVar7 + 0x10;
                    *(longlong *)pbVar37 = auVar52._0_8_;
                    *(longlong *)(pbVar37 + 8) = auVar52._8_8_;
                  } while (uVar22 != uVar7);
                  uVar7 = uVar22;
                  if (uVar17 != uVar22) goto LAB_0056f820;
                }
                pbVar34[uVar17] = 0xff;
                pbVar8 = pbVar8 + uVar12;
                pbVar34 = pbVar34 + uVar12;
                iVar42 = iVar42 + 1;
                iVar41 = iVar41 + -1;
                local_6c = (undefined1 (*) [16])(*local_6c + uVar17);
              } while (iVar41 != 0);
            }
          }
          if (param_7 != 0x10) goto joined_r0x0056faf2;
          if (param_5 != 0) {
            puVar11 = (undefined1 *)(param_1[3] + iVar24 + uVar17 + 1);
            uVar22 = param_5;
            do {
              *puVar11 = 0xff;
              puVar11 = puVar11 + uVar12;
              uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
            goto joined_r0x0056faf2;
          }
          if (iVar18 + 1U == param_6) goto LAB_0056e998;
        }
        iVar18 = iVar18 + 1;
        uVar22 = (uint)(byte)(*local_6c)[0];
        pauVar2 = (undefined1 (*) [16])(iVar18 * iVar27 + param_1[3]);
        iVar24 = iVar18 * iVar27;
        param_2 = local_6c;
      } while (uVar22 < 5);
    }
    DAT_006ed548 = "invalid filter";
    return 0;
  }
  DAT_006ed548 = "not enough pixels";
  return 0;
}


// ==== 0056ff00  FUN_0056ff00  size=314

uint FUN_0056ff00(int param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  pbVar5 = *(byte **)(param_1 + 0xa8);
  pbVar1 = *(byte **)(param_1 + 0xac);
  if (pbVar5 < pbVar1) {
    pbVar3 = pbVar5 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar3;
    uVar6 = (uint)*pbVar5;
joined_r0x0056ff3e:
    if (pbVar3 < pbVar1) goto LAB_0056ff7e;
LAB_0056ff40:
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar2 = (**(code **)(param_1 + 0x10))
                        (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                         *(undefined4 *)(param_1 + 0x24));
      if (iVar2 == 0) {
        uVar7 = 0;
        pbVar1 = (byte *)(param_1 + 0x29);
        *(undefined1 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      else {
        uVar7 = (uint)*(byte *)(param_1 + 0x28);
        pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
      }
      pbVar3 = (byte *)(param_1 + 0x29);
      *(byte **)(param_1 + 0xa8) = pbVar3;
      *(byte **)(param_1 + 0xac) = pbVar1;
      pbVar5 = pbVar3;
      if (pbVar3 < pbVar1) goto LAB_0056ff8a;
      goto LAB_0056ffb0;
    }
    uVar7 = 0;
    pbVar5 = pbVar3;
    if (pbVar1 <= pbVar3) goto LAB_0056ffb0;
LAB_0056ff8a:
    pbVar3 = pbVar5 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar3;
    uVar8 = (uint)*pbVar5;
    if (pbVar1 <= pbVar3) {
LAB_0056ffd4:
      if (*(int *)(param_1 + 0x20) == 0) {
        uVar4 = 0;
      }
      else {
        iVar2 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                           *(undefined4 *)(param_1 + 0x24));
        if (iVar2 == 0) {
          uVar4 = 0;
          pbVar1 = (byte *)(param_1 + 0x29);
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        else {
          uVar4 = (uint)*(byte *)(param_1 + 0x28);
          pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
        }
        *(int *)(param_1 + 0xa8) = param_1 + 0x29;
        *(byte **)(param_1 + 0xac) = pbVar1;
      }
      goto LAB_0057002a;
    }
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar6 = 0;
      pbVar3 = pbVar5;
      goto joined_r0x0056ff3e;
    }
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      uVar6 = 0;
      pbVar1 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      uVar6 = (uint)*(byte *)(param_1 + 0x28);
      pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
    }
    pbVar3 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar3;
    *(byte **)(param_1 + 0xac) = pbVar1;
    if (pbVar1 <= pbVar3) goto LAB_0056ff40;
LAB_0056ff7e:
    pbVar5 = pbVar3 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar5;
    uVar7 = (uint)*pbVar3;
    pbVar3 = pbVar5;
    if (pbVar5 < pbVar1) goto LAB_0056ff8a;
LAB_0056ffb0:
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar8 = 0;
      if (pbVar3 < pbVar1) goto LAB_0057000c;
      goto LAB_0056ffd4;
    }
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      uVar8 = 0;
      pbVar1 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      uVar8 = (uint)*(byte *)(param_1 + 0x28);
      pbVar1 = (byte *)(param_1 + 0x28) + iVar2;
    }
    pbVar3 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar3;
    *(byte **)(param_1 + 0xac) = pbVar1;
    if (pbVar1 <= pbVar3) goto LAB_0056ffd4;
  }
LAB_0057000c:
  *(byte **)(param_1 + 0xa8) = pbVar3 + 1;
  uVar4 = (uint)*pbVar3;
LAB_0057002a:
  return uVar6 | uVar7 << 8 | uVar8 << 0x10 | uVar4 << 0x18;
}


// ==== 00570040  FUN_00570040  size=1524

undefined4 FUN_00570040(uint *param_1,uint *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *puVar12;
  
  pcVar5 = (char *)param_1[0x2a];
  pcVar1 = (char *)param_1[0x2b];
  if (pcVar5 < pcVar1) {
    pcVar9 = pcVar5 + 1;
    param_1[0x2a] = (uint)pcVar9;
    cVar4 = *pcVar5;
  }
  else {
    if (param_1[8] == 0) goto LAB_005700ee;
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      cVar4 = '\0';
      pcVar1 = (char *)((int)param_1 + 0x29);
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
    }
    else {
      cVar4 = (char)param_1[10];
      pcVar1 = (char *)(iVar3 + (int)(param_1 + 10));
    }
    pcVar9 = (char *)((int)param_1 + 0x29);
    param_1[0x2a] = (uint)pcVar9;
    param_1[0x2b] = (uint)pcVar1;
  }
  if (cVar4 != 'B') {
LAB_005700ee:
    DAT_006ed548 = "not BMP";
    return 0;
  }
  if (pcVar9 < pcVar1) {
    param_1[0x2a] = (uint)(pcVar9 + 1);
    cVar4 = *pcVar9;
  }
  else {
    if (param_1[8] == 0) goto LAB_005700ee;
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      cVar4 = '\0';
      pcVar1 = (char *)((int)param_1 + 0x29);
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
    }
    else {
      cVar4 = (char)param_1[10];
      pcVar1 = (char *)(iVar3 + (int)(param_1 + 10));
    }
    param_1[0x2a] = (int)param_1 + 0x29;
    param_1[0x2b] = (uint)pcVar1;
  }
  if (cVar4 != 'M') goto LAB_005700ee;
  FUN_0056ff00(param_1);
  uVar6 = param_1[0x2a];
  uVar2 = param_1[0x2b];
  if (uVar6 < uVar2) {
    uVar6 = uVar6 + 1;
LAB_0057012c:
    param_1[0x2a] = uVar6;
  }
  else if (param_1[8] != 0) {
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
      uVar2 = (int)param_1 + 0x29;
    }
    else {
      uVar2 = (int)param_1 + iVar3 + 0x28;
    }
    uVar6 = (int)param_1 + 0x29;
    param_1[0x2b] = uVar2;
    goto LAB_0057012c;
  }
  if (uVar6 < uVar2) {
    uVar6 = uVar6 + 1;
LAB_00570164:
    param_1[0x2a] = uVar6;
  }
  else if (param_1[8] != 0) {
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
      uVar2 = (int)param_1 + 0x29;
    }
    else {
      uVar2 = (int)param_1 + iVar3 + 0x28;
    }
    uVar6 = (int)param_1 + 0x29;
    param_1[0x2b] = uVar2;
    goto LAB_00570164;
  }
  if (uVar6 < uVar2) {
    uVar6 = uVar6 + 1;
LAB_0057019c:
    param_1[0x2a] = uVar6;
  }
  else if (param_1[8] != 0) {
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
      uVar2 = (int)param_1 + 0x29;
    }
    else {
      uVar2 = (int)param_1 + iVar3 + 0x28;
    }
    uVar6 = (int)param_1 + 0x29;
    param_1[0x2b] = uVar2;
    goto LAB_0057019c;
  }
  if (uVar6 < uVar2) {
    uVar6 = uVar6 + 1;
LAB_005701d4:
    param_1[0x2a] = uVar6;
  }
  else if (param_1[8] != 0) {
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
      uVar2 = (int)param_1 + 0x29;
    }
    else {
      uVar2 = (int)param_1 + iVar3 + 0x28;
    }
    param_1[0x2b] = uVar2;
    uVar6 = (int)param_1 + 0x29;
    goto LAB_005701d4;
  }
  uVar2 = FUN_0056ff00(param_1);
  param_2[1] = uVar2;
  uVar2 = FUN_0056ff00(param_1);
  puVar12 = param_2 + 3;
  param_2[2] = uVar2;
  *puVar12 = 0;
  param_2[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((int)uVar2 < 0x38) {
    if (uVar2 != 0xc) {
      if (uVar2 != 0x28) goto LAB_00570238;
      goto LAB_00570206;
    }
    pbVar10 = (byte *)param_1[0x2a];
    pbVar7 = (byte *)param_1[0x2b];
    if (pbVar10 < pbVar7) {
      param_1[0x2a] = (uint)(pbVar10 + 1);
      uVar6 = (uint)*pbVar10;
      pbVar10 = pbVar10 + 1;
    }
    else if (param_1[8] == 0) {
      uVar6 = 0;
    }
    else {
      iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
      if (iVar3 == 0) {
        uVar6 = 0;
        pbVar7 = (byte *)((int)param_1 + 0x29);
        *(undefined1 *)(param_1 + 10) = 0;
        param_1[8] = 0;
      }
      else {
        uVar6 = (uint)(byte)param_1[10];
        pbVar7 = (byte *)((int)(param_1 + 10) + iVar3);
      }
      pbVar10 = (byte *)((int)param_1 + 0x29);
      param_1[0x2a] = (uint)pbVar10;
      param_1[0x2b] = (uint)pbVar7;
    }
    if (pbVar10 < pbVar7) {
      param_1[0x2a] = (uint)(pbVar10 + 1);
      uVar8 = (uint)*pbVar10;
      pbVar10 = pbVar10 + 1;
    }
    else if (param_1[8] == 0) {
      uVar8 = 0;
    }
    else {
      iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
      if (iVar3 == 0) {
        uVar8 = 0;
        pbVar7 = (byte *)((int)param_1 + 0x29);
        *(undefined1 *)(param_1 + 10) = 0;
        param_1[8] = 0;
      }
      else {
        uVar8 = (uint)(byte)param_1[10];
        pbVar7 = (byte *)((int)(param_1 + 10) + iVar3);
      }
      pbVar10 = (byte *)((int)param_1 + 0x29);
      param_1[0x2a] = (uint)pbVar10;
      param_1[0x2b] = (uint)pbVar7;
    }
    *param_1 = uVar6 | uVar8 << 8;
    if (pbVar10 < pbVar7) {
      param_1[0x2a] = (uint)(pbVar10 + 1);
      uVar6 = (uint)*pbVar10;
      pbVar10 = pbVar10 + 1;
    }
    else if (param_1[8] == 0) {
      uVar6 = 0;
    }
    else {
      iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
      if (iVar3 == 0) {
        uVar6 = 0;
        pbVar7 = (byte *)((int)param_1 + 0x29);
        *(undefined1 *)(param_1 + 10) = 0;
        param_1[8] = 0;
      }
      else {
        uVar6 = (uint)(byte)param_1[10];
        pbVar7 = (byte *)((int)(param_1 + 10) + iVar3);
      }
      pbVar10 = (byte *)((int)param_1 + 0x29);
      param_1[0x2a] = (uint)pbVar10;
      param_1[0x2b] = (uint)pbVar7;
    }
    if (pbVar10 < pbVar7) {
      param_1[0x2a] = (uint)(pbVar10 + 1);
      uVar8 = (uint)*pbVar10;
      pbVar10 = pbVar10 + 1;
    }
    else if (param_1[8] == 0) {
      uVar8 = 0;
    }
    else {
      iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
      if (iVar3 == 0) {
        uVar8 = 0;
        pbVar7 = (byte *)((int)param_1 + 0x29);
        *(undefined1 *)(param_1 + 10) = 0;
        param_1[8] = 0;
      }
      else {
        uVar8 = (uint)(byte)param_1[10];
        pbVar7 = (byte *)((int)(param_1 + 10) + iVar3);
      }
      pbVar10 = (byte *)((int)param_1 + 0x29);
      param_1[0x2a] = (uint)pbVar10;
      param_1[0x2b] = (uint)pbVar7;
    }
    param_1[1] = uVar6 | uVar8 << 8;
    if (pbVar7 <= pbVar10) goto LAB_00570380;
LAB_00570220:
    pbVar11 = pbVar10 + 1;
    param_1[0x2a] = (uint)pbVar11;
    uVar6 = (uint)*pbVar10;
    pbVar10 = pbVar11;
    if (pbVar11 < pbVar7) goto LAB_005703e6;
LAB_005703a4:
    if (param_1[8] != 0) {
      iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
      if (iVar3 == 0) {
        uVar8 = 0;
        pbVar7 = (byte *)((int)param_1 + 0x29);
        *(undefined1 *)(param_1 + 10) = 0;
        param_1[8] = 0;
      }
      else {
        uVar8 = (uint)(byte)param_1[10];
        pbVar7 = (byte *)((int)(param_1 + 10) + iVar3);
      }
      pbVar10 = (byte *)((int)param_1 + 0x29);
      param_1[0x2a] = (uint)pbVar10;
      param_1[0x2b] = (uint)pbVar7;
      uVar6 = uVar6 | uVar8 << 8;
    }
  }
  else {
    if ((uVar2 != 0x38) && (uVar2 != 0x6c && uVar2 != 0x7c)) {
LAB_00570238:
      DAT_006ed548 = "unknown BMP";
      return 0;
    }
LAB_00570206:
    uVar6 = FUN_0056ff00(param_1);
    *param_1 = uVar6;
    uVar6 = FUN_0056ff00(param_1);
    pbVar10 = (byte *)param_1[0x2a];
    pbVar7 = (byte *)param_1[0x2b];
    param_1[1] = uVar6;
    if (pbVar10 < pbVar7) goto LAB_00570220;
LAB_00570380:
    if (param_1[8] != 0) {
      iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
      if (iVar3 == 0) {
        uVar6 = 0;
        pbVar7 = (byte *)((int)param_1 + 0x29);
        *(undefined1 *)(param_1 + 10) = 0;
        param_1[8] = 0;
      }
      else {
        uVar6 = (uint)(byte)param_1[10];
        pbVar7 = (byte *)((int)(param_1 + 10) + iVar3);
      }
      pbVar10 = (byte *)((int)param_1 + 0x29);
      param_1[0x2a] = (uint)pbVar10;
      param_1[0x2b] = (uint)pbVar7;
      pbVar11 = pbVar10;
      if (pbVar10 < pbVar7) goto LAB_005703e6;
      goto LAB_005703a4;
    }
    uVar6 = 0;
    pbVar11 = pbVar10;
    if (pbVar7 <= pbVar10) goto LAB_005703a4;
LAB_005703e6:
    pbVar10 = pbVar11 + 1;
    param_1[0x2a] = (uint)pbVar10;
    uVar6 = uVar6 | (uint)*pbVar11 << 8;
  }
  if (uVar6 != 1) goto LAB_00570620;
  if (pbVar10 < pbVar7) {
    param_1[0x2a] = (uint)(pbVar10 + 1);
    uVar6 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  }
  else if (param_1[8] == 0) {
    uVar6 = 0;
  }
  else {
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      uVar6 = 0;
      pbVar7 = (byte *)((int)param_1 + 0x29);
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
    }
    else {
      uVar6 = (uint)(byte)param_1[10];
      pbVar7 = (byte *)((int)(param_1 + 10) + iVar3);
    }
    pbVar10 = (byte *)((int)param_1 + 0x29);
    param_1[0x2a] = (uint)pbVar10;
    param_1[0x2b] = (uint)pbVar7;
  }
  if (pbVar10 < pbVar7) {
    param_1[0x2a] = (uint)(pbVar10 + 1);
    uVar8 = (uint)*pbVar10;
  }
  else if (param_1[8] == 0) {
    uVar8 = 0;
  }
  else {
    iVar3 = (*(code *)param_1[4])(param_1[7],param_1 + 10,param_1[9]);
    if (iVar3 == 0) {
      uVar8 = 0;
      pbVar10 = (byte *)((int)param_1 + 0x29);
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[8] = 0;
    }
    else {
      uVar8 = (uint)(byte)param_1[10];
      pbVar10 = (byte *)(iVar3 + (int)(param_1 + 10));
    }
    param_1[0x2a] = (int)param_1 + 0x29;
    param_1[0x2b] = (uint)pbVar10;
  }
  uVar6 = uVar6 | uVar8 << 8;
  *param_2 = uVar6;
  if (uVar6 == 1) {
    DAT_006ed548 = "monochrome";
    return 0;
  }
  if (uVar2 != 0xc) {
    iVar3 = FUN_0056ff00(param_1);
    if (iVar3 - 1U < 2) {
      DAT_006ed548 = "BMP RLE";
      return 0;
    }
    FUN_0056ff00(param_1);
    FUN_0056ff00(param_1);
    FUN_0056ff00(param_1);
    FUN_0056ff00(param_1);
    FUN_0056ff00(param_1);
    if ((uVar2 & 0xffffffef) == 0x6c) {
      uVar6 = FUN_0056ff00(param_1);
      param_2[3] = uVar6;
      uVar6 = FUN_0056ff00(param_1);
      param_2[4] = uVar6;
      uVar6 = FUN_0056ff00(param_1);
      param_2[5] = uVar6;
      uVar6 = FUN_0056ff00(param_1);
      param_2[6] = uVar6;
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      FUN_0056ff00(param_1);
      if (uVar2 == 0x7c) {
        FUN_0056ff00(param_1);
        FUN_0056ff00(param_1);
        FUN_0056ff00(param_1);
        FUN_0056ff00(param_1);
      }
    }
    else {
      if ((uVar2 & 0xffffffef) != 0x28) goto LAB_00570620;
      if (uVar2 == 0x38) {
        FUN_0056ff00(param_1);
        FUN_0056ff00(param_1);
        FUN_0056ff00(param_1);
        FUN_0056ff00(param_1);
      }
      uVar2 = *param_2;
      if (uVar2 == 0x20 || uVar2 == 0x10) {
        if (iVar3 == 3) {
          uVar2 = FUN_0056ff00(param_1);
          param_2[3] = uVar2;
          uVar2 = FUN_0056ff00(param_1);
          param_2[4] = uVar2;
          uVar2 = FUN_0056ff00(param_1);
          param_2[5] = uVar2;
          if ((param_2[3] == param_2[4]) && (param_2[4] == uVar2)) goto LAB_00570620;
        }
        else {
          if (iVar3 != 0) {
LAB_00570620:
            DAT_006ed548 = "bad BMP";
            return 0;
          }
          if (uVar2 == 0x20) {
            param_2[7] = 0;
            puVar12[0] = 0xff0000;
            puVar12[1] = 0xff00;
            param_2[5] = 0xff;
            param_2[6] = 0xff000000;
          }
          else {
            param_2[5] = 0x1f;
            param_2[3] = 0x7c00;
            param_2[4] = 0x3e0;
          }
        }
      }
    }
  }
  return 1;
}


// ==== 00570678  FUN_00570678  size=1272

undefined4 FUN_00570678(int param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  
  pbVar6 = *(byte **)(param_1 + 0xa8);
  pbVar1 = *(byte **)(param_1 + 0xac);
  if (pbVar6 < pbVar1) {
    pbVar8 = pbVar6 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar8;
    bVar4 = *pbVar6;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570858;
    iVar10 = (**(code **)(param_1 + 0x10))
                       (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                        *(undefined4 *)(param_1 + 0x24));
    if (iVar10 == 0) {
      bVar4 = 0;
      pbVar1 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      bVar4 = *(byte *)(param_1 + 0x28);
      pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
    }
    pbVar8 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar8;
    *(byte **)(param_1 + 0xac) = pbVar1;
  }
  if (bVar4 == 0x47) {
    if (pbVar8 < pbVar1) {
      pbVar6 = pbVar8 + 1;
      *(byte **)(param_1 + 0xa8) = pbVar6;
      bVar4 = *pbVar8;
    }
    else {
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570858;
      iVar10 = (**(code **)(param_1 + 0x10))
                         (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                          *(undefined4 *)(param_1 + 0x24));
      if (iVar10 == 0) {
        bVar4 = 0;
        pbVar1 = (byte *)(param_1 + 0x29);
        *(undefined1 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      else {
        bVar4 = *(byte *)(param_1 + 0x28);
        pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
      }
      pbVar6 = (byte *)(param_1 + 0x29);
      *(byte **)(param_1 + 0xa8) = pbVar6;
      *(byte **)(param_1 + 0xac) = pbVar1;
    }
    if (bVar4 == 0x49) {
      if (pbVar6 < pbVar1) {
        pbVar8 = pbVar6 + 1;
        *(byte **)(param_1 + 0xa8) = pbVar8;
        bVar4 = *pbVar6;
      }
      else {
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570858;
        iVar10 = (**(code **)(param_1 + 0x10))
                           (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                            *(undefined4 *)(param_1 + 0x24));
        if (iVar10 == 0) {
          bVar4 = 0;
          pbVar1 = (byte *)(param_1 + 0x29);
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        else {
          bVar4 = *(byte *)(param_1 + 0x28);
          pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
        }
        pbVar8 = (byte *)(param_1 + 0x29);
        *(byte **)(param_1 + 0xa8) = pbVar8;
        *(byte **)(param_1 + 0xac) = pbVar1;
      }
      if (bVar4 == 0x46) {
        if (pbVar8 < pbVar1) {
          pbVar6 = pbVar8 + 1;
          *(byte **)(param_1 + 0xa8) = pbVar6;
          bVar4 = *pbVar8;
        }
        else {
          if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570858;
          iVar10 = (**(code **)(param_1 + 0x10))
                             (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                              *(undefined4 *)(param_1 + 0x24));
          if (iVar10 == 0) {
            bVar4 = 0;
            pbVar1 = (byte *)(param_1 + 0x29);
            *(undefined1 *)(param_1 + 0x28) = 0;
            *(undefined4 *)(param_1 + 0x20) = 0;
          }
          else {
            bVar4 = *(byte *)(param_1 + 0x28);
            pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
          }
          pbVar6 = (byte *)(param_1 + 0x29);
          *(byte **)(param_1 + 0xa8) = pbVar6;
          *(byte **)(param_1 + 0xac) = pbVar1;
        }
        if (bVar4 == 0x38) {
          if (pbVar6 < pbVar1) {
            pbVar8 = pbVar6 + 1;
            *(byte **)(param_1 + 0xa8) = pbVar8;
            bVar4 = *pbVar6;
          }
          else {
            if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570858;
            iVar10 = (**(code **)(param_1 + 0x10))
                               (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                *(undefined4 *)(param_1 + 0x24));
            if (iVar10 == 0) {
              bVar4 = 0;
              pbVar1 = (byte *)(param_1 + 0x29);
              *(undefined1 *)(param_1 + 0x28) = 0;
              *(undefined4 *)(param_1 + 0x20) = 0;
            }
            else {
              bVar4 = *(byte *)(param_1 + 0x28);
              pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
            }
            pbVar8 = (byte *)(param_1 + 0x29);
            *(byte **)(param_1 + 0xa8) = pbVar8;
            *(byte **)(param_1 + 0xac) = pbVar1;
          }
          if (bVar4 == 0x37 || bVar4 == 0x39) {
            if (pbVar8 < pbVar1) {
              pbVar6 = pbVar8 + 1;
              *(byte **)(param_1 + 0xa8) = pbVar6;
              bVar4 = *pbVar8;
            }
            else {
              if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570858;
              iVar10 = (**(code **)(param_1 + 0x10))
                                 (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                  *(undefined4 *)(param_1 + 0x24));
              if (iVar10 == 0) {
                bVar4 = 0;
                pbVar1 = (byte *)(param_1 + 0x29);
                *(undefined1 *)(param_1 + 0x28) = 0;
                *(undefined4 *)(param_1 + 0x20) = 0;
              }
              else {
                bVar4 = *(byte *)(param_1 + 0x28);
                pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
              }
              pbVar6 = (byte *)(param_1 + 0x29);
              *(byte **)(param_1 + 0xa8) = pbVar6;
              *(byte **)(param_1 + 0xac) = pbVar1;
            }
            if (bVar4 == 0x61) {
              DAT_006ed548 = &DAT_000c6e64;
              if (pbVar6 < pbVar1) {
                *(byte **)(param_1 + 0xa8) = pbVar6 + 1;
                uVar12 = (uint)*pbVar6;
                pbVar6 = pbVar6 + 1;
              }
              else if (*(int *)(param_1 + 0x20) == 0) {
                uVar12 = 0;
              }
              else {
                iVar10 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                    *(undefined4 *)(param_1 + 0x24));
                if (iVar10 == 0) {
                  uVar12 = 0;
                  pbVar1 = (byte *)(param_1 + 0x29);
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                }
                else {
                  uVar12 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
                }
                pbVar6 = (byte *)(param_1 + 0x29);
                *(byte **)(param_1 + 0xa8) = pbVar6;
                *(byte **)(param_1 + 0xac) = pbVar1;
              }
              if (pbVar6 < pbVar1) {
                *(byte **)(param_1 + 0xa8) = pbVar6 + 1;
                uVar7 = (uint)*pbVar6;
              }
              else if (*(int *)(param_1 + 0x20) == 0) {
                uVar7 = 0;
              }
              else {
                iVar10 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                    *(undefined4 *)(param_1 + 0x24));
                if (iVar10 == 0) {
                  uVar7 = 0;
                  pbVar1 = (byte *)(param_1 + 0x29);
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                }
                else {
                  uVar7 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
                }
                *(int *)(param_1 + 0xa8) = param_1 + 0x29;
                *(byte **)(param_1 + 0xac) = pbVar1;
              }
              *param_2 = uVar12 | uVar7 << 8;
              pbVar1 = *(byte **)(param_1 + 0xa8);
              pbVar6 = *(byte **)(param_1 + 0xac);
              if (pbVar1 < pbVar6) {
                *(byte **)(param_1 + 0xa8) = pbVar1 + 1;
                uVar12 = (uint)*pbVar1;
                pbVar1 = pbVar1 + 1;
              }
              else if (*(int *)(param_1 + 0x20) == 0) {
                uVar12 = 0;
              }
              else {
                iVar10 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                    *(undefined4 *)(param_1 + 0x24));
                if (iVar10 == 0) {
                  uVar12 = 0;
                  pbVar6 = (byte *)(param_1 + 0x29);
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                }
                else {
                  uVar12 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar6 = (byte *)(param_1 + 0x28) + iVar10;
                }
                pbVar1 = (byte *)(param_1 + 0x29);
                *(byte **)(param_1 + 0xa8) = pbVar1;
                *(byte **)(param_1 + 0xac) = pbVar6;
              }
              if (pbVar1 < pbVar6) {
                *(byte **)(param_1 + 0xa8) = pbVar1 + 1;
                uVar7 = (uint)*pbVar1;
              }
              else if (*(int *)(param_1 + 0x20) == 0) {
                uVar7 = 0;
              }
              else {
                iVar10 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                    *(undefined4 *)(param_1 + 0x24));
                if (iVar10 == 0) {
                  uVar7 = 0;
                  pbVar1 = (byte *)(param_1 + 0x29);
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                }
                else {
                  uVar7 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
                }
                *(int *)(param_1 + 0xa8) = param_1 + 0x29;
                *(byte **)(param_1 + 0xac) = pbVar1;
              }
              param_2[1] = uVar12 | uVar7 << 8;
              pbVar1 = *(byte **)(param_1 + 0xa8);
              if (pbVar1 < *(byte **)(param_1 + 0xac)) {
                *(byte **)(param_1 + 0xa8) = pbVar1 + 1;
                uVar12 = (uint)*pbVar1;
              }
              else if (*(int *)(param_1 + 0x20) == 0) {
                uVar12 = 0;
              }
              else {
                iVar10 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                    *(undefined4 *)(param_1 + 0x24));
                if (iVar10 == 0) {
                  uVar12 = 0;
                  pbVar1 = (byte *)(param_1 + 0x29);
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                }
                else {
                  uVar12 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
                }
                *(int *)(param_1 + 0xa8) = param_1 + 0x29;
                *(byte **)(param_1 + 0xac) = pbVar1;
              }
              param_2[4] = uVar12;
              pbVar1 = *(byte **)(param_1 + 0xa8);
              if (pbVar1 < *(byte **)(param_1 + 0xac)) {
                *(byte **)(param_1 + 0xa8) = pbVar1 + 1;
                uVar12 = (uint)*pbVar1;
              }
              else if (*(int *)(param_1 + 0x20) == 0) {
                uVar12 = 0;
              }
              else {
                iVar10 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                    *(undefined4 *)(param_1 + 0x24));
                if (iVar10 == 0) {
                  uVar12 = 0;
                  pbVar1 = (byte *)(param_1 + 0x29);
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                }
                else {
                  uVar12 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
                }
                *(int *)(param_1 + 0xa8) = param_1 + 0x29;
                *(byte **)(param_1 + 0xac) = pbVar1;
              }
              param_2[5] = uVar12;
              pbVar1 = *(byte **)(param_1 + 0xa8);
              if (pbVar1 < *(byte **)(param_1 + 0xac)) {
                *(byte **)(param_1 + 0xa8) = pbVar1 + 1;
                uVar12 = (uint)*pbVar1;
              }
              else if (*(int *)(param_1 + 0x20) == 0) {
                uVar12 = 0;
              }
              else {
                iVar10 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                                    *(undefined4 *)(param_1 + 0x24));
                if (iVar10 == 0) {
                  uVar12 = 0;
                  pbVar1 = (byte *)(param_1 + 0x29);
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                }
                else {
                  uVar12 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar1 = (byte *)(param_1 + 0x28) + iVar10;
                }
                *(int *)(param_1 + 0xa8) = param_1 + 0x29;
                *(byte **)(param_1 + 0xac) = pbVar1;
              }
              param_2[6] = uVar12;
              param_2[7] = 0xffffffff;
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = 4;
              }
              if ((param_4 == 0) && ((int)(param_2[4] << 0x18) < 0)) {
                puVar9 = (undefined1 *)(param_1 + 0x29);
                iVar13 = param_1 + 0x28;
                iVar10 = 2 << (param_2[4] & 7);
                puVar11 = (undefined1 *)((int)param_2 + 0x2b);
                do {
                  puVar2 = *(undefined1 **)(param_1 + 0xa8);
                  if (puVar2 < *(undefined1 **)(param_1 + 0xac)) {
                    *(undefined1 **)(param_1 + 0xa8) = puVar2 + 1;
                    uVar5 = *puVar2;
                  }
                  else if (*(int *)(param_1 + 0x20) == 0) {
                    uVar5 = 0;
                  }
                  else {
                    iVar3 = (**(code **)(param_1 + 0x10))
                                      (*(undefined4 *)(param_1 + 0x1c),iVar13,
                                       *(undefined4 *)(param_1 + 0x24));
                    if (iVar3 == 0) {
                      uVar5 = 0;
                      *(undefined1 *)(param_1 + 0x28) = 0;
                      *(undefined4 *)(param_1 + 0x20) = 0;
                      puVar2 = puVar9;
                    }
                    else {
                      uVar5 = *(undefined1 *)(param_1 + 0x28);
                      puVar2 = (undefined1 *)(param_1 + 0x28) + iVar3;
                    }
                    *(undefined1 **)(param_1 + 0xa8) = puVar9;
                    *(undefined1 **)(param_1 + 0xac) = puVar2;
                  }
                  puVar11[-1] = uVar5;
                  puVar2 = *(undefined1 **)(param_1 + 0xa8);
                  if (puVar2 < *(undefined1 **)(param_1 + 0xac)) {
                    *(undefined1 **)(param_1 + 0xa8) = puVar2 + 1;
                    uVar5 = *puVar2;
                  }
                  else if (*(int *)(param_1 + 0x20) == 0) {
                    uVar5 = 0;
                  }
                  else {
                    iVar3 = (**(code **)(param_1 + 0x10))
                                      (*(undefined4 *)(param_1 + 0x1c),iVar13,
                                       *(undefined4 *)(param_1 + 0x24));
                    if (iVar3 == 0) {
                      uVar5 = 0;
                      *(undefined1 *)(param_1 + 0x28) = 0;
                      *(undefined4 *)(param_1 + 0x20) = 0;
                      puVar2 = puVar9;
                    }
                    else {
                      uVar5 = *(undefined1 *)(param_1 + 0x28);
                      puVar2 = (undefined1 *)(param_1 + 0x28) + iVar3;
                    }
                    *(undefined1 **)(param_1 + 0xa8) = puVar9;
                    *(undefined1 **)(param_1 + 0xac) = puVar2;
                  }
                  puVar11[-2] = uVar5;
                  puVar2 = *(undefined1 **)(param_1 + 0xa8);
                  if (puVar2 < *(undefined1 **)(param_1 + 0xac)) {
                    *(undefined1 **)(param_1 + 0xa8) = puVar2 + 1;
                    uVar5 = *puVar2;
                  }
                  else if (*(int *)(param_1 + 0x20) == 0) {
                    uVar5 = 0;
                  }
                  else {
                    iVar3 = (**(code **)(param_1 + 0x10))
                                      (*(undefined4 *)(param_1 + 0x1c),iVar13,
                                       *(undefined4 *)(param_1 + 0x24));
                    if (iVar3 == 0) {
                      uVar5 = 0;
                      *(undefined1 *)(param_1 + 0x28) = 0;
                      *(undefined4 *)(param_1 + 0x20) = 0;
                      puVar2 = puVar9;
                    }
                    else {
                      uVar5 = *(undefined1 *)(param_1 + 0x28);
                      puVar2 = (undefined1 *)(param_1 + 0x28) + iVar3;
                    }
                    *(undefined1 **)(param_1 + 0xa8) = puVar9;
                    *(undefined1 **)(param_1 + 0xac) = puVar2;
                  }
                  *puVar11 = 0xff;
                  iVar10 = iVar10 + -1;
                  puVar11[-3] = uVar5;
                  puVar11 = puVar11 + 4;
                } while (iVar10 != 0);
                return 1;
              }
              return 1;
            }
          }
        }
      }
    }
  }
LAB_00570858:
  DAT_006ed548 = "not GIF";
  return 0;
}


// ==== 00570b80  FUN_00570b80  size=148

void FUN_00570b80(int param_1,int param_2)

{
  short sVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_1 + param_2 * 4;
  sVar1 = *(short *)(iVar6 + 0x828);
  if (-1 < sVar1) {
    FUN_00570b80(param_1,sVar1);
  }
  if (*(int *)(param_1 + 0x484c) < *(int *)(param_1 + 0x4844)) {
    iVar3 = *(int *)(param_1 + 0x4848);
    puVar2 = (undefined1 *)(*(int *)(param_1 + 0x4828) + (uint)*(byte *)(iVar6 + 0x82b) * 4);
    if (0x7fffffff < (uint)(int)(char)puVar2[3]) {
      puVar4 = (undefined1 *)(iVar3 + *(int *)(param_1 + 0x484c) + *(int *)(param_1 + 8));
      *puVar4 = puVar2[2];
      puVar4[1] = puVar2[1];
      puVar4[2] = *puVar2;
      puVar4[3] = puVar2[3];
      iVar3 = *(int *)(param_1 + 0x4848);
    }
    *(int *)(param_1 + 0x4848) = iVar3 + 4;
    if (*(int *)(param_1 + 0x4840) <= iVar3 + 4) {
      iVar6 = *(int *)(param_1 + 0x4830) + *(int *)(param_1 + 0x484c);
      *(undefined4 *)(param_1 + 0x4848) = *(undefined4 *)(param_1 + 0x4838);
      *(int *)(param_1 + 0x484c) = iVar6;
      if (iVar6 < *(int *)(param_1 + 0x4844)) {
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x482c);
      do {
        if ((int)uVar5 < 1) {
          return;
        }
        iVar6 = *(int *)(param_1 + 0x4850) << (uVar5 & 0xff);
        *(uint *)(param_1 + 0x482c) = uVar5 - 1;
        *(int *)(param_1 + 0x4830) = iVar6;
        iVar6 = *(int *)(param_1 + 0x483c) + (iVar6 >> 1);
        *(int *)(param_1 + 0x484c) = iVar6;
        uVar5 = uVar5 - 1;
      } while (*(int *)(param_1 + 0x4844) <= iVar6);
    }
  }
  return;
}


// ==== 00570c14  FUN_00570c14  size=336

bool FUN_00570c14(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar4 = *(char **)(param_1 + 0xa8);
  pcVar1 = *(char **)(param_1 + 0xac);
  pcVar7 = (char *)(param_1 + 0x29);
  iVar6 = param_1 + 0x28;
  if (pcVar4 < pcVar1) {
    *(char **)(param_1 + 0xa8) = pcVar4 + 1;
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar3 != *param_2) {
      return false;
    }
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    if (*param_2 != '\0') {
      return false;
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      cVar3 = '\0';
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      pcVar1 = pcVar7;
    }
    else {
      cVar3 = *(char *)(param_1 + 0x28);
      pcVar1 = (char *)(param_1 + 0x28) + iVar2;
    }
    *(char **)(param_1 + 0xa8) = pcVar7;
    *(char **)(param_1 + 0xac) = pcVar1;
    pcVar4 = pcVar7;
    if (cVar3 != *param_2) {
      return false;
    }
  }
  if (pcVar4 < pcVar1) {
    *(char **)(param_1 + 0xa8) = pcVar4 + 1;
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar3 != param_2[1]) {
      return false;
    }
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    if (param_2[1] != '\0') {
      return false;
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      cVar3 = '\0';
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      pcVar1 = pcVar7;
    }
    else {
      cVar3 = *(char *)(param_1 + 0x28);
      pcVar1 = (char *)(param_1 + 0x28) + iVar2;
    }
    *(char **)(param_1 + 0xa8) = pcVar7;
    *(char **)(param_1 + 0xac) = pcVar1;
    pcVar4 = pcVar7;
    if (cVar3 != param_2[1]) {
      return false;
    }
  }
  if (pcVar4 < pcVar1) {
    pcVar5 = pcVar4 + 1;
    *(char **)(param_1 + 0xa8) = pcVar5;
    if (*pcVar4 == param_2[2]) goto LAB_00570d1c;
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    pcVar5 = pcVar4;
    if (param_2[2] == '\0') goto LAB_00570d1c;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      cVar3 = '\0';
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      pcVar1 = pcVar7;
    }
    else {
      cVar3 = *(char *)(param_1 + 0x28);
      pcVar1 = (char *)(param_1 + 0x28) + iVar2;
    }
    *(char **)(param_1 + 0xa8) = pcVar7;
    *(char **)(param_1 + 0xac) = pcVar1;
    pcVar5 = pcVar7;
    if (cVar3 == param_2[2]) {
LAB_00570d1c:
      if (pcVar5 < pcVar1) {
        *(char **)(param_1 + 0xa8) = pcVar5 + 1;
        cVar3 = *pcVar5;
      }
      else if (*(int *)(param_1 + 0x20) == 0) {
        cVar3 = '\0';
      }
      else {
        iVar6 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
        if (iVar6 == 0) {
          cVar3 = '\0';
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          pcVar1 = pcVar7;
        }
        else {
          cVar3 = *(char *)(param_1 + 0x28);
          pcVar1 = (char *)(param_1 + 0x28) + iVar6;
        }
        *(char **)(param_1 + 0xa8) = pcVar7;
        *(char **)(param_1 + 0xac) = pcVar1;
      }
      return cVar3 == param_2[3];
    }
  }
  return false;
}


// ==== 00570d64  FUN_00570d64  size=452

undefined1 * FUN_00570d64(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  
  puVar6 = (undefined1 *)(param_1 + 0x29);
  iVar5 = param_1 + 0x28;
  if (param_2 << 0x18 < 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_00570d8e:
      puVar2 = *(undefined1 **)(param_1 + 0xa8);
      if (*(undefined1 **)(param_1 + 0xac) <= puVar2) goto LAB_00570ec6;
      if (*(undefined1 **)(param_1 + 0xac) <= puVar2) goto LAB_00570dae;
LAB_00570d9c:
      *(undefined1 **)(param_1 + 0xa8) = puVar2 + 1;
      uVar3 = *puVar2;
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570ec6;
        goto LAB_00570d8e;
      }
      puVar2 = *(undefined1 **)(param_1 + 0xa8);
      if (puVar2 < *(undefined1 **)(param_1 + 0xac)) goto LAB_00570d9c;
LAB_00570dae:
      if (*(int *)(param_1 + 0x20) == 0) {
        uVar3 = 0;
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),iVar5,*(undefined4 *)(param_1 + 0x24));
        if (iVar1 == 0) {
          uVar3 = 0;
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          puVar2 = puVar6;
        }
        else {
          uVar3 = *(undefined1 *)(param_1 + 0x28);
          puVar2 = (undefined1 *)(param_1 + 0x28) + iVar1;
        }
        *(undefined1 **)(param_1 + 0xa8) = puVar6;
        *(undefined1 **)(param_1 + 0xac) = puVar2;
      }
    }
    *param_3 = uVar3;
  }
  if (param_2 << 0x19 < 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_00570df2:
      puVar2 = *(undefined1 **)(param_1 + 0xa8);
      if (*(undefined1 **)(param_1 + 0xac) <= puVar2) goto LAB_00570ec6;
      if (*(undefined1 **)(param_1 + 0xac) <= puVar2) goto LAB_00570e10;
LAB_00570dfe:
      *(undefined1 **)(param_1 + 0xa8) = puVar2 + 1;
      uVar3 = *puVar2;
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570ec6;
        goto LAB_00570df2;
      }
      puVar2 = *(undefined1 **)(param_1 + 0xa8);
      if (puVar2 < *(undefined1 **)(param_1 + 0xac)) goto LAB_00570dfe;
LAB_00570e10:
      if (*(int *)(param_1 + 0x20) == 0) {
        uVar3 = 0;
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),iVar5,*(undefined4 *)(param_1 + 0x24));
        if (iVar1 == 0) {
          uVar3 = 0;
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          puVar2 = puVar6;
        }
        else {
          uVar3 = *(undefined1 *)(param_1 + 0x28);
          puVar2 = (undefined1 *)(param_1 + 0x28) + iVar1;
        }
        *(undefined1 **)(param_1 + 0xa8) = puVar6;
        *(undefined1 **)(param_1 + 0xac) = puVar2;
      }
    }
    param_3[1] = uVar3;
  }
  if (param_2 << 0x1a < 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_00570e52:
      puVar2 = *(undefined1 **)(param_1 + 0xa8);
      if (*(undefined1 **)(param_1 + 0xac) <= puVar2) goto LAB_00570ec6;
      if (*(undefined1 **)(param_1 + 0xac) <= puVar2) goto LAB_00570e70;
LAB_00570e5e:
      *(undefined1 **)(param_1 + 0xa8) = puVar2 + 1;
      uVar3 = *puVar2;
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570ec6;
        goto LAB_00570e52;
      }
      puVar2 = *(undefined1 **)(param_1 + 0xa8);
      if (puVar2 < *(undefined1 **)(param_1 + 0xac)) goto LAB_00570e5e;
LAB_00570e70:
      if (*(int *)(param_1 + 0x20) == 0) {
        uVar3 = 0;
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),iVar5,*(undefined4 *)(param_1 + 0x24));
        if (iVar1 == 0) {
          uVar3 = 0;
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          puVar2 = puVar6;
        }
        else {
          uVar3 = *(undefined1 *)(param_1 + 0x28);
          puVar2 = (undefined1 *)(param_1 + 0x28) + iVar1;
        }
        *(undefined1 **)(param_1 + 0xa8) = puVar6;
        *(undefined1 **)(param_1 + 0xac) = puVar2;
      }
    }
    param_3[2] = uVar3;
  }
  if (-1 < param_2 << 0x1b) {
    return param_3;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
    if (iVar1 == 0) {
      puVar2 = *(undefined1 **)(param_1 + 0xa8);
      puVar4 = *(undefined1 **)(param_1 + 0xac);
      goto LAB_00570ed0;
    }
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570ec6;
  }
  puVar2 = *(undefined1 **)(param_1 + 0xa8);
  puVar4 = *(undefined1 **)(param_1 + 0xac);
  if (puVar4 <= puVar2) {
LAB_00570ec6:
    DAT_006ed548 = "bad file";
    return (undefined1 *)0x0;
  }
LAB_00570ed0:
  if (puVar2 < puVar4) {
    *(undefined1 **)(param_1 + 0xa8) = puVar2 + 1;
    param_3[3] = *puVar2;
    return param_3;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    param_3[3] = 0;
    return param_3;
  }
  iVar5 = (**(code **)(param_1 + 0x10))
                    (*(undefined4 *)(param_1 + 0x1c),iVar5,*(undefined4 *)(param_1 + 0x24));
  if (iVar5 == 0) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 **)(param_1 + 0xa8) = puVar6;
    *(undefined1 **)(param_1 + 0xac) = puVar6;
    param_3[3] = 0;
    return param_3;
  }
  *(undefined1 **)(param_1 + 0xa8) = puVar6;
  *(undefined1 **)(param_1 + 0xac) = (undefined1 *)(param_1 + 0x28) + iVar5;
  param_3[3] = *(undefined1 *)(param_1 + 0x28);
  return param_3;
}


// ==== 00570f30  FUN_00570f30  size=702

undefined4 FUN_00570f30(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  byte local_21;
  
  pbVar6 = *(byte **)(param_1 + 0xb0);
  pbVar1 = *(byte **)(param_1 + 0xb4);
  *(byte **)(param_1 + 0xa8) = pbVar6;
  *(byte **)(param_1 + 0xac) = pbVar1;
  if (pbVar6 < pbVar1) {
    pbVar4 = pbVar6 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar4;
    bVar7 = *pbVar6;
joined_r0x00570f7a:
    if (pbVar4 < pbVar1) goto LAB_00570fb0;
LAB_00570f7c:
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_00570ffa;
    iVar8 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar8 == 0) {
      uVar5 = 0;
      pbVar1 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      uVar5 = (uint)*(byte *)(param_1 + 0x28);
      pbVar1 = (byte *)(param_1 + 0x28) + iVar8;
    }
    *(int *)(param_1 + 0xa8) = param_1 + 0x29;
    *(byte **)(param_1 + 0xac) = pbVar1;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      bVar7 = 0;
      pbVar4 = pbVar6;
      goto joined_r0x00570f7a;
    }
    iVar8 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar8 == 0) {
      bVar7 = 0;
      pbVar1 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      bVar7 = *(byte *)(param_1 + 0x28);
      pbVar1 = (byte *)(param_1 + 0x28) + iVar8;
    }
    pbVar4 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar4;
    *(byte **)(param_1 + 0xac) = pbVar1;
    if (pbVar1 <= pbVar4) goto LAB_00570f7c;
LAB_00570fb0:
    *(byte **)(param_1 + 0xa8) = pbVar4 + 1;
    uVar5 = (uint)*pbVar4;
  }
  if ((bVar7 == 0x50) && (uVar5 - 0x35 < 2)) {
    uVar2 = 1;
    if (uVar5 == 0x36) {
      uVar2 = 3;
    }
    *param_4 = uVar2;
    pbVar1 = *(byte **)(param_1 + 0xa8);
    if (pbVar1 < *(byte **)(param_1 + 0xac)) {
      *(byte **)(param_1 + 0xa8) = pbVar1 + 1;
      local_21 = *pbVar1;
    }
    else if (*(int *)(param_1 + 0x20) == 0) {
      local_21 = 0;
    }
    else {
      iVar8 = (**(code **)(param_1 + 0x10))
                        (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                         *(undefined4 *)(param_1 + 0x24));
      if (iVar8 == 0) {
        local_21 = 0;
        pbVar1 = (byte *)(param_1 + 0x29);
        *(undefined1 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      else {
        local_21 = *(byte *)(param_1 + 0x28);
        pbVar1 = (byte *)(param_1 + 0x28) + iVar8;
      }
      *(int *)(param_1 + 0xa8) = param_1 + 0x29;
      *(byte **)(param_1 + 0xac) = pbVar1;
    }
    FUN_005711f8(param_1,&local_21);
    uVar5 = (uint)local_21;
    pbVar1 = (byte *)(param_1 + 0x29);
    iVar9 = param_1 + 0x28;
    iVar8 = 0;
LAB_00571064:
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_00571074:
      if (*(uint *)(param_1 + 0xac) <= *(uint *)(param_1 + 0xa8)) goto LAB_005710c6;
    }
    else {
      iVar3 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
      if (iVar3 != 0) {
        if (*(int *)(param_1 + 0x20) != 0) goto LAB_00571074;
LAB_005710c6:
        *param_2 = iVar8;
        local_21 = (byte)uVar5;
        FUN_005711f8(param_1,&local_21);
        uVar5 = (uint)local_21;
        iVar8 = 0;
LAB_005710e8:
        if (*(int *)(param_1 + 0x10) == 0) {
LAB_005710f8:
          if (*(uint *)(param_1 + 0xac) <= *(uint *)(param_1 + 0xa8)) goto LAB_0057114a;
        }
        else {
          iVar3 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
          if (iVar3 != 0) {
            if (*(int *)(param_1 + 0x20) != 0) goto LAB_005710f8;
LAB_0057114a:
            *param_3 = iVar8;
            local_21 = (byte)uVar5;
            FUN_005711f8(param_1,&local_21);
            uVar5 = (uint)local_21;
            iVar8 = 0;
            do {
              if (*(int *)(param_1 + 0x10) == 0) {
LAB_0057117c:
                if (*(uint *)(param_1 + 0xac) <= *(uint *)(param_1 + 0xa8)) goto LAB_005711ce;
              }
              else {
                iVar3 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
                if (iVar3 != 0) {
                  if (*(int *)(param_1 + 0x20) != 0) goto LAB_0057117c;
LAB_005711ce:
                  if (0xff < iVar8) {
                    DAT_006ed548 = "max value > 255";
                    return 0;
                  }
                  return 1;
                }
              }
              if (9 < uVar5 - 0x30) goto LAB_005711ce;
              pbVar6 = *(byte **)(param_1 + 0xa8);
              iVar8 = uVar5 + iVar8 * 10 + -0x30;
              if (pbVar6 < *(byte **)(param_1 + 0xac)) {
                *(byte **)(param_1 + 0xa8) = pbVar6 + 1;
                uVar5 = (uint)*pbVar6;
              }
              else {
                uVar5 = 0;
                if (*(int *)(param_1 + 0x20) != 0) {
                  iVar3 = (**(code **)(param_1 + 0x10))
                                    (*(undefined4 *)(param_1 + 0x1c),iVar9,
                                     *(undefined4 *)(param_1 + 0x24));
                  if (iVar3 == 0) {
                    uVar5 = 0;
                    *(undefined1 *)(param_1 + 0x28) = 0;
                    *(undefined4 *)(param_1 + 0x20) = 0;
                    pbVar6 = pbVar1;
                  }
                  else {
                    uVar5 = (uint)*(byte *)(param_1 + 0x28);
                    pbVar6 = (byte *)(param_1 + 0x28) + iVar3;
                  }
                  *(byte **)(param_1 + 0xa8) = pbVar1;
                  *(byte **)(param_1 + 0xac) = pbVar6;
                }
              }
            } while( true );
          }
        }
        if (9 < uVar5 - 0x30) goto LAB_0057114a;
        pbVar6 = *(byte **)(param_1 + 0xa8);
        iVar8 = uVar5 + iVar8 * 10 + -0x30;
        if (pbVar6 < *(byte **)(param_1 + 0xac)) {
          *(byte **)(param_1 + 0xa8) = pbVar6 + 1;
          uVar5 = (uint)*pbVar6;
        }
        else {
          uVar5 = 0;
          if (*(int *)(param_1 + 0x20) != 0) {
            iVar3 = (**(code **)(param_1 + 0x10))
                              (*(undefined4 *)(param_1 + 0x1c),iVar9,*(undefined4 *)(param_1 + 0x24)
                              );
            if (iVar3 == 0) {
              uVar5 = 0;
              *(undefined1 *)(param_1 + 0x28) = 0;
              *(undefined4 *)(param_1 + 0x20) = 0;
              pbVar6 = pbVar1;
            }
            else {
              uVar5 = (uint)*(byte *)(param_1 + 0x28);
              pbVar6 = (byte *)(param_1 + 0x28) + iVar3;
            }
            *(byte **)(param_1 + 0xa8) = pbVar1;
            *(byte **)(param_1 + 0xac) = pbVar6;
          }
        }
        goto LAB_005710e8;
      }
    }
    if (9 < uVar5 - 0x30) goto LAB_005710c6;
    pbVar6 = *(byte **)(param_1 + 0xa8);
    iVar8 = uVar5 + iVar8 * 10 + -0x30;
    if (pbVar6 < *(byte **)(param_1 + 0xac)) {
      *(byte **)(param_1 + 0xa8) = pbVar6 + 1;
      uVar5 = (uint)*pbVar6;
    }
    else {
      uVar5 = 0;
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar3 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),iVar9,*(undefined4 *)(param_1 + 0x24));
        if (iVar3 == 0) {
          uVar5 = 0;
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          pbVar6 = pbVar1;
        }
        else {
          uVar5 = (uint)*(byte *)(param_1 + 0x28);
          pbVar6 = (byte *)(param_1 + 0x28) + iVar3;
        }
        *(byte **)(param_1 + 0xa8) = pbVar1;
        *(byte **)(param_1 + 0xac) = pbVar6;
      }
    }
    goto LAB_00571064;
  }
LAB_00570ffa:
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xb4);
  return 0;
}


// ==== 005711f8  FUN_005711f8  size=88

void FUN_005711f8(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  while( true ) {
    while ((iVar2 = FUN_0056c2c0(param_1), iVar2 == 0 && ((*param_2 - 9 < 5 || (*param_2 == 0x20))))
          ) {
      bVar1 = FUN_0056c2ea(param_1);
      *param_2 = bVar1;
    }
    uVar3 = FUN_0056c2c0(param_1);
    bVar4 = uVar3 != 0;
    if (!bVar4) {
      uVar3 = (uint)*param_2;
    }
    if (bVar4 || uVar3 != 0x23) break;
    while ((iVar2 = FUN_0056c2c0(param_1), iVar2 == 0 && (*param_2 != 10 && *param_2 != 0xd))) {
      bVar1 = FUN_0056c2ea(param_1);
      *param_2 = bVar1;
    }
  }
  return;
}


// ==== 00571250  FUN_00571250  size=506

undefined4 FUN_00571250(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  int local_a8 [4];
  int local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int local_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int local_6c;
  undefined4 local_68;
  int aiStack_64 [16];
  
  local_a8[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_a8[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_a8[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78 = 0;
  local_88 = 0;
  local_98 = 0;
  local_a8[0] = 0;
  local_68 = 0;
  iStack_94 = local_a8[1];
  local_90 = local_a8[2];
  local_8c = local_a8[3];
  iStack_84 = local_a8[1];
  local_80 = local_a8[2];
  local_7c = local_a8[3];
  iStack_74 = local_a8[1];
  local_70 = local_a8[2];
  local_6c = local_a8[3];
  FUN_0057a3f4(param_1,0x400);
  pbVar4 = param_2;
  iVar7 = param_3;
  if (param_3 < 1) {
    local_a8[0] = 0;
    local_a8[1] = 0;
  }
  else {
    do {
      iVar7 = iVar7 + -1;
      local_a8[*pbVar4] = local_a8[*pbVar4] + 1;
      pbVar4 = pbVar4 + 1;
    } while (iVar7 != 0);
    if (2 < local_a8[1]) goto LAB_005712d4;
  }
  if ((local_a8[2] < 5) && (local_a8[3] < 9)) {
    bVar15 = SBORROW4(local_98,0x10);
    iVar7 = local_98 + -0x10;
    bVar14 = local_98 == 0x10;
    if (local_98 < 0x11) {
      bVar15 = SBORROW4(iStack_94,0x20);
      iVar7 = iStack_94 + -0x20;
      bVar14 = iStack_94 == 0x20;
    }
    if (bVar14 || iVar7 < 0 != bVar15) {
      bVar15 = SBORROW4(local_90,0x40);
      iVar7 = local_90 + -0x40;
      bVar14 = local_90 == 0x40;
      if (local_90 < 0x41) {
        bVar15 = SBORROW4(local_8c,0x80);
        iVar7 = local_8c + -0x80;
        bVar14 = local_8c == 0x80;
      }
      if (bVar14 || iVar7 < 0 != bVar15) {
        bVar15 = SBORROW4(local_88,0x100);
        iVar7 = local_88 + -0x100;
        bVar14 = local_88 == 0x100;
        if (local_88 < 0x101) {
          bVar15 = SBORROW4(iStack_84,0x200);
          iVar7 = iStack_84 + -0x200;
          bVar14 = iStack_84 == 0x200;
        }
        if (bVar14 || iVar7 < 0 != bVar15) {
          bVar15 = SBORROW4(local_80,0x400);
          iVar7 = local_80 + -0x400;
          bVar14 = local_80 == 0x400;
          if (local_80 < 0x401) {
            bVar15 = SBORROW4(local_7c,0x800);
            iVar7 = local_7c + -0x800;
            bVar14 = local_7c == 0x800;
          }
          if (bVar14 || iVar7 < 0 != bVar15) {
            bVar15 = SBORROW4(local_78,0x1000);
            iVar7 = local_78 + -0x1000;
            bVar14 = local_78 == 0x1000;
            if (local_78 < 0x1001) {
              bVar15 = SBORROW4(iStack_74,0x2000);
              iVar7 = iStack_74 + -0x2000;
              bVar14 = iStack_74 == 0x2000;
            }
            if (bVar14 || iVar7 < 0 != bVar15) {
              bVar15 = SBORROW4(local_70,0x4000);
              iVar7 = local_70 + -0x4000;
              bVar14 = local_70 == 0x4000;
              if (local_70 < 0x4001) {
                bVar15 = SBORROW4(local_6c,0x8000);
                iVar7 = local_6c + -0x8000;
                bVar14 = local_6c == 0x8000;
              }
              if (bVar14 || iVar7 < 0 != bVar15) {
                *(undefined2 *)(param_1 + 0x466) = 0;
                *(undefined2 *)(param_1 + 0x402) = 0;
                aiStack_64[1] = 0;
                if (local_a8[1] < 3) {
                  iVar11 = param_1 + 0x468;
                  uVar13 = 0xf;
                  iVar8 = 0;
                  iVar10 = 0;
                  uVar6 = 0;
                  iVar7 = local_a8[1];
                  do {
                    *(int *)(iVar11 + uVar6 * 4 + -0x44) = iVar7 << (uVar13 & 0xff);
                    if (uVar6 == 0xe) {
                      *(undefined4 *)(param_1 + 0x460) = 0x10000;
                      if (0 < param_3) {
                        iVar7 = 0;
                        do {
                          bVar1 = param_2[iVar7];
                          uVar6 = (uint)bVar1;
                          if (uVar6 != 0) {
                            iVar8 = param_1 + uVar6 * 2;
                            iVar10 = aiStack_64[uVar6];
                            iVar8 = (uint)*(ushort *)(iVar8 + 0x464) +
                                    (iVar10 - (uint)*(ushort *)(iVar8 + 0x400));
                            *(byte *)(param_1 + iVar8 + 0x484) = bVar1;
                            *(ushort *)(param_1 + iVar8 * 2 + 0x5a4) = (ushort)iVar7;
                            if (uVar6 < 10) {
                              bVar2 = (byte)iVar10;
                              bVar3 = (byte)((uint)iVar10 >> 8);
                              uVar13 = (((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1
                                                          | bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1)
                                                         << 1 | bVar2 >> 4 & 1) << 1 |
                                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 |
                                                     bVar2 >> 7) << 0x18 |
                                        (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                         bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1
                                                       | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                                                     | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10)
                                       >> 0x10) >> (0x10 - uVar6 & 0xff);
                              if ((int)uVar13 < 0x200) {
                                do {
                                  *(ushort *)(param_1 + uVar13 * 2) =
                                       (ushort)iVar7 | (ushort)bVar1 << 9;
                                  uVar13 = uVar13 + (1 << uVar6);
                                } while ((int)uVar13 < 0x200);
                              }
                            }
                            aiStack_64[uVar6] = iVar10 + 1;
                          }
                          iVar7 = iVar7 + 1;
                        } while (iVar7 != param_3);
                        return 1;
                      }
                      return 1;
                    }
                    iVar10 = iVar10 + local_a8[1];
                    uVar12 = uVar6 + 1;
                    *(short *)(iVar11 + iVar8) = (short)iVar10;
                    uVar13 = uVar13 - 1;
                    local_a8[1] = local_a8[uVar6 + 2];
                    iVar5 = iVar7 << 1;
                    aiStack_64[uVar6 + 2] = iVar5;
                    iVar9 = iVar11 + iVar8;
                    iVar7 = local_a8[1] + iVar7 * 2;
                    iVar8 = iVar8 + 2;
                    *(short *)(iVar9 + -100) = (short)iVar5;
                    uVar6 = uVar12;
                  } while ((local_a8[1] == 0) || (iVar7 <= 2 << (uVar12 & 0xff)));
                }
                DAT_006ed548 = "bad codelengths";
                return 0;
              }
            }
          }
        }
      }
    }
  }
LAB_005712d4:
  DAT_006ed548 = "bad sizes";
  return 0;
}


// ==== 0057145c  FUN_0057145c  size=200

uint FUN_0057145c(undefined4 *param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  
  uVar6 = param_1[2];
  if ((int)uVar6 < 0x10) {
    uVar12 = uVar6;
    pbVar13 = (byte *)*param_1;
    if ((byte *)*param_1 < (byte *)param_1[1]) {
      do {
        if (pbVar13 < (byte *)param_1[1]) {
          pbVar9 = pbVar13 + 1;
          *param_1 = pbVar9;
          uVar14 = (uint)*pbVar13;
        }
        else {
          uVar14 = 0;
          pbVar9 = pbVar13;
        }
        uVar6 = uVar12 + 8;
        param_1[2] = uVar6;
        param_1[3] = uVar14 << (uVar12 & 0xff) | param_1[3];
        bVar1 = (int)uVar12 < 0x11;
        uVar12 = uVar6;
        pbVar13 = pbVar9;
      } while (bVar1);
    }
    else {
      uVar6 = uVar6 + (0x18 - uVar6 & 0xfffffff8) + 8;
      param_1[2] = uVar6;
    }
  }
  uVar12 = param_1[3];
  uVar3 = *(ushort *)(param_2 + (uVar12 & 0x1ff) * 2);
  if (uVar3 == 0) {
    bVar4 = (byte)uVar12;
    bVar5 = (byte)(uVar12 >> 8);
    uVar14 = ((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                              bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                             bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10) >> 0x10;
    iVar8 = 0;
    puVar11 = (ushort *)(param_2 + 0x412);
    do {
      puVar10 = puVar11;
      iVar7 = iVar8;
      puVar11 = puVar10 + 1;
      iVar8 = iVar7 + 1;
    } while (*(int *)(param_2 + 0x448 + iVar7 * 4) <= (int)uVar14);
    if (iVar8 != 7) {
      uVar2 = puVar10[0x33];
      uVar3 = *puVar11;
      param_1[2] = (uVar6 - iVar8) + -9;
      param_1[3] = uVar12 >> (iVar7 + 10U & 0xff);
      return (uint)*(ushort *)
                    (param_2 + (((uVar14 >> (7U - iVar8 & 0xff)) - (uint)uVar3) + (uint)uVar2) * 2 +
                    0x5a4);
    }
    return 0xffffffff;
  }
  param_1[2] = uVar6 - (uVar3 >> 9);
  param_1[3] = uVar12 >> (uint)(uVar3 >> 9);
  return uVar3 & 0x1ff;
}


// ==== 00571524  FUN_00571524  size=2800

int * FUN_00571524(int param_1,uint param_2,size_t *param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  ushort *puVar3;
  void *__ptr;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  size_t __n;
  int *__src;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  int local_30;
  int local_2c;
  
  if (param_4 < 6) {
    param_4 = 5;
  }
  __ptr = malloc(0x10000);
  puVar4 = malloc(10);
  __src = (int *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 2;
    puVar4[1] = 0;
    __src = puVar4 + 2;
  }
  iVar5 = __src[-1];
  __src[-1] = iVar5 + 1;
  *(undefined1 *)((int)__src + iVar5) = 0x78;
  iVar5 = __src[-2];
  if ((iVar5 <= __src[-1] + 1) && (piVar6 = realloc(__src + -2,iVar5 * 2 + 9), piVar6 != (int *)0x0)
     ) {
    __src = piVar6 + 2;
    *piVar6 = iVar5 * 2 + 1;
  }
  iVar5 = __src[-1];
  __src[-1] = iVar5 + 1;
  *(undefined1 *)((int)__src + iVar5) = 0x5e;
  FUN_0057a3f4(__ptr,0x10000);
  if ((int)param_2 < 4) {
    uVar17 = 3;
    uVar21 = 3;
    uVar14 = 0;
  }
  else {
    uVar21 = 3;
    uVar14 = 0;
    uVar17 = 3;
    do {
      pbVar19 = (byte *)(param_1 + uVar14);
      uVar7 = (uint)CONCAT12(pbVar19[2],*(undefined2 *)(param_1 + uVar14));
      uVar7 = uVar7 ^ uVar7 << 3;
      uVar7 = uVar7 + (uVar7 >> 5);
      uVar7 = uVar7 ^ uVar7 * 0x10;
      uVar7 = uVar7 + (uVar7 >> 0x11);
      uVar7 = uVar7 + (uVar7 >> 6) & 0x3fff;
      piVar6 = *(int **)((int)__ptr + uVar7 * 4);
      if (piVar6 == (int *)0x0) {
        bVar1 = true;
        local_2c = 0;
        local_30 = 3;
        iVar5 = 2;
        piVar8 = (int *)0x0;
LAB_005716dc:
        piVar8 = realloc(piVar8,iVar5 * 4 + 8);
        if (piVar8 != (int *)0x0) {
          if (bVar1) {
            piVar8[1] = 0;
          }
          piVar6 = piVar8 + 2;
          *piVar8 = iVar5;
          *(int **)((int)__ptr + uVar7 * 4) = piVar6;
        }
      }
      else {
        iVar5 = piVar6[-1];
        if (iVar5 < 1) {
          local_30 = 3;
          local_2c = 0;
        }
        else {
          iVar10 = param_2 - uVar14;
          iVar18 = 0x102;
          if (iVar10 - 1U < 0x101) {
            iVar18 = iVar10;
          }
          if (iVar10 < 1) {
            do {
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            local_30 = 3;
            local_2c = 0;
          }
          else {
            local_30 = 3;
            iVar10 = 0;
            local_2c = 0;
            do {
              iVar15 = piVar6[iVar10];
              if ((int)(uVar14 - 0x8000) < iVar15 - param_1) {
                iVar12 = 0;
                do {
                  iVar11 = iVar12;
                  if (*(byte *)(iVar15 + iVar12) != pbVar19[iVar12]) break;
                  iVar12 = iVar12 + 1;
                  iVar11 = iVar18;
                } while (iVar18 != iVar12);
                if (local_30 <= iVar11) {
                  local_30 = iVar11;
                  local_2c = iVar15;
                }
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 != iVar5);
          }
          if (piVar6 == (int *)0x0) {
            piVar8 = (int *)0x0;
            bVar1 = true;
            iVar5 = 2;
            goto LAB_005716dc;
          }
        }
        iVar5 = piVar6[-1];
        if (piVar6[-1] == param_4 << 1) {
          memmove(piVar6,piVar6 + param_4,param_4 << 2);
          piVar6[-1] = param_4;
          iVar5 = param_4;
        }
        if (piVar6[-2] <= iVar5 + 1) {
          bVar1 = false;
          piVar8 = piVar6 + -2;
          iVar5 = *piVar8 * 2 + 1;
          goto LAB_005716dc;
        }
      }
      iVar5 = piVar6[-1];
      piVar6[-1] = iVar5 + 1;
      piVar6[iVar5] = (int)pbVar19;
      if (local_2c == 0) {
LAB_005717c2:
        bVar2 = *pbVar19;
        if (bVar2 < 0x90) {
          uVar7 = bVar2 + 0x30;
          uVar17 = uVar17 | ((uVar7 & 0xff) >> 7 |
                            ((uVar7 >> 4 & 2 |
                             (((uint)(byte)((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 2) + (uVar7 >> 2 & 2)) -
                             ((int)(uVar7 * 0x8000000) >> 0x1f)) * 4) -
                            ((int)(uVar7 * 0x2000000) >> 0x1f)) * 2) << (uVar21 & 0xff);
          if ((int)uVar21 < 0) {
            uVar21 = uVar21 + 8;
LAB_00571c5e:
            local_30 = 1;
            goto LAB_005715ca;
          }
          iVar5 = uVar21 + 0x10;
          do {
            if (__src == (int *)0x0) {
              iVar18 = 2;
LAB_0057184a:
              piVar6 = __src;
              if (__src != (int *)0x0) {
                piVar6 = __src + -2;
              }
              piVar6 = realloc(piVar6,iVar18 + 8);
              if (piVar6 != (int *)0x0) {
                if (__src == (int *)0x0) {
                  piVar6[1] = 0;
                }
                __src = piVar6 + 2;
                *piVar6 = iVar18;
              }
            }
            else if (__src[-2] <= __src[-1] + 1) {
              iVar18 = __src[-2] * 2 + 1;
              goto LAB_0057184a;
            }
            iVar18 = __src[-1];
            iVar5 = iVar5 + -8;
            __src[-1] = iVar18 + 1;
            *(char *)((int)__src + iVar18) = (char)uVar17;
            uVar17 = uVar17 >> 8;
          } while (0xf < iVar5);
        }
        else {
          uVar17 = uVar17 | ((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1) << 1 | (uint)(bVar2 >> 6) | 1) <<
                            (uVar21 & 0xff);
          if ((int)uVar21 < -1) {
            uVar21 = uVar21 + 9;
            goto LAB_00571c5e;
          }
          iVar5 = uVar21 + 0x11;
          do {
            if (__src == (int *)0x0) {
              iVar18 = 2;
LAB_00571a40:
              piVar6 = __src;
              if (__src != (int *)0x0) {
                piVar6 = __src + -2;
              }
              piVar6 = realloc(piVar6,iVar18 + 8);
              if (piVar6 != (int *)0x0) {
                if (__src == (int *)0x0) {
                  piVar6[1] = 0;
                }
                __src = piVar6 + 2;
                *piVar6 = iVar18;
              }
            }
            else if (__src[-2] <= __src[-1] + 1) {
              iVar18 = __src[-2] * 2 + 1;
              goto LAB_00571a40;
            }
            iVar18 = __src[-1];
            iVar5 = iVar5 + -8;
            __src[-1] = iVar18 + 1;
            *(char *)((int)__src + iVar18) = (char)uVar17;
            uVar17 = uVar17 >> 8;
          } while (0xf < iVar5);
        }
        local_30 = 1;
        uVar21 = iVar5 - 8;
      }
      else {
        uVar7 = (uint)*(uint3 *)(pbVar19 + 1);
        uVar7 = uVar7 ^ uVar7 << 3;
        uVar7 = uVar7 + (uVar7 >> 5);
        uVar7 = uVar7 ^ uVar7 * 0x10;
        uVar7 = uVar7 + (uVar7 >> 0x11);
        piVar6 = *(int **)((int)__ptr + (uVar7 + (uVar7 >> 6) & 0x3fff) * 4);
        if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[-1], 0 < iVar5)) {
          iVar10 = ~uVar14 + param_2;
          iVar18 = 0x102;
          if (iVar10 - 1U < 0x101) {
            iVar18 = iVar10;
          }
          if (iVar10 < 1) {
            do {
              if (((int)(uVar14 - 0x7fff) < *piVar6 - param_1) && (local_30 < 0)) goto LAB_005717c2;
              piVar6 = piVar6 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          else {
            iVar10 = 0;
            do {
              if ((int)(uVar14 - 0x7fff) < piVar6[iVar10] - param_1) {
                iVar15 = 0;
                do {
                  iVar12 = iVar15;
                  if (*(byte *)(piVar6[iVar10] + iVar15) != *(byte *)((int)(pbVar19 + 1) + iVar15))
                  break;
                  iVar15 = iVar15 + 1;
                  iVar12 = iVar18;
                } while (iVar18 != iVar15);
                if (local_30 < iVar12) goto LAB_005717c2;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 != iVar5);
          }
        }
        uVar7 = 0;
        puVar3 = &DAT_0019102a;
        uVar20 = 0xfffffff7;
        do {
          uVar16 = uVar20;
          puVar13 = puVar3;
          uVar9 = uVar7;
          uVar7 = uVar9 + 4;
          puVar3 = puVar13 + 1;
          uVar20 = uVar16 + 1;
        } while ((int)(uint)*puVar13 <= local_30);
        if (uVar16 + 9 < 0x17) {
          uVar7 = uVar16 + 10;
          uVar17 = (uVar7 >> 4 & 2 |
                   (((uVar7 & 4 | ((uVar9 - 0x29c & 4) + (uVar7 & 2)) * 4) + (uVar7 >> 2 & 2)) -
                   ((int)(uVar7 * 0x8000000) >> 0x1f)) * 4) - ((int)(uVar7 * 0x2000000) >> 0x1f) <<
                   (uVar21 & 0xff) | uVar17;
          if ((int)uVar21 < 1) {
            uVar21 = uVar21 + 7;
          }
          else {
            iVar5 = uVar21 + 0xf;
            do {
              if (__src == (int *)0x0) {
                iVar18 = 2;
LAB_00571910:
                piVar6 = __src;
                if (__src != (int *)0x0) {
                  piVar6 = __src + -2;
                }
                piVar6 = realloc(piVar6,iVar18 + 8);
                if (piVar6 != (int *)0x0) {
                  if (__src == (int *)0x0) {
                    piVar6[1] = 0;
                  }
                  __src = piVar6 + 2;
                  *piVar6 = iVar18;
                }
              }
              else if (__src[-2] <= __src[-1] + 1) {
                iVar18 = __src[-2] * 2 + 1;
                goto LAB_00571910;
              }
              iVar18 = __src[-1];
              iVar5 = iVar5 + -8;
              __src[-1] = iVar18 + 1;
              *(char *)((int)__src + iVar18) = (char)uVar17;
              uVar17 = uVar17 >> 8;
            } while (0xf < iVar5);
LAB_005719d8:
            uVar21 = iVar5 - 8;
          }
        }
        else {
          uVar20 = uVar16 + 0xb2;
          uVar17 = ((uVar20 & 0xff) >> 7 |
                   ((uVar20 >> 4 & 2 |
                    (((uVar20 & 4 | ((uVar7 & 4) + (uVar20 & 2)) * 4) + (uVar20 >> 2 & 2)) -
                    ((int)(uVar20 * 0x8000000) >> 0x1f)) * 4) - ((int)(uVar20 * 0x2000000) >> 0x1f))
                   * 2) << (uVar21 & 0xff) | uVar17;
          if (-1 < (int)uVar21) {
            iVar5 = uVar21 + 0x10;
            do {
              if (__src == (int *)0x0) {
                iVar18 = 2;
LAB_005719b4:
                piVar6 = __src;
                if (__src != (int *)0x0) {
                  piVar6 = __src + -2;
                }
                piVar6 = realloc(piVar6,iVar18 + 8);
                if (piVar6 != (int *)0x0) {
                  if (__src == (int *)0x0) {
                    piVar6[1] = 0;
                  }
                  __src = piVar6 + 2;
                  *piVar6 = iVar18;
                }
              }
              else if (__src[-2] <= __src[-1] + 1) {
                iVar18 = __src[-2] * 2 + 1;
                goto LAB_005719b4;
              }
              iVar18 = __src[-1];
              iVar5 = iVar5 + -8;
              __src[-1] = iVar18 + 1;
              *(char *)((int)__src + iVar18) = (char)uVar17;
              uVar17 = uVar17 >> 8;
            } while (0xf < iVar5);
            goto LAB_005719d8;
          }
          uVar21 = uVar21 + 8;
        }
        if (uVar16 + 1 < 0x14) {
          uVar17 = uVar17 | local_30 - (uint)puVar13[-1] << (uVar21 & 0xff);
          uVar21 = uVar21 + (byte)(&UNK_0019106d)[uVar16];
          uVar7 = uVar21;
          if (7 < (int)uVar21) {
            do {
              if (__src == (int *)0x0) {
                iVar5 = 2;
LAB_00571ad8:
                piVar6 = __src;
                if (__src != (int *)0x0) {
                  piVar6 = __src + -2;
                }
                piVar6 = realloc(piVar6,iVar5 + 8);
                if (piVar6 != (int *)0x0) {
                  if (__src == (int *)0x0) {
                    piVar6[1] = 0;
                  }
                  __src = piVar6 + 2;
                  *piVar6 = iVar5;
                }
              }
              else if (__src[-2] <= __src[-1] + 1) {
                iVar5 = __src[-2] * 2 + 1;
                goto LAB_00571ad8;
              }
              iVar5 = __src[-1];
              __src[-1] = iVar5 + 1;
              *(char *)((int)__src + iVar5) = (char)uVar17;
              uVar21 = uVar7 - 8;
              uVar17 = uVar17 >> 8;
              bVar1 = 0xf < (int)uVar7;
              uVar7 = uVar21;
            } while (bVar1);
          }
        }
        uVar7 = 0xfffffffc;
        puVar3 = &DAT_00191084;
        iVar5 = 1;
        do {
          iVar18 = iVar5;
          puVar13 = puVar3;
          uVar7 = uVar7 + 4;
          puVar3 = puVar13 + 1;
          iVar5 = iVar18 + 1;
        } while ((int)(uint)*puVar13 <= (int)pbVar19 - local_2c);
        uVar20 = iVar18 - 1;
        uVar17 = ((uVar20 & 4 | ((uVar7 & 4) + (uVar20 & 2)) * 4) + (uVar20 >> 2 & 2)) -
                 ((int)(uVar20 * 0x8000000) >> 0x1f) << (uVar21 & 0xff) | uVar17;
        if ((int)uVar21 < 3) {
          uVar21 = uVar21 + 5;
        }
        else {
          iVar5 = uVar21 + 0xd;
          do {
            iVar10 = iVar5;
            if (__src == (int *)0x0) {
              iVar5 = 2;
LAB_00571b82:
              piVar6 = __src;
              if (__src != (int *)0x0) {
                piVar6 = __src + -2;
              }
              piVar6 = realloc(piVar6,iVar5 + 8);
              if (piVar6 != (int *)0x0) {
                if (__src == (int *)0x0) {
                  piVar6[1] = 0;
                }
                __src = piVar6 + 2;
                *piVar6 = iVar5;
              }
            }
            else if (__src[-2] <= __src[-1] + 1) {
              iVar5 = __src[-2] * 2 + 1;
              goto LAB_00571b82;
            }
            iVar15 = __src[-1];
            iVar5 = iVar10 + -8;
            __src[-1] = iVar15 + 1;
            *(char *)((int)__src + iVar15) = (char)uVar17;
            uVar17 = uVar17 >> 8;
          } while (0xf < iVar5);
          uVar21 = iVar10 - 0x10;
        }
        if (3 < uVar20) {
          uVar17 = uVar17 | ((int)pbVar19 - local_2c) - (uint)puVar13[-1] << (uVar21 & 0xff);
          uVar21 = uVar21 + (byte)(&UNK_001910bf)[iVar18];
          if (7 < (int)uVar21) {
            do {
              if (__src == (int *)0x0) {
                iVar5 = 2;
LAB_00571c32:
                piVar6 = __src;
                if (__src != (int *)0x0) {
                  piVar6 = __src + -2;
                }
                piVar6 = realloc(piVar6,iVar5 + 8);
                if (piVar6 != (int *)0x0) {
                  if (__src == (int *)0x0) {
                    piVar6[1] = 0;
                  }
                  __src = piVar6 + 2;
                  *piVar6 = iVar5;
                }
              }
              else if (__src[-2] <= __src[-1] + 1) {
                iVar5 = __src[-2] * 2 + 1;
                goto LAB_00571c32;
              }
              iVar5 = __src[-1];
              uVar7 = uVar21 - 8;
              __src[-1] = iVar5 + 1;
              *(char *)((int)__src + iVar5) = (char)uVar17;
              uVar17 = uVar17 >> 8;
              bVar1 = 0xf < (int)uVar21;
              uVar21 = uVar7;
            } while (bVar1);
          }
        }
      }
LAB_005715ca:
      uVar14 = uVar14 + local_30;
    } while ((int)uVar14 < (int)(param_2 - 3));
  }
  if ((int)uVar14 < (int)param_2) {
    do {
      bVar2 = *(byte *)(param_1 + uVar14);
      if (bVar2 < 0x90) {
        uVar7 = bVar2 + 0x30;
        uVar17 = uVar17 | ((uVar7 & 0xff) >> 7 |
                          ((uVar7 >> 4 & 2 |
                           (((uint)(byte)((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 2) + (uVar7 >> 2 & 2)) -
                           ((int)(uVar7 * 0x8000000) >> 0x1f)) * 4) -
                          ((int)(uVar7 * 0x2000000) >> 0x1f)) * 2) << (uVar21 & 0xff);
        if ((int)uVar21 < 0) {
          uVar21 = uVar21 + 8;
        }
        else {
          iVar5 = uVar21 + 0x10;
          do {
            if (__src == (int *)0x0) {
              iVar18 = 2;
LAB_00571d0c:
              piVar6 = __src;
              if (__src != (int *)0x0) {
                piVar6 = __src + -2;
              }
              piVar6 = realloc(piVar6,iVar18 + 8);
              if (piVar6 != (int *)0x0) {
                if (__src == (int *)0x0) {
                  piVar6[1] = 0;
                }
                __src = piVar6 + 2;
                *piVar6 = iVar18;
              }
            }
            else if (__src[-2] <= __src[-1] + 1) {
              iVar18 = __src[-2] * 2 + 1;
              goto LAB_00571d0c;
            }
            iVar18 = __src[-1];
            iVar5 = iVar5 + -8;
            __src[-1] = iVar18 + 1;
            *(char *)((int)__src + iVar18) = (char)uVar17;
            uVar17 = uVar17 >> 8;
          } while (0xf < iVar5);
LAB_00571c7e:
          uVar21 = iVar5 - 8;
        }
      }
      else {
        uVar17 = uVar17 | ((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1) << 1 | (uint)(bVar2 >> 6) | 1) <<
                          (uVar21 & 0xff);
        if (-2 < (int)uVar21) {
          iVar5 = uVar21 + 0x11;
          do {
            if (__src == (int *)0x0) {
              iVar18 = 2;
LAB_00571d86:
              piVar6 = __src;
              if (__src != (int *)0x0) {
                piVar6 = __src + -2;
              }
              piVar6 = realloc(piVar6,iVar18 + 8);
              if (piVar6 != (int *)0x0) {
                if (__src == (int *)0x0) {
                  piVar6[1] = 0;
                }
                __src = piVar6 + 2;
                *piVar6 = iVar18;
              }
            }
            else if (__src[-2] <= __src[-1] + 1) {
              iVar18 = __src[-2] * 2 + 1;
              goto LAB_00571d86;
            }
            iVar18 = __src[-1];
            iVar5 = iVar5 + -8;
            __src[-1] = iVar18 + 1;
            *(char *)((int)__src + iVar18) = (char)uVar17;
            uVar17 = uVar17 >> 8;
          } while (0xf < iVar5);
          goto LAB_00571c7e;
        }
        uVar21 = uVar21 + 9;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != param_2);
  }
  if ((int)uVar21 < 1) {
    iVar5 = uVar21 + 7;
  }
  else {
    iVar18 = uVar21 + 0xf;
    do {
      iVar5 = iVar18;
      if (__src == (int *)0x0) {
        iVar18 = 2;
LAB_00571df0:
        piVar6 = __src;
        if (__src != (int *)0x0) {
          piVar6 = __src + -2;
        }
        piVar6 = realloc(piVar6,iVar18 + 8);
        if (piVar6 != (int *)0x0) {
          if (__src == (int *)0x0) {
            piVar6[1] = 0;
          }
          __src = piVar6 + 2;
          *piVar6 = iVar18;
        }
      }
      else if (__src[-2] <= __src[-1] + 1) {
        iVar18 = __src[-2] * 2 + 1;
        goto LAB_00571df0;
      }
      iVar10 = __src[-1];
      iVar18 = iVar5 + -8;
      __src[-1] = iVar10 + 1;
      *(char *)((int)__src + iVar10) = (char)uVar17;
      uVar17 = uVar17 >> 8;
    } while (0xf < iVar18);
    iVar5 = iVar5 + -0x10;
  }
  for (; iVar5 != 0; iVar5 = iVar5 + 1) {
    while (6 < iVar5) {
      iVar18 = iVar5 + 9;
      do {
        iVar5 = iVar18;
        if (__src == (int *)0x0) {
          iVar18 = 2;
LAB_00571e62:
          piVar6 = __src;
          if (__src != (int *)0x0) {
            piVar6 = __src + -2;
          }
          piVar6 = realloc(piVar6,iVar18 + 8);
          if (piVar6 != (int *)0x0) {
            if (__src == (int *)0x0) {
              piVar6[1] = 0;
            }
            __src = piVar6 + 2;
            *piVar6 = iVar18;
          }
        }
        else if (__src[-2] <= __src[-1] + 1) {
          iVar18 = __src[-2] * 2 + 1;
          goto LAB_00571e62;
        }
        iVar10 = __src[-1];
        iVar18 = iVar5 + -8;
        __src[-1] = iVar10 + 1;
        *(char *)((int)__src + iVar10) = (char)uVar17;
        uVar17 = uVar17 >> 8;
      } while (0xf < iVar18);
      iVar5 = iVar5 + -0x10;
      if (iVar5 == 0) goto LAB_00571e8a;
    }
  }
LAB_00571e8a:
  iVar5 = 0;
  do {
    iVar18 = *(int *)((int)__ptr + iVar5 * 4);
    if (iVar18 != 0) {
      free((void *)(iVar18 + -8));
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x4000);
  free(__ptr);
  if ((int)param_2 < 1) {
    uVar21 = 0;
    uVar17 = 1;
  }
  else {
    uVar17 = 1;
    uVar21 = 0;
    iVar5 = 0;
    uVar14 = param_2 % 0x15b0;
    do {
      if (uVar14 != 0) {
        uVar7 = uVar14;
        pbVar19 = (byte *)(param_1 + iVar5);
        do {
          uVar7 = uVar7 - 1;
          uVar17 = uVar17 + *pbVar19;
          uVar21 = uVar21 + uVar17;
          pbVar19 = pbVar19 + 1;
        } while (uVar7 != 0);
      }
      iVar5 = iVar5 + uVar14;
      uVar14 = 0x15b0;
      uVar21 = uVar21 % 0xfff1;
      uVar17 = uVar17 % 0xfff1;
    } while (iVar5 < (int)param_2);
  }
  if (__src == (int *)0x0) {
    iVar5 = 2;
  }
  else {
    if (__src[-1] + 1 < __src[-2]) goto LAB_00571f58;
    iVar5 = __src[-2] * 2 + 1;
  }
  piVar6 = __src;
  if (__src != (int *)0x0) {
    piVar6 = __src + -2;
  }
  piVar6 = realloc(piVar6,iVar5 + 8);
  if (piVar6 != (int *)0x0) {
    if (__src == (int *)0x0) {
      piVar6[1] = 0;
    }
    __src = piVar6 + 2;
    *piVar6 = iVar5;
  }
LAB_00571f58:
  iVar5 = __src[-1];
  __src[-1] = iVar5 + 1;
  *(char *)((int)__src + iVar5) = (char)(uVar21 >> 8);
  iVar5 = __src[-2];
  if ((iVar5 <= __src[-1] + 1) && (piVar6 = realloc(__src + -2,iVar5 * 2 + 9), piVar6 != (int *)0x0)
     ) {
    __src = piVar6 + 2;
    *piVar6 = iVar5 * 2 + 1;
  }
  iVar5 = __src[-1];
  __src[-1] = iVar5 + 1;
  *(char *)((int)__src + iVar5) = (char)uVar21;
  iVar5 = __src[-2];
  if ((iVar5 <= __src[-1] + 1) && (piVar6 = realloc(__src + -2,iVar5 * 2 + 9), piVar6 != (int *)0x0)
     ) {
    __src = piVar6 + 2;
    *piVar6 = iVar5 * 2 + 1;
  }
  iVar5 = __src[-1];
  __src[-1] = iVar5 + 1;
  *(char *)((int)__src + iVar5) = (char)(uVar17 >> 8);
  iVar5 = __src[-2];
  if ((iVar5 <= __src[-1] + 1) && (piVar6 = realloc(__src + -2,iVar5 * 2 + 9), piVar6 != (int *)0x0)
     ) {
    __src = piVar6 + 2;
    *piVar6 = iVar5 * 2 + 1;
  }
  iVar5 = __src[-1];
  __src[-1] = iVar5 + 1;
  *(char *)((int)__src + iVar5) = (char)uVar17;
  __n = __src[-1];
  *param_3 = __n;
  memmove(__src + -2,__src,__n);
  return __src + -2;
}


