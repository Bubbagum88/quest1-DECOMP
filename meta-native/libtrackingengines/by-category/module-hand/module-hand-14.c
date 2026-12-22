// module-hand part 14 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00824d44  FUN_00824d44  [none]
//   008250e8  FUN_008250e8  [none]
//   008255bc  FUN_008255bc  [none]
//   008258f8  FUN_008258f8  [none]
//   00825b18  FUN_00825b18  [none]
//   00825c68  FUN_00825c68  [none]
//   00826108  FUN_00826108  [none]
//   00826324  FUN_00826324  [none]
//   00826954  FUN_00826954  [none]
//   00826c08  FUN_00826c08  [none]
//   00826de0  FUN_00826de0  [none]
//   00827040  FUN_00827040  [none]
//   008271f4  FUN_008271f4  [none]
//   00827514  FUN_00827514  [none]
//   008276ac  FUN_008276ac  [none]
//   008276c0  FUN_008276c0  [none]
//   008276e8  FUN_008276e8  [none]
//   00827cdc  FUN_00827cdc  [none]
//   00827ce4  FUN_00827ce4  [none]
//   00827cec  FUN_00827cec  [none]
//   00827cfc  FUN_00827cfc  [none]
//   00827d04  FUN_00827d04  [none]
//   00827dc4  FUN_00827dc4  [none]
//   00827f94  FUN_00827f94  [none]
//   00828084  FUN_00828084  [none]
//   008285d4  FUN_008285d4  [none]
//   00829834  FUN_00829834  [none]
//   0082992c  FUN_0082992c  [none]
//   00829a5c  FUN_00829a5c  [none]
//   0082a5d8  FUN_0082a5d8  [none]
//   0082a89c  FUN_0082a89c  [none]
//   0082a940  FUN_0082a940  [none]
//   0082ab28  FUN_0082ab28  [none]
//   0082ac70  FUN_0082ac70  [none]
//   0082ad20  FUN_0082ad20  [none]
//   0082adb8  FUN_0082adb8  [none]
//   0082afe8  FUN_0082afe8  [none]
//   0082b388  FUN_0082b388  [none]
//   0082b824  FUN_0082b824  [none]
//   0082b9c0  FUN_0082b9c0  [none]
//   0082bb80  FUN_0082bb80  [none]
//   0082bcfc  FUN_0082bcfc  [none]
//   0082be94  FUN_0082be94  [none]

// ==== 00824d44  FUN_00824d44  size=932

ulong FUN_00824d44(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar2 = FUN_00824788();
  fVar3 = *(float *)(param_3 + 8);
  if (fVar3 < *(float *)(param_4 + 8)) {
    uVar5 = param_3[1];
    uVar4 = *param_3;
    uVar7 = param_3[3];
    uVar6 = param_3[2];
    uVar8 = *(undefined4 *)param_4;
    uVar10 = param_3[5];
    uVar9 = param_3[4];
    uVar12 = param_3[7];
    uVar11 = param_3[6];
    *(int *)param_4 = (int)uVar4;
    *(undefined4 *)param_3 = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 4);
    *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_3 + 4);
    *(undefined4 *)((long)param_3 + 4) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)((long)param_4 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)((long)param_3 + 0xc) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(param_3 + 2) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x14);
    *(undefined4 *)((long)param_4 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
    *(undefined4 *)((long)param_3 + 0x14) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(param_4 + 3) = *(undefined4 *)(param_3 + 3);
    *(undefined4 *)(param_3 + 3) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x1c);
    *(undefined4 *)((long)param_4 + 0x1c) = *(undefined4 *)((long)param_3 + 0x1c);
    *(undefined4 *)((long)param_3 + 0x1c) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x24);
    *(undefined4 *)((long)param_4 + 0x24) = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined4 *)((long)param_3 + 0x24) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 5);
    *(undefined4 *)(param_4 + 5) = *(undefined4 *)(param_3 + 5);
    *(undefined4 *)(param_3 + 5) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x2c);
    *(undefined4 *)((long)param_4 + 0x2c) = *(undefined4 *)((long)param_3 + 0x2c);
    *(undefined4 *)((long)param_3 + 0x2c) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 6);
    *(undefined4 *)(param_4 + 6) = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(param_3 + 6) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x34);
    *(undefined4 *)((long)param_4 + 0x34) = *(undefined4 *)((long)param_3 + 0x34);
    *(undefined4 *)((long)param_3 + 0x34) = uVar8;
    *(undefined4 *)(param_3 + 7) = *(undefined4 *)(param_4 + 7);
    *(undefined4 *)((long)param_3 + 0x3c) = *(undefined4 *)((long)param_4 + 0x3c);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_4 + 8);
    param_4[1] = uVar5;
    *param_4 = uVar4;
    param_4[3] = uVar7;
    param_4[2] = uVar6;
    param_4[5] = uVar10;
    param_4[4] = uVar9;
    param_4[7] = uVar12;
    param_4[6] = uVar11;
    *(float *)(param_4 + 8) = fVar3;
    fVar3 = *(float *)(param_2 + 8);
    iVar1 = (int)uVar2;
    if (*(float *)(param_3 + 8) <= fVar3) {
      return (ulong)(iVar1 + 1);
    }
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar8 = *(undefined4 *)param_3;
    uVar10 = param_2[5];
    uVar9 = param_2[4];
    uVar12 = param_2[7];
    uVar11 = param_2[6];
    *(int *)param_3 = (int)uVar4;
    *(undefined4 *)param_2 = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 4);
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)((long)param_2 + 4) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x14);
    *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined4 *)((long)param_2 + 0x14) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 3);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(param_2 + 3) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x1c);
    *(undefined4 *)((long)param_3 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined4 *)((long)param_2 + 0x1c) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)((long)param_2 + 0x24) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 5);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(param_2 + 5) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x2c);
    *(undefined4 *)((long)param_3 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)((long)param_2 + 0x2c) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_2 + 6) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x34);
    *(undefined4 *)((long)param_3 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
    *(undefined4 *)((long)param_2 + 0x34) = uVar8;
    *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_3 + 7);
    *(undefined4 *)((long)param_2 + 0x3c) = *(undefined4 *)((long)param_3 + 0x3c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 8);
    param_3[1] = uVar5;
    *param_3 = uVar4;
    param_3[3] = uVar7;
    param_3[2] = uVar6;
    param_3[5] = uVar10;
    param_3[4] = uVar9;
    param_3[7] = uVar12;
    param_3[6] = uVar11;
    *(float *)(param_3 + 8) = fVar3;
    fVar3 = *(float *)(param_1 + 8);
    if (*(float *)(param_2 + 8) <= fVar3) {
      return (ulong)(iVar1 + 2);
    }
    uVar5 = param_1[1];
    uVar4 = *param_1;
    uVar7 = param_1[3];
    uVar6 = param_1[2];
    uVar8 = *(undefined4 *)param_2;
    uVar10 = param_1[5];
    uVar9 = param_1[4];
    uVar12 = param_1[7];
    uVar11 = param_1[6];
    uVar2 = (ulong)(iVar1 + 3);
    *(int *)param_2 = (int)uVar4;
    *(undefined4 *)param_1 = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_1 + 4);
    *(undefined4 *)((long)param_1 + 4) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 2) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
    *(undefined4 *)((long)param_1 + 0x14) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
    *(undefined4 *)(param_1 + 3) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
    *(undefined4 *)((long)param_1 + 0x1c) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
    *(undefined4 *)((long)param_1 + 0x24) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 5);
    *(undefined4 *)(param_1 + 5) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)((long)param_1 + 0x2c);
    *(undefined4 *)((long)param_1 + 0x2c) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 6);
    *(undefined4 *)(param_1 + 6) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x34);
    *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
    *(undefined4 *)((long)param_1 + 0x34) = uVar8;
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
    *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    param_2[1] = uVar5;
    *param_2 = uVar4;
    param_2[3] = uVar7;
    param_2[2] = uVar6;
    param_2[5] = uVar10;
    param_2[4] = uVar9;
    param_2[7] = uVar12;
    param_2[6] = uVar11;
    *(float *)(param_2 + 8) = fVar3;
  }
  return uVar2;
}


// ==== 008250e8  FUN_008250e8  size=1236

ulong FUN_008250e8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar2 = FUN_00824d44();
  fVar3 = *(float *)(param_4 + 8);
  if (fVar3 < *(float *)(param_5 + 8)) {
    uVar5 = param_4[1];
    uVar4 = *param_4;
    uVar7 = param_4[3];
    uVar6 = param_4[2];
    uVar8 = *(undefined4 *)param_5;
    uVar10 = param_4[5];
    uVar9 = param_4[4];
    uVar12 = param_4[7];
    uVar11 = param_4[6];
    *(int *)param_5 = (int)uVar4;
    *(undefined4 *)param_4 = uVar8;
    uVar8 = *(undefined4 *)((long)param_5 + 4);
    *(undefined4 *)((long)param_5 + 4) = *(undefined4 *)((long)param_4 + 4);
    *(undefined4 *)((long)param_4 + 4) = uVar8;
    uVar8 = *(undefined4 *)(param_5 + 1);
    *(undefined4 *)(param_5 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = uVar8;
    uVar8 = *(undefined4 *)((long)param_5 + 0xc);
    *(undefined4 *)((long)param_5 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)((long)param_4 + 0xc) = uVar8;
    uVar8 = *(undefined4 *)(param_5 + 2);
    *(undefined4 *)(param_5 + 2) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(param_4 + 2) = uVar8;
    uVar8 = *(undefined4 *)((long)param_5 + 0x14);
    *(undefined4 *)((long)param_5 + 0x14) = *(undefined4 *)((long)param_4 + 0x14);
    *(undefined4 *)((long)param_4 + 0x14) = uVar8;
    uVar8 = *(undefined4 *)(param_5 + 3);
    *(undefined4 *)(param_5 + 3) = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(param_4 + 3) = uVar8;
    uVar8 = *(undefined4 *)((long)param_5 + 0x1c);
    *(undefined4 *)((long)param_5 + 0x1c) = *(undefined4 *)((long)param_4 + 0x1c);
    *(undefined4 *)((long)param_4 + 0x1c) = uVar8;
    uVar8 = *(undefined4 *)(param_5 + 4);
    *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_4 + 4) = uVar8;
    uVar8 = *(undefined4 *)((long)param_5 + 0x24);
    *(undefined4 *)((long)param_5 + 0x24) = *(undefined4 *)((long)param_4 + 0x24);
    *(undefined4 *)((long)param_4 + 0x24) = uVar8;
    uVar8 = *(undefined4 *)(param_5 + 5);
    *(undefined4 *)(param_5 + 5) = *(undefined4 *)(param_4 + 5);
    *(undefined4 *)(param_4 + 5) = uVar8;
    uVar8 = *(undefined4 *)((long)param_5 + 0x2c);
    *(undefined4 *)((long)param_5 + 0x2c) = *(undefined4 *)((long)param_4 + 0x2c);
    *(undefined4 *)((long)param_4 + 0x2c) = uVar8;
    uVar8 = *(undefined4 *)(param_5 + 6);
    *(undefined4 *)(param_5 + 6) = *(undefined4 *)(param_4 + 6);
    *(undefined4 *)(param_4 + 6) = uVar8;
    uVar8 = *(undefined4 *)((long)param_5 + 0x34);
    *(undefined4 *)((long)param_5 + 0x34) = *(undefined4 *)((long)param_4 + 0x34);
    *(undefined4 *)((long)param_4 + 0x34) = uVar8;
    *(undefined4 *)(param_4 + 7) = *(undefined4 *)(param_5 + 7);
    *(undefined4 *)((long)param_4 + 0x3c) = *(undefined4 *)((long)param_5 + 0x3c);
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_5 + 8);
    param_5[1] = uVar5;
    *param_5 = uVar4;
    param_5[3] = uVar7;
    param_5[2] = uVar6;
    param_5[5] = uVar10;
    param_5[4] = uVar9;
    param_5[7] = uVar12;
    param_5[6] = uVar11;
    *(float *)(param_5 + 8) = fVar3;
    fVar3 = *(float *)(param_3 + 8);
    iVar1 = (int)uVar2;
    if (*(float *)(param_4 + 8) <= fVar3) {
      return (ulong)(iVar1 + 1);
    }
    uVar5 = param_3[1];
    uVar4 = *param_3;
    uVar7 = param_3[3];
    uVar6 = param_3[2];
    uVar8 = *(undefined4 *)param_4;
    uVar10 = param_3[5];
    uVar9 = param_3[4];
    uVar12 = param_3[7];
    uVar11 = param_3[6];
    *(int *)param_4 = (int)uVar4;
    *(undefined4 *)param_3 = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 4);
    *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_3 + 4);
    *(undefined4 *)((long)param_3 + 4) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)((long)param_4 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)((long)param_3 + 0xc) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(param_3 + 2) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x14);
    *(undefined4 *)((long)param_4 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
    *(undefined4 *)((long)param_3 + 0x14) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(param_4 + 3) = *(undefined4 *)(param_3 + 3);
    *(undefined4 *)(param_3 + 3) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x1c);
    *(undefined4 *)((long)param_4 + 0x1c) = *(undefined4 *)((long)param_3 + 0x1c);
    *(undefined4 *)((long)param_3 + 0x1c) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x24);
    *(undefined4 *)((long)param_4 + 0x24) = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined4 *)((long)param_3 + 0x24) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 5);
    *(undefined4 *)(param_4 + 5) = *(undefined4 *)(param_3 + 5);
    *(undefined4 *)(param_3 + 5) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x2c);
    *(undefined4 *)((long)param_4 + 0x2c) = *(undefined4 *)((long)param_3 + 0x2c);
    *(undefined4 *)((long)param_3 + 0x2c) = uVar8;
    uVar8 = *(undefined4 *)(param_4 + 6);
    *(undefined4 *)(param_4 + 6) = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(param_3 + 6) = uVar8;
    uVar8 = *(undefined4 *)((long)param_4 + 0x34);
    *(undefined4 *)((long)param_4 + 0x34) = *(undefined4 *)((long)param_3 + 0x34);
    *(undefined4 *)((long)param_3 + 0x34) = uVar8;
    *(undefined4 *)(param_3 + 7) = *(undefined4 *)(param_4 + 7);
    *(undefined4 *)((long)param_3 + 0x3c) = *(undefined4 *)((long)param_4 + 0x3c);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_4 + 8);
    param_4[1] = uVar5;
    *param_4 = uVar4;
    param_4[3] = uVar7;
    param_4[2] = uVar6;
    param_4[5] = uVar10;
    param_4[4] = uVar9;
    param_4[7] = uVar12;
    param_4[6] = uVar11;
    *(float *)(param_4 + 8) = fVar3;
    fVar3 = *(float *)(param_2 + 8);
    if (*(float *)(param_3 + 8) <= fVar3) {
      return (ulong)(iVar1 + 2);
    }
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar8 = *(undefined4 *)param_3;
    uVar10 = param_2[5];
    uVar9 = param_2[4];
    uVar12 = param_2[7];
    uVar11 = param_2[6];
    *(int *)param_3 = (int)uVar4;
    *(undefined4 *)param_2 = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 4);
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)((long)param_2 + 4) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x14);
    *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined4 *)((long)param_2 + 0x14) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 3);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(param_2 + 3) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x1c);
    *(undefined4 *)((long)param_3 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined4 *)((long)param_2 + 0x1c) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)((long)param_2 + 0x24) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 5);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(param_2 + 5) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x2c);
    *(undefined4 *)((long)param_3 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)((long)param_2 + 0x2c) = uVar8;
    uVar8 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_2 + 6) = uVar8;
    uVar8 = *(undefined4 *)((long)param_3 + 0x34);
    *(undefined4 *)((long)param_3 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
    *(undefined4 *)((long)param_2 + 0x34) = uVar8;
    *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_3 + 7);
    *(undefined4 *)((long)param_2 + 0x3c) = *(undefined4 *)((long)param_3 + 0x3c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 8);
    param_3[1] = uVar5;
    *param_3 = uVar4;
    param_3[3] = uVar7;
    param_3[2] = uVar6;
    param_3[5] = uVar10;
    param_3[4] = uVar9;
    param_3[7] = uVar12;
    param_3[6] = uVar11;
    *(float *)(param_3 + 8) = fVar3;
    fVar3 = *(float *)(param_1 + 8);
    if (*(float *)(param_2 + 8) <= fVar3) {
      return (ulong)(iVar1 + 3);
    }
    uVar5 = param_1[1];
    uVar4 = *param_1;
    uVar7 = param_1[3];
    uVar6 = param_1[2];
    uVar8 = *(undefined4 *)param_2;
    uVar10 = param_1[5];
    uVar9 = param_1[4];
    uVar12 = param_1[7];
    uVar11 = param_1[6];
    uVar2 = (ulong)(iVar1 + 4);
    *(int *)param_2 = (int)uVar4;
    *(undefined4 *)param_1 = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_1 + 4);
    *(undefined4 *)((long)param_1 + 4) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 2) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
    *(undefined4 *)((long)param_1 + 0x14) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
    *(undefined4 *)(param_1 + 3) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
    *(undefined4 *)((long)param_1 + 0x1c) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
    *(undefined4 *)((long)param_1 + 0x24) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 5);
    *(undefined4 *)(param_1 + 5) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)((long)param_1 + 0x2c);
    *(undefined4 *)((long)param_1 + 0x2c) = uVar8;
    uVar8 = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 6);
    *(undefined4 *)(param_1 + 6) = uVar8;
    uVar8 = *(undefined4 *)((long)param_2 + 0x34);
    *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
    *(undefined4 *)((long)param_1 + 0x34) = uVar8;
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
    *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    param_2[1] = uVar5;
    *param_2 = uVar4;
    param_2[3] = uVar7;
    param_2[2] = uVar6;
    param_2[5] = uVar10;
    param_2[4] = uVar9;
    param_2[7] = uVar12;
    param_2[6] = uVar11;
    *(float *)(param_2 + 8) = fVar3;
  }
  return uVar2;
}


// ==== 008255bc  FUN_008255bc  size=828

uint FUN_008255bc(ulong *param_1,ulong *param_2)

{
  uint *puVar1;
  int iVar2;
  long extraout_x9;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong *puVar8;
  float fVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  
  switch(((long)param_2 - (long)param_1 >> 2) * -0xf0f0f0f0f0f0f0f) {
  case 0:
  case 1:
    return 1;
  case 2:
    fVar9 = *(float *)(param_1 + 8);
    if (fVar9 < *(float *)((long)param_2 + -4)) {
      uVar11 = param_1[1];
      uVar10 = *param_1;
      uVar13 = param_1[3];
      uVar12 = param_1[2];
      uVar14 = *(undefined4 *)((long)param_2 + -0x44);
      uVar16 = param_1[5];
      uVar15 = param_1[4];
      uVar18 = param_1[7];
      uVar17 = param_1[6];
      *(int *)((long)param_2 + -0x44) = (int)uVar10;
      *(undefined4 *)param_1 = uVar14;
      uVar19 = param_2[-8];
      *(undefined4 *)(param_2 + -8) = *(undefined4 *)((long)param_1 + 4);
      *(int *)((long)param_1 + 4) = (int)uVar19;
      uVar14 = *(undefined4 *)((long)param_2 + -0x3c);
      *(int *)((long)param_2 + -0x3c) = (int)param_1[1];
      *(undefined4 *)(param_1 + 1) = uVar14;
      uVar19 = param_2[-7];
      *(undefined4 *)(param_2 + -7) = *(undefined4 *)((long)param_1 + 0xc);
      *(int *)((long)param_1 + 0xc) = (int)uVar19;
      uVar14 = *(undefined4 *)((long)param_2 + -0x34);
      *(int *)((long)param_2 + -0x34) = (int)param_1[2];
      *(undefined4 *)(param_1 + 2) = uVar14;
      uVar19 = param_2[-6];
      *(undefined4 *)(param_2 + -6) = *(undefined4 *)((long)param_1 + 0x14);
      *(int *)((long)param_1 + 0x14) = (int)uVar19;
      uVar14 = *(undefined4 *)((long)param_2 + -0x2c);
      *(int *)((long)param_2 + -0x2c) = (int)param_1[3];
      *(undefined4 *)(param_1 + 3) = uVar14;
      uVar19 = param_2[-5];
      *(undefined4 *)(param_2 + -5) = *(undefined4 *)((long)param_1 + 0x1c);
      *(int *)((long)param_1 + 0x1c) = (int)uVar19;
      uVar14 = *(undefined4 *)((long)param_2 + -0x24);
      *(int *)((long)param_2 + -0x24) = (int)param_1[4];
      *(undefined4 *)(param_1 + 4) = uVar14;
      uVar19 = param_2[-4];
      *(undefined4 *)(param_2 + -4) = *(undefined4 *)((long)param_1 + 0x24);
      *(int *)((long)param_1 + 0x24) = (int)uVar19;
      uVar14 = *(undefined4 *)((long)param_2 + -0x1c);
      *(int *)((long)param_2 + -0x1c) = (int)param_1[5];
      *(undefined4 *)(param_1 + 5) = uVar14;
      uVar19 = param_2[-3];
      *(undefined4 *)(param_2 + -3) = *(undefined4 *)((long)param_1 + 0x2c);
      *(int *)((long)param_1 + 0x2c) = (int)uVar19;
      uVar14 = *(undefined4 *)((long)param_2 + -0x14);
      *(int *)((long)param_2 + -0x14) = (int)param_1[6];
      *(undefined4 *)(param_1 + 6) = uVar14;
      uVar19 = param_2[-2];
      *(undefined4 *)(param_2 + -2) = *(undefined4 *)((long)param_1 + 0x34);
      *(int *)((long)param_1 + 0x34) = (int)uVar19;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_2 + -0xc);
      *(int *)((long)param_1 + 0x3c) = (int)param_2[-1];
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)((long)param_2 + -4);
      *(ulong *)((long)param_2 + -0x3c) = uVar11;
      *(ulong *)((long)param_2 + -0x44) = uVar10;
      *(ulong *)((long)param_2 + -0x2c) = uVar13;
      *(ulong *)((long)param_2 + -0x34) = uVar12;
      *(ulong *)((long)param_2 + -0x1c) = uVar16;
      *(ulong *)((long)param_2 + -0x24) = uVar15;
      *(ulong *)((long)param_2 + -0xc) = uVar18;
      *(ulong *)((long)param_2 + -0x14) = uVar17;
      *(float *)((long)param_2 + -4) = fVar9;
      return 1;
    }
    break;
  case 3:
    FUN_00824788(param_1,(long)param_1 + 0x44,(long)param_2 + -0x44);
    break;
  case 4:
    FUN_00824d44(param_1,(long)param_1 + 0x44,param_1 + 0x11,(long)param_2 + -0x44);
    break;
  case 5:
    FUN_008250e8(param_1,(long)param_1 + 0x44,param_1 + 0x11,(long)param_1 + 0xcc,
                 (long)param_2 + -0x44);
    break;
  default:
    FUN_00824788(param_1,(long)param_1 + 0x44,param_1 + 0x11);
    lVar3 = extraout_x9;
    if ((ulong *)((long)param_1 + 0xcc) != param_2) {
      iVar2 = 0;
      lVar3 = 0x88;
      puVar4 = (ulong *)((long)param_1 + 0xcc);
      puVar8 = param_1 + 0x11;
      do {
        puVar5 = puVar4;
        fVar9 = *(float *)(puVar5 + 8);
        if (*(float *)(puVar8 + 8) < fVar9) {
          uVar11 = puVar5[1];
          uVar10 = *puVar5;
          uVar13 = puVar5[3];
          uVar12 = puVar5[2];
          uVar16 = puVar5[5];
          uVar15 = puVar5[4];
          uVar18 = puVar5[7];
          uVar17 = puVar5[6];
          lVar6 = lVar3;
          uVar19 = uVar10;
          while( true ) {
            puVar1 = (uint *)((long)param_1 + lVar6);
            uVar20 = *puVar1;
            uVar21 = puVar1[1];
            uVar7 = *(undefined8 *)(puVar1 + 2);
            *puVar1 = (uint)uVar19;
            puVar1[1] = puVar1[0x12];
            puVar1[0x11] = uVar20;
            puVar1[0x12] = uVar21;
            uVar20 = puVar1[4];
            uVar21 = puVar1[5];
            *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(puVar1 + 0x13);
            puVar1[4] = puVar1[0x15];
            puVar1[5] = puVar1[0x16];
            puVar1[0x15] = uVar20;
            puVar1[0x16] = uVar21;
            uVar20 = puVar1[6];
            uVar21 = puVar1[7];
            *(undefined8 *)(puVar1 + 0x13) = uVar7;
            puVar1[6] = puVar1[0x17];
            puVar1[7] = puVar1[0x18];
            puVar1[0x17] = uVar20;
            puVar1[0x18] = uVar21;
            uVar20 = puVar1[8];
            uVar21 = puVar1[9];
            puVar1[8] = puVar1[0x19];
            puVar1[9] = puVar1[0x1a];
            puVar1[0x19] = uVar20;
            puVar1[0x1a] = uVar21;
            uVar20 = puVar1[10];
            uVar21 = puVar1[0xb];
            puVar1[10] = puVar1[0x1b];
            puVar1[0xb] = puVar1[0x1c];
            puVar1[0x1b] = uVar20;
            puVar1[0x1c] = uVar21;
            uVar20 = puVar1[0xc];
            uVar21 = puVar1[0xd];
            puVar1[0xc] = puVar1[0x1d];
            puVar1[0xd] = puVar1[0x1e];
            puVar1[0x1d] = uVar20;
            puVar1[0x1e] = uVar21;
            uVar20 = puVar1[0xe];
            uVar21 = puVar1[0xf];
            puVar1[0xe] = puVar1[0x1f];
            puVar1[0xf] = puVar1[0x20];
            puVar1[0x1f] = uVar20;
            puVar1[0x20] = uVar21;
            puVar1[0x21] = puVar1[0x10];
            puVar4 = param_1;
            if (lVar6 == 0) break;
            if (fVar9 <= (float)puVar1[-1]) {
              puVar4 = (ulong *)((long)param_1 + lVar6);
              break;
            }
            uVar19 = (ulong)*puVar1;
            lVar6 = lVar6 + -0x44;
          }
          iVar2 = iVar2 + 1;
          puVar4[1] = uVar11;
          *puVar4 = uVar10;
          puVar4[3] = uVar13;
          puVar4[2] = uVar12;
          puVar4[5] = uVar16;
          puVar4[4] = uVar15;
          puVar4[7] = uVar18;
          puVar4[6] = uVar17;
          *(float *)(puVar4 + 8) = fVar9;
          if (iVar2 == 8) {
            uVar20 = 0;
            uVar21 = (uint)((ulong *)((long)puVar5 + 0x44) == param_2);
            goto LAB_008258e4;
          }
        }
        lVar3 = lVar3 + 0x44;
        puVar4 = (ulong *)((long)puVar5 + 0x44);
        puVar8 = puVar5;
      } while ((ulong *)((long)puVar5 + 0x44) != param_2);
    }
    uVar21 = (uint)lVar3;
    uVar20 = 1;
