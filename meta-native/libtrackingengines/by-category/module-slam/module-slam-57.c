// module-slam part 57 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009bac88  FUN_009bac88  [none]
//   009baff4  FUN_009baff4  [none]
//   009bb2fc  FUN_009bb2fc  [none]
//   009bb600  FUN_009bb600  [none]
//   009bb914  FUN_009bb914  [none]
//   009bba44  FUN_009bba44  [none]
//   009bbd04  FUN_009bbd04  [none]
//   009bbf98  FUN_009bbf98  [none]
//   009bc080  FUN_009bc080  [none]
//   009bc248  FUN_009bc248  [none]
//   009bc480  FUN_009bc480  [none]
//   009bc524  FUN_009bc524  [none]
//   009bc684  FUN_009bc684  [none]
//   009bc914  FUN_009bc914  [none]
//   009bca1c  FUN_009bca1c  [none]
//   009bd224  FUN_009bd224  [none]
//   009bd304  FUN_009bd304  [none]
//   009bd530  FUN_009bd530  [none]
//   009bd744  FUN_009bd744  [none]
//   009bdab0  FUN_009bdab0  [none]
//   009bdbe4  FUN_009bdbe4  [none]
//   009bdcfc  FUN_009bdcfc  [none]
//   009bde14  FUN_009bde14  [none]
//   009bdf20  FUN_009bdf20  [none]
//   009be034  FUN_009be034  [none]
//   009be1a8  FUN_009be1a8  [none]
//   009be238  FUN_009be238  [none]
//   009be558  FUN_009be558  [none]
//   009be7f0  FUN_009be7f0  [none]
//   009beaa8  FUN_009beaa8  [none]
//   009befc4  FUN_009befc4  [none]
//   009bf734  FUN_009bf734  [none]
//   009bfd28  FUN_009bfd28  [none]
//   009bff6c  FUN_009bff6c  [none]
//   009c00a8  FUN_009c00a8  [none]
//   009c0138  FUN_009c0138  [none]
//   009c03d0  FUN_009c03d0  [none]
//   009c05a4  FUN_009c05a4  [none]
//   009c08d8  FUN_009c08d8  [none]
//   009c0ea8  FUN_009c0ea8  [none]
//   009c0f38  FUN_009c0f38  [none]
//   009c11d0  FUN_009c11d0  [none]
//   009c13a4  FUN_009c13a4  [none]
//   009c16d8  FUN_009c16d8  [none]
//   009c1768  FUN_009c1768  [none]
//   009c1a00  FUN_009c1a00  [none]
//   009c1bd4  FUN_009c1bd4  [none]

// ==== 009bac88  FUN_009bac88  size=876

void FUN_009bac88(long *param_1,undefined8 param_2,long *param_3,undefined8 *param_4,long *param_5,
                 float *param_6,undefined1 *param_7)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  float *pfVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_2e0 [512];
  undefined1 auStack_e0 [8];
  undefined8 **local_d8;
  undefined8 *local_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0 [2];
  
  lVar11 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar11 * 0x2fc962fc962fc963 + 1;
  if (0x1b4e81b4e81b4e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - *param_1 >> 5;
  uVar10 = lVar7 * 0x5f92c5f92c5f92c6;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  if (0xda740da740da6 < (ulong)(lVar7 * 0x2fc962fc962fc963)) {
    uVar1 = 0x1b4e81b4e81b4e;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = FUN_009b1504(param_1[3],uVar1 * 0x960,0x10);
  }
  puVar14 = (undefined8 *)(lVar7 + lVar11 * 0x20);
  FUN_009baff4(auStack_2e0,param_2,&local_d8);
  pfVar5 = (float *)*param_3;
  pfVar8 = (float *)*param_5;
  fVar15 = *param_6;
  uVar4 = *param_7;
  fVar18 = *pfVar5;
  fVar19 = pfVar5[1];
  fVar30 = *pfVar8;
  fVar31 = pfVar8[1];
  fVar32 = pfVar8[2];
  fVar22 = pfVar5[2];
  fVar25 = pfVar5[3];
  fVar26 = pfVar5[4];
  fVar27 = pfVar5[5];
  fVar28 = pfVar5[6];
  fVar29 = pfVar5[7];
  *puVar14 = 0;
  puVar14[1] = 0;
  puVar14[2] = 0;
  memcpy(puVar14 + 4,auStack_2e0,0x200);
  puVar14[0x44] = (double)fVar18;
  puVar14[0x45] = (double)fVar19;
  puVar14[0x46] = (double)fVar22;
  puVar14[0x47] = (double)fVar25;
  puVar14[0x48] = (double)fVar26;
  puVar14[0x49] = (double)fVar27;
  puVar14[0x4a] = (double)fVar28;
  puVar14[0x4b] = (double)fVar29;
  uVar9 = *param_4;
  uVar17 = param_4[3];
  uVar16 = param_4[2];
  local_c0 = puVar14 + 0x58;
  local_d8 = &local_b8;
  local_d0 = local_b0;
  puVar14[0x4d] = param_4[1];
  puVar14[0x4c] = uVar9;
  puVar14[0x4f] = uVar17;
  puVar14[0x4e] = uVar16;
  uVar9 = param_4[6];
  uVar17 = param_4[5];
  uVar16 = param_4[4];
  puVar14[0x54] = (double)fVar30;
  puVar14[0x52] = uVar9;
  local_c8 = auStack_e0;
  puVar14[0x55] = (double)fVar31;
  *(undefined1 *)(puVar14 + 0x12a) = uVar4;
  puVar14[0x51] = uVar17;
  puVar14[0x50] = uVar16;
  puVar14[0x56] = (double)fVar32;
  puVar14[0x57] = (double)fVar15;
  local_b0[0] = 0;
  puVar14[0x59] = 0;
  puVar14[0x58] = 0;
  local_b8 = local_c0;
  FUN_009bb2fc(&local_d8);
  puVar14[0x129] = 0;
  puVar14[0x128] = 0;
  puVar14[0x127] = 0;
  puVar14[0x126] = 0;
  puVar14[0x125] = 0;
  puVar14[0x124] = 0;
  puVar14[0x123] = 0;
  puVar14[0x122] = 0;
  puVar14[0x121] = 0;
  puVar14[0x120] = 0;
  puVar14[0x11f] = 0;
  puVar14[0x11e] = 0;
  puVar14[0x11d] = 0;
  puVar14[0x11c] = 0;
  lVar11 = *param_1;
  lVar3 = param_1[1];
  puVar6 = puVar14;
  if (lVar3 != lVar11) {
    lVar12 = 0;
    do {
      lVar2 = lVar3 + lVar12;
      uVar16 = *(undefined8 *)(lVar2 + -0x958);
      uVar9 = *(undefined8 *)(lVar2 + -0x960);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x950) = *(undefined8 *)(lVar2 + -0x950);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x958) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x960) = uVar9;
      memcpy((void *)((long)puVar14 + lVar12 + -0x940),(void *)(lVar2 + -0x940),0x200);
      uVar9 = *(undefined8 *)(lVar2 + -0x720);
      uVar17 = *(undefined8 *)(lVar2 + -0x708);
      uVar16 = *(undefined8 *)(lVar2 + -0x710);
      uVar24 = *(undefined8 *)(lVar2 + -0x738);
      uVar23 = *(undefined8 *)(lVar2 + -0x740);
      uVar21 = *(undefined8 *)(lVar2 + -0x728);
      uVar20 = *(undefined8 *)(lVar2 + -0x730);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x718) = *(undefined8 *)(lVar2 + -0x718);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x720) = uVar9;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x708) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x710) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x738) = uVar24;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x740) = uVar23;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x728) = uVar21;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x730) = uVar20;
      uVar17 = *(undefined8 *)(lVar2 + -0x700);
      uVar16 = *(undefined8 *)(lVar2 + -0x6e8);
      uVar9 = *(undefined8 *)(lVar2 + -0x6f0);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6f8) = *(undefined8 *)(lVar2 + -0x6f8);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x700) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6e8) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6f0) = uVar9;
      uVar16 = *(undefined8 *)(lVar2 + -0x6e0);
      uVar9 = *(undefined8 *)(lVar2 + -0x6d0);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6d8) = *(undefined8 *)(lVar2 + -0x6d8);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6e0) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6d0) = uVar9;
      uVar16 = *(undefined8 *)(lVar2 + -0x6c0);
      uVar9 = *(undefined8 *)(lVar2 + -0x6b0);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6b8) = *(undefined8 *)(lVar2 + -0x6b8);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6c0) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6b0) = uVar9;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6a8) = *(undefined8 *)(lVar2 + -0x6a8);
      memcpy((void *)((long)puVar14 + lVar12 + -0x6a0),(void *)(lVar2 + -0x6a0),0x620);
      uVar9 = *(undefined8 *)(lVar2 + -0x80);
      uVar17 = *(undefined8 *)(lVar2 + -0x68);
      uVar16 = *(undefined8 *)(lVar2 + -0x70);
      uVar21 = *(undefined8 *)(lVar2 + -0x58);
      uVar20 = *(undefined8 *)(lVar2 + -0x60);
      lVar13 = lVar12 + -0x960;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x78) = *(undefined8 *)(lVar2 + -0x78);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x80) = uVar9;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x68) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x70) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x58) = uVar21;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x60) = uVar20;
      uVar17 = *(undefined8 *)(lVar2 + -0x30);
      uVar16 = *(undefined8 *)(lVar2 + -0x18);
      uVar9 = *(undefined8 *)(lVar2 + -0x20);
      uVar21 = *(undefined8 *)(lVar2 + -0x48);
      uVar20 = *(undefined8 *)(lVar2 + -0x50);
      uVar24 = *(undefined8 *)(lVar2 + -0x38);
      uVar23 = *(undefined8 *)(lVar2 + -0x40);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x30) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x18) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x20) = uVar9;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x48) = uVar21;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x50) = uVar20;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x38) = uVar24;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x40) = uVar23;
      *(undefined1 *)((long)puVar14 + lVar12 + -0x10) = *(undefined1 *)(lVar2 + -0x10);
      lVar12 = lVar13;
    } while (lVar11 - lVar3 != lVar13);
    puVar6 = (undefined8 *)((long)puVar14 + lVar13);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)(puVar14 + 300);
  param_1[2] = lVar7 + uVar1 * 0x960;
  return;
}


// ==== 009baff4  FUN_009baff4  size=776

void FUN_009baff4(double *param_1,long *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_2;
  *param_1 = (double)*pfVar1;
  param_1[1] = (double)pfVar1[1];
  param_1[2] = (double)pfVar1[2];
  param_1[3] = (double)pfVar1[3];
  param_1[4] = (double)pfVar1[4];
  param_1[5] = (double)pfVar1[5];
  param_1[6] = (double)pfVar1[6];
  param_1[7] = (double)pfVar1[7];
  param_1[8] = (double)pfVar1[8];
  param_1[9] = (double)pfVar1[9];
  param_1[10] = (double)pfVar1[10];
  param_1[0xb] = (double)pfVar1[0xb];
  param_1[0xc] = (double)pfVar1[0xc];
  param_1[0xd] = (double)pfVar1[0xd];
  param_1[0xe] = (double)pfVar1[0xe];
  param_1[0xf] = (double)pfVar1[0xf];
  param_1[0x10] = (double)pfVar1[0x10];
  param_1[0x11] = (double)pfVar1[0x11];
  param_1[0x12] = (double)pfVar1[0x12];
  param_1[0x13] = (double)pfVar1[0x13];
  param_1[0x14] = (double)pfVar1[0x14];
  param_1[0x15] = (double)pfVar1[0x15];
  param_1[0x16] = (double)pfVar1[0x16];
  param_1[0x17] = (double)pfVar1[0x17];
  param_1[0x18] = (double)pfVar1[0x18];
  param_1[0x19] = (double)pfVar1[0x19];
  param_1[0x1a] = (double)pfVar1[0x1a];
  param_1[0x1b] = (double)pfVar1[0x1b];
  param_1[0x1c] = (double)pfVar1[0x1c];
  param_1[0x1d] = (double)pfVar1[0x1d];
  param_1[0x1e] = (double)pfVar1[0x1e];
  param_1[0x1f] = (double)pfVar1[0x1f];
  param_1[0x20] = (double)pfVar1[0x20];
  param_1[0x21] = (double)pfVar1[0x21];
  param_1[0x22] = (double)pfVar1[0x22];
  param_1[0x23] = (double)pfVar1[0x23];
  param_1[0x24] = (double)pfVar1[0x24];
  param_1[0x25] = (double)pfVar1[0x25];
  param_1[0x26] = (double)pfVar1[0x26];
  param_1[0x27] = (double)pfVar1[0x27];
  param_1[0x28] = (double)pfVar1[0x28];
  param_1[0x29] = (double)pfVar1[0x29];
  param_1[0x2a] = (double)pfVar1[0x2a];
  param_1[0x2b] = (double)pfVar1[0x2b];
  param_1[0x2c] = (double)pfVar1[0x2c];
  param_1[0x2d] = (double)pfVar1[0x2d];
  param_1[0x2e] = (double)pfVar1[0x2e];
  param_1[0x2f] = (double)pfVar1[0x2f];
  param_1[0x30] = (double)pfVar1[0x30];
  param_1[0x31] = (double)pfVar1[0x31];
  param_1[0x32] = (double)pfVar1[0x32];
  param_1[0x33] = (double)pfVar1[0x33];
  param_1[0x34] = (double)pfVar1[0x34];
  param_1[0x35] = (double)pfVar1[0x35];
  param_1[0x36] = (double)pfVar1[0x36];
  param_1[0x37] = (double)pfVar1[0x37];
  param_1[0x38] = (double)pfVar1[0x38];
  param_1[0x39] = (double)pfVar1[0x39];
  param_1[0x3a] = (double)pfVar1[0x3a];
  param_1[0x3b] = (double)pfVar1[0x3b];
  param_1[0x3c] = (double)pfVar1[0x3c];
  param_1[0x3d] = (double)pfVar1[0x3d];
  param_1[0x3e] = (double)pfVar1[0x3e];
  param_1[0x3f] = (double)pfVar1[0x3f];
  return;
}


// ==== 009bb2fc  FUN_009bb2fc  size=772

void FUN_009bb2fc(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x18) = uVar1;
  *(undefined8 *)(lVar2 + 0x10) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  *(undefined8 *)(lVar2 + 0x20) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  *(undefined8 *)(lVar2 + 0x30) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x48) = uVar1;
  *(undefined8 *)(lVar2 + 0x40) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x58) = uVar1;
  *(undefined8 *)(lVar2 + 0x50) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x68) = uVar1;
  *(undefined8 *)(lVar2 + 0x60) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x78) = uVar1;
  *(undefined8 *)(lVar2 + 0x70) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x88) = uVar1;
  *(undefined8 *)(lVar2 + 0x80) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x98) = uVar1;
  *(undefined8 *)(lVar2 + 0x90) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xa8) = uVar1;
  *(undefined8 *)(lVar2 + 0xa0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xb8) = uVar1;
  *(undefined8 *)(lVar2 + 0xb0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 200) = uVar1;
  *(undefined8 *)(lVar2 + 0xc0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xd8) = uVar1;
  *(undefined8 *)(lVar2 + 0xd0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xe8) = uVar1;
  *(undefined8 *)(lVar2 + 0xe0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xf8) = uVar1;
  *(undefined8 *)(lVar2 + 0xf0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x108) = uVar1;
  *(undefined8 *)(lVar2 + 0x100) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x118) = uVar1;
  *(undefined8 *)(lVar2 + 0x110) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x128) = uVar1;
  *(undefined8 *)(lVar2 + 0x120) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x138) = uVar1;
  *(undefined8 *)(lVar2 + 0x130) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x148) = uVar1;
  *(undefined8 *)(lVar2 + 0x140) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x158) = uVar1;
  *(undefined8 *)(lVar2 + 0x150) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x168) = uVar1;
  *(undefined8 *)(lVar2 + 0x160) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x178) = uVar1;
  *(undefined8 *)(lVar2 + 0x170) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x188) = uVar1;
  *(undefined8 *)(lVar2 + 0x180) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x198) = uVar1;
  *(undefined8 *)(lVar2 + 400) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x208) = uVar1;
  *(undefined8 *)(lVar2 + 0x200) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x218) = uVar1;
  *(undefined8 *)(lVar2 + 0x210) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x228) = uVar1;
  *(undefined8 *)(lVar2 + 0x220) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x238) = uVar1;
  *(undefined8 *)(lVar2 + 0x230) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x248) = uVar1;
  *(undefined8 *)(lVar2 + 0x240) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 600) = uVar1;
  *(undefined8 *)(lVar2 + 0x250) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x268) = uVar1;
  *(undefined8 *)(lVar2 + 0x260) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x278) = uVar1;
  *(undefined8 *)(lVar2 + 0x270) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x288) = uVar1;
  *(undefined8 *)(lVar2 + 0x280) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x298) = uVar1;
  *(undefined8 *)(lVar2 + 0x290) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x308) = uVar1;
  *(undefined8 *)(lVar2 + 0x300) = uVar1;
  FUN_009bb600();
  return;
}


// ==== 009bb600  FUN_009bb600  size=788

void FUN_009bb600(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x318) = uVar1;
  *(undefined8 *)(lVar2 + 0x310) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x328) = uVar1;
  *(undefined8 *)(lVar2 + 800) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x338) = uVar1;
  *(undefined8 *)(lVar2 + 0x330) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x348) = uVar1;
  *(undefined8 *)(lVar2 + 0x340) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x358) = uVar1;
  *(undefined8 *)(lVar2 + 0x350) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x368) = uVar1;
  *(undefined8 *)(lVar2 + 0x360) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x378) = uVar1;
  *(undefined8 *)(lVar2 + 0x370) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x388) = uVar1;
  *(undefined8 *)(lVar2 + 0x380) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x398) = uVar1;
  *(undefined8 *)(lVar2 + 0x390) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 1000) = uVar1;
  *(undefined8 *)(lVar2 + 0x3e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x408) = uVar1;
  *(undefined8 *)(lVar2 + 0x400) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x418) = uVar1;
  *(undefined8 *)(lVar2 + 0x410) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x428) = uVar1;
  *(undefined8 *)(lVar2 + 0x420) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x438) = uVar1;
  *(undefined8 *)(lVar2 + 0x430) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x448) = uVar1;
  *(undefined8 *)(lVar2 + 0x440) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x458) = uVar1;
  *(undefined8 *)(lVar2 + 0x450) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x468) = uVar1;
  *(undefined8 *)(lVar2 + 0x460) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x478) = uVar1;
  *(undefined8 *)(lVar2 + 0x470) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x488) = uVar1;
  *(undefined8 *)(lVar2 + 0x480) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x498) = uVar1;
  *(undefined8 *)(lVar2 + 0x490) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x508) = uVar1;
  *(undefined8 *)(lVar2 + 0x500) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x518) = uVar1;
  *(undefined8 *)(lVar2 + 0x510) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x528) = uVar1;
  *(undefined8 *)(lVar2 + 0x520) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x538) = uVar1;
  *(undefined8 *)(lVar2 + 0x530) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x548) = uVar1;
  *(undefined8 *)(lVar2 + 0x540) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x558) = uVar1;
  *(undefined8 *)(lVar2 + 0x550) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x568) = uVar1;
  *(undefined8 *)(lVar2 + 0x560) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x578) = uVar1;
  *(undefined8 *)(lVar2 + 0x570) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x588) = uVar1;
  *(undefined8 *)(lVar2 + 0x580) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x598) = uVar1;
  *(undefined8 *)(lVar2 + 0x590) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x608) = uVar1;
  *(undefined8 *)(lVar2 + 0x600) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x618) = uVar1;
  *(undefined8 *)(lVar2 + 0x610) = uVar1;
  return;
}


