// module-hand part 5 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007813d4  FUN_007813d4  [none]
//   007814d4  FUN_007814d4  [none]
//   00781630  FUN_00781630  [none]
//   00782064  FUN_00782064  [none]
//   00782d74  FUN_00782d74  [none]
//   007837e4  FUN_007837e4  [none]
//   00783a90  FUN_00783a90  [none]
//   00783b20  FUN_00783b20  [none]
//   00783db8  FUN_00783db8  [none]
//   00783f8c  FUN_00783f8c  [none]
//   0078422c  FUN_0078422c  [none]
//   007844a4  FUN_007844a4  [none]
//   007846c8  FUN_007846c8  [none]
//   00784774  FUN_00784774  [none]
//   00784874  FUN_00784874  [none]
//   00784a04  FUN_00784a04  [none]
//   00784ad4  FUN_00784ad4  [none]
//   0078f388  FUN_0078f388  [none]
//   007a8b54  FUN_007a8b54  [none]
//   007a8e50  FUN_007a8e50  [none]
//   007a9ae0  FUN_007a9ae0  [none]
//   007aac00  FUN_007aac00  [none]
//   007c0768  FUN_007c0768  [none]
//   007c0f5c  FUN_007c0f5c  [none]
//   007c1370  FUN_007c1370  [none]
//   007c1ba0  FUN_007c1ba0  [none]
//   007c1bc4  FUN_007c1bc4  [none]
//   007c1bd4  FUN_007c1bd4  [none]
//   007c1be4  FUN_007c1be4  [none]
//   007c1bec  FUN_007c1bec  [none]
//   007c1bfc  FUN_007c1bfc  [none]
//   007c1c04  FUN_007c1c04  [none]
//   007c24ec  FUN_007c24ec  [none]
//   007c2794  FUN_007c2794  [none]
//   007c2ce4  FUN_007c2ce4  [none]
//   007c3014  FUN_007c3014  [none]
//   007c39a8  FUN_007c39a8  [none]
//   007c3bbc  FUN_007c3bbc  [none]
//   007c3d24  FUN_007c3d24  [none]

// ==== 007813d4  FUN_007813d4  size=236

void FUN_007813d4(undefined8 param_1,undefined8 param_2,short *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  undefined8 local_68;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_38;
  
  local_38 = 0x101010101001e;
  local_50 = 0x101010101001e;
  local_48 = 1;
  local_5c = 0;
  local_58 = CONCAT44((int)param_3[1],(int)*param_3);
  uVar2 = FUN_0185d274(&local_38,(int)*param_3,(uint)*(byte *)((long)param_3 + 7) * (int)param_3[2],
                       &local_5c,0);
  uVar1 = local_5c;
  if ((uVar2 & 1) != 0) {
    uVar3 = *(undefined8 *)(param_3 + 4);
    local_68 = param_2;
    __ptr = (undefined8 *)FUN_0068b3fc(0x18);
    *__ptr = uVar3;
    __ptr[1] = 0;
    *(undefined4 *)(__ptr + 2) = 1;
    *(undefined4 *)((long)__ptr + 0x14) = uVar1;
                    /* try { // try from 0078146c to 00781483 has its CatchHandler @ 007814c0 */
    FUN_0185bf44(param_1,&local_58,__ptr,1,&local_68);
    free(__ptr);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Invalid byte alignment in ImageSlice.",0x25);
}


// ==== 007814d4  FUN_007814d4  size=348

void FUN_007814d4(double *param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float local_30 [3];
  float local_24;
  
  local_58 = *param_2;
  fStack_54 = param_2[1];
  local_50 = param_2[2];
  fVar7 = 1.0 / SQRT(local_50 + local_50 * (local_58 + local_58 * fStack_54 * fStack_54));
  fStack_54 = fStack_54 * fVar7;
  local_58 = local_58 * fVar7;
  local_50 = local_50 * fVar7;
  fVar7 = param_2[6] + local_50 * (param_2[4] + local_58 * param_2[5] * fStack_54);
  fStack_4c = param_2[4] - fVar7 * local_58;
  local_48 = param_2[5] - fVar7 * fStack_54;
  fStack_44 = param_2[6] - fVar7 * local_50;
  fVar8 = local_50 + param_2[10] * (param_2[8] + local_58 * fStack_54 * param_2[9]);
  fStack_3c = param_2[9] - fVar8 * fStack_54;
  fVar7 = 1.0 / SQRT(fStack_44 + fStack_44 * (fStack_4c + fStack_4c * local_48 * local_48));
  local_48 = local_48 * fVar7;
  local_40 = param_2[8] - fVar8 * local_58;
  fStack_4c = fStack_4c * fVar7;
  fStack_44 = fStack_44 * fVar7;
  local_38 = param_2[10] - fVar8 * local_50;
  fVar7 = local_38 + fStack_44 * (local_40 + fStack_4c * fStack_3c * local_48);
  fStack_3c = fStack_3c - fVar7 * local_48;
  local_40 = local_40 - fVar7 * fStack_4c;
  local_38 = local_38 - fVar7 * fStack_44;
  fVar7 = 1.0 / SQRT(local_38 + local_38 * (local_40 + local_40 * fStack_3c * fStack_3c));
  local_40 = local_40 * fVar7;
  fStack_3c = fStack_3c * fVar7;
  local_38 = local_38 * fVar7;
  FUN_007844a4(local_30,&local_58);
  uVar6 = *(undefined8 *)(param_2 + 0xc);
  dVar1 = (double)local_30[0];
  dVar5 = (double)local_24;
  dVar3 = (double)(float)local_30._4_8_;
  dVar4 = (double)SUB84(local_30._4_8_,4);
  fVar7 = param_2[0xe];
  dVar2 = SQRT(dVar5 * dVar5 + dVar3 * dVar3 + dVar1 * dVar1 + dVar4 * dVar4);
  param_1[1] = dVar4 / dVar2;
  *param_1 = dVar3 / dVar2;
  param_1[3] = dVar1 / dVar2;
  param_1[2] = dVar5 / dVar2;
  param_1[5] = (double)(float)((ulong)uVar6 >> 0x20);
  param_1[4] = (double)(float)uVar6;
  param_1[6] = (double)fVar7;
  return;
}


// ==== 00781630  FUN_00781630  size=2500

void FUN_00781630(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  uVar3 = param_2[2];
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  param_1[3] = param_2[3];
  param_1[2] = uVar3;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  param_1[8] = param_2[8];
  param_1[7] = uVar2;
  param_1[6] = uVar1;
  uVar3 = param_2[0x14];
  uVar2 = param_2[0x17];
  uVar1 = param_2[0x16];
  uVar5 = param_2[0x11];
  uVar4 = param_2[0x10];
  uVar7 = param_2[0x13];
  uVar6 = param_2[0x12];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar3;
  param_1[0x17] = uVar2;
  param_1[0x16] = uVar1;
  param_1[0x11] = uVar5;
  param_1[0x10] = uVar4;
  param_1[0x13] = uVar7;
  param_1[0x12] = uVar6;
  uVar6 = param_2[0x1b];
  uVar5 = param_2[0x1a];
  uVar2 = param_2[0x1d];
  uVar1 = param_2[0x1c];
  uVar4 = param_2[0x19];
  uVar3 = param_2[0x18];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1b] = uVar6;
  param_1[0x1a] = uVar5;
  param_1[0x1d] = uVar2;
  param_1[0x1c] = uVar1;
  param_1[0x19] = uVar4;
  param_1[0x18] = uVar3;
  uVar3 = param_2[0xc];
  uVar2 = param_2[0xf];
  uVar1 = param_2[0xe];
  uVar5 = param_2[0xb];
  uVar4 = param_2[10];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar3;
  param_1[0xf] = uVar2;
  param_1[0xe] = uVar1;
  param_1[0xb] = uVar5;
  param_1[10] = uVar4;
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  uVar3 = param_2[0x22];
  uVar2 = param_2[0x25];
  uVar1 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar3;
  param_1[0x25] = uVar2;
  param_1[0x24] = uVar1;
  uVar2 = param_2[0x27];
  uVar1 = param_2[0x26];
  param_1[0x28] = param_2[0x28];
  param_1[0x27] = uVar2;
  param_1[0x26] = uVar1;
  param_1[0x2a] = param_2[0x2a];
  uVar1 = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2b] = uVar1;
  uVar2 = param_2[0x32];
  uVar1 = param_2[0x31];
  uVar4 = param_2[0x30];
  uVar3 = param_2[0x2f];
  uVar6 = param_2[0x2e];
  uVar5 = param_2[0x2d];
  param_1[0x33] = param_2[0x33];
  param_1[0x32] = uVar2;
  param_1[0x31] = uVar1;
  param_1[0x30] = uVar4;
  param_1[0x2f] = uVar3;
  param_1[0x2e] = uVar6;
  param_1[0x2d] = uVar5;
  uVar6 = param_2[0x39];
  uVar5 = param_2[0x38];
  uVar2 = param_2[0x3b];
  uVar1 = param_2[0x3a];
  uVar4 = param_2[0x37];
  uVar3 = param_2[0x36];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x39] = uVar6;
  param_1[0x38] = uVar5;
  param_1[0x3b] = uVar2;
  param_1[0x3a] = uVar1;
  param_1[0x37] = uVar4;
  param_1[0x36] = uVar3;
  uVar1 = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x34] = uVar1;
  uVar2 = param_2[0x3f];
  uVar1 = param_2[0x3e];
  param_1[0x40] = param_2[0x40];
  param_1[0x3f] = uVar2;
  param_1[0x3e] = uVar1;
  uVar2 = param_2[0x42];
  uVar1 = param_2[0x41];
  param_1[0x43] = param_2[0x43];
  param_1[0x42] = uVar2;
  param_1[0x41] = uVar1;
  uVar2 = param_2[0x45];
  uVar1 = param_2[0x44];
  param_1[0x46] = param_2[0x46];
  param_1[0x45] = uVar2;
  param_1[0x44] = uVar1;
  uVar2 = param_2[0x48];
  uVar1 = param_2[0x47];
  param_1[0x49] = param_2[0x49];
  param_1[0x48] = uVar2;
  param_1[0x47] = uVar1;
  uVar2 = param_2[0x4b];
  uVar1 = param_2[0x4a];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4b] = uVar2;
  param_1[0x4a] = uVar1;
  uVar2 = param_2[0x4e];
  uVar1 = param_2[0x4d];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x4e] = uVar2;
  param_1[0x4d] = uVar1;
  uVar2 = param_2[0x51];
  uVar1 = param_2[0x50];
  param_1[0x52] = param_2[0x52];
  param_1[0x51] = uVar2;
  param_1[0x50] = uVar1;
  uVar2 = param_2[0x54];
  uVar1 = param_2[0x53];
  param_1[0x55] = param_2[0x55];
  param_1[0x54] = uVar2;
  param_1[0x53] = uVar1;
  uVar2 = param_2[0x57];
  uVar1 = param_2[0x56];
  param_1[0x58] = param_2[0x58];
  param_1[0x57] = uVar2;
  param_1[0x56] = uVar1;
  uVar2 = param_2[0x5a];
  uVar1 = param_2[0x59];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5a] = uVar2;
  param_1[0x59] = uVar1;
  uVar2 = param_2[0x5d];
  uVar1 = param_2[0x5c];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5d] = uVar2;
  param_1[0x5c] = uVar1;
  uVar2 = param_2[0x60];
  uVar1 = param_2[0x5f];
  param_1[0x61] = param_2[0x61];
  param_1[0x60] = uVar2;
  param_1[0x5f] = uVar1;
  uVar2 = param_2[99];
  uVar1 = param_2[0x62];
  param_1[100] = param_2[100];
  param_1[99] = uVar2;
  param_1[0x62] = uVar1;
  uVar2 = param_2[0x66];
  uVar1 = param_2[0x65];
  param_1[0x67] = param_2[0x67];
  param_1[0x66] = uVar2;
  param_1[0x65] = uVar1;
  uVar2 = param_2[0x69];
  uVar1 = param_2[0x68];
  param_1[0x6a] = param_2[0x6a];
  param_1[0x69] = uVar2;
  param_1[0x68] = uVar1;
  uVar2 = param_2[0x6c];
  uVar1 = param_2[0x6b];
  param_1[0x6d] = param_2[0x6d];
  param_1[0x6c] = uVar2;
  param_1[0x6b] = uVar1;
  uVar2 = param_2[0x6f];
  uVar1 = param_2[0x6e];
  param_1[0x70] = param_2[0x70];
  param_1[0x6f] = uVar2;
  param_1[0x6e] = uVar1;
  uVar2 = param_2[0x72];
  uVar1 = param_2[0x71];
  param_1[0x73] = param_2[0x73];
  param_1[0x72] = uVar2;
  param_1[0x71] = uVar1;
  uVar2 = param_2[0x75];
  uVar1 = param_2[0x74];
  param_1[0x76] = param_2[0x76];
  param_1[0x75] = uVar2;
  param_1[0x74] = uVar1;
  uVar2 = param_2[0x78];
  uVar1 = param_2[0x77];
  param_1[0x79] = param_2[0x79];
  param_1[0x78] = uVar2;
  param_1[0x77] = uVar1;
  uVar2 = param_2[0x7b];
  uVar1 = param_2[0x7a];
  param_1[0x7c] = param_2[0x7c];
  param_1[0x7b] = uVar2;
  param_1[0x7a] = uVar1;
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7e] = param_2[0x7e];
  param_1[0x7f] = param_2[0x7f];
  param_1[0x80] = param_2[0x80];
  param_1[0x81] = param_2[0x81];
  param_1[0x82] = param_2[0x82];
  param_1[0x83] = param_2[0x83];
  param_1[0x84] = param_2[0x84];
  param_1[0x85] = param_2[0x85];
  param_1[0x86] = param_2[0x86];
  param_1[0x87] = param_2[0x87];
  param_1[0x88] = param_2[0x88];
  param_1[0x89] = param_2[0x89];
  param_1[0x8a] = param_2[0x8a];
  param_1[0x8b] = param_2[0x8b];
  param_1[0x8c] = param_2[0x8c];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8e] = param_2[0x8e];
  param_1[0x8f] = param_2[0x8f];
  param_1[0x90] = param_2[0x90];
  uVar2 = param_2[0x92];
  uVar1 = param_2[0x91];
  *(undefined4 *)(param_1 + 0x93) = *(undefined4 *)(param_2 + 0x93);
  param_1[0x92] = uVar2;
  param_1[0x91] = uVar1;
  *(undefined8 *)((long)param_1 + 0x49c) = *(undefined8 *)((long)param_2 + 0x49c);
  *(undefined8 *)((long)param_1 + 0x4a4) = *(undefined8 *)((long)param_2 + 0x4a4);
  *(undefined8 *)((long)param_1 + 0x4ac) = *(undefined8 *)((long)param_2 + 0x4ac);
  *(undefined8 *)((long)param_1 + 0x4b4) = *(undefined8 *)((long)param_2 + 0x4b4);
  *(undefined8 *)((long)param_1 + 0x4bc) = *(undefined8 *)((long)param_2 + 0x4bc);
  *(undefined8 *)((long)param_1 + 0x4c4) = *(undefined8 *)((long)param_2 + 0x4c4);
  *(undefined8 *)((long)param_1 + 0x4cc) = *(undefined8 *)((long)param_2 + 0x4cc);
  *(undefined8 *)((long)param_1 + 0x4d4) = *(undefined8 *)((long)param_2 + 0x4d4);
  *(undefined8 *)((long)param_1 + 0x4dc) = *(undefined8 *)((long)param_2 + 0x4dc);
  *(undefined8 *)((long)param_1 + 0x4e4) = *(undefined8 *)((long)param_2 + 0x4e4);
  *(undefined8 *)((long)param_1 + 0x4ec) = *(undefined8 *)((long)param_2 + 0x4ec);
  *(undefined8 *)((long)param_1 + 0x4f4) = *(undefined8 *)((long)param_2 + 0x4f4);
  *(undefined8 *)((long)param_1 + 0x4fc) = *(undefined8 *)((long)param_2 + 0x4fc);
  *(undefined8 *)((long)param_1 + 0x504) = *(undefined8 *)((long)param_2 + 0x504);
  *(undefined8 *)((long)param_1 + 0x50c) = *(undefined8 *)((long)param_2 + 0x50c);
  *(undefined8 *)((long)param_1 + 0x514) = *(undefined8 *)((long)param_2 + 0x514);
  *(undefined8 *)((long)param_1 + 0x51c) = *(undefined8 *)((long)param_2 + 0x51c);
  *(undefined8 *)((long)param_1 + 0x524) = *(undefined8 *)((long)param_2 + 0x524);
  *(undefined8 *)((long)param_1 + 0x52c) = *(undefined8 *)((long)param_2 + 0x52c);
  *(undefined8 *)((long)param_1 + 0x534) = *(undefined8 *)((long)param_2 + 0x534);
  uVar2 = *(undefined8 *)((long)param_2 + 0x544);
  uVar1 = *(undefined8 *)((long)param_2 + 0x53c);
  *(undefined4 *)((long)param_1 + 0x54c) = *(undefined4 *)((long)param_2 + 0x54c);
  *(undefined8 *)((long)param_1 + 0x544) = uVar2;
  *(undefined8 *)((long)param_1 + 0x53c) = uVar1;
  param_1[0xaa] = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xac] = param_2[0xac];
  param_1[0xad] = param_2[0xad];
  param_1[0xae] = param_2[0xae];
  param_1[0xaf] = param_2[0xaf];
  param_1[0xb0] = param_2[0xb0];
  param_1[0xb1] = param_2[0xb1];
  param_1[0xb2] = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb4] = param_2[0xb4];
  param_1[0xb5] = param_2[0xb5];
  param_1[0xb6] = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb8] = param_2[0xb8];
  param_1[0xb9] = param_2[0xb9];
  param_1[0xba] = param_2[0xba];
  param_1[0xbb] = param_2[0xbb];
  param_1[0xbc] = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  uVar2 = param_2[0xbf];
  uVar1 = param_2[0xbe];
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  param_1[0xbf] = uVar2;
  param_1[0xbe] = uVar1;
  *(undefined8 *)((long)param_1 + 0x604) = *(undefined8 *)((long)param_2 + 0x604);
  *(undefined8 *)((long)param_1 + 0x60c) = *(undefined8 *)((long)param_2 + 0x60c);
  *(undefined8 *)((long)param_1 + 0x614) = *(undefined8 *)((long)param_2 + 0x614);
  *(undefined8 *)((long)param_1 + 0x61c) = *(undefined8 *)((long)param_2 + 0x61c);
  *(undefined8 *)((long)param_1 + 0x624) = *(undefined8 *)((long)param_2 + 0x624);
  *(undefined8 *)((long)param_1 + 0x62c) = *(undefined8 *)((long)param_2 + 0x62c);
  *(undefined8 *)((long)param_1 + 0x634) = *(undefined8 *)((long)param_2 + 0x634);
  *(undefined8 *)((long)param_1 + 0x63c) = *(undefined8 *)((long)param_2 + 0x63c);
  *(undefined8 *)((long)param_1 + 0x644) = *(undefined8 *)((long)param_2 + 0x644);
  *(undefined8 *)((long)param_1 + 0x64c) = *(undefined8 *)((long)param_2 + 0x64c);
  *(undefined8 *)((long)param_1 + 0x654) = *(undefined8 *)((long)param_2 + 0x654);
  *(undefined8 *)((long)param_1 + 0x65c) = *(undefined8 *)((long)param_2 + 0x65c);
  *(undefined8 *)((long)param_1 + 0x664) = *(undefined8 *)((long)param_2 + 0x664);
  *(undefined8 *)((long)param_1 + 0x66c) = *(undefined8 *)((long)param_2 + 0x66c);
  *(undefined8 *)((long)param_1 + 0x674) = *(undefined8 *)((long)param_2 + 0x674);
  *(undefined8 *)((long)param_1 + 0x67c) = *(undefined8 *)((long)param_2 + 0x67c);
  *(undefined8 *)((long)param_1 + 0x684) = *(undefined8 *)((long)param_2 + 0x684);
  *(undefined8 *)((long)param_1 + 0x68c) = *(undefined8 *)((long)param_2 + 0x68c);
  *(undefined8 *)((long)param_1 + 0x694) = *(undefined8 *)((long)param_2 + 0x694);
  *(undefined8 *)((long)param_1 + 0x69c) = *(undefined8 *)((long)param_2 + 0x69c);
  uVar2 = *(undefined8 *)((long)param_2 + 0x6ac);
  uVar1 = *(undefined8 *)((long)param_2 + 0x6a4);
  *(undefined4 *)((long)param_1 + 0x6b4) = *(undefined4 *)((long)param_2 + 0x6b4);
  *(undefined8 *)((long)param_1 + 0x6ac) = uVar2;
  *(undefined8 *)((long)param_1 + 0x6a4) = uVar1;
  uVar2 = param_2[0xd8];
  uVar1 = param_2[0xd7];
  param_1[0xd9] = param_2[0xd9];
  param_1[0xd8] = uVar2;
  param_1[0xd7] = uVar1;
  uVar2 = param_2[0xdb];
  uVar1 = param_2[0xda];
  param_1[0xdc] = param_2[0xdc];
  param_1[0xdb] = uVar2;
  param_1[0xda] = uVar1;
  uVar2 = param_2[0xde];
  uVar1 = param_2[0xdd];
  param_1[0xdf] = param_2[0xdf];
  param_1[0xde] = uVar2;
  param_1[0xdd] = uVar1;
  uVar2 = param_2[0xe1];
  uVar1 = param_2[0xe0];
  param_1[0xe2] = param_2[0xe2];
  param_1[0xe1] = uVar2;
  param_1[0xe0] = uVar1;
  uVar2 = param_2[0xe4];
  uVar1 = param_2[0xe3];
  param_1[0xe5] = param_2[0xe5];
  param_1[0xe4] = uVar2;
  param_1[0xe3] = uVar1;
  uVar2 = param_2[0xe7];
  uVar1 = param_2[0xe6];
  param_1[0xe8] = param_2[0xe8];
  param_1[0xe7] = uVar2;
  param_1[0xe6] = uVar1;
  uVar2 = param_2[0xea];
  uVar1 = param_2[0xe9];
  param_1[0xeb] = param_2[0xeb];
  param_1[0xea] = uVar2;
  param_1[0xe9] = uVar1;
  uVar2 = param_2[0xed];
  uVar1 = param_2[0xec];
  param_1[0xee] = param_2[0xee];
  param_1[0xed] = uVar2;
  param_1[0xec] = uVar1;
  uVar2 = param_2[0xf0];
  uVar1 = param_2[0xef];
  param_1[0xf1] = param_2[0xf1];
  param_1[0xf0] = uVar2;
  param_1[0xef] = uVar1;
  uVar2 = param_2[0xf3];
  uVar1 = param_2[0xf2];
  param_1[0xf4] = param_2[0xf4];
  param_1[0xf3] = uVar2;
  param_1[0xf2] = uVar1;
  uVar2 = param_2[0xf6];
  uVar1 = param_2[0xf5];
  param_1[0xf7] = param_2[0xf7];
  param_1[0xf6] = uVar2;
  param_1[0xf5] = uVar1;
  uVar2 = param_2[0xf9];
  uVar1 = param_2[0xf8];
  param_1[0xfa] = param_2[0xfa];
  param_1[0xf9] = uVar2;
  param_1[0xf8] = uVar1;
  uVar2 = param_2[0xfc];
  uVar1 = param_2[0xfb];
  param_1[0xfd] = param_2[0xfd];
  param_1[0xfc] = uVar2;
  param_1[0xfb] = uVar1;
  uVar2 = param_2[0xff];
  uVar1 = param_2[0xfe];
  param_1[0x100] = param_2[0x100];
  param_1[0xff] = uVar2;
  param_1[0xfe] = uVar1;
  uVar2 = param_2[0x102];
  uVar1 = param_2[0x101];
  param_1[0x103] = param_2[0x103];
  param_1[0x102] = uVar2;
  param_1[0x101] = uVar1;
  uVar2 = param_2[0x105];
  uVar1 = param_2[0x104];
  param_1[0x106] = param_2[0x106];
  param_1[0x105] = uVar2;
  param_1[0x104] = uVar1;
  uVar2 = param_2[0x108];
  uVar1 = param_2[0x107];
  param_1[0x109] = param_2[0x109];
  param_1[0x108] = uVar2;
  param_1[0x107] = uVar1;
  uVar2 = param_2[0x10b];
  uVar1 = param_2[0x10a];
  param_1[0x10c] = param_2[0x10c];
  param_1[0x10b] = uVar2;
  param_1[0x10a] = uVar1;
  uVar2 = param_2[0x10e];
  uVar1 = param_2[0x10d];
  param_1[0x10f] = param_2[0x10f];
  param_1[0x10e] = uVar2;
  param_1[0x10d] = uVar1;
  uVar2 = param_2[0x111];
  uVar1 = param_2[0x110];
  param_1[0x112] = param_2[0x112];
  param_1[0x111] = uVar2;
  param_1[0x110] = uVar1;
  uVar2 = param_2[0x114];
  uVar1 = param_2[0x113];
  param_1[0x115] = param_2[0x115];
  param_1[0x114] = uVar2;
  param_1[0x113] = uVar1;
  param_1[0x116] = param_2[0x116];
  param_1[0x117] = param_2[0x117];
  param_1[0x118] = param_2[0x118];
  param_1[0x119] = param_2[0x119];
  param_1[0x11a] = param_2[0x11a];
  param_1[0x11b] = param_2[0x11b];
  param_1[0x11c] = param_2[0x11c];
  param_1[0x11d] = param_2[0x11d];
  param_1[0x11e] = param_2[0x11e];
  param_1[0x11f] = param_2[0x11f];
  param_1[0x120] = param_2[0x120];
  param_1[0x121] = param_2[0x121];
  param_1[0x122] = param_2[0x122];
  param_1[0x123] = param_2[0x123];
  param_1[0x124] = param_2[0x124];
  param_1[0x125] = param_2[0x125];
  param_1[0x126] = param_2[0x126];
  param_1[0x127] = param_2[0x127];
  param_1[0x128] = param_2[0x128];
  param_1[0x129] = param_2[0x129];
  uVar2 = param_2[299];
  uVar1 = param_2[0x12a];
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 300);
  param_1[299] = uVar2;
  param_1[0x12a] = uVar1;
  *(undefined8 *)((long)param_1 + 0x964) = *(undefined8 *)((long)param_2 + 0x964);
  *(undefined8 *)((long)param_1 + 0x96c) = *(undefined8 *)((long)param_2 + 0x96c);
  *(undefined8 *)((long)param_1 + 0x974) = *(undefined8 *)((long)param_2 + 0x974);
  *(undefined8 *)((long)param_1 + 0x97c) = *(undefined8 *)((long)param_2 + 0x97c);
  *(undefined8 *)((long)param_1 + 0x984) = *(undefined8 *)((long)param_2 + 0x984);
  *(undefined8 *)((long)param_1 + 0x98c) = *(undefined8 *)((long)param_2 + 0x98c);
  *(undefined8 *)((long)param_1 + 0x994) = *(undefined8 *)((long)param_2 + 0x994);
  *(undefined8 *)((long)param_1 + 0x99c) = *(undefined8 *)((long)param_2 + 0x99c);
  *(undefined8 *)((long)param_1 + 0x9a4) = *(undefined8 *)((long)param_2 + 0x9a4);
  *(undefined8 *)((long)param_1 + 0x9ac) = *(undefined8 *)((long)param_2 + 0x9ac);
  *(undefined8 *)((long)param_1 + 0x9b4) = *(undefined8 *)((long)param_2 + 0x9b4);
  *(undefined8 *)((long)param_1 + 0x9bc) = *(undefined8 *)((long)param_2 + 0x9bc);
  *(undefined8 *)((long)param_1 + 0x9c4) = *(undefined8 *)((long)param_2 + 0x9c4);
  *(undefined8 *)((long)param_1 + 0x9cc) = *(undefined8 *)((long)param_2 + 0x9cc);
  *(undefined8 *)((long)param_1 + 0x9d4) = *(undefined8 *)((long)param_2 + 0x9d4);
  *(undefined8 *)((long)param_1 + 0x9dc) = *(undefined8 *)((long)param_2 + 0x9dc);
  *(undefined8 *)((long)param_1 + 0x9e4) = *(undefined8 *)((long)param_2 + 0x9e4);
  *(undefined8 *)((long)param_1 + 0x9ec) = *(undefined8 *)((long)param_2 + 0x9ec);
  *(undefined8 *)((long)param_1 + 0x9f4) = *(undefined8 *)((long)param_2 + 0x9f4);
  *(undefined8 *)((long)param_1 + 0x9fc) = *(undefined8 *)((long)param_2 + 0x9fc);
  uVar2 = *(undefined8 *)((long)param_2 + 0xa0c);
  uVar1 = *(undefined8 *)((long)param_2 + 0xa04);
  *(undefined4 *)((long)param_1 + 0xa14) = *(undefined4 *)((long)param_2 + 0xa14);
  *(undefined8 *)((long)param_1 + 0xa0c) = uVar2;
  *(undefined8 *)((long)param_1 + 0xa04) = uVar1;
  param_1[0x143] = param_2[0x143];
  param_1[0x144] = param_2[0x144];
  param_1[0x145] = param_2[0x145];
  param_1[0x146] = param_2[0x146];
  param_1[0x147] = param_2[0x147];
  param_1[0x148] = param_2[0x148];
  param_1[0x149] = param_2[0x149];
  param_1[0x14a] = param_2[0x14a];
  param_1[0x14b] = param_2[0x14b];
  param_1[0x14c] = param_2[0x14c];
  param_1[0x14d] = param_2[0x14d];
  param_1[0x14e] = param_2[0x14e];
  param_1[0x14f] = param_2[0x14f];
  param_1[0x150] = param_2[0x150];
  param_1[0x151] = param_2[0x151];
  param_1[0x152] = param_2[0x152];
  param_1[0x153] = param_2[0x153];
  param_1[0x154] = param_2[0x154];
  param_1[0x155] = param_2[0x155];
  param_1[0x156] = param_2[0x156];
  uVar2 = param_2[0x158];
  uVar1 = param_2[0x157];
  *(undefined4 *)(param_1 + 0x159) = *(undefined4 *)(param_2 + 0x159);
  param_1[0x158] = uVar2;
  param_1[0x157] = uVar1;
  *(undefined8 *)((long)param_1 + 0xacc) = *(undefined8 *)((long)param_2 + 0xacc);
  *(undefined8 *)((long)param_1 + 0xad4) = *(undefined8 *)((long)param_2 + 0xad4);
  *(undefined8 *)((long)param_1 + 0xadc) = *(undefined8 *)((long)param_2 + 0xadc);
  *(undefined8 *)((long)param_1 + 0xae4) = *(undefined8 *)((long)param_2 + 0xae4);
  *(undefined8 *)((long)param_1 + 0xaec) = *(undefined8 *)((long)param_2 + 0xaec);
  *(undefined8 *)((long)param_1 + 0xaf4) = *(undefined8 *)((long)param_2 + 0xaf4);
  *(undefined8 *)((long)param_1 + 0xafc) = *(undefined8 *)((long)param_2 + 0xafc);
  *(undefined8 *)((long)param_1 + 0xb04) = *(undefined8 *)((long)param_2 + 0xb04);
  *(undefined8 *)((long)param_1 + 0xb0c) = *(undefined8 *)((long)param_2 + 0xb0c);
  *(undefined8 *)((long)param_1 + 0xb14) = *(undefined8 *)((long)param_2 + 0xb14);
  *(undefined8 *)((long)param_1 + 0xb1c) = *(undefined8 *)((long)param_2 + 0xb1c);
  *(undefined8 *)((long)param_1 + 0xb24) = *(undefined8 *)((long)param_2 + 0xb24);
  *(undefined8 *)((long)param_1 + 0xb2c) = *(undefined8 *)((long)param_2 + 0xb2c);
  *(undefined8 *)((long)param_1 + 0xb34) = *(undefined8 *)((long)param_2 + 0xb34);
  *(undefined8 *)((long)param_1 + 0xb3c) = *(undefined8 *)((long)param_2 + 0xb3c);
  *(undefined8 *)((long)param_1 + 0xb44) = *(undefined8 *)((long)param_2 + 0xb44);
  *(undefined8 *)((long)param_1 + 0xb4c) = *(undefined8 *)((long)param_2 + 0xb4c);
  *(undefined8 *)((long)param_1 + 0xb54) = *(undefined8 *)((long)param_2 + 0xb54);
  *(undefined8 *)((long)param_1 + 0xb5c) = *(undefined8 *)((long)param_2 + 0xb5c);
  *(undefined8 *)((long)param_1 + 0xb64) = *(undefined8 *)((long)param_2 + 0xb64);
  uVar2 = *(undefined8 *)((long)param_2 + 0xb74);
  uVar1 = *(undefined8 *)((long)param_2 + 0xb6c);
  *(undefined4 *)((long)param_1 + 0xb7c) = *(undefined4 *)((long)param_2 + 0xb7c);
  *(undefined8 *)((long)param_1 + 0xb74) = uVar2;
  *(undefined8 *)((long)param_1 + 0xb6c) = uVar1;
  FUN_00783f8c(param_1 + 0x170,param_2 + 0x170);
                    /* try { // try from 00781fdc to 00781fdf has its CatchHandler @ 00781ff4 */
  FUN_00783f8c(param_1 + 0x17d,param_2 + 0x17d);
  uVar1 = param_2[0x18a];
  param_1[0x18b] = param_2[0x18b];
  param_1[0x18a] = uVar1;
  return;
}