LAB_008258e4:
    return uVar20 | uVar21 & 1;
  }
  return 1;
}


// ==== 008258f8  FUN_008258f8  size=464

void FUN_008258f8(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x1745d1745d1745c < (ulong)(lVar4 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x2e8ba2e8ba2e8ba;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x58);
  }
  uVar9 = param_2[1];
  uVar8 = *param_2;
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  uVar13 = param_2[5];
  uVar12 = param_2[4];
  uVar15 = param_2[7];
  uVar14 = param_2[6];
  puVar7 = (undefined8 *)(lVar4 + lVar6 * 8);
  puVar7[9] = 0;
  puVar7[10] = 0;
  puVar7[5] = uVar13;
  puVar7[4] = uVar12;
  puVar7[7] = uVar15;
  puVar7[6] = uVar14;
  puVar7[1] = uVar9;
  *puVar7 = uVar8;
  puVar7[3] = uVar11;
  puVar7[2] = uVar10;
  uVar8 = *param_3;
  lVar4 = lVar4 + uVar1 * 0x58;
  puVar7[9] = param_3[1];
  puVar7[8] = uVar8;
  puVar7[10] = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 0xb);
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 00825a18 to 00825a1f has its CatchHandler @ 00825ac8 */
      FUN_00825b18(param_1 + 2,(long)puVar7 + lVar6 + -0x58,(long)pvVar2 + lVar6 + -0x58);
      lVar6 = lVar6 + -0x58;
    } while ((long)__ptr - (long)pvVar2 != lVar6);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar7 + lVar6;
    param_1[1] = (long)(puVar7 + 0xb);
    param_1[2] = lVar4;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar3 + -0x18);
      pvVar2 = (void *)((long)pvVar3 + -0x58);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00825b18  FUN_00825b18  size=304

void FUN_00825b18(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar12 = param_3[5];
  uVar11 = param_3[4];
  uVar14 = param_3[7];
  uVar13 = param_3[6];
  uVar16 = param_3[1];
  uVar15 = *param_3;
  uVar18 = param_3[3];
  uVar17 = param_3[2];
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[5] = uVar12;
  param_2[4] = uVar11;
  param_2[7] = uVar14;
  param_2[6] = uVar13;
  param_2[1] = uVar16;
  *param_2 = uVar15;
  param_2[3] = uVar18;
  param_2[2] = uVar17;
  param_2[8] = 0;
  lVar3 = param_3[9] - param_3[8];
  if (lVar3 == 0) {
    return;
  }
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_2 + 8);
  }
                    /* try { // try from 00825b58 to 00825c47 has its CatchHandler @ 00825c48 */
  puVar4 = (undefined4 *)FUN_0068b3fc(lVar3);
  param_2[8] = puVar4;
  param_2[9] = puVar4;
  param_2[10] = puVar4 + (lVar3 >> 3) * 2;
  puVar6 = (undefined4 *)param_3[8];
  puVar2 = (undefined4 *)param_3[9];
  if (puVar6 != puVar2) {
    uVar7 = ((long)puVar2 - (long)puVar6) - 8;
    if ((0x37 < uVar7) &&
       (((undefined4 *)((long)puVar6 + (uVar7 & 0xfffffffffffffff8) + 8) <= puVar4 ||
        ((undefined4 *)((long)puVar4 + ((long)puVar2 - (long)puVar6 & 0xfffffffffffffff8U)) <=
         puVar6)))) {
      uVar7 = (uVar7 >> 3) + 1;
      uVar8 = uVar7 & 0x3ffffffffffffff8;
      puVar9 = (undefined8 *)(puVar4 + 8);
      puVar4 = puVar4 + uVar8 * 2;
      puVar5 = (undefined8 *)(puVar6 + 8);
      uVar10 = uVar8;
      do {
        uVar13 = puVar5[-4];
        uVar12 = puVar5[-1];
        uVar11 = puVar5[-2];
        uVar17 = puVar5[1];
        uVar16 = *puVar5;
        uVar15 = puVar5[3];
        uVar14 = puVar5[2];
        uVar10 = uVar10 - 8;
        puVar9[-3] = puVar5[-3];
        puVar9[-4] = uVar13;
        puVar9[-1] = uVar12;
        puVar9[-2] = uVar11;
        puVar9[1] = uVar17;
        *puVar9 = uVar16;
        puVar9[3] = uVar15;
        puVar9[2] = uVar14;
        puVar5 = puVar5 + 8;
        puVar9 = puVar9 + 8;
      } while (uVar10 != 0);
      puVar6 = puVar6 + uVar8 * 2;
      if (uVar7 == uVar8) goto LAB_00825c2c;
    }
    do {
      *puVar4 = *puVar6;
      puVar1 = puVar6 + 2;
      puVar4[1] = puVar6[1];
      puVar4 = puVar4 + 2;
      puVar6 = puVar1;
    } while (puVar1 != puVar2);
  }
LAB_00825c2c:
  param_2[9] = puVar4;
  return;
}


// ==== 00825c68  FUN_00825c68  size=432

void FUN_00825c68(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x1745d1745d1745c < (ulong)(lVar4 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x2e8ba2e8ba2e8ba;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x58);
  }
  lVar6 = lVar4 + lVar6 * 8;
                    /* try { // try from 00825d28 to 00825d37 has its CatchHandler @ 00825e18 */
  FUN_00825b18(param_1 + 2,lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x58;
  if (pvVar2 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar6 + 0x58;
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
                    /* try { // try from 00825d68 to 00825d6f has its CatchHandler @ 00825e20 */
      FUN_00825b18(param_1 + 2,lVar6 + lVar7 + -0x58,(long)pvVar2 + lVar7 + -0x58);
      lVar7 = lVar7 + -0x58;
    } while ((long)__ptr - (long)pvVar2 != lVar7);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = lVar6 + lVar7;
    param_1[1] = lVar6 + 0x58;
    param_1[2] = lVar4;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar3 + -0x18);
      pvVar2 = (void *)((long)pvVar3 + -0x58);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00826108  FUN_00826108  size=460

void FUN_00826108(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x1745d1745d1745c < (ulong)(lVar4 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x2e8ba2e8ba2e8ba;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x58);
  }
  uVar9 = param_2[1];
  uVar8 = *param_2;
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  uVar13 = param_2[5];
  uVar12 = param_2[4];
  uVar15 = param_2[7];
  uVar14 = param_2[6];
  puVar7 = (undefined8 *)(lVar4 + lVar6 * 8);
  puVar7[9] = 0;
  puVar7[10] = 0;
  puVar7[5] = uVar13;
  puVar7[4] = uVar12;
  puVar7[7] = uVar15;
  puVar7[6] = uVar14;
  puVar7[1] = uVar9;
  *puVar7 = uVar8;
  puVar7[3] = uVar11;
  puVar7[2] = uVar10;
  uVar8 = param_2[8];
  lVar4 = lVar4 + uVar1 * 0x58;
  puVar7[9] = param_2[9];
  puVar7[8] = uVar8;
  puVar7[10] = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 0xb);
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 00826224 to 0082622b has its CatchHandler @ 008262d4 */
      FUN_00825b18(param_1 + 2,(long)puVar7 + lVar6 + -0x58,(long)pvVar2 + lVar6 + -0x58);
      lVar6 = lVar6 + -0x58;
    } while ((long)__ptr - (long)pvVar2 != lVar6);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar7 + lVar6;
    param_1[1] = (long)(puVar7 + 0xb);
    param_1[2] = lVar4;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar3 + -0x18);
      pvVar2 = (void *)((long)pvVar3 + -0x58);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00826324  FUN_00826324  size=1584

void FUN_00826324(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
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
  undefined8 uVar27;
  undefined8 uVar28;
  
LAB_00826368:
  puVar7 = param_2 + -0xb;
  puVar8 = param_1;
LAB_00826378:
  while( true ) {
    param_1 = puVar8;
    uVar5 = (long)param_2 - (long)param_1;
    switch(((long)uVar5 >> 3) * 0x2e8ba2e8ba2e8ba3) {
    case 0:
    case 1:
      return;
    case 2:
      uVar5 = (*(code *)*param_3)(puVar7,param_1);
      if ((uVar5 & 1) != 0) {
        uVar15 = param_1[5];
        uVar6 = param_1[4];
        uVar18 = param_1[7];
        uVar17 = param_1[6];
        uVar21 = param_1[1];
        uVar20 = *param_1;
        uVar24 = param_1[3];
        uVar23 = param_1[2];
        if (param_1 != puVar7) {
          uVar22 = param_2[-7];
          uVar19 = param_2[-4];
          uVar16 = param_2[-5];
          uVar28 = param_2[-10];
          uVar27 = *puVar7;
          uVar26 = param_2[-8];
          uVar25 = param_2[-9];
          param_1[5] = param_2[-6];
          param_1[4] = uVar22;
          param_1[7] = uVar19;
          param_1[6] = uVar16;
          param_1[1] = uVar28;
          *param_1 = uVar27;
          param_1[3] = uVar26;
          param_1[2] = uVar25;
        }
        param_2[-6] = uVar15;
        param_2[-7] = uVar6;
        param_2[-4] = uVar18;
        param_2[-5] = uVar17;
        param_2[-10] = uVar21;
        *puVar7 = uVar20;
        param_2[-8] = uVar24;
        param_2[-9] = uVar23;
        uVar6 = param_1[8];
        param_1[8] = param_2[-3];
        param_2[-3] = uVar6;
        uVar6 = param_1[9];
        param_1[9] = param_2[-2];
        param_2[-2] = uVar6;
        uVar6 = param_1[10];
        param_1[10] = param_2[-1];
        param_2[-1] = uVar6;
        return;
      }
      return;
    case 3:
      FUN_00826954(param_1,param_1 + 0xb,puVar7,param_3);
      return;
    case 4:
      FUN_00826c08(param_1,param_1 + 0xb,param_1 + 0x16,puVar7,param_3);
      return;
    case 5:
      FUN_00826de0(param_1,param_1 + 0xb,param_1 + 0x16,param_1 + 0x21,puVar7,param_3);
      return;
    }
    if ((long)uVar5 < 0x268) {
      FUN_00827040(param_1,param_2,param_3);
      return;
    }
    if ((long)uVar5 < 0x15769) {
      puVar8 = param_1 + ((uVar5 & 0xffffffff) / 0xb0) * 0xb;
      iVar3 = FUN_00826954(param_1,puVar8,puVar7,param_3);
    }
    else {
      puVar8 = param_1 + (uVar5 / 0xb0) * 0xb;
      iVar3 = FUN_00826de0(param_1,param_1 + (uVar5 / 0x160) * 0xb,puVar8,
                           puVar8 + (uVar5 / 0x160) * 0xb,puVar7,param_3);
    }
    uVar5 = (*(code *)*param_3)(param_1,puVar8);
    puVar9 = param_2 + -0x16;
    if ((uVar5 & 1) != 0) break;
    while (puVar10 = puVar9, param_1 != puVar10) {
      uVar5 = (*(code *)*param_3)(puVar10,puVar8);
      puVar9 = puVar10 + -0xb;
      if ((uVar5 & 1) != 0) goto code_r0x00826458;
    }
    puVar9 = param_1 + 0xb;
    uVar5 = (*(code *)*param_3)(param_1,puVar7);
    if ((uVar5 & 1) == 0) {
      if (puVar9 == puVar7) {
        return;
      }
      puVar9 = param_1 + 0x16;
      while (uVar5 = (*(code *)*param_3)(param_1,puVar9 + -0xb), (uVar5 & 1) == 0) {
        puVar9 = puVar9 + 0xb;
        if (param_2 == puVar9) {
          return;
        }
      }
      uVar17 = puVar9[-4];
      uVar6 = puVar9[-5];
      uVar21 = puVar9[-6];
      uVar18 = puVar9[-7];
      uVar19 = puVar9[-8];
      uVar24 = puVar9[-9];
      uVar27 = puVar9[-10];
      uVar25 = puVar9[-0xb];
      uVar23 = param_2[-6];
      uVar20 = param_2[-7];
      uVar15 = param_2[-5];
      uVar28 = param_2[-10];
      uVar26 = *puVar7;
      uVar22 = param_2[-8];
      uVar16 = param_2[-9];
      puVar9[-4] = param_2[-4];
      puVar9[-5] = uVar15;
      puVar9[-6] = uVar23;
      puVar9[-7] = uVar20;
      puVar9[-8] = uVar22;
      puVar9[-9] = uVar16;
      puVar9[-10] = uVar28;
      puVar9[-0xb] = uVar26;
      param_2[-6] = uVar21;
      param_2[-7] = uVar18;
      param_2[-4] = uVar17;
      param_2[-5] = uVar6;
      param_2[-10] = uVar27;
      *puVar7 = uVar25;
      param_2[-8] = uVar19;
      param_2[-9] = uVar24;
      uVar6 = puVar9[-3];
      puVar9[-3] = param_2[-3];
      param_2[-3] = uVar6;
      uVar6 = puVar9[-2];
      puVar9[-2] = param_2[-2];
      param_2[-2] = uVar6;
      uVar6 = puVar9[-1];
      puVar9[-1] = param_2[-1];
      param_2[-1] = uVar6;
    }
    puVar10 = puVar7;
    if (puVar9 == puVar7) {
      return;
    }
    while( true ) {
      do {
        puVar8 = puVar9;
        uVar5 = (*(code *)*param_3)(param_1,puVar8);
        puVar9 = puVar8 + 0xb;
      } while ((uVar5 & 1) == 0);
      do {
        puVar11 = puVar10;
        puVar10 = puVar11 + -0xb;
        uVar5 = (*(code *)*param_3)(param_1,puVar10);
      } while ((uVar5 & 1) != 0);
      if (puVar10 <= puVar8) break;
      uVar17 = puVar8[7];
      uVar6 = puVar8[6];
      uVar21 = puVar8[5];
      uVar18 = puVar8[4];
      uVar19 = puVar8[3];
      uVar24 = puVar8[2];
      uVar27 = puVar8[1];
      uVar25 = *puVar8;
      uVar23 = puVar11[-6];
      uVar20 = puVar11[-7];
      uVar15 = puVar11[-5];
      uVar28 = puVar11[-10];
      uVar26 = *puVar10;
      uVar22 = puVar11[-8];
      uVar16 = puVar11[-9];
      puVar8[7] = puVar11[-4];
      puVar8[6] = uVar15;
      puVar8[5] = uVar23;
      puVar8[4] = uVar20;
      puVar8[3] = uVar22;
      puVar8[2] = uVar16;
      puVar8[1] = uVar28;
      *puVar8 = uVar26;
      puVar11[-6] = uVar21;
      puVar11[-7] = uVar18;
      puVar11[-4] = uVar17;
      puVar11[-5] = uVar6;
      puVar11[-10] = uVar27;
      *puVar10 = uVar25;
      puVar11[-8] = uVar19;
      puVar11[-9] = uVar24;
      uVar6 = puVar8[8];
      puVar8[8] = puVar11[-3];
      puVar11[-3] = uVar6;
      uVar6 = puVar8[9];
      puVar8[9] = puVar11[-2];
      puVar11[-2] = uVar6;
      uVar6 = puVar8[10];
      puVar8[10] = puVar11[-1];
      puVar11[-1] = uVar6;
    }
  }
  puVar9 = param_1 + 0xb;
  puVar10 = puVar7;
  if (puVar9 < puVar7) goto LAB_0082652c;
  goto LAB_00826428;
code_r0x00826458:
  uVar23 = param_1[5];
  uVar20 = param_1[4];
  uVar17 = param_1[7];
  uVar6 = param_1[6];
  uVar27 = param_1[1];
  uVar25 = *param_1;
  uVar19 = param_1[3];
  uVar24 = param_1[2];
  iVar3 = iVar3 + 1;
  uVar18 = puVar10[7];
  uVar15 = puVar10[6];
  uVar21 = puVar10[4];
  uVar22 = puVar10[3];
  uVar16 = puVar10[2];
  uVar28 = puVar10[1];
  uVar26 = *puVar10;
  param_1[5] = puVar10[5];
  param_1[4] = uVar21;
  param_1[7] = uVar18;
  param_1[6] = uVar15;
  param_1[1] = uVar28;
  *param_1 = uVar26;
  param_1[3] = uVar22;
  param_1[2] = uVar16;
  puVar10[7] = uVar17;
  puVar10[6] = uVar6;
  puVar10[5] = uVar23;
  puVar10[4] = uVar20;
  puVar10[3] = uVar19;
  puVar10[2] = uVar24;
  puVar10[1] = uVar27;
  *puVar10 = uVar25;
  uVar6 = param_1[8];
  param_1[8] = puVar10[8];
  puVar10[8] = uVar6;
  uVar6 = param_1[9];
  param_1[9] = puVar10[9];
  puVar10[9] = uVar6;
  uVar6 = param_1[10];
  param_1[10] = puVar10[10];
  puVar10[10] = uVar6;
  puVar9 = param_1 + 0xb;
  if (puVar9 < puVar10) {
LAB_0082652c:
    while( true ) {
      lVar2 = (long)puVar9 - (long)puVar10;
      puVar11 = puVar9 + -0xb;
      do {
        puVar13 = puVar11;
        lVar14 = lVar2;
        puVar11 = puVar13 + 0xb;
        uVar5 = (*(code *)*param_3)(puVar11,puVar8);
        lVar2 = lVar14 + 0x58;
      } while ((uVar5 & 1) != 0);
      puVar9 = puVar13 + 0x16;
      do {
        puVar12 = puVar10;
        puVar10 = puVar12 + -0xb;
        uVar5 = (*(code *)*param_3)(puVar10,puVar8);
        lVar14 = lVar14 + 0x58;
      } while ((uVar5 & 1) == 0);
      if (puVar10 < puVar11) break;
      uVar18 = puVar13[0x10];
      uVar17 = puVar13[0xf];
      uVar15 = puVar13[0x12];
      uVar6 = puVar13[0x11];
      uVar24 = puVar13[0xc];
      uVar23 = *puVar11;
      uVar21 = puVar13[0xe];
      uVar20 = puVar13[0xd];
      if (lVar14 != 0) {
        uVar22 = puVar12[-7];
        uVar19 = puVar12[-4];
        uVar16 = puVar12[-5];
        uVar28 = puVar12[-10];
        uVar27 = *puVar10;
        uVar26 = puVar12[-8];
        uVar25 = puVar12[-9];
        puVar13[0x10] = puVar12[-6];
        puVar13[0xf] = uVar22;
        puVar13[0x12] = uVar19;
        puVar13[0x11] = uVar16;
        puVar13[0xc] = uVar28;
        *puVar11 = uVar27;
        puVar13[0xe] = uVar26;
        puVar13[0xd] = uVar25;
      }
      puVar12[-6] = uVar18;
      puVar12[-7] = uVar17;
      puVar12[-4] = uVar15;
      puVar12[-5] = uVar6;
      puVar12[-10] = uVar24;
      *puVar10 = uVar23;
      puVar12[-8] = uVar21;
      puVar12[-9] = uVar20;
      uVar6 = puVar13[0x13];
      puVar13[0x13] = puVar12[-3];
      iVar3 = iVar3 + 1;
      puVar12[-3] = uVar6;
      uVar6 = puVar13[0x14];
      puVar13[0x14] = puVar12[-2];
      puVar1 = puVar10;
      if (puVar8 != puVar11) {
        puVar1 = puVar8;
      }
      puVar12[-2] = uVar6;
      uVar6 = puVar13[0x15];
      puVar13[0x15] = puVar12[-1];
      puVar12[-1] = uVar6;
      puVar8 = puVar1;
    }
    if (puVar11 == puVar8) goto LAB_00826634;
  }
  else {
LAB_00826428:
    puVar11 = param_1 + 0xb;
    if (puVar11 == puVar8) goto LAB_00826634;
  }
  uVar5 = (*(code *)*param_3)(puVar8,puVar11);
  if ((uVar5 & 1) != 0) {
    uVar23 = puVar11[5];
    uVar20 = puVar11[4];
    uVar17 = puVar11[7];
    uVar6 = puVar11[6];
    uVar27 = puVar11[1];
    uVar25 = *puVar11;
    uVar19 = puVar11[3];
    uVar24 = puVar11[2];
    iVar3 = iVar3 + 1;
    uVar21 = puVar8[4];
    uVar18 = puVar8[7];
    uVar15 = puVar8[6];
    uVar28 = puVar8[1];
    uVar26 = *puVar8;
    uVar22 = puVar8[3];
    uVar16 = puVar8[2];
    puVar11[5] = puVar8[5];
    puVar11[4] = uVar21;
    puVar11[7] = uVar18;
    puVar11[6] = uVar15;
    puVar11[1] = uVar28;
    *puVar11 = uVar26;
    puVar11[3] = uVar22;
    puVar11[2] = uVar16;
    puVar8[5] = uVar23;
    puVar8[4] = uVar20;
    puVar8[7] = uVar17;
    puVar8[6] = uVar6;
    puVar8[1] = uVar27;
    *puVar8 = uVar25;
    puVar8[3] = uVar19;
    puVar8[2] = uVar24;
    uVar6 = puVar11[8];
    puVar11[8] = puVar8[8];
    puVar8[8] = uVar6;
    uVar6 = puVar11[9];
    puVar11[9] = puVar8[9];
    puVar8[9] = uVar6;
    uVar6 = puVar11[10];
    puVar11[10] = puVar8[10];
    puVar8[10] = uVar6;
  }
LAB_00826634:
  if (iVar3 == 0) {
    uVar5 = FUN_008271f4(param_1,puVar11,param_3);
    uVar4 = FUN_008271f4(puVar11 + 0xb,param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_0082682c;
    puVar8 = puVar11 + 0xb;
    if ((uVar5 & 1) != 0) goto LAB_00826378;
  }
  if (((long)param_2 - (long)puVar11 >> 3) * 0x2e8ba2e8ba2e8ba3 <=
      ((long)puVar11 - (long)param_1 >> 3) * 0x2e8ba2e8ba2e8ba3) {
    FUN_00826324(puVar11 + 0xb,param_2,param_3);
    param_2 = puVar11;
    goto LAB_00826368;
  }
  FUN_00826324(param_1,puVar11,param_3);
  puVar8 = puVar11 + 0xb;
  goto LAB_00826378;
LAB_0082682c:
  param_2 = puVar11;
  if ((uVar5 & 1) != 0) {
    return;
  }
  goto LAB_00826368;
}


// ==== 00826954  FUN_00826954  size=692

undefined8
FUN_00826954(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar1 = (*(code *)*param_4)(param_2,param_1);
  uVar2 = (*(code *)*param_4)(param_3,param_2);
  if ((uVar1 & 1) == 0) {
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    uVar5 = param_2[5];
    uVar3 = param_2[4];
    uVar9 = param_2[7];
    uVar7 = param_2[6];
    uVar12 = param_2[1];
    uVar10 = *param_2;
    uVar16 = param_2[3];
    uVar14 = param_2[2];
    if (param_2 != param_3) {
      uVar8 = param_3[4];
      uVar6 = param_3[7];
      uVar4 = param_3[6];
      uVar17 = param_3[1];
      uVar15 = *param_3;
      uVar13 = param_3[3];
      uVar11 = param_3[2];
      param_2[5] = param_3[5];
      param_2[4] = uVar8;
      param_2[7] = uVar6;
      param_2[6] = uVar4;
      param_2[1] = uVar17;
      *param_2 = uVar15;
      param_2[3] = uVar13;
      param_2[2] = uVar11;
    }
    param_3[5] = uVar5;
    param_3[4] = uVar3;
    param_3[7] = uVar9;
    param_3[6] = uVar7;
    param_3[1] = uVar12;
    *param_3 = uVar10;
    param_3[3] = uVar16;
    param_3[2] = uVar14;
    uVar3 = param_2[8];
    param_2[8] = param_3[8];
    param_3[8] = uVar3;
    uVar3 = param_2[9];
    param_2[9] = param_3[9];
    param_3[9] = uVar3;
    uVar3 = param_2[10];
    param_2[10] = param_3[10];
    param_3[10] = uVar3;
    uVar1 = (*(code *)*param_4)(param_2,param_1);
    if ((uVar1 & 1) == 0) {
      return 1;
    }
    uVar5 = param_1[5];
    uVar3 = param_1[4];
    uVar9 = param_1[7];
    uVar7 = param_1[6];
    uVar12 = param_1[1];
    uVar10 = *param_1;
    uVar16 = param_1[3];
    uVar14 = param_1[2];
    if (param_1 != param_2) {
      uVar8 = param_2[4];
      uVar6 = param_2[7];
      uVar4 = param_2[6];
      uVar17 = param_2[1];
      uVar15 = *param_2;
      uVar13 = param_2[3];
      uVar11 = param_2[2];
      param_1[5] = param_2[5];
      param_1[4] = uVar8;
      param_1[7] = uVar6;
      param_1[6] = uVar4;
      param_1[1] = uVar17;
      *param_1 = uVar15;
      param_1[3] = uVar13;
      param_1[2] = uVar11;
    }
    param_2[5] = uVar5;
    param_2[4] = uVar3;
    param_2[7] = uVar9;
    param_2[6] = uVar7;
    param_2[1] = uVar12;
    *param_2 = uVar10;
    param_2[3] = uVar16;
    param_2[2] = uVar14;
    uVar3 = param_1[8];
    param_1[8] = param_2[8];
    param_2[8] = uVar3;
    uVar3 = param_1[9];
    param_1[9] = param_2[9];
    param_2[9] = uVar3;
    uVar3 = param_1[10];
    param_1[10] = param_2[10];
    param_2[10] = uVar3;
  }
  else {
    if ((uVar2 & 1) != 0) {
      uVar5 = param_1[5];
      uVar3 = param_1[4];
      uVar9 = param_1[7];
      uVar7 = param_1[6];
      uVar12 = param_1[1];
      uVar10 = *param_1;
      uVar16 = param_1[3];
      uVar14 = param_1[2];
      if (param_1 != param_3) {
        uVar8 = param_3[4];
        uVar6 = param_3[7];
        uVar4 = param_3[6];
        uVar17 = param_3[1];
        uVar15 = *param_3;
        uVar13 = param_3[3];
        uVar11 = param_3[2];
        param_1[5] = param_3[5];
        param_1[4] = uVar8;
        param_1[7] = uVar6;
        param_1[6] = uVar4;
        param_1[1] = uVar17;
        *param_1 = uVar15;
        param_1[3] = uVar13;
        param_1[2] = uVar11;
      }
      param_3[5] = uVar5;
      param_3[4] = uVar3;
      param_3[7] = uVar9;
      param_3[6] = uVar7;
      param_3[1] = uVar12;
      *param_3 = uVar10;
      param_3[3] = uVar16;
      param_3[2] = uVar14;
      uVar3 = param_1[8];
      param_1[8] = param_3[8];
      param_3[8] = uVar3;
      uVar3 = param_1[9];
      param_1[9] = param_3[9];
      param_3[9] = uVar3;
      uVar3 = param_1[10];
      param_1[10] = param_3[10];
      param_3[10] = uVar3;
      return 1;
    }
    uVar5 = param_1[5];
    uVar3 = param_1[4];
    uVar9 = param_1[7];
    uVar7 = param_1[6];
    uVar12 = param_1[1];
    uVar10 = *param_1;
    uVar16 = param_1[3];
    uVar14 = param_1[2];
    if (param_1 != param_2) {
      uVar8 = param_2[4];
      uVar6 = param_2[7];
      uVar4 = param_2[6];
      uVar17 = param_2[1];
      uVar15 = *param_2;
      uVar13 = param_2[3];
      uVar11 = param_2[2];
      param_1[5] = param_2[5];
      param_1[4] = uVar8;
      param_1[7] = uVar6;
      param_1[6] = uVar4;
      param_1[1] = uVar17;
      *param_1 = uVar15;
      param_1[3] = uVar13;
      param_1[2] = uVar11;
    }
    param_2[5] = uVar5;
    param_2[4] = uVar3;
    param_2[7] = uVar9;
    param_2[6] = uVar7;
    param_2[1] = uVar12;
    *param_2 = uVar10;
    param_2[3] = uVar16;
    param_2[2] = uVar14;
    uVar3 = param_1[8];
    param_1[8] = param_2[8];
    param_2[8] = uVar3;
    uVar3 = param_1[9];
    param_1[9] = param_2[9];
    param_2[9] = uVar3;
    uVar3 = param_1[10];
    param_1[10] = param_2[10];
    param_2[10] = uVar3;
    uVar1 = (*(code *)*param_4)(param_3,param_2);
    if ((uVar1 & 1) == 0) {
      return 1;
    }
    uVar5 = param_2[5];
    uVar3 = param_2[4];
    uVar9 = param_2[7];
    uVar7 = param_2[6];
    uVar12 = param_2[1];
    uVar10 = *param_2;
    uVar16 = param_2[3];
    uVar14 = param_2[2];
    if (param_2 != param_3) {
      uVar8 = param_3[4];
      uVar6 = param_3[7];
      uVar4 = param_3[6];
      uVar17 = param_3[1];
      uVar15 = *param_3;
      uVar13 = param_3[3];
      uVar11 = param_3[2];
      param_2[5] = param_3[5];
      param_2[4] = uVar8;
      param_2[7] = uVar6;
      param_2[6] = uVar4;
      param_2[1] = uVar17;
      *param_2 = uVar15;
      param_2[3] = uVar13;
      param_2[2] = uVar11;
    }
    param_3[5] = uVar5;
    param_3[4] = uVar3;
    param_3[7] = uVar9;
    param_3[6] = uVar7;
    param_3[1] = uVar12;
    *param_3 = uVar10;
    param_3[3] = uVar16;
    param_3[2] = uVar14;
    uVar3 = param_2[8];
    param_2[8] = param_3[8];
    param_3[8] = uVar3;
    uVar3 = param_2[9];
    param_2[9] = param_3[9];
    param_3[9] = uVar3;
    uVar3 = param_2[10];
    param_2[10] = param_3[10];
    param_3[10] = uVar3;
  }
  return 2;
}


// ==== 00826c08  FUN_00826c08  size=472

int FUN_00826c08(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  iVar1 = FUN_00826954();
  uVar2 = (*(code *)*param_5)(param_4,param_3);
  if ((uVar2 & 1) != 0) {
    uVar5 = param_3[5];
    uVar3 = param_3[4];
    uVar9 = param_3[7];
    uVar7 = param_3[6];
    uVar12 = param_3[1];
    uVar10 = *param_3;
    uVar16 = param_3[3];
    uVar14 = param_3[2];
    if (param_3 != param_4) {
      uVar8 = param_4[4];
      uVar6 = param_4[7];
      uVar4 = param_4[6];
      uVar17 = param_4[1];
      uVar15 = *param_4;
      uVar13 = param_4[3];
      uVar11 = param_4[2];
      param_3[5] = param_4[5];
      param_3[4] = uVar8;
      param_3[7] = uVar6;
      param_3[6] = uVar4;
      param_3[1] = uVar17;
      *param_3 = uVar15;
      param_3[3] = uVar13;
      param_3[2] = uVar11;
    }
    param_4[5] = uVar5;
    param_4[4] = uVar3;
    param_4[7] = uVar9;
    param_4[6] = uVar7;
    param_4[1] = uVar12;
    *param_4 = uVar10;
    param_4[3] = uVar16;
    param_4[2] = uVar14;
    uVar3 = param_3[8];
    param_3[8] = param_4[8];
    param_4[8] = uVar3;
    uVar3 = param_3[9];
    param_3[9] = param_4[9];
    param_4[9] = uVar3;
    uVar3 = param_3[10];
    param_3[10] = param_4[10];
    param_4[10] = uVar3;
    uVar2 = (*(code *)*param_5)(param_3,param_2);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar5 = param_2[5];
      uVar3 = param_2[4];
      uVar9 = param_2[7];
      uVar7 = param_2[6];
      uVar12 = param_2[1];
      uVar10 = *param_2;
      uVar16 = param_2[3];
      uVar14 = param_2[2];
      if (param_2 != param_3) {
        uVar8 = param_3[4];
        uVar6 = param_3[7];
        uVar4 = param_3[6];
        uVar17 = param_3[1];
        uVar15 = *param_3;
        uVar13 = param_3[3];
        uVar11 = param_3[2];
        param_2[5] = param_3[5];
        param_2[4] = uVar8;
        param_2[7] = uVar6;
        param_2[6] = uVar4;
        param_2[1] = uVar17;
        *param_2 = uVar15;
        param_2[3] = uVar13;
        param_2[2] = uVar11;
      }
      param_3[5] = uVar5;
      param_3[4] = uVar3;
      param_3[7] = uVar9;
      param_3[6] = uVar7;
      param_3[1] = uVar12;
      *param_3 = uVar10;
      param_3[3] = uVar16;
      param_3[2] = uVar14;
      uVar3 = param_2[8];
      param_2[8] = param_3[8];
      param_3[8] = uVar3;
      uVar3 = param_2[9];
      param_2[9] = param_3[9];
      param_3[9] = uVar3;
      uVar3 = param_2[10];
      param_2[10] = param_3[10];
      param_3[10] = uVar3;
      uVar2 = (*(code *)*param_5)(param_2,param_1);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar5 = param_1[5];
        uVar3 = param_1[4];
        uVar9 = param_1[7];
        uVar7 = param_1[6];
        uVar12 = param_1[1];
        uVar10 = *param_1;
        uVar16 = param_1[3];
        uVar14 = param_1[2];
        if (param_1 != param_2) {
          uVar8 = param_2[4];
          uVar6 = param_2[7];
          uVar4 = param_2[6];
          uVar17 = param_2[1];
          uVar15 = *param_2;
          uVar13 = param_2[3];
          uVar11 = param_2[2];
          param_1[5] = param_2[5];
          param_1[4] = uVar8;
          param_1[7] = uVar6;
          param_1[6] = uVar4;
          param_1[1] = uVar17;
          *param_1 = uVar15;
          param_1[3] = uVar13;
          param_1[2] = uVar11;
        }
        iVar1 = iVar1 + 3;
        param_2[5] = uVar5;
        param_2[4] = uVar3;
        param_2[7] = uVar9;
        param_2[6] = uVar7;
        param_2[1] = uVar12;
        *param_2 = uVar10;
        param_2[3] = uVar16;
        param_2[2] = uVar14;
        uVar3 = param_1[8];
        param_1[8] = param_2[8];
        param_2[8] = uVar3;
        uVar3 = param_1[9];
        param_1[9] = param_2[9];
        param_2[9] = uVar3;
        uVar3 = param_1[10];
        param_1[10] = param_2[10];
        param_2[10] = uVar3;
      }
    }
  }
  return iVar1;
}