// ==== 009bb914  FUN_009bb914  size=304

void FUN_009bb914(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 5;
  uVar1 = lVar2 * -0x3333333333333333 + 1;
  if (uVar1 < 0x19999999999999a) {
    lVar4 = param_1[2] - (long)__src >> 5;
    uVar5 = lVar4 * -0x6666666666666666;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xcccccccccccccb < (ulong)(lVar4 * -0x3333333333333333)) {
      uVar1 = 0x199999999999999;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0xa0,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 0x20);
    puVar6[2] = 0;
    puVar6[3] = param_2;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[0xc] = 0;
    puVar6[0x10] = 0;
    puVar6[8] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x14);
    param_1[2] = lVar4 + uVar1 * 0xa0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 009bba44  FUN_009bba44  size=704

void FUN_009bba44(long param_1,char *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *__src;
  size_t __n;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  char *local_78;
  char **local_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  local_78 = param_2;
  if (puVar1 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar1 = param_2;
    *(undefined8 **)(param_1 + 0x10) = puVar1 + 1;
    if (*param_2 == '\0') goto LAB_009bbb38;
LAB_009bba90:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 8);
    __n = (long)puVar1 - (long)__src;
    lVar3 = (long)__n >> 3;
    uVar12 = lVar3 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_009bbcfc;
    lVar9 = (long)*(undefined8 **)(param_1 + 0x18) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
      lVar9 = lVar3;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 0x20),uVar12 << 3,8);
      __src = *(void **)(param_1 + 8);
      __n = *(long *)(param_1 + 0x10) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar1 = (undefined8 *)(lVar10 + lVar3 * 8);
    *puVar1 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar1 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 8) = puVar1 + -lVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar1 + 1;
    *(ulong *)(param_1 + 0x18) = lVar10 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_009bba90;
LAB_009bbb38:
    uVar12 = (ulong)*(uint *)(param_1 + 0xa0) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) + 1;
  }
  uStack_60 = *(ulong *)(param_2 + 0x18);
  local_68 = *(ulong *)(param_2 + 0x10);
  uStack_50 = *(ulong *)(param_2 + 0x28);
  local_58 = *(ulong *)(param_2 + 0x20);
  local_80 = *(ulong *)(param_2 + 0x40);
  uStack_88 = *(ulong *)(param_2 + 0x38);
  local_90 = *(ulong *)(param_2 + 0x30);
  puVar4 = *(ulong **)(param_1 + 0x30);
  if (puVar4 < *(ulong **)(param_1 + 0x38)) {
    *puVar4 = uVar12;
    puVar4[3] = uStack_60;
    puVar4[2] = local_68;
    puVar4[5] = uStack_50;
    puVar4[4] = local_58;
    puVar4[8] = local_80;
    puVar4[7] = uStack_88;
    puVar4[6] = local_90;
    *(ulong **)(param_1 + 0x30) = puVar4 + 10;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0x28);
    lVar3 = (long)puVar4 - (long)puVar6 >> 4;
    uVar8 = lVar3 * -0x3333333333333333 + 1;
    if (0x333333333333333 < uVar8) {
LAB_009bbcfc:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0x38) - (long)puVar6 >> 4;
    uVar11 = lVar9 * -0x6666666666666666;
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x199999999999998 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar8 = 0x333333333333333;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x40),uVar8 * 0x50,0x10);
      puVar6 = *(ulong **)(param_1 + 0x28);
      puVar4 = *(ulong **)(param_1 + 0x30);
    }
    puVar7 = (ulong *)(lVar9 + lVar3 * 0x10);
    *puVar7 = uVar12;
    puVar7[3] = uStack_60;
    puVar7[2] = local_68;
    puVar7[5] = uStack_50;
    puVar7[4] = local_58;
    puVar7[8] = local_80;
    puVar7[7] = uStack_88;
    puVar7[6] = local_90;
    puVar5 = puVar7;
    if (puVar4 != puVar6) {
      lVar3 = 0;
      do {
        lVar10 = lVar3 + -0x50;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x50) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x50);
        uVar15 = *(undefined8 *)((long)puVar4 + lVar3 + -0x40);
        uVar14 = *(undefined8 *)((long)puVar4 + lVar3 + -0x28);
        uVar13 = *(undefined8 *)((long)puVar4 + lVar3 + -0x30);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x38) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x38);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x40) = uVar15;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) = uVar14;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) = uVar13;
        uVar14 = *(undefined8 *)((long)puVar4 + lVar3 + -0x18);
        uVar13 = *(undefined8 *)((long)puVar4 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) = uVar14;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar13;
        lVar3 = lVar10;
      } while ((long)puVar6 - (long)puVar4 != lVar10);
      puVar5 = (ulong *)((long)puVar7 + lVar10);
    }
    *(ulong **)(param_1 + 0x28) = puVar5;
    *(ulong **)(param_1 + 0x30) = puVar7 + 10;
    *(ulong *)(param_1 + 0x38) = lVar9 + uVar8 * 0x50;
  }
  local_70 = &local_78;
  lVar3 = FUN_009bbd04(param_1 + 0x68,&local_78,&DAT_0043ac9b,&local_70,&local_90);
  *(undefined4 *)(lVar3 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009bbd04  FUN_009bbd04  size=660

long * FUN_009bbd04(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar2 = *param_2;
  uVar6 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar8 = param_1[1];
  uVar6 = (uVar6 ^ uVar2 >> 0x20 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar9 = uVar6 * -0x622015f714c7d297;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar9 & uVar8 - 1;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_009bbdbc:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_009bbdbc;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar5 = plVar7[1];
          if (uVar5 != uVar9) {
            if (uVar8 <= uVar5) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar5 / uVar8;
              }
              uVar5 = uVar5 - uVar1 * uVar8;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_009b1504(param_1[4],0x20,8);
  lVar3 = *(long *)*param_4;
  *(undefined4 *)(plVar7 + 3) = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 6) * (float)uVar8 < (float)(param_1[5] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar2 = (ulong)((float)(param_1[5] + 1) / *(float *)(param_1 + 6));
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
    FUN_009bbf98(param_1,uVar2);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x009bbf2c;
    }
    if (uVar9 < uVar8) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar6 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar9;
      goto joined_r0x009bbf2c;
    }
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar2 * uVar8;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_009bbe48;
LAB_009bbee4:
    plVar4 = param_1 + 3;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_009bbf70;
    uVar2 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar2 = uVar2 & uVar8 - 1;
    }
    else if (uVar8 <= uVar2) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar2 / uVar8;
      }
      uVar2 = uVar2 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x009bbf2c:
    if (plVar4 == (long *)0x0) goto LAB_009bbee4;
LAB_009bbe48:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_009bbf70:
  param_1[5] = param_1[5] + 1;
  return plVar7;
}


// ==== 009bbf98  FUN_009bbf98  size=232

void FUN_009bbf98(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x28) / *(float *)(param_1 + 0x30));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_009bc080(param_1);
    return;
  }
  FUN_009bc080(param_1,param_2);
  return;
}


// ==== 009bc080  FUN_009bc080  size=456

void FUN_009bc080(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    puVar2 = (undefined8 *)FUN_009b1504(param_1[2],param_2 << 3,8);
    uVar5 = param_2 - 1;
    *param_1 = (long)puVar2;
    param_1[1] = param_2;
    *puVar2 = 0;
    if (uVar5 != 0) {
      uVar3 = 1;
      do {
        *(undefined8 *)(*param_1 + uVar3 * 8) = 0;
        uVar3 = uVar3 + 1;
      } while (param_2 != uVar3);
    }
    plVar4 = (long *)param_1[3];
    if (plVar4 != (long *)0x0) {
      uVar3 = plVar4[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar3 = uVar3 & uVar5;
      }
      else if (param_2 <= uVar3) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar3 / param_2;
        }
        uVar3 = uVar3 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar3 * 8) = param_1 + 3;
      plVar6 = (long *)*plVar4;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & uVar5;
            if (uVar7 != uVar3) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar4;
                uVar3 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (plVar6[2] == plVar9[2]);
                *plVar4 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar4;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar4 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar5 = plVar6[1];
            if (param_2 <= uVar5) {
              uVar7 = 0;
              if (param_2 != 0) {
                uVar7 = uVar5 / param_2;
              }
              uVar5 = uVar5 - uVar7 * param_2;
            }
            if (uVar5 != uVar3) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar5 * 8) == 0) {
                *(long **)(*param_1 + uVar5 * 8) = plVar4;
                uVar3 = uVar5;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (plVar6[2] == plVar9[2]);
                *plVar4 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar5 * 8);
                **(undefined8 **)(*param_1 + uVar5 * 8) = plVar6;
                plVar6 = plVar4;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar4 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 009bc248  FUN_009bc248  size=568

void FUN_009bc248(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_38;
  long *local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    plVar3[2] = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar2;
    lVar2 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x1d;
  }
  else {
    FUN_009bc524(param_1 + 0x58,&local_28,param_4,&local_38);
  }
  FUN_009bc480(local_28,param_4);
  if (local_38 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_38 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x009bc394;
          }
        }
        if (local_38 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x009bc394:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x009bc408;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x009bc408:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 009bc480  FUN_009bc480  size=164

void FUN_009bc480(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_28);
  if (lVar1 == 0) {
    FUN_009bc684(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_009bba44(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_009bba44(param_2,local_28);
  return;
}


// ==== 009bc524  FUN_009bc524  size=352

void FUN_009bc524(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 3;
  uVar1 = lVar2 * 0x34f72c234f72c235 + 1;
  if (uVar1 < 0x11a7b9611a7b962) {
    lVar4 = param_1[2] - (long)__src >> 3;
    uVar5 = lVar4 * 0x69ee58469ee5846a;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x8d3dcb08d3dcaf < (ulong)(lVar4 * 0x34f72c234f72c235)) {
      uVar1 = 0x11a7b9611a7b961;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0xe8,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 8);
    puVar6[2] = 0;
    puVar6[3] = param_2;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[8] = uVar3;
    uVar3 = param_2[2];
    puVar6[0xd] = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0xf] = param_2;
    puVar6[0x10] = 0;
    puVar6[0x15] = 0;
    puVar6[0x19] = 0;
    puVar6[0xc] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x1d);
    param_1[2] = lVar4 + uVar1 * 0xe8;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 009bc684  FUN_009bc684  size=656

void FUN_009bc684(long param_1,char *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *__src;
  size_t __n;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  char **local_70;
  ulong uStack_68;
  ulong local_60;
  char *local_50;
  undefined1 auStack_48 [8];
  
  puVar2 = *(undefined8 **)(param_1 + 0xb8);
  local_50 = param_2;
  if (puVar2 < *(undefined8 **)(param_1 + 0xc0)) {
    *puVar2 = param_2;
    *(undefined8 **)(param_1 + 0xb8) = puVar2 + 1;
    if (*param_2 == '\0') goto LAB_009bc770;
LAB_009bc6c8:
    uVar11 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0xb0);
    __n = (long)puVar2 - (long)__src;
    lVar3 = (long)__n >> 3;
    uVar11 = lVar3 + 1;
    if (uVar11 >> 0x3d != 0) goto LAB_009bc910;
    lVar8 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)__src;
    uVar14 = lVar8 >> 2;
    if (uVar11 <= uVar14) {
      uVar11 = uVar14;
    }
    if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 == 0) {
      lVar9 = 0;
      lVar8 = lVar3;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar11 << 3,8);
      __src = *(void **)(param_1 + 0xb0);
      __n = *(long *)(param_1 + 0xb8) - (long)__src;
      lVar8 = (long)__n >> 3;
    }
    puVar2 = (undefined8 *)(lVar9 + lVar3 * 8);
    *puVar2 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar2 + -lVar8,__src,__n);
    }
    *(undefined8 **)(param_1 + 0xb0) = puVar2 + -lVar8;
    *(undefined8 **)(param_1 + 0xb8) = puVar2 + 1;
    *(ulong *)(param_1 + 0xc0) = lVar9 + uVar11 * 8;
    if (*param_2 != '\0') goto LAB_009bc6c8;
LAB_009bc770:
    uVar11 = (ulong)*(uint *)(param_1 + 0x148) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) + 1;
  }
  local_60 = *(ulong *)(param_2 + 0x18);
  uStack_68 = *(ulong *)(param_2 + 0x10);
  local_70 = *(char ***)(param_2 + 8);
  puVar4 = *(ulong **)(param_1 + 0xd8);
  uVar14 = *(ulong *)(param_2 + 0x20);
  if (puVar4 < *(ulong **)(param_1 + 0xe0)) {
    *puVar4 = uVar11;
    puVar4[4] = uVar14;
    puVar4[3] = local_60;
    puVar4[2] = uStack_68;
    puVar4[1] = (ulong)local_70;
    *(ulong **)(param_1 + 0xd8) = puVar4 + 5;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0xd0);
    lVar3 = (long)puVar4 - (long)puVar6 >> 3;
    uVar1 = lVar3 * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar1) {
LAB_009bc910:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar8 = (long)*(ulong **)(param_1 + 0xe0) - (long)puVar6 >> 3;
    uVar10 = lVar8 * -0x6666666666666666;
    if (uVar1 <= uVar10) {
      uVar1 = uVar10;
    }
    if (0x333333333333332 < (ulong)(lVar8 * -0x3333333333333333)) {
      uVar1 = 0x666666666666666;
    }
    if (uVar1 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),uVar1 * 0x28,8);
      puVar6 = *(ulong **)(param_1 + 0xd0);
      puVar4 = *(ulong **)(param_1 + 0xd8);
    }
    puVar7 = (ulong *)(lVar8 + lVar3 * 8);
    *puVar7 = uVar11;
    puVar7[4] = uVar14;
    puVar7[3] = local_60;
    puVar7[2] = uStack_68;
    puVar7[1] = (ulong)local_70;
    puVar5 = puVar7;
    if (puVar4 != puVar6) {
      lVar3 = 0;
      do {
        lVar9 = lVar3 + -0x28;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x28);
        uVar13 = *(undefined8 *)((long)puVar4 + lVar3 + -0x18);
        uVar12 = *(undefined8 *)((long)puVar4 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) = uVar13;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -8) = *(undefined8 *)((long)puVar4 + lVar3 + -8);
        lVar3 = lVar9;
      } while ((long)puVar6 - (long)puVar4 != lVar9);
      puVar5 = (ulong *)((long)puVar7 + lVar9);
    }
    *(ulong **)(param_1 + 0xd0) = puVar5;
    *(ulong **)(param_1 + 0xd8) = puVar7 + 5;
    *(ulong *)(param_1 + 0xe0) = lVar8 + uVar1 * 0x28;
  }
  local_70 = &local_50;
  lVar3 = FUN_009bbd04(param_1 + 0x110,&local_50,&DAT_0043ac9b,&local_70,auStack_48);
  *(undefined4 *)(lVar3 + 0x18) = 0xfffffffe;
  return;
}


// ==== 009bc914  FUN_009bc914  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bc914(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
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
  uStack_148 = 0;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 009bc98c to 009bc9b7 has its CatchHandler @ 009bc9fc */
  local_150 = param_5;
  local_140 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x4444,&local_150,0);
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


// ==== 009bca1c  FUN_009bca1c  size=1804

void FUN_009bca1c(long param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  void *__s;
  ulong __n;
  void *__s_00;
  void *pvVar15;
  char *local_a0;
  long local_98;
  double local_90;
  char local_88;
  double local_80;
  long local_78;
  long local_70;
  int local_64;
  undefined8 local_58;
  
  local_64 = 0;
  FUN_009bdab0(param_1 + 0x58,&local_64,0);
  if (local_64 < 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xf8);
  iVar3 = *(int *)(param_1 + 0x1a0);
  uVar10 = (ulong)(iVar2 * 6 + iVar3 * 2);
  uVar12 = *(long *)(param_1 + 0x260) - *(long *)(param_1 + 600) >> 3;
  if (uVar12 < uVar10) {
    FUN_009bdcfc(param_1 + 600,uVar10 - uVar12);
  }
  else if (uVar10 < uVar12) {
    *(ulong *)(param_1 + 0x260) = *(long *)(param_1 + 600) + uVar10 * 8;
  }
  *(int *)(param_1 + 0x2a0) = iVar3;
  *(int *)(param_1 + 0x2a4) = iVar2;
  *(int *)(param_1 + 0x2a8) = iVar3;
  *(int *)(param_1 + 0x2ac) = iVar2;
  (**(code **)(**(long **)(param_1 + 0x280) + 0x78))(*(long **)(param_1 + 0x280),iVar3,iVar3);
  if (*(char *)(param_1 + 0x278) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x288) + 0x78))
              (*(long **)(param_1 + 0x288),*(undefined4 *)(param_1 + 0x2a0),
               *(undefined4 *)(param_1 + 0x2ac));
  }
  (**(code **)(**(long **)(param_1 + 0x290) + 0x78))
            (*(long **)(param_1 + 0x290),*(undefined4 *)(param_1 + 0x2a4),
             *(undefined4 *)(param_1 + 0x2a8));
  (**(code **)(**(long **)(param_1 + 0x298) + 0x78))
            (*(long **)(param_1 + 0x298),*(undefined4 *)(param_1 + 0x2a4),
             *(undefined4 *)(param_1 + 0x2ac));
  local_98 = *(long *)(param_1 + 0x1c50);
  local_78 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "computing indices";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_009bcb9c:
    lVar5 = *(long *)(param_1 + 0x1b8);
    lVar7 = *(long *)(param_1 + 0x1c0);
    if (lVar5 == lVar7) goto LAB_009bcc54;
  }
  else {
    lVar5 = FUN_018f5418();
    local_80 = (double)lVar5 / 1000000000.0;
    if (local_78 == 0) {
      local_70 = 0;
      lVar5 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      if (lVar5 == lVar7) goto LAB_009bcc54;
    }
    else {
      local_70 = *(long *)(local_78 + 0x10);
      if (local_70 == 0) goto LAB_009bcb9c;
      local_70 = (*(long *)(local_78 + 0x30) - *(long *)(local_78 + 0x18)) +
                 *(long *)(local_78 + 0x20);
      lVar5 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      if (lVar5 == lVar7) goto LAB_009bcc54;
    }
  }
  do {
    local_58 = *(undefined8 *)(lVar5 + 0x20);
                    /* try { // try from 009bcbcc to 009bcc13 has its CatchHandler @ 009bd1d4 */
    lVar6 = FUN_009bdf20(param_1 + 0xc0,&local_58);
    iVar2 = *(int *)(lVar6 + 0x18);
    *(int *)(lVar5 + 0x2c) = iVar2;
    if (-1 < iVar2) {
      *(int *)(lVar5 + 0x30) = *(int *)(param_1 + 0xfc) + (iVar2 - *(int *)(param_1 + 0x100)) * 6;
      *(int *)(lVar5 + 0x28) = iVar2 - *(int *)(param_1 + 0x100);
    }
    local_58 = *(undefined8 *)(lVar5 + 0x40);
    lVar6 = FUN_009bdf20(param_1 + 0xc0,&local_58);
    iVar2 = *(int *)(lVar6 + 0x18);
    *(int *)(lVar5 + 0x4c) = iVar2;
    if (-1 < iVar2) {
      *(int *)(lVar5 + 0x50) = *(int *)(param_1 + 0xfc) + (iVar2 - *(int *)(param_1 + 0x100)) * 6;
      *(int *)(lVar5 + 0x48) = iVar2 - *(int *)(param_1 + 0x100);
    }
    lVar5 = lVar5 + 0xa0;
  } while (lVar7 != lVar5);
