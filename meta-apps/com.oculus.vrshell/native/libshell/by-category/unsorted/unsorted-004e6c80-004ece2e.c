// unsorted part 73 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004e6c80  FUN_004e6c80  [none]
//   004e707c  FUN_004e707c  [none]
//   004e76c0  FUN_004e76c0  [none]
//   004e8104  FUN_004e8104  [none]
//   004e8218  FUN_004e8218  [none]
//   004e8a40  FUN_004e8a40  [none]
//   004e8da0  FUN_004e8da0  [none]
//   004e8ed4  FUN_004e8ed4  [none]
//   004e9580  FUN_004e9580  [none]
//   004ea0d4  FUN_004ea0d4  [none]
//   004ea59c  FUN_004ea59c  [none]
//   004ea9a4  FUN_004ea9a4  [none]
//   004eac2c  FUN_004eac2c  [none]
//   004eaf8a  FUN_004eaf8a  [none]
//   004eb074  FUN_004eb074  [none]
//   004eb2c2  FUN_004eb2c2  [none]
//   004eb390  FUN_004eb390  [none]
//   004eb4dc  FUN_004eb4dc  [none]
//   004eb614  FUN_004eb614  [none]
//   004eb898  FUN_004eb898  [none]
//   004eb95c  FUN_004eb95c  [none]
//   004eba68  FUN_004eba68  [none]
//   004ebbd2  FUN_004ebbd2  [none]
//   004ebc18  FUN_004ebc18  [none]
//   004ebc88  FUN_004ebc88  [none]
//   004ebdd0  FUN_004ebdd0  [none]
//   004ebe04  FUN_004ebe04  [none]
//   004ebeca  FUN_004ebeca  [none]
//   004ebfb4  FUN_004ebfb4  [none]
//   004ec0a2  FUN_004ec0a2  [none]
//   004ec254  FUN_004ec254  [none]
//   004ec25c  FUN_004ec25c  [none]
//   004ec2e2  FUN_004ec2e2  [none]
//   004ec2f0  FUN_004ec2f0  [none]
//   004ec300  FUN_004ec300  [none]
//   004ec368  FUN_004ec368  [none]
//   004ec3a6  FUN_004ec3a6  [none]
//   004ec3e0  FUN_004ec3e0  [none]
//   004ec474  FUN_004ec474  [none]
//   004ec4dc  FUN_004ec4dc  [none]
//   004ec546  FUN_004ec546  [none]
//   004ec560  FUN_004ec560  [none]
//   004eca04  FUN_004eca04  [none]
//   004eca0e  FUN_004eca0e  [none]
//   004ecac8  FUN_004ecac8  [none]
//   004ecb94  FUN_004ecb94  [none]
//   004ecdcc  FUN_004ecdcc  [none]
//   004ece08  FUN_004ece08  [none]
//   004ece2e  FUN_004ece2e  [none]

// ==== 004e6c80  FUN_004e6c80  size=1006

void FUN_004e6c80(int param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  float extraout_r0;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint in_fpscr;
  float fVar23;
  int iVar24;
  ulonglong uVar25;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  undefined1 auVar26 [16];
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined1 auVar33 [16];
  undefined8 uVar36;
  ulonglong uVar37;
  undefined1 auVar38 [16];
  undefined8 uVar39;
  
  iVar13 = *(int *)(param_1 + 0x68);
  if ((iVar13 == 8) || (9 < iVar13 - 8U)) {
    bVar1 = *(byte *)(param_1 + 0x73);
    param_3[1] = 0x4992;
    param_3[2] = 0x9224;
    param_3[3] = 0x2449;
    uVar5 = 0x1dff;
    if (iVar13 == 8) {
      uVar5 = bVar1 + 0x1d00;
    }
    *param_3 = uVar5;
    return;
  }
  uVar6 = (uint)*(byte *)(param_2 + 3);
  uVar17 = (uint)*(byte *)(param_2 + 7);
  uVar11 = (uint)*(byte *)(param_2 + 0xf);
  uVar8 = (uint)*(byte *)(param_2 + 0x1b);
  uVar3 = (uint)*(byte *)(param_2 + 0x1f);
  uVar14 = (uint)*(byte *)(param_2 + 0x17);
  uVar19 = (uint)*(byte *)(param_2 + 0xb);
  uVar20 = (uint)*(byte *)(param_2 + 0x13);
  uVar7 = uVar6;
  if (uVar6 < uVar17) {
    uVar7 = uVar17;
  }
  if (uVar7 < uVar19) {
    uVar7 = uVar19;
  }
  if (uVar7 < uVar11) {
    uVar7 = uVar11;
  }
  if (uVar7 < uVar20) {
    uVar7 = uVar20;
  }
  if (uVar7 < uVar14) {
    uVar7 = uVar14;
  }
  if (uVar7 < uVar8) {
    uVar7 = uVar8;
  }
  if (uVar7 < uVar3) {
    uVar7 = uVar3;
  }
  uVar15 = (uint)*(byte *)(param_2 + 0x23);
  if (uVar7 < uVar15) {
    uVar7 = uVar15;
  }
  uVar12 = (uint)*(byte *)(param_2 + 0x27);
  if (uVar7 < uVar12) {
    uVar7 = uVar12;
  }
  uVar16 = (uint)*(byte *)(param_2 + 0x2b);
  if (uVar7 < uVar16) {
    uVar7 = uVar16;
  }
  uVar10 = (uint)*(byte *)(param_2 + 0x2f);
  if (uVar7 < uVar10) {
    uVar7 = uVar10;
  }
  uVar22 = (uint)*(byte *)(param_2 + 0x33);
  if (uVar7 < uVar22) {
    uVar7 = uVar22;
  }
  uVar21 = (uint)*(byte *)(param_2 + 0x37);
  if (uVar7 < uVar21) {
    uVar7 = uVar21;
  }
  uVar9 = (uint)*(byte *)(param_2 + 0x3b);
  if (uVar7 < uVar9) {
    uVar7 = uVar9;
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x3f);
  if (uVar7 < uVar4) {
    uVar7 = uVar4;
  }
  if (uVar17 < uVar6) {
    uVar6 = uVar17;
  }
  if (uVar19 < uVar6) {
    uVar6 = uVar19;
  }
  if (uVar11 < uVar6) {
    uVar6 = uVar11;
  }
  if (uVar20 < uVar6) {
    uVar6 = uVar20;
  }
  if (uVar14 < uVar6) {
    uVar6 = uVar14;
  }
  if (uVar8 < uVar6) {
    uVar6 = uVar8;
  }
  if (uVar3 < uVar6) {
    uVar6 = uVar3;
  }
  if (uVar15 < uVar6) {
    uVar6 = uVar15;
  }
  if (uVar12 < uVar6) {
    uVar6 = uVar12;
  }
  if (uVar16 < uVar6) {
    uVar6 = uVar16;
  }
  if (uVar10 < uVar6) {
    uVar6 = uVar10;
  }
  if (uVar22 < uVar6) {
    uVar6 = uVar22;
  }
  if (uVar21 < uVar6) {
    uVar6 = uVar21;
  }
  if (uVar9 < uVar6) {
    uVar6 = uVar9;
  }
  if (uVar4 < uVar6) {
    uVar6 = uVar4;
  }
  if (uVar6 == uVar7) {
    param_3[1] = 0x4992;
    param_3[2] = 0x9224;
    *param_3 = (ushort)uVar6 | 0x1d00;
    param_3[3] = 0x2449;
    return;
  }
  fVar31 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = *(uint *)(param_1 + 0x84);
  iVar13 = (uVar8 & 0xf) * 8;
  iVar18 = (int)(char)(&DAT_0010e30f)[iVar13];
  cVar2 = (&DAT_0010e313)[iVar13];
  fVar23 = (float)VectorSignedToFloat(cVar2 - iVar18,(byte)(in_fpscr >> 0x16) & 3);
  fVar27 = (float)VectorSignedToFloat(-iVar18,(byte)(in_fpscr >> 0x16) & 3);
  fVar28 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  roundf((fVar31 - fVar28) * (fVar27 / fVar23) + fVar28);
  uVar3 = uVar8 >> 4;
  iVar24 = (int)extraout_r0;
  auVar38 = (undefined1  [16])0x0;
  uVar39 = 0x100000000;
  uVar7 = uVar3 * (int)(char)(&DAT_0010e30c)[(uVar8 & 0xf) * 8] + iVar24;
  uVar6 = uVar3 * (int)(char)(&DAT_0010e30d)[iVar13] + iVar24;
  *param_3 = ((ushort)(uVar3 << 0xc) | (ushort)((uVar8 & 0xf) << 8)) + ((ushort)iVar24 & 0xff);
  if (0xff < uVar7) {
    uVar7 = ~((int)uVar7 >> 0x1f);
  }
  uVar8 = uVar3 * (int)(char)(&DAT_0010e30e)[iVar13] + iVar24;
  if (0xff < uVar6) {
    uVar6 = ~((int)uVar6 >> 0x1f);
  }
  uVar11 = uVar3 * (int)(char)(&DAT_0010e310)[iVar13] + iVar24;
  uVar14 = uVar3 * (int)(char)(&DAT_0010e311)[iVar13] + iVar24;
  if (0xff < uVar8) {
    uVar8 = ~((int)uVar8 >> 0x1f);
  }
  uVar19 = uVar3 * iVar18 + iVar24;
  uVar17 = uVar3 * (int)(char)(&DAT_0010e312)[iVar13] + iVar24;
  iVar13 = 0x10;
  uVar3 = uVar3 * (int)cVar2 + iVar24;
  if (0xff < uVar19) {
    uVar19 = ~((int)uVar19 >> 0x1f);
  }
  if (0xff < uVar11) {
    uVar11 = ~((int)uVar11 >> 0x1f);
  }
  if (0xff < uVar14) {
    uVar14 = ~((int)uVar14 >> 0x1f);
  }
  if (0xff < uVar17) {
    uVar17 = ~((int)uVar17 >> 0x1f);
  }
  if (0xff < uVar3) {
    uVar3 = ~((int)uVar3 >> 0x1f);
  }
  do {
    iVar13 = iVar13 + -2;
    uVar29 = VectorShiftRight(uVar39,2);
    uVar25 = (ulonglong)*(byte *)(param_2 + ((uint)uVar39 & 3) * 0x10 + (int)uVar29 * 4 + 3);
    uVar29 = VectorSub(CONCAT44(uVar6,uVar6) & 0xff000000ff,uVar25,4);
    uVar32 = VectorSub(CONCAT44(uVar7,uVar7) & 0xff000000ff,uVar25,4);
    uVar29 = VectorAbsolute(uVar29,4);
    uVar34 = VectorSub(CONCAT44(uVar8,uVar8) & 0xff000000ff,uVar25,4);
    uVar32 = VectorAbsolute(uVar32,4);
    uVar34 = VectorAbsolute(uVar34,4);
    uVar36 = VectorSub(CONCAT44(uVar19,uVar19) & 0xff000000ff,uVar25,4);
    uVar30 = VectorShiftLeft(uVar29,3,0x20,0);
    uVar36 = VectorAbsolute(uVar36,4);
    uVar29 = VectorShiftLeft(uVar32,3,0x20,0);
    uVar35 = VectorShiftLeft(uVar34,3,0x20,0);
    uVar32 = VectorSub(CONCAT44(uVar11,uVar11) & 0xff000000ff,uVar25,4);
    uVar29 = VectorMin(uVar29,uVar30 | 0x100000001,4,1);
    uVar32 = VectorAbsolute(uVar32,4);
    uVar37 = VectorShiftLeft(uVar36,3,0x20,0);
    uVar34 = VectorSub(CONCAT44(uVar14,uVar14) & 0xff000000ff,uVar25,4);
    uVar29 = VectorMin(uVar29,uVar35 | 0x200000002,4,1);
    uVar34 = VectorAbsolute(uVar34,4);
    uVar30 = VectorShiftLeft(uVar32,3,0x20,0);
    uVar36 = VectorSub(CONCAT44(uVar17,uVar17) & 0xff000000ff,uVar25,4);
    uVar32 = VectorMin(uVar29,uVar37 | 0x300000003,4,1);
    uVar36 = VectorAbsolute(uVar36,4);
    uVar35 = VectorShiftLeft(uVar34,3,0x20,0);
    uVar29 = VectorSub(CONCAT44(uVar3,uVar3) & 0xff000000ff,uVar25,4);
    uVar32 = VectorMin(uVar32,uVar30 | 0x400000004,4,1);
    uVar29 = VectorAbsolute(uVar29,4);
    uVar30 = VectorShiftLeft(uVar36,3,0x20,0);
    uVar32 = VectorMin(uVar32,uVar35 | 0x500000005,4,1);
    uVar25 = VectorShiftLeft(uVar29,3,0x20,0);
    uVar29 = VectorMin(uVar32,uVar30 | 0x600000006,4,1);
    uVar32 = VectorMultiplyAccumulate(uVar39,0xfffffffdfffffffd,4,0);
    uVar25 = VectorMin(uVar29,uVar25 | 0x700000007,4,1);
    uVar39 = VectorAdd(uVar39,0x200000002,4);
    auVar33 = VectorCopyLong(uVar32,4,1);
    auVar26 = VectorCopyLong(uVar25 & 0x700000007,4,1);
    auVar26 = VectorShiftLeft(auVar26,auVar33,8,1);
    auVar38 = auVar26 | auVar38;
  } while (iVar13 != 0);
  uVar25 = auVar38._0_8_ | auVar38._8_8_;
  *(char *)((int)param_3 + 7) = (char)uVar25;
  *(char *)((int)param_3 + 3) = (char)(uVar25 >> 0x20);
  *(char *)(param_3 + 3) = (char)(uVar25 >> 8);
  *(char *)((int)param_3 + 5) = (char)(uVar25 >> 0x10);
  *(char *)(param_3 + 2) = (char)(uVar25 >> 0x18);
  *(char *)(param_3 + 1) = (char)(uVar25 >> 0x28);
  return;
}


// ==== 004e707c  FUN_004e707c  size=1584

void FUN_004e707c(undefined1 *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  
  uVar25 = (uint)*param_2;
  uVar16 = (uint)param_2[param_3 * 4];
  uVar7 = (uint)param_2[param_3 * 8];
  uVar5 = uVar25;
  if (uVar25 < uVar16) {
    uVar5 = uVar16;
  }
  if (uVar5 < uVar7) {
    uVar5 = uVar7;
  }
  uVar8 = (uint)param_2[param_3 * 0xc];
  if (uVar5 < uVar8) {
    uVar5 = uVar8;
  }
  uVar15 = (uint)param_2[param_3];
  uVar17 = (uint)param_2[param_3 * 5];
  uVar11 = (uint)param_2[param_3 * 9];
  uVar18 = uVar15;
  if (uVar15 < uVar17) {
    uVar18 = uVar17;
  }
  if (uVar18 < uVar11) {
    uVar18 = uVar11;
  }
  uVar21 = (uint)param_2[param_3 * 0xd];
  if (uVar18 < uVar21) {
    uVar18 = uVar21;
  }
  if (uVar18 < uVar5) {
    uVar18 = uVar5;
  }
  uVar5 = (uint)param_2[param_3 * 2];
  uVar20 = (uint)param_2[param_3 * 6];
  uVar12 = (uint)param_2[param_3 * 10];
  uVar10 = uVar5;
  if (uVar5 < uVar20) {
    uVar10 = uVar20;
  }
  if (uVar10 < uVar12) {
    uVar10 = uVar12;
  }
  uVar19 = (uint)param_2[param_3 * 0xe];
  if (uVar10 < uVar19) {
    uVar10 = uVar19;
  }
  if (uVar10 < uVar18) {
    uVar10 = uVar18;
  }
  uVar18 = (uint)param_2[param_3 * 3];
  uVar27 = (uint)param_2[param_3 * 7];
  uVar13 = (uint)param_2[param_3 * 0xb];
  uVar23 = uVar18;
  if (uVar18 < uVar27) {
    uVar23 = uVar27;
  }
  if (uVar23 < uVar13) {
    uVar23 = uVar13;
  }
  uVar9 = (uint)param_2[param_3 * 0xf];
  if (uVar23 < uVar9) {
    uVar23 = uVar9;
  }
  if (uVar23 < uVar10) {
    uVar23 = uVar10;
  }
  if (uVar16 < uVar25) {
    uVar25 = uVar16;
  }
  if (uVar7 < uVar25) {
    uVar25 = uVar7;
  }
  if (uVar8 < uVar25) {
    uVar25 = uVar8;
  }
  if (uVar17 < uVar15) {
    uVar15 = uVar17;
  }
  if (uVar11 < uVar15) {
    uVar15 = uVar11;
  }
  if (uVar21 < uVar15) {
    uVar15 = uVar21;
  }
  if (uVar25 < uVar15) {
    uVar15 = uVar25;
  }
  if (uVar20 < uVar5) {
    uVar5 = uVar20;
  }
  if (uVar12 < uVar5) {
    uVar5 = uVar12;
  }
  if (uVar19 < uVar5) {
    uVar5 = uVar19;
  }
  if (uVar15 < uVar5) {
    uVar5 = uVar15;
  }
  if (uVar27 < uVar18) {
    uVar18 = uVar27;
  }
  if (uVar13 < uVar18) {
    uVar18 = uVar13;
  }
  if (uVar9 < uVar18) {
    uVar18 = uVar9;
  }
  if (uVar5 < uVar18) {
    uVar18 = uVar5;
  }
  param_1[1] = (char)uVar18;
  *param_1 = (char)uVar23;
  if (uVar23 == uVar18) {
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    return;
  }
  iVar26 = uVar23 - uVar18;
  iVar2 = iVar26 * 9;
  iVar1 = iVar26 * 7;
  iVar3 = iVar26 * 3;
  iVar22 = iVar26 * 0xd;
  iVar24 = iVar26 * 0xb;
  iVar4 = iVar26 * 5;
  iVar14 = uVar18 * -0xe + 4;
  iVar6 = iVar14 + (uint)param_2[param_3 * 6] * 0xe;
  uVar5 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar5 = uVar5 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar5 = uVar5 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar5 = uVar5 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar5 = uVar5 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar5 = uVar5 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar5 = uVar5 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3 * 2] * 0xe;
  uVar25 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3 * 5] * 0xe;
  uVar7 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar7 = uVar7 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar7 = uVar7 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar7 = uVar7 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar7 = uVar7 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar7 = uVar7 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar7 = uVar7 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3] * 0xe;
  uVar16 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar16 = uVar16 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar16 = uVar16 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar16 = uVar16 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar16 = uVar16 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar16 = uVar16 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar16 = uVar16 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3 * 4] * 0xe;
  uVar8 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  iVar6 = iVar14 + (uint)*param_2 * 0xe;
  uVar18 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3 * 7] * 0xe;
  uVar15 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3 * 3] * 0xe;
  uVar11 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  uVar5 = *(uint *)(&DAT_000dc7f0 + uVar11 * 4) | *(int *)(&DAT_000dc7f0 + uVar15 * 4) << 0xc |
          *(uint *)(&DAT_000dc870 + uVar18 * 4) | *(int *)(&DAT_000dc870 + uVar8 * 4) << 0xc |
          *(uint *)(&DAT_000dc850 + uVar16 * 4) | *(int *)(&DAT_000dc850 + uVar7 * 4) << 0xc |
          *(uint *)(&DAT_000dc810 + uVar25 * 4) | *(int *)(&DAT_000dc810 + uVar5 * 4) << 0xc;
  iVar6 = iVar14 + (uint)param_2[param_3 * 10] * 0xe;
  uVar25 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  uVar7 = *(uint *)(&DAT_000dc810 + uVar25 * 4);
  iVar6 = iVar14 + (uint)param_2[param_3 * 8] * 0xe;
  uVar25 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  uVar16 = *(uint *)(&DAT_000dc870 + uVar25 * 4);
  iVar6 = iVar14 + (uint)param_2[param_3 * 9] * 0xe;
  uVar25 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar25 = uVar25 + 1;
  }
  uVar25 = *(uint *)(&DAT_000dc850 + uVar25 * 4);
  iVar6 = iVar14 + (uint)param_2[param_3 * 0xb] * 0xe;
  uVar8 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar8 = uVar8 + 1;
  }
  uVar8 = *(uint *)(&DAT_000dc7f0 + uVar8 * 4);
  iVar6 = iVar14 + (uint)param_2[param_3 * 0xc] * 0xe;
  uVar18 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar18 = uVar18 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3 * 0xd] * 0xe;
  uVar15 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar15 = uVar15 + 1;
  }
  iVar6 = iVar14 + (uint)param_2[param_3 * 0xf] * 0xe;
  uVar11 = (uint)(iVar24 <= iVar6);
  if (iVar22 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar2 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar1 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar4 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar3 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  if (iVar26 <= iVar6) {
    uVar11 = uVar11 + 1;
  }
  iVar14 = iVar14 + (uint)param_2[param_3 * 0xe] * 0xe;
  uVar17 = (uint)(iVar24 <= iVar14);
  if (iVar22 <= iVar14) {
    uVar17 = uVar17 + 1;
  }
  if (iVar2 <= iVar14) {
    uVar17 = uVar17 + 1;
  }
  if (iVar1 <= iVar14) {
    uVar17 = uVar17 + 1;
  }
  if (iVar4 <= iVar14) {
    uVar17 = uVar17 + 1;
  }
  if (iVar3 <= iVar14) {
    uVar17 = uVar17 + 1;
  }
  if (iVar26 <= iVar14) {
    uVar17 = uVar17 + 1;
  }
  uVar18 = (uVar25 | uVar16 | uVar7 | uVar8) >> 8 | *(int *)(&DAT_000dc870 + uVar18 * 4) << 4 |
           *(int *)(&DAT_000dc850 + uVar15 * 4) << 4 | *(int *)(&DAT_000dc810 + uVar17 * 4) << 4 |
           *(int *)(&DAT_000dc7f0 + uVar11 * 4) << 4;
  param_1[6] = (char)uVar18;
  param_1[4] = (char)(uVar5 >> 0x10);
  param_1[7] = (char)(uVar18 >> 8);
  param_1[3] = (char)(uVar5 >> 8);
  param_1[2] = (char)uVar5;
  param_1[5] = (byte)(uVar5 >> 0x18) | (byte)uVar16 | (byte)uVar25 | (byte)uVar7 | (byte)uVar8;
  return;
}


// ==== 004e76c0  FUN_004e76c0  size=2582