// ==== 00826de0  FUN_00826de0  size=608

int FUN_00826de0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5,undefined8 *param_6)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  iVar1 = FUN_00826c08();
  uVar2 = (*(code *)*param_6)(param_5,param_4);
  if ((uVar2 & 1) != 0) {
    uVar5 = param_4[5];
    uVar3 = param_4[4];
    uVar9 = param_4[7];
    uVar7 = param_4[6];
    uVar12 = param_4[1];
    uVar10 = *param_4;
    uVar16 = param_4[3];
    uVar14 = param_4[2];
    if (param_4 != param_5) {
      uVar8 = param_5[4];
      uVar6 = param_5[7];
      uVar4 = param_5[6];
      uVar17 = param_5[1];
      uVar15 = *param_5;
      uVar13 = param_5[3];
      uVar11 = param_5[2];
      param_4[5] = param_5[5];
      param_4[4] = uVar8;
      param_4[7] = uVar6;
      param_4[6] = uVar4;
      param_4[1] = uVar17;
      *param_4 = uVar15;
      param_4[3] = uVar13;
      param_4[2] = uVar11;
    }
    param_5[5] = uVar5;
    param_5[4] = uVar3;
    param_5[7] = uVar9;
    param_5[6] = uVar7;
    param_5[1] = uVar12;
    *param_5 = uVar10;
    param_5[3] = uVar16;
    param_5[2] = uVar14;
    uVar3 = param_4[8];
    param_4[8] = param_5[8];
    param_5[8] = uVar3;
    uVar3 = param_4[9];
    param_4[9] = param_5[9];
    param_5[9] = uVar3;
    uVar3 = param_4[10];
    param_4[10] = param_5[10];
    param_5[10] = uVar3;
    uVar2 = (*(code *)*param_6)(param_4,param_3);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar5 = param_3[5];
      uVar3 = param_3[4];
      uVar9 = param_3[7];
      uVar7 = param_3[6];
      uVar12 = param_3[1];
      uVar10 = *param_3;
      uVar16 = param_3[3];
      uVar14 = param_3[2];
      if (param_3 != param_4) {
        uVar8 = param_4[4];
        uVar6 = param_4[7];
        uVar4 = param_4[6];
        uVar17 = param_4[1];
        uVar15 = *param_4;
        uVar13 = param_4[3];
        uVar11 = param_4[2];
        param_3[5] = param_4[5];
        param_3[4] = uVar8;
        param_3[7] = uVar6;
        param_3[6] = uVar4;
        param_3[1] = uVar17;
        *param_3 = uVar15;
        param_3[3] = uVar13;
        param_3[2] = uVar11;
      }
      param_4[5] = uVar5;
      param_4[4] = uVar3;
      param_4[7] = uVar9;
      param_4[6] = uVar7;
      param_4[1] = uVar12;
      *param_4 = uVar10;
      param_4[3] = uVar16;
      param_4[2] = uVar14;
      uVar3 = param_3[8];
      param_3[8] = param_4[8];
      param_4[8] = uVar3;
      uVar3 = param_3[9];
      param_3[9] = param_4[9];
      param_4[9] = uVar3;
      uVar3 = param_3[10];
      param_3[10] = param_4[10];
      param_4[10] = uVar3;
      uVar2 = (*(code *)*param_6)(param_3,param_2);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar5 = param_2[5];
        uVar3 = param_2[4];
        uVar9 = param_2[7];
        uVar7 = param_2[6];
        uVar12 = param_2[1];
        uVar10 = *param_2;
        uVar16 = param_2[3];
        uVar14 = param_2[2];
        if (param_2 != param_3) {
          uVar8 = param_3[4];
          uVar6 = param_3[7];
          uVar4 = param_3[6];
          uVar17 = param_3[1];
          uVar15 = *param_3;
          uVar13 = param_3[3];
          uVar11 = param_3[2];
          param_2[5] = param_3[5];
          param_2[4] = uVar8;
          param_2[7] = uVar6;
          param_2[6] = uVar4;
          param_2[1] = uVar17;
          *param_2 = uVar15;
          param_2[3] = uVar13;
          param_2[2] = uVar11;
        }
        param_3[5] = uVar5;
        param_3[4] = uVar3;
        param_3[7] = uVar9;
        param_3[6] = uVar7;
        param_3[1] = uVar12;
        *param_3 = uVar10;
        param_3[3] = uVar16;
        param_3[2] = uVar14;
        uVar3 = param_2[8];
        param_2[8] = param_3[8];
        param_3[8] = uVar3;
        uVar3 = param_2[9];
        param_2[9] = param_3[9];
        param_3[9] = uVar3;
        uVar3 = param_2[10];
        param_2[10] = param_3[10];
        param_3[10] = uVar3;
        uVar2 = (*(code *)*param_6)(param_2,param_1);
        if ((uVar2 & 1) == 0) {
          iVar1 = iVar1 + 3;
        }
        else {
          uVar5 = param_1[5];
          uVar3 = param_1[4];
          uVar9 = param_1[7];
          uVar7 = param_1[6];
          uVar12 = param_1[1];
          uVar10 = *param_1;
          uVar16 = param_1[3];
          uVar14 = param_1[2];
          if (param_1 != param_2) {
            uVar8 = param_2[4];
            uVar6 = param_2[7];
            uVar4 = param_2[6];
            uVar17 = param_2[1];
            uVar15 = *param_2;
            uVar13 = param_2[3];
            uVar11 = param_2[2];
            param_1[5] = param_2[5];
            param_1[4] = uVar8;
            param_1[7] = uVar6;
            param_1[6] = uVar4;
            param_1[1] = uVar17;
            *param_1 = uVar15;
            param_1[3] = uVar13;
            param_1[2] = uVar11;
          }
          iVar1 = iVar1 + 4;
          param_2[5] = uVar5;
          param_2[4] = uVar3;
          param_2[7] = uVar9;
          param_2[6] = uVar7;
          param_2[1] = uVar12;
          *param_2 = uVar10;
          param_2[3] = uVar16;
          param_2[2] = uVar14;
          uVar3 = param_1[8];
          param_1[8] = param_2[8];
          param_2[8] = uVar3;
          uVar3 = param_1[9];
          param_1[9] = param_2[9];
          param_2[9] = uVar3;
          uVar3 = param_1[10];
          param_1[10] = param_2[10];
          param_2[10] = uVar3;
        }
      }
    }
  }
  return iVar1;
}


// ==== 00827040  FUN_00827040  size=404

void FUN_00827040(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  FUN_00826954(param_1,param_1 + 0xb,param_1 + 0x16,param_3);
  if (param_1 + 0x21 != param_2) {
    lVar9 = 0;
    puVar10 = param_1 + 0x21;
    puVar8 = param_1 + 0x16;
    do {
      puVar7 = puVar10;
      uVar3 = (*(code *)*param_3)(puVar7,puVar8);
      if ((uVar3 & 1) != 0) {
        uStack_88 = puVar7[5];
        local_90 = puVar7[4];
        uStack_78 = puVar7[7];
        uStack_80 = puVar7[6];
        uStack_a8 = puVar7[1];
        local_b0 = *puVar7;
        uStack_98 = puVar7[3];
        uStack_a0 = puVar7[2];
        uStack_68 = puVar7[9];
        local_70 = puVar7[8];
        local_60 = puVar7[10];
        puVar7[8] = 0;
        puVar7[9] = 0;
        puVar7[10] = 0;
        lVar2 = lVar9;
        do {
          lVar5 = lVar2;
          *(undefined8 *)((long)param_1 + lVar5 + 0x110) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xb8);
          *(undefined8 *)((long)param_1 + lVar5 + 0x108) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xb0);
          *(undefined8 *)((long)param_1 + lVar5 + 0x120) =
               *(undefined8 *)((long)param_1 + lVar5 + 200);
          *(undefined8 *)((long)param_1 + lVar5 + 0x118) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xc0);
          *(undefined8 *)((long)param_1 + lVar5 + 0x130) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xd8);
          *(undefined8 *)((long)param_1 + lVar5 + 0x128) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xd0);
          *(undefined8 *)((long)param_1 + lVar5 + 0x140) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xe8);
          *(undefined8 *)((long)param_1 + lVar5 + 0x138) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xe0);
          pvVar4 = *(void **)((long)param_1 + lVar5 + 0x148);
          if (pvVar4 != (void *)0x0) {
            *(void **)((long)param_1 + lVar5 + 0x150) = pvVar4;
            free(pvVar4);
            *(undefined8 *)((long)param_1 + lVar5 + 0x148) = 0;
            *(undefined8 *)((long)param_1 + lVar5 + 0x150) = 0;
            *(undefined8 *)((long)param_1 + lVar5 + 0x158) = 0;
          }
          uVar1 = *(undefined8 *)((long)param_1 + lVar5 + 0xf8);
          uVar6 = *(undefined8 *)((long)param_1 + lVar5 + 0x100);
          *(undefined8 *)((long)param_1 + lVar5 + 0xf8) = 0;
          *(undefined8 *)((long)param_1 + lVar5 + 0x100) = 0;
          *(undefined8 *)((long)param_1 + lVar5 + 0x148) =
               *(undefined8 *)((long)param_1 + lVar5 + 0xf0);
          *(undefined8 *)((long)param_1 + lVar5 + 0x150) = uVar1;
          *(undefined8 *)((long)param_1 + lVar5 + 0x158) = uVar6;
          *(undefined8 *)((long)param_1 + lVar5 + 0xf0) = 0;
          if (lVar5 == -0xb0) {
            puVar10 = param_1;
            if (param_1 == &local_b0) goto LAB_00827194;
            goto LAB_00827184;
          }
                    /* try { // try from 00827154 to 0082715b has its CatchHandler @ 008271d4 */
          uVar3 = (*(code *)*param_3)(&local_b0,(undefined1 *)((long)param_1 + lVar5 + 0x58));
          lVar2 = lVar5 + -0x58;
        } while ((uVar3 & 1) != 0);
        puVar10 = (undefined8 *)((long)param_1 + lVar5 + 0xb0);
        if (puVar10 != &local_b0) {
LAB_00827184:
          puVar10[5] = uStack_88;
          puVar10[4] = local_90;
          puVar10[7] = uStack_78;
          puVar10[6] = uStack_80;
          puVar10[1] = uStack_a8;
          *puVar10 = local_b0;
          puVar10[3] = uStack_98;
          puVar10[2] = uStack_a0;
        }
LAB_00827194:
        pvVar4 = *(void **)((long)param_1 + lVar5 + 0xf0);
        if (pvVar4 != (void *)0x0) {
          puVar10[9] = pvVar4;
          free(pvVar4);
          *(undefined8 *)((long)param_1 + lVar5 + 0xf0) = 0;
          *(undefined8 *)((long)param_1 + lVar5 + 0xf8) = 0;
          *(undefined8 *)((long)param_1 + lVar5 + 0x100) = 0;
        }
        *(undefined8 *)((long)param_1 + lVar5 + 0xf0) = local_70;
        puVar10[9] = uStack_68;
        puVar10[10] = local_60;
      }
      lVar9 = lVar9 + 0x58;
      puVar10 = puVar7 + 0xb;
      puVar8 = puVar7;
    } while (puVar7 + 0xb != param_2);
  }
  return;
}


// ==== 008271f4  FUN_008271f4  size=768

uint FUN_008271f4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint extraout_w9;
  uint uVar7;
  undefined8 uVar8;
  undefined8 extraout_x9;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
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
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uVar4 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * 0x2e8ba2e8ba2e8ba3) {
  case 0:
  case 1:
    break;
  case 2:
    puVar13 = param_2 + -0xb;
    uVar2 = (*(code *)*param_3)(puVar13,param_1);
    if ((uVar2 & 1) == 0) {
      uVar4 = 1;
    }
    else {
      uVar9 = param_1[5];
      uVar8 = param_1[4];
      uVar18 = param_1[7];
      uVar16 = param_1[6];
      uVar21 = param_1[1];
      uVar19 = *param_1;
      uVar25 = param_1[3];
      uVar23 = param_1[2];
      if (puVar13 != param_1) {
        uVar17 = param_2[-7];
        uVar15 = param_2[-4];
        uVar14 = param_2[-5];
        uVar26 = param_2[-10];
        uVar24 = *puVar13;
        uVar22 = param_2[-8];
        uVar20 = param_2[-9];
        param_1[5] = param_2[-6];
        param_1[4] = uVar17;
        param_1[7] = uVar15;
        param_1[6] = uVar14;
        param_1[1] = uVar26;
        *param_1 = uVar24;
        param_1[3] = uVar22;
        param_1[2] = uVar20;
      }
      param_2[-6] = uVar9;
      param_2[-7] = uVar8;
      param_2[-4] = uVar18;
      param_2[-5] = uVar16;
      param_2[-10] = uVar21;
      *puVar13 = uVar19;
      param_2[-8] = uVar25;
      param_2[-9] = uVar23;
      uVar8 = param_1[8];
      param_1[8] = param_2[-3];
      param_2[-3] = uVar8;
      uVar8 = param_1[9];
      param_1[9] = param_2[-2];
      param_2[-2] = uVar8;
      uVar8 = param_1[10];
      param_1[10] = param_2[-1];
      param_2[-1] = uVar8;
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_00826954(param_1,param_1 + 0xb,param_2 + -0xb,param_3);
    uVar4 = 1;
    break;
  case 4:
    FUN_00826c08(param_1,param_1 + 0xb,param_1 + 0x16,param_2 + -0xb,param_3);
    uVar4 = 1;
    break;
  case 5:
    FUN_00826de0(param_1,param_1 + 0xb,param_1 + 0x16,param_1 + 0x21,param_2 + -0xb,param_3);
    uVar4 = 1;
    break;
  default:
    FUN_00826954(param_1,param_1 + 0xb,param_1 + 0x16,param_3);
    uVar7 = extraout_w9;
    if (param_1 + 0x21 != param_2) {
      lVar11 = 0;
      iVar12 = 0;
      puVar13 = param_1 + 0x21;
      puVar10 = param_1 + 0x16;
      do {
        puVar5 = puVar13;
        uVar2 = (*(code *)*param_3)(puVar5,puVar10);
        uVar8 = extraout_x9;
        if ((uVar2 & 1) != 0) {
          uStack_98 = puVar5[5];
          local_a0 = puVar5[4];
          uStack_88 = puVar5[7];
          uStack_90 = puVar5[6];
          uStack_b8 = puVar5[1];
          local_c0 = *puVar5;
          uStack_a8 = puVar5[3];
          uStack_b0 = puVar5[2];
          uStack_78 = puVar5[9];
          local_80 = puVar5[8];
          local_70 = puVar5[10];
          puVar5[8] = 0;
          puVar5[9] = 0;
          puVar5[10] = 0;
          lVar1 = lVar11;
          do {
            lVar6 = lVar1;
            *(undefined8 *)((long)param_1 + lVar6 + 0x110) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xb8);
            *(undefined8 *)((long)param_1 + lVar6 + 0x108) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xb0);
            *(undefined8 *)((long)param_1 + lVar6 + 0x120) =
                 *(undefined8 *)((long)param_1 + lVar6 + 200);
            *(undefined8 *)((long)param_1 + lVar6 + 0x118) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xc0);
            *(undefined8 *)((long)param_1 + lVar6 + 0x130) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xd8);
            *(undefined8 *)((long)param_1 + lVar6 + 0x128) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xd0);
            *(undefined8 *)((long)param_1 + lVar6 + 0x140) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xe8);
            *(undefined8 *)((long)param_1 + lVar6 + 0x138) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xe0);
            pvVar3 = *(void **)((long)param_1 + lVar6 + 0x148);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)param_1 + lVar6 + 0x150) = pvVar3;
              free(pvVar3);
              *(undefined8 *)((long)param_1 + lVar6 + 0x148) = 0;
              *(undefined8 *)((long)param_1 + lVar6 + 0x150) = 0;
              *(undefined8 *)((long)param_1 + lVar6 + 0x158) = 0;
            }
            uVar8 = *(undefined8 *)((long)param_1 + lVar6 + 0xf8);
            uVar9 = *(undefined8 *)((long)param_1 + lVar6 + 0x100);
            *(undefined8 *)((long)param_1 + lVar6 + 0xf8) = 0;
            *(undefined8 *)((long)param_1 + lVar6 + 0x100) = 0;
            *(undefined8 *)((long)param_1 + lVar6 + 0x148) =
                 *(undefined8 *)((long)param_1 + lVar6 + 0xf0);
            *(undefined8 *)((long)param_1 + lVar6 + 0x150) = uVar8;
            *(undefined8 *)((long)param_1 + lVar6 + 0x158) = uVar9;
            *(undefined8 *)((long)param_1 + lVar6 + 0xf0) = 0;
            if (lVar6 == -0xb0) {
              puVar13 = param_1;
              if (param_1 == &local_c0) goto LAB_00827428;
              goto LAB_00827418;
            }
                    /* try { // try from 008273e8 to 008273ef has its CatchHandler @ 008274f4 */
            uVar2 = (*(code *)*param_3)(&local_c0,(undefined1 *)((long)param_1 + lVar6 + 0x58));
            lVar1 = lVar6 + -0x58;
          } while ((uVar2 & 1) != 0);
          puVar13 = (undefined8 *)((long)param_1 + lVar6 + 0xb0);
          if (puVar13 != &local_c0) {
LAB_00827418:
            puVar13[5] = uStack_98;
            puVar13[4] = local_a0;
            puVar13[7] = uStack_88;
            puVar13[6] = uStack_90;
            puVar13[1] = uStack_b8;
            *puVar13 = local_c0;
            puVar13[3] = uStack_a8;
            puVar13[2] = uStack_b0;
          }