LAB_009bcc54:
                    /* try { // try from 009bcc58 to 009bcc5f has its CatchHandler @ 009bd180 */
  FUN_009bde14(param_1 + 0x200,param_1 + 0x58);
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar5 = FUN_018f5418();
                    /* try { // try from 009bcc98 to 009bcc9f has its CatchHandler @ 009bd17c */
    FUN_009c5bf8(((double)lVar5 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  local_98 = *(long *)(param_1 + 0x1c50);
  lVar5 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "binding storage";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
  }
  else {
    lVar7 = FUN_018f5418();
    local_80 = (double)lVar7 / 1000000000.0;
    if (lVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = *(long *)(lVar5 + 0x10);
      if (local_70 != 0) {
        local_70 = (*(long *)(lVar5 + 0x30) - *(long *)(lVar5 + 0x18)) + *(long *)(lVar5 + 0x20);
      }
    }
  }
  lVar7 = *(long *)(param_1 + 0x1b8);
  lVar6 = *(long *)(param_1 + 0x1c0);
  lVar14 = *(long *)(param_1 + 600);
  local_78 = lVar5;
  do {
    if (lVar7 == lVar6) {
      lVar5 = *(long *)(param_1 + 0x208);
      lVar7 = *(long *)(param_1 + 0x210);
      if (lVar5 != lVar7) {
        do {
                    /* try { // try from 009bcd3c to 009bcd4b has its CatchHandler @ 009bd188 */
          FUN_009be034(lVar5 + 0x18,param_1 + 0x278,lVar14,&local_58);
          lVar5 = lVar5 + 0xe8;
        } while (lVar7 != lVar5);
      }
      if ((local_88 == '\0') && (local_98 != 0)) {
        lVar5 = FUN_018f5418();
                    /* try { // try from 009bcd90 to 009bcd97 has its CatchHandler @ 009bd178 */
        FUN_009c5bf8(((double)lVar5 / 1000000000.0 - local_80) / local_90,&local_a0);
      }
      if ((*(int **)(param_1 + 0x1bd8) != (int *)0x0) && (1 < **(int **)(param_1 + 0x1bd8))) {
        local_98 = *(long *)(param_1 + 0x1c50);
        lVar5 = *(long *)(param_1 + 0x50);
        local_90 = 1.0;
        local_a0 = "Creating and binding locks";
        local_88 = '\0';
        if (local_98 == 0) {
          local_80 = 0.0;
          local_70 = 0;
        }
        else {
          lVar7 = FUN_018f5418();
          local_80 = (double)lVar7 / 1000000000.0;
          if (lVar5 == 0) {
            local_70 = 0;
          }
          else {
            local_70 = *(long *)(lVar5 + 0x10);
            if (local_70 != 0) {
              local_70 = (*(long *)(lVar5 + 0x30) - *(long *)(lVar5 + 0x18)) +
                         *(long *)(lVar5 + 0x20);
            }
          }
        }
        __s = *(void **)(param_1 + 0x388);
        pvVar15 = *(void **)(param_1 + 0x380);
        uVar12 = (ulong)local_64;
        plVar9 = (long *)(param_1 + 0x380);
        uVar10 = (long)__s - (long)pvVar15;
        local_78 = lVar5;
        if (uVar10 < uVar12) {
          __n = uVar12 - uVar10;
          if ((ulong)(*(long *)(param_1 + 0x390) - (long)__s) < __n) {
            if (local_64 < 0) {
                    /* try { // try from 009bd120 to 009bd127 has its CatchHandler @ 009bd128 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar9);
            }
            uVar11 = *(long *)(param_1 + 0x390) - (long)pvVar15;
            uVar13 = uVar11 * 2;
            uVar1 = uVar12;
            if (uVar12 <= uVar13) {
              uVar1 = uVar13;
            }
            if (0x3ffffffffffffffe < uVar11) {
              uVar1 = 0x7fffffffffffffff;
            }
            if (uVar1 == 0) {
              lVar5 = 0;
            }
            else {
                    /* try { // try from 009bcf40 to 009bcf4b has its CatchHandler @ 009bd128 */
              lVar5 = FUN_009b1504(*(undefined8 *)(param_1 + 0x398),uVar1,1);
              pvVar15 = *(void **)(param_1 + 0x380);
              __s = *(void **)(param_1 + 0x388);
            }
            __s_00 = (void *)(lVar5 + uVar10);
            memset(__s_00,0,__n);
            if (__s != pvVar15) {
              __s_00 = (void *)((long)pvVar15 + lVar5 + (uVar10 - (long)__s));
              memset(__s_00,0,(long)__s - (long)pvVar15);
            }
            *(void **)(param_1 + 0x380) = __s_00;
            *(ulong *)(param_1 + 0x388) = lVar5 + uVar12;
            *(ulong *)(param_1 + 0x390) = lVar5 + uVar1;
          }
          else {
            pvVar15 = __s;
            if (__n != 0) {
              pvVar15 = (void *)((long)__s + __n);
              memset(__s,0,__n);
            }
            *(void **)(param_1 + 0x388) = pvVar15;
          }
        }
        else if (uVar12 < uVar10) {
          *(ulong *)(param_1 + 0x388) = (long)pvVar15 + uVar12;
        }
        lVar7 = *(long *)(param_1 + 0x1c0);
        for (lVar5 = *(long *)(param_1 + 0x1b8); lVar5 != lVar7; lVar5 = lVar5 + 0xa0) {
          if (-1 < (int)*(uint *)(lVar5 + 0x2c)) {
            *(ulong *)(lVar5 + 0x80) = *plVar9 + (ulong)*(uint *)(lVar5 + 0x2c);
          }
          if (-1 < (int)*(uint *)(lVar5 + 0x4c)) {
            *(ulong *)(lVar5 + 0x60) = *plVar9 + (ulong)*(uint *)(lVar5 + 0x4c);
          }
        }
        lVar7 = *(long *)(param_1 + 0x210);
        for (lVar5 = *(long *)(param_1 + 0x208); lVar5 != lVar7; lVar5 = lVar5 + 0xe8) {
          if (-1 < (int)*(uint *)(lVar5 + 0x2c)) {
            *(ulong *)(lVar5 + 200) = *plVar9 + (ulong)*(uint *)(lVar5 + 0x2c);
          }
          if (-1 < (int)*(uint *)(lVar5 + 0x4c)) {
            *(ulong *)(lVar5 + 0xa8) = *plVar9 + (ulong)*(uint *)(lVar5 + 0x4c);
          }
          if (-1 < (int)*(uint *)(lVar5 + 0x6c)) {
            *(ulong *)(lVar5 + 0x80) = *plVar9 + (ulong)*(uint *)(lVar5 + 0x6c);
          }
        }
        if ((local_88 == '\0') && (local_98 != 0)) {
          lVar5 = FUN_018f5418();
                    /* try { // try from 009bd034 to 009bd03b has its CatchHandler @ 009bd174 */
          FUN_009c5bf8(((double)lVar5 / 1000000000.0 - local_80) / local_90,&local_a0);
        }
      }
      (**(code **)(**(long **)(param_1 + 0x280) + 0x40))();
      (**(code **)(**(long **)(param_1 + 0x288) + 0x40))();
      (**(code **)(**(long **)(param_1 + 0x290) + 0x40))();
      (**(code **)(**(long **)(param_1 + 0x298) + 0x40))();
      return;
    }
    if (**(char **)(lVar7 + 0x20) == '\0') {
                    /* try { // try from 009bce38 to 009bcebf has its CatchHandler @ 009bd184 */
      uVar8 = (**(code **)(**(long **)(param_1 + 0x298) + 0xb0))
                        (*(long **)(param_1 + 0x298),*(undefined4 *)(lVar7 + 0x28),
                         *(undefined4 *)(lVar7 + 0x28));
      *(undefined8 *)(lVar7 + 0x88) = uVar8;
      *(long *)(lVar7 + 0x90) = lVar14 + (long)*(int *)(lVar7 + 0x30) * 8;
      if (**(char **)(lVar7 + 0x40) != '\0') goto LAB_009bce58;
      plVar9 = *(long **)(param_1 + 0x298);
      iVar2 = *(int *)(lVar7 + 0x48);
      if (iVar2 < *(int *)(lVar7 + 0x28)) {
        uVar8 = (**(code **)(*plVar9 + 0xb0))(plVar9,*(int *)(lVar7 + 0x28),iVar2);
      }
      else {
        uVar8 = (**(code **)(*plVar9 + 0xb0))(plVar9,iVar2);
      }
      *(undefined8 *)(lVar7 + 0x78) = uVar8;
      cVar4 = **(char **)(lVar7 + 0x40);
    }
    else {
LAB_009bce58:
      cVar4 = **(char **)(lVar7 + 0x40);
    }
    if (cVar4 == '\0') {
      uVar8 = (**(code **)(**(long **)(param_1 + 0x298) + 0xb0))
                        (*(long **)(param_1 + 0x298),*(undefined4 *)(lVar7 + 0x48),
                         *(undefined4 *)(lVar7 + 0x48));
      *(undefined8 *)(lVar7 + 0x68) = uVar8;
      *(long *)(lVar7 + 0x70) = lVar14 + (long)*(int *)(lVar7 + 0x50) * 8;
    }
    lVar7 = lVar7 + 0xa0;
  } while( true );
}


// ==== 009bd224  FUN_009bd224  size=224

undefined1  [16] FUN_009bd224(long param_1)

{
  long *plVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  (**(code **)(**(long **)(param_1 + 0x280) + 0x70))();
  if (*(char *)(param_1 + 0x278) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x288) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x290) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x298) + 0x70))();
  uVar2 = *(long *)(param_1 + 0x260) - (long)*(void **)(param_1 + 600);
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 3;
    memset(*(void **)(param_1 + 600),0,(uVar2 - (uVar2 != 0)) * 8 + 8);
  }
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x1c50);
  FUN_009c62a4(param_1 + 0x1b0);
  dVar3 = (double)FUN_009c6644(param_1 + 0x1b0);
  plVar1 = *(long **)(param_1 + 0x1ba8);
  if (plVar1 != (long *)0x0) {
    dVar4 = (double)(**(code **)(*plVar1 + 0x10))(plVar1,1);
    dVar3 = dVar3 + dVar4;
  }
  auVar5._0_8_ = dVar3 + 0.0;
  auVar5._8_8_ = 0;
  return auVar5;
}


// ==== 009bd304  FUN_009bd304  size=556

void FUN_009bd304(long param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x48))();
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x50))(*(long **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x38) + 0x48))(*(long **)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x38) + 0x50))(*(long **)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x48))(*(long **)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x50))(*(long **)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x48))(*(long **)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x50))(*(long **)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x44);
  (**(code **)(**(long **)(param_1 + 0x80) + 0x78))(*(long **)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x44);
  (**(code **)(**(long **)(param_1 + 0x98) + 0x78))();
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x2c);
  (**(code **)(**(long **)(param_1 + 0xb0) + 0x78))();
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x2c);
  (**(code **)(**(long **)(param_1 + 200) + 0x78))();
  lVar3 = *(long *)(param_1 + 0xd8);
  uVar2 = (long)*(int *)(param_1 + 0x28) * 2;
  uVar4 = *(long *)(param_1 + 0xe0) - lVar3 >> 3;
  if (uVar4 < uVar2) {
    FUN_009bdcfc((long *)(param_1 + 0xd8),uVar2 - uVar4);
  }
  else if (uVar2 < uVar4) {
    *(long *)(param_1 + 0xe0) = lVar3 + (long)*(int *)(param_1 + 0x28) * 0x10;
  }
  lVar3 = *(long *)(param_1 + 0xf8);
  uVar2 = (long)*(int *)(param_1 + 0x40) * 6;
  uVar4 = *(long *)(param_1 + 0x100) - lVar3 >> 3;
  if (uVar4 < uVar2) {
    FUN_009bdcfc((long *)(param_1 + 0xf8),uVar2 - uVar4);
    uVar2 = (long)*(int *)(param_1 + 0x40) * 6;
  }
  else if (uVar2 < uVar4) {
    *(long *)(param_1 + 0x100) = lVar3 + (long)*(int *)(param_1 + 0x40) * 0x30;
  }
  uVar4 = *(long *)(param_1 + 0x120) - *(long *)(param_1 + 0x118) >> 3;
  if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
    if (uVar2 < uVar4) {
      *(ulong *)(param_1 + 0x120) = *(long *)(param_1 + 0x118) + uVar2 * 8;
    }
  }
  else {
    FUN_009bdcfc(param_1 + 0x118,uVar2 - uVar4);
  }
  uVar2 = (long)*(int *)(param_1 + 0x28) * 2;
  uVar4 = *(long *)(param_1 + 0x140) - *(long *)(param_1 + 0x138) >> 3;
  if (uVar4 < uVar2) {
    FUN_009bdcfc(param_1 + 0x138,uVar2 - uVar4);
  }
  else if (uVar2 < uVar4) {
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x138) + (long)*(int *)(param_1 + 0x28) * 0x10;
    *(undefined1 *)(param_1 + 0x158) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x158) = 0;
  return;
}


// ==== 009bd530  FUN_009bd530  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bd530(long param_1,long *param_2)

{
  uint uVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  dVar6 = _UNK_004144f8;
  dVar5 = _DAT_004144f0;
  dVar4 = _UNK_0040ffd8;
  dVar3 = _DAT_0040ffd0;
  lVar11 = *(long *)(param_1 + 0xb0);
  lVar10 = *(long *)(param_1 + 0xb8);
  if (lVar10 != lVar11) {
    uVar7 = 0;
    lVar8 = 4;
    do {
      pcVar9 = *(char **)(lVar11 + uVar7 * 8);
      if (*pcVar9 == '\0') {
        dVar14 = *(double *)(pcVar9 + 0x10);
        dVar13 = *(double *)(pcVar9 + 8);
        dVar12 = *(double *)(pcVar9 + 0x18);
        dVar21 = ABS(dVar12) + ABS(dVar13) + ABS(dVar14);
        dVar15 = 0.0;
        dVar16 = 0.0;
        dVar22 = dVar3;
        dVar20 = dVar4;
        dVar19 = dVar5;
        dVar18 = dVar6;
        if (dVar21 != 0.0) {
          dVar20 = -dVar12;
          if (dVar21 * 0.5 <= ABS(dVar13)) {
            dVar18 = dVar13 * dVar13 + 0.0 + dVar12 * dVar12;
            dVar22 = dVar20;
            dVar19 = 0.0;
            dVar15 = dVar13;
            if (0.0 < dVar18) {
              dVar18 = SQRT(dVar18);
              dVar22 = dVar20 / dVar18;
              dVar19 = 0.0 / dVar18;
              dVar15 = dVar13 / dVar18;
            }
          }
          else {
            dVar22 = 0.0;
            dVar18 = dVar12 * dVar12 + dVar14 * dVar14 + 0.0;
            dVar19 = dVar20;
            dVar15 = dVar14;
            if (0.0 < dVar18) {
              dVar18 = SQRT(dVar18);
              dVar22 = 0.0 / dVar18;
              dVar19 = dVar20 / dVar18;
              dVar15 = dVar14 / dVar18;
            }
          }
          dVar20 = dVar14 * dVar15 - dVar12 * dVar19;
          dVar18 = dVar12 * dVar22 - dVar13 * dVar15;
          dVar16 = dVar13 * dVar19 - dVar14 * dVar22;
          dVar21 = dVar18 * dVar18 + dVar16 * dVar16 + dVar20 * dVar20;
          if (0.0 < dVar21) {
            dVar21 = SQRT(dVar21);
            dVar20 = dVar20 / dVar21;
            dVar18 = dVar18 / dVar21;
            dVar16 = dVar16 / dVar21;
          }
        }
        uVar1 = *(int *)(param_1 + 0x14c) + *(int *)(*(long *)(param_1 + 0xd0) + lVar8) * 2;
        pdVar2 = (double *)
                 (*param_2 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3));
        dVar17 = pdVar2[1];
        dVar21 = *pdVar2;
        dVar13 = dVar13 + dVar21 * dVar22 + dVar17 * dVar20;
        dVar14 = dVar14 + dVar21 * dVar19 + dVar17 * dVar18;
        dVar12 = dVar12 + dVar21 * dVar15 + dVar17 * dVar16;
        dVar22 = dVar13 * dVar13 + dVar14 * dVar14 + dVar12 * dVar12;
        if (0.0 < dVar22) {
          dVar22 = SQRT(dVar22);
          dVar13 = dVar13 / dVar22;
          dVar14 = dVar14 / dVar22;
          dVar12 = dVar12 / dVar22;
        }
        dVar22 = *(double *)(pcVar9 + 0x20);
        *(double *)(pcVar9 + 0x10) = dVar14 * dVar22;
        *(double *)(pcVar9 + 8) = dVar13 * dVar22;
        *(double *)(pcVar9 + 0x18) = dVar22 * dVar12;
        lVar11 = *(long *)(param_1 + 0xb0);
        lVar10 = *(long *)(param_1 + 0xb8);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x28;
    } while (uVar7 < (ulong)(lVar10 - lVar11 >> 3));
  }
  FUN_009e32ac();
  return;
}


// ==== 009bd744  FUN_009bd744  size=876

void FUN_009bd744(undefined8 *param_1)