// ==== 00782064  FUN_00782064  size=3200

void FUN_00782064(long param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 short *param_6,undefined8 param_7,double *param_8,undefined4 param_9,
                 undefined4 param_10,undefined8 param_11,double *param_12,double *param_13,
                 byte param_14,long *param_15)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  char *pcVar15;
  float fVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double local_6b8;
  undefined4 local_6a0;
  undefined4 local_69c;
  void *local_680;
  void *pvStack_678;
  undefined8 local_670;
  void *local_668;
  void *local_660;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  double local_5f0;
  double dStack_5e8;
  double dStack_5e0;
  ulong uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 uStack_5a0;
  undefined4 local_59c;
  undefined4 local_590;
  undefined2 local_588 [2];
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  byte local_570 [16];
  void *local_560;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 local_538;
  float local_530;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  undefined8 local_520;
  float local_518;
  float local_514;
  double local_510;
  double dStack_508;
  double local_500;
  byte local_330;
  void *local_320;
  char local_2f0;
  void *local_2a0;
  void *local_298;
  void *local_288;
  void *local_280;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  float local_244;
  float local_234;
  float local_224;
  undefined8 local_1e0;
  ulong uStack_1d8;
  undefined8 local_1d0;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  undefined8 local_1b0;
  float local_1a8;
  undefined4 local_1a4;
  undefined8 local_f0;
  double dStack_e8;
  undefined8 local_e0;
  double dStack_d8;
  undefined8 local_d0;
  double dStack_c8;
  double local_c0;
  float local_b8;
  undefined4 local_b4;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  lVar11 = param_4;
  if (param_4 < 0) {
    lVar11 = param_5;
  }
  FUN_01010640(local_570,param_1 + 0xb0,*(undefined8 *)(param_3 + 0x60),lVar11,param_5,1);
  if ((local_570[0] & 1) != 0) {
    free(local_560);
  }
  local_1d0 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_250 = 0;
  local_260 = 0;
  uStack_258 = 0;
  pcVar15 = (char *)(param_3 + 0x10);
  if (*pcVar15 == '\0') {
    uStack_548 = (void *)0x0;
    local_550 = (void *)0x0;
    local_540 = 0.0;
    local_538 = 0x3ff0000000000000;
    fStack_528 = 0.0;
    fStack_524 = 0.0;
    local_530 = 0.0;
    fStack_52c = 0.0;
    local_520 = 0;
  }
  else {
    uStack_548 = *(void **)(param_3 + 0x28);
    local_550 = *(void **)(param_3 + 0x20);
    local_538 = *(ulong *)(param_3 + 0x38);
    local_540 = *(double *)(param_3 + 0x30);
    local_520 = *(undefined8 *)(param_3 + 0x50);
    fStack_528 = (float)*(undefined8 *)(param_3 + 0x48);
    fStack_524 = (float)((ulong)*(undefined8 *)(param_3 + 0x48) >> 0x20);
    local_530 = (float)*(undefined8 *)(param_3 + 0x40);
    fStack_52c = (float)((ulong)*(undefined8 *)(param_3 + 0x40) >> 0x20);
  }
  fVar16 = (float)FUN_01639ce0(param_1 + 0x10,&local_530,*pcVar15 != '\0');
  uVar17 = FUN_00c42a54(param_1 + 0x68,pcVar15);
  FUN_00efae24(*(undefined8 *)param_6,*(undefined8 *)(param_6 + 4),&local_574,&local_578,&local_57c)
  ;
  local_580 = 0x7fc00000;
  local_584 = 0x7fc00000;
  if (*pcVar15 != '\0') {
    dVar22 = param_8[1];
    dVar34 = *param_8;
    dVar18 = param_8[6];
    dVar47 = -param_8[2];
    dVar48 = param_8[3];
    dVar28 = *(double *)(param_3 + 0x50);
    dVar21 = SQRT(dVar47 * dVar47 + dVar34 * dVar34 + dVar48 * dVar48 + dVar22 * dVar22);
    dVar32 = -dVar34 / dVar21;
    dVar33 = -dVar22 / dVar21;
    dVar47 = dVar47 / dVar21;
    dVar48 = dVar48 / dVar21;
    dVar34 = *(double *)(param_3 + 0x20);
    dVar35 = *(double *)(param_3 + 0x28);
    dVar45 = *(double *)(param_3 + 0x30);
    dVar46 = *(double *)(param_3 + 0x38);
    dVar51 = dVar18 * dVar32 - param_8[4] * dVar47;
    dVar50 = param_8[5] * dVar47 - dVar18 * dVar33;
    dVar53 = param_8[4] * dVar33 - param_8[5] * dVar32;
    dVar52 = dVar28 * dVar33 - *(double *)(param_3 + 0x48) * dVar47;
    dVar25 = *(double *)(param_3 + 0x40) * dVar47 - dVar28 * dVar32;
    dVar22 = (dVar34 * dVar48 + dVar46 * dVar32 + dVar45 * dVar33) - dVar35 * dVar47;
    dVar49 = *(double *)(param_3 + 0x48) * dVar32 - *(double *)(param_3 + 0x40) * dVar33;
    dVar21 = ((dVar46 * dVar48 - dVar34 * dVar32) - dVar35 * dVar33) - dVar45 * dVar47;
    dVar54 = (dVar35 * dVar48 + dVar46 * dVar33 + dVar34 * dVar47) - dVar45 * dVar32;
    dVar53 = dVar53 + dVar53;
    dVar34 = (dVar45 * dVar48 + dVar46 * dVar47 + dVar35 * dVar32) - dVar34 * dVar33;
    dVar50 = dVar50 + dVar50;
    dVar51 = dVar51 + dVar51;
    dVar49 = dVar49 + dVar49;
    dVar52 = dVar52 + dVar52;
    dVar25 = dVar25 + dVar25;
    dVar35 = SQRT(dVar34 * dVar34 + dVar22 * dVar22 + dVar21 * dVar21 + dVar54 * dVar54);
    fVar30 = (float)((dVar53 * dVar48 - dVar18) + (dVar32 * dVar51 - dVar33 * dVar50) +
                    dVar28 + dVar49 * dVar48 + (dVar32 * dVar25 - dVar33 * dVar52));
    uVar12 = CONCAT44((float)(-param_8[5] + dVar51 * dVar48 + (dVar47 * dVar50 - dVar53 * dVar32) +
                             *(double *)(param_3 + 0x48) + dVar25 * dVar48 +
                             (dVar47 * dVar52 - dVar49 * dVar32)),
                      (float)(-param_8[4] + dVar50 * dVar48 + (dVar53 * dVar33 - dVar47 * dVar51) +
                             *(double *)(param_3 + 0x40) + dVar52 * dVar48 +
                             (dVar49 * dVar33 - dVar47 * dVar25)));
    dVar22 = dVar22 / dVar35;
    dVar54 = dVar54 / dVar35;
    dVar34 = dVar34 / dVar35;
    dVar21 = dVar21 / dVar35;
    dVar28 = dVar34 + dVar34;
    dVar25 = dVar54 + dVar54;
    dVar35 = (dVar22 + dVar22) * dVar21;
    dVar18 = (dVar22 + dVar22) * dVar22;
    fVar40 = (float)(dVar28 * dVar54 + dVar35);
    fVar31 = (float)(dVar28 * dVar54 - dVar35);
    fVar38 = (float)(dVar25 * dVar22 + dVar28 * dVar21);
    fVar36 = (float)(dVar28 * dVar22 - dVar25 * dVar21);
    fVar37 = (float)(dVar25 * dVar22 - dVar28 * dVar21);
    fVar44 = (float)(1.0 - (dVar18 + dVar28 * dVar34));
    fVar43 = (float)(dVar28 * dVar22 + dVar25 * dVar21);
    fVar39 = (float)(1.0 - (dVar25 * dVar54 + dVar28 * dVar34));
    fVar41 = (float)(1.0 - (dVar18 + dVar25 * dVar54));
    local_1c4 = 0;
    local_1b4 = 0;
    local_1a4 = 0x3f800000;
    uStack_1d8 = (ulong)(uint)fVar36;
    local_1d0 = CONCAT44(fVar44,fVar37);
    local_1e0 = CONCAT44(fVar38,fVar39);
    pdVar1 = (double *)(param_2 + 4);
    pdVar2 = (double *)(param_2 + 0xc);
    local_1c8 = fVar40;
    local_1c0 = fVar43;
    local_1bc = fVar31;
    local_1b8 = fVar41;
    local_1b0 = uVar12;
    local_1a8 = fVar30;
    local_69c = FUN_00efa540(*param_2,param_2[2],pdVar1,pdVar2,&local_1e0,
                             *(long *)(param_1 + 0x208) + 0x168);
    local_6a0 = FUN_00efabc4(*param_2,*(undefined8 *)(param_6 + 4),(long)*param_6,(long)param_6[1],
                             pdVar1,&local_1e0,*(long *)(param_1 + 0x208) + 0x168,1);
    uVar7 = FUN_00efabc4(*param_2,*(undefined8 *)(param_6 + 4),(long)*param_6,(long)param_6[1],
                         pdVar1,&local_1e0,*(long *)(param_1 + 0x208) + 0x168,0);
    uVar10 = FUN_00784bdc(pdVar1,&local_550);
    if ((uVar10 & 1) == 0) {
      uStack_5c8 = param_2[9];
      local_5d0 = param_2[8];
      local_5b8 = param_2[0xb];
      uStack_5c0 = param_2[10];
      dStack_5e8 = (double)param_2[5];
      local_5f0 = *pdVar1;
      uStack_5d8 = SUB168(*(undefined1 (*) [16])(param_2 + 6),8);
      dStack_5e0 = SUB168(*(undefined1 (*) [16])(param_2 + 6),0);
    }
    else {
      local_5d0 = CONCAT44(fStack_52c,local_530);
      auVar27._8_4_ = fStack_528;
      auVar27._0_8_ = local_5d0;
      auVar27._12_4_ = fStack_524;
      local_5b8 = CONCAT44(local_514,local_518);
      dStack_5e8 = (double)uStack_548;
      local_5f0 = (double)local_550;
      uStack_5d8 = local_538;
      dStack_5e0 = local_540;
      uStack_5c8 = auVar27._8_8_;
      uStack_5c0 = local_520;
    }
    local_514 = 1.0;
    local_550 = (void *)CONCAT44(fVar38,fVar39);
    uStack_548 = (void *)(ulong)(uint)fVar36;
    local_540 = (double)CONCAT44(fVar44,fVar37);
    local_538 = (ulong)(uint)fVar40;
    fStack_524 = 0.0;
    local_530 = fVar43;
    fStack_52c = fVar31;
    fStack_528 = fVar41;
    local_520 = uVar12;
    local_518 = fVar30;
    FUN_00782d74(&local_260,&local_5f0,&local_550);
    if ((((uStack_258._4_4_ < -1e-06) || (1e-06 < uStack_258._4_4_)) || (local_244 < -1e-06)) ||
       (((1e-06 < local_244 || (local_234 < -1e-06)) ||
        ((1e-06 < local_234 || (1e-06 < ABS(local_224 + -1.0))))))) {
      pcVar15 = "(TOcean_CameraLeft_Keyboard.isValid())";
    }
    else {
      uVar10 = FUN_00784bdc(pdVar2,&local_550);
      if ((uVar10 & 1) == 0) {
        uStack_5c8 = param_2[0x11];
        local_5d0 = param_2[0x10];
        local_5b8 = param_2[0x13];
        uStack_5c0 = param_2[0x12];
        dStack_5e8 = (double)param_2[0xd];
        local_5f0 = *pdVar2;
        uStack_5d8 = SUB168(*(undefined1 (*) [16])(param_2 + 0xe),8);
        dStack_5e0 = SUB168(*(undefined1 (*) [16])(param_2 + 0xe),0);
      }
      else {
        local_5d0 = CONCAT44(fStack_52c,local_530);
        auVar4._8_4_ = fStack_528;
        auVar4._0_8_ = local_5d0;
        auVar4._12_4_ = fStack_524;
        local_5b8 = CONCAT44(local_514,local_518);
        dStack_5e8 = (double)uStack_548;
        local_5f0 = (double)local_550;
        uStack_5d8 = local_538;
        dStack_5e0 = local_540;
        uStack_5c8 = auVar4._8_8_;
        uStack_5c0 = local_520;
      }
      local_b4 = 0x3f800000;
      local_f0 = (double)CONCAT44(fVar38,fVar39);
      dStack_e8 = (double)(ulong)(uint)fVar36;
      local_e0 = (double)CONCAT44(fVar44,fVar37);
      dStack_d8 = (double)(ulong)(uint)fVar40;
      local_d0 = (double)CONCAT44(fVar31,fVar43);
      dStack_c8 = (double)(ulong)(uint)fVar41;
      local_c0 = (double)uVar12;
      local_b8 = fVar30;
      FUN_00782d74(&local_550,&local_5f0,&local_f0);
      if ((((-1e-06 <= uStack_548._4_4_) && (uStack_548._4_4_ <= 1e-06)) &&
          ((-1e-06 <= local_538._4_4_ &&
           (((local_538._4_4_ <= 1e-06 && (-1e-06 <= fStack_524)) && (fStack_524 <= 1e-06)))))) &&
         (ABS(local_514 + -1.0) <= 1e-06)) {
        FUN_00efaf10(&local_260,&local_550,&local_584,&local_580);
        if (*(long *)(param_1 + 0x9f0) < 0) {
          local_6b8 = NAN;
        }
        else {
          local_6b8 = (double)(*(long *)(param_3 + 0x60) - *(long *)(param_1 + 0x9f0)) /
                      1000000000.0;
          if (local_6b8 <= DAT_00418a30) {
            dVar18 = *(double *)(param_3 + 0x40) - *(double *)(param_1 + 0xa20);
            dVar34 = *(double *)(param_3 + 0x48) - *(double *)(param_1 + 0xa28);
            dVar21 = *(double *)(param_3 + 0x50) - *(double *)(param_1 + 0xa30);
            local_6b8 = SQRT(dVar18 * dVar18 + dVar34 * dVar34 + dVar21 * dVar21) / local_6b8;
          }
          else {
            local_6b8 = NAN;
          }
        }
        uVar20 = *(undefined8 *)(param_3 + 0x28);
        uVar42 = *(undefined8 *)(param_3 + 0x20);
        uVar24 = *(undefined8 *)(param_3 + 0x38);
        uVar23 = *(undefined8 *)(param_3 + 0x30);
        uVar12 = *(undefined8 *)(param_3 + 0x40);
        uVar19 = *(undefined8 *)(param_3 + 0x48);
        uVar29 = *(undefined8 *)(param_3 + 0x50);
        *(long *)(param_1 + 0x9f0) = *(long *)(param_3 + 0x60);
        *(undefined8 *)(param_1 + 0xa08) = uVar20;
        *(undefined8 *)(param_1 + 0xa00) = uVar42;
        *(undefined8 *)(param_1 + 0xa18) = uVar24;
        *(undefined8 *)(param_1 + 0xa10) = uVar23;
        *(undefined8 *)(param_1 + 0xa28) = uVar19;
        *(undefined8 *)(param_1 + 0xa20) = uVar12;
        *(undefined8 *)(param_1 + 0xa30) = uVar29;
        goto LAB_007827d4;
      }
      pcVar15 = "(TOcean_CameraRight_Keyboard.isValid())";
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,pcVar15,&DAT_0040e0d9,0);
  }
  local_6b8 = NAN;
  uVar7 = 0xffffffff;
  local_6a0 = 0xffffffff;
  local_69c = 0;