LAB_00827428:
          pvVar3 = *(void **)((long)param_1 + lVar6 + 0xf0);
          if (pvVar3 != (void *)0x0) {
            puVar13[9] = pvVar3;
            free(pvVar3);
            *(undefined8 *)((long)param_1 + lVar6 + 0xf0) = 0;
            *(undefined8 *)((long)param_1 + lVar6 + 0xf8) = 0;
            *(undefined8 *)((long)param_1 + lVar6 + 0x100) = 0;
          }
          iVar12 = iVar12 + 1;
          *(undefined8 *)((long)param_1 + lVar6 + 0xf0) = local_80;
          puVar13[9] = uStack_78;
          puVar13[10] = local_70;
          uVar8 = uStack_78;
          if (iVar12 == 8) {
            uVar4 = 0;
            uVar7 = (uint)(puVar5 + 0xb == param_2);
            goto LAB_008274cc;
          }
        }
        uVar7 = (uint)uVar8;
        lVar11 = lVar11 + 0x58;
        puVar13 = puVar5 + 0xb;
        puVar10 = puVar5;
      } while (puVar5 + 0xb != param_2);
    }
    uVar4 = 1;
LAB_008274cc:
    uVar4 = uVar4 | uVar7;
  }
  return uVar4 & 1;
}


// ==== 00827514  FUN_00827514  size=408

void FUN_00827514(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  void *__ptr;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 4;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar6 = *param_2;
  puVar4 = (undefined8 *)(lVar7 + lVar5 * 0x10);
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar4 = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0xc);
  puVar2 = puVar4 + 6;
  *(undefined8 *)((long)puVar4 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0x1c);
  *(undefined8 *)((long)puVar4 + 0x24) = *(undefined8 *)((long)param_2 + 0x24);
  *(undefined8 *)((long)puVar4 + 0x1c) = uVar6;
  *(undefined4 *)((long)puVar4 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      lVar9 = lVar5 + -0x30;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x28) = *(undefined4 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = uVar6;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x24) = *(undefined4 *)((long)__ptr + lVar5 + -0x24);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x20) = *(undefined4 *)((long)__ptr + lVar5 + -0x20);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x1c) = *(undefined4 *)((long)__ptr + lVar5 + -0x1c);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x18) = *(undefined4 *)((long)__ptr + lVar5 + -0x18);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x14) = *(undefined4 *)((long)__ptr + lVar5 + -0x14);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x10) = *(undefined4 *)((long)__ptr + lVar5 + -0x10);
      *(undefined4 *)((long)puVar4 + lVar5 + -0xc) = *(undefined4 *)((long)__ptr + lVar5 + -0xc);
      *(undefined4 *)((long)puVar4 + lVar5 + -8) = *(undefined4 *)((long)__ptr + lVar5 + -8);
      *(undefined4 *)((long)puVar4 + lVar5 + -4) = *(undefined4 *)((long)__ptr + lVar5 + -4);
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar7 + uVar1 * 0x30;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 008276ac  FUN_008276ac  size=20