{
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 uVar14;
  
  lVar1 = param_1[3];
  if ((*(double *)param_1[1] <= *(double *)*param_1) ||
     (*(double *)param_1[2] <= *(double *)*param_1)) {
    lVar9 = *(long *)(lVar1 + 0x108);
    lVar4 = *(long *)(lVar1 + 0x110);
    if (*(double *)param_1[2] < *(double *)param_1[1]) {
      if (lVar4 != lVar9) {
        lVar3 = 0;
        uVar7 = 0;
        do {
          pcVar13 = *(char **)(lVar9 + uVar7 * 8);
          if (*pcVar13 == '\0') {
            uVar14 = *(undefined8 *)(pcVar13 + 8);
            lVar9 = *(long *)(lVar1 + 0x128) + lVar3;
            *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(pcVar13 + 0x10);
            *(undefined8 *)(lVar9 + 8) = uVar14;
            *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(pcVar13 + 0x18);
            *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(pcVar13 + 0x20);
            lVar9 = *(long *)(lVar1 + 0x108);
            lVar4 = *(long *)(lVar1 + 0x110);
          }
          uVar7 = uVar7 + 1;
          lVar3 = lVar3 + 0x28;
        } while (uVar7 < (ulong)(lVar4 - lVar9 >> 3));
      }
      lVar9 = *(long *)(lVar1 + 0x60);
      lVar4 = *(long *)(lVar1 + 0x68);
      if (lVar4 != lVar9) {
        lVar3 = 0;
        uVar7 = 0;
        do {
          pcVar13 = *(char **)(lVar9 + uVar7 * 8);
          if (*pcVar13 == '\0') {
            uVar14 = *(undefined8 *)(pcVar13 + 0x10);
            lVar9 = *(long *)(lVar1 + 0x80) + lVar3;
            *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(pcVar13 + 0x18);
            *(undefined8 *)(lVar9 + 0x10) = uVar14;
            uVar14 = *(undefined8 *)(pcVar13 + 0x20);
            *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(pcVar13 + 0x28);
            *(undefined8 *)(lVar9 + 0x20) = uVar14;
            uVar14 = *(undefined8 *)(pcVar13 + 0x30);
            *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)(pcVar13 + 0x38);
            *(undefined8 *)(lVar9 + 0x30) = uVar14;
            *(undefined8 *)(lVar9 + 0x40) = *(undefined8 *)(pcVar13 + 0x40);
            lVar9 = *(long *)(lVar1 + 0x60);
            lVar4 = *(long *)(lVar1 + 0x68);
          }
          uVar7 = uVar7 + 1;
          lVar3 = lVar3 + 0x50;
        } while (uVar7 < (ulong)(lVar4 - lVar9 >> 3));
      }
      uVar6 = 0;
      puVar5 = param_1 + 4;
      puVar11 = param_1 + 8;
      uVar2 = 1;
      *(undefined8 *)param_1[1] = *(undefined8 *)param_1[2];
      goto LAB_009bda8c;
    }
    if (lVar4 != lVar9) {
      lVar3 = 0;
      uVar7 = 0;
      do {
        pcVar13 = *(char **)(lVar9 + uVar7 * 8);
        if (*pcVar13 == '\0') {
          lVar9 = *(long *)(lVar1 + 0x128) + lVar3;
          uVar14 = *(undefined8 *)(lVar9 + 8);
          *(undefined8 *)(pcVar13 + 0x10) = *(undefined8 *)(lVar9 + 0x10);
          *(undefined8 *)(pcVar13 + 8) = uVar14;
          *(undefined8 *)(pcVar13 + 0x18) = *(undefined8 *)(lVar9 + 0x18);
          *(undefined8 *)(pcVar13 + 0x20) = *(undefined8 *)(lVar9 + 0x20);
          lVar9 = *(long *)(lVar1 + 0x108);
          lVar4 = *(long *)(lVar1 + 0x110);
        }
        uVar7 = uVar7 + 1;
        lVar3 = lVar3 + 0x28;
      } while (uVar7 < (ulong)(lVar4 - lVar9 >> 3));
    }
    lVar9 = *(long *)(lVar1 + 0x60);
    lVar4 = *(long *)(lVar1 + 0x68);
    if (lVar4 != lVar9) {
      lVar3 = 0;
      uVar7 = 0;
      do {
        pcVar13 = *(char **)(lVar9 + uVar7 * 8);
        if (*pcVar13 == '\0') {
          lVar9 = *(long *)(lVar1 + 0x80) + lVar3;
          uVar14 = *(undefined8 *)(lVar9 + 0x10);
          *(undefined8 *)(pcVar13 + 0x18) = *(undefined8 *)(lVar9 + 0x18);
          *(undefined8 *)(pcVar13 + 0x10) = uVar14;
          uVar14 = *(undefined8 *)(lVar9 + 0x20);
          *(undefined8 *)(pcVar13 + 0x28) = *(undefined8 *)(lVar9 + 0x28);
          *(undefined8 *)(pcVar13 + 0x20) = uVar14;
          uVar14 = *(undefined8 *)(lVar9 + 0x30);
          *(undefined8 *)(pcVar13 + 0x38) = *(undefined8 *)(lVar9 + 0x38);
          *(undefined8 *)(pcVar13 + 0x30) = uVar14;
          *(undefined8 *)(pcVar13 + 0x40) = *(undefined8 *)(lVar9 + 0x40);
          lVar9 = *(long *)(lVar1 + 0x60);
          lVar4 = *(long *)(lVar1 + 0x68);
        }
        uVar7 = uVar7 + 1;
        lVar3 = lVar3 + 0x50;
      } while (uVar7 < (ulong)(lVar4 - lVar9 >> 3));
    }
    puVar8 = (undefined8 *)param_1[2];
    uVar2 = 0;
    uVar14 = *(undefined8 *)param_1[1];
    puVar5 = param_1 + 8;
  }
  else {
    lVar9 = *(long *)(lVar1 + 0x108);
    lVar4 = *(long *)(lVar1 + 0x110);
    if (lVar4 != lVar9) {
      lVar3 = 0;
      uVar7 = 0;
      uVar10 = 0;
      do {
        pcVar13 = *(char **)(lVar9 + uVar7 * 8);
        if (*pcVar13 == '\0') {
          uVar12 = -(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5;
          uVar10 = (ulong)((int)uVar10 + 1);
          puVar5 = (undefined8 *)(*(long *)(lVar1 + 0x148) + uVar12);
          uVar14 = *puVar5;
          *(undefined8 *)(pcVar13 + 0x10) = puVar5[1];
          *(undefined8 *)(pcVar13 + 8) = uVar14;
          *(undefined8 *)(pcVar13 + 0x18) = puVar5[2];
          *(undefined8 *)(pcVar13 + 0x20) = puVar5[3];
          puVar5 = (undefined8 *)(*(long *)(lVar1 + 0x148) + uVar12);
          uVar14 = *puVar5;
          lVar9 = *(long *)(lVar1 + 0x128) + lVar3;
          *(undefined8 *)(lVar9 + 0x10) = puVar5[1];
          *(undefined8 *)(lVar9 + 8) = uVar14;
          *(undefined8 *)(lVar9 + 0x18) = puVar5[2];
          *(undefined8 *)(lVar9 + 0x20) = puVar5[3];
          lVar9 = *(long *)(lVar1 + 0x108);
          lVar4 = *(long *)(lVar1 + 0x110);
        }
        uVar7 = uVar7 + 1;
        lVar3 = lVar3 + 0x28;
      } while (uVar7 < (ulong)(lVar4 - lVar9 >> 3));
    }
    lVar9 = *(long *)(lVar1 + 0x60);
    lVar4 = *(long *)(lVar1 + 0x68);
    if (lVar4 != lVar9) {
      lVar3 = 0;
      uVar7 = 0;
      uVar10 = 0;
      do {
        pcVar13 = *(char **)(lVar9 + uVar7 * 8);
        if (*pcVar13 == '\0') {
          uVar12 = -(uVar10 >> 0x1f) & 0xffffffc000000000 | uVar10 << 6;
          uVar10 = (ulong)((int)uVar10 + 1);
          puVar5 = (undefined8 *)(*(long *)(lVar1 + 0xa0) + uVar12);
          uVar14 = *puVar5;
          *(undefined8 *)(pcVar13 + 0x18) = puVar5[1];
          *(undefined8 *)(pcVar13 + 0x10) = uVar14;
          uVar14 = puVar5[2];
          *(undefined8 *)(pcVar13 + 0x28) = puVar5[3];
          *(undefined8 *)(pcVar13 + 0x20) = uVar14;
          uVar14 = puVar5[4];
          *(undefined8 *)(pcVar13 + 0x38) = puVar5[5];
          *(undefined8 *)(pcVar13 + 0x30) = uVar14;
          *(undefined8 *)(pcVar13 + 0x40) = puVar5[6];
          puVar5 = (undefined8 *)(*(long *)(lVar1 + 0xa0) + uVar12);
          uVar14 = *puVar5;
          lVar9 = *(long *)(lVar1 + 0x80) + lVar3;
          *(undefined8 *)(lVar9 + 0x18) = puVar5[1];
          *(undefined8 *)(lVar9 + 0x10) = uVar14;
          uVar14 = puVar5[2];
          *(undefined8 *)(lVar9 + 0x28) = puVar5[3];
          *(undefined8 *)(lVar9 + 0x20) = uVar14;
          uVar14 = puVar5[4];
          *(undefined8 *)(lVar9 + 0x38) = puVar5[5];
          *(undefined8 *)(lVar9 + 0x30) = uVar14;
          *(undefined8 *)(lVar9 + 0x40) = puVar5[6];
          lVar9 = *(long *)(lVar1 + 0x60);
          lVar4 = *(long *)(lVar1 + 0x68);
        }
        uVar7 = uVar7 + 1;
        lVar3 = lVar3 + 0x50;
      } while (uVar7 < (ulong)(lVar4 - lVar9 >> 3));
    }
    puVar8 = (undefined8 *)param_1[2];
    puVar5 = param_1 + 5;
    uVar14 = *(undefined8 *)*param_1;
    uVar2 = 1;
  }
  puVar11 = param_1 + 4;
  *puVar8 = uVar14;
  uVar6 = 1;
LAB_009bda8c:
  *(undefined8 *)*puVar11 = *(undefined8 *)*puVar5;
  *(undefined1 *)param_1[6] = uVar2;
  *(undefined1 *)param_1[7] = uVar6;
  return;
}


// ==== 009bdab0  FUN_009bdab0  size=308

void FUN_009bdab0(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0xd0);
  *(int *)(param_1 + 0x150) = *param_2;
  *(int *)(param_1 + 0x14c) = param_3;
  if (*(long *)(param_1 + 0xd8) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0043ac9b,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0043ac9b,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0xd0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x28;
      uVar3 = (*(long *)(param_1 + 0xd8) - lVar2 >> 3) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x14c);
  }
  FUN_009bdbe4(param_1,param_2,param_3 + *(int *)(param_1 + 0x148) * 2);
  return;
}


// ==== 009bdbe4  FUN_009bdbe4  size=280

void FUN_009bdbe4(long param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x28);
  iVar1 = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_3;
  *(int *)(param_1 + 0xa8) = iVar1;
  if (*(long *)(param_1 + 0x30) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0043ac9b,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0043ac9b,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x28);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x50;
      uVar3 = (*(long *)(param_1 + 0x30) - lVar2 >> 4) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
  }
  return;
}


// ==== 009bdcfc  FUN_009bdcfc  size=280

void FUN_009bdcfc(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  size_t __n;
  long lVar7;
  void *__dest;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 3) < param_2) {
    pvVar6 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar6;
    lVar7 = (long)__n >> 3;
    uVar1 = lVar7 + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - (long)pvVar6;
    uVar5 = lVar4 >> 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
      lVar4 = lVar7;
    }
    else {
      lVar3 = FUN_009b1504(param_1[3],uVar1 << 3,8);
      pvVar6 = (void *)*param_1;
      __n = param_1[1] - (long)pvVar6;
      lVar4 = (long)__n >> 3;
    }
    pvVar2 = (void *)(lVar3 + lVar7 * 8);
    memset(pvVar2,0,param_2 * 8);
    __dest = (void *)((long)pvVar2 + lVar4 * -8);
    if (0 < (long)__n) {
      memcpy(__dest,pvVar6,__n);
    }
    *param_1 = (long)__dest;
    param_1[1] = (long)(param_2 * 8 + (long)pvVar2);
    param_1[2] = lVar3 + uVar1 * 8;
  }
  else {
    pvVar6 = pvVar2;
    if (param_2 != 0) {
      pvVar6 = (void *)(param_2 * 8 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 8);
    }
    param_1[1] = (long)pvVar6;
  }
  return;
}


// ==== 009bde14  FUN_009bde14  size=268

void FUN_009bde14(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_38;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar1) {
    do {
      local_38 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x68,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = *(int *)(param_2 + 0xa4) + (iVar2 - *(int *)(param_2 + 0xa8)) * 6;
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0xa8);
      }
      local_38 = *(undefined8 *)(lVar4 + 0x40);
      lVar3 = FUN_009bdf20(param_2 + 0x68,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x4c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x50) = *(int *)(param_2 + 0xa4) + (iVar2 - *(int *)(param_2 + 0xa8)) * 6;
        *(int *)(lVar4 + 0x48) = iVar2 - *(int *)(param_2 + 0xa8);
      }
      local_38 = *(undefined8 *)(lVar4 + 0x60);
      lVar3 = FUN_009bdf20(param_2 + 0x110,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x6c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x70) = *(int *)(param_2 + 0x14c) + (iVar2 - *(int *)(param_2 + 0x150)) * 2
        ;
        *(int *)(lVar4 + 0x68) = iVar2 - *(int *)(param_2 + 0x150);
      }
      lVar4 = lVar4 + 0xe8;
    } while (lVar1 != lVar4);
  }
  return;
}


// ==== 009bdf20  FUN_009bdf20  size=276

long * FUN_009bdf20(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar2 = *param_2;
    uVar5 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar5 = (uVar5 ^ uVar2 >> 0x20 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    if (uVar6 < 2) {
      uVar4 = uVar5 & uVar3 - 1;
    }
    else {
      uVar4 = uVar5;
      if (uVar3 <= uVar5) {
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar5 / uVar3;
        }
        uVar4 = uVar5 - uVar4 * uVar3;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar4 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) {
          do {
            if (uVar5 - plVar7[1] == 0) {
              if (plVar7[2] == uVar2) {
                return plVar7;
              }
            }
            else if ((plVar7[1] & uVar3 - 1) != uVar4) {
              return (long *)0x0;
            }
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
        }
        else {
          do {
            uVar6 = plVar7[1];
            if (uVar5 - uVar6 == 0) {
              if (plVar7[2] == uVar2) {
                return plVar7;
              }
            }
            else {
              if (uVar3 <= uVar6) {
                uVar1 = 0;
                if (uVar3 != 0) {
                  uVar1 = uVar6 / uVar3;
                }
                uVar6 = uVar6 - uVar1 * uVar3;
              }
              if (uVar6 != uVar4) {
                return (long *)0x0;
              }
            }
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
        }
      }
      return plVar7;
    }
  }
  return (long *)0x0;
}


// ==== 009be034  FUN_009be034  size=372

void FUN_009be034(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x20) + 0xb0))
                      (*(long **)(param_2 + 0x20),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
    if (**(char **)(param_1 + 0x28) == '\0') {
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = iVar1;
      if (iVar4 < iVar1) {
        iVar5 = iVar4;
        iVar4 = iVar1;
      }
      uVar3 = (**(code **)(**(long **)(param_2 + 0x20) + 0xb0))
                        (*(long **)(param_2 + 0x20),iVar4,iVar5);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x18) + 0xb0))
                        (*(long **)(param_2 + 0x18),iVar1,*(undefined4 *)(param_1 + 0x50));
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x009be154;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x009be154:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x20) + 0xb0))
                      (*(long **)(param_2 + 0x20),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 8;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x18) + 0xb0))
                        (*(long **)(param_2 + 0x18),*(undefined4 *)(param_1 + 0x30),
                         *(undefined4 *)(param_1 + 0x50));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0xb0))
                      (*(long **)(param_2 + 8),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 8;
    return;
  }
  return;
}


// ==== 009be1a8  FUN_009be1a8  size=144

void FUN_009be1a8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  for (puVar2 = *(undefined8 **)(param_1 + 8); puVar2 != puVar1; puVar2 = puVar2 + 0x14) {
    FUN_009be238(&local_28,*puVar2);
    puVar2[2] = local_28;
    if (puVar2[1] != 0) {
      FUN_009c257c();
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x60);
  for (puVar2 = *(undefined8 **)(param_1 + 0x58); puVar2 != puVar1; puVar2 = puVar2 + 0x1d) {
    FUN_009c2658(&local_28,*puVar2);
    puVar2[2] = local_28;
    if (puVar2[1] != 0) {
      FUN_009c257c();
    }
  }
  return;
}


// ==== 009be238  FUN_009be238  size=800

void FUN_009be238(double *param_1,long *param_2)

