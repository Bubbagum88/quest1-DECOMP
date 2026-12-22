// unsorted part 81 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0051c230  FUN_0051c230  [none]
//   0051c7b4  FUN_0051c7b4  [none]
//   0051cce0  FUN_0051cce0  [none]
//   0051d2b4  FUN_0051d2b4  [none]
//   0051d8fc  FUN_0051d8fc  [none]
//   0051de84  FUN_0051de84  [none]
//   0051e28c  FUN_0051e28c  [none]
//   0051e3b4  FUN_0051e3b4  [none]
//   0051e504  FUN_0051e504  [none]
//   0051e5bc  FUN_0051e5bc  [none]
//   0051e672  FUN_0051e672  [none]
//   0051e700  FUN_0051e700  [none]
//   0051e74e  FUN_0051e74e  [none]
//   0051e79c  FUN_0051e79c  [none]
//   0051eb4e  FUN_0051eb4e  [none]
//   0051ed26  FUN_0051ed26  [none]
//   0051ef00  FUN_0051ef00  [none]
//   0051efdc  FUN_0051efdc  [none]
//   0051f006  FUN_0051f006  [none]
//   0051f00c  FUN_0051f00c  [none]
//   0051f012  FUN_0051f012  [none]
//   0051f016  FUN_0051f016  [none]
//   0051f024  FUN_0051f024  [none]
//   0051f348  FUN_0051f348  [none]
//   0051f54a  FUN_0051f54a  [none]
//   0051f6d4  FUN_0051f6d4  [none]
//   0051f732  FUN_0051f732  [none]
//   0051f7a4  FUN_0051f7a4  [none]
//   0051f870  FUN_0051f870  [none]
//   0051f93c  FUN_0051f93c  [none]
//   0051faac  FUN_0051faac  [none]
//   0051fdbc  FUN_0051fdbc  [none]
//   0051fff0  FUN_0051fff0  [none]
//   005202f0  FUN_005202f0  [none]
//   005207d0  FUN_005207d0  [none]
//   005209ee  FUN_005209ee  [none]
//   00520a7c  FUN_00520a7c  [none]
//   00520de4  FUN_00520de4  [none]
//   005218bc  FUN_005218bc  [none]
//   005218d4  FUN_005218d4  [none]
//   00521960  FUN_00521960  [none]
//   00521a4c  FUN_00521a4c  [none]
//   00524bf0  FUN_00524bf0  [none]
//   00524e28  FUN_00524e28  [none]
//   005255f4  FUN_005255f4  [none]
//   005255fc  FUN_005255fc  [none]
//   0052560c  FUN_0052560c  [none]
//   0052563a  FUN_0052563a  [none]
//   0052564a  FUN_0052564a  [none]
//   00525654  FUN_00525654  [none]
//   00525660  FUN_00525660  [none]
//   005256b8  FUN_005256b8  [none]
//   005256d4  FUN_005256d4  [none]
//   005256e0  FUN_005256e0  [none]
//   005257a0  FUN_005257a0  [none]
//   00525a74  FUN_00525a74  [none]
//   00525c2c  FUN_00525c2c  [none]
//   00525cd8  FUN_00525cd8  [none]
//   00525e10  FUN_00525e10  [none]

// ==== 0051c230  FUN_0051c230  size=1412