void FUN_008276ac(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019999b8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 008276c0  FUN_008276c0  size=40

void FUN_008276c0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019999b8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 008276e8  FUN_008276e8  size=260

void FUN_008276e8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *__ptr;
  long lVar9;
  undefined8 uVar10;
  
  puVar2 = (undefined4 *)*param_1;
  __ptr = (undefined4 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar2 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)puVar2 >> 3;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar2 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 4);
  }
  uVar10 = *param_2;
  puVar6 = (undefined8 *)(lVar3 + lVar9 * 0x10);
  puVar4 = puVar6 + 2;
  puVar6[1] = param_2[1];
  *puVar6 = uVar10;
  puVar5 = puVar6;
  if (__ptr != puVar2) {
    do {
      puVar8 = __ptr + -4;
      puVar6 = puVar5 + -2;
      *(undefined4 *)puVar6 = *puVar8;
      *(undefined4 *)((long)puVar5 + -0xc) = __ptr[-3];
      *(undefined4 *)(puVar5 + -1) = __ptr[-2];
      *(undefined4 *)((long)puVar5 + -4) = __ptr[-1];
      puVar5 = puVar6;
      __ptr = puVar8;
    } while (puVar2 != puVar8);
    __ptr = (undefined4 *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar4;
  param_1[2] = lVar3 + uVar1 * 0x10;
  if (__ptr != (undefined4 *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00827cdc  FUN_00827cdc  size=8

long FUN_00827cdc(long param_1)

{
  return param_1 + 0xa8;
}


// ==== 00827ce4  FUN_00827ce4  size=8

long FUN_00827ce4(long param_1)

{
  return param_1 + 0xe8;
}


// ==== 00827cec  FUN_00827cec  size=8

long FUN_00827cec(long param_1)

{
  return param_1 + 0x128;
}


// ==== 00827cfc  FUN_00827cfc  size=8

long FUN_00827cfc(long param_1)

{
  return param_1 + 0x158;
}


// ==== 00827d04  FUN_00827d04  size=192

void FUN_00827d04(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_80 [64];
  
  uVar3 = *param_3;
  lVar1 = param_3[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar2 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(long *)(param_1 + 0x10) = lVar1;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_0185bcac(auStack_80,param_4,1);
  FUN_0185ce34(param_1 + 0x28,auStack_80);
  FUN_0185c458(auStack_80);
  if ((undefined8 *)(param_1 + 0xa8) != param_5) {
    uVar5 = param_5[4];
    uVar4 = param_5[7];
    uVar3 = param_5[6];
    uVar9 = param_5[1];
    uVar8 = *param_5;
    uVar7 = param_5[3];
    uVar6 = param_5[2];
    *(undefined8 *)(param_1 + 0xd0) = param_5[5];
    *(undefined8 *)(param_1 + 200) = uVar5;
    *(undefined8 *)(param_1 + 0xe0) = uVar4;
    *(undefined8 *)(param_1 + 0xd8) = uVar3;
    *(undefined8 *)(param_1 + 0xb0) = uVar9;
    *(undefined8 *)(param_1 + 0xa8) = uVar8;
    *(undefined8 *)(param_1 + 0xc0) = uVar7;
    *(undefined8 *)(param_1 + 0xb8) = uVar6;
  }
  return;
}


// ==== 00827dc4  FUN_00827dc4  size=256

void FUN_00827dc4(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(long *)(param_1 + 0x20) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_0185c5c4(param_1 + 0x68,param_1 + 0x28,1);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0xd8);
  plVar3 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_0185c4dc(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
  return;
}


// ==== 00827f94  FUN_00827f94  size=240

bool FUN_00827f94(float param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  fVar7 = *param_3;
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  fVar10 = param_3[3];
  fVar11 = (*param_4 - fVar1) + fVar4 * (param_4[1] - fVar2) * fVar5;
  fVar12 = fVar4 + (param_4[2] - fVar1) * fVar5 * (param_4[3] - fVar2);
  fVar13 = (*param_4 - fVar7) + fVar9 * (param_4[1] - fVar8) * fVar10;
  fVar6 = (param_4[2] - fVar7) + fVar9 * (param_4[3] - fVar8) * fVar10;
  fVar3 = fVar4 + fVar11 * fVar1;
  fVar4 = fVar4 + fVar12 * fVar1;
  fVar11 = fVar5 + fVar11 * fVar2;
  fVar1 = fVar10 + fVar13 * fVar8;
  fVar5 = fVar5 + fVar12 * fVar2;
  fVar2 = fVar9 + fVar13 * fVar7;
  fVar9 = fVar9 + fVar6 * fVar7;
  fVar12 = fVar11 - fVar1;
  fVar7 = fVar3 - fVar2;
  param_1 = param_1 * param_1;
  fVar10 = fVar10 + fVar6 * fVar8;
  if ((fVar7 + fVar7 * fVar12 * fVar12 <= param_1) &&
     (fVar7 = fVar5 - fVar10, fVar6 = fVar4 - fVar9, fVar6 + fVar6 * fVar7 * fVar7 <= param_1)) {
    return true;
  }
  fVar11 = fVar11 - fVar10;
  fVar3 = fVar3 - fVar9;
  if (param_1 < fVar3 + fVar3 * fVar11 * fVar11) {
    return false;
  }
  fVar5 = fVar5 - fVar1;
  fVar4 = fVar4 - fVar2;
  return fVar4 + fVar4 * fVar5 * fVar5 <= param_1;
}


// ==== 00828084  FUN_00828084  size=1212

int FUN_00828084(long *param_1,long *param_2,uint param_3,uint param_4,ulong param_5)

{
  void **ppvVar1;
  long *plVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  void *__ptr;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  void **ppvVar18;
  undefined1 auStack_d8 [8];
  undefined8 local_d0;
  ulong local_c8;
  undefined4 local_c0;
  void *local_b8;
  long local_b0;
  ulong local_a8;
  undefined8 local_78;
  ulong local_70;
  undefined4 local_68;
  
  local_78 = CONCAT44(param_4,param_3);
  local_68 = 1;
  uVar3 = (ushort)(param_5 >> 0x30);
  uVar6 = (uint)(param_5 >> 0x20);
  local_70 = param_5;
  if (((param_3 != 0) && (param_4 != 0)) && (param_5 != 0)) {
    uVar12 = uVar6 >> 8 & 0xff;
    uVar14 = 0;
    if (uVar12 != 0) {
      uVar14 = param_3 / uVar12;
    }
    if (param_3 == uVar14 * uVar12) {
      uVar12 = uVar3 & 0xff;
      uVar14 = 0;
      if ((param_5 & 0xff000000000000) != 0) {
        uVar14 = param_4 / uVar12;
      }
      if (param_4 == uVar14 * uVar12) goto LAB_008280f8;
    }
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
  }
LAB_008280f8:
  uVar8 = FUN_0185b7ac(&local_78);
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 3));
  plVar16 = (long *)*param_2;
  if (plVar16 != (long *)param_2[1]) {
    do {
      if (((*plVar16 == 0) || ((int)*(undefined8 *)(*plVar16 + 8) == 1)) &&
         ((uVar8 & 0xffffffff) <= (ulong)plVar16[3])) {
        lVar15 = plVar16[2];
                    /* try { // try from 008284c0 to 008284d3 has its CatchHandler @ 00828570 */
        FUN_0185f060(&local_d0,0);
        puVar10 = (undefined8 *)FUN_0068b3fc(0x18);
        uVar4 = DAT_00418990;
        *puVar10 = 0;
        puVar10[1] = lVar15;
        puVar10[2] = uVar4;
                    /* try { // try from 008284e8 to 008284ff has its CatchHandler @ 00828540 */
        FUN_0185bf44(&local_b8,&local_78,puVar10,1,&local_d0);
        free(puVar10);
        FUN_0185ce34(*(undefined8 *)*plVar16,&local_b8);
        FUN_0185c458(&local_b8);
        *param_1 = 0;
        lVar15 = *plVar16;
        if (lVar15 != 0) {
          FUN_0192a7f0(1,lVar15 + 8);
          *param_1 = lVar15;
        }
        goto LAB_00828494;
      }
      plVar16 = plVar16 + 4;
    } while (plVar16 != (long *)param_2[1]);
    plVar17 = (long *)*param_2;
    if ((0x1e < (ulong)((long)plVar16 - (long)plVar17 >> 5)) && (plVar16 != plVar17)) {
      uVar8 = 0;
      do {
        while (plVar17[uVar8 * 4] == 0) {
LAB_008281e0:
          plVar2 = plVar17 + uVar8 * 4;
          lVar15 = *plVar2;
          plVar13 = plVar16 + -4;
          *plVar2 = 0;
          if (plVar2 != plVar13) {
            *plVar2 = *plVar13;
          }
          ppvVar1 = (void **)(plVar2 + 1);
          ppvVar18 = (void **)(plVar16 + -3);
          plVar16[-4] = lVar15;
          local_b8 = (void *)0x0;
          local_b0 = 0;
          local_a8 = 0;
          if (&local_b8 != ppvVar1) {
            local_b8 = *ppvVar1;
            local_b0 = plVar17[uVar8 * 4 + 2];
            local_a8 = plVar17[uVar8 * 4 + 3];
            *ppvVar1 = (void *)0x0;
            plVar2[2] = 0;
            plVar2[3] = 0;
          }
          if (plVar2 != plVar13) {
            if (*ppvVar1 != (void *)0x0) {
              free(*ppvVar1);
              *ppvVar1 = (void *)0x0;
              plVar2[2] = 0;
              plVar2[3] = 0;
            }
            *ppvVar1 = (void *)plVar16[-3];
            plVar17[uVar8 * 4 + 2] = plVar16[-2];
            plVar17[uVar8 * 4 + 3] = plVar16[-1];
            *ppvVar18 = (void *)0x0;
            plVar16[-2] = 0;
            plVar16[-1] = 0;
          }
          if (&local_b8 == ppvVar18) {
            if (local_b8 != (void *)0x0) {
              free(local_b8);
            }
          }
          else {
            if (*ppvVar18 != (void *)0x0) {
              free(*ppvVar18);
            }
            plVar16[-3] = (long)local_b8;
            plVar16[-2] = local_b0;
            plVar16[-1] = local_a8;
          }
          lVar15 = param_2[1];
          __ptr = *(void **)(lVar15 + -0x18);
          plVar16 = (long *)(lVar15 + -0x20);
          if (__ptr != (void *)0x0) {
            free(__ptr);
            *(undefined8 *)(lVar15 + -0x18) = 0;
            *(undefined8 *)(lVar15 + -0x10) = 0;
            *(undefined8 *)(lVar15 + -8) = 0;
          }
          if (*plVar16 != 0) {
                    /* try { // try from 008282e0 to 008282e3 has its CatchHandler @ 008285d0 */
            FUN_0082a89c();
          }
          param_2[1] = (long)plVar16;
          plVar17 = (long *)*param_2;
          if ((ulong)((long)plVar16 - (long)plVar17 >> 5) <= uVar8) goto LAB_008282f8;
        }
        if ((int)*(undefined8 *)(plVar17[uVar8 * 4] + 8) == 1) {
          plVar17 = (long *)*param_2;
          plVar16 = (long *)param_2[1];
          goto LAB_008281e0;
        }
        plVar17 = (long *)*param_2;
        plVar16 = (long *)param_2[1];
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)((long)plVar16 - (long)plVar17 >> 5));
    }
  }
LAB_008282f8:
  param_3 = param_3 + 0x20;
  param_4 = param_4 + 0x20;
  local_d0 = (undefined8 *)CONCAT44(param_4,param_3);
  local_c0 = 1;
  local_c8 = param_5;
  if (((param_5 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    uVar14 = uVar6 >> 8 & 0xff;
    uVar6 = 0;
    if (uVar14 != 0) {
      uVar6 = param_3 / uVar14;
    }
    if (param_3 == uVar6 * uVar14) {
      uVar14 = uVar3 & 0xff;
      uVar6 = 0;
      if ((param_5 & 0xff000000000000) != 0) {
        uVar6 = param_4 / uVar14;
      }
      if (param_4 == uVar6 * uVar14) goto LAB_00828344;
    }
    local_d0 = (undefined8 *)0x0;
    local_c8 = 0;
    local_c0 = 0;
  }
LAB_00828344:
                    /* try { // try from 00828344 to 0082834b has its CatchHandler @ 00828598 */
  uVar6 = FUN_0185b7ac(&local_d0);
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_a8 = 0;
  if (uVar6 != 0) {
    local_b8 = malloc((ulong)uVar6 + 8);
    if (local_b8 != (void *)0x0) {
      lVar15 = (long)local_b8 + ((ulong)(uint)-(int)local_b8 & 7);
      local_b0 = lVar15;
      local_a8 = (ulong)uVar6;
      goto LAB_00828384;
    }
  }
  lVar15 = 0;
LAB_00828384:
                    /* try { // try from 00828384 to 0082838b has its CatchHandler @ 00828590 */
  uVar9 = FUN_0068b3fc(0x40);
                    /* try { // try from 00828390 to 008283a3 has its CatchHandler @ 008285a4 */
  FUN_0185f060(auStack_d8,0);
  puVar10 = (undefined8 *)FUN_0068b3fc(0x18);
  uVar4 = DAT_00418990;
  *puVar10 = 0;
  puVar10[1] = lVar15;
  puVar10[2] = uVar4;
                    /* try { // try from 008283b8 to 008283cf has its CatchHandler @ 00828580 */
  FUN_0185bf44(uVar9,&local_78,puVar10,1,auStack_d8);
  free(puVar10);
                    /* try { // try from 008283d8 to 008283df has its CatchHandler @ 0082857c */
  puVar11 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar11 = uVar9;
  puVar5 = PTR_DAT_01999ac0;
  *(undefined4 *)(puVar11 + 1) = 1;
  puVar11[2] = puVar5 + 0x10;
  puVar11[3] = 0;
  puVar10 = (undefined8 *)param_2[1];
  local_d0 = puVar11;
  if (puVar10 < (undefined8 *)param_2[2]) {
    *puVar10 = 0;
    if (puVar11 != (undefined8 *)0x0) {
      FUN_0192a7f0(1,puVar11 + 1);
      *puVar10 = puVar11;
    }
    puVar10[1] = (void *)0x0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    if ((void **)(puVar10 + 1) != &local_b8) {
      puVar10[1] = local_b8;
      puVar10[2] = local_b0;
      puVar10[3] = local_a8;
      local_b8 = (void *)0x0;
      local_b0 = 0;
      local_a8 = 0;
    }
    param_2[1] = (long)(puVar10 + 4);
  }
  else {
                    /* try { // try from 0082846c to 0082847b has its CatchHandler @ 00828554 */
    FUN_0082a940(param_2,&local_d0,&local_b8);
  }
  *param_1 = (long)local_d0;
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
LAB_00828494:
                    /* try { // try from 00828494 to 0082849b has its CatchHandler @ 008285a0 */
  iVar7 = pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 3));
  return iVar7;
}


// ==== 008285d4  FUN_008285d4  size=4164

bool FUN_008285d4(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,uint param_5,
                 undefined8 *param_6,undefined8 param_7,long *param_8,long *param_9,uint param_10,
                 uint param_11,uint param_12,undefined4 param_13,int param_14)

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  bool bVar12;
  uint uVar13;
  undefined8 uVar14;
  void *__s;
  void *pvVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  undefined4 *puVar27;
  int *piVar28;
  undefined8 *puVar29;
  long lVar30;
  undefined8 *puVar31;
  undefined4 *puVar32;
  undefined8 *puVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  ulong uVar38;
  uint in_w17;
  long *plVar39;
  undefined8 *puVar40;
  undefined8 *puVar41;
  long *plVar42;
  ulong *puVar43;
  ulong uVar44;
  long *plVar45;
  long *plVar46;
  ulong *puVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
  float fVar56;
  long *local_1e0;
  undefined8 *local_138;
  undefined8 *local_130;
  long *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  long *local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  long *local_e0;
  long *local_d8;
  undefined8 local_d0;
  long *local_98;
  
  if (param_10 < param_11) {
    return false;
  }
  if (param_11 < 2) {
    return false;
  }
  if (param_12 < 2) {
    return false;
  }
  plVar45 = (long *)*param_9;
  uVar26 = param_9[1] - (long)plVar45;
  if (uVar26 == 0) {
    uVar13 = 0;
  }
  else {
    uVar37 = uVar26;
    if ((long)uVar26 < 0) {
      uVar37 = 0xffffffffffffffff;
    }
    uVar34 = (long)plVar45 - param_9[1];
    if (0 < (long)uVar37) {
      uVar37 = 1;
    }
    if ((long)uVar34 <= (long)uVar26) {
      uVar34 = uVar26;
    }
    uVar37 = uVar37 * (uVar34 >> 4);
    uVar26 = uVar37;
    if (uVar37 < 2) {
      uVar26 = 1;
    }
    if (*plVar45 == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(uint *)(*plVar45 + 8);
    }
    if (1 < uVar37) {
      uVar37 = uVar26 - 1;
      if (uVar37 < 2) {
        uVar44 = 1;
      }
      else {
        uVar44 = uVar37 | 1;
        uVar34 = uVar37 & 0xfffffffffffffffe;
        uVar3 = uVar13;
        plVar42 = plVar45;
        uVar17 = param_4;
        do {
          lVar22 = plVar42[2];
          if (lVar22 != 0) {
            in_w17 = *(uint *)(lVar22 + 8);
          }
          lVar35 = plVar42[4];
          if (lVar35 != 0) {
            uVar17 = *(uint *)(lVar35 + 8);
          }
          if (in_w17 <= uVar13) {
            in_w17 = uVar13;
          }
          if (uVar17 <= uVar3) {
            uVar17 = uVar3;
          }
          if (lVar22 != 0) {
            uVar13 = in_w17;
          }
          if (lVar35 != 0) {
            uVar3 = uVar17;
          }
          uVar34 = uVar34 - 2;
          plVar42 = plVar42 + 4;
        } while (uVar34 != 0);
        if (uVar13 <= uVar3) {
          uVar13 = uVar3;
        }
        if (uVar37 == (uVar37 & 0xfffffffffffffffe)) goto LAB_00828754;
      }
      lVar22 = uVar26 - uVar44;
      plVar45 = plVar45 + uVar44 * 2;
      do {
        uVar17 = uVar13;
        if ((*plVar45 != 0) && (uVar17 = *(uint *)(*plVar45 + 8), uVar17 <= uVar13)) {
          uVar17 = uVar13;
        }
        uVar13 = uVar17;
        lVar22 = lVar22 + -1;
        plVar45 = plVar45 + 2;
      } while (lVar22 != 0);
    }
  }
LAB_00828754:
  uVar17 = uVar13 + param_12;
  fVar54 = 0.9 / (float)(param_10 - 1);
  uVar55 = NEON_rev64(param_6[2],4);
  uVar3 = uVar17 * 2 | 1;
  uVar14 = FUN_0082ab28();
  FUN_00828084(&local_98,uVar14,param_10,uVar3,0x1010101010000);
  uVar26 = (ulong)param_10;
  uVar14 = NEON_fmov(0x3f800000,4);
  fVar56 = (float)((ulong)uVar55 >> 0x20);
  if (param_10 == 0) {
    __s = (void *)0x0;
  }
  else {
                    /* try { // try from 008287ac to 008287b3 has its CatchHandler @ 00829658 */
    __s = (void *)FUN_0068b3fc(uVar26 << 2);
    memset(__s,0,uVar26 << 2);
    uVar37 = 0;
    uVar10 = -uVar17;
    do {
      uVar19 = uVar17 + 1;
      uVar18 = ~uVar17;
      if (-1 < (int)uVar17) {
        uVar50 = param_6[1];
        fVar51 = fVar54 + (float)(uVar37 & 0xffffffff) * 0.050000012;
        fVar48 = (float)*param_6;
        fVar49 = (float)((ulong)*param_6 >> 0x20);
        puVar20 = (undefined1 *)(*(long *)(*(long *)(*local_98 + 0x18) + 0x10) + uVar37);
        uVar7 = uVar10;
        do {
          fVar53 = fVar49 + ((float)((ulong)uVar50 >> 0x20) - fVar49) * fVar51 +
                   fVar56 * (float)(int)uVar7;
          if (((fVar53 < (float)(param_5 - 1)) &&
              (fVar52 = (fVar48 + ((float)uVar50 - fVar48) * fVar51) -
                        (float)uVar55 * (float)(int)uVar7, fVar52 < (float)(param_4 - 1))) &&
             ((float)uVar14 <= fVar52 && (float)((ulong)uVar14 >> 0x20) <= fVar53)) {
            uVar23 = (uint)fVar53;
            uVar21 = (uint)fVar52;
            uVar5 = param_14 + param_4;
            if (param_5 <= uVar23 + 1) {
              uVar5 = 0;
            }
            bVar12 = uVar21 + 1 < param_4;
            pbVar2 = (byte *)(param_3 + (ulong)((param_14 + param_4) * uVar23) + (ulong)uVar21);
            uVar34 = (ulong)uVar5;
            if (bVar12) {
              uVar5 = uVar5 + 1;
            }
            pbVar4 = pbVar2;
            if (bVar12) {
              pbVar4 = pbVar2 + 1;
            }
            iVar24 = (int)((fVar52 - (float)uVar21) + 64.0);
            iVar25 = (int)((fVar53 - (float)uVar23) + 64.0);
            uVar21 = uVar7;
            if ((int)uVar19 <= (int)uVar7) {
              uVar21 = uVar19;
            }
            uVar23 = uVar7;
            if ((int)uVar7 <= (int)uVar18) {
              uVar23 = uVar18;
            }
            *puVar20 = (char)(((0x80 - iVar24) * (uint)pbVar2[uVar34] + (uint)pbVar2[uVar5] * iVar24
                              ) * iVar25 +
                              ((0x80 - iVar24) * (uint)*pbVar2 + (uint)*pbVar4 * iVar24) *
                              (0x80 - iVar25) + 0x2000 >> 0xe);
            uVar19 = uVar21;
            uVar18 = uVar23;
          }
          lVar22 = *(long *)(*local_98 + 0x18);
          puVar20 = puVar20 + (uint)(*(int *)(lVar22 + 0x28) +
                                    *(int *)(lVar22 + 0x20) * *(int *)(lVar22 + 0x18));
          bVar12 = (int)uVar7 < (int)uVar17;
          uVar7 = uVar7 + 1;
        } while (bVar12);
      }
      if ((int)uVar19 <= (int)uVar18) {
        *(undefined4 *)((long)__s + uVar37 * 4) = 1;
        if (uVar19 != uVar10 && (int)(uVar19 + uVar17) < 0 == SBORROW4(uVar19,uVar10)) {
          iVar24 = 0;
          do {
            lVar22 = *(long *)(*local_98 + 0x18);
            uVar7 = *(uint *)(lVar22 + 0x18);
            iVar25 = *(int *)(lVar22 + 0x20) * uVar7;
            iVar9 = (*(int *)(lVar22 + 0x28) + iVar25) * *(int *)(lVar22 + 0x24);
            uVar5 = 0;
            if (uVar7 != 0) {
              uVar5 = (uint)(*(int *)(lVar22 + 0x24) * (int)uVar37 * iVar25) / uVar7;
            }
            uVar7 = iVar9 * iVar24;
            iVar24 = iVar24 + 1;
            *(undefined1 *)(*(long *)(lVar22 + 0x10) + (ulong)uVar7 + (ulong)uVar5) =
                 *(undefined1 *)
                  (*(long *)(lVar22 + 0x10) + (ulong)(iVar9 * (uVar19 + uVar17)) + (ulong)uVar5);
          } while (uVar13 + param_12 + uVar19 != iVar24);
        }
        if ((int)uVar18 < (int)uVar17) {
          iVar24 = uVar18 + uVar17;
          do {
            lVar22 = *(long *)(*local_98 + 0x18);
            uVar19 = *(uint *)(lVar22 + 0x18);
            iVar25 = *(int *)(lVar22 + 0x20) * uVar19;
            iVar9 = (*(int *)(lVar22 + 0x28) + iVar25) * *(int *)(lVar22 + 0x24);
            uVar7 = 0;
            if (uVar19 != 0) {
              uVar7 = (uint)(*(int *)(lVar22 + 0x24) * (int)uVar37 * iVar25) / uVar19;
            }
            iVar25 = uVar17 + uVar18;
            uVar18 = uVar18 + 1;
            *(undefined1 *)
             (*(long *)(lVar22 + 0x10) + (ulong)(uint)(iVar9 * (iVar25 + 1)) + (ulong)uVar7) =
                 *(undefined1 *)
                  (*(long *)(lVar22 + 0x10) + (ulong)(uint)(iVar9 * iVar24) + (ulong)uVar7);
          } while (uVar17 != uVar18);
        }
      }
      uVar37 = uVar37 + 1;
    } while (uVar37 != uVar26);
  }
                    /* try { // try from 00828a7c to 00828a87 has its CatchHandler @ 008296e0 */
  uVar50 = FUN_00820d18();
  uVar37 = FUN_0185a7ec(uVar50,1);
  if ((uVar37 & 1) != 0) {
                    /* try { // try from 00828a8c to 00828aa7 has its CatchHandler @ 008296c8 */
    uVar50 = FUN_00820d18();
    FUN_0185bcac(&local_e0,*local_98,2);
                    /* try { // try from 00828aa8 to 00828ab7 has its CatchHandler @ 00829630 */
    FUN_0185a90c(uVar50,1,&local_e0);
    FUN_0185c458(&local_e0);
  }
                    /* try { // try from 00828ac0 to 00828ae3 has its CatchHandler @ 008296dc */
  uVar50 = FUN_0082ab28();
  FUN_00828084(&local_120,uVar50,*(undefined4 *)*local_98,((undefined4 *)*local_98)[1],
               0x1010104010000);
  lVar22 = *param_9;
  lVar35 = param_9[1];
                    /* try { // try from 00828aec to 00828afb has its CatchHandler @ 008296bc */
  FUN_00829834(&local_e0,uVar26);
                    /* try { // try from 00828b04 to 00828b0f has its CatchHandler @ 00829664 */
  FUN_0082992c(&local_138,lVar35 - lVar22 >> 4,&local_e0);
  plVar45 = local_e0;
  if (local_e0 != (long *)0x0) {
    while (plVar42 = local_d8, plVar42 != plVar45) {
      local_d8 = plVar42 + -3;
      pvVar15 = (void *)*local_d8;
      if (pvVar15 != (void *)0x0) {
        plVar42[-2] = (long)pvVar15;
        free(pvVar15);
      }
    }
    local_d8 = plVar45;
    free(local_e0);
  }
  lVar22 = *param_9;
  if (param_9[1] == lVar22) {
    plVar45 = (long *)0x0;
    local_1e0 = (long *)0x0;
  }
  else {
    uVar37 = 0;
    plVar45 = (long *)0x0;
    local_1e0 = (long *)0x0;
    do {
      plVar42 = *(long **)(lVar22 + uVar37 * 0x10);
      if (plVar42 != (long *)0x0) {
                    /* try { // try from 00828bfc to 00828c5f has its CatchHandler @ 00829710 */
        uVar13 = (**(code **)(*plVar42 + 0x28))(plVar42,param_13);
        plVar11 = local_98;
        uVar34 = (**(code **)(*plVar42 + 0x20))
                           (plVar42,*(undefined4 *)*local_98,((undefined4 *)*local_98)[1]);
        plVar39 = local_120;
        if ((uVar34 & 1) == 0) {
          plVar46 = plVar45;
          if (local_1e0 == (long *)0x0) {
                    /* try { // try from 00828c6c to 00828c83 has its CatchHandler @ 008296f0 */
            uVar50 = FUN_0082ab28();
            puVar27 = (undefined4 *)*plVar11;
            FUN_00828084(&local_e0,uVar50,puVar27[1],*puVar27,*(undefined8 *)(puVar27 + 2));
            piVar28 = (int *)*plVar11;
            local_1e0 = local_e0;
                    /* try { // try from 00828cc4 to 00828ccb has its CatchHandler @ 00829710 */
            FUN_0082adb8(*(undefined8 *)(*(long *)(piVar28 + 6) + 8),
                         *(undefined8 *)(*(long *)(*local_e0 + 0x18) + 0x10),*piVar28,piVar28[1],
                         *(undefined4 *)(*(long *)(piVar28 + 6) + 0x28),
                         *(undefined4 *)(*(long *)(*local_e0 + 0x18) + 0x28),0,
                         (piVar28[1] + 7U >> 3) * (*piVar28 + 7U >> 3));
                    /* try { // try from 00828ccc to 00828ce7 has its CatchHandler @ 008296ec */
            uVar50 = FUN_0082ab28();
            puVar27 = (undefined4 *)*local_120;
            FUN_00828084(&local_e0,uVar50,puVar27[1],*puVar27,*(undefined8 *)(puVar27 + 2));
            plVar46 = local_e0;
            if (plVar45 != (long *)0x0) {
                    /* try { // try from 00828cec to 00828cf3 has its CatchHandler @ 008296d0 */
              FUN_0082a89c(plVar45);
              plVar46 = local_e0;
            }
          }
          puVar27 = (undefined4 *)*local_1e0;
                    /* try { // try from 00828d24 to 00828d6f has its CatchHandler @ 00829710 */
          (**(code **)(*plVar42 + 0x10))
                    (plVar42,*(undefined8 *)(*(long *)(puVar27 + 6) + 8),*puVar27,puVar27[1],
                     *(undefined8 *)(*(long *)(*plVar46 + 0x18) + 0x10),
                     *(undefined4 *)(*(long *)(puVar27 + 6) + 0x28));
          plVar39 = local_120;
          piVar28 = (int *)*plVar46;
          FUN_0082afe8(*(undefined8 *)(*(long *)(piVar28 + 6) + 8),
                       *(undefined8 *)(*(long *)(*local_120 + 0x18) + 0x10),*piVar28,piVar28[1],
                       *(undefined4 *)(*(long *)(piVar28 + 6) + 0x28),
                       *(undefined4 *)(*(long *)(*local_120 + 0x18) + 0x28),0,
                       (piVar28[1] + 7U >> 3) * (*piVar28 + 7U >> 3));
          plVar45 = plVar46;
        }
        else {
          puVar27 = (undefined4 *)*plVar11;
          (**(code **)(*plVar42 + 0x18))
                    (plVar42,*(undefined8 *)(*(long *)(puVar27 + 6) + 8),*puVar27,puVar27[1],
                     *(undefined8 *)(*(long *)(*local_120 + 0x18) + 0x10),
                     *(undefined4 *)(*(long *)(puVar27 + 6) + 0x28));
        }
        if (param_10 != 0) {
          uVar34 = 0;
          lVar22 = *(long *)(*(long *)(*plVar39 + 0x18) + 8);
          plVar39 = local_138 + uVar37 * 3;
          do {
            if (*(int *)((long)__s + uVar34 * 4) != 0) {
              uVar10 = *(uint *)(plVar42 + 1);
              uVar44 = (ulong)uVar10;
              uVar18 = uVar3 - uVar10;
              if (uVar10 < uVar18) {
                fVar48 = fVar54 + (float)(uVar34 & 0xffffffff) * 0.050000012;
                do {
                  sVar8 = *(short *)(lVar22 + uVar34 * 2 + (ulong)((int)uVar44 * param_10) * 2);
                  uVar19 = (uint)sVar8;
                  uVar10 = -uVar19;
                  if (-1 < (int)uVar19) {
                    uVar10 = uVar19;
                  }
                  if (uVar13 <= (uVar10 & 0xffff)) {
                    fVar52 = (float)(int)((int)uVar44 - uVar17);
                    fVar53 = (float)*param_6;
                    fVar51 = (float)((ulong)*param_6 >> 0x20);
                    fVar53 = fVar53 + fVar48 * ((float)param_6[1] - fVar53);
                    fVar49 = (float)uVar55 * fVar52;
                    puVar43 = (ulong *)(*plVar39 + uVar34 * 0x18);
                    puVar47 = puVar43 + 1;
                    puVar41 = (undefined8 *)*puVar47;
                    puVar29 = (undefined8 *)puVar43[2];
                    fVar51 = fVar51 + fVar48 * ((float)((ulong)param_6[1] >> 0x20) - fVar51) +
                             fVar56 * fVar52;
                    uVar50 = CONCAT44(fVar51,fVar53 - fVar49);
                    if (puVar41 < puVar29) {
                      *puVar41 = uVar50;
                      *(short *)(puVar41 + 1) = sVar8;
                      *puVar47 = (long)puVar41 + 0xc;
                    }
                    else {
                      puVar40 = (undefined8 *)*puVar43;
                      lVar35 = (long)puVar41 - (long)puVar40 >> 2;
                      uVar1 = lVar35 * -0x5555555555555555 + 1;
                      if (0x1555555555555555 < uVar1) {
                    /* try { // try from 00829604 to 00829617 has its CatchHandler @ 0082973c */
                    /* WARNING: Subroutine does not return */
                        FUN_01914ba8(CONCAT44(fVar51,fVar53 + fVar49),puVar43);
                      }
                      lVar30 = (long)puVar29 - (long)puVar40 >> 2;
                      uVar38 = lVar30 * 0x5555555555555556;
                      if (uVar1 <= uVar38) {
                        uVar1 = uVar38;
                      }
                      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar30 * -0x5555555555555555)) {
                        uVar1 = 0x1555555555555555;
                      }
                      if (uVar1 == 0) {
                        lVar30 = 0;
                      }
                      else {
                        if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
                          FUN_0068f970(
                                      "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                      );
                        }
                    /* try { // try from 00828efc to 00828eff has its CatchHandler @ 00829738 */
                        lVar30 = FUN_0068b3fc(uVar1 * 0xc);
                      }
                      puVar31 = (undefined8 *)(lVar30 + lVar35 * 4);
                      *puVar31 = uVar50;
                      *(short *)(puVar31 + 1) = sVar8;
                      puVar29 = puVar31;
                      if (puVar41 != puVar40) {
                        lVar35 = 0;
                        do {
                          lVar36 = lVar35 + -0xc;
                          *(undefined4 *)((long)puVar31 + lVar35 + -0xc) =
                               *(undefined4 *)((long)puVar41 + lVar35 + -0xc);
                          *(undefined4 *)((long)puVar31 + lVar35 + -8) =
                               *(undefined4 *)((long)puVar41 + lVar35 + -8);
                          *(undefined2 *)((long)puVar31 + lVar35 + -4) =
                               *(undefined2 *)((long)puVar41 + lVar35 + -4);
                          lVar35 = lVar36;
                        } while ((long)puVar40 - (long)puVar41 != lVar36);
                        puVar41 = (undefined8 *)*puVar43;
                        puVar29 = (undefined8 *)((long)puVar31 + lVar36);
                      }
                      *puVar43 = (ulong)puVar29;
                      *puVar47 = (long)puVar31 + 0xc;
                      puVar43[2] = lVar30 + uVar1 * 0xc;
                      if (puVar41 != (undefined8 *)0x0) {
                        free(puVar41);
                      }
                    }
                  }
                  uVar44 = uVar44 + 1;
                } while (uVar44 != uVar18);
              }
            }
            uVar34 = uVar34 + 1;
          } while (uVar34 != uVar26);
        }
      }
      uVar37 = uVar37 + 1;
      lVar22 = *param_9;
    } while (uVar37 < (ulong)(param_9[1] - lVar22 >> 4));
  }
                    /* try { // try from 00828fc8 to 00828fd3 has its CatchHandler @ 008296d8 */
  uVar55 = FUN_00820d18();
  uVar26 = FUN_0185a7ec(uVar55,2);
  puVar29 = local_138;
  puVar41 = local_130;
  if ((uVar26 & 1) != 0) {
    local_110 = 0x101010101001e;
    local_108 = CONCAT44(local_108._4_4_,1);
                    /* try { // try from 00828ff8 to 0082900b has its CatchHandler @ 00829660 */
    local_118._0_4_ = param_4;
    local_118._4_4_ = param_5;
    FUN_0185f060(&local_f8,0);
    plVar42 = (long *)FUN_0068b3fc(0x18);
    *plVar42 = param_3;
    plVar42[1] = 0;
    *(undefined4 *)(plVar42 + 2) = 2;
    *(int *)((long)plVar42 + 0x14) = param_14;
                    /* try { // try from 00829020 to 00829037 has its CatchHandler @ 00829620 */
    FUN_0185bf44(&local_e0,&local_118,plVar42,1,&local_f8);
    free(plVar42);
    uVar26 = (ulong)local_110 >> 0x20;
    local_f0 = 0x101010103000b;
    local_118 = CONCAT35(local_118._5_3_,0xff00000000);
    local_110 = CONCAT44((uint)uVar26 & 0xffff0000,0x3f800000);
    local_f8 = local_e0;
    local_e8 = (undefined4)local_d0;
    local_100 = CONCAT44(local_100._4_4_,0x3f800000);
                    /* try { // try from 00829084 to 0082909b has its CatchHandler @ 0082961c */
    local_108 = uVar14;
    FUN_007fc838(&local_e0,&local_f8,1,0,&local_118);
                    /* try { // try from 0082909c to 008290ef has its CatchHandler @ 008296d4 */
    uVar14 = FUN_0178e3bc(0x101010103000b);
    FUN_0081ba60(&local_e0,param_6,param_6 + 1,uVar14);
    uVar14 = FUN_0178e2b8(0x101010103000b);
    FUN_008172f0(&local_e0,param_6,param_6 + 1,uVar14);
                    /* try { // try from 008290f0 to 0082914b has its CatchHandler @ 008296e8 */
    local_118 = FUN_0178e714(0x101010103000b);
    local_110 = FUN_0178e5c4(0x101010103000b);
    local_108 = FUN_0178e7ec(0x101010103000b);
    local_100 = FUN_0178e93c(0x101010103000b);
    if (local_130 != local_138) {
      uVar26 = 0;
      puVar41 = local_130;
      puVar29 = local_138;
      do {
        plVar42 = (long *)puVar29[uVar26 * 3];
        plVar39 = (long *)(puVar29 + uVar26 * 3)[1];
        if (plVar42 != plVar39) {
          uVar14 = (&local_118)[uVar26 & 3];
          do {
            lVar35 = plVar42[1];
            puVar29 = local_138;
            puVar41 = local_130;
            for (lVar22 = *plVar42; local_138 = puVar29, local_130 = puVar41, lVar22 != lVar35;
                lVar22 = lVar22 + 0xc) {
                    /* try { // try from 008291c4 to 008291f7 has its CatchHandler @ 0082974c */
              uVar55 = FUN_0178e3bc(0x101010103000b);
              FUN_00817400(&local_e0,lVar22,uVar55);
              FUN_0081b900(&local_e0,lVar22,uVar14);
              puVar29 = local_138;
              puVar41 = local_130;
            }
            plVar42 = plVar42 + 3;
          } while (plVar42 != plVar39);
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 < (ulong)(((long)puVar41 - (long)puVar29 >> 3) * -0x5555555555555555));
    }
                    /* try { // try from 00829208 to 00829217 has its CatchHandler @ 008296e8 */
    uVar14 = FUN_00820d18();
    FUN_0185a90c(uVar14,2,&local_e0);
    FUN_0185c458(&local_e0);
    puVar29 = local_138;
    puVar41 = local_130;
  }
  do {
    puVar40 = local_130;
    if (puVar29 == local_130) {
      lVar22 = *param_8;
      lVar35 = param_8[1];
      local_130 = puVar41;
      if (lVar22 != lVar35) {
                    /* try { // try from 00829248 to 00829253 has its CatchHandler @ 008296cc */
        uVar14 = FUN_00820d18();
        uVar26 = FUN_0185a7ec(uVar14,3);
        if ((uVar26 & 1) != 0) {
          local_118 = CONCAT44(param_5,param_4);
          local_110 = 0x101010101001e;
          local_108 = CONCAT44(local_108._4_4_,1);
                    /* try { // try from 00829278 to 0082928b has its CatchHandler @ 00829654 */
          FUN_0185f060(&local_f8,0);
          plVar42 = (long *)FUN_0068b3fc(0x18);
          lVar30 = DAT_00418268;
          *plVar42 = param_3;
          plVar42[1] = 0;
          plVar42[2] = lVar30;
                    /* try { // try from 008292a0 to 008292b7 has its CatchHandler @ 00829618 */
          FUN_0185bf44(&local_e0,&local_118,plVar42,1,&local_f8);
          free(plVar42);
          lVar36 = param_8[1];
          for (lVar30 = *param_8; lVar30 != lVar36; lVar30 = lVar30 + 0x1c) {
                    /* try { // try from 008292d0 to 008292fb has its CatchHandler @ 00829700 */
            uVar14 = FUN_0178e3bc(local_d8);
            FUN_0082a5d8(&local_e0,lVar30,uVar14);
            uVar14 = FUN_0178e2b8(local_d8);
            FUN_00820774(&local_e0,lVar30,uVar14);
          }
                    /* try { // try from 00829308 to 00829317 has its CatchHandler @ 00829640 */
          uVar14 = FUN_00820d18();
          FUN_0185a90c(uVar14,3,&local_e0);
          FUN_0185c458(&local_e0);
        }
      }
      puVar29 = local_138;
      if (local_138 != (undefined8 *)0x0) {
        while (puVar41 = local_130, puVar41 != puVar29) {
          puVar40 = puVar41 + -3;
          puVar31 = (undefined8 *)*puVar40;
          local_130 = puVar40;
          if (puVar31 != (undefined8 *)0x0) {
            puVar33 = (undefined8 *)puVar41[-2];
            puVar16 = puVar31;
            if (puVar33 != puVar31) {
              do {
                puVar16 = puVar33 + -3;
                pvVar15 = (void *)*puVar16;
                if (pvVar15 != (void *)0x0) {
                  puVar33[-2] = pvVar15;
                  free(pvVar15);
                }
                puVar33 = puVar16;
              } while (puVar31 != puVar16);
              puVar16 = (undefined8 *)*puVar40;
            }
            puVar41[-2] = puVar31;
            free(puVar16);
          }
        }
        local_130 = puVar29;
        free(local_138);
      }
      if (plVar45 != (long *)0x0) {
                    /* try { // try from 00829598 to 0082959f has its CatchHandler @ 00829650 */
        FUN_0082a89c(plVar45);
      }
      if (local_1e0 != (long *)0x0) {
                    /* try { // try from 008295a8 to 008295ab has its CatchHandler @ 0082964c */
        FUN_0082a89c();
      }
      if (local_120 != (long *)0x0) {
                    /* try { // try from 008295b4 to 008295b7 has its CatchHandler @ 00829648 */
        FUN_0082a89c();
      }
      if (__s != (void *)0x0) {
        free(__s);
      }
      if (local_98 != (long *)0x0) {
                    /* try { // try from 008295cc to 008295cf has its CatchHandler @ 00829644 */
        FUN_0082a89c();
      }
      return lVar22 != lVar35;
    }
    local_e0 = (long *)0x0;
    local_d8 = (long *)0x0;
    local_d0 = 0;
                    /* try { // try from 0082935c to 00829383 has its CatchHandler @ 008296fc */
    local_130 = puVar41;
    uVar26 = FUN_00829a5c(param_1,param_2,param_6,puVar29,param_10,param_11,param_7,&local_e0,0xfa);
    plVar39 = local_d8;
    plVar42 = local_e0;
    if ((uVar26 & 1) != 0) {
      for (; plVar42 != plVar39; plVar42 = (long *)((long)plVar42 + 0x1c)) {
        puVar27 = (undefined4 *)param_8[1];
        if (puVar27 != (undefined4 *)*param_8) {
          puVar6 = (undefined4 *)*param_8;
          puVar27 = (undefined4 *)param_8[1];
          lVar35 = plVar42[3];
          lVar22 = 0;
          uVar26 = 0;
          puVar32 = (undefined4 *)*param_8;
          do {
            if ((*(short *)((long)puVar32 + lVar22 + 0x18) == (short)lVar35) &&
               (uVar37 = FUN_00827f94(0x3f000000,(long)puVar32 + lVar22,plVar42,param_6),
               (uVar37 & 1) != 0)) {
              lVar35 = *param_8;
              if (*(float *)(lVar35 + lVar22 + 0x10) + 0.05 < *(float *)(plVar42 + 2)) {
                if ((long)plVar42 - lVar35 != lVar22) {
                  puVar27 = (undefined4 *)(lVar35 + lVar22);
                  *puVar27 = (int)*plVar42;
                  puVar27[1] = *(undefined4 *)((long)plVar42 + 4);
                  puVar27[2] = (int)plVar42[1];
                  puVar27[3] = *(undefined4 *)((long)plVar42 + 0xc);
                }
                lVar30 = plVar42[2];
                *(short *)(lVar35 + lVar22 + 0x18) = (short)plVar42[3];
                *(long *)(lVar35 + lVar22 + 0x10) = lVar30;
              }
              goto LAB_008293d8;
            }
            uVar26 = uVar26 + 1;
            lVar22 = lVar22 + 0x1c;
            puVar32 = puVar6;
          } while (uVar26 < (ulong)(((long)puVar27 - (long)puVar6 >> 2) * 0x6db6db6db6db6db7));
        }
        if (puVar27 == (undefined4 *)param_8[2]) {
                    /* try { // try from 008294f8 to 00829503 has its CatchHandler @ 00829718 */
          FUN_0082bb80(param_8,plVar42);
        }
        else {
          *puVar27 = (int)*plVar42;
          puVar27[1] = *(undefined4 *)((long)plVar42 + 4);
          puVar27[2] = (int)plVar42[1];
          puVar27[3] = *(undefined4 *)((long)plVar42 + 0xc);
          lVar22 = plVar42[2];
          *(short *)(puVar27 + 6) = (short)plVar42[3];
          *(long *)(puVar27 + 4) = lVar22;
          param_8[1] = (long)(puVar27 + 7);
        }
LAB_008293d8:
      }
    }
    if (local_e0 != (long *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    puVar29 = puVar29 + 3;
    puVar41 = local_130;
    local_130 = puVar40;
  } while( true );
}


// ==== 00829834  FUN_00829834  size=160

void FUN_00829834(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 008298cc to 008298d3 has its CatchHandler @ 008298d4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00829870 to 00829877 has its CatchHandler @ 008298d4 */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 0082992c  FUN_0082992c  size=144

void FUN_0082992c(long *param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 008299b4 to 008299bb has its CatchHandler @ 008299bc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_2 * 0x18;
                    /* try { // try from 0082996c to 00829973 has its CatchHandler @ 008299bc */
    lVar2 = FUN_0068b3fc(lVar3);
    lVar1 = lVar2 + lVar3;
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar1;
    do {
                    /* try { // try from 00829984 to 0082998f has its CatchHandler @ 008299c4 */
      FUN_0082b9c0(lVar2,param_3);
      lVar3 = lVar3 + -0x18;
      lVar2 = lVar2 + 0x18;
    } while (lVar3 != 0);
    param_1[1] = lVar1;
  }
  return;
}


// ==== 00829a5c  FUN_00829a5c  size=2792

uint FUN_00829a5c(undefined8 param_1,float param_2,long param_3,long *param_4,uint param_5,
                 uint param_6,uint *param_7,long *param_8,uint param_9)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  short sVar6;
  float *pfVar7;
  ushort uVar8;
  undefined8 *puVar9;
  float *pfVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  long *plVar20;
  float *pfVar21;
  undefined8 uVar22;
  float *pfVar23;
  long lVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  long lVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined8 *puVar31;
  ulong uVar32;
  uint *puVar33;
  uint *puVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float local_11c;
  float fStack_118;
  float local_114;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_f8;
  ushort local_f4 [2];
  uint local_f0;
  uint local_ec;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  
  fVar35 = cosf(param_2);
  local_b8 = (uint *)0x0;
  local_b0 = (uint *)0x0;
  local_a8 = (uint *)0x0;
  if (param_5 == 0) {
    lVar15 = *param_4;
    lVar24 = param_4[1];
    if (lVar24 == lVar15) goto LAB_00829b8c;
  }
  else {
                    /* try { // try from 00829ac8 to 00829acb has its CatchHandler @ 0082a568 */
    local_b0 = (uint *)FUN_0068b3fc((ulong)param_5 << 2);
    local_a8 = local_b0 + param_5;
    lVar15 = *param_4;
    lVar24 = param_4[1];
    if (lVar24 == lVar15) {
LAB_00829b8c:
      uVar27 = 0;
      local_b8 = local_b0;
      goto LAB_00829b94;
    }
  }
  lVar28 = 0;
  uVar32 = 0;
  uVar27 = 0;
  local_b8 = local_b0;
  do {
    lVar3 = *(long *)(lVar15 + lVar28);
    lVar4 = ((long *)(lVar15 + lVar28))[1];
    if (lVar3 != lVar4) {
      local_d0 = (float *)CONCAT44(local_d0._4_4_,(uint)uVar32);
      if (local_b0 < local_a8) {
        *local_b0 = (uint)uVar32;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00829b60 to 00829b6b has its CatchHandler @ 0082a574 */
        FUN_006c160c(&local_b8,&local_d0);
      }
      lVar15 = *param_4;
      lVar24 = param_4[1];
      uVar27 = uVar27 + (int)((ulong)(lVar4 - lVar3) >> 2) * -0x55555555;
    }
    uVar32 = uVar32 + 1;
    lVar28 = lVar28 + 0x18;
  } while (uVar32 < (ulong)((lVar24 - lVar15 >> 3) * -0x5555555555555555));
LAB_00829b94:
  puVar33 = local_b8;
  lVar15 = (long)local_b0 - (long)local_b8;
  uVar2 = param_5;
  if (param_5 <= uVar27) {
    uVar2 = uVar27;
  }
  uVar32 = lVar15 >> 2;
  if ((uint)uVar32 < param_6) {
    param_9 = 0;
  }
  else {
    local_d0 = (float *)0x0;
    local_c8 = (float *)0x0;
    local_c0 = (float *)0x0;
    if (lVar15 != 0) {
      if (uVar32 >> 0x3d != 0) {
                    /* try { // try from 0082a538 to 0082a543 has its CatchHandler @ 0082a558 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00829c0c to 00829c0f has its CatchHandler @ 0082a558 */
      local_c8 = (float *)FUN_0068b3fc(lVar15 * 2);
      local_c0 = local_c8 + uVar32 * 2;
    }
    local_e8 = (undefined8 *)0x0;
    local_e0 = (undefined8 *)0x0;
    local_d8 = (undefined8 *)0x0;
    puVar31 = local_e0;
    local_d0 = local_c8;
    if (param_9 != 0) {
      uVar27 = 0;
      uVar14 = 0;
      do {
                    /* try { // try from 00829c8c to 00829c9b has its CatchHandler @ 0082a584 */
        FUN_0185e3cc(param_7,(int)((ulong)((long)local_b0 - (long)puVar33) >> 2) + -1,&local_ec,
                     &local_f0);
        puVar33 = local_b0;
        local_ec = local_b8[local_ec];
        local_f0 = local_b8[local_f0];
        lVar15 = *param_4;
        plVar20 = (long *)(lVar15 + (ulong)local_ec * 0x18);
        uVar32 = (plVar20[1] - *plVar20 >> 2) * -0x5555555555555555;
        if (uVar32 < 2) {
          uVar19 = 0;
        }
        else {
          uVar19 = *param_7 * 0x343fd + 0x269ec3;
          *param_7 = uVar19;
          lVar15 = *param_4;
          uVar19 = uVar19 >> 0x10 & 0x7fff;
          uVar12 = 0;
          uVar18 = (uint)uVar32;
          if (uVar18 != 0) {
            uVar12 = uVar19 / uVar18;
          }
          uVar19 = uVar19 - uVar12 * uVar18;
        }
        plVar20 = (long *)(lVar15 + (ulong)local_f0 * 0x18);
        lVar24 = *plVar20;
        uVar32 = (plVar20[1] - lVar24 >> 2) * -0x5555555555555555;
        if (uVar32 < 2) {
          uVar12 = 0;
        }
        else {
          uVar12 = *param_7 * 0x343fd + 0x269ec3;
          *param_7 = uVar12;
          lVar15 = *param_4;
          lVar24 = *(long *)(lVar15 + (ulong)local_f0 * 0x18);
          uVar12 = uVar12 >> 0x10 & 0x7fff;
          uVar18 = 0;
          uVar25 = (uint)uVar32;
          if (uVar25 != 0) {
            uVar18 = uVar12 / uVar25;
          }
          uVar12 = uVar12 - uVar18 * uVar25;
        }
        lVar28 = *(long *)(lVar15 + (ulong)local_ec * 0x18);
        iVar17 = (int)*(short *)(lVar28 + (ulong)uVar19 * 0xc + 8);
        iVar1 = iVar17 >> 0xf;
        if (0 < iVar17) {
          iVar1 = iVar1 + 1;
        }
        iVar26 = (int)*(short *)(lVar24 + (ulong)uVar12 * 0xc + 8);
        iVar17 = iVar26 >> 0xf;
        if (0 < iVar26) {
          iVar17 = iVar17 + 1;
        }
        if (iVar1 == iVar17) {
          pfVar23 = (float *)(lVar24 + (ulong)uVar12 * 0xc);
          pfVar21 = (float *)(lVar28 + (ulong)uVar19 * 0xc);
          fVar36 = *pfVar23 - *pfVar21;
          fVar37 = pfVar23[1] - pfVar21[1];
          fVar40 = SQRT(fVar36 + fVar36 * fVar37 * fVar37);
          if ((fVar40 < -1e-06) || (1e-06 < fVar40)) {
            fVar37 = fVar37 * (1.0 / fVar40);
            fVar36 = fVar36 * (1.0 / fVar40);
            if (fVar35 <= ABS(fVar36 + *(float *)(param_3 + 0x10) *
                                       fVar37 * *(float *)(param_3 + 0x14))) {
              local_f4[0] = (ushort)iVar1;
              local_f8 = 0;
              fVar40 = *pfVar21;
              fVar47 = pfVar21[1];
              local_c8 = local_d0;
              puVar34 = local_b8;
              if (local_b8 != local_b0) {
                while( true ) {
                  pfVar7 = local_c8;
                  pfVar10 = local_d0;
                  plVar20 = (long *)(lVar15 + (ulong)*puVar34 * 0x18);
                  pfVar21 = (float *)*plVar20;
                  pfVar23 = (float *)plVar20[1];
                  if (pfVar21 != pfVar23) {
                    fVar45 = -3.4028235e+38;
                    uVar19 = 0xffffffff;
                    fVar42 = (float)param_1 * (float)param_1 + 0.001;
                    fVar46 = fVar45;
                    do {
                      sVar6 = *(short *)(pfVar21 + 2);
                      uVar12 = (uint)(int)sVar6 >> 0xf;
                      if (0 < sVar6) {
                        uVar12 = uVar12 + 1;
                      }
                      if ((uint)local_f4[0] == (uVar12 & 0xffff)) {
                        fVar38 = *pfVar21;
                        fVar41 = pfVar21[1];
                        fVar43 = fVar36 + (fVar38 - fVar40) * fVar37 * (fVar41 - fVar47);
                        fVar44 = (fVar37 + fVar43 * fVar47) - fVar41;
                        fVar43 = (fVar36 + fVar43 * fVar40) - fVar38;
                        fVar43 = fVar43 + fVar43 * fVar44 * fVar44;
                        if (fVar43 < fVar42) {
                          uVar12 = (uint)sVar6;
                          uVar19 = -uVar12;
                          if (-1 < (int)uVar12) {
                            uVar19 = uVar12;
                          }
                          uVar19 = uVar19 & 0xffff;
                          fVar42 = fVar43;
                          fVar45 = fVar41;
                          fVar46 = fVar38;
                        }
                      }
                      pfVar21 = pfVar21 + 3;
                    } while (pfVar23 != pfVar21);
                    if (fVar46 != -3.4028235e+38) {
                      if (local_c8 == local_c0) {
                        uVar13 = (long)local_c8 - (long)local_d0 >> 3;
                        uVar32 = uVar13 + 1;
                        if (uVar32 >> 0x3d != 0) {
                    /* try { // try from 0082a524 to 0082a537 has its CatchHandler @ 0082a570 */
                    /* WARNING: Subroutine does not return */
                          FUN_01914ba8(&local_d0);
                        }
                        uVar16 = (long)local_c8 - (long)local_d0 >> 2;
                        if (uVar32 <= uVar16) {
                          uVar32 = uVar16;
                        }
                        if (0xffffffffffffffe < uVar13) {
                          uVar32 = 0x1fffffffffffffff;
                        }
                        if (uVar32 == 0) {
                          lVar15 = 0;
                        }
                        else {
                          if (uVar32 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0068f970(
                                        "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                        );
                          }
                    /* try { // try from 00829f60 to 00829f63 has its CatchHandler @ 0082a56c */
                          lVar15 = FUN_0068b3fc(uVar32 << 3);
                        }
                        local_c8 = (float *)(lVar15 + uVar13 * 8);
                        *local_c8 = fVar46;
                        local_c8[1] = fVar45;
                        pfVar21 = local_c8;
                        pfVar23 = pfVar7;
                        while (pfVar7 != pfVar10) {
                          pfVar21[-2] = pfVar7[-2];
                          pfVar21[-1] = pfVar7[-1];
                          pfVar21 = pfVar21 + -2;
                          pfVar7 = pfVar7 + -2;
                          pfVar23 = local_d0;
                        }
                        local_c0 = (float *)(lVar15 + uVar32 * 8);
                        local_c8 = local_c8 + 2;
                        local_d0 = pfVar21;
                        if (pfVar23 != (float *)0x0) {
                          free(pfVar23);
                        }
                      }
                      else {
                        *local_c8 = fVar46;
                        local_c8[1] = fVar45;
                        local_c8 = local_c8 + 2;
                      }
                      local_f8 = local_f8 + uVar19;
                    }
                  }
                  puVar34 = puVar34 + 1;
                  if (puVar34 == puVar33) break;
                  lVar15 = *param_4;
                }
              }
              uVar32 = (long)local_c8 - (long)local_d0;
              if ((ulong)param_6 <= (ulong)((long)uVar32 >> 3)) {
                local_110 = 0;
                uStack_108 = 0;
                if (uVar32 == 0) {
                  fVar37 = 0.0;
                  fVar40 = 0.0;
                  fVar36 = 0.0;
                  fVar47 = 0.0;
                  fVar42 = 0.0;
                }
                else {
                  uVar13 = uVar32;
                  if ((long)uVar32 < 0) {
                    uVar13 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar13) {
                    uVar13 = 1;
                  }
                  uVar16 = (long)local_d0 - (long)local_c8;
                  if ((long)local_d0 - (long)local_c8 <= (long)uVar32) {
                    uVar16 = uVar32;
                  }
                  fVar37 = 0.0;
                  fVar40 = 0.0;
                  fVar36 = 0.0;
                  lVar15 = uVar13 * (uVar16 >> 3);
                  fVar47 = 0.0;
                  fVar42 = 0.0;
                  pfVar21 = local_d0;
                  do {
                    lVar15 = lVar15 + -1;
                    fVar45 = (float)*(undefined8 *)pfVar21;
                    fVar47 = fVar47 + fVar45;
                    fVar46 = (float)((ulong)*(undefined8 *)pfVar21 >> 0x20);
                    fVar42 = fVar42 + fVar46;
                    fVar37 = fVar37 + fVar45 * fVar45;
                    fVar40 = fVar40 + fVar46 * fVar46;
                    fVar36 = fVar36 + fVar45 * fVar46;
                    pfVar21 = pfVar21 + 2;
                  } while (lVar15 != 0);
                }
                fVar46 = (float)(ulong)((long)uVar32 >> 3);
                fVar45 = 1.0 / fVar46;
                fVar47 = fVar47 * fVar45;
                fVar42 = fVar42 * fVar45;
                dVar39 = (double)CONCAT44(fVar40 * fVar45,fVar37 * fVar45) -
                         (double)CONCAT44(fVar42 * fVar42,fVar47 * fVar47);
                fVar36 = fVar45 * fVar36 - fVar42 * fVar47;
                fVar37 = SUB84(dVar39,0) - (float)((ulong)dVar39 >> 0x20);
                fVar36 = fVar36 + fVar36;
                if ((((fVar37 < -1e-06) || (1e-06 < fVar37)) || (fVar36 < -1e-06)) ||
                   (1e-06 < fVar36)) {
                  fVar36 = atan2f(fVar36,fVar37);
                  sincosf(fVar36 * 0.5,&fStack_118,&local_11c);
                  puVar11 = local_e0;
                  uVar8 = local_f4[0];
                  local_110 = CONCAT44(fVar42,fVar47);
                  uStack_108 = CONCAT44(fStack_118,local_11c);
                  local_114 = fVar46 / (float)param_5;
                  puVar31 = local_e8;
                  fVar36 = local_11c;
                  if (local_e8 != local_e0) {
                    do {
                      if ((*(ushort *)(puVar31 + 3) == uVar8) &&
                         (uVar32 = FUN_00827f94(param_1,puVar31,&local_110,param_3),
                         (uVar32 & 1) != 0)) {
                        if ((*(float *)(puVar31 + 2) < local_114) ||
                           ((*(float *)(puVar31 + 2) <= local_114 + 0.05 &&
                            (*(uint *)((long)puVar31 + 0x14) < local_f8)))) {
                          *(float *)(puVar31 + 2) = local_114;
                          *(uint *)((long)puVar31 + 0x14) = local_f8;
                          puVar31[1] = uStack_108;
                          *puVar31 = local_110;
                          *(ushort *)(puVar31 + 3) = local_f4[0];
                        }
                        local_110 = 0;
                        uStack_108 = 0;
                        fVar36 = 0.0;
                        goto LAB_0082a1f0;
                      }
                      puVar31 = (undefined8 *)((long)puVar31 + 0x1c);
                    } while (puVar11 != puVar31);
                    fVar36 = (float)uStack_108;
                  }
LAB_0082a1f0:
                  if ((((fVar36 < -1e-06) || (1e-06 < fVar36)) || (uStack_108._4_4_ < -1e-06)) ||
                     (1e-06 < uStack_108._4_4_)) {
                    if (local_e0 < local_d8) {
                      *(undefined4 *)local_e0 = (undefined4)local_110;
                      *(undefined4 *)((long)local_e0 + 4) = local_110._4_4_;
                      *(float *)(local_e0 + 1) = (float)uStack_108;
                      *(uint *)((long)local_e0 + 0x14) = local_f8;
                      *(ushort *)(local_e0 + 3) = local_f4[0];
                      *(float *)((long)local_e0 + 0xc) = uStack_108._4_4_;
                      *(float *)(local_e0 + 2) = local_114;
                      local_e0 = (undefined8 *)((long)local_e0 + 0x1c);
                    }
                    else {
                    /* try { // try from 0082a294 to 0082a2ab has its CatchHandler @ 0082a548 */
                      FUN_0082bcfc(&local_e8,&local_110,&local_114,&local_f8,local_f4);
                    }
                  }
                  uVar32 = (long)local_c8 - (long)local_d0;
                }
                uVar12 = (uint)(uVar32 >> 3);
                uVar19 = uVar12;
                if (uVar12 <= uVar14) {
                  uVar19 = uVar14;
                }
                    /* try { // try from 0082a2d4 to 0082a2e7 has its CatchHandler @ 0082a554 */
                uVar12 = FUN_01789afc(0x3f7fbe77,(float)(uVar2 - uVar12) / (float)uVar2,2);
                uVar14 = (uVar19 * 0x4b) / 100;
                if (uVar14 <= param_6) {
                  uVar14 = param_6;
                }
                param_6 = uVar14;
                uVar14 = uVar19;
                if (uVar12 <= param_9) {
                  param_9 = uVar12;
                }
              }
            }
          }
        }
        puVar11 = local_e0;
        puVar31 = local_e8;
        uVar27 = uVar27 + 1;
        puVar33 = local_b8;
      } while (uVar27 < param_9);
      if (local_e8 == local_e0) {
        param_9 = 0;
        puVar31 = local_e0;
      }
      else {
                    /* try { // try from 0082a334 to 0082a34b has its CatchHandler @ 0082a54c */
        FUN_0082be94(local_e0,local_e0,local_e8,local_e8,&local_110);
        puVar30 = (undefined4 *)param_8[1];
        if (puVar30 == (undefined4 *)param_8[2]) {
                    /* try { // try from 0082a3a8 to 0082a3ab has its CatchHandler @ 0082a544 */
          FUN_0082bb80();
        }
        else {
          *puVar30 = *(undefined4 *)local_e8;
          puVar30[1] = *(undefined4 *)((long)local_e8 + 4);
          puVar30[2] = *(undefined4 *)(local_e8 + 1);
          puVar30[3] = *(undefined4 *)((long)local_e8 + 0xc);
          uVar22 = local_e8[2];
          *(undefined2 *)(puVar30 + 6) = *(undefined2 *)(local_e8 + 3);
          *(undefined8 *)(puVar30 + 4) = uVar22;
          param_8[1] = (long)(puVar30 + 7);
        }
        if ((ulong)(((long)local_e0 - (long)local_e8 >> 2) * 0x6db6db6db6db6db7) < 2) {
          param_9 = 1;
          puVar11 = local_e8;
          puVar31 = local_e0;
        }
        else {
          uVar32 = 1;
          do {
            puVar9 = local_e8;
            puVar30 = (undefined4 *)((long)local_e8 + uVar32 * 0x1c);
            if ((float)param_6 / (float)param_5 <= (float)puVar30[4]) {
              puVar29 = (undefined4 *)*param_8;
              puVar5 = (undefined4 *)param_8[1];
              if (puVar29 == puVar5) {
                if (puVar29 != (undefined4 *)param_8[2]) goto LAB_0082a3ec;
              }
              else {
                sVar6 = *(short *)((long)local_e8 + uVar32 * 0x1c + 0x18);
                do {
                  if ((*(short *)(puVar29 + 6) == sVar6) &&
                     (uVar13 = FUN_00827f94(param_1,puVar29,puVar30,param_3), (uVar13 & 1) != 0))
                  goto LAB_0082a42c;
                  puVar29 = puVar29 + 7;
                } while (puVar5 != puVar29);
                puVar29 = (undefined4 *)param_8[1];
                if (puVar29 != (undefined4 *)param_8[2]) {
LAB_0082a3ec:
                  *puVar29 = *puVar30;
                  puVar29[1] = *(undefined4 *)((long)puVar9 + uVar32 * 0x1c + 4);
                  puVar29[2] = *(undefined4 *)((long)puVar9 + uVar32 * 0x1c + 8);
                  puVar29[3] = *(undefined4 *)((long)puVar9 + uVar32 * 0x1c + 0xc);
                  uVar22 = *(undefined8 *)(puVar30 + 4);
                  *(undefined2 *)(puVar29 + 6) = *(undefined2 *)(puVar30 + 6);
                  *(undefined8 *)(puVar29 + 4) = uVar22;
                  param_8[1] = (long)(puVar29 + 7);
                  goto LAB_0082a42c;
                }
              }
                    /* try { // try from 0082a4d0 to 0082a4d7 has its CatchHandler @ 0082a550 */
              FUN_0082bb80(param_8,puVar30);
            }
LAB_0082a42c:
            uVar32 = uVar32 + 1;
          } while (uVar32 < (ulong)(((long)local_e0 - (long)local_e8 >> 2) * 0x6db6db6db6db6db7));
          param_9 = (uint)(puVar31 != puVar11);
          puVar11 = local_e8;
          puVar31 = local_e0;
        }
      }
      local_e0 = puVar11;
      if (local_e0 != (undefined8 *)0x0) {
        free(local_e0);
        puVar31 = local_e0;
      }
    }
    local_e0 = puVar31;
    if (local_d0 != (float *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
  }
  if (local_b8 != (uint *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return param_9;
}


// ==== 0082a5d8  FUN_0082a5d8  size=608

undefined8 FUN_0082a5d8(int *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar3 = FUN_0185b134();
    switch(uVar3) {
    case 1:
      iVar1 = *param_1;
      iVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbfc00000,0xbfc00000,(float)(iVar1 + 1),(float)(iVar2 + 1),param_2,
                           &uStack_4c,&local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_0081bb70(uVar4,iVar1,iVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    case 2:
      iVar1 = *param_1;
      iVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbfc00000,0xbfc00000,(float)(iVar1 + 1),(float)(iVar2 + 1),param_2,
                           &uStack_4c,&local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_0081bcd0(uVar4,iVar1,iVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    case 3:
      iVar1 = *param_1;
      iVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbfc00000,0xbfc00000,(float)(iVar1 + 1),(float)(iVar2 + 1),param_2,
                           &uStack_4c,&local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_0081be30(uVar4,iVar1,iVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    case 4:
      iVar1 = *param_1;
      iVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbfc00000,0xbfc00000,(float)(iVar1 + 1),(float)(iVar2 + 1),param_2,
                           &uStack_4c,&local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_0081bf94(uVar4,iVar1,iVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    default:
      goto switchD_0082a634_default;
    }
    uVar4 = 1;
  }
  else {
switchD_0082a634_default:
    uVar4 = 0;
  }
  return uVar4;
}


// ==== 0082a89c  FUN_0082a89c  size=164

void FUN_0082a89c(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *__ptr;
  
  iVar1 = FUN_0192a7f0(0xffffffff,param_1 + 1);
  if (iVar1 != 1) {
    if ((iVar1 == 2) && (plVar2 = (long *)param_1[3], plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2,*param_1);
    }
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    FUN_0185c458(__ptr);
    free(__ptr);
  }
  param_1[2] = PTR_DAT_01999ac0 + 0x10;
  if ((long *)param_1[3] != (long *)0x0) {
    (**(code **)(*(long *)param_1[3] + 8))();
  }
  free(param_1);
  return;
}


// ==== 0082a940  FUN_0082a940  size=484

void FUN_0082a940(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar5 = lVar3 >> 4;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
    plVar2 = (long *)(lVar8 << 5);
    *plVar2 = 0;
    lVar7 = *param_2;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
    plVar2 = (long *)(lVar3 + lVar8 * 0x20);
    *plVar2 = 0;
    lVar7 = *param_2;
  }
  if (lVar7 != 0) {
    FUN_0192a7f0(1,lVar7 + 8);
    *plVar2 = lVar7;
  }
  plVar4 = plVar2 + 1;
  *plVar4 = 0;
  plVar2[2] = 0;
  plVar2[3] = 0;
  if (plVar4 != param_3) {
    lVar7 = *param_3;
    plVar2[2] = param_3[1];
    *plVar4 = lVar7;
    *(long *)(lVar3 + lVar8 * 0x20 + 0x18) = param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  plVar4 = (long *)*param_1;
  plVar6 = (long *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x20;
  if (plVar6 == plVar4) {
    *param_1 = (long)plVar2;
    param_1[1] = (long)(plVar2 + 4);
    param_1[2] = lVar3;
  }
  else {
    lVar8 = 0;
    do {
      *(undefined8 *)((long)plVar2 + lVar8 + -0x20) = *(undefined8 *)((long)plVar6 + lVar8 + -0x20);
      *(undefined8 *)((long)plVar6 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)plVar2 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)plVar2 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)plVar2 + lVar8 + -8) = 0;
      if (plVar6 != plVar2) {
        *(undefined8 *)((long)plVar2 + lVar8 + -0x18) =
             *(undefined8 *)((long)plVar6 + lVar8 + -0x18);
        *(undefined8 *)((long)plVar2 + lVar8 + -0x10) =
             *(undefined8 *)((long)plVar6 + lVar8 + -0x10);
        *(undefined8 *)((long)plVar2 + lVar8 + -8) = *(undefined8 *)((long)plVar6 + lVar8 + -8);
        *(undefined8 *)((long)plVar6 + lVar8 + -0x18) = 0;
        *(undefined8 *)((long)plVar6 + lVar8 + -0x10) = 0;
        *(undefined8 *)((long)plVar6 + lVar8 + -8) = 0;
      }
      lVar8 = lVar8 + -0x20;
    } while ((long)plVar4 - (long)plVar6 != lVar8);
    plVar4 = (long *)*param_1;
    plVar6 = (long *)param_1[1];
    *param_1 = (long)plVar2 + lVar8;
    param_1[1] = (long)(plVar2 + 4);
    param_1[2] = lVar3;
    for (; plVar6 != plVar4; plVar6 = plVar6 + -4) {
      if ((void *)plVar6[-3] != (void *)0x0) {
        free((void *)plVar6[-3]);
        plVar6[-3] = 0;
        plVar6[-2] = 0;
        plVar6[-1] = 0;
      }
      if (plVar6[-4] != 0) {
                    /* try { // try from 0082aad0 to 0082aad3 has its CatchHandler @ 0082ab24 */
        FUN_0082a89c();
      }
    }
  }
  if (plVar4 != (long *)0x0) {
    free(plVar4);
    return;
  }
  return;
}


// ==== 0082ab28  FUN_0082ab28  size=252

long FUN_0082ab28(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined *local_18;
  
  puVar1 = PTR_DAT_01999ac8;
  if (*(long *)PTR_DAT_01999ac8 != 0) {
    return *(long *)PTR_DAT_01999ac8;
  }
  if (((*PTR_DAT_01999ad0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01999ad0), iVar2 != 0)) {
                    /* try { // try from 0082abd4 to 0082abf7 has its CatchHandler @ 0082ac24 */
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_18);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_18,1);
    pthread_mutex_init((pthread_mutex_t *)PTR_DAT_01999ad8,(pthread_mutexattr_t *)&local_18);
    __cxa_atexit(PTR_FUN_01999a50,PTR_DAT_01999ad8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01999ad0);
  }
  pthread_mutex_lock((pthread_mutex_t *)PTR_DAT_01999ad8);
  if (*(long *)puVar1 == 0) {
                    /* try { // try from 0082ab70 to 0082ab77 has its CatchHandler @ 0082ac50 */
    puVar3 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
                    /* try { // try from 0082ab88 to 0082ab8b has its CatchHandler @ 0082ac3c */
    FUN_0082ac70();
    *(undefined8 **)puVar1 = puVar3;
                    /* try { // try from 0082ab90 to 0082ab93 has its CatchHandler @ 0082ac50 */
    uVar4 = FUN_0185db10();
    local_18 = PTR_FUN_01999ae0;
                    /* try { // try from 0082aba0 to 0082aba7 has its CatchHandler @ 0082ac38 */
    FUN_0185dc88(uVar4,&local_18);
  }
                    /* try { // try from 0082aba8 to 0082abb3 has its CatchHandler @ 0082ac6c */
  pthread_mutex_unlock((pthread_mutex_t *)PTR_DAT_01999ad8);
  return *(long *)puVar1;
}


// ==== 0082ac70  FUN_0082ac70  size=72

int FUN_0082ac70(undefined8 *param_1)

{
  int iVar1;
  pthread_mutexattr_t apStack_28 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0082ac88 to 0082aca7 has its CatchHandler @ 0082acb8 */
  pthread_mutexattr_init(apStack_28);
  pthread_mutexattr_settype(apStack_28,1);
  iVar1 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),apStack_28);
  return iVar1;
}


// ==== 0082ad20  FUN_0082ad20  size=144

void FUN_0082ad20(void)

{
  undefined8 *__ptr;
  void *__ptr_00;
  void *pvVar1;
  void *pvVar2;
  
  __ptr = (undefined8 *)FUN_0082ab28();
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
                    /* try { // try from 0082ad38 to 0082ad3b has its CatchHandler @ 0082adb0 */
  pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 3));
  pvVar1 = (void *)*__ptr;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)__ptr[1];
    __ptr_00 = pvVar1;
    if (pvVar2 != pvVar1) {
      do {
        if (*(void **)((long)pvVar2 + -0x18) != (void *)0x0) {
          free(*(void **)((long)pvVar2 + -0x18));
          *(undefined8 *)((long)pvVar2 + -0x18) = 0;
          *(undefined8 *)((long)pvVar2 + -0x10) = 0;
          *(undefined8 *)((long)pvVar2 + -8) = 0;
        }
        if (*(long *)((long)pvVar2 + -0x20) != 0) {
                    /* try { // try from 0082ad80 to 0082ad83 has its CatchHandler @ 0082adb4 */
          FUN_0082a89c();
        }
        pvVar2 = (void *)((long)pvVar2 + -0x20);
      } while (pvVar1 != pvVar2);
      __ptr_00 = (void *)*__ptr;
    }
    __ptr[1] = pvVar1;
    free(__ptr_00);
  }
  free(__ptr);
  return;
}