LAB_007827d4:
  dVar35 = param_12[1];
  dVar54 = *param_12;
  dVar32 = -param_12[2];
  dVar33 = param_12[3];
  dVar28 = param_12[6];
  dVar25 = SQRT(dVar32 * dVar32 + dVar54 * dVar54 + dVar33 * dVar33 + dVar35 * dVar35);
  dVar22 = param_13[2];
  dVar21 = param_13[3];
  dVar18 = *param_13;
  dVar34 = param_13[1];
  dVar45 = -dVar54 / dVar25;
  dVar35 = -dVar35 / dVar25;
  dVar32 = dVar32 / dVar25;
  dVar33 = dVar33 / dVar25;
  dVar46 = dVar28 * dVar45 - param_12[4] * dVar32;
  dVar53 = param_12[5] * dVar32 - dVar28 * dVar35;
  dVar47 = param_12[4] * dVar35 - param_12[5] * dVar45;
  dVar53 = dVar53 + dVar53;
  dVar46 = dVar46 + dVar46;
  dVar47 = dVar47 + dVar47;
  dStack_d8 = ((dVar21 * dVar33 - dVar18 * dVar45) - dVar34 * dVar35) - dVar22 * dVar32;
  local_e0 = (dVar21 * dVar32 + dVar22 * dVar33 + dVar18 * dVar35) - dVar34 * dVar45;
  dStack_e8 = (dVar21 * dVar35 + dVar34 * dVar33 + dVar22 * dVar45) - dVar18 * dVar32;
  local_f0 = (dVar21 * dVar45 + dVar18 * dVar33 + dVar34 * dVar32) - dVar22 * dVar35;
  dVar54 = -param_12[4] + dVar53 * dVar33 + (dVar47 * dVar35 - dVar32 * dVar46);
  dVar25 = -param_12[5] + dVar46 * dVar33 + (dVar32 * dVar53 - dVar47 * dVar45);
  dVar28 = (dVar47 * dVar33 - dVar28) + (dVar45 * dVar46 - dVar35 * dVar53);
  dVar35 = SQRT(local_e0 * local_e0 + local_f0 * local_f0 +
                dStack_d8 * dStack_d8 + dStack_e8 * dStack_e8);
  dVar33 = dVar34 * dVar28 - dVar22 * dVar25;
  dVar45 = dVar22 * dVar54 - dVar28 * dVar18;
  dVar32 = dVar18 * dVar25 - dVar34 * dVar54;
  local_f0 = local_f0 / dVar35;
  dStack_e8 = dStack_e8 / dVar35;
  local_e0 = local_e0 / dVar35;
  dStack_d8 = dStack_d8 / dVar35;
  dVar32 = dVar32 + dVar32;
  dVar33 = dVar33 + dVar33;
  dVar45 = dVar45 + dVar45;
  local_d0 = param_13[4] + dVar54 + dVar33 * dVar21 + (dVar34 * dVar32 - dVar22 * dVar45);
  dStack_c8 = param_13[5] + dVar25 + dVar45 * dVar21 + (dVar22 * dVar33 - dVar32 * dVar18);
  local_c0 = param_13[6] + dVar28 + dVar32 * dVar21 + (dVar18 * dVar45 - dVar34 * dVar33);
  uVar12 = *(undefined8 *)PTR_DAT_01997310;
  iVar8 = FUN_007fc034(*(undefined8 *)(param_1 + 0x208));
  uVar9 = FUN_007fc06c(*(undefined8 *)(param_1 + 0x208));
  local_588[0] = FUN_007fc0a4(*(undefined8 *)(param_1 + 0x208));
  if (iVar8 != *(int *)(param_1 + 0x9a4)) {
    *(int *)(param_1 + 0x9a4) = iVar8;
  }
  local_5f0 = *(double *)(param_3 + 0x60);
  local_5a8 = *(undefined4 *)(param_1 + 0xb74);
  uStack_5a0 = local_574;
  local_59c = local_578;
  local_590 = local_578;
  local_5a4 = local_57c;
  dStack_5e0 = *(double *)(param_1 + 0xa98);
  dStack_5e8 = *(double *)(param_1 + 0xa90);
  local_5d0 = *(undefined8 *)(param_1 + 0xb08);
  uStack_5d8 = *(undefined8 *)(param_1 + 0xb00);
  uStack_5c0 = *(undefined8 *)(param_1 + 0xaa8);
  uStack_5c8 = *(undefined8 *)(param_1 + 0xaa0);
  uStack_5b0 = *(undefined8 *)(param_1 + 0xb18);
  local_5b8 = *(undefined8 *)(param_1 + 0xb10);
  dVar18 = (double)(long)local_5f0;
  lVar11 = FUN_017653d8();
  uVar6 = local_580;
  uVar5 = local_584;
  lVar13 = *param_15;
  dVar34 = *(double *)(param_1 + 0x120);
  dVar22 = *(double *)(param_1 + 0x138);
  dVar21 = *(double *)(param_1 + 0x128) - *(double *)(param_1 + 0x140);
  uVar42 = 0;
  uVar19 = FUN_007fc12c(*(undefined8 *)(param_1 + 0x208));
  auVar26._8_8_ = uVar42;
  auVar26._0_8_ = (double)(lVar11 - lVar13) / 1000000000.0;
  FUN_00e85940(dVar18 / 1000000000.0,(double)param_4 / 1000000000.0,auVar26,
               (dVar34 - dVar22) - dVar21,dVar21,uVar6,uVar5,uVar19,&local_1e0,iVar8,uVar9,local_6a0
               ,uVar7,param_13,&local_f0,param_14 & 1,(double)fVar16,uVar17,local_6b8,param_9,
               param_10);
  FUN_007a8b54(param_1 + 0x9a8,&local_1e0,&local_5f0);
  FUN_00ef1df8(&local_550,*(long *)(param_1 + 0x208) + 0x148);
  uStack_628 = 0;
  local_620 = 0;
  local_630 = 0;
  uStack_648 = 0;
  local_640 = 0;
  local_650 = 0;
  auVar27 = NEON_fmov(0x3fe0000000000000,8);
  local_510 = (double)local_550 * auVar27._0_8_;
  dStack_508 = (double)uStack_548 * auVar27._8_8_;
  local_500 = local_540 * 0.5;
  if (*(char *)(param_3 + 0x10) == '\0') {
    puVar14 = &local_650;
    pvStack_678 = (void *)0x0;
    local_680 = (void *)0x0;
    local_538 = 0x3ff0000000000000;
    local_670 = 0;
  }
  else {
    local_670 = *(undefined8 *)(param_3 + 0x30);
    local_680 = *(void **)(param_3 + 0x20);
    pvStack_678 = *(void **)(param_3 + 0x28);
    local_538 = *(undefined8 *)(param_3 + 0x38);
    puVar14 = (undefined8 *)(param_3 + 0x40);
  }
  uStack_608 = puVar14[1];
  local_610 = *puVar14;
  local_600 = puVar14[2];
  uStack_548 = pvStack_678;
  local_550 = local_680;
  local_540 = (double)local_670;
  fStack_528 = (float)uStack_608;
  fStack_524 = (float)((ulong)uStack_608 >> 0x20);
  local_530 = (float)local_610;
  fStack_52c = (float)((ulong)local_610 >> 0x20);
  local_520 = local_600;
  FUN_00e859b4(&local_260,0,&local_550,*(char *)(param_3 + 0x10) != '\0');
  lVar11 = *(long *)(param_1 + 0x208) + 0x148;
  FUN_00ef1df8(&local_610,lVar11);
  FUN_00e1fc0c(&local_680,param_11);
                    /* try { // try from 00782bd0 to 00782c0f has its CatchHandler @ 00782d44 */
  FUN_0140ffe0();
  lVar13 = FUN_0140fef0();
  FUN_00e859ec(&local_550,&local_260,&local_1e0,&local_5f0,param_8,lVar11,&local_610,local_69c,
               &local_680,local_588,lVar13 + 0x50);
  if (local_668 != (void *)0x0) {
    local_660 = local_668;
    free(local_668);
  }
  if (local_680 != (void *)0x0) {
    pvStack_678 = local_680;
    free(local_680);
  }
                    /* try { // try from 00782c30 to 00782c3b has its CatchHandler @ 00782ce4 */
  FUN_00cc5274(uVar12,&local_550);
  if (local_288 != (void *)0x0) {
    local_280 = local_288;
    free(local_288);
  }
  if (local_2a0 != (void *)0x0) {
    local_298 = local_2a0;
    free(local_2a0);
  }
  if (local_2f0 != '\0') {
    local_2f0 = '\0';
  }
  if ((local_330 & 1) != 0) {
    free(local_320);
  }
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00782d74  FUN_00782d74  size=264

void FUN_00782d74(float *param_1,undefined8 *param_2,float *param_3)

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
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar13 = *param_3;
  fVar14 = param_3[1];
  fVar15 = param_3[2];
  fVar16 = param_3[3];
  fVar3 = (float)param_2[2];
  fVar4 = (float)((ulong)param_2[2] >> 0x20);
  fVar1 = (float)*param_2;
  fVar2 = (float)((ulong)*param_2 >> 0x20);
  fVar5 = (float)param_2[4];
  fVar6 = (float)((ulong)param_2[4] >> 0x20);
  fVar7 = (float)param_2[6];
  fVar8 = (float)((ulong)param_2[6] >> 0x20);
  *param_1 = fVar14 * fVar3 + fVar13 * fVar1 + fVar15 * fVar5 + fVar16 * fVar7;
  param_1[1] = fVar14 * fVar4 + fVar13 * fVar2 + fVar15 * fVar6 + fVar16 * fVar8;
  fVar10 = *(float *)(param_2 + 3);
  fVar9 = *(float *)(param_2 + 1);
  fVar11 = *(float *)(param_2 + 5);
  fVar12 = *(float *)(param_2 + 7);
  param_1[3] = 0.0;
  param_1[2] = fVar16 + fVar12 * (fVar15 + fVar11 * (fVar13 + fVar9 * fVar14 * fVar10));
  fVar13 = param_3[4];
  fVar14 = param_3[5];
  fVar15 = param_3[6];
  fVar16 = param_3[7];
  param_1[7] = 0.0;
  *(ulong *)(param_1 + 4) =
       CONCAT44(fVar4 * fVar14 + fVar2 * fVar13 + fVar6 * fVar15 + fVar8 * fVar16,
                fVar3 * fVar14 + fVar1 * fVar13 + fVar5 * fVar15 + fVar7 * fVar16);
  param_1[6] = fVar12 + fVar16 * (fVar11 + fVar15 * (fVar9 + fVar13 * fVar10 * fVar14));
  fVar13 = param_3[8];
  fVar14 = param_3[9];
  fVar15 = param_3[10];
  fVar16 = param_3[0xb];
  param_1[0xb] = 0.0;
  *(ulong *)(param_1 + 8) =
       CONCAT44(fVar4 * fVar14 + fVar2 * fVar13 + fVar6 * fVar15 + fVar8 * fVar16,
                fVar3 * fVar14 + fVar1 * fVar13 + fVar5 * fVar15 + fVar7 * fVar16);
  param_1[10] = fVar12 + fVar16 * (fVar11 + fVar15 * (fVar9 + fVar13 * fVar10 * fVar14));
  fVar13 = param_3[0xc];
  fVar14 = param_3[0xd];
  fVar15 = param_3[0xe];
  fVar16 = param_3[0xf];
  param_1[0xf] = 1.0;
  *(ulong *)(param_1 + 0xc) =
       CONCAT44(fVar4 * fVar14 + fVar2 * fVar13 + fVar6 * fVar15 + fVar8 * fVar16,
                fVar3 * fVar14 + fVar1 * fVar13 + fVar5 * fVar15 + fVar7 * fVar16);
  param_1[0xe] = fVar12 + fVar16 * (fVar11 + fVar15 * (fVar9 + fVar13 * fVar10 * fVar14));
  return;
}


// ==== 007837e4  FUN_007837e4  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007837e4(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 00783834 to 00783837 has its CatchHandler @ 00783a6c */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 0078387c to 00783883 has its CatchHandler @ 00783a68 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_0078384c;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_00783974;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_0078384c;
      }
LAB_00783974:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_0078384c:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 007839a8 to 00783a67 has its CatchHandler @ 00783a6c */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_01999160;
      puStack_88 = PTR_FUN_01999160;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 0078387c with catch @ 00783a68 */
                    /* catch() { ... } // from try @ 00783834 with catch @ 00783a6c
                       catch() { ... } // from try @ 007839a8 with catch @ 00783a6c */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 00783a90  FUN_00783a90  size=144