void FUN_004e76c0(undefined1 *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  bool bVar34;
  uint in_fpscr;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  uint local_8c;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  int local_44;
  
  local_44 = (int)__stack_chk_guard;
  if ((int)(param_3 << 0x1d) < 0) {
    uVar14 = (uint)(byte)param_1[4];
    uVar18 = (uint)(byte)param_1[7];
    uVar20 = (uint)(byte)param_1[5];
    uVar23 = (uint)(byte)param_1[6];
    local_45 = (&DAT_0010c734)[(byte)param_1[7] >> 6];
    local_53 = (&DAT_0010c734)[(uVar14 & 0xf) >> 2];
    local_52 = (&DAT_0010c734)[(uVar14 & 0x3f) >> 4];
    local_48 = (&DAT_0010c734)[uVar18 & 3];
    local_47 = (&DAT_0010c734)[(uVar18 & 0xf) >> 2];
    local_49 = (&DAT_0010c734)[(byte)param_1[6] >> 6];
    local_46 = (&DAT_0010c734)[(uVar18 & 0x3f) >> 4];
    local_78 = 0xffffffff;
    local_4c = (&DAT_0010c734)[uVar23 & 3];
    local_7c = 0;
    local_4d = (&DAT_0010c734)[(byte)param_1[5] >> 6];
    local_50 = (&DAT_0010c734)[uVar20 & 3];
    local_80 = 0;
    local_51 = (&DAT_0010c734)[(byte)param_1[4] >> 6];
    local_54 = (&DAT_0010c734)[uVar14 & 3];
    local_4b = (&DAT_0010c734)[(uVar23 & 0xf) >> 2];
    local_4f = (&DAT_0010c734)[(uVar20 & 0xf) >> 2];
    local_4e = (&DAT_0010c734)[(uVar20 & 0x3f) >> 4];
    local_4a = (&DAT_0010c734)[(uVar23 & 0x3f) >> 4];
  }
  else {
    uVar18 = (uint)*param_2;
    uVar14 = (uint)param_2[1];
    uVar20 = (uint)param_2[2];
    uVar23 = (uint)param_2[4];
    if (uVar23 == uVar18) {
      uVar7 = (uint)param_2[5];
      bVar34 = uVar7 == uVar14;
      if (bVar34) {
        uVar7 = (uint)param_2[6];
      }
      if (bVar34 && uVar7 == uVar20) {
        uVar7 = (uint)param_2[8];
        bVar34 = uVar7 == uVar18;
        if (bVar34) {
          uVar7 = (uint)param_2[9];
        }
        if (bVar34 && uVar7 == uVar14) {
          uVar7 = (uint)param_2[10];
          bVar34 = uVar7 == uVar20;
          if (bVar34) {
            uVar7 = (uint)param_2[0xc];
          }
          if (bVar34 && uVar7 == uVar18) {
            uVar7 = (uint)param_2[0xd];
            bVar34 = uVar7 == uVar14;
            if (bVar34) {
              uVar7 = (uint)param_2[0xe];
            }
            if (bVar34 && uVar7 == uVar20) {
              uVar7 = (uint)param_2[0x10];
              bVar34 = uVar7 == uVar18;
              if (bVar34) {
                uVar7 = (uint)param_2[0x11];
              }
              if (bVar34 && uVar7 == uVar14) {
                uVar7 = (uint)param_2[0x12];
                bVar34 = uVar7 == uVar20;
                if (bVar34) {
                  uVar7 = (uint)param_2[0x14];
                }
                if (bVar34 && uVar7 == uVar18) {
                  uVar7 = (uint)param_2[0x15];
                  bVar34 = uVar7 == uVar14;
                  if (bVar34) {
                    uVar7 = (uint)param_2[0x16];
                  }
                  if (bVar34 && uVar7 == uVar20) {
                    uVar7 = (uint)param_2[0x18];
                    bVar34 = uVar7 == uVar18;
                    if (bVar34) {
                      uVar7 = (uint)param_2[0x19];
                    }
                    if (bVar34 && uVar7 == uVar14) {
                      uVar7 = (uint)param_2[0x1a];
                      bVar34 = uVar7 == uVar20;
                      if (bVar34) {
                        uVar7 = (uint)param_2[0x1c];
                      }
                      if (bVar34 && uVar7 == uVar18) {
                        uVar7 = (uint)param_2[0x1d];
                        bVar34 = uVar7 == uVar14;
                        if (bVar34) {
                          uVar7 = (uint)param_2[0x1e];
                        }
                        if (bVar34 && uVar7 == uVar20) {
                          uVar7 = (uint)param_2[0x20];
                          bVar34 = uVar7 == uVar18;
                          if (bVar34) {
                            uVar7 = (uint)param_2[0x21];
                          }
                          if (bVar34 && uVar7 == uVar14) {
                            uVar7 = (uint)param_2[0x22];
                            bVar34 = uVar7 == uVar20;
                            if (bVar34) {
                              uVar7 = (uint)param_2[0x24];
                            }
                            if (bVar34 && uVar7 == uVar18) {
                              uVar7 = (uint)param_2[0x25];
                              bVar34 = uVar7 == uVar14;
                              if (bVar34) {
                                uVar7 = (uint)param_2[0x26];
                              }
                              if (bVar34 && uVar7 == uVar20) {
                                uVar7 = (uint)param_2[0x28];
                                bVar34 = uVar7 == uVar18;
                                if (bVar34) {
                                  uVar7 = (uint)param_2[0x29];
                                }
                                if (bVar34 && uVar7 == uVar14) {
                                  uVar7 = (uint)param_2[0x2a];
                                  bVar34 = uVar7 == uVar20;
                                  if (bVar34) {
                                    uVar7 = (uint)param_2[0x2c];
                                  }
                                  if (bVar34 && uVar7 == uVar18) {
                                    uVar7 = (uint)param_2[0x2d];
                                    bVar34 = uVar7 == uVar14;
                                    if (bVar34) {
                                      uVar7 = (uint)param_2[0x2e];
                                    }
                                    if (bVar34 && uVar7 == uVar20) {
                                      uVar7 = (uint)param_2[0x30];
                                      bVar34 = uVar7 == uVar18;
                                      if (bVar34) {
                                        uVar7 = (uint)param_2[0x31];
                                      }
                                      if (bVar34 && uVar7 == uVar14) {
                                        uVar7 = (uint)param_2[0x32];
                                        bVar34 = uVar7 == uVar20;
                                        if (bVar34) {
                                          uVar7 = (uint)param_2[0x34];
                                        }
                                        if (bVar34 && uVar7 == uVar18) {
                                          uVar7 = (uint)param_2[0x35];
                                          bVar34 = uVar7 == uVar14;
                                          if (bVar34) {
                                            uVar7 = (uint)param_2[0x36];
                                          }
                                          if (bVar34 && uVar7 == uVar20) {
                                            uVar7 = (uint)param_2[0x38];
                                            bVar34 = uVar7 == uVar18;
                                            if (bVar34) {
                                              uVar7 = (uint)param_2[0x39];
                                            }
                                            if (bVar34 && uVar7 == uVar14) {
                                              uVar7 = (uint)param_2[0x3a];
                                              bVar34 = uVar7 == uVar20;
                                              if (bVar34) {
                                                uVar7 = (uint)param_2[0x3c];
                                              }
                                              if (bVar34 && uVar7 == uVar18) {
                                                uVar7 = (uint)param_2[0x3d];
                                                bVar34 = uVar7 == uVar14;
                                                if (bVar34) {
                                                  uVar7 = (uint)param_2[0x3e];
                                                }
                                                if (bVar34 && uVar7 == uVar20) {
                                                  uVar23 = (uint)(byte)(&DAT_006d6496)[uVar14 * 2]
                                                           << 5 | (uint)(byte)(&DAT_006d6096)
                                                                              [uVar18 * 2] << 0xb |
                                                           (uint)(byte)(&DAT_006d6096)[uVar20 * 2];
                                                  uVar18 = (uint)(byte)(&DAT_006d6495)[uVar14 * 2]
                                                           << 5 | (uint)(byte)(&DAT_006d6095)
                                                                              [uVar18 * 2] << 0xb |
                                                           (uint)(byte)(&DAT_006d6095)[uVar20 * 2];
                                                  if (uVar23 == uVar18) {
                                                    if (uVar18 != 0) {
                                                      uVar23 = uVar18 - 1;
                                                      uVar14 = 0;
                                                      goto LAB_004e80be;
                                                    }
                                                    uVar14 = 0x55;
                                                    uVar18 = 1;
                                                    uVar20 = 0;
                                                  }
                                                  else {
                                                    uVar14 = 0xaa;
LAB_004e80be:
                                                    uVar20 = uVar23;
                                                    if (uVar18 < uVar23) {
                                                      uVar14 = uVar14 | 0x55;
                                                      uVar20 = uVar18;
                                                      uVar18 = uVar23;
                                                    }
                                                  }
                                                  param_1[2] = (char)uVar20;
                                                  param_1[3] = (char)(uVar20 >> 8);
                                                  *param_1 = (char)uVar18;
                                                  param_1[1] = (char)(uVar18 >> 8);
                                                  *(uint *)(param_1 + 4) = uVar14 * 0x1010101;
                                                  goto LAB_004e7f0a;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar15 = 0;
    uVar7 = uVar18;
    uVar26 = uVar18;
    uVar25 = uVar20;
    uVar27 = uVar18;
    uVar28 = uVar14;
    uVar29 = uVar14;
    uVar32 = uVar14;
    local_84 = uVar20;
    local_74 = uVar20;
    while( true ) {
      if (uVar23 < uVar26) {
        uVar26 = uVar23;
      }
      if (uVar7 < uVar23) {
        uVar7 = uVar23;
      }
      uVar27 = uVar27 + uVar23;
      uVar21 = (uint)param_2[iVar15 * 4 + 6];
      uVar23 = (uint)param_2[iVar15 * 4 + 5];
      if (uVar21 < local_84) {
        local_84 = uVar21;
      }
      if (uVar23 < uVar29) {
        uVar29 = uVar23;
      }
      uVar25 = uVar25 + uVar21;
      uVar32 = uVar32 + uVar23;
      if (local_74 < uVar21) {
        local_74 = uVar21;
      }
      if (uVar28 < uVar23) {
        uVar28 = uVar23;
      }
      if (iVar15 == 0xe) break;
      uVar23 = (uint)param_2[iVar15 * 4 + 8];
      iVar15 = iVar15 + 1;
    }
    iVar16 = 0;
    iVar19 = 0;
    local_7c = uVar25 + 8 >> 4;
    iVar24 = 0;
    iVar33 = 0;
    iVar22 = 0;
    local_80 = uVar32 + 8 >> 4;
    local_78 = uVar27 + 8 >> 4;
    iVar8 = 0;
    uVar23 = uVar20;
    iVar15 = 0;
    uVar25 = uVar14;
    local_8c = uVar18;
    while( true ) {
      iVar30 = uVar23 - local_7c;
      iVar13 = uVar25 - local_80;
      iVar33 = iVar30 * iVar30 + iVar33;
      iVar31 = local_8c - local_78;
      iVar16 = iVar30 * iVar13 + iVar16;
      iVar24 = iVar30 * iVar31 + iVar24;
      iVar8 = iVar13 * iVar31 + iVar8;
      iVar19 = iVar13 * iVar13 + iVar19;
      iVar22 = iVar31 * iVar31 + iVar22;
      if (iVar15 == 0xf) break;
      local_8c = (uint)param_2[iVar15 * 4 + 4];
      uVar25 = (uint)param_2[iVar15 * 4 + 5];
      uVar23 = (uint)param_2[iVar15 * 4 + 6];
      iVar15 = iVar15 + 1;
    }
    fVar35 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
    fVar39 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar40 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
    fVar41 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
    fVar42 = (float)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
    fVar43 = (float)VectorSignedToFloat(uVar28 - uVar29,(byte)(in_fpscr >> 0x16) & 3);
    fVar35 = fVar35 * 0.003921569;
    fVar39 = fVar39 * 0.003921569;
    fVar44 = (float)VectorSignedToFloat(uVar7 - uVar26,(byte)(in_fpscr >> 0x16) & 3);
    fVar40 = fVar40 * 0.003921569;
    fVar36 = (float)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
    fVar42 = fVar42 * 0.003921569;
    fVar41 = fVar41 * 0.003921569;
    fVar38 = (float)VectorSignedToFloat(local_74 - local_84,(byte)(in_fpscr >> 0x16) & 3);
    fVar36 = fVar36 * 0.003921569;
    fVar45 = fVar39 * fVar44 + fVar35 * fVar43 + fVar41 * fVar38;
    fVar37 = fVar40 * fVar44 + fVar39 * fVar43 + fVar42 * fVar38;
    fVar44 = fVar42 * fVar44 + fVar41 * fVar43 + fVar36 * fVar38;
    fVar38 = fVar37 * fVar39 + fVar45 * fVar35 + fVar44 * fVar41;
    fVar43 = fVar37 * fVar40 + fVar45 * fVar39 + fVar44 * fVar42;
    fVar37 = fVar37 * fVar42 + fVar45 * fVar41 + fVar44 * fVar36;
    fVar45 = fVar43 * fVar39 + fVar38 * fVar35 + fVar37 * fVar41;
    fVar44 = fVar43 * fVar40 + fVar38 * fVar39 + fVar37 * fVar42;
    fVar43 = fVar43 * fVar42 + fVar38 * fVar41 + fVar37 * fVar36;
    fVar37 = fVar44 * fVar40 + fVar45 * fVar39 + fVar43 * fVar42;
    fVar38 = fVar44 * fVar39 + fVar45 * fVar35 + fVar43 * fVar41;
    fVar43 = fVar44 * fVar42 + fVar45 * fVar41 + fVar43 * fVar36;
    fVar44 = ABS(fVar37);
    fVar36 = ABS(fVar38);
    fVar35 = ABS(fVar43);
    if (fVar36 < fVar44) {
      fVar36 = fVar44;
    }
    if (fVar35 < fVar36) {
      fVar35 = fVar36;
    }
    if (2.0 <= fVar35) {
      fVar35 = 1024.0 / fVar35;
      iVar8 = (int)(fVar43 * fVar35);
      iVar16 = (int)(fVar38 * fVar35);
      iVar15 = (int)(fVar37 * fVar35);
    }
    else {
      iVar8 = 0x75;
      iVar16 = 0x259;
      iVar15 = 0x132;
    }
    iVar19 = 0x7fffffff;
    iVar33 = 0;
    iVar24 = 0;
    iVar22 = 0;
    iVar13 = -0x80000000;
    while( true ) {
      iVar30 = iVar8 * uVar20 + iVar16 * uVar14 + iVar15 * uVar18;
      if (iVar13 < iVar30) {
        iVar33 = iVar22;
      }
      if (iVar30 < iVar19) {
        iVar24 = iVar22;
      }
      if (iVar22 == 0xf) break;
      if (iVar30 < iVar19) {
        iVar19 = iVar30;
      }
      iVar31 = iVar22 + 1;
      uVar18 = (uint)param_2[iVar22 * 4 + 4];
      uVar14 = (uint)param_2[iVar22 * 4 + 5];
      uVar20 = (uint)param_2[iVar22 * 4 + 6];
      iVar22 = iVar31;
      if (iVar13 < iVar30) {
        iVar13 = iVar30;
      }
    }
    uVar20 = (uint)param_2[iVar33 * 4] * 0x1f + 0x80;
    uVar26 = (uint)param_2[iVar33 * 4 + 2] * 0x1f + 0x80;
    uVar7 = (uint)param_2[iVar33 * 4 + 1] * 0x3f + 0x80;
    uVar14 = (uint)param_2[iVar24 * 4] * 0x1f + 0x80;
    uVar23 = (uint)param_2[iVar24 * 4 + 1] * 0x3f + 0x80;
    uVar18 = (uint)param_2[iVar24 * 4 + 2] * 0x1f + 0x80;
    FUN_004e8104(param_2,uVar14 + (uVar14 >> 8) >> 8,uVar23 + (uVar23 >> 8) >> 8,
                 uVar18 + (uVar18 >> 8) >> 8,uVar20 + (uVar20 >> 8) >> 8,uVar7 + (uVar7 >> 8) >> 8,
                 uVar26 + (uVar26 >> 8) >> 8,&local_54);
  }
  uVar18 = 2;
  if ((param_3 & 1) == 0) {
    uVar18 = 1;
  }
  uVar14 = 0;
  if ((int)(param_3 << 0x1e) < 0) {
    uVar18 = 3;
  }
  do {
    iVar15 = FUN_004e8218(param_2,&local_54,&local_60,&local_6c);
    if (iVar15 == 0) {
      if (0x7fffffff < local_78) {
        local_7c = (uint)param_2[2] + (uint)param_2[6] + (uint)param_2[10] + (uint)param_2[0xe] +
                   (uint)param_2[0x12] + (uint)param_2[0x16] + (uint)param_2[0x1a] +
                   (uint)param_2[0x1e] + (uint)param_2[0x22] + (uint)param_2[0x26] +
                   (uint)param_2[0x2a] + (uint)param_2[0x2e] + (uint)param_2[0x32] +
                   (uint)param_2[0x36] + (uint)param_2[0x3a] + (uint)param_2[0x3e] + 8 >> 4;
        local_80 = (uint)param_2[0x3d] +
                   (uint)param_2[0x39] +
                   (uint)param_2[0x35] +
                   (uint)param_2[1] + (uint)param_2[5] + (uint)param_2[9] + (uint)param_2[0xd] +
                   (uint)param_2[0x11] + (uint)param_2[0x15] + (uint)param_2[0x19] +
                   (uint)param_2[0x1d] + (uint)param_2[0x21] + (uint)param_2[0x25] +
                   (uint)param_2[0x29] + (uint)param_2[0x2d] + (uint)param_2[0x31] + 8 >> 4;
        local_78 = (uint)param_2[0x38] +
                   (uint)*param_2 + (uint)param_2[4] + (uint)param_2[8] + (uint)param_2[0xc] +
                   (uint)param_2[0x10] + (uint)param_2[0x14] + (uint)param_2[0x18] +
                   (uint)param_2[0x1c] + (uint)param_2[0x20] + (uint)param_2[0x24] +
                   (uint)param_2[0x28] + (uint)param_2[0x2c] + (uint)param_2[0x30] +
                   (uint)param_2[0x34] + (uint)param_2[0x3c] + 8 >> 4;
      }
      uVar26 = (uint)(byte)(&DAT_006d6095)[local_7c * 2];
      uVar25 = (uint)(byte)(&DAT_006d6495)[local_80 * 2];
      uVar27 = (uint)(byte)(&DAT_006d6095)[local_78 * 2];
      uVar20 = (uint)(byte)(&DAT_006d6096)[local_7c * 2];
      uVar23 = (uint)(byte)(&DAT_006d6496)[local_80 * 2];
      uVar7 = (uint)(byte)(&DAT_006d6096)[local_78 * 2];
    }
    else {
      iVar16 = (int)(local_64 * 0.12156863 + 0.5);
      iVar8 = (int)(local_68 * 0.24705882 + 0.5);
      iVar15 = (int)(local_6c * 0.12156863 + 0.5);
      iVar24 = (int)(local_58 * 0.12156863 + 0.5);
      iVar22 = (int)(local_5c * 0.24705882 + 0.5);
      iVar19 = (int)(local_60 * 0.12156863 + 0.5);
      uVar20 = UnsignedSaturate(iVar16,5);
      UnsignedDoesSaturate(iVar16,5);
      uVar23 = UnsignedSaturate(iVar8,6);
      UnsignedDoesSaturate(iVar8,6);
      uVar7 = UnsignedSaturate(iVar15,5);
      UnsignedDoesSaturate(iVar15,5);
      uVar26 = UnsignedSaturate(iVar24,5);
      UnsignedDoesSaturate(iVar24,5);
      uVar25 = UnsignedSaturate(iVar22,6);
      UnsignedDoesSaturate(iVar22,6);
      uVar27 = UnsignedSaturate(iVar19,5);
      UnsignedDoesSaturate(iVar19,5);
    }
    FUN_004e8104(param_2);
    uVar14 = uVar14 + 1;
  } while (uVar14 < uVar18);
  uVar18 = uVar20 | uVar23 << 5 | uVar7 << 0xb;
  uVar14 = uVar26 | uVar25 << 5 | uVar27 << 0xb;
  sVar10 = (short)uVar14;
  uVar20 = uVar18 & 0xffff;
  sVar12 = (short)uVar18;
  uVar14 = uVar14 & 0xffff;
  if (uVar14 == uVar20) {
    uVar17 = 0;
    if (uVar20 == 0) {
      uVar17 = 0x55555555;
    }
    *(undefined4 *)(param_1 + 4) = uVar17;
    if (uVar20 == 0) {
      sVar10 = 1;
    }
    *param_1 = (char)sVar10;
    if (uVar20 != 0) {
      sVar12 = sVar12 + -1;
    }
    param_1[1] = (char)((ushort)sVar10 >> 8);
    param_1[2] = (char)sVar12;
    param_1[3] = (char)((ushort)sVar12 >> 8);
  }
  else {
    sVar11 = sVar12;
    if (uVar14 < uVar20) {
      sVar11 = sVar10;
    }
    param_1[2] = (char)sVar11;
    if (uVar14 < uVar20) {
      sVar10 = sVar12;
    }
    *param_1 = (char)sVar10;
    param_1[3] = (char)((ushort)sVar11 >> 8);
    param_1[1] = (char)((ushort)sVar10 >> 8);
    bVar9 = 0;
    if (uVar14 < uVar20) {
      bVar9 = 0x55;
    }
    uVar14 = (uint)(byte)(&DAT_0010e3c6)[local_54] | (uint)(byte)(&DAT_0010e3c6)[local_53] << 2 |
             (uint)(byte)(&DAT_0010e3c6)[local_52] << 4 | (uint)(byte)(&DAT_0010e3c6)[local_51] << 6
    ;
    uVar18 = uVar14 | (uint)(byte)(&DAT_0010e3c6)[local_50] << 8 |
             (uint)(byte)(&DAT_0010e3c6)[local_4f] << 10 |
             (uint)(byte)(&DAT_0010e3c6)[local_4e] << 0xc |
             (uint)(byte)(&DAT_0010e3c6)[local_4d] << 0xe;
    param_1[5] = bVar9 ^ (byte)(uVar18 >> 8);
    bVar1 = (&DAT_0010e3c6)[local_4c];
    bVar4 = (&DAT_0010e3c6)[local_46];
    bVar2 = (&DAT_0010e3c6)[local_47];
    bVar5 = (&DAT_0010e3c6)[local_4b];
    bVar3 = (&DAT_0010e3c6)[local_48];
    param_1[4] = (byte)uVar14 ^ bVar9;
    bVar6 = (&DAT_0010e3c6)[local_45];
    uVar18 = uVar18 | (uint)bVar1 << 0x10 | (uint)bVar5 << 0x12 |
             (uint)(byte)(&DAT_0010e3c6)[local_4a] << 0x14 |
             (uint)(byte)(&DAT_0010e3c6)[local_49] << 0x16;
    param_1[6] = bVar9 ^ (byte)(uVar18 >> 0x10);
    param_1[7] = bVar9 ^ ((byte)(uVar18 >> 0x18) | bVar3 | (byte)(((uint)bVar2 << 0x1a) >> 0x18) |
                          (byte)(((uint)bVar4 << 0x1c) >> 0x18) |
                         (byte)(((uint)bVar6 << 0x1e) >> 0x18));
  }
LAB_004e7f0a:
  if ((int)__stack_chk_guard == local_44) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e8104  FUN_004e8104  size=272

void FUN_004e8104(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  uVar9 = param_2 << 3 | param_2 >> 2;
  uVar1 = param_5 << 3 | param_5 >> 2;
  iVar13 = uVar1 - uVar9;
  uVar12 = param_3 << 2 | param_3 >> 4;
  uVar3 = param_6 << 2 | param_6 >> 4;
  iVar14 = uVar3 - uVar12;
  uVar5 = param_4 << 3 | param_4 >> 2;
  uVar7 = param_7 << 3 | param_7 >> 2;
  iVar11 = uVar7 - uVar5;
  iVar10 = ((uVar7 + uVar5 * 2) / 3) * iVar11 +
           ((uVar3 + uVar12 * 2) / 3) * iVar14 + ((uVar1 + uVar9 * 2) / 3) * iVar13;
  iVar6 = 0;
  iVar4 = ((uVar5 + uVar7 * 2) / 3) * iVar11 +
          ((uVar12 + uVar3 * 2) / 3) * iVar14 + ((uVar9 + uVar1 * 2) / 3) * iVar13;
  do {
    iVar2 = param_1 + iVar6 * 4;
    iVar2 = iVar11 * (uint)*(byte *)(iVar2 + 2) +
            iVar14 * (uint)*(byte *)(iVar2 + 1) + iVar13 * (uint)*(byte *)(param_1 + iVar6 * 4);
    uVar8 = (uint)(iVar2 * 2 < iVar4 + iVar10);
    if (iVar2 * 2 <= (int)(uVar5 * iVar11 + uVar12 * iVar14 + uVar9 * iVar13 + iVar10)) {
      uVar8 = uVar8 + 1;
    }
    if (iVar2 * 2 < (int)(uVar7 * iVar11 + uVar3 * iVar14 + uVar1 * iVar13 + iVar4)) {
      uVar8 = uVar8 + 1;
    }
    *(undefined *)(param_8 + iVar6) = (&UNK_000c6e61)[uVar8];
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x10);
  return;
}


// ==== 004e8218  FUN_004e8218  size=2072

bool FUN_004e8218(byte *param_1,byte *param_2,float *param_3,float *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint in_fpscr;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  
  bVar1 = *param_2;
  uVar18 = (uint)param_2[1];
  bVar2 = param_2[2];
  bVar3 = param_2[3];
  bVar9 = param_2[5];
  bVar10 = param_2[6];
  bVar11 = param_2[7];
  bVar12 = param_2[8];
  bVar13 = param_2[10];
  bVar4 = param_2[0xb];
  bVar5 = param_2[0xc];
  bVar6 = param_2[9];
  bVar7 = param_2[0xd];
  bVar8 = param_2[0xe];
  uVar16 = *(int *)(&DAT_000d1f68 + (uint)param_2[0xf] * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar13 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar6 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar12 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar1 * 4) + *(int *)(&DAT_000d1f68 + uVar18 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar2 * 4) + *(int *)(&DAT_000d1f68 + (uint)bVar3 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)param_2[4] * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar9 * 4) + *(int *)(&DAT_000d1f68 + (uint)bVar10 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar11 * 4) + *(int *)(&DAT_000d1f68 + (uint)bVar4 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar5 * 4) + *(int *)(&DAT_000d1f68 + (uint)bVar7 * 4) +
           *(int *)(&DAT_000d1f68 + (uint)bVar8 * 4);
  fVar38 = (float)VectorUnsignedToFloat((uVar16 & 0xffff) >> 8,(byte)(in_fpscr >> 0x16) & 3);
  fVar36 = (float)VectorUnsignedToFloat(uVar16 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
  fVar35 = (float)VectorUnsignedToFloat((uVar16 & 0xffffff) >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  fVar41 = fVar36 * fVar35 - fVar38 * fVar38;
  fVar34 = ABS(fVar41);
  uVar16 = in_fpscr & 0xfffffff;
  if (fVar34 < 1e-08) goto LAB_004e8a26;
  fVar41 = 3.0 / fVar41;
  uVar14 = (ushort)param_2[4];
  fVar39 = -(fVar38 * fVar41);
  fVar36 = fVar41 * fVar36;
  fVar41 = fVar41 * fVar35;
  uVar15 = (ushort)param_2[0xf];
  fVar42 = (float)VectorUnsignedToFloat
                            ((int)(short)uVar15 * (int)(short)(ushort)param_1[0x3d] +
                             (int)(short)(ushort)bVar8 * (int)(short)(ushort)param_1[0x39] +
                             (int)(short)(ushort)bVar7 * (int)(short)(ushort)param_1[0x35] +
                             (int)(short)(ushort)bVar5 * (int)(short)(ushort)param_1[0x31] +
                             (int)(short)(ushort)bVar4 * (int)(short)(ushort)param_1[0x2d] +
                             (int)(short)(ushort)bVar13 * (int)(short)(ushort)param_1[0x29] +
                             (int)(short)(ushort)bVar6 * (int)(short)(ushort)param_1[0x25] +
                             (int)(short)(ushort)bVar12 * (int)(short)(ushort)param_1[0x21] +
                             (int)(short)(ushort)bVar11 * (int)(short)(ushort)param_1[0x1d] +
                             (int)(short)(ushort)bVar10 * (int)(short)(ushort)param_1[0x19] +
                             (int)(short)(ushort)bVar9 * (int)(short)(ushort)param_1[0x15] +
                             (int)(short)uVar14 * (int)(short)(ushort)param_1[0x11] +
                             (int)(short)(ushort)bVar3 * (int)(short)(ushort)param_1[0xd] +
                             (int)(short)(ushort)bVar2 * (int)(short)(ushort)param_1[9] +
                             (int)(short)(ushort)bVar1 * (int)(short)(ushort)param_1[1] +
                             uVar18 * param_1[5],(byte)(uVar16 >> 0x16) & 3);
  fVar43 = (float)VectorUnsignedToFloat
                            ((uint)*param_1 + (uint)param_1[4] + (uint)param_1[8] +
                             (uint)param_1[0xc] + (uint)param_1[0x10] + (uint)param_1[0x14] +
                             (uint)param_1[0x18] + (uint)param_1[0x1c] + (uint)param_1[0x20] +
                             (uint)param_1[0x24] + (uint)param_1[0x28] + (uint)param_1[0x2c] +
                             (uint)param_1[0x30] + (uint)param_1[0x34] + (uint)param_1[0x38] +
                             (uint)param_1[0x3c],(byte)(uVar16 >> 0x16) & 3);
  fVar35 = (float)VectorUnsignedToFloat
                            ((uint)param_1[1] + (uint)param_1[5] + (uint)param_1[9] +
                             (uint)param_1[0xd] + (uint)param_1[0x11] + (uint)param_1[0x15] +
                             (uint)param_1[0x19] + (uint)param_1[0x1d] + (uint)param_1[0x21] +
                             (uint)param_1[0x25] + (uint)param_1[0x29] + (uint)param_1[0x2d] +
                             (uint)param_1[0x31] + (uint)param_1[0x35] + (uint)param_1[0x39] +
                             (uint)param_1[0x3d],(byte)(uVar16 >> 0x16) & 3);
  fVar35 = fVar35 * 3.0 - fVar42;
  fVar38 = (float)VectorUnsignedToFloat
                            ((uint)param_1[6] + (uint)param_1[2] + (uint)param_1[10] +
                             (uint)param_1[0xe] + (uint)param_1[0x12] + (uint)param_1[0x16] +
                             (uint)param_1[0x1a] + (uint)param_1[0x1e] + (uint)param_1[0x22] +
                             (uint)param_1[0x26] + (uint)param_1[0x2a] + (uint)param_1[0x2e] +
                             (uint)param_1[0x32] + (uint)param_1[0x36] + (uint)param_1[0x3a] +
                             (uint)param_1[0x3e],(byte)(uVar16 >> 0x16) & 3);
  fVar37 = (float)VectorUnsignedToFloat
                            ((int)(short)uVar15 * (int)(short)(ushort)param_1[0x3e] +
                             (int)(short)(ushort)bVar8 * (int)(short)(ushort)param_1[0x3a] +
                             (int)(short)(ushort)bVar7 * (int)(short)(ushort)param_1[0x36] +
                             (int)(short)(ushort)bVar5 * (int)(short)(ushort)param_1[0x32] +
                             (int)(short)(ushort)bVar4 * (int)(short)(ushort)param_1[0x2e] +
                             (int)(short)(ushort)bVar13 * (int)(short)(ushort)param_1[0x2a] +
                             (int)(short)(ushort)bVar6 * (int)(short)(ushort)param_1[0x26] +
                             (int)(short)(ushort)bVar12 * (int)(short)(ushort)param_1[0x22] +
                             (int)(short)(ushort)bVar11 * (int)(short)(ushort)param_1[0x1e] +
                             (int)(short)(ushort)bVar10 * (int)(short)(ushort)param_1[0x1a] +
                             (int)(short)(ushort)bVar9 * (int)(short)(ushort)param_1[0x16] +
                             (int)(short)uVar14 * (int)(short)(ushort)param_1[0x12] +
                             (int)(short)(ushort)bVar3 * (int)(short)(ushort)param_1[0xe] +
                             (int)(short)(ushort)bVar2 * (int)(short)(ushort)param_1[10] +
                             (int)(short)(ushort)bVar1 * (int)(short)(ushort)param_1[2] +
                             uVar18 * param_1[6],(byte)(uVar16 >> 0x16) & 3);
  fVar40 = (float)VectorUnsignedToFloat
                            ((int)(short)uVar15 * (int)(short)(ushort)param_1[0x3c] +
                             (int)(short)(ushort)bVar8 * (int)(short)(ushort)param_1[0x38] +
                             (int)(short)(ushort)bVar7 * (int)(short)(ushort)param_1[0x34] +
                             (int)(short)(ushort)bVar5 * (int)(short)(ushort)param_1[0x30] +
                             (int)(short)(ushort)bVar4 * (int)(short)(ushort)param_1[0x2c] +
                             (int)(short)(ushort)bVar13 * (int)(short)(ushort)param_1[0x28] +
                             (int)(short)(ushort)bVar6 * (int)(short)(ushort)param_1[0x24] +
                             (int)(short)(ushort)bVar12 * (int)(short)(ushort)param_1[0x20] +
                             (int)(short)(ushort)bVar11 * (int)(short)(ushort)param_1[0x1c] +
                             (int)(short)(ushort)bVar10 * (int)(short)(ushort)param_1[0x18] +
                             (int)(short)(ushort)bVar9 * (int)(short)(ushort)param_1[0x14] +
                             (int)(short)uVar14 * (int)(short)(ushort)param_1[0x10] +
                             (int)(short)(ushort)bVar3 * (int)(short)(ushort)param_1[0xc] +
                             (int)(short)(ushort)bVar2 * (int)(short)(ushort)param_1[8] +
                             (int)(short)(ushort)bVar1 * (int)(short)(ushort)*param_1 +
                             uVar18 * param_1[4],(byte)(uVar16 >> 0x16) & 3);
  fVar38 = fVar38 * 3.0 - fVar37;
  fVar43 = fVar43 * 3.0 - fVar40;
  *param_3 = fVar36 * fVar40 + fVar39 * fVar43;
  *param_4 = fVar39 * fVar40 + fVar41 * fVar43;
  param_3[1] = fVar36 * fVar42 + fVar35 * fVar39;
  param_4[1] = fVar39 * fVar42 + fVar35 * fVar41;
  param_3[2] = fVar36 * fVar37 + fVar38 * fVar39;
  param_4[2] = fVar39 * fVar37 + fVar38 * fVar41;
  if (*param_3 < 0.0) {
LAB_004e868a:
    uVar18 = (uint)param_1[4];
    uVar29 = (uint)*param_1;
    uVar22 = (uint)param_1[0xc];
    uVar26 = (uint)param_1[0x18];
    uVar19 = (uint)param_1[0x1c];
    uVar24 = (uint)param_1[0x14];
    uVar31 = (uint)param_1[8];
    uVar30 = (uint)param_1[0x10];
    uVar17 = uVar18;
    if (uVar29 < uVar18) {
      uVar17 = uVar29;
    }
    if (uVar31 <= uVar17) {
      uVar17 = uVar31;
    }
    if (uVar22 <= uVar17) {
      uVar17 = uVar22;
    }
    if (uVar30 <= uVar17) {
      uVar17 = uVar30;
    }
    if (uVar24 <= uVar17) {
      uVar17 = uVar24;
    }
    if (uVar26 <= uVar17) {
      uVar17 = uVar26;
    }
    if (uVar19 <= uVar17) {
      uVar17 = uVar19;
    }
    uVar28 = (uint)param_1[0x20];
    if (uVar28 <= uVar17) {
      uVar17 = uVar28;
    }
    uVar27 = (uint)param_1[0x24];
    if (uVar27 <= uVar17) {
      uVar17 = uVar27;
    }
    uVar25 = (uint)param_1[0x28];
    if (uVar25 <= uVar17) {
      uVar17 = uVar25;
    }
    uVar23 = (uint)param_1[0x2c];
    if (uVar23 <= uVar17) {
      uVar17 = uVar23;
    }
    uVar21 = (uint)param_1[0x30];
    if (uVar21 <= uVar17) {
      uVar17 = uVar21;
    }
    uVar33 = (uint)param_1[0x34];
    if (uVar33 <= uVar17) {
      uVar17 = uVar33;
    }
    uVar32 = (uint)param_1[0x38];
    if (uVar32 <= uVar17) {
      uVar17 = uVar32;
    }
    uVar20 = (uint)param_1[0x3c];
    if (uVar20 <= uVar17) {
      uVar17 = uVar20;
    }
    if (uVar18 < uVar29) {
      uVar18 = uVar29;
    }
    if (uVar18 <= uVar31) {
      uVar18 = uVar31;
    }
    if (uVar18 <= uVar22) {
      uVar18 = uVar22;
    }
    if (uVar18 <= uVar30) {
      uVar18 = uVar30;
    }
    if (uVar18 <= uVar24) {
      uVar18 = uVar24;
    }
    if (uVar18 <= uVar26) {
      uVar18 = uVar26;
    }
    if (uVar18 <= uVar19) {
      uVar18 = uVar19;
    }
    if (uVar18 <= uVar28) {
      uVar18 = uVar28;
    }
    if (uVar18 <= uVar27) {
      uVar18 = uVar27;
    }
    if (uVar18 <= uVar25) {
      uVar18 = uVar25;
    }
    if (uVar18 <= uVar23) {
      uVar18 = uVar23;
    }
    if (uVar18 <= uVar21) {
      uVar18 = uVar21;
    }
    if (uVar18 <= uVar33) {
      uVar18 = uVar33;
    }
    if (uVar18 <= uVar32) {
      uVar18 = uVar32;
    }
    if (uVar18 <= uVar20) {
      uVar18 = uVar20;
    }
    if (uVar17 == uVar18) {
      fVar35 = (float)VectorUnsignedToFloat(uVar17,(byte)(uVar16 >> 0x16) & 3);
      *param_3 = fVar35;
      *param_4 = fVar35;
    }
  }
  else {
    fVar35 = *param_4;
    uVar16 = uVar16 | (uint)(fVar35 < 255.0) << 0x1f | (uint)(fVar35 == 255.0) << 0x1e;
    bVar1 = (byte)(uVar16 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar35)) goto LAB_004e868a;
  }
  uVar16 = uVar16 & 0xfffffff;
  if (param_3[1] < 0.0) {
LAB_004e87cc:
    uVar18 = (uint)param_1[5];
    uVar29 = (uint)param_1[1];
    uVar22 = (uint)param_1[0xd];
    uVar26 = (uint)param_1[0x19];
    uVar19 = (uint)param_1[0x1d];
    uVar24 = (uint)param_1[0x15];
    uVar31 = (uint)param_1[9];
    uVar30 = (uint)param_1[0x11];
    uVar17 = uVar18;
    if (uVar29 < uVar18) {
      uVar17 = uVar29;
    }
    if (uVar31 <= uVar17) {
      uVar17 = uVar31;
    }
    if (uVar22 <= uVar17) {
      uVar17 = uVar22;
    }
    if (uVar30 <= uVar17) {
      uVar17 = uVar30;
    }
    if (uVar24 <= uVar17) {
      uVar17 = uVar24;
    }
    if (uVar26 <= uVar17) {
      uVar17 = uVar26;
    }
    if (uVar19 <= uVar17) {
      uVar17 = uVar19;
    }
    uVar28 = (uint)param_1[0x21];
    if (uVar28 <= uVar17) {
      uVar17 = uVar28;
    }
    uVar27 = (uint)param_1[0x25];
    if (uVar27 <= uVar17) {
      uVar17 = uVar27;
    }
    uVar25 = (uint)param_1[0x29];
    if (uVar25 <= uVar17) {
      uVar17 = uVar25;
    }
    uVar23 = (uint)param_1[0x2d];
    if (uVar23 <= uVar17) {
      uVar17 = uVar23;
    }
    uVar21 = (uint)param_1[0x31];
    if (uVar21 <= uVar17) {
      uVar17 = uVar21;
    }
    uVar33 = (uint)param_1[0x35];
    if (uVar33 <= uVar17) {
      uVar17 = uVar33;
    }
    uVar32 = (uint)param_1[0x39];
    if (uVar32 <= uVar17) {
      uVar17 = uVar32;
    }
    uVar20 = (uint)param_1[0x3d];
    if (uVar20 <= uVar17) {
      uVar17 = uVar20;
    }
    if (uVar18 < uVar29) {
      uVar18 = uVar29;
    }
    if (uVar18 <= uVar31) {
      uVar18 = uVar31;
    }
    if (uVar18 <= uVar22) {
      uVar18 = uVar22;
    }
    if (uVar18 <= uVar30) {
      uVar18 = uVar30;
    }
    if (uVar18 <= uVar24) {
      uVar18 = uVar24;
    }
    if (uVar18 <= uVar26) {
      uVar18 = uVar26;
    }
    if (uVar18 <= uVar19) {
      uVar18 = uVar19;
    }
    if (uVar18 <= uVar28) {
      uVar18 = uVar28;
    }
    if (uVar18 <= uVar27) {
      uVar18 = uVar27;
    }
    if (uVar18 <= uVar25) {
      uVar18 = uVar25;
    }
    if (uVar18 <= uVar23) {
      uVar18 = uVar23;
    }
    if (uVar18 <= uVar21) {
      uVar18 = uVar21;
    }
    if (uVar18 <= uVar33) {
      uVar18 = uVar33;
    }
    if (uVar18 <= uVar32) {
      uVar18 = uVar32;
    }
    if (uVar18 <= uVar20) {
      uVar18 = uVar20;
    }
    if (uVar17 == uVar18) {
      fVar35 = (float)VectorUnsignedToFloat(uVar17,(byte)(uVar16 >> 0x16) & 3);
      param_3[1] = fVar35;
      param_4[1] = fVar35;
    }
  }
  else {
    fVar35 = param_4[1];
    uVar16 = uVar16 | (uint)(fVar35 < 255.0) << 0x1f | (uint)(fVar35 == 255.0) << 0x1e;
    bVar1 = (byte)(uVar16 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar35)) goto LAB_004e87cc;
  }
  uVar16 = uVar16 & 0xfffffff;
  if (0.0 <= param_3[2]) {
    fVar35 = param_4[2];
    uVar16 = uVar16 | (uint)(fVar35 < 255.0) << 0x1f | (uint)(fVar35 == 255.0) << 0x1e;
    bVar1 = (byte)(uVar16 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar35)) goto LAB_004e8a26;
  }
  uVar18 = (uint)param_1[6];
  uVar26 = (uint)param_1[2];
  uVar24 = (uint)param_1[0x1a];
  uVar19 = (uint)param_1[0x1e];
  uVar22 = (uint)param_1[0x16];
  uVar31 = (uint)param_1[10];
  uVar29 = (uint)param_1[0xe];
  uVar30 = (uint)param_1[0x12];
  uVar17 = uVar18;
  if (uVar26 < uVar18) {
    uVar17 = uVar26;
  }
  if (uVar31 <= uVar17) {
    uVar17 = uVar31;
  }
  if (uVar29 <= uVar17) {
    uVar17 = uVar29;
  }
  if (uVar30 <= uVar17) {
    uVar17 = uVar30;
  }
  if (uVar22 <= uVar17) {
    uVar17 = uVar22;
  }
  if (uVar24 <= uVar17) {
    uVar17 = uVar24;
  }
  if (uVar19 <= uVar17) {
    uVar17 = uVar19;
  }
  uVar28 = (uint)param_1[0x22];
  if (uVar28 <= uVar17) {
    uVar17 = uVar28;
  }
  uVar27 = (uint)param_1[0x26];
  if (uVar27 <= uVar17) {
    uVar17 = uVar27;
  }
  uVar25 = (uint)param_1[0x2a];
  if (uVar25 <= uVar17) {
    uVar17 = uVar25;
  }
  uVar23 = (uint)param_1[0x2e];
  if (uVar23 <= uVar17) {
    uVar17 = uVar23;
  }
  uVar21 = (uint)param_1[0x32];
  if (uVar21 <= uVar17) {
    uVar17 = uVar21;
  }
  uVar33 = (uint)param_1[0x36];
  if (uVar33 <= uVar17) {
    uVar17 = uVar33;
  }
  uVar32 = (uint)param_1[0x3a];
  if (uVar32 <= uVar17) {
    uVar17 = uVar32;
  }
  uVar20 = (uint)param_1[0x3e];
  if (uVar20 <= uVar17) {
    uVar17 = uVar20;
  }
  if (uVar18 < uVar26) {
    uVar18 = uVar26;
  }
  if (uVar18 <= uVar31) {
    uVar18 = uVar31;
  }
  if (uVar18 <= uVar29) {
    uVar18 = uVar29;
  }
  if (uVar18 <= uVar30) {
    uVar18 = uVar30;
  }
  if (uVar18 <= uVar22) {
    uVar18 = uVar22;
  }
  if (uVar18 <= uVar24) {
    uVar18 = uVar24;
  }
  if (uVar18 <= uVar19) {
    uVar18 = uVar19;
  }
  if (uVar18 <= uVar28) {
    uVar18 = uVar28;
  }
  if (uVar18 <= uVar27) {
    uVar18 = uVar27;
  }
  if (uVar18 <= uVar25) {
    uVar18 = uVar25;
  }
  if (uVar18 <= uVar23) {
    uVar18 = uVar23;
  }
  if (uVar18 <= uVar21) {
    uVar18 = uVar21;
  }
  if (uVar18 <= uVar33) {
    uVar18 = uVar33;
  }
  if (uVar18 <= uVar32) {
    uVar18 = uVar32;
  }
  if (uVar18 <= uVar20) {
    uVar18 = uVar20;
  }
  if (uVar17 == uVar18) {
    fVar35 = (float)VectorUnsignedToFloat(uVar17,(byte)(uVar16 >> 0x16) & 3);
    param_3[2] = fVar35;
    param_4[2] = fVar35;
  }
LAB_004e8a26:
  return -1 < (int)((uint)(fVar34 < 1e-08) << 0x1f);
}


// ==== 004e8a40  FUN_004e8a40  size=844

void FUN_004e8a40(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  byte bVar11;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar15;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ushort uVar16;
  byte bVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte bVar22;
  bool bVar23;
  
  iVar21 = *(int *)(param_1 + 0x68);
  bVar2 = (&DAT_0010cdfe)[iVar21];
  uVar8 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x15) * 2 + (uint)bVar2 * 0x200];
  if (iVar21 - 0xfU < 3) {
    uVar19 = uVar8 * 0x1f + 0x7f;
    uVar8 = uVar8 * 0x3f + 0x7f;
    uVar12 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x16) * 2 + (uint)bVar2 * 0x200];
    uVar9 = uVar12 * 0x3f + 0x7f;
    uVar12 = uVar12 * 0x1f + 0x7f;
    uVar13 = 0x1f;
    uVar20 = 0x3f;
    uVar10 = 0x3f;
    if (uVar8 / 0xff < 0x3f) {
      uVar10 = uVar8 / 0xff;
    }
    uVar8 = 0x1f;
    if (uVar19 / 0xff < 0x1f) {
      uVar8 = uVar19 / 0xff;
    }
    bVar22 = (byte)uVar8 | (byte)(uVar10 << 5);
    bVar11 = (byte)((uVar10 << 5) >> 8) | (byte)((uVar8 << 0xb) >> 8);
    *param_2 = bVar22;
    param_2[1] = bVar11;
    if (uVar9 / 0xff < 0x3f) {
      uVar20 = uVar9 / 0xff;
    }
    if (uVar12 / 0xff < 0x1f) {
      uVar13 = uVar12 / 0xff;
    }
    bVar17 = (byte)uVar13 | (byte)(uVar20 << 5);
    bVar15 = (byte)((uVar20 << 5) >> 8) | (byte)((uVar13 << 0xb) >> 8);
  }
  else {
    uVar16 = 0x7e0;
    uVar9 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x17) * 2 + (uint)bVar2 * 0x200] *
            0x3f;
    uVar18 = 0x7e0;
    if (uVar9 < 0x3e42) {
      uVar18 = (ushort)(uint)((ulonglong)(uVar9 + 0x7f) * 0x80808081 >> 0x22) & 0xffe0;
    }
    bVar22 = 0x1f;
    uVar9 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x19) * 2 + (uint)bVar2 * 0x200] *
            0x1f + 0x7f;
    bVar17 = 0x1f;
    if (uVar9 / 0xff < 0x1f) {
      bVar22 = (byte)(uVar9 / 0xff);
    }
    bVar22 = bVar22 | (byte)uVar18;
    bVar15 = 0xf8;
    bVar11 = 0xf8;
    if (uVar8 * 0x1f < 0x1e62) {
      bVar11 = (byte)((((uint)((ulonglong)(uVar8 * 0x1f + 0x7f) * 0x80808081 >> 0x20) & 0xf80) << 4)
                     >> 8);
    }
    *param_2 = bVar22;
    bVar11 = bVar11 | (byte)(uVar18 >> 8);
    param_2[1] = bVar11;
    uVar8 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x18) * 2 + (uint)bVar2 * 0x200] *
            0x3f;
    if (uVar8 < 0x3e42) {
      uVar16 = (ushort)(uint)((ulonglong)(uVar8 + 0x7f) * 0x80808081 >> 0x22) & 0xffe0;
    }
    uVar8 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1a) * 2 + (uint)bVar2 * 0x200] *
            0x1f + 0x7f;
    if (uVar8 / 0xff < 0x1f) {
      bVar17 = (byte)(uVar8 / 0xff);
    }
    bVar17 = bVar17 | (byte)uVar16;
    uVar8 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x16) * 2 + (uint)bVar2 * 0x200] *
            0x1f;
    if (uVar8 < 0x1e62) {
      bVar15 = (byte)((((uint)((ulonglong)(uVar8 + 0x7f) * 0x80808081 >> 0x20) & 0xf80) << 4) >> 8);
    }
    bVar15 = (byte)(uVar16 >> 8) | bVar15;
  }
  uVar18 = CONCAT11(bVar15,bVar17);
  uVar16 = CONCAT11(bVar11,bVar22);
  param_2[3] = bVar15;
  param_2[2] = bVar17;
  if (uVar16 != uVar18) {
    if (uVar16 < uVar18) {
      param_2[2] = bVar22;
      *param_2 = bVar17;
      param_2[3] = bVar11;
      param_2[1] = bVar15;
    }
    bVar23 = uVar16 < uVar18;
    pbVar1 = (byte *)(param_1 + 0x27);
    iVar14 = *(int *)(&DAT_00686810 + (uint)(byte)(&DAT_0010cdd8)[iVar21] * 4);
    uVar8 = (byte)(&DAT_0010ce24)[iVar21] - 1;
    bVar3 = *(byte *)(iVar14 + (uint)pbVar1[4 << (uVar8 & 0xff)]);
    bVar2 = *(byte *)(iVar14 + (uint)pbVar1[7 << (uVar8 & 0xff)]);
    uVar9 = (((uint)(*(byte *)(iVar14 + (uint)pbVar1[0xf << (uVar8 & 0xff)]) ^ bVar23) << 4 |
              (uint)(*(byte *)(iVar14 + (uint)pbVar1[0xe << (uVar8 & 0xff)]) ^ bVar23) << 2 |
             (uint)(*(byte *)(iVar14 + (uint)pbVar1[0xd << (uVar8 & 0xff)]) ^ bVar23)) << 4 |
             (uint)(*(byte *)(iVar14 + (uint)pbVar1[0xc << (uVar8 & 0xff)]) ^ bVar23) << 2 |
            (uint)(*(byte *)(iVar14 + (uint)pbVar1[0xb << (uVar8 & 0xff)]) ^ bVar23)) << 4 |
            (uint)(*(byte *)(iVar14 + (uint)pbVar1[10 << (uVar8 & 0xff)]) ^ bVar23) << 2 |
            (uint)(*(byte *)(iVar14 + (uint)pbVar1[9 << (uVar8 & 0xff)]) ^ bVar23);
    bVar4 = *(byte *)(iVar14 + (uint)pbVar1[1 << (uVar8 & 0xff)]);
    bVar5 = *(byte *)(iVar14 + (uint)pbVar1[2 << (uVar8 & 0xff)]);
    bVar6 = *(byte *)(iVar14 + (uint)pbVar1[3 << (uVar8 & 0xff)]);
    bVar22 = *(byte *)(iVar14 + (uint)pbVar1[5 << (uVar8 & 0xff)]);
    bVar17 = *(byte *)(iVar14 + (uint)pbVar1[6 << (uVar8 & 0xff)]);
    bVar11 = *(byte *)(iVar14 + (uint)pbVar1[8 << (uVar8 & 0xff)]);
    bVar15 = *(byte *)(iVar14 + (uint)*pbVar1);
    param_2[7] = (byte)(uVar9 >> 6);
    uVar8 = (uVar9 << 4 | (uint)(bVar11 ^ bVar23) << 2 | (uint)(bVar2 ^ bVar23)) << 4 |
            (uint)(bVar17 ^ bVar23) << 2 | (uint)(bVar22 ^ bVar23);
    param_2[6] = (byte)(uVar8 >> 6);
    uVar8 = (uVar8 << 4 | (uint)(bVar3 ^ bVar23) << 2 | (uint)(bVar6 ^ bVar23)) << 4 |
            (uint)(bVar5 ^ bVar23) << 2 | (uint)(bVar4 ^ bVar23);
    param_2[4] = bVar15 ^ bVar23 | (byte)(uVar8 << 2);
    param_2[5] = (byte)(uVar8 >> 6);
    return;
  }
  uVar7 = 0;
  if (uVar16 == 0) {
    uVar7 = 0x55555555;
  }
  *(undefined4 *)(param_2 + 4) = uVar7;
  uVar18 = uVar16;
  if (uVar16 == 0) {
    uVar18 = 1;
  }
  *param_2 = (byte)uVar18;
  if (uVar16 != 0) {
    uVar16 = uVar16 - 1;
  }
  param_2[1] = (byte)(uVar18 >> 8);
  param_2[2] = (byte)uVar16;
  param_2[3] = (byte)(uVar16 >> 8);
  return;
}


// ==== 004e8da0  FUN_004e8da0  size=294

void FUN_004e8da0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  
  iVar14 = *(int *)(param_1 + 0x68);
  *param_3 = 1;
  pbVar1 = (byte *)(param_1 + 0x27);
  iVar12 = *(int *)(&DAT_00686810 + (uint)(byte)(&DAT_0010cdd8)[iVar14] * 4);
  uVar13 = (byte)(&DAT_0010ce24)[iVar14] - 1;
  bVar2 = *(byte *)(iVar12 + (uint)pbVar1[1 << (uVar13 & 0xff)]);
  bVar3 = *(byte *)(iVar12 + (uint)pbVar1[5 << (uVar13 & 0xff)]);
  bVar4 = *(byte *)(iVar12 + (uint)pbVar1[7 << (uVar13 & 0xff)]);
  uVar11 = (((uint)*(byte *)(iVar12 + (uint)pbVar1[0xf << (uVar13 & 0xff)]) << 4 |
             (uint)*(byte *)(iVar12 + (uint)pbVar1[0xe << (uVar13 & 0xff)]) << 2 |
            (uint)*(byte *)(iVar12 + (uint)pbVar1[0xd << (uVar13 & 0xff)])) << 4 |
            (uint)*(byte *)(iVar12 + (uint)pbVar1[0xc << (uVar13 & 0xff)]) << 2 |
           (uint)*(byte *)(iVar12 + (uint)pbVar1[0xb << (uVar13 & 0xff)])) << 4 |
           (uint)*(byte *)(iVar12 + (uint)pbVar1[10 << (uVar13 & 0xff)]) << 2 |
           (uint)*(byte *)(iVar12 + (uint)pbVar1[9 << (uVar13 & 0xff)]);
  bVar7 = *(byte *)(iVar12 + (uint)pbVar1[2 << (uVar13 & 0xff)]);
  bVar8 = *(byte *)(iVar12 + (uint)pbVar1[3 << (uVar13 & 0xff)]);
  bVar9 = *(byte *)(iVar12 + (uint)pbVar1[4 << (uVar13 & 0xff)]);
  bVar10 = *(byte *)(iVar12 + (uint)*pbVar1);
  bVar5 = *(byte *)(iVar12 + (uint)pbVar1[6 << (uVar13 & 0xff)]);
  bVar6 = *(byte *)(iVar12 + (uint)pbVar1[8 << (uVar13 & 0xff)]);
  *(char *)((int)param_3 + 7) = (char)(uVar11 >> 6);
  uVar11 = (uVar11 << 4 | (uint)bVar6 << 2 | (uint)bVar4) << 4 | (uint)bVar5 << 2 | (uint)bVar3;
  *(char *)((int)param_3 + 6) = (char)(uVar11 >> 6);
  uVar11 = (uVar11 << 4 | (uint)bVar9 << 2 | (uint)bVar8) << 4 | (uint)bVar7 << 2 | (uint)bVar2;
  *(char *)((int)param_3 + 5) = (char)(uVar11 >> 6);
  *(byte *)(param_3 + 1) = bVar10 | (byte)(uVar11 << 2);
  FUN_004e76c0(param_3,param_2,param_4 + 4);
  return;
}


// ==== 004e8ed4  FUN_004e8ed4  size=1690

void FUN_004e8ed4(ushort *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float extraout_r0;
  float extraout_r0_00;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  byte *pbVar34;
  uint in_fpscr;
  float fVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  byte local_208 [256];
  uint local_108 [16];
  int local_c8 [16];
  uint local_88 [16];
  
  uVar26 = (uint)param_2[param_3];
  uVar18 = (uint)*param_2;
  uVar12 = (uint)param_2[param_3 * 2];
  uVar20 = uVar18;
  if (uVar18 < uVar26) {
    uVar20 = uVar26;
  }
  if (uVar20 < uVar12) {
    uVar20 = uVar12;
  }
  uVar13 = (uint)param_2[param_3 * 3];
  if (uVar20 < uVar13) {
    uVar20 = uVar13;
  }
  uVar14 = (uint)param_2[param_3 * 4];
  if (uVar20 < uVar14) {
    uVar20 = uVar14;
  }
  uVar15 = (uint)param_2[param_3 * 5];
  if (uVar20 < uVar15) {
    uVar20 = uVar15;
  }
  uVar27 = (uint)param_2[param_3 * 6];
  if (uVar20 < uVar27) {
    uVar20 = uVar27;
  }
  uVar24 = (uint)param_2[param_3 * 7];
  if (uVar20 < uVar24) {
    uVar20 = uVar24;
  }
  uVar28 = (uint)param_2[param_3 * 8];
  if (uVar20 < uVar28) {
    uVar20 = uVar28;
  }
  uVar29 = (uint)param_2[param_3 * 9];
  if (uVar20 < uVar29) {
    uVar20 = uVar29;
  }
  uVar30 = (uint)param_2[param_3 * 10];
  if (uVar20 < uVar30) {
    uVar20 = uVar30;
  }
  uVar31 = (uint)param_2[param_3 * 0xb];
  if (uVar20 < uVar31) {
    uVar20 = uVar31;
  }
  uVar22 = (uint)param_2[param_3 * 0xc];
  if (uVar20 < uVar22) {
    uVar20 = uVar22;
  }
  uVar33 = (uint)param_2[param_3 * 0xd];
  if (uVar20 < uVar33) {
    uVar20 = uVar33;
  }
  uVar32 = (uint)param_2[param_3 * 0xe];
  if (uVar20 < uVar32) {
    uVar20 = uVar32;
  }
  uVar16 = (uint)param_2[param_3 * 0xf];
  if (uVar20 < uVar16) {
    uVar20 = uVar16;
  }
  if (uVar26 < uVar18) {
    uVar18 = uVar26;
  }
  if (uVar12 < uVar18) {
    uVar18 = uVar12;
  }
  if (uVar13 < uVar18) {
    uVar18 = uVar13;
  }
  if (uVar14 < uVar18) {
    uVar18 = uVar14;
  }
  if (uVar15 < uVar18) {
    uVar18 = uVar15;
  }
  if (uVar27 < uVar18) {
    uVar18 = uVar27;
  }
  if (uVar24 < uVar18) {
    uVar18 = uVar24;
  }
  if (uVar28 < uVar18) {
    uVar18 = uVar28;
  }
  if (uVar29 < uVar18) {
    uVar18 = uVar29;
  }
  if (uVar30 < uVar18) {
    uVar18 = uVar30;
  }
  if (uVar31 < uVar18) {
    uVar18 = uVar31;
  }
  if (uVar22 < uVar18) {
    uVar18 = uVar22;
  }
  if (uVar33 < uVar18) {
    uVar18 = uVar33;
  }
  if (uVar32 < uVar18) {
    uVar18 = uVar32;
  }
  if (uVar16 < uVar18) {
    uVar18 = uVar16;
  }
  if (uVar20 == uVar18) {
    param_1[1] = 0x4992;
    param_1[2] = 0x9224;
    *param_1 = (ushort)uVar18 | 0xd00;
    param_1[3] = 0x2449;
    return;
  }
  if (uVar20 - uVar18 < 6) {
    uVar20 = uVar20 - 2;
    if (0xff < uVar20) {
      uVar20 = ~((int)uVar20 >> 0x1f);
    }
    iVar21 = 3 - (uVar20 & 0xff);
    *param_1 = (short)(uVar20 & 0xff) + 0x1d00;
    bVar1 = (&DAT_0018b796)[(uint)param_2[param_3 * 3] + iVar21];
    bVar2 = (&DAT_0018b796)[(uint)param_2[param_3 * 5] + iVar21];
    bVar3 = (&DAT_0018b796)[(uint)param_2[param_3 * 2] + iVar21];
    bVar4 = (&DAT_0018b796)[(uint)param_2[param_3 * 6] + iVar21];
    bVar5 = (&DAT_0018b796)[(uint)param_2[param_3 * 7] + iVar21];
    bVar6 = (&DAT_0018b796)[(uint)param_2[param_3 * 9] + iVar21];
    bVar7 = (&DAT_0018b796)[(uint)param_2[param_3 * 0xf] + iVar21];
    uVar18 = (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3] + iVar21] << 1 |
             (uint)(byte)(&DAT_0018b796)[(uint)*param_2 + iVar21] << 0xd |
             (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3 * 4] + iVar21] << 10 |
             (uint)(bVar2 >> 2) |
             (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3 * 8] + iVar21] << 7 |
             (uint)(bVar6 >> 5) |
             (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3 * 0xc] + iVar21] << 4;
    bVar8 = (&DAT_0018b796)[(uint)param_2[param_3 * 0xb] + iVar21];
    bVar9 = (&DAT_0018b796)[(uint)param_2[param_3 * 0xe] + iVar21];
    bVar10 = (&DAT_0018b796)[(uint)param_2[param_3 * 0xd] + iVar21];
    bVar11 = (&DAT_0018b796)[iVar21 + (uint)param_2[param_3 * 10]];
    *(char *)((int)param_1 + 3) = (char)uVar18;
    *(char *)(param_1 + 1) = (char)(uVar18 >> 8);
    uVar20 = (uint)bVar1 << 9 | (uint)bVar3 << 0x15 | (uint)bVar2 << 0x1e | (uint)bVar4 << 0x12 |
             (uint)bVar5 << 6 | (uint)bVar6 << 0x1b | (uint)bVar11 << 0xf | (uint)bVar8 << 3;
    uVar18 = uVar20 | (uint)bVar10 << 0x18;
    *(byte *)((int)param_1 + 7) = bVar7 | (byte)uVar20;
    uVar20 = uVar18 | (uint)bVar9 << 0xc;
    *(char *)(param_1 + 2) = (char)(uVar18 >> 0x18);
    *(char *)(param_1 + 3) = (char)(uVar20 >> 8);
    *(char *)((int)param_1 + 5) = (char)(uVar20 >> 0x10);
    return;
  }
  fVar38 = (float)VectorUnsignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
  fVar39 = (float)VectorUnsignedToFloat(uVar20 - uVar18,(byte)(in_fpscr >> 0x16) & 3);
  iVar21 = 0;
  fVar35 = (float)VectorUnsignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
  do {
    fVar40 = (float)VectorSignedToFloat((int)(char)(&DAT_0010e313)[iVar21 * 8] -
                                        (int)(char)(&DAT_0010e30f)[iVar21 * 8],
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar36 = (float)VectorSignedToFloat(-(int)(char)(&DAT_0010e30f)[iVar21 * 8],
                                        (byte)(in_fpscr >> 0x16) & 3);
    roundf((fVar35 - fVar38) * (fVar36 / fVar40) + fVar38);
    roundf(fVar39 / fVar40);
    iVar37 = (int)extraout_r0_00;
    uVar18 = (uint)extraout_r0;
    if (0xe < iVar37) {
      iVar37 = 0xf;
    }
    if (iVar37 < 2) {
      iVar37 = 1;
    }
    local_c8[iVar21] = iVar37;
    if (0xff < uVar18) {
      uVar18 = ~((int)uVar18 >> 0x1f);
    }
    local_88[iVar21] = uVar18 & 0xff;
    iVar21 = iVar21 + 1;
  } while (iVar21 != 0x10);
  local_108[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_108[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_108[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar34 = local_208;
  iVar21 = 0;
  local_108[0] = 0;
  local_108[8] = 0;
  local_108[9] = local_108[1];
  local_108[10] = local_108[2];
  local_108[0xb] = local_108[3];
  local_108[0xc] = 0;
  local_108[0xd] = local_108[1];
  local_108[0xe] = local_108[2];
  local_108[0xf] = local_108[3];
  local_108[4] = 0;
  local_108[5] = local_108[1];
  local_108[6] = local_108[2];
  local_108[7] = local_108[3];
  do {
    iVar37 = iVar21 * 8;
    uVar20 = local_108[iVar21];
    uVar26 = local_88[iVar21];
    iVar17 = local_c8[iVar21];
    iVar23 = 0;
    uVar18 = 0;
    pbVar25 = param_2;
    uVar12 = 0xffffffff;
    do {
      uVar13 = (uint)*pbVar25;
      if (uVar12 == uVar13) {
        uVar14 = uVar20;
        uVar20 = (uVar18 >> 3) * (uVar18 >> 3);
        uVar13 = uVar12;
      }
      else {
        uVar12 = iVar17 * (char)(&DAT_0010e30c)[iVar21 * 8] + uVar26;
        uVar18 = iVar17 * (char)(&DAT_0010e30d)[iVar37] + uVar26;
        if (0xff < uVar18) {
          uVar18 = ~((int)uVar18 >> 0x1f);
        }
        iVar19 = (uVar18 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if (0xff < uVar12) {
          uVar12 = ~((int)uVar12 >> 0x1f);
        }
        uVar18 = iVar19 * 8 + 1;
        iVar19 = (uVar12 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if ((uint)(iVar19 << 3) <= uVar18) {
          uVar18 = iVar19 << 3;
        }
        uVar12 = iVar17 * (char)(&DAT_0010e30e)[iVar37] + uVar26;
        if (0xff < uVar12) {
          uVar12 = ~((int)uVar12 >> 0x1f);
        }
        iVar19 = (uVar12 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        uVar12 = iVar19 * 8 + 2;
        if (uVar12 < uVar18) {
          uVar18 = uVar12;
        }
        uVar12 = iVar17 * (char)(&DAT_0010e30f)[iVar37] + uVar26;
        if (0xff < uVar12) {
          uVar12 = ~((int)uVar12 >> 0x1f);
        }
        iVar19 = (uVar12 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        uVar12 = iVar19 * 8 + 3;
        if (uVar12 < uVar18) {
          uVar18 = uVar12;
        }
        uVar12 = iVar17 * (char)(&DAT_0010e310)[iVar37] + uVar26;
        if (0xff < uVar12) {
          uVar12 = ~((int)uVar12 >> 0x1f);
        }
        iVar19 = (uVar12 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        uVar12 = iVar19 * 8 + 4;
        if (uVar12 < uVar18) {
          uVar18 = uVar12;
        }
        uVar12 = iVar17 * (char)(&DAT_0010e311)[iVar37] + uVar26;
        if (0xff < uVar12) {
          uVar12 = ~((int)uVar12 >> 0x1f);
        }
        iVar19 = (uVar12 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        uVar12 = iVar19 * 8 + 5;
        if (uVar12 < uVar18) {
          uVar18 = uVar12;
        }
        uVar12 = iVar17 * (char)(&DAT_0010e312)[iVar37] + uVar26;
        if (0xff < uVar12) {
          uVar12 = ~((int)uVar12 >> 0x1f);
        }
        iVar19 = (uVar12 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        uVar12 = iVar19 * 8 + 6;
        if (uVar12 < uVar18) {
          uVar18 = uVar12;
        }
        uVar12 = iVar17 * (char)(&DAT_0010e313)[iVar37] + uVar26;
        if (0xff < uVar12) {
          uVar12 = ~((int)uVar12 >> 0x1f);
        }
        iVar19 = (uVar12 & 0xff) - uVar13;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        uVar12 = iVar19 * 8 + 7;
        if (uVar12 < uVar18) {
          uVar18 = uVar12;
        }
        uVar14 = (uVar18 >> 3) * (uVar18 >> 3);
      }
      pbVar34[iVar23] = (byte)uVar18 & 7;
      uVar20 = uVar14 + uVar20;
      iVar23 = iVar23 + 1;
      pbVar25 = pbVar25 + param_3;
      uVar12 = uVar13;
    } while (iVar23 != 0x10);
    pbVar34 = pbVar34 + 0x10;
    local_108[iVar21] = uVar20;
    iVar21 = iVar21 + 1;
  } while (iVar21 != 0x10);
  uVar18 = (uint)(local_108[1] < local_108[0]);
  if (local_108[1] < local_108[0]) {
    local_108[0] = local_108[1];
  }
  if (local_108[2] < local_108[0]) {
    uVar18 = 2;
    local_108[0] = local_108[2];
  }
  if (local_108[3] < local_108[0]) {
    uVar18 = 3;
    local_108[0] = local_108[3];
  }
  if (local_108[4] < local_108[0]) {
    uVar18 = 4;
    local_108[0] = local_108[4];
  }
  if (local_108[5] < local_108[0]) {
    uVar18 = 5;
    local_108[0] = local_108[5];
  }
  if (local_108[6] < local_108[0]) {
    uVar18 = 6;
    local_108[0] = local_108[6];
  }
  if (local_108[7] < local_108[0]) {
    uVar18 = 7;
    local_108[0] = local_108[7];
  }
  if (local_108[8] < local_108[0]) {
    uVar18 = 8;
    local_108[0] = local_108[8];
  }
  if (local_108[9] < local_108[0]) {
    uVar18 = 9;
    local_108[0] = local_108[9];
  }
  if (local_108[10] < local_108[0]) {
    uVar18 = 10;
    local_108[0] = local_108[10];
  }
  if (local_108[0xb] < local_108[0]) {
    uVar18 = 0xb;
    local_108[0] = local_108[0xb];
  }
  if (local_108[0xc] < local_108[0]) {
    uVar18 = 0xc;
    local_108[0] = local_108[0xc];
  }
  if (local_108[0xd] < local_108[0]) {
    uVar18 = 0xd;
    local_108[0] = local_108[0xd];
  }
  if (local_108[0xe] < local_108[0]) {
    uVar18 = 0xe;
    local_108[0] = local_108[0xe];
  }
  if (local_108[0xf] < local_108[0]) {
    uVar18 = 0xf;
  }
  *param_1 = (ushort)(byte)local_88[uVar18] | (ushort)(uVar18 << 8) | (short)local_c8[uVar18] << 0xc
  ;
  iVar21 = uVar18 * 0x10;
  bVar1 = local_208[iVar21 + 3];
  bVar2 = local_208[iVar21 + 2];
  bVar3 = local_208[iVar21 + 6];
  bVar4 = local_208[iVar21 + 5];
  bVar5 = local_208[iVar21 + 7];
  bVar6 = local_208[iVar21 + 0xd];
  bVar7 = local_208[iVar21 + 9];
  bVar8 = local_208[iVar21 + 0xf];
  uVar18 = (uint)local_208[iVar21 + 1] << 1 | (uint)local_208[uVar18 * 0x10] << 0xd |
           (uint)local_208[iVar21 + 4] << 10 | (uint)(bVar4 >> 2) | (uint)local_208[iVar21 + 8] << 7
           | (uint)(bVar7 >> 5) | (uint)local_208[iVar21 + 0xc] << 4;
  bVar9 = local_208[iVar21 + 0xb];
  bVar10 = local_208[iVar21 + 0xe];
  bVar11 = local_208[iVar21 + 10];
  *(char *)((int)param_1 + 3) = (char)uVar18;
  *(char *)(param_1 + 1) = (char)(uVar18 >> 8);
  uVar20 = (uint)bVar1 << 9 | (uint)bVar2 << 0x15 | (uint)bVar4 << 0x1e | (uint)bVar3 << 0x12 |
           (uint)bVar5 << 6 | (uint)bVar7 << 0x1b | (uint)bVar11 << 0xf | (uint)bVar9 << 3;
  uVar18 = uVar20 | (uint)bVar6 << 0x18;
  *(byte *)((int)param_1 + 7) = bVar8 | (byte)uVar20;
  uVar20 = uVar18 | (uint)bVar10 << 0xc;
  *(char *)(param_1 + 2) = (char)(uVar18 >> 0x18);
  *(char *)(param_1 + 3) = (char)(uVar20 >> 8);
  *(char *)((int)param_1 + 5) = (char)(uVar20 >> 0x10);
  return;
}


// ==== 004e9580  FUN_004e9580  size=2710

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004e9580(ushort *param_1,byte *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  int iVar50;
  uint in_fpscr;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  byte local_c8 [64];
  uint local_88 [4];
  uint local_78 [8];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uVar39 = (uint)param_2[param_3];
  uVar37 = (uint)*param_2;
  uVar30 = (uint)param_2[param_3 * 2];
  uVar41 = uVar37;
  if (uVar37 < uVar39) {
    uVar41 = uVar39;
  }
  if (uVar41 < uVar30) {
    uVar41 = uVar30;
  }
  uVar31 = (uint)param_2[param_3 * 3];
  if (uVar41 < uVar31) {
    uVar41 = uVar31;
  }
  uVar32 = (uint)param_2[param_3 * 4];
  if (uVar41 < uVar32) {
    uVar41 = uVar32;
  }
  uVar33 = (uint)param_2[param_3 * 5];
  if (uVar41 < uVar33) {
    uVar41 = uVar33;
  }
  uVar34 = (uint)param_2[param_3 * 6];
  if (uVar41 < uVar34) {
    uVar41 = uVar34;
  }
  uVar45 = (uint)param_2[param_3 * 7];
  if (uVar41 < uVar45) {
    uVar41 = uVar45;
  }
  uVar46 = (uint)param_2[param_3 * 8];
  if (uVar41 < uVar46) {
    uVar41 = uVar46;
  }
  uVar47 = (uint)param_2[param_3 * 9];
  if (uVar41 < uVar47) {
    uVar41 = uVar47;
  }
  uVar48 = (uint)param_2[param_3 * 10];
  if (uVar41 < uVar48) {
    uVar41 = uVar48;
  }
  uVar44 = (uint)param_2[param_3 * 0xb];
  if (uVar41 < uVar44) {
    uVar41 = uVar44;
  }
  uVar43 = (uint)param_2[param_3 * 0xc];
  if (uVar41 < uVar43) {
    uVar41 = uVar43;
  }
  uVar49 = (uint)param_2[param_3 * 0xd];
  if (uVar41 < uVar49) {
    uVar41 = uVar49;
  }
  uVar40 = (uint)param_2[param_3 * 0xe];
  if (uVar41 < uVar40) {
    uVar41 = uVar40;
  }
  uVar35 = (uint)param_2[param_3 * 0xf];
  if (uVar41 < uVar35) {
    uVar41 = uVar35;
  }
  if (uVar39 < uVar37) {
    uVar37 = uVar39;
  }
  if (uVar30 < uVar37) {
    uVar37 = uVar30;
  }
  if (uVar31 < uVar37) {
    uVar37 = uVar31;
  }
  if (uVar32 < uVar37) {
    uVar37 = uVar32;
  }
  if (uVar33 < uVar37) {
    uVar37 = uVar33;
  }
  if (uVar34 < uVar37) {
    uVar37 = uVar34;
  }
  if (uVar45 < uVar37) {
    uVar37 = uVar45;
  }
  if (uVar46 < uVar37) {
    uVar37 = uVar46;
  }
  if (uVar47 < uVar37) {
    uVar37 = uVar47;
  }
  if (uVar48 < uVar37) {
    uVar37 = uVar48;
  }
  if (uVar44 < uVar37) {
    uVar37 = uVar44;
  }
  if (uVar43 < uVar37) {
    uVar37 = uVar43;
  }
  if (uVar49 < uVar37) {
    uVar37 = uVar49;
  }
  if (uVar40 < uVar37) {
    uVar37 = uVar40;
  }
  if (uVar35 < uVar37) {
    uVar37 = uVar35;
  }
  if (uVar41 == uVar37) {
    param_1[1] = 0x4992;
    param_1[2] = 0x9224;
    *param_1 = (ushort)uVar37 | 0xd00;
    param_1[3] = 0x2449;
    return;
  }
  if (uVar41 - uVar37 < 6) {
    uVar41 = uVar41 - 2;
    if (0xff < uVar41) {
      uVar41 = ~((int)uVar41 >> 0x1f);
    }
    iVar42 = 3 - (uVar41 & 0xff);
    *param_1 = (short)(uVar41 & 0xff) + 0x1d00;
    bVar28 = (&DAT_0018b796)[(uint)param_2[param_3 * 5] + iVar42];
    bVar19 = (&DAT_0018b796)[(uint)param_2[param_3 * 3] + iVar42];
    bVar20 = (&DAT_0018b796)[(uint)param_2[param_3 * 6] + iVar42];
    bVar21 = (&DAT_0018b796)[(uint)param_2[param_3 * 2] + iVar42];
    bVar22 = (&DAT_0018b796)[(uint)param_2[param_3 * 7] + iVar42];
    bVar23 = (&DAT_0018b796)[(uint)param_2[param_3 * 0xf] + iVar42];
    bVar24 = (&DAT_0018b796)[(uint)param_2[param_3 * 9] + iVar42];
    bVar29 = (&DAT_0018b796)[(uint)param_2[param_3 * 0xe] + iVar42];
    uVar37 = (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3] + iVar42] << 1 |
             (uint)(byte)(&DAT_0018b796)[(uint)*param_2 + iVar42] << 0xd |
             (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3 * 4] + iVar42] << 10 |
             (uint)(bVar28 >> 2) |
             (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3 * 8] + iVar42] << 7 |
             (uint)(bVar24 >> 5) |
             (uint)(byte)(&DAT_0018b796)[(uint)param_2[param_3 * 0xc] + iVar42] << 4;
    bVar25 = (&DAT_0018b796)[(uint)param_2[param_3 * 0xb] + iVar42];
    bVar26 = param_2[param_3 * 0xd];
    bVar27 = param_2[param_3 * 10];
    *(char *)((int)param_1 + 3) = (char)uVar37;
    *(char *)(param_1 + 1) = (char)(uVar37 >> 8);
    uVar37 = (uint)bVar19 << 9 | (uint)bVar21 << 0x15 | (uint)bVar28 << 0x1e | (uint)bVar20 << 0x12
             | (uint)bVar22 << 6 | (uint)bVar24 << 0x1b |
             (uint)(byte)(&DAT_0018b796)[iVar42 + (uint)bVar27] << 0xf | (uint)bVar25 << 3;
    uVar41 = uVar37 | (uint)(byte)(&DAT_0018b796)[(uint)bVar26 + iVar42] << 0x18;
    *(byte *)((int)param_1 + 7) = bVar23 | (byte)uVar37;
    uVar37 = uVar41 | (uint)bVar29 << 0xc;
    *(char *)(param_1 + 2) = (char)(uVar41 >> 0x18);
    *(char *)(param_1 + 3) = (char)(uVar37 >> 8);
    *(char *)((int)param_1 + 5) = (char)(uVar37 >> 0x10);
    return;
  }
  auVar63._4_12_ = in_q5._4_12_;
  auVar63._0_4_ = (float)VectorUnsignedToFloat(uVar37,(byte)(in_fpscr >> 0x16) & 3);
  fVar51 = (float)VectorUnsignedToFloat(uVar41,(byte)(in_fpscr >> 0x16) & 3);
  auVar59._12_4_ = in_q5._12_4_;
  auVar59._0_8_ = auVar63._0_8_;
  auVar59._8_4_ = fVar51 - auVar63._0_4_;
  roundf(auVar59._8_4_ * 0.5263158 + auVar63._0_4_);
  auVar61._8_8_ = 0xfffffff6fffffff9;
  auVar61._0_8_ = 0xfffffffbfffffffe;
  auVar60._8_8_ = auVar59._8_8_;
  auVar60._0_4_ = auVar59._0_4_;
  auVar60._4_4_ = (float)VectorUnsignedToFloat(uVar41 - uVar37,(byte)(in_fpscr >> 0x16) & 3);
  fVar51 = extraout_r0;
  roundf(auVar60._4_4_ / 19.0);
  uVar37 = (uint)fVar51;
  auVar70._8_8_ = 0xfffffff6fffffffd;
  auVar70._0_8_ = 0xfffffffeffffffff;
  local_88[1] = (uint)extraout_r0_00;
  auVar65._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar65._0_8_ = 0x10000000100;
  auVar65 = *(undefined1 (*) [16])(auVar65 << 0x40 | auVar65);
  if (0xff < uVar37) {
    uVar37 = ~((int)uVar37 >> 0x1f);
  }
  uVar37 = uVar37 & 0xff;
  if (0xe < (int)local_88[1]) {
    local_88[1] = 0xf;
  }
  if ((int)local_88[1] < 2) {
    local_88[1] = 1;
  }
  auVar76._8_8_ = CONCAT44(local_88[1],local_88[1]);
  auVar76._0_8_ = CONCAT44(local_88[1],local_88[1]);
  auVar59 = VectorMultiplyAccumulate(auVar76,auVar70,4,0);
  auVar61 = VectorMultiplyAccumulate(auVar76,auVar61,4,0);
  auVar63 = VectorSignedFixedToFloat(auVar59,0x1f);
  auVar70 = VectorCompareGreaterThan(auVar65,auVar59,4);
  auVar64._8_8_ = ~auVar63._8_8_;
  auVar64._0_8_ = ~auVar63._0_8_;
  auVar66._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar66._0_8_ = 0xff000000ff;
  auVar63 = *(undefined1 (*) [16])(auVar66 << 0x40 | auVar66);
  auVar59 = VectorBitwiseInsertIfFalse(auVar59,auVar64,auVar70);
  auVar70 = VectorSignedFixedToFloat(auVar61,0x1f);
  auVar65 = VectorCompareGreaterThan(auVar65,auVar61,4);
  auVar69._8_8_ = ~auVar70._8_8_;
  auVar69._0_8_ = ~auVar70._0_8_;
  auVar59 = auVar59 & auVar63;
  auVar65 = VectorBitwiseInsertIfFalse(auVar61,auVar69,auVar65);
  auVar68._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar68._0_8_ = 0x10000000100;
  auVar65 = auVar65 & auVar63;
  auVar73._8_8_ = 0xfffffff6fffffff8;
  auVar73._0_8_ = 0xfffffffafffffffe;
  auVar61 = VectorMultiplyAccumulate(auVar76,auVar73,4,0);
  auVar70 = VectorSignedFixedToFloat(auVar61,0x1f);
  auVar66 = VectorCompareGreaterThan(*(undefined1 (*) [16])(auVar68 << 0x40 | auVar68),auVar61,4);
  auVar62._8_8_ = ~auVar70._8_8_;
  auVar62._0_8_ = ~auVar70._0_8_;
  auVar61 = VectorBitwiseInsertIfFalse(auVar61,auVar62,auVar66);
  auVar61 = auVar61 & auVar63;
  roundf(auVar60._8_4_ * 0.52 + auVar60._0_4_);
  roundf(auVar60._4_4_ / 25.0);
  auVar74._8_8_ = 0xfffffff3fffffff8;
  auVar74._0_8_ = 0xfffffffbfffffffe;
  auVar71._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar71._0_8_ = 0x10000000100;
  uVar41 = 0;
  local_78[0] = (uint)extraout_r0_01;
  if (0xff < local_78[0]) {
    local_78[0] = ~((int)local_78[0] >> 0x1f);
  }
  local_78[0] = local_78[0] & 0xff;
  local_88[0] = 0xf;
  if ((int)extraout_r0_02 < 0xf) {
    local_88[0] = (int)extraout_r0_02;
  }
  if ((int)local_88[0] < 2) {
    local_88[0] = 1;
  }
  auVar75._8_8_ = CONCAT44(local_88[0],local_88[0]);
  auVar75._0_8_ = CONCAT44(local_88[0],local_88[0]);
  auVar60 = VectorMultiplyAccumulate(auVar75,auVar74,4,0);
  auVar78._8_8_ = 0x900000002;
  auVar78._0_8_ = 0x100000000;
  auVar80._8_8_ = 0x900000006;
  auVar80._0_8_ = 0x400000001;
  auVar72._8_8_ = 0x900000007;
  auVar72._0_8_ = 0x500000001;
  auVar66 = VectorSignedFixedToFloat(auVar60,0x1f);
  auVar77._8_8_ = 0xc00000007;
  auVar77._0_8_ = 0x400000001;
  auVar70 = VectorCompareGreaterThan(*(undefined1 (*) [16])(auVar71 << 0x40 | auVar71),auVar60,4);
  auVar67._8_8_ = ~auVar66._8_8_;
  auVar67._0_8_ = ~auVar66._0_8_;
  auVar71 = VectorMultiplyAccumulate(auVar75,auVar77,4,0);
  auVar70 = VectorBitwiseInsertIfFalse(auVar60,auVar67,auVar70);
  local_78[1] = uVar37;
  auVar66 = VectorMultiplyAccumulate(auVar76,auVar78,4,0);
  uVar31 = 0;
  local_88[2] = local_88[1];
  local_88[3] = local_88[1];
  uVar30 = 0;
  uVar39 = 0;
  auVar73 = VectorMultiply(auVar76,auVar78,4);
  local_78[2] = uVar37;
  local_78[3] = uVar37;
  auVar68 = VectorMultiplyAccumulate(auVar76,auVar80,4,0);
  auVar62 = VectorMultiply(auVar76,auVar80,4);
  auVar60 = VectorMultiplyAccumulate(auVar76,auVar72,4,0);
  auVar66 = VectorMin(auVar66,auVar63,4,1);
  auVar64 = VectorMultiply(auVar76,auVar72,4);
  auVar68 = VectorMin(auVar68,auVar63,4,1);
  auVar60 = VectorMin(auVar60,auVar63,4,1);
  auVar71 = VectorMin(auVar71,auVar63,4,1);
  auVar70 = auVar70 & auVar63;
  auVar69 = VectorMultiply(auVar75,auVar77,4);
  auVar63 = VectorMultiply(auVar75,auVar74,4);
  auVar56._8_8_ = 0xfffffff6fffffffd;
  auVar56._0_8_ = 0xfffffffeffffffff;
  auVar74 = VectorMultiply(auVar76,auVar56,4);
  auVar54._8_8_ = 0xfffffff6fffffff9;
  auVar54._0_8_ = 0xfffffffbfffffffe;
  auVar75 = VectorMultiply(auVar76,auVar54,4);
  auVar52._8_8_ = 0xfffffff6fffffff8;
  auVar52._0_8_ = 0xfffffffafffffffe;
  auVar76 = VectorMultiply(auVar76,auVar52,4);
  iVar42 = 0;
  do {
    uVar32 = (uint)*param_2;
    if (uVar32 - 7 < 0xf2) {
      if ((local_88[1] | local_88[0]) == 1) {
        iVar50 = uVar37 - uVar32;
        iVar36 = iVar50 + -2;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        iVar38 = iVar50 + -1;
        uVar33 = iVar36 * 8;
        uVar34 = uVar33 + 1;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        if ((uint)(iVar38 * 8) <= uVar34) {
          uVar34 = iVar38 << 3;
        }
        iVar38 = iVar50 + -3;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar45 = iVar38 * 8 + 2;
        if (uVar45 < uVar34) {
          uVar34 = uVar45;
        }
        iVar38 = iVar50 + -10;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar46 = iVar38 * 8 + 3;
        if (uVar46 < uVar34) {
          uVar34 = uVar46;
        }
        iVar38 = iVar50;
        if (iVar50 < 0) {
          iVar38 = -iVar50;
        }
        uVar45 = iVar38 * 8 + 4;
        if (uVar45 < uVar34) {
          uVar34 = uVar45;
        }
        iVar38 = iVar50 + 1;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar45 = iVar38 * 8 + 5;
        uVar47 = iVar38 * 8 + 4;
        if (uVar45 < uVar34) {
          uVar34 = uVar45;
        }
        iVar38 = iVar50 + 2;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar45 = iVar38 * 8 + 6;
        if (uVar45 < uVar34) {
          uVar34 = uVar45;
        }
        iVar38 = iVar50 + 9;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar48 = iVar38 * 8 + 7;
        if (uVar48 < uVar34) {
          uVar34 = uVar48;
        }
        iVar38 = iVar50 + -5;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar45 = iVar38 * 8 + 1;
        if ((uint)(iVar36 * 8) <= uVar45) {
          uVar45 = uVar33;
        }
        iVar38 = iVar50 + -7;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar44 = iVar38 * 8 + 2;
        if (uVar44 < uVar45) {
          uVar45 = uVar44;
        }
        if (uVar46 < uVar45) {
          uVar45 = uVar46;
        }
        if (uVar47 < uVar45) {
          uVar45 = uVar47;
        }
        iVar38 = iVar50 + 4;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar44 = iVar38 * 8 + 5;
        if (uVar44 < uVar45) {
          uVar45 = uVar44;
        }
        iVar38 = iVar50 + 6;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar44 = iVar38 * 8 + 6;
        if (uVar44 < uVar45) {
          uVar45 = uVar44;
        }
        if (uVar48 < uVar45) {
          uVar45 = uVar48;
        }
        iVar38 = iVar50 + -6;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        uVar44 = iVar38 * 8 + 1;
        if (uVar44 < (uint)(iVar36 * 8)) {
          uVar33 = uVar44;
        }
        iVar36 = iVar50 + -8;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        uVar44 = iVar36 * 8 + 2;
        if (uVar44 < uVar33) {
          uVar33 = uVar44;
        }
        if (uVar46 < uVar33) {
          uVar33 = uVar46;
        }
        if (uVar47 < uVar33) {
          uVar33 = uVar47;
        }
        iVar36 = iVar50 + 5;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        uVar46 = iVar36 * 8 + 5;
        if (uVar46 < uVar33) {
          uVar33 = uVar46;
        }
        iVar50 = iVar50 + 7;
        if (iVar50 < 0) {
          iVar50 = -iVar50;
        }
        uVar46 = iVar50 * 8 + 6;
        if (uVar46 < uVar33) {
          uVar33 = uVar46;
        }
        if (uVar48 < uVar33) {
          uVar33 = uVar48;
        }
        iVar50 = local_78[0] - uVar32;
        iVar36 = iVar50 + -5;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        iVar38 = iVar50 + -2;
        uVar32 = iVar36 * 8 + 1;
        if (iVar38 < 0) {
          iVar38 = -iVar38;
        }
        if ((uint)(iVar38 * 8) <= uVar32) {
          uVar32 = iVar38 << 3;
        }
        iVar36 = iVar50 + -8;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        uVar46 = iVar36 * 8 + 2;
        if (uVar46 < uVar32) {
          uVar32 = uVar46;
        }
        iVar36 = iVar50 + -0xd;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        uVar46 = iVar36 * 8 + 3;
        if (uVar46 < uVar32) {
          uVar32 = uVar46;
        }
        iVar36 = iVar50 + 1;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        uVar46 = iVar36 * 8 + 4;
        if (uVar46 < uVar32) {
          uVar32 = uVar46;
        }
        iVar36 = iVar50 + 4;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        uVar46 = iVar36 * 8 + 5;
        if (uVar46 < uVar32) {
          uVar32 = uVar46;
        }
        iVar36 = iVar50 + 7;
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        uVar46 = iVar36 * 8 + 6;
        if (uVar46 < uVar32) {
          uVar32 = uVar46;
        }
        iVar50 = iVar50 + 0xc;
        if (iVar50 < 0) {
          iVar50 = -iVar50;
        }
        uVar46 = iVar50 * 8 + 7;
        if (uVar46 < uVar32) {
          uVar32 = uVar46;
        }
      }
      else {
        uVar8 = CONCAT44(uVar37 - uVar32,uVar37 - uVar32);
        auVar9._8_8_ = uVar8;
        auVar9._0_8_ = uVar8;
        auVar77 = VectorAdd(auVar9,auVar74,4);
        auVar80 = VectorAdd(auVar9,auVar62,4);
        auVar52 = VectorAdd(auVar9,auVar75,4);
        auVar54 = VectorAdd(auVar9,auVar64,4);
        uVar8 = CONCAT44(local_78[0] - uVar32,local_78[0] - uVar32);
        auVar10._8_8_ = uVar8;
        auVar10._0_8_ = uVar8;
        auVar56 = VectorAdd(auVar9,auVar73,4);
        auVar72 = VectorAdd(auVar9,auVar76,4);
        auVar57._8_8_ = 0x700000006;
        auVar57._0_8_ = 0x500000004;
        auVar54 = VectorAbsolute(auVar54,4);
        auVar58._8_8_ = 0x300000002;
        auVar58._0_8_ = 0x100000000;
        auVar67 = VectorAbsolute(auVar72,4);
        auVar78 = VectorAbsolute(auVar77,4);
        auVar52 = VectorAbsolute(auVar52,4);
        auVar77 = VectorAdd(auVar10,auVar63,4);
        auVar72 = VectorAdd(auVar10,auVar69,4);
        auVar67 = VectorShiftLeft(auVar67,3,0x20,0);
        auVar77 = VectorAbsolute(auVar77,4);
        auVar80 = VectorAbsolute(auVar80,4);
        auVar56 = VectorAbsolute(auVar56,4);
        auVar54 = VectorShiftLeft(auVar54,3,0x20,0);
        auVar72 = VectorAbsolute(auVar72,4);
        auVar78 = VectorShiftLeft(auVar78,3,0x20,0);
        auVar52 = VectorShiftLeft(auVar52,3,0x20,0);
        auVar77 = VectorShiftLeft(auVar77,3,0x20,0);
        auVar80 = VectorShiftLeft(auVar80,3,0x20,0);
        auVar72 = VectorShiftLeft(auVar72,3,0x20,0);
        auVar56 = VectorShiftLeft(auVar56,3,0x20,0);
        auVar54 = VectorMin(auVar54 | auVar57,auVar67 | auVar58,4,1);
        auVar67 = VectorMin(auVar80 | auVar57,auVar52 | auVar58,4,1);
        auVar56 = VectorMin(auVar56 | auVar57,auVar78 | auVar58,4,1);
        auVar15._16_16_ = auVar70;
        auVar15._0_16_ = auVar54;
        auVar52 = VectorMin(auVar72 | auVar57,auVar77 | auVar58,4,1);
        auVar54 = VectorMin(auVar54,auVar15._8_16_,4,1);
        auVar16._16_16_ = auVar70;
        auVar16._0_16_ = auVar67;
        auVar17._16_16_ = auVar70;
        auVar17._0_16_ = auVar52;
        auVar72 = VectorMin(auVar67,auVar16._8_16_,4,1);
        auVar18._16_16_ = auVar70;
        auVar18._0_16_ = auVar56;
        auVar52 = VectorMin(auVar52,auVar17._8_16_,4,1);
        uVar8 = CONCAT44(auVar54._4_4_,auVar54._4_4_);
        auVar4._8_8_ = uVar8;
        auVar4._0_8_ = uVar8;
        auVar56 = VectorMin(auVar56,auVar18._8_16_,4,1);
        uVar8 = CONCAT44(auVar72._4_4_,auVar72._4_4_);
        auVar5._8_8_ = uVar8;
        auVar5._0_8_ = uVar8;
        auVar54 = VectorMin(auVar54,auVar4,4,1);
        uVar8 = CONCAT44(auVar52._4_4_,auVar52._4_4_);
        auVar6._8_8_ = uVar8;
        auVar6._0_8_ = uVar8;
        auVar72 = VectorMin(auVar72,auVar5,4,1);
        uVar8 = CONCAT44(auVar56._4_4_,auVar56._4_4_);
        auVar7._8_8_ = uVar8;
        auVar7._0_8_ = uVar8;
        auVar52 = VectorMin(auVar52,auVar6,4,1);
        uVar33 = auVar54._0_4_;
        auVar54 = VectorMin(auVar56,auVar7,4,1);
        uVar45 = auVar72._0_4_;
        uVar34 = auVar54._0_4_;
        uVar32 = auVar52._0_4_;
      }
    }
    else {
      auVar52 = ZEXT516(CONCAT14(*param_2,uVar32));
      auVar52 = auVar52 | auVar52 << 0x40;
      auVar56 = VectorSub(auVar70,auVar52,4);
      auVar67 = VectorSub(auVar65,auVar52,4);
      auVar77 = VectorSub(auVar68,auVar52,4);
      auVar72 = VectorSub(auVar61,auVar52,4);
      auVar80 = VectorSub(auVar60,auVar52,4);
      auVar54 = VectorSub(auVar66,auVar52,4);
      auVar79 = VectorSub(auVar59,auVar52,4);
      auVar53._8_8_ = 0x300000002;
      auVar53._0_8_ = 0x100000000;
      auVar78 = VectorSub(auVar71,auVar52,4);
      auVar72 = VectorAbsolute(auVar72,4);
      auVar55._8_8_ = 0x700000006;
      auVar55._0_8_ = 0x500000004;
      auVar52 = VectorAbsolute(auVar56,4);
      auVar80 = VectorAbsolute(auVar80,4);
      auVar78 = VectorAbsolute(auVar78,4);
      auVar67 = VectorAbsolute(auVar67,4);
      auVar79 = VectorAbsolute(auVar79,4);
      auVar72 = VectorShiftLeft(auVar72,3,0x20,0);
      auVar56 = VectorShiftLeft(auVar52,3,0x20,0);
      auVar77 = VectorAbsolute(auVar77,4);
      auVar52 = VectorAbsolute(auVar54,4);
      auVar80 = VectorShiftLeft(auVar80,3,0x20,0);
      auVar78 = VectorShiftLeft(auVar78,3,0x20,0);
      auVar79 = VectorShiftLeft(auVar79,3,0x20,0);
      auVar67 = VectorShiftLeft(auVar67,3,0x20,0);
      auVar54 = VectorShiftLeft(auVar77,3,0x20,0);
      auVar52 = VectorShiftLeft(auVar52,3,0x20,0);
      auVar56 = VectorMin(auVar78 | auVar55,auVar56 | auVar53,4,1);
      auVar72 = VectorMin(auVar80 | auVar55,auVar72 | auVar53,4,1);
      auVar11._16_16_ = auVar70;
      auVar11._0_16_ = auVar56;
      auVar54 = VectorMin(auVar54 | auVar55,auVar67 | auVar53,4,1);
      auVar77 = VectorMin(auVar52 | auVar55,auVar79 | auVar53,4,1);
      auVar12._16_16_ = auVar70;
      auVar12._0_16_ = auVar72;
      auVar56 = VectorMin(auVar56,auVar11._8_16_,4,1);
      auVar72 = VectorMin(auVar72,auVar12._8_16_,4,1);
      auVar13._16_16_ = auVar70;
      auVar13._0_16_ = auVar54;
      auVar14._16_16_ = auVar70;
      auVar14._0_16_ = auVar77;
      auVar52 = VectorMin(auVar54,auVar13._8_16_,4,1);
      uVar8 = CONCAT44(auVar56._4_4_,auVar56._4_4_);
      auVar79._8_8_ = uVar8;
      auVar79._0_8_ = uVar8;
      auVar77 = VectorMin(auVar77,auVar14._8_16_,4,1);
      uVar8 = CONCAT44(auVar72._4_4_,auVar72._4_4_);
      auVar1._8_8_ = uVar8;
      auVar1._0_8_ = uVar8;
      auVar54 = VectorMin(auVar56,auVar79,4,1);
      uVar8 = CONCAT44(auVar52._4_4_,auVar52._4_4_);
      auVar2._8_8_ = uVar8;
      auVar2._0_8_ = uVar8;
      auVar56 = VectorMin(auVar72,auVar1,4,1);
      uVar8 = CONCAT44(auVar77._4_4_,auVar77._4_4_);
      auVar3._8_8_ = uVar8;
      auVar3._0_8_ = uVar8;
      auVar52 = VectorMin(auVar52,auVar2,4,1);
      uVar33 = auVar56._0_4_;
      auVar56 = VectorMin(auVar77,auVar3,4,1);
      uVar45 = auVar52._0_4_;
      uVar34 = auVar56._0_4_;
      uVar32 = auVar54._0_4_;
    }
    local_c8[iVar42] = (byte)uVar32 & 7;
    uVar39 = (uVar34 >> 3) * (uVar34 >> 3) + uVar39;
    local_c8[iVar42 + 0x30] = (byte)uVar34 & 7;
    uVar31 = (uVar45 >> 3) * (uVar45 >> 3) + uVar31;
    iVar36 = iVar42 + 1;
    uVar30 = (uVar32 >> 3) * (uVar32 >> 3) + uVar30;
    param_2 = param_2 + param_3;
    uVar41 = (uVar33 >> 3) * (uVar33 >> 3) + uVar41;
    local_c8[iVar42 + 0x20] = (byte)uVar45 & 7;
    local_c8[iVar42 + 0x10] = (byte)uVar33 & 7;
    iVar42 = iVar36;
  } while (iVar36 != 0x10);
  uVar37 = (uint)(uVar41 < uVar30);
  if (uVar41 < uVar30) {
    uVar30 = uVar41;
  }
  if (uVar31 < uVar30) {
    uVar37 = 2;
    uVar30 = uVar31;
  }
  if (uVar39 < uVar30) {
    uVar37 = 3;
  }
  *param_1 = (ushort)(byte)local_78[uVar37] | (short)local_88[uVar37] << 0xc |
             ((byte)(&UNK_0010c724)[uVar37] & 0xf) << 8;
  iVar42 = uVar37 * 0x10;
  bVar19 = local_c8[iVar42 + 3];
  bVar20 = local_c8[iVar42 + 2];
  bVar21 = local_c8[iVar42 + 6];
  bVar22 = local_c8[iVar42 + 5];
  bVar23 = local_c8[iVar42 + 7];
  bVar24 = local_c8[iVar42 + 0xe];
  bVar25 = local_c8[iVar42 + 9];
  bVar26 = local_c8[iVar42 + 0xd];
  uVar37 = (uint)local_c8[iVar42 + 1] << 1 | (uint)local_c8[uVar37 * 0x10] << 0xd |
           (uint)local_c8[iVar42 + 4] << 10 | (uint)(bVar22 >> 2) | (uint)local_c8[iVar42 + 8] << 7
           | (uint)(bVar25 >> 5) | (uint)local_c8[iVar42 + 0xc] << 4;
  bVar27 = local_c8[iVar42 + 0xf];
  bVar28 = local_c8[iVar42 + 0xb];
  bVar29 = local_c8[iVar42 + 10];
  *(char *)((int)param_1 + 3) = (char)uVar37;
  *(char *)(param_1 + 1) = (char)(uVar37 >> 8);
  uVar37 = (uint)bVar19 << 9 | (uint)bVar20 << 0x15 | (uint)bVar22 << 0x1e | (uint)bVar21 << 0x12 |
           (uint)bVar23 << 6 | (uint)bVar25 << 0x1b | (uint)bVar29 << 0xf | (uint)bVar28 << 3;
  uVar41 = uVar37 | (uint)bVar26 << 0x18;
  *(byte *)((int)param_1 + 7) = bVar27 | (byte)uVar37;
  uVar37 = uVar41 | (uint)bVar24 << 0xc;
  *(char *)(param_1 + 2) = (char)(uVar41 >> 0x18);
  *(char *)(param_1 + 3) = (char)(uVar37 >> 8);
  *(char *)((int)param_1 + 5) = (char)(uVar37 >> 0x10);
  return;
}


// ==== 004ea0d4  FUN_004ea0d4  size=1224

undefined4 FUN_004ea0d4(int *param_1,uint param_2,byte *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_128 [5];
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8 [33];
  
  if (param_2 == 0) {
    if (*param_1 != param_1[1]) {
      param_1[1] = *param_1;
    }
    if (param_1[3] != param_1[4]) {
      param_1[4] = param_1[3];
    }
    if (param_1[6] != param_1[7]) {
      param_1[7] = param_1[6];
    }
    return 1;
  }
  __dest = (void *)*param_1;
  uVar6 = param_1[1] - (int)__dest;
  if (uVar6 < param_2) {
    FUN_001b7db2(param_1,param_2 - uVar6);
    __dest = (void *)*param_1;
  }
  else if (uVar6 != param_2) {
    param_1[1] = (int)__dest + param_2;
  }
  memcpy(__dest,param_3,param_2);
  piVar1 = param_1 + 3;
  iVar4 = *piVar1;
  uVar6 = 1 << (param_4 & 0xff);
  iVar5 = param_1[4];
  if (param_1[4] != iVar4) {
    param_1[4] = iVar4;
    iVar5 = iVar4;
  }
  uVar7 = iVar5 - iVar4 >> 2;
  if (uVar7 < uVar6) {
    FUN_001a6978(piVar1,uVar6 - uVar7);
  }
  else if (uVar6 < uVar7) {
    param_1[4] = iVar4 + uVar6 * 4;
  }
  piVar2 = param_1 + 6;
  iVar4 = *piVar2;
  iVar5 = param_1[7];
  if (param_1[7] != iVar4) {
    param_1[7] = iVar4;
    iVar5 = iVar4;
  }
  uVar7 = param_2 * 2;
  uVar9 = iVar5 - iVar4 >> 1;
  if (uVar7 < uVar9 || uVar7 - uVar9 == 0) {
    if (uVar7 < uVar9) {
      param_1[7] = iVar4 + param_2 * 4;
    }
  }
  else {
    FUN_001e0de0(piVar2,uVar7 - uVar9);
  }
  local_a8[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_a8[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_a8[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a8[0] = 0;
  local_a8[0x18] = 0;
  local_a8[0x19] = local_a8[1];
  local_a8[0x1a] = local_a8[2];
  local_a8[0x1b] = local_a8[3];
  local_a8[0x14] = 0;
  local_a8[0x15] = local_a8[1];
  local_a8[0x16] = local_a8[2];
  local_a8[0x17] = local_a8[3];
  local_a8[0x10] = 0;
  local_a8[0x11] = local_a8[1];
  local_a8[0x12] = local_a8[2];
  local_a8[0x13] = local_a8[3];
  local_a8[0xc] = 0;
  local_a8[0xd] = local_a8[1];
  local_a8[0xe] = local_a8[2];
  local_a8[0xf] = local_a8[3];
  local_a8[8] = 0;
  local_a8[9] = local_a8[1];
  local_a8[10] = local_a8[2];
  local_a8[0xb] = local_a8[3];
  local_a8[0x1c] = 0;
  local_a8[0x1d] = local_a8[1];
  local_a8[0x1e] = local_a8[2];
  local_a8[0x1f] = local_a8[3];
  local_a8[4] = 0;
  local_a8[5] = local_a8[1];
  local_a8[6] = local_a8[2];
  local_a8[7] = local_a8[3];
  uVar7 = param_2;
  pbVar10 = param_3;
  if (param_2 < 2) {
    uVar7 = 1;
  }
  do {
    uVar9 = (uint)*pbVar10;
    if (0x1f < uVar9) {
      return 0;
    }
    pbVar10 = pbVar10 + 1;
    uVar7 = uVar7 - 1;
    local_a8[uVar9] = local_a8[uVar9] + 1;
  } while (uVar7 != 0);
  local_128[2] = local_a8[1] << 1;
  iVar5 = local_a8[2] + local_a8[1] * 2;
  iVar4 = local_a8[3] + iVar5 * 2;
  local_128[3] = iVar5 * 2;
  iVar5 = local_a8[4] + iVar4 * 2;
  local_128[4] = iVar4 * 2;
  iVar4 = local_a8[5] + iVar5 * 2;
  local_114 = iVar5 * 2;
  iVar5 = local_a8[6] + iVar4 * 2;
  local_110 = iVar4 * 2;
  iVar4 = local_a8[7] + iVar5 * 2;
  local_10c = iVar5 * 2;
  iVar5 = local_a8[8] + iVar4 * 2;
  local_108 = iVar4 * 2;
  iVar4 = local_a8[9] + iVar5 * 2;
  local_104 = iVar5 * 2;
  iVar5 = local_a8[10] + iVar4 * 2;
  local_100 = iVar4 * 2;
  iVar4 = local_a8[0xb] + iVar5 * 2;
  local_fc = iVar5 * 2;
  iVar5 = local_a8[0xc] + iVar4 * 2;
  local_f8 = iVar4 * 2;
  iVar4 = local_a8[0xd] + iVar5 * 2;
  local_f4 = iVar5 * 2;
  local_f0 = iVar4 * 2;
  iVar5 = local_a8[0xe] + iVar4 * 2;
  iVar4 = local_a8[0xf] + iVar5 * 2;
  local_ec = iVar5 * 2;
  local_e8 = iVar4 * 2;
  iVar5 = local_a8[0x10] + iVar4 * 2;
  local_e4 = iVar5 * 2;
  iVar5 = local_a8[0x11] + iVar5 * 2;
  local_e0 = iVar5 * 2;
  iVar5 = local_a8[0x12] + iVar5 * 2;
  local_dc = iVar5 * 2;
  iVar5 = local_a8[0x13] + iVar5 * 2;
  iVar4 = local_a8[0x14] + iVar5 * 2;
  local_d8 = iVar5 * 2;
  iVar5 = local_a8[0x15] + iVar4 * 2;
  local_d4 = iVar4 * 2;
  iVar4 = local_a8[0x16] + iVar5 * 2;
  local_d0 = iVar5 * 2;
  iVar5 = local_a8[0x17] + iVar4 * 2;
  local_cc = iVar4 * 2;
  iVar4 = local_a8[0x18] + iVar5 * 2;
  local_c8 = iVar5 * 2;
  local_c4 = iVar4 * 2;
  iVar5 = local_a8[0x19] + iVar4 * 2;
  local_c0 = iVar5 * 2;
  iVar5 = local_a8[0x1a] + iVar5 * 2;
  local_128[0] = 0;
  local_128[1] = 0;
  local_bc = iVar5 * 2;
  iVar5 = local_a8[0x1b] + iVar5 * 2;
  local_b8 = iVar5 * 2;
  iVar5 = local_a8[0x1c] + iVar5 * 2;
  local_b4 = iVar5 * 2;
  iVar5 = local_a8[0x1d] + iVar5 * 2;
  local_b0 = iVar5 * 2;
  uVar7 = local_a8[0x1e] + iVar5 * 2;
  local_ac = uVar7 * 2;
  if (((uVar7 & 0x7fffffff) != 0x40000000) &&
     (1 < (uint)(local_a8[0x1a] +
                 local_a8[1] + local_a8[2] + local_a8[3] + local_a8[4] + local_a8[5] + local_a8[6] +
                 local_a8[7] + local_a8[8] + local_a8[9] + local_a8[10] + local_a8[0xb] +
                 local_a8[0xc] + local_a8[0xd] + local_a8[0xe] + local_a8[0xf] + local_a8[0x10] +
                 local_a8[0x11] + local_a8[0x12] + local_a8[0x13] + local_a8[0x14] + local_a8[0x15]
                 + local_a8[0x16] + local_a8[0x17] + local_a8[0x18] + local_a8[0x19] +
                 local_a8[0x1b] + local_a8[0x1c] + local_a8[0x1d] + local_a8[0x1e]))) {
    return 0;
  }
  if (0 < (int)param_2) {
    uVar9 = 0;
    uVar7 = 0xffffffff;
    do {
      uVar14 = (uint)param_3[uVar9];
      if (uVar14 != 0) {
        uVar11 = local_128[uVar14];
        local_128[uVar14] = uVar11 + 1;
        uVar8 = 0;
        uVar12 = uVar14;
        do {
          uVar12 = uVar12 - 1;
          uVar8 = uVar11 & 1 | uVar8 << 1;
          uVar11 = uVar11 >> 1;
        } while (uVar12 != 0);
        if (param_4 < uVar14) {
          uVar11 = uVar6 - 1 & uVar8;
          uVar12 = *(uint *)(*piVar1 + uVar11 * 4);
          if (uVar12 == 0) {
            uVar13 = uVar7 - 2;
            *(uint *)(*piVar1 + uVar11 * 4) = uVar7;
            uVar12 = uVar7;
            if (uVar7 < 0x80000000) {
              return 0;
            }
          }
          else {
            uVar13 = uVar7;
            if (-1 < (int)uVar12) {
              return 0;
            }
          }
          uVar8 = uVar8 >> (param_4 - 1 & 0xff);
          uVar7 = uVar13;
          for (; (int)(param_4 + 1) < (int)uVar14; uVar14 = uVar14 - 1) {
            uVar12 = uVar12 + ((int)(uVar8 << 0x1e) >> 0x1f);
            if (uVar12 < 0x80000000) {
              return 0;
            }
            iVar5 = param_1[6];
            uVar13 = ~uVar12;
            uVar11 = param_1[7] - iVar5 >> 1;
            if ((int)uVar13 < (int)uVar11) {
LAB_004ea532:
              uVar12 = (uint)*(short *)(iVar5 + uVar13 * 2);
              if (uVar12 != 0) goto LAB_004ea53a;
LAB_004ea4ec:
              uVar11 = uVar7 - 2;
              *(short *)(iVar5 + uVar13 * 2) = (short)uVar7;
              uVar12 = uVar7;
            }
            else {
              uVar3 = -uVar12;
              if (uVar11 < uVar3) {
                FUN_001e0de0(piVar2,uVar3 - uVar11);
                iVar5 = *piVar2;
                goto LAB_004ea532;
              }
              if (uVar11 != uVar3) {
                param_1[7] = iVar5 + uVar12 * -2;
              }
              uVar12 = (uint)*(short *)(iVar5 + uVar13 * 2);
              if (uVar12 == 0) goto LAB_004ea4ec;
LAB_004ea53a:
              uVar11 = uVar7;
              if (-1 < (int)uVar12) {
                return 0;
              }
            }
            uVar8 = uVar8 >> 1;
            uVar7 = uVar11;
          }
          uVar14 = -uVar12 - ((int)(uVar8 << 0x1e) >> 0x1f);
          if ((int)uVar14 < 1) {
            return 0;
          }
          iVar5 = param_1[6];
          uVar8 = param_1[7] - iVar5 >> 1;
          if ((int)uVar8 < (int)uVar14) {
            if (uVar8 < uVar14) {
              FUN_001e0de0(piVar2,uVar14 - uVar8);
              iVar5 = *piVar2;
            }
            else if (uVar14 < uVar8) {
              param_1[7] = iVar5 + uVar14 * 2;
            }
          }
          if (*(short *)(iVar5 + (uVar14 - 1) * 2) != 0) {
            return 0;
          }
          *(short *)(iVar5 + (uVar14 - 1) * 2) = (short)uVar9;
        }
        else if (uVar8 < uVar6) {
          do {
            if (*(int *)(*piVar1 + uVar8 * 4) != 0) {
              return 0;
            }
            *(uint *)(*piVar1 + uVar8 * 4) = uVar9 | uVar14 << 0x10;
            uVar8 = uVar8 + (1 << uVar14);
          } while (uVar8 < uVar6);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != param_2);
  }
  return 1;
}


// ==== 004ea59c  FUN_004ea59c  size=1012

void FUN_004ea59c(undefined1 (*param_1) [16],undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte bVar12;
  undefined2 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined4 uVar19;
  undefined1 (*pauVar20) [16];
  undefined1 uVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined1 uVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined4 uVar34;
  undefined1 *puVar35;
  undefined1 uVar36;
  undefined1 (*pauVar37) [16];
  undefined1 uVar38;
  undefined1 *puVar39;
  undefined1 uVar40;
  undefined1 *puVar41;
  undefined1 uVar42;
  undefined1 *puVar43;
  undefined1 uVar44;
  undefined1 *puVar45;
  undefined1 uVar46;
  undefined1 *puVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 *puVar50;
  undefined1 auVar51 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  bVar1 = param_3[8];
  uVar22 = param_2[1];
  uVar34 = param_2[2];
  uVar19 = param_2[3];
  *(undefined4 *)*param_1 = *param_2;
  *(undefined4 *)(*param_1 + 4) = uVar22;
  *(undefined4 *)(*param_1 + 8) = uVar34;
  *(undefined4 *)(*param_1 + 0xc) = uVar19;
  if (bVar1 != 0) {
    (*param_1)[0xf] = (*param_1)[0xe];
    uVar13 = *(undefined2 *)*param_1;
    *(undefined2 *)(*param_1 + 0xd) = *(undefined2 *)(*param_1 + 0xc);
    (*param_1)[0xb] = (*param_1)[10];
    *(undefined2 *)(*param_1 + 9) = *(undefined2 *)(*param_1 + 8);
    (*param_1)[7] = (*param_1)[6];
    *(undefined2 *)(*param_1 + 5) = *(undefined2 *)(*param_1 + 4);
    (*param_1)[3] = (*param_1)[2];
    *(undefined2 *)(*param_1 + 1) = uVar13;
  }
  if (param_3[9] != 0) {
    uVar22 = *(undefined4 *)*param_1;
    uVar34 = *(undefined4 *)(*param_1 + 0xc);
    *(undefined4 *)(*param_1 + 0xc) = *(undefined4 *)(*param_1 + 8);
    *(undefined4 *)(*param_1 + 8) = *(undefined4 *)(*param_1 + 4);
    *(undefined4 *)(*param_1 + 4) = uVar22;
    *(undefined4 *)*param_1 = uVar34;
  }
  if (param_3[6] == 0) {
    puVar25 = *param_1 + 0xe;
    puVar26 = *param_1 + 0xd;
    puVar27 = *param_1 + 0xb;
    puVar28 = *param_1 + 10;
    puVar29 = *param_1 + 9;
    puVar30 = *param_1 + 8;
    puVar47 = *param_1 + 0xf;
    puVar43 = *param_1 + 7;
    puVar50 = *param_1 + 6;
    puVar39 = *param_1 + 5;
    puVar35 = *param_1 + 4;
    puVar41 = *param_1 + 3;
    puVar31 = *param_1 + 2;
    puVar45 = *param_1 + 1;
    pauVar20 = (undefined1 (*) [16])(*param_1 + 0xc);
    pauVar37 = param_1;
  }
  else {
    puVar25 = *param_1 + 2;
    puVar26 = *param_1 + 1;
    puVar27 = *param_1 + 7;
    puVar28 = *param_1 + 6;
    puVar29 = *param_1 + 5;
    puVar30 = *param_1 + 4;
    puVar47 = *param_1 + 3;
    puVar43 = *param_1 + 0xb;
    puVar50 = *param_1 + 10;
    puVar39 = *param_1 + 9;
    puVar35 = *param_1 + 8;
    puVar41 = *param_1 + 0xf;
    puVar31 = *param_1 + 0xe;
    puVar45 = *param_1 + 0xd;
    pauVar37 = (undefined1 (*) [16])(*param_1 + 0xc);
    pauVar20 = param_1;
  }
  if (param_3[0xc] < 4) {
    uVar2 = *puVar31;
    uVar3 = *puVar35;
    uVar4 = *puVar39;
    uVar5 = (*pauVar20)[0];
    uVar14 = *puVar50;
    uVar15 = *puVar30;
    uVar6 = *puVar29;
    uVar7 = *puVar26;
    uVar8 = (*pauVar37)[0];
    uVar16 = *puVar27;
    uVar17 = *puVar45;
    uVar9 = *puVar41;
    uVar32 = *puVar43;
    uVar10 = *puVar28;
    uVar11 = *puVar25;
    uVar18 = *puVar47;
    switch(param_3[0xc]) {
    case 0:
      uVar33 = uVar11;
      uVar21 = uVar6;
      uVar36 = uVar18;
      uVar49 = uVar32;
      uVar44 = uVar14;
      uVar38 = uVar4;
      uVar24 = uVar3;
      uVar46 = uVar9;
      uVar48 = uVar2;
      uVar42 = uVar17;
      uVar40 = uVar8;
      uVar32 = uVar15;
      uVar11 = uVar16;
      uVar2 = uVar7;
      uVar9 = uVar5;
      uVar4 = uVar10;
      break;
    case 1:
      uVar33 = uVar32;
      uVar21 = uVar10;
      uVar36 = uVar9;
      uVar49 = uVar17;
      uVar44 = uVar4;
      uVar38 = uVar6;
      uVar24 = uVar7;
      uVar46 = uVar8;
      uVar48 = uVar3;
      uVar42 = uVar15;
      uVar40 = uVar5;
      uVar32 = uVar11;
      uVar11 = uVar2;
      uVar2 = uVar16;
      uVar9 = uVar18;
      uVar4 = uVar14;
      break;
    case 2:
      uVar33 = uVar17;
      uVar21 = uVar14;
      uVar36 = uVar8;
      uVar49 = uVar15;
      uVar44 = uVar6;
      uVar38 = uVar10;
      uVar24 = uVar16;
      uVar46 = uVar5;
      uVar48 = uVar7;
      uVar42 = uVar11;
      uVar40 = uVar18;
      uVar11 = uVar3;
      break;
    case 3:
      uVar33 = uVar15;
      uVar21 = uVar4;
      uVar36 = uVar5;
      uVar49 = uVar11;
      uVar44 = uVar10;
      uVar38 = uVar14;
      uVar24 = uVar2;
      uVar46 = uVar18;
      uVar48 = uVar16;
      uVar42 = uVar32;
      uVar40 = uVar9;
      uVar32 = uVar17;
      uVar11 = uVar7;
      uVar2 = uVar3;
      uVar9 = uVar8;
      uVar4 = uVar6;
    }
  }
  else {
    uVar33 = 0;
    uVar21 = 0;
    uVar36 = 0;
    uVar49 = 0;
    uVar44 = 0;
    uVar38 = 0;
    uVar24 = 0;
    uVar46 = 0;
    uVar48 = 0;
    uVar42 = 0;
    uVar40 = 0;
    uVar32 = 0;
    uVar11 = 0;
    uVar2 = 0;
    uVar9 = 0;
    uVar4 = 0;
  }
  (*param_1)[0xe] = uVar33;
  (*param_1)[0xd] = uVar2;
  (*param_1)[9] = uVar21;
  bVar1 = param_3[7];
  (*param_1)[0xc] = uVar9;
  (*param_1)[0xb] = uVar11;
  (*param_1)[0xf] = uVar36;
  (*param_1)[10] = uVar4;
  (*param_1)[8] = uVar32;
  (*param_1)[7] = uVar49;
  (*param_1)[6] = uVar44;
  (*param_1)[5] = uVar38;
  (*param_1)[4] = uVar24;
  (*param_1)[3] = uVar46;
  (*param_1)[2] = uVar48;
  (*param_1)[1] = uVar42;
  (*param_1)[0] = uVar40;
  if (bVar1 != 0) {
    FUN_004ea9a4(&local_38,param_1);
    *(undefined4 *)*param_1 = local_38;
    *(undefined4 *)(*param_1 + 4) = uStack_34;
    *(undefined4 *)(*param_1 + 8) = uStack_30;
    *(undefined4 *)(*param_1 + 0xc) = uStack_2c;
  }
  if (param_3[10] != 0) {
    FUN_004eac2c(&local_38,param_1);
    *(undefined4 *)*param_1 = local_38;
    *(undefined4 *)(*param_1 + 4) = uStack_34;
    *(undefined4 *)(*param_1 + 8) = uStack_30;
    *(undefined4 *)(*param_1 + 0xc) = uStack_2c;
  }
  if (param_3[0xb] != 0) {
    FUN_004eaf8a(&local_38,param_1);
    *(undefined4 *)*param_1 = local_38;
    *(undefined4 *)(*param_1 + 4) = uStack_34;
    *(undefined4 *)(*param_1 + 8) = uStack_30;
    *(undefined4 *)(*param_1 + 0xc) = uStack_2c;
  }
  if (param_3[1] != 0) {
    FUN_004eb074(&local_38,param_1);
    *(undefined4 *)*param_1 = local_38;
    *(undefined4 *)(*param_1 + 4) = uStack_34;
    *(undefined4 *)(*param_1 + 8) = uStack_30;
    *(undefined4 *)(*param_1 + 0xc) = uStack_2c;
  }
  if (param_3[3] != 0) {
    bVar1 = (*param_1)[0];
    (*param_1)[0xf] = (&DAT_0010c738)[(byte)(*param_1)[0xf]];
    uVar33 = (&DAT_0010c738)[(byte)(*param_1)[4]];
    (*param_1)[0xe] = (&DAT_0010c738)[(byte)(*param_1)[0xe]];
    bVar12 = (*param_1)[6];
    uVar2 = (&DAT_0010c738)[(byte)(*param_1)[3]];
    uVar4 = (&DAT_0010c738)[(byte)(*param_1)[2]];
    (*param_1)[0xd] = (&DAT_0010c738)[(byte)(*param_1)[0xd]];
    uVar9 = (&DAT_0010c738)[(byte)(*param_1)[1]];
    uVar32 = (&DAT_0010c738)[bVar1];
    uVar11 = (&DAT_0010c738)[(byte)(*param_1)[0xc]];
    (*param_1)[4] = uVar33;
    (*param_1)[0xc] = uVar11;
    (*param_1)[3] = uVar2;
    (*param_1)[2] = uVar4;
    uVar2 = (&DAT_0010c738)[(byte)(*param_1)[0xb]];
    (*param_1)[1] = uVar9;
    (*param_1)[0xb] = uVar2;
    bVar1 = (*param_1)[10];
    (*param_1)[0] = uVar32;
    (*param_1)[10] = (&DAT_0010c738)[bVar1];
    (*param_1)[9] = (&DAT_0010c738)[(byte)(*param_1)[9]];
    (*param_1)[8] = (&DAT_0010c738)[(byte)(*param_1)[8]];
    (*param_1)[7] = (&DAT_0010c738)[(byte)(*param_1)[7]];
    uVar2 = (&DAT_0010c738)[bVar12];
    (*param_1)[5] = (&DAT_0010c738)[(byte)(*param_1)[5]];
    (*param_1)[6] = uVar2;
  }
  if (param_3[4] != 0) {
    FUN_004eb2c2(&local_38,param_1,1);
    *(undefined4 *)*param_1 = local_38;
    *(undefined4 *)(*param_1 + 4) = uStack_34;
    *(undefined4 *)(*param_1 + 8) = uStack_30;
    *(undefined4 *)(*param_1 + 0xc) = uStack_2c;
  }
  uVar23 = (uint)*param_3;
  if (uVar23 != 0) {
    uVar11 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[4] + uVar23 * 4];
    uVar2 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[2] + uVar23 * 4];
    uVar4 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[3] + uVar23 * 4];
    uVar9 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[1] + uVar23 * 4];
    uVar33 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[0] + uVar23 * 4];
    (*param_1)[0xf] = (&DAT_0012c3df)[(uint)(byte)(*param_1)[0xf] + uVar23 * 4];
    uVar32 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[6] + uVar23 * 4];
    (*param_1)[4] = uVar11;
    uVar11 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[0xe] + uVar23 * 4];
    (*param_1)[6] = uVar32;
    (*param_1)[0xe] = uVar11;
    (*param_1)[3] = uVar4;
    (*param_1)[2] = uVar2;
    uVar2 = (&DAT_0012c3df)[(uint)(byte)(*param_1)[0xd] + uVar23 * 4];
    (*param_1)[1] = uVar9;
    (*param_1)[0xd] = uVar2;
    bVar1 = (*param_1)[0xc];
    (*param_1)[0] = uVar33;
    (*param_1)[0xc] = (&DAT_0012c3df)[(uint)bVar1 + uVar23 * 4];
    (*param_1)[0xb] = (&DAT_0012c3df)[(uint)(byte)(*param_1)[0xb] + uVar23 * 4];
    (*param_1)[10] = (&DAT_0012c3df)[(uint)(byte)(*param_1)[10] + uVar23 * 4];
    (*param_1)[9] = (&DAT_0012c3df)[(uint)(byte)(*param_1)[9] + uVar23 * 4];
    (*param_1)[8] = (&DAT_0012c3df)[(uint)(byte)(*param_1)[8] + uVar23 * 4];
    (*param_1)[7] = (&DAT_0012c3df)[(uint)(byte)(*param_1)[7] + uVar23 * 4];
    (*param_1)[5] = (&DAT_0012c3df)[(uint)(byte)(*param_1)[5] + uVar23 * 4];
  }
  if (param_3[5] != 0) {
    auVar51._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
    auVar51._0_8_ = 0x303030303030303;
    auVar51 = VectorSub(*(undefined1 (*) [16])(auVar51 << 0x40 | auVar51),*param_1,1);
    *(longlong *)*param_1 = auVar51._0_8_;
    *(longlong *)(*param_1 + 8) = auVar51._8_8_;
  }
  if (param_3[2] != 0) {
    FUN_004eb390(&local_38,param_1);
    *(undefined4 *)*param_1 = local_38;
    *(undefined4 *)(*param_1 + 4) = uStack_34;
    *(undefined4 *)(*param_1 + 8) = uStack_30;
    *(undefined4 *)(*param_1 + 0xc) = uStack_2c;
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004ea9a4  FUN_004ea9a4  size=648

void FUN_004ea9a4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  
  bVar1 = param_2[3];
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  bVar9 = param_2[2];
  bVar10 = param_2[6];
  bVar14 = *param_2;
  bVar11 = param_2[1];
  bVar2 = param_2[4];
  bVar7 = param_2[5];
  bVar3 = param_2[7];
  bVar13 = bVar1;
  if (bVar1 < bVar9) {
    bVar13 = bVar9;
  }
  if (bVar13 <= bVar10) {
    bVar13 = bVar10;
  }
  if (bVar13 <= bVar3) {
    bVar13 = bVar3;
  }
  param_1[3] = bVar13;
  bVar13 = bVar9;
  if (bVar9 < bVar11) {
    bVar13 = bVar11;
  }
  if (bVar13 <= bVar1) {
    bVar13 = bVar1;
  }
  if (bVar13 <= bVar7) {
    bVar13 = bVar7;
  }
  if (bVar11 < bVar14) {
    bVar11 = bVar14;
  }
  if (bVar9 < bVar11) {
    bVar9 = bVar11;
  }
  if (bVar9 <= bVar2) {
    bVar9 = bVar2;
  }
  if (bVar9 <= bVar7) {
    bVar9 = bVar7;
  }
  if (bVar9 <= bVar10) {
    bVar9 = bVar10;
  }
  bVar1 = param_2[9];
  if (bVar11 <= bVar2) {
    bVar11 = bVar2;
  }
  bVar2 = param_2[8];
  if (bVar11 <= bVar7) {
    bVar11 = bVar7;
  }
  bVar7 = param_2[10];
  *param_1 = bVar11;
  param_1[1] = bVar9;
  if (bVar13 <= bVar10) {
    bVar13 = bVar10;
  }
  if (bVar13 <= bVar3) {
    bVar13 = bVar3;
  }
  param_1[2] = bVar13;
  if (bVar11 <= bVar2) {
    bVar11 = bVar2;
  }
  if (bVar11 <= bVar1) {
    bVar11 = bVar1;
  }
  param_1[4] = bVar11;
  if (bVar9 <= bVar2) {
    bVar9 = bVar2;
  }
  if (bVar9 <= bVar1) {
    bVar9 = bVar1;
  }
  if (bVar9 <= bVar7) {
    bVar9 = bVar7;
  }
  bVar1 = param_2[3];
  bVar11 = param_2[2];
  param_1[5] = bVar9;
  bVar9 = param_2[1];
  bVar2 = param_2[0xb];
  bVar7 = param_2[6];
  bVar10 = param_2[4];
  bVar3 = param_2[10];
  bVar14 = param_2[5];
  bVar13 = param_2[7];
  bVar12 = bVar1;
  if (bVar1 < bVar11) {
    bVar12 = bVar11;
  }
  if (bVar12 <= bVar7) {
    bVar12 = bVar7;
  }
  if (bVar12 <= bVar13) {
    bVar12 = bVar13;
  }
  if (bVar12 <= bVar3) {
    bVar12 = bVar3;
  }
  if (bVar12 <= bVar2) {
    bVar12 = bVar2;
  }
  bVar4 = param_2[8];
  bVar8 = param_2[9];
  param_1[7] = bVar12;
  if (bVar10 <= bVar14) {
    bVar10 = bVar14;
  }
  bVar12 = bVar4;
  if (bVar4 < bVar10) {
    bVar12 = bVar10;
  }
  if (bVar12 <= bVar8) {
    bVar12 = bVar8;
  }
  bVar5 = param_2[0xc];
  if (bVar12 <= bVar5) {
    bVar12 = bVar5;
  }
  bVar6 = param_2[0xd];
  if (bVar12 <= bVar6) {
    bVar12 = bVar6;
  }
  param_1[8] = bVar12;
  if (bVar11 < bVar9) {
    bVar11 = bVar9;
  }
  if (bVar11 <= bVar1) {
    bVar11 = bVar1;
  }
  if (bVar11 <= bVar14) {
    bVar11 = bVar14;
  }
  if (bVar11 <= bVar7) {
    bVar11 = bVar7;
  }
  if (bVar11 <= bVar13) {
    bVar11 = bVar13;
  }
  if (bVar11 <= bVar8) {
    bVar11 = bVar8;
  }
  if (bVar11 <= bVar3) {
    bVar11 = bVar3;
  }
  if (bVar11 <= bVar2) {
    bVar11 = bVar2;
  }
  param_1[6] = bVar11;
  if (bVar10 <= bVar7) {
    bVar10 = bVar7;
  }
  if (bVar10 <= bVar4) {
    bVar10 = bVar4;
  }
  if (bVar10 <= bVar8) {
    bVar10 = bVar8;
  }
  if (bVar10 <= bVar3) {
    bVar10 = bVar3;
  }
  if (bVar10 <= bVar5) {
    bVar10 = bVar5;
  }
  if (bVar10 <= bVar6) {
    bVar10 = bVar6;
  }
  if (bVar10 <= param_2[0xe]) {
    bVar10 = param_2[0xe];
  }
  param_1[9] = bVar10;
  bVar1 = param_2[0xb];
  bVar9 = param_2[10];
  bVar11 = param_2[0xe];
  bVar2 = param_2[0xf];
  bVar7 = bVar1;
  if (bVar1 < bVar9) {
    bVar7 = bVar9;
  }
  if (bVar7 <= bVar11) {
    bVar7 = bVar11;
  }
  if (bVar7 <= bVar2) {
    bVar7 = bVar2;
  }
  bVar10 = param_2[8];
  bVar3 = param_2[0xc];
  param_1[0xf] = bVar7;
  bVar7 = param_2[9];
  bVar13 = param_2[5];
  bVar14 = param_2[6];
  bVar12 = param_2[7];
  bVar8 = bVar7;
  if (bVar7 < bVar10) {
    bVar8 = bVar10;
  }
  if (bVar8 <= bVar3) {
    bVar8 = bVar3;
  }
  bVar4 = param_2[0xd];
  if (bVar8 <= bVar4) {
    bVar8 = bVar4;
  }
  param_1[0xc] = bVar8;
  bVar8 = bVar9;
  if (bVar9 < bVar7) {
    bVar8 = bVar7;
  }
  if (bVar8 <= bVar1) {
    bVar8 = bVar1;
  }
  if (bVar8 <= bVar4) {
    bVar8 = bVar4;
  }
  if (bVar8 <= bVar11) {
    bVar8 = bVar11;
  }
  if (bVar8 <= bVar2) {
    bVar8 = bVar2;
  }
  param_1[0xe] = bVar8;
  bVar8 = bVar12;
  if (bVar12 < bVar14) {
    bVar8 = bVar14;
  }
  if (bVar8 <= bVar9) {
    bVar8 = bVar9;
  }
  if (bVar8 <= bVar1) {
    bVar8 = bVar1;
  }
  if (bVar8 <= bVar11) {
    bVar8 = bVar11;
  }
  if (bVar8 <= bVar2) {
    bVar8 = bVar2;
  }
  param_1[0xb] = bVar8;
  if (bVar10 <= bVar7) {
    bVar10 = bVar7;
  }
  if (bVar10 <= bVar9) {
    bVar10 = bVar9;
  }
  if (bVar10 <= bVar3) {
    bVar10 = bVar3;
  }
  if (bVar10 <= bVar4) {
    bVar10 = bVar4;
  }
  if (bVar10 <= bVar11) {
    bVar10 = bVar11;
  }
  param_1[0xd] = bVar10;
  if (bVar14 < bVar13) {
    bVar14 = bVar13;
  }
  if (bVar14 <= bVar12) {
    bVar14 = bVar12;
  }
  if (bVar14 <= bVar7) {
    bVar14 = bVar7;
  }
  if (bVar14 <= bVar9) {
    bVar14 = bVar9;
  }
  if (bVar14 <= bVar1) {
    bVar14 = bVar1;
  }
  if (bVar14 <= bVar4) {
    bVar14 = bVar4;
  }
  if (bVar14 <= bVar11) {
    bVar14 = bVar11;
  }
  if (bVar14 <= bVar2) {
    bVar14 = bVar2;
  }
  param_1[10] = bVar14;
  return;
}


// ==== 004eac2c  FUN_004eac2c  size=862

void FUN_004eac2c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  
  bVar14 = param_2[9];
  bVar11 = param_2[8];
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  bVar5 = param_2[2];
  bVar1 = param_2[2];
  bVar2 = param_2[4];
  bVar3 = param_2[3];
  bVar6 = param_2[6];
  bVar13 = *param_2;
  bVar15 = param_2[1];
  bVar4 = param_2[5];
  bVar7 = param_2[4];
  bVar8 = param_2[7];
  bVar10 = *param_2;
  bVar12 = param_2[1];
  bVar9 = 99;
  if (bVar5 < 99) {
    bVar9 = bVar5;
  }
  if (bVar3 <= bVar9) {
    bVar9 = bVar3;
  }
  if (bVar6 <= bVar9) {
    bVar9 = bVar6;
  }
  if (bVar8 <= bVar9) {
    bVar9 = bVar8;
  }
  param_1[3] = bVar9;
  if (0x62 < bVar13) {
    bVar13 = 99;
  }
  if (bVar15 <= bVar13) {
    bVar13 = bVar15;
  }
  bVar9 = bVar5;
  if (bVar13 < bVar5) {
    bVar9 = bVar13;
  }
  if (bVar7 <= bVar9) {
    bVar9 = bVar7;
  }
  if (bVar4 <= bVar9) {
    bVar9 = bVar4;
  }
  if (bVar6 <= bVar9) {
    bVar9 = bVar6;
  }
  param_1[1] = bVar9;
  if (0x62 < bVar15) {
    bVar15 = 99;
  }
  if (bVar5 <= bVar15) {
    bVar15 = bVar5;
  }
  bVar5 = param_2[10];
  if (bVar3 <= bVar15) {
    bVar15 = bVar3;
  }
  if (bVar4 <= bVar15) {
    bVar15 = bVar4;
  }
  bVar3 = param_2[9];
  if (bVar6 <= bVar15) {
    bVar15 = bVar6;
  }
  bVar6 = param_2[8];
  if (bVar7 <= bVar13) {
    bVar13 = bVar7;
  }
  bVar7 = param_2[6];
  if (bVar4 <= bVar13) {
    bVar13 = bVar4;
  }
  bVar4 = param_2[5];
  *param_1 = bVar13;
  if (bVar8 <= bVar15) {
    bVar15 = bVar8;
  }
  param_1[2] = bVar15;
  if (bVar11 <= bVar13) {
    bVar13 = bVar11;
  }
  if (bVar14 <= bVar13) {
    bVar13 = bVar14;
  }
  param_1[4] = bVar13;
  if (0x62 < bVar10) {
    bVar10 = 99;
  }
  if (bVar12 <= bVar10) {
    bVar10 = bVar12;
  }
  if (bVar1 <= bVar10) {
    bVar10 = bVar1;
  }
  if (bVar2 <= bVar10) {
    bVar10 = bVar2;
  }
  if (bVar4 <= bVar10) {
    bVar10 = bVar4;
  }
  bVar11 = param_2[2];
  bVar1 = param_2[3];
  bVar14 = param_2[4];
  bVar2 = param_2[5];
  if (bVar7 <= bVar10) {
    bVar10 = bVar7;
  }
  bVar13 = param_2[0xb];
  bVar15 = param_2[10];
  if (bVar6 <= bVar10) {
    bVar10 = bVar6;
  }
  bVar4 = param_2[7];
  if (bVar3 <= bVar10) {
    bVar10 = bVar3;
  }
  bVar3 = param_2[6];
  if (bVar5 <= bVar10) {
    bVar10 = bVar5;
  }
  param_1[5] = bVar10;
  bVar10 = 99;
  if (bVar11 < 99) {
    bVar10 = bVar11;
  }
  if (bVar1 <= bVar10) {
    bVar10 = bVar1;
  }
  if (bVar3 <= bVar10) {
    bVar10 = bVar3;
  }
  if (bVar4 <= bVar10) {
    bVar10 = bVar4;
  }
  if (bVar15 <= bVar10) {
    bVar10 = bVar15;
  }
  if (bVar13 <= bVar10) {
    bVar10 = bVar13;
  }
  param_1[7] = bVar10;
  bVar10 = 99;
  if (bVar14 < 99) {
    bVar10 = bVar14;
  }
  if (bVar2 <= bVar10) {
    bVar10 = bVar2;
  }
  bVar5 = param_2[8];
  if (bVar5 <= bVar10) {
    bVar10 = bVar5;
  }
  bVar6 = param_2[9];
  if (bVar6 <= bVar10) {
    bVar10 = bVar6;
  }
  bVar7 = param_2[0xc];
  if (bVar7 <= bVar10) {
    bVar10 = bVar7;
  }
  bVar8 = param_2[0xd];
  if (bVar8 <= bVar10) {
    bVar10 = bVar8;
  }
  param_1[8] = bVar10;
  if (0x62 < bVar12) {
    bVar12 = 99;
  }
  if (bVar11 <= bVar12) {
    bVar12 = bVar11;
  }
  if (bVar1 <= bVar12) {
    bVar12 = bVar1;
  }
  if (bVar2 <= bVar12) {
    bVar12 = bVar2;
  }
  if (bVar3 <= bVar12) {
    bVar12 = bVar3;
  }
  if (bVar4 <= bVar12) {
    bVar12 = bVar4;
  }
  if (bVar6 <= bVar12) {
    bVar12 = bVar6;
  }
  if (bVar15 <= bVar12) {
    bVar12 = bVar15;
  }
  if (bVar13 <= bVar12) {
    bVar12 = bVar13;
  }
  param_1[6] = bVar12;
  if (0x62 < bVar14) {
    bVar14 = 99;
  }
  if (bVar2 <= bVar14) {
    bVar14 = bVar2;
  }
  if (bVar3 <= bVar14) {
    bVar14 = bVar3;
  }
  if (bVar5 <= bVar14) {
    bVar14 = bVar5;
  }
  if (bVar6 <= bVar14) {
    bVar14 = bVar6;
  }
  if (bVar15 <= bVar14) {
    bVar14 = bVar15;
  }
  if (bVar7 <= bVar14) {
    bVar14 = bVar7;
  }
  if (bVar8 <= bVar14) {
    bVar14 = bVar8;
  }
  if (param_2[0xe] <= bVar14) {
    bVar14 = param_2[0xe];
  }
  bVar11 = param_2[5];
  param_1[9] = bVar14;
  if (0x62 < bVar11) {
    bVar11 = 99;
  }
  if (param_2[6] <= bVar11) {
    bVar11 = param_2[6];
  }
  if (param_2[7] <= bVar11) {
    bVar11 = param_2[7];
  }
  if (param_2[9] <= bVar11) {
    bVar11 = param_2[9];
  }
  if (param_2[10] <= bVar11) {
    bVar11 = param_2[10];
  }
  if (param_2[0xb] <= bVar11) {
    bVar11 = param_2[0xb];
  }
  if (param_2[0xd] <= bVar11) {
    bVar11 = param_2[0xd];
  }
  if (param_2[0xe] <= bVar11) {
    bVar11 = param_2[0xe];
  }
  if (param_2[0xf] <= bVar11) {
    bVar11 = param_2[0xf];
  }
  param_1[10] = bVar11;
  bVar14 = param_2[6];
  if (0x62 < bVar14) {
    bVar14 = 99;
  }
  if (param_2[7] <= bVar14) {
    bVar14 = param_2[7];
  }
  if (param_2[10] <= bVar14) {
    bVar14 = param_2[10];
  }
  if (param_2[0xb] <= bVar14) {
    bVar14 = param_2[0xb];
  }
  if (param_2[0xe] <= bVar14) {
    bVar14 = param_2[0xe];
  }
  if (param_2[0xf] <= bVar14) {
    bVar14 = param_2[0xf];
  }
  param_1[0xb] = bVar14;
  bVar14 = param_2[8];
  if (0x62 < bVar14) {
    bVar14 = 99;
  }
  if (param_2[9] <= bVar14) {
    bVar14 = param_2[9];
  }
  if (param_2[0xc] <= bVar14) {
    bVar14 = param_2[0xc];
  }
  if (param_2[0xd] <= bVar14) {
    bVar14 = param_2[0xd];
  }
  param_1[0xc] = bVar14;
  bVar14 = param_2[8];
  if (0x62 < bVar14) {
    bVar14 = 99;
  }
  if (param_2[9] <= bVar14) {
    bVar14 = param_2[9];
  }
  if (param_2[10] <= bVar14) {
    bVar14 = param_2[10];
  }
  if (param_2[0xc] <= bVar14) {
    bVar14 = param_2[0xc];
  }
  if (param_2[0xd] <= bVar14) {
    bVar14 = param_2[0xd];
  }
  if (param_2[0xe] <= bVar14) {
    bVar14 = param_2[0xe];
  }
  param_1[0xd] = bVar14;
  bVar14 = param_2[9];
  if (0x62 < bVar14) {
    bVar14 = 99;
  }
  if (param_2[10] <= bVar14) {
    bVar14 = param_2[10];
  }
  if (param_2[0xb] <= bVar14) {
    bVar14 = param_2[0xb];
  }
  if (param_2[0xd] <= bVar14) {
    bVar14 = param_2[0xd];
  }
  if (param_2[0xe] <= bVar14) {
    bVar14 = param_2[0xe];
  }
  if (param_2[0xf] <= bVar14) {
    bVar14 = param_2[0xf];
  }
  param_1[0xe] = bVar14;
  bVar14 = 99;
  if (param_2[10] < 99) {
    bVar14 = param_2[10];
  }
  if (param_2[0xb] <= bVar14) {
    bVar14 = param_2[0xb];
  }
  if (param_2[0xe] <= bVar14) {
    bVar14 = param_2[0xe];
  }
  if (param_2[0xf] <= bVar14) {
    bVar14 = param_2[0xf];
  }
  param_1[0xf] = bVar14;
  return;
}


// ==== 004eaf8a  FUN_004eaf8a  size=234

void FUN_004eaf8a(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = (undefined1 *)((int)param_1 + 1);
  pbVar12 = param_2;
  uVar10 = 1;
  do {
    uVar13 = uVar10 - 1;
    if (uVar13 < 2) {
      uVar13 = 1;
    }
    bVar1 = *pbVar12;
    bVar2 = param_2[uVar13 * 4 + -3];
    bVar3 = param_2[uVar13 * 4 + -2];
    uVar16 = uVar10 + 1;
    bVar4 = param_2[uVar13 * 4 + -1];
    uVar14 = (uint)pbVar12[1];
    uVar15 = (uint)pbVar12[2];
    bVar5 = pbVar12[3];
    if (2 < uVar10) {
      uVar10 = 3;
    }
    iVar11 = uVar10 * 4;
    uVar10 = (((uint)bVar1 * 7 - (uint)param_2[uVar13 * 4 + -4]) - uVar14) -
             (uint)param_2[uVar10 * 4];
    iVar6 = (int)(uVar10 + ((uVar10 & 0x7fffffff) >> 0x1d)) >> 2;
    uVar7 = UnsignedSaturate(iVar6,2);
    UnsignedDoesSaturate(iVar6,2);
    puVar9[-1] = (char)uVar7;
    uVar10 = ((uVar14 * 8 - ((uint)bVar1 + (uint)bVar2)) - uVar15) - (uint)param_2[iVar11 + 1];
    iVar6 = (int)(uVar10 + ((uVar10 & 0x7fffffff) >> 0x1d)) >> 2;
    uVar7 = UnsignedSaturate(iVar6,2);
    UnsignedDoesSaturate(iVar6,2);
    *puVar9 = (char)uVar7;
    uVar13 = ((uVar15 * 8 - (uVar14 + bVar3)) - (uint)bVar5) - (uint)param_2[iVar11 + 2];
    uVar10 = ((uint)bVar5 * 7 - (uVar15 + bVar4)) - (uint)param_2[iVar11 + 3];
    iVar6 = (int)(uVar13 + ((uVar13 & 0x7fffffff) >> 0x1d)) >> 2;
    uVar7 = UnsignedSaturate(iVar6,2);
    UnsignedDoesSaturate(iVar6,2);
    iVar6 = (int)(uVar10 + ((uVar10 & 0x7fffffff) >> 0x1d)) >> 2;
    uVar8 = UnsignedSaturate(iVar6,2);
    UnsignedDoesSaturate(iVar6,2);
    puVar9[1] = (char)uVar7;
    puVar9[2] = (char)uVar8;
    puVar9 = puVar9 + 4;
    pbVar12 = pbVar12 + 4;
    uVar10 = uVar16;
  } while (uVar16 != 5);
  return;
}


// ==== 004eb074  FUN_004eb074  size=590

void FUN_004eb074(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  
  bVar1 = param_2[1];
  bVar2 = *param_2;
  bVar3 = param_2[2];
  bVar4 = param_2[3];
  bVar5 = param_2[4];
  bVar6 = param_2[5];
  bVar7 = param_2[6];
  bVar8 = param_2[7];
  bVar9 = param_2[8];
  bVar10 = param_2[9];
  bVar11 = param_2[10];
  bVar12 = param_2[0xb];
  bVar13 = param_2[0xc];
  bVar15 = param_2[0xd];
  bVar16 = param_2[0xe];
  bVar14 = param_2[0xf];
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar19 = (uint)bVar2 | (uint)bVar1 << 2 | (uint)bVar3 << 4 | (uint)bVar4 << 6 | (uint)bVar5 << 8 |
           (uint)bVar6 << 10 | (uint)bVar7 << 0xc | (uint)bVar8 << 0xe | (uint)bVar9 << 0x10 |
           (uint)bVar10 << 0x12 | (uint)bVar11 << 0x14 | (uint)bVar12 << 0x16 | (uint)bVar13 << 0x18
           | (uint)bVar15 << 0x1a | (uint)bVar16 << 0x1c | (uint)bVar14 << 0x1e;
  iVar18 = 0;
  do {
    if (uVar19 == 0) {
      uVar19 = 1;
    }
    uVar21 = (uVar19 & 0xffff) * 0x9069 + (uVar19 >> 0x10);
    uVar19 = uVar21;
    if (uVar21 == 0) {
      uVar19 = 1;
    }
    uVar19 = (uVar19 & 0xffff) * 0x9069 + (uVar19 >> 0x10);
    uVar21 = ((uVar19 & 0xffff ^ uVar19 >> 0x10) * 3 >> 0xf) +
             ((uVar21 & 0xffff ^ uVar21 >> 0x10) * 3 >> 0xf);
    if (uVar21 == 0) {
      iVar22 = -2;
    }
    else if (uVar21 == 10) {
      iVar22 = 2;
    }
    else if (uVar21 < 3) {
      iVar22 = -1;
    }
    else {
      iVar22 = 0;
      if (7 < uVar21) {
        iVar22 = 1;
      }
    }
    if (uVar19 == 0) {
      uVar19 = 1;
    }
    uVar17 = UnsignedSaturate((uint)param_2[iVar18] + iVar22,2);
    UnsignedDoesSaturate((uint)param_2[iVar18] + iVar22,2);
    uVar21 = (uVar19 & 0xffff) * 0x9069 + (uVar19 >> 0x10);
    uVar19 = uVar21;
    if (uVar21 == 0) {
      uVar19 = 1;
    }
    bVar1 = param_2[iVar18 + 1];
    *(char *)((int)param_1 + iVar18) = (char)uVar17;
    uVar20 = (uVar19 & 0xffff) * 0x9069 + (uVar19 >> 0x10);
    uVar19 = ((uVar20 & 0xffff ^ uVar20 >> 0x10) * 3 >> 0xf) +
             ((uVar21 & 0xffff ^ uVar21 >> 0x10) * 3 >> 0xf);
    if (uVar19 == 10) {
      iVar22 = 2;
    }
    else if (uVar19 == 0) {
      iVar22 = -2;
    }
    else if (uVar19 < 3) {
      iVar22 = -1;
    }
    else {
      iVar22 = 0;
      if (7 < uVar19) {
        iVar22 = 1;
      }
    }
    if (uVar20 == 0) {
      uVar20 = 1;
    }
    uVar17 = UnsignedSaturate(iVar22 + (uint)bVar1,2);
    UnsignedDoesSaturate(iVar22 + (uint)bVar1,2);
    uVar21 = (uVar20 & 0xffff) * 0x9069 + (uVar20 >> 0x10);
    uVar19 = uVar21;
    if (uVar21 == 0) {
      uVar19 = 1;
    }
    *(char *)((int)param_1 + iVar18 + 1) = (char)uVar17;
    uVar19 = (uVar19 & 0xffff) * 0x9069 + (uVar19 >> 0x10);
    uVar21 = ((uVar19 & 0xffff ^ uVar19 >> 0x10) * 3 >> 0xf) +
             ((uVar21 & 0xffff ^ uVar21 >> 0x10) * 3 >> 0xf);
    if (uVar21 == 10) {
      iVar22 = 2;
    }
    else if (uVar21 == 0) {
      iVar22 = -2;
    }
    else if (uVar21 < 3) {
      iVar22 = -1;
    }
    else {
      iVar22 = 0;
      if (7 < uVar21) {
        iVar22 = 1;
      }
    }
    if (uVar19 == 0) {
      uVar19 = 1;
    }
    uVar21 = (uVar19 & 0xffff) * 0x9069 + (uVar19 >> 0x10);
    uVar19 = uVar21;
    if (uVar21 == 0) {
      uVar19 = 1;
    }
    uVar17 = UnsignedSaturate(iVar22 + (uint)param_2[iVar18 + 2],2);
    UnsignedDoesSaturate(iVar22 + (uint)param_2[iVar18 + 2],2);
    *(char *)((int)param_1 + iVar18 + 2) = (char)uVar17;
    uVar19 = (uVar19 & 0xffff) * 0x9069 + (uVar19 >> 0x10);
    uVar21 = ((uVar19 & 0xffff ^ uVar19 >> 0x10) * 3 >> 0xf) +
             ((uVar21 & 0xffff ^ uVar21 >> 0x10) * 3 >> 0xf);
    if (uVar21 == 10) {
      uVar21 = 2;
    }
    else if (uVar21 == 0) {
      uVar21 = 0xfffffffe;
    }
    else if (uVar21 < 3) {
      uVar21 = 0xffffffff;
    }
    else {
      uVar21 = (uint)(7 < uVar21);
    }
    iVar22 = iVar18 + 4;
    uVar17 = UnsignedSaturate(uVar21 + param_2[iVar18 + 3],2);
    UnsignedDoesSaturate(uVar21 + param_2[iVar18 + 3],2);
    *(char *)((int)param_1 + iVar18 + 3) = (char)uVar17;
    iVar18 = iVar22;
  } while (iVar22 != 0x10);
  return;
}


// ==== 004eb2c2  FUN_004eb2c2  size=204

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004eb2c2(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 in_q8 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 in_q9 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  auVar6._8_8_ = CONCAT44(param_3,param_3);
  auVar6._0_8_ = CONCAT44(param_3,param_3);
  auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar7._0_8_ = 0x300000003;
  auVar7 = *(undefined1 (*) [16])(auVar7 << 0x40 | auVar7);
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar1 = *param_2;
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar1 = param_2[3];
  auVar9 = VectorCopyLong(in_q8._0_8_,1,1);
  auVar3 = VectorCopyLong(in_q8._8_8_,1,1);
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar1 = param_2[1];
  auVar9 = VectorCopyLong(auVar9._0_8_,2,1);
  auVar3 = VectorCopyLong(auVar3._0_8_,2,1);
  auVar11 = VectorCopyLong(in_q9._0_8_,1,1);
  auVar9 = VectorAdd(auVar6,auVar9,4);
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar1 = param_2[2];
  auVar3 = VectorAdd(auVar6,auVar3,4);
  auVar10 = VectorMin(auVar9,auVar7,4,0);
  auVar11 = VectorCopyLong(auVar11._0_8_,2,1);
  auVar9 = VectorCopyLong(in_q9._8_8_,1,1);
  auVar3 = VectorMin(auVar3,auVar7,4,0);
  auVar11 = VectorAdd(auVar6,auVar11,4);
  auVar10 = VectorMax(auVar10,(undefined1  [16])0x0,4,0);
  auVar9 = VectorCopyLong(auVar9._0_8_,2,1);
  auVar11 = VectorMin(auVar11,auVar7,4,0);
  auVar3 = VectorMax(auVar3,(undefined1  [16])0x0,4,0);
  auVar6 = VectorAdd(auVar6,auVar9,4);
  auVar9 = VectorMax(auVar11,(undefined1  [16])0x0,4,0);
  auVar7 = VectorMin(auVar6,auVar7,4,0);
  VectorCopyNarrow(auVar10,4);
  VectorCopyNarrow(auVar3,4);
  auVar7 = VectorMax(auVar7,(undefined1  [16])0x0,4,0);
  uVar8 = VectorUnzip(auVar3._8_8_,1);
  VectorCopyNarrow(auVar9,4);
  uVar4 = auVar7._8_8_;
  VectorCopyNarrow(auVar7,4);
  uVar5 = VectorUnzip(uVar4,1);
  uVar2 = VectorUnzip(uVar4,1);
  uVar4 = VectorUnzip(uVar4,1);
  *param_1 = (int)uVar8;
  param_1[1] = (int)uVar4;
  param_1[2] = (int)uVar5;
  param_1[3] = (int)uVar2;
  return;
}


// ==== 004eb390  FUN_004eb390  size=328

void FUN_004eb390(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  __less a_Stack_34 [4];
  uchar local_30 [8];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar6 = 0;
  do {
    uVar1 = uVar6 + 1;
    iVar5 = uVar6 * 4;
    iVar4 = uVar1 * 4;
    iVar2 = (uVar6 - 1) * 4;
    uVar7 = 0;
    do {
      if (uVar6 - 1 < 4) {
        uVar8 = uVar7 - 1;
        if (uVar8 < 4) {
          local_30[0] = *(uchar *)(param_2 + uVar8 + iVar2);
        }
        uVar9 = (uint)(uVar8 < 4);
        iVar3 = iVar2 + uVar7;
        uVar8 = uVar9 + 1;
        local_30[uVar9] = *(uchar *)(param_2 + iVar3);
        if (uVar7 < 3) {
          local_30[uVar8] = *(uchar *)(iVar3 + param_2 + 1);
          uVar8 = uVar9 + 2;
        }
      }
      else {
        uVar8 = 0;
      }
      if (uVar7 - 1 < 4) {
        local_30[uVar8] = *(uchar *)(param_2 + (uVar7 - 1) + iVar5);
        uVar8 = uVar8 + 1;
      }
      if (uVar7 < 3) {
        local_30[uVar8] = *(uchar *)(uVar7 + iVar5 + param_2 + 1);
        uVar8 = uVar8 + 1;
      }
      if (uVar6 < 3) {
        uVar9 = uVar8;
        if (uVar7 - 1 < 4) {
          local_30[uVar8] = *(uchar *)(param_2 + (uVar7 - 1) + iVar4);
          uVar9 = uVar8 + 1;
        }
        local_30[uVar9] = *(uchar *)(param_2 + uVar7 + iVar4);
        uVar8 = uVar9 + 1;
        if (uVar7 < 3) {
          local_30[uVar8] = *(uchar *)(param_2 + uVar7 + 1 + iVar4);
          uVar8 = uVar9 + 2;
        }
      }
      uVar9 = uVar7 + 1;
      std::__ndk1::__sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                (local_30,local_30 + uVar8,a_Stack_34);
      *(uchar *)((int)param_1 + uVar7 + iVar5) = local_30[uVar8 >> 1];
      uVar7 = uVar9;
    } while (uVar9 != 4);
    uVar6 = uVar1;
  } while (uVar1 != 4);
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004eb4dc  FUN_004eb4dc  size=306

void FUN_004eb4dc(int param_1,byte *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  bVar1 = param_2[2];
  bVar2 = param_2[3];
  bVar3 = param_2[4];
  uVar10 = -1 << (param_4 & 0xff);
  bVar4 = (&DAT_0015cef4)
          [(short)(ushort)(bVar3 >> (param_4 & 0xff)) * 0x51 +
           (short)(ushort)(bVar2 >> (param_4 & 0xff)) * 0x1b +
           (uint)(bVar1 >> (param_4 & 0xff)) * 9 +
           (uint)(param_2[1] >> (param_4 & 0xff)) * 3 + (uint)(*param_2 >> (param_4 & 0xff))];
  uVar9 = (uint)bVar4;
  uVar8 = param_4 * 2 + 2;
  if (uVar8 != 0) {
    uVar6 = *param_3;
    uVar7 = (~uVar10 & (uint)param_2[1]) << (param_4 + 2 & 0xff) |
            (uint)*param_2 & ~uVar10 | (uVar9 & 3) << (param_4 & 0xff);
    do {
      *(byte *)(param_1 + ((int)uVar6 >> 3)) =
           (byte)(uVar7 << (uVar6 & 7)) | *(byte *)(param_1 + ((int)uVar6 >> 3));
      uVar5 = 8 - (uVar6 & 7);
      if ((int)uVar8 <= (int)uVar5) {
        uVar5 = uVar8;
      }
      uVar8 = uVar8 - uVar5;
      uVar6 = *param_3 + uVar5;
      uVar7 = uVar7 >> (uVar5 & 0xff);
      *param_3 = uVar6;
    } while (uVar8 != 0);
  }
  uVar8 = param_4 * 3 + 6;
  if (uVar8 != 0) {
    uVar6 = *param_3;
    uVar9 = (uint)(bVar4 >> 7) << (param_4 * 3 + 5 & 0xff) | (uVar9 & 0xf) >> 2 |
            ((uVar9 & 0x1f) >> 4) << (param_4 + 2 & 0xff) |
            ((uVar9 & 0x7f) >> 5) << (param_4 * 2 + 3 & 0xff) | ((uint)bVar1 & ~uVar10) << 2 |
            ((uint)bVar2 & ~uVar10) << (param_4 + 3 & 0xff) |
            ((uint)bVar3 & ~uVar10) << (param_4 * 2 + 5 & 0xff);
    do {
      *(byte *)(param_1 + ((int)uVar6 >> 3)) =
           *(byte *)(param_1 + ((int)uVar6 >> 3)) | (byte)(uVar9 << (uVar6 & 7));
      uVar10 = 8 - (uVar6 & 7);
      if ((int)uVar8 <= (int)uVar10) {
        uVar10 = uVar8;
      }
      uVar8 = uVar8 - uVar10;
      uVar6 = *param_3 + uVar10;
      uVar9 = uVar9 >> (uVar10 & 0xff);
      *param_3 = uVar6;
    } while (uVar8 != 0);
  }
  return;
}


// ==== 004eb614  FUN_004eb614  size=638

/* WARNING: Type propagation algorithm not settling */

void FUN_004eb614(byte *param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 uVar15;
  char cVar16;
  uint uVar17;
  
  bVar2 = *param_1;
  if ((int)((uint)param_1[3] << 0x1e) < 0) {
    uVar17 = (uint)(param_1[2] >> 3);
    uVar9 = (uint)(param_1[1] >> 3);
    if (param_3 == 0) {
      uVar9 = ((uint)(bVar2 >> 5) | (uint)(bVar2 >> 3) << 3 | uVar9 << 0xb) +
              (uVar9 & 0x3fffffc) * 0x40 | uVar17 << 0x13 | (uVar17 & 0x1c) << 0xe;
      uVar6 = uVar9 >> 0x10;
      uVar17 = uVar9 >> 8;
    }
    else {
      uVar13 = param_1[1] & 7;
      uVar14 = param_1[2] & 7;
      uVar6 = bVar2 & 7;
      if (0x1f < (uVar14 | uVar13 << 3)) {
        uVar13 = uVar13 | 0xfffffff8;
      }
      if (3 < uVar6) {
        uVar6 = uVar6 | 0xfffffff8;
      }
      iVar12 = uVar6 + (bVar2 >> 3);
      if (3 < uVar14) {
        uVar14 = uVar14 | 0xfffffff8;
      }
      uVar6 = UnsignedSaturate(uVar17 + uVar14,5);
      UnsignedDoesSaturate(uVar17 + uVar14,5);
      iVar3 = UnsignedSaturate(uVar9 + uVar13,5);
      UnsignedDoesSaturate(uVar9 + uVar13,5);
      iVar4 = UnsignedSaturate(iVar12,5);
      UnsignedDoesSaturate(iVar12,5);
      uVar9 = iVar4 << 3 | iVar4 >> 2;
      uVar17 = iVar3 << 3 | iVar3 >> 2;
      uVar6 = uVar6 << 3 | uVar6 >> 2;
    }
  }
  else {
    if (param_3 == 0) {
      uVar9 = (uint)(bVar2 >> 4);
      uVar17 = (uint)(param_1[1] >> 4);
      uVar6 = (uint)(param_1[2] >> 4);
    }
    else {
      uVar9 = bVar2 & 0xf;
      uVar17 = param_1[1] & 0xf;
      uVar6 = param_1[2] & 0xf;
    }
    uVar9 = uVar9 | uVar9 << 4;
    uVar17 = uVar17 << 4 | uVar17;
    uVar6 = (uVar6 << 0x14 | uVar6 << 0x10) >> 0x10;
  }
  iVar12 = 2;
  if (param_3 == 0) {
    iVar12 = 5;
  }
  uVar13 = param_1[3] >> iVar12 & 7;
  iVar12 = (&DAT_0010e28c)[uVar13 * 4];
  uVar14 = iVar12 + (uVar9 & 0xff);
  if (0xff < uVar14) {
    uVar11 = uVar14;
    if (0x7fffffff < uVar14) {
      uVar11 = 0;
    }
    bVar1 = -1 < (int)uVar14;
    uVar14 = uVar11;
    if (bVar1) {
      uVar14 = 0xff;
    }
  }
  uVar5 = iVar12 + (uVar17 & 0xff);
  if ((uint)uVar5 < 0x100) {
    uVar15 = (undefined1)uVar5;
  }
  else {
    uVar11 = uVar5;
    if (0x7fffffff < (uint)uVar5) {
      uVar11 = 0;
    }
    uVar15 = (undefined1)uVar11;
    if (-1 < (int)uVar5) {
      uVar15 = 0xff;
    }
  }
  uVar11 = iVar12 + (uVar6 & 0xff);
  uVar10 = uVar11;
  if (0xff < uVar11) {
    if (0x7fffffff < uVar11) {
      uVar10 = 0;
    }
    if (-1 < (int)uVar11) {
      uVar10 = 0xff;
    }
  }
  uVar9 = uVar9 & 0xff;
  uVar8 = uVar17 & 0xff;
  param_2[3] = 0xff;
  param_2[2] = (char)uVar10;
  iVar12 = (&DAT_0010e290)[uVar13 * 4];
  param_2[1] = uVar15;
  uVar11 = iVar12 + uVar9;
  *param_2 = (char)uVar14;
  cVar7 = (char)uVar17;
  if (0xff < uVar11) {
    uVar17 = uVar11;
    if (0x7fffffff < uVar11) {
      uVar17 = 0;
    }
    bVar1 = -1 < (int)uVar11;
    uVar11 = uVar17;
    if (bVar1) {
      uVar11 = 0xff;
    }
  }
  if (iVar12 + uVar8 < 0x100) {
    cVar16 = (char)iVar12 + cVar7;
  }
  else {
    uVar14 = iVar12 + uVar8;
    uVar17 = uVar14;
    if (0x7fffffff < uVar14) {
      uVar17 = 0;
    }
    cVar16 = (char)uVar17;
    if (-1 < (int)uVar14) {
      cVar16 = -1;
    }
  }
  uVar17 = iVar12 + (uVar6 & 0xff);
  uVar14 = uVar17;
  if (0xff < uVar17) {
    if (0x7fffffff < uVar17) {
      uVar14 = 0;
    }
    if (-1 < (int)uVar17) {
      uVar14 = 0xff;
    }
  }
  uVar6 = uVar6 & 0xff;
  param_2[6] = (char)uVar14;
  param_2[7] = 0xff;
  iVar12 = (&DAT_0010e294)[uVar13 * 4];
  param_2[5] = cVar16;
  uVar17 = iVar12 + uVar9;
  param_2[4] = (char)uVar11;
  if (0xff < uVar17) {
    uVar14 = uVar17;
    if (0x7fffffff < uVar17) {
      uVar14 = 0;
    }
    bVar1 = -1 < (int)uVar17;
    uVar17 = uVar14;
    if (bVar1) {
      uVar17 = 0xff;
    }
  }
  if (iVar12 + uVar8 < 0x100) {
    cVar16 = (char)iVar12 + cVar7;
  }
  else {
    uVar11 = iVar12 + uVar8;
    uVar14 = uVar11;
    if (0x7fffffff < uVar11) {
      uVar14 = 0;
    }
    cVar16 = (char)uVar14;
    if (-1 < (int)uVar11) {
      cVar16 = -1;
    }
  }
  uVar15 = (undefined1)(iVar12 + uVar6);
  if (0xff < iVar12 + uVar6) {
    uVar11 = iVar12 + uVar6;
    uVar14 = uVar11;
    if (0x7fffffff < uVar11) {
      uVar14 = 0;
    }
    uVar15 = (undefined1)uVar14;
    if (-1 < (int)uVar11) {
      uVar15 = 0xff;
    }
  }
  param_2[10] = uVar15;
  iVar12 = (&DAT_0010e298)[uVar13 * 4];
  param_2[0xb] = 0xff;
  uVar9 = iVar12 + uVar9;
  param_2[9] = cVar16;
  param_2[8] = (char)uVar17;
  if (0xff < uVar9) {
    uVar17 = uVar9;
    if (0x7fffffff < uVar9) {
      uVar17 = 0;
    }
    bVar1 = -1 < (int)uVar9;
    uVar9 = uVar17;
    if (bVar1) {
      uVar9 = 0xff;
    }
  }
  if (uVar8 + iVar12 < 0x100) {
    cVar7 = cVar7 + (char)iVar12;
  }
  else {
    uVar8 = uVar8 + iVar12;
    uVar17 = uVar8;
    if (0x7fffffff < uVar8) {
      uVar17 = 0;
    }
    cVar7 = (char)uVar17;
    if (-1 < (int)uVar8) {
      cVar7 = -1;
    }
  }
  uVar15 = (undefined1)(uVar6 + iVar12);
  if (0xff < uVar6 + iVar12) {
    uVar6 = uVar6 + iVar12;
    uVar17 = uVar6;
    if (0x7fffffff < uVar6) {
      uVar17 = 0;
    }
    uVar15 = (undefined1)uVar17;
    if (-1 < (int)uVar6) {
      uVar15 = 0xff;
    }
  }
  param_2[0xe] = uVar15;
  param_2[0xf] = 0xff;
  param_2[0xd] = cVar7;
  param_2[0xc] = (char)uVar9;
  return;
}


// ==== 004eb898  FUN_004eb898  size=192

void FUN_004eb898(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *__src;
  size_t __n;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar2 >> 4)) {
    puVar5 = puVar2;
    if (param_2 != 0) {
      puVar5 = puVar2 + param_2 * 4;
      iVar4 = param_2 << 4;
      do {
        *puVar2 = 0;
        puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2 = puVar2 + 4;
        iVar4 = iVar4 + -0x10;
      } while (iVar4 != 0);
    }
    param_1[1] = (int)puVar5;
    return;
  }
  iVar4 = (int)puVar2 - *param_1 >> 4;
  uVar6 = param_2 + iVar4;
  if (0xfffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1;
  uVar1 = iVar3 >> 3;
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  if (0x7fffffe < (uint)(iVar3 >> 4)) {
    uVar6 = 0xfffffff;
  }
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    if (0xfffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar6 << 4);
  }
  puVar5 = (undefined4 *)(iVar3 + iVar4 * 0x10);
  iVar4 = param_2 << 4;
  puVar2 = puVar5;
  do {
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2 = puVar2 + 4;
    iVar4 = iVar4 + -0x10;
  } while (iVar4 != 0);
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar5 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar5 - __n);
  param_1[1] = (int)(puVar5 + param_2 * 4);
  param_1[2] = iVar3 + uVar6 * 0x10;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 004eb95c  FUN_004eb95c  size=262

void FUN_004eb95c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__src;
  size_t __n;
  
  iVar2 = param_1[1];
  if (param_2 <= (uint)((param_1[2] - iVar2) * -0x45d1745d)) {
    if (param_2 != 0) {
      iVar3 = ((param_2 * 0xb - 0xb) / 0xb) * 0xb + 0xb;
      FUN_0057a3f4(iVar2,iVar3);
      iVar2 = iVar2 + iVar3;
    }
    param_1[1] = iVar2;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar2 - (int)__src;
  uVar1 = __n * -0x45d1745d + param_2;
  if (0x1745d174 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - (int)__src;
  if (uVar1 <= (uint)(iVar2 * 0x745d1746)) {
    uVar1 = iVar2 * 0x745d1746;
  }
  if (0xba2e8b9 < (uint)(iVar2 * -0x45d1745d)) {
    uVar1 = 0x1745d174;
  }
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x1745d174 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar1 * 0xb);
  }
  iVar4 = __n + iVar2;
  iVar3 = ((param_2 * 0xb - 0xb) / 0xb) * 0xb + 0xb;
  FUN_0057a3f4(iVar4,iVar3);
  if (0 < (int)__n) {
    memcpy((void *)(iVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)(iVar4 - __n);
  param_1[1] = iVar3 + iVar4;
  param_1[2] = uVar1 * 0xb + iVar2;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 004eba68  FUN_004eba68  size=362

undefined4 FUN_004eba68(undefined4 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar5 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar9;
  param_1[2] = uVar10;
  param_1[3] = uVar11;
  param_1[0xc] = 0;
  param_1[0xd] = uVar9;
  param_1[0xe] = uVar10;
  param_1[0xf] = uVar11;
  param_1[8] = 0;
  param_1[9] = uVar9;
  param_1[10] = uVar10;
  param_1[0xb] = uVar11;
  param_1[4] = 0;
  param_1[5] = uVar9;
  param_1[6] = uVar10;
  param_1[7] = uVar11;
  param_1[0x10] = 0;
  param_1[0x11] = uVar9;
  param_1[0x12] = uVar10;
  param_1[0x13] = uVar11;
  puVar2 = malloc(0x54);
  param_1[3] = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0xd;
  }
  uVar12 = *(undefined8 *)param_3;
  uVar13 = *(undefined8 *)(param_3 + 8);
  puVar2[4] = uVar5;
  puVar2[5] = uVar9;
  puVar2[6] = uVar10;
  puVar2[7] = uVar11;
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  bVar1 = *param_3;
  puVar2[8] = uVar5;
  puVar2[9] = uVar9;
  puVar2[10] = uVar10;
  puVar2[0xb] = uVar11;
  puVar2[0xc] = uVar5;
  puVar2[0xd] = uVar9;
  puVar2[0xe] = uVar10;
  puVar2[0xf] = uVar11;
  puVar2[0x14] = 0;
  puVar2[0x10] = uVar5;
  puVar2[0x11] = uVar9;
  puVar2[0x12] = uVar10;
  puVar2[0x13] = uVar11;
  param_1[0xe] = 0x6f;
  *(byte *)((int)param_1 + 0x12) = (byte)(((uint)bVar1 << 0x1e) >> 0x1f);
  param_1[0xc] = 0x72;
  param_1[0xd] = 100;
  *puVar2 = uVar5;
  puVar2[1] = uVar9;
  puVar2[2] = uVar10;
  puVar2[3] = uVar11;
  puVar7 = (undefined8 *)(puVar2 + 7);
  iVar6 = *(int *)(param_2 + 0x18);
  *(undefined8 *)(puVar2 + 3) = uVar12;
  *(undefined8 *)(puVar2 + 5) = uVar13;
  *puVar7 = uVar14;
  if (2 < iVar6 - 1U) {
    return 0xb;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    return 0xb;
  }
  uVar3 = *(uint *)(param_2 + 0x10);
  if (uVar3 != 0) {
    puVar7 = *(undefined8 **)(param_2 + 0x14);
  }
  if (uVar3 == 0 || puVar7 == (undefined8 *)0x0) {
    return 0xb;
  }
  if (iVar6 == 3) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      return 10;
    }
    iVar4 = *(int *)(param_2 + 0x24);
    bVar8 = iVar4 != 1;
    if (!bVar8) {
      iVar4 = *(int *)(param_2 + 0x20);
    }
    if (bVar8 || iVar4 != 1) {
      return 10;
    }
  }
  else {
    if (iVar6 != 2) {
      if (iVar6 != 1) goto LAB_004ebb4e;
      puVar7 = (undefined8 *)(uVar3 | (uint)puVar7);
    }
    if ((undefined8 *)0x1 < puVar7) {
      return 10;
    }
  }
LAB_004ebb4e:
  param_1[8] = iVar6;
  param_1[5] = *(undefined4 *)(param_2 + 0xc);
  param_1[7] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(param_2 + 0x20) != 0) {
    param_1[10] = *(int *)(param_2 + 0x20);
    uVar5 = 1;
    if (*(int *)(param_2 + 0x24) != 1) {
      if (*(int *)(param_2 + 0x24) != 6) {
        return 0xb;
      }
      bVar8 = iVar6 == 2;
      iVar4 = 6;
      if (bVar8) {
        iVar4 = *(int *)(param_2 + 0xc);
        iVar6 = *(int *)(param_2 + 0x10);
      }
      if (!bVar8 || iVar4 != iVar6) {
        return 10;
      }
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      uVar5 = *(undefined4 *)(param_2 + 0x24);
    }
    param_1[0xb] = uVar5;
    iVar6 = *(int *)(param_2 + 0x1c);
    if (iVar6 != 0) {
      param_1[9] = iVar6;
      *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(param_2 + 0x29);
      if (1 < *(uint *)(param_2 + 0x1c)) {
        uVar3 = *(uint *)(param_2 + 0x10);
        if (*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 0xc)) {
          uVar3 = *(uint *)(param_2 + 0xc);
        }
        if (uVar3 <= *(uint *)(param_2 + 0x14)) {
          uVar3 = *(uint *)(param_2 + 0x14);
        }
        if (uVar3 >> (iVar6 - 1U & 0xff) == 0) {
          return 10;
        }
      }
      param_1[10] = *(undefined4 *)(param_2 + 0x20);
      *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 0x28);
      FUN_0025ddcc(param_1 + 0xf);
      return 0;
    }
  }
  return 0xb;
}


// ==== 004ebbd2  FUN_004ebbd2  size=70

undefined4 FUN_004ebbd2(int param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pvVar1 = malloc(0x54);
  *(void **)(param_1 + 0xc) = pvVar1;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = *(undefined8 *)((int)param_2 + 0x1c);
  uVar6 = *(undefined8 *)((int)param_2 + 0x24);
  *(undefined8 *)((int)pvVar1 + 0x28) = *param_2;
  *(undefined8 *)((int)pvVar1 + 0x30) = uVar2;
  *(undefined8 *)((int)pvVar1 + 0x38) = uVar3;
  *(undefined8 *)((int)pvVar1 + 0x40) = uVar4;
  *(undefined8 *)((int)pvVar1 + 0x44) = uVar5;
  *(undefined8 *)((int)pvVar1 + 0x4c) = uVar6;
  *(undefined4 *)(param_1 + 0x30) = 0x72;
  *(undefined4 *)(param_1 + 0x34) = 100;
  *(undefined4 *)(param_1 + 0x38) = 0x6f;
  return 0;
}


// ==== 004ebc18  FUN_004ebc18  size=110

void FUN_004ebc18(int param_1)

{
  int iVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  code *local_20;
  undefined4 local_1c;
  int iStack_18;
  undefined8 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0xc);
  local_28 = *(undefined8 *)(iVar1 + 0x38);
  local_38 = *(undefined8 *)(iVar1 + 0x28);
  uStack_30 = *(undefined8 *)(iVar1 + 0x30);
  uStack_14 = *(undefined8 *)(iVar1 + 0x4c);
  iStack_18 = (int)((ulonglong)*(undefined8 *)(iVar1 + 0x44) >> 0x20);
  local_20 = (code *)*(undefined8 *)(iVar1 + 0x40);
  local_1c = (undefined4)((ulonglong)*(undefined8 *)(iVar1 + 0x40) >> 0x20);
  if (iStack_18 != 0) {
    (*local_20)(&local_38);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_004eca0e((int *)(param_1 + 0x3c));
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    free(*(void **)(param_1 + 0x44));
  }
  if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4c));
  }
  free(*(void **)(param_1 + 0xc));
  return;
}