// ==== 0082adb8  FUN_0082adb8  size=560

void FUN_0082adb8(long param_1,long param_2,uint param_3,uint param_4,int param_5,int param_6,
                 uint param_7,int param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined2 uVar22;
  undefined8 uVar26;
  undefined2 uVar27;
  undefined4 uVar29;
  undefined8 uVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  undefined2 uVar34;
  undefined4 uVar35;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined2 uVar39;
  undefined4 uVar40;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined4 uVar44;
  undefined8 uVar45;
  undefined4 uVar23;
  undefined6 uVar24;
  undefined7 uVar25;
  uint3 uVar28;
  undefined6 uVar30;
  undefined6 uVar36;
  undefined6 uVar41;
  
  uVar5 = param_3 + 7 >> 3;
  iVar7 = uVar5 - 1;
  uVar2 = param_8 + param_7;
  uVar8 = (param_4 + 7 >> 3) - 1;
  if ((param_3 + 7 & 0xfffffff8) == param_3) {
    iVar7 = -1;
  }
  if ((param_4 + 7 & 0xfffffff8) == param_4) {
    uVar8 = 0xffffffff;
  }
  if (param_7 < uVar2) {
    uVar3 = param_5 + param_3;
    uVar4 = param_6 + param_4;
    do {
      uVar10 = 0;
      if (uVar5 != 0) {
        uVar10 = param_7 / uVar5;
      }
      iVar6 = param_7 - uVar10 * uVar5;
      puVar17 = (undefined8 *)(param_1 + (ulong)(uVar3 * 8 * uVar10) + (ulong)(uint)(iVar6 * 8));
      puVar16 = (undefined8 *)(param_2 + (ulong)(uVar4 * 8 * iVar6) + (ulong)(uVar10 * 8));
      if ((uVar10 == uVar8) || (iVar6 == iVar7)) {
        uVar9 = param_3 + iVar6 * -8;
        uVar10 = param_4 + uVar10 * -8;
        if (7 < uVar9) {
          uVar9 = 8;
        }
        if (7 < uVar10) {
          uVar10 = 8;
        }
        if ((uVar10 != 0) && (uVar9 != 0)) {
          uVar13 = 0;
          do {
            uVar14 = 0;
            uVar15 = 0;
            do {
              puVar1 = (undefined1 *)((long)puVar17 + uVar15);
              uVar15 = uVar15 + 1;
              *(undefined1 *)((long)puVar16 + (ulong)uVar14) = *puVar1;
              uVar14 = uVar14 + uVar4;
            } while (uVar15 != uVar9);
            uVar13 = uVar13 + 1;
            puVar17 = (undefined8 *)((long)puVar17 + (ulong)uVar3);
            puVar16 = (undefined8 *)((long)puVar16 + 1);
          } while (uVar13 != uVar10);
        }
      }
      else {
        uVar26 = *puVar17;
        uVar31 = *(undefined8 *)((long)puVar17 + (ulong)uVar3);
        uVar37 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 3));
        uVar33 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 2));
        uVar38 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 4));
        uVar43 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 6));
        uVar42 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 5));
        uVar21 = (undefined1)((ulong)uVar26 >> 0x38);
        uVar25 = CONCAT16(uVar21,(uint6)CONCAT14((char)((ulong)uVar26 >> 0x28),
                                                 (uint)(byte)((ulong)uVar26 >> 0x18) << 0x10));
        uVar22 = CONCAT11((char)((ulong)uVar31 >> 8),(char)((ulong)uVar26 >> 8));
        uVar23 = CONCAT13((char)((ulong)uVar31 >> 0x18),
                          (int3)CONCAT52((int5)((uint7)uVar25 >> 0x10),uVar22));
        uVar24 = CONCAT15((char)((ulong)uVar31 >> 0x28),
                          (int5)CONCAT34((int3)((uint7)uVar25 >> 0x20),uVar23));
        uVar28 = (uint3)uVar33 & 0xff00ff;
        uVar18 = (undefined1)((ulong)uVar33 >> 0x30);
        uVar25 = CONCAT16(uVar18,(uint6)CONCAT14((char)((ulong)uVar33 >> 0x20),(uint)uVar28));
        uVar27 = CONCAT11((char)uVar37,(char)uVar28);
        uVar29 = CONCAT13((char)((ulong)uVar37 >> 0x10),
                          (int3)CONCAT52((int5)((uint7)uVar25 >> 0x10),uVar27));
        uVar30 = CONCAT15((char)((ulong)uVar37 >> 0x20),
                          (int5)CONCAT34((int3)((uint7)uVar25 >> 0x20),uVar29));
        uVar45 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 7));
        uVar28 = (uint3)uVar38 & 0xff00ff;
        uVar19 = (undefined1)((ulong)uVar38 >> 0x30);
        uVar25 = CONCAT16(uVar19,(uint6)CONCAT14((char)((ulong)uVar38 >> 0x20),(uint)uVar28));
        uVar34 = CONCAT11((char)uVar42,(char)uVar28);
        uVar35 = CONCAT13((char)((ulong)uVar42 >> 0x10),
                          (int3)CONCAT52((int5)((uint7)uVar25 >> 0x10),uVar34));
        uVar36 = CONCAT15((char)((ulong)uVar42 >> 0x20),
                          (int5)CONCAT34((int3)((uint7)uVar25 >> 0x20),uVar35));
        uVar11 = CONCAT11((char)((ulong)uVar42 >> 0x28),(char)((ulong)uVar38 >> 0x28));
        uVar28 = (uint3)uVar43 & 0xff00ff;
        uVar20 = (undefined1)((ulong)uVar43 >> 0x30);
        uVar25 = CONCAT16(uVar20,(uint6)CONCAT14((char)((ulong)uVar43 >> 0x20),(uint)uVar28));
        uVar39 = CONCAT11((char)uVar45,(char)uVar28);
        uVar40 = CONCAT13((char)((ulong)uVar45 >> 0x10),
                          (int3)CONCAT52((int5)((uint7)uVar25 >> 0x10),uVar39));
        uVar41 = CONCAT15((char)((ulong)uVar45 >> 0x20),
                          (int5)CONCAT34((int3)((uint7)uVar25 >> 0x20),uVar40));
        uVar12 = CONCAT11((char)((ulong)uVar45 >> 0x28),(char)((ulong)uVar43 >> 0x28));
        uVar44 = CONCAT22(uVar27,CONCAT11((char)uVar31,(char)uVar26));
        uVar29 = CONCAT22((short)((uint)uVar29 >> 0x10),
                          CONCAT11((char)((ulong)uVar31 >> 0x10),(char)((ulong)uVar26 >> 0x10)));
        uVar32 = CONCAT22(uVar39,uVar34);
        uVar35 = CONCAT22((short)((uint)uVar40 >> 0x10),(short)((uint)uVar35 >> 0x10));
        uVar40 = CONCAT22(CONCAT11((char)((ulong)uVar45 >> 8),(char)((ulong)uVar43 >> 8)),
                          CONCAT11((char)((ulong)uVar42 >> 8),(char)((ulong)uVar38 >> 8)));
        *puVar16 = CONCAT44(uVar32,uVar44);
        *(ulong *)((long)puVar16 + (ulong)uVar4) =
             CONCAT44(uVar40,CONCAT13((char)((ulong)uVar37 >> 8),
                                      CONCAT12((char)((ulong)uVar33 >> 8),uVar22)));
        *(ulong *)((long)puVar16 + (ulong)(uVar4 * 2)) = CONCAT44(uVar35,uVar29);
        *(ulong *)((long)puVar16 + (ulong)(uVar4 * 3)) =
             CONCAT17((char)((ulong)uVar45 >> 0x18),
                      CONCAT16((char)((ulong)uVar43 >> 0x18),
                               CONCAT15((char)((ulong)uVar42 >> 0x18),
                                        CONCAT14((char)((ulong)uVar38 >> 0x18),
                                                 CONCAT13((char)((ulong)uVar37 >> 0x18),
                                                          CONCAT12((char)((ulong)uVar33 >> 0x18),
                                                                   (short)((uint)uVar23 >> 0x10)))))
                              ));
        *(ulong *)((long)puVar16 + (ulong)(uVar4 * 4)) =
             CONCAT44((int)(CONCAT26((short)((uint6)uVar41 >> 0x20),
                                     CONCAT24((short)((uint6)uVar36 >> 0x20),uVar32)) >> 0x20),
                      (int)(CONCAT26((short)((uint6)uVar30 >> 0x20),
                                     CONCAT24(CONCAT11((char)((ulong)uVar31 >> 0x20),
                                                       (char)((ulong)uVar26 >> 0x20)),uVar44)) >>
                           0x20));
        *(ulong *)((long)puVar16 + (ulong)(uVar4 * 5)) =
             CONCAT44((int)(CONCAT26(uVar12,CONCAT24(uVar11,uVar40)) >> 0x20),
                      CONCAT13((char)((ulong)uVar37 >> 0x28),
                               CONCAT12((char)((ulong)uVar33 >> 0x28),(short)((uint6)uVar24 >> 0x20)
                                       )));
        *(ulong *)((long)puVar16 + (ulong)(uVar4 * 6)) =
             CONCAT44((int)(CONCAT26((short)(CONCAT17((char)((ulong)uVar45 >> 0x30),
                                                      CONCAT16(uVar20,uVar41)) >> 0x30),
                                     CONCAT24((short)(CONCAT17((char)((ulong)uVar42 >> 0x30),
                                                               CONCAT16(uVar19,uVar36)) >> 0x30),
                                              uVar35)) >> 0x20),
                      (int)(CONCAT26((short)(CONCAT17((char)((ulong)uVar37 >> 0x30),
                                                      CONCAT16(uVar18,uVar30)) >> 0x30),
                                     CONCAT24(CONCAT11((char)((ulong)uVar31 >> 0x30),
                                                       (char)((ulong)uVar26 >> 0x30)),uVar29)) >>
                           0x20));
        *(ulong *)((long)puVar16 + (ulong)(uVar4 * 7)) =
             CONCAT44(CONCAT22((short)(CONCAT13((char)((ulong)uVar45 >> 0x38),
                                                CONCAT12((char)((ulong)uVar43 >> 0x38),uVar12)) >>
                                      0x10),
                               (short)(CONCAT13((char)((ulong)uVar42 >> 0x38),
                                                CONCAT12((char)((ulong)uVar38 >> 0x38),uVar11)) >>
                                      0x10)),
                      CONCAT22(CONCAT11((char)((ulong)uVar37 >> 0x38),(char)((ulong)uVar33 >> 0x38))
                               ,(short)(CONCAT17((char)((ulong)uVar31 >> 0x38),
                                                 CONCAT16(uVar21,uVar24)) >> 0x30)));
      }
      param_7 = param_7 + 1;
    } while (param_7 != uVar2);
  }
  return;
}