void FUN_00783a90(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00783b20(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00783b20  FUN_00783b20  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00783b20(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00783b74 to 00783b7b has its CatchHandler @ 00783d90 */
  local_290 = auStack_278;
  FUN_00783db8(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00783d20;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00783bf8 to 00783d8b has its CatchHandler @ 00783d94 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00783c60:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00783c60;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00783cfc:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00783cfc;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00783d20:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00783db8  FUN_00783db8  size=388

void FUN_00783db8(undefined8 *param_1,undefined4 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00783e10 to 00783e1b has its CatchHandler @ 00783f60 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00783e34 to 00783e3f has its CatchHandler @ 00783f44 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00783e48 to 00783e53 has its CatchHandler @ 00783f3c */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00783e54 to 00783e87 has its CatchHandler @ 00783f48 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00783ec0 to 00783f07 has its CatchHandler @ 00783f70 */
  FUN_018f8e88(&local_130,*param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00783f8c  FUN_00783f8c  size=536

void FUN_00783f8c(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  FUN_006e726c();
                    /* try { // try from 00783fb0 to 00783fb7 has its CatchHandler @ 007841a4 */
  FUN_006e726c(param_1 + 0x18,param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  lVar2 = *(long *)(param_2 + 0x38) - *(long *)(param_2 + 0x30);
  if (lVar2 != 0) {
    if (lVar2 < 0) {
                    /* try { // try from 00784194 to 0078419b has its CatchHandler @ 007841dc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x30));
    }
                    /* try { // try from 00783fd4 to 00783fdb has its CatchHandler @ 007841dc */
    puVar4 = (undefined8 *)FUN_0068b3fc(lVar2);
    *(undefined8 **)(param_1 + 0x30) = puVar4;
    *(undefined8 **)(param_1 + 0x38) = puVar4;
    *(undefined8 **)(param_1 + 0x40) = puVar4 + (lVar2 >> 3);
    puVar5 = *(undefined8 **)(param_2 + 0x30);
    puVar1 = *(undefined8 **)(param_2 + 0x38);
    if (puVar5 != puVar1) {
      uVar7 = ((long)puVar1 - (long)puVar5) - 8;
      if ((0x17 < uVar7) &&
         (((undefined8 *)((long)puVar5 + (uVar7 & 0xfffffffffffffff8) + 8) <= puVar4 ||
          ((undefined8 *)((long)puVar4 + ((long)puVar1 - (long)puVar5 & 0xfffffffffffffff8U)) <=
           puVar5)))) {
        uVar7 = (uVar7 >> 3) + 1;
        uVar8 = uVar7 & 0x3ffffffffffffffc;
        puVar9 = puVar5 + 2;
        puVar6 = puVar4 + uVar8;
        puVar5 = puVar5 + uVar8;
        puVar4 = puVar4 + 2;
        uVar10 = uVar8;
        do {
          puVar3 = puVar9 + -1;
          uVar11 = puVar9[-2];
          uVar13 = puVar9[1];
          uVar12 = *puVar9;
          puVar9 = puVar9 + 4;
          uVar10 = uVar10 - 4;
          puVar4[-1] = *puVar3;
          puVar4[-2] = uVar11;
          puVar4[1] = uVar13;
          *puVar4 = uVar12;
          puVar4 = puVar4 + 4;
        } while (uVar10 != 0);
        puVar4 = puVar6;
        if (uVar7 == uVar8) goto LAB_00784094;
      }
      do {
        puVar9 = puVar5 + 1;
        puVar6 = puVar4 + 1;
        *puVar4 = *puVar5;
        puVar5 = puVar9;
        puVar4 = puVar6;
      } while (puVar1 != puVar9);
    }
LAB_00784094:
    *(undefined8 **)(param_1 + 0x38) = puVar4;
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  lVar2 = *(long *)(param_2 + 0x50) - *(long *)(param_2 + 0x48);
  if (lVar2 == 0) goto LAB_00784178;
  if (lVar2 < 0) {
                    /* try { // try from 0078419c to 007841a3 has its CatchHandler @ 007841b4 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8((undefined8 *)(param_1 + 0x48));
  }
                    /* try { // try from 007840b4 to 007840bb has its CatchHandler @ 007841b4 */
  puVar4 = (undefined8 *)FUN_0068b3fc(lVar2);
  *(undefined8 **)(param_1 + 0x48) = puVar4;
  *(undefined8 **)(param_1 + 0x50) = puVar4;
  *(undefined8 **)(param_1 + 0x58) = puVar4 + (lVar2 >> 3);
  puVar5 = *(undefined8 **)(param_2 + 0x48);
  puVar1 = *(undefined8 **)(param_2 + 0x50);
  if (puVar5 != puVar1) {
    uVar7 = ((long)puVar1 - (long)puVar5) - 8;
    if ((0x17 < uVar7) &&
       (((undefined8 *)((long)puVar5 + (uVar7 & 0xfffffffffffffff8) + 8) <= puVar4 ||
        ((undefined8 *)((long)puVar4 + ((long)puVar1 - (long)puVar5 & 0xfffffffffffffff8U)) <=
         puVar5)))) {
      uVar7 = (uVar7 >> 3) + 1;
      uVar8 = uVar7 & 0x3ffffffffffffffc;
      puVar9 = puVar5 + 2;
      puVar6 = puVar4 + uVar8;
      puVar5 = puVar5 + uVar8;
      puVar4 = puVar4 + 2;
      uVar10 = uVar8;
      do {
        puVar3 = puVar9 + -1;
        uVar11 = puVar9[-2];
        uVar13 = puVar9[1];
        uVar12 = *puVar9;
        puVar9 = puVar9 + 4;
        uVar10 = uVar10 - 4;
        puVar4[-1] = *puVar3;
        puVar4[-2] = uVar11;
        puVar4[1] = uVar13;
        *puVar4 = uVar12;
        puVar4 = puVar4 + 4;
      } while (uVar10 != 0);
      puVar4 = puVar6;
      if (uVar7 == uVar8) goto LAB_00784174;
    }
    do {
      puVar9 = puVar5 + 1;
      puVar6 = puVar4 + 1;
      *puVar4 = *puVar5;
      puVar5 = puVar9;
      puVar4 = puVar6;
    } while (puVar1 != puVar9);
  }
LAB_00784174:
  *(undefined8 **)(param_1 + 0x50) = puVar4;
LAB_00784178:
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  return;
}


// ==== 0078422c  FUN_0078422c  size=148

void FUN_0078422c(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x13];
  if (pvVar1 != (void *)0x0) {
    param_1[0x14] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x10];
  if (pvVar1 != (void *)0x0) {
    param_1[0x11] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xd];
  if (pvVar1 != (void *)0x0) {
    param_1[0xe] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 007844a4  FUN_007844a4  size=548

void FUN_007844a4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_2;
  fVar2 = param_2[4];
  fVar1 = param_2[8];
  fVar4 = fVar3 + fVar2 + fVar1 + 1.0;
  if (fVar4 <= 2e-12) {
    if ((fVar3 <= fVar2) || (fVar3 <= fVar1)) {
      if (fVar2 <= fVar1) {
        fVar4 = SQRT(((fVar1 - fVar3) - fVar2) + 1.0) * 0.5;
        param_1[3] = fVar4;
        fVar3 = 0.25 / fVar4;
        fVar1 = fVar3 * (param_2[1] - param_2[3]);
        *param_1 = fVar1;
        fVar2 = fVar3 * (param_2[6] + param_2[2]);
        param_1[1] = fVar2;
        fVar3 = fVar3 * (param_2[7] + param_2[5]);
        param_1[2] = fVar3;
        goto LAB_007845fc;
      }
      fVar3 = SQRT(((fVar2 - fVar3) - fVar1) + 1.0) * 0.5;
      param_1[2] = fVar3;
      fVar4 = 0.25 / fVar3;
      fVar1 = fVar4 * (param_2[6] - param_2[2]);
      *param_1 = fVar1;
      fVar2 = fVar4 * (param_2[3] + param_2[1]);
      param_1[1] = fVar2;
      fVar5 = param_2[7];
      fVar6 = param_2[5];
    }
    else {
      fVar2 = SQRT(((fVar3 - fVar2) - fVar1) + 1.0) * 0.5;
      param_1[1] = fVar2;
      fVar4 = 0.25 / fVar2;
      fVar1 = fVar4 * (param_2[5] - param_2[7]);
      *param_1 = fVar1;
      fVar3 = fVar4 * (param_2[3] + param_2[1]);
      param_1[2] = fVar3;
      fVar5 = param_2[6];
      fVar6 = param_2[2];
    }
    fVar5 = fVar5 + fVar6;
  }
  else {
    fVar1 = SQRT(fVar4) * 0.5;
    *param_1 = fVar1;
    fVar4 = 0.25 / fVar1;
    fVar2 = fVar4 * (param_2[5] - param_2[7]);
    param_1[1] = fVar2;
    fVar3 = fVar4 * (param_2[6] - param_2[2]);
    param_1[2] = fVar3;
    fVar5 = param_2[1] - param_2[3];
  }
  fVar4 = fVar4 * fVar5;
  param_1[3] = fVar4;
LAB_007845fc:
  fVar5 = SQRT(fVar4 + fVar4 * (fVar3 + fVar3 * (fVar1 + fVar1 * fVar2 * fVar2)));
  if ((-1e-06 <= fVar5) && (fVar5 <= 1e-06)) {
    return;
  }
  fVar5 = 1.0 / fVar5;
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar2 * fVar5;
  param_1[2] = fVar3 * fVar5;
  param_1[3] = fVar4 * fVar5;
  return;
}


// ==== 007846c8  FUN_007846c8  size=112

undefined8 FUN_007846c8(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  code *pcVar3;
  
                    /* try { // try from 007846d4 to 007846d7 has its CatchHandler @ 00784738 */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 007846e4 to 00784703 has its CatchHandler @ 00784744 */
  pthread_setspecific(*ppVar1,pvVar2);
  pcVar3 = (code *)param_1[1];
  if ((param_1[2] & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(long *)(param_1[3] + ((long)param_1[2] >> 1)));
  }
  (*pcVar3)();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00784774  FUN_00784774  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00784774(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007847e4 to 0078480f has its CatchHandler @ 00784854 */
  local_130 = param_6;
  uStack_128 = param_7;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xad,&local_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00784874  FUN_00784874  size=400

void FUN_00784874(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 1) * -0x3333333333333333) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 1) * -0x3333333333333333 + param_2;
    if (0x1999999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 1;
    uVar3 = lVar2 * -0x6666666666666666;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xccccccccccccccb < (ulong)(lVar2 * -0x3333333333333333)) {
      uVar1 = 0x1999999999999999;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1999999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 10);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 1) * 2);
    __n = ((param_2 * 10 - 10) / 10) * 10 + 10;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 10;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 10 - 10) / 10) * 10 + 10;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00784a04  FUN_00784a04  size=176

void FUN_00784a04(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 1;
    if (0x1999999999999999 < (ulong)(lVar1 * -0x3333333333333333)) {
                    /* try { // try from 00784aac to 00784ab3 has its CatchHandler @ 00784ab4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00784a50 to 00784a53 has its CatchHandler @ 00784ab4 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 2);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 10) * 10);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00784ad4  FUN_00784ad4  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00784ad4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_01997390;
                    /* try { // try from 00784b4c to 00784b77 has its CatchHandler @ 00784bbc */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0078f388  FUN_0078f388  size=368

void FUN_0078f388(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 0078f474 to 0078f47b has its CatchHandler @ 0078f4f8 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0078f49c to 0078f4a3 has its CatchHandler @ 0078f4f8 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0078f4c4 to 0078f4cf has its CatchHandler @ 0078f4f8 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 0078f3f8 to 0078f3ff has its CatchHandler @ 0078f4fc */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0078f3e0;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0078f3e0;
    }
                    /* try { // try from 0078f424 to 0078f42f has its CatchHandler @ 0078f4fc */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0078f3e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007a8b54  FUN_007a8b54  size=764

void FUN_007a8b54(int *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *__s;
  int iVar6;
  double dVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  double dVar13;
  
  iVar6 = *param_1 + 1;
  *param_1 = iVar6;
  iVar1 = *(int *)(param_3 + 0x58) + *(int *)(param_3 + 0x4c) + param_1[1];
  param_1[1] = iVar1;
  iVar2 = *(int *)(param_3 + 0x5c) + *(int *)(param_3 + 0x50) + param_1[2];
  param_1[2] = iVar2;
  iVar3 = *(int *)(param_3 + 0x60) + *(int *)(param_3 + 0x54) + param_1[3];
  param_1[3] = iVar3;
  iVar4 = param_1[0xd];
  dVar7 = *(double *)(param_2 + 0x48);
  if (*(double *)(param_2 + 0x48) <= *(double *)(param_1 + 4)) {
    dVar7 = *(double *)(param_1 + 4);
  }
  *(double *)(param_1 + 4) = dVar7;
  if (*(int *)(param_3 + 0x48) == 1) {
    iVar4 = iVar4 + 1;
  }
  param_1[0xd] = iVar4;
  if (!NAN(*(double *)(param_2 + 0x48))) {
    *(double *)(param_1 + 6) = *(double *)(param_2 + 0x48) + *(double *)(param_1 + 6);
    param_1[8] = param_1[8] + 1;
  }
  param_1[9] = param_1[9] + *(int *)(param_2 + 0xe4);
  dVar9 = *(double *)(param_2 + 0x10) + *(double *)(param_1 + 0xe);
  *(double *)(param_1 + 0xe) = dVar9;
  iVar8 = *(int *)(param_2 + 0x28);
  if (iVar8 == 3) {
    param_1[10] = param_1[10] + 1;
  }
  else if (iVar8 == 2) {
    param_1[0xc] = param_1[0xc] + 1;
  }
  else if (iVar8 == 1) {
    param_1[0xb] = param_1[0xb] + 1;
  }
  if ((iVar6 * -0x11111111 + 0x8888888U >> 2 | iVar6 * -0x40000000) < 0x4444445) {
    if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
      if (iVar8 - 1U < 3) {
        __s = *(char **)(&DAT_019336f8 + (long)(int)(iVar8 - 1U) * 8);
      }
      else {
        __s = "INVALID";
      }
      dVar10 = (double)iVar6;
      dVar11 = *(double *)(param_1 + 6);
      dVar13 = (dVar10 + dVar10) * 307200.0;
      iVar6 = param_1[10];
      iVar8 = param_1[0xb];
      iVar12 = param_1[0xc];
      sVar5 = strlen(__s);
      FUN_007a8e50((dVar11 / dVar10) * 1000.0,dVar7 * 1000.0,(dVar9 / dVar10) * 1000.0,
                   PTR_PTR_019972e0,3,
                   "State: {}; Since Last Log: Jitter-Avg {:.2f}mm Jitter-Max {:.2f}mm, Static {}%, Tracking {}%, Lost {}%, Proc.Time {:.2f}ms, Avg-Intensity {}, Under-Exposed {}%, Over-Exposed {}%, Hand Frames {}%"
                   ,0xc2,__s,sVar5,(long)(int)(((double)(long)iVar6 * 100.0) / dVar10 + 0.5),
                   (long)(int)(((double)(long)iVar12 * 100.0) / dVar10 + 0.5),
                   (long)(int)(((double)(long)iVar8 * 100.0) / dVar10 + 0.5),
                   (long)(int)((double)iVar1 / (dVar10 + dVar10) + 0.5),
                   (long)(int)(((double)iVar2 * 100.0) / dVar13 + 0.5),
                   (long)(int)(((double)iVar3 * 100.0) / dVar13 + 0.5),
                   (long)(int)(((double)iVar4 * 100.0) / dVar10 + 0.5));
    }
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}


// ==== 007a8e50  FUN_007a8e50  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a8e50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_1a8 = 0;
  local_198 = 0;
  local_188 = 0;
  local_170 = param_12;
  uStack_168 = 0;
  local_178 = 0;
  local_158 = 0;
  uStack_150 = param_13;
  local_148 = 0;
  uStack_140 = param_14;
  local_138 = 0;
  uStack_130 = param_15;
  local_120 = param_16;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007a8efc to 007a8f2f has its CatchHandler @ 007a8f74 */
  local_1c0 = param_8;
  uStack_1b8 = param_9;
  local_1b0 = param_1;
  local_1a0 = param_2;
  uStack_190 = param_10;
  uStack_180 = param_11;
  local_160 = param_3;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_6,param_7,0x3333a333aad,&local_1c0,0);
  thunk_FUN_01849690(param_5,*param_4,param_4[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007a9ae0  FUN_007a9ae0  size=3836

void FUN_007a9ae0(double param_1,long param_2,undefined8 param_3,undefined8 param_4,char *param_5,
                 double *param_6,undefined8 param_7,undefined8 param_8,double *param_9)

{
  long lVar1;
  double *pdVar2;
  float *pfVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  bool bVar10;
  long lVar11;
  undefined8 uVar12;
  double *pdVar13;
  void *pvVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  undefined8 *puVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double dVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined8 uVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  float local_560;
  float fStack_55c;
  float fStack_558;
  undefined4 uStack_554;
  float local_550;
  float fStack_54c;
  float local_548;
  undefined4 local_544;
  float local_540;
  float fStack_53c;
  float fStack_538;
  undefined4 uStack_534;
  undefined8 local_530;
  float local_528;
  undefined4 local_524;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  float local_508;
  undefined4 uStack_504;
  undefined8 local_500;
  float fStack_4f8;
  undefined4 uStack_4f4;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  undefined4 local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  undefined4 local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  undefined4 local_4b4;
  undefined8 local_4b0;
  float local_4a8;
  undefined4 local_4a4;
  undefined1 auStack_4a0 [64];
  double *local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined1 local_438;
  undefined2 local_437;
  undefined1 local_435;
  float fStack_434;
  float local_430;
  float fStack_42c;
  float local_428;
  float fStack_424;
  float local_420;
  float fStack_41c;
  float fStack_418;
  undefined2 local_40c;
  undefined1 local_40a;
  double *local_408;
  long local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined1 local_3c0 [16];
  double local_3b0;
  undefined1 auStack_3a8 [64];
  undefined1 auStack_368 [64];
  undefined8 local_328;
  undefined8 local_320 [8];
  undefined1 auStack_2e0 [64];
  double local_2a0;
  double dStack_298;
  double dStack_290;
  double dStack_288;
  double local_280;
  double dStack_278;
  double dStack_270;
  double dStack_268;
  double local_260;
  double local_258;
  double dStack_250;
  double local_248;
  double dStack_240;
  double local_238;
  double dStack_230;
  double local_228;
  double dStack_220;
  double local_218;
  double local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  undefined4 uStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float local_1a8;
  undefined4 uStack_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  undefined8 local_190;
  float local_188;
  undefined4 local_184;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_138;
  double dStack_130;
  double local_128;
  double local_120;
  double local_118;
  double dStack_110;
  double local_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b8;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  lVar11 = FUN_017653d8();
  uVar12 = FUN_0140ffe0();
  pdVar13 = (double *)FUN_00954474();
  auVar23._8_8_ = param_8;
  auVar23._0_8_ = param_7;
  auVar23 = NEON_scvtf(auVar23,8);
  dVar21 = auVar23._0_8_ / 1000000000.0;
  dVar24 = auVar23._8_8_ / 1000000000.0;
  pdVar13[1] = dVar24;
  *pdVar13 = dVar21;
  *(char *)(pdVar13 + 0x20) = *param_5;
  dVar5 = *param_6;
  pdVar13[3] = param_6[1];
  pdVar13[2] = dVar5;
  dVar5 = param_6[2];
  pdVar13[5] = param_6[3];
  pdVar13[4] = dVar5;
  dVar5 = param_6[4];
  pdVar13[7] = param_6[5];
  pdVar13[6] = dVar5;
  pdVar13[8] = param_6[6];
  FUN_00e1f6d4(param_9,&local_208);
  pdVar13[0x18a] = dVar21 - local_208;
  if (*param_5 == '\0') {
    lVar16 = FUN_017653d8();
    pdVar13[0x18b] = (double)(lVar16 - lVar11) / 1000000000.0;
    FUN_0140ea08(uVar12);
  }
  else {
    dVar22 = *(double *)(param_5 + 0x10);
    dVar38 = param_6[1];
    dVar7 = *param_6;
    dVar5 = param_6[6];
    dVar6 = -param_6[2];
    dVar34 = param_6[3];
    dVar40 = SQRT(dVar6 * dVar6 + dVar7 * dVar7 + dVar34 * dVar34 + dVar38 * dVar38);
    dVar35 = *(double *)(param_5 + 0x40);
    dVar31 = -dVar7 / dVar40;
    dVar33 = -dVar38 / dVar40;
    dVar6 = dVar6 / dVar40;
    dVar34 = dVar34 / dVar40;
    dVar37 = *(double *)(param_5 + 0x28);
    dVar39 = dVar5 * dVar31 - param_6[4] * dVar6;
    dVar7 = param_6[5] * dVar6 - dVar5 * dVar33;
    dVar28 = *(double *)(param_5 + 0x18);
    dVar26 = *(double *)(param_5 + 0x20);
    dVar40 = dVar35 * dVar33 - *(double *)(param_5 + 0x38) * dVar6;
    dVar36 = *(double *)(param_5 + 0x38) * dVar31 - *(double *)(param_5 + 0x30) * dVar33;
    dVar38 = *(double *)(param_5 + 0x30) * dVar6 - dVar35 * dVar31;
    dVar41 = param_6[4] * dVar33 - param_6[5] * dVar31;
    dVar7 = dVar7 + dVar7;
    dVar39 = dVar39 + dVar39;
    local_170 = (dVar26 * dVar34 + dVar37 * dVar6 + dVar28 * dVar31) - dVar22 * dVar33;
    dVar40 = dVar40 + dVar40;
    dVar38 = dVar38 + dVar38;
    local_180 = (dVar22 * dVar34 + dVar37 * dVar31 + dVar26 * dVar33) - dVar28 * dVar6;
    dVar36 = dVar36 + dVar36;
    dStack_168 = ((dVar37 * dVar34 - dVar22 * dVar31) - dVar28 * dVar33) - dVar26 * dVar6;
    dStack_178 = (dVar28 * dVar34 + dVar37 * dVar33 + dVar22 * dVar6) - dVar26 * dVar31;
    dVar41 = dVar41 + dVar41;
    local_150 = (dVar41 * dVar34 - dVar5) + (dVar31 * dVar39 - dVar33 * dVar7) +
                dVar35 + dVar36 * dVar34 + (dVar31 * dVar38 - dVar33 * dVar40);
    dVar5 = SQRT(local_170 * local_170 + local_180 * local_180 +
                 dStack_168 * dStack_168 + dStack_178 * dStack_178);
    local_160 = -param_6[4] + dVar7 * dVar34 + (dVar41 * dVar33 - dVar6 * dVar39) +
                *(double *)(param_5 + 0x30) + dVar40 * dVar34 + (dVar36 * dVar33 - dVar6 * dVar38);
    dStack_158 = -param_6[5] + dVar39 * dVar34 + (dVar6 * dVar7 - dVar41 * dVar31) +
                 *(double *)(param_5 + 0x38) + dVar38 * dVar34 + (dVar6 * dVar40 - dVar36 * dVar31);
    local_180 = local_180 / dVar5;
    dStack_178 = dStack_178 / dVar5;
    local_170 = local_170 / dVar5;
    dStack_168 = dStack_168 / dVar5;
    lVar16 = param_2 + 0x60;
    FUN_00e1e754(&local_2a0,lVar16,param_2 + 0x38,&local_180,*(undefined8 *)(param_2 + 0x50),
                 *(undefined8 *)(param_2 + 0x58));
    FUN_00e1f458(param_6,&local_2a0,lVar16,*(undefined8 *)(param_2 + 0x50),
                 *(undefined8 *)(param_2 + 0x58),param_9);
    FUN_0185bba8(local_320,param_3);
                    /* try { // try from 007a9d98 to 007a9da3 has its CatchHandler @ 007aa9e8 */
    FUN_0185bba8(auStack_2e0,param_4);
                    /* try { // try from 007a9dac to 007a9dcb has its CatchHandler @ 007aa9e0 */
    FUN_00e1c744(&local_180,local_320,lVar16,&local_2a0,*(undefined4 *)(param_2 + 0x50),
                 *(undefined4 *)(param_2 + 0x58),param_9,param_5 + 0x10,param_6);
                    /* try { // try from 007a9dd4 to 007aa3f3 has its CatchHandler @ 007aa9f8 */
    local_328 = (double)FUN_00e1ca50(&local_180,param_2 + 0x98,param_2 + 200);
    if (0.0 < param_1) {
      iVar17 = (int)((ulong)local_328 >> 0x20);
      if (0 < SUB84(local_328,0)) {
        iVar18 = (int)((double)SUB84(local_328,0) * param_1);
        if (0xfe < iVar18) {
          iVar18 = 0xff;
        }
        local_328 = (double)CONCAT44(iVar17,iVar18);
      }
      if (0 < iVar17) {
        iVar17 = (int)((double)iVar17 * param_1);
        if (0xfe < iVar17) {
          iVar17 = 0xff;
        }
        local_328 = (double)CONCAT44(iVar17,(undefined4)local_328);
      }
    }
    dVar5 = *(double *)(param_5 + 0x10);
    pdVar13[0x23] = *(double *)(param_5 + 0x18);
    pdVar13[0x22] = dVar5;
    dVar5 = *(double *)(param_5 + 0x20);
    pdVar13[0x25] = *(double *)(param_5 + 0x28);
    pdVar13[0x24] = dVar5;
    dVar5 = *(double *)(param_5 + 0x30);
    pdVar13[0x27] = *(double *)(param_5 + 0x38);
    pdVar13[0x26] = dVar5;
    pdVar13[0x28] = *(double *)(param_5 + 0x40);
    *(int *)(pdVar13 + 0x2a) = (int)*(undefined8 *)(param_2 + 0x50);
    *(int *)((long)pdVar13 + 0x154) = (int)*(undefined8 *)(param_2 + 0x58);
    pdVar13[0x2c] = dStack_298;
    pdVar13[0x2b] = local_2a0;
    pdVar13[0x2e] = dStack_288;
    pdVar13[0x2d] = dStack_290;
    pdVar13[0x30] = dStack_278;
    pdVar13[0x2f] = local_280;
    pdVar13[0x32] = dStack_268;
    pdVar13[0x31] = dStack_270;
    pdVar13[0x33] = local_260;
    pdVar13[0x35] = dStack_250;
    pdVar13[0x34] = local_258;
    pdVar13[0x37] = dStack_240;
    pdVar13[0x36] = local_248;
    pdVar13[0x39] = dStack_230;
    pdVar13[0x38] = local_238;
    pdVar13[0x3b] = dStack_220;
    pdVar13[0x3a] = local_228;
    pdVar13[0x3c] = local_218;
    dVar5 = *param_9;
    dVar7 = param_9[1];
    pdVar13[0x40] = param_9[2];
    pdVar13[0x3f] = dVar7;
    pdVar13[0x3e] = dVar5;
    dVar5 = param_9[3];
    pdVar13[0x42] = param_9[4];
    pdVar13[0x41] = dVar5;
    pdVar13[0x43] = param_9[5];
    dVar5 = param_9[6];
    pdVar13[0x45] = param_9[7];
    pdVar13[0x44] = dVar5;
    pdVar13[0x46] = param_9[8];
    dVar5 = param_9[9];
    pdVar13[0x48] = param_9[10];
    pdVar13[0x47] = dVar5;
    pdVar13[0x49] = param_9[0xb];
    dVar5 = param_9[0xc];
    pdVar13[0x4b] = param_9[0xd];
    pdVar13[0x4a] = dVar5;
    pdVar13[0x4c] = param_9[0xe];
    dVar5 = param_9[0xf];
    pdVar13[0x4e] = param_9[0x10];
    pdVar13[0x4d] = dVar5;
    pdVar13[0x4f] = param_9[0x11];
    dVar5 = param_9[0x12];
    pdVar13[0x51] = param_9[0x13];
    pdVar13[0x50] = dVar5;
    pdVar13[0x52] = param_9[0x14];
    dVar5 = param_9[0x15];
    pdVar13[0x54] = param_9[0x16];
    pdVar13[0x53] = dVar5;
    pdVar13[0x55] = param_9[0x17];
    dVar5 = param_9[0x18];
    pdVar13[0x57] = param_9[0x19];
    pdVar13[0x56] = dVar5;
    pdVar13[0x58] = param_9[0x1a];
    dVar5 = param_9[0x1b];
    pdVar13[0x5a] = param_9[0x1c];
    pdVar13[0x59] = dVar5;
    pdVar13[0x5b] = param_9[0x1d];
    dVar5 = param_9[0x1e];
    pdVar13[0x5d] = param_9[0x1f];
    pdVar13[0x5c] = dVar5;
    pdVar13[0x5e] = param_9[0x20];
    dVar5 = param_9[0x21];
    pdVar13[0x60] = param_9[0x22];
    pdVar13[0x5f] = dVar5;
    pdVar13[0x61] = param_9[0x23];
    dVar5 = param_9[0x24];
    pdVar13[99] = param_9[0x25];
    pdVar13[0x62] = dVar5;
    pdVar13[100] = param_9[0x26];
    dVar5 = param_9[0x27];
    pdVar13[0x66] = param_9[0x28];
    pdVar13[0x65] = dVar5;
    pdVar13[0x67] = param_9[0x29];
    dVar5 = param_9[0x2a];
    pdVar13[0x69] = param_9[0x2b];
    pdVar13[0x68] = dVar5;
    pdVar13[0x6a] = param_9[0x2c];
    dVar5 = param_9[0x2d];
    pdVar13[0x6c] = param_9[0x2e];
    pdVar13[0x6b] = dVar5;
    pdVar13[0x6d] = param_9[0x2f];
    dVar5 = param_9[0x30];
    pdVar13[0x6f] = param_9[0x31];
    pdVar13[0x6e] = dVar5;
    pdVar13[0x70] = param_9[0x32];
    dVar5 = param_9[0x33];
    pdVar13[0x72] = param_9[0x34];
    pdVar13[0x71] = dVar5;
    pdVar13[0x73] = param_9[0x35];
    dVar5 = param_9[0x36];
    pdVar13[0x75] = param_9[0x37];
    pdVar13[0x74] = dVar5;
    pdVar13[0x76] = param_9[0x38];
    dVar5 = param_9[0x39];
    pdVar13[0x78] = param_9[0x3a];
    pdVar13[0x77] = dVar5;
    pdVar13[0x79] = param_9[0x3b];
    dVar5 = param_9[0x3c];
    pdVar13[0x7b] = param_9[0x3d];
    pdVar13[0x7a] = dVar5;
    pdVar13[0x7c] = param_9[0x3e];
    FUN_007aac00(pdVar13 + 0x7d,param_9 + 0x3f);
    FUN_007aac00(pdVar13 + 0xaa,param_9 + 0x6c);
    dVar5 = param_9[0x99];
    dVar7 = param_9[0x9a];
    pdVar13[0xd9] = param_9[0x9b];
    pdVar13[0xd8] = dVar7;
    pdVar13[0xd7] = dVar5;
    dVar5 = param_9[0x9c];
    pdVar13[0xdb] = param_9[0x9d];
    pdVar13[0xda] = dVar5;
    pdVar13[0xdc] = param_9[0x9e];
    dVar5 = param_9[0x9f];
    pdVar13[0xde] = param_9[0xa0];
    pdVar13[0xdd] = dVar5;
    pdVar13[0xdf] = param_9[0xa1];
    dVar5 = param_9[0xa2];
    pdVar13[0xe1] = param_9[0xa3];
    pdVar13[0xe0] = dVar5;
    pdVar13[0xe2] = param_9[0xa4];
    dVar5 = param_9[0xa5];
    pdVar13[0xe4] = param_9[0xa6];
    pdVar13[0xe3] = dVar5;
    pdVar13[0xe5] = param_9[0xa7];
    dVar5 = param_9[0xa8];
    pdVar13[0xe7] = param_9[0xa9];
    pdVar13[0xe6] = dVar5;
    pdVar13[0xe8] = param_9[0xaa];
    dVar5 = param_9[0xab];
    pdVar13[0xea] = param_9[0xac];
    pdVar13[0xe9] = dVar5;
    pdVar13[0xeb] = param_9[0xad];
    dVar5 = param_9[0xae];
    pdVar13[0xed] = param_9[0xaf];
    pdVar13[0xec] = dVar5;
    pdVar13[0xee] = param_9[0xb0];
    dVar5 = param_9[0xb1];
    pdVar13[0xf0] = param_9[0xb2];
    pdVar13[0xef] = dVar5;
    pdVar13[0xf1] = param_9[0xb3];
    dVar5 = param_9[0xb4];
    pdVar13[0xf3] = param_9[0xb5];
    pdVar13[0xf2] = dVar5;
    pdVar13[0xf4] = param_9[0xb6];
    dVar5 = param_9[0xb7];
    pdVar13[0xf6] = param_9[0xb8];
    pdVar13[0xf5] = dVar5;
    pdVar13[0xf7] = param_9[0xb9];
    dVar5 = param_9[0xba];
    pdVar13[0xf9] = param_9[0xbb];
    pdVar13[0xf8] = dVar5;
    pdVar13[0xfa] = param_9[0xbc];
    dVar5 = param_9[0xbd];
    pdVar13[0xfc] = param_9[0xbe];
    pdVar13[0xfb] = dVar5;
    pdVar13[0xfd] = param_9[0xbf];
    dVar5 = param_9[0xc0];
    pdVar13[0xff] = param_9[0xc1];
    pdVar13[0xfe] = dVar5;
    pdVar13[0x100] = param_9[0xc2];
    dVar5 = param_9[0xc3];
    pdVar13[0x102] = param_9[0xc4];
    pdVar13[0x101] = dVar5;
    pdVar13[0x103] = param_9[0xc5];
    dVar5 = param_9[0xc6];
    pdVar13[0x105] = param_9[199];
    pdVar13[0x104] = dVar5;
    pdVar13[0x106] = param_9[200];
    dVar5 = param_9[0xc9];
    pdVar13[0x108] = param_9[0xca];
    pdVar13[0x107] = dVar5;
    pdVar13[0x109] = param_9[0xcb];
    dVar5 = param_9[0xcc];
    pdVar13[0x10b] = param_9[0xcd];
    pdVar13[0x10a] = dVar5;
    pdVar13[0x10c] = param_9[0xce];
    dVar5 = param_9[0xcf];
    pdVar13[0x10e] = param_9[0xd0];
    pdVar13[0x10d] = dVar5;
    pdVar13[0x10f] = param_9[0xd1];
    dVar5 = param_9[0xd2];
    pdVar13[0x111] = param_9[0xd3];
    pdVar13[0x110] = dVar5;
    pdVar13[0x112] = param_9[0xd4];
    dVar5 = param_9[0xd5];
    pdVar13[0x114] = param_9[0xd6];
    pdVar13[0x113] = dVar5;
    pdVar13[0x115] = param_9[0xd7];
    FUN_007aac00(pdVar13 + 0x116,param_9 + 0xd8);
    FUN_007aac00(pdVar13 + 0x143,param_9 + 0x105);
    pvVar14 = (void *)pdVar13[0x170];
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x171] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x170] = 0.0;
      pdVar13[0x171] = 0.0;
      pdVar13[0x172] = 0.0;
    }
    pdVar13[0x171] = dStack_178;
    pdVar13[0x170] = local_180;
    pdVar13[0x172] = local_170;
    dStack_178 = 0.0;
    local_180 = 0.0;
    local_170 = 0.0;
    pvVar14 = (void *)pdVar13[0x173];
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x174] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x173] = 0.0;
      pdVar13[0x174] = 0.0;
      pdVar13[0x175] = 0.0;
    }
    pdVar13[0x174] = local_160;
    pdVar13[0x173] = dStack_168;
    pdVar13[0x175] = dStack_158;
    dStack_168 = 0.0;
    local_160 = 0.0;
    dStack_158 = 0.0;
    pvVar14 = (void *)pdVar13[0x176];
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x177] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x176] = 0.0;
      pdVar13[0x177] = 0.0;
      pdVar13[0x178] = 0.0;
    }
    pdVar13[0x177] = dStack_148;
    pdVar13[0x176] = local_150;
    pdVar13[0x178] = local_140;
    local_150 = 0.0;
    dStack_148 = 0.0;
    local_140 = 0.0;
    pvVar14 = (void *)pdVar13[0x179];
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x17a] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x179] = 0.0;
      pdVar13[0x17a] = 0.0;
      pdVar13[0x17b] = 0.0;
    }
    pdVar13[0x17a] = dStack_130;
    pdVar13[0x179] = local_138;
    pdVar13[0x17b] = local_128;
    local_138 = 0.0;
    dStack_130 = 0.0;
    local_128 = 0.0;
    pvVar14 = (void *)pdVar13[0x17d];
    pdVar13[0x17c] = local_120;
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x17e] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x17d] = 0.0;
      pdVar13[0x17e] = 0.0;
      pdVar13[0x17f] = 0.0;
    }
    pdVar13[0x17e] = dStack_110;
    pdVar13[0x17d] = local_118;
    pdVar13[0x17f] = local_108;
    local_118 = 0.0;
    dStack_110 = 0.0;
    local_108 = 0.0;
    pvVar14 = (void *)pdVar13[0x180];
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x181] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x180] = 0.0;
      pdVar13[0x181] = 0.0;
      pdVar13[0x182] = 0.0;
    }
    pdVar13[0x181] = dStack_f8;
    pdVar13[0x180] = local_100;
    pdVar13[0x182] = local_f0;
    local_100 = 0.0;
    dStack_f8 = 0.0;
    local_f0 = 0.0;
    pvVar14 = (void *)pdVar13[0x183];
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x184] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x183] = 0.0;
      pdVar13[0x184] = 0.0;
      pdVar13[0x185] = 0.0;
    }
    pdVar13[0x184] = dStack_e0;
    pdVar13[0x183] = local_e8;
    pdVar13[0x185] = local_d8;
    local_e8 = 0.0;
    dStack_e0 = 0.0;
    local_d8 = 0.0;
    pvVar14 = (void *)pdVar13[0x186];
    if (pvVar14 != (void *)0x0) {
      pdVar13[0x187] = (double)pvVar14;
      free(pvVar14);
      pdVar13[0x186] = 0.0;
      pdVar13[0x187] = 0.0;
      pdVar13[0x188] = 0.0;
    }
    pdVar13[0x187] = dStack_c8;
    pdVar13[0x186] = local_d0;
    pdVar13[0x188] = local_c0;
    local_d0 = 0.0;
    dStack_c8 = 0.0;
    local_c0 = 0.0;
    pdVar13[0x189] = local_b8;
    pdVar13[10] = local_328;
    if (*(char *)(param_2 + 0x90) != '\0') {
      lVar1 = param_2 + 0x1b8;
      FUN_00e1ad2c(ZEXT816(0x3ff0000000000000),param_9,*(undefined4 *)(DAT_019b8fb0 + 0x10),
                   *(undefined4 *)(DAT_019b8fb8 + 0x10),lVar1,0xffffffff);
                    /* try { // try from 007aa3f4 to 007aa3ff has its CatchHandler @ 007aa9dc */
      FUN_007a97d8(auStack_3a8);
      lVar19 = 0;
      pdVar2 = (double *)(PTR_DAT_01999488 + 0x10);
      bVar10 = true;
      do {
        bVar9 = bVar10;
        puVar20 = (undefined8 *)(param_2 + lVar19 * 0x10 + 0x60);
                    /* try { // try from 007aa438 to 007aa43f has its CatchHandler @ 007aaa08 */
        FUN_00efcdc8(&local_408,*puVar20);
        local_460 = local_408;
        local_458 = local_3f0;
        local_450 = local_3d8;
        local_448 = local_400;
        local_440 = local_3e8;
        local_438 = (undefined1)local_3d0;
        local_437 = (undefined2)((ulong)local_3d0 >> 8);
        local_435 = (undefined1)((ulong)local_3d0 >> 0x18);
        fStack_434 = (float)((ulong)local_3d0 >> 0x20);
        local_430 = (float)local_3f8;
        fStack_42c = (float)((ulong)local_3f8 >> 0x20);
        local_428 = (float)local_3e0;
        fStack_424 = (float)((ulong)local_3e0 >> 0x20);
        local_420 = (float)local_3c8;
        fStack_41c = (float)((ulong)local_3c8 >> 0x20);
                    /* try { // try from 007aa47c to 007aa487 has its CatchHandler @ 007aaa04 */
        FUN_00706090(&local_1c0,&local_460);
        dVar33 = local_3b0;
        dVar34 = (double)CONCAT44(fStack_1bc,local_1c0);
        dVar26 = (double)CONCAT44(uStack_1b4,local_1b8);
        dVar28 = (double)CONCAT44(fStack_1ac,local_1b0);
        dVar31 = (double)CONCAT44(uStack_1a4,local_1a8);
        uVar30 = local_320[lVar19 * 8];
        dVar35 = local_3c0._8_8_;
        dVar39 = local_3c0._0_8_;
                    /* try { // try from 007aa4b4 to 007aa4cb has its CatchHandler @ 007aaa10 */
        puVar20 = (undefined8 *)FUN_00efcdc0(*puVar20);
        (**(code **)(*(long *)*puVar20 + 0x48))(&local_460);
        dVar29 = *local_460;
        dVar27 = local_460[2];
        dVar6 = local_460[1];
        dVar22 = local_460[3];
        dVar38 = local_460[4];
        dVar36 = local_460[6];
        dVar5 = local_460[5];
        dVar37 = local_460[8];
        dVar7 = local_460[7];
        dVar41 = local_460[10];
        dVar40 = local_460[9];
        if (local_448 != 0) {
          free(*(void **)(local_448 + -8));
        }
        local_438 = 1;
        fVar25 = (float)dVar29;
        local_450 = CONCAT44(fVar25,fVar25);
        local_440 = CONCAT44((float)dVar27,(float)dVar6);
        local_448 = CONCAT44(1.0 / fVar25,1.0 / fVar25);
        local_437 = local_40c;
        dVar29 = dVar26 + dVar26;
        dVar32 = dVar28 + dVar28;
        dVar6 = (dVar34 + dVar34) * dVar31;
        dVar27 = dVar34 * (dVar34 + dVar34);
        fStack_434 = (float)dVar22;
        local_430 = (float)dVar38;
        fStack_42c = (float)dVar5;
        local_428 = (float)dVar36;
        fStack_424 = (float)dVar7;
        local_420 = (float)dVar37;
        fStack_41c = (float)dVar40;
        fStack_418 = (float)dVar41;
        local_435 = local_40a;
        local_560 = (float)(1.0 - (dVar26 * dVar29 + dVar28 * dVar32));
        fStack_54c = (float)(1.0 - (dVar27 + dVar28 * dVar32));
        fStack_538 = (float)(1.0 - (dVar27 + dVar26 * dVar29));
        dVar40 = *param_6;
        dVar28 = param_6[1];
        dVar36 = param_6[2];
        dVar37 = param_6[3];
        fStack_55c = (float)(dVar34 * dVar29 + dVar32 * dVar31);
        local_550 = (float)(dVar34 * dVar29 - dVar32 * dVar31);
        local_528 = (float)dVar33;
        local_548 = (float)(dVar26 * dVar32 + dVar6);
        dVar5 = dVar28 + dVar28;
        dVar7 = dVar36 + dVar36;
        fStack_558 = (float)(dVar34 * dVar32 - dVar29 * dVar31);
        local_530 = CONCAT44((float)dVar35,(float)dVar39);
        dVar22 = (dVar40 + dVar40) * dVar37;
        dVar38 = dVar40 * (dVar40 + dVar40);
        local_4a8 = (float)param_6[6];
        local_4b0 = CONCAT44((float)param_6[5],(float)param_6[4]);
        local_540 = (float)(dVar34 * dVar32 + dVar29 * dVar31);
        fStack_53c = (float)(dVar26 * dVar32 - dVar6);
        local_4dc = (float)(dVar40 * dVar5 + dVar7 * dVar37);
        local_4d8 = (float)(dVar40 * dVar7 - dVar5 * dVar37);
        local_4d0 = (float)(dVar40 * dVar5 - dVar7 * dVar37);
        local_4c8 = (float)(dVar28 * dVar7 + dVar22);
        local_4c0 = (float)(dVar40 * dVar7 + dVar5 * dVar37);
        local_4bc = (float)(dVar28 * dVar7 - dVar22);
        local_4e0 = (float)(1.0 - (dVar28 * dVar5 + dVar36 * dVar7));
        local_4cc = (float)(1.0 - (dVar38 + dVar36 * dVar7));
        local_4b8 = (float)(1.0 - (dVar38 + dVar28 * dVar5));
        local_4d4 = 0;
        local_4c4 = 0;
        local_4b4 = 0;
        local_4a4 = 0x3f800000;
        uStack_554 = 0;
        local_544 = 0;
        uStack_534 = 0;
        local_524 = 0x3f800000;
                    /* try { // try from 007aa710 to 007aa78b has its CatchHandler @ 007aaa0c */
        local_460 = pdVar2;
        local_458 = uVar30;
        uVar15 = FUN_00784bdc(&local_560,&local_1c0);
        pfVar3 = &local_1c0;
        if ((uVar15 & 1) == 0) {
          pfVar3 = &local_560;
        }
        uStack_1d8 = *(undefined8 *)(pfVar3 + 10);
        local_1e0 = *(undefined8 *)(pfVar3 + 8);
        uStack_4f0 = *(undefined8 *)(pfVar3 + 0xc);
        uStack_4e8 = *(undefined8 *)(pfVar3 + 0xe);
        uStack_518 = *(undefined8 *)(pfVar3 + 2);
        local_520 = *(undefined8 *)pfVar3;
        uStack_1e8 = *(undefined8 *)(pfVar3 + 6);
        local_1f0 = *(undefined8 *)(pfVar3 + 4);
        local_508 = (float)uStack_1e8;
        fStack_4f8 = (float)uStack_1d8;
        local_510 = CONCAT44(-(float)((ulong)local_1f0 >> 0x20),-(float)local_1f0);
        _local_508 = CONCAT44((int)((ulong)uStack_1e8 >> 0x20),-local_508);
        local_500 = CONCAT44(-(float)((ulong)local_1e0 >> 0x20),-(float)local_1e0);
        _fStack_4f8 = CONCAT44((int)((ulong)uStack_1d8 >> 0x20),-fStack_4f8);
        local_200 = local_520;
        uStack_1f8 = uStack_518;
        local_1d0 = uStack_4f0;
        uStack_1c8 = uStack_4e8;
        FUN_00782d74(auStack_4a0,&local_4e0,&local_520);
        dVar22 = *(double *)(param_5 + 0x10);
        dVar5 = *(double *)(param_5 + 0x18);
        dVar7 = *(double *)(param_5 + 0x20);
        dVar40 = *(double *)(param_5 + 0x28);
        dVar34 = dVar5 + dVar5;
        dVar26 = dVar7 + dVar7;
        dVar6 = (dVar22 + dVar22) * dVar40;
        dVar38 = dVar22 * (dVar22 + dVar22);
        local_188 = (float)*(double *)(param_5 + 0x40);
        local_190 = CONCAT44((float)*(double *)(param_5 + 0x38),(float)*(double *)(param_5 + 0x30));
        fStack_1bc = (float)(dVar22 * dVar34 + dVar26 * dVar40);
        local_1b8 = (float)(dVar22 * dVar26 - dVar34 * dVar40);
        local_1b0 = (float)(dVar22 * dVar34 - dVar26 * dVar40);
        local_1a8 = (float)(dVar5 * dVar26 + dVar6);
        local_1a0 = (float)(dVar22 * dVar26 + dVar34 * dVar40);
        local_19c = (float)(dVar5 * dVar26 - dVar6);
        local_1c0 = (float)(1.0 - (dVar5 * dVar34 + dVar7 * dVar26));
        fStack_1ac = (float)(1.0 - (dVar38 + dVar7 * dVar26));
        local_198 = (float)(1.0 - (dVar38 + dVar5 * dVar34));
        uStack_1b4 = 0;
        uStack_1a4 = 0;
        local_194 = 0;
        local_184 = 0x3f800000;
                    /* try { // try from 007aa874 to 007aa897 has its CatchHandler @ 007aaa00 */
        FUN_00eac6fc(&local_460,local_320 + lVar19 * 8,auStack_4a0,&local_1c0,param_2 + 0x38,
                     *(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x58),
                     auStack_3a8 + lVar19 * 0x40,0,0,0);
        lVar19 = 1;
        bVar10 = false;
      } while (bVar9);
      lVar19 = param_2 + 0xf8;
                    /* try { // try from 007aa8bc to 007aa90f has its CatchHandler @ 007aa9f4 */
      FUN_00d28650(lVar19,auStack_3a8,lVar1,&local_328,*(undefined4 *)(DAT_019b8fb8 + 0x10),
                   param_2 + 0x238,pdVar13 + 0xb);
      auVar8._8_8_ = dVar24;
      auVar8._0_8_ = dVar21;
      FUN_00d29208(auVar8,lVar19);
      FUN_00d28cd8(lVar19,auStack_3a8,lVar1,&local_2a0,lVar16,&local_328,param_2 + 0x238,
                   pdVar13 + 0xb);
      FUN_0185c458(auStack_368);
      FUN_0185c458(auStack_3a8);
    }
                    /* try { // try from 007aa924 to 007aa94f has its CatchHandler @ 007aa9f8 */
    lVar16 = FUN_017653d8();
    pdVar13[0x18b] = (double)(lVar16 - lVar11) / 1000000000.0;
    FUN_0140ea08(uVar12);
    FUN_0078422c(&local_180);
    FUN_0185c458(auStack_2e0);
    FUN_0185c458(local_320);
  }
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007aac00  FUN_007aac00  size=364