{
  long lVar1;
  undefined8 in_x7;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 *puVar12;
  long *plVar13;
  undefined1 *local_3c0;
  double dStack_3b8;
  undefined1 *local_3b0;
  double dStack_3a8;
  double local_3a0;
  double dStack_398;
  undefined1 auStack_390 [576];
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  undefined1 auStack_f0 [8];
  long **local_e8;
  undefined1 **local_e0;
  undefined1 *local_d8;
  long *local_d0;
  long *local_c8;
  undefined1 *local_c0;
  long *plStack_b8;
  undefined1 *local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  undefined1 *local_80;
  undefined1 **local_78;
  undefined8 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[0xd2] == '\0') {
    FUN_0169a460(&local_c0,param_2 + 0x2c,*param_2 + 0x10,param_2[1] + 0x10,auStack_390);
  }
  else {
    FUN_0169ac74();
  }
  dStack_3b8 = (double)plStack_b8;
  local_3c0 = local_c0;
  dStack_3a8 = dStack_a8;
  local_3b0 = local_b0;
  dStack_398 = dStack_98;
  local_3a0 = local_a0;
  plVar13 = plStack_b8;
  puVar8 = local_c0;
  local_c0 = auStack_390;
  plStack_b8 = param_2 + 2;
  puVar12 = local_b0;
  local_b0 = auStack_390;
  FUN_009be558(param_2 + 0x36,&local_c0,&local_150,0);
  dVar4 = (double)param_2[2] * (double)local_c0;
  dVar6 = (double)param_2[3] * (double)local_c0;
  dVar2 = (double)param_2[0xf] * (double)local_b0;
  dVar5 = (double)param_2[4] * (double)local_c0;
  dVar7 = (double)param_2[5] * (double)local_c0;
  dVar3 = (double)param_2[0x1d] * local_a0;
  local_78 = &local_b0;
  local_e8 = &local_c8;
  local_70 = 6;
  local_d8 = auStack_f0;
  local_90 = (double)param_2[0x2a] -
             ((double)param_2[6] * (double)local_3c0 + (double)param_2[0xc] * dStack_3b8 +
              (double)param_2[0x12] * (double)local_3b0 + (double)param_2[0x18] * dStack_3a8 +
              (double)param_2[0x1e] * local_3a0 + (double)param_2[0x24] * dStack_398);
  dStack_88 = (double)param_2[0x2b] -
              ((double)param_2[7] * (double)local_3c0 + (double)param_2[0xd] * dStack_3b8 +
               (double)param_2[0x13] * (double)local_3b0 + (double)param_2[0x19] * dStack_3a8 +
               (double)param_2[0x1f] * local_3a0 + (double)param_2[0x25] * dStack_398);
  puVar8 = local_b0;
  dVar9 = dStack_a8;
  dVar10 = local_a0;
  dVar11 = dStack_98;
  puVar12 = local_c0;
  local_e0 = &local_c0;
  local_d0 = &local_150;
  local_c8 = &local_150;
  local_c0 = auStack_390;
  local_b0 = (undefined1 *)
             ((double)param_2[0x26] -
             (dVar4 + (double)param_2[8] * (double)plVar13 + (double)param_2[0xe] * (double)local_b0
              + (double)param_2[0x14] * dStack_a8 + (double)param_2[0x1a] * local_a0 +
             (double)param_2[0x20] * dStack_98));
  dStack_a8 = (double)param_2[0x27] -
              (dVar6 + (double)param_2[9] * (double)plVar13 + dVar2 +
               (double)param_2[0x15] * dStack_a8 + (double)param_2[0x1b] * local_a0 +
              (double)param_2[0x21] * dStack_98);
  local_a0 = (double)param_2[0x28] -
             (dVar5 + (double)param_2[10] * dStack_3b8 + (double)param_2[0x10] * (double)local_3b0 +
              (double)param_2[0x16] * dStack_3a8 + (double)param_2[0x1c] * local_a0 +
             (double)param_2[0x22] * dStack_98);
  dStack_98 = (double)param_2[0x29] -
              (dVar7 + (double)param_2[0xb] * dStack_3b8 + (double)param_2[0x11] * (double)local_3b0
               + (double)param_2[0x17] * dStack_3a8 + dVar3 + (double)param_2[0x23] * dStack_98);
  local_80 = auStack_390;
  FUN_009bfd28(&local_e8);
  param_2[199] = lStack_148;
  param_2[0xc6] = local_150;
  param_2[0xc9] = lStack_138;
  param_2[200] = local_140;
  param_2[0xcb] = lStack_128;
  param_2[0xca] = local_130;
  param_2[0xcd] = lStack_118;
  param_2[0xcc] = local_120;
  param_2[0xcf] = lStack_108;
  param_2[0xce] = local_110;
  param_2[0xd1] = lStack_f8;
  param_2[0xd0] = local_100;
  dVar2 = (double)param_2[0x34] +
          local_3a0 *
          (((double)param_2[6] * (double)local_3c0 + (double)param_2[0xc] * dStack_3b8 +
            (double)param_2[0x12] * (double)local_3b0 + (double)param_2[0x18] * dStack_3a8 +
            (double)param_2[0x1e] * local_3a0 + (double)param_2[0x24] * dStack_398) -
          ((double)param_2[0x2a] + (double)param_2[0x2a])) +
          (double)local_3b0 *
          (((double)param_2[4] * (double)local_3c0 + (double)param_2[10] * dStack_3b8 +
            (double)param_2[0x10] * (double)local_3b0 + (double)param_2[0x16] * dStack_3a8 +
            (double)param_2[0x1c] * local_3a0 + (double)param_2[0x22] * dStack_398) -
          ((double)param_2[0x28] + (double)param_2[0x28])) +
          (double)local_3c0 *
          (((double)param_2[2] * (double)local_3c0 + (double)param_2[8] * dStack_3b8 +
            (double)param_2[0xe] * (double)local_3b0 + (double)param_2[0x14] * dStack_3a8 +
            (double)param_2[0x1a] * local_3a0 + (double)param_2[0x20] * dStack_398) -
          ((double)param_2[0x26] + (double)param_2[0x26])) +
          dStack_398 *
          (((double)param_2[7] * (double)local_3c0 + (double)param_2[0xd] * dStack_3b8 +
            (double)param_2[0x13] * (double)local_3b0 + (double)param_2[0x19] * dStack_3a8 +
            (double)param_2[0x1f] * local_3a0 + (double)param_2[0x25] * dStack_398) -
          ((double)param_2[0x2b] + (double)param_2[0x2b])) +
          dStack_3a8 *
          (((double)param_2[5] * (double)local_3c0 + (double)param_2[0xb] * dStack_3b8 +
            (double)param_2[0x11] * (double)local_3b0 + (double)param_2[0x17] * dStack_3a8 +
            (double)param_2[0x1d] * local_3a0 + (double)param_2[0x23] * dStack_398) -
          ((double)param_2[0x29] + (double)param_2[0x29])) +
          dStack_3b8 *
          (((double)param_2[3] * (double)local_3c0 + (double)param_2[9] * dStack_3b8 +
            (double)param_2[0xf] * (double)local_3b0 + (double)param_2[0x15] * dStack_3a8 +
            (double)param_2[0x1b] * local_3a0 + (double)param_2[0x21] * dStack_398) -
          ((double)param_2[0x27] + (double)param_2[0x27])) + DAT_00418260;
  if ((dVar2 < 0.0) && ((PTR_PTR_0199b528[0x10] & 0xf) != 0)) {
    FUN_009bff6c(dVar2,PTR_PTR_0199b528,1,
                 "Negative EnergyEdge cost: {}  costOffset: {}  \nlinearization_error:  {}\nB vec: {}\nH mat: {}\n"
                 ,0x5c,&local_3c0,param_2 + 0x26,param_2 + 2,in_x7,puVar8,dVar9,dVar10,dVar11,
                 puVar12,plVar13);
  }
  *param_1 = ABS(dVar2);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009be558  FUN_009be558  size=664

void FUN_009be558(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_c00;
  undefined8 uStack_bf8;
  undefined8 uStack_bf0;
  undefined8 uStack_be8;
  undefined8 local_be0;
  undefined8 uStack_bd8;
  undefined8 uStack_bd0;
  undefined8 uStack_bc8;
  undefined8 local_bc0;
  undefined8 uStack_bb8;
  undefined8 uStack_bb0;
  undefined8 uStack_ba8;
  undefined8 local_ba0;
  undefined8 uStack_b98;
  undefined8 uStack_b90;
  undefined8 uStack_b88;
  undefined8 local_b80;
  undefined8 uStack_b78;
  undefined8 uStack_b70;
  undefined8 uStack_b68;
  undefined8 local_b60;
  undefined8 uStack_b58;
  undefined8 uStack_b50;
  undefined8 uStack_b48;
  undefined8 local_b40;
  undefined8 uStack_b38;
  undefined8 uStack_b30;
  undefined8 uStack_b28;
  undefined8 local_b20;
  undefined8 uStack_b18;
  undefined8 uStack_b10;
  undefined8 uStack_b08;
  undefined8 local_b00;
  undefined8 uStack_af8;
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  undefined8 local_ae0;
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined8 uStack_ac8;
  undefined8 local_ac0;
  undefined8 uStack_ab8;
  undefined8 uStack_ab0;
  undefined8 uStack_aa8;
  undefined8 local_aa0;
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  undefined8 uStack_a88;
  undefined8 local_a80;
  undefined8 uStack_a78;
  undefined8 uStack_a70;
  undefined8 uStack_a68;
  undefined8 local_a60;
  undefined8 uStack_a58;
  undefined8 uStack_a50;
  undefined8 uStack_a48;
  undefined8 local_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  undefined8 uStack_a08;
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
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined8 local_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 local_800;
  undefined8 uStack_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 local_780 [72];
  undefined1 auStack_540 [8];
  undefined8 **local_538;
  undefined8 **local_530;
  undefined1 *local_528;
  undefined8 *local_520;
  undefined8 *local_518;
  undefined8 **local_510;
  undefined8 *local_508;
  undefined8 **local_500;
  undefined8 *puStack_4f8;
  undefined8 local_4f0;
  undefined8 auStack_4e0 [72];
  undefined1 auStack_2a0 [584];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_538 = (undefined8 **)&local_c00;
  local_510 = &local_538;
  uVar2 = param_2[2];
  local_780[0] = 0;
  uStack_bf8 = 0;
  local_c00 = 0;
  uStack_be8 = 0;
  uStack_bf0 = 0;
  uStack_bd8 = 0;
  local_be0 = 0;
  uStack_bc8 = 0;
  uStack_bd0 = 0;
  uStack_bb8 = 0;
  local_bc0 = 0;
  uStack_ba8 = 0;
  uStack_bb0 = 0;
  uStack_b98 = 0;
  local_ba0 = 0;
  uStack_b88 = 0;
  uStack_b90 = 0;
  uStack_b78 = 0;
  local_b80 = 0;
  uStack_b68 = 0;
  uStack_b70 = 0;
  uStack_b58 = 0;
  local_b60 = 0;
  uStack_b48 = 0;
  uStack_b50 = 0;
  uStack_b38 = 0;
  local_b40 = 0;
  uStack_b28 = 0;
  uStack_b30 = 0;
  uStack_b18 = 0;
  local_b20 = 0;
  uStack_b08 = 0;
  uStack_b10 = 0;
  uStack_af8 = 0;
  local_b00 = 0;
  uStack_ae8 = 0;
  uStack_af0 = 0;
  uStack_ad8 = 0;
  local_ae0 = 0;
  uStack_ac8 = 0;
  uStack_ad0 = 0;
  uStack_ab8 = 0;
  local_ac0 = 0;
  uStack_aa8 = 0;
  uStack_ab0 = 0;
  uStack_a98 = 0;
  local_aa0 = 0;
  local_508 = local_780;
  local_500 = &local_518;
  puStack_4f8 = local_538;
  FUN_0070ec20(&local_510);
  local_510 = (undefined8 **)*param_2;
  local_508 = (undefined8 *)param_2[1];
  local_528 = auStack_540;
  local_4f0 = 6;
  local_538 = &local_518;
  local_530 = &local_510;
  local_520 = local_780;
  local_518 = local_780;
  local_500 = local_510;
  puStack_4f8 = local_508;
  FUN_009be7f0(&local_538);
  local_510 = (undefined8 **)auStack_4e0;
  local_508 = (undefined8 *)auStack_2a0;
  puStack_4f8 = (undefined8 *)0xc;
  local_500 = (undefined8 **)0xc;
  local_4f0 = 6;
  FUN_009bf734(0x3ff0000000000000,0xc,0xc,6,local_780,0xc,uVar2,6,&local_c00,0xc,&local_510,0);
  param_1[1] = uStack_bf8;
  *param_1 = local_c00;
  param_1[3] = uStack_be8;
  param_1[2] = uStack_bf0;
  param_1[5] = uStack_bd8;
  param_1[4] = local_be0;
  param_1[7] = uStack_bc8;
  param_1[6] = uStack_bd0;
  param_1[9] = uStack_bb8;
  param_1[8] = local_bc0;
  param_1[0xb] = uStack_ba8;
  param_1[10] = uStack_bb0;
  param_1[0xd] = uStack_b98;
  param_1[0xc] = local_ba0;
  param_1[0xf] = uStack_b88;
  param_1[0xe] = uStack_b90;
  param_1[0x11] = uStack_b78;
  param_1[0x10] = local_b80;
  param_1[0x13] = uStack_b68;
  param_1[0x12] = uStack_b70;
  param_1[0x15] = uStack_b58;
  param_1[0x14] = local_b60;
  param_1[0x17] = uStack_b48;
  param_1[0x16] = uStack_b50;
  param_1[0x19] = uStack_b38;
  param_1[0x18] = local_b40;
  param_1[0x1b] = uStack_b28;
  param_1[0x1a] = uStack_b30;
  param_1[0x1d] = uStack_b18;
  param_1[0x1c] = local_b20;
  param_1[0x1f] = uStack_b08;
  param_1[0x1e] = uStack_b10;
  param_1[0x21] = uStack_af8;
  param_1[0x20] = local_b00;
  param_1[0x23] = uStack_ae8;
  param_1[0x22] = uStack_af0;
  param_1[0x25] = uStack_ad8;
  param_1[0x24] = local_ae0;
  param_1[0x27] = uStack_ac8;
  param_1[0x26] = uStack_ad0;
  param_1[0x29] = uStack_ab8;
  param_1[0x28] = local_ac0;
  param_1[0x2b] = uStack_aa8;
  param_1[0x2a] = uStack_ab0;
  param_1[0x2d] = uStack_a98;
  param_1[0x2c] = local_aa0;
  param_1[0x2f] = uStack_a88;
  param_1[0x2e] = uStack_a90;
  param_1[0x31] = uStack_a78;
  param_1[0x30] = local_a80;
  param_1[0x33] = uStack_a68;
  param_1[0x32] = uStack_a70;
  param_1[0x35] = uStack_a58;
  param_1[0x34] = local_a60;
  param_1[0x37] = uStack_a48;
  param_1[0x36] = uStack_a50;
  param_1[0x39] = uStack_a38;
  param_1[0x38] = local_a40;
  param_1[0x3b] = uStack_a28;
  param_1[0x3a] = uStack_a30;
  param_1[0x3d] = uStack_a18;
  param_1[0x3c] = local_a20;
  param_1[0x3f] = uStack_a08;
  param_1[0x3e] = uStack_a10;
  param_1[0x41] = uStack_9f8;
  param_1[0x40] = local_a00;
  param_1[0x43] = uStack_9e8;
  param_1[0x42] = uStack_9f0;
  param_1[0x45] = uStack_9d8;
  param_1[0x44] = local_9e0;
  param_1[0x47] = uStack_9c8;
  param_1[0x46] = uStack_9d0;
  param_1[0x49] = uStack_9b8;
  param_1[0x48] = local_9c0;
  param_1[0x4b] = uStack_9a8;
  param_1[0x4a] = uStack_9b0;
  param_1[0x4d] = uStack_998;
  param_1[0x4c] = local_9a0;
  param_1[0x4f] = uStack_988;
  param_1[0x4e] = uStack_990;
  param_1[0x51] = uStack_978;
  param_1[0x50] = local_980;
  param_1[0x53] = uStack_968;
  param_1[0x52] = uStack_970;
  param_1[0x55] = uStack_958;
  param_1[0x54] = local_960;
  param_1[0x57] = uStack_948;
  param_1[0x56] = uStack_950;
  param_1[0x59] = uStack_938;
  param_1[0x58] = local_940;
  param_1[0x5b] = uStack_928;
  param_1[0x5a] = uStack_930;
  param_1[0x5d] = uStack_918;
  param_1[0x5c] = local_920;
  param_1[0x5f] = uStack_908;
  param_1[0x5e] = uStack_910;
  param_1[0x61] = uStack_8f8;
  param_1[0x60] = local_900;
  param_1[99] = uStack_8e8;
  param_1[0x62] = uStack_8f0;
  param_1[0x65] = uStack_8d8;
  param_1[100] = local_8e0;
  param_1[0x67] = uStack_8c8;
  param_1[0x66] = uStack_8d0;
  param_1[0x69] = uStack_8b8;
  param_1[0x68] = local_8c0;
  param_1[0x6b] = uStack_8a8;
  param_1[0x6a] = uStack_8b0;
  param_1[0x6d] = uStack_898;
  param_1[0x6c] = local_8a0;
  param_1[0x6f] = uStack_888;
  param_1[0x6e] = uStack_890;
  param_1[0x71] = uStack_878;
  param_1[0x70] = local_880;
  param_1[0x73] = uStack_868;
  param_1[0x72] = uStack_870;
  param_1[0x75] = uStack_858;
  param_1[0x74] = local_860;
  param_1[0x77] = uStack_848;
  param_1[0x76] = uStack_850;
  param_1[0x79] = uStack_838;
  param_1[0x78] = local_840;
  param_1[0x7b] = uStack_828;
  param_1[0x7a] = uStack_830;
  param_1[0x7d] = uStack_818;
  param_1[0x7c] = local_820;
  param_1[0x7f] = uStack_808;
  param_1[0x7e] = local_810;
  param_1[0x81] = uStack_7f8;
  param_1[0x80] = local_800;
  param_1[0x83] = uStack_7e8;
  param_1[0x82] = local_7f0;
  param_1[0x85] = uStack_7d8;
  param_1[0x84] = local_7e0;
  param_1[0x87] = uStack_7c8;
  param_1[0x86] = local_7d0;
  param_1[0x89] = uStack_7b8;
  param_1[0x88] = local_7c0;
  param_1[0x8b] = uStack_7a8;
  param_1[0x8a] = local_7b0;
  param_1[0x8d] = uStack_798;
  param_1[0x8c] = local_7a0;
  param_1[0x8f] = uStack_788;
  param_1[0x8e] = local_790;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009be7f0  FUN_009be7f0  size=696

void FUN_009be7f0(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = 0;
  lVar6 = 0x20;
  do {
    pdVar2 = *(double **)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5) =
         pdVar2[4] * *pdVar1 + pdVar2[2] * pdVar1[-2] + *pdVar2 * pdVar1[-4] +
         pdVar2[5] * pdVar1[1] + pdVar2[3] * pdVar1[-1] + pdVar2[1] * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 8) =
         *(double *)(lVar3 + 0x50) * *pdVar1 + *(double *)(lVar3 + 0x40) * pdVar1[-2] +
         *(double *)(lVar3 + 0x30) * pdVar1[-4] +
         *(double *)(lVar3 + 0x58) * pdVar1[1] + *(double *)(lVar3 + 0x48) * pdVar1[-1] +
         *(double *)(lVar3 + 0x38) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x10) =
         *(double *)(lVar3 + 0x80) * *pdVar1 + *(double *)(lVar3 + 0x70) * pdVar1[-2] +
         *(double *)(lVar3 + 0x60) * pdVar1[-4] +
         *(double *)(lVar3 + 0x88) * pdVar1[1] + *(double *)(lVar3 + 0x78) * pdVar1[-1] +
         *(double *)(lVar3 + 0x68) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x18) =
         *(double *)(lVar3 + 0xb0) * *pdVar1 + *(double *)(lVar3 + 0xa0) * pdVar1[-2] +
         *(double *)(lVar3 + 0x90) * pdVar1[-4] +
         *(double *)(lVar3 + 0xb8) * pdVar1[1] + *(double *)(lVar3 + 0xa8) * pdVar1[-1] +
         *(double *)(lVar3 + 0x98) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x20) =
         *(double *)(lVar3 + 0xe0) * *pdVar1 + *(double *)(lVar3 + 0xd0) * pdVar1[-2] +
         *(double *)(lVar3 + 0xc0) * pdVar1[-4] +
         *(double *)(lVar3 + 0xe8) * pdVar1[1] + *(double *)(lVar3 + 0xd8) * pdVar1[-1] +
         *(double *)(lVar3 + 200) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x28) =
         *(double *)(lVar3 + 0x110) * *pdVar1 + *(double *)(lVar3 + 0x100) * pdVar1[-2] +
         *(double *)(lVar3 + 0xf0) * pdVar1[-4] +
         *(double *)(lVar3 + 0x118) * pdVar1[1] + *(double *)(lVar3 + 0x108) * pdVar1[-1] +
         *(double *)(lVar3 + 0xf8) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x30) =
         *(double *)(lVar3 + 0x140) * *pdVar1 + *(double *)(lVar3 + 0x130) * pdVar1[-2] +
         *(double *)(lVar3 + 0x120) * pdVar1[-4] +
         *(double *)(lVar3 + 0x148) * pdVar1[1] + *(double *)(lVar3 + 0x138) * pdVar1[-1] +
         *(double *)(lVar3 + 0x128) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x38) =
         *(double *)(lVar3 + 0x170) * *pdVar1 + *(double *)(lVar3 + 0x160) * pdVar1[-2] +
         *(double *)(lVar3 + 0x150) * pdVar1[-4] +
         *(double *)(lVar3 + 0x178) * pdVar1[1] + *(double *)(lVar3 + 0x168) * pdVar1[-1] +
         *(double *)(lVar3 + 0x158) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x40) =
         *(double *)(lVar3 + 0x1a0) * *pdVar1 + *(double *)(lVar3 + 400) * pdVar1[-2] +
         *(double *)(lVar3 + 0x180) * pdVar1[-4] +
         *(double *)(lVar3 + 0x1a8) * pdVar1[1] + *(double *)(lVar3 + 0x198) * pdVar1[-1] +
         *(double *)(lVar3 + 0x188) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x48) =
         *(double *)(lVar3 + 0x1d0) * *pdVar1 + *(double *)(lVar3 + 0x1c0) * pdVar1[-2] +
         *(double *)(lVar3 + 0x1b0) * pdVar1[-4] +
         *(double *)(lVar3 + 0x1d8) * pdVar1[1] + *(double *)(lVar3 + 0x1c8) * pdVar1[-1] +
         *(double *)(lVar3 + 0x1b8) * pdVar1[-3];
    lVar3 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    *(double *)(*(long *)*param_1 + lVar5 + 0x50) =
         *(double *)(lVar3 + 0x200) * *pdVar1 + *(double *)(lVar3 + 0x1f0) * pdVar1[-2] +
         *(double *)(lVar3 + 0x1e0) * pdVar1[-4] +
         *(double *)(lVar3 + 0x208) * pdVar1[1] + *(double *)(lVar3 + 0x1f8) * pdVar1[-1] +
         *(double *)(lVar3 + 0x1e8) * pdVar1[-3];
    lVar4 = *(long *)param_1[1];
    pdVar1 = (double *)(((long *)param_1[1])[1] + lVar6);
    lVar6 = lVar6 + 0x30;
    lVar3 = *(long *)*param_1 + lVar5;
    lVar5 = lVar5 + 0x60;
    *(double *)(lVar3 + 0x58) =
         *(double *)(lVar4 + 0x230) * *pdVar1 + *(double *)(lVar4 + 0x220) * pdVar1[-2] +
         *(double *)(lVar4 + 0x210) * pdVar1[-4] +
         *(double *)(lVar4 + 0x238) * pdVar1[1] + *(double *)(lVar4 + 0x228) * pdVar1[-1] +
         *(double *)(lVar4 + 0x218) * pdVar1[-3];
  } while (lVar6 != 0x140);
  return;
}