// ==== 0082afe8  FUN_0082afe8  size=928

void FUN_0082afe8(long param_1,long param_2,uint param_3,uint param_4,int param_5,int param_6,
                 uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  uint uVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  uint uVar22;
  ulong uVar23;
  
  uVar7 = param_3 + 7 >> 3;
  iVar9 = uVar7 - 1;
  uVar1 = param_8 + param_7;
  uVar10 = (param_4 + 7 >> 3) - 1;
  if ((param_3 + 7 & 0xfffffff8) == param_3) {
    iVar9 = -1;
  }
  if ((param_4 + 7 & 0xfffffff8) == param_4) {
    uVar10 = 0xffffffff;
  }
  if (param_7 < uVar1) {
    uVar2 = param_6 + param_4;
    uVar3 = param_5 + param_3;
    uVar4 = uVar2 * 2;
    uVar5 = uVar2 * 4;
    uVar14 = uVar2 * 3;
    uVar15 = uVar2 * 5;
    uVar13 = uVar2 * 7;
    uVar6 = uVar2 * 6;
    do {
      uVar12 = 0;
      if (uVar7 != 0) {
        uVar12 = param_7 / uVar7;
      }
      iVar8 = param_7 - uVar12 * uVar7;
      puVar17 = (undefined2 *)
                (param_1 + (ulong)(uVar3 * 8 * uVar12) * 2 + (ulong)(uint)(iVar8 * 8) * 2);
      puVar16 = (undefined2 *)(param_2 + (ulong)(uVar2 * 8 * iVar8) * 2 + (ulong)(uVar12 * 8) * 2);
      if ((uVar12 == uVar10) || (iVar8 == iVar9)) {
        uVar11 = param_3 + iVar8 * -8;
        uVar12 = param_4 + uVar12 * -8;
        if (7 < uVar11) {
          uVar11 = 8;
        }
        if (7 < uVar12) {
          uVar12 = 8;
        }
        if ((uVar12 != 0) && (uVar11 != 0)) {
          uVar18 = 0;
          do {
            uVar22 = 0;
            uVar23 = 0;
            do {
              puVar21 = puVar17 + uVar23;
              uVar23 = uVar23 + 1;
              puVar16[uVar22] = *puVar21;
              uVar22 = uVar22 + uVar2;
            } while (uVar23 != uVar11);
            uVar18 = uVar18 + 1;
            puVar17 = puVar17 + uVar3;
            puVar16 = puVar16 + 1;
          } while (uVar18 != uVar12);
        }
      }
      else {
        *puVar16 = *puVar17;
        puVar16[uVar2] = puVar17[1];
        puVar16[uVar4] = puVar17[2];
        puVar16[uVar14] = puVar17[3];
        puVar16[uVar5] = puVar17[4];
        puVar16[uVar15] = puVar17[5];
        puVar16[uVar6] = puVar17[6];
        puVar21 = puVar17 + uVar3;
        puVar16[uVar13] = puVar17[7];
        puVar19 = puVar16 + 1;
        *puVar19 = *puVar21;
        puVar19[uVar2] = puVar21[1];
        puVar19[uVar4] = puVar21[2];
        puVar19[uVar14] = puVar21[3];
        puVar19[uVar5] = puVar21[4];
        puVar19[uVar15] = puVar21[5];
        puVar19[uVar6] = puVar21[6];
        puVar17 = puVar21 + uVar3;
        puVar19[uVar13] = puVar21[7];
        puVar19 = puVar16 + 2;
        *puVar19 = *puVar17;
        puVar19[uVar2] = puVar17[1];
        puVar19[uVar4] = puVar17[2];
        puVar19[uVar14] = puVar17[3];
        puVar19[uVar5] = puVar17[4];
        puVar19[uVar15] = puVar17[5];
        puVar19[uVar6] = puVar17[6];
        puVar21 = puVar17 + uVar3;
        puVar19[uVar13] = puVar17[7];
        puVar19 = puVar16 + 3;
        *puVar19 = *puVar21;
        puVar19[uVar2] = puVar21[1];
        puVar19[uVar4] = puVar21[2];
        puVar19[uVar14] = puVar21[3];
        puVar19[uVar5] = puVar21[4];
        puVar19[uVar15] = puVar21[5];
        puVar19[uVar6] = puVar21[6];
        puVar17 = puVar21 + uVar3;
        puVar19[uVar13] = puVar21[7];
        puVar19 = puVar16 + 4;
        *puVar19 = *puVar17;
        puVar19[uVar2] = puVar17[1];
        puVar19[uVar4] = puVar17[2];
        puVar19[uVar14] = puVar17[3];
        puVar19[uVar5] = puVar17[4];
        puVar19[uVar15] = puVar17[5];
        puVar19[uVar6] = puVar17[6];
        puVar21 = puVar17 + uVar3;
        puVar19[uVar13] = puVar17[7];
        puVar20 = puVar16 + 5;
        *puVar20 = *puVar21;
        puVar20[uVar2] = puVar21[1];
        puVar20[uVar4] = puVar21[2];
        puVar20[uVar14] = puVar21[3];
        puVar20[uVar5] = puVar21[4];
        puVar20[uVar15] = puVar21[5];
        puVar20[uVar6] = puVar21[6];
        puVar17 = puVar21 + uVar3;
        puVar19 = puVar17 + uVar3;
        puVar20[uVar13] = puVar21[7];
        puVar21 = puVar16 + 6;
        *puVar21 = *puVar17;
        puVar21[uVar2] = puVar17[1];
        puVar21[uVar4] = puVar17[2];
        puVar21[uVar14] = puVar17[3];
        puVar21[uVar5] = puVar17[4];
        puVar21[uVar15] = puVar17[5];
        puVar21[uVar6] = puVar17[6];
        puVar21[uVar13] = puVar17[7];
        puVar16 = puVar16 + 7;
        *puVar16 = *puVar19;
        puVar16[uVar2] = puVar19[1];
        puVar16[uVar4] = puVar19[2];
        puVar16[uVar14] = puVar19[3];
        puVar16[uVar5] = puVar19[4];
        puVar16[uVar15] = puVar19[5];
        puVar16[uVar6] = puVar19[6];
        puVar16[uVar13] = puVar19[7];
      }
      param_7 = param_7 + 1;
    } while (param_7 != uVar1);
  }
  return;
}


// ==== 0082b388  FUN_0082b388  size=1180

undefined1 * FUN_0082b388(long *param_1,undefined1 *param_2,ulong param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  void *__ptr;
  size_t sVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  if (param_3 == 0) {
    return param_2;
  }
  puVar18 = (undefined1 *)param_1[1];
  if (param_3 <= (ulong)(param_1[2] - (long)puVar18)) {
    uVar9 = (long)puVar18 - (long)param_2;
    puVar7 = puVar18;
    uVar6 = param_3;
    if (uVar9 < param_3) {
      uVar6 = param_3 - uVar9;
      if (uVar6 != 0) {
        puVar7 = puVar18 + uVar6;
        puVar14 = puVar18;
        if ((7 < uVar6) && ((param_4 + 1 <= puVar18 || (puVar7 <= param_4)))) {
          if (uVar6 < 0x20) {
            uVar15 = 0;
          }
          else {
            uVar1 = *param_4;
            uVar21 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
            uVar22 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
            uVar15 = uVar6 & 0xffffffffffffffe0;
            puVar8 = (undefined8 *)(puVar18 + 0x10);
            uVar11 = uVar15;
            do {
              puVar8[-1] = uVar22;
              puVar8[-2] = uVar21;
              puVar8[1] = uVar22;
              *puVar8 = uVar21;
              uVar11 = uVar11 - 0x20;
              puVar8 = puVar8 + 4;
            } while (uVar11 != 0);
            if (uVar6 == uVar15) goto LAB_0082b678;
            if ((uVar6 & 0x18) == 0) {
              puVar14 = puVar18 + uVar15;
              goto LAB_0082b660;
            }
          }
          uVar11 = uVar6 & 0xfffffffffffffff8;
          lVar20 = uVar15 - uVar11;
          puVar8 = (undefined8 *)(puVar18 + uVar15);
          do {
            uVar1 = *param_4;
            lVar20 = lVar20 + 8;
            *puVar8 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
            puVar8 = puVar8 + 1;
          } while (lVar20 != 0);
          puVar14 = puVar18 + uVar11;
          if (uVar6 == uVar11) goto LAB_0082b678;
        }
LAB_0082b660:
        puVar19 = param_2 + (param_3 - (long)puVar14);
        do {
          puVar19 = puVar19 + -1;
          *puVar14 = *param_4;
          puVar14 = puVar14 + 1;
        } while (puVar19 != (undefined1 *)0x0);
      }
LAB_0082b678:
      param_1[1] = (long)puVar7;
      uVar6 = uVar9;
      if (uVar9 == 0) {
        return param_2;
      }
    }
    puVar19 = puVar7 + -param_3;
    sVar5 = (long)puVar7 - (long)(param_2 + param_3);
    puVar14 = puVar7;
    if (puVar19 < puVar18) {
      puVar13 = puVar18 + (param_3 - (long)puVar7);
      puVar17 = puVar7;
      if (((undefined1 *)0x1f < puVar13) &&
         ((puVar18 <= puVar7 || (puVar7 + (long)puVar13 <= puVar19)))) {
        puVar16 = (undefined1 *)((ulong)puVar13 & 0xffffffffffffffe0);
        puVar8 = (undefined8 *)(puVar7 + 0x10);
        puVar14 = puVar7 + (long)puVar16;
        puVar12 = (undefined8 *)(puVar19 + 0x10);
        puVar17 = puVar16;
        do {
          puVar2 = puVar12 + -1;
          uVar21 = puVar12[-2];
          uVar23 = puVar12[1];
          uVar22 = *puVar12;
          puVar17 = puVar17 + -0x20;
          puVar12 = puVar12 + 4;
          puVar8[-1] = *puVar2;
          puVar8[-2] = uVar21;
          puVar8[1] = uVar23;
          *puVar8 = uVar22;
          puVar8 = puVar8 + 4;
        } while (puVar17 != (undefined1 *)0x0);
        puVar17 = puVar14;
        puVar19 = puVar19 + (long)puVar16;
        if (puVar16 == puVar13) goto LAB_0082b714;
      }
      do {
        puVar13 = puVar19 + 1;
        puVar14 = puVar17 + 1;
        *puVar17 = *puVar19;
        puVar17 = puVar14;
        puVar19 = puVar13;
      } while (puVar13 < puVar18);
    }
LAB_0082b714:
    param_1[1] = (long)puVar14;
    if (sVar5 != 0) {
      memmove(puVar7 + -sVar5,param_2,sVar5);
    }
    puVar18 = param_4;
    if ((param_2 <= param_4) && (puVar18 = param_4 + param_3, (undefined1 *)param_1[1] <= param_4))
    {
      puVar18 = param_4;
    }
    puVar7 = param_2;
    if ((7 < uVar6) && ((puVar18 + 1 <= param_2 || (param_2 + uVar6 <= puVar18)))) {
      if (uVar6 < 0x20) {
        uVar11 = 0;
      }
      else {
        uVar1 = *puVar18;
        uVar21 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,CONCAT12
                                                  (uVar1,CONCAT11(uVar1,uVar1)))))));
        uVar22 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,CONCAT12
                                                  (uVar1,CONCAT11(uVar1,uVar1)))))));
        uVar11 = uVar6 & 0xffffffffffffffe0;
        puVar8 = (undefined8 *)(param_2 + 0x10);
        uVar9 = uVar11;
        do {
          puVar8[-1] = uVar22;
          puVar8[-2] = uVar21;
          puVar8[1] = uVar22;
          *puVar8 = uVar21;
          uVar9 = uVar9 - 0x20;
          puVar8 = puVar8 + 4;
        } while (uVar9 != 0);
        if (uVar6 == uVar11) {
          return param_2;
        }
        if ((uVar6 & 0x18) == 0) {
          uVar6 = uVar6 & 0x1f;
          puVar7 = param_2 + uVar11;
          goto LAB_0082b768;
        }
      }
      uVar9 = uVar6 & 0xfffffffffffffff8;
      lVar20 = uVar11 - uVar9;
      puVar8 = (undefined8 *)(param_2 + uVar11);
      do {
        uVar1 = *puVar18;
        lVar20 = lVar20 + 8;
        *puVar8 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
        puVar8 = puVar8 + 1;
      } while (lVar20 != 0);
      bVar3 = uVar6 == uVar9;
      uVar6 = uVar6 & 7;
      puVar7 = param_2 + uVar9;
      if (bVar3) {
        return param_2;
      }
    }