void FUN_007aac00(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar3 = 0;
  do {
    puVar1 = (undefined4 *)(param_2 + lVar3);
    puVar2 = (undefined4 *)(param_1 + lVar3);
    lVar3 = lVar3 + 0xb4;
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    puVar2[3] = puVar1[3];
    puVar2[4] = puVar1[4];
    puVar2[5] = puVar1[5];
    puVar2[6] = puVar1[6];
    puVar2[7] = puVar1[7];
    puVar2[8] = puVar1[8];
    puVar2[9] = puVar1[9];
    puVar2[10] = puVar1[10];
    puVar2[0xb] = puVar1[0xb];
    puVar2[0xc] = puVar1[0xc];
    puVar2[0xd] = puVar1[0xd];
    puVar2[0xe] = puVar1[0xe];
    puVar2[0xf] = puVar1[0xf];
    puVar2[0x10] = puVar1[0x10];
    puVar2[0x11] = puVar1[0x11];
    puVar2[0x12] = puVar1[0x12];
    puVar2[0x13] = puVar1[0x13];
    puVar2[0x14] = puVar1[0x14];
    puVar2[0x15] = puVar1[0x15];
    puVar2[0x16] = puVar1[0x16];
    puVar2[0x17] = puVar1[0x17];
    puVar2[0x18] = puVar1[0x18];
    puVar2[0x19] = puVar1[0x19];
    puVar2[0x1a] = puVar1[0x1a];
    puVar2[0x1b] = puVar1[0x1b];
    puVar2[0x1c] = puVar1[0x1c];
    puVar2[0x1d] = puVar1[0x1d];
    puVar2[0x1e] = puVar1[0x1e];
    puVar2[0x1f] = puVar1[0x1f];
    puVar2[0x20] = puVar1[0x20];
    puVar2[0x21] = puVar1[0x21];
    puVar2[0x22] = puVar1[0x22];
    puVar2[0x23] = puVar1[0x23];
    puVar2[0x24] = puVar1[0x24];
    puVar2[0x25] = puVar1[0x25];
    puVar2[0x26] = puVar1[0x26];
    puVar2[0x27] = puVar1[0x27];
    uVar5 = *(undefined8 *)(puVar1 + 0x2a);
    uVar4 = *(undefined8 *)(puVar1 + 0x28);
    puVar2[0x2c] = puVar1[0x2c];
    *(undefined8 *)(puVar2 + 0x2a) = uVar5;
    *(undefined8 *)(puVar2 + 0x28) = uVar4;
  } while (lVar3 != 0x168);
  return;
}