// ==== 009beaa8  FUN_009beaa8  size=1308

void FUN_009beaa8(double param_1,ulong param_2,long param_3,long *param_4,long *param_5,long param_6
                 )

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  double dVar6;
  double *pdVar7;
  double *pdVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  double *pdVar22;
  double *pdVar23;
  long lVar24;
  ulong uVar25;
  double *pdVar26;
  long lVar27;
  double dVar28;
  double dVar29;
  double dVar30;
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
  double dVar42;
  double dVar43;
  double dVar44;
  
  uVar9 = param_4[1];
  lVar12 = 0x10;
  if (0x7c < (uVar9 >> 5 & 0xffffffffffffff)) {
    lVar12 = 4;
  }
  lVar3 = param_3;
  if (0x7f < param_3) {
    lVar3 = lVar12;
  }
  if (0 < param_3) {
    lVar13 = *param_4;
    lVar14 = uVar9 * 8;
    lVar10 = lVar3 * uVar9;
    dVar28 = param_1 * 0.0;
    lVar11 = 0;
    lVar12 = 0;
    pdVar15 = (double *)(lVar13 + 0x40);
    lVar16 = lVar13;
    lVar17 = 0;
    do {
      lVar2 = lVar17 + lVar3;
      lVar4 = param_3;
      if (lVar2 <= param_3) {
        lVar4 = lVar2;
      }
      if ((long)param_2 < 0x10) {
        uVar19 = 0;
      }
      else if (lVar17 < lVar4) {
        uVar19 = 0;
        pdVar22 = pdVar15;
        do {
          dVar39 = 0.0;
          dVar40 = 0.0;
          dVar41 = 0.0;
          dVar42 = 0.0;
          dVar43 = 0.0;
          dVar44 = 0.0;
          dVar37 = 0.0;
          dVar38 = 0.0;
          dVar33 = 0.0;
          dVar34 = 0.0;
          dVar35 = 0.0;
          dVar36 = 0.0;
          dVar31 = 0.0;
          dVar32 = 0.0;
          pdVar26 = (double *)(*param_5 + lVar12 * param_5[1]);
          dVar29 = 0.0;
          dVar30 = 0.0;
          pdVar23 = pdVar22;
          lVar24 = lVar17;
          do {
            dVar6 = *pdVar26;
            pdVar26 = pdVar26 + param_5[1];
            lVar24 = lVar24 + 1;
            dVar39 = dVar39 + dVar6 * pdVar23[-8];
            dVar40 = dVar40 + dVar6 * pdVar23[-7];
            dVar41 = dVar41 + dVar6 * pdVar23[-6];
            dVar42 = dVar42 + dVar6 * pdVar23[-5];
            dVar43 = dVar43 + dVar6 * pdVar23[-4];
            dVar44 = dVar44 + dVar6 * pdVar23[-3];
            dVar37 = dVar37 + dVar6 * pdVar23[-2];
            dVar38 = dVar38 + dVar6 * pdVar23[-1];
            dVar33 = dVar33 + dVar6 * *pdVar23;
            dVar34 = dVar34 + dVar6 * pdVar23[1];
            pdVar1 = pdVar23 + 4;
            pdVar7 = pdVar23 + 5;
            pdVar5 = pdVar23 + 6;
            pdVar8 = pdVar23 + 7;
            dVar35 = dVar35 + dVar6 * pdVar23[2];
            dVar36 = dVar36 + dVar6 * pdVar23[3];
            pdVar23 = pdVar23 + uVar9;
            dVar31 = dVar31 + dVar6 * *pdVar1;
            dVar32 = dVar32 + dVar6 * *pdVar7;
            dVar29 = dVar29 + dVar6 * *pdVar5;
            dVar30 = dVar30 + dVar6 * *pdVar8;
          } while (lVar24 < lVar4);
          pdVar23 = (double *)(param_6 + uVar19 * 8);
          uVar19 = uVar19 + 0x10;
          pdVar22 = pdVar22 + 0x10;
          pdVar23[1] = pdVar23[1] + param_1 * dVar40;
          *pdVar23 = *pdVar23 + param_1 * dVar39;
          pdVar23[3] = pdVar23[3] + param_1 * dVar42;
          pdVar23[2] = pdVar23[2] + param_1 * dVar41;
          pdVar23[5] = pdVar23[5] + param_1 * dVar44;
          pdVar23[4] = pdVar23[4] + param_1 * dVar43;
          pdVar23[7] = pdVar23[7] + param_1 * dVar38;
          pdVar23[6] = pdVar23[6] + param_1 * dVar37;
          pdVar23[9] = pdVar23[9] + param_1 * dVar34;
          pdVar23[8] = pdVar23[8] + param_1 * dVar33;
          pdVar23[0xb] = pdVar23[0xb] + param_1 * dVar36;
          pdVar23[10] = pdVar23[10] + param_1 * dVar35;
          pdVar23[0xd] = pdVar23[0xd] + param_1 * dVar32;
          pdVar23[0xc] = pdVar23[0xc] + param_1 * dVar31;
          pdVar23[0xf] = pdVar23[0xf] + param_1 * dVar30;
          pdVar23[0xe] = pdVar23[0xe] + param_1 * dVar29;
        } while ((long)uVar19 < (long)(param_2 - 0xf));
      }
      else {
        uVar19 = 0;
        pdVar22 = (double *)(param_6 + 0x40);
        do {
          uVar19 = uVar19 + 0x10;
          pdVar22[-7] = pdVar22[-7] + param_1 * 0.0;
          pdVar22[-8] = pdVar22[-8] + param_1 * 0.0;
          pdVar22[-5] = pdVar22[-5] + param_1 * 0.0;
          pdVar22[-6] = pdVar22[-6] + param_1 * 0.0;
          pdVar22[-3] = pdVar22[-3] + param_1 * 0.0;
          pdVar22[-4] = pdVar22[-4] + param_1 * 0.0;
          pdVar22[-1] = pdVar22[-1] + param_1 * 0.0;
          pdVar22[-2] = pdVar22[-2] + param_1 * 0.0;
          pdVar22[1] = pdVar22[1] + param_1 * 0.0;
          *pdVar22 = *pdVar22 + param_1 * 0.0;
          pdVar22[3] = pdVar22[3] + param_1 * 0.0;
          pdVar22[2] = pdVar22[2] + param_1 * 0.0;
          pdVar22[5] = pdVar22[5] + param_1 * 0.0;
          pdVar22[4] = pdVar22[4] + param_1 * 0.0;
          pdVar22[7] = pdVar22[7] + param_1 * 0.0;
          pdVar22[6] = pdVar22[6] + param_1 * 0.0;
          pdVar22 = pdVar22 + 0x10;
        } while ((long)uVar19 < (long)(param_2 - 0xf));
      }
      if ((long)uVar19 < (long)(param_2 - 7)) {
        dVar31 = 0.0;
        dVar32 = 0.0;
        dVar33 = 0.0;
        dVar34 = 0.0;
        dVar35 = 0.0;
        dVar36 = 0.0;
        dVar29 = 0.0;
        dVar30 = 0.0;
        if (lVar17 < lVar4) {
          dVar29 = 0.0;
          dVar30 = 0.0;
          dVar35 = 0.0;
          dVar36 = 0.0;
          dVar33 = 0.0;
          dVar34 = 0.0;
          pdVar22 = (double *)(lVar13 + (uVar19 + lVar11) * 8);
          pdVar23 = (double *)(*param_5 + param_5[1] * lVar12);
          dVar31 = 0.0;
          dVar32 = 0.0;
          lVar24 = lVar17;
          do {
            dVar37 = *pdVar23;
            pdVar23 = pdVar23 + param_5[1];
            lVar24 = lVar24 + 1;
            dVar29 = dVar29 + dVar37 * *pdVar22;
            dVar30 = dVar30 + dVar37 * pdVar22[1];
            dVar35 = dVar35 + dVar37 * pdVar22[2];
            dVar36 = dVar36 + dVar37 * pdVar22[3];
            dVar33 = dVar33 + dVar37 * pdVar22[4];
            dVar34 = dVar34 + dVar37 * pdVar22[5];
            dVar31 = dVar31 + dVar37 * pdVar22[6];
            dVar32 = dVar32 + dVar37 * pdVar22[7];
            pdVar22 = pdVar22 + uVar9;
          } while (lVar24 < lVar4);
        }
        pdVar22 = (double *)(param_6 + uVar19 * 8);
        uVar19 = uVar19 | 8;
        pdVar22[1] = pdVar22[1] + param_1 * dVar30;
        *pdVar22 = *pdVar22 + param_1 * dVar29;
        pdVar22[3] = pdVar22[3] + param_1 * dVar36;
        pdVar22[2] = pdVar22[2] + param_1 * dVar35;
        pdVar22[5] = pdVar22[5] + param_1 * dVar34;
        pdVar22[4] = pdVar22[4] + param_1 * dVar33;
        pdVar22[7] = pdVar22[7] + param_1 * dVar32;
        pdVar22[6] = pdVar22[6] + param_1 * dVar31;
      }
      if ((long)uVar19 < (long)(param_2 - 5)) {
        dVar31 = 0.0;
        dVar32 = 0.0;
        dVar33 = 0.0;
        dVar34 = 0.0;
        dVar29 = 0.0;
        dVar30 = 0.0;
        if (lVar17 < lVar4) {
          lVar20 = uVar19 << 3;
          dVar29 = 0.0;
          dVar30 = 0.0;
          dVar33 = 0.0;
          dVar34 = 0.0;
          pdVar22 = (double *)(*param_5 + param_5[1] * lVar12);
          dVar31 = 0.0;
          dVar32 = 0.0;
          lVar24 = lVar17;
          do {
            pdVar23 = (double *)(lVar16 + lVar20);
            dVar35 = *pdVar22;
            pdVar22 = pdVar22 + param_5[1];
            lVar24 = lVar24 + 1;
            dVar29 = dVar29 + dVar35 * *pdVar23;
            dVar30 = dVar30 + dVar35 * pdVar23[1];
            dVar33 = dVar33 + dVar35 * pdVar23[2];
            dVar34 = dVar34 + dVar35 * pdVar23[3];
            dVar31 = dVar31 + dVar35 * pdVar23[4];
            dVar32 = dVar32 + dVar35 * pdVar23[5];
            lVar20 = lVar20 + lVar14;
          } while (lVar24 < lVar4);
        }
        pdVar22 = (double *)(param_6 + uVar19 * 8);
        uVar19 = uVar19 + 6;
        pdVar22[1] = pdVar22[1] + param_1 * dVar30;
        *pdVar22 = *pdVar22 + param_1 * dVar29;
        pdVar22[3] = pdVar22[3] + param_1 * dVar34;
        pdVar22[2] = pdVar22[2] + param_1 * dVar33;
        pdVar22[5] = pdVar22[5] + param_1 * dVar32;
        pdVar22[4] = pdVar22[4] + param_1 * dVar31;
      }
      if ((long)uVar19 < (long)(param_2 - 3)) {
        dVar31 = 0.0;
        dVar32 = 0.0;
        dVar29 = 0.0;
        dVar30 = 0.0;
        if (lVar17 < lVar4) {
          lVar20 = uVar19 << 3;
          dVar29 = 0.0;
          dVar30 = 0.0;
          pdVar22 = (double *)(*param_5 + param_5[1] * lVar12);
          dVar31 = 0.0;
          dVar32 = 0.0;
          lVar24 = lVar17;
          do {
            pdVar23 = (double *)(lVar16 + lVar20);
            dVar33 = *pdVar22;
            pdVar22 = pdVar22 + param_5[1];
            lVar24 = lVar24 + 1;
            lVar20 = lVar20 + lVar14;
            dVar31 = dVar31 + dVar33 * *pdVar23;
            dVar32 = dVar32 + dVar33 * pdVar23[1];
            dVar29 = dVar29 + dVar33 * pdVar23[2];
            dVar30 = dVar30 + dVar33 * pdVar23[3];
          } while (lVar24 < lVar4);
        }
        pdVar22 = (double *)(param_6 + uVar19 * 8);
        uVar19 = uVar19 + 4;
        pdVar22[1] = pdVar22[1] + param_1 * dVar32;
        *pdVar22 = *pdVar22 + param_1 * dVar31;
        pdVar22[3] = pdVar22[3] + param_1 * dVar30;
        pdVar22[2] = pdVar22[2] + param_1 * dVar29;
      }
      if ((long)uVar19 < (long)(param_2 - 1)) {
        dVar29 = 0.0;
        dVar30 = 0.0;
        lVar24 = uVar19 * 8;
        if (lVar17 < lVar4) {
          dVar29 = 0.0;
          dVar30 = 0.0;
          pdVar22 = (double *)(*param_5 + param_5[1] * lVar12);
          lVar27 = lVar24;
          lVar20 = lVar17;
          do {
            dVar31 = *pdVar22;
            pdVar22 = pdVar22 + param_5[1];
            pdVar23 = (double *)(lVar16 + lVar27);
            lVar20 = lVar20 + 1;
            lVar27 = lVar27 + lVar14;
            dVar29 = dVar29 + dVar31 * *pdVar23;
            dVar30 = dVar30 + dVar31 * pdVar23[1];
          } while (lVar20 < lVar4);
        }
        dVar31 = *(double *)(param_6 + lVar24);
        uVar19 = uVar19 + 2;
        ((double *)(param_6 + lVar24))[1] = ((double *)(param_6 + lVar24))[1] + param_1 * dVar30;
        *(double *)(param_6 + lVar24) = dVar31 + param_1 * dVar29;
      }
      if ((long)uVar19 < (long)param_2) {
        if (lVar17 < lVar4) {
          pdVar22 = (double *)(lVar13 + (uVar19 + lVar11) * 8);
          do {
            dVar29 = 0.0;
            pdVar23 = (double *)(*param_5 + lVar12 * param_5[1]);
            pdVar26 = pdVar22;
            lVar24 = lVar17;
            do {
              dVar30 = *pdVar23;
              lVar24 = lVar24 + 1;
              pdVar23 = pdVar23 + param_5[1];
              dVar29 = dVar29 + dVar30 * *pdVar26;
              pdVar26 = pdVar26 + uVar9;
            } while (lVar24 < lVar4);
            lVar24 = uVar19 * 8;
            uVar19 = uVar19 + 1;
            pdVar22 = pdVar22 + 1;
            *(double *)(param_6 + lVar24) = *(double *)(param_6 + lVar24) + param_1 * dVar29;
          } while (uVar19 != param_2);
        }
        else {
          uVar18 = param_2 - uVar19;
          if (3 < uVar18) {
            uVar21 = uVar18 & 0xfffffffffffffffc;
            pdVar22 = (double *)(param_6 + 0x10 + uVar19 * 8);
            uVar25 = uVar21;
            do {
              uVar25 = uVar25 - 4;
              pdVar22[-1] = dVar28 + pdVar22[-1];
              pdVar22[-2] = dVar28 + pdVar22[-2];
              pdVar22[1] = dVar28 + pdVar22[1];
              *pdVar22 = dVar28 + *pdVar22;
              pdVar22 = pdVar22 + 4;
            } while (uVar25 != 0);
            uVar19 = uVar19 + uVar21;
            if (uVar18 == uVar21) goto LAB_009beb44;
          }
          lVar17 = param_2 - uVar19;
          pdVar22 = (double *)(param_6 + uVar19 * 8);
          do {
            lVar17 = lVar17 + -1;
            *pdVar22 = dVar28 + *pdVar22;
            pdVar22 = pdVar22 + 1;
          } while (lVar17 != 0);
        }
      }
LAB_009beb44:
      lVar12 = lVar12 + lVar3 * 8;
      pdVar15 = pdVar15 + lVar10;
      lVar11 = lVar11 + lVar10;
      lVar16 = lVar16 + lVar10 * 8;
      lVar17 = lVar2;
    } while (lVar2 < param_3);
  }
  return;
}


// ==== 009befc4  FUN_009befc4  size=1904