// ==== 004ebc88  FUN_004ebc88  size=316

void FUN_004ebc88(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *__ptr;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [68];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  iVar4 = (*(code *)*param_1)(param_1,auStack_70,0xc);
  if (iVar4 == 0) {
    iVar4 = memcmp(auStack_70,&DAT_0010838e,0xc);
    if (iVar4 == 0) {
      iVar4 = (*(code *)*param_1)(param_1,auStack_64,0x34);
      if ((iVar4 != 0) || (__ptr = malloc(100), __ptr == (undefined4 *)0x0)) goto LAB_004ebcac;
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __ptr[0x14] = 0;
      __ptr[0x15] = uVar1;
      __ptr[0x16] = uVar2;
      __ptr[0x17] = uVar3;
      __ptr[0x10] = 0;
      __ptr[0x11] = uVar1;
      __ptr[0x12] = uVar2;
      __ptr[0x13] = uVar3;
      __ptr[0xc] = 0;
      __ptr[0xd] = uVar1;
      __ptr[0xe] = uVar2;
      __ptr[0xf] = uVar3;
      __ptr[8] = 0;
      __ptr[9] = uVar1;
      __ptr[10] = uVar2;
      __ptr[0xb] = uVar3;
      __ptr[4] = 0;
      __ptr[5] = uVar1;
      __ptr[6] = uVar2;
      __ptr[7] = uVar3;
      *__ptr = 0;
      __ptr[1] = uVar1;
      __ptr[2] = uVar2;
      __ptr[3] = uVar3;
      __ptr[0x18] = 0;
      iVar4 = FUN_004ed408(__ptr,param_1,auStack_70,param_2);
    }
    else {
      iVar4 = memcmp(auStack_70,&DAT_001085ac,0xc);
      if (((iVar4 != 0) || (iVar4 = (*(code *)*param_1)(param_1,auStack_64,0x44), iVar4 != 0)) ||
         (__ptr = malloc(0x70), __ptr == (undefined4 *)0x0)) goto LAB_004ebcac;
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *__ptr = 0;
      __ptr[1] = uVar1;
      __ptr[2] = uVar2;
      __ptr[3] = uVar3;
      __ptr[0x14] = 0;
      __ptr[0x15] = uVar1;
      __ptr[0x16] = uVar2;
      __ptr[0x17] = uVar3;
      __ptr[0x10] = 0;
      __ptr[0x11] = uVar1;
      __ptr[0x12] = uVar2;
      __ptr[0x13] = uVar3;
      __ptr[0xc] = 0;
      __ptr[0xd] = uVar1;
      __ptr[0xe] = uVar2;
      __ptr[0xf] = uVar3;
      __ptr[8] = 0;
      __ptr[9] = uVar1;
      __ptr[10] = uVar2;
      __ptr[0xb] = uVar3;
      __ptr[0x18] = 0;
      __ptr[0x19] = uVar1;
      __ptr[0x1a] = uVar2;
      __ptr[0x1b] = uVar3;
      __ptr[4] = 0;
      __ptr[5] = uVar1;
      __ptr[6] = uVar2;
      __ptr[7] = uVar3;
      iVar4 = FUN_004eeb38(__ptr,param_1,auStack_70,param_2);
    }
    if (iVar4 != 0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    *param_3 = __ptr;
  }
LAB_004ebcac:
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 004ebdd0  FUN_004ebdd0  size=52

int FUN_004ebdd0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined1 auStack_3c [44];
  
  iVar1 = 0xb;
  if (param_2 != 0) {
    if (param_1 != 0) {
      unaff_r4 = param_4;
    }
    if ((param_1 != 0 && param_4 != 0) && (iVar1 = FUN_004ed374(auStack_3c), iVar1 == 0)) {
      iVar1 = FUN_004ebc88(auStack_3c,param_3,unaff_r4);
      return iVar1;
    }
  }
  return iVar1;
}


// ==== 004ebe04  FUN_004ebe04  size=198

int FUN_004ebe04(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  float __x;
  float extraout_r0;
  float extraout_r0_00;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(param_1 + 0xc);
  fVar2 = (float)(*(uint *)(param_1 + 0x18) >> (param_2 & 0xff));
  uVar6 = *(undefined4 *)(iVar3 + 0x1c);
  VectorUnsignedToFloat(*(uint *)(param_1 + 0x14) >> (param_2 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(iVar3 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(fVar2,(byte)(in_fpscr >> 0x16) & 3);
  ceilf(fVar2);
  VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = *(uint *)(iVar3 + 0x14);
  bVar1 = *(byte *)(iVar3 + 0xc);
  iVar3 = (uint)(0.0 < __x) * (int)__x;
  ceilf(__x);
  iVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  iVar3 = iVar3 * (uVar4 >> 3);
  if ((-1 < (int)((uint)bVar1 << 0x1e)) && (param_3 == 1)) {
    fVar2 = (float)VectorUnsignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar2 * 0.25);
    fVar2 = extraout_r0_00 * 4.0 - fVar2;
    iVar3 = iVar3 + (uint)(0.0 < fVar2) * (int)fVar2;
  }
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  return iVar3 * iVar5;
}


// ==== 004ebeca  FUN_004ebeca  size=234

int FUN_004ebeca(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  float __x;
  float extraout_r0;
  float extraout_r0_00;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  int iVar7;
  undefined4 uVar8;
  
  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 0x14);
  uVar6 = *(uint *)(param_1 + 0x18);
  uVar2 = FUN_00579998(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
  fVar3 = (float)(uVar6 >> (param_2 & 0xff));
  uVar8 = *(undefined4 *)(iVar4 + 0x1c);
  VectorUnsignedToFloat(uVar5 >> (param_2 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(iVar4 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
  ceilf(fVar3);
  VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = *(uint *)(iVar4 + 0x14);
  bVar1 = *(byte *)(iVar4 + 0xc);
  iVar4 = (uint)(0.0 < __x) * (int)__x;
  ceilf(__x);
  uVar2 = uVar2 >> (param_2 & 0xff);
  iVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  iVar4 = iVar4 * (uVar5 >> 3);
  if ((-1 < (int)((uint)bVar1 << 0x1e)) && (param_3 == 1)) {
    fVar3 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar3 * 0.25);
    fVar3 = extraout_r0_00 * 4.0 - fVar3;
    iVar4 = iVar4 + (uint)(0.0 < fVar3) * (int)fVar3;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  return *(int *)(param_1 + 0x2c) * iVar4 * iVar7 * uVar2;
}


// ==== 004ebfb4  FUN_004ebfb4  size=238

int FUN_004ebfb4(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  float __x;
  float extraout_r0;
  float extraout_r0_00;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  int iVar7;
  undefined4 uVar8;
  
  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 0x14);
  uVar6 = *(uint *)(param_1 + 0x18);
  uVar2 = FUN_00579998(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
  fVar3 = (float)(uVar6 >> (param_2 & 0xff));
  uVar8 = *(undefined4 *)(iVar4 + 0x1c);
  VectorUnsignedToFloat(uVar5 >> (param_2 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(iVar4 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
  ceilf(fVar3);
  VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = *(uint *)(iVar4 + 0x14);
  bVar1 = *(byte *)(iVar4 + 0xc);
  iVar4 = (uint)(0.0 < __x) * (int)__x;
  ceilf(__x);
  uVar2 = uVar2 >> (param_2 & 0xff);
  iVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  iVar4 = iVar4 * (uVar5 >> 3);
  if ((-1 < (int)((uint)bVar1 << 0x1e)) && (param_3 == 1)) {
    fVar3 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar3 * 0.25);
    fVar3 = extraout_r0_00 * 4.0 - fVar3;
    iVar4 = iVar4 + (uint)(0.0 < fVar3) * (int)fVar3;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  return *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x2c) * iVar4 * iVar7 * uVar2;
}


// ==== 004ec0a2  FUN_004ec0a2  size=434

int FUN_004ec0a2(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  float __x;
  float extraout_r0;
  float extraout_r0_00;
  float __x_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  int iVar7;
  undefined4 uVar8;
  
  if ((*(char *)(param_1 + 0x11) != '\0') && (*(char *)(param_1 + 0x10) == '\0')) {
    iVar4 = *(int *)(param_1 + 0xc);
    fVar3 = (float)(*(uint *)(param_1 + 0x18) >> (param_2 & 0xff));
    uVar8 = *(undefined4 *)(iVar4 + 0x1c);
    VectorUnsignedToFloat
              (*(uint *)(param_1 + 0x14) >> (param_2 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(*(undefined4 *)(iVar4 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar3);
    VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = *(uint *)(iVar4 + 0x14);
    bVar1 = *(byte *)(iVar4 + 0xc);
    iVar4 = (uint)(0.0 < __x_00) * (int)__x_00;
    ceilf(__x_00);
    iVar7 = (uint)(0.0 < extraout_r0_01) * (int)extraout_r0_01;
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    iVar4 = iVar4 * (uVar2 >> 3);
    if ((-1 < (int)((uint)bVar1 << 0x1e)) && (param_3 == 1)) {
      fVar3 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      ceilf(fVar3 * 0.25);
      fVar3 = extraout_r0_02 * 4.0 - fVar3;
      iVar4 = iVar4 + (uint)(0.0 < fVar3) * (int)fVar3;
    }
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    return iVar4 * iVar7;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 0x14);
  uVar6 = *(uint *)(param_1 + 0x18);
  uVar2 = FUN_00579998(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
  fVar3 = (float)(uVar6 >> (param_2 & 0xff));
  uVar8 = *(undefined4 *)(iVar4 + 0x1c);
  VectorUnsignedToFloat(uVar5 >> (param_2 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(iVar4 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
  ceilf(fVar3);
  VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = *(uint *)(iVar4 + 0x14);
  bVar1 = *(byte *)(iVar4 + 0xc);
  iVar4 = (uint)(0.0 < __x) * (int)__x;
  ceilf(__x);
  uVar2 = uVar2 >> (param_2 & 0xff);
  iVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  iVar4 = iVar4 * (uVar5 >> 3);
  if ((-1 < (int)((uint)bVar1 << 0x1e)) && (param_3 == 1)) {
    fVar3 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar3 * 0.25);
    fVar3 = extraout_r0_00 * 4.0 - fVar3;
    iVar4 = iVar4 + (uint)(0.0 < fVar3) * (int)fVar3;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  return *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x2c) * iVar4 * iVar7 * uVar2;
}


// ==== 004ec254  FUN_004ec254  size=8

void FUN_004ec254(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004ec25a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1,*(undefined4 *)(param_1 + 0x24));
  return;
}


// ==== 004ec25c  FUN_004ec25c  size=134

void FUN_004ec25c(int param_1,uint param_2,uint *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  float extraout_r0;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  
  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  uVar1 = FUN_00579998(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
  uVar1 = uVar1 >> (param_2 & 0xff);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  *param_3 = uVar1;
  uVar1 = FUN_00579998(uVar4,uVar2);
  uVar1 = uVar1 >> (param_2 & 0xff);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar1 = *(int *)(iVar3 + 0x14) * uVar1;
  fVar5 = (float)VectorUnsignedToFloat(uVar1 >> 3,(byte)(in_fpscr >> 0x16) & 3);
  ceilf(fVar5 * 0.25);
  fVar5 = extraout_r0 * 4.0 - fVar5;
  iVar3 = (uint)(0.0 < fVar5) * (int)fVar5;
  *param_4 = iVar3 + (uVar1 >> 3);
  *param_5 = iVar3;
  return;
}


// ==== 004ec2e2  FUN_004ec2e2  size=12

bool FUN_004ec2e2(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0xc) + 0x48) != 0;
}


// ==== 004ec2f0  FUN_004ec2f0  size=16

undefined4 FUN_004ec2f0(undefined4 *param_1,int param_2,undefined1 param_3)

{
  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    return 0xb;
  }
  *(undefined1 *)(param_1 + 10) = param_3;
  param_1[9] = 0;
  *param_1 = 0x4ec369;
  param_1[1] = 0x4ec3a7;
  param_1[2] = 0x4ec3e1;
  param_1[3] = &LAB_004ec41c_1;
  param_1[4] = 0x4ec475;
  param_1[5] = 0x4ec4dd;
  param_1[6] = 0x4ec547;
  param_1[7] = 1;
  param_1[8] = param_2;
  return 0;
}


// ==== 004ec300  FUN_004ec300  size=74

undefined4 FUN_004ec300(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 10) = param_3;
  param_1[9] = 0;
  *param_1 = 0x4ec369;
  param_1[1] = 0x4ec3a7;
  param_1[2] = 0x4ec3e1;
  param_1[3] = &LAB_004ec41c_1;
  param_1[4] = 0x4ec475;
  param_1[5] = 0x4ec4dd;
  param_1[6] = 0x4ec547;
  param_1[7] = 1;
  param_1[8] = param_2;
  return 0;
}


// ==== 004ec368  FUN_004ec368  size=62

undefined4 FUN_004ec368(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0 || param_2 == (void *)0x0) {
    return 0xb;
  }
  sVar1 = fread(param_2,1,param_3,*(FILE **)(param_1 + 0x20));
  if (sVar1 == param_3) {
    *(size_t *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_3;
    return 0;
  }
  iVar2 = feof(*(FILE **)(param_1 + 0x20));
  uVar3 = 7;
  if (iVar2 == 0) {
    uVar3 = 5;
  }
  return uVar3;
}


// ==== 004ec3a6  FUN_004ec3a6  size=58

undefined4 FUN_004ec3a6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_2;
  if (param_1 == 0) {
    return 0xb;
  }
  while( true ) {
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
      return 0;
    }
    iVar1 = getc(*(FILE **)(param_1 + 0x20));
    if (iVar1 == -1) break;
    iVar2 = iVar2 + -1;
  }
  iVar2 = feof(*(FILE **)(param_1 + 0x20));
  uVar3 = 7;
  if (iVar2 == 0) {
    uVar3 = 5;
  }
  return uVar3;
}


// ==== 004ec3e0  FUN_004ec3e0  size=58

undefined4 FUN_004ec3e0(int param_1,void *param_2,size_t param_3,size_t param_4)

{
  size_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == 0 || param_2 == (void *)0x0) {
    return 0xb;
  }
  sVar1 = fwrite(param_2,param_3,param_4,*(FILE **)(param_1 + 0x20));
  if (sVar1 != param_4) {
    piVar2 = (int *)__errno(sVar1);
    uVar3 = 4;
    if (*piVar2 != 0x1b && *piVar2 != 0x4b) {
      uVar3 = 8;
    }
    return uVar3;
  }
  return 0;
}


// ==== 004ec474  FUN_004ec474  size=100

uint FUN_004ec474(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint local_14;
  
  if (param_1 == 0) {
    return 0xb;
  }
  if (*(int *)(param_1 + 0x20) == stdin) {
    if (*(int *)(param_1 + 0x24) < (int)param_2) {
      uVar1 = (**(code **)(param_1 + 4))(param_1,param_2 - *(int *)(param_1 + 0x24));
      return uVar1;
    }
    return 2;
  }
  uVar1 = (**(code **)(param_1 + 0x14))(param_1,&local_14);
  if (uVar1 != 0) {
    return uVar1;
  }
  if (local_14 < param_2) {
    return 10;
  }
  iVar2 = fseeko(*(FILE **)(param_1 + 0x20),param_2,0);
  return iVar2 >> 0x1f & 6;
}


// ==== 004ec4dc  FUN_004ec4dc  size=106

undefined4 FUN_004ec4dc(int param_1,__blksize_t *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  __blksize_t *unaff_r4;
  stat sStack_78;
  
  uVar1 = 0xb;
  if (param_1 != 0) {
    unaff_r4 = param_2;
  }
  if (param_1 != 0 && param_2 != (__blksize_t *)0x0) {
    fflush(*(FILE **)(param_1 + 0x20));
    iVar2 = fileno(*(FILE **)(param_1 + 0x20));
    iVar2 = fstat(iVar2,&sStack_78);
    if (iVar2 < 0) {
      piVar3 = (int *)__errno();
      uVar1 = 5;
      if (*piVar3 == 0x4b) {
        uVar1 = 4;
      }
      return uVar1;
    }
    uVar1 = 2;
    if ((sStack_78.st_mode & 0xf000) != 0x1000 && (sStack_78.st_mode & 0xf000) != 0xc000) {
      if ((int)(sStack_78.st_mode << 0x12) < 0) {
        return 10;
      }
      *unaff_r4 = sStack_78.st_blksize;
      return 0;
    }
  }
  return uVar1;
}


// ==== 004ec546  FUN_004ec546  size=24

void FUN_004ec546(int param_1)

{
  if (*(char *)(param_1 + 0x28) != '\0') {
    fclose(*(FILE **)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


// ==== 004ec560  FUN_004ec560  size=1176

undefined4 FUN_004ec560(int *param_1,char *param_2,size_t param_3,void *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t sVar5;
  size_t *psVar6;
  undefined4 *puVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  size_t *psVar19;
  uint uVar20;
  uint uVar21;
  size_t __n;
  uint uVar22;
  void *unaff_r9;
  
  if (param_3 == 0 || param_1 == (int *)0x0) {
    return 0xb;
  }
  if (param_2 != (char *)0x0) {
    unaff_r9 = param_4;
  }
  if (param_2 == (char *)0x0 || param_4 == (void *)0x0) {
    return 0xb;
  }
  sVar5 = strlen(param_2);
  if (sVar5 == 0) {
    return 0xb;
  }
  __n = sVar5 + 1;
  psVar6 = malloc(sVar5 + param_3 + 0x31);
  *psVar6 = __n;
  psVar6[1] = (size_t)(psVar6 + 0xc);
  memcpy(psVar6 + 0xc,param_2,__n);
  psVar6[2] = param_3;
  psVar6[3] = psVar6[1] + __n;
  memcpy((void *)(psVar6[1] + __n),unaff_r9,param_3);
  iVar12 = *param_1;
  psVar6[6] = 0;
  psVar6[9] = psVar6[1];
  psVar6[10] = *psVar6 - 1;
  psVar19 = psVar6 + 4;
  if (iVar12 == 0) {
    psVar6[5] = 0;
    *param_1 = (int)psVar6;
    puVar7 = malloc(0x2c);
    psVar6[4] = (size_t)puVar7;
    if (puVar7 == (undefined4 *)0x0) goto LAB_004ec9fc;
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar7 = 0;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    iVar12 = *param_1;
    puVar7[7] = 0;
    puVar7[8] = uVar2;
    puVar7[9] = uVar3;
    puVar7[10] = uVar4;
    puVar7[4] = 0;
    puVar7[5] = uVar2;
    puVar7[6] = uVar3;
    puVar7[7] = uVar4;
    *(int **)(*(int *)(iVar12 + 0x10) + 0x10) = (int *)(iVar12 + 0x10);
    *(undefined4 *)(*(int *)(*param_1 + 0x10) + 4) = 0x20;
    *(undefined4 *)(*(int *)(*param_1 + 0x10) + 8) = 5;
    *(undefined4 *)(*(int *)(*param_1 + 0x10) + 0x14) = 0x10;
    pvVar9 = malloc(0x180);
    **(undefined4 **)(*param_1 + 0x10) = pvVar9;
    if (**(int **)(*param_1 + 0x10) == 0) goto LAB_004ec9fc;
    FUN_0057a3f4(**(int **)(*param_1 + 0x10),0x180);
    *(undefined4 *)(*(int *)(*param_1 + 0x10) + 0x28) = 0xa0111fe1;
  }
  else {
    *(size_t **)(*(int *)(*(int *)(iVar12 + 0x10) + 0x10) + 8) = psVar6;
    iVar12 = *param_1;
    iVar13 = *(int *)(iVar12 + 0x10);
    psVar6[5] = *(int *)(iVar13 + 0x10) - *(int *)(iVar13 + 0x14);
    *(size_t **)(*(int *)(iVar12 + 0x10) + 0x10) = psVar19;
  }
  uVar22 = 0xfeedbeef;
  *(int *)(*(int *)(*param_1 + 0x10) + 0xc) = *(int *)(*(int *)(*param_1 + 0x10) + 0xc) + 1;
  iVar12 = *param_1;
  pcVar14 = (char *)psVar6[1];
  uVar20 = *psVar6 - 1;
  uVar17 = 0x9e3779b9;
  psVar6[4] = *(size_t *)(iVar12 + 0x10);
  psVar6[0xb] = 0xfeedbeef;
  uVar8 = uVar20;
  uVar18 = uVar17;
  if (0xb < uVar20) {
    do {
      pcVar15 = pcVar14 + 0xc;
      uVar20 = uVar20 - 0xc;
      iVar13 = uVar18 + (int)pcVar14[4] + pcVar14[5] * 0x100 + pcVar14[6] * 0x10000 +
               (uint)(byte)pcVar14[7] * 0x1000000;
      uVar18 = (int)pcVar14[8] + pcVar14[9] * 0x100 + pcVar14[10] * 0x10000 + uVar22 +
               (uint)(byte)pcVar14[0xb] * 0x1000000;
      uVar8 = ((uVar17 + (int)*pcVar14 + pcVar14[1] * 0x100 + pcVar14[2] * 0x10000 +
               (uint)(byte)pcVar14[3] * 0x1000000) - iVar13) - uVar18 ^ uVar18 >> 0xd;
      uVar17 = (iVar13 - uVar18) - uVar8 ^ uVar8 << 8;
      uVar18 = (uVar18 - uVar8) - uVar17 ^ uVar17 >> 0xd;
      uVar8 = (uVar8 - uVar17) - uVar18 ^ uVar18 >> 0xc;
      uVar22 = (uVar17 - uVar18) - uVar8 ^ uVar8 << 0x10;
      uVar21 = (uVar18 - uVar8) - uVar22 ^ uVar22 >> 5;
      uVar17 = (uVar8 - uVar22) - uVar21 ^ uVar21 >> 3;
      uVar18 = (uVar22 - uVar21) - uVar17 ^ uVar17 << 10;
      uVar22 = (uVar21 - uVar17) - uVar18 ^ uVar18 >> 0xf;
      psVar6[0xb] = uVar22;
      pcVar14 = pcVar15;
    } while (0xb < uVar20);
    uVar8 = *psVar6 - 1;
  }
  sVar5 = uVar22 + uVar8;
  psVar6[0xb] = sVar5;
  switch(uVar20) {
  case 0xb:
    sVar5 = sVar5 + (uint)(byte)pcVar14[10] * 0x1000000;
    psVar6[0xb] = sVar5;
  case 10:
    sVar5 = sVar5 + pcVar14[9] * 0x10000;
    psVar6[0xb] = sVar5;
  case 9:
    sVar5 = sVar5 + pcVar14[8] * 0x100;
    psVar6[0xb] = sVar5;
  case 8:
    uVar18 = uVar18 + (uint)(byte)pcVar14[7] * 0x1000000;
  case 7:
    uVar18 = uVar18 + pcVar14[6] * 0x10000;
  case 6:
    uVar18 = uVar18 + pcVar14[5] * 0x100;
  case 5:
    uVar18 = uVar18 + (int)pcVar14[4];
  case 4:
    uVar17 = uVar17 + (uint)(byte)pcVar14[3] * 0x1000000;
  case 3:
    uVar17 = uVar17 + pcVar14[2] * 0x10000;
  case 2:
    uVar17 = uVar17 + pcVar14[1] * 0x100;
  case 1:
    uVar17 = uVar17 + (int)*pcVar14;
  }
  uVar17 = (uVar17 - uVar18) - sVar5 ^ sVar5 >> 0xd;
  uVar8 = (uVar18 - sVar5) - uVar17 ^ uVar17 << 8;
  uVar20 = (sVar5 - uVar17) - uVar8 ^ uVar8 >> 0xd;
  uVar18 = (uVar17 - uVar8) - uVar20 ^ uVar20 >> 0xc;
  uVar8 = (uVar8 - uVar20) - uVar18 ^ uVar18 << 0x10;
  uVar17 = (uVar20 - uVar18) - uVar8 ^ uVar8 >> 5;
  uVar18 = (uVar18 - uVar8) - uVar17 ^ uVar17 >> 3;
  uVar8 = (uVar8 - uVar17) - uVar18 ^ uVar18 << 10;
  uVar8 = (uVar17 - uVar18) - uVar8 ^ uVar8 >> 0xf;
  psVar6[0xb] = uVar8;
  piVar16 = *(int **)(iVar12 + 0x10);
  uVar8 = uVar8 & piVar16[1] - 1U;
  iVar12 = *piVar16 + uVar8 * 0xc;
  *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  iVar12 = *param_1;
  sVar5 = *(size_t *)(**(int **)(iVar12 + 0x10) + uVar8 * 0xc);
  psVar6[7] = 0;
  psVar6[8] = sVar5;
  iVar12 = **(int **)(iVar12 + 0x10);
  iVar13 = *(int *)(iVar12 + uVar8 * 0xc);
  if (iVar13 != 0) {
    *(size_t **)(iVar13 + 0xc) = psVar19;
    iVar12 = **(int **)(*param_1 + 0x10);
  }
  *(size_t **)(iVar12 + uVar8 * 0xc) = psVar19;
  iVar12 = **(int **)(*param_1 + 0x10) + uVar8 * 0xc;
  if ((*(int *)(iVar12 + 8) * 10 + 10U <= *(uint *)(iVar12 + 4)) && (*(int *)(*psVar19 + 0x24) != 1)
     ) {
    sVar5 = *(int *)(*psVar19 + 4) * 0x18;
    pvVar9 = malloc(sVar5);
    if (pvVar9 == (void *)0x0) {
LAB_004ec9fc:
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0057a3f4(pvVar9,sVar5);
    iVar12 = 0;
    sVar5 = *psVar19;
    uVar8 = *(uint *)(sVar5 + 0xc) >> (*(int *)(sVar5 + 8) + 1U & 0xff);
    if ((*(int *)(sVar5 + 4) * 2 - 1U & *(uint *)(sVar5 + 0xc)) != 0) {
      uVar8 = uVar8 + 1;
    }
    *(uint *)(sVar5 + 0x18) = uVar8;
    *(undefined4 *)(*psVar19 + 0x1c) = 0;
    piVar10 = (int *)*psVar19;
    piVar16 = piVar10 + 1;
    if (*piVar16 != 0) {
      uVar8 = 0;
      do {
        iVar12 = *(int *)(*piVar10 + uVar8 * 0xc);
        while (iVar12 != 0) {
          iVar13 = *(int *)(iVar12 + 0x10);
          uVar18 = piVar10[1] * 2 - 1U & *(uint *)(iVar12 + 0x1c);
          piVar16 = (int *)((int)pvVar9 + uVar18 * 0xc);
          puVar1 = (uint *)(piVar16 + 1);
          uVar17 = *puVar1;
          *puVar1 = uVar17 + 1;
          if ((uint)piVar10[6] < uVar17 + 1) {
            piVar10[7] = piVar10[7] + 1;
            iVar11 = FUN_00579998(*puVar1,*(undefined4 *)(*psVar19 + 0x18));
            piVar16[2] = iVar11;
          }
          *(undefined4 *)(iVar12 + 0xc) = 0;
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)((int)pvVar9 + uVar18 * 0xc);
          iVar11 = *(int *)((int)pvVar9 + uVar18 * 0xc);
          if (iVar11 != 0) {
            *(int *)(iVar11 + 0xc) = iVar12;
          }
          piVar10 = (int *)*psVar19;
          *piVar16 = iVar12;
          iVar12 = iVar13;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)piVar10[1]);
      iVar12 = piVar10[1] << 1;
      piVar16 = piVar10 + 1;
    }
    *piVar16 = iVar12;
    *(int *)(*psVar19 + 8) = *(int *)(*psVar19 + 8) + 1;
    free(*(void **)*psVar19);
    *(void **)*psVar19 = pvVar9;
    sVar5 = *psVar19;
    if (*(uint *)(sVar5 + 0xc) >> 1 < *(uint *)(sVar5 + 0x1c)) {
      iVar12 = *(int *)(sVar5 + 0x20) + 1;
    }
    else {
      iVar12 = 0;
    }
    *(int *)(sVar5 + 0x20) = iVar12;
    if (1 < *(uint *)(*psVar19 + 0x20)) {
      *(undefined4 *)(*psVar19 + 0x24) = 1;
    }
  }
  return 0;
}


// ==== 004eca04  FUN_004eca04  size=10

undefined4 FUN_004eca04(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}


// ==== 004eca0e  FUN_004eca0e  size=186

void FUN_004eca0e(undefined4 *param_1)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  bool bVar8;
  
  pvVar6 = (void *)*param_1;
  __ptr = pvVar6;
  while (__ptr != (void *)0x0) {
    iVar1 = *(int *)((int)__ptr + 0x14);
    pvVar7 = *(void **)((int)__ptr + 0x18);
    if (pvVar7 == (void *)0x0 && iVar1 == 0) {
      free((void *)**(undefined4 **)((int)pvVar6 + 0x10));
      free(*(void **)((int)pvVar6 + 0x10));
      pvVar6 = (void *)0x0;
    }
    else {
      iVar4 = *(int *)((int)pvVar6 + 0x10);
      iVar5 = *(int *)(iVar4 + 0x14);
      if (__ptr == (void *)(*(int *)(iVar4 + 0x10) - iVar5)) {
        *(int *)(iVar4 + 0x10) = iVar1 + iVar5;
        iVar1 = *(int *)((int)__ptr + 0x14);
      }
      if (iVar1 == 0) {
        pvVar2 = *(void **)((int)__ptr + 0x18);
        pvVar6 = pvVar2;
      }
      else {
        iVar5 = *(int *)((int)__ptr + 0x18);
        *(int *)(iVar1 + *(int *)(*(int *)((int)pvVar6 + 0x10) + 0x14) + 8) = iVar5;
        pvVar2 = *(void **)((int)__ptr + 0x18);
      }
      bVar8 = pvVar2 != (void *)0x0;
      if (bVar8) {
        iVar5 = *(int *)((int)__ptr + 0x14);
        pvVar2 = (void *)((int)pvVar2 + *(int *)(*(int *)((int)pvVar6 + 0x10) + 0x14));
      }
      if (bVar8) {
        *(int *)((int)pvVar2 + 4) = iVar5;
      }
      uVar3 = (*(int **)((int)pvVar6 + 0x10))[1] - 1U & *(uint *)((int)__ptr + 0x2c);
      iVar1 = **(int **)((int)pvVar6 + 0x10) + uVar3 * 0xc;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if (*(int *)(**(int **)((int)pvVar6 + 0x10) + uVar3 * 0xc) == (int)__ptr + 0x10) {
        *(undefined4 *)(**(int **)((int)pvVar6 + 0x10) + uVar3 * 0xc) =
             *(undefined4 *)((int)__ptr + 0x20);
      }
      if (*(int *)((int)__ptr + 0x1c) != 0) {
        *(undefined4 *)(*(int *)((int)__ptr + 0x1c) + 0x10) = *(undefined4 *)((int)__ptr + 0x20);
      }
      if (*(int *)((int)__ptr + 0x20) != 0) {
        *(undefined4 *)(*(int *)((int)__ptr + 0x20) + 0xc) = *(undefined4 *)((int)__ptr + 0x1c);
      }
      *(int *)(*(int *)((int)pvVar6 + 0x10) + 0xc) =
           *(int *)(*(int *)((int)pvVar6 + 0x10) + 0xc) + -1;
    }
    free(__ptr);
    __ptr = pvVar7;
  }
  return;
}


// ==== 004ecac8  FUN_004ecac8  size=204

undefined4 FUN_004ecac8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0xb;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if (iVar1 == 0) {
    param_3 = *(int *)(param_2 + 0x18);
  }
  if (iVar1 == 0 && param_3 == 0) {
    free((void *)**(undefined4 **)(*param_1 + 0x10));
    free(*(void **)(*param_1 + 0x10));
    *param_1 = 0;
    return 0;
  }
  iVar2 = *(int *)(*param_1 + 0x10);
  iVar4 = *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x14);
  if (iVar4 == param_2) {
    *(int *)(iVar2 + 0x10) = iVar1 + *(int *)(iVar2 + 0x14);
    iVar1 = *(int *)(param_2 + 0x14);
  }
  if (iVar1 == 0) {
    *param_1 = *(int *)(param_2 + 0x18);
  }
  else {
    *(undefined4 *)(iVar1 + *(int *)(*(int *)(*param_1 + 0x10) + 0x14) + 8) =
         *(undefined4 *)(param_2 + 0x18);
  }
  iVar1 = *(int *)(param_2 + 0x18);
  bVar5 = iVar1 != 0;
  if (bVar5) {
    iVar4 = *(int *)(param_2 + 0x14);
    iVar1 = iVar1 + *(int *)(*(int *)(*param_1 + 0x10) + 0x14);
  }
  if (bVar5) {
    *(int *)(iVar1 + 4) = iVar4;
  }
  uVar3 = (*(int **)(*param_1 + 0x10))[1] - 1U & *(uint *)(param_2 + 0x2c);
  iVar1 = **(int **)(*param_1 + 0x10) + uVar3 * 0xc;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  if (*(int *)(**(int **)(*param_1 + 0x10) + uVar3 * 0xc) == param_2 + 0x10) {
    *(undefined4 *)(**(int **)(*param_1 + 0x10) + uVar3 * 0xc) = *(undefined4 *)(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x10) = *(undefined4 *)(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x20) + 0xc) = *(undefined4 *)(param_2 + 0x1c);
  }
  *(int *)(*(int *)(*param_1 + 0x10) + 0xc) = *(int *)(*(int *)(*param_1 + 0x10) + 0xc) + -1;
  return 0;
}


// ==== 004ecb94  FUN_004ecb94  size=556

undefined4 FUN_004ecb94(int *param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  uint uVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  void *__s1;
  char *unaff_r10;
  uint uVar11;
  
  if (param_1 != (int *)0x0) {
    unaff_r10 = param_2;
  }
  if (param_1 != (int *)0x0 && param_2 != (char *)0x0) {
    if (*param_1 != 0) {
      uVar2 = strlen(unaff_r10);
      uVar11 = 0x9e3779b9;
      uVar9 = 0xfeedbeef;
      uVar7 = uVar11;
      pcVar1 = unaff_r10;
      for (; 0xb < uVar2; uVar2 = uVar2 - 0xc) {
        uVar9 = (int)pcVar1[8] + uVar9 + pcVar1[9] * 0x100 + pcVar1[10] * 0x10000 +
                (uint)(byte)pcVar1[0xb] * 0x1000000;
        iVar6 = (int)pcVar1[4] + uVar7 + pcVar1[5] * 0x100 + pcVar1[6] * 0x10000 +
                (uint)(byte)pcVar1[7] * 0x1000000;
        uVar7 = ((uVar11 + (int)*pcVar1 + pcVar1[1] * 0x100 + pcVar1[2] * 0x10000 +
                 (uint)(byte)pcVar1[3] * 0x1000000) - iVar6) - uVar9 ^ uVar9 >> 0xd;
        uVar8 = (iVar6 - uVar9) - uVar7 ^ uVar7 << 8;
        uVar11 = (uVar9 - uVar7) - uVar8 ^ uVar8 >> 0xd;
        uVar7 = (uVar7 - uVar8) - uVar11 ^ uVar11 >> 0xc;
        uVar8 = (uVar8 - uVar11) - uVar7 ^ uVar7 << 0x10;
        uVar9 = (uVar11 - uVar7) - uVar8 ^ uVar8 >> 5;
        uVar11 = (uVar7 - uVar8) - uVar9 ^ uVar9 >> 3;
        uVar7 = (uVar8 - uVar9) - uVar11 ^ uVar11 << 10;
        uVar9 = (uVar9 - uVar11) - uVar7 ^ uVar7 >> 0xf;
        pcVar1 = pcVar1 + 0xc;
      }
      sVar3 = strlen(unaff_r10);
      uVar9 = sVar3 + uVar9;
      switch(uVar2) {
      case 0xb:
        uVar9 = uVar9 + (uint)(byte)pcVar1[10] * 0x1000000;
      case 10:
        uVar9 = uVar9 + pcVar1[9] * 0x10000;
      case 9:
        uVar9 = uVar9 + pcVar1[8] * 0x100;
      case 8:
        uVar7 = uVar7 + (uint)(byte)pcVar1[7] * 0x1000000;
      case 7:
        uVar7 = uVar7 + pcVar1[6] * 0x10000;
      case 6:
        uVar7 = uVar7 + pcVar1[5] * 0x100;
      case 5:
        uVar7 = uVar7 + (int)pcVar1[4];
      case 4:
        uVar11 = uVar11 + (uint)(byte)pcVar1[3] * 0x1000000;
      case 3:
        uVar11 = uVar11 + pcVar1[2] * 0x10000;
      case 2:
        uVar11 = uVar11 + pcVar1[1] * 0x100;
      case 1:
        uVar11 = uVar11 + (int)*pcVar1;
      }
      uVar2 = (uVar11 - uVar9) - uVar7 ^ uVar9 >> 0xd;
      uVar7 = (uVar7 - uVar9) - uVar2 ^ uVar2 << 8;
      piVar10 = *(int **)(*param_1 + 0x10);
      uVar11 = (uVar9 - uVar2) - uVar7 ^ uVar7 >> 0xd;
      uVar9 = (uVar2 - uVar7) - uVar11 ^ uVar11 >> 0xc;
      uVar7 = (uVar7 - uVar11) - uVar9 ^ uVar9 << 0x10;
      uVar11 = (uVar11 - uVar9) - uVar7 ^ uVar7 >> 5;
      uVar9 = (uVar9 - uVar7) - uVar11 ^ uVar11 >> 3;
      uVar7 = (uVar7 - uVar11) - uVar9 ^ uVar9 << 10;
      iVar6 = *(int *)(*piVar10 +
                      (((uVar11 - uVar9) - uVar7 ^ uVar7 >> 0xf) & piVar10[1] - 1U) * 0xc);
      if (iVar6 != 0) {
        iVar6 = iVar6 - piVar10[5];
        sVar3 = strlen(unaff_r10);
        sVar4 = *(size_t *)(iVar6 + 0x28);
        while( true ) {
          if (sVar4 == sVar3) {
            __s1 = *(void **)(iVar6 + 0x24);
            sVar4 = strlen(unaff_r10);
            iVar5 = memcmp(__s1,unaff_r10,sVar4);
            if (iVar5 == 0) {
              *param_3 = iVar6;
              return 0;
            }
          }
          if (*(int *)(iVar6 + 0x20) == 0) break;
          iVar6 = *(int *)(iVar6 + 0x20) - piVar10[5];
          sVar4 = *(size_t *)(iVar6 + 0x28);
        }
      }
    }
    return 0xc;
  }
  return 0xb;
}


// ==== 004ecdcc  FUN_004ecdcc  size=60

int FUN_004ecdcc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = 0xb;
  if ((param_3 != (undefined4 *)0x0 && param_4 != (undefined4 *)0x0) &&
     (iVar1 = FUN_004ecb94(param_1,param_2,&local_14), iVar1 == 0)) {
    *param_3 = *(undefined4 *)(local_14 + 8);
    if (*(int *)(local_14 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(local_14 + 0xc);
    }
    *param_4 = uVar2;
    return 0;
  }
  return iVar1;
}


// ==== 004ece08  FUN_004ece08  size=38

undefined4 FUN_004ece08(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0 && param_3 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
    }
    *param_3 = uVar1;
    return 0;
  }
  return 0xb;
}


// ==== 004ece2e  FUN_004ece2e  size=270

undefined4 FUN_004ece2e(undefined4 *param_1,size_t *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  size_t sVar3;
  undefined4 uVar4;
  void *pvVar5;
  size_t sVar6;
  size_t sVar7;
  int *piVar8;
  size_t *psVar9;
  undefined4 *unaff_r8;
  uint in_fpscr;
  float fVar10;
  undefined4 local_3c;
  
  uVar4 = 0xb;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != (size_t *)0x0) {
      unaff_r8 = param_3;
    }
    if (param_2 != (size_t *)0x0 && param_3 != (undefined4 *)0x0) {
      piVar8 = (int *)*param_1;
      uVar4 = 0;
      local_3c = 0;
      if (piVar8 != (int *)0x0) {
        sVar6 = 0;
        do {
          iVar2 = *piVar8;
          piVar1 = piVar8 + 2;
          piVar8 = (int *)piVar8[6];
          fVar10 = (float)VectorUnsignedToFloat(iVar2 + *piVar1 + 4,(byte)(in_fpscr >> 0x16) & 3);
          ceilf(fVar10 * 0.25);
          sVar6 = sVar6 + (uint)(0.0 < extraout_r0 * 4.0) * (int)(extraout_r0 * 4.0);
        } while (piVar8 != (int *)0x0);
        if (sVar6 != 0) {
          piVar8 = malloc(sVar6);
          if (piVar8 != (int *)0x0) {
            *param_2 = sVar6;
            *unaff_r8 = piVar8;
            psVar9 = (size_t *)*param_1;
            if (psVar9 != (size_t *)0x0) {
              do {
                sVar6 = *psVar9;
                sVar3 = psVar9[2];
                *piVar8 = sVar3 + sVar6;
                memcpy(piVar8 + 1,(void *)psVar9[1],*psVar9);
                pvVar5 = (void *)((int)(piVar8 + 1) + *psVar9);
                if (psVar9[2] == 0) {
                  sVar7 = 0;
                }
                else {
                  memcpy(pvVar5,(void *)psVar9[3],psVar9[2]);
                  sVar7 = psVar9[2];
                }
                fVar10 = (float)VectorUnsignedToFloat(sVar3 + sVar6,(byte)(in_fpscr >> 0x16) & 3);
                ceilf(fVar10 * 0.25);
                pvVar5 = (void *)((int)pvVar5 + sVar7);
                fVar10 = extraout_r0_00 * 4.0 - fVar10;
                sVar6 = (uint)(0.0 < fVar10) * (int)fVar10;
                memcpy(pvVar5,&local_3c,sVar6);
                psVar9 = (size_t *)psVar9[6];
                piVar8 = (int *)((int)pvVar5 + sVar6);
              } while (psVar9 != (size_t *)0x0);
            }
            return 0;
          }
          return 0xd;
        }
      }
      *param_2 = 0;
      *unaff_r8 = 0;
    }
  }
  return uVar4;
}