// ==== 007c0768  FUN_007c0768  size=996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c0768(undefined8 *param_1,float param_2,long param_3,long param_4,undefined8 *param_5,
                 long *param_6,undefined8 param_7)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 local_1a0;
  long *local_198;
  undefined8 local_190;
  float local_188;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double dStack_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  long local_78;
  
  uVar4 = _UNK_00414558;
  uVar3 = _DAT_00414550;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  puVar9 = (undefined8 *)0x0;
  lVar19 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  do {
    plVar16 = param_1 + lVar19 * 3;
    puVar10 = (undefined8 *)*plVar16;
    lVar12 = param_6[1] - *param_6 >> 4;
    uVar13 = lVar12 * -0xf0f0f0f0f0f0f0f;
    uVar14 = (long)puVar9 - (long)puVar10 >> 4;
    if (uVar13 < uVar14 || uVar13 - uVar14 == 0) {
      if (uVar13 < uVar14) {
        puVar9 = puVar10 + lVar12 * 0x1e1e1e1e1e1e1e2;
        plVar16[1] = (long)puVar9;
      }
    }
    else {
                    /* try { // try from 007c080c to 007c0813 has its CatchHandler @ 007c0b4c */
      FUN_007c61d0(plVar16,uVar13 - uVar14);
      puVar10 = (undefined8 *)*plVar16;
      puVar9 = (undefined8 *)plVar16[1];
    }
    if (puVar10 != puVar9) {
      uVar13 = (long)puVar9 + (-0x10 - (long)puVar10);
      if (0x6f < uVar13) {
        uVar13 = (uVar13 >> 4) + 1;
        uVar15 = uVar13 & 0x1ffffffffffffff8;
        puVar11 = puVar10 + 8;
        uVar14 = uVar15;
        do {
          puVar11[-3] = uVar4;
          puVar11[-4] = uVar3;
          puVar11[-1] = uVar4;
          puVar11[-2] = uVar3;
          puVar11[-7] = uVar4;
          puVar11[-8] = uVar3;
          puVar11[-5] = uVar4;
          puVar11[-6] = uVar3;
          puVar11[5] = uVar4;
          puVar11[4] = uVar3;
          puVar11[7] = uVar4;
          puVar11[6] = uVar3;
          puVar11[1] = uVar4;
          *puVar11 = uVar3;
          puVar11[3] = uVar4;
          puVar11[2] = uVar3;
          uVar14 = uVar14 - 8;
          puVar11 = puVar11 + 0x10;
        } while (uVar14 != 0);
        puVar10 = puVar10 + uVar15 * 2;
        if (uVar13 == uVar15) goto LAB_007c0898;
      }
      do {
        puVar11 = puVar10 + 2;
        puVar10[1] = uVar4;
        *puVar10 = uVar3;
        puVar10 = puVar11;
      } while (puVar9 != puVar11);
    }
LAB_007c0898:
    if ((param_2 < *(float *)(param_4 + lVar19 * 4)) && (lVar12 = *param_6, param_6[1] != lVar12)) {
      lVar18 = 0;
      lVar17 = 0;
      uVar13 = 0;
      puVar9 = (undefined8 *)(param_3 + lVar19 * 0x80);
      do {
        local_1a0 = *param_5;
        local_198 = (long *)param_5[1];
        if (local_198 != (long *)0x0) {
          FUN_0192a820(1,local_198 + 1);
          lVar12 = *param_6;
        }
        local_170 = (double)(float)*puVar9;
        uStack_168 = (double)(float)((ulong)*puVar9 >> 0x20);
        dStack_a0 = (double)(float)puVar9[0xd];
        dStack_98 = (double)(float)((ulong)puVar9[0xd] >> 0x20);
        local_150 = (double)(float)puVar9[2];
        dStack_148 = (double)(float)((ulong)puVar9[2] >> 0x20);
        local_90 = (double)(float)puVar9[0xe];
        dStack_88 = (double)(float)((ulong)puVar9[0xe] >> 0x20);
        local_140 = (double)*(float *)(puVar9 + 3);
        dStack_160 = (double)(float)puVar9[1];
        dStack_158 = (double)(float)((ulong)puVar9[1] >> 0x20);
        local_130 = (double)(float)puVar9[4];
        dStack_128 = (double)(float)((ulong)puVar9[4] >> 0x20);
        dStack_120 = (double)(float)puVar9[5];
        dStack_118 = (double)(float)((ulong)puVar9[5] >> 0x20);
        local_110 = (double)(float)puVar9[6];
        dStack_108 = (double)(float)((ulong)puVar9[6] >> 0x20);
        dStack_100 = (double)(float)puVar9[7];
        dStack_f8 = (double)(float)((ulong)puVar9[7] >> 0x20);
        local_f0 = (double)(float)puVar9[8];
        dStack_e8 = (double)(float)((ulong)puVar9[8] >> 0x20);
        dStack_e0 = (double)(float)puVar9[9];
        dStack_d8 = (double)(float)((ulong)puVar9[9] >> 0x20);
        local_d0 = (double)(float)puVar9[10];
        dStack_c8 = (double)(float)((ulong)puVar9[10] >> 0x20);
        dStack_c0 = (double)(float)puVar9[0xb];
        dStack_b8 = (double)(float)((ulong)puVar9[0xb] >> 0x20);
        local_b0 = (double)(float)puVar9[0xc];
        dStack_a8 = (double)(float)((ulong)puVar9[0xc] >> 0x20);
                    /* try { // try from 007c0a38 to 007c0a4f has its CatchHandler @ 007c0b58 */
        FUN_00e49738(&local_190,&local_1a0,lVar19,&local_170,lVar12 + lVar17,0,param_7);
        uVar8 = local_178;
        fVar7 = local_188;
        uVar6 = local_190;
        plVar5 = local_198;
        local_190 = local_178;
        local_178 = uVar6;
        if ((local_198 != (long *)0x0) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_198 + 1), lVar12 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
        if (0.0 < fVar7) {
                    /* try { // try from 007c0a8c to 007c0a9b has its CatchHandler @ 007c0b50 */
          FUN_00e49374(&local_170,fVar7,&local_178);
          puVar1 = (undefined4 *)(*plVar16 + lVar18);
          *puVar1 = (undefined4)local_170;
          puVar1[1] = local_170._4_4_;
          puVar1[2] = (undefined4)uStack_168;
          puVar1[3] = uStack_168._4_4_;
        }
        lVar12 = *param_6;
        uVar13 = uVar13 + 1;
        lVar17 = lVar17 + 0x110;
        lVar18 = lVar18 + 0x10;
      } while (uVar13 < (ulong)((param_6[1] - lVar12 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    lVar19 = lVar19 + 1;
    if (lVar19 == 2) {
      if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    puVar9 = (undefined8 *)param_1[lVar19 * 3 + 1];
  } while( true );
}


// ==== 007c0f5c  FUN_007c0f5c  size=664

void FUN_007c0f5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined8 *param_9,byte param_10)

{
  long *plVar1;
  long lVar2;
  byte local_c8 [16];
  void *local_b8;
  undefined1 auStack_b0 [8];
  long *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  long *local_68;
  undefined8 local_60;
  long *local_58;
  undefined8 local_50;
  long *local_48;
  
  local_50 = *param_4;
  local_48 = (long *)param_4[1];
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
  local_60 = *param_5;
  local_58 = (long *)param_5[1];
  if (local_58 != (long *)0x0) {
    FUN_0192a820(1,local_58 + 1);
  }
  local_70 = *param_6;
  local_68 = (long *)param_6[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
  local_80 = *param_7;
  local_78 = (long *)param_7[1];
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  local_90 = *param_8;
  local_88 = (long *)param_8[1];
  if (local_88 != (long *)0x0) {
    FUN_0192a820(1,local_88 + 1);
  }
  local_a0 = *param_9;
  local_98 = (long *)param_9[1];
  if (local_98 != (long *)0x0) {
    FUN_0192a820(1,local_98 + 1);
  }
                    /* try { // try from 007c1020 to 007c1027 has its CatchHandler @ 007c1244 */
  FUN_016d6b30(local_c8);
                    /* try { // try from 007c1028 to 007c1037 has its CatchHandler @ 007c122c */
  FUN_00e350e4(auStack_b0,local_c8);
                    /* try { // try from 007c103c to 007c106f has its CatchHandler @ 007c11f4 */
  FUN_007c1370(param_1,param_2,param_3,&local_50,&local_60,&local_70,&local_80,&local_90,&local_a0,
               auStack_b0,param_10 & 1);
  if ((local_a8 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar2 == 0)) {
    (**(code **)(*local_a8 + 0x10))(local_a8);
    FUN_01910a4c(local_a8);
  }
  if ((local_c8[0] & 1) != 0) {
    free(local_b8);
  }
  plVar1 = local_98;
  if ((local_98 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_88;
  if ((local_88 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 007c1370  FUN_007c1370  size=996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c1370(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                 long *param_9,undefined8 *param_10,byte param_11)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  void *__ptr;
  undefined8 local_c0;
  long *local_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  long *local_68;
  
  *param_1 = (long)(PTR_DAT_01999690 + 0x10);
  plVar5 = (long *)FUN_0068b3fc(0x40);
  puVar4 = PTR_DAT_019996a0;
  puVar3 = PTR_DAT_01999698;
  plVar5[1] = 0;
  *plVar5 = 0;
  plVar5[3] = 0;
  plVar5[2] = 0;
  plVar5[5] = 0;
  plVar5[4] = 0;
  plVar5[7] = 0;
  plVar5[6] = 0;
  *plVar5 = (long)(puVar3 + 0x10);
  *param_1 = (long)(puVar4 + 0x10);
  param_1[1] = (long)plVar5;
  param_1[2] = 0;
                    /* try { // try from 007c13f4 to 007c13fb has its CatchHandler @ 007c1b74 */
  lVar6 = FUN_0068b3fc(0x2140);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
  local_80 = *param_6;
  local_78 = (long *)param_6[1];
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  local_90 = *param_7;
  local_88 = (long *)param_7[1];
  if (local_88 != (long *)0x0) {
    FUN_0192a820(1,local_88 + 1);
  }
  local_a0 = *param_8;
  local_98 = (long *)param_8[1];
  if (local_98 != (long *)0x0) {
    FUN_0192a820(1,local_98 + 1);
  }
  local_b0 = *param_4;
  local_a8 = (long *)param_4[1];
  if (local_a8 != (long *)0x0) {
    FUN_0192a820(1,local_a8 + 1);
  }
  local_c0 = *param_10;
  local_b8 = (long *)param_10[1];
  if (local_b8 != (long *)0x0) {
    FUN_0192a820(1,local_b8 + 1);
  }
                    /* try { // try from 007c1494 to 007c14bf has its CatchHandler @ 007c19f8 */
  FUN_0084c7d8(lVar6,param_2,param_3,&local_70,&local_80,&local_90,&local_a0,&local_b0,&local_c0);
  param_1[3] = lVar6;
                    /* try { // try from 007c14c4 to 007c14cb has its CatchHandler @ 007c19dc */
  plVar7 = (long *)FUN_0068b3fc(0x20);
  plVar5 = local_b8;
  puVar3 = PTR_DAT_019996a8;
  plVar7[2] = 0;
  plVar7[3] = lVar6;
  *plVar7 = (long)(puVar3 + 0x10);
  plVar7[1] = 0;
  param_1[4] = (long)plVar7;
  if ((local_b8 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar5 = local_a8;
  if ((local_a8 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar5 = local_98;
  if ((local_98 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar5 = local_88;
  if ((local_88 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar5 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar5 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  param_1[5] = *param_9;
  lVar6 = param_9[1];
  param_1[6] = lVar6;
  if (lVar6 != 0) {
    FUN_0192a820(1,lVar6 + 8);
  }
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0xffffffff;
  param_1[0x1c] = 0;
  param_1[0x22] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
                    /* try { // try from 007c1668 to 007c166f has its CatchHandler @ 007c1854 */
  FUN_007c0bc4(param_1 + 0x2c);
  param_1[0x111] = 0;
  param_1[0x110] = 0;
  param_1[0x10f] = 0;
  param_1[0x10e] = 0;
  *(undefined4 *)(param_1 + 0x112) = 0x3f800000;
  param_1[0x114] = 0;
  param_1[0x113] = 0;
  param_1[0x116] = 0;
  param_1[0x115] = 0;
  *(undefined4 *)(param_1 + 0x117) = 0x3f800000;
                    /* try { // try from 007c1690 to 007c1697 has its CatchHandler @ 007c1758 */
  FUN_007c0db4(param_1);
  if ((param_11 & 1) != 0) {
                    /* try { // try from 007c16a0 to 007c16a7 has its CatchHandler @ 007c1754 */
    puVar8 = (undefined8 *)FUN_0068b3fc(0x210);
    uVar2 = _UNK_00415c78;
    uVar1 = _DAT_00415c70;
    *(undefined1 *)(puVar8 + 0x12) = 0;
    *(undefined4 *)(puVar8 + 0x17) = 0;
    *(undefined1 *)(puVar8 + 0x24) = 0;
    puVar8[0x22] = 0;
    *(undefined4 *)(puVar8 + 0x29) = 0;
    puVar8[0x3f] = 0;
    puVar8[0x3e] = 0;
    puVar8[0x41] = 0;
    puVar8[0x40] = 0;
    puVar8[0x3b] = 0;
    puVar8[0x3a] = 0;
    puVar8[0x3d] = 0;
    puVar8[0x3c] = 0;
    puVar8[0x37] = 0;
    puVar8[0x36] = 0;
    puVar8[0x39] = 0;
    puVar8[0x38] = 0;
    puVar8[1] = 0;
    *puVar8 = 0;
    puVar8[3] = 0;
    puVar8[2] = 0;
    puVar8[5] = 0;
    puVar8[4] = 0;
    puVar8[7] = 0;
    puVar8[6] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[0xb] = 0;
    puVar8[10] = 0;
    puVar8[0xd] = 0;
    puVar8[0xc] = 0;
    puVar8[0xf] = 0;
    puVar8[0xe] = 0;
    puVar8[0x11] = 0;
    puVar8[0x10] = 0;
    puVar8[0x16] = 0;
    puVar8[0x1f] = 0;
    puVar8[0x1e] = 0;
    puVar8[0x21] = 0;
    puVar8[0x20] = 0;
    puVar8[0x1b] = 0;
    puVar8[0x1a] = 0;
    puVar8[0x1d] = 0;
    puVar8[0x1c] = 0;
    puVar8[0x19] = 0;
    puVar8[0x18] = 0;
    puVar8[0x28] = 0;
    puVar8[0x2b] = 0;
    puVar8[0x2a] = 0;
    puVar8[0x2d] = 0;
    puVar8[0x2c] = 0;
    puVar8[0x2f] = 0;
    puVar8[0x2e] = 0;
    puVar8[0x31] = 0;
    puVar8[0x30] = 0;
    puVar8[0x33] = 0;
    puVar8[0x32] = 0;
    puVar8[0x15] = uVar2;
    puVar8[0x14] = uVar1;
    puVar8[0x27] = uVar2;
    puVar8[0x26] = uVar1;
    puVar8[0x34] = 0;
    __ptr = (void *)param_1[2];
    param_1[2] = (long)puVar8;
    if (__ptr != (void *)0x0) {
      FUN_007c641c(__ptr);
      free(__ptr);
    }
  }
  return;
}


// ==== 007c1ba0  FUN_007c1ba0  size=36

void FUN_007c1ba0(long param_1)

{
  FUN_0084e1b8(*(undefined8 *)(param_1 + 0x18),0);
  FUN_0084e1b8(*(undefined8 *)(param_1 + 0x18),1);
  return;
}


// ==== 007c1bc4  FUN_007c1bc4  size=16

void FUN_007c1bc4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007c1bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x18))();
  return;
}


// ==== 007c1bd4  FUN_007c1bd4  size=16

void FUN_007c1bd4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007c1be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
  return;
}


// ==== 007c1be4  FUN_007c1be4  size=8

long FUN_007c1be4(long param_1)

{
  return param_1 + 0x38;
}


// ==== 007c1bec  FUN_007c1bec  size=16

void FUN_007c1bec(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007c1bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
  return;
}


// ==== 007c1bfc  FUN_007c1bfc  size=8

long FUN_007c1bfc(long param_1)

{
  return param_1 + 0x58;
}


// ==== 007c1c04  FUN_007c1c04  size=2280

undefined8 * FUN_007c1c04(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar8 = param_2[1];
  uVar6 = *param_2;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  param_1[1] = uVar8;
  *param_1 = uVar6;
  uVar8 = param_1[5];
  uVar6 = param_1[4];
  uVar13 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar13;
  param_2[5] = uVar8;
  param_2[4] = uVar6;
  uVar12 = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(param_1 + 6) = uVar12;
  uVar12 = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
  *(undefined4 *)((long)param_1 + 0x34) = uVar12;
  uVar12 = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_1 + 7);
  *(undefined4 *)(param_1 + 7) = uVar12;
  uVar6 = param_2[8];
  uVar13 = param_1[9];
  uVar8 = param_1[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar6;
  param_2[9] = uVar13;
  param_2[8] = uVar8;
  uVar6 = param_2[10];
  uVar13 = param_1[0xb];
  uVar8 = param_1[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar6;
  param_2[0xb] = uVar13;
  param_2[10] = uVar8;
  uVar6 = param_2[0xc];
  uVar13 = param_1[0xd];
  uVar8 = param_1[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar6;
  param_2[0xd] = uVar13;
  param_2[0xc] = uVar8;
  uVar6 = param_2[0xe];
  uVar13 = param_1[0xf];
  uVar8 = param_1[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar6;
  param_2[0xf] = uVar13;
  param_2[0xe] = uVar8;
  uVar6 = param_2[0x10];
  uVar13 = param_1[0x11];
  uVar8 = param_1[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar6;
  param_2[0x11] = uVar13;
  param_2[0x10] = uVar8;
  uVar12 = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)(param_2 + 0x12) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(param_1 + 0x12) = uVar12;
  uVar12 = *(undefined4 *)((long)param_2 + 0x94);
  *(undefined4 *)((long)param_2 + 0x94) = *(undefined4 *)((long)param_1 + 0x94);
  *(undefined4 *)((long)param_1 + 0x94) = uVar12;
  uVar6 = param_2[0x14];
  uVar13 = param_1[0x15];
  uVar8 = param_1[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar6;
  param_2[0x15] = uVar13;
  param_2[0x14] = uVar8;
  uVar12 = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)(param_1 + 0x16) = uVar12;
  uVar12 = *(undefined4 *)((long)param_2 + 0xb4);
  *(undefined4 *)((long)param_2 + 0xb4) = *(undefined4 *)((long)param_1 + 0xb4);
  *(undefined4 *)((long)param_1 + 0xb4) = uVar12;
  uVar12 = *(undefined4 *)(param_2 + 0x17);
  *(undefined4 *)(param_2 + 0x17) = *(undefined4 *)(param_1 + 0x17);
  *(undefined4 *)(param_1 + 0x17) = uVar12;
  uVar6 = param_2[0x18];
  uVar13 = param_1[0x19];
  uVar8 = param_1[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar6;
  param_2[0x19] = uVar13;
  param_2[0x18] = uVar8;
  uVar6 = param_2[0x1a];
  uVar13 = param_1[0x1b];
  uVar8 = param_1[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar6;
  param_2[0x1b] = uVar13;
  param_2[0x1a] = uVar8;
  uVar6 = param_2[0x1c];
  uVar13 = param_1[0x1d];
  uVar8 = param_1[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar6;
  param_2[0x1d] = uVar13;
  param_2[0x1c] = uVar8;
  uVar6 = param_2[0x1e];
  uVar13 = param_1[0x1f];
  uVar8 = param_1[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar6;
  param_2[0x1f] = uVar13;
  param_2[0x1e] = uVar8;
  uVar6 = param_2[0x20];
  uVar13 = param_1[0x21];
  uVar8 = param_1[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar6;
  param_2[0x21] = uVar13;
  param_2[0x20] = uVar8;
  uVar12 = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)(param_1 + 0x22) = uVar12;
  uVar12 = *(undefined4 *)((long)param_2 + 0x114);
  *(undefined4 *)((long)param_2 + 0x114) = *(undefined4 *)((long)param_1 + 0x114);
  *(undefined4 *)((long)param_1 + 0x114) = uVar12;
  param_1[0x24] = param_2[0x24];
  FUN_007c4cac(param_1 + 0x25,param_2 + 0x25);
  puVar10 = (undefined8 *)param_1[0x3b];
  if (puVar10 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[0x3c];
    puVar2 = puVar10;
    if (puVar5 != puVar10) {
      do {
        puVar2 = puVar5 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar5[-2] = pvVar1;
          free(pvVar1);
        }
        puVar5 = puVar2;
      } while (puVar10 != puVar2);
      puVar2 = (undefined8 *)param_1[0x3b];
    }
    param_1[0x3c] = puVar10;
    free(puVar2);
    param_1[0x3b] = 0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
  }
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  puVar10 = (undefined8 *)param_1[0x3e];
  if (puVar10 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[0x3f];
    puVar2 = puVar10;
    if (puVar5 != puVar10) {
      do {
        puVar2 = puVar5 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar5[-2] = pvVar1;
          free(pvVar1);
        }
        puVar5 = puVar2;
      } while (puVar10 != puVar2);
      puVar2 = (undefined8 *)param_1[0x3e];
    }
    param_1[0x3f] = puVar10;
    free(puVar2);
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
    param_1[0x40] = 0;
  }
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  param_2[0x40] = 0;
  *(undefined2 *)(param_1 + 0x41) = *(undefined2 *)(param_2 + 0x41);
  FUN_007c5044(param_1 + 0x42,param_2 + 0x42);
  uVar6 = param_2[0x4e];
  uVar8 = param_2[0x4f];
  param_2[0x4f] = 0;
  param_2[0x4e] = 0;
  plVar9 = (long *)param_1[0x4f];
  param_1[0x4e] = uVar6;
  param_1[0x4f] = uVar8;
  if ((plVar9 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  FUN_007c51c4(param_1 + 0x50,param_2 + 0x50);
  FUN_007c51c4(param_1 + 0x66,param_2 + 0x66);
  uVar6 = param_2[0x7c];
  uVar8 = param_2[0x7d];
  param_2[0x7d] = 0;
  param_2[0x7c] = 0;
  plVar9 = (long *)param_1[0x7d];
  param_1[0x7c] = uVar6;
  param_1[0x7d] = uVar8;
  if ((plVar9 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  uVar6 = param_2[0x82];
  uVar15 = param_2[0x7f];
  uVar14 = param_2[0x7e];
  uVar13 = param_2[0x81];
  uVar8 = param_2[0x80];
  pvVar1 = (void *)param_1[0x8b];
  param_1[0x83] = param_2[0x83];
  param_1[0x82] = uVar6;
  param_1[0x7f] = uVar15;
  param_1[0x7e] = uVar14;
  param_1[0x81] = uVar13;
  param_1[0x80] = uVar8;
  uVar8 = param_2[0x89];
  uVar6 = param_2[0x88];
  uVar14 = param_2[0x87];
  uVar13 = param_2[0x86];
  uVar16 = param_2[0x85];
  uVar15 = param_2[0x84];
  param_1[0x8a] = param_2[0x8a];
  param_1[0x89] = uVar8;
  param_1[0x88] = uVar6;
  param_1[0x87] = uVar14;
  param_1[0x86] = uVar13;
  param_1[0x85] = uVar16;
  param_1[0x84] = uVar15;
  if (pvVar1 != (void *)0x0) {
    param_1[0x8c] = pvVar1;
    free(pvVar1);
    param_1[0x8b] = 0;
    param_1[0x8c] = 0;
    param_1[0x8d] = 0;
  }
  param_1[0x8b] = param_2[0x8b];
  param_1[0x8c] = param_2[0x8c];
  param_1[0x8d] = param_2[0x8d];
  param_2[0x8b] = 0;
  param_2[0x8c] = 0;
  param_2[0x8d] = 0;
  uVar6 = param_2[0x90];
  uVar13 = param_2[0x8f];
  uVar8 = param_2[0x8e];
  pvVar1 = (void *)param_1[0xaa];
  param_1[0x91] = param_2[0x91];
  param_1[0x90] = uVar6;
  param_1[0x8f] = uVar13;
  param_1[0x8e] = uVar8;
  uVar6 = param_2[0x98];
  uVar13 = param_2[0x97];
  uVar8 = param_2[0x96];
  uVar15 = param_2[0x95];
  uVar14 = param_2[0x94];
  uVar17 = param_2[0x93];
  uVar16 = param_2[0x92];
  param_1[0x99] = param_2[0x99];
  param_1[0x98] = uVar6;
  param_1[0x97] = uVar13;
  param_1[0x96] = uVar8;
  param_1[0x95] = uVar15;
  param_1[0x94] = uVar14;
  param_1[0x93] = uVar17;
  param_1[0x92] = uVar16;
  uVar6 = param_2[0xa0];
  uVar13 = param_2[0x9f];
  uVar8 = param_2[0x9e];
  uVar15 = param_2[0x9d];
  uVar14 = param_2[0x9c];
  uVar17 = param_2[0x9b];
  uVar16 = param_2[0x9a];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa0] = uVar6;
  param_1[0x9f] = uVar13;
  param_1[0x9e] = uVar8;
  param_1[0x9d] = uVar15;
  param_1[0x9c] = uVar14;
  param_1[0x9b] = uVar17;
  param_1[0x9a] = uVar16;
  uVar6 = param_2[0xa8];
  uVar13 = param_2[0xa7];
  uVar8 = param_2[0xa6];
  uVar15 = param_2[0xa5];
  uVar14 = param_2[0xa4];
  uVar17 = param_2[0xa3];
  uVar16 = param_2[0xa2];
  param_1[0xa9] = param_2[0xa9];
  param_1[0xa8] = uVar6;
  param_1[0xa7] = uVar13;
  param_1[0xa6] = uVar8;
  param_1[0xa5] = uVar15;
  param_1[0xa4] = uVar14;
  param_1[0xa3] = uVar17;
  param_1[0xa2] = uVar16;
  if (pvVar1 != (void *)0x0) {
    param_1[0xab] = pvVar1;
    free(pvVar1);
    param_1[0xaa] = 0;
    param_1[0xab] = 0;
    param_1[0xac] = 0;
  }
  param_1[0xaa] = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xac] = param_2[0xac];
  param_2[0xaa] = 0;
  param_2[0xab] = 0;
  param_2[0xac] = 0;
  pvVar1 = (void *)param_1[0xad];
  if (pvVar1 != (void *)0x0) {
    param_1[0xae] = pvVar1;
    free(pvVar1);
    param_1[0xad] = 0;
    param_1[0xae] = 0;
    param_1[0xaf] = 0;
  }
  param_1[0xad] = param_2[0xad];
  param_1[0xae] = param_2[0xae];
  param_1[0xaf] = param_2[0xaf];
  param_2[0xad] = 0;
  param_2[0xae] = 0;
  param_2[0xaf] = 0;
  uVar13 = param_1[0xb3];
  uVar8 = param_1[0xb2];
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_2 + 0xb0);
  uVar6 = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb2] = uVar6;
  param_2[0xb3] = uVar13;
  param_2[0xb2] = uVar8;
  uVar12 = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xb4) = uVar12;
  uVar12 = *(undefined4 *)((long)param_2 + 0x5a4);
  *(undefined4 *)((long)param_2 + 0x5a4) = *(undefined4 *)((long)param_1 + 0x5a4);
  *(undefined4 *)((long)param_1 + 0x5a4) = uVar12;
  uVar12 = *(undefined4 *)(param_2 + 0xb5);
  *(undefined4 *)(param_2 + 0xb5) = *(undefined4 *)(param_1 + 0xb5);
  *(undefined4 *)(param_1 + 0xb5) = uVar12;
  uVar6 = param_2[0xb6];
  uVar13 = param_1[0xb7];
  uVar8 = param_1[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb6] = uVar6;
  param_2[0xb7] = uVar13;
  param_2[0xb6] = uVar8;
  uVar12 = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xb8) = uVar12;
  uVar12 = *(undefined4 *)((long)param_2 + 0x5c4);
  *(undefined4 *)((long)param_2 + 0x5c4) = *(undefined4 *)((long)param_1 + 0x5c4);
  *(undefined4 *)((long)param_1 + 0x5c4) = uVar12;
  uVar12 = *(undefined4 *)(param_2 + 0xb9);
  *(undefined4 *)(param_2 + 0xb9) = *(undefined4 *)(param_1 + 0xb9);
  *(undefined4 *)(param_1 + 0xb9) = uVar12;
  uVar6 = param_2[0xba];
  pvVar1 = (void *)param_1[0xbc];
  param_1[0xbb] = param_2[0xbb];
  param_1[0xba] = uVar6;
  if (pvVar1 != (void *)0x0) {
    pvVar4 = pvVar1;
    pvVar7 = (void *)param_1[0xbd];
    if ((void *)param_1[0xbd] != pvVar1) {
      do {
        pvVar4 = *(void **)((long)pvVar7 + -0x18);
        pvVar11 = (void *)((long)pvVar7 + -0x28);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x10) = pvVar4;
          free(pvVar4);
        }
        pvVar7 = pvVar11;
      } while (pvVar1 != pvVar11);
      pvVar4 = (void *)param_1[0xbc];
    }
    param_1[0xbd] = pvVar1;
    free(pvVar4);
    param_1[0xbc] = 0;
    param_1[0xbd] = 0;
    param_1[0xbe] = 0;
  }
  param_1[0xbc] = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  param_1[0xbe] = param_2[0xbe];
  param_2[0xbc] = 0;
  param_2[0xbd] = 0;
  param_2[0xbe] = 0;
  pvVar1 = (void *)param_1[0xbf];
  if (pvVar1 != (void *)0x0) {
    pvVar4 = pvVar1;
    pvVar7 = (void *)param_1[0xc0];
    if ((void *)param_1[0xc0] != pvVar1) {
      do {
        pvVar4 = *(void **)((long)pvVar7 + -0x18);
        pvVar11 = (void *)((long)pvVar7 + -0x28);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x10) = pvVar4;
          free(pvVar4);
        }
        pvVar7 = pvVar11;
      } while (pvVar1 != pvVar11);
      pvVar4 = (void *)param_1[0xbf];
    }
    param_1[0xc0] = pvVar1;
    free(pvVar4);
    param_1[0xbf] = 0;
    param_1[0xc0] = 0;
    param_1[0xc1] = 0;
  }
  param_1[0xbf] = param_2[0xbf];
  param_1[0xc0] = param_2[0xc0];
  param_1[0xc1] = param_2[0xc1];
  param_2[0xbf] = 0;
  param_2[0xc0] = 0;
  param_2[0xc1] = 0;
  pvVar1 = (void *)param_1[0xc2];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc3] = pvVar1;
    free(pvVar1);
    param_1[0xc2] = 0;
    param_1[0xc3] = 0;
    param_1[0xc4] = 0;
  }
  param_1[0xc2] = param_2[0xc2];
  param_1[0xc3] = param_2[0xc3];
  param_1[0xc4] = param_2[0xc4];
  param_2[0xc2] = 0;
  param_2[0xc3] = 0;
  param_2[0xc4] = 0;
  pvVar1 = (void *)param_1[0xc5];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc6] = pvVar1;
    free(pvVar1);
    param_1[0xc5] = 0;
    param_1[0xc6] = 0;
    param_1[199] = 0;
  }
  param_1[0xc5] = param_2[0xc5];
  param_1[0xc6] = param_2[0xc6];
  param_1[199] = param_2[199];
  param_2[0xc5] = 0;
  param_2[0xc6] = 0;
  param_2[199] = 0;
  pvVar1 = (void *)param_1[200];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc9] = pvVar1;
    free(pvVar1);
    param_1[200] = 0;
    param_1[0xc9] = 0;
    param_1[0xca] = 0;
  }
  param_1[200] = param_2[200];
  param_1[0xc9] = param_2[0xc9];
  param_1[0xca] = param_2[0xca];
  param_2[200] = 0;
  param_2[0xc9] = 0;
  param_2[0xca] = 0;
  pvVar1 = (void *)param_1[0xcb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xcc] = pvVar1;
    free(pvVar1);
    param_1[0xcb] = 0;
    param_1[0xcc] = 0;
    param_1[0xcd] = 0;
  }
  param_1[0xcb] = param_2[0xcb];
  param_1[0xcc] = param_2[0xcc];
  param_1[0xcd] = param_2[0xcd];
  param_2[0xcb] = 0;
  param_2[0xcc] = 0;
  param_2[0xcd] = 0;
  pvVar1 = (void *)param_1[0xcf];
  *(undefined4 *)(param_1 + 0xce) = *(undefined4 *)(param_2 + 0xce);
  if (pvVar1 != (void *)0x0) {
    param_1[0xd0] = pvVar1;
    free(pvVar1);
    param_1[0xcf] = 0;
    param_1[0xd0] = 0;
    param_1[0xd1] = 0;
  }
  param_1[0xcf] = param_2[0xcf];
  param_1[0xd0] = param_2[0xd0];
  param_1[0xd1] = param_2[0xd1];
  param_2[0xcf] = 0;
  param_2[0xd0] = 0;
  param_2[0xd1] = 0;
  pvVar1 = (void *)param_1[0xd2];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd3] = pvVar1;
    free(pvVar1);
    param_1[0xd2] = 0;
    param_1[0xd3] = 0;
    param_1[0xd4] = 0;
  }
  param_1[0xd2] = param_2[0xd2];
  param_1[0xd3] = param_2[0xd3];
  param_1[0xd4] = param_2[0xd4];
  param_2[0xd2] = 0;
  param_2[0xd3] = 0;
  param_2[0xd4] = 0;
  pvVar1 = (void *)param_1[0xd5];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd6] = pvVar1;
    free(pvVar1);
    param_1[0xd5] = 0;
    param_1[0xd6] = 0;
    param_1[0xd7] = 0;
  }
  param_1[0xd5] = param_2[0xd5];
  param_1[0xd6] = param_2[0xd6];
  param_1[0xd7] = param_2[0xd7];
  param_2[0xd5] = 0;
  param_2[0xd6] = 0;
  param_2[0xd7] = 0;
  pvVar1 = (void *)param_1[0xd8];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd9] = pvVar1;
    free(pvVar1);
    param_1[0xd8] = 0;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
  }
  param_1[0xd8] = param_2[0xd8];
  param_1[0xd9] = param_2[0xd9];
  param_1[0xda] = param_2[0xda];
  param_2[0xd8] = 0;
  param_2[0xd9] = 0;
  param_2[0xda] = 0;
  pvVar1 = (void *)param_1[0xdb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xdc] = pvVar1;
    free(pvVar1);
    param_1[0xdb] = 0;
    param_1[0xdc] = 0;
    param_1[0xdd] = 0;
  }
  param_1[0xdb] = param_2[0xdb];
  param_1[0xdc] = param_2[0xdc];
  param_1[0xdd] = param_2[0xdd];
  param_2[0xdb] = 0;
  param_2[0xdc] = 0;
  param_2[0xdd] = 0;
  pvVar1 = (void *)param_1[0xde];
  if (pvVar1 != (void *)0x0) {
    param_1[0xdf] = pvVar1;
    free(pvVar1);
    param_1[0xde] = 0;
    param_1[0xdf] = 0;
    param_1[0xe0] = 0;
  }
  param_1[0xde] = param_2[0xde];
  param_1[0xdf] = param_2[0xdf];
  param_1[0xe0] = param_2[0xe0];
  param_2[0xde] = 0;
  param_2[0xdf] = 0;
  param_2[0xe0] = 0;
  return param_1;
}


// ==== 007c24ec  FUN_007c24ec  size=592

void FUN_007c24ec(long param_1)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  byte local_80;
  char local_7f [8];
  undefined7 uStack_77;
  char cStack_70;
  undefined2 uStack_6f;
  undefined5 uStack_6d;
  byte local_68;
  char local_67 [8];
  char acStack_5f [6];
  char cStack_59;
  char cStack_58;
  char acStack_57 [6];
  undefined1 uStack_51;
  byte bStack_50;
  char local_4f [8];
  undefined7 uStack_47;
  char cStack_40;
  undefined1 uStack_3f;
  undefined6 uStack_3e;
  undefined1 auStack_38 [8];
  byte *local_28;
  
  lVar4 = param_1 + 0x870;
  FUN_007c6598(lVar4);
  local_80 = 0x22;
  uStack_77 = (undefined7)s_pose_pred_latency_00370742._8_8_;
  cStack_70 = SUB81(s_pose_pred_latency_00370742._8_8_,7);
  local_7f[0] = s_pose_pred_latency_00370742[0];
  local_7f[1] = s_pose_pred_latency_00370742[1];
  local_7f[2] = s_pose_pred_latency_00370742[2];
  local_7f[3] = s_pose_pred_latency_00370742[3];
  local_7f[4] = s_pose_pred_latency_00370742[4];
  local_7f[5] = s_pose_pred_latency_00370742[5];
  local_7f[6] = s_pose_pred_latency_00370742[6];
  local_7f[7] = s_pose_pred_latency_00370742[7];
  uStack_6f = 0x79;
  acStack_5f[0] = s_pose_skel_pred_latency_0037072b[8];
  acStack_5f[1] = s_pose_skel_pred_latency_0037072b[9];
  acStack_5f[2] = s_pose_skel_pred_latency_0037072b[10];
  acStack_5f[3] = s_pose_skel_pred_latency_0037072b[0xb];
  acStack_5f[4] = s_pose_skel_pred_latency_0037072b[0xc];
  acStack_5f[5] = s_pose_skel_pred_latency_0037072b[0xd];
  local_67[0] = s_pose_skel_pred_latency_0037072b[0];
  local_67[1] = s_pose_skel_pred_latency_0037072b[1];
  local_67[2] = s_pose_skel_pred_latency_0037072b[2];
  local_67[3] = s_pose_skel_pred_latency_0037072b[3];
  local_67[4] = s_pose_skel_pred_latency_0037072b[4];
  local_67[5] = s_pose_skel_pred_latency_0037072b[5];
  local_67[6] = s_pose_skel_pred_latency_0037072b[6];
  local_67[7] = s_pose_skel_pred_latency_0037072b[7];
  local_68 = 0x2c;
  uStack_51 = 0;
  bStack_50 = 0x20;
  cStack_59 = (char)s_pose_skel_pred_latency_0037072b._14_2_;
  cStack_58 = SUB21(s_pose_skel_pred_latency_0037072b._14_2_,1);
  acStack_57[0] = s_pose_skel_pred_latency_0037072b[0x10];
  acStack_57[1] = s_pose_skel_pred_latency_0037072b[0x11];
  acStack_57[2] = s_pose_skel_pred_latency_0037072b[0x12];
  acStack_57[3] = s_pose_skel_pred_latency_0037072b[0x13];
  acStack_57[4] = s_pose_skel_pred_latency_0037072b[0x14];
  acStack_57[5] = s_pose_skel_pred_latency_0037072b[0x15];
  uStack_47 = (undefined7)s_resample_latency_0037071a._8_8_;
  cStack_40 = SUB81(s_resample_latency_0037071a._8_8_,7);
  local_4f[0] = s_resample_latency_0037071a[0];
  local_4f[1] = s_resample_latency_0037071a[1];
  local_4f[2] = s_resample_latency_0037071a[2];
  local_4f[3] = s_resample_latency_0037071a[3];
  local_4f[4] = s_resample_latency_0037071a[4];
  local_4f[5] = s_resample_latency_0037071a[5];
  local_4f[6] = s_resample_latency_0037071a[6];
  local_4f[7] = s_resample_latency_0037071a[7];
  uStack_3f = 0;
                    /* try { // try from 007c2574 to 007c259b has its CatchHandler @ 007c2740 */
  uVar5 = FUN_0084e004(*(undefined8 *)(param_1 + 0x18),(ulong)&local_80 | 1);
  local_28 = &local_80;
  lVar3 = FUN_007c6654(lVar4,&local_80,&DAT_004267bd,&local_28,auStack_38);
  uVar2 = *(uint *)(lVar3 + 0x428);
  if (uVar2 == 0xffffffff) {
LAB_007c25d4:
    *(undefined8 *)(lVar3 + 0x28) = uVar5;
    *(undefined4 *)(lVar3 + 0x428) = 2;
  }
  else {
    if (uVar2 != 2) {
                    /* try { // try from 007c25cc to 007c25d3 has its CatchHandler @ 007c273c */
      (*(code *)(&PTR_FUN_0192f050)[uVar2])(&local_28);
      goto LAB_007c25d4;
    }
    *(undefined8 *)(lVar3 + 0x28) = uVar5;
  }
  pcVar1 = local_67;
  if ((local_68 & 1) != 0) {
    pcVar1 = (char *)CONCAT17(uStack_51,CONCAT61(acStack_57,cStack_58));
  }
                    /* try { // try from 007c25fc to 007c2623 has its CatchHandler @ 007c2740 */
  uVar5 = FUN_0084e004(*(undefined8 *)(param_1 + 0x18),pcVar1);
  local_28 = &local_68;
  lVar3 = FUN_007c6654(lVar4,local_28,&DAT_004267bd,&local_28,auStack_38);
  uVar2 = *(uint *)(lVar3 + 0x428);
  if (uVar2 == 0xffffffff) {
LAB_007c265c:
    *(undefined8 *)(lVar3 + 0x28) = uVar5;
    *(undefined4 *)(lVar3 + 0x428) = 2;
  }
  else {
    if (uVar2 != 2) {
                    /* try { // try from 007c2654 to 007c265b has its CatchHandler @ 007c273c */
      (*(code *)(&PTR_FUN_0192f050)[uVar2])(&local_28);
      goto LAB_007c265c;
    }
    *(undefined8 *)(lVar3 + 0x28) = uVar5;
  }
  pcVar1 = local_4f;
  if ((bStack_50 & 1) != 0) {
    pcVar1 = (char *)CONCAT62(uStack_3e,CONCAT11(uStack_3f,cStack_40));
  }
                    /* try { // try from 007c2684 to 007c26ab has its CatchHandler @ 007c2740 */
  uVar5 = FUN_0084e004(*(undefined8 *)(param_1 + 0x18),pcVar1);
  local_28 = &bStack_50;
  lVar4 = FUN_007c6654(lVar4,local_28,&DAT_004267bd,&local_28,auStack_38);
  uVar2 = *(uint *)(lVar4 + 0x428);
  if (uVar2 != 0xffffffff) {
    if (uVar2 == 2) {
      *(undefined8 *)(lVar4 + 0x28) = uVar5;
      goto joined_r0x007c26fc;
    }
                    /* try { // try from 007c26e4 to 007c26eb has its CatchHandler @ 007c273c */
    (*(code *)(&PTR_FUN_0192f050)[uVar2])(&local_28);
  }
  *(undefined8 *)(lVar4 + 0x28) = uVar5;
  *(undefined4 *)(lVar4 + 0x428) = 2;