void FUN_009befc4(double param_1,ulong param_2,ulong param_3,long *param_4,long *param_5,
                 long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  double *pdVar12;
  ulong uVar13;
  double *pdVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  double *pdVar25;
  long lVar26;
  double *pdVar27;
  double *pdVar28;
  double *pdVar29;
  double dVar30;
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
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  
  pdVar14 = (double *)*param_4;
  lVar1 = param_4[1];
  lVar18 = 0;
  if ((ulong)(lVar1 * 8) < 0x7d01) {
    lVar18 = param_2 - 7;
  }
  uVar13 = 0;
  if (0 < lVar18) {
    pdVar12 = pdVar14;
    do {
      if ((long)param_3 < 2) {
        dVar30 = 0.0;
        dVar31 = 0.0;
        dVar32 = 0.0;
        dVar33 = 0.0;
        dVar46 = 0.0;
        dVar47 = 0.0;
        dVar36 = 0.0;
        dVar37 = 0.0;
        dVar38 = 0.0;
        dVar39 = 0.0;
        dVar40 = 0.0;
        dVar41 = 0.0;
        dVar42 = 0.0;
        dVar43 = 0.0;
        dVar34 = 0.0;
        dVar35 = 0.0;
        uVar6 = 0;
      }
      else {
        dVar34 = 0.0;
        dVar35 = 0.0;
        lVar4 = 2;
        dVar42 = 0.0;
        dVar43 = 0.0;
        dVar40 = 0.0;
        dVar41 = 0.0;
        dVar38 = 0.0;
        dVar39 = 0.0;
        dVar36 = 0.0;
        dVar37 = 0.0;
        dVar46 = 0.0;
        dVar47 = 0.0;
        dVar32 = 0.0;
        dVar33 = 0.0;
        dVar30 = 0.0;
        dVar31 = 0.0;
        pdVar5 = (double *)*param_5;
        pdVar9 = pdVar12;
        do {
          dVar45 = pdVar5[1];
          dVar44 = *pdVar5;
          pdVar7 = pdVar9 + lVar1;
          pdVar16 = pdVar7 + lVar1;
          pdVar25 = pdVar16 + lVar1;
          dVar34 = dVar34 + dVar44 * *pdVar9;
          dVar35 = dVar35 + dVar45 * pdVar9[1];
          pdVar27 = pdVar25 + lVar1;
          dVar42 = dVar42 + dVar44 * *pdVar7;
          dVar43 = dVar43 + dVar45 * pdVar7[1];
          pdVar7 = pdVar27 + lVar1;
          dVar40 = dVar40 + dVar44 * *pdVar16;
          dVar41 = dVar41 + dVar45 * pdVar16[1];
          pdVar16 = pdVar7 + lVar1;
          dVar38 = dVar38 + dVar44 * *pdVar25;
          dVar39 = dVar39 + dVar45 * pdVar25[1];
          dVar36 = dVar36 + dVar44 * *pdVar27;
          dVar37 = dVar37 + dVar45 * pdVar27[1];
          lVar4 = lVar4 + 2;
          dVar46 = dVar46 + dVar44 * *pdVar7;
          dVar47 = dVar47 + dVar45 * pdVar7[1];
          dVar32 = dVar32 + dVar44 * *pdVar16;
          dVar33 = dVar33 + dVar45 * pdVar16[1];
          dVar30 = dVar30 + dVar44 * pdVar16[lVar1];
          dVar31 = dVar31 + dVar45 * (pdVar16 + lVar1)[1];
          pdVar9 = pdVar9 + 2;
          pdVar5 = pdVar5 + 2;
          uVar6 = param_3 & 0xfffffffffffffffe;
        } while (lVar4 <= (long)param_3);
      }
      dVar34 = dVar34 + dVar35;
      dVar42 = dVar42 + dVar43;
      dVar40 = dVar40 + dVar41;
      dVar38 = dVar38 + dVar39;
      dVar36 = dVar36 + dVar37;
      dVar46 = dVar46 + dVar47;
      dVar32 = dVar32 + dVar33;
      dVar30 = dVar30 + dVar31;
      if ((long)uVar6 < (long)param_3) {
        do {
          dVar31 = *(double *)(*param_5 + uVar6 * 8);
          dVar34 = dVar34 + pdVar12[uVar6] * dVar31;
          dVar42 = dVar42 + pdVar14[uVar6 + (uVar13 | 1) * lVar1] * dVar31;
          dVar40 = dVar40 + pdVar14[uVar6 + (uVar13 | 2) * lVar1] * dVar31;
          dVar38 = dVar38 + pdVar14[uVar6 + (uVar13 | 3) * lVar1] * dVar31;
          lVar4 = uVar6 + (uVar13 | 6) * lVar1;
          dVar36 = dVar36 + pdVar14[uVar6 + (uVar13 | 4) * lVar1] * dVar31;
          lVar15 = uVar6 + (uVar13 | 7) * lVar1;
          dVar46 = dVar46 + pdVar14[uVar6 + (uVar13 | 5) * lVar1] * dVar31;
          uVar6 = uVar6 + 1;
          dVar32 = dVar32 + pdVar14[lVar4] * dVar31;
          dVar30 = dVar30 + pdVar14[lVar15] * dVar31;
        } while (param_3 != uVar6);
      }
      uVar22 = uVar13 | 5;
      uVar23 = uVar13 | 7;
      uVar21 = uVar13 | 6;
      uVar11 = uVar13 | 2;
      uVar8 = uVar13 | 3;
      uVar6 = uVar13 | 4;
      lVar15 = uVar13 * param_7 * 8;
      lVar4 = (uVar13 | 1) * param_7 * 8;
      uVar13 = uVar13 + 8;
      *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar34;
      lVar15 = uVar11 * param_7 * 8;
      *(double *)(param_6 + lVar4) = *(double *)(param_6 + lVar4) + param_1 * dVar42;
      lVar4 = uVar8 * param_7 * 8;
      pdVar12 = pdVar12 + lVar1 * 8;
      *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar40;
      lVar15 = uVar6 * param_7 * 8;
      *(double *)(param_6 + lVar4) = *(double *)(param_6 + lVar4) + param_1 * dVar38;
      lVar4 = uVar22 * param_7 * 8;
      *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar36;
      lVar15 = uVar21 * param_7 * 8;
      *(double *)(param_6 + lVar4) = *(double *)(param_6 + lVar4) + param_1 * dVar46;
      lVar4 = uVar23 * param_7 * 8;
      *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar32;
      *(double *)(param_6 + lVar4) = *(double *)(param_6 + lVar4) + param_1 * dVar30;
    } while ((long)uVar13 < lVar18);
  }
  lVar18 = param_2 - 1;
  if ((long)uVar13 < (long)(param_2 - 3)) {
    lVar20 = uVar13 * lVar1;
    lVar4 = lVar1 * (uVar13 + 3);
    lVar15 = lVar1 * (uVar13 + 2);
    lVar10 = lVar1 * (uVar13 + 1);
    pdVar12 = pdVar14 + lVar20;
    pdVar9 = pdVar14 + lVar4;
    pdVar5 = pdVar14 + lVar15;
    pdVar7 = pdVar14 + lVar10;
    lVar24 = lVar1 * 4;
    do {
      if ((long)param_3 < 2) {
        dVar30 = 0.0;
        dVar36 = 0.0;
        dVar33 = 0.0;
        dVar46 = 0.0;
        dVar34 = 0.0;
        dVar35 = 0.0;
        dVar31 = 0.0;
        dVar32 = 0.0;
        uVar6 = 0;
      }
      else {
        dVar31 = 0.0;
        dVar32 = 0.0;
        lVar17 = 2;
        dVar34 = 0.0;
        dVar35 = 0.0;
        dVar33 = 0.0;
        dVar46 = 0.0;
        dVar30 = 0.0;
        dVar36 = 0.0;
        pdVar16 = pdVar12;
        pdVar25 = (double *)*param_5;
        pdVar27 = pdVar7;
        pdVar28 = pdVar5;
        pdVar29 = pdVar9;
        do {
          dVar38 = pdVar25[1];
          dVar37 = *pdVar25;
          lVar17 = lVar17 + 2;
          dVar31 = dVar31 + dVar37 * *pdVar16;
          dVar32 = dVar32 + dVar38 * pdVar16[1];
          dVar34 = dVar34 + dVar37 * *pdVar27;
          dVar35 = dVar35 + dVar38 * pdVar27[1];
          dVar33 = dVar33 + dVar37 * *pdVar28;
          dVar46 = dVar46 + dVar38 * pdVar28[1];
          dVar30 = dVar30 + dVar37 * *pdVar29;
          dVar36 = dVar36 + dVar38 * pdVar29[1];
          pdVar16 = pdVar16 + 2;
          pdVar25 = pdVar25 + 2;
          pdVar27 = pdVar27 + 2;
          pdVar28 = pdVar28 + 2;
          pdVar29 = pdVar29 + 2;
          uVar6 = param_3 & 0xfffffffffffffffe;
        } while (lVar17 <= (long)param_3);
      }
      dVar31 = dVar31 + dVar32;
      dVar34 = dVar34 + dVar35;
      dVar33 = dVar33 + dVar46;
      dVar30 = dVar30 + dVar36;
      if ((long)uVar6 < (long)param_3) {
        lVar17 = 0;
        do {
          dVar32 = *(double *)(*param_5 + uVar6 * 8 + lVar17 * 8);
          lVar19 = uVar6 + lVar20 + lVar17;
          lVar26 = uVar6 + lVar10 + lVar17;
          lVar2 = uVar6 + lVar15 + lVar17;
          lVar3 = uVar6 + lVar4 + lVar17;
          lVar17 = lVar17 + 1;
          dVar31 = dVar31 + pdVar14[lVar19] * dVar32;
          dVar34 = dVar34 + pdVar14[lVar26] * dVar32;
          dVar33 = dVar33 + pdVar14[lVar2] * dVar32;
          dVar30 = dVar30 + pdVar14[lVar3] * dVar32;
        } while (param_3 - uVar6 != lVar17);
      }
      lVar26 = uVar13 + 3;
      lVar17 = uVar13 * param_7 * 8;
      lVar19 = (uVar13 + 1) * param_7 * 8;
      *(double *)(param_6 + lVar17) = *(double *)(param_6 + lVar17) + param_1 * dVar31;
      lVar17 = (uVar13 + 2) * param_7 * 8;
      uVar13 = uVar13 + 4;
      *(double *)(param_6 + lVar19) = *(double *)(param_6 + lVar19) + param_1 * dVar34;
      lVar19 = lVar26 * param_7 * 8;
      pdVar9 = pdVar9 + lVar1 * 4;
      pdVar5 = pdVar5 + lVar1 * 4;
      *(double *)(param_6 + lVar17) = *(double *)(param_6 + lVar17) + param_1 * dVar33;
      pdVar7 = pdVar7 + lVar1 * 4;
      pdVar12 = pdVar12 + lVar1 * 4;
      lVar4 = lVar4 + lVar24;
      lVar15 = lVar15 + lVar24;
      lVar10 = lVar10 + lVar24;
      lVar20 = lVar20 + lVar24;
      *(double *)(param_6 + lVar19) = *(double *)(param_6 + lVar19) + param_1 * dVar30;
    } while ((long)uVar13 < (long)(param_2 - 3));
  }
  if ((long)uVar13 < lVar18) {
    if ((long)param_3 < 2) {
      pdVar12 = pdVar14 + lVar1 * (uVar13 + 1);
      pdVar9 = pdVar14 + uVar13 * lVar1;
      do {
        if (param_3 == 1) {
          dVar30 = 0.0;
          dVar31 = 0.0;
          lVar4 = 1;
          pdVar5 = pdVar9;
          pdVar7 = pdVar12;
          pdVar16 = (double *)*param_5;
          do {
            lVar4 = lVar4 + -1;
            dVar31 = dVar31 + *pdVar5 * *pdVar16;
            dVar30 = dVar30 + *pdVar7 * *pdVar16;
            pdVar5 = pdVar5 + 1;
            pdVar7 = pdVar7 + 1;
            pdVar16 = pdVar16 + 1;
          } while (lVar4 != 0);
        }
        else {
          dVar31 = 0.0;
          dVar30 = 0.0;
        }
        lVar15 = uVar13 * param_7 * 8;
        lVar4 = (uVar13 + 1) * param_7 * 8;
        uVar13 = uVar13 + 2;
        *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar31;
        pdVar12 = pdVar12 + lVar1 * 2;
        pdVar9 = pdVar9 + lVar1 * 2;
        *(double *)(param_6 + lVar4) = *(double *)(param_6 + lVar4) + param_1 * dVar30;
      } while ((long)uVar13 < lVar18);
    }
    else {
      pdVar12 = pdVar14 + lVar1 * (uVar13 + 1);
      pdVar9 = pdVar14 + uVar13 * lVar1;
      do {
        dVar30 = 0.0;
        dVar31 = 0.0;
        lVar4 = 2;
        dVar32 = 0.0;
        dVar33 = 0.0;
        pdVar5 = pdVar9;
        pdVar7 = pdVar12;
        pdVar16 = (double *)*param_5;
        do {
          lVar4 = lVar4 + 2;
          dVar32 = dVar32 + *pdVar16 * *pdVar5;
          dVar33 = dVar33 + pdVar16[1] * pdVar5[1];
          dVar30 = dVar30 + *pdVar16 * *pdVar7;
          dVar31 = dVar31 + pdVar16[1] * pdVar7[1];
          pdVar5 = pdVar5 + 2;
          pdVar7 = pdVar7 + 2;
          pdVar16 = pdVar16 + 2;
        } while (lVar4 <= (long)param_3);
        dVar32 = dVar32 + dVar33;
        dVar30 = dVar30 + dVar31;
        uVar6 = param_3 & 0xfffffffffffffffe;
        if ((long)(param_3 & 0xfffffffffffffffe) < (long)param_3) {
          do {
            dVar31 = ((double *)*param_5)[uVar6];
            uVar8 = uVar6 + 1;
            dVar32 = dVar32 + pdVar9[uVar6] * dVar31;
            dVar30 = dVar30 + pdVar12[uVar6] * dVar31;
            uVar6 = uVar8;
          } while (param_3 != uVar8);
        }
        lVar4 = uVar13 * param_7 * 8;
        lVar15 = (uVar13 + 1) * param_7 * 8;
        uVar13 = uVar13 + 2;
        *(double *)(param_6 + lVar4) = *(double *)(param_6 + lVar4) + param_1 * dVar32;
        pdVar12 = pdVar12 + lVar1 * 2;
        pdVar9 = pdVar9 + lVar1 * 2;
        *(double *)(param_6 + lVar15) = *(double *)(param_6 + lVar15) + param_1 * dVar30;
      } while ((long)uVar13 < lVar18);
    }
  }
  if ((long)uVar13 < (long)param_2) {
    if ((long)param_3 < 2) {
      pdVar14 = pdVar14 + uVar13 * lVar1;
      do {
        dVar30 = 0.0;
        if (param_3 == 1) {
          dVar30 = 0.0;
          lVar18 = 1;
          pdVar12 = (double *)*param_5;
          pdVar9 = pdVar14;
          do {
            lVar18 = lVar18 + -1;
            dVar30 = dVar30 + *pdVar12 * *pdVar9;
            pdVar12 = pdVar12 + 1;
            pdVar9 = pdVar9 + 1;
          } while (lVar18 != 0);
        }
        lVar18 = uVar13 * param_7 * 8;
        uVar13 = uVar13 + 1;
        pdVar14 = pdVar14 + lVar1;
        *(double *)(param_6 + lVar18) = *(double *)(param_6 + lVar18) + param_1 * dVar30;
      } while (uVar13 != param_2);
    }
    else {
      pdVar14 = pdVar14 + uVar13 * lVar1;
      do {
        dVar30 = 0.0;
        dVar31 = 0.0;
        lVar18 = 2;
        pdVar12 = pdVar14;
        pdVar9 = (double *)*param_5;
        do {
          lVar18 = lVar18 + 2;
          dVar30 = dVar30 + *pdVar9 * *pdVar12;
          dVar31 = dVar31 + pdVar9[1] * pdVar12[1];
          pdVar12 = pdVar12 + 2;
          pdVar9 = pdVar9 + 2;
        } while (lVar18 <= (long)param_3);
        dVar30 = dVar30 + dVar31;
        uVar6 = param_3 & 0xfffffffffffffffe;
        if ((long)(param_3 & 0xfffffffffffffffe) < (long)param_3) {
          do {
            uVar8 = uVar6 + 1;
            dVar30 = dVar30 + ((double *)*param_5)[uVar6] * pdVar14[uVar6];
            uVar6 = uVar8;
          } while (param_3 != uVar8);
        }
        lVar18 = uVar13 * param_7 * 8;
        uVar13 = uVar13 + 1;
        pdVar14 = pdVar14 + lVar1;
        *(double *)(param_6 + lVar18) = *(double *)(param_6 + lVar18) + param_1 * dVar30;
      } while (uVar13 != param_2);
    }
  }
  return;
}


// ==== 009bf734  FUN_009bf734  size=1404