void FUN_0051c230(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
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
  int aiStack_1c4 [104];
  
  iVar9 = *(int *)(param_1 + 0x14c);
  iVar14 = 0;
  iVar10 = *(int *)(param_2 + 0x54);
  do {
    iVar11 = param_3 + iVar14 * 2;
    sVar1 = *(short *)(iVar11 + 0x30);
    iVar25 = iVar10 + iVar14 * 2;
    sVar2 = *(short *)(iVar11 + 0x20);
    sVar3 = *(short *)(iVar25 + 0x30);
    sVar4 = *(short *)(iVar25 + 0x20);
    sVar5 = *(short *)(iVar11 + 0x10);
    sVar6 = *(short *)(iVar25 + 0x10);
    iVar24 = (int)*(short *)(iVar25 + 0x40) * (int)*(short *)(iVar11 + 0x40) -
             (int)*(short *)(iVar25 + 0x60) * (int)*(short *)(iVar11 + 0x60);
    sVar7 = *(short *)(iVar11 + 0x50);
    iVar15 = (int)*(short *)(iVar25 + 0x40) * (int)*(short *)(iVar11 + 0x40) +
             (int)*(short *)(iVar25 + 0x60) * (int)*(short *)(iVar11 + 0x60);
    iVar21 = (int)sVar4 * (int)sVar2;
    iVar17 = (int)*(short *)(param_3 + iVar14 * 2) * (int)*(short *)(iVar10 + iVar14 * 2) * 0x2000 +
             0x400;
    iVar19 = iVar24 * 0x319 + iVar17;
    iVar18 = iVar15 * 0x24f9 + iVar21 * 0x2bf1 + iVar19;
    iVar20 = (int)sVar3 * (int)sVar1;
    iVar22 = (int)sVar6 * (int)sVar5 + iVar20;
    sVar8 = *(short *)(iVar25 + 0x50);
    iVar12 = (int)sVar7 * (int)sVar8;
    iVar13 = (int)sVar6 * (int)sVar5 + iVar12;
    iVar16 = (int)*(short *)(iVar25 + 0x70) * (int)*(short *)(iVar11 + 0x70);
    iVar11 = (int)sVar6 * (int)sVar5 + iVar16;
    iVar25 = iVar11 * 0x1e02 + iVar13 * 0x253e + iVar22 * 0x2a50 + (int)sVar6 * (int)sVar5 * -0x40a5
    ;
    aiStack_1c4[iVar14] = iVar25 + iVar18 >> 0xb;
    aiStack_1c4[iVar14 + 0x60] = iVar18 - iVar25 >> 0xb;
    iVar18 = iVar24 * 0xf95 + iVar17;
    iVar25 = iVar21 * 0x21e0 + iVar15 * -0xa20 + iVar18;
    iVar26 = (int)sVar3 * (int)sVar1 + iVar12;
    iVar23 = (int)sVar3 * (int)sVar1 + iVar16;
    iVar22 = iVar23 * -0x253e + iVar26 * -0xad5 + iVar22 * 0x2a50 + iVar20 * 0x1acb;
    aiStack_1c4[iVar14 + 8] = iVar25 + iVar22 >> 0xb;
    aiStack_1c4[iVar14 + 0x58] = iVar25 - iVar22 >> 0xb;
    iVar19 = iVar21 * 0x100c + iVar15 * -0x24f9 + iVar19;
    iVar25 = (int)sVar8 * (int)sVar7 + iVar16;
    iVar13 = iVar25 * -0x1508 + iVar13 * 0x253e + iVar26 * -0xad5 + iVar12 * -0x324f;
    aiStack_1c4[iVar14 + 0x10] = iVar13 + iVar19 >> 0xb;
    aiStack_1c4[iVar14 + 0x50] = iVar19 - iVar13 >> 0xb;
    iVar13 = iVar24 * -0x1dfe + iVar17;
    iVar19 = iVar25 * -0x1508 + iVar11 * 0x1e02 + iVar23 * -0x253e + iVar16 * 0x4694;
    iVar25 = iVar21 * -0x574 + iVar15 * -0xdf2 + iVar13;
    aiStack_1c4[iVar14 + 0x48] = iVar25 - iVar19 >> 0xb;
    aiStack_1c4[iVar14 + 0x18] = iVar19 + iVar25 >> 0xb;
    aiStack_1c4[iVar14 + 0x30] = (iVar24 - (int)sVar4 * (int)sVar2) * 0x2d41 + iVar17 >> 0xb;
    iVar13 = iVar13 + iVar15 * 0xdf2 + iVar21 * -0x19b5;
    iVar11 = iVar11 * 0xad5 + (iVar12 - (int)sVar3 * (int)sVar1) * 0x1e02;
    iVar25 = iVar20 * -0xeea + (int)sVar6 * (int)sVar5 * 0xa33 + iVar11;
    iVar11 = iVar16 * -0x37c1 + iVar12 * 0xc4e + iVar11;
    aiStack_1c4[iVar14 + 0x40] = iVar13 - iVar25 >> 0xb;
    aiStack_1c4[iVar14 + 0x20] = iVar25 + iVar13 >> 0xb;
    iVar18 = iVar18 + iVar15 * 0xa20 + iVar21 * -0x2812;
    aiStack_1c4[iVar14 + 0x28] = iVar11 + iVar18 >> 0xb;
    aiStack_1c4[iVar14 + 0x38] = iVar18 - iVar11 >> 0xb;
    iVar14 = iVar14 + 1;
  } while (iVar14 != 8);
  iVar10 = 0;
  iVar9 = iVar9 + 0x80;
  do {
    iVar18 = aiStack_1c4[iVar10 * 2 + 5];
    iVar17 = aiStack_1c4[iVar10 * 2 + 1];
    iVar13 = aiStack_1c4[iVar10 * 2 + 7];
    iVar23 = aiStack_1c4[iVar10 * 2 + 2];
    iVar16 = aiStack_1c4[iVar10 * 2 + 3];
    iVar21 = aiStack_1c4[iVar10 * 2 + 4] - aiStack_1c4[iVar10 * 2 + 6];
    iVar22 = iVar13 + iVar17;
    iVar20 = aiStack_1c4[iVar10 * 2 + 6] + aiStack_1c4[iVar10 * 2 + 4];
    iVar14 = iVar22 * 0x1e02 +
             (iVar18 + iVar17) * 0x253e + (iVar16 + iVar17) * 0x2a50 + iVar17 * -0x40a5;
    iVar15 = aiStack_1c4[iVar10 * 2] + 0x10;
    iVar19 = iVar21 * 0x319 + iVar15 * 0x2000;
    iVar11 = iVar20 * 0x24f9 + iVar23 * 0x2bf1 + iVar19;
    iVar25 = *(int *)(param_4 + iVar10);
    *(undefined1 *)(iVar25 + param_5) =
         *(undefined1 *)(iVar9 + ((iVar14 + iVar11 & 0xfffffffU) >> 0x12));
    iVar25 = iVar25 + param_5;
    *(undefined1 *)(iVar25 + 0xc) =
         *(undefined1 *)(iVar9 + ((iVar11 - iVar14 & 0xfffffffU) >> 0x12));
    iVar12 = (iVar13 + iVar16) * -0x253e +
             (iVar18 + iVar16) * -0xad5 + (iVar16 + iVar17) * 0x2a50 + iVar16 * 0x1acb;
    iVar14 = iVar21 * 0xf95 + iVar15 * 0x2000;
    iVar11 = iVar14 + iVar23 * 0x21e0 + iVar20 * -0xa20;
    *(undefined1 *)(iVar25 + 1) = *(undefined1 *)(iVar9 + ((iVar12 + iVar11 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 0xb) =
         *(undefined1 *)(iVar9 + ((iVar11 - iVar12 & 0xfffffffU) >> 0x12));
    iVar11 = (iVar13 + iVar18) * -0x1508 +
             (iVar18 + iVar17) * 0x253e + (iVar18 + iVar16) * -0xad5 + iVar18 * -0x324f;
    iVar19 = iVar23 * 0x100c + iVar20 * -0x24f9 + iVar19;
    *(undefined1 *)(iVar25 + 2) = *(undefined1 *)(iVar9 + ((iVar11 + iVar19 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 10) = *(undefined1 *)(iVar9 + ((iVar19 - iVar11 & 0xfffffffU) >> 0x12))
    ;
    iVar11 = (iVar13 + iVar18) * -0x1508 +
             iVar22 * 0x1e02 + (iVar13 + iVar16) * -0x253e + iVar13 * 0x4694;
    iVar19 = iVar21 * -0x1dfe + iVar15 * 0x2000;
    iVar12 = iVar23 * -0x574 + iVar20 * -0xdf2 + iVar19;
    *(undefined1 *)(iVar25 + 3) = *(undefined1 *)(iVar9 + ((iVar11 + iVar12 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 9) = *(undefined1 *)(iVar9 + ((iVar12 - iVar11 & 0xfffffffU) >> 0x12));
    iVar11 = iVar22 * 0xad5 + (iVar18 - iVar16) * 0x1e02;
    iVar12 = iVar16 * -0xeea + iVar17 * 0xa33 + iVar11;
    iVar19 = iVar19 + iVar20 * 0xdf2 + iVar23 * -0x19b5;
    *(undefined1 *)(iVar25 + 4) = *(undefined1 *)(iVar9 + ((iVar12 + iVar19 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 8) = *(undefined1 *)(iVar9 + ((iVar19 - iVar12 & 0xfffffffU) >> 0x12));
    iVar11 = iVar13 * -0x37c1 + iVar18 * 0xc4e + iVar11;
    iVar14 = iVar20 * 0xa20 + iVar23 * -0x2812 + iVar14;
    iVar10 = iVar10 + 4;
    *(undefined1 *)(iVar25 + 5) = *(undefined1 *)(iVar9 + ((iVar11 + iVar14 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 7) = *(undefined1 *)(iVar9 + ((iVar14 - iVar11 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 6) =
         *(undefined1 *)
          (iVar9 + (((iVar21 - iVar23) * 0x2d41 + iVar15 * 0x2000 & 0xfffffffU) >> 0x12));
  } while (iVar10 != 0x34);
  return;
}


// ==== 0051c7b4  FUN_0051c7b4  size=1324

void FUN_0051c7b4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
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
  int local_1e4 [112];
  
  iVar7 = *(int *)(param_1 + 0x14c);
  iVar8 = *(int *)(param_2 + 0x54);
  iVar13 = 0;
  do {
    iVar15 = param_3 + iVar13 * 2;
    iVar17 = iVar8 + iVar13 * 2;
    sVar1 = *(short *)(iVar15 + 0x10);
    sVar2 = *(short *)(iVar17 + 0x10);
    sVar3 = *(short *)(iVar15 + 0x30);
    iVar22 = (int)sVar3;
    sVar4 = *(short *)(iVar17 + 0x30);
    iVar20 = (int)sVar4;
    iVar10 = (int)sVar2 * (int)sVar1;
    iVar23 = iVar20 * iVar22;
    iVar21 = (int)sVar2 * (int)sVar1 + iVar23;
    sVar5 = *(short *)(iVar15 + 0x50);
    sVar6 = *(short *)(iVar17 + 0x50);
    iVar24 = (int)sVar6 * (int)sVar5;
    iVar11 = (int)sVar2 * (int)sVar1 + iVar24;
    sVar1 = *(short *)(iVar17 + 0x70);
    sVar2 = *(short *)(iVar15 + 0x70);
    iVar25 = (int)sVar1 * (int)sVar2;
    iVar16 = (int)*(short *)(iVar17 + 0x60) * (int)*(short *)(iVar15 + 0x60);
    iVar12 = iVar11 * 0x2652 + iVar21 * 0x2ab7 + iVar10 * -0x2410 + iVar25 * 0x2000;
    iVar28 = (int)*(short *)(param_3 + iVar13 * 2) * (int)*(short *)(iVar8 + iVar13 * 2) * 0x2000 +
             0x400;
    iVar9 = (int)*(short *)(iVar17 + 0x40) * (int)*(short *)(iVar15 + 0x40);
    iVar29 = (int)*(short *)(iVar17 + 0x20) * (int)*(short *)(iVar15 + 0x20) + iVar16;
    iVar14 = (int)*(short *)(iVar17 + 0x20) * (int)*(short *)(iVar15 + 0x20);
    iVar17 = iVar9 * 0x28c6 + iVar28;
    iVar18 = iVar29 * 0x2362 + iVar14 * 0x8bd;
    iVar15 = iVar18 + iVar17;
    local_1e4[iVar13] = iVar12 + iVar15 >> 0xb;
    iVar27 = iVar13 + 1;
    local_1e4[iVar13 + 0x68] = iVar15 - iVar12 >> 0xb;
    iVar19 = ((int)sVar4 * (int)sVar3 + iVar24) * -0x511 + iVar25 * -0x2000;
    iVar26 = iVar21 * 0x2ab7 + iVar23 * -0xd92 + iVar19;
    iVar15 = iVar9 * 0xa12 + iVar28;
    iVar21 = iVar29 * 0x2362 + iVar16 * -0x3704;
    iVar12 = iVar21 + iVar15;
    local_1e4[iVar13 + 8] = iVar26 + iVar12 >> 0xb;
    local_1e4[iVar13 + 0x60] = iVar12 - iVar26 >> 0xb;
    iVar19 = iVar11 * 0x2652 + iVar24 * -0x4bf7 + iVar19;
    iVar14 = iVar16 * -0x2c1f + iVar14 * 0x13a3;
    iVar12 = iVar9 * -0x1c37 + iVar28;
    iVar16 = iVar14 + iVar12;
    local_1e4[iVar13 + 0x58] = iVar16 - iVar19 >> 0xb;
    local_1e4[iVar13 + 0x10] = iVar19 + iVar16 >> 0xb;
    iVar19 = iVar10 - iVar20 * iVar22;
    iVar16 = (int)sVar1 * (int)sVar2 + (iVar19 - (int)sVar6 * (int)sVar5);
    iVar9 = iVar9 * -0x2d42 + iVar28 >> 0xb;
    local_1e4[iVar13 + 0x50] = iVar9 + iVar16 * -4;
    iVar12 = iVar12 - iVar14;
    iVar14 = iVar24 - iVar20 * iVar22;
    local_1e4[iVar13 + 0x18] = iVar16 * 4 + iVar9;
    iVar9 = iVar11 * 0x1814 + iVar14 * 0x2cf8 + iVar24 * -0x361a + iVar25 * 0x2000;
    local_1e4[iVar13 + 0x48] = iVar12 - iVar9 >> 0xb;
    local_1e4[iVar13 + 0x20] = iVar9 + iVar12 >> 0xb;
    iVar15 = iVar15 - iVar21;
    iVar9 = iVar19 * 0xef2 + iVar25 * -0x2000;
    iVar12 = iVar14 * 0x2cf8 + iVar23 * 0x1599 + iVar9;
    local_1e4[iVar13 + 0x28] = iVar12 + iVar15 >> 0xb;
    local_1e4[iVar13 + 0x40] = iVar15 - iVar12 >> 0xb;
    iVar17 = iVar17 - iVar18;
    iVar9 = iVar9 + iVar11 * 0x1814 + iVar10 * -0x21f5;
    local_1e4[iVar13 + 0x30] = iVar9 + iVar17 >> 0xb;
    local_1e4[iVar13 + 0x38] = iVar17 - iVar9 >> 0xb;
    iVar13 = iVar27;
  } while (iVar27 != 8);
  iVar13 = 0;
  iVar7 = iVar7 + 0x80;
  do {
    iVar22 = local_1e4[iVar13 * 2 + 2];
    iVar25 = local_1e4[iVar13 * 2 + 3];
    iVar18 = local_1e4[iVar13 * 2 + 1];
    iVar17 = local_1e4[iVar13 * 2 + 6];
    iVar24 = local_1e4[iVar13 * 2 + 4];
    iVar12 = local_1e4[iVar13 * 2 + 5];
    iVar14 = local_1e4[iVar13 * 2 + 7];
    iVar20 = iVar12 + iVar18;
    iVar10 = iVar20 * 0x2652 + (iVar25 + iVar18) * 0x2ab7 + iVar18 * -0x2410 + iVar14 * 0x2000;
    iVar16 = (iVar22 + iVar17) * 0x2362 + iVar22 * 0x8bd;
    iVar8 = local_1e4[iVar13 * 2] + 0x10;
    iVar9 = iVar24 * 0x28c6 + iVar8 * 0x2000;
    iVar15 = iVar9 + iVar16;
    iVar19 = *(int *)(param_4 + iVar13) + param_5;
    *(undefined1 *)(*(int *)(param_4 + iVar13) + param_5) =
         *(undefined1 *)(iVar7 + ((iVar10 + iVar15 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar19 + 0xd) =
         *(undefined1 *)(iVar7 + ((iVar15 - iVar10 & 0xfffffffU) >> 0x12));
    iVar11 = (iVar12 + iVar25) * -0x511 + iVar14 * -0x2000;
    iVar10 = (iVar25 + iVar18) * 0x2ab7 + iVar25 * -0xd92 + iVar11;
    iVar21 = (iVar22 + iVar17) * 0x2362 + iVar17 * -0x3704;
    iVar15 = iVar24 * 0xa12 + iVar8 * 0x2000;
    iVar23 = iVar21 + iVar15;
    *(undefined1 *)(iVar19 + 1) = *(undefined1 *)(iVar7 + ((iVar10 + iVar23 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar19 + 0xc) =
         *(undefined1 *)(iVar7 + ((iVar23 - iVar10 & 0xfffffffU) >> 0x12));
    iVar11 = iVar20 * 0x2652 + iVar12 * -0x4bf7 + iVar11;
    iVar22 = iVar17 * -0x2c1f + iVar22 * 0x13a3;
    iVar10 = iVar24 * -0x1c37 + iVar8 * 0x2000;
    iVar17 = iVar22 + iVar10;
    *(undefined1 *)(iVar19 + 2) = *(undefined1 *)(iVar7 + ((iVar11 + iVar17 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar19 + 0xb) =
         *(undefined1 *)(iVar7 + ((iVar17 - iVar11 & 0xfffffffU) >> 0x12));
    iVar17 = ((iVar18 - iVar25) - iVar12) + iVar14;
    iVar8 = iVar24 * -0x2d42 + iVar8 * 0x2000;
    *(undefined1 *)(iVar19 + 3) =
         *(undefined1 *)(iVar7 + ((iVar8 + iVar17 * 0x2000 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar19 + 10) =
         *(undefined1 *)(iVar7 + ((iVar8 + iVar17 * -0x2000 & 0xfffffffU) >> 0x12));
    iVar8 = iVar20 * 0x1814 + (iVar12 - iVar25) * 0x2cf8 + iVar12 * -0x361a + iVar14 * 0x2000;
    iVar10 = iVar10 - iVar22;
    *(undefined1 *)(iVar19 + 4) = *(undefined1 *)(iVar7 + ((iVar8 + iVar10 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar19 + 9) = *(undefined1 *)(iVar7 + ((iVar10 - iVar8 & 0xfffffffU) >> 0x12));
    iVar15 = iVar15 - iVar21;
    iVar17 = (iVar18 - iVar25) * 0xef2 + iVar14 * -0x2000;
    iVar8 = (iVar12 - iVar25) * 0x2cf8 + iVar25 * 0x1599 + iVar17;
    *(undefined1 *)(iVar19 + 5) = *(undefined1 *)(iVar7 + ((iVar8 + iVar15 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar19 + 8) = *(undefined1 *)(iVar7 + ((iVar15 - iVar8 & 0xfffffffU) >> 0x12));
    iVar9 = iVar9 - iVar16;
    iVar17 = iVar20 * 0x1814 + iVar18 * -0x21f5 + iVar17;
    iVar13 = iVar13 + 4;
    *(undefined1 *)(iVar19 + 6) = *(undefined1 *)(iVar7 + ((iVar17 + iVar9 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar19 + 7) = *(undefined1 *)(iVar7 + ((iVar9 - iVar17 & 0xfffffffU) >> 0x12));
  } while (iVar13 != 0x38);
  return;
}


// ==== 0051cce0  FUN_0051cce0  size=1492

void FUN_0051cce0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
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
  int local_204 [120];
  
  iVar3 = *(int *)(param_1 + 0x14c);
  iVar4 = *(int *)(param_2 + 0x54);
  iVar10 = 0;
  do {
    iVar8 = iVar4 + iVar10 * 2;
    iVar14 = param_3 + iVar10 * 2;
    sVar1 = *(short *)(iVar14 + 0x10);
    iVar17 = (int)*(short *)(iVar14 + 0x70);
    iVar15 = (int)*(short *)(iVar14 + 0x50) * (int)*(short *)(iVar8 + 0x50);
    sVar2 = *(short *)(iVar8 + 0x10);
    iVar19 = (int)*(short *)(iVar8 + 0x70);
    iVar5 = (int)sVar1 * (int)sVar2;
    iVar11 = iVar5 - iVar19 * iVar17;
    iVar6 = iVar19 * iVar17;
    iVar20 = (int)*(short *)(iVar8 + 0x30) * (int)*(short *)(iVar14 + 0x30);
    iVar12 = iVar11 * 0x2d02 + iVar15 * 0x2731;
    iVar9 = (int)*(short *)(iVar14 + 0x60) * (int)*(short *)(iVar8 + 0x60);
    iVar18 = iVar6 * 0x4ea3 + iVar20 * 0x2b0a + iVar12;
    iVar21 = (int)*(short *)(param_3 + iVar10 * 2) * (int)*(short *)(iVar4 + iVar10 * 2) * 0x2000 +
             0x400;
    iVar13 = iVar9 * 0x249d + iVar21;
    iVar7 = (int)*(short *)(iVar8 + 0x20) * (int)*(short *)(iVar14 + 0x20);
    iVar22 = iVar7 - (int)*(short *)(iVar8 + 0x40) * (int)*(short *)(iVar14 + 0x40);
    iVar8 = (int)*(short *)(iVar8 + 0x20) * (int)*(short *)(iVar14 + 0x20) +
            (int)*(short *)(iVar8 + 0x40) * (int)*(short *)(iVar14 + 0x40);
    iVar14 = iVar22 * 0x176 + iVar8 * 0x2ace + iVar13;
    local_204[iVar10] = iVar18 + iVar14 >> 0xb;
    iVar23 = iVar10 + 1;
    local_204[iVar10 + 0x70] = iVar14 - iVar18 >> 0xb;
    iVar14 = iVar9 * -0xdfc + iVar21;
    iVar16 = iVar22 * 0xb50 + iVar8 * 0x194c + iVar14;
    iVar17 = iVar20 - iVar19 * iVar17;
    iVar19 = (int)sVar2 * (int)sVar1 + iVar17;
    iVar18 = iVar19 * 0x1a9a + iVar5 * 0x1071;
    local_204[iVar10 + 0x68] = iVar16 - iVar18 >> 0xb;
    iVar21 = iVar9 * -0x2d42 + iVar21;
    local_204[iVar10 + 8] = iVar18 + iVar16 >> 0xb;
    iVar18 = iVar22 * 0x16a0 + iVar21;
    iVar9 = iVar11 * 0x2731 + iVar15 * -0x2731;
    local_204[iVar10 + 0x60] = iVar18 - iVar9 >> 0xb;
    local_204[iVar10 + 0x10] = iVar9 + iVar18 >> 0xb;
    iVar11 = iVar22 * 0xb50 + iVar13 + iVar8 * -0x194c;
    iVar9 = iVar19 * 0x1a9a + iVar17 * -0x45a4;
    local_204[iVar10 + 0x50] = iVar11 - iVar9 >> 0xb;
    local_204[iVar10 + 0x20] = iVar9 + iVar11 >> 0xb;
    local_204[iVar10 + 0x38] = iVar22 * -0x2d40 + iVar21 >> 0xb;
    iVar12 = iVar20 * -0x1a9a + iVar5 * -0x2399 + iVar12;
    iVar9 = iVar22 * -0xcc7 + iVar8 * 0x1182 + iVar7 * -0x2e13 + iVar14;
    local_204[iVar10 + 0x30] = iVar12 + iVar9 >> 0xb;
    iVar11 = iVar22 * -0xcc7 + iVar13 + iVar8 * -0x1182;
    iVar13 = (int)sVar2 * (int)sVar1 + iVar6;
    iVar6 = iVar13 * 0x1268 + iVar6 * -0x1bd1 + iVar15 * 0x2731 + iVar20 * -0x2b0a;
    iVar5 = iVar13 * 0x1268 + iVar20 * -0x1a9a + iVar5 * 0xf39 + iVar15 * -0x2731;
    local_204[iVar10 + 0x40] = iVar9 - iVar12 >> 0xb;
    iVar14 = iVar22 * 0x176 + iVar7 * 0x2e13 + iVar8 * -0x2ace + iVar14;
    local_204[iVar10 + 0x58] = iVar14 - iVar5 >> 0xb;
    local_204[iVar10 + 0x18] = iVar5 + iVar14 >> 0xb;
    local_204[iVar10 + 0x28] = iVar6 + iVar11 >> 0xb;
    local_204[iVar10 + 0x48] = iVar11 - iVar6 >> 0xb;
    iVar10 = iVar23;
  } while (iVar23 != 8);
  iVar10 = 0;
  iVar3 = iVar3 + 0x80;
  do {
    iVar8 = local_204[iVar10 * 2 + 5];
    iVar6 = local_204[iVar10 * 2 + 1];
    iVar9 = local_204[iVar10 * 2 + 2];
    iVar15 = local_204[iVar10 * 2 + 3];
    iVar19 = local_204[iVar10 * 2 + 4] + iVar9;
    iVar13 = local_204[iVar10 * 2 + 7];
    iVar20 = iVar9 - local_204[iVar10 * 2 + 4];
    iVar5 = (iVar6 - iVar13) * 0x2d02 + iVar8 * 0x2731;
    iVar4 = local_204[iVar10 * 2 + 6];
    iVar12 = iVar13 * 0x4ea3 + iVar15 * 0x2b0a + iVar5;
    iVar17 = local_204[iVar10 * 2] + 0x10;
    iVar14 = iVar4 * 0x249d + iVar17 * 0x2000;
    iVar7 = iVar20 * 0x176 + iVar19 * 0x2ace + iVar14;
    iVar16 = *(int *)(param_4 + iVar10) + param_5;
    *(undefined1 *)(*(int *)(param_4 + iVar10) + param_5) =
         *(undefined1 *)(iVar3 + ((iVar12 + iVar7 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 0xe) = *(undefined1 *)(iVar3 + ((iVar7 - iVar12 & 0xfffffffU) >> 0x12))
    ;
    iVar7 = iVar4 * -0xdfc + iVar17 * 0x2000;
    iVar18 = iVar20 * 0xb50 + iVar19 * 0x194c + iVar7;
    iVar11 = (iVar15 - iVar13) + iVar6;
    iVar12 = iVar11 * 0x1a9a + iVar6 * 0x1071;
    *(undefined1 *)(iVar16 + 1) = *(undefined1 *)(iVar3 + ((iVar12 + iVar18 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 0xd) =
         *(undefined1 *)(iVar3 + ((iVar18 - iVar12 & 0xfffffffU) >> 0x12));
    iVar18 = (iVar6 - iVar13) * 0x2731 + iVar8 * -0x2731;
    iVar12 = iVar4 * -0x2d42 + iVar17 * 0x2000;
    iVar4 = iVar20 * 0x16a0 + iVar12;
    *(undefined1 *)(iVar16 + 2) = *(undefined1 *)(iVar3 + ((iVar18 + iVar4 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 0xc) = *(undefined1 *)(iVar3 + ((iVar4 - iVar18 & 0xfffffffU) >> 0x12))
    ;
    iVar17 = (iVar13 + iVar6) * 0x1268 + iVar15 * -0x1a9a + iVar6 * 0xf39 + iVar8 * -0x2731;
    iVar4 = iVar20 * 0x176 + iVar9 * 0x2e13 + iVar19 * -0x2ace + iVar7;
    *(undefined1 *)(iVar16 + 3) = *(undefined1 *)(iVar3 + ((iVar17 + iVar4 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 0xb) = *(undefined1 *)(iVar3 + ((iVar4 - iVar17 & 0xfffffffU) >> 0x12))
    ;
    iVar11 = iVar11 * 0x1a9a + (iVar15 - iVar13) * -0x45a4;
    iVar4 = iVar20 * 0xb50 + iVar14 + iVar19 * -0x194c;
    *(undefined1 *)(iVar16 + 4) = *(undefined1 *)(iVar3 + ((iVar11 + iVar4 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 10) = *(undefined1 *)(iVar3 + ((iVar4 - iVar11 & 0xfffffffU) >> 0x12));
    iVar4 = (iVar13 + iVar6) * 0x1268 + iVar13 * -0x1bd1 + iVar8 * 0x2731 + iVar15 * -0x2b0a;
    iVar8 = iVar20 * -0xcc7 + iVar14 + iVar19 * -0x1182;
    *(undefined1 *)(iVar16 + 5) = *(undefined1 *)(iVar3 + ((iVar4 + iVar8 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 9) = *(undefined1 *)(iVar3 + ((iVar8 - iVar4 & 0xfffffffU) >> 0x12));
    iVar5 = iVar15 * -0x1a9a + iVar6 * -0x2399 + iVar5;
    iVar7 = iVar20 * -0xcc7 + iVar19 * 0x1182 + iVar9 * -0x2e13 + iVar7;
    iVar10 = iVar10 + 4;
    *(undefined1 *)(iVar16 + 6) = *(undefined1 *)(iVar3 + ((iVar5 + iVar7 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 8) = *(undefined1 *)(iVar3 + ((iVar7 - iVar5 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar16 + 7) =
         *(undefined1 *)(iVar3 + ((iVar20 * -0x2d40 + iVar12 & 0xfffffffU) >> 0x12));
  } while (iVar10 != 0x3c);
  return;
}


// ==== 0051d2b4  FUN_0051d2b4  size=1608

void FUN_0051d2b4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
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
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int local_224 [128];
  
  iVar9 = *(int *)(param_1 + 0x14c);
  iVar14 = 0;
  iVar10 = *(int *)(param_2 + 0x54);
  do {
    iVar11 = param_3 + iVar14 * 2;
    iVar19 = iVar10 + iVar14 * 2;
    sVar1 = *(short *)(iVar11 + 0x10);
    sVar2 = *(short *)(iVar19 + 0x10);
    sVar3 = *(short *)(iVar11 + 0x30);
    iVar22 = (int)sVar3;
    sVar4 = *(short *)(iVar19 + 0x30);
    iVar31 = (int)sVar4;
    iVar15 = (int)sVar2 * (int)sVar1;
    iVar32 = iVar31 * iVar22;
    iVar23 = (int)sVar2 * (int)sVar1 + iVar32;
    sVar5 = *(short *)(iVar11 + 0x50);
    sVar6 = *(short *)(iVar19 + 0x50);
    iVar12 = (int)sVar5 * (int)sVar6;
    iVar16 = (int)sVar2 * (int)sVar1 + iVar12;
    sVar7 = *(short *)(iVar11 + 0x70);
    sVar8 = *(short *)(iVar19 + 0x70);
    iVar13 = (int)sVar8 * (int)sVar7;
    iVar17 = (int)sVar2 * (int)sVar1 + iVar13;
    iVar29 = iVar17 * 0x22fc + iVar16 * 0x27e9 + iVar23 * 0x2b4e + iVar15 * -0x492a;
    iVar18 = (int)*(short *)(iVar19 + 0x20) * (int)*(short *)(iVar11 + 0x20);
    iVar26 = iVar18 - (int)*(short *)(iVar19 + 0x60) * (int)*(short *)(iVar11 + 0x60);
    iVar20 = (int)*(short *)(iVar11 + 0x60) * (int)*(short *)(iVar19 + 0x60);
    iVar27 = iVar26 * 0x2c63 + iVar20 * 0x5203;
    iVar28 = (int)*(short *)(iVar19 + 0x40) * (int)*(short *)(iVar11 + 0x40);
    iVar11 = (int)*(short *)(param_3 + iVar14 * 2) * (int)*(short *)(iVar10 + iVar14 * 2) * 0x2000 +
             0x400;
    iVar21 = iVar28 * 0x29cf + iVar11;
    iVar19 = iVar21 + iVar27;
    local_224[iVar14] = iVar29 + iVar19 >> 0xb;
    local_224[iVar14 + 0x78] = iVar19 - iVar29 >> 0xb;
    iVar33 = (int)sVar4 * (int)sVar3 + iVar12;
    iVar25 = (int)sVar4 * (int)sVar3 + iVar13;
    iVar29 = iVar25 * -0x1555 + iVar33 * 0x470 + iVar23 * 0x2b4e + iVar32 * 0x24d;
    iVar19 = iVar28 * 0x1151 + iVar11;
    iVar24 = iVar26 * 0x8d4 + iVar18 * 0x1ccd;
    iVar23 = iVar24 + iVar19;
    local_224[iVar14 + 0x70] = iVar23 - iVar29 >> 0xb;
    local_224[iVar14 + 8] = iVar29 + iVar23 >> 0xb;
    iVar29 = (int)sVar6 * (int)sVar5 + iVar13;
    iVar30 = iVar29 * -0x2b4e + iVar16 * 0x27e9 + iVar33 * 0x470 + iVar12 * -0x2406;
    iVar23 = iVar11 + iVar28 * -0x1151;
    iVar33 = iVar26 * 0x2c63 + iVar18 * -0x133e;
    iVar18 = iVar33 + iVar23;
    local_224[iVar14 + 0x68] = iVar18 - iVar30 >> 0xb;
    local_224[iVar14 + 0x10] = iVar30 + iVar18 >> 0xb;
    iVar11 = iVar11 + iVar28 * -0x29cf;
    iVar18 = iVar29 * -0x2b4e + iVar17 * 0x22fc + iVar25 * -0x1555 + iVar13 * 0x2218;
    iVar17 = iVar26 * 0x8d4 + iVar20 * -0x1050;
    iVar20 = iVar17 + iVar11;
    iVar11 = iVar11 - iVar17;
    local_224[iVar14 + 0x18] = iVar18 + iVar20 >> 0xb;
    local_224[iVar14 + 0x60] = iVar20 - iVar18 >> 0xb;
    iVar17 = iVar13 - (int)sVar6 * (int)sVar5;
    iVar18 = iVar15 - (int)sVar8 * (int)sVar7;
    iVar13 = iVar17 * 0xd23 + iVar18 * 0x1cb6 + iVar25 * -0x27e9 + iVar13 * 0x6485;
    local_224[iVar14 + 0x58] = iVar11 - iVar13 >> 0xb;
    iVar23 = iVar23 - iVar33;
    local_224[iVar14 + 0x20] = iVar13 + iVar11 >> 0xb;
    iVar13 = iVar12 - iVar31 * iVar22;
    iVar11 = iVar17 * 0xd23 + iVar16 * 0x1555 + iVar13 * 0x2d09 + iVar12 * -0x1886;
    local_224[iVar14 + 0x50] = iVar23 - iVar11 >> 0xb;
    local_224[iVar14 + 0x28] = iVar11 + iVar23 >> 0xb;
    iVar19 = iVar19 - iVar24;
    iVar11 = iVar15 - iVar31 * iVar22;
    iVar12 = iVar25 * -0x27e9 + iVar13 * 0x2d09 + iVar11 * 0xd23 + iVar32 * 0x3f1a;
    local_224[iVar14 + 0x48] = iVar19 - iVar12 >> 0xb;
    local_224[iVar14 + 0x30] = iVar12 + iVar19 >> 0xb;
    iVar11 = iVar18 * 0x1cb6 + iVar16 * 0x1555 + iVar11 * 0xd23 + iVar15 * -0x3abe;
    iVar21 = iVar21 - iVar27;
    local_224[iVar14 + 0x38] = iVar11 + iVar21 >> 0xb;
    local_224[iVar14 + 0x40] = iVar21 - iVar11 >> 0xb;
    iVar14 = iVar14 + 1;
  } while (iVar14 != 8);
  iVar10 = 0;
  iVar9 = iVar9 + 0x80;
  do {
    iVar33 = local_224[iVar10 * 2 + 3];
    iVar27 = local_224[iVar10 * 2 + 4];
    iVar18 = local_224[iVar10 * 2 + 1];
    iVar15 = local_224[iVar10 * 2 + 2];
    iVar26 = local_224[iVar10 * 2 + 5];
    iVar22 = local_224[iVar10 * 2 + 6];
    iVar20 = local_224[iVar10 * 2 + 7];
    iVar16 = iVar26 + iVar18;
    iVar12 = (iVar20 + iVar18) * 0x22fc +
             iVar16 * 0x27e9 + (iVar33 + iVar18) * 0x2b4e + iVar18 * -0x492a;
    iVar21 = iVar15 - iVar22;
    iVar23 = iVar21 * 0x2c63 + iVar22 * 0x5203;
    iVar29 = local_224[iVar10 * 2] + 0x10;
    iVar14 = iVar27 * 0x29cf + iVar29 * 0x2000;
    iVar11 = iVar23 + iVar14;
    iVar25 = *(int *)(param_4 + iVar10);
    *(undefined1 *)(iVar25 + param_5) =
         *(undefined1 *)(iVar9 + ((iVar12 + iVar11 & 0xfffffffU) >> 0x12));
    iVar25 = iVar25 + param_5;
    *(undefined1 *)(iVar25 + 0xf) =
         *(undefined1 *)(iVar9 + ((iVar11 - iVar12 & 0xfffffffU) >> 0x12));
    iVar13 = iVar20 + iVar33;
    iVar19 = iVar13 * -0x1555 +
             (iVar26 + iVar33) * 0x470 + (iVar33 + iVar18) * 0x2b4e + iVar33 * 0x24d;
    iVar17 = iVar21 * 0x8d4 + iVar15 * 0x1ccd;
    iVar11 = iVar27 * 0x1151 + iVar29 * 0x2000;
    iVar12 = iVar17 + iVar11;
    iVar24 = iVar29 * 0x2000 + iVar27 * -0x1151;
    *(undefined1 *)(iVar25 + 1) = *(undefined1 *)(iVar9 + ((iVar19 + iVar12 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 0xe) =
         *(undefined1 *)(iVar9 + ((iVar12 - iVar19 & 0xfffffffU) >> 0x12));
    iVar12 = (iVar20 + iVar26) * -0x2b4e +
             iVar16 * 0x27e9 + (iVar26 + iVar33) * 0x470 + iVar26 * -0x2406;
    iVar19 = iVar21 * 0x2c63 + iVar15 * -0x133e;
    iVar15 = iVar19 + iVar24;
    *(undefined1 *)(iVar25 + 2) = *(undefined1 *)(iVar9 + ((iVar12 + iVar15 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 0xd) =
         *(undefined1 *)(iVar9 + ((iVar15 - iVar12 & 0xfffffffU) >> 0x12));
    iVar12 = (iVar20 + iVar26) * -0x2b4e +
             (iVar20 + iVar18) * 0x22fc + iVar13 * -0x1555 + iVar20 * 0x2218;
    iVar21 = iVar21 * 0x8d4 + iVar22 * -0x1050;
    iVar15 = iVar29 * 0x2000 + iVar27 * -0x29cf;
    iVar29 = iVar21 + iVar15;
    iVar15 = iVar15 - iVar21;
    *(undefined1 *)(iVar25 + 3) = *(undefined1 *)(iVar9 + ((iVar12 + iVar29 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 0xc) =
         *(undefined1 *)(iVar9 + ((iVar29 - iVar12 & 0xfffffffU) >> 0x12));
    iVar12 = (iVar20 - iVar26) * 0xd23 +
             (iVar18 - iVar20) * 0x1cb6 + iVar13 * -0x27e9 + iVar20 * 0x6485;
    *(undefined1 *)(iVar25 + 4) = *(undefined1 *)(iVar9 + ((iVar12 + iVar15 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 0xb) =
         *(undefined1 *)(iVar9 + ((iVar15 - iVar12 & 0xfffffffU) >> 0x12));
    iVar12 = (iVar20 - iVar26) * 0xd23 +
             iVar16 * 0x1555 + (iVar26 - iVar33) * 0x2d09 + iVar26 * -0x1886;
    iVar24 = iVar24 - iVar19;
    *(undefined1 *)(iVar25 + 5) = *(undefined1 *)(iVar9 + ((iVar12 + iVar24 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 10) = *(undefined1 *)(iVar9 + ((iVar24 - iVar12 & 0xfffffffU) >> 0x12))
    ;
    iVar12 = iVar13 * -0x27e9 +
             (iVar26 - iVar33) * 0x2d09 + (iVar18 - iVar33) * 0xd23 + iVar33 * 0x3f1a;
    iVar11 = iVar11 - iVar17;
    *(undefined1 *)(iVar25 + 6) = *(undefined1 *)(iVar9 + ((iVar12 + iVar11 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 9) = *(undefined1 *)(iVar9 + ((iVar11 - iVar12 & 0xfffffffU) >> 0x12));
    iVar14 = iVar14 - iVar23;
    iVar11 = (iVar18 - iVar20) * 0x1cb6 +
             iVar16 * 0x1555 + (iVar18 - iVar33) * 0xd23 + iVar18 * -0x3abe;
    iVar10 = iVar10 + 4;
    *(undefined1 *)(iVar25 + 7) = *(undefined1 *)(iVar9 + ((iVar11 + iVar14 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar25 + 8) = *(undefined1 *)(iVar9 + ((iVar14 - iVar11 & 0xfffffffU) >> 0x12));
  } while (iVar10 != 0x40);
  return;
}


// ==== 0051d8fc  FUN_0051d8fc  size=1416

void FUN_0051d8fc(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  int *piVar14;
  bool bVar15;
  int aiStack_104 [24];
  int local_a4 [5];
  int local_90;
  int local_8c;
  int local_88;
  int local_84 [5];
  int local_70;
  int local_6c;
  int local_68;
  int local_64 [5];
  int local_50;
  int local_4c;
  int local_48;
  int local_44 [5];
  int local_30;
  int local_2c;
  int local_28;
  
  iVar2 = *(int *)(param_1 + 0x14c);
  uVar9 = 9;
  iVar3 = *(int *)(param_2 + 0x54);
  iVar10 = 0;
  iVar7 = 0x60;
  do {
    if (iVar10 != 8) {
      psVar12 = (short *)(iVar3 + iVar10);
      psVar13 = (short *)(param_3 + iVar10);
      sVar5 = psVar13[0x10];
      if (psVar13[8] == 0 && sVar5 == 0) {
        if (psVar13[0x18] != 0) {
LAB_0051d91c:
          sVar5 = 0;
          goto LAB_0051d91e;
        }
        sVar5 = psVar13[0x28];
        bVar15 = sVar5 != 0;
        if (!bVar15) {
          sVar5 = psVar13[0x30];
        }
        if ((bVar15 || sVar5 != 0) || (psVar13[0x38] != 0)) goto LAB_0051d91c;
        iVar4 = (int)*psVar13 * (int)*psVar12 * 4;
        *(int *)((int)aiStack_104 + iVar7) = iVar4;
        *(int *)((int)local_64 + iVar10 * 2) = iVar4;
        *(int *)((int)local_84 + iVar10 * 2) = iVar4;
        iVar6 = 0x18;
      }
      else {
LAB_0051d91e:
        iVar11 = psVar13[0x30] * -0x187e * (int)psVar12[0x30] +
                 (int)psVar12[0x10] * (int)sVar5 * 0x3b21;
        sVar5 = *psVar12;
        sVar1 = *psVar13;
        iVar6 = (int)psVar12[8] * (int)psVar13[8];
        iVar4 = iVar6 * 0x5203 +
                (int)psVar12[0x18] * (int)psVar13[0x18] * 0x1ccd +
                (int)psVar12[0x28] * (int)psVar13[0x28] * -0x133e +
                (int)psVar13[0x38] * (int)psVar12[0x38] * -0x1050;
        iVar8 = iVar11 + (int)sVar5 * (int)sVar1 * 0x4000 + 0x800;
        iVar6 = iVar6 * 0x21f9 +
                (int)psVar12[0x18] * (int)psVar13[0x18] * -0x4587 +
                (int)psVar12[0x28] * (int)psVar13[0x28] * 0x2e75 +
                (int)psVar13[0x38] * (int)psVar12[0x38] * -0x6c2;
        *(int *)((int)local_a4 + iVar7) = iVar8 - iVar4 >> 0xc;
        *(int *)((int)aiStack_104 + iVar7) = iVar4 + iVar8 >> 0xc;
        iVar8 = ((int)sVar5 * (int)sVar1 * 0x4000 - iVar11) + 0x800;
        iVar4 = iVar8 - iVar6 >> 0xc;
        *(int *)((int)local_84 + iVar10 * 2) = iVar8 + iVar6 >> 0xc;
        iVar6 = 0x10;
      }
      *(int *)((int)local_a4 + iVar10 * 2 + iVar6 * 4) = iVar4;
    }
    uVar9 = uVar9 - 1;
    iVar7 = iVar7 + 4;
    iVar10 = iVar10 + 2;
  } while (1 < uVar9);
  piVar14 = (int *)(*param_4 + param_5);
  iVar2 = iVar2 + 0x80;
  if (local_a4[1] == 0 && local_a4[2] == 0) {
    if (local_a4[3] != 0) {
LAB_0051dab8:
      local_a4[2] = 0;
      goto LAB_0051daba;
    }
    iVar3 = local_90;
    if (local_90 == 0) {
      iVar3 = local_8c;
    }
    if ((local_90 != 0 || iVar3 != 0) || (local_88 != 0)) goto LAB_0051dab8;
    *piVar14 = (uint)*(byte *)(iVar2 + ((local_a4[0] + 0x10U & 0x7fff) >> 5)) * 0x1010101;
  }
  else {
LAB_0051daba:
    iVar7 = local_a4[3] * 0x1ccd + local_90 * -0x133e + local_88 * -0x1050 + local_a4[1] * 0x5203;
    iVar3 = local_8c * -0x187e + local_a4[2] * 0x3b21;
    iVar10 = iVar3 + local_a4[0] * 0x4000 + 0x40000;
    iVar3 = (local_a4[0] * 0x4000 - iVar3) + 0x40000;
    *(undefined1 *)piVar14 = *(undefined1 *)(iVar2 + ((iVar10 + iVar7 & 0x1fffffffU) >> 0x13));
    *(undefined1 *)((int)piVar14 + 3) =
         *(undefined1 *)(iVar2 + ((iVar10 - iVar7 & 0x1fffffffU) >> 0x13));
    iVar7 = local_a4[3] * -0x4587 + local_90 * 0x2e75 + local_88 * -0x6c2 + local_a4[1] * 0x21f9;
    *(undefined1 *)((int)piVar14 + 1) =
         *(undefined1 *)(iVar2 + ((iVar3 + iVar7 & 0x1fffffffU) >> 0x13));
    *(undefined1 *)((int)piVar14 + 2) =
         *(undefined1 *)(iVar2 + ((iVar3 - iVar7 & 0x1fffffffU) >> 0x13));
  }
  piVar14 = (int *)(param_4[1] + param_5);
  if (local_84[1] == 0 && local_84[2] == 0) {
    if (local_84[3] != 0) {
LAB_0051db92:
      local_84[2] = 0;
      goto LAB_0051db94;
    }
    iVar3 = local_70;
    if (local_70 == 0) {
      iVar3 = local_6c;
    }
    if ((local_70 != 0 || iVar3 != 0) || (local_68 != 0)) goto LAB_0051db92;
    *piVar14 = (uint)*(byte *)(iVar2 + ((local_84[0] + 0x10U & 0x7fff) >> 5)) * 0x1010101;
  }
  else {
LAB_0051db94:
    iVar7 = local_84[3] * 0x1ccd + local_70 * -0x133e + local_68 * -0x1050 + local_84[1] * 0x5203;
    iVar3 = local_6c * -0x187e + local_84[2] * 0x3b21;
    iVar10 = iVar3 + local_84[0] * 0x4000 + 0x40000;
    iVar3 = (local_84[0] * 0x4000 - iVar3) + 0x40000;
    *(undefined1 *)piVar14 = *(undefined1 *)(iVar2 + ((iVar10 + iVar7 & 0x1fffffffU) >> 0x13));
    *(undefined1 *)((int)piVar14 + 3) =
         *(undefined1 *)(iVar2 + ((iVar10 - iVar7 & 0x1fffffffU) >> 0x13));
    iVar7 = local_84[3] * -0x4587 + local_70 * 0x2e75 + local_68 * -0x6c2 + local_84[1] * 0x21f9;
    *(undefined1 *)((int)piVar14 + 1) =
         *(undefined1 *)(iVar2 + ((iVar3 + iVar7 & 0x1fffffffU) >> 0x13));
    *(undefined1 *)((int)piVar14 + 2) =
         *(undefined1 *)(iVar2 + ((iVar3 - iVar7 & 0x1fffffffU) >> 0x13));
  }
  piVar14 = (int *)(param_4[2] + param_5);
  if (local_64[1] == 0 && local_64[2] == 0) {
    if (local_64[3] == 0) {
      iVar3 = local_50;
      if (local_50 == 0) {
        iVar3 = local_4c;
      }
      if ((local_50 == 0 && iVar3 == 0) && (local_48 == 0)) {
        *piVar14 = (uint)*(byte *)(iVar2 + ((local_64[0] + 0x10U & 0x7fff) >> 5)) * 0x1010101;
        goto LAB_0051dd20;
      }
    }
    local_64[2] = 0;
  }
  iVar7 = local_64[3] * 0x1ccd + local_50 * -0x133e + local_48 * -0x1050 + local_64[1] * 0x5203;
  iVar3 = local_4c * -0x187e + local_64[2] * 0x3b21;
  iVar10 = iVar3 + local_64[0] * 0x4000 + 0x40000;
  iVar3 = (local_64[0] * 0x4000 - iVar3) + 0x40000;
  *(undefined1 *)piVar14 = *(undefined1 *)(iVar2 + ((iVar10 + iVar7 & 0x1fffffffU) >> 0x13));
  *(undefined1 *)((int)piVar14 + 3) =
       *(undefined1 *)(iVar2 + ((iVar10 - iVar7 & 0x1fffffffU) >> 0x13));
  iVar7 = local_64[3] * -0x4587 + local_50 * 0x2e75 + local_48 * -0x6c2 + local_64[1] * 0x21f9;
  *(undefined1 *)((int)piVar14 + 1) =
       *(undefined1 *)(iVar2 + ((iVar3 + iVar7 & 0x1fffffffU) >> 0x13));
  *(undefined1 *)((int)piVar14 + 2) =
       *(undefined1 *)(iVar2 + ((iVar3 - iVar7 & 0x1fffffffU) >> 0x13));
LAB_0051dd20:
  piVar14 = (int *)(param_4[3] + param_5);
  if (local_44[1] == 0 && local_44[2] == 0) {
    if (local_44[3] == 0) {
      iVar3 = local_30;
      if (local_30 == 0) {
        iVar3 = local_2c;
      }
      if ((local_30 == 0 && iVar3 == 0) && (local_28 == 0)) {
        *piVar14 = (uint)*(byte *)(iVar2 + ((local_44[0] + 0x10U & 0x7fff) >> 5)) * 0x1010101;
        return;
      }
    }
    local_44[2] = 0;
  }
  iVar7 = local_44[3] * 0x1ccd + local_30 * -0x133e + local_28 * -0x1050 + local_44[1] * 0x5203;
  iVar3 = local_2c * -0x187e + local_44[2] * 0x3b21;
  iVar10 = iVar3 + local_44[0] * 0x4000 + 0x40000;
  iVar3 = (local_44[0] * 0x4000 - iVar3) + 0x40000;
  *(undefined1 *)piVar14 = *(undefined1 *)(iVar2 + ((iVar10 + iVar7 & 0x1fffffffU) >> 0x13));
  *(undefined1 *)((int)piVar14 + 3) =
       *(undefined1 *)(iVar2 + ((iVar10 - iVar7 & 0x1fffffffU) >> 0x13));
  iVar7 = local_44[3] * -0x4587 + local_30 * 0x2e75 + local_28 * -0x6c2 + local_44[1] * 0x21f9;
  *(undefined1 *)((int)piVar14 + 1) =
       *(undefined1 *)(iVar2 + ((iVar3 + iVar7 & 0x1fffffffU) >> 0x13));
  *(undefined1 *)((int)piVar14 + 2) =
       *(undefined1 *)(iVar2 + ((iVar3 - iVar7 & 0x1fffffffU) >> 0x13));
  return;
}


// ==== 0051de84  FUN_0051de84  size=998

void FUN_0051de84(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  short sVar12;
  bool bVar13;
  int local_3c;
  int local_38;
  int local_34;
  
  sVar12 = param_3[0x18];
  puVar10 = *(ushort **)(param_2 + 0x54);
  if (param_3[8] == 0 && sVar12 == 0) {
    sVar12 = param_3[0x28];
    bVar13 = sVar12 == 0;
    if (bVar13) {
      sVar12 = param_3[0x38];
    }
    if (!bVar13 || sVar12 != 0) {
      sVar12 = 0;
      goto LAB_0051deca;
    }
    iVar2 = (int)*param_3 * (uint)*puVar10 * 4;
    local_34 = iVar2;
  }
  else {
LAB_0051deca:
    iVar1 = (int)param_3[8] * (int)(short)puVar10[8] * 0x73fc +
            sVar12 * -0x28ba * (int)(short)puVar10[0x18] +
            (int)(short)puVar10[0x28] * (int)param_3[0x28] * 0x1b37 +
            param_3[0x38] * -0x1712 * (int)(short)puVar10[0x38];
    iVar4 = (int)*param_3 * (int)(short)*puVar10 * 0x8000 + 0x1000;
    iVar2 = iVar1 + iVar4 >> 0xd;
    local_34 = iVar4 - iVar1 >> 0xd;
  }
  sVar12 = param_3[0x19];
  if (param_3[9] == 0 && sVar12 == 0) {
    sVar12 = param_3[0x29];
    bVar13 = sVar12 == 0;
    if (bVar13) {
      sVar12 = param_3[0x39];
    }
    if (!bVar13 || sVar12 != 0) {
      sVar12 = 0;
      goto LAB_0051df46;
    }
    iVar1 = (int)param_3[1] * (int)(short)puVar10[1] * 4;
    local_38 = iVar1;
  }
  else {
LAB_0051df46:
    iVar4 = (int)param_3[9] * (int)(short)puVar10[9] * 0x73fc +
            sVar12 * -0x28ba * (int)(short)puVar10[0x19] +
            (int)param_3[0x29] * (int)(short)puVar10[0x29] * 0x1b37 +
            param_3[0x39] * -0x1712 * (int)(short)puVar10[0x39];
    iVar5 = (int)param_3[1] * (int)(short)puVar10[1] * 0x8000 + 0x1000;
    iVar1 = iVar4 + iVar5 >> 0xd;
    local_38 = iVar5 - iVar4 >> 0xd;
  }
  sVar12 = param_3[0x1b];
  if (param_3[0xb] == 0 && sVar12 == 0) {
    sVar12 = param_3[0x2b];
    bVar13 = sVar12 == 0;
    if (bVar13) {
      sVar12 = param_3[0x3b];
    }
    if (!bVar13 || sVar12 != 0) {
      sVar12 = 0;
      goto LAB_0051dfc2;
    }
    iVar4 = (int)param_3[3] * (int)(short)puVar10[3] * 4;
    local_3c = iVar4;
  }
  else {
LAB_0051dfc2:
    iVar9 = (int)param_3[0xb] * (int)(short)puVar10[0xb] * 0x73fc +
            sVar12 * -0x28ba * (int)(short)puVar10[0x1b] +
            (int)param_3[0x2b] * (int)(short)puVar10[0x2b] * 0x1b37 +
            param_3[0x3b] * -0x1712 * (int)(short)puVar10[0x3b];
    iVar5 = (int)param_3[3] * (int)(short)puVar10[3] * 0x8000 + 0x1000;
    iVar4 = iVar5 + iVar9 >> 0xd;
    local_3c = iVar5 - iVar9 >> 0xd;
  }
  sVar12 = param_3[0x1d];
  if (param_3[0xd] == 0 && sVar12 == 0) {
    sVar12 = param_3[0x2d];
    bVar13 = sVar12 == 0;
    if (bVar13) {
      sVar12 = param_3[0x3d];
    }
    if (!bVar13 || sVar12 != 0) {
      sVar12 = 0;
      goto LAB_0051e048;
    }
    iVar5 = (int)param_3[5] * (int)(short)puVar10[5] * 4;
    iVar9 = iVar5;
  }
  else {
LAB_0051e048:
    iVar9 = (int)param_3[0xd] * (int)(short)puVar10[0xd] * 0x73fc +
            sVar12 * -0x28ba * (int)(short)puVar10[0x1d] +
            (int)param_3[0x2d] * (int)(short)puVar10[0x2d] * 0x1b37 +
            (int)(short)puVar10[0x3d] * param_3[0x3d] * -0x1712;
    iVar6 = (int)param_3[5] * (int)(short)puVar10[5] * 0x8000 + 0x1000;
    iVar5 = iVar9 + iVar6 >> 0xd;
    iVar9 = iVar6 - iVar9 >> 0xd;
  }
  sVar12 = param_3[0x1f];
  if (param_3[0xf] == 0 && sVar12 == 0) {
    sVar12 = param_3[0x2f];
    bVar13 = sVar12 == 0;
    if (bVar13) {
      sVar12 = param_3[0x3f];
    }
    if (bVar13 && sVar12 == 0) {
      iVar8 = (int)param_3[7] * (int)(short)puVar10[7] * 4;
      iVar6 = iVar8;
      goto LAB_0051e130;
    }
    sVar12 = 0;
  }
  iVar6 = (int)(short)puVar10[7] * (int)param_3[7] * 0x8000 + 0x1000;
  iVar7 = (int)param_3[0xf] * (int)(short)puVar10[0xf] * 0x73fc +
          sVar12 * -0x28ba * (int)(short)puVar10[0x1f] +
          (int)(short)puVar10[0x2f] * (int)param_3[0x2f] * 0x1b37 +
          (int)(short)puVar10[0x3f] * param_3[0x3f] * -0x1712;
  iVar8 = iVar6 + iVar7 >> 0xd;
  iVar6 = iVar6 - iVar7 >> 0xd;
LAB_0051e130:
  puVar11 = (undefined1 *)(*param_4 + param_5);
  iVar7 = *(int *)(param_1 + 0x14c) + 0x80;
  if (((iVar1 == 0 && iVar4 == 0) && iVar5 == 0) && iVar8 == 0) {
    uVar3 = *(undefined1 *)(iVar7 + ((iVar2 + 0x10U & 0x7fff) >> 5));
    *puVar11 = uVar3;
  }
  else {
    iVar1 = iVar4 * -0x28ba + iVar5 * 0x1b37 + iVar8 * -0x1712 + iVar1 * 0x73fc;
    *puVar11 = *(undefined1 *)(iVar7 + ((iVar1 + (iVar2 + 0x10) * 0x8000 & 0x3fffffffU) >> 0x14));
    uVar3 = *(undefined1 *)(iVar7 + (((iVar2 + 0x10) * 0x8000 - iVar1 & 0x3fffffffU) >> 0x14));
  }
  puVar11[1] = uVar3;
  puVar11 = (undefined1 *)(param_4[1] + param_5);
  if (((local_38 == 0 && local_3c == 0) && iVar9 == 0) && iVar6 == 0) {
    uVar3 = *(undefined1 *)(iVar7 + ((local_34 + 0x10U & 0x7fff) >> 5));
    *puVar11 = uVar3;
    puVar11[1] = uVar3;
    return;
  }
  iVar1 = local_3c * -0x28ba + iVar9 * 0x1b37 + iVar6 * -0x1712 + local_38 * 0x73fc;
  *puVar11 = *(undefined1 *)(iVar7 + ((iVar1 + (local_34 + 0x10) * 0x8000 & 0x3fffffffU) >> 0x14));
  puVar11[1] = *(undefined1 *)(iVar7 + (((local_34 + 0x10) * 0x8000 - iVar1 & 0x3fffffffU) >> 0x14))
  ;
  return;
}


// ==== 0051e28c  FUN_0051e28c  size=244

void FUN_0051e28c(int *param_1)

{
  undefined4 *puVar1;
  char *__s;
  int iVar2;
  byte local_29;
  int local_28;
  
  param_1[1] = 0;
  local_28 = FUN_001a38de();
  puVar1 = (undefined4 *)FUN_0051f006(param_1,0x54);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0019220e(param_1);
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  *puVar1 = 0x51e3b5;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0x54;
  puVar1[7] = 0x51eb4f;
  puVar1[6] = 0x51e79d;
  puVar1[3] = 0x51e673;
  puVar1[4] = 0x51e701;
  puVar1[0xc] = 1000000000;
  puVar1[0xd] = 0;
  puVar1[5] = 0x51e74f;
  puVar1[1] = 0x51e505;
  puVar1[2] = 0x51e5bd;
  puVar1[8] = 0x51ed27;
  puVar1[9] = 0x51ef01;
  puVar1[10] = 0x51efdd;
  puVar1[0xb] = local_28;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  param_1[1] = (int)puVar1;
  __s = getenv("JPEGMEM");
  if (__s != (char *)0x0) {
    local_29 = 0x78;
    iVar2 = sscanf(__s,"%ld%c",&local_28,&local_29);
    if (0 < iVar2) {
      if ((local_29 | 0x20) == 0x6d) {
        local_28 = local_28 * 1000;
      }
      puVar1[0xb] = local_28 * 1000;
    }
  }
  return;
}


// ==== 0051e3b4  FUN_0051e3b4  size=328

int FUN_0051e3b4(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  iVar7 = param_1[1];
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 7;
    (**(code **)*param_1)(param_1);
  }
  uVar5 = param_3 + 0xf & 0xfffffff0;
  uVar9 = uVar5 + 0x1b;
  if (1000000000 < uVar9) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)(param_1);
  }
  if (param_2 < 2) {
    puVar8 = (undefined4 *)(iVar7 + param_2 * 4 + 0x34);
    puVar1 = (undefined4 *)*puVar8;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0xf;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
    puVar8 = (undefined4 *)(iVar7 + param_2 * 4 + 0x34);
    puVar1 = (undefined4 *)*puVar8;
  }
  if (puVar1 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    do {
      puVar2 = puVar1;
      if (uVar5 <= (uint)puVar2[2]) goto LAB_0051e4da;
      puVar1 = (undefined4 *)*puVar2;
      puVar6 = puVar2;
    } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
  }
  puVar3 = &DAT_000d3ca8;
  if (puVar6 != (undefined4 *)0x0) {
    puVar3 = &DAT_000d3cb0;
  }
  uVar10 = *(uint *)(puVar3 + param_2 * 4);
  if (0x3b9ac9e5 - uVar5 < *(uint *)(puVar3 + param_2 * 4)) {
    uVar10 = 0x3b9ac9e5 - uVar5;
  }
  iVar4 = uVar10 + uVar9;
  puVar2 = (undefined4 *)FUN_0051f006(param_1,iVar4);
  while (puVar2 == (undefined4 *)0x0) {
    if (uVar10 < 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)(param_1);
    }
    uVar10 = uVar10 >> 1;
    iVar4 = uVar10 + uVar9;
    puVar2 = (undefined4 *)FUN_0051f006(param_1,iVar4);
  }
  *(int *)(iVar7 + 0x4c) = *(int *)(iVar7 + 0x4c) + iVar4;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = uVar10 + uVar5;
  if (puVar6 != (undefined4 *)0x0) {
    puVar8 = puVar6;
  }
  *puVar8 = puVar2;
LAB_0051e4da:
  iVar7 = puVar2[1];
  puVar2[1] = iVar7 + uVar5;
  puVar2[2] = puVar2[2] - uVar5;
  puVar2 = puVar2 + 3;
  if (((uint)puVar2 & 0xf) != 0) {
    puVar2 = (undefined4 *)(((uint)puVar2 & 0xfffffff0) + 0x10);
  }
  return (int)puVar2 + iVar7;
}


// ==== 0051e504  FUN_0051e504  size=184

undefined4 * FUN_0051e504(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_1[1];
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 8;
    (**(code **)*param_1)(param_1);
  }
  uVar4 = param_3 + 0xf & 0xfffffff0;
  uVar3 = uVar4 + 0x1b;
  if (1000000000 < uVar3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 3;
    (**(code **)*param_1)(param_1);
  }
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x14) = 0xf;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)FUN_0051f006(param_1,uVar3);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  *(uint *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) + uVar3;
  iVar2 = iVar2 + param_2 * 4;
  *puVar1 = *(undefined4 *)(iVar2 + 0x3c);
  puVar1[1] = uVar4;
  puVar1[2] = 0;
  *(undefined4 **)(iVar2 + 0x3c) = puVar1;
  puVar1 = puVar1 + 3;
  if (((uint)puVar1 & 0xf) != 0) {
    puVar1 = (undefined4 *)(((uint)puVar1 & 0xfffffff0) + 0x10);
  }
  return puVar1;
}


// ==== 0051e5bc  FUN_0051e5bc  size=182

int FUN_0051e5bc(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = param_1[1];
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 9;
    (**(code **)*param_1)(param_1);
  }
  uVar6 = param_3 + 0x1f & 0xffffffe0;
  uVar1 = FUN_00579998(0x3b9ac9f4,uVar6);
  if (0x3b9ac9f4 < uVar6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x48;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar4 + 0x50) = uVar1;
  iVar4 = FUN_0051e3b4(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    uVar5 = 0;
    do {
      if (param_4 - uVar5 <= uVar1) {
        uVar1 = param_4 - uVar5;
      }
      iVar2 = FUN_0051e504(param_1,param_2,uVar1 * uVar6);
      for (uVar3 = uVar1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(int *)(iVar4 + uVar5 * 4) = iVar2;
        iVar2 = iVar2 + uVar6;
        uVar5 = uVar5 + 1;
      }
    } while (uVar5 < param_4);
  }
  return iVar4;
}


// ==== 0051e672  FUN_0051e672  size=142

int FUN_0051e672(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_3 * 0x80;
  uVar1 = FUN_00579998(0x3b9ac9f4,uVar6);
  iVar4 = param_1[1];
  if (0x3b9ac9f4 < uVar6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x48;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar4 + 0x50) = uVar1;
  iVar4 = FUN_0051e3b4(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    uVar5 = 0;
    do {
      if (param_4 - uVar5 <= uVar1) {
        uVar1 = param_4 - uVar5;
      }
      iVar2 = FUN_0051e504(param_1,param_2,uVar6 * uVar1);
      for (uVar3 = uVar1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(int *)(iVar4 + uVar5 * 4) = iVar2;
        iVar2 = iVar2 + uVar6;
        uVar5 = uVar5 + 1;
      }
    } while (uVar5 < param_4);
  }
  return iVar4;
}


// ==== 0051e700  FUN_0051e700  size=78

void FUN_0051e700(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (param_2 == 1) {
    param_2 = 1;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0xf;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)FUN_0051e3b4(param_1,param_2,0x80);
  puVar1[8] = param_3;
  puVar1[10] = 0;
  *puVar1 = 0;
  puVar1[1] = param_5;
  puVar1[2] = param_4;
  puVar1[3] = param_6;
  puVar1[0xb] = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 **)(iVar2 + 0x44) = puVar1;
  return;
}


// ==== 0051e74e  FUN_0051e74e  size=78

void FUN_0051e74e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (param_2 == 1) {
    param_2 = 1;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0xf;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)FUN_0051e3b4(param_1,param_2,0x80);
  puVar1[8] = param_3;
  puVar1[10] = 0;
  *puVar1 = 0;
  puVar1[1] = param_5;
  puVar1[2] = param_4;
  puVar1[3] = param_6;
  puVar1[0xb] = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 **)(iVar2 + 0x48) = puVar1;
  return;
}


// ==== 0051e79c  FUN_0051e79c  size=946

void FUN_0051e79c(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  iVar1 = param_1[1];
  piVar2 = *(int **)(iVar1 + 0x44);
  if (piVar2 == (int *)0x0) {
    uVar10 = 0;
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar10 = 0;
    do {
      if (*piVar2 == 0) {
        uVar8 = piVar2[2] * piVar2[3] + uVar8;
        uVar10 = piVar2[1] * piVar2[2] + uVar10;
      }
      piVar2 = (int *)piVar2[0xb];
    } while (piVar2 != (int *)0x0);
  }
  for (piVar2 = *(int **)(iVar1 + 0x48); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xb]) {
    if (*piVar2 == 0) {
      uVar10 = uVar10 + piVar2[2] * piVar2[1] * 0x80;
      uVar8 = uVar8 + piVar2[3] * piVar2[2] * 0x80;
    }
  }
  if (uVar8 != 0) {
    uVar3 = FUN_0051f012(param_1,uVar8,uVar10,*(undefined4 *)(iVar1 + 0x4c));
    uVar11 = 1000000000;
    if ((uVar3 < uVar10) && (uVar11 = FUN_00579998(uVar3,uVar8), uVar3 < uVar8)) {
      uVar11 = 1;
    }
    for (piVar2 = *(int **)(iVar1 + 0x44); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xb]) {
      if (*piVar2 == 0) {
        uVar8 = piVar2[1];
        iVar9 = piVar2[3];
        iVar4 = FUN_00579998(uVar8 - 1,iVar9);
        if (uVar11 < iVar4 + 1U) {
          piVar2[4] = iVar9 * uVar11;
          FUN_0051f016(param_1,piVar2 + 0xc,piVar2[2] * uVar8);
          uVar8 = piVar2[4];
          piVar2[10] = 1;
        }
        else {
          piVar2[4] = uVar8;
        }
        iVar4 = param_1[1];
        uVar10 = piVar2[2];
        if (1000000000 < uVar10) {
          *(undefined4 *)(*param_1 + 0x14) = 0x38;
          *(undefined4 *)(*param_1 + 0x18) = 9;
          (**(code **)*param_1)(param_1);
        }
        uVar3 = uVar10 + 0x1f & 0xffffffe0;
        uVar10 = FUN_00579998(0x3b9ac9f4,uVar3);
        if (0x3b9ac9f4 < uVar3) {
          *(undefined4 *)(*param_1 + 0x14) = 0x48;
          (**(code **)*param_1)(param_1);
        }
        if ((int)uVar8 <= (int)uVar10) {
          uVar10 = uVar8;
        }
        *(uint *)(iVar4 + 0x50) = uVar10;
        iVar4 = FUN_0051e3b4(param_1,1,uVar8 << 2);
        if (uVar8 != 0) {
          uVar13 = 0;
          do {
            if (uVar8 - uVar13 <= uVar10) {
              uVar10 = uVar8 - uVar13;
            }
            uVar6 = uVar10 * uVar3;
            iVar9 = param_1[1];
            if (1000000000 < uVar6) {
              *(undefined4 *)(*param_1 + 0x14) = 0x38;
              *(undefined4 *)(*param_1 + 0x18) = 8;
              (**(code **)*param_1)(param_1);
            }
            uVar7 = uVar6 | 0x1b;
            if (1000000000 < uVar7) {
              *(undefined4 *)(*param_1 + 0x14) = 0x38;
              *(undefined4 *)(*param_1 + 0x18) = 3;
              (**(code **)*param_1)(param_1);
            }
            puVar5 = (undefined4 *)FUN_0051f006(param_1,uVar7);
            if (puVar5 == (undefined4 *)0x0) {
              *(undefined4 *)(*param_1 + 0x14) = 0x38;
              *(undefined4 *)(*param_1 + 0x18) = 4;
              (**(code **)*param_1)();
            }
            *(uint *)(iVar9 + 0x4c) = *(int *)(iVar9 + 0x4c) + uVar7;
            *puVar5 = *(undefined4 *)(iVar9 + 0x40);
            puVar5[1] = uVar6;
            puVar5[2] = 0;
            *(undefined4 **)(iVar9 + 0x40) = puVar5;
            if (uVar10 != 0) {
              puVar5 = puVar5 + 3;
              uVar6 = uVar10;
              if (((uint)puVar5 & 0xf) != 0) {
                puVar5 = (undefined4 *)((int)puVar5 + (0x10 - ((uint)puVar5 & 0xf)));
              }
              do {
                *(undefined4 **)(iVar4 + uVar13 * 4) = puVar5;
                puVar5 = (undefined4 *)((int)puVar5 + uVar3);
                uVar6 = uVar6 - 1;
                uVar13 = uVar13 + 1;
              } while (uVar6 != 0);
            }
          } while (uVar13 < uVar8);
        }
        *piVar2 = iVar4;
        iVar4 = *(int *)(iVar1 + 0x50);
        piVar2[9] = 0;
        piVar2[5] = iVar4;
        piVar2[6] = 0;
        piVar2[7] = 0;
      }
    }
    for (piVar2 = *(int **)(iVar1 + 0x48); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xb]) {
      if (*piVar2 == 0) {
        uVar8 = piVar2[1];
        iVar9 = piVar2[3];
        iVar4 = FUN_00579998(uVar8 - 1,iVar9);
        if (uVar11 < iVar4 + 1U) {
          piVar2[4] = iVar9 * uVar11;
          FUN_0051f016(param_1,piVar2 + 0xc,uVar8 * piVar2[2] * 0x80);
          uVar8 = piVar2[4];
          piVar2[10] = 1;
        }
        else {
          piVar2[4] = uVar8;
        }
        iVar4 = piVar2[2];
        uVar10 = FUN_00579998(0x3b9ac9f4,iVar4 * 0x80);
        iVar9 = param_1[1];
        if (0x3b9ac9f4 < (uint)(iVar4 << 7)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x48;
          (**(code **)*param_1)(param_1);
        }
        if ((int)uVar8 <= (int)uVar10) {
          uVar10 = uVar8;
        }
        *(uint *)(iVar9 + 0x50) = uVar10;
        iVar9 = FUN_0051e3b4(param_1,1,uVar8 << 2);
        if (uVar8 != 0) {
          uVar3 = 0;
          do {
            if (uVar8 - uVar3 <= uVar10) {
              uVar10 = uVar8 - uVar3;
            }
            uVar13 = uVar10 * iVar4 * 0x80;
            iVar12 = param_1[1];
            if (1000000000 < uVar13) {
              *(undefined4 *)(*param_1 + 0x14) = 0x38;
              *(undefined4 *)(*param_1 + 0x18) = 8;
              (**(code **)*param_1)(param_1);
            }
            uVar6 = uVar13 | 0x1b;
            if (1000000000 < uVar6) {
              *(undefined4 *)(*param_1 + 0x14) = 0x38;
              *(undefined4 *)(*param_1 + 0x18) = 3;
              (**(code **)*param_1)(param_1);
            }
            puVar5 = (undefined4 *)FUN_0051f006(param_1,uVar6);
            if (puVar5 == (undefined4 *)0x0) {
              *(undefined4 *)(*param_1 + 0x14) = 0x38;
              *(undefined4 *)(*param_1 + 0x18) = 4;
              (**(code **)*param_1)();
            }
            *(uint *)(iVar12 + 0x4c) = *(int *)(iVar12 + 0x4c) + uVar6;
            *puVar5 = *(undefined4 *)(iVar12 + 0x40);
            puVar5[1] = uVar13;
            puVar5[2] = 0;
            *(undefined4 **)(iVar12 + 0x40) = puVar5;
            if (uVar10 != 0) {
              puVar5 = puVar5 + 3;
              uVar13 = uVar10;
              if (((uint)puVar5 & 0xf) != 0) {
                puVar5 = (undefined4 *)((int)puVar5 + (0x10 - ((uint)puVar5 & 0xf)));
              }
              do {
                *(undefined4 **)(iVar9 + uVar3 * 4) = puVar5;
                puVar5 = puVar5 + iVar4 * 0x20;
                uVar13 = uVar13 - 1;
                uVar3 = uVar3 + 1;
              } while (uVar13 != 0);
            }
          } while (uVar3 < uVar8);
        }
        *piVar2 = iVar9;
        iVar4 = *(int *)(iVar1 + 0x50);
        piVar2[9] = 0;
        piVar2[5] = iVar4;
        piVar2[6] = 0;
        piVar2[7] = 0;
      }
    }
  }
  return;
}


// ==== 0051eb4e  FUN_0051eb4e  size=472

int FUN_0051eb4e(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar3 = param_4 + param_3;
  if ((((uint)param_2[1] < uVar3) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
    uVar1 = param_2[6];
    if (uVar1 <= param_3) goto LAB_0051eb92;
LAB_0051eb9c:
    if (param_2[10] == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x47;
      (**(code **)*param_1)(param_1);
    }
    if (param_2[9] != 0) {
      iVar2 = param_2[4];
      if (0 < iVar2) {
        iVar9 = param_2[2];
        iVar4 = param_2[5];
        iVar5 = param_2[6];
        iVar6 = 0;
        iVar8 = iVar5 * iVar9;
        while( true ) {
          iVar10 = iVar2 - iVar6;
          if (iVar4 < iVar2 - iVar6) {
            iVar10 = iVar4;
          }
          iVar4 = param_2[7] - (iVar6 + iVar5);
          iVar2 = param_2[1] - (iVar6 + iVar5);
          if (iVar4 <= iVar10) {
            iVar10 = iVar4;
          }
          if (iVar2 <= iVar10) {
            iVar10 = iVar2;
          }
          if (iVar10 < 1) break;
          iVar10 = iVar10 * iVar9;
          (*(code *)param_2[0xd])
                    (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar6 * 4),iVar8,iVar10);
          iVar2 = param_2[4];
          iVar4 = param_2[5];
          iVar6 = iVar6 + iVar4;
          if (iVar2 <= iVar6) break;
          iVar5 = param_2[6];
          iVar8 = iVar8 + iVar10;
        }
      }
      param_2[9] = 0;
    }
    iVar4 = param_2[2];
    iVar2 = param_2[4];
    uVar1 = param_3;
    if (param_3 <= (uint)param_2[6]) {
      uVar1 = uVar3 - iVar2 & ~((int)(uVar3 - iVar2) >> 0x1f);
    }
    param_2[6] = uVar1;
    if (0 < iVar2) {
      iVar8 = iVar4 * uVar1;
      iVar5 = param_2[5];
      iVar6 = 0;
      while( true ) {
        iVar9 = iVar2 - iVar6;
        if (iVar5 < iVar2 - iVar6) {
          iVar9 = iVar5;
        }
        iVar5 = param_2[7] - (uVar1 + iVar6);
        iVar2 = param_2[1] - (uVar1 + iVar6);
        if (iVar5 <= iVar9) {
          iVar9 = iVar5;
        }
        if (iVar2 <= iVar9) {
          iVar9 = iVar2;
        }
        if (iVar9 < 1) break;
        iVar9 = iVar9 * iVar4;
        (*(code *)param_2[0xc])
                  (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar6 * 4),iVar8,iVar9);
        iVar2 = param_2[4];
        iVar5 = param_2[5];
        iVar6 = iVar6 + iVar5;
        if (iVar2 <= iVar6) break;
        uVar1 = param_2[6];
        iVar8 = iVar8 + iVar9;
      }
    }
  }
  else {
    uVar1 = param_2[6];
    if (param_3 < uVar1) goto LAB_0051eb9c;
LAB_0051eb92:
    if (uVar1 + param_2[4] < uVar3) goto LAB_0051eb9c;
  }
  uVar1 = param_2[7];
  if (uVar1 < uVar3) {
    if (param_3 <= uVar1) {
      if (param_5 != 0) goto LAB_0051ecc8;
LAB_0051ecd0:
      if (param_2[8] == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x17;
        (**(code **)*param_1)(param_1);
        goto LAB_0051ed00;
      }
LAB_0051ecd4:
      uVar7 = uVar1 - param_2[6];
      if (uVar7 < uVar3 - param_2[6]) {
        iVar2 = param_2[2];
        iVar4 = uVar3 - uVar1;
        do {
          FUN_0052564a(*(undefined4 *)(*param_2 + uVar7 * 4),iVar2);
          iVar4 = iVar4 + -1;
          uVar7 = uVar7 + 1;
        } while (iVar4 != 0);
      }
      goto LAB_0051ecf6;
    }
    uVar1 = param_3;
    if (param_5 == 0) goto LAB_0051ecd0;
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
LAB_0051ecc8:
    param_2[7] = uVar3;
    if (param_2[8] != 0) goto LAB_0051ecd4;
  }
  else {
LAB_0051ecf6:
    if (param_5 == 0) goto LAB_0051ed00;
  }
  param_2[9] = 1;
LAB_0051ed00:
  return *param_2 + (param_3 - param_2[6]) * 4;
}


// ==== 0051ed26  FUN_0051ed26  size=474

int FUN_0051ed26(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  uVar3 = param_4 + param_3;
  if ((((uint)param_2[1] < uVar3) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
    uVar1 = param_2[6];
    if (uVar1 <= param_3) goto LAB_0051ed6a;
LAB_0051ed74:
    if (param_2[10] == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x47;
      (**(code **)*param_1)(param_1);
    }
    if (param_2[9] != 0) {
      iVar2 = param_2[4];
      if (0 < iVar2) {
        iVar6 = param_2[2];
        iVar4 = param_2[5];
        iVar5 = param_2[6];
        iVar7 = 0;
        iVar9 = iVar5 * iVar6 * 0x80;
        while( true ) {
          iVar10 = iVar2 - iVar7;
          if (iVar4 < iVar2 - iVar7) {
            iVar10 = iVar4;
          }
          iVar4 = param_2[7] - (iVar7 + iVar5);
          iVar2 = param_2[1] - (iVar7 + iVar5);
          if (iVar4 <= iVar10) {
            iVar10 = iVar4;
          }
          if (iVar2 <= iVar10) {
            iVar10 = iVar2;
          }
          if (iVar10 < 1) break;
          iVar10 = iVar10 * iVar6 * 0x80;
          (*(code *)param_2[0xd])
                    (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar7 * 4),iVar9,iVar10);
          iVar2 = param_2[4];
          iVar4 = param_2[5];
          iVar7 = iVar7 + iVar4;
          if (iVar2 <= iVar7) break;
          iVar5 = param_2[6];
          iVar9 = iVar9 + iVar10;
        }
      }
      param_2[9] = 0;
    }
    iVar2 = param_2[4];
    iVar4 = param_2[2];
    uVar1 = param_3;
    if (param_3 <= (uint)param_2[6]) {
      uVar1 = uVar3 - iVar2 & ~((int)(uVar3 - iVar2) >> 0x1f);
    }
    param_2[6] = uVar1;
    if (0 < iVar2) {
      iVar5 = param_2[5];
      iVar7 = iVar4 * 0x80 * uVar1;
      iVar6 = 0;
      while( true ) {
        iVar9 = iVar2 - iVar6;
        if (iVar5 < iVar2 - iVar6) {
          iVar9 = iVar5;
        }
        iVar5 = param_2[7] - (uVar1 + iVar6);
        iVar2 = param_2[1] - (uVar1 + iVar6);
        if (iVar5 <= iVar9) {
          iVar9 = iVar5;
        }
        if (iVar2 <= iVar9) {
          iVar9 = iVar2;
        }
        if (iVar9 < 1) break;
        iVar9 = iVar9 * iVar4 * 0x80;
        (*(code *)param_2[0xc])
                  (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar6 * 4),iVar7,iVar9);
        iVar2 = param_2[4];
        iVar5 = param_2[5];
        iVar6 = iVar6 + iVar5;
        if (iVar2 <= iVar6) break;
        uVar1 = param_2[6];
        iVar7 = iVar7 + iVar9;
      }
    }
  }
  else {
    uVar1 = param_2[6];
    if (param_3 < uVar1) goto LAB_0051ed74;
LAB_0051ed6a:
    if (uVar1 + param_2[4] < uVar3) goto LAB_0051ed74;
  }
  uVar1 = param_2[7];
  if (uVar1 < uVar3) {
    if (param_3 <= uVar1) {
      if (param_5 != 0) goto LAB_0051eea0;
LAB_0051eea8:
      if (param_2[8] == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x17;
        (**(code **)*param_1)(param_1);
        goto LAB_0051eeda;
      }
LAB_0051eeac:
      uVar8 = uVar1 - param_2[6];
      if (uVar8 < uVar3 - param_2[6]) {
        iVar2 = param_2[2];
        iVar4 = uVar3 - uVar1;
        do {
          FUN_0052564a(*(undefined4 *)(*param_2 + uVar8 * 4),iVar2 << 7);
          iVar4 = iVar4 + -1;
          uVar8 = uVar8 + 1;
        } while (iVar4 != 0);
      }
      goto LAB_0051eed0;
    }
    uVar1 = param_3;
    if (param_5 == 0) goto LAB_0051eea8;
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
LAB_0051eea0:
    param_2[7] = uVar3;
    if (param_2[8] != 0) goto LAB_0051eeac;
  }
  else {
LAB_0051eed0:
    if (param_5 == 0) goto LAB_0051eeda;
  }
  param_2[9] = 1;
LAB_0051eeda:
  return *param_2 + (param_3 - param_2[6]) * 4;
}


// ==== 0051ef00  FUN_0051ef00  size=220

void FUN_0051ef00(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1[1];
  if (param_2 < 2) {
    if (param_2 == 1) {
      for (iVar5 = *(int *)(iVar3 + 0x44); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x2c)) {
        if (*(int *)(iVar5 + 0x28) != 0) {
          *(undefined4 *)(iVar5 + 0x28) = 0;
          (**(code **)(iVar5 + 0x38))(param_1,iVar5 + 0x30);
        }
      }
      iVar5 = *(int *)(iVar3 + 0x48);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x2c)) {
        if (*(int *)(iVar5 + 0x28) != 0) {
          *(undefined4 *)(iVar5 + 0x28) = 0;
          (**(code **)(iVar5 + 0x38))(param_1,iVar5 + 0x30);
        }
      }
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0xf;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  iVar5 = iVar3 + param_2 * 4;
  piVar1 = *(int **)(iVar5 + 0x3c);
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    iVar2 = piVar1[1] + piVar1[2] + 0xc;
    FUN_0051f00c(param_1,piVar1,iVar2);
    *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) - iVar2;
    piVar1 = (int *)iVar4;
  }
  piVar1 = *(int **)(iVar5 + 0x34);
  *(undefined4 *)(iVar5 + 0x34) = 0;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    iVar5 = piVar1[1] + piVar1[2] + 0xc;
    FUN_0051f00c(param_1,piVar1,iVar5);
    *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) - iVar5;
    piVar1 = (int *)iVar2;
  }
  return;
}


// ==== 0051efdc  FUN_0051efdc  size=42

void FUN_0051efdc(int param_1)

{
  FUN_0051ef00(param_1,1);
  FUN_0051ef00(param_1,0);
  FUN_0051f00c(param_1,*(undefined4 *)(param_1 + 4),0x54);
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0019220e(param_1);
  return;
}


// ==== 0051f006  FUN_0051f006  size=6

void FUN_0051f006(undefined4 param_1,size_t param_2)

{
  malloc(param_2);
  return;
}


// ==== 0051f00c  FUN_0051f00c  size=6

void FUN_0051f00c(undefined4 param_1,void *param_2)

{
  free(param_2);
  return;
}


// ==== 0051f012  FUN_0051f012  size=4

undefined4 FUN_0051f012(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  return param_3;
}


// ==== 0051f016  FUN_0051f016  size=12

void FUN_0051f016(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x14) = 0x33;
                    /* WARNING: Could not recover jumptable at 0x0051f020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)();
  return;
}


// ==== 0051f024  FUN_0051f024  size=780

void FUN_0051f024(int *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int *piVar6;
  bool bVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  uint local_30 [3];
  
  puVar10 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x58);
  param_1[0x78] = (int)puVar10;
  *puVar10 = 0x51f349;
  puVar10[0xd] = 0;
  puVar10[2] = &DAT_0051f53d;
  puVar10[3] = &LAB_0051f53e_1;
  puVar10[0x11] = 0;
  if (4 < param_1[0x1e]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x39;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  uVar29 = param_1[0x18];
  if (0x100 < (int)uVar29) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3b;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    (**(code **)*param_1)(param_1);
    uVar29 = param_1[0x18];
  }
  iVar11 = param_1[0x78];
  uVar27 = param_1[0x1e];
  iVar20 = param_1[0xb];
  local_30[2] = *(undefined4 *)(&DAT_0018cdb0 + iVar20 * 4);
  local_30[0] = *(uint *)(&DAT_0018cd28 + iVar20 * 4);
  local_30[1] = *(undefined4 *)(&DAT_0018cd6c + iVar20 * 4);
  if ((int)uVar27 < 2) {
    uVar25 = uVar29;
    if ((int)uVar29 < 2) {
      uVar25 = 1;
    }
    uVar21 = uVar25 + 1;
  }
  else {
    uVar12 = uVar27 - 1;
    uVar16 = uVar12 & 0xfffffffc;
    auVar4._24_8_ = 0x100000001;
    auVar4._16_8_ = 0x100000001;
    uVar22 = 1;
    do {
      uVar25 = uVar22;
      uVar22 = uVar25 + 1;
      if (uVar12 < 4) {
        iVar20 = 1;
        uVar21 = uVar22;
LAB_0051f11c:
        iVar20 = uVar27 - iVar20;
        do {
          uVar21 = uVar22 * uVar21;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
      else {
        auVar31._8_8_ = CONCAT44(uVar22,uVar22);
        auVar31._0_8_ = CONCAT44(uVar22,uVar22);
        auVar32._8_8_ = 0x100000001;
        auVar32._0_8_ = (ulonglong)uVar22 & 0xffff | 0x100000000;
        uVar21 = uVar16;
        do {
          auVar32 = VectorMultiply(auVar32,auVar31,4);
          uVar21 = uVar21 - 4;
        } while (uVar21 != 0);
        auVar4._0_16_ = auVar32;
        auVar31 = VectorMultiply(auVar32,auVar4._8_16_,4);
        uVar14 = VectorGetElement(auVar31._0_8_,1,4,0);
        auVar31 = VectorMultiply(auVar31,uVar14,4);
        uVar21 = auVar31._0_4_;
        iVar20 = uVar16 + 1;
        if (uVar12 != uVar16) goto LAB_0051f11c;
      }
    } while ((int)uVar21 <= (int)uVar29);
  }
  if (uVar25 < 2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3a;
    *(uint *)(*param_1 + 0x18) = uVar21;
    (**(code **)*param_1)();
  }
  if ((int)uVar27 < 1) {
    iVar20 = 1;
    goto LAB_0051f160;
  }
  if (uVar27 < 4) {
    uVar22 = 0;
    iVar20 = 1;
LAB_0051f2c6:
    iVar19 = uVar27 - uVar22;
    puVar15 = (uint *)(iVar11 + uVar22 * 4 + 0x20);
    do {
      iVar20 = uVar25 * iVar20;
      *puVar15 = uVar25;
      iVar19 = iVar19 + -1;
      puVar15 = puVar15 + 1;
    } while (iVar19 != 0);
  }
  else {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x100000001;
    auVar31 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    uVar2 = CONCAT44(uVar25,uVar25);
    auVar3._8_8_ = uVar2;
    auVar3._0_8_ = uVar2;
    puVar18 = (undefined8 *)(iVar11 + 0x20);
    uVar22 = uVar27 & 0xfffffffc;
    uVar21 = uVar22;
    do {
      auVar31 = VectorMultiply(auVar31,auVar3,4);
      uVar21 = uVar21 - 4;
      *puVar18 = uVar2;
      puVar18[1] = uVar2;
      puVar18 = puVar18 + 2;
    } while (uVar21 != 0);
    auVar5._16_16_ = auVar31;
    auVar5._0_16_ = auVar31;
    auVar31 = VectorMultiply(auVar31,auVar5._8_16_,4);
    uVar14 = VectorGetElement(auVar31._0_8_,1,4,0);
    auVar31 = VectorMultiply(auVar31,uVar14,4);
    iVar20 = auVar31._0_4_;
    if (uVar27 != uVar22) goto LAB_0051f2c6;
  }
  uVar25 = 0;
  bVar7 = true;
LAB_0051f2f8:
  do {
    uVar21 = uVar25;
    if (param_1[0xb] == 2) {
      uVar21 = local_30[uVar25];
    }
    piVar6 = (int *)(iVar11 + uVar21 * 4 + 0x20);
    iVar23 = *piVar6;
    iVar19 = FUN_00579970(iVar20,iVar23);
    iVar23 = iVar23 + 1;
    iVar19 = iVar23 * iVar19;
    if (iVar19 - uVar29 == 0 || iVar19 < (int)uVar29) {
      uVar25 = uVar25 + 1;
      bVar7 = false;
      *piVar6 = iVar23;
      iVar20 = iVar19;
      if (uVar25 != uVar27) goto LAB_0051f2f8;
    }
    uVar25 = 0;
    bVar8 = !bVar7;
    bVar7 = true;
  } while (bVar8);
LAB_0051f160:
  iVar19 = *param_1;
  if (param_1[0x1e] == 3) {
    *(int *)(iVar19 + 0x18) = iVar20;
    *(undefined4 *)(iVar19 + 0x1c) = *(undefined4 *)(iVar11 + 0x20);
    *(undefined4 *)(iVar19 + 0x20) = *(undefined4 *)(iVar11 + 0x24);
    *(undefined4 *)(iVar19 + 0x24) = *(undefined4 *)(iVar11 + 0x28);
    *(undefined4 *)(*param_1 + 0x14) = 0x60;
  }
  else {
    *(undefined4 *)(iVar19 + 0x14) = 0x61;
    *(int *)(*param_1 + 0x18) = iVar20;
  }
  (**(code **)(*param_1 + 4))(param_1,1);
  iVar19 = (**(code **)(param_1[1] + 8))(param_1,1,iVar20,param_1[0x1e]);
  iVar23 = param_1[0x1e];
  if (0 < iVar23) {
    iVar30 = 0;
    iVar24 = iVar20;
    do {
      iVar26 = *(int *)(iVar11 + iVar30 * 4 + 0x20);
      iVar13 = FUN_00579970(iVar24,iVar26);
      iVar28 = iVar26;
      if (0 < iVar26) {
        iVar28 = iVar13;
      }
      if (0 < iVar28) {
        iVar23 = 0;
        do {
          iVar28 = iVar23 * iVar13;
          if (iVar28 < iVar20) {
            uVar9 = FUN_00579970(iVar23 * 0xff + (iVar26 + -1) / 2,iVar26 + -1);
            do {
              iVar17 = 0;
              do {
                *(undefined1 *)(*(int *)(iVar19 + iVar30 * 4) + iVar28 + iVar17) = uVar9;
                iVar17 = iVar17 + 1;
              } while (iVar13 != iVar17);
              iVar28 = iVar28 + iVar24;
            } while (iVar28 < iVar20);
          }
          iVar23 = iVar23 + 1;
        } while (iVar23 != iVar26);
        iVar23 = param_1[0x1e];
      }
      iVar30 = iVar30 + 1;
      iVar24 = iVar13;
    } while (iVar30 < iVar23);
  }
  *(int *)(iVar11 + 0x10) = iVar19;
  *(int *)(iVar11 + 0x14) = iVar20;
  FUN_0051f54a(param_1);
  if ((param_1[0x16] == 2) && (0 < param_1[0x1e])) {
    iVar11 = param_1[0x1c];
    iVar20 = param_1[0x78];
    iVar19 = 0;
    do {
      uVar14 = (**(code **)(param_1[1] + 4))(param_1,1,iVar11 * 2 + 4);
      *(undefined4 *)(iVar20 + 0x44 + iVar19 * 4) = uVar14;
      iVar19 = iVar19 + 1;
    } while (iVar19 < param_1[0x1e]);
  }
  return;
}


// ==== 0051f348  FUN_0051f348  size=476

void FUN_0051f348(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *local_3c;
  
  iVar1 = param_1[0x16];
  iVar6 = param_1[0x78];
  param_1[0x22] = *(int *)(iVar6 + 0x10);
  param_1[0x21] = *(int *)(iVar6 + 0x14);
  if (iVar1 == 2) {
    *(undefined4 *)(iVar6 + 0x54) = 0;
    *(undefined4 *)(iVar6 + 4) = 0x51f93d;
    if (*(int *)(iVar6 + 0x44) == 0) {
      if (param_1[0x1e] < 1) {
        return;
      }
      iVar1 = param_1[0x1c];
      iVar7 = param_1[0x78];
      iVar11 = 0;
      do {
        uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,iVar1 * 2 + 4);
        *(undefined4 *)(iVar7 + 0x44 + iVar11 * 4) = uVar2;
        iVar11 = iVar11 + 1;
        iVar3 = param_1[0x1e];
      } while (iVar11 < iVar3);
    }
    else {
      iVar3 = param_1[0x1e];
    }
    if (0 < iVar3) {
      iVar1 = param_1[0x1c];
      iVar7 = 0;
      do {
        FUN_0052564a(*(undefined4 *)(iVar6 + 0x44 + iVar7 * 4),iVar1 * 2 + 4);
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_1[0x1e]);
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x31;
                    /* WARNING: Could not recover jumptable at 0x0051f3d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)*param_1)(param_1);
        return;
      }
      if (param_1[0x1e] == 3) {
        uVar2 = 0x51f6d5;
      }
      else {
        uVar2 = 0x51f733;
      }
      *(undefined4 *)(iVar6 + 4) = uVar2;
      return;
    }
    iVar1 = param_1[0x1e];
    *(undefined4 *)(iVar6 + 0x30) = 0;
    uVar2 = 0x51f871;
    if (iVar1 == 3) {
      uVar2 = 0x51f7a5;
    }
    *(undefined4 *)(iVar6 + 4) = uVar2;
    if (*(int *)(iVar6 + 0x1c) == 0) {
      FUN_0051f54a(param_1);
    }
    if ((*(int *)(iVar6 + 0x34) == 0) && (0 < param_1[0x1e])) {
      iVar1 = param_1[0x78];
      iVar6 = 0;
      local_3c = &DAT_0018cc28;
      do {
        iVar11 = iVar1 + iVar6 * 4;
        iVar7 = *(int *)(iVar11 + 0x20);
        if (iVar6 != 0) {
          iVar3 = 0;
          do {
            iVar5 = iVar1 + iVar3 * 4;
            if (iVar7 == *(int *)(iVar5 + 0x20)) {
              iVar3 = *(int *)(iVar5 + 0x34);
              if (iVar3 != 0) goto LAB_0051f476;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar6 != iVar3);
        }
        iVar3 = (**(code **)param_1[1])(param_1,1,0x400);
        iVar5 = iVar7 * 0x200 + -0x200;
        iVar9 = 0;
        puVar10 = local_3c;
        iVar7 = iVar3;
        do {
          iVar8 = 0;
          do {
            while( true ) {
              iVar4 = (uint)(byte)puVar10[iVar8] * -0x1fe;
              if (-0xfe02 < iVar4) break;
              iVar4 = FUN_00579970((uint)(byte)puVar10[iVar8] * 0x1fe + -0xfe01,iVar5);
              *(int *)(iVar7 + iVar8 * 4) = -iVar4;
              iVar8 = iVar8 + 1;
              if (iVar8 == 0x10) goto LAB_0051f4d8;
            }
            uVar2 = FUN_00579970(iVar4 + 0xfe01,iVar5);
            *(undefined4 *)(iVar7 + iVar8 * 4) = uVar2;
            iVar8 = iVar8 + 1;
          } while (iVar8 != 0x10);
LAB_0051f4d8:
          iVar9 = iVar9 + 1;
          puVar10 = puVar10 + 0x10;
          iVar7 = iVar7 + 0x40;
        } while (iVar9 != 0x10);
LAB_0051f476:
        *(int *)(iVar11 + 0x34) = iVar3;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_1[0x1e]);
    }
  }
  return;
}


// ==== 0051f54a  FUN_0051f54a  size=394

void FUN_0051f54a(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar4 = *(int *)(param_1 + 0x58);
  iVar10 = *(int *)(param_1 + 0x1e0);
  uVar3 = 0x100;
  *(uint *)(iVar10 + 0x1c) = (uint)(iVar4 == 1);
  if (iVar4 == 1) {
    uVar3 = 0x2fe;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,1,uVar3,*(undefined4 *)(param_1 + 0x78));
  *(int *)(iVar10 + 0x18) = iVar2;
  uVar3 = *(undefined4 *)(iVar10 + 0x14);
  if (0 < *(int *)(param_1 + 0x78)) {
    iVar7 = 0;
    if (iVar4 == 1) {
      while( true ) {
        iVar5 = *(int *)(iVar10 + iVar7 * 4 + 0x20);
        *(int *)(iVar2 + iVar7 * 4) = *(int *)(iVar2 + iVar7 * 4) + 0xff;
        iVar2 = iVar5 * 2 + -2;
        iVar4 = FUN_00579970(iVar5 + 0xfe,iVar2);
        uVar3 = FUN_00579970(uVar3,iVar5);
        iVar11 = 0;
        iVar12 = 0;
        puVar8 = *(undefined1 **)(*(int *)(iVar10 + 0x18) + iVar7 * 4);
        do {
          if (iVar4 < iVar12) {
            iVar6 = iVar5 + 0x2fc + iVar11 * 0x1fe;
            do {
              iVar4 = FUN_00579970(iVar6,iVar2);
              iVar6 = iVar6 + 0x1fe;
              iVar11 = iVar11 + 1;
            } while (iVar4 < iVar12);
          }
          puVar8[iVar12] = (char)iVar11 * (char)uVar3;
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0x100);
        iVar4 = -1;
        iVar2 = 0x100;
        do {
          uVar1 = puVar8[0xff];
          puVar8[iVar4] = *puVar8;
          iVar4 = iVar4 + -1;
          puVar8[iVar2] = uVar1;
          iVar2 = iVar2 + 1;
        } while (iVar4 != -0x100);
        iVar7 = iVar7 + 1;
        if (*(int *)(param_1 + 0x78) <= iVar7) break;
        iVar2 = *(int *)(iVar10 + 0x18);
      }
    }
    else {
      while( true ) {
        iVar11 = *(int *)(iVar10 + iVar7 * 4 + 0x20);
        iVar5 = iVar11 * 2 + -2;
        iVar4 = FUN_00579970(iVar11 + 0xfe,iVar5);
        uVar3 = FUN_00579970(uVar3,iVar11);
        iVar12 = *(int *)(iVar2 + iVar7 * 4);
        iVar2 = 0;
        iVar6 = 0;
        do {
          if (iVar4 < iVar6) {
            iVar9 = iVar11 + 0x2fc + iVar2 * 0x1fe;
            do {
              iVar4 = FUN_00579970(iVar9,iVar5);
              iVar9 = iVar9 + 0x1fe;
              iVar2 = iVar2 + 1;
            } while (iVar4 < iVar6);
          }
          *(char *)(iVar12 + iVar6) = (char)iVar2 * (char)uVar3;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x100);
        iVar7 = iVar7 + 1;
        if (*(int *)(param_1 + 0x78) <= iVar7) break;
        iVar2 = *(int *)(iVar10 + 0x18);
      }
    }
  }
  return;
}


// ==== 0051f6d4  FUN_0051f6d4  size=94

void FUN_0051f6d4(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if ((0 < param_4) && (iVar8 = *(int *)(param_1 + 0x70), iVar8 != 0)) {
    iVar5 = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 0x1e0) + 0x18);
    iVar9 = *piVar1;
    iVar6 = piVar1[1];
    iVar7 = piVar1[2];
    do {
      iVar2 = iVar8;
      pcVar3 = *(char **)(param_3 + iVar5 * 4);
      pbVar4 = *(byte **)(param_2 + iVar5 * 4);
      do {
        iVar2 = iVar2 + -1;
        *pcVar3 = *(char *)(iVar9 + (uint)*pbVar4) + *(char *)(iVar6 + (uint)pbVar4[1]) +
                  *(char *)(iVar7 + (uint)pbVar4[2]);
        pcVar3 = pcVar3 + 1;
        pbVar4 = pbVar4 + 3;
      } while (iVar2 != 0);
      iVar5 = iVar5 + 1;
    } while (iVar5 != param_4);
  }
  return;
}


// ==== 0051f732  FUN_0051f732  size=114

void FUN_0051f732(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  
  if ((0 < param_4) && (iVar8 = *(int *)(param_1 + 0x70), iVar8 != 0)) {
    iVar4 = *(int *)(param_1 + 0x78);
    if (iVar4 < 1) {
      do {
        FUN_0057a3f4(*param_3,iVar8);
        param_4 = param_4 + -1;
        param_3 = param_3 + 1;
      } while (param_4 != 0);
    }
    else {
      iVar10 = 0;
      iVar3 = *(int *)(*(int *)(param_1 + 0x1e0) + 0x18);
      do {
        iVar7 = *(int *)(param_2 + iVar10 * 4);
        iVar9 = iVar8;
        pcVar11 = (char *)param_3[iVar10];
        do {
          cVar6 = '\0';
          iVar5 = 0;
          do {
            pbVar2 = (byte *)(iVar7 + iVar5);
            iVar1 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            cVar6 = cVar6 + *(char *)(*(int *)(iVar3 + iVar1) + (uint)*pbVar2);
          } while (iVar4 != iVar5);
          *pcVar11 = cVar6;
          iVar7 = iVar7 + iVar4;
          iVar9 = iVar9 + -1;
          pcVar11 = pcVar11 + 1;
        } while (iVar9 != 0);
        iVar10 = iVar10 + 1;
      } while (iVar10 != param_4);
    }
  }
  return;
}


// ==== 0051f7a4  FUN_0051f7a4  size=204

void FUN_0051f7a4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  
  if (0 < param_4) {
    iVar8 = *(int *)(param_1 + 0x1e0);
    iVar4 = *(int *)(param_1 + 0x70);
    uVar14 = *(uint *)(iVar8 + 0x30);
    if (iVar4 == 0) {
      do {
        param_4 = param_4 + -1;
        uVar14 = uVar14 + 1 & 0xf;
      } while (param_4 != 0);
      *(uint *)(iVar8 + 0x30) = uVar14;
      return;
    }
    piVar5 = *(int **)(iVar8 + 0x18);
    iVar11 = *piVar5;
    iVar12 = piVar5[1];
    iVar13 = piVar5[2];
    iVar6 = 0;
    do {
      iVar1 = *(int *)(iVar8 + 0x34);
      iVar2 = *(int *)(iVar8 + 0x38);
      iVar3 = *(int *)(iVar8 + 0x3c);
      uVar9 = 0;
      iVar7 = iVar4;
      pcVar10 = *(char **)(param_3 + iVar6 * 4);
      pbVar15 = *(byte **)(param_2 + iVar6 * 4);
      do {
        iVar7 = iVar7 + -1;
        *pcVar10 = *(char *)(iVar12 + (uint)pbVar15[1] + *(int *)(iVar2 + uVar14 * 0x40 + uVar9 * 4)
                            ) +
                   *(char *)(iVar11 + *(int *)(iVar1 + uVar14 * 0x40 + uVar9 * 4) + (uint)*pbVar15)
                   + *(char *)(iVar13 + (uint)pbVar15[2] +
                                        *(int *)(iVar3 + uVar14 * 0x40 + uVar9 * 4));
        uVar9 = uVar9 + 1 & 0xf;
        pcVar10 = pcVar10 + 1;
        pbVar15 = pbVar15 + 3;
      } while (iVar7 != 0);
      uVar14 = uVar14 + 1 & 0xf;
      iVar6 = iVar6 + 1;
      *(uint *)(iVar8 + 0x30) = uVar14;
    } while (iVar6 != param_4);
  }
  return;
}


// ==== 0051f870  FUN_0051f870  size=204

void FUN_0051f870(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if (0 < param_4) {
    iVar11 = *(int *)(param_1 + 0x78);
    iVar5 = *(int *)(param_1 + 0x70);
    iVar9 = *(int *)(param_1 + 0x1e0);
    if (iVar11 < 1) {
      do {
        FUN_0052564a(*param_3,iVar5);
        param_4 = param_4 + -1;
        *(uint *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1U & 0xf;
        param_3 = param_3 + 1;
      } while (param_4 != 0);
    }
    else {
      iVar10 = 0;
      do {
        FUN_0052564a(param_3[iVar10],iVar5);
        iVar12 = *(int *)(iVar9 + 0x30);
        if (iVar5 != 0) {
          iVar13 = 0;
          do {
            iVar3 = *(int *)(param_2 + iVar10 * 4);
            iVar4 = *(int *)(*(int *)(iVar9 + 0x18) + iVar13 * 4);
            iVar6 = *(int *)(iVar9 + iVar13 * 4 + 0x34);
            uVar8 = 0;
            pcVar2 = (char *)param_3[iVar10];
            iVar7 = iVar5;
            do {
              pbVar1 = (byte *)(iVar3 + iVar13);
              iVar3 = iVar3 + iVar11;
              iVar7 = iVar7 + -1;
              *pcVar2 = *(char *)(iVar4 + (uint)*pbVar1 +
                                          *(int *)(iVar6 + iVar12 * 0x40 + uVar8 * 4)) + *pcVar2;
              uVar8 = uVar8 + 1 & 0xf;
              pcVar2 = pcVar2 + 1;
            } while (iVar7 != 0);
            iVar13 = iVar13 + 1;
          } while (iVar13 != iVar11);
        }
        iVar10 = iVar10 + 1;
        *(uint *)(iVar9 + 0x30) = iVar12 + 1U & 0xf;
      } while (iVar10 != param_4);
    }
  }
  return;
}


// ==== 0051f93c  FUN_0051f93c  size=366

void FUN_0051f93c(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_28;
  
  if (0 < param_4) {
    iVar6 = *(int *)(param_1 + 0x70);
    iVar13 = 0;
    iVar8 = *(int *)(param_1 + 0x78);
    iVar12 = *(int *)(param_1 + 0x1e0);
    iVar11 = *(int *)(param_1 + 0x14c);
    do {
      FUN_0052564a(*(undefined4 *)(param_3 + iVar13 * 4),iVar6);
      if (0 < iVar8) {
        piVar5 = (int *)(iVar12 + 0x44);
        iVar15 = iVar8;
        if (iVar6 == 0) {
          do {
            iVar15 = iVar15 + -1;
            *(undefined2 *)(*piVar5 + (uint)(*(int *)(iVar12 + 0x54) != 0) * 2) = 0;
            piVar5 = piVar5 + 1;
          } while (iVar15 != 0);
        }
        else {
          iVar15 = 0;
          do {
            iVar7 = *(int *)(param_3 + iVar13 * 4);
            pbVar9 = (byte *)(*(int *)(param_2 + iVar13 * 4) + iVar15);
            if (*(int *)(iVar12 + 0x54) == 0) {
              local_28 = *(int *)(iVar12 + iVar15 * 4 + 0x44);
              iVar2 = 1;
              iVar10 = iVar8;
            }
            else {
              iVar7 = iVar7 + iVar6 + -1;
              pbVar9 = pbVar9 + iVar8 * (iVar6 + -1);
              local_28 = *(int *)(iVar12 + iVar15 * 4 + 0x44) + (iVar6 + 1) * 2;
              iVar2 = -1;
              iVar10 = -iVar8;
            }
            iVar21 = 0;
            iVar18 = 0;
            iVar3 = *(int *)(*(int *)(iVar12 + 0x10) + iVar15 * 4);
            iVar4 = *(int *)(*(int *)(iVar12 + 0x18) + iVar15 * 4);
            iVar14 = 0;
            iVar19 = 0;
            iVar20 = iVar6;
            do {
              iVar20 = iVar20 + -1;
              bVar1 = *pbVar9;
              pbVar9 = pbVar9 + iVar10;
              uVar16 = (uint)*(byte *)(iVar11 + (uint)bVar1 +
                                                (iVar21 + *(short *)(local_28 + iVar2 * 2 +
                                                                    iVar14 * 2) + 8 >> 4));
              bVar1 = *(byte *)(iVar4 + uVar16);
              *(byte *)(iVar7 + iVar14) = *(char *)(iVar7 + iVar14) + bVar1;
              iVar17 = uVar16 - *(byte *)(iVar3 + (uint)bVar1);
              iVar21 = iVar17 * 7;
              *(short *)(local_28 + iVar14 * 2) = (short)iVar17 * 3 + (short)iVar18;
              iVar18 = iVar17 * 5 + iVar19;
              iVar14 = iVar14 + iVar2;
              iVar19 = iVar17;
            } while (iVar20 != 0);
            *(short *)(local_28 + iVar14 * 2) = (short)iVar18;
            iVar15 = iVar15 + 1;
          } while (iVar15 != iVar8);
        }
      }
      iVar13 = iVar13 + 1;
      *(uint *)(iVar12 + 0x54) = (uint)(*(int *)(iVar12 + 0x54) == 0);
    } while (iVar13 != param_4);
  }
  return;
}


// ==== 0051faac  FUN_0051faac  size=776

void FUN_0051faac(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x2c);
  param_1[0x78] = (int)puVar1;
  *puVar1 = 0x51fdbd;
  puVar1[3] = &LAB_0051ffd8_1;
  puVar1[8] = 0;
  puVar1[10] = 0;
  if (param_1[0x1e] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x30;
    (**(code **)*param_1)(param_1);
  }
  uVar2 = (**(code **)param_1[1])(param_1,1,0x80);
  puVar1[6] = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)puVar1[6] = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 4) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 8) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0xc) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x10) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x14) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x18) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x1c) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x20) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x24) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x28) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x2c) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x30) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x34) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x38) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x3c) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x40) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x44) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x48) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x4c) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x50) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x54) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x58) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x5c) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x60) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 100) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x68) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x6c) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x70) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x74) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x78) = uVar2;
  uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
  *(undefined4 *)(puVar1[6] + 0x7c) = uVar2;
  puVar1[7] = 1;
  if (param_1[0x1b] == 0) {
    puVar1[4] = 0;
    iVar3 = param_1[0x16];
    goto joined_r0x0051fd54;
  }
  iVar3 = param_1[0x18];
  if (iVar3 < 8) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3a;
    uVar2 = 8;
LAB_0051fd68:
    *(undefined4 *)(*param_1 + 0x18) = uVar2;
    (**(code **)*param_1)(param_1);
  }
  else if (0x100 < iVar3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3b;
    uVar2 = 0x100;
    goto LAB_0051fd68;
  }
  uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,iVar3,3);
  puVar1[4] = uVar2;
  puVar1[5] = iVar3;
  iVar3 = param_1[0x16];
joined_r0x0051fd54:
  if (iVar3 != 0) {
    param_1[0x16] = 2;
    uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,param_1[0x1c] * 6 + 0xc);
    puVar1[8] = uVar2;
    FUN_0051fff0(param_1);
    return;
  }
  return;
}


// ==== 0051fdbc  FUN_0051fdbc  size=518

void FUN_0051fdbc(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_1[0x78];
  puVar5 = *(undefined4 **)(iVar4 + 0x18);
  if (param_1[0x16] == 0) {
    if (param_2 != 0) goto LAB_0051fdda;
    uVar1 = 0x5209ef;
  }
  else {
    param_1[0x16] = 2;
    if (param_2 != 0) {
LAB_0051fdda:
      *(undefined4 *)(iVar4 + 0x1c) = 1;
      *(undefined4 *)(iVar4 + 4) = 0x5202f1;
      *(undefined1 **)(iVar4 + 8) = &LAB_00520360_1;
      iVar2 = *(int *)(iVar4 + 0x1c);
      goto joined_r0x0051fe54;
    }
    uVar1 = 0x5207d1;
  }
  *(undefined4 *)(iVar4 + 4) = uVar1;
  *(undefined **)(iVar4 + 8) = &DAT_00520a79;
  if (param_1[0x21] < 1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3a;
    uVar1 = 1;
LAB_0051fe60:
    *(undefined4 *)(*param_1 + 0x18) = uVar1;
    (**(code **)*param_1)(param_1);
    iVar2 = param_1[0x16];
  }
  else {
    if (0x100 < param_1[0x21]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3b;
      uVar1 = 0x100;
      goto LAB_0051fe60;
    }
    iVar2 = param_1[0x16];
  }
  if (iVar2 == 2) {
    iVar2 = *(int *)(iVar4 + 0x20);
    iVar3 = param_1[0x1c] * 6 + 0xc;
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1[1] + 4))(param_1,1,iVar3);
      *(int *)(iVar4 + 0x20) = iVar2;
    }
    FUN_0052564a(iVar2,iVar3);
    if (*(int *)(iVar4 + 0x28) == 0) {
      FUN_0051fff0(param_1);
    }
    *(undefined4 *)(iVar4 + 0x24) = 0;
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  else {
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
joined_r0x0051fe54:
  if (iVar2 != 0) {
    FUN_0052564a(*puVar5,0x1000);
    FUN_0052564a(puVar5[1],0x1000);
    FUN_0052564a(puVar5[2],0x1000);
    FUN_0052564a(puVar5[3],0x1000);
    FUN_0052564a(puVar5[4],0x1000);
    FUN_0052564a(puVar5[5],0x1000);
    FUN_0052564a(puVar5[6],0x1000);
    FUN_0052564a(puVar5[7],0x1000);
    FUN_0052564a(puVar5[8],0x1000);
    FUN_0052564a(puVar5[9],0x1000);
    FUN_0052564a(puVar5[10],0x1000);
    FUN_0052564a(puVar5[0xb],0x1000);
    FUN_0052564a(puVar5[0xc],0x1000);
    FUN_0052564a(puVar5[0xd],0x1000);
    FUN_0052564a(puVar5[0xe],0x1000);
    FUN_0052564a(puVar5[0xf],0x1000);
    FUN_0052564a(puVar5[0x10],0x1000);
    FUN_0052564a(puVar5[0x11],0x1000);
    FUN_0052564a(puVar5[0x12],0x1000);
    FUN_0052564a(puVar5[0x13],0x1000);
    FUN_0052564a(puVar5[0x14],0x1000);
    FUN_0052564a(puVar5[0x15],0x1000);
    FUN_0052564a(puVar5[0x16],0x1000);
    FUN_0052564a(puVar5[0x17],0x1000);
    FUN_0052564a(puVar5[0x18],0x1000);
    FUN_0052564a(puVar5[0x19],0x1000);
    FUN_0052564a(puVar5[0x1a],0x1000);
    FUN_0052564a(puVar5[0x1b],0x1000);
    FUN_0052564a(puVar5[0x1c],0x1000);
    FUN_0052564a(puVar5[0x1d],0x1000);
    FUN_0052564a(puVar5[0x1e],0x1000);
    FUN_0052564a(puVar5[0x1f],0x1000);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
  }
  return;
}


// ==== 0051fff0  FUN_0051fff0  size=394

void FUN_0051fff0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1e0);
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x7fc);
  *(int *)(iVar3 + 0x28) = iVar1 + 0x3fc;
  *(undefined4 *)(iVar1 + 0x4b0) = 0x1e;
  iVar2 = 0x4bc;
  *(undefined8 *)(iVar1 + 0x400) = 0x200000001;
  *(undefined8 *)(iVar1 + 0x408) = 0x400000003;
  *(undefined8 *)(iVar1 + 0x3f0) = 0xfffffffefffffffd;
  *(undefined8 *)(iVar1 + 0x3f8) = 0xffffffff;
  *(undefined8 *)(iVar1 + 0x410) = 0x600000005;
  *(undefined8 *)(iVar1 + 0x418) = 0x800000007;
  *(undefined8 *)(iVar1 + 0x3e0) = 0xfffffffafffffff9;
  *(undefined8 *)(iVar1 + 1000) = 0xfffffffcfffffffb;
  *(undefined8 *)(iVar1 + 0x420) = 0xa00000009;
  *(undefined8 *)(iVar1 + 0x428) = 0xc0000000b;
  *(undefined8 *)(iVar1 + 0x3d0) = 0xfffffff6fffffff5;
  *(undefined8 *)(iVar1 + 0x3d8) = 0xfffffff8fffffff7;
  *(undefined8 *)(iVar1 + 0x430) = 0xe0000000d;
  *(undefined8 *)(iVar1 + 0x438) = 0x100000000f;
  *(undefined8 *)(iVar1 + 0x3c0) = 0xfffffff2fffffff1;
  *(undefined8 *)(iVar1 + 0x3c8) = 0xfffffff4fffffff3;
  *(undefined8 *)(iVar1 + 0x440) = 0x1100000010;
  *(undefined8 *)(iVar1 + 0x448) = 0x1200000011;
  *(undefined8 *)(iVar1 + 0x3b0) = 0xffffffefffffffef;
  *(undefined8 *)(iVar1 + 0x3b8) = 0xfffffff0fffffff0;
  *(undefined8 *)(iVar1 + 0x450) = 0x1300000012;
  *(undefined8 *)(iVar1 + 0x458) = 0x1400000013;
  *(undefined8 *)(iVar1 + 0x3a0) = 0xffffffedffffffed;
  *(undefined8 *)(iVar1 + 0x3a8) = 0xffffffeeffffffee;
  *(undefined8 *)(iVar1 + 0x460) = 0x1500000014;
  *(undefined8 *)(iVar1 + 0x468) = 0x1600000015;
  *(undefined8 *)(iVar1 + 0x390) = 0xffffffebffffffeb;
  *(undefined8 *)(iVar1 + 0x398) = 0xffffffecffffffec;
  *(undefined8 *)(iVar1 + 0x470) = 0x1700000016;
  *(undefined8 *)(iVar1 + 0x478) = 0x1800000017;
  *(undefined8 *)(iVar1 + 0x380) = 0xffffffe9ffffffe9;
  *(undefined8 *)(iVar1 + 0x388) = 0xffffffeaffffffea;
  *(undefined8 *)(iVar1 + 0x480) = 0x1900000018;
  *(undefined8 *)(iVar1 + 0x488) = 0x1a00000019;
  *(undefined8 *)(iVar1 + 0x370) = 0xffffffe7ffffffe7;
  *(undefined8 *)(iVar1 + 0x378) = 0xffffffe8ffffffe8;
  *(undefined8 *)(iVar1 + 0x490) = 0x1b0000001a;
  *(undefined8 *)(iVar1 + 0x498) = 0x1c0000001b;
  *(undefined8 *)(iVar1 + 0x360) = 0xffffffe5ffffffe5;
  *(undefined8 *)(iVar1 + 0x368) = 0xffffffe6ffffffe6;
  *(undefined8 *)(iVar1 + 0x4a0) = 0x1d0000001c;
  *(undefined8 *)(iVar1 + 0x4a8) = 0x1e0000001d;
  *(undefined8 *)(iVar1 + 0x350) = 0xffffffe3ffffffe3;
  *(undefined8 *)(iVar1 + 0x358) = 0xffffffe4ffffffe4;
  *(undefined8 *)(iVar1 + 0x340) = 0xffffffe1ffffffe1;
  *(undefined8 *)(iVar1 + 0x348) = 0xffffffe2ffffffe2;
  *(undefined4 *)(iVar1 + 0x4b4) = 0x1f;
  *(undefined4 *)(iVar1 + 0x4b8) = 0x1f;
  iVar3 = 0xcf;
  do {
    *(undefined4 *)(iVar1 + iVar2) = 0x20;
    iVar2 = iVar2 + 4;
    *(undefined4 *)(iVar1 + iVar3 * 4) = 0xffffffe0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != -1);
  return;
}


// ==== 005202f0  FUN_005202f0  size=110

void FUN_005202f0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if ((0 < param_4) && (iVar9 = *(int *)(param_1 + 0x70), iVar9 != 0)) {
    iVar10 = 0;
    iVar7 = *(int *)(*(int *)(param_1 + 0x1e0) + 0x18);
    do {
      pbVar4 = *(byte **)(param_2 + iVar10 * 4);
      iVar5 = iVar9;
      do {
        uVar8 = pbVar4[2] >> 2 & 0x3e;
        iVar2 = *(int *)(iVar7 + (*pbVar4 >> 1 & 0x7c)) + (pbVar4[1] & 0xfc) * 0x10;
        uVar6 = (uint)*(ushort *)(iVar2 + uVar8);
        uVar1 = uVar6 + 1;
        uVar3 = uVar1 & 0xffff;
        if (uVar3 != uVar1) {
          uVar3 = uVar6;
        }
        iVar5 = iVar5 + -1;
        *(short *)(iVar2 + uVar8) = (short)uVar3;
        pbVar4 = pbVar4 + 3;
      } while (iVar5 != 0);
      iVar10 = iVar10 + 1;
    } while (iVar10 != param_4);
  }
  return;
}


// ==== 005207d0  FUN_005207d0  size=542

void FUN_005207d0(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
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
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  undefined1 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  short *psVar29;
  byte *pbVar30;
  int iVar31;
  int iVar32;
  int local_50;
  int local_30;
  int local_28;
  
  if (0 < param_4) {
    iVar31 = *(int *)(param_1 + 0x70);
    iVar20 = *(int *)(param_1 + 0x1e0);
    if (iVar31 == 0) {
      do {
        iVar9 = *(int *)(iVar20 + 0x20);
        iVar10 = *(int *)(iVar20 + 0x24);
        *(uint *)(iVar20 + 0x24) = (uint)(iVar10 == 0);
        iVar31 = 0;
        if (iVar10 != 0) {
          iVar31 = 3;
        }
        *(undefined2 *)(iVar9 + iVar31 * 2) = 0;
        if (iVar10 != 0) {
          iVar9 = iVar9 + 6;
        }
        param_4 = param_4 + -1;
        *(undefined4 *)(iVar9 + 2) = 0;
      } while (param_4 != 0);
    }
    else {
      piVar8 = *(int **)(param_1 + 0x88);
      iVar14 = *(int *)(param_1 + 0x14c);
      iVar15 = *piVar8;
      iVar16 = piVar8[1];
      iVar9 = piVar8[2];
      iVar10 = *(int *)(iVar20 + 0x18);
      iVar17 = 0;
      iVar11 = *(int *)(iVar20 + 0x28);
      do {
        puVar24 = *(undefined1 **)(param_3 + iVar17 * 4);
        iVar5 = *(int *)(param_2 + iVar17 * 4);
        bVar1 = *(int *)(iVar20 + 0x24) == 0;
        if (bVar1) {
          iVar12 = *(int *)(iVar20 + 0x20);
          iVar28 = 3;
          local_50 = 1;
        }
        else {
          iVar28 = -3;
          iVar5 = iVar5 + iVar31 * 3 + -3;
          puVar24 = puVar24 + iVar31 + -1;
          iVar12 = *(int *)(iVar20 + 0x20) + (iVar31 * 3 + 3) * 2;
          local_50 = -1;
        }
        pbVar30 = (byte *)(iVar5 + 1);
        *(uint *)(iVar20 + 0x24) = (uint)bVar1;
        iVar32 = 0;
        local_30 = 0;
        iVar13 = 0;
        iVar5 = 0;
        iVar6 = 0;
        iVar25 = 0;
        local_28 = 0;
        iVar22 = 0;
        iVar27 = 0;
        psVar29 = (short *)(iVar12 + 2);
        iVar12 = iVar31;
        do {
          psVar23 = psVar29 + iVar28;
          bVar2 = *(byte *)(iVar14 + *(int *)(iVar11 + (iVar32 + psVar23[-1] + 8 >> 4) * 4) +
                                     (uint)pbVar30[-1]);
          bVar4 = *(byte *)(iVar14 + (uint)pbVar30[1] +
                                     *(int *)(iVar11 + (iVar5 + psVar23[1] + 8 >> 4) * 4));
          bVar3 = *(byte *)(iVar14 + *(int *)(iVar11 + (iVar13 + psVar29[iVar28] + 8 >> 4) * 4) +
                                     (uint)*pbVar30);
          uVar19 = (uint)(bVar4 >> 3);
          iVar5 = *(int *)(iVar10 + (uint)(bVar2 >> 3) * 4) + (uint)(bVar3 >> 2) * 0x40;
          uVar7 = (uint)*(ushort *)(iVar5 + uVar19 * 2);
          if (uVar7 == 0) {
            FUN_00520de4(param_1);
            uVar7 = (uint)*(ushort *)(iVar5 + uVar19 * 2);
          }
          iVar5 = uVar7 - 1;
          iVar12 = iVar12 + -1;
          *puVar24 = (char)iVar5;
          iVar18 = (uint)bVar4 - (uint)*(byte *)(iVar9 + iVar5);
          iVar21 = (uint)bVar2 - (uint)*(byte *)(iVar15 + iVar5);
          iVar26 = (uint)bVar3 - (uint)*(byte *)(iVar16 + iVar5);
          psVar29[1] = (short)iVar18 * 3 + (short)local_28;
          pbVar30 = pbVar30 + iVar28;
          iVar5 = iVar18 * 7;
          iVar32 = iVar21 * 7;
          *psVar29 = (short)iVar26 * 3 + (short)iVar25;
          psVar29[-1] = (short)iVar21 * 3 + (short)iVar6;
          puVar24 = puVar24 + local_50;
          local_28 = iVar18 * 5 + local_30;
          iVar25 = iVar26 * 5 + iVar27;
          iVar6 = iVar21 * 5 + iVar22;
          iVar13 = iVar26 * 7;
          iVar22 = iVar21;
          iVar27 = iVar26;
          psVar29 = psVar23;
          local_30 = iVar18;
        } while (iVar12 != 0);
        psVar23[-1] = (short)iVar6;
        psVar23[1] = (short)local_28;
        *psVar23 = (short)iVar25;
        iVar17 = iVar17 + 1;
      } while (iVar17 != param_4);
    }
  }
  return;
}


// ==== 005209ee  FUN_005209ee  size=138

int FUN_005209ee(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if ((0 < param_4) && (iVar7 = *(int *)(param_1 + 0x70), iVar7 != 0)) {
    iVar8 = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0x1e0) + 0x18);
    do {
      pbVar6 = *(byte **)(param_2 + iVar8 * 4);
      pcVar4 = *(char **)(param_3 + iVar8 * 4);
      iVar9 = iVar7;
      do {
        bVar1 = pbVar6[2];
        iVar3 = *(int *)(iVar5 + (uint)(*pbVar6 >> 3) * 4) + (uint)(pbVar6[1] >> 2) * 0x40;
        uVar2 = *(ushort *)(iVar3 + (uint)(bVar1 >> 3) * 2);
        if (uVar2 == 0) {
          FUN_00520de4(param_1);
          uVar2 = (ushort)*(byte *)(iVar3 + (uint)(bVar1 >> 3) * 2);
        }
        *pcVar4 = (char)uVar2 + -1;
        pbVar6 = pbVar6 + 3;
        iVar9 = iVar9 + -1;
        pcVar4 = pcVar4 + 1;
      } while (iVar9 != 0);
      iVar8 = iVar8 + 1;
    } while (iVar8 != param_4);
  }
  return param_4;
}


// ==== 00520a7c  FUN_00520a7c  size=854

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00520a7c(int param_1,int *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  ulonglong uVar23;
  undefined1 auVar24 [16];
  
  iVar5 = *param_2;
  iVar18 = param_2[1];
  iVar15 = param_2[2];
  iVar16 = param_2[3];
  iVar11 = param_2[4];
  iVar14 = param_2[5];
  iVar3 = *(int *)(*(int *)(param_1 + 0x1e0) + 0x18);
  if (((iVar5 < iVar18) && (iVar15 <= iVar16)) && (iVar11 <= iVar14)) {
    iVar4 = iVar5;
    do {
      iVar6 = iVar15;
      do {
        psVar13 = (short *)(*(int *)(iVar3 + iVar4 * 4) + iVar6 * 0x40 + iVar11 * 2);
        iVar8 = (iVar14 - iVar11) + 1;
        do {
          if (*psVar13 != 0) {
            *param_2 = iVar4;
            iVar5 = iVar4;
            goto joined_r0x00520afe;
          }
          iVar8 = iVar8 + -1;
          psVar13 = psVar13 + 1;
        } while (iVar8 != 0);
        bVar19 = iVar6 != iVar16;
        iVar6 = iVar6 + 1;
      } while (bVar19);
      bVar19 = iVar4 != iVar18;
      iVar4 = iVar4 + 1;
    } while (bVar19);
  }
joined_r0x00520afe:
  if (iVar5 < iVar18) {
    bVar20 = SBORROW4(iVar15,iVar16);
    iVar4 = iVar15 - iVar16;
    bVar19 = iVar15 == iVar16;
    if (iVar15 <= iVar16) {
      bVar20 = SBORROW4(iVar11,iVar14);
      iVar4 = iVar11 - iVar14;
      bVar19 = iVar11 == iVar14;
    }
    if (bVar19 || iVar4 < 0 != bVar20) {
      iVar4 = iVar18;
      do {
        iVar6 = iVar15;
        do {
          psVar13 = (short *)(*(int *)(iVar3 + iVar4 * 4) + iVar6 * 0x40 + iVar11 * 2);
          iVar8 = (iVar14 - iVar11) + 1;
          do {
            if (*psVar13 != 0) {
              param_2[1] = iVar4;
              iVar18 = iVar4;
              goto LAB_00520b4a;
            }
            iVar8 = iVar8 + -1;
            psVar13 = psVar13 + 1;
          } while (iVar8 != 0);
          bVar19 = iVar6 != iVar16;
          iVar6 = iVar6 + 1;
        } while (bVar19);
        bVar19 = iVar5 < iVar4;
        iVar4 = iVar4 + -1;
      } while (bVar19);
    }
  }
LAB_00520b4a:
  if (((iVar15 < iVar16) && (iVar5 <= iVar18)) && (iVar11 <= iVar14)) {
    iVar4 = iVar5;
    iVar6 = iVar15;
    do {
      psVar13 = (short *)(*(int *)(iVar3 + iVar4 * 4) + iVar6 * 0x40 + iVar11 * 2);
      iVar8 = (iVar14 - iVar11) + 1;
      do {
        if (*psVar13 != 0) {
          param_2[2] = iVar6;
          iVar15 = iVar6;
          goto joined_r0x00520b9a;
        }
        iVar8 = iVar8 + -1;
        psVar13 = psVar13 + 1;
      } while (iVar8 != 0);
      bVar19 = iVar4 != iVar18;
      iVar4 = iVar4 + 1;
    } while ((bVar19) || (bVar19 = iVar6 != iVar16, iVar4 = iVar5, iVar6 = iVar6 + 1, bVar19));
  }
joined_r0x00520b9a:
  if ((iVar15 < iVar16) && ((iVar5 <= iVar18 && (iVar11 <= iVar14)))) {
    iVar4 = iVar5;
    iVar6 = iVar16;
    do {
      psVar13 = (short *)(*(int *)(iVar3 + iVar4 * 4) + iVar6 * 0x40 + iVar11 * 2);
      iVar8 = (iVar14 - iVar11) + 1;
      do {
        if (*psVar13 != 0) {
          param_2[3] = iVar6;
          iVar16 = iVar6;
          goto joined_r0x00520bf2;
        }
        iVar8 = iVar8 + -1;
        psVar13 = psVar13 + 1;
      } while (iVar8 != 0);
      bVar19 = iVar4 != iVar18;
      iVar4 = iVar4 + 1;
    } while ((bVar19) || (bVar19 = iVar15 < iVar6, iVar4 = iVar5, iVar6 = iVar6 + -1, bVar19));
  }
joined_r0x00520bf2:
  if (iVar11 < iVar14) {
    bVar19 = SBORROW4(iVar18,iVar5);
    iVar4 = iVar18 - iVar5;
    if (iVar5 <= iVar18) {
      bVar19 = SBORROW4(iVar16,iVar15);
      iVar4 = iVar16 - iVar15;
    }
    if (iVar4 < 0 == bVar19) {
      iVar4 = iVar5;
      iVar6 = iVar11;
      do {
        psVar13 = (short *)(*(int *)(iVar3 + iVar4 * 4) + iVar15 * 0x40 + iVar6 * 2);
        iVar8 = (iVar16 - iVar15) + 1;
        do {
          if (*psVar13 != 0) {
            param_2[4] = iVar6;
            iVar11 = iVar6;
            goto joined_r0x00520c4a;
          }
          iVar8 = iVar8 + -1;
          psVar13 = psVar13 + 0x20;
        } while (iVar8 != 0);
        bVar19 = iVar4 != iVar18;
        iVar4 = iVar4 + 1;
      } while ((bVar19) || (bVar19 = iVar6 != iVar14, iVar4 = iVar5, iVar6 = iVar6 + 1, bVar19));
    }
  }
joined_r0x00520c4a:
  if (iVar11 < iVar14) {
    bVar19 = SBORROW4(iVar18,iVar5);
    iVar4 = iVar18 - iVar5;
    if (iVar5 <= iVar18) {
      bVar19 = SBORROW4(iVar16,iVar15);
      iVar4 = iVar16 - iVar15;
    }
    if (iVar4 < 0 == bVar19) {
      iVar4 = iVar5;
      iVar6 = iVar14;
      do {
        psVar13 = (short *)(*(int *)(iVar3 + iVar4 * 4) + iVar15 * 0x40 + iVar6 * 2);
        iVar8 = (iVar16 - iVar15) + 1;
        do {
          if (*psVar13 != 0) {
            param_2[5] = iVar6;
            iVar14 = iVar6;
            goto LAB_00520c98;
          }
          iVar8 = iVar8 + -1;
          psVar13 = psVar13 + 0x20;
        } while (iVar8 != 0);
        bVar19 = iVar4 != iVar18;
        iVar4 = iVar4 + 1;
      } while ((bVar19) || (bVar19 = iVar11 < iVar6, iVar4 = iVar5, iVar6 = iVar6 + -1, bVar19));
    }
  }
LAB_00520c98:
  iVar4 = *(int *)(param_1 + 0x2c);
  iVar6 = (iVar18 - iVar5) * *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd6c + iVar4 * 4) * 4) * 8;
  iVar8 = (iVar16 - iVar15) * *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar4 * 4) * 4) * 4;
  uVar9 = 0;
  iVar4 = (iVar14 - iVar11) * *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar4 * 4) * 4) * 8;
  param_2[6] = iVar4 * iVar4 + iVar8 * iVar8 + iVar6 * iVar6;
  if (iVar5 <= iVar18) {
    bVar19 = SBORROW4(iVar16,iVar15);
    iVar4 = iVar16 - iVar15;
    if (iVar15 <= iVar16) {
      bVar19 = SBORROW4(iVar14,iVar11);
      iVar4 = iVar14 - iVar11;
    }
    if (iVar4 < 0 == bVar19) {
      uVar9 = 0;
      uVar10 = (iVar14 + 1) - iVar11;
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x100000001;
      uVar12 = uVar10 & 0xfffffffc;
      do {
        iVar6 = *(int *)(iVar3 + iVar5 * 4);
        puVar17 = (undefined8 *)(iVar6 + iVar15 * 0x40 + iVar11 * 2);
        iVar4 = iVar15;
        do {
          psVar13 = (short *)(iVar6 + iVar4 * 0x40 + iVar11 * 2);
          iVar8 = iVar11;
          if (uVar10 < 4) {
LAB_00520dbc:
            iVar8 = (iVar14 + 1) - iVar8;
            do {
              if (*psVar13 != 0) {
                uVar9 = uVar9 + 1;
              }
              iVar8 = iVar8 + -1;
              psVar13 = psVar13 + 1;
            } while (iVar8 != 0);
          }
          else {
            psVar13 = psVar13 + uVar12;
            auVar21._8_8_ = 0;
            auVar21._0_8_ = (ulonglong)uVar9 & 0xffff;
            puVar7 = puVar17;
            uVar9 = uVar12;
            do {
              uVar22 = *puVar7;
              puVar7 = puVar7 + 1;
              uVar9 = uVar9 - 4;
              uVar23 = VectorCompareEqual(uVar22,0,2);
              auVar24 = VectorCopyLong(~uVar23,2,1);
              auVar21 = VectorAdd(auVar21,auVar24 & *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),
                                  4);
            } while (uVar9 != 0);
            auVar2._16_16_ = ZEXT816(0);
            auVar2._0_16_ = auVar21;
            auVar21 = VectorAdd(auVar21,auVar2._8_16_,4);
            uVar22 = CONCAT44(auVar21._4_4_,auVar21._4_4_);
            auVar24._8_8_ = uVar22;
            auVar24._0_8_ = uVar22;
            auVar21 = VectorAdd(auVar21,auVar24,4);
            uVar9 = auVar21._0_4_;
            iVar8 = iVar11 + uVar12;
            if (uVar10 != uVar12) goto LAB_00520dbc;
          }
          puVar17 = puVar17 + 8;
          bVar19 = iVar4 != iVar16;
          iVar4 = iVar4 + 1;
        } while (bVar19);
        bVar19 = iVar5 != iVar18;
        iVar5 = iVar5 + 1;
      } while (bVar19);
    }
  }
  param_2[7] = uVar9;
  return;
}


// ==== 00520de4  FUN_00520de4  size=2754

void FUN_00520de4(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 auVar1 [16];
  byte bVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int aiStack_624 [8];
  int local_604;
  uint local_600;
  uint local_5fc;
  uint local_5f8;
  undefined8 *local_5f4;
  int *local_5f0;
  uint *local_5ec;
  uint local_5e8;
  uint *local_5e4;
  uint local_5e0;
  uint local_5dc;
  int local_5d8;
  undefined *local_5d4;
  undefined *local_5d0;
  int local_5cc;
  int local_5c8;
  int local_5c4;
  int local_5c0;
  undefined *local_5bc;
  undefined *local_5b8;
  int local_5b4;
  int local_5b0;
  uint local_5ac;
  uint local_5a8 [256];
  byte local_1a8 [384];
  int local_28;
  
  local_5dc = (param_3 & 0x3ffffff8) << 2 | 2;
  local_5f4 = &__stack_chk_guard;
  local_28 = (int)__stack_chk_guard;
  local_5e8 = (param_4 & 0x1ffffffc) << 3 | 4;
  local_5e0 = (param_2 & 0x1ffffffc) << 3 | 4;
  iVar18 = *(int *)(param_1 + 0x84);
  local_604 = *(int *)(*(int *)(param_1 + 0x1e0) + 0x18);
  local_5d4 = &DAT_0018cd6c;
  local_5b8 = &DAT_0018cdf4;
  local_5bc = &DAT_0018cd28;
  local_5d0 = &DAT_0018cdb0;
  if (iVar18 < 1) {
    puVar13 = (uint *)0x0;
  }
  else {
    uVar16 = param_2 << 3 | 0x1c;
    uVar7 = param_4 << 3 | 0x1c;
    local_5e4 = (uint *)((int)(local_5e0 + uVar16) >> 1);
    iVar15 = 0;
    local_5cc = (int)(uVar7 + local_5e8) >> 1;
    piVar4 = *(int **)(param_1 + 0x88);
    uVar6 = param_3 << 2 | 0x1e;
    local_5c0 = *piVar4;
    iVar8 = 0x7fffffff;
    local_5c4 = piVar4[1];
    local_5d8 = (int)(uVar6 + local_5dc) >> 1;
    local_5c8 = piVar4[2];
    do {
      uVar9 = (uint)*(byte *)(local_5c0 + iVar15);
      if ((int)uVar9 < (int)local_5e0) {
        iVar20 = *(int *)(param_1 + 0x2c);
        iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd6c + iVar20 * 4) * 4);
        uVar17 = local_5e0;
        uVar10 = uVar16;
LAB_00520f0c:
        iVar12 = iVar5 * (uVar9 - uVar10);
        iVar5 = (uVar9 - uVar17) * iVar5;
        iVar12 = iVar12 * iVar12;
        uVar17 = iVar5 * iVar5;
        uVar10 = (uint)*(byte *)(local_5c4 + iVar15);
        uVar9 = uVar17;
        if ((int)uVar10 < (int)local_5dc) goto LAB_00520f1e;
LAB_00520f7e:
        if ((int)uVar6 < (int)uVar10) {
          iVar11 = uVar10 - local_5dc;
          iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar20 * 4) * 4);
          iVar14 = iVar5 * (uVar10 - uVar6);
          goto LAB_00520f98;
        }
        uVar9 = local_5dc;
        if ((int)uVar10 <= local_5d8) {
          uVar9 = uVar6;
        }
        iVar11 = (uVar10 - uVar9) *
                 *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar20 * 4) * 4);
      }
      else {
        if ((int)uVar16 < (int)uVar9) {
          iVar20 = *(int *)(param_1 + 0x2c);
          iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd6c + iVar20 * 4) * 4);
          uVar17 = uVar16;
          uVar10 = local_5e0;
          goto LAB_00520f0c;
        }
        if ((int)local_5e4 < (int)uVar9) {
          iVar20 = *(int *)(param_1 + 0x2c);
          iVar12 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd6c + iVar20 * 4) * 4);
          uVar17 = local_5e0;
        }
        else {
          iVar20 = *(int *)(param_1 + 0x2c);
          iVar12 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd6c + iVar20 * 4) * 4);
          uVar17 = uVar16;
        }
        iVar12 = (uVar9 - uVar17) * iVar12;
        uVar9 = 0;
        uVar17 = 0;
        iVar12 = iVar12 * iVar12;
        uVar10 = (uint)*(byte *)(local_5c4 + iVar15);
        if ((int)local_5dc <= (int)uVar10) goto LAB_00520f7e;
LAB_00520f1e:
        iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar20 * 4) * 4);
        iVar14 = iVar5 * (uVar10 - local_5dc);
        iVar11 = uVar10 - uVar6;
        uVar17 = uVar9;
LAB_00520f98:
        iVar11 = iVar11 * iVar5;
        uVar17 = iVar14 * iVar14 + uVar17;
      }
      uVar9 = (uint)*(byte *)(local_5c8 + iVar15);
      if ((int)uVar9 < (int)local_5e8) {
        iVar14 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar20 * 4) * 4) *
                 (uVar9 - local_5e8);
        iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar20 * 4) * 4) * (uVar9 - uVar7)
        ;
        uVar17 = iVar14 * iVar14 + uVar17;
      }
      else if ((int)uVar7 < (int)uVar9) {
        iVar14 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar20 * 4) * 4) *
                 (uVar9 - uVar7);
        iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar20 * 4) * 4) *
                (uVar9 - local_5e8);
        uVar17 = iVar14 * iVar14 + uVar17;
      }
      else {
        uVar10 = local_5e8;
        if ((int)uVar9 <= local_5cc) {
          uVar10 = uVar7;
        }
        iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar20 * 4) * 4) *
                (uVar9 - uVar10);
      }
      local_5a8[iVar15] = uVar17;
      iVar15 = iVar15 + 1;
      iVar5 = iVar5 * iVar5 + iVar11 * iVar11 + iVar12;
      if (iVar5 < iVar8) {
        iVar8 = iVar5;
      }
    } while (iVar18 != iVar15);
    puVar13 = (uint *)0x0;
    iVar15 = 0;
    do {
      if ((int)local_5a8[iVar15] <= iVar8) {
        (local_1a8 + 0x80)[(int)puVar13] = (byte)iVar15;
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      iVar15 = iVar15 + 1;
      local_5ec = local_5a8 + 4;
    } while (iVar18 != iVar15);
  }
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x8000000080000000;
  auVar1 = auVar1 << 0x40 | auVar1;
  local_5a8[0x78] = ~*(uint *)auVar1;
  local_5a8[0x79] = ~*(uint *)(auVar1 + (undefined1  [16])0x4);
  local_5a8[0x7a] = ~*(uint *)(auVar1 + (undefined1  [16])0x8);
  local_5a8[0x7b] = ~*(uint *)(auVar1 + (undefined1  [16])0xc);
  local_5a8[0x74] = local_5a8[0x78];
  local_5a8[0x75] = local_5a8[0x79];
  local_5a8[0x76] = local_5a8[0x7a];
  local_5a8[0x77] = local_5a8[0x7b];
  local_5a8[0x70] = local_5a8[0x78];
  local_5a8[0x71] = local_5a8[0x79];
  local_5a8[0x72] = local_5a8[0x7a];
  local_5a8[0x73] = local_5a8[0x7b];
  local_5a8[0x6c] = local_5a8[0x78];
  local_5a8[0x6d] = local_5a8[0x79];
  local_5a8[0x6e] = local_5a8[0x7a];
  local_5a8[0x6f] = local_5a8[0x7b];
  local_5a8[0x68] = local_5a8[0x78];
  local_5a8[0x69] = local_5a8[0x79];
  local_5a8[0x6a] = local_5a8[0x7a];
  local_5a8[0x6b] = local_5a8[0x7b];
  local_5a8[100] = local_5a8[0x78];
  local_5a8[0x65] = local_5a8[0x79];
  local_5a8[0x66] = local_5a8[0x7a];
  local_5a8[0x67] = local_5a8[0x7b];
  local_5a8[0x60] = local_5a8[0x78];
  local_5a8[0x61] = local_5a8[0x79];
  local_5a8[0x62] = local_5a8[0x7a];
  local_5a8[99] = local_5a8[0x7b];
  local_5a8[0x5c] = local_5a8[0x78];
  local_5a8[0x5d] = local_5a8[0x79];
  local_5a8[0x5e] = local_5a8[0x7a];
  local_5a8[0x5f] = local_5a8[0x7b];
  local_5a8[0x58] = local_5a8[0x78];
  local_5a8[0x59] = local_5a8[0x79];
  local_5a8[0x5a] = local_5a8[0x7a];
  local_5a8[0x5b] = local_5a8[0x7b];
  local_5a8[0x54] = local_5a8[0x78];
  local_5a8[0x55] = local_5a8[0x79];
  local_5a8[0x56] = local_5a8[0x7a];
  local_5a8[0x57] = local_5a8[0x7b];
  local_5a8[0x50] = local_5a8[0x78];
  local_5a8[0x51] = local_5a8[0x79];
  local_5a8[0x52] = local_5a8[0x7a];
  local_5a8[0x53] = local_5a8[0x7b];
  local_5a8[0x4c] = local_5a8[0x78];
  local_5a8[0x4d] = local_5a8[0x79];
  local_5a8[0x4e] = local_5a8[0x7a];
  local_5a8[0x4f] = local_5a8[0x7b];
  local_5a8[0x48] = local_5a8[0x78];
  local_5a8[0x49] = local_5a8[0x79];
  local_5a8[0x4a] = local_5a8[0x7a];
  local_5a8[0x4b] = local_5a8[0x7b];
  local_5a8[0x44] = local_5a8[0x78];
  local_5a8[0x45] = local_5a8[0x79];
  local_5a8[0x46] = local_5a8[0x7a];
  local_5a8[0x47] = local_5a8[0x7b];
  local_5a8[0x40] = local_5a8[0x78];
  local_5a8[0x41] = local_5a8[0x79];
  local_5a8[0x42] = local_5a8[0x7a];
  local_5a8[0x43] = local_5a8[0x7b];
  local_5a8[0x3c] = local_5a8[0x78];
  local_5a8[0x3d] = local_5a8[0x79];
  local_5a8[0x3e] = local_5a8[0x7a];
  local_5a8[0x3f] = local_5a8[0x7b];
  local_5a8[0x38] = local_5a8[0x78];
  local_5a8[0x39] = local_5a8[0x79];
  local_5a8[0x3a] = local_5a8[0x7a];
  local_5a8[0x3b] = local_5a8[0x7b];
  local_5a8[0x34] = local_5a8[0x78];
  local_5a8[0x35] = local_5a8[0x79];
  local_5a8[0x36] = local_5a8[0x7a];
  local_5a8[0x37] = local_5a8[0x7b];
  local_5a8[0x30] = local_5a8[0x78];
  local_5a8[0x31] = local_5a8[0x79];
  local_5a8[0x32] = local_5a8[0x7a];
  local_5a8[0x33] = local_5a8[0x7b];
  local_5a8[0x2c] = local_5a8[0x78];
  local_5a8[0x2d] = local_5a8[0x79];
  local_5a8[0x2e] = local_5a8[0x7a];
  local_5a8[0x2f] = local_5a8[0x7b];
  local_5a8[0x28] = local_5a8[0x78];
  local_5a8[0x29] = local_5a8[0x79];
  local_5a8[0x2a] = local_5a8[0x7a];
  local_5a8[0x2b] = local_5a8[0x7b];
  local_5a8[0x24] = local_5a8[0x78];
  local_5a8[0x25] = local_5a8[0x79];
  local_5a8[0x26] = local_5a8[0x7a];
  local_5a8[0x27] = local_5a8[0x7b];
  local_5a8[0x20] = local_5a8[0x78];
  local_5a8[0x21] = local_5a8[0x79];
  local_5a8[0x22] = local_5a8[0x7a];
  local_5a8[0x23] = local_5a8[0x7b];
  local_5a8[0x1c] = local_5a8[0x78];
  local_5a8[0x1d] = local_5a8[0x79];
  local_5a8[0x1e] = local_5a8[0x7a];
  local_5a8[0x1f] = local_5a8[0x7b];
  local_5a8[0x18] = local_5a8[0x78];
  local_5a8[0x19] = local_5a8[0x79];
  local_5a8[0x1a] = local_5a8[0x7a];
  local_5a8[0x1b] = local_5a8[0x7b];
  local_5a8[0x14] = local_5a8[0x78];
  local_5a8[0x15] = local_5a8[0x79];
  local_5a8[0x16] = local_5a8[0x7a];
  local_5a8[0x17] = local_5a8[0x7b];
  local_5a8[0x10] = local_5a8[0x78];
  local_5a8[0x11] = local_5a8[0x79];
  local_5a8[0x12] = local_5a8[0x7a];
  local_5a8[0x13] = local_5a8[0x7b];
  local_5a8[0xc] = local_5a8[0x78];
  local_5a8[0xd] = local_5a8[0x79];
  local_5a8[0xe] = local_5a8[0x7a];
  local_5a8[0xf] = local_5a8[0x7b];
  local_5a8[8] = local_5a8[0x78];
  local_5a8[9] = local_5a8[0x79];
  local_5a8[10] = local_5a8[0x7a];
  local_5a8[0xb] = local_5a8[0x7b];
  local_5a8[4] = local_5a8[0x78];
  local_5a8[5] = local_5a8[0x79];
  local_5a8[6] = local_5a8[0x7a];
  local_5a8[7] = local_5a8[0x7b];
  local_5a8[0] = local_5a8[0x78];
  local_5a8[1] = local_5a8[0x79];
  local_5a8[2] = local_5a8[0x7a];
  local_5a8[3] = local_5a8[0x7b];
  local_5a8[0x7c] = local_5a8[0x78];
  local_5a8[0x7d] = local_5a8[0x79];
  local_5a8[0x7e] = local_5a8[0x7a];
  local_5a8[0x7f] = local_5a8[0x7b];
  if (0 < (int)puVar13) {
    local_5f0 = *(int **)(param_1 + 0x88);
    iVar8 = *(int *)(param_1 + 0x2c);
    piVar4 = (int *)(&DAT_0018cdb0 + iVar8 * 4);
    iVar18 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd6c + iVar8 * 4) * 4);
    puVar3 = (uint *)0x0;
    do {
      local_5e4 = puVar3;
      bVar2 = (local_1a8 + 0x80)[(int)local_5e4];
      uVar6 = (uint)bVar2;
      iVar5 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar8 * 4) * 4);
      iVar15 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4);
      iVar12 = iVar18 * (local_5e0 - *(byte *)(*local_5f0 + uVar6));
      iVar11 = iVar15 * (local_5dc - *(byte *)(local_5f0[1] + uVar6));
      iVar14 = iVar5 * (local_5e8 - *(byte *)(local_5f0[2] + uVar6));
      iVar19 = iVar5 * 8 * iVar5 * 8 + iVar5 * iVar14 * 0x10;
      local_5d8 = iVar15 * 4 * iVar15 * 4 + iVar15 * iVar11 * 8;
      iVar15 = iVar18 * 8 * iVar18 * 8 + iVar18 * iVar12 * 0x10;
      iVar5 = 0x7c;
      iVar20 = 0;
      iVar12 = iVar14 * iVar14 + iVar11 * iVar11 + iVar12 * iVar12;
      do {
        local_5c0 = iVar12;
        local_5c8 = iVar20;
        local_5cc = iVar5;
        local_5c4 = iVar15;
        if (local_5c0 < *(int *)((int)aiStack_624 + local_5cc)) {
          local_1a8[local_5c8] = bVar2;
          *(int *)((int)aiStack_624 + local_5cc) = local_5c0;
        }
        uVar6 = local_5c0 + iVar19;
        iVar18 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cdb0 + iVar8 * 4) * 4);
        iVar15 = iVar18 * 0x80;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 1]) {
          local_5a8[local_5c8 + 1] = uVar6;
          iVar20 = *(int *)(&DAT_0018cdf4 + *piVar4 * 4);
          local_1a8[local_5c8 + 1] = bVar2;
          iVar12 = iVar20 * 0x80 * iVar20;
          iVar5 = iVar20 * 0x80;
        }
        else {
          iVar12 = iVar15 * iVar18;
          iVar5 = iVar15;
          iVar20 = iVar18;
        }
        iVar18 = iVar15 * iVar18 + iVar19;
        uVar6 = iVar18 + uVar6;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 2]) {
          iVar15 = *piVar4;
          local_5a8[local_5c8 + 2] = uVar6;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar15 * 4);
          local_1a8[local_5c8 + 2] = bVar2;
          iVar5 = iVar20 << 7;
        }
        uVar6 = iVar12 + iVar18 + uVar6;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 3]) {
          local_5a8[local_5c8 + 3] = uVar6;
          iVar18 = *piVar4;
          local_1a8[local_5c8 + 3] = bVar2;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar5 = iVar20 << 7;
        }
        uVar6 = local_5c0 + local_5d8;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 4]) {
          local_5a8[local_5c8 + 4] = uVar6;
          iVar20 = *(int *)(&DAT_0018cdf4 + *piVar4 * 4);
          local_1a8[local_5c8 + 4] = bVar2;
          iVar5 = iVar20 << 7;
        }
        uVar7 = uVar6 + iVar19;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 5]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 5] = uVar7;
          local_1a8[local_5c8 + 5] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar12 = iVar18 * 0x80 * iVar18;
          iVar15 = iVar18 * 0x80;
        }
        else {
          iVar12 = iVar20 * iVar5;
          iVar18 = iVar20;
          iVar15 = iVar5;
        }
        iVar5 = iVar20 * iVar5 + iVar19;
        uVar7 = iVar5 + uVar7;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 6]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 6] = uVar7;
          local_1a8[local_5c8 + 6] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        uVar7 = iVar5 + uVar7 + iVar12;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 7]) {
          local_5a8[local_5c8 + 7] = uVar7;
          iVar18 = *piVar4;
          local_1a8[local_5c8 + 7] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        iVar5 = local_5d8 +
                *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) *
                *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) * 0x20;
        uVar6 = iVar5 + uVar6;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 8]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 8] = uVar6;
          local_1a8[local_5c8 + 8] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        uVar7 = uVar6 + iVar19;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 9]) {
          iVar20 = *piVar4;
          local_5a8[local_5c8 + 9] = uVar7;
          local_1a8[local_5c8 + 9] = bVar2;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar20 * 4);
          iVar11 = iVar20 * 0x80 * iVar20;
          iVar12 = iVar20 * 0x80;
        }
        else {
          iVar11 = iVar18 * iVar15;
          iVar20 = iVar18;
          iVar12 = iVar15;
        }
        iVar18 = iVar18 * iVar15 + iVar19;
        uVar7 = uVar7 + iVar18;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 10]) {
          iVar15 = *piVar4;
          local_1a8[local_5c8 + 10] = bVar2;
          local_5a8[local_5c8 + 10] = uVar7;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar15 * 4);
          iVar12 = iVar20 << 7;
        }
        uVar7 = iVar18 + uVar7 + iVar11;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0xb]) {
          local_5a8[local_5c8 + 0xb] = uVar7;
          iVar18 = *piVar4;
          local_1a8[local_5c8 + 0xb] = bVar2;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar12 = iVar20 << 7;
        }
        iVar5 = iVar5 + *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) *
                        *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) * 0x20;
        uVar6 = uVar6 + iVar5;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 0xc]) {
          local_5a8[local_5c8 + 0xc] = uVar6;
          iVar20 = *(int *)(&DAT_0018cdf4 + *piVar4 * 4);
          local_1a8[local_5c8 + 0xc] = bVar2;
          iVar12 = iVar20 << 7;
        }
        uVar7 = uVar6 + iVar19;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0xd]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 0xd] = uVar7;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          local_1a8[local_5c8 + 0xd] = bVar2;
          iVar11 = iVar18 * 0x80 * iVar18;
          iVar15 = iVar18 * 0x80;
        }
        else {
          iVar11 = iVar20 * iVar12;
          iVar18 = iVar20;
          iVar15 = iVar12;
        }
        iVar20 = iVar20 * iVar12 + iVar19;
        uVar7 = iVar20 + uVar7;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0xe]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 0xe] = uVar7;
          local_1a8[local_5c8 + 0xe] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        uVar7 = iVar20 + uVar7 + iVar11;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0xf]) {
          local_5a8[local_5c8 + 0xf] = uVar7;
          iVar18 = *piVar4;
          local_1a8[local_5c8 + 0xf] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        iVar5 = iVar5 + *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) *
                        *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) * 0x20;
        uVar6 = uVar6 + iVar5;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 0x10]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 0x10] = uVar6;
          local_1a8[local_5c8 + 0x10] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        uVar7 = uVar6 + iVar19;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x11]) {
          iVar20 = *piVar4;
          local_5a8[local_5c8 + 0x11] = uVar7;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar20 * 4);
          local_1a8[local_5c8 + 0x11] = bVar2;
          iVar11 = iVar20 * 0x80 * iVar20;
          iVar12 = iVar20 * 0x80;
        }
        else {
          iVar11 = iVar18 * iVar15;
          iVar20 = iVar18;
          iVar12 = iVar15;
        }
        iVar18 = iVar18 * iVar15 + iVar19;
        uVar7 = iVar18 + uVar7;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x12]) {
          iVar15 = *piVar4;
          local_1a8[local_5c8 + 0x12] = bVar2;
          local_5a8[local_5c8 + 0x12] = uVar7;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar15 * 4);
          iVar12 = iVar20 << 7;
        }
        uVar7 = iVar18 + uVar7 + iVar11;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x13]) {
          local_5a8[local_5c8 + 0x13] = uVar7;
          iVar18 = *piVar4;
          local_1a8[local_5c8 + 0x13] = bVar2;
          iVar20 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar12 = iVar20 << 7;
        }
        iVar5 = iVar5 + *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) *
                        *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) * 0x20;
        uVar6 = uVar6 + iVar5;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 0x14]) {
          local_5a8[local_5c8 + 0x14] = uVar6;
          iVar20 = *(int *)(&DAT_0018cdf4 + *piVar4 * 4);
          local_1a8[local_5c8 + 0x14] = bVar2;
          iVar12 = iVar20 << 7;
        }
        uVar7 = uVar6 + iVar19;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x15]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 0x15] = uVar7;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          local_1a8[local_5c8 + 0x15] = bVar2;
          iVar11 = iVar18 * 0x80 * iVar18;
          iVar15 = iVar18 * 0x80;
        }
        else {
          iVar11 = iVar20 * iVar12;
          iVar18 = iVar20;
          iVar15 = iVar12;
        }
        iVar20 = iVar20 * iVar12 + iVar19;
        uVar7 = iVar20 + uVar7;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x16]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 0x16] = uVar7;
          local_1a8[local_5c8 + 0x16] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        uVar7 = iVar20 + uVar7 + iVar11;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x17]) {
          local_5a8[local_5c8 + 0x17] = uVar7;
          iVar18 = *piVar4;
          local_1a8[local_5c8 + 0x17] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        iVar5 = iVar5 + *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) *
                        *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) * 0x20;
        uVar6 = uVar6 + iVar5;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 0x18]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 0x18] = uVar6;
          local_1a8[local_5c8 + 0x18] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar15 = iVar18 << 7;
        }
        uVar7 = uVar6 + iVar19;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x19]) {
          iVar20 = *piVar4;
          local_5a8[local_5c8 + 0x19] = uVar7;
          iVar12 = *(int *)(&DAT_0018cdf4 + iVar20 * 4);
          local_1a8[local_5c8 + 0x19] = bVar2;
          iVar11 = iVar12 * 0x80 * iVar12;
          iVar20 = iVar12 * 0x80;
        }
        else {
          iVar11 = iVar18 * iVar15;
          iVar20 = iVar15;
          iVar12 = iVar18;
        }
        iVar18 = iVar18 * iVar15 + iVar19;
        uVar7 = iVar18 + uVar7;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x1a]) {
          local_5a8[local_5c8 + 0x1a] = uVar7;
          iVar12 = *(int *)(&DAT_0018cdf4 + *piVar4 * 4);
          local_1a8[local_5c8 + 0x1a] = bVar2;
          iVar20 = iVar12 << 7;
        }
        uVar7 = iVar18 + uVar7 + iVar11;
        if ((int)uVar7 < (int)local_5a8[local_5c8 + 0x1b]) {
          local_5a8[local_5c8 + 0x1b] = uVar7;
          iVar18 = *piVar4;
          local_1a8[local_5c8 + 0x1b] = bVar2;
          iVar12 = *(int *)(&DAT_0018cdf4 + iVar18 * 4);
          iVar20 = iVar12 << 7;
        }
        uVar6 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) *
                *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd28 + iVar8 * 4) * 4) * 0x20 +
                uVar6 + iVar5;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 0x1c]) {
          local_5a8[local_5c8 + 0x1c] = uVar6;
          iVar12 = *(int *)(&DAT_0018cdf4 + *piVar4 * 4);
          local_1a8[local_5c8 + 0x1c] = bVar2;
          iVar20 = iVar12 << 7;
        }
        uVar6 = uVar6 + iVar19;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 0x1d]) {
          iVar18 = *piVar4;
          local_5a8[local_5c8 + 0x1d] = uVar6;
          local_1a8[local_5c8 + 0x1d] = bVar2;
          iVar18 = *(int *)(&DAT_0018cdf4 + iVar18 * 4) * *(int *)(&DAT_0018cdf4 + iVar18 * 4) *
                   0x80;
        }
        else {
          iVar18 = iVar12 * iVar20;
        }
        iVar15 = iVar12 * iVar20 + iVar19;
        uVar6 = uVar6 + iVar15;
        if ((int)uVar6 < (int)local_5a8[local_5c8 + 0x1e]) {
          local_5a8[local_5c8 + 0x1e] = uVar6;
          local_1a8[local_5c8 + 0x1e] = bVar2;
        }
        iVar18 = iVar18 + uVar6 + iVar15;
        if (iVar18 < *(int *)((int)local_5a8 + local_5cc)) {
          *(int *)((int)local_5a8 + local_5cc) = iVar18;
          local_1a8[local_5c8 + 0x1f] = bVar2;
        }
        iVar18 = *(int *)(&DAT_0018cdf4 + *(int *)(&DAT_0018cd6c + iVar8 * 4) * 4);
        iVar15 = local_5c4 + iVar18 * iVar18 * 0x80;
        iVar5 = local_5cc + 0x80;
        iVar20 = local_5c8 + 0x20;
        iVar12 = local_5c0 + local_5c4;
      } while (local_5c8 + 0x20 != 0x80);
      puVar3 = (uint *)((int)local_5e4 + 1);
      local_5ec = puVar13;
    } while ((uint *)((int)local_5e4 + 1) != puVar13);
  }
  iVar8 = 0;
  iVar18 = local_604 + (param_2 & 0xfffffffc) * 4;
  local_5ac = param_3 | 7;
  uVar7 = param_3 & 0xfffffff8;
  uVar6 = param_4 & 0xfffffffc;
  local_5b0 = uVar7 + 6;
  local_5b4 = uVar7 + 5;
  do {
    iVar15 = *(int *)(iVar18 + iVar8) + uVar7 * 0x40;
    iVar5 = iVar15 + uVar6 * 2;
    *(ushort *)(iVar15 + uVar6 * 2) = local_1a8[iVar8 * 8] + 1;
    iVar15 = iVar8 * 8;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 1] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 2] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 3] + 1;
    iVar5 = *(int *)(iVar18 + iVar8) + (uVar7 + 1) * 0x40;
    *(ushort *)(iVar5 + uVar6 * 2) = local_1a8[iVar15 + 4] + 1;
    iVar5 = iVar5 + uVar6 * 2;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 5] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 6] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 7] + 1;
    iVar5 = *(int *)(iVar18 + iVar8) + (uVar7 + 2) * 0x40;
    *(ushort *)(iVar5 + uVar6 * 2) = local_1a8[iVar15 + 8] + 1;
    iVar5 = iVar5 + uVar6 * 2;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 9] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 10] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 0xb] + 1;
    iVar5 = *(int *)(iVar18 + iVar8) + (uVar7 + 3) * 0x40;
    *(ushort *)(iVar5 + uVar6 * 2) = local_1a8[iVar15 + 0xc] + 1;
    iVar5 = iVar5 + uVar6 * 2;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 0xd] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 0xe] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 0xf] + 1;
    iVar5 = *(int *)(iVar18 + iVar8) + (uVar7 + 4) * 0x40;
    *(ushort *)(iVar5 + uVar6 * 2) = local_1a8[iVar15 + 0x10] + 1;
    iVar5 = iVar5 + uVar6 * 2;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 0x11] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 0x12] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 0x13] + 1;
    iVar5 = *(int *)(iVar18 + iVar8) + local_5b4 * 0x40;
    *(ushort *)(iVar5 + uVar6 * 2) = local_1a8[iVar15 + 0x14] + 1;
    iVar5 = iVar5 + uVar6 * 2;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 0x15] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 0x16] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 0x17] + 1;
    iVar5 = *(int *)(iVar18 + iVar8) + local_5b0 * 0x40;
    *(ushort *)(iVar5 + uVar6 * 2) = local_1a8[iVar15 + 0x18] + 1;
    iVar5 = iVar5 + uVar6 * 2;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 0x19] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 0x1a] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 0x1b] + 1;
    piVar4 = (int *)(iVar18 + iVar8);
    iVar8 = iVar8 + 4;
    iVar5 = *piVar4 + local_5ac * 0x40;
    *(ushort *)(iVar5 + uVar6 * 2) = local_1a8[iVar15 + 0x1c] + 1;
    iVar5 = iVar5 + uVar6 * 2;
    *(ushort *)(iVar5 + 2) = local_1a8[iVar15 + 0x1d] + 1;
    *(ushort *)(iVar5 + 4) = local_1a8[iVar15 + 0x1e] + 1;
    *(ushort *)(iVar5 + 6) = local_1a8[iVar15 + 0x1f] + 1;
  } while (iVar8 != 0x10);
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
  local_600 = param_2;
  local_5fc = param_4;
  local_5f8 = param_3;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 005218bc  FUN_005218bc  size=18

uint FUN_005218bc(void)

{
  FUN_005218d4();
  return (DAT_006868a8 & 0x1f) >> 4;
}


// ==== 005218d4  FUN_005218d4  size=106

void FUN_005218d4(void)

{
  char *pcVar1;
  int iVar2;
  
  if (DAT_006868a8 == -1) {
    DAT_006868a8 = 0x10;
    pcVar1 = getenv("JSIMD_FORCENEON");
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,"1"), iVar2 == 0)) {
      DAT_006868a8 = 0x10;
    }
    pcVar1 = getenv("JSIMD_FORCENONE");
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,"1"), iVar2 == 0)) {
      DAT_006868a8 = 0;
    }
    pcVar1 = getenv("JSIMD_NOHUFFENC");
    if (pcVar1 != (char *)0x0) {
      iVar2 = strcmp(pcVar1,"1");
      if (iVar2 == 0) {
        DAT_006ec7e8 = 1;
        return;
      }
      return;
    }
  }
  return;
}


// ==== 00521960  FUN_00521960  size=10

undefined4 FUN_00521960(void)

{
  FUN_005218d4();
  return 0;
}


// ==== 00521a4c  FUN_00521a4c  size=30

uint FUN_00521a4c(void)

{
  FUN_005218d4();
  return ~(uint)DAT_006ec7e8 & ((byte)DAT_006868a8 & 0x10) >> 4;
}


// ==== 00524bf0  FUN_00524bf0  size=552

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00524bf0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined1 uVar18;
  undefined8 in_d0;
  undefined8 uVar19;
  undefined8 in_d1;
  undefined1 in_q1 [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  if (0 < param_1) {
    auVar2._8_8_ = SUB148(SUB1614((undefined1  [16])0x0,2),6);
    auVar2._0_8_ = 0x1000100010001;
    auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
    puVar9 = (undefined4 *)*param_4;
    do {
      puVar12 = (undefined1 *)*param_3;
      puVar10 = (undefined1 *)*puVar9;
      iVar14 = param_2 + -1;
      puVar11 = (undefined8 *)(puVar10 + 1);
      *(undefined1 *)((int)puVar11 + iVar14 * 2) = puVar12[iVar14];
      pauVar13 = (undefined1 (*) [16])(puVar12 + 1);
      *puVar10 = *puVar12;
      auVar23._0_8_ = in_q1._0_8_;
      auVar23._8_8_ = in_q1._8_8_ & 0xf0ffffffffffffff;
      iVar8 = param_2 + -0x21;
      while (iVar7 = iVar8, 0x1f < iVar14) {
        in_d0 = *(undefined8 *)*pauVar13;
        in_d1 = *(undefined8 *)(*pauVar13 + 8);
        auVar22 = *pauVar13;
        VectorCopyLong(in_d0,1,1);
        auVar3._16_16_ = *pauVar13;
        auVar3._0_16_ = auVar23;
        VectorCopyLong(in_d1,1,1);
        VectorAdd(auVar2,auVar3._15_8_,1,1);
        uVar19 = SUB168(*pauVar13,7);
        VectorAdd(auVar2,uVar19,1,1);
        auVar21 = VectorMultiplyAccumulate(auVar3._15_8_,0x303030303030303,1,1);
        auVar24 = VectorMultiplyAccumulate(uVar19,0x303030303030303,1,1);
        auVar25 = VectorMultiplyAccumulate(in_d0,0x303030303030303,1,1);
        auVar26 = VectorMultiplyAccumulate(in_d1,0x303030303030303,1,1);
        auVar23 = pauVar13[1];
        pauVar13 = pauVar13 + 2;
        VectorRoundShiftRightNarrow(auVar21,2);
        VectorRoundShiftRightNarrow(auVar24,2);
        VectorShiftNarrowRight(auVar25,2);
        VectorShiftNarrowRight(auVar26,2);
        VectorCopyLong(auVar23._0_8_,1,1);
        auVar4._16_16_ = auVar23;
        auVar4._0_16_ = auVar22;
        VectorCopyLong(auVar23._8_8_,1,1);
        VectorAdd(auVar2,auVar4._15_8_,1,1);
        VectorAdd(auVar2,auVar23._7_8_,1,1);
        auVar22 = VectorMultiplyAccumulate(auVar4._15_8_,0x303030303030303,1,1);
        auVar21 = VectorMultiplyAccumulate(auVar23._7_8_,0x303030303030303,1,1);
        auVar24 = VectorMultiplyAccumulate(auVar23._0_8_,0x303030303030303,1,1);
        auVar25 = VectorMultiplyAccumulate(auVar23._8_8_,0x303030303030303,1,1);
        puVar10 = (undefined1 *)0x330;
        puVar12 = (undefined1 *)0x340;
        lVar17 = 8;
        puVar16 = puVar11;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar10 = (undefined1 *)0x338;
        puVar12 = (undefined1 *)0x348;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar16 = puVar11 + 4;
        VectorRoundShiftRightNarrow(auVar22,2);
        VectorRoundShiftRightNarrow(auVar21,2);
        VectorShiftNarrowRight(auVar24,2);
        VectorShiftNarrowRight(auVar25,2);
        puVar10 = (undefined1 *)0x330;
        puVar12 = (undefined1 *)0x340;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar10 = (undefined1 *)0x338;
        puVar12 = (undefined1 *)0x348;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar11 = puVar11 + 8;
        iVar8 = iVar7 + -0x20;
        iVar14 = iVar7;
      }
      iVar8 = iVar7 + 0x10;
      in_q1 = auVar23;
      if (-0x11 < iVar7) {
        in_d0 = *(undefined8 *)*pauVar13;
        in_d1 = *(undefined8 *)(*pauVar13 + 8);
        in_q1 = *pauVar13;
        auVar22 = *pauVar13;
        pauVar13 = pauVar13 + 1;
        VectorCopyLong(in_d0,1,1);
        auVar5._16_16_ = auVar22;
        auVar5._0_16_ = auVar23;
        VectorCopyLong(in_d1,1,1);
        VectorAdd(auVar2,auVar5._15_8_,1,1);
        uVar19 = auVar22._7_8_;
        VectorAdd(auVar2,uVar19,1,1);
        auVar23 = VectorMultiplyAccumulate(auVar5._15_8_,0x303030303030303,1,1);
        auVar22 = VectorMultiplyAccumulate(uVar19,0x303030303030303,1,1);
        auVar21 = VectorMultiplyAccumulate(in_d0,0x303030303030303,1,1);
        auVar24 = VectorMultiplyAccumulate(in_d1,0x303030303030303,1,1);
        VectorRoundShiftRightNarrow(auVar23,2);
        VectorRoundShiftRightNarrow(auVar22,2);
        VectorShiftNarrowRight(auVar21,2);
        VectorShiftNarrowRight(auVar24,2);
        puVar10 = (undefined1 *)0x330;
        puVar12 = (undefined1 *)0x340;
        lVar17 = 8;
        puVar16 = puVar11;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar10 = (undefined1 *)0x338;
        puVar12 = (undefined1 *)0x348;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar11 = puVar11 + 4;
        iVar8 = iVar7;
      }
      uVar15 = iVar8 + 0x10;
      if (uVar15 != 0) {
        puVar10 = pauVar13[1] + iVar8;
        uVar19 = in_d0;
        if ((uVar15 & 1) != 0) {
          puVar10 = puVar10 + -1;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar18 = *puVar10;
          uVar19 = in_d0;
        }
        if ((uVar15 & 2) != 0) {
          auVar22._8_8_ = uVar19;
          auVar22._0_8_ = uVar19;
          uVar19 = auVar22._6_8_;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar18 = puVar10[-1];
          puVar10 = puVar10 + -2;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar18 = *puVar10;
        }
        if ((uVar15 & 4) != 0) {
          uVar19 = vrev(uVar19,4);
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar18 = puVar10[-1];
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar18 = puVar10[-2];
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar18 = puVar10[-3];
          puVar10 = puVar10 + -4;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar18 = *puVar10;
        }
        in_d0 = uVar19;
        if ((uVar15 & 8) != 0) {
          in_d0 = *(undefined8 *)(puVar10 + -8);
          in_d1 = uVar19;
        }
        VectorCopyLong(in_d0,1,1);
        auVar21._8_8_ = in_d1;
        auVar21._0_8_ = in_d0;
        auVar6._16_16_ = auVar21;
        auVar6._0_16_ = in_q1;
        VectorCopyLong(in_d1,1,1);
        VectorAdd(auVar2,auVar6._15_8_,1,1);
        VectorAdd(auVar2,auVar21._7_8_,1,1);
        auVar23 = VectorMultiplyAccumulate(auVar6._15_8_,0x303030303030303,1,1);
        auVar22 = VectorMultiplyAccumulate(auVar21._7_8_,0x303030303030303,1,1);
        auVar21 = VectorMultiplyAccumulate(in_d0,0x303030303030303,1,1);
        auVar25 = VectorMultiplyAccumulate(in_d1,0x303030303030303,1,1);
        VectorRoundShiftRightNarrow(auVar23,2);
        VectorRoundShiftRightNarrow(auVar22,2);
        auVar24._8_8_ = VectorShiftNarrowRight(auVar21,2);
        uVar20 = VectorShiftNarrowRight(auVar25,2);
        auVar24._0_8_ = VectorZip(auVar24._8_8_,1);
        uVar19 = VectorZip(uVar20,1);
        if ((uVar15 & 8) != 0) {
          *puVar11 = auVar24._0_8_;
          puVar11[1] = auVar24._8_8_;
          puVar11 = puVar11 + 2;
          auVar24._8_8_ = uVar20;
          auVar24._0_8_ = uVar19;
        }
        if ((uVar15 & 4) != 0) {
          *puVar11 = auVar24._0_8_;
          puVar11 = puVar11 + 1;
          auVar24._0_8_ = auVar24._8_8_;
        }
        if ((uVar15 & 2) != 0) {
          *(char *)puVar11 = auVar24[0];
          *(char *)((int)puVar11 + 1) = auVar24[1];
          *(char *)((int)puVar11 + 2) = auVar24[2];
          *(char *)((int)puVar11 + 3) = auVar24[3];
          puVar11 = (undefined8 *)((int)puVar11 + 4);
          auVar25._8_8_ = auVar24._0_8_;
          auVar25._0_8_ = auVar24._0_8_;
          auVar24._0_8_ = auVar25._4_8_;
        }
        if ((uVar15 & 1) != 0) {
          *(char *)puVar11 = auVar24[0];
          *(char *)((int)puVar11 + 1) = auVar24[1];
        }
      }
      iVar8 = param_1 + -1;
      bVar1 = 0 < param_1;
      param_1 = iVar8;
      param_3 = param_3 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 != 0 && bVar1);
  }
  return;
}


// ==== 00524e28  FUN_00524e28  size=1996

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 *
FUN_00524e28(int param_1,undefined1 *param_2,short *param_3,short param_4,int param_5,uint *param_6)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ushort *puVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined1 in_q0 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  short sVar26;
  ulonglong uVar27;
  undefined1 in_q1 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  ulonglong uVar31;
  undefined8 uVar32;
  undefined1 in_q2 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  ulonglong uVar35;
  undefined1 in_q3 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulonglong uVar38;
  undefined8 uVar39;
  undefined1 in_q4 [16];
  undefined1 auVar40 [16];
  ulonglong uVar41;
  undefined1 in_q5 [16];
  ulonglong uVar42;
  undefined8 uVar43;
  undefined1 in_q6 [16];
  ulonglong uVar44;
  undefined1 in_q7 [16];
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
  ushort local_1a0;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  uStack_70 = in_q5._0_8_;
  uStack_68 = in_q5._8_8_;
  local_60 = in_q6._0_8_;
  uStack_58 = in_q6._8_8_;
  uStack_50 = in_q7._0_8_;
  uStack_48 = in_q7._8_8_;
  puVar19 = param_2 + -1;
  auVar40._8_8_ = 0x10001000100010;
  auVar40._0_8_ = 0x10001000100010;
  auVar45._8_8_ = 0x1000100010001;
  auVar45._0_8_ = 0x1000100010001;
  auVar24._8_8_ = in_q0._8_8_;
  auVar24._0_8_ = in_q0._0_8_ & 0xffffffffffffff00 | (ulonglong)(ushort)(*param_3 - param_4) & 0xff;
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x11];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0xc];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x1b];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[1];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x18];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x13];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x14];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[8];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x20];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x1a];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0xd];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x10];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x19];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x21];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[6];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[9];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x12];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x28];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[7];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[2];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0xb];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x30];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0xe];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[3];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[4];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x29];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x15];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[10];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[5];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x22];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x1c];
  auVar46 = VectorCompareGreaterThan((undefined1  [16])0x0,auVar24,2);
  auVar49 = VectorCompareGreaterThan((undefined1  [16])0x0,in_q1,2);
  auVar51 = VectorCompareGreaterThan((undefined1  [16])0x0,in_q2,2);
  auVar53 = VectorCompareGreaterThan((undefined1  [16])0x0,in_q3,2);
  auVar24 = VectorAbsolute(auVar24,2);
  auVar28 = VectorAbsolute(in_q1,2);
  auVar33 = VectorAbsolute(in_q2,2);
  auVar36 = VectorAbsolute(in_q3,2);
  auVar25 = VectorCountLeadingZeros(auVar24,2);
  auVar29 = VectorCountLeadingZeros(auVar28,2);
  auVar34 = VectorCountLeadingZeros(auVar33,2);
  auVar37 = VectorCountLeadingZeros(auVar36,2);
  auVar25 = VectorSub(auVar40,auVar25,2);
  auVar30 = VectorSub(auVar40,auVar29,2);
  auVar34 = VectorSub(auVar40,auVar34,2);
  auVar37 = VectorSub(auVar40,auVar37,2);
  auVar29 = VectorShiftLeft(auVar45,auVar25,2,0);
  auVar30 = VectorShiftLeft(auVar45,auVar30,2,0);
  auVar34 = VectorShiftLeft(auVar45,auVar34,2,0);
  auVar37 = VectorShiftLeft(auVar45,auVar37,2,0);
  auVar29 = VectorSub(auVar29,auVar45,2);
  auVar30 = VectorSub(auVar30,auVar45,2);
  auVar34 = VectorSub(auVar34,auVar45,2);
  auVar37 = VectorSub(auVar37,auVar45,2);
  auVar47 = (auVar46 ^ auVar24) & auVar29;
  auVar24 = (auVar49 ^ auVar28) & auVar30;
  auVar28 = (auVar51 ^ auVar33) & auVar34;
  auVar33 = (auVar53 ^ auVar36) & auVar37;
  local_120 = auVar47._0_8_;
  uStack_118 = auVar47._8_8_;
  uStack_110 = auVar24._0_8_;
  uStack_108 = auVar24._8_8_;
  local_100 = auVar28._0_8_;
  uStack_f8 = auVar28._8_8_;
  uStack_f0 = auVar33._0_8_;
  uStack_e8 = auVar33._8_8_;
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x23];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x1d];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x3a];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x35];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x2a];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x16];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x3b];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x3c];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x31];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0xf];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x34];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x3d];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x38];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x17];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x2d];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x36];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x39];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x1e];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x26];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x2f];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x32];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x25];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x1f];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x37];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x2b];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x2c];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x27];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x3e];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x24];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x33];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x2e];
                    /* WARNING: Ignoring partial resolution of indirect */
  sVar26 = param_3[0x3f];
  auVar48 = VectorCompareGreaterThan((undefined1  [16])0x0,in_q4,2);
  auVar50 = VectorCompareGreaterThan((undefined1  [16])0x0,in_q5,2);
  auVar52 = VectorCompareGreaterThan((undefined1  [16])0x0,in_q6,2);
  auVar54 = VectorCompareGreaterThan((undefined1  [16])0x0,in_q7,2);
  auVar24 = VectorAbsolute(in_q4,2);
  auVar33 = VectorAbsolute(in_q5,2);
  auVar46 = VectorAbsolute(in_q6,2);
  auVar51 = VectorAbsolute(in_q7,2);
  auVar28 = VectorCountLeadingZeros(auVar24,2);
  auVar36 = VectorCountLeadingZeros(auVar33,2);
  auVar49 = VectorCountLeadingZeros(auVar46,2);
  auVar53 = VectorCountLeadingZeros(auVar51,2);
  auVar28 = VectorSub(auVar40,auVar28,2);
  auVar36 = VectorSub(auVar40,auVar36,2);
  auVar49 = VectorSub(auVar40,auVar49,2);
  auVar53 = VectorSub(auVar40,auVar53,2);
  auVar40 = VectorShiftLeft(auVar45,auVar28,2,0);
  auVar28 = VectorShiftLeft(auVar45,auVar36,2,0);
  auVar36 = VectorShiftLeft(auVar45,auVar49,2,0);
  auVar49 = VectorShiftLeft(auVar45,auVar53,2,0);
  auVar40 = VectorSub(auVar40,auVar45,2);
  auVar28 = VectorSub(auVar28,auVar45,2);
  auVar36 = VectorSub(auVar36,auVar45,2);
  auVar45 = VectorSub(auVar49,auVar45,2);
  auVar24 = (auVar48 ^ auVar24) & auVar40;
  auVar33 = (auVar50 ^ auVar33) & auVar28;
  auVar46 = (auVar52 ^ auVar46) & auVar36;
  auVar49 = (auVar54 ^ auVar51) & auVar45;
  local_e0 = auVar24._0_8_;
  uStack_d8 = auVar24._8_8_;
  uStack_d0 = auVar33._0_8_;
  uStack_c8 = auVar33._8_8_;
  local_c0 = auVar46._0_8_;
  uStack_b8 = auVar46._8_8_;
  uStack_b0 = auVar49._0_8_;
  uStack_a8 = auVar49._8_8_;
  puVar21 = (ushort *)&local_120;
  local_1a0 = auVar25._0_2_;
  uVar12 = (uint)local_1a0;
  local_120._0_2_ = auVar47._0_2_;
  uVar17 = (uint)*(byte *)(param_5 + 0x400 + uVar12);
  uVar16 = *(int *)(param_1 + 0xc) + uVar17;
  uVar17 = *(uint *)(param_5 + uVar12 * 4) | *(int *)(param_1 + 8) << uVar17;
  if (0xf < (int)uVar16) {
    uVar9 = uVar17 >> (uVar16 - 8 & 0xff);
    *param_2 = (char)uVar9;
    if ((uVar9 & 0xff) == 0xff) {
      param_2 = param_2 + 1;
      *param_2 = 0;
    }
    uVar16 = uVar16 - 0x10;
    uVar9 = uVar17 >> (uVar16 & 0xff);
    puVar19 = param_2 + 1;
    *puVar19 = (char)uVar9;
    if ((uVar9 & 0xff) == 0xff) {
      puVar19 = param_2 + 2;
      *puVar19 = 0;
    }
  }
  uVar16 = uVar16 + uVar12;
  uVar12 = (uint)(ushort)local_120 | uVar17 << (uVar12 & 0xff);
  if (0xf < (int)uVar16) {
    uVar17 = uVar12 >> (uVar16 - 8 & 0xff);
    puVar20 = puVar19 + 1;
    *puVar20 = (char)uVar17;
    if ((uVar17 & 0xff) == 0xff) {
      puVar20 = puVar19 + 2;
      *puVar20 = 0;
    }
    uVar16 = uVar16 - 0x10;
    uVar17 = uVar12 >> (uVar16 & 0xff);
    puVar19 = puVar20 + 1;
    *puVar19 = (char)uVar17;
    if ((uVar17 & 0xff) == 0xff) {
      puVar19 = puVar20 + 2;
      *puVar19 = 0;
    }
  }
  puVar18 = param_6 + 0x100;
  bVar2 = (byte)param_6[0x13c];
  auVar24 = VectorCompareEqual(auVar29,(undefined1  [16])0x0,2);
  auVar25 = VectorCompareEqual(auVar30,(undefined1  [16])0x0,2);
  auVar29 = VectorCompareEqual(auVar34,(undefined1  [16])0x0,2);
  auVar30 = VectorCompareEqual(auVar37,(undefined1  [16])0x0,2);
  auVar40 = VectorCompareEqual(auVar40,(undefined1  [16])0x0,2);
  auVar28 = VectorCompareEqual(auVar28,(undefined1  [16])0x0,2);
  auVar33 = VectorCompareEqual(auVar36,(undefined1  [16])0x0,2);
  auVar45 = VectorCompareEqual(auVar45,(undefined1  [16])0x0,2);
  uVar22 = VectorCopyNarrow(auVar24,2);
  uVar27 = VectorCopyNarrow(auVar25,2);
  uVar31 = VectorCopyNarrow(auVar29,2);
  uVar35 = VectorCopyNarrow(auVar30,2);
  uVar38 = VectorCopyNarrow(auVar40,2);
  uVar41 = VectorCopyNarrow(auVar28,2);
  uVar42 = VectorCopyNarrow(auVar33,2);
  uVar44 = VectorCopyNarrow(auVar45,2);
  uVar23 = VectorPairwiseAdd(uVar22 & 0x8040201008040201,uVar27 & 0x8040201008040201,1);
  uVar32 = VectorPairwiseAdd(uVar31 & 0x8040201008040201,uVar35 & 0x8040201008040201,1);
  uVar39 = VectorPairwiseAdd(uVar38 & 0x8040201008040201,uVar41 & 0x8040201008040201,1);
  uVar43 = VectorPairwiseAdd(uVar42 & 0x8040201008040201,uVar44 & 0x8040201008040201,1);
  uVar23 = VectorPairwiseAdd(uVar23,uVar32,1);
  uVar32 = VectorPairwiseAdd(uVar39,uVar43,1);
  uVar23 = VectorPairwiseAdd(uVar23,uVar32,1);
  uVar10 = ~(uint)((ulonglong)uVar23 >> 0x20);
  uVar17 = uVar10 >> 1;
  uVar9 = ~(uint)uVar23 >> 1;
  bVar8 = (byte)(~(uint)uVar23 >> 0x18);
  bVar7 = bVar8 >> 1;
  bVar3 = (byte)uVar17;
  bVar4 = (byte)(uVar17 >> 8);
  bVar5 = (byte)(uVar17 >> 0x10);
  bVar6 = (byte)(uVar10 >> 0x18);
  uVar11 = (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                           bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                        bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                           bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                           bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
           (uint)(byte)((((((((bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                           bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 |
                        bVar6 >> 7) << 1);
  bVar3 = (byte)uVar9;
  bVar4 = (byte)(uVar9 >> 8);
  bVar5 = (byte)(uVar9 >> 0x10);
  uVar9 = param_6[0xf0];
  for (uVar17 = (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                                bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                             bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                (uint)(byte)((((((((bVar7 & 1) << 1 | (bVar7 & 2) >> 1) << 1 | (bVar7 & 4) >> 2) <<
                                 1 | (bVar7 & 8) >> 3) << 1 | (bVar7 & 0x10) >> 4) << 1 |
                              (bVar7 & 0x20) >> 5) << 1 | bVar8 >> 7) << 1 |
                            (byte)(((uint)((byte)uVar10 & 1) << 0x1f) >> 0x1f)); uVar17 != 0;
      uVar17 = (uVar17 << iVar13) << 1) {
    iVar13 = LZCOUNT(uVar17);
    uVar10 = (uint)puVar21[iVar13 + -0x3f];
    iVar14 = iVar13;
    while (0xf < iVar14) {
      iVar14 = iVar14 + -0x10;
      uVar16 = uVar16 + (int)(char)bVar2;
      uVar12 = uVar9 | uVar12 << (uint)bVar2;
      if (0xf < (int)uVar16) {
        uVar15 = uVar12 >> (uVar16 - 8 & 0xff);
        puVar20 = puVar19 + 1;
        *puVar20 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar20 = puVar19 + 2;
          *puVar20 = 0;
        }
        uVar16 = uVar16 - 0x10;
        uVar15 = uVar12 >> (uVar16 & 0xff);
        puVar19 = puVar20 + 1;
        *puVar19 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar19 = puVar20 + 2;
          *puVar19 = 0;
        }
      }
    }
    iVar14 = uVar10 + iVar14 * 0x10;
    puVar21 = puVar21 + iVar13 + 1;
    uVar1 = *puVar21;
    uVar15 = (uint)*(byte *)((int)puVar18 + iVar14);
    uVar16 = uVar16 + uVar15;
    uVar12 = param_6[iVar14] | uVar12 << uVar15;
    if (0xf < (int)uVar16) {
      uVar15 = uVar12 >> (uVar16 - 8 & 0xff);
      puVar20 = puVar19 + 1;
      *puVar20 = (char)uVar15;
      if ((uVar15 & 0xff) == 0xff) {
        puVar20 = puVar19 + 2;
        *puVar20 = 0;
      }
      uVar16 = uVar16 - 0x10;
      uVar15 = uVar12 >> (uVar16 & 0xff);
      puVar19 = puVar20 + 1;
      *puVar19 = (char)uVar15;
      if ((uVar15 & 0xff) == 0xff) {
        puVar19 = puVar20 + 2;
        *puVar19 = 0;
      }
    }
    uVar16 = uVar16 + uVar10;
    uVar12 = (uint)uVar1 | uVar12 << (uVar10 & 0xff);
    if (0xf < (int)uVar16) {
      uVar10 = uVar12 >> (uVar16 - 8 & 0xff);
      puVar20 = puVar19 + 1;
      *puVar20 = (char)uVar10;
      if ((uVar10 & 0xff) == 0xff) {
        puVar20 = puVar19 + 2;
        *puVar20 = 0;
      }
      uVar16 = uVar16 - 0x10;
      uVar10 = uVar12 >> (uVar16 & 0xff);
      puVar19 = puVar20 + 1;
      *puVar19 = (char)uVar10;
      if ((uVar10 & 0xff) == 0xff) {
        puVar19 = puVar20 + 2;
        *puVar19 = 0;
      }
    }
  }
  if (uVar11 != 0) {
    iVar14 = uVar11 << LZCOUNT(uVar11);
    iVar13 = LZCOUNT(uVar11) + ((uint)((int)&local_e0 - (int)puVar21) >> 1);
    puVar21 = puVar21 + iVar13;
    while( true ) {
      uVar17 = (uint)puVar21[-0x3f];
      while (0xf < iVar13) {
        iVar13 = iVar13 + -0x10;
        uVar16 = uVar16 + (int)(char)bVar2;
        uVar12 = uVar9 | uVar12 << (uint)bVar2;
        if (0xf < (int)uVar16) {
          uVar10 = uVar12 >> (uVar16 - 8 & 0xff);
          puVar20 = puVar19 + 1;
          *puVar20 = (char)uVar10;
          if ((uVar10 & 0xff) == 0xff) {
            puVar20 = puVar19 + 2;
            *puVar20 = 0;
          }
          uVar16 = uVar16 - 0x10;
          uVar10 = uVar12 >> (uVar16 & 0xff);
          puVar19 = puVar20 + 1;
          *puVar19 = (char)uVar10;
          if ((uVar10 & 0xff) == 0xff) {
            puVar19 = puVar20 + 2;
            *puVar19 = 0;
          }
        }
      }
      iVar13 = uVar17 + iVar13 * 0x10;
      puVar21 = puVar21 + 1;
      uVar1 = *puVar21;
      uVar10 = (uint)*(byte *)((int)puVar18 + iVar13);
      uVar16 = uVar16 + uVar10;
      uVar12 = param_6[iVar13] | uVar12 << uVar10;
      if (0xf < (int)uVar16) {
        uVar10 = uVar12 >> (uVar16 - 8 & 0xff);
        puVar20 = puVar19 + 1;
        *puVar20 = (char)uVar10;
        if ((uVar10 & 0xff) == 0xff) {
          puVar20 = puVar19 + 2;
          *puVar20 = 0;
        }
        uVar16 = uVar16 - 0x10;
        uVar10 = uVar12 >> (uVar16 & 0xff);
        puVar19 = puVar20 + 1;
        *puVar19 = (char)uVar10;
        if ((uVar10 & 0xff) == 0xff) {
          puVar19 = puVar20 + 2;
          *puVar19 = 0;
        }
      }
      uVar16 = uVar16 + uVar17;
      uVar12 = (uint)uVar1 | uVar12 << (uVar17 & 0xff);
      if (0xf < (int)uVar16) {
        uVar17 = uVar12 >> (uVar16 - 8 & 0xff);
        puVar20 = puVar19 + 1;
        *puVar20 = (char)uVar17;
        if ((uVar17 & 0xff) == 0xff) {
          puVar20 = puVar19 + 2;
          *puVar20 = 0;
        }
        uVar16 = uVar16 - 0x10;
        uVar17 = uVar12 >> (uVar16 & 0xff);
        puVar19 = puVar20 + 1;
        *puVar19 = (char)uVar17;
        if ((uVar17 & 0xff) == 0xff) {
          puVar19 = puVar20 + 2;
          *puVar19 = 0;
        }
      }
      iVar14 = iVar14 << 1;
      if (iVar14 == 0) break;
      iVar13 = LZCOUNT(iVar14);
      puVar21 = puVar21 + iVar13;
      iVar14 = iVar14 << iVar13;
    }
  }
  if (puVar21 < (ushort *)((int)&uStack_a8 + 6)) {
    uVar16 = uVar16 + (byte)*puVar18;
    uVar12 = *param_6 | uVar12 << (uint)(byte)*puVar18;
    if (0xf < (int)uVar16) {
      uVar17 = uVar12 >> (uVar16 - 8 & 0xff);
      puVar20 = puVar19 + 1;
      *puVar20 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar20 = puVar19 + 2;
        *puVar20 = 0;
      }
      uVar16 = uVar16 - 0x10;
      uVar17 = uVar12 >> (uVar16 & 0xff);
      puVar19 = puVar20 + 1;
      *puVar19 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar19 = puVar20 + 2;
        *puVar19 = 0;
      }
    }
  }
  *(uint *)(param_1 + 8) = uVar12;
  *(uint *)(param_1 + 0xc) = uVar16;
  return puVar19 + 1;
}


// ==== 005255f4  FUN_005255f4  size=8

void FUN_005255f4(int param_1,int param_2)

{
  FUN_00579970(param_1 + param_2 + -1);
  return;
}


// ==== 005255fc  FUN_005255fc  size=16

int FUN_005255fc(int param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  
  iVar1 = param_1 + param_2 + -1;
  FUN_00579ee0(iVar1);
  return iVar1 - extraout_r1;
}


// ==== 0052560c  FUN_0052560c  size=46

void FUN_0052560c(int param_1,int param_2,int param_3,int param_4,int param_5,size_t param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (0 < param_5) {
    param_5 = param_5 + 1;
    puVar1 = (undefined4 *)(param_1 + param_2 * 4);
    puVar2 = (undefined4 *)(param_3 + param_4 * 4);
    do {
      memcpy((void *)*puVar2,(void *)*puVar1,param_6);
      param_5 = param_5 + -1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (1 < param_5);
  }
  return;
}


// ==== 0052563a  FUN_0052563a  size=16

void FUN_0052563a(void *param_1,void *param_2,int param_3)

{
  memcpy(param_2,param_1,param_3 << 7);
  return;
}


// ==== 0052564a  FUN_0052564a  size=8

void FUN_0052564a(void)

{
  FUN_0057a3f4();
  return;
}


// ==== 00525654  FUN_00525654  size=6

char * FUN_00525654(void)

{
  return s_No_error_006868ac;
}


// ==== 00525660  FUN_00525660  size=82

undefined4 FUN_00525660(void *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == (void *)0x0) {
    FUN_005256b8();
    return 0xffffffff;
  }
  *(undefined4 *)((int)param_1 + 0x520) = 0;
  iVar1 = setjmp((__jmp_buf_tag *)((int)param_1 + 0x41c));
  if (iVar1 == 0) {
    uVar2 = *(uint *)((int)param_1 + 0x524);
    if ((uVar2 & 1) != 0) {
      thunk_FUN_0050cac6(param_1);
      uVar2 = *(uint *)((int)param_1 + 0x524);
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      thunk_FUN_0050cac6((int)param_1 + 0x1b0);
    }
    free(param_1);
    return 0;
  }
  return 0xffffffff;
}


// ==== 005256b8  FUN_005256b8  size=24

void FUN_005256b8(void)

{
  char *in_r3;
  
  vsnprintf(s_No_error_006868ac,200,in_r3,&stack0x00000000);
  return;
}


// ==== 005256d4  FUN_005256d4  size=10

void FUN_005256d4(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
    return;
  }
  return;
}


// ==== 005256e0  FUN_005256e0  size=160

undefined4 * FUN_005256e0(void)

{
  undefined4 *__ptr;
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined *local_14 [2];
  
  __ptr = malloc(0x530);
  if (__ptr == (undefined4 *)0x0) {
    FUN_005256b8();
    return (undefined4 *)0x0;
  }
  FUN_0057a3f4(__ptr,0x530);
  local_14[0] = &DAT_006ec7e9;
  local_18 = 1;
  uVar1 = FUN_00519684(__ptr + 0xe6);
  *__ptr = uVar1;
  uVar1 = __ptr[0xe7];
  __ptr[0xe6] = 0x5265d5;
  __ptr[0xe7] = 0x5265f9;
  __ptr[0xe8] = &LAB_005265e8_1;
  __ptr[0x147] = uVar1;
  iVar2 = setjmp((__jmp_buf_tag *)(__ptr + 0x107));
  if (iVar2 != 0) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  FUN_00527160(__ptr,0x50,0x1b0);
  FUN_005332b8(__ptr,local_14,&local_18,0);
  __ptr[0x149] = __ptr[0x149] | 1;
  return __ptr;
}


// ==== 005257a0  FUN_005257a0  size=652

undefined4
FUN_005257a0(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,int param_7,
            int *param_8,uint param_9,uint param_10,int param_11)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  char *__string;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *__ptr;
  uint unaff_r6;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if (param_1 == 0) {
    FUN_005256b8();
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x520) = 0;
  if (((*(byte *)(param_1 + 0x524) & 1) == 0) || (100 < param_10)) {
LAB_005257f4:
    FUN_005256b8();
  }
  else {
    bVar14 = 4 < param_9;
    bVar13 = param_9 == 5;
    if (param_9 < 6) {
      bVar14 = 10 < param_6;
      bVar13 = param_6 == 0xb;
      unaff_r6 = param_6;
    }
    if ((((bVar14 && !bVar13) || (param_2 == 0)) || (param_3 < 1)) ||
       ((param_4 < 0 || ((int)param_5 < 1)))) goto LAB_005257f4;
    piVar8 = (int *)0x0;
    if (param_7 != 0) {
      piVar8 = param_8;
    }
    if (param_7 == 0 || piVar8 == (int *)0x0) goto LAB_005257f4;
    iVar5 = setjmp((__jmp_buf_tag *)(param_1 + 0x41c));
    if (iVar5 == 0) {
      if (param_4 == 0) {
        param_4 = *(int *)(&DAT_0018cf70 + unaff_r6 * 4) * param_3;
      }
      *(int *)(param_1 + 0x1c) = param_3;
      *(uint *)(param_1 + 0x20) = param_5;
      if (param_11 << 0x1c < 0) {
        __string = "JSIMD_FORCEMMX=1";
LAB_00525894:
        putenv(__string);
      }
      else {
        if (param_11 << 0x1b < 0) {
          __string = "JSIMD_FORCESSE=1";
          goto LAB_00525894;
        }
        if (param_11 << 0x1a < 0) {
          __string = "JSIMD_FORCESSE2=1";
          goto LAB_00525894;
        }
      }
      if (param_11 << 0x15 < 0) {
        iVar5 = (&DAT_0018cf58)[param_9];
        iVar10 = (&DAT_0018cf40)[param_9];
        if (param_9 == 3) {
          iVar6 = 2;
        }
        else {
          iVar6 = FUN_00579970(0x100,iVar5 * iVar10,param_9);
          iVar6 = iVar6 + 2;
        }
        uVar12 = 0;
        *param_8 = ((param_5 + iVar5) - 1 & -iVar5) * ((param_3 + iVar10) - 1U & -iVar10) * iVar6 +
                   0x800;
      }
      else {
        uVar12 = 1;
        param_6 = unaff_r6;
      }
      FUN_005332b8(param_1,param_7,param_8,uVar12);
      FUN_00525a74(param_1,param_6,param_9,param_10);
      FUN_0053353e(param_1,1);
      __ptr = malloc(param_5 << 2);
      if (__ptr != (undefined8 *)0x0) {
        if (param_11 << 0x1e < 0) {
          if (param_5 < 4) {
            uVar7 = 0;
          }
          else {
            uVar7 = param_5 & 0xfffffffc;
            auVar16._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
            auVar16._0_8_ = 0x400000004;
            auVar17._8_8_ = 0x300000002;
            auVar17._0_8_ = 0x100000000;
            auVar3._8_8_ = CONCAT44(param_4,param_4);
            auVar3._0_8_ = CONCAT44(param_4,param_4);
            auVar4._8_8_ = CONCAT44(param_5,param_5);
            auVar4._0_8_ = CONCAT44(param_5,param_5);
            uVar9 = uVar7;
            puVar11 = __ptr;
            do {
              auVar18._8_8_ = ~auVar17._8_8_;
              auVar18._0_8_ = ~auVar17._0_8_;
              uVar9 = uVar9 - 4;
              auVar18 = VectorAdd(auVar4,auVar18,4);
              auVar17 = VectorAdd(auVar17,*(undefined1 (*) [16])(auVar16 << 0x40 | auVar16),4);
              auVar18 = VectorMultiplyAccumulate(auVar18,auVar3,4,0);
              *puVar11 = auVar18._0_8_;
              puVar11[1] = auVar18._8_8_;
              puVar11 = puVar11 + 2;
            } while (uVar9 != 0);
            if (uVar7 == param_5) goto LAB_00525a16;
          }
          iVar10 = param_5 - uVar7;
          iVar5 = param_4 * (iVar10 + -1) + param_2;
          piVar8 = (int *)((int)__ptr + uVar7 * 4);
          do {
            *piVar8 = iVar5;
            iVar10 = iVar10 + -1;
            iVar5 = iVar5 - param_4;
            piVar8 = piVar8 + 1;
          } while (iVar10 != 0);
        }
        else {
          if (param_5 < 4) {
            uVar7 = 0;
          }
          else {
            uVar7 = param_5 & 0xfffffffc;
            auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
            auVar1._0_8_ = 0x400000004;
            auVar15._8_8_ = 0x300000002;
            auVar15._0_8_ = 0x100000000;
            auVar2._8_8_ = CONCAT44(param_4,param_4);
            auVar2._0_8_ = CONCAT44(param_4,param_4);
            uVar9 = uVar7;
            puVar11 = __ptr;
            do {
              uVar9 = uVar9 - 4;
              auVar16 = VectorMultiplyAccumulate(auVar15,auVar2,4,0);
              auVar15 = VectorAdd(auVar15,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
              *puVar11 = auVar16._0_8_;
              puVar11[1] = auVar16._8_8_;
              puVar11 = puVar11 + 2;
            } while (uVar9 != 0);
            if (uVar7 == param_5) goto LAB_00525a16;
          }
          iVar10 = param_5 - uVar7;
          iVar5 = param_4 * uVar7 + param_2;
          piVar8 = (int *)((int)__ptr + uVar7 * 4);
          do {
            *piVar8 = iVar5;
            iVar10 = iVar10 + -1;
            iVar5 = iVar5 + param_4;
            piVar8 = piVar8 + 1;
          } while (iVar10 != 0);
        }
LAB_00525a16:
        while( true ) {
          uVar9 = *(uint *)(param_1 + 0x104);
          if (*(uint *)(param_1 + 0x20) <= uVar9) break;
          FUN_005335a0(param_1,(void *)((int)__ptr + uVar9 * 4),*(uint *)(param_1 + 0x20) - uVar9);
        }
        FUN_005272a6(param_1);
        uVar12 = 0;
        goto LAB_00525802;
      }
      goto LAB_005257f4;
    }
  }
  __ptr = (undefined8 *)0x0;
  uVar12 = 0xffffffff;
LAB_00525802:
  if (100 < *(int *)(param_1 + 0x14)) {
    thunk_FUN_0050ca9e();
  }
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  if (*(int *)(param_1 + 0x520) != 0) {
    uVar12 = 0xffffffff;
  }
  return uVar12;
}


// ==== 00525a74  FUN_00525a74  size=390

void FUN_00525a74(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  byte *pbVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 uVar4;
  uint extraout_r1_02;
  char local_21;
  uint local_20;
  
  if (param_2 < 0xc) {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(&DAT_0018d038 + param_2 * 4);
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(&DAT_0018cf70 + param_2 * 4);
  FUN_005267a4(param_1);
  pbVar1 = (byte *)getenv("TJ_OPTIMIZE");
  uVar3 = extraout_r1;
  if (pbVar1 != (byte *)0x0) {
    uVar3 = (uint)*pbVar1;
  }
  if ((pbVar1 != (byte *)0x0 && uVar3 != 0) && (iVar2 = strcmp((char *)pbVar1,"1"), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0xd8) = 1;
  }
  pbVar1 = (byte *)getenv("TJ_ARITHMETIC");
  uVar3 = extraout_r1_00;
  if (pbVar1 != (byte *)0x0) {
    uVar3 = (uint)*pbVar1;
  }
  if ((pbVar1 != (byte *)0x0 && uVar3 != 0) && (iVar2 = strcmp((char *)pbVar1,"1"), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0xd4) = 1;
  }
  pbVar1 = (byte *)getenv("TJ_RESTART");
  uVar3 = extraout_r1_01;
  if (pbVar1 != (byte *)0x0) {
    uVar3 = (uint)*pbVar1;
  }
  if (pbVar1 != (byte *)0x0 && uVar3 != 0) {
    local_20 = 0xffffffff;
    local_21 = '\0';
    iVar2 = sscanf((char *)pbVar1,"%d%c",&local_20,&local_21);
    uVar3 = local_20;
    if ((0 < iVar2) && (local_20 >> 0x10 == 0)) {
      iVar2 = toupper((int)local_21);
      if (iVar2 == 0x42) {
        *(uint *)(param_1 + 0xec) = uVar3;
        uVar3 = 0;
      }
      *(uint *)(param_1 + 0xf0) = uVar3;
    }
  }
  if (-1 < param_4) {
    FUN_00526764(param_1,param_4,1);
    *(uint *)(param_1 + 0xe8) = (uint)(param_4 < 0x60) & ((param_5 & 0x1000) >> 0xc ^ 1);
  }
  uVar4 = 3;
  if (param_2 == 0xb) {
    uVar4 = 5;
  }
  if (param_3 == 3) {
    uVar4 = 1;
  }
  FUN_00526b60(param_1,uVar4);
  pbVar1 = (byte *)getenv("TJ_PROGRESSIVE");
  uVar3 = extraout_r1_02;
  if (pbVar1 != (byte *)0x0) {
    uVar3 = (uint)*pbVar1;
  }
  if ((pbVar1 != (byte *)0x0 && uVar3 != 0) && (iVar2 = strcmp((char *)pbVar1,"1"), iVar2 == 0)) {
    FUN_00526d70(param_1);
  }
  iVar2 = (int)((&DAT_0018cf40)[param_3] + ((uint)((int)(&DAT_0018cf40)[param_3] >> 0x1f) >> 0x1d))
          >> 3;
  *(int *)(*(int *)(param_1 + 0x54) + 8) = iVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x60) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xb8) = 1;
  if (3 < *(int *)(param_1 + 0x4c)) {
    *(int *)(*(int *)(param_1 + 0x54) + 0x110) = iVar2;
  }
  iVar2 = (int)((&DAT_0018cf58)[param_3] + ((uint)((int)(&DAT_0018cf58)[param_3] >> 0x1f) >> 0x1d))
          >> 3;
  *(int *)(*(int *)(param_1 + 0x54) + 0xc) = iVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 100) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xbc) = 1;
  if (3 < *(int *)(param_1 + 0x4c)) {
    *(int *)(*(int *)(param_1 + 0x54) + 0x114) = iVar2;
  }
  return;
}


// ==== 00525c2c  FUN_00525c2c  size=152

void * FUN_00525c2c(void)

{
  void *__ptr;
  undefined4 uVar1;
  int iVar2;
  
  __ptr = malloc(0x530);
  if (__ptr == (void *)0x0) {
    FUN_005256b8();
    return (void *)0x0;
  }
  FUN_0057a3f4(__ptr,0x530);
  uVar1 = FUN_00519684((int)__ptr + 0x398);
  *(undefined4 *)((int)__ptr + 0x1b0) = uVar1;
  uVar1 = *(undefined4 *)((int)__ptr + 0x39c);
  *(undefined1 **)((int)__ptr + 0x3a0) = &LAB_005265e8_1;
  *(undefined4 *)((int)__ptr + 0x398) = 0x5265d5;
  *(undefined4 *)((int)__ptr + 0x39c) = 0x5265f9;
  *(undefined4 *)((int)__ptr + 0x51c) = uVar1;
  iVar2 = setjmp((__jmp_buf_tag *)((int)__ptr + 0x41c));
  if (iVar2 != 0) {
    free(__ptr);
    return (void *)0x0;
  }
  FUN_0050c6f4((int)__ptr + 0x1b0,0x50,0x1e8);
  FUN_00533448((int)__ptr + 0x1b0,&DAT_006ec7ea,1);
  *(uint *)((int)__ptr + 0x524) = *(uint *)((int)__ptr + 0x524) | 2;
  return __ptr;
}


// ==== 00525cd8  FUN_00525cd8  size=278

undefined4
FUN_00525cd8(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,int *param_7
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r6;
  int iVar5;
  int *unaff_r9;
  int *unaff_r11;
  bool bVar6;
  
  if (param_1 == 0) {
    FUN_005256b8();
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x520) = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x524) << 0x1e) < 0) {
    if (param_2 != 0) {
      unaff_r6 = param_3;
    }
    if (param_2 != 0 && param_3 != 0) {
      if (param_4 != (int *)0x0) {
        unaff_r9 = param_5;
      }
      if (param_4 != (int *)0x0 && unaff_r9 != (int *)0x0) {
        if (param_6 != (int *)0x0) {
          unaff_r11 = param_7;
        }
        if (param_6 != (int *)0x0 && unaff_r11 != (int *)0x0) {
          iVar3 = setjmp((__jmp_buf_tag *)(param_1 + 0x41c));
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          iVar5 = param_1 + 0x1b0;
          FUN_00533448(iVar5,param_2,unaff_r6);
          FUN_0050c7d0(iVar5,1);
          *param_4 = *(int *)(param_1 + 0x1cc);
          *unaff_r9 = *(int *)(param_1 + 0x1d0);
          iVar3 = FUN_00525e10(iVar5);
          *param_6 = iVar3;
          uVar4 = *(int *)(param_1 + 0x1d8) - 1;
          if (uVar4 < 5) {
            iVar3 = *(int *)(&DAT_0018d068 + uVar4 * 4);
          }
          else {
            iVar3 = -1;
          }
          *unaff_r11 = iVar3;
          thunk_FUN_0050ca9e(iVar5);
          if ((-1 < *param_6) && (-1 < *unaff_r11)) {
            iVar5 = *param_4;
            bVar6 = iVar5 == 1;
            iVar3 = iVar5;
            if (0 < iVar5) {
              iVar3 = *unaff_r9;
            }
            iVar1 = iVar5 + -1;
            if (iVar5 >= 1) {
              bVar6 = iVar3 == 0;
              iVar1 = iVar3;
            }
            if (!bVar6 && iVar1 < 0 == (iVar5 < 1 && SBORROW4(iVar5,1))) {
              uVar2 = 0;
              goto LAB_00525d4c;
            }
          }
        }
      }
    }
  }
  FUN_005256b8();
  uVar2 = 0xffffffff;
LAB_00525d4c:
  if (*(int *)(param_1 + 0x520) != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 00525e10  FUN_00525e10  size=1124

/* WARNING: Removing unreachable block (ram,0x0052611a) */
/* WARNING: Removing unreachable block (ram,0x00526094) */
/* WARNING: Removing unreachable block (ram,0x00526002) */
/* WARNING: Removing unreachable block (ram,0x00525fc2) */
/* WARNING: Removing unreachable block (ram,0x005261b4) */

int FUN_00525e10(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  int *local_30;
  int local_2c;
  int *local_28;
  
  iVar9 = *(int *)(param_1 + 0x24);
  if (iVar9 == 1) {
    if (*(int *)(param_1 + 0x28) == 1) {
      return 3;
    }
    bVar10 = false;
    local_2c = 0;
LAB_00525ee2:
    local_28 = (int *)(param_1 + 0xd8);
    local_30 = (int *)(param_1 + 0x28);
    iVar1 = 0;
    do {
      if (iVar9 == (&DAT_0018d020)[iVar1]) {
        iVar2 = *local_28;
        if ((*(int *)(iVar2 + 8) ==
             (int)((&DAT_0018cf40)[iVar1] + ((uint)((int)(&DAT_0018cf40)[iVar1] >> 0x1f) >> 0x1d))
             >> 3) &&
           (*(int *)(iVar2 + 0xc) ==
            (int)((&DAT_0018cf58)[iVar1] + ((uint)((int)(&DAT_0018cf58)[iVar1] >> 0x1f) >> 0x1d)) >>
            3)) {
          if (bVar10) {
            if (*local_30 == 5) {
              piVar8 = (int *)(iVar2 + 100);
              iVar6 = 0;
              iVar3 = 0;
              do {
                iVar5 = 1;
                if (iVar6 == 2) {
                  iVar5 = *(int *)(iVar2 + 8);
                }
                if (piVar8[-1] == iVar5) {
                  iVar5 = 1;
                  if (iVar6 == 2) {
                    iVar5 = *(int *)(iVar2 + 0xc);
                  }
                  if (*piVar8 == iVar5) {
                    iVar3 = iVar3 + 1;
                  }
                }
                iVar6 = iVar6 + 1;
                piVar8 = piVar8 + 0x16;
              } while (iVar9 + -1 != iVar6);
            }
            else {
              piVar8 = (int *)(iVar2 + 0x60);
              iVar3 = 0;
              iVar2 = iVar9 + -1;
              do {
                if ((*piVar8 == 1) && (piVar8[1] == 1)) {
                  iVar3 = iVar3 + 1;
                }
                piVar8 = piVar8 + 0x16;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
          }
          else {
            iVar3 = 0;
          }
          if (iVar3 == local_2c) {
            return iVar1;
          }
        }
      }
      iVar1 = iVar1 + 1;
      if (iVar1 == 6) {
        return -1;
      }
    } while( true );
  }
  puVar7 = (uint *)(param_1 + 0x28);
  bVar10 = 1 < iVar9;
  piVar8 = (int *)(param_1 + 0xd8);
  local_2c = iVar9 + -1;
  if (iVar9 != 4) goto LAB_00525ee2;
  if ((*puVar7 & 0xfffffffe) != 4) {
    return -1;
  }
  iVar9 = *piVar8;
  iVar1 = *(int *)(iVar9 + 8);
  if (iVar1 == 1) {
    param_4 = *(int *)(iVar9 + 0xc);
  }
  if (iVar1 == 1 && param_4 == 1) {
    if (*puVar7 == 5) {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if ((*(int *)(iVar9 + 0x110) == iVar1) && (*(int *)(iVar9 + 0x114) == param_4)) {
        cVar4 = cVar4 + '\x01';
      }
    }
    else {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if ((*(int *)(iVar9 + 0x110) == 1) && (*(int *)(iVar9 + 0x114) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
    }
    if (cVar4 == '\x03') {
      return 0;
    }
  }
  iVar9 = *piVar8;
  iVar1 = *(int *)(iVar9 + 8);
  if (iVar1 == 2) {
    param_4 = *(int *)(iVar9 + 0xc);
  }
  if (iVar1 == 2 && param_4 == 1) {
    if (*puVar7 == 5) {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if ((*(int *)(iVar9 + 0x110) == iVar1) && (*(int *)(iVar9 + 0x114) == param_4)) {
        cVar4 = cVar4 + '\x01';
      }
    }
    else {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if ((*(int *)(iVar9 + 0x110) == 1) && (*(int *)(iVar9 + 0x114) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
    }
    if (cVar4 == '\x03') {
      return 1;
    }
  }
  iVar9 = *piVar8;
  iVar1 = *(int *)(iVar9 + 8);
  if (iVar1 == 2) {
    param_4 = *(int *)(iVar9 + 0xc);
  }
  if (iVar1 == 2 && param_4 == 2) {
    if (*puVar7 == 5) {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(iVar9 + 0x110) == iVar1) {
        bVar10 = *(int *)(iVar9 + 0x114) == param_4;
LAB_00526190:
        if (bVar10) {
          cVar4 = cVar4 + '\x01';
        }
      }
    }
    else {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(iVar9 + 0x110) == 1) {
        bVar10 = *(int *)(iVar9 + 0x114) == 1;
        goto LAB_00526190;
      }
    }
    if (cVar4 == '\x03') {
      return 2;
    }
  }
  iVar9 = *piVar8;
  iVar1 = *(int *)(iVar9 + 8);
  if (iVar1 == 1) {
    param_4 = *(int *)(iVar9 + 0xc);
  }
  if (iVar1 == 1 && param_4 == 2) {
    if (*puVar7 == 5) {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if ((*(int *)(iVar9 + 0x110) == iVar1) && (*(int *)(iVar9 + 0x114) == param_4)) {
        cVar4 = cVar4 + '\x01';
      }
    }
    else {
      if (*(int *)(iVar9 + 0x60) == 1) {
        cVar4 = *(int *)(iVar9 + 100) == 1;
      }
      else {
        cVar4 = false;
      }
      if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
      if ((*(int *)(iVar9 + 0x110) == 1) && (*(int *)(iVar9 + 0x114) == 1)) {
        cVar4 = cVar4 + '\x01';
      }
    }
    if (cVar4 == '\x03') {
      return 4;
    }
  }
  iVar9 = *piVar8;
  iVar1 = *(int *)(iVar9 + 8);
  if (iVar1 == 4) {
    param_4 = *(int *)(iVar9 + 0xc);
  }
  if (iVar1 != 4 || param_4 != 1) {
    return -1;
  }
  if (*puVar7 == 5) {
    if (*(int *)(iVar9 + 0x60) == 1) {
      cVar4 = *(int *)(iVar9 + 100) == 1;
    }
    else {
      cVar4 = false;
    }
    if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
      cVar4 = cVar4 + '\x01';
    }
    if (*(int *)(iVar9 + 0x110) != iVar1) goto LAB_00526272;
    bVar10 = *(int *)(iVar9 + 0x114) == param_4;
  }
  else {
    if (*(int *)(iVar9 + 0x60) == 1) {
      cVar4 = *(int *)(iVar9 + 100) == 1;
    }
    else {
      cVar4 = false;
    }
    if ((*(int *)(iVar9 + 0xb8) == 1) && (*(int *)(iVar9 + 0xbc) == 1)) {
      cVar4 = cVar4 + '\x01';
    }
    if (*(int *)(iVar9 + 0x110) != 1) goto LAB_00526272;
    bVar10 = *(int *)(iVar9 + 0x114) == 1;
  }
  if (bVar10) {
    cVar4 = cVar4 + '\x01';
  }
LAB_00526272:
  if (cVar4 != '\x03') {
    return -1;
  }
  return 5;
}