joined_r0x007c26fc:
  if ((bStack_50 & 1) != 0) {
    free((void *)CONCAT62(uStack_3e,CONCAT11(uStack_3f,cStack_40)));
  }
  if ((local_68 & 1) != 0) {
    free((void *)CONCAT17(uStack_51,CONCAT61(acStack_57,cStack_58)));
  }
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70)));
  }
  return;
}


// ==== 007c2794  FUN_007c2794  size=1084

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c2794(long param_1)

{
  ulong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  void *__ptr;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  void *pvVar9;
  char *pcVar10;
  byte local_90;
  undefined6 uStack_8f;
  char cStack_89;
  undefined4 local_88;
  char local_84;
  undefined2 uStack_83;
  undefined1 local_81;
  void *local_80;
  undefined4 local_78;
  void *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined1 auStack_38 [8];
  undefined1 *local_28;
  
  uVar3 = s_invalid_pose_count_00374e35._8_8_;
  uVar7 = s_invalid_pose_count_00374e35._0_8_;
  pcVar10 = (char *)((ulong)&local_70 | 1);
  lVar8 = param_1 + 0x898;
  if (*(char *)(param_1 + 2000) == '\0') {
    local_70 = (void *)CONCAT71(local_70._1_7_,0x24);
    pcVar10[0x10] = 'n';
    pcVar10[0x11] = 't';
    *(undefined8 *)(pcVar10 + 8) = uVar3;
    *(undefined8 *)pcVar10 = uVar7;
    local_60._0_4_ = (uint)(uint3)local_60;
    local_90 = (byte)&local_70;
    uStack_8f = (undefined6)((ulong)&local_70 >> 8);
    cStack_89 = (char)((ulong)&local_70 >> 0x38);
                    /* try { // try from 007c27e4 to 007c27ff has its CatchHandler @ 007c2cc0 */
    lVar6 = FUN_006dfdc8(lVar8,&local_70,&DAT_004267bd,&local_90,local_48);
    if (*(int *)(lVar6 + 0x428) != 8) goto LAB_007c2bc8;
    if (((ulong)local_70 & 1) != 0) {
      free(local_60);
    }
    *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
    if (*(char *)(param_1 + 0x7d2) != '\0') {
      local_60 = (char *)FUN_0068b3fc(0x20);
      uStack_68 = _UNK_00413798;
      local_70 = _DAT_00413790;
      uVar5 = s_invalid_pose_emm_inpaint_count_00374bff._22_8_;
      uVar4 = s_invalid_pose_emm_inpaint_count_00374bff._0_8_;
      uVar3 = CONCAT62(s_invalid_pose_emm_inpaint_count_00374bff._16_6_,
                       s_invalid_pose_emm_inpaint_count_00374bff._14_2_);
      uVar7 = CONCAT26(s_invalid_pose_emm_inpaint_count_00374bff._14_2_,
                       s_invalid_pose_emm_inpaint_count_00374bff._8_6_);
      local_60[0x1e] = '\0';
      *(undefined8 *)(local_60 + 0x16) = uVar5;
      *(undefined8 *)(local_60 + 0xe) = uVar3;
      *(undefined8 *)(local_60 + 8) = uVar7;
      *(undefined8 *)local_60 = uVar4;
      local_90 = (byte)&local_70;
      uStack_8f = (undefined6)((ulong)&local_70 >> 8);
      cStack_89 = (char)((ulong)&local_70 >> 0x38);
                    /* try { // try from 007c2870 to 007c288b has its CatchHandler @ 007c2cb8 */
      lVar6 = FUN_006dfdc8(lVar8,&local_70,&DAT_004267bd,&local_90,local_48);
      if (*(int *)(lVar6 + 0x428) != 8) goto LAB_007c2bcc;
      if (((ulong)local_70 & 1) != 0) {
        free(local_60);
      }
      *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
    }
  }
  uVar3 = s_invalid_pose_count_00374e35._8_8_;
  uVar7 = s_invalid_pose_count_00374e35._0_8_;
  if (*(char *)(param_1 + 0x7d1) == '\0') {
    local_70 = (void *)CONCAT71(local_70._1_7_,0x24);
    pcVar10[0x10] = 'n';
    pcVar10[0x11] = 't';
    *(undefined8 *)(pcVar10 + 8) = uVar3;
    *(undefined8 *)pcVar10 = uVar7;
    local_60._0_4_ = (uint)(uint3)local_60;
    local_90 = (byte)&local_70;
    uStack_8f = (undefined6)((ulong)&local_70 >> 8);
    cStack_89 = (char)((ulong)&local_70 >> 0x38);
                    /* try { // try from 007c28ec to 007c2907 has its CatchHandler @ 007c2cc0 */
    lVar6 = FUN_006dfdc8(lVar8,&local_70,&DAT_004267bd,&local_90,local_48);
    if (*(int *)(lVar6 + 0x428) != 8) {
LAB_007c2bc8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007c2bc8 to 007c2bcb has its CatchHandler @ 007c2cbc */
      FUN_006db908();
    }
    if (((ulong)local_70 & 1) != 0) {
      free(local_60);
    }
    *(int *)(lVar6 + 0x2c) = *(int *)(lVar6 + 0x2c) + 1;
    if (*(char *)(param_1 + 0x7d3) != '\0') {
      local_60 = (char *)FUN_0068b3fc(0x20);
      uStack_68 = _UNK_00413798;
      local_70 = _DAT_00413790;
      uVar5 = s_invalid_pose_emm_inpaint_count_00374bff._22_8_;
      uVar4 = s_invalid_pose_emm_inpaint_count_00374bff._0_8_;
      uVar3 = CONCAT62(s_invalid_pose_emm_inpaint_count_00374bff._16_6_,
                       s_invalid_pose_emm_inpaint_count_00374bff._14_2_);
      uVar7 = CONCAT26(s_invalid_pose_emm_inpaint_count_00374bff._14_2_,
                       s_invalid_pose_emm_inpaint_count_00374bff._8_6_);
      local_60[0x1e] = '\0';
      *(undefined8 *)(local_60 + 0x16) = uVar5;
      *(undefined8 *)(local_60 + 0xe) = uVar3;
      *(undefined8 *)(local_60 + 8) = uVar7;
      *(undefined8 *)local_60 = uVar4;
      local_90 = (byte)&local_70;
      uStack_8f = (undefined6)((ulong)&local_70 >> 8);
      cStack_89 = (char)((ulong)&local_70 >> 0x38);
                    /* try { // try from 007c2978 to 007c2993 has its CatchHandler @ 007c2cb8 */
      lVar6 = FUN_006dfdc8(lVar8,&local_70,&DAT_004267bd,&local_90,local_48);
      if (*(int *)(lVar6 + 0x428) != 8) {
LAB_007c2bcc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007c2bcc to 007c2bcf has its CatchHandler @ 007c2cb4 */
        FUN_006db908();
      }
      if (((ulong)local_70 & 1) != 0) {
        free(local_60);
      }
      *(int *)(lVar6 + 0x2c) = *(int *)(lVar6 + 0x2c) + 1;
    }
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    return;
  }
  local_90 = 0x16;
  local_84 = 0;
  local_78 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  uStack_58 = 0;
  local_60 = (char *)0x0;
  uStack_8f = (undefined6)s_frame_index_00370d8e._0_8_;
  cStack_89 = SUB81(s_frame_index_00370d8e._0_8_,6);
  local_88 = CONCAT31(0x786564,SUB81(s_frame_index_00370d8e._0_8_,7));
  local_50 = 0x3f800000;
                    /* try { // try from 007c2a04 to 007c2a13 has its CatchHandler @ 007c2c58 */
  FUN_006e3414(&local_70,&local_90,&local_90);
  pcVar10 = local_60;
  local_40 = 0;
  local_48[0] = 1;
                    /* try { // try from 007c2a24 to 007c2a2b has its CatchHandler @ 007c2c24 */
  uVar7 = FUN_0068b3fc(0x18);
                    /* try { // try from 007c2a30 to 007c2a43 has its CatchHandler @ 007c2c10 */
  FUN_007c6a24(uVar7,pcVar10,0,&local_28,0);
  local_40 = uVar7;
  __ptr = local_70;
  pcVar10 = local_60;
  while (pcVar10 != (char *)0x0) {
    pvVar9 = *(void **)pcVar10;
    local_70 = __ptr;
    if ((*(byte *)((long)pcVar10 + 0x10) & 1) != 0) {
      free(*(void **)((long)pcVar10 + 0x20));
    }
    free(pcVar10);
    __ptr = local_70;
    pcVar10 = (char *)pvVar9;
  }
  local_70 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
                    /* try { // try from 007c2a78 to 007c2a93 has its CatchHandler @ 007c2bfc */
  FUN_007c2ce4(&local_70,local_48,0xffffffff,0x20,0,0);
  local_81 = 0;
  local_90 = 0x1c;
  uStack_8f._0_1_ = s_pipeline_state_0039f206[0];
  uStack_8f._1_1_ = s_pipeline_state_0039f206[1];
  uStack_8f._2_1_ = s_pipeline_state_0039f206[2];
  uStack_8f._3_1_ = s_pipeline_state_0039f206[3];
  uStack_8f._4_1_ = s_pipeline_state_0039f206[4];
  uStack_8f._5_1_ = s_pipeline_state_0039f206[5];
  cStack_89 = (char)s_pipeline_state_0039f206._6_2_;
  local_88 = (undefined4)
             (CONCAT62(s_pipeline_state_0039f206._8_6_,s_pipeline_state_0039f206._6_2_) >> 8);
  local_84 = SUB61(s_pipeline_state_0039f206._8_6_,3);
  uStack_83 = SUB62(s_pipeline_state_0039f206._8_6_,4);
                    /* try { // try from 007c2ac0 to 007c2adb has its CatchHandler @ 007c2bd4 */
  local_28 = &local_90;
  lVar8 = FUN_006dfdc8(lVar8,&local_90,&DAT_004267bd,&local_28,auStack_38);
  uVar2 = *(uint *)(lVar8 + 0x428);
  puVar1 = (ulong *)(lVar8 + 0x28);
  if (uVar2 != 0xffffffff) {
    if (uVar2 == 4) {
      if ((*(byte *)puVar1 & 1) != 0) {
        free(*(void **)(lVar8 + 0x38));
      }
      *(char **)(lVar8 + 0x38) = local_60;
      *(undefined8 *)(lVar8 + 0x30) = uStack_68;
      *puVar1 = (ulong)local_70;
      local_70 = (void *)((ulong)local_70 & 0xffffffffffff0000);
      goto joined_r0x007c2b8c;
    }
                    /* try { // try from 007c2b5c to 007c2b67 has its CatchHandler @ 007c2bd0 */
    (*(code *)(&PTR_FUN_0192f050)[uVar2])(&local_28,puVar1);
  }
  *(char **)(lVar8 + 0x38) = local_60;
  *(undefined8 *)(lVar8 + 0x30) = uStack_68;
  *puVar1 = (ulong)local_70;
  uStack_68 = 0;
  local_60 = (char *)0x0;
  local_70 = (void *)0x0;
  *(undefined4 *)(lVar8 + 0x428) = 4;
joined_r0x007c2b8c:
  if (((local_90 & 1) != 0) && (free(local_80), ((ulong)local_70 & 1) != 0)) {
    free(local_60);
  }
  FUN_007c6b54(&local_40,local_48[0]);
  return;
}