void FUN_009bf734(undefined8 param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,ulong *param_11)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long local_190;
  undefined1 *local_188;
  undefined1 *local_180;
  ulong local_178;
  ulong local_170;
  uint local_164;
  long local_160;
  long local_158;
  ulong local_150;
  ulong local_148;
  ulong local_140;
  long local_138;
  long local_130;
  long local_128;
  ulong uStack_120;
  long local_118;
  ulong local_110;
  uint local_104;
  long local_100;
  long local_f8;
  ulong local_f0;
  ulong local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar10 = tpidr_el0;
  local_80 = *(long *)(lVar10 + 0x28);
  uVar11 = param_11[2];
  uVar7 = param_11[3];
  local_f0 = param_11[4];
  local_148 = uVar11;
  if ((long)param_2 <= (long)uVar11) {
    local_148 = param_2;
  }
  uVar12 = local_148 * local_f0;
  uVar1 = uVar7;
  if ((long)param_3 <= (long)uVar7) {
    uVar1 = param_3;
  }
  local_160 = param_7;
  local_118 = param_5;
  local_100 = param_9;
  local_f8 = param_6;
  local_d0 = param_8;
  if (uVar12 >> 0x3d != 0) goto LAB_009bfc34;
  puVar6 = (undefined1 *)*param_11;
  plVar16 = &local_190;
  local_b8 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar12 < 0x4001) {
      local_b8 = (undefined1 *)((long)&local_190 - (uVar12 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar6 = (undefined1 *)0x0;
      plVar16 = (long *)local_b8;
    }
    else {
      pvVar4 = malloc(uVar12 * 8 + 0x10);
      if (pvVar4 == (void *)0x0) {
LAB_009bfc34:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_b8 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_b8 + -8) = pvVar4;
      if (local_b8 == (undefined1 *)0x0) goto LAB_009bfc34;
      puVar6 = (undefined1 *)*param_11;
      plVar16 = &local_190;
    }
  }
  puVar2 = local_b8;
  if (puVar6 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_170 = uVar1 * local_f0;
  if (local_170 >> 0x3d != 0) {
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 009bfc6c to 009bfc83 has its CatchHandler @ 009bfcb4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar8 = (undefined1 *)param_11[1];
  puVar6 = puVar8;
  if (puVar8 == (undefined1 *)0x0) {
    if (0x4000 < local_170) {
      local_150 = param_2;
      pvVar4 = malloc(local_170 * 8 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar4;
        if (puVar6 != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)param_11[1];
          param_2 = local_150;
          goto LAB_009bf894;
        }
      }
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009bfc94 to 009bfcab has its CatchHandler @ 009bfcb0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar16 = (long *)((long)plVar16 + -(local_170 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar8 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)plVar16;
  }
LAB_009bf894:
  local_188 = puVar6;
  if (puVar8 != (undefined1 *)0x0) {
    local_188 = (undefined1 *)0x0;
  }
  local_190 = lVar10;
  local_180 = puVar2;
  local_178 = uVar12;
  if (0 < (long)param_2) {
    local_164 = (uint)((long)uVar7 < (long)param_3 ||
                      (local_f0 != param_4 || (long)param_2 <= (long)uVar11));
    local_158 = local_148 << 3;
    local_140 = 0;
    local_128 = local_f0 << 3;
    local_130 = local_f0 * local_f8 * 8;
    local_d8 = local_d0 * uVar1 * 8;
    local_c8 = param_10 * uVar1 * 8;
    local_c0 = param_10;
    local_138 = local_118;
    local_150 = param_2;
    uStack_120 = param_4;
    do {
      uVar11 = local_140 + local_148;
      uVar7 = local_150;
      if ((long)uVar11 <= (long)local_150) {
        uVar7 = uVar11;
      }
      if (0 < (long)param_4) {
        local_b0 = uVar7 - local_140;
        if ((long)param_3 < 1) {
          lVar15 = 0;
          lVar10 = 0;
          lVar14 = local_138;
          uVar7 = local_f0;
          local_140 = uVar11;
          do {
            uVar11 = param_4;
            if ((long)uVar7 <= (long)param_4) {
              uVar11 = uVar7;
            }
            lStack_a0 = local_f8;
                    /* try { // try from 009bfb74 to 009bfb8b has its CatchHandler @ 009bfcc4 */
            local_a8 = lVar14;
            FUN_007109fc(auStack_88,local_b8,&local_a8,uVar11 + lVar15,local_b0,0,0);
            lVar10 = lVar10 + local_f0;
            uVar7 = uVar7 + local_f0;
            lVar15 = lVar15 - local_f0;
            lVar14 = lVar14 + local_130;
            uVar11 = local_140;
          } while (lVar10 < (long)param_4);
        }
        else {
          local_104 = local_164 | local_140 == 0;
          uVar7 = 0;
          lVar10 = local_160;
          local_110 = local_140;
          do {
            local_140 = uVar11;
            uVar11 = uVar7 + local_f0;
            local_a8 = local_118 + (local_110 + uVar7 * local_f8) * 8;
            if ((long)uVar11 <= (long)param_4) {
              param_4 = uVar11;
            }
            lVar14 = param_4 - uVar7;
            lStack_a0 = local_f8;
                    /* try { // try from 009bfa00 to 009bfa1b has its CatchHandler @ 009bfcc8 */
            FUN_007109fc(auStack_88,local_b8,&local_a8,lVar14,local_b0,0,0);
            local_e8 = uVar11;
            lStack_e0 = lVar10;
            if ((local_104 & 1) == 0) {
              lVar9 = 0;
              lVar10 = 0;
              uVar11 = uVar1;
              lVar15 = local_100;
              do {
                lVar13 = local_b0;
                puVar2 = local_b8;
                uVar7 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar7 = uVar11;
                }
                lStack_a0 = local_c0;
                    /* try { // try from 009bfafc to 009bfb2f has its CatchHandler @ 009bfcd4 */
                local_a8 = lVar15;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_0070dcc4(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar13,lVar14,uVar7 + lVar9,
                             0xffffffffffffffff);
                lVar10 = lVar10 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar15 = lVar15 + local_c8;
                lVar9 = lVar9 - uVar1;
              } while (lVar10 < (long)param_3);
            }
            else {
              lVar13 = 0;
              lVar15 = 0;
              lVar9 = local_100;
              uVar11 = uVar1;
              do {
                uVar7 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar7 = uVar11;
                }
                lStack_a0 = local_d0;
                    /* try { // try from 009bfa50 to 009bfa6f has its CatchHandler @ 009bfcd0 */
                local_a8 = lVar10;
                FUN_0070d760(auStack_90,puVar6,&local_a8,lVar14,uVar7 + lVar13,0,0);
                lVar3 = local_b0;
                puVar2 = local_b8;
                lStack_a0 = local_c0;
                    /* try { // try from 009bfa78 to 009bfaaf has its CatchHandler @ 009bfccc */
                local_a8 = lVar9;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_0070dcc4(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar3,lVar14,uVar7 + lVar13,
                             0xffffffffffffffff);
                lVar15 = lVar15 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar9 = lVar9 + local_c8;
                lVar13 = lVar13 - uVar1;
                lVar10 = lVar10 + local_d8;
              } while (lVar15 < (long)param_3);
            }
            lVar10 = lStack_e0 + local_128;
            uVar7 = local_e8;
            param_4 = uStack_120;
            uVar11 = local_140;
          } while ((long)local_e8 < (long)uStack_120);
        }
      }
      local_140 = uVar11;
      local_138 = local_138 + local_158;
      local_100 = local_100 + local_158;
    } while ((long)local_140 < (long)local_150);
  }
  if ((0x4000 < local_170) && (local_188 != (undefined1 *)0x0)) {
    free(*(void **)(local_188 + -8));
  }
  lVar10 = local_190;
  if ((0x4000 < local_178) && (local_180 != (undefined1 *)0x0)) {
    free(*(void **)(local_180 + -8));
  }
  if (*(long *)(lVar10 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009bfd28  FUN_009bfd28  size=580

void FUN_009bfd28(undefined8 *param_1)

{
  long *plVar1;
  double *pdVar2;
  long lVar3;
  
  plVar1 = (long *)param_1[1];
  pdVar2 = (double *)*plVar1;
  **(double **)*param_1 =
       pdVar2[4] * (double)plVar1[6] + pdVar2[2] * (double)plVar1[4] + *pdVar2 * (double)plVar1[2] +
       pdVar2[5] * (double)plVar1[7] + pdVar2[3] * (double)plVar1[5] + pdVar2[1] * (double)plVar1[3]
  ;
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 8) =
       *(double *)(lVar3 + 0x50) * (double)plVar1[6] + *(double *)(lVar3 + 0x40) * (double)plVar1[4]
       + *(double *)(lVar3 + 0x30) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x58) * (double)plVar1[7] + *(double *)(lVar3 + 0x48) * (double)plVar1[5]
       + *(double *)(lVar3 + 0x38) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x10) =
       *(double *)(lVar3 + 0x80) * (double)plVar1[6] + *(double *)(lVar3 + 0x70) * (double)plVar1[4]
       + *(double *)(lVar3 + 0x60) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x88) * (double)plVar1[7] + *(double *)(lVar3 + 0x78) * (double)plVar1[5]
       + *(double *)(lVar3 + 0x68) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x18) =
       *(double *)(lVar3 + 0xb0) * (double)plVar1[6] + *(double *)(lVar3 + 0xa0) * (double)plVar1[4]
       + *(double *)(lVar3 + 0x90) * (double)plVar1[2] +
       *(double *)(lVar3 + 0xb8) * (double)plVar1[7] + *(double *)(lVar3 + 0xa8) * (double)plVar1[5]
       + *(double *)(lVar3 + 0x98) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x20) =
       *(double *)(lVar3 + 0xe0) * (double)plVar1[6] + *(double *)(lVar3 + 0xd0) * (double)plVar1[4]
       + *(double *)(lVar3 + 0xc0) * (double)plVar1[2] +
       *(double *)(lVar3 + 0xe8) * (double)plVar1[7] + *(double *)(lVar3 + 0xd8) * (double)plVar1[5]
       + *(double *)(lVar3 + 200) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x28) =
       *(double *)(lVar3 + 0x110) * (double)plVar1[6] +
       *(double *)(lVar3 + 0x100) * (double)plVar1[4] +
       *(double *)(lVar3 + 0xf0) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x118) * (double)plVar1[7] +
       *(double *)(lVar3 + 0x108) * (double)plVar1[5] +
       *(double *)(lVar3 + 0xf8) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x30) =
       *(double *)(lVar3 + 0x140) * (double)plVar1[6] +
       *(double *)(lVar3 + 0x130) * (double)plVar1[4] +
       *(double *)(lVar3 + 0x120) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x148) * (double)plVar1[7] +
       *(double *)(lVar3 + 0x138) * (double)plVar1[5] +
       *(double *)(lVar3 + 0x128) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x38) =
       *(double *)(lVar3 + 0x170) * (double)plVar1[6] +
       *(double *)(lVar3 + 0x160) * (double)plVar1[4] +
       *(double *)(lVar3 + 0x150) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x178) * (double)plVar1[7] +
       *(double *)(lVar3 + 0x168) * (double)plVar1[5] +
       *(double *)(lVar3 + 0x158) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x40) =
       *(double *)(lVar3 + 0x1a0) * (double)plVar1[6] + *(double *)(lVar3 + 400) * (double)plVar1[4]
       + *(double *)(lVar3 + 0x180) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x1a8) * (double)plVar1[7] +
       *(double *)(lVar3 + 0x198) * (double)plVar1[5] +
       *(double *)(lVar3 + 0x188) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x48) =
       *(double *)(lVar3 + 0x1d0) * (double)plVar1[6] +
       *(double *)(lVar3 + 0x1c0) * (double)plVar1[4] +
       *(double *)(lVar3 + 0x1b0) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x1d8) * (double)plVar1[7] +
       *(double *)(lVar3 + 0x1c8) * (double)plVar1[5] +
       *(double *)(lVar3 + 0x1b8) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x50) =
       *(double *)(lVar3 + 0x200) * (double)plVar1[6] +
       *(double *)(lVar3 + 0x1f0) * (double)plVar1[4] +
       *(double *)(lVar3 + 0x1e0) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x208) * (double)plVar1[7] +
       *(double *)(lVar3 + 0x1f8) * (double)plVar1[5] +
       *(double *)(lVar3 + 0x1e8) * (double)plVar1[3];
  plVar1 = (long *)param_1[1];
  lVar3 = *plVar1;
  *(double *)(*(long *)*param_1 + 0x58) =
       *(double *)(lVar3 + 0x230) * (double)plVar1[6] +
       *(double *)(lVar3 + 0x220) * (double)plVar1[4] +
       *(double *)(lVar3 + 0x210) * (double)plVar1[2] +
       *(double *)(lVar3 + 0x238) * (double)plVar1[7] +
       *(double *)(lVar3 + 0x228) * (double)plVar1[5] +
       *(double *)(lVar3 + 0x218) * (double)plVar1[3];
  return;
}


// ==== 009bff6c  FUN_009bff6c  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bff6c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined1 *puStack_130;
  undefined *local_128;
  undefined8 local_120;
  undefined *puStack_118;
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
  puStack_130 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_140 = &uStack_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_138 = PTR_FUN_0199b5b8;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_148 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_158 = 0;
  puStack_118 = PTR_FUN_0199b5c8;
  local_128 = PTR_FUN_0199b5c0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 009c0014 to 009c0043 has its CatchHandler @ 009c0088 */
  local_170 = param_8;
  uStack_168 = param_7;
  local_160 = param_1;
  local_150 = param_2;
  local_120 = param_9;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0xfffaa,&local_160,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 009c00a8  FUN_009c00a8  size=144

void FUN_009c00a8(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_009c0138(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 009c0138  FUN_009c0138  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009c0138(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 009c018c to 009c0193 has its CatchHandler @ 009c03a8 */
  local_290 = auStack_278;
  FUN_009c03d0(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_009c0338;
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
                    /* try { // try from 009c0210 to 009c03a3 has its CatchHandler @ 009c03ac */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_009c0278:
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
    goto LAB_009c0278;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_009c0314:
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
    goto LAB_009c0314;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_009c0338:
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


// ==== 009c03d0  FUN_009c03d0  size=388

void FUN_009c03d0(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 009c0428 to 009c0433 has its CatchHandler @ 009c0578 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 009c044c to 009c0457 has its CatchHandler @ 009c055c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 009c0460 to 009c046b has its CatchHandler @ 009c0554 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 009c046c to 009c049f has its CatchHandler @ 009c0560 */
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
                    /* try { // try from 009c04d4 to 009c051f has its CatchHandler @ 009c0588 */
  FUN_009c05a4(&local_130,param_2);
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


// ==== 009c05a4  FUN_009c05a4  size=480

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_009c05a4(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_198 [8];
  void *local_188;
  ushort local_180 [8];
  void *local_170;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138;
  undefined1 local_136;
  void *local_128;
  ushort local_120;
  undefined1 local_11e;
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0;
  void *local_e0;
  byte local_d8;
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  uStack_38 = puVar2[3];
  uStack_40 = puVar2[2];
  uStack_28 = puVar2[5];
  local_30 = puVar2[4];
  local_120 = 0x2002;
  local_11e = 0;
  local_138 = 0xa02;
  local_136 = 0;
  local_150[0] = 0;
  local_168[0] = 0;
  local_180[0] = 0;
  local_198[0] = 0;
                    /* try { // try from 009c05f4 to 009c0627 has its CatchHandler @ 009c086c */
  FUN_0092109c(local_108,0xffffffff,0,&local_120,&local_138,local_150,local_168,local_180,local_198,
               0x20);
                    /* try { // try from 009c0628 to 009c0637 has its CatchHandler @ 009c0784 */
  uVar1 = FUN_009c08d8(param_1,&local_50,local_108);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  return uVar1;
}


// ==== 009c08d8  FUN_009c08d8  size=1368

long * FUN_009c08d8(long *param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined *puVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 local_1b0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar11 = *(int *)(param_3 + 0xac);
  if (iVar11 == -2) {
    lVar10 = 0xf;
  }
  else if ((iVar11 == -1) || (lVar10 = (long)iVar11, iVar11 == 0)) {
    local_1b0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x009c0d34;
  }
  bVar7 = false;
  local_1b0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x009c0d34:
  if ((bVar6 & 1) == 0) {
    lVar10 = 0;
    lVar15 = *(long *)PTR_PTR_01997930;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    puVar2 = PTR_DAT_01997938 + 0x10;
    uVar14 = 0;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 009c0dc8 to 009c0dd7 has its CatchHandler @ 009c0e48 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)((long)param_2 + lVar10),local_178 + 2);
                    /* try { // try from 009c0dd8 to 009c0de3 has its CatchHandler @ 009c0e44 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar13 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar14) {
          uVar13 = uVar14;
        }
      }
      else {
        uVar13 = local_188;
        if ((long)local_188 <= (long)uVar14) {
          uVar13 = uVar14;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      local_178[2] = lVar5;
      apuStack_160[0] = puVar2;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 8;
      uVar14 = uVar13;
    } while (lVar10 != 0x30);
  }
  else {
    uVar13 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar11 = *(int *)(lVar10 + 0x90);
  uVar12 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar11 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 009c0964 to 009c0983 has its CatchHandler @ 009c0e30 */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar11 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar11;
  }
  uVar14 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar14 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x30] >> 1);
  pbVar4 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x38);
    pbVar4 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (uVar13 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  FUN_018f9628(param_2[5],param_1);
  uVar14 = (ulong)(param_3[0x48] >> 1);
  pbVar4 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x50);
    pbVar4 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1b0;
  }
  if (uVar13 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar11;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 009c0ea8  FUN_009c0ea8  size=144

void FUN_009c0ea8(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_009c0f38(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 009c0f38  FUN_009c0f38  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009c0f38(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 009c0f8c to 009c0f93 has its CatchHandler @ 009c11a8 */
  local_290 = auStack_278;
  FUN_009c11d0(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_009c1138;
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
                    /* try { // try from 009c1010 to 009c11a3 has its CatchHandler @ 009c11ac */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_009c1078:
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
    goto LAB_009c1078;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_009c1114:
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
    goto LAB_009c1114;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_009c1138:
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


// ==== 009c11d0  FUN_009c11d0  size=388

void FUN_009c11d0(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 009c1228 to 009c1233 has its CatchHandler @ 009c1378 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 009c124c to 009c1257 has its CatchHandler @ 009c135c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 009c1260 to 009c126b has its CatchHandler @ 009c1354 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 009c126c to 009c129f has its CatchHandler @ 009c1360 */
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
                    /* try { // try from 009c12d4 to 009c131f has its CatchHandler @ 009c1388 */
  FUN_009c13a4(&local_130,param_2);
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


// ==== 009c13a4  FUN_009c13a4  size=480

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_009c13a4(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_198 [8];
  void *local_188;
  ushort local_180 [8];
  void *local_170;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138;
  undefined1 local_136;
  void *local_128;
  ushort local_120;
  undefined1 local_11e;
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0;
  void *local_e0;
  byte local_d8;
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  uStack_38 = puVar2[3];
  uStack_40 = puVar2[2];
  uStack_28 = puVar2[5];
  local_30 = puVar2[4];
  local_120 = 0x2002;
  local_11e = 0;
  local_138 = 0xa02;
  local_136 = 0;
  local_150[0] = 0;
  local_168[0] = 0;
  local_180[0] = 0;
  local_198[0] = 0;
                    /* try { // try from 009c13f4 to 009c1427 has its CatchHandler @ 009c166c */
  FUN_0092109c(local_108,0xffffffff,0,&local_120,&local_138,local_150,local_168,local_180,local_198,
               0x20);
                    /* try { // try from 009c1428 to 009c1437 has its CatchHandler @ 009c1584 */
  uVar1 = FUN_009c08d8(param_1,&local_50,local_108);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  return uVar1;
}


// ==== 009c16d8  FUN_009c16d8  size=144

void FUN_009c16d8(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_009c1768(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 009c1768  FUN_009c1768  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009c1768(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 009c17bc to 009c17c3 has its CatchHandler @ 009c19d8 */
  local_290 = auStack_278;
  FUN_009c1a00(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_009c1968;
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
                    /* try { // try from 009c1840 to 009c19d3 has its CatchHandler @ 009c19dc */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_009c18a8:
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
    goto LAB_009c18a8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_009c1944:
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
    goto LAB_009c1944;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_009c1968:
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


// ==== 009c1a00  FUN_009c1a00  size=388

void FUN_009c1a00(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 009c1a58 to 009c1a63 has its CatchHandler @ 009c1ba8 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 009c1a7c to 009c1a87 has its CatchHandler @ 009c1b8c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 009c1a90 to 009c1a9b has its CatchHandler @ 009c1b84 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 009c1a9c to 009c1acf has its CatchHandler @ 009c1b90 */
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
                    /* try { // try from 009c1b04 to 009c1b4f has its CatchHandler @ 009c1bb8 */
  FUN_009c1bd4(&local_130,param_2);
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


// ==== 009c1bd4  FUN_009c1bd4  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_009c1bd4(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  
  local_ee = 0;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_f0 = 0x2002;
  local_108 = 0xa02;
  local_168[0] = 0;
                    /* try { // try from 009c1c10 to 009c1c43 has its CatchHandler @ 009c1e88 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 009c1c44 to 009c1c53 has its CatchHandler @ 009c1da0 */
  uVar1 = FUN_009c1ef4(param_1,param_2,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