LAB_0082b768:
    do {
      uVar6 = uVar6 - 1;
      *puVar7 = *puVar18;
      puVar7 = puVar7 + 1;
    } while (uVar6 != 0);
    return param_2;
  }
  lVar20 = *param_1;
  puVar7 = puVar18 + (param_3 - lVar20);
  if ((long)puVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - lVar20;
  puVar14 = (undefined1 *)(uVar6 * 2);
  if (puVar7 <= puVar14) {
    puVar7 = puVar14;
  }
  if (0x3ffffffffffffffe < uVar6) {
    puVar7 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar7 == (undefined1 *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_0068b3fc();
  }
  puVar14 = param_2 + (lVar4 - lVar20);
  puVar19 = puVar14 + param_3;
  puVar13 = puVar14;
  if ((param_3 < 8) || ((puVar14 < param_4 + 1 && (param_4 < puVar19)))) {
LAB_0082b580:
    puVar17 = param_2 + lVar4 + ((param_3 - (long)puVar13) - lVar20);
    do {
      puVar17 = puVar17 + -1;
      *puVar13 = *param_4;
      puVar13 = puVar13 + 1;
    } while (puVar17 != (undefined1 *)0x0);
  }
  else if (param_3 < 0x20) {
    uVar9 = 0;
LAB_0082b4ec:
    uVar1 = *param_4;
    uVar6 = param_3 & 0xfffffffffffffff8;
    puVar13 = puVar14 + uVar6;
    lVar10 = uVar9 - uVar6;
    puVar8 = (undefined8 *)(param_2 + lVar4 + (uVar9 - lVar20));
    do {
      lVar10 = lVar10 + 8;
      *puVar8 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,CONCAT12(
                                                  uVar1,CONCAT11(uVar1,uVar1)))))));
      puVar8 = puVar8 + 1;
    } while (lVar10 != 0);
    if (uVar6 != param_3) goto LAB_0082b580;
  }
  else {
    uVar1 = *param_4;
    uVar21 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,CONCAT12(
                                                  uVar1,CONCAT11(uVar1,uVar1)))))));
    uVar22 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,CONCAT12(
                                                  uVar1,CONCAT11(uVar1,uVar1)))))));
    uVar9 = param_3 & 0xffffffffffffffe0;
    puVar8 = (undefined8 *)(param_2 + (lVar4 - lVar20) + 0x10);
    uVar6 = uVar9;
    do {
      puVar8[-1] = uVar22;
      puVar8[-2] = uVar21;
      puVar8[1] = uVar22;
      *puVar8 = uVar21;
      uVar6 = uVar6 - 0x20;
      puVar8 = puVar8 + 4;
    } while (uVar6 != 0);
    if (uVar9 != param_3) {
      if ((param_3 & 0x18) == 0) {
        puVar13 = puVar14 + uVar9;
        goto LAB_0082b580;
      }
      goto LAB_0082b4ec;
    }
  }
  sVar5 = (long)param_2 - *param_1;
  if (0 < (long)sVar5) {
    memcpy(puVar14 + -sVar5,(void *)*param_1,sVar5);
  }
  uVar6 = (long)puVar18 - (long)param_2;
  if (uVar6 != 0) {
    puVar13 = puVar19;
    if ((0x1f < uVar6) &&
       ((puVar18 <= puVar19 || (puVar18 + lVar4 + (param_3 - lVar20) <= param_2)))) {
      uVar11 = uVar6 & 0xffffffffffffffe0;
      puVar8 = (undefined8 *)(param_2 + 0x10);
      puVar19 = puVar19 + uVar11;
      puVar12 = (undefined8 *)(param_2 + lVar4 + (param_3 - lVar20) + 0x10);
      uVar9 = uVar11;
      do {
        puVar2 = puVar8 + -1;
        uVar21 = puVar8[-2];
        uVar23 = puVar8[1];
        uVar22 = *puVar8;
        uVar9 = uVar9 - 0x20;
        puVar8 = puVar8 + 4;
        puVar12[-1] = *puVar2;
        puVar12[-2] = uVar21;
        puVar12[1] = uVar23;
        *puVar12 = uVar22;
        puVar12 = puVar12 + 4;
      } while (uVar9 != 0);
      param_2 = param_2 + uVar11;
      puVar13 = puVar19;
      if (uVar11 == uVar6) goto LAB_0082b644;
    }
    do {
      puVar17 = param_2 + 1;
      puVar19 = puVar13 + 1;
      *puVar13 = *param_2;
      param_2 = puVar17;
      puVar13 = puVar19;
    } while (puVar18 != puVar17);
  }
LAB_0082b644:
  __ptr = (void *)*param_1;
  *param_1 = (long)(puVar14 + -sVar5);
  param_1[1] = (long)puVar19;
  param_1[2] = (long)(puVar7 + lVar4);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar14;
}


// ==== 0082b824  FUN_0082b824  size=412

void FUN_0082b824(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  float *__ptr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pfVar3 = (float *)*param_1;
  __ptr = (float *)param_1[1];
  lVar6 = (long)__ptr - (long)pfVar3 >> 3;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pfVar3 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x18);
  }
  fVar10 = *param_2;
  fVar11 = param_2[1];
  pfVar4 = (float *)(lVar7 + lVar6 * 8);
  *pfVar4 = fVar10;
  pfVar4[1] = fVar11;
  fVar12 = *param_3;
  fVar13 = param_3[1];
  fVar11 = fVar13 - fVar11;
  pfVar4[2] = fVar12;
  pfVar4[3] = fVar13;
  fVar12 = fVar12 - fVar10;
  fVar10 = SQRT(fVar12 + fVar12 * fVar11 * fVar11);
  if ((fVar10 < -1e-06) || (1e-06 < fVar10)) {
    fVar12 = fVar12 * (1.0 / fVar10);
    fVar11 = fVar11 * (1.0 / fVar10);
  }
  lVar6 = lVar7 + lVar6 * 8;
  *(float *)(lVar6 + 0x10) = fVar12;
  *(float *)(lVar6 + 0x14) = fVar11;
  pfVar2 = pfVar4 + 6;
  pfVar5 = pfVar4;
  if (__ptr != pfVar3) {
    do {
      pfVar9 = __ptr + -6;
      pfVar4 = pfVar5 + -6;
      *pfVar4 = *pfVar9;
      pfVar5[-5] = __ptr[-5];
      pfVar5[-4] = __ptr[-4];
      pfVar5[-3] = __ptr[-3];
      pfVar5[-2] = __ptr[-2];
      pfVar5[-1] = __ptr[-1];
      pfVar5 = pfVar4;
      __ptr = pfVar9;
    } while (pfVar3 != pfVar9);
    __ptr = (float *)*param_1;
  }
  *param_1 = (long)pfVar4;
  param_1[1] = (long)pfVar2;
  param_1[2] = lVar7 + uVar1 * 0x18;
  if (__ptr != (float *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0082b9c0  FUN_0082b9c0  size=320

void FUN_0082b9c0(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined4 *puVar5;
  long lVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar6 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar6 * -0x5555555555555555)) {
                    /* try { // try from 0082baf8 to 0082baff has its CatchHandler @ 0082bb00 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0082ba14 to 0082ba17 has its CatchHandler @ 0082bb00 */
    plVar4 = (long *)FUN_0068b3fc();
    *param_1 = plVar4;
    param_1[1] = plVar4;
    param_1[2] = plVar4 + lVar6;
    plVar2 = (long *)param_2[1];
    for (param_2 = (long *)*param_2; param_2 != plVar2; param_2 = param_2 + 3) {
      *plVar4 = 0;
      plVar4[1] = 0;
      plVar4[2] = 0;
      if (param_2[1] - *param_2 != 0) {
        lVar6 = param_2[1] - *param_2 >> 2;
        if (0x1555555555555555 < (ulong)(lVar6 * -0x5555555555555555)) {
                    /* try { // try from 0082baf0 to 0082baf7 has its CatchHandler @ 0082bb10 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar4);
        }
                    /* try { // try from 0082ba8c to 0082ba8f has its CatchHandler @ 0082bb08 */
        puVar5 = (undefined4 *)FUN_0068b3fc();
        *plVar4 = (long)puVar5;
        plVar4[1] = (long)puVar5;
        plVar4[2] = (long)(puVar5 + lVar6);
        puVar3 = (undefined4 *)param_2[1];
        for (puVar1 = (undefined4 *)*param_2; puVar1 != puVar3; puVar1 = puVar1 + 3) {
          *puVar5 = *puVar1;
          puVar5[1] = puVar1[1];
          *(undefined2 *)(puVar5 + 2) = *(undefined2 *)(puVar1 + 2);
          puVar5 = puVar5 + 3;
        }
        plVar4[1] = (long)puVar5;
      }
      plVar4 = plVar4 + 3;
    }
    param_1[1] = plVar4;
  }
  return;
}


// ==== 0082bb80  FUN_0082bb80  size=380

void FUN_0082bb80(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  void *__ptr;
  
  pvVar2 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar4 = (long)__ptr - (long)pvVar2 >> 2;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x924924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - (long)pvVar2 >> 2;
  uVar6 = lVar5 * -0x2492492492492492;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x492492492492491 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x924924924924924;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x924924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x1c);
  }
  uVar7 = *param_2;
  puVar3 = (undefined8 *)(lVar5 + lVar4 * 4);
  puVar3[1] = param_2[1];
  *puVar3 = uVar7;
  uVar7 = param_2[2];
  *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(param_2 + 3);
  lVar4 = (long)puVar3 + 0x1c;
  puVar3[2] = uVar7;
  if (__ptr != pvVar2) {
    lVar8 = 0;
    do {
      lVar9 = lVar8 + -0x1c;
      *(undefined4 *)((long)puVar3 + lVar8 + -0x1c) = *(undefined4 *)((long)__ptr + lVar8 + -0x1c);
      *(undefined4 *)((long)puVar3 + lVar8 + -0x18) = *(undefined4 *)((long)__ptr + lVar8 + -0x18);
      *(undefined4 *)((long)puVar3 + lVar8 + -0x14) = *(undefined4 *)((long)__ptr + lVar8 + -0x14);
      *(undefined4 *)((long)puVar3 + lVar8 + -0x10) = *(undefined4 *)((long)__ptr + lVar8 + -0x10);
      uVar7 = *(undefined8 *)((long)__ptr + lVar8 + -0xc);
      *(undefined2 *)((long)puVar3 + lVar8 + -4) = *(undefined2 *)((long)__ptr + lVar8 + -4);
      *(undefined8 *)((long)puVar3 + lVar8 + -0xc) = uVar7;
      lVar8 = lVar9;
    } while ((long)pvVar2 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar3 = (undefined8 *)((long)puVar3 + lVar9);
  }
  *param_1 = (long)puVar3;
  param_1[1] = lVar4;
  param_1[2] = lVar5 + uVar1 * 0x1c;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0082bcfc  FUN_0082bcfc  size=408

void FUN_0082bcfc(long *param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined2 *param_5)

{
  ulong uVar1;
  void *pvVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  void *__ptr;
  undefined4 uVar11;
  undefined8 uVar12;
  
  pvVar2 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar2 >> 2;
  uVar1 = lVar5 * 0x6db6db6db6db6db7 + 1;
  if (0x924924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar2 >> 2;
  uVar7 = lVar6 * -0x2492492492492492;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x492492492492491 < (ulong)(lVar6 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x924924924924924;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x924924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x1c);
  }
  uVar11 = *param_3;
  uVar3 = *param_5;
  uVar12 = param_2[1];
  uVar10 = *param_2;
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 4);
  *(undefined4 *)((long)puVar4 + 0x14) = *param_4;
  lVar5 = (long)puVar4 + 0x1c;
  puVar4[1] = uVar12;
  *puVar4 = uVar10;
  *(undefined4 *)(puVar4 + 2) = uVar11;
  *(undefined2 *)(puVar4 + 3) = uVar3;
  if (__ptr != pvVar2) {
    lVar8 = 0;
    do {
      lVar9 = lVar8 + -0x1c;
      *(undefined4 *)((long)puVar4 + lVar8 + -0x1c) = *(undefined4 *)((long)__ptr + lVar8 + -0x1c);
      *(undefined4 *)((long)puVar4 + lVar8 + -0x18) = *(undefined4 *)((long)__ptr + lVar8 + -0x18);
      *(undefined4 *)((long)puVar4 + lVar8 + -0x14) = *(undefined4 *)((long)__ptr + lVar8 + -0x14);
      *(undefined4 *)((long)puVar4 + lVar8 + -0x10) = *(undefined4 *)((long)__ptr + lVar8 + -0x10);
      uVar10 = *(undefined8 *)((long)__ptr + lVar8 + -0xc);
      *(undefined2 *)((long)puVar4 + lVar8 + -4) = *(undefined2 *)((long)__ptr + lVar8 + -4);
      *(undefined8 *)((long)puVar4 + lVar8 + -0xc) = uVar10;
      lVar8 = lVar9;
    } while ((long)pvVar2 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = lVar5;
  param_1[2] = lVar6 + uVar1 * 0x1c;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0082be94  FUN_0082be94  size=1960

void FUN_0082be94(undefined8 param_1,float *param_2,undefined8 param_3,float *param_4,
                 undefined8 param_5)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float *pfVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float *pfVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
LAB_0082bee8:
  pfVar7 = param_4 + 7;
  pfVar12 = param_4 + 4;
  pfVar11 = param_2;
LAB_0082befc:
  param_2 = pfVar11;
  lVar8 = (long)param_2 - (long)param_4;
  uVar6 = (lVar8 >> 2) * 0x6db6db6db6db6db7;
  switch(uVar6) {
  case 0:
  case 1:
    break;
  case 2:
    pfVar12 = param_2 + -3;
    pfVar7 = param_4 + 4;
    if ((*pfVar7 < *pfVar12) || ((*pfVar7 == *pfVar12 && ((uint)param_4[5] < (uint)param_2[-2])))) {
      uVar1 = *(undefined2 *)(param_2 + -1);
      uVar14 = *(undefined8 *)pfVar12;
      uVar17 = *(undefined8 *)(param_2 + -5);
      uVar15 = *(undefined8 *)(param_2 + -7);
      if (param_2 + -7 != param_4) {
        param_2[-7] = *param_4;
        param_2[-6] = param_4[1];
        param_2[-5] = param_4[2];
        param_2[-4] = param_4[3];
      }
      uVar18 = *(undefined8 *)pfVar7;
      *(undefined2 *)(param_2 + -1) = *(undefined2 *)(param_4 + 6);
      *(undefined8 *)pfVar12 = uVar18;
      *(undefined8 *)(param_4 + 2) = uVar17;
      *(undefined8 *)param_4 = uVar15;
      *(undefined2 *)(param_4 + 6) = uVar1;
      *(undefined8 *)pfVar7 = uVar14;
    }
    break;
  case 3:
    FUN_0082c63c(param_1,param_2,param_2 + -7,param_2 + -7,param_3,param_4 + 7,param_5);
    break;
  case 4:
    FUN_0082c958(param_1,param_2,param_2 + -7,param_2 + -7,param_2 + -0xe,param_2 + -0xe,param_3,
                 param_4 + 7,param_5);
    break;
  case 5:
    FUN_0082cb78(param_1,param_2,param_2 + -7,param_2 + -7,param_2 + -0xe,param_2 + -0xe,
                 param_2 + -0x15,param_2 + -0x15,param_3,param_4 + 7,param_5);
    break;
  default:
    if (0xc3 < lVar8) {
      if (lVar8 < 0x6d45) {
        pfVar11 = param_2 + (uVar6 >> 1 & 0x7fff) * -7;
        iVar3 = FUN_0082c63c(param_1,param_2,param_1,pfVar11,param_3,pfVar7,param_5);
      }
      else {
        pfVar11 = param_2 + (uVar6 >> 1) * -7;
        iVar3 = FUN_0082cb78(param_1,param_2,param_2 + (uVar6 >> 2) * -7,param_2 + (uVar6 >> 2) * -7
                             ,param_1,pfVar11,pfVar11 + (uVar6 >> 2) * -7,
                             pfVar11 + (uVar6 >> 2) * -7,param_3,pfVar7,param_5);
      }
      pfVar19 = param_2 + -3;
      fVar21 = *pfVar19;
      fVar22 = pfVar11[-3];
      pfVar20 = param_2 + -7;
      pfVar10 = pfVar7;
      if ((fVar21 < fVar22) ||
         ((pfVar9 = param_4 + 0xe, fVar21 == fVar22 && ((uint)param_2[-2] < (uint)pfVar11[-2])))) {
joined_r0x0082bfd4:
        pfVar19 = pfVar20;
        if (pfVar10 < pfVar20) {
          do {
            fVar21 = pfVar11[-3];
            do {
              do {
                pfVar20 = pfVar19;
                pfVar19 = pfVar20 + -7;
              } while (pfVar20[-3] < fVar21);
            } while ((pfVar20[-3] == fVar21) && ((uint)pfVar20[-2] < (uint)pfVar11[-2]));
            pfVar13 = pfVar10 + 4;
            fVar22 = *pfVar13;
            pfVar9 = pfVar10 + 7;
            if (fVar21 <= fVar22) {
              do {
                pfVar16 = pfVar9;
                if ((fVar22 == fVar21) && ((uint)pfVar16[-2] < (uint)pfVar11[-2])) {
                  pfVar13 = pfVar16 + -3;
                  pfVar10 = pfVar16 + -7;
                  pfVar9 = pfVar16;
                  goto LAB_0082c148;
                }
                fVar22 = pfVar16[4];
                pfVar9 = pfVar16 + 7;
              } while (fVar21 <= fVar22);
              pfVar13 = pfVar16 + 4;
              pfVar10 = pfVar16;
            }
LAB_0082c148:
            if (pfVar20 < pfVar9) goto LAB_0082c198;
            uVar17 = *(undefined8 *)(pfVar20 + -5);
            uVar15 = *(undefined8 *)(pfVar20 + -7);
            uVar14 = *(undefined8 *)(pfVar20 + -3);
            uVar1 = *(undefined2 *)(pfVar20 + -1);
            if (pfVar10 + 7 != pfVar20) {
              pfVar20[-7] = *pfVar10;
              pfVar20[-6] = pfVar10[1];
              pfVar20[-5] = pfVar10[2];
              pfVar20[-4] = pfVar10[3];
            }
            uVar18 = *(undefined8 *)pfVar13;
            iVar3 = iVar3 + 1;
            *(undefined2 *)(pfVar20 + -1) = *(undefined2 *)(pfVar13 + 2);
            *(undefined8 *)(pfVar20 + -3) = uVar18;
            *(undefined8 *)(pfVar10 + 2) = uVar17;
            *(undefined8 *)pfVar10 = uVar15;
            pfVar16 = pfVar9;
            if (pfVar11 != pfVar20) {
              pfVar16 = pfVar11;
            }
            *(undefined2 *)(pfVar13 + 2) = uVar1;
            *(undefined8 *)pfVar13 = uVar14;
            pfVar10 = pfVar9;
            pfVar11 = pfVar16;
          } while( true );
        }
        if (pfVar20 != pfVar11) goto LAB_0082c1a4;
        goto LAB_0082c22c;
      }
      for (; param_2 != pfVar9; pfVar9 = pfVar9 + 7) {
        if ((pfVar9[-3] < fVar22) ||
           ((pfVar9[-3] == fVar22 && ((uint)pfVar9[-2] < (uint)pfVar11[-2])))) {
          uVar1 = *(undefined2 *)(param_2 + -1);
          uVar14 = *(undefined8 *)pfVar19;
          uVar17 = *(undefined8 *)(param_2 + -5);
          uVar15 = *(undefined8 *)(param_2 + -7);
          if (param_2 != pfVar9) {
            param_2[-7] = pfVar9[-7];
            param_2[-6] = pfVar9[-6];
            param_2[-5] = pfVar9[-5];
            param_2[-4] = pfVar9[-4];
          }
          uVar18 = *(undefined8 *)(pfVar9 + -3);
          iVar3 = iVar3 + 1;
          *(undefined2 *)(param_2 + -1) = *(undefined2 *)(pfVar9 + -1);
          *(undefined8 *)pfVar19 = uVar18;
          *(undefined8 *)(pfVar9 + -5) = uVar17;
          *(undefined8 *)(pfVar9 + -7) = uVar15;
          *(undefined8 *)(pfVar9 + -3) = uVar14;
          *(undefined2 *)(pfVar9 + -1) = uVar1;
          pfVar10 = pfVar9;
          goto joined_r0x0082bfd4;
        }
      }
      if ((*pfVar12 <= fVar21) && ((fVar21 != *pfVar12 || ((uint)param_4[5] <= (uint)param_2[-2]))))
      {
        if (pfVar20 == pfVar7) break;
        pfVar20 = param_2 + -0xe;
        while ((pfVar20[4] <= fVar21 &&
               ((fVar21 != pfVar20[4] || ((uint)pfVar20[5] <= (uint)param_2[-2]))))) {
          pfVar20 = pfVar20 + -7;
          if (param_4 == pfVar20) goto switchD_0082c4d0_caseD_0;
        }
        uVar17 = *(undefined8 *)(pfVar20 + 2);
        uVar15 = *(undefined8 *)pfVar20;
        uVar14 = *(undefined8 *)(pfVar20 + 4);
        uVar1 = *(undefined2 *)(pfVar20 + 6);
        if (param_4 != pfVar20) {
          *pfVar20 = *param_4;
          pfVar20[1] = param_4[1];
          pfVar20[2] = param_4[2];
          pfVar20[3] = param_4[3];
        }
        uVar18 = *(undefined8 *)pfVar12;
        *(undefined2 *)(pfVar20 + 6) = *(undefined2 *)(param_4 + 6);
        *(undefined8 *)(pfVar20 + 4) = uVar18;
        *(undefined8 *)(param_4 + 2) = uVar17;
        *(undefined8 *)param_4 = uVar15;
        *(undefined2 *)(param_4 + 6) = uVar1;
        *(undefined8 *)pfVar12 = uVar14;
      }
      pfVar11 = pfVar7;
      if (pfVar20 != pfVar7) {
        do {
          pfVar10 = pfVar20 + -3;
          fVar22 = *pfVar10;
          fVar21 = *pfVar19;
          if (fVar22 <= fVar21) {
            pfVar10 = pfVar20 + -3;
            do {
              if ((fVar21 == fVar22) && ((uint)param_2[-2] < (uint)pfVar10[1])) break;
              pfVar10 = pfVar10 + -7;
              fVar22 = *pfVar10;
            } while (fVar22 <= fVar21);
            pfVar9 = pfVar10 + -4;
            pfVar20 = pfVar10 + 3;
          }
          else {
            pfVar9 = pfVar20 + -7;
          }
          do {
            do {
              pfVar13 = pfVar11;
              pfVar11 = pfVar13 + 7;
            } while (fVar21 < pfVar13[4]);
          } while ((fVar21 == pfVar13[4]) && ((uint)param_2[-2] < (uint)pfVar13[5]));
          pfVar11 = pfVar20;
          if (pfVar20 <= pfVar13 + 7) goto LAB_0082befc;
          fVar21 = *pfVar9;
          uVar15 = *(undefined8 *)(pfVar20 + -6);
          uVar1 = *(undefined2 *)(pfVar10 + 2);
          uVar14 = *(undefined8 *)pfVar10;
          fVar22 = pfVar20[-4];
          if (pfVar9 != pfVar13) {
            *pfVar9 = *pfVar13;
            pfVar20[-6] = pfVar13[1];
            pfVar20[-5] = pfVar13[2];
            pfVar20[-4] = pfVar13[3];
          }
          uVar17 = *(undefined8 *)(pfVar13 + 4);
          *(undefined2 *)(pfVar10 + 2) = *(undefined2 *)(pfVar13 + 6);
          *(undefined8 *)pfVar10 = uVar17;
          *pfVar13 = fVar21;
          *(undefined8 *)(pfVar13 + 1) = uVar15;
          pfVar13[3] = fVar22;
          *(undefined2 *)(pfVar13 + 6) = uVar1;
          *(undefined8 *)(pfVar13 + 4) = uVar14;
          pfVar11 = pfVar13 + 7;
          pfVar20 = pfVar9;
        } while( true );
      }
      break;
    }
    FUN_0082ce24(param_1,param_2,param_3,param_4,param_5);
  }
  goto switchD_0082c4d0_caseD_0;
LAB_0082c198:
  if (pfVar20 != pfVar11) {
LAB_0082c1a4:
    pfVar10 = pfVar11 + -3;
    pfVar19 = pfVar20 + -3;
    if ((*pfVar10 < *pfVar19) || ((*pfVar10 == *pfVar19 && ((uint)pfVar11[-2] < (uint)pfVar20[-2])))
       ) {
      uVar1 = *(undefined2 *)(pfVar20 + -1);
      uVar14 = *(undefined8 *)pfVar19;
      uVar18 = *(undefined8 *)(pfVar20 + -5);
      uVar17 = *(undefined8 *)(pfVar20 + -7);
      iVar3 = iVar3 + 1;
      pfVar20[-7] = pfVar11[-7];
      pfVar20[-6] = pfVar11[-6];
      pfVar20[-5] = pfVar11[-5];
      pfVar20[-4] = pfVar11[-4];
      uVar15 = *(undefined8 *)pfVar10;
      *(undefined2 *)(pfVar20 + -1) = *(undefined2 *)(pfVar11 + -1);
      *(undefined8 *)pfVar19 = uVar15;
      *(undefined8 *)(pfVar11 + -5) = uVar18;
      *(undefined8 *)(pfVar11 + -7) = uVar17;
      *(undefined2 *)(pfVar11 + -1) = uVar1;
      *(undefined8 *)pfVar10 = uVar14;
    }
  }
LAB_0082c22c:
  if (iVar3 == 0) {
    uVar6 = FUN_0082cfac(param_1,param_2,param_1,pfVar20,param_5);
    pfVar11 = pfVar20 + -7;
    uVar4 = FUN_0082cfac(pfVar11,pfVar11,param_3,param_4,param_5);
    if ((uVar4 & 1) != 0) goto LAB_0082c4ac;
    if ((uVar6 & 1) != 0) goto LAB_0082befc;
  }
  if (((long)pfVar20 - (long)param_4 >> 2) * 0x6db6db6db6db6db7 <=
      ((long)param_2 - (long)pfVar20 >> 2) * 0x6db6db6db6db6db7) {
    FUN_0082be94(pfVar20 + -7,pfVar20 + -7,param_3,param_4,param_5);
    param_4 = pfVar20;
    param_3 = param_1;
    goto LAB_0082bee8;
  }
  FUN_0082be94(param_1,param_2,param_1,pfVar20,param_5);
  pfVar11 = pfVar20 + -7;
  goto LAB_0082befc;
LAB_0082c4ac:
  param_4 = pfVar20;
  param_3 = param_1;
  if ((uVar6 & 1) != 0) {
switchD_0082c4d0_caseD_0:
    if (*(long *)(lVar2 + 0x28) == lVar5) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  goto LAB_0082bee8;
}