// ==== 007c2ce4  FUN_007c2ce4  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c2ce4(undefined8 *param_1,undefined8 param_2,int param_3,byte param_4,uint param_5,
                 undefined4 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  long *local_2e8;
  long *local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  lconv *local_298;
  undefined1 local_290;
  undefined1 local_28f;
  undefined8 local_28e;
  undefined8 uStack_286;
  undefined8 local_27e;
  undefined8 uStack_276;
  undefined8 local_26e;
  undefined8 uStack_266;
  undefined8 local_25e;
  undefined8 uStack_256;
  undefined8 local_24e;
  undefined8 uStack_246;
  undefined8 local_23e;
  undefined8 uStack_236;
  undefined8 local_22e;
  undefined8 uStack_226;
  undefined8 local_21e;
  undefined8 uStack_216;
  undefined8 local_20e;
  undefined8 uStack_206;
  undefined8 local_1fe;
  undefined8 uStack_1f6;
  undefined8 local_1ee;
  undefined8 uStack_1e6;
  undefined8 local_1de;
  undefined8 uStack_1d6;
  undefined8 uStack_1ce;
  undefined8 uStack_1c6;
  undefined8 local_1be;
  undefined8 uStack_1b6;
  undefined8 uStack_1ae;
  undefined8 uStack_1a6;
  undefined8 local_19e;
  undefined8 uStack_196;
  undefined8 uStack_18e;
  undefined8 uStack_186;
  undefined8 local_17e;
  undefined8 uStack_176;
  undefined8 uStack_16e;
  undefined8 uStack_166;
  undefined8 local_15e;
  undefined8 uStack_156;
  undefined8 uStack_14e;
  undefined8 uStack_146;
  undefined8 local_13e;
  undefined8 uStack_136;
  undefined8 uStack_12e;
  undefined8 uStack_126;
  undefined8 local_11e;
  undefined8 uStack_116;
  undefined8 uStack_10e;
  undefined8 uStack_106;
  undefined8 local_fe;
  undefined8 uStack_f6;
  undefined8 uStack_ee;
  undefined8 uStack_e6;
  undefined8 local_de;
  undefined8 uStack_d6;
  undefined8 uStack_ce;
  undefined8 uStack_c6;
  undefined8 local_be;
  undefined8 uStack_b6;
  undefined8 uStack_ae;
  undefined8 uStack_a6;
  undefined8 local_9e;
  undefined8 uStack_96;
  byte local_8e;
  ulong local_88;
  undefined8 uStack_80;
  long *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 007c2d2c to 007c2d33 has its CatchHandler @ 007c2fa0 */
  plVar4 = (long *)FUN_0068b3fc(0x28);
  plVar4[2] = 0;
  puVar3 = PTR_DAT_01997f38;
  puVar2 = PTR_DAT_01997f30;
  plVar7 = plVar4 + 1;
  *plVar7 = 0;
  *plVar4 = (long)(puVar2 + 0x10);
  plVar4[3] = (long)(puVar3 + 0x10);
  plVar4[4] = (long)param_1;
  FUN_0192a820(1,plVar7);
  uStack_2d0 = 0;
  local_2d8 = 0;
  uStack_2c0 = 0;
  local_2c8 = 0;
  uStack_2b0 = 0;
  local_2b8 = 0;
  uStack_2a0 = 0;
  local_2a8 = 0;
  local_2e8 = plVar4 + 3;
  local_2e0 = plVar4;
                    /* try { // try from 007c2d90 to 007c2e2b has its CatchHandler @ 007c2fa8 */
  local_298 = localeconv();
  pbVar5 = (byte *)local_298->thousands_sep;
  if (pbVar5 != (byte *)0x0) {
    pbVar5 = (byte *)(ulong)*pbVar5;
  }
  local_290 = SUB81(pbVar5,0);
  pbVar5 = (byte *)local_298->decimal_point;
  if (pbVar5 != (byte *)0x0) {
    pbVar5 = (byte *)(ulong)*pbVar5;
  }
  local_28f = SUB81(pbVar5,0);
  uStack_286 = 0;
  local_28e = 0;
  uStack_276 = 0;
  local_27e = 0;
  uStack_266 = 0;
  local_26e = 0;
  uStack_256 = 0;
  local_25e = 0;
  uStack_246 = 0;
  local_24e = 0;
  uStack_236 = 0;
  local_23e = 0;
  uStack_226 = 0;
  local_22e = 0;
  uStack_216 = 0;
  local_21e = 0;
  uStack_206 = 0;
  local_20e = 0;
  uStack_1f6 = 0;
  local_1fe = 0;
  uStack_1e6 = 0;
  local_1ee = 0;
  uStack_1d6 = 0;
  local_1de = 0;
  uStack_1c6 = 0;
  uStack_1ce = 0;
  uStack_1b6 = 0;
  local_1be = 0;
  uStack_1a6 = 0;
  uStack_1ae = 0;
  uStack_196 = 0;
  local_19e = 0;
  uStack_186 = 0;
  uStack_18e = 0;
  uStack_176 = 0;
  local_17e = 0;
  uStack_166 = 0;
  uStack_16e = 0;
  uStack_156 = 0;
  local_15e = 0;
  uStack_146 = 0;
  uStack_14e = 0;
  uStack_136 = 0;
  local_13e = 0;
  uStack_126 = 0;
  uStack_12e = 0;
  uStack_116 = 0;
  local_11e = 0;
  uStack_106 = 0;
  uStack_10e = 0;
  uStack_f6 = 0;
  local_fe = 0;
  uStack_e6 = 0;
  uStack_ee = 0;
  uStack_d6 = 0;
  local_de = 0;
  uStack_c6 = 0;
  uStack_ce = 0;
  uStack_b6 = 0;
  local_be = 0;
  uStack_a6 = 0;
  uStack_ae = 0;
  uStack_96 = 0;
  local_9e = 0;
  local_8e = param_4;
  local_78 = (long *)FUN_0068b3fc(0x210);
  uStack_80 = _UNK_00414528;
  local_88 = _DAT_00414520;
  lVar6 = (ulong)param_4 * 0x101010101010101;
  local_78[0x3d] = lVar6;
  local_78[0x3c] = lVar6;
  local_78[0x3f] = lVar6;
  local_78[0x3e] = lVar6;
  local_78[0x39] = lVar6;
  local_78[0x38] = lVar6;
  local_78[0x3b] = lVar6;
  local_78[0x3a] = lVar6;
  local_78[0x35] = lVar6;
  local_78[0x34] = lVar6;
  local_78[0x37] = lVar6;
  local_78[0x36] = lVar6;
  local_78[0x31] = lVar6;
  local_78[0x30] = lVar6;
  local_78[0x33] = lVar6;
  local_78[0x32] = lVar6;
  local_78[0x2d] = lVar6;
  local_78[0x2c] = lVar6;
  local_78[0x2f] = lVar6;
  local_78[0x2e] = lVar6;
  local_78[0x29] = lVar6;
  local_78[0x28] = lVar6;
  local_78[0x2b] = lVar6;
  local_78[0x2a] = lVar6;
  local_78[0x25] = lVar6;
  local_78[0x24] = lVar6;
  local_78[0x27] = lVar6;
  local_78[0x26] = lVar6;
  local_78[0x21] = lVar6;
  local_78[0x20] = lVar6;
  local_78[0x23] = lVar6;
  local_78[0x22] = lVar6;
  local_78[0x1d] = lVar6;
  local_78[0x1c] = lVar6;
  local_78[0x1f] = lVar6;
  local_78[0x1e] = lVar6;
  local_78[0x19] = lVar6;
  local_78[0x18] = lVar6;
  local_78[0x1b] = lVar6;
  local_78[0x1a] = lVar6;
  local_78[0x15] = lVar6;
  local_78[0x14] = lVar6;
  local_78[0x17] = lVar6;
  local_78[0x16] = lVar6;
  local_78[0x11] = lVar6;
  local_78[0x10] = lVar6;
  local_78[0x13] = lVar6;
  local_78[0x12] = lVar6;
  local_78[0xd] = lVar6;
  local_78[0xc] = lVar6;
  local_78[0xf] = lVar6;
  local_78[0xe] = lVar6;
  local_78[9] = lVar6;
  local_78[8] = lVar6;
  local_78[0xb] = lVar6;
  local_78[10] = lVar6;
  local_78[5] = lVar6;
  local_78[4] = lVar6;
  local_78[7] = lVar6;
  local_78[6] = lVar6;
  local_78[1] = lVar6;
  *local_78 = lVar6;
  local_78[3] = lVar6;
  local_78[2] = lVar6;
  *(undefined1 *)(local_78 + 0x40) = 0;
  local_70 = param_6;
  lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7);
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (param_3 < 0) {
                    /* try { // try from 007c2ee8 to 007c2f03 has its CatchHandler @ 007c2f78 */
    FUN_007c7280(&local_2e8,param_2,0,param_5 & 1,0,0);
  }
  else {
                    /* try { // try from 007c2eac to 007c2ec7 has its CatchHandler @ 007c2f78 */
    FUN_007c7280(&local_2e8,param_2,1,param_5 & 1,param_3,0);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  plVar4 = local_2e0;
  if ((local_2e0 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_2e0 + 1), lVar6 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007c3014  FUN_007c3014  size=2012

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c3014(long *param_1,long *param_2,undefined8 param_3,char *param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar11;
  undefined1 auVar10 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  undefined1 auVar18 [16];
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_b30 [8];
  long *local_b28;
  long *local_b20;
  long *plStack_b18;
  long local_b10;
  float local_b08;
  undefined4 uStack_b04;
  long lStack_b00;
  ulong local_af8;
  undefined8 local_af0;
  float local_ae8;
  undefined4 local_ae4;
  long local_ae0;
  long *local_ad8;
  long **local_ad0;
  undefined8 uStack_ac8;
  long **local_ac0;
  undefined8 local_ab8;
  undefined8 uStack_ab0;
  undefined8 local_aa8;
  undefined1 auStack_a98 [8];
  undefined8 local_a90;
  long **local_a80;
  undefined8 local_a78;
  undefined8 uStack_a70;
  undefined8 local_a68;
  undefined *local_a60;
  undefined8 uStack_a58;
  undefined8 local_a50;
  undefined8 uStack_a48;
  undefined8 local_a40;
  long local_a38;
  long *local_a30;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined8 local_a10;
  undefined4 local_a08;
  undefined8 local_a00;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 local_9e0;
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined8 local_9c0;
  undefined8 uStack_9b8;
  undefined8 local_9b0;
  undefined8 local_9a0;
  undefined8 uStack_998;
  undefined8 local_990;
  undefined4 local_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined8 local_920;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 local_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 local_848;
  undefined8 local_840;
  undefined4 local_838;
  undefined8 local_834;
  undefined2 local_82c;
  void *local_828;
  void *pvStack_820;
  undefined8 local_818;
  void *pvStack_810;
  void *local_808;
  undefined8 uStack_800;
  undefined8 local_7f8;
  void *pvStack_7f0;
  void *local_7e8;
  undefined8 uStack_7e0;
  void *local_7d8;
  void *pvStack_7d0;
  undefined8 uStack_7c8;
  void *local_7c0;
  void *local_7b8;
  undefined8 uStack_7b0;
  void *local_7a8;
  undefined5 local_7a0;
  undefined3 uStack_79b;
  undefined5 uStack_798;
  undefined8 uStack_793;
  undefined4 local_788;
  double local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  float local_768 [2];
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined4 local_6e8;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uStack_a48 = _UNK_00411188;
  local_a50 = _DAT_00411180;
  uStack_a18 = _UNK_00415c78;
  local_a20 = _DAT_00415c70;
  uStack_998 = _UNK_00415c78;
  local_9a0 = _DAT_00415c70;
  local_920 = NEON_fmov(0xbf800000,4);
  local_a10 = 0;
  local_990 = 0;
  local_840 = NEON_fmov(0x3f800000,4);
  local_838 = 0xffffffff;
  local_a60 = PTR_DAT_019996b0 + 0x10;
  uStack_a58 = 0;
  local_a38 = 0;
  local_a30 = (long *)0x0;
  local_a40 = 0x7fffffffffffffff;
  local_a08 = 0;
  uStack_9f8 = 0;
  local_a00 = 0;
  uStack_9e8 = 0;
  uStack_9f0 = 0;
  uStack_9d8 = 0;
  local_9e0 = 0;
  uStack_9c8 = 0;
  uStack_9d0 = 0;
  uStack_9b8 = 0;
  local_9c0 = 0;
  local_9b0 = 0;
  local_988 = 0;
  local_930 = 0;
  uStack_948 = 0;
  local_950 = 0;
  uStack_938 = 0;
  uStack_940 = 0;
  uStack_968 = 0;
  local_970 = 0;
  uStack_958 = 0;
  uStack_960 = 0;
  uStack_978 = 0;
  local_980 = 0;
  local_82c = 0;
  uStack_793 = 0;
  uStack_798 = 0;
  uStack_7b0 = 0;
  local_7b8 = (void *)0x0;
  local_7a0 = 0;
  uStack_79b = 0;
  local_7a8 = (void *)0x0;
  pvStack_7d0 = (void *)0x0;
  local_7d8 = (void *)0x0;
  local_7c0 = (void *)0x0;
  uStack_7c8 = 0;
  pvStack_7f0 = (void *)0x0;
  local_7f8 = 0;
  uStack_7e0 = 0;
  local_7e8 = (void *)0x0;
  pvStack_810 = (void *)0x0;
  local_818 = 0;
  uStack_800 = 0;
  local_808 = (void *)0x0;
  pvStack_820 = (void *)0x0;
  local_828 = (void *)0x0;
  auVar9 = NEON_fmov(0xbf800000,4);
  local_788 = 0x3f000000;
  uStack_910 = 0x7f7fffff7f7fffff;
  local_918 = 0x7f7fffff7f7fffff;
  uStack_900 = 0x7f7fffff7f7fffff;
  uStack_908 = 0x7f7fffff7f7fffff;
  uStack_8f0 = 0x7f7fffff7f7fffff;
  local_8f8 = 0x7f7fffff7f7fffff;
  uStack_8e0 = 0x7f7fffff7f7fffff;
  uStack_8e8 = 0x7f7fffff7f7fffff;
  uStack_8d0 = 0x7f7fffff7f7fffff;
  local_8d8 = 0x7f7fffff7f7fffff;
  uStack_8c0 = 0x7f7fffff7f7fffff;
  uStack_8c8 = 0x7f7fffff7f7fffff;
  uStack_8b0 = 0x7f7fffff7f7fffff;
  local_8b8 = 0x7f7fffff7f7fffff;
  uStack_8a0 = 0x7f7fffff7f7fffff;
  uStack_8a8 = 0x7f7fffff7f7fffff;
  uStack_890 = 0x7f7fffff7f7fffff;
  local_898 = 0x7f7fffff7f7fffff;
  uStack_880 = 0x7f7fffff7f7fffff;
  uStack_888 = 0x7f7fffff7f7fffff;
  local_878 = 0x7f7fffff7f7fffff;
  uStack_860 = auVar9._8_8_;
  local_868 = auVar9._0_8_;
                    /* try { // try from 007c3148 to 007c314f has its CatchHandler @ 007c3888 */
  local_870 = local_920;
  uStack_858 = local_868;
  uStack_850 = uStack_860;
  local_848 = local_920;
  local_834 = local_920;
  (**(code **)(*(long *)param_2[3] + 0x10))(&local_ae0);
  if ((local_ae0 != 0) &&
     (lVar3 = FUN_019224f4(local_ae0,PTR_PTR_019996b8,PTR_DAT_019996c0,0), plVar6 = local_ad8,
     lVar3 != 0)) {
    if (local_ad8 != (long *)0x0) {
      FUN_0192a820(1,local_ad8 + 1);
    }
                    /* try { // try from 007c318c to 007c3197 has its CatchHandler @ 007c37f0 */
    FUN_007c39a8(&local_a60,lVar3);
    if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
      lVar3 = param_2[2];
      goto joined_r0x007c31b0;
    }
  }
  lVar3 = param_2[2];
joined_r0x007c31b0:
  if (lVar3 == 0) {
    lVar3 = 0;
  }
  else {
                    /* try { // try from 007c31b8 to 007c31c7 has its CatchHandler @ 007c3894 */
    uVar4 = FUN_0084dffc(param_2[3]);
    FUN_007c3bbc(param_2[2],uVar4);
    lVar3 = param_2[2];
  }
                    /* try { // try from 007c3200 to 007c3213 has its CatchHandler @ 007c3894 */
  FUN_00858998(&local_780,&local_a60,lVar3,param_4,param_2[3] + 0x9b8,1,(long)(int)param_2[0x2a]);
  FUN_007c1c04(param_2 + 0x2c,&local_780);
  FUN_006db140(&local_780);
  plVar6 = local_a30;
  lVar3 = local_a38;
  param_2[0x2d] = param_5;
  param_2[7] = param_5;
  *(int *)(param_2 + 0x2a) = (int)param_2[0x2a] + 1;
  if (local_a30 != (long *)0x0) {
    FUN_0192a820(1,local_a30 + 1);
  }
  plVar7 = (long *)param_2[9];
  param_2[8] = lVar3;
  param_2[9] = (long)plVar6;
  if ((plVar7 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  *(undefined1 *)(param_2 + 10) = 1;
  *(undefined4 *)((long)param_2 + 0x54) = local_838;
                    /* try { // try from 007c3298 to 007c32a7 has its CatchHandler @ 007c3894 */
  FUN_007c24ec(param_2);
  FUN_007c2794(param_2);
                    /* try { // try from 007c32b4 to 007c32bb has its CatchHandler @ 007c3884 */
  lVar3 = (**(code **)(*param_2 + 0x68))(param_2);
  local_780 = *(double *)(lVar3 + 0x20);
  uStack_778 = *(undefined8 *)(lVar3 + 0x28);
  local_768[0] = *(float *)(lVar3 + 0x38);
  local_770 = *(undefined8 *)(lVar3 + 0x30);
  local_710 = *(undefined8 *)(lVar3 + 0x90);
  local_730 = *(undefined8 *)(lVar3 + 0x70);
  uStack_728 = *(undefined8 *)(lVar3 + 0x78);
  local_720 = *(undefined8 *)(lVar3 + 0x80);
  uStack_718 = *(undefined8 *)(lVar3 + 0x88);
  uStack_738 = *(undefined8 *)(lVar3 + 0x68);
  local_740 = *(undefined8 *)(lVar3 + 0x60);
  uStack_758 = *(undefined8 *)(lVar3 + 0x48);
  local_760 = *(undefined8 *)(lVar3 + 0x40);
  uStack_750 = *(undefined8 *)(lVar3 + 0x50);
  uStack_748 = *(undefined8 *)(lVar3 + 0x58);
  local_700 = *(undefined8 *)(lVar3 + 0xa0);
  uStack_6f8 = *(undefined8 *)(lVar3 + 0xa8);
  local_6e8 = *(undefined4 *)(lVar3 + 0xb8);
  local_6f0 = *(undefined8 *)(lVar3 + 0xb0);
  local_690 = *(undefined8 *)(lVar3 + 0x110);
  local_6a0 = *(undefined8 *)(lVar3 + 0x100);
  uStack_698 = *(undefined8 *)(lVar3 + 0x108);
  uStack_6b8 = *(undefined8 *)(lVar3 + 0xe8);
  local_6c0 = *(undefined8 *)(lVar3 + 0xe0);
  uStack_6a8 = SUB168(*(undefined1 (*) [16])(lVar3 + 0xf0),8);
  local_6b0 = SUB168(*(undefined1 (*) [16])(lVar3 + 0xf0),0);
  uStack_6d8 = *(undefined8 *)(lVar3 + 200);
  local_6e0 = *(undefined8 *)(lVar3 + 0xc0);
  uStack_6c8 = SUB168(*(undefined1 (*) [16])(lVar3 + 0xd0),8);
  local_6d0 = SUB168(*(undefined1 (*) [16])(lVar3 + 0xd0),0);
  if (*param_4 != '\0') {
    lVar3 = 0;
    do {
      plStack_b18 = (long *)((ulong)plStack_b18 & 0xffffffff);
      uStack_b04 = 0;
      local_af8 = local_af8 & 0xffffffff;
      local_ae4 = 0x3f800000;
      local_a78 = 0;
      uStack_a70 = 0;
      local_a68 = 4;
      local_ab8 = 0;
      uStack_ab0 = 0;
      local_aa8 = 4;
                    /* try { // try from 007c347c to 007c34ff has its CatchHandler @ 007c3898 */
      local_ad0 = &local_b20;
      local_ac0 = &local_b20;
      local_a90 = (long **)(param_4 + 0x10);
      local_a80 = (long **)(param_4 + 0x10);
      FUN_007c8bbc(&local_ad0,&local_a90,auStack_a98);
      fVar8 = *(float *)(param_4 + 0x40);
      fVar12 = *(float *)(param_4 + 0x44);
      fVar15 = *(float *)(param_4 + 0x48);
      fVar13 = plStack_b18._0_4_;
      local_af0 = CONCAT44((-(float)((ulong)lStack_b00 >> 0x20) * fVar15 -
                           (float)((ulong)local_b10 >> 0x20) * fVar12) -
                           (float)((ulong)local_b20 >> 0x20) * fVar8,
                           (-(float)lStack_b00 * fVar15 - (float)local_b10 * fVar12) -
                           SUB84(local_b20,0) * fVar8);
      plStack_b18 = (long *)((ulong)plStack_b18 & 0xffffffff);
      local_ae8 = (fVar15 * -(float)local_af8 - fVar12 * local_b08) - fVar13 * fVar8;
      uStack_b04 = 0;
      local_af8 = local_af8 & 0xffffffff;
      local_ae4 = 0x3f800000;
      local_a78 = 0;
      uStack_a70 = 0;
      local_a68 = 4;
      local_a90 = &local_b20;
      local_a80 = &local_b20;
      FUN_007c8d20(&local_ad0,&local_a90);
      auVar10._8_8_ = uStack_ac8;
      auVar10._0_8_ = local_ad0;
      fVar8 = SUB84(local_ad0,0);
      fVar13 = fVar8 * fVar8;
      fVar12 = (float)((ulong)local_ad0 >> 0x20);
      fVar14 = fVar12 * fVar12;
      fVar15 = (float)uStack_ac8;
      fVar11 = (float)((ulong)uStack_ac8 >> 0x20);
      auVar9._4_4_ = fVar14;
      auVar9._0_4_ = fVar13;
      auVar9._8_4_ = fVar15 * fVar15;
      auVar9._12_4_ = fVar11 * fVar11;
      auVar18._4_4_ = fVar14;
      auVar18._0_4_ = fVar13;
      auVar18._8_4_ = fVar15 * fVar15;
      auVar18._12_4_ = fVar11 * fVar11;
      auVar9 = NEON_ext(auVar9,auVar18,8,1);
      fVar13 = fVar13 + fVar14 + auVar9._0_4_ + auVar9._4_4_;
      if (0.0 < fVar13) {
        fVar13 = SQRT(fVar13);
        auVar10._0_4_ = fVar8 / fVar13;
        auVar10._4_4_ = fVar12 / fVar13;
        auVar10._8_4_ = fVar15 / fVar13;
        auVar10._12_4_ = fVar11 / fVar13;
      }
      fVar14 = *(float *)((long)local_768 + lVar3);
      uVar4 = *(undefined8 *)((long)local_768 + lVar3 + -8);
      dVar22 = *(double *)((long)&local_780 + lVar3);
      fVar25 = *(float *)((long)&uStack_778 + lVar3);
      fVar24 = *(float *)((long)&uStack_778 + lVar3 + 4);
      auVar18 = NEON_ext(auVar10,auVar10,4,1);
      auVar9 = NEON_ext(auVar10,auVar10,8,1);
      fVar13 = (float)uVar4;
      fVar11 = (float)((ulong)uVar4 >> 0x20);
      fVar15 = auVar10._12_4_;
      fVar20 = SUB84(dVar22,0);
      fVar23 = (float)((ulong)dVar22 >> 0x20);
      fVar8 = auVar10._0_4_;
      fVar16 = auVar9._0_4_;
      fVar12 = auVar10._4_4_;
      fVar17 = auVar18._0_4_;
      fVar19 = auVar18._4_4_;
      dVar22 = (double)CONCAT44(fVar19 * fVar13,fVar17 * fVar14) -
               (double)CONCAT44(fVar8 * fVar14,fVar16 * fVar11);
      fVar21 = fVar8 * fVar11 - fVar12 * fVar13;
      fVar21 = fVar21 + fVar21;
      fVar26 = SUB84(dVar22,0);
      fVar27 = (float)((ulong)dVar22 >> 0x20);
      fVar26 = fVar26 + fVar26;
      fVar27 = fVar27 + fVar27;
      dVar22 = (double)CONCAT44(fVar19 * fVar26,fVar17 * fVar21) -
               (double)CONCAT44(fVar8 * fVar21,fVar16 * fVar27);
      lVar1 = lVar3 + 0x80;
      *(ulong *)((long)&uStack_778 + lVar3) =
           CONCAT44(((fVar24 * fVar15 - fVar8 * fVar20) - fVar12 * fVar23) - fVar25 * auVar10._8_4_,
                    (fVar25 * fVar15 + fVar24 * auVar10._8_4_ + fVar8 * fVar23) - fVar12 * fVar20);
      *(double *)((long)&local_780 + lVar3) =
           (double)CONCAT44(fVar23 * fVar15 + fVar12 * fVar24 + fVar19 * fVar20,
                            fVar20 * fVar15 + fVar8 * fVar24 + fVar17 * fVar25) -
           (double)CONCAT44(fVar8 * fVar25,fVar16 * fVar23);
      *(ulong *)((long)local_768 + lVar3 + -8) =
           CONCAT44((float)((ulong)local_af0 >> 0x20) +
                    fVar11 + fVar27 * fVar15 + (float)((ulong)dVar22 >> 0x20),
                    (float)local_af0 + fVar13 + fVar26 * fVar15 + SUB84(dVar22,0));
      *(float *)((long)local_768 + lVar3) =
           local_ae8 + (fVar8 * fVar27 - fVar12 * fVar26) + fVar14 + fVar21 * fVar15;
      lVar3 = lVar1;
    } while (lVar1 != 0x100);
  }
                    /* try { // try from 007c3534 to 007c356f has its CatchHandler @ 007c3890 */
  lVar3 = (**(code **)(*param_2 + 0x68))(param_2);
  local_a90 = (long **)CONCAT44(local_a90._4_4_,*(undefined4 *)(lVar3 + 0x3f4));
  lVar3 = (**(code **)(*param_2 + 0x68))(param_2);
  local_a90 = (long **)CONCAT44(*(undefined4 *)(lVar3 + 0x424),(undefined4)local_a90);
  (**(code **)(*param_2 + 0x18))(auStack_b30,param_2);
                    /* try { // try from 007c3578 to 007c3593 has its CatchHandler @ 007c384c */
  FUN_007c0768(&local_b20,&local_780,&local_a90,auStack_b30,param_2[3] + 0x9f0,0x11);
  pvVar5 = (void *)param_2[0xb];
  if (pvVar5 != (void *)0x0) {
    param_2[0xc] = (long)pvVar5;
    free(pvVar5);
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
  }
  param_2[0xc] = (long)plStack_b18;
  param_2[0xb] = (long)local_b20;
  param_2[0xd] = local_b10;
  local_b20 = (long *)0x0;
  plStack_b18 = (long *)0x0;
  local_b10 = 0;
  pvVar5 = (void *)param_2[0xe];
  if (pvVar5 != (void *)0x0) {
    param_2[0xf] = (long)pvVar5;
    free(pvVar5);
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
  }
  param_2[0xf] = lStack_b00;
  param_2[0xe] = CONCAT44(uStack_b04,local_b08);
  param_2[0x10] = local_af8;
  local_b08 = 0.0;
  uStack_b04 = 0;
  lStack_b00 = 0;
  local_af8 = 0;
  if (local_b20 != (long *)0x0) {
    plStack_b18 = local_b20;
    free(local_b20);
  }
  if ((local_b28 == (long *)0x0) ||
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_b28 + 1), lVar3 != 0)) {
    lVar3 = param_2[5];
  }
  else {
    (**(code **)(*local_b28 + 0x10))(local_b28);
    FUN_01910a4c(local_b28);
    lVar3 = param_2[5];
  }
  if (lVar3 != 0) {
                    /* try { // try from 007c3644 to 007c364f has its CatchHandler @ 007c382c */
    (**(code **)(*param_2 + 0x18))(&local_b20,param_2);
                    /* try { // try from 007c3650 to 007c3663 has its CatchHandler @ 007c3824 */
    FUN_00c5d9ec(lVar3,param_2 + 0x2c,&local_b20,param_5);
    plVar6 = plStack_b18;
    if ((plStack_b18 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_b18 + 1), lVar3 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
                    /* try { // try from 007c36b8 to 007c36bf has its CatchHandler @ 007c3848 */
  plVar6 = (long *)FUN_0068b3fc(0x300);
  plVar6[2] = 0;
  *plVar6 = (long)(PTR_DAT_019996c8 + 0x10);
  plVar6[1] = 0;
                    /* try { // try from 007c36dc to 007c36e7 has its CatchHandler @ 007c3830 */
  FUN_007c8eb0(plVar6 + 4,&local_a60);
  *param_1 = (long)(plVar6 + 4);
  param_1[1] = (long)plVar6;
  if ((local_ad8 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_ad8 + 1), lVar3 == 0)) {
    (**(code **)(*local_ad8 + 0x10))(local_ad8);
    FUN_01910a4c(local_ad8);
  }
  local_a60 = PTR_DAT_019996b0 + 0x10;
  if (local_7a8 != (void *)0x0) {
    local_7a0 = SUB85(local_7a8,0);
    uStack_79b = (undefined3)((ulong)local_7a8 >> 0x28);
    free(local_7a8);
  }
  if (local_7c0 != (void *)0x0) {
    local_7b8 = local_7c0;
    free(local_7c0);
  }
  if (local_7d8 != (void *)0x0) {
    pvStack_7d0 = local_7d8;
    free(local_7d8);
  }
  if (pvStack_7f0 != (void *)0x0) {
    local_7e8 = pvStack_7f0;
    free(pvStack_7f0);
  }
  if (pvStack_810 != (void *)0x0) {
    local_808 = pvStack_810;
    free(pvStack_810);
  }
  if (local_828 != (void *)0x0) {
    pvStack_820 = local_828;
    free(local_828);
  }
  plVar6 = local_a30;
  if ((local_a30 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_a30 + 1), lVar3 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007c39a8  FUN_007c39a8  size=532

long FUN_007c39a8(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  *(undefined8 *)(param_1 + 8) = uVar4;
  uVar2 = *(undefined8 *)(param_2 + 0x28);
  lVar1 = *(long *)(param_2 + 0x30);
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(long *)(param_1 + 0x30) = lVar1;
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar2 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  uVar2 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x90) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  uVar2 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0xd8);
  uVar2 = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0xe0) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x110);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_2 + 0x134);
  uVar5 = *(undefined8 *)(param_2 + 0x160);
  uVar4 = *(undefined8 *)(param_2 + 0x178);
  uVar2 = *(undefined8 *)(param_2 + 0x170);
  uVar9 = *(undefined8 *)(param_2 + 0x148);
  uVar8 = *(undefined8 *)(param_2 + 0x140);
  uVar7 = *(undefined8 *)(param_2 + 0x158);
  uVar6 = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(param_1 + 0x160) = uVar5;
  *(undefined8 *)(param_1 + 0x178) = uVar4;
  *(undefined8 *)(param_1 + 0x170) = uVar2;
  *(undefined8 *)(param_1 + 0x148) = uVar9;
  *(undefined8 *)(param_1 + 0x140) = uVar8;
  *(undefined8 *)(param_1 + 0x158) = uVar7;
  *(undefined8 *)(param_1 + 0x150) = uVar6;
  uVar2 = *(undefined8 *)(param_2 + 0x1a0);
  uVar5 = *(undefined8 *)(param_2 + 0x1b8);
  uVar4 = *(undefined8 *)(param_2 + 0x1b0);
  uVar7 = *(undefined8 *)(param_2 + 0x188);
  uVar6 = *(undefined8 *)(param_2 + 0x180);
  uVar9 = *(undefined8 *)(param_2 + 0x198);
  uVar8 = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a0) = uVar2;
  *(undefined8 *)(param_1 + 0x1b8) = uVar5;
  *(undefined8 *)(param_1 + 0x1b0) = uVar4;
  *(undefined8 *)(param_1 + 0x188) = uVar7;
  *(undefined8 *)(param_1 + 0x180) = uVar6;
  *(undefined8 *)(param_1 + 0x198) = uVar9;
  *(undefined8 *)(param_1 + 400) = uVar8;
  uVar2 = *(undefined8 *)(param_2 + 0x1e0);
  uVar5 = *(undefined8 *)(param_2 + 0x1f8);
  uVar4 = *(undefined8 *)(param_2 + 0x1f0);
  uVar7 = *(undefined8 *)(param_2 + 0x1c8);
  uVar6 = *(undefined8 *)(param_2 + 0x1c0);
  uVar9 = *(undefined8 *)(param_2 + 0x1d8);
  uVar8 = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_2 + 0x1e8);
  *(undefined8 *)(param_1 + 0x1e0) = uVar2;
  *(undefined8 *)(param_1 + 0x1f8) = uVar5;
  *(undefined8 *)(param_1 + 0x1f0) = uVar4;
  *(undefined8 *)(param_1 + 0x1c8) = uVar7;
  *(undefined8 *)(param_1 + 0x1c0) = uVar6;
  *(undefined8 *)(param_1 + 0x1d8) = uVar9;
  *(undefined8 *)(param_1 + 0x1d0) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x218);
  uVar7 = *(undefined8 *)(param_2 + 0x210);
  uVar4 = *(undefined8 *)(param_2 + 0x228);
  uVar2 = *(undefined8 *)(param_2 + 0x220);
  uVar6 = *(undefined8 *)(param_2 + 0x208);
  uVar5 = *(undefined8 *)(param_2 + 0x200);
  *(undefined8 *)(param_1 + 0x22e) = *(undefined8 *)(param_2 + 0x22e);
  *(undefined8 *)(param_1 + 0x218) = uVar8;
  *(undefined8 *)(param_1 + 0x210) = uVar7;
  *(undefined8 *)(param_1 + 0x228) = uVar4;
  *(undefined8 *)(param_1 + 0x220) = uVar2;
  *(undefined8 *)(param_1 + 0x208) = uVar6;
  *(undefined8 *)(param_1 + 0x200) = uVar5;
  if (param_1 == param_2) {
    *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_2 + 0x268);
  }
  else {
    FUN_006e18bc(param_1 + 0x238,*(undefined8 *)(param_2 + 0x238),*(undefined8 *)(param_2 + 0x240));
    FUN_006e18bc(param_1 + 0x250,*(undefined8 *)(param_2 + 0x250),*(undefined8 *)(param_2 + 600));
    *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_2 + 0x268);
    FUN_007c5344(param_1 + 0x270,*(undefined8 *)(param_2 + 0x270),*(undefined8 *)(param_2 + 0x278));
    FUN_007c5344(param_1 + 0x288,*(undefined8 *)(param_2 + 0x288),*(undefined8 *)(param_2 + 0x290));
    FUN_006e1e38(param_1 + 0x2a0,*(undefined8 *)(param_2 + 0x2a0),*(undefined8 *)(param_2 + 0x2a8));
    FUN_006e1e38(param_1 + 0x2b8,*(undefined8 *)(param_2 + 0x2b8),*(undefined8 *)(param_2 + 0x2c0));
  }
  uVar2 = *(undefined8 *)(param_2 + 0x2d0);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_2 + 0x2d8);
  *(undefined8 *)(param_1 + 0x2d0) = uVar2;
  return param_1;
}


// ==== 007c3bbc  FUN_007c3bbc  size=360

undefined8 * FUN_007c3bbc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    FUN_007c5538(param_1,*param_2,param_2[1]);
    FUN_007c5538(param_1 + 3,param_2[3],param_2[4]);
    FUN_007c5704(param_1 + 6,param_2[6],param_2[7]);
    FUN_007c5948(param_1 + 9,param_2[9],param_2[10]);
    FUN_007c5b08(param_1 + 0xc,param_2[0xc],param_2[0xd]);
    FUN_007c5b08(param_1 + 0xf,param_2[0xf],param_2[0x10]);
  }
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  uVar1 = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar1;
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)((long)param_1 + 0xb4) = *(undefined4 *)((long)param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  uVar1 = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar1;
  uVar1 = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar1;
  uVar1 = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar1;
  uVar1 = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar1;
  uVar1 = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar1;
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)((long)param_1 + 0x114) = *(undefined4 *)((long)param_2 + 0x114);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x24);
  uVar1 = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x26] = uVar1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((long)param_1 + 0x144) = *(undefined4 *)((long)param_2 + 0x144);
  *(undefined4 *)(param_1 + 0x29) = *(undefined4 *)(param_2 + 0x29);
  uVar1 = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2a] = uVar1;
  uVar1 = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2c] = uVar1;
  uVar1 = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x2e] = uVar1;
  uVar1 = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar1;
  uVar1 = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x32] = uVar1;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)((long)param_1 + 0x1a4) = *(undefined4 *)((long)param_2 + 0x1a4);
  if (param_1 != param_2) {
    FUN_006dc628(param_1 + 0x36,param_2[0x36],param_2[0x37]);
    FUN_006dc628(param_1 + 0x39,param_2[0x39],param_2[0x3a]);
    FUN_006e18bc(param_1 + 0x3c,param_2[0x3c],param_2[0x3d]);
    FUN_006e18bc(param_1 + 0x3f,param_2[0x3f],param_2[0x40]);
  }
  return param_1;
}


// ==== 007c3d24  FUN_007c3d24  size=180

void FUN_007c3d24(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  pvVar1 = (void *)param_1[0x57];
  *param_1 = (long)(PTR_DAT_019996b0 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x58] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x54];
  if (pvVar1 != (void *)0x0) {
    param_1[0x55] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x51];
  if (pvVar1 != (void *)0x0) {
    param_1[0x52] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4f] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4b] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x47];
  if (pvVar1 != (void *)0x0) {
    param_1[0x48] = (long)pvVar1;
    free(pvVar1);
  }
  plVar3 = (long *)param_1[6];
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


