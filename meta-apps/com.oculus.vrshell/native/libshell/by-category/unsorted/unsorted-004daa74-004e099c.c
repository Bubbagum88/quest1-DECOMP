// unsorted part 71 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004daa74  FUN_004daa74  [none]
//   004db01c  FUN_004db01c  [none]
//   004db460  FUN_004db460  [none]
//   004db614  FUN_004db614  [none]
//   004dc1a0  FUN_004dc1a0  [none]
//   004dd3c4  FUN_004dd3c4  [none]
//   004de3c0  FUN_004de3c0  [none]
//   004df790  FUN_004df790  [none]
//   004df8ac  FUN_004df8ac  [none]
//   004df9f0  FUN_004df9f0  [none]
//   004dfa8c  FUN_004dfa8c  [none]
//   004dfb80  FUN_004dfb80  [none]
//   004e0754  FUN_004e0754  [none]
//   004e0972  FUN_004e0972  [none]
//   004e099c  FUN_004e099c  [none]

// ==== 004daa74  FUN_004daa74  size=1408

void FUN_004daa74(undefined1 *param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  uint unaff_r5;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_28;
  byte local_27;
  byte local_26;
  
  uVar5 = (uint)param_3[8];
  uVar16 = (uint)param_3[9];
  uVar11 = (uint)param_2[4];
  if (uVar5 != uVar16) {
    if ((uVar11 < 7) || (uVar16 != 3)) {
LAB_004dab40:
      iVar17 = *(int *)(uVar5 * 0x10 + uVar16 * 4 + 0x6dd964);
      iVar7 = (((uint)param_2[1] + uVar11 * 0x20) * 0x3c + iVar17 * 10) * 4;
      iVar15 = (((uint)*param_2 + uVar11 * 0x20) * 0x3c + iVar17 * 10) * 4;
      iVar17 = (((uint)param_2[2] + uVar11 * 0x20) * 0x3c + iVar17 * 10) * 4;
      uVar11 = (uint)*(ushort *)(&DAT_0012c3f6 + iVar17) +
               (uint)*(ushort *)(&DAT_0012c3f6 + iVar15) + (uint)*(ushort *)(&DAT_0013b3f6 + iVar7);
      uVar16 = (uint)*(ushort *)(&DAT_0012c3fa + iVar17) +
               (uint)*(ushort *)(&DAT_0013b3fa + iVar7) + (uint)*(ushort *)(&DAT_0012c3fa + iVar15);
      uVar5 = (uint)(uVar16 < uVar11);
      if (uVar16 < uVar11) {
        uVar11 = uVar16;
      }
      uVar16 = (uint)*(ushort *)(&DAT_0012c3fe + iVar17) +
               (uint)*(ushort *)(&DAT_0013b3fe + iVar7) + (uint)*(ushort *)(&DAT_0012c3fe + iVar15);
      if (uVar16 < uVar11) {
        uVar5 = 2;
        uVar11 = uVar16;
      }
      uVar16 = (uint)*(ushort *)(&DAT_0012c402 + iVar17) +
               (uint)*(ushort *)(&DAT_0013b402 + iVar7) + (uint)*(ushort *)(&DAT_0012c402 + iVar15);
      if (uVar16 < uVar11) {
        uVar5 = 3;
        uVar11 = uVar16;
      }
      uVar16 = (uint)*(ushort *)(&DAT_0012c406 + iVar17) +
               (uint)*(ushort *)(&DAT_0013b406 + iVar7) + (uint)*(ushort *)(&DAT_0012c406 + iVar15);
      if (uVar16 < uVar11) {
        uVar5 = 4;
        uVar11 = uVar16;
      }
      uVar16 = (uint)*(ushort *)(&DAT_0012c40a + iVar17) +
               (uint)*(ushort *)(&DAT_0013b40a + iVar7) + (uint)*(ushort *)(&DAT_0012c40a + iVar15);
      if (uVar16 < uVar11) {
        uVar5 = 5;
        uVar11 = uVar16;
      }
      uVar16 = (uint)*(ushort *)(&DAT_0012c40e + iVar17) +
               (uint)*(ushort *)(&DAT_0013b40e + iVar7) + (uint)*(ushort *)(&DAT_0012c40e + iVar15);
      if (uVar16 < uVar11) {
        uVar5 = 6;
        uVar11 = uVar16;
      }
      uVar16 = (uint)*(ushort *)(&DAT_0012c412 + iVar17) +
               (uint)*(ushort *)(&DAT_0013b412 + iVar7) + (uint)*(ushort *)(&DAT_0012c412 + iVar15);
      if (uVar16 < uVar11) {
        uVar5 = 7;
        uVar11 = uVar16;
      }
      uVar16 = (uint)*(ushort *)(&DAT_0012c416 + iVar17) +
               (uint)*(ushort *)(&DAT_0013b416 + iVar7) + (uint)*(ushort *)(&DAT_0012c416 + iVar15);
      if (uVar16 < uVar11) {
        uVar5 = 8;
        uVar11 = uVar16;
      }
      if ((uint)*(ushort *)(&DAT_0012c41a + iVar17) +
          (uint)*(ushort *)(&DAT_0013b41a + iVar7) + (uint)*(ushort *)(&DAT_0012c41a + iVar15) <
          uVar11) {
        uVar5 = 9;
      }
      uVar16 = (uint)(byte)(&UNK_0012c3f4)[uVar5 * 4 + iVar17] |
               ((byte)(&UNK_0012c3f4)[uVar5 * 4 + iVar15] & 0x1f) << 0xb |
               (uint)(byte)(&UNK_0013b3f4)[uVar5 * 4 + iVar7] << 5;
      uVar8 = (uint)(byte)(&UNK_0012c3f4)[uVar5 * 4 + iVar17 + 1] |
              ((byte)(&UNK_0012c3f4)[uVar5 * 4 + iVar15 + 1] & 0x1f) << 0xb |
              (uint)(byte)(&UNK_0013b3f4)[uVar5 * 4 + iVar7 + 1] << 5;
      uVar11 = uVar16;
      if (uVar16 < uVar8) {
        uVar11 = uVar8;
      }
      sVar10 = (short)uVar11;
      *param_1 = (char)uVar11;
      param_1[1] = (char)(uVar11 >> 8);
      uVar9 = uVar8;
      if (uVar16 < uVar8) {
        uVar9 = uVar16;
      }
      param_1[2] = (char)uVar9;
      param_1[3] = (char)(uVar9 >> 8);
      puVar14 = &DAT_006d7295;
      if (uVar8 <= uVar16) {
        puVar14 = &DAT_006d6895;
      }
      if (uVar11 != uVar9) {
        param_1[4] = puVar14[(uint)*param_3 + uVar5 * 0x100];
        param_1[5] = puVar14[(uint)param_3[1] + uVar5 * 0x100];
        param_1[6] = puVar14[(uint)param_3[2] + uVar5 * 0x100];
        param_1[7] = puVar14[(uint)param_3[3] + uVar5 * 0x100];
        return;
      }
      iVar7 = 0;
      if (param_4 == 0) {
        sVar6 = sVar10;
        if (uVar11 == 0) {
          sVar6 = 1;
        }
        *param_1 = (char)sVar6;
        if (uVar11 != 0) {
          sVar10 = sVar10 + -1;
        }
        param_1[1] = (char)((ushort)sVar6 >> 8);
        param_1[2] = (char)sVar10;
        param_1[3] = (char)((ushort)sVar10 >> 8);
        if (uVar11 == 0) {
          iVar7 = 0x55;
        }
      }
      *(int *)(param_1 + 4) = iVar7 * 0x1010101;
      return;
    }
    if (uVar5 == 0) {
      unaff_r5 = (uint)param_3[10];
    }
    if (uVar5 != 0 || unaff_r5 != 2) goto LAB_004dab40;
    FUN_004db460(&local_34);
    uVar5 = (uint)(byte)(&DAT_006d6695)[(uint)local_27 * 2] << 5 |
            (uint)(byte)(&DAT_006d6295)[(uint)local_28 * 2] << 0xb |
            (uint)(byte)(&DAT_006d6295)[(uint)local_26 * 2];
    uVar11 = (uint)(byte)(&DAT_006d6695)[(uint)local_33 * 2] << 5 |
             (uint)(byte)(&DAT_006d6295)[(uint)local_34 * 2] << 0xb |
             (uint)(byte)(&DAT_006d6295)[(uint)local_32 * 2];
    if (uVar5 == uVar11) {
      if (uVar11 == 0) {
        uVar16 = 0;
        uVar5 = 1;
        iVar7 = 1;
        iVar15 = 1;
        goto LAB_004dae3c;
      }
      uVar5 = uVar11 - 1;
      iVar7 = 0;
    }
    else {
      iVar7 = 1;
    }
    if (uVar11 < uVar5) {
      iVar15 = 1;
      iVar7 = 0;
      uVar16 = uVar11;
    }
    else {
      iVar15 = 0;
      uVar16 = uVar5;
      uVar5 = uVar11;
    }
LAB_004dae3c:
    cVar4 = (char)iVar7;
    cVar13 = (char)iVar15;
    param_1[2] = (char)uVar16;
    param_1[3] = (char)(uVar16 >> 8);
    *param_1 = (char)uVar5;
    param_1[1] = (char)(uVar5 >> 8);
    cVar12 = cVar13;
    if ((*param_3 & 3) == 3) {
      cVar12 = cVar4;
    }
    bVar1 = cVar12 + (param_1[4] & 0xfc);
    param_1[4] = bVar1;
    iVar17 = iVar15;
    if ((*param_3 & 0xc) == 0xc) {
      iVar17 = iVar7;
    }
    bVar2 = (byte)(iVar17 << 2);
    param_1[4] = bVar1 & 0xf3 | bVar2;
    iVar17 = iVar15;
    if ((*param_3 & 0x30) == 0x30) {
      iVar17 = iVar7;
    }
    bVar3 = (byte)(iVar17 << 4);
    param_1[4] = bVar1 & 0xc3 | bVar2 | bVar3;
    iVar17 = iVar15;
    if (0xbf < *param_3) {
      iVar17 = iVar7;
    }
    param_1[4] = bVar1 & 1 | bVar2 | bVar3 | (byte)(iVar17 << 6);
    cVar12 = cVar13;
    if ((param_3[1] & 3) == 3) {
      cVar12 = cVar4;
    }
    bVar1 = cVar12 + (param_1[5] & 0xfc);
    param_1[5] = bVar1;
    iVar17 = iVar15;
    if ((param_3[1] & 0xc) == 0xc) {
      iVar17 = iVar7;
    }
    bVar2 = (byte)(iVar17 << 2);
    param_1[5] = bVar1 & 0xf3 | bVar2;
    iVar17 = iVar15;
    if ((param_3[1] & 0x30) == 0x30) {
      iVar17 = iVar7;
    }
    bVar3 = (byte)(iVar17 << 4);
    param_1[5] = bVar1 & 0xc3 | bVar2 | bVar3;
    iVar17 = iVar15;
    if (0xbf < param_3[1]) {
      iVar17 = iVar7;
    }
    param_1[5] = bVar1 & 1 | bVar2 | bVar3 | (byte)(iVar17 << 6);
    cVar12 = cVar13;
    if ((param_3[2] & 3) == 3) {
      cVar12 = cVar4;
    }
    bVar1 = cVar12 + (param_1[6] & 0xfc);
    param_1[6] = bVar1;
    iVar17 = iVar15;
    if ((param_3[2] & 0xc) == 0xc) {
      iVar17 = iVar7;
    }
    bVar2 = (byte)(iVar17 << 2);
    param_1[6] = bVar1 & 0xf3 | bVar2;
    iVar17 = iVar15;
    if ((param_3[2] & 0x30) == 0x30) {
      iVar17 = iVar7;
    }
    bVar3 = (byte)(iVar17 << 4);
    param_1[6] = bVar1 & 0xc3 | bVar2 | bVar3;
    iVar17 = iVar15;
    if (0xbf < param_3[2]) {
      iVar17 = iVar7;
    }
    param_1[6] = bVar1 & 1 | bVar2 | bVar3 | (byte)(iVar17 << 6);
    if ((param_3[3] & 3) == 3) {
      cVar13 = cVar4;
    }
    bVar1 = cVar13 + (param_1[7] & 0xfc);
    param_1[7] = bVar1;
    iVar17 = iVar15;
    if ((param_3[3] & 0xc) == 0xc) {
      iVar17 = iVar7;
    }
    bVar2 = (byte)(iVar17 << 2);
    param_1[7] = bVar1 & 0xf3 | bVar2;
    iVar17 = iVar15;
    if ((param_3[3] & 0x30) == 0x30) {
      iVar17 = iVar7;
    }
    bVar3 = (byte)(iVar17 << 4);
    param_1[7] = bVar1 & 0xc3 | bVar2 | bVar3;
    if (0xbf < param_3[3]) {
      iVar15 = iVar7;
    }
    param_1[7] = bVar1 & 1 | bVar2 | bVar3 | (byte)(iVar15 << 6);
    return;
  }
  bVar1 = param_2[2];
  iVar7 = (&DAT_0010e28c)[uVar11 * 4 + uVar5];
  uVar16 = ((uint)*param_2 << 3 | (uint)(*param_2 >> 2)) + iVar7;
  uVar11 = (uint)param_2[1] << 3 | (uint)(param_2[1] >> 2);
  uVar5 = uVar16;
  if (uVar16 < 0x100) {
    uVar16 = (uint)bVar1 << 3 | (uint)(bVar1 >> 2);
    if (0xff < uVar11 + iVar7) goto LAB_004dad24;
LAB_004daac2:
    uVar11 = uVar11 + iVar7;
  }
  else {
    if (0x7fffffff < uVar16) {
      uVar5 = 0;
    }
    if (-1 < (int)uVar16) {
      uVar5 = 0xff;
    }
    uVar16 = (uint)bVar1 << 3 | (uint)(bVar1 >> 2);
    if (uVar11 + iVar7 < 0x100) goto LAB_004daac2;
LAB_004dad24:
    uVar8 = uVar11 + iVar7;
    uVar11 = uVar8;
    if (0x7fffffff < uVar8) {
      uVar11 = 0;
    }
    if (-1 < (int)uVar8) {
      uVar11 = 0xff;
    }
  }
  uVar16 = iVar7 + uVar16;
  uVar8 = uVar16;
  if (0xff < uVar16) {
    if (0x7fffffff < uVar16) {
      uVar8 = 0;
    }
    if (-1 < (int)uVar16) {
      uVar8 = 0xff;
    }
  }
  uVar16 = (uint)(byte)(&DAT_006d6496)[uVar11 * 2] << 5 |
           (uint)(byte)(&DAT_006d6096)[uVar5 * 2] << 0xb | (uint)(byte)(&DAT_006d6096)[uVar8 * 2];
  uVar9 = 0xaa;
  uVar5 = (uint)(byte)(&DAT_006d6495)[uVar11 * 2] << 5 |
          (uint)(byte)(&DAT_006d6095)[uVar5 * 2] << 0xb | (uint)(byte)(&DAT_006d6095)[uVar8 * 2];
  if (uVar16 == uVar5 && param_4 == 0) {
    if (uVar5 == 0) {
      uVar9 = 0x55;
      uVar5 = 1;
      uVar11 = 0;
      goto LAB_004dade8;
    }
    uVar16 = uVar5 - 1;
    uVar9 = 0;
  }
  uVar11 = uVar16;
  if (uVar5 < uVar16) {
    uVar9 = uVar9 | 0x55;
    uVar11 = uVar5;
    uVar5 = uVar16;
  }
LAB_004dade8:
  param_1[2] = (char)uVar11;
  param_1[3] = (char)(uVar11 >> 8);
  *param_1 = (char)uVar5;
  param_1[1] = (char)(uVar5 >> 8);
  *(uint *)(param_1 + 4) = uVar9 * 0x1010101;
  return;
}


// ==== 004db01c  FUN_004db01c  size=1052

void FUN_004db01c(byte *param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_20;
  byte local_1f;
  byte local_1e;
  
  uVar10 = *(uint *)(param_1 + 4);
  uVar11 = uVar10 | 0x80008000;
  *(uint *)(param_1 + 4) = uVar10 & 0xfffffffe | 0x80008000;
  uVar13 = (uint)param_3[8];
  uVar16 = (uint)param_3[9];
  uVar12 = (uint)param_2[4];
  if (uVar13 == uVar16) {
    iVar14 = (&DAT_0010e28c)[uVar12 * 4 + uVar13];
    uVar11 = (uint)param_2[1] << 3 | (uint)(param_2[1] >> 2);
    uVar12 = ((uint)*param_2 << 3 | (uint)(*param_2 >> 2)) + iVar14;
    if (0xff < uVar12) {
      uVar13 = uVar12;
      if (0x7fffffff < uVar12) {
        uVar13 = 0;
      }
      bVar1 = -1 < (int)uVar12;
      uVar12 = uVar13;
      if (bVar1) {
        uVar12 = 0xff;
      }
    }
    if (uVar11 + iVar14 < 0x100) {
      uVar11 = uVar11 + iVar14;
    }
    else {
      uVar13 = uVar11 + iVar14;
      uVar11 = uVar13;
      if (0x7fffffff < uVar13) {
        uVar11 = 0;
      }
      if (-1 < (int)uVar13) {
        uVar11 = 0xff;
      }
    }
    uVar13 = iVar14 + ((uint)param_2[2] << 3 | (uint)(param_2[2] >> 2));
    uVar16 = uVar13;
    if (0xff < uVar13) {
      if (0x7fffffff < uVar13) {
        uVar16 = 0;
      }
      if (-1 < (int)uVar13) {
        uVar16 = 0xff;
      }
    }
    uVar13 = (((byte)(&DAT_006dc520)[uVar12 * 2] & 0x1f) << 10 |
             ((byte)(&DAT_006dc520)[uVar11 * 2] & 0x1f) << 5) + (uVar10 & 0xffff8000 | 0x80008000);
    uVar10 = ((byte)(&DAT_006dc320)[uVar16 * 2] & 0xf) << 1;
    *(uint *)(param_1 + 4) = uVar13 | uVar10;
    bVar3 = (&DAT_006dc521)[uVar12 * 2];
    bVar4 = (&DAT_006dc321)[uVar16 * 2];
    bVar5 = (&DAT_006dc521)[uVar11 * 2];
    param_1[0] = 0x55;
    param_1[1] = 0x55;
    param_1[2] = 0x55;
    param_1[3] = 0x55;
    *(uint *)(param_1 + 4) =
         uVar13 & 0x8000fffe | uVar10 | (bVar3 & 0x1f) << 0x1a | (bVar5 & 0x1f) << 0x15 |
         (bVar4 & 0x1f) << 0x10;
    return;
  }
  if ((6 < uVar12) && (uVar16 == 3)) {
    if (uVar13 == 0) {
      uVar11 = (uint)param_3[10];
    }
    if (uVar13 == 0 && uVar11 == 2) {
      FUN_004db460(&local_2c);
      uVar10 = (((byte)(&DAT_006dcb21)[(uint)local_2c * 2] & 0x1f) << 10 |
               ((byte)(&DAT_006dcb21)[(uint)local_2b * 2] & 0x1f) << 5) +
               (*(uint *)(param_1 + 4) & 0xffff8001);
      uVar11 = (*(byte *)((int)&DAT_006dc920 + (uint)local_2a * 2 + 1) & 0xf) << 1;
      *(uint *)(param_1 + 4) = uVar10 | uVar11;
      *(uint *)(param_1 + 4) =
           uVar10 & 0x8000ffff | uVar11 | ((byte)(&DAT_006dcb21)[(uint)local_20 * 2] & 0x1f) << 0x1a
           | ((byte)(&DAT_006dcb21)[(uint)local_1f * 2] & 0x1f) << 0x15 |
           ((byte)(&DAT_006dcb21)[(uint)local_1e * 2] & 0x1f) << 0x10;
      *param_1 = *param_3;
      goto LAB_004db420;
    }
  }
  iVar15 = *(int *)(uVar13 * 0x10 + 0x6dcf20 + uVar16 * 4);
  iVar14 = (((uint)param_2[1] + uVar12 * 0x20) * 0x3c + iVar15 * 10) * 4;
  iVar2 = (((uint)param_2[2] + uVar12 * 0x20) * 0x3c + iVar15 * 10) * 4;
  iVar15 = (((uint)*param_2 + uVar12 * 0x20) * 0x3c + iVar15 * 10) * 4;
  uVar10 = (uint)*(ushort *)(&DAT_0015cfea + iVar15) + (uint)*(ushort *)(&DAT_0015cfea + iVar14) +
           (uint)*(ushort *)(&DAT_0017b012 + iVar2);
  uVar12 = (uint)*(ushort *)(&DAT_0017b016 + iVar2) +
           (uint)*(ushort *)(&DAT_0015cfee + iVar14) + (uint)*(ushort *)(&DAT_0015cfee + iVar15);
  uVar11 = (uint)(uVar12 < uVar10);
  if (uVar12 < uVar10) {
    uVar10 = uVar12;
  }
  uVar12 = (uint)*(ushort *)(&DAT_0017b01a + iVar2) +
           (uint)*(ushort *)(&DAT_0015cff2 + iVar14) + (uint)*(ushort *)(&DAT_0015cff2 + iVar15);
  if (uVar12 < uVar10) {
    uVar11 = 2;
    uVar10 = uVar12;
  }
  uVar12 = (uint)*(ushort *)(&DAT_0017b01e + iVar2) +
           (uint)*(ushort *)(&DAT_0015cff6 + iVar14) + (uint)*(ushort *)(&DAT_0015cff6 + iVar15);
  if (uVar12 < uVar10) {
    uVar11 = 3;
    uVar10 = uVar12;
  }
  uVar12 = (uint)*(ushort *)(&DAT_0017b022 + iVar2) +
           (uint)*(ushort *)(&DAT_0015cffa + iVar14) + (uint)*(ushort *)(&DAT_0015cffa + iVar15);
  if (uVar12 < uVar10) {
    uVar11 = 4;
    uVar10 = uVar12;
  }
  uVar12 = (uint)*(ushort *)(&DAT_0017b026 + iVar2) +
           (uint)*(ushort *)(&DAT_0015cffe + iVar14) + (uint)*(ushort *)(&DAT_0015cffe + iVar15);
  if (uVar12 < uVar10) {
    uVar11 = 5;
    uVar10 = uVar12;
  }
  uVar12 = (uint)*(ushort *)(&DAT_0017b02a + iVar2) +
           (uint)*(ushort *)(&DAT_0015d002 + iVar14) + (uint)*(ushort *)(&DAT_0015d002 + iVar15);
  if (uVar12 < uVar10) {
    uVar11 = 6;
    uVar10 = uVar12;
  }
  uVar12 = (uint)*(ushort *)(&DAT_0017b02e + iVar2) +
           (uint)*(ushort *)(&DAT_0015d006 + iVar14) + (uint)*(ushort *)(&DAT_0015d006 + iVar15);
  if (uVar12 < uVar10) {
    uVar11 = 7;
    uVar10 = uVar12;
  }
  uVar12 = (uint)*(ushort *)(&DAT_0017b032 + iVar2) +
           (uint)*(ushort *)(&DAT_0015d00a + iVar14) + (uint)*(ushort *)(&DAT_0015d00a + iVar15);
  if (uVar12 < uVar10) {
    uVar11 = 8;
    uVar10 = uVar12;
  }
  if ((uint)*(ushort *)(&DAT_0017b036 + iVar2) +
      (uint)*(ushort *)(&DAT_0015d00e + iVar14) + (uint)*(ushort *)(&DAT_0015d00e + iVar15) < uVar10
     ) {
    uVar11 = 9;
  }
  *(uint *)(param_1 + 4) =
       (((byte)(&UNK_0015cfe8)[uVar11 * 4 + iVar15] & 0x1f) << 10 |
       ((byte)(&UNK_0015cfe8)[uVar11 * 4 + iVar14] & 0x1f) << 5) +
       (*(uint *)(param_1 + 4) & 0x80008001) |
       ((byte)(&UNK_0017b010)[uVar11 * 4 + iVar2] & 0xf) << 1 |
       ((byte)(&UNK_0015cfe8)[uVar11 * 4 + iVar15 + 1] & 0x1f) << 0x1a |
       ((byte)(&UNK_0015cfe8)[uVar11 * 4 + iVar14 + 1] & 0x1f) << 0x15 |
       ((byte)(&UNK_0017b010)[uVar11 * 4 + iVar2 + 1] & 0x1f) << 0x10;
  bVar3 = *param_3;
  uVar10 = (uint)bVar3;
  if (uVar11 != 6) {
    bVar4 = param_3[3];
    uVar16 = (uint)bVar4;
    uVar13 = (uint)param_3[1];
    bVar5 = param_3[2];
    uVar12 = (uint)bVar5;
    cVar6 = (&DAT_0017afe8)[(uint)(param_3[1] >> 6) + uVar11 * 4];
    *param_1 = (&DAT_0017afe8)[(uVar10 & 3) + uVar11 * 4] |
               (&DAT_0017afe8)[((uVar10 & 0xf) >> 2) + uVar11 * 4] << 2 |
               (&DAT_0017afe8)[((uVar10 & 0x3f) >> 4) + uVar11 * 4] << 4 |
               (&DAT_0017afe8)[(uint)(bVar3 >> 6) + uVar11 * 4] << 6;
    cVar7 = (&DAT_0017afe8)[(uint)(bVar5 >> 6) + uVar11 * 4];
    param_1[3] = (&DAT_0017afe8)[(uVar16 & 3) + uVar11 * 4] |
                 (&DAT_0017afe8)[((uVar16 & 0xf) >> 2) + uVar11 * 4] << 2 |
                 (&DAT_0017afe8)[((uVar16 & 0x3f) >> 4) + uVar11 * 4] << 4 |
                 (&DAT_0017afe8)[(uint)(bVar4 >> 6) + uVar11 * 4] << 6;
    cVar8 = (&DAT_0017afe8)[((uVar13 & 0xf) >> 2) + uVar11 * 4];
    cVar9 = (&DAT_0017afe8)[((uVar13 & 0x3f) >> 4) + uVar11 * 4];
    bVar3 = (&DAT_0017afe8)[(uVar13 & 3) + uVar11 * 4];
    param_1[2] = (&DAT_0017afe8)[(uVar12 & 3) + uVar11 * 4] |
                 (&DAT_0017afe8)[((uVar12 & 0xf) >> 2) + uVar11 * 4] << 2 |
                 (&DAT_0017afe8)[((uVar12 & 0x3f) >> 4) + uVar11 * 4] << 4 | cVar7 << 6;
    param_1[1] = bVar3 | cVar8 << 2 | cVar9 << 4 | cVar6 << 6;
    return;
  }
  *param_1 = bVar3;
LAB_004db420:
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  return;
}


// ==== 004db460  FUN_004db460  size=432

/* WARNING: Type propagation algorithm not settling */

void FUN_004db460(undefined1 *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar9 = (&DAT_0010e28c)[param_3 * 4];
  uVar4 = (uint)*param_2 << 3;
  uVar6 = (uint)(*param_2 >> 2);
  uVar5 = (uint)param_2[1] << 3;
  uVar14 = (uint)(param_2[1] >> 2);
  uVar12 = (uint)param_2[2] << 3;
  uVar10 = iVar9 + (uVar4 & 0xff | uVar6);
  if (0xff < uVar10) {
    uVar13 = uVar10;
    if (0x7fffffff < uVar10) {
      uVar13 = 0;
    }
    bVar1 = -1 < (int)uVar10;
    uVar10 = uVar13;
    if (bVar1) {
      uVar10 = 0xff;
    }
  }
  uVar3 = iVar9 + (uVar5 & 0xff | uVar14);
  uVar2 = ZEXT14(param_2[2] >> 2);
  if ((uint)uVar3 < 0x100) {
    uVar11 = (undefined1)uVar3;
  }
  else {
    uVar13 = uVar3;
    if (0x7fffffff < (uint)uVar3) {
      uVar13 = 0;
    }
    uVar11 = (undefined1)uVar13;
    if (-1 < (int)uVar3) {
      uVar11 = 0xff;
    }
  }
  uVar13 = iVar9 + (uVar12 & 0xff | uVar2);
  uVar6 = uVar4 & 0xff | uVar6;
  uVar4 = uVar13;
  if (0xff < uVar13) {
    if (0x7fffffff < uVar13) {
      uVar4 = 0;
    }
    if (-1 < (int)uVar13) {
      uVar4 = 0xff;
    }
  }
  uVar14 = uVar5 & 0xff | uVar14;
  param_1[3] = 0xff;
  param_1[2] = (char)uVar4;
  iVar9 = (&DAT_0010e290)[param_3 * 4];
  param_1[1] = uVar11;
  uVar4 = iVar9 + uVar6;
  *param_1 = (char)uVar10;
  cVar8 = (char)uVar14;
  if (0xff < uVar4) {
    uVar10 = uVar4;
    if (0x7fffffff < uVar4) {
      uVar10 = 0;
    }
    bVar1 = -1 < (int)uVar4;
    uVar4 = uVar10;
    if (bVar1) {
      uVar4 = 0xff;
    }
  }
  if (iVar9 + uVar14 < 0x100) {
    cVar7 = (char)iVar9 + cVar8;
  }
  else {
    uVar5 = iVar9 + uVar14;
    uVar10 = uVar5;
    if (0x7fffffff < uVar5) {
      uVar10 = 0;
    }
    cVar7 = (char)uVar10;
    if (-1 < (int)uVar5) {
      cVar7 = -1;
    }
  }
  uVar10 = iVar9 + (uVar12 & 0xff | uVar2);
  uVar5 = uVar10;
  if (0xff < uVar10) {
    if (0x7fffffff < uVar10) {
      uVar5 = 0;
    }
    if (-1 < (int)uVar10) {
      uVar5 = 0xff;
    }
  }
  uVar12 = uVar12 & 0xff | uVar2;
  param_1[6] = (char)uVar5;
  iVar9 = (&DAT_0010e294)[param_3 * 4];
  param_1[5] = cVar7;
  uVar10 = iVar9 + uVar6;
  param_1[7] = 0xff;
  param_1[4] = (char)uVar4;
  if (0xff < uVar10) {
    uVar4 = uVar10;
    if (0x7fffffff < uVar10) {
      uVar4 = 0;
    }
    bVar1 = -1 < (int)uVar10;
    uVar10 = uVar4;
    if (bVar1) {
      uVar10 = 0xff;
    }
  }
  if (iVar9 + uVar14 < 0x100) {
    cVar7 = (char)iVar9 + cVar8;
  }
  else {
    uVar5 = iVar9 + uVar14;
    uVar4 = uVar5;
    if (0x7fffffff < uVar5) {
      uVar4 = 0;
    }
    cVar7 = (char)uVar4;
    if (-1 < (int)uVar5) {
      cVar7 = -1;
    }
  }
  uVar11 = (undefined1)(iVar9 + uVar12);
  if (0xff < iVar9 + uVar12) {
    uVar5 = iVar9 + uVar12;
    uVar4 = uVar5;
    if (0x7fffffff < uVar5) {
      uVar4 = 0;
    }
    uVar11 = (undefined1)uVar4;
    if (-1 < (int)uVar5) {
      uVar11 = 0xff;
    }
  }
  param_1[9] = cVar7;
  iVar9 = (&DAT_0010e298)[param_3 * 4];
  param_1[0xb] = 0xff;
  uVar6 = iVar9 + uVar6;
  param_1[10] = uVar11;
  param_1[8] = (char)uVar10;
  if (0xff < uVar6) {
    uVar10 = uVar6;
    if (0x7fffffff < uVar6) {
      uVar10 = 0;
    }
    bVar1 = -1 < (int)uVar6;
    uVar6 = uVar10;
    if (bVar1) {
      uVar6 = 0xff;
    }
  }
  if (iVar9 + uVar14 < 0x100) {
    cVar8 = (char)iVar9 + cVar8;
  }
  else {
    uVar14 = iVar9 + uVar14;
    uVar10 = uVar14;
    if (0x7fffffff < uVar14) {
      uVar10 = 0;
    }
    cVar8 = (char)uVar10;
    if (-1 < (int)uVar14) {
      cVar8 = -1;
    }
  }
  uVar11 = (undefined1)(uVar12 + iVar9);
  if (0xff < uVar12 + iVar9) {
    uVar12 = uVar12 + iVar9;
    uVar14 = uVar12;
    if (0x7fffffff < uVar12) {
      uVar14 = 0;
    }
    uVar11 = (undefined1)uVar14;
    if (-1 < (int)uVar12) {
      uVar11 = 0xff;
    }
  }
  param_1[0xe] = uVar11;
  param_1[0xf] = 0xff;
  param_1[0xd] = cVar8;
  param_1[0xc] = (char)uVar6;
  return;
}


// ==== 004db614  FUN_004db614  size=2884

/* WARNING: Type propagation algorithm not settling */

void FUN_004db614(undefined4 param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6,
                 uint param_7,int param_8,undefined4 param_9,uint param_10,uint param_11,
                 int param_12,uint param_13,undefined4 param_14,int param_15,undefined4 param_16,
                 undefined4 param_17,uint param_18)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  short *psVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  byte *pbVar29;
  bool bVar30;
  bool bVar31;
  char cVar32;
  undefined1 *puVar33;
  undefined1 *puVar35;
  longlong lVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 in_q4 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 in_q8 [16];
  undefined1 auVar49 [16];
  undefined1 in_q9 [16];
  undefined8 uVar50;
  undefined1 in_q10 [16];
  undefined8 uVar51;
  undefined8 uVar52;
  undefined1 in_q11 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined4 local_250;
  uint local_24c;
  undefined4 local_240;
  undefined1 *local_23c;
  uint local_238;
  int local_234;
  int local_230;
  int local_214;
  int local_208;
  uint local_204;
  undefined4 local_200;
  int local_1fc;
  undefined4 local_1f4;
  int local_1f0;
  uint local_1ec;
  int local_1e4;
  undefined1 *local_1dc;
  undefined8 *local_1d4;
  undefined4 local_1bc;
  int local_1b4;
  int local_1a0;
  int local_19c;
  uint local_198;
  undefined1 auStack_163 [207];
  undefined1 auStack_94 [40];
  undefined4 local_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int *piVar34;
  
  uStack_68 = in_q4._0_8_;
  auVar37._8_8_ = in_q4._8_8_;
  uStack_60 = auVar37._8_8_;
  piVar27 = &local_250;
  local_1a0 = param_2;
  uVar10 = param_7 - 0x15;
  local_1d4 = &__stack_chk_guard;
  local_6c = (undefined4)__stack_chk_guard;
  local_198 = param_13;
  if (param_13 == 0) {
    if (uVar10 < 9) {
      local_198 = param_11;
    }
    else {
      local_198 = param_3;
      if (param_7 == 0xf) {
        local_198 = param_11 + 7 >> 3;
        uVar10 = 0xfffffffa;
      }
    }
  }
  if (param_15 != 0) {
    param_12 = param_15;
  }
  if (8 < uVar10) {
    param_12 = param_15;
  }
  if (param_3 * param_4 * 0x10 <= param_6) {
    param_10 = param_10 & param_18 >> 2;
    if ((param_7 & 0xfffffffe) == 6) {
      if (param_7 == 7) {
        local_250 = 0;
        FUN_004dc1a0(param_5,param_2,param_3);
        piVar27 = &local_250;
      }
      else {
        local_250 = 0;
        local_24c = param_10;
        FUN_004dd3c4(param_5,param_2,param_3);
        piVar27 = &local_250;
      }
    }
    else {
      piVar27 = &local_250;
      if (param_4 != 0) {
        local_1f4 = param_17;
        auVar37._0_8_ = 0xf000f000f000f;
        auVar43._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar43._0_8_ = 0xf0000000f0;
        auVar45 = *(undefined1 (*) [16])(auVar43 << 0x40 | auVar43);
        local_1bc = param_16;
        auVar54._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar54._0_8_ = 0x3f0000003f00;
        auVar43 = *(undefined1 (*) [16])(auVar54 << 0x40 | auVar54);
        local_214 = param_4;
        local_238 = param_10;
        local_204 = param_18 & 0x20;
        local_230 = local_198 * param_8;
        local_240 = 0x4e8ed5;
        if ((param_18 & 0x20) == 0) {
          local_240 = 0x4e9581;
        }
        local_23c = auStack_163;
        local_200 = 0;
        local_1fc = param_2 + 1;
        local_1dc = auStack_94;
        local_1e4 = param_12;
        local_208 = local_198 << 3;
        local_234 = local_198 << 4;
        local_19c = local_198 << 1;
        local_1b4 = local_198 << 2;
        bVar30 = false;
        local_1f0 = param_12;
        local_1ec = param_3;
        piVar27 = &local_250;
        do {
          iVar17 = 4;
          if (*(int *)((int)piVar27 + 0x6c) < 4) {
            iVar17 = *(int *)((int)piVar27 + 0x6c);
          }
          *(int *)((int)piVar27 + 0xbc) = iVar17;
          if (param_3 != 0) {
            iVar17 = *(int *)((int)piVar27 + 0x50);
            uVar16 = *(uint *)((int)piVar27 + 0xb8);
            uVar10 = *(int *)((int)piVar27 + 0x1c) * iVar17;
            *(uint *)((int)piVar27 + 0x38) = uVar10;
            *(uint *)((int)piVar27 + 0x30) = uVar10 | 1;
            *(uint *)((int)piVar27 + 0x28) = uVar10 | 2;
            *(int *)((int)piVar27 + 0x34) = iVar17 * *(int *)((int)piVar27 + 0x48);
            *(uint *)((int)piVar27 + 0x24) = iVar17 * *(int *)((int)piVar27 + 0x48) | 1;
            psVar23 = (short *)(*(int *)((int)piVar27 + 0x20) * iVar17 +
                               *(int *)((int)piVar27 + 0xb0));
            *(uint *)((int)piVar27 + 0x2c) = uVar10 | 3;
            *(int *)((int)piVar27 + 0x70) = iVar17 * 4;
            uVar18 = 0;
            uVar10 = 1;
            *(uint *)((int)piVar27 + 0x44) = uVar16 * iVar17 * 4;
            iVar17 = *(int *)((int)piVar27 + 0x54);
            do {
              uVar21 = 4;
              if ((int)uVar16 < 4) {
                uVar21 = uVar16;
              }
              uVar20 = piVar27[0x2e] + uVar18 * -4;
              if (3 < (int)uVar20) {
                uVar20 = 4;
              }
              if (0x1d < param_7) {
switchD_004db810_caseD_6:
                if (bVar30) goto LAB_004db7c4;
                goto LAB_004dc182;
              }
              uVar22 = uVar20 - 1;
              switch(param_7) {
              case 0:
                if (piVar27[6] != 0) {
                  iVar8 = FUN_004de3c0(param_5,psVar23,3);
                  goto joined_r0x004dba26;
                }
                iVar8 = FUN_004e1e98(param_5,piVar27 + 0x53,0,1);
                if (iVar8 == 0) goto LAB_004dc182;
                if (piVar27[0x6d] != 8) {
                  piVar27[1] = 0;
                  *piVar27 = (int)(piVar27 + 0x3b);
                  FUN_004e3408(piVar27[0x6d],piVar27[0x6e],piVar27[0x1d],piVar27 + 0x53);
                }
                FUN_004e6114(piVar27 + 0x53,piVar27 + 0x3b,psVar23);
                break;
              case 1:
                iVar8 = FUN_004e1e98(param_5,piVar27 + 0x53,0,1);
                if (iVar8 == 0) goto LAB_004dc182;
                piVar27[0x28] = uVar16;
                if (piVar27[0x6d] != 8) {
                  piVar27[1] = 0;
                  *piVar27 = (int)(piVar27 + 0x3b);
                  FUN_004e3408(piVar27[0x6d],piVar27[0x6e],piVar27[0x1d],piVar27 + 0x53);
                }
                FUN_004e6c80(piVar27 + 0x53,piVar27 + 0x3b,psVar23);
                FUN_004e6114(piVar27 + 0x53,piVar27 + 0x3b,psVar23 + 4);
                uVar16 = piVar27[0x28];
                break;
              case 2:
                iVar8 = FUN_004df790(param_5,psVar23,piVar27[0x13] != 0);
                goto joined_r0x004dba26;
              case 3:
                iVar8 = FUN_004df8ac(param_5,psVar23,piVar27[0x13] != 0);
                goto joined_r0x004dba26;
              case 4:
                iVar8 = FUN_004e1e98(param_5,piVar27 + 0x53,0,1);
                if (iVar8 == 0) goto LAB_004dc182;
                uVar10 = piVar27[0x25] & ~(piVar27[0x25] >> 0x1f);
                piVar27[0x25] = uVar10;
                if (piVar27[0x6d] == 8) {
                  uVar4 = *(undefined1 *)(piVar27[0x1d] + uVar10);
                  psVar23[1] = 0;
                  psVar23[2] = 0;
                  psVar23[3] = 0;
                  *(undefined1 *)((int)psVar23 + 1) = uVar4;
                  *(undefined1 *)psVar23 = uVar4;
                }
                else {
                  *piVar27 = (int)(piVar27 + 0x3b);
                  piVar27[1] = 0;
                  FUN_004e3408(piVar27[0x6d],piVar27[0x6e],piVar27[0x1d],piVar27 + 0x53);
                  FUN_004e707c(psVar23,(int)piVar27 + uVar10 + 0xec,4);
                }
                break;
              case 5:
                iVar8 = piVar27[0x17];
                if (iVar8 < 0) {
                  iVar8 = 3;
                }
                piVar27[0x17] = iVar8;
                *piVar27 = iVar8;
                piVar27[0x25] = piVar27[0x25] & ~(piVar27[0x25] >> 0x1f);
                iVar8 = FUN_004df9f0(param_5,psVar23,0);
                goto joined_r0x004dba26;
              default:
                goto switchD_004db810_caseD_6;
              case 8:
              case 9:
                iVar8 = FUN_004e1e98(param_5,piVar27 + 0x53,0,0);
                if (iVar8 == 0) goto LAB_004dc182;
                iVar8 = FUN_004e3a5c(piVar27 + 0x53,piVar27 + 0x3b);
                if (iVar8 == 0) goto LAB_004dc182;
                FUN_004e0b2c(psVar23,piVar27 + 0x3b);
                break;
              case 0xc:
                iVar8 = FUN_004e1e98(param_5,piVar27 + 0x53,1,0);
                if (iVar8 == 0) goto LAB_004dc182;
                if (piVar27[0x6d] == 8) {
                  FUN_004e18f8(psVar23,piVar27[0x1d]);
                }
                else {
                  FUN_004e19d0(psVar23,piVar27 + 0x53);
                }
                break;
              case 0x12:
                iVar8 = FUN_004e1e98(param_5,piVar27 + 0x53,0,1);
                if (iVar8 == 0) goto LAB_004dc182;
                uVar10 = piVar27[0x25] & ~(piVar27[0x25] >> 0x1f);
                piVar27[0x25] = uVar10;
                if (piVar27[0x6d] == 8) {
                  bVar5 = *(byte *)(piVar27[0x1d] + uVar10);
                  psVar23[1] = 0x4992;
                  psVar23[2] = -0x6ddc;
                  psVar23[3] = 0x2449;
                  *psVar23 = bVar5 + 0xd00;
                }
                else {
                  *piVar27 = (int)(piVar27 + 0x3b);
                  piVar27[1] = 0;
                  FUN_004e3408(piVar27[0x6d],piVar27[0x6e],piVar27[0x1d],piVar27 + 0x53);
                  if (piVar27[0x25] == 3) {
                    FUN_004e6c80(piVar27 + 0x53,piVar27 + 0x3b,psVar23);
                  }
                  else {
                    (*(code *)piVar27[4])(psVar23,(int)piVar27 + piVar27[0x25] + 0xec,4);
                  }
                }
                break;
              case 0x13:
                iVar8 = piVar27[0x17];
                if (iVar8 < 4) {
                  iVar8 = 3;
                }
                piVar27[0x17] = iVar8;
                *piVar27 = iVar8;
                piVar27[0x25] = piVar27[0x25] & ~(piVar27[0x25] >> 0x1f);
                iVar8 = FUN_004dfa8c(param_5,psVar23,piVar27[0x13] != 0);
joined_r0x004dba26:
                if (iVar8 == 0) goto LAB_004dc182;
                break;
              case 0x16:
                piVar27[0x28] = uVar16;
                piVar27[0x29] = uVar21 & 0xfffffff0;
                piVar27[0x16] = uVar10;
                piVar27[0x26] = iVar17;
                piVar27[0x20] = param_5;
                piVar27[0x2a] = uVar18;
                piVar27[0x2b] = uVar21;
                iVar17 = FUN_004e1e98(param_5,piVar27 + 0x53,0,0);
                piVar27[0x1e] = iVar17;
                if (iVar17 != 0) {
                  *piVar27 = (int)(piVar27 + 0x3b);
                  piVar27[1] = 0;
                  FUN_004e3408(piVar27[0x6d],piVar27[0x6e],piVar27[0x1d],piVar27 + 0x53);
                }
                iVar8 = piVar27[0x1c];
                iVar17 = piVar27[0x18];
                iVar28 = piVar27[0x27];
                bVar30 = iVar17 != iVar8;
                if (bVar30) {
                  iVar8 = piVar27[0x2a] << 2;
                  iVar17 = piVar27[0x2e];
                }
                if (bVar30 && iVar17 != iVar8) {
                  iVar17 = piVar27[0x2a];
                  iVar15 = 0;
                  piVar27[0x34] = piVar27[0xe] + iVar17 * 0x10;
                  piVar27[0x30] = piVar27[0xc] + iVar17 * 0x10;
                  piVar27[0x24] = piVar27[0xb] + iVar17 * 0x10;
                  piVar27[0x23] = piVar27[10] + iVar17 * 0x10;
                  piVar12 = piVar27 + 0x3b;
                  bVar30 = uVar22 != (uVar22 & 0x3fffffff);
                  iVar17 = piVar27[0x2c] + (iVar8 + piVar27[0x11]) * 4;
                  piVar27[0x21] = uVar20 & 0xfffffff0;
                  piVar27[0x22] = uVar22 * 4;
                  do {
                    uVar10 = 0;
                    if (uVar20 < 0x10) {
LAB_004dbd6e:
                      iVar13 = piVar27[0x2b] - uVar10;
                      iVar8 = uVar10 << 2;
                      do {
                        iVar13 = iVar13 + -1;
                        *(undefined4 *)(iVar17 + iVar8) = *(undefined4 *)((int)piVar12 + iVar8);
                        iVar8 = iVar8 + 4;
                      } while (iVar13 != 0);
                    }
                    else {
                      iVar13 = iVar28 * iVar15;
                      iVar8 = piVar27[0x2c];
                      uVar16 = piVar27[0x22];
                      bVar7 = !CARRY4(piVar27[0x23] + iVar13 + iVar8,uVar16);
                      bVar31 = bVar7 && !bVar30;
                      if (bVar7 && !bVar30) {
                        bVar31 = !CARRY4(piVar27[0x24] + iVar13 + iVar8,uVar16) && !bVar30;
                      }
                      if (!bVar31) {
                        iVar28 = piVar27[0x27];
                        goto LAB_004dbd6e;
                      }
                      if (CARRY4(piVar27[0x30] + iVar13 + iVar8,uVar16) || bVar30) {
                        iVar28 = piVar27[0x27];
                        goto LAB_004dbd6e;
                      }
                      iVar28 = piVar27[0x27];
                      if (CARRY4(piVar27[0x34] + iVar13 + iVar8,uVar16) || bVar30)
                      goto LAB_004dbd6e;
                      iVar13 = piVar27[0x29];
                      iVar8 = 0;
                      do {
                        pauVar9 = (undefined1 (*) [16])((int)piVar12 + iVar8);
                        iVar13 = iVar13 + -0x10;
                        in_q8 = *pauVar9;
                        in_q9 = pauVar9[1];
                        in_q10 = pauVar9[2];
                        puVar14 = (undefined8 *)(iVar17 + iVar8);
                        iVar8 = iVar8 + 0x40;
                        in_q11 = pauVar9[3];
                        puVar14[6] = in_q11._0_8_;
                        puVar14[7] = in_q11._8_8_;
                        *puVar14 = in_q8._0_8_;
                        puVar14[1] = in_q8._8_8_;
                        puVar14[4] = in_q10._0_8_;
                        puVar14[5] = in_q10._8_8_;
                        puVar14[2] = in_q9._0_8_;
                        puVar14[3] = in_q9._8_8_;
                      } while (iVar13 != 0);
                      uVar10 = piVar27[0x21];
                      if (uVar20 != uVar10) goto LAB_004dbd6e;
                    }
                    iVar15 = iVar15 + 1;
                    iVar17 = iVar17 + iVar28;
                    piVar12 = piVar12 + 4;
                  } while (iVar15 != piVar27[0x2f]);
                }
                param_3 = piVar27[0x19];
                param_7 = piVar27[0x96];
                if (piVar27[0x1e] != 0) goto LAB_004dbbac;
                goto LAB_004dc164;
              case 0x18:
              case 0x19:
                piVar27[0x16] = uVar10;
                piVar27[0x26] = iVar17;
                piVar27[0x20] = param_5;
                piVar27[0x28] = uVar16;
                piVar27[0x2a] = uVar18;
                piVar27[0x1e] = (int)psVar23;
                iVar17 = FUN_004e1e98(param_5,piVar27 + 0x53,0,0);
                piVar27[0x34] = iVar17;
                if (iVar17 != 0) {
                  *piVar27 = (int)(piVar27 + 0x3b);
                  piVar27[1] = 0;
                  FUN_004e3408(piVar27[0x6d],piVar27[0x6e],piVar27[0x1d],piVar27 + 0x53);
                }
                iVar17 = piVar27[0x2d];
                if (piVar27[0x18] != piVar27[0x1c]) {
                  iVar8 = piVar27[0x2a];
                  iVar28 = 0;
                  pbVar29 = (byte *)piVar27[5];
                  iVar15 = piVar27[0x26];
                  do {
                    if (piVar27[0x2e] != iVar8 * 4) {
                      iVar13 = iVar15;
                      pbVar11 = pbVar29;
                      uVar10 = uVar21;
                      if (piVar27[0x96] == 0x18) {
                        do {
                          uVar10 = uVar10 - 1;
                          iVar19 = (uint)pbVar11[-1] * 0x1f + 0x80;
                          uVar16 = (uint)*pbVar11 * 0x3f + 0x80;
                          uVar18 = (uint)pbVar11[1] * 0x1f + 0x80;
                          *(ushort *)(iVar13 + -1) =
                               (ushort)(uVar16 + (uVar16 >> 8) >> 3) & 0xffe0 |
                               ((short)iVar19 + (short)((uint)iVar19 >> 8)) * 8 & 0xf800U |
                               (ushort)(uVar18 + (uVar18 >> 8) >> 8);
                          iVar13 = iVar13 + 2;
                          pbVar11 = pbVar11 + 4;
                        } while (uVar10 != 0);
                      }
                      else {
                        do {
                          uVar10 = uVar10 - 1;
                          uVar16 = (uint)pbVar11[-1] * 0x1f + 0x80;
                          uVar18 = (uint)*pbVar11 * 0x3f + 0x80;
                          iVar19 = (uint)pbVar11[1] * 0x1f + 0x80;
                          *(ushort *)(iVar13 + -1) =
                               (ushort)(uVar18 + (uVar18 >> 8) >> 3) & 0xffe0 |
                               ((short)iVar19 + (short)((uint)iVar19 >> 8)) * 8 & 0xf800U |
                               (ushort)(uVar16 + (uVar16 >> 8) >> 8);
                          iVar13 = iVar13 + 2;
                          pbVar11 = pbVar11 + 4;
                        } while (uVar10 != 0);
                      }
                    }
                    iVar28 = iVar28 + 1;
                    iVar15 = iVar15 + iVar17;
                    pbVar29 = pbVar29 + 0x10;
                  } while (iVar28 != piVar27[0x2f]);
                }
                iVar17 = piVar27[0x34];
                param_3 = piVar27[0x19];
                psVar23 = (short *)piVar27[0x1e];
                param_7 = piVar27[0x96];
                goto joined_r0x004dbba8;
              case 0x1d:
                piVar27[0x16] = uVar10;
                piVar27[0x26] = iVar17;
                piVar27[0x20] = param_5;
                piVar27[0x28] = uVar16;
                piVar27[0x29] = uVar21 & 0xfffffff0;
                piVar27[0x2a] = uVar18;
                piVar27[0x2b] = uVar21;
                piVar27[0x1e] = (int)psVar23;
                iVar17 = FUN_004e1e98(param_5,piVar27 + 0x53,0,0);
                piVar27[0x10] = iVar17;
                if (iVar17 != 0) {
                  *piVar27 = (int)(piVar27 + 0x3b);
                  piVar27[1] = 0;
                  FUN_004e3408(piVar27[0x6d],piVar27[0x6e],piVar27[0x1d],piVar27 + 0x53);
                }
                iVar8 = piVar27[0x1c];
                iVar17 = piVar27[0x18];
                iVar28 = piVar27[0x2b];
                bVar30 = iVar17 != iVar8;
                if (bVar30) {
                  iVar8 = piVar27[0x2a] << 2;
                  iVar17 = piVar27[0x2e];
                }
                if (bVar30 && iVar17 != iVar8) {
                  iVar17 = 0;
                  piVar27[0x24] = piVar27[9] + piVar27[0x2a] * 8;
                  piVar27[0x23] = piVar27[0xd] + piVar27[0x2a] * 8;
                  piVar27[0x22] = uVar22 * 2;
                  piVar27[0x21] = (uint)CARRY4(uVar22,uVar22);
                  piVar12 = piVar27 + 0x3b;
                  puVar24 = (undefined1 *)(piVar27[0x2c] + (iVar8 + piVar27[0x11]) * 2);
                  piVar27[0x1a] = uVar20 & 0xfffffff0;
                  do {
                    uVar10 = 0;
                    puVar25 = puVar24;
                    if (uVar20 < 0x10) {
LAB_004dbeaa:
                      iVar8 = iVar28 - uVar10;
                      pbVar29 = puVar25 + uVar10 * 2;
                      pbVar11 = (byte *)(piVar12 + uVar10);
                      do {
                        bVar5 = *pbVar11;
                        iVar8 = iVar8 + -1;
                        bVar6 = pbVar11[1];
                        uVar10 = (uint)pbVar11[2] * 0xf + 0x80;
                        uVar16 = (uint)pbVar11[3] * 0xf + 0x80;
                        uVar10 = uVar10 + (uVar10 >> 8);
                        *pbVar29 = (byte)(uVar10 >> 4) & 0xf0 | (byte)(uVar16 + (uVar16 >> 8) >> 8);
                        uVar16 = (uint)bVar5 * 0xf + 0x80;
                        uVar18 = (uint)bVar6 * 0xf + 0x80;
                        pbVar29[1] = (byte)(uVar18 + (uVar18 >> 8) >> 8) |
                                     (byte)(((uVar16 + (uVar16 >> 8) & 0xf00) << 4) >> 8) |
                                     (byte)((uVar10 >> 4) >> 8);
                        pbVar29 = pbVar29 + 2;
                        pbVar11 = pbVar11 + 4;
                      } while (iVar8 != 0);
                    }
                    else {
                      iVar8 = *(int *)((int)piVar27 + 0x84);
                      bVar31 = !CARRY4(*(int *)((int)piVar27 + 0xb4) * iVar17 +
                                       *(int *)((int)piVar27 + 0x8c) + *(int *)((int)piVar27 + 0xb0)
                                       ,*(uint *)((int)piVar27 + 0x88));
                      bVar30 = bVar31 && iVar8 == 0;
                      if (bVar31 && iVar8 == 0) {
                        bVar30 = !CARRY4(*(int *)((int)piVar27 + 0x90) +
                                         *(int *)((int)piVar27 + 0xb4) * iVar17 +
                                         *(int *)((int)piVar27 + 0xb0),
                                         *(uint *)((int)piVar27 + 0x88)) && iVar8 == 0;
                      }
                      if (!bVar30) goto LAB_004dbeaa;
                      iVar8 = *(int *)((int)piVar27 + 0xa4);
                      piVar26 = piVar12;
                      do {
                        puVar1 = (undefined1 *)0x370;
                        puVar2 = (undefined1 *)0x380;
                        puVar35 = (undefined1 *)0x390;
                        puVar3 = (undefined1 *)0x3a0;
                        lVar36 = 8;
                        piVar34 = piVar26;
                        while( true ) {
                          *puVar1 = (char)*piVar34;
                          puVar33 = (undefined1 *)((int)piVar34 + 1);
                          *puVar2 = *puVar33;
                          puVar33 = puVar33 + 1;
                          *puVar35 = *puVar33;
                          puVar33 = puVar33 + 1;
                          *puVar3 = *puVar33;
                          piVar34 = (int *)(puVar33 + 1);
                          lVar36 = lVar36 + -1;
                          if (lVar36 == 0) break;
                          puVar1 = puVar1 + 1;
                          puVar2 = puVar2 + 1;
                          puVar35 = puVar35 + 1;
                          puVar3 = puVar3 + 1;
                        }
                        piVar26 = piVar26 + 8;
                        puVar14 = (undefined8 *)((int)piVar27 + 0xd0);
                        iVar8 = iVar8 + -0x10;
                        cVar32 = iVar8 == 0;
                        puVar1 = (undefined1 *)0x378;
                        puVar2 = (undefined1 *)0x388;
                        puVar35 = &DAT_00000398;
                        puVar3 = &DAT_000003a8;
                        lVar36 = 8;
                        piVar34 = piVar26;
                        while( true ) {
                          *puVar1 = (char)*piVar34;
                          puVar33 = (undefined1 *)((int)piVar34 + 1);
                          *puVar2 = *puVar33;
                          puVar33 = puVar33 + 1;
                          *puVar35 = *puVar33;
                          puVar33 = puVar33 + 1;
                          *puVar3 = *puVar33;
                          piVar34 = (int *)(puVar33 + 1);
                          lVar36 = lVar36 + -1;
                          if (lVar36 == 0) break;
                          puVar1 = puVar1 + 1;
                          puVar2 = puVar2 + 1;
                          puVar35 = puVar35 + 1;
                          puVar3 = puVar3 + 1;
                        }
                        piVar26 = piVar26 + 8;
                        auVar57 = VectorCopyLong(in_q10._8_8_,1,1);
                        auVar55 = VectorCopyLong(in_q11._8_8_,1,1);
                        auVar40 = VectorCopyLong(in_q8._0_8_,1,1);
                        uVar50 = auVar37._0_8_;
                        auVar59 = VectorMultiplyAccumulate(auVar57._0_8_,uVar50,2,1);
                        auVar54 = VectorMultiplyAccumulate(auVar55._0_8_,uVar50,2,1);
                        auVar37 = VectorMultiplyAccumulate(auVar40._0_8_,uVar50,2,1);
                        auVar47 = VectorCopyLong(in_q8._8_8_,1,1);
                        auVar49 = VectorCopyLong(in_q11._0_8_,1,1);
                        auVar59 = VectorShiftRightAccumulate(auVar59,auVar59,8);
                        auVar54 = VectorShiftRightAccumulate(auVar54,auVar54,8);
                        auVar37 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar60 = VectorUnsignedFixedToFloat(auVar59,4);
                        auVar54 = VectorUnsignedFixedToFloat(auVar54,8);
                        auVar38 = VectorShiftLeft(auVar37,4,0x20,0);
                        auVar54 = auVar54 | auVar60 & auVar45;
                        auVar37 = VectorMultiplyAccumulate(auVar55._8_8_,uVar50,2,1);
                        *puVar14 = auVar54._0_8_;
                        puVar14[1] = auVar54._8_8_;
                        auVar37 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar59 = VectorUnsignedFixedToFloat(auVar37,8);
                        auVar37 = VectorMultiplyAccumulate(auVar57._8_8_,uVar50,2,1);
                        auVar37 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar58 = VectorUnsignedFixedToFloat(auVar37,4);
                        auVar59 = auVar59 | auVar58 & auVar45;
                        auVar55 = VectorCopyLong(in_q9._0_8_,1,1);
                        auVar45._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                        auVar45._0_8_ = 0xf0000000f000;
                        auVar54 = *(undefined1 (*) [16])(auVar45 << 0x40 | auVar45);
                        *(longlong *)((int)piVar27 + 0xc0) = auVar59._0_8_;
                        *(longlong *)((int)piVar27 + 200) = auVar59._8_8_;
                        auVar37 = VectorMultiplyAccumulate(auVar55._0_8_,uVar50,2,1);
                        auVar57 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar57 = auVar57 & auVar43;
                        auVar59 = VectorCopyLong(in_q10._0_8_,1,1);
                        auVar37 = VectorMultiplyAccumulate(auVar59._0_8_,uVar50,2,1);
                        auVar43 = VectorMultiplyAccumulate(auVar55._8_8_,0xf000f000f000f,2,1);
                        auVar55._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                        auVar55._0_8_ = 0x3f0000003f00;
                        auVar37 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar44 = VectorShiftRightAccumulate(auVar43,auVar43,8);
                        auVar39 = VectorUnsignedFixedToFloat(auVar37,4);
                        auVar37 = VectorMultiplyAccumulate(auVar40._8_8_,0xf000f000f000f,2,1);
                        auVar37 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar41 = VectorShiftLeft(auVar37,4,0x20,0);
                        auVar45 = VectorCopyLong(in_q9._8_8_,1,1);
                        auVar43 = VectorMultiplyAccumulate(auVar45._0_8_,0xf000f000f000f,2,1);
                        auVar37 = VectorMultiplyAccumulate(auVar59._8_8_,0xf000f000f000f,2,1);
                        auVar40._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                        auVar40._0_8_ = 0x3f0000003f00;
                        auVar46 = VectorShiftRightAccumulate(auVar43,auVar43,8);
                        auVar37 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar43 = VectorMultiplyAccumulate(auVar47._0_8_,0xf000f000f000f,2,1);
                        auVar42 = VectorUnsignedFixedToFloat(auVar37,4);
                        auVar37 = VectorShiftRightAccumulate(auVar43,auVar43,8);
                        auVar48 = VectorShiftLeft(auVar37,4,0x20,0);
                        auVar59._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                        auVar59._0_8_ = 0x3f0000003f00;
                        auVar43 = *(undefined1 (*) [16])(auVar59 << 0x40 | auVar59);
                        auVar37 = VectorMultiplyAccumulate(auVar45._8_8_,0xf000f000f000f,2,1);
                        auVar37 = VectorShiftRightAccumulate(auVar37,auVar37,8);
                        auVar45 = VectorMultiplyAccumulate(auVar47._8_8_,0xf000f000f000f,2,1);
                        auVar45 = VectorShiftRightAccumulate(auVar45,auVar45,8);
                        auVar45 = VectorShiftLeft(auVar45,4,0x20,0);
                        auVar56._8_8_ =
                             VectorCopyNarrow(*(undefined1 (*) [16])((int)piVar27 + 0xc0),4);
                        auVar59 = auVar45 & auVar54 | auVar37 & auVar43;
                        auVar47._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                        auVar47._0_8_ = 0xf0000000f0;
                        auVar45 = *(undefined1 (*) [16])(auVar47 << 0x40 | auVar47);
                        auVar37._8_8_ = auVar59._8_8_;
                        auVar37._0_8_ = 0xf000f000f000f;
                        auVar53 = VectorMultiplyAccumulate(auVar49._8_8_,0xf000f000f000f,2,1);
                        auVar47 = VectorMultiplyAccumulate(auVar49._0_8_,0xf000f000f000f,2,1);
                        auVar56._0_8_ =
                             VectorCopyNarrow(*(undefined1 (*) [16])((int)piVar27 + 0xd0),4);
                        auVar53 = VectorShiftRightAccumulate(auVar53,auVar53,8);
                        auVar49 = VectorShiftRightAccumulate(auVar47,auVar47,8);
                        auVar47 = VectorUnsignedFixedToFloat(auVar53,8);
                        auVar49 = VectorUnsignedFixedToFloat(auVar49,8);
                        uVar50 = VectorCopyNarrow(auVar59 | auVar58,4);
                        in_q8._8_8_ = VectorCopyNarrow(auVar47 | auVar42 & auVar45,4);
                        uVar51 = VectorCopyNarrow(auVar48 & auVar54 |
                                                  auVar46 & *(undefined1 (*) [16])
                                                             (auVar40 << 0x40 | auVar40) | auVar60,4
                                                 );
                        uVar52 = VectorCopyNarrow(auVar41 & auVar54 |
                                                  auVar44 & *(undefined1 (*) [16])
                                                             (auVar55 << 0x40 | auVar55) | auVar42,4
                                                 );
                        in_q8._0_8_ = VectorCopyNarrow(auVar49 | auVar39 & auVar45,4);
                        in_q9._8_8_ = VectorShiftRight(uVar50,8);
                        uVar50 = VectorCopyNarrow(auVar38 & auVar54 | auVar57 | auVar39,4);
                        in_q9._0_8_ = VectorShiftRight(uVar51,8);
                        in_q10._8_8_ = VectorShiftRight(uVar52,8);
                        in_q10._0_8_ = VectorShiftRight(uVar50,8);
                        in_q11._8_8_ = VectorCopyNarrow(auVar56,2);
                        in_q11._0_8_ = VectorCopyNarrow(in_q8,2);
                        VectorCopyNarrow(in_q9,2);
                        VectorCopyNarrow(in_q10,2);
                        puVar1 = (undefined1 *)0x3b0;
                        puVar2 = (undefined1 *)0x3c0;
                        lVar36 = 8;
                        puVar35 = puVar24;
                        while( true ) {
                          *puVar35 = *puVar1;
                          puVar35[1] = *puVar2;
                          puVar35 = puVar35 + 2;
                          lVar36 = lVar36 + -1;
                          if (lVar36 == 0) break;
                          puVar1 = puVar1 + 1;
                          puVar2 = puVar2 + 1;
                        }
                        puVar1 = (undefined1 *)0x3b8;
                        puVar2 = (undefined1 *)0x3c8;
                        lVar36 = 8;
                        while( true ) {
                          *puVar35 = *puVar1;
                          puVar35[1] = *puVar2;
                          puVar35 = puVar35 + 2;
                          lVar36 = lVar36 + -1;
                          if (lVar36 == 0) break;
                          puVar1 = puVar1 + 1;
                          puVar2 = puVar2 + 1;
                        }
                        puVar24 = puVar24 + 0x20;
                      } while (cVar32 == '\0');
                      uVar10 = *(uint *)((int)piVar27 + 0x68);
                      iVar28 = *(int *)((int)piVar27 + 0xac);
                      if (uVar20 != uVar10) goto LAB_004dbeaa;
                    }
                    piVar12 = piVar12 + 4;
                    iVar17 = iVar17 + 1;
                    puVar24 = puVar25 + *(int *)((int)piVar27 + 0xb4);
                  } while (iVar17 != *(int *)((int)piVar27 + 0xbc));
                }
                iVar17 = *(int *)((int)piVar27 + 0x40);
                param_3 = *(uint *)((int)piVar27 + 100);
                param_7 = *(uint *)((int)piVar27 + 600);
                psVar23 = *(short **)((int)piVar27 + 0x78);
joined_r0x004dbba8:
                if (iVar17 == 0) {
LAB_004dc164:
                  bVar30 = false;
                  param_5 = *(int *)((int)piVar27 + 0x80);
                  if ((*(uint *)((int)piVar27 + 0x58) & 1) != 0) goto LAB_004dc182;
                  goto LAB_004db71e;
                }
LAB_004dbbac:
                param_5 = *(int *)((int)piVar27 + 0x80);
                uVar18 = *(uint *)((int)piVar27 + 0xa8);
                iVar17 = *(int *)((int)piVar27 + 0x98);
                uVar16 = *(uint *)((int)piVar27 + 0xa0);
              }
LAB_004db7c4:
              uVar18 = uVar18 + 1;
              psVar23 = (short *)((int)psVar23 + *(int *)((int)piVar27 + 0x25c));
              iVar17 = iVar17 + 8;
              uVar16 = uVar16 - 4;
              param_5 = param_5 + 0x10;
              uVar10 = (uint)(uVar18 < param_3);
              bVar30 = true;
            } while (uVar18 != param_3);
          }
LAB_004db71e:
          *(int *)((int)piVar27 + 0x54) =
               *(int *)((int)piVar27 + 0x54) + *(int *)((int)piVar27 + 0x48);
          *(int *)((int)piVar27 + 0x6c) = *(int *)((int)piVar27 + 0x6c) + -4;
          iVar17 = *(int *)((int)piVar27 + 0x50);
          *(int *)((int)piVar27 + 0x50) = iVar17 + 1;
        } while (iVar17 + 1 != *(int *)((int)piVar27 + 0x3c));
      }
    }
  }
LAB_004dc182:
  if (**(int **)((int)piVar27 + 0x7c) != *(int *)((int)piVar27 + 0x1e4)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(int *)((int)piVar27 + 0x1e4));
  }
  return;
}


// ==== 004dc1a0  FUN_004dc1a0  size=4524

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004dc1a0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  byte *pbVar42;
  uint uVar43;
  byte *pbVar44;
  uint uVar45;
  int iVar46;
  undefined4 uVar47;
  uint uVar48;
  uint uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  byte *pbVar53;
  uint uVar54;
  uint uVar55;
  byte *pbVar56;
  uint uVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  byte *pbVar60;
  int iVar61;
  uint uVar62;
  uint uVar63;
  int iVar64;
  int iVar65;
  int *piVar66;
  uint uVar67;
  int iVar68;
  byte *pbVar69;
  uint uVar70;
  int iVar71;
  byte *pbVar72;
  uint uVar73;
  undefined4 uVar74;
  int iVar75;
  byte *pbVar76;
  undefined4 *puVar77;
  undefined1 *puVar78;
  uint *puVar79;
  int iVar80;
  undefined1 *puVar81;
  undefined4 *puVar83;
  longlong lVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 in_q4 [16];
  undefined1 auVar87 [16];
  undefined1 in_q8 [16];
  undefined1 in_q9 [16];
  undefined1 in_q10 [16];
  undefined1 in_q11 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 local_2b0 [12];
  undefined8 *local_2a4;
  int local_28c;
  uint local_260;
  uint local_25c;
  undefined1 *local_250;
  undefined4 local_200;
  int local_1e4;
  int local_1bc;
  int local_1b8;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  undefined4 local_164 [3];
  int local_158 [4];
  int local_148 [4];
  int local_138 [8];
  undefined4 local_118;
  int local_108 [4];
  undefined4 local_f8;
  undefined1 auStack_64 [40];
  undefined4 local_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 *puVar82;
  
  uStack_38 = in_q4._0_8_;
  uStack_30 = in_q4._8_8_;
  puVar77 = (undefined4 *)local_2b0;
  local_28c = param_1;
  piVar66 = (int *)&__stack_chk_guard;
  uVar48 = param_4 * 4 + (param_4 & 0x2aaaaaaa) * -2;
  local_3c = (undefined4)__stack_chk_guard;
  uVar48 = (uVar48 >> 2 & 0x33333333) + (uVar48 & 0x33333330);
  puVar78 = local_2b0;
  if ((((uVar48 + (uVar48 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 == 1) &&
      (uVar48 = param_3 * 4 + (param_3 & 0x2aaaaaaa) * -2,
      uVar48 = (uVar48 & 0x33333330) + (uVar48 >> 2 & 0x33333333), puVar78 = local_2b0,
      (uVar48 + (uVar48 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 == 1)) &&
     (puVar78 = local_2b0, param_3 != 0 && param_4 != 0)) {
    uVar48 = param_4 * param_3;
    local_200 = param_2;
    local_1a8 = 0;
    local_1b0 = 0;
    local_1ac = 0;
    if (uVar48 != 0) {
      if (0x3fffffff < uVar48) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar64 = uVar48 * 4;
      iVar39 = __wrap__Znwj(iVar64);
      local_1a8 = iVar39 + uVar48 * 4;
      local_1b0 = iVar39;
      FUN_0057a3f4(iVar39,iVar64);
      local_1ac = iVar64 + iVar39;
    }
    local_1e4 = param_3 - 1;
    local_1b8 = param_3 << 4;
    auVar87._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
    auVar87._0_8_ = 0xffffffffffffffff;
    auVar87 = *(undefined1 (*) [16])(auVar87 << 0x40 | auVar87);
    iVar64 = 0;
    local_260 = param_3;
    uVar70 = 0;
    iVar39 = local_28c + 0x10;
    local_2a4 = &__stack_chk_guard;
    uVar67 = 0xfffe;
    local_1bc = param_3 << 2;
    local_250 = auStack_64;
    uVar48 = 1;
    local_25c = param_4;
    do {
      *(uint *)((int)puVar77 + 0x14) = uVar48;
      iVar40 = FUN_004e1e98(*(int *)((int)puVar77 + 0x24) +
                            uVar70 * *(int *)((int)puVar77 + 0x50) * 0x10,
                            (undefined1 *)((int)puVar77 + 0x1dc),0,0);
      if (iVar40 == 0) goto LAB_004dd35a;
      uVar48 = 0;
      *(int *)((int)puVar77 + 0xfc) = iVar39;
      puVar82 = (undefined4 *)((int)puVar77 + 0x1dc);
      do {
        puVar77[1] = 0;
        puVar83 = puVar77 + 0x66;
        *puVar77 = puVar83;
        FUN_004e3408(puVar77[0x91],puVar77[0x92],puVar77[0x18],puVar82);
        puVar78 = (undefined1 *)0x370;
        puVar27 = (undefined1 *)0x380;
        puVar28 = (undefined1 *)0x390;
        puVar29 = (undefined1 *)0x3a0;
        lVar84 = 8;
        puVar82 = puVar83;
        while( true ) {
          *puVar78 = *(undefined1 *)puVar82;
          puVar81 = (undefined1 *)((int)puVar82 + 1);
          *puVar27 = *puVar81;
          puVar81 = puVar81 + 1;
          *puVar28 = *puVar81;
          puVar81 = puVar81 + 1;
          *puVar29 = *puVar81;
          puVar82 = (undefined4 *)(puVar81 + 1);
          lVar84 = lVar84 + -1;
          if (lVar84 == 0) break;
          puVar78 = puVar78 + 1;
          puVar27 = puVar27 + 1;
          puVar28 = puVar28 + 1;
          puVar29 = puVar29 + 1;
        }
        puVar83 = puVar83 + 8;
        puVar78 = (undefined1 *)0x378;
        puVar27 = (undefined1 *)0x388;
        puVar28 = &DAT_00000398;
        puVar29 = &DAT_000003a8;
        lVar84 = 8;
        while( true ) {
          *puVar78 = *(undefined1 *)puVar83;
          puVar81 = (undefined1 *)((int)puVar83 + 1);
          *puVar27 = *puVar81;
          puVar81 = puVar81 + 1;
          *puVar28 = *puVar81;
          puVar81 = puVar81 + 1;
          *puVar29 = *puVar81;
          puVar83 = (undefined4 *)(puVar81 + 1);
          lVar84 = lVar84 + -1;
          if (lVar84 == 0) break;
          puVar78 = puVar78 + 1;
          puVar27 = puVar27 + 1;
          puVar28 = puVar28 + 1;
          puVar29 = puVar29 + 1;
        }
        auVar90 = VectorCompareEqual(in_q9,auVar87,1);
        auVar88 = VectorCompareEqual(in_q10,auVar87,1);
        auVar85 = VectorCompareEqual(in_q8,auVar87,1);
        auVar86 = VectorCompareEqual(in_q11,auVar87,1);
        auVar3._16_16_ = in_q8;
        auVar3._0_16_ = in_q9 | auVar90;
        auVar91 = VectorMin(in_q9 | auVar90,auVar3._8_16_,1,1);
        auVar4._16_16_ = in_q8;
        auVar4._0_16_ = in_q10 | auVar88;
        auVar5._16_16_ = in_q8;
        auVar5._0_16_ = in_q8 | auVar85;
        auVar88 = VectorMin(in_q10 | auVar88,auVar4._8_16_,1,1);
        auVar6._16_16_ = in_q8;
        auVar6._0_16_ = in_q11 | auVar86;
        auVar85 = VectorMin(in_q8 | auVar85,auVar5._8_16_,1,1);
        auVar7._16_16_ = in_q8;
        auVar7._0_16_ = auVar88;
        auVar86 = VectorMin(in_q11 | auVar86,auVar6._8_16_,1,1);
        auVar8._16_16_ = in_q8;
        auVar8._0_16_ = auVar85;
        auVar90 = VectorMin(auVar88,auVar7._4_16_,1,1);
        auVar9._16_16_ = in_q8;
        auVar9._0_16_ = auVar91;
        auVar85 = VectorMin(auVar85,auVar8._4_16_,1,1);
        auVar10._16_16_ = in_q8;
        auVar10._0_16_ = auVar86;
        auVar91 = VectorMin(auVar91,auVar9._4_16_,1,1);
        auVar86 = VectorMin(auVar86,auVar10._4_16_,1,1);
        auVar11._16_16_ = in_q8;
        auVar11._0_16_ = auVar85;
        auVar12._16_16_ = in_q8;
        auVar12._0_16_ = auVar91;
        auVar88 = VectorMin(auVar85,auVar11._2_16_,1,1);
        auVar13._16_16_ = in_q8;
        auVar13._0_16_ = auVar86;
        auVar92 = VectorMin(auVar91,auVar12._2_16_,1,1);
        auVar14._16_16_ = in_q8;
        auVar14._0_16_ = auVar90;
        auVar91 = VectorMin(auVar86,auVar13._2_16_,1,1);
        uVar37 = CONCAT11(auVar88[1],auVar88[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar85._8_8_ = uVar1;
        auVar85._0_8_ = uVar1;
        auVar89 = VectorMin(auVar90,auVar14._2_16_,1,1);
        uVar37 = CONCAT11(auVar92[1],auVar92[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar86._8_8_ = uVar1;
        auVar86._0_8_ = uVar1;
        auVar85 = VectorMin(auVar88,auVar85,1,1);
        uVar37 = CONCAT11(auVar91[1],auVar91[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar88._8_8_ = uVar1;
        auVar88._0_8_ = uVar1;
        auVar92 = VectorMin(auVar92,auVar86,1,1);
        uVar37 = CONCAT11(auVar89[1],auVar89[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar90._8_8_ = uVar1;
        auVar90._0_8_ = uVar1;
        auVar86 = VectorMin(auVar91,auVar88,1,1);
        auVar88 = VectorMin(auVar89,auVar90,1,1);
        if (auVar86[0] == 0xff) {
          uVar73 = (uint)(byte)(&DAT_0014b4f4)[auVar88[0]] << 1;
          uVar41 = 0x8000;
          uVar45 = (uint)(byte)(&DAT_0014b3f4)[auVar92[0]] << 5;
          uVar49 = (uint)(byte)(&DAT_0014b3f4)[auVar85[0]] << 10;
        }
        else {
          uVar73 = (uint)(byte)(&DAT_0014b4f4)[auVar92[0]] << 4;
          uVar41 = (uint)(byte)(&DAT_0014b8f4)[auVar88[0]] << 1;
          uVar49 = (uint)(byte)(&DAT_0014b4f4)[auVar85[0]] << 8;
          uVar45 = (uint)(byte)(&DAT_0014b7f4)[auVar86[0]] << 0xc;
        }
        auVar85 = VectorCompareEqual(in_q11,0,1);
        auVar86 = VectorCompareEqual(in_q8,0,1);
        auVar90 = VectorCompareEqual(in_q10,0,1);
        auVar88 = VectorCompareEqual(in_q9,0,1);
        in_q10 = in_q10 & ~auVar90;
        uVar41 = uVar41 | uVar45 | uVar49 | uVar73;
        auVar15._16_16_ = in_q10;
        auVar15._0_16_ = in_q11 & ~auVar85;
        auVar16._16_16_ = in_q10;
        auVar16._0_16_ = in_q8 & ~auVar86;
        auVar90 = VectorMax(in_q11 & ~auVar85,auVar15._8_16_,1,1);
        auVar17._16_16_ = in_q10;
        auVar17._0_16_ = in_q10;
        auVar86 = VectorMax(in_q8 & ~auVar86,auVar16._8_16_,1,1);
        auVar18._16_16_ = in_q10;
        auVar18._0_16_ = in_q9 & ~auVar88;
        auVar85 = VectorMax(in_q10,auVar17._8_16_,1,1);
        auVar88 = VectorMax(in_q9 & ~auVar88,auVar18._8_16_,1,1);
        auVar19._16_16_ = auVar85;
        auVar19._0_16_ = auVar85;
        auVar85 = VectorMax(auVar85,auVar19._4_16_,1,1);
        auVar20._16_16_ = auVar85;
        auVar20._0_16_ = auVar90;
        auVar90 = VectorMax(auVar90,auVar20._4_16_,1,1);
        auVar21._16_16_ = auVar85;
        auVar21._0_16_ = auVar88;
        auVar88 = VectorMax(auVar88,auVar21._4_16_,1,1);
        auVar22._16_16_ = auVar85;
        auVar22._0_16_ = auVar86;
        auVar86 = VectorMax(auVar86,auVar22._4_16_,1,1);
        auVar23._16_16_ = auVar85;
        auVar23._0_16_ = auVar86;
        auVar86 = VectorMax(auVar86,auVar23._2_16_,1,1);
        auVar24._16_16_ = auVar85;
        auVar24._0_16_ = auVar88;
        auVar88 = VectorMax(auVar88,auVar24._2_16_,1,1);
        auVar25._16_16_ = auVar85;
        auVar25._0_16_ = auVar90;
        auVar90 = VectorMax(auVar90,auVar25._2_16_,1,1);
        auVar26._16_16_ = auVar85;
        auVar26._0_16_ = auVar85;
        auVar85 = VectorMax(auVar85,auVar26._2_16_,1,1);
        uVar37 = CONCAT11(auVar85[1],auVar85[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar91._8_8_ = uVar1;
        auVar91._0_8_ = uVar1;
        in_q8 = VectorMax(auVar85,auVar91,1,1);
        uVar37 = CONCAT11(auVar90[1],auVar90[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar89._8_8_ = uVar1;
        auVar89._0_8_ = uVar1;
        in_q11 = VectorMax(auVar90,auVar89,1,1);
        uVar37 = CONCAT11(auVar88[1],auVar88[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar92._8_8_ = uVar1;
        auVar92._0_8_ = uVar1;
        in_q10 = VectorMax(auVar88,auVar92,1,1);
        uVar37 = CONCAT11(auVar86[1],auVar86[1]);
        uVar74 = CONCAT22(uVar37,uVar37);
        uVar1 = CONCAT44(uVar74,uVar74);
        auVar2._8_8_ = uVar1;
        auVar2._0_8_ = uVar1;
        in_q9 = VectorMax(auVar86,auVar2,1,1);
        if (in_q11[0] - 0xef < 0x11) {
          uVar41 = uVar41 & uVar67 |
                   ((uint)(byte)(&DAT_0014b5f4)[in_q8[0]] |
                   (uint)(byte)(&DAT_0014b5f4)[in_q10[0]] << 5 |
                   (uint)(byte)(&DAT_0014b5f4)[in_q9[0]] << 10) << 0x10;
          uVar45 = 0x80000000;
        }
        else {
          uVar41 = uVar41 & uVar67 | (uint)(byte)(&DAT_0014b9f4)[in_q11[0]] << 0x1c;
          uVar45 = ((uint)(byte)(&DAT_0014b6f4)[in_q10[0]] << 4 |
                    (uint)(byte)(&DAT_0014b6f4)[in_q9[0]] << 8 |
                   (uint)(byte)(&DAT_0014b6f4)[in_q8[0]]) << 0x10;
        }
        *(uint *)(puVar77[0x40] + iVar64 + uVar48 * 4) = uVar41 | uVar45;
        if (puVar77[0x33] == uVar48) goto LAB_004dc29e;
        puVar82 = puVar77 + 0x77;
        uVar48 = uVar48 + 1;
        iVar40 = FUN_004e1e98(iVar39,puVar82,0,0);
        iVar39 = iVar39 + 0x10;
      } while (iVar40 != 0);
      if (uVar48 < (uint)puVar77[0x14]) goto LAB_004dd35a;
LAB_004dc29e:
      uVar41 = puVar77[0x15];
      uVar70 = uVar70 + 1;
      uVar48 = (uint)(uVar70 < uVar41);
      iVar39 = puVar77[0x3f] + puVar77[0x3e];
      iVar64 = iVar64 + puVar77[0x3d];
    } while (uVar70 != uVar41);
    puVar77[5] = uVar48;
    uVar48 = 0;
    if (puVar77[0x33] != 0) {
      uVar48 = 0x20 - LZCOUNT(puVar77[0x33]);
    }
    uVar70 = uVar41 - 1;
    uVar67 = 0;
    if (uVar70 != 0) {
      uVar67 = 0x20 - LZCOUNT(uVar70);
    }
    if (uVar48 < uVar67) {
      uVar67 = uVar48;
    }
    uVar48 = puVar77[0x14];
    puVar77[0xc] = uVar67;
    if (0 < (int)uVar41) {
      uVar67 = 0xffffffff;
      puVar77[0x17] = puVar77[0x40];
      puVar77[4] = uVar70;
      puVar77[0xb] = puVar77[0xc] << 1;
      puVar77[0xd] = ~(-1 << (puVar77[0xc] << 1 & 0xff));
      puVar77[0x16] = puVar77[0x33] & 1;
      puVar77[6] = 0;
      puVar77[8] = 0;
      do {
        puVar77[7] = uVar67;
        iVar39 = 0;
        do {
          puVar79 = (uint *)(puVar77[0x17] + (uVar67 & uVar70) * uVar48 * 4);
          uVar41 = puVar79[puVar77[0x33]];
          *(uint **)((int)puVar77 + iVar39 + 0x14c) = puVar79;
          puVar77[0x3b] = &DAT_000d3c98;
          puVar77[0x3e] = &DAT_0018b710;
          puVar77[0x3f] = &DAT_000d2008;
          if ((int)(uVar41 << 0x10) < 0) {
            pbVar60 = &DAT_000d2008 + ((uVar41 & 0x1f) >> 1);
            pbVar56 = &DAT_000d53c8 + ((uVar41 & 0x3ff) >> 5);
            pbVar42 = &DAT_000d53c8 + ((uVar41 & 0x7fff) >> 10);
            uVar45 = 0xff;
          }
          else {
            pbVar60 = &DAT_000d3c98 + ((uVar41 & 0xf) >> 1);
            pbVar56 = &DAT_000d2008 + ((uVar41 & 0xff) >> 4);
            uVar45 = (uint)(byte)(&DAT_0018b710)[(uVar41 & 0x7fff) >> 0xc];
            pbVar42 = &DAT_000d2008 + ((uVar41 & 0xfff) >> 8);
          }
          *(uint *)((int)puVar77 + iVar39 + 0x198) =
               (uint)*pbVar42 + *pbVar56 + uVar45 + (uint)*pbVar60;
          if ((int)uVar41 < 0) {
            pbVar60 = &DAT_000d53c8 + (uVar41 >> 0x10 & 0x1f);
            pbVar42 = &DAT_000d53c8 + ((uVar41 & 0x3ffffff) >> 0x15);
            pbVar56 = &DAT_000d53c8 + ((uVar41 & 0x7fffffff) >> 0x1a);
            uVar41 = 0xff;
          }
          else {
            iVar64 = puVar77[0x3f];
            pbVar60 = (byte *)(iVar64 + (uVar41 >> 0x10 & 0xf));
            pbVar42 = (byte *)(iVar64 + ((uVar41 & 0xffffff) >> 0x14));
            pbVar56 = (byte *)(iVar64 + ((uVar41 & 0xfffffff) >> 0x18));
            uVar41 = (uint)*(byte *)(puVar77[0x3e] + (uVar41 >> 0x1c));
          }
          uVar45 = *puVar79;
          *(uint *)((int)puVar77 + iVar39 + 0x158) =
               *pbVar42 + uVar41 + (uint)*pbVar56 + (uint)*pbVar60;
          if ((int)(uVar45 << 0x10) < 0) {
            uVar41 = 0xff;
            pbVar60 = (byte *)(puVar77[0x3f] + ((uVar45 & 0x1f) >> 1));
            pbVar56 = &DAT_000d53c8 + ((uVar45 & 0x3ff) >> 5);
            pbVar42 = &DAT_000d53c8 + ((uVar45 & 0x7fff) >> 10);
          }
          else {
            pbVar60 = (byte *)(puVar77[0x3b] + ((uVar45 & 0xf) >> 1));
            pbVar56 = (byte *)(puVar77[0x3f] + ((uVar45 & 0xff) >> 4));
            uVar41 = (uint)*(byte *)(puVar77[0x3e] + ((uVar45 & 0x7fff) >> 0xc));
            pbVar42 = (byte *)(puVar77[0x3f] + ((uVar45 & 0xfff) >> 8));
          }
          *(uint *)((int)puVar77 + iVar39 + 0x1a8) =
               (uint)*pbVar42 + uVar41 + *pbVar56 + (uint)*pbVar60;
          if ((int)uVar45 < 0) {
            pbVar60 = &DAT_000d53c8 + (uVar45 >> 0x10 & 0x1f);
            pbVar56 = &DAT_000d53c8 + ((uVar45 & 0x3ffffff) >> 0x15);
            pbVar42 = &DAT_000d53c8 + ((uVar45 & 0x7fffffff) >> 0x1a);
            uVar41 = 0xff;
          }
          else {
            iVar64 = puVar77[0x3f];
            pbVar60 = (byte *)(iVar64 + (uVar45 >> 0x10 & 0xf));
            pbVar56 = (byte *)(iVar64 + ((uVar45 & 0xffffff) >> 0x14));
            uVar41 = (uint)*(byte *)(puVar77[0x3e] + (uVar45 >> 0x1c));
            pbVar42 = (byte *)(iVar64 + ((uVar45 & 0xfffffff) >> 0x18));
          }
          uVar45 = puVar79[puVar77[0x16]];
          *(uint *)((int)puVar77 + iVar39 + 0x168) =
               (uint)*pbVar42 + uVar41 + *pbVar56 + (uint)*pbVar60;
          if ((int)(uVar45 << 0x10) < 0) {
            pbVar60 = (byte *)(((uVar45 & 0x1f) >> 1) + puVar77[0x3f]);
            pbVar42 = &DAT_000d53c8 + ((uVar45 & 0x3ff) >> 5);
            pbVar56 = &DAT_000d53c8 + ((uVar45 & 0x7fff) >> 10);
            uVar41 = 0xff;
          }
          else {
            pbVar60 = (byte *)(puVar77[0x3b] + ((uVar45 & 0xf) >> 1));
            pbVar42 = (byte *)(puVar77[0x3f] + ((uVar45 & 0xff) >> 4));
            pbVar56 = (byte *)(((uVar45 & 0xfff) >> 8) + puVar77[0x3f]);
            uVar41 = (uint)*(byte *)(puVar77[0x3e] + ((uVar45 & 0x7fff) >> 0xc));
          }
          *(uint *)((int)puVar77 + iVar39 + 0x1b8) =
               uVar41 + *pbVar42 + (uint)*pbVar56 + (uint)*pbVar60;
          if (uVar45 < 0x80000000) {
            iVar64 = puVar77[0x3f];
            pbVar42 = (byte *)(iVar64 + (uVar45 >> 0x10 & 0xf));
            pbVar60 = (byte *)(iVar64 + ((uVar45 & 0xffffff) >> 0x14));
            uVar41 = (uint)*(byte *)(puVar77[0x3e] + (uVar45 >> 0x1c));
            pbVar56 = (byte *)(((uVar45 & 0xfffffff) >> 0x18) + iVar64);
          }
          else {
            pbVar42 = &DAT_000d53c8 + (uVar45 >> 0x10 & 0x1f);
            pbVar60 = &DAT_000d53c8 + ((uVar45 & 0x3ffffff) >> 0x15);
            pbVar56 = &DAT_000d53c8 + ((uVar45 & 0x7fffffff) >> 0x1a);
            uVar41 = 0xff;
          }
          iVar64 = iVar39 + 4;
          uVar67 = uVar67 + 1;
          *(uint *)((int)puVar77 + iVar39 + 0x178) =
               uVar41 + *pbVar60 + (uint)*pbVar56 + (uint)*pbVar42;
          iVar39 = iVar64;
        } while (iVar64 != 0xc);
        if (0 < (int)uVar48) {
          uVar41 = 0;
          uVar67 = puVar77[8];
          puVar77[0x13] = &DAT_0018b010;
          iVar71 = puVar77[0x5c];
          iVar40 = puVar77[0x58];
          uVar37 = (&DAT_0018b010)[uVar67 >> 8];
          uVar38 = (&DAT_0018b010)[uVar67 & 0xff];
          puVar77[0x36] = puVar77[0x56];
          puVar77[0x12] = CONCAT22(uVar37,uVar38);
          iVar64 = puVar77[9] + puVar77[6] * 0x10;
          puVar77[0x38] = puVar77[0x57];
          puVar77[0x11] = puVar77[0x17] + puVar77[6] * 4;
          puVar77[0x2d] = puVar77[0x66];
          puVar77[10] = (uVar67 >> (puVar77[0xc] & 0xff)) << (puVar77[0xb] & 0xff);
          puVar77[0x32] = puVar77[0x6a];
          puVar77[0x3a] = puVar77[0x5b];
          puVar77[0x37] = puVar77[0x67];
          puVar77[0x39] = puVar77[0x6b];
          uVar74 = puVar77[0x5a];
          iVar68 = puVar77[0x6c];
          iVar39 = puVar77[0x68];
          puVar77[0x10] = puVar77[0x53];
          puVar77[0xf] = puVar77[0x54];
          puVar77[0xe] = puVar77[0x55];
          do {
            puVar77[0x25] = iVar39;
            puVar77[0x26] = iVar40;
            puVar77[0x3c] = puVar77[0x39];
            uVar59 = puVar77[0x32];
            puVar77[0x35] = uVar74;
            uVar74 = puVar77[0x3a];
            puVar77[0x28] = iVar68;
            iVar39 = FUN_004e1e98(iVar64,puVar77 + 0x77,0,0);
            if (iVar39 != 0) {
              *puVar77 = puVar77 + 0x43;
              puVar77[1] = 0;
              FUN_004e3408(puVar77[0x91],puVar77[0x92],puVar77[0x18],puVar77 + 0x77);
            }
            uVar67 = puVar77[0x12] | (uint)*(ushort *)(puVar77[0x13] + (uVar41 >> 8) * 2) << 0x11 |
                     (uint)*(ushort *)(puVar77[0x13] + (uVar41 & 0xff) * 2) << 1;
            if (uVar48 != puVar77[0x15]) {
              if (uVar48 < (uint)puVar77[0x15]) {
                uVar48 = puVar77[10];
              }
              else {
                uVar48 = (uVar41 >> (puVar77[0xc] & 0xff)) << (puVar77[0xb] & 0xff);
              }
              uVar67 = uVar48 | puVar77[0xd] & uVar67;
            }
            puVar77[0x27] = uVar67;
            *(undefined4 *)(puVar77[0x2c] + uVar67 * 8 + 4) =
                 *(undefined4 *)(puVar77[0x11] + uVar41 * 4);
            puVar77[0x34] = uVar59;
            uVar67 = uVar41 + 1 & puVar77[0x33];
            puVar77[0x3d] = uVar74;
            uVar48 = *(uint *)(puVar77[0x10] + uVar67 * 4);
            if ((int)(uVar48 << 0x10) < 0) {
              puVar77[0x3a] = ((uVar48 & 0x1f) >> 1) + puVar77[0x3f];
              puVar77[0x39] = &DAT_000d53c8 + ((uVar48 & 0x3ff) >> 5);
              pbVar42 = &DAT_000d53c8 + ((uVar48 & 0x7fff) >> 10);
              puVar77[0x32] = 0xff;
              if (-1 < (int)uVar48) goto LAB_004dd1aa;
LAB_004dd160:
              puVar77[0x31] = &DAT_000d53c8 + (uVar48 >> 0x10 & 0x1f);
              puVar77[0x2e] = &DAT_000d53c8 + ((uVar48 & 0x7fffffff) >> 0x1a);
              puVar77[0x30] = &DAT_000d53c8 + ((uVar48 & 0x3ffffff) >> 0x15);
              puVar77[0x2f] = 0xff;
            }
            else {
              puVar77[0x3a] = ((uVar48 & 0xf) >> 1) + puVar77[0x3b];
              puVar77[0x39] = ((uVar48 & 0xff) >> 4) + puVar77[0x3f];
              pbVar42 = (byte *)(puVar77[0x3f] + ((uVar48 & 0xfff) >> 8));
              puVar77[0x32] = (uint)*(byte *)(puVar77[0x3e] + ((uVar48 & 0x7fff) >> 0xc));
              if (0x7fffffff < uVar48) goto LAB_004dd160;
LAB_004dd1aa:
              iVar39 = puVar77[0x3f];
              puVar77[0x31] = (uVar48 >> 0x10 & 0xf) + iVar39;
              puVar77[0x30] = ((uVar48 & 0xffffff) >> 0x14) + iVar39;
              bVar30 = *(byte *)(puVar77[0x3e] + (uVar48 >> 0x1c));
              puVar77[0x2e] = ((uVar48 & 0xfffffff) >> 0x18) + iVar39;
              puVar77[0x2f] = (uint)bVar30;
            }
            puVar77[0x2a] = iVar64;
            puVar77[0x2b] = uVar41 + 1;
            uVar48 = *(uint *)(puVar77[0xf] + uVar67 * 4);
            if ((int)(uVar48 << 0x10) < 0) {
              puVar77[0x24] = ((uVar48 & 0x1f) >> 1) + puVar77[0x3f];
              puVar77[0x23] = &DAT_000d53c8 + ((uVar48 & 0x3ff) >> 5);
              pbVar56 = &DAT_000d53c8 + ((uVar48 & 0x7fff) >> 10);
              uVar70 = 0xff;
            }
            else {
              puVar77[0x24] = ((uVar48 & 0xf) >> 1) + puVar77[0x3b];
              puVar77[0x23] = ((uVar48 & 0xff) >> 4) + puVar77[0x3f];
              pbVar56 = (byte *)(puVar77[0x3f] + ((uVar48 & 0xfff) >> 8));
              uVar70 = (uint)*(byte *)(puVar77[0x3e] + ((uVar48 & 0x7fff) >> 0xc));
            }
            puVar77[0x22] = uVar70;
            puVar77[0x29] = iVar71;
            if ((int)uVar48 < 0) {
              uVar70 = 0xff;
              uVar41 = 0xff;
              pbVar72 = &DAT_000d53c8 + (uVar48 >> 0x10 & 0x1f);
              pbVar69 = &DAT_000d53c8 + ((uVar48 & 0x3ffffff) >> 0x15);
              pbVar60 = &DAT_000d53c8 + ((uVar48 & 0x7fffffff) >> 0x1a);
              uVar48 = *(uint *)(puVar77[0xe] + uVar67 * 4);
              if ((int)(uVar48 << 0x10) < 0) goto LAB_004dd2a8;
LAB_004dd25c:
              pbVar44 = (byte *)(((uVar48 & 0xf) >> 1) + puVar77[0x3b]);
              uVar67 = (uint)*(byte *)(puVar77[0x3e] + ((uVar48 & 0x7fff) >> 0xc));
              pbVar76 = (byte *)(puVar77[0x3f] + ((uVar48 & 0xff) >> 4));
              pbVar53 = (byte *)(puVar77[0x3f] + ((uVar48 & 0xfff) >> 8));
              uVar41 = uVar70;
            }
            else {
              iVar39 = puVar77[0x3f];
              pbVar72 = (byte *)(iVar39 + (uVar48 >> 0x10 & 0xf));
              pbVar69 = (byte *)(iVar39 + ((uVar48 & 0xffffff) >> 0x14));
              uVar41 = (uint)*(byte *)(puVar77[0x3e] + (uVar48 >> 0x1c));
              pbVar60 = (byte *)(((uVar48 & 0xfffffff) >> 0x18) + iVar39);
              uVar48 = *(uint *)(puVar77[0xe] + uVar67 * 4);
              uVar70 = uVar41;
              if (-1 < (int)(uVar48 << 0x10)) goto LAB_004dd25c;
LAB_004dd2a8:
              uVar67 = 0xff;
              pbVar76 = &DAT_000d53c8 + ((uVar48 & 0x3ff) >> 5);
              pbVar44 = (byte *)(((uVar48 & 0x1f) >> 1) + puVar77[0x3f]);
              pbVar53 = &DAT_000d53c8 + ((uVar48 & 0x7fff) >> 10);
            }
            bVar30 = *pbVar60;
            bVar31 = *pbVar44;
            puVar77[0x32] =
                 (uint)*pbVar42 + (uint)*(byte *)puVar77[0x39] + puVar77[0x32] +
                 (uint)*(byte *)puVar77[0x3a];
            bVar33 = *pbVar56;
            puVar77[0x31] =
                 (uint)*(byte *)puVar77[0x30] + puVar77[0x2f] + (uint)*(byte *)puVar77[0x2e] +
                 (uint)*(byte *)puVar77[0x31];
            bVar34 = *pbVar72;
            bVar35 = *pbVar69;
            bVar32 = *pbVar53;
            bVar36 = *pbVar76;
            puVar77[0x39] =
                 (uint)*(byte *)puVar77[0x23] + puVar77[0x22] + (uint)bVar33 +
                 (uint)*(byte *)puVar77[0x24];
            puVar77[0x3a] = (uint)bVar34 + (uint)bVar30 + bVar35 + uVar41;
            puVar77[0x24] = (uint)bVar31 + bVar36 + uVar67 + (uint)bVar32;
            if (uVar48 < 0x80000000) {
              iVar39 = puVar77[0x3f];
              puVar77[0x23] = (uVar48 >> 0x10 & 0xf) + iVar39;
              puVar77[0x22] = ((uVar48 & 0xffffff) >> 0x14) + iVar39;
              puVar77[0x20] = (uint)*(byte *)(puVar77[0x3e] + (uVar48 >> 0x1c));
              puVar77[0x21] = iVar39 + ((uVar48 & 0xfffffff) >> 0x18);
            }
            else {
              puVar77[0x23] = &DAT_000d53c8 + (uVar48 >> 0x10 & 0x1f);
              puVar77[0x22] = &DAT_000d53c8 + ((uVar48 & 0x3ffffff) >> 0x15);
              puVar77[0x21] = &DAT_000d53c8 + ((uVar48 & 0x7fffffff) >> 0x1a);
              puVar77[0x20] = 0xff;
            }
            iVar65 = puVar77[0x38];
            iVar40 = puVar77[0x35];
            iVar46 = puVar77[0x36];
            puVar77[0x1f] = iVar65 + puVar77[0x3d];
            puVar77[0x36] = iVar46;
            iVar68 = (iVar46 + iVar40 + iVar65 + puVar77[0x3d]) * 4;
            iVar50 = puVar77[0x3c];
            iVar75 = puVar77[0x37];
            iVar80 = puVar77[0x2d];
            iVar51 = puVar77[0x34];
            puVar77[0x1e] = iVar75 + iVar50;
            iVar61 = iVar80 + iVar51 + iVar75 + iVar50;
            iVar71 = ((uint)*(byte *)(puVar77 + 0x43) + (uint)*(byte *)((int)puVar77 + 0x10d) +
                      (uint)*(byte *)((int)puVar77 + 0x10e) + (uint)*(byte *)((int)puVar77 + 0x10f))
                     * 0x10 + iVar61 * -4;
            iVar64 = iVar68 + iVar61 * -4;
            iVar39 = iVar71 * 0x10;
            if (iVar68 < iVar61 * 4) {
              iVar39 = iVar71 * -0x10;
              iVar64 = -iVar64;
            }
            uVar48 = (uint)(iVar64 * 3 < iVar39);
            if (iVar64 * 8 < iVar39) {
              uVar48 = 2;
            }
            if (iVar64 * 0xd < iVar39) {
              uVar48 = 3;
            }
            iVar68 = puVar77[0x3d];
            puVar77[0x38] = iVar65;
            puVar77[0x30] = iVar40 * 3;
            iVar71 = iVar40 * 6 + iVar68 * 6;
            puVar77[0x2f] = iVar68 * 3;
            puVar77[0x1c] = iVar71;
            iVar71 = iVar71 + (iVar46 + iVar65) * 2;
            iVar61 = iVar51 * 6 + iVar50 * 6;
            puVar77[0x1b] = iVar61;
            iVar61 = iVar61 + (iVar80 + iVar75) * 2;
            iVar64 = iVar71 - iVar61;
            puVar77[0x19] = iVar51 * 3;
            puVar77[0x2e] = iVar50 * 3;
            puVar77[0x37] = iVar75;
            iVar52 = ((uint)*(byte *)((int)puVar77 + 0x111) + (uint)*(byte *)(puVar77 + 0x44) +
                      (uint)*(byte *)((int)puVar77 + 0x112) + (uint)*(byte *)((int)puVar77 + 0x113))
                     * 0x10 - iVar61;
            iVar39 = iVar52 * 0x10;
            if (iVar71 < iVar61) {
              iVar39 = iVar52 * -0x10;
              iVar64 = -iVar64;
            }
            iVar61 = (uint)(iVar64 * 3 < iVar39) << 2;
            if (iVar64 * 8 < iVar39) {
              iVar61 = 8;
            }
            if (iVar64 * 0xd < iVar39) {
              iVar61 = 0xc;
            }
            iVar71 = iVar75 * 6 + iVar50 * 6 + (iVar80 + iVar51) * 2;
            iVar40 = iVar65 * 6 + iVar68 * 6 + (iVar46 + iVar40) * 2;
            iVar68 = ((uint)*(byte *)(puVar77 + 0x47) + (uint)*(byte *)((int)puVar77 + 0x11d) +
                      (uint)*(byte *)((int)puVar77 + 0x11e) + (uint)*(byte *)((int)puVar77 + 0x11f))
                     * 0x10 - iVar71;
            iVar64 = iVar40 - iVar71;
            iVar39 = iVar68 * 0x10;
            if (iVar40 < iVar71) {
              iVar39 = iVar68 * -0x10;
              iVar64 = -iVar64;
            }
            iVar46 = (uint)(iVar64 * 3 < iVar39) << 8;
            if (iVar64 * 8 < iVar39) {
              iVar46 = 0x200;
            }
            if (iVar64 * 0xd < iVar39) {
              iVar46 = 0x300;
            }
            iVar39 = puVar77[0x3c] * 9;
            puVar77[0x1a] = iVar39;
            iVar39 = iVar39 + iVar75 * 3;
            puVar77[0x1d] = iVar39;
            iVar40 = iVar39 + iVar80 + iVar51 * 3;
            iVar68 = ((uint)*(byte *)(puVar77 + 0x48) + (uint)*(byte *)((int)puVar77 + 0x121) +
                      (uint)*(byte *)((int)puVar77 + 0x122) + (uint)*(byte *)((int)puVar77 + 0x123))
                     * 0x10 - iVar40;
            iVar39 = iVar68 * 0x10;
            iVar64 = iVar65 * 3 + puVar77[0x3d] * 9;
            puVar77[0x2d] = iVar64;
            iVar71 = puVar77[0x36] + iVar64 + puVar77[0x30];
            iVar64 = iVar71 - iVar40;
            if (iVar71 < iVar40) {
              iVar39 = iVar68 * -0x10;
              iVar64 = -iVar64;
            }
            iVar50 = (uint)(iVar64 * 3 < iVar39) << 10;
            if (iVar64 * 8 < iVar39) {
              iVar50 = 0x800;
            }
            if (iVar64 * 0xd < iVar39) {
              iVar50 = 0xc00;
            }
            iVar40 = puVar77[0x34] + puVar77[0x3c];
            iVar64 = ((uint)*(byte *)(puVar77 + 0x45) + (uint)*(byte *)((int)puVar77 + 0x115) +
                      (uint)*(byte *)((int)puVar77 + 0x116) + (uint)*(byte *)((int)puVar77 + 0x117))
                     * 0x10 + iVar40 * -8;
            iVar68 = (puVar77[0x3d] + puVar77[0x35]) * 8;
            iVar39 = iVar64 * 0x10;
            if (iVar68 < iVar40 * 8) {
              iVar39 = iVar64 * -0x10;
            }
            iVar64 = iVar68 + iVar40 * -8;
            if (iVar68 < iVar40 * 8) {
              iVar64 = -iVar64;
            }
            uVar67 = (uint)(iVar64 * 3 < iVar39) << 4;
            if (iVar64 * 8 < iVar39) {
              uVar67 = 0x20;
            }
            if (iVar64 * 0xd < iVar39) {
              uVar67 = 0x30;
            }
            iVar40 = puVar77[0x1b] + puVar77[0x32] * 2 + puVar77[0x39] * 2;
            iVar71 = ((uint)*(byte *)(puVar77 + 0x46) + (uint)*(byte *)((int)puVar77 + 0x119) +
                      (uint)*(byte *)((int)puVar77 + 0x11a) + (uint)*(byte *)((int)puVar77 + 0x11b))
                     * 0x10 - iVar40;
            iVar68 = puVar77[0x1c] + puVar77[0x31] * 2 + puVar77[0x3a] * 2;
            iVar39 = iVar71 * 0x10;
            iVar64 = iVar68 - iVar40;
            if (iVar68 < iVar40) {
              iVar39 = iVar71 * -0x10;
              iVar64 = -iVar64;
            }
            uVar70 = (uint)(iVar64 * 3 < iVar39) << 6;
            if (iVar64 * 8 < iVar39) {
              uVar70 = 0x80;
            }
            if (iVar64 * 0xd < iVar39) {
              uVar70 = 0xc0;
            }
            iVar40 = puVar77[0x34] * 4 + puVar77[0x2e] * 4;
            iVar71 = puVar77[0x35] * 4 + puVar77[0x2f] * 4;
            iVar68 = ((uint)*(byte *)(puVar77 + 0x49) + (uint)*(byte *)((int)puVar77 + 0x125) +
                      (uint)*(byte *)((int)puVar77 + 0x126) + (uint)*(byte *)((int)puVar77 + 0x127))
                     * 0x10 - iVar40;
            iVar64 = iVar71 - iVar40;
            iVar39 = iVar68 * 0x10;
            if (iVar71 < iVar40) {
              iVar39 = iVar68 * -0x10;
              iVar64 = -iVar64;
            }
            uVar41 = (uint)(iVar64 * 3 < iVar39) << 0xc;
            if (iVar64 * 8 < iVar39) {
              uVar41 = 0x2000;
            }
            if (iVar64 * 0xd < iVar39) {
              uVar41 = 0x3000;
            }
            iVar39 = puVar77[0x39] * 3 + puVar77[0x1a];
            puVar77[0x36] = iVar39;
            iVar40 = iVar39 + puVar77[0x19] + puVar77[0x32];
            iVar68 = ((uint)*(byte *)(puVar77 + 0x4a) + (uint)*(byte *)((int)puVar77 + 0x129) +
                      (uint)*(byte *)((int)puVar77 + 0x12a) + (uint)*(byte *)((int)puVar77 + 299)) *
                     0x10 - iVar40;
            iVar64 = puVar77[0x3a] * 3 + puVar77[0x3d] * 9;
            puVar77[0x1c] = iVar64;
            iVar39 = iVar68 * 0x10;
            iVar71 = iVar64 + puVar77[0x30] + puVar77[0x31];
            iVar64 = iVar71 - iVar40;
            if (iVar71 < iVar40) {
              iVar39 = iVar68 * -0x10;
              iVar64 = -iVar64;
            }
            uVar45 = (uint)(iVar64 * 3 < iVar39) << 0xe;
            if (iVar64 * 8 < iVar39) {
              uVar45 = 0x8000;
            }
            if (iVar64 * 0xd < iVar39) {
              uVar45 = 0xc000;
            }
            iVar64 = puVar77[0x1e];
            iVar68 = puVar77[0x1f] * 8;
            iVar40 = ((uint)*(byte *)(puVar77 + 0x4b) + (uint)*(byte *)((int)puVar77 + 0x12d) +
                      (uint)*(byte *)((int)puVar77 + 0x12e) + (uint)*(byte *)((int)puVar77 + 0x12f))
                     * 0x10 + iVar64 * -8;
            iVar39 = iVar40 * 0x10;
            if (iVar68 < iVar64 * 8) {
              iVar39 = iVar40 * -0x10;
            }
            iVar40 = iVar68 + iVar64 * -8;
            if (iVar68 < iVar64 * 8) {
              iVar40 = -iVar40;
            }
            uVar49 = (uint)(iVar40 * 3 < iVar39) << 0x10;
            if (iVar40 * 8 < iVar39) {
              uVar49 = 0x20000;
            }
            if (iVar40 * 0xd < iVar39) {
              uVar49 = 0x30000;
            }
            iVar68 = puVar77[0x37] * 4 + puVar77[0x2e] * 4;
            iVar71 = puVar77[0x38] * 4 + puVar77[0x2f] * 4;
            iVar51 = ((uint)*(byte *)(puVar77 + 0x4c) + (uint)*(byte *)((int)puVar77 + 0x131) +
                      (uint)*(byte *)((int)puVar77 + 0x132) + (uint)*(byte *)((int)puVar77 + 0x133))
                     * 0x10 - iVar68;
            iVar40 = iVar71 - iVar68;
            iVar39 = iVar51 * 0x10;
            if (iVar71 < iVar68) {
              iVar39 = iVar51 * -0x10;
              iVar40 = -iVar40;
            }
            uVar73 = (uint)(iVar40 * 3 < iVar39) << 0x12;
            if (iVar40 * 8 < iVar39) {
              uVar73 = 0x80000;
            }
            if (iVar40 * 0xd < iVar39) {
              uVar73 = 0xc0000;
            }
            iVar40 = puVar77[0x29];
            iVar39 = puVar77[0x28];
            iVar71 = (puVar77[0x26] + iVar40) * 2 + puVar77[0x1f] * 6;
            iVar65 = (puVar77[0x25] + iVar39) * 2 + iVar64 * 6;
            iVar68 = iVar71 - iVar65;
            iVar51 = ((uint)*(byte *)(puVar77 + 0x4f) + (uint)*(byte *)((int)puVar77 + 0x13d) +
                      (uint)*(byte *)((int)puVar77 + 0x13e) + (uint)*(byte *)((int)puVar77 + 0x13f))
                     * 0x10 - iVar65;
            iVar64 = iVar51 * 0x10;
            if (iVar71 < iVar65) {
              iVar64 = iVar51 * -0x10;
              iVar68 = -iVar68;
            }
            uVar62 = (uint)(iVar68 * 3 < iVar64) << 0x18;
            if (iVar68 * 8 < iVar64) {
              uVar62 = 0x2000000;
            }
            if (iVar68 * 0xd < iVar64) {
              uVar62 = 0x3000000;
            }
            iVar65 = puVar77[0x26] + iVar40 * 3 + puVar77[0x2d];
            iVar71 = iVar39 * 3 + puVar77[0x25] + puVar77[0x1d];
            iVar51 = ((uint)*(byte *)(puVar77 + 0x50) + (uint)*(byte *)((int)puVar77 + 0x141) +
                      (uint)*(byte *)((int)puVar77 + 0x142) + (uint)*(byte *)((int)puVar77 + 0x143))
                     * 0x10 - iVar71;
            iVar68 = iVar65 - iVar71;
            iVar64 = iVar51 * 0x10;
            if (iVar65 < iVar71) {
              iVar64 = iVar51 * -0x10;
              iVar68 = -iVar68;
            }
            uVar63 = (uint)(iVar68 * 3 < iVar64) << 0x1a;
            if (iVar68 * 8 < iVar64) {
              uVar63 = 0x8000000;
            }
            if (iVar68 * 0xd < iVar64) {
              uVar63 = 0xc000000;
            }
            iVar68 = puVar77[0x3c];
            iVar71 = puVar77[0x3d] * 0x10;
            iVar51 = ((uint)*(byte *)(puVar77 + 0x4d) - iVar68) +
                     (uint)*(byte *)((int)puVar77 + 0x135) + (uint)*(byte *)((int)puVar77 + 0x136) +
                     (uint)*(byte *)((int)puVar77 + 0x137);
            iVar64 = iVar51 * 0x100;
            if (iVar71 < iVar68 * 0x10) {
              iVar64 = iVar51 * -0x100;
            }
            iVar51 = iVar71 + iVar68 * -0x10;
            if (iVar71 < iVar68 * 0x10) {
              iVar51 = -iVar51;
            }
            uVar54 = (uint)(iVar51 * 3 < iVar64) << 0x14;
            if (iVar51 * 8 < iVar64) {
              uVar54 = 0x200000;
            }
            if (iVar51 * 0xd < iVar64) {
              uVar54 = 0x300000;
            }
            iVar65 = puVar77[0x39] * 4 + puVar77[0x2e] * 4;
            iVar51 = ((uint)*(byte *)(puVar77 + 0x4e) + (uint)*(byte *)((int)puVar77 + 0x139) +
                      (uint)*(byte *)((int)puVar77 + 0x13a) + (uint)*(byte *)((int)puVar77 + 0x13b))
                     * 0x10 - iVar65;
            iVar71 = puVar77[0x3a] * 4 + puVar77[0x2f] * 4;
            iVar64 = iVar51 * 0x10;
            iVar68 = iVar71 - iVar65;
            if (iVar71 < iVar65) {
              iVar64 = iVar51 * -0x10;
              iVar68 = -iVar68;
            }
            uVar57 = (uint)(iVar68 * 3 < iVar64) << 0x16;
            if (iVar68 * 8 < iVar64) {
              uVar57 = 0x800000;
            }
            iVar71 = puVar77[0x2f] * 4 + iVar40 * 4;
            if (iVar68 * 0xd < iVar64) {
              uVar57 = 0xc00000;
            }
            iVar65 = puVar77[0x2e] * 4 + iVar39 * 4;
            iVar68 = ((uint)*(byte *)(puVar77 + 0x51) + (uint)*(byte *)((int)puVar77 + 0x145) +
                      (uint)*(byte *)((int)puVar77 + 0x146) + (uint)*(byte *)((int)puVar77 + 0x147))
                     * 0x10 - iVar65;
            iVar51 = iVar71 - iVar65;
            iVar64 = iVar68 * 0x10;
            if (iVar71 < iVar65) {
              iVar64 = iVar68 * -0x10;
              iVar51 = -iVar51;
            }
            uVar55 = (uint)(iVar51 * 3 < iVar64) << 0x1c;
            if (iVar51 * 8 < iVar64) {
              uVar55 = 0x20000000;
            }
            iVar71 = (uint)*(byte *)puVar77[0x22] + puVar77[0x20] + (uint)*(byte *)puVar77[0x21] +
                     (uint)*(byte *)puVar77[0x23];
            iVar80 = iVar40 * 3 + puVar77[0x1c] + iVar71;
            iVar68 = puVar77[0x24];
            iVar75 = puVar77[0x36] + iVar39 * 3 + iVar68;
            iVar65 = iVar80 - iVar75;
            if (iVar80 < iVar75) {
              iVar65 = -iVar65;
            }
            if (iVar51 * 0xd < iVar64) {
              uVar55 = 0x30000000;
            }
            uVar74 = puVar77[0x31];
            uVar59 = puVar77[0x3c];
            iVar51 = ((uint)*(byte *)(puVar77 + 0x52) + (uint)*(byte *)((int)puVar77 + 0x149) +
                      (uint)*(byte *)((int)puVar77 + 0x14a) + (uint)*(byte *)((int)puVar77 + 0x14b))
                     * 0x10 - iVar75;
            iVar64 = iVar51 * 0x10;
            if (iVar80 < iVar75) {
              iVar64 = iVar51 * -0x10;
            }
            uVar58 = puVar77[0x34];
            uVar43 = (uint)(iVar65 * 3 < iVar64) << 0x1e;
            if (iVar65 * 8 < iVar64) {
              uVar43 = 0x80000000;
            }
            if (iVar65 * 0xd < iVar64) {
              uVar43 = 0xc0000000;
            }
            iVar64 = puVar77[0x2a];
            uVar47 = puVar77[0x3d];
            *(uint *)(puVar77[0x2c] + puVar77[0x27] * 8) =
                 uVar43 | uVar48 + iVar61 + iVar46 + iVar50 | uVar67 | uVar70 | uVar41 | uVar45 |
                          uVar49 | uVar73 | uVar62 | uVar63 | uVar54 | uVar57 | uVar55;
            iVar64 = iVar64 + 0x10;
            uVar48 = puVar77[0x14];
            uVar41 = puVar77[0x2b];
            puVar77[0x38] = uVar47;
            puVar77[0x36] = puVar77[0x35];
            puVar77[0x37] = uVar59;
            puVar77[0x2d] = uVar58;
          } while (uVar48 != uVar41);
          puVar77[0x6f] = puVar77[0x39];
          puVar77[0x6a] = puVar77[0x32];
          puVar77[0x6b] = puVar77[0x39];
          puVar77[0x70] = iVar68;
          puVar77[0x6c] = iVar68;
          uVar70 = puVar77[4];
          puVar77[0x56] = puVar77[0x35];
          puVar77[0x57] = uVar47;
          puVar77[0x58] = iVar40;
          puVar77[0x5e] = uVar74;
          puVar77[0x6e] = puVar77[0x32];
          puVar77[0x5f] = puVar77[0x3a];
          puVar77[0x60] = iVar71;
          puVar77[0x66] = uVar58;
          puVar77[0x67] = uVar59;
          puVar77[0x5a] = uVar74;
          puVar77[0x5b] = puVar77[0x3a];
          puVar77[0x68] = iVar39;
          puVar77[0x5c] = iVar71;
          puVar77[6] = puVar77[6] + uVar41;
        }
        iVar39 = puVar77[8];
        uVar67 = puVar77[7] + 1;
        puVar77[8] = iVar39 + 1;
      } while (iVar39 + 1 != puVar77[0x15]);
    }
LAB_004dd35a:
    if (*(int *)((int)puVar77 + 0x100) != 0) {
      *(int *)((int)puVar77 + 0x104) = *(int *)((int)puVar77 + 0x100);
      __wrap__ZdlPv();
    }
    piVar66 = *(int **)((int)puVar77 + 0xc);
    puVar78 = (undefined1 *)puVar77;
  }
  if (*piVar66 != *(int *)(puVar78 + 0x274)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(int *)(puVar78 + 0x274));
  }
  return;
}


// ==== 004dd3c4  FUN_004dd3c4  size=4050

void FUN_004dd3c4(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  int iVar55;
  int local_274;
  uint local_26c;
  uint local_1c8;
  uint local_1c4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a0;
  uint local_19c;
  int local_198;
  byte local_18c;
  byte local_18b;
  byte local_18a;
  byte local_189;
  byte local_188;
  byte local_187;
  byte local_186;
  byte local_185;
  byte local_184;
  byte local_183;
  byte local_182;
  byte local_181;
  byte local_180;
  byte local_17f;
  byte local_17e;
  byte local_17d;
  byte local_17c;
  byte local_17b;
  byte local_17a;
  byte local_179;
  byte local_178;
  byte local_177;
  byte local_176;
  byte local_175;
  byte local_174;
  byte local_173;
  byte local_172;
  byte local_171;
  byte local_170;
  byte local_16f;
  byte local_16e;
  byte local_16d;
  byte local_16c;
  byte local_16b;
  byte local_16a;
  byte local_169;
  byte local_168;
  byte local_167;
  byte local_166;
  byte local_165;
  byte local_164;
  byte local_163;
  byte local_162;
  byte local_161;
  byte local_160;
  byte local_15f;
  byte local_15e;
  byte local_15d;
  byte local_15c;
  byte local_15b;
  byte local_15a;
  byte local_159;
  byte local_158;
  byte local_157;
  byte local_156;
  byte local_155;
  byte local_154;
  byte local_153;
  byte local_152;
  byte local_151;
  byte local_150;
  byte local_14f;
  byte local_14e;
  byte local_14d;
  int local_14c [7];
  uint local_130 [4];
  uint local_120 [8];
  undefined4 local_100;
  uint local_fc;
  uint local_f8;
  byte local_f1;
  uint local_f0 [3];
  byte local_e1;
  uint local_e0 [3];
  byte local_d1;
  byte local_cd;
  byte local_c9;
  byte local_c5;
  byte local_c1;
  undefined1 auStack_c0 [104];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [40];
  int local_28;
  
  uVar40 = param_4 * 4 + (param_4 & 0x2aaaaaaa) * -2;
  uVar40 = (uVar40 & 0x33333330) + (uVar40 >> 2 & 0x33333333);
  local_28 = (int)__stack_chk_guard;
  if ((((uVar40 + (uVar40 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 == 1) &&
      (uVar40 = param_3 * 4 + (param_3 & 0x2aaaaaaa) * -2,
      uVar40 = (uVar40 & 0x33333330) + (uVar40 >> 2 & 0x33333333),
      (uVar40 + (uVar40 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 == 1)) &&
     (param_3 != 0 && param_4 != 0)) {
    uVar40 = param_4 * param_3;
    local_198 = 0;
    if (uVar40 != 0) {
      if (0x3fffffff < uVar40) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      local_198 = __wrap__Znwj(uVar40 * 4);
      FUN_0057a3f4(local_198,uVar40 * 4);
    }
    uVar40 = 0;
    do {
      iVar36 = uVar40 * param_3;
      iVar8 = FUN_004e1e98(param_1 + iVar36 * 0x10,auStack_c0,0,0);
      if (iVar8 == 0) goto LAB_004de37a;
      uVar39 = 0;
      iVar8 = iVar36;
      do {
        FUN_004e3408(local_58,uStack_54,auStack_50,auStack_c0,&local_100,0);
        if (param_6 == 0) {
          uVar42 = 0xff;
          iVar10 = 0;
          uVar12 = 0xff;
          uVar13 = 0;
          uVar18 = 0;
          uVar19 = 0;
          uVar30 = 0xff;
          do {
            iVar1 = iVar10 * 4;
            uVar52 = (uint)*(byte *)(&local_100 + iVar10);
            iVar10 = iVar10 + 1;
            uVar32 = (uint)*(byte *)((int)&local_100 + iVar1 + 1);
            uVar16 = (uint)*(byte *)((int)&local_100 + iVar1 + 2);
            if (uVar19 < uVar16) {
              uVar19 = uVar16;
            }
            if (uVar18 < uVar32) {
              uVar18 = uVar32;
            }
            if (uVar13 < uVar52) {
              uVar13 = uVar52;
            }
            if (uVar16 < uVar42) {
              uVar42 = uVar16;
            }
            if (uVar32 < uVar12) {
              uVar12 = uVar32;
            }
            if (uVar52 < uVar30) {
              uVar30 = uVar52;
            }
          } while (iVar10 != 0x10);
        }
        else {
          uVar30 = local_100 >> 0x18;
          uVar12 = local_fc >> 0x18;
          uVar13 = local_f0[2] >> 0x18;
          uVar16 = (uint)local_e1;
          uVar19 = local_e0[0] >> 0x18;
          uVar42 = local_f0[1] >> 0x18;
          uVar52 = local_f8 >> 0x18;
          uVar41 = (uint)local_f1;
          uVar32 = local_f0[0] >> 0x18;
          uVar18 = uVar30;
          if (uVar30 < uVar12) {
            uVar18 = uVar12;
          }
          if (uVar18 < uVar52) {
            uVar18 = uVar52;
          }
          if (uVar18 < uVar41) {
            uVar18 = uVar41;
          }
          if (uVar18 < uVar32) {
            uVar18 = uVar32;
          }
          if (uVar18 < uVar42) {
            uVar18 = uVar42;
          }
          if (uVar18 < uVar13) {
            uVar18 = uVar13;
          }
          if (uVar18 < uVar16) {
            uVar18 = uVar16;
          }
          if (uVar18 < uVar19) {
            uVar18 = uVar19;
          }
          uVar25 = local_e0[1] >> 0x18;
          if (uVar18 < uVar25) {
            uVar18 = uVar25;
          }
          uVar11 = local_e0[2] >> 0x18;
          if (uVar18 < uVar11) {
            uVar18 = uVar11;
          }
          uVar54 = (uint)local_d1;
          if (uVar18 < uVar54) {
            uVar18 = uVar54;
          }
          uVar17 = (uint)local_cd;
          if (uVar18 < uVar17) {
            uVar18 = uVar17;
          }
          uVar48 = (uint)local_c9;
          if (uVar18 < uVar48) {
            uVar18 = uVar48;
          }
          uVar53 = (uint)local_c5;
          if (uVar18 < uVar53) {
            uVar18 = uVar53;
          }
          uVar9 = (uint)local_c1;
          if (uVar18 < uVar9) {
            uVar18 = uVar9;
          }
          if (uVar12 < uVar30) {
            uVar30 = uVar12;
          }
          if (uVar52 < uVar30) {
            uVar30 = uVar52;
          }
          if (uVar41 < uVar30) {
            uVar30 = uVar41;
          }
          if (uVar32 < uVar30) {
            uVar30 = uVar32;
          }
          if (uVar42 < uVar30) {
            uVar30 = uVar42;
          }
          if (uVar13 < uVar30) {
            uVar30 = uVar13;
          }
          if (uVar16 < uVar30) {
            uVar30 = uVar16;
          }
          if (uVar19 < uVar30) {
            uVar30 = uVar19;
          }
          if (uVar25 < uVar30) {
            uVar30 = uVar25;
          }
          if (uVar11 < uVar30) {
            uVar30 = uVar11;
          }
          if (uVar54 < uVar30) {
            uVar30 = uVar54;
          }
          if (uVar17 < uVar30) {
            uVar30 = uVar17;
          }
          if (uVar48 < uVar30) {
            uVar30 = uVar48;
          }
          if (uVar53 < uVar30) {
            uVar30 = uVar53;
          }
          uVar12 = uVar30;
          uVar13 = uVar18;
          uVar19 = uVar18;
          uVar42 = uVar30;
          if (uVar9 < uVar30) {
            uVar30 = uVar9;
            uVar12 = uVar9;
            uVar42 = uVar9;
          }
        }
        uVar39 = uVar39 + 1;
        *(uint *)(local_198 + iVar8 * 4) =
             (uint)(ushort)((ushort)(byte)(&DAT_0014b3f4)[uVar30] << 10) |
             (uint)(byte)(&DAT_0014b3f4)[uVar12] << 5 | (uint)(byte)(&DAT_0014b4f4)[uVar42] << 1 |
             ((uint)(byte)(&DAT_0014b5f4)[uVar18] << 5 | (uint)(byte)(&DAT_0014b5f4)[uVar13] << 10 |
             (uint)(byte)(&DAT_0014b5f4)[uVar19]) << 0x10 | 0x80008000;
        if (uVar39 == param_3) goto LAB_004dd4a0;
        iVar8 = uVar39 + iVar36;
        iVar10 = FUN_004e1e98(param_1 + iVar8 * 0x10,auStack_c0,0,0);
      } while (iVar10 != 0);
      if (uVar39 < param_3) goto LAB_004de37a;
LAB_004dd4a0:
      uVar40 = uVar40 + 1;
    } while (uVar40 != param_4);
    uVar39 = param_3 - 1;
    uVar40 = 0;
    if (uVar39 != 0) {
      uVar40 = 0x20 - LZCOUNT(uVar39);
    }
    uVar18 = param_4 - 1;
    uVar30 = 0;
    if (uVar18 != 0) {
      uVar30 = 0x20 - LZCOUNT(uVar18);
    }
    if (uVar40 < uVar30) {
      uVar30 = uVar40;
    }
    if (0 < (int)param_4) {
      uVar40 = uVar30 << 1;
      uVar12 = 0xffffffff;
      local_274 = 0;
      local_26c = 0;
      do {
        iVar8 = 0;
        uVar13 = uVar12;
        do {
          uVar19 = uVar18 & uVar13;
          uVar13 = uVar13 + 1;
          iVar31 = uVar19 * param_3;
          iVar20 = local_198 + iVar31 * 4;
          *(int *)((int)local_14c + iVar8) = iVar20;
          iVar1 = local_14c[2];
          iVar10 = local_14c[1];
          iVar36 = local_14c[0];
          uVar19 = *(uint *)(iVar20 + uVar39 * 4);
          *(uint *)((int)local_14c + iVar8 + 0xc) =
               ((((uVar19 & 0x3ffffff) >> 0x15) + ((uVar19 & 0x7fffffff) >> 0x1a) +
                ((uVar19 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
          uVar42 = *(uint *)(local_198 + iVar31 * 4);
          *(uint *)((int)&local_100 + iVar8) =
               ((((uVar19 & 0x7fff) >> 10) + ((uVar19 & 0x3ff) >> 5) + (uVar19 & 0x1e) +
                ((uVar19 & 0x1e) >> 4)) * 0xff) / 0x1f;
          *(uint *)((int)local_130 + iVar8) =
               ((((uVar42 & 0x3ffffff) >> 0x15) + ((uVar42 & 0x7fffffff) >> 0x1a) +
                ((uVar42 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
          uVar19 = *(uint *)(iVar20 + (uVar39 & 1) * 4);
          iVar20 = iVar8 + 4;
          *(uint *)((int)local_f0 + iVar8) =
               ((((uVar42 & 0x7fff) >> 10) + ((uVar42 & 0x3ff) >> 5) + (uVar42 & 0x1e) +
                ((uVar42 & 0x1e) >> 4)) * 0xff) / 0x1f;
          *(uint *)((int)local_120 + iVar8) =
               ((((uVar19 & 0x3ffffff) >> 0x15) + ((uVar19 & 0x7fffffff) >> 0x1a) +
                ((uVar19 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
          *(uint *)((int)local_e0 + iVar8) =
               ((((uVar19 & 0x7fff) >> 10) + ((uVar19 & 0x3ff) >> 5) + (uVar19 & 0x1e) +
                ((uVar19 & 0x1e) >> 4)) * 0xff) / 0x1f;
          iVar8 = iVar20;
        } while (iVar20 != 0xc);
        if (0 < (int)param_3) {
          uVar41 = 0;
          uVar2 = (&DAT_0018b010)[local_26c >> 8];
          uVar3 = (&DAT_0018b010)[local_26c & 0xff];
          iVar8 = param_1 + local_274 * 0x10;
          local_1c8 = local_f0[0];
          local_1ac = local_14c[3];
          local_19c = local_14c[4];
          local_1c4 = local_130[0];
          local_1a0 = local_100;
          local_1a8 = local_fc;
          local_1b0 = local_f0[1];
          uVar19 = local_130[2];
          uVar42 = local_f8;
          uVar52 = local_f0[2];
          uVar32 = local_130[1];
          uVar16 = local_14c[5];
          uVar13 = local_1c8;
          do {
            local_1c8 = uVar13;
            uVar17 = uVar32;
            uVar54 = uVar52;
            uVar11 = uVar19;
            uVar25 = local_1a0;
            uVar52 = local_1a8;
            uVar19 = local_1ac;
            local_1a0 = local_1c8;
            uVar48 = local_1b0;
            uVar53 = local_1c4;
            iVar20 = FUN_004e1e98(iVar8,auStack_c0,0,0);
            if (iVar20 != 0) {
              FUN_004e3408(local_58,uStack_54,auStack_50,auStack_c0,&local_18c,0);
            }
            bVar7 = local_14d;
            bVar6 = local_17d;
            bVar5 = local_181;
            bVar4 = local_185;
            if (param_6 != 0) {
              local_18a = local_189;
              local_18b = local_189;
              local_18c = local_189;
              local_17a = local_179;
              local_17b = local_179;
              local_17c = local_179;
              local_176 = local_175;
              local_177 = local_175;
              local_178 = local_175;
              local_172 = local_171;
              local_173 = local_171;
              local_174 = local_171;
              local_16e = local_16d;
              local_16f = local_16d;
              local_170 = local_16d;
              local_16a = local_169;
              local_16b = local_169;
              local_16c = local_169;
              local_166 = local_165;
              local_167 = local_165;
              local_168 = local_165;
              local_162 = local_161;
              local_163 = local_161;
              local_164 = local_161;
              local_15e = local_15d;
              local_15f = local_15d;
              local_160 = local_15d;
              local_15a = local_159;
              local_15b = local_159;
              local_15c = local_159;
              local_156 = local_155;
              local_157 = local_155;
              local_158 = local_155;
              local_152 = local_151;
              local_153 = local_151;
              local_154 = local_151;
              local_189 = 0xff;
              local_185 = 0xff;
              local_186 = bVar4;
              local_187 = bVar4;
              local_188 = bVar4;
              local_181 = 0xff;
              local_182 = bVar5;
              local_183 = bVar5;
              local_184 = bVar5;
              local_17d = 0xff;
              local_17e = bVar6;
              local_17f = bVar6;
              local_180 = bVar6;
              local_179 = 0xff;
              local_175 = 0xff;
              local_171 = 0xff;
              local_16d = 0xff;
              local_169 = 0xff;
              local_165 = 0xff;
              local_161 = 0xff;
              local_15d = 0xff;
              local_159 = 0xff;
              local_155 = 0xff;
              local_151 = 0xff;
              local_14d = 0xff;
              local_14e = bVar7;
              local_14f = bVar7;
              local_150 = bVar7;
            }
            uVar9 = CONCAT22(uVar2,uVar3) | (uint)(ushort)(&DAT_0018b010)[uVar41 >> 8] << 0x11 |
                    (uint)(ushort)(&DAT_0018b010)[uVar41 & 0xff] << 1;
            if (param_3 != param_4) {
              uVar13 = (local_26c >> (uVar30 & 0xff)) << (uVar40 & 0xff);
              if (param_4 < param_3) {
                uVar13 = (uVar41 >> (uVar30 & 0xff)) << (uVar40 & 0xff);
              }
              uVar9 = ~(-1 << (uVar40 & 0xff)) & uVar9 | uVar13;
            }
            iVar20 = uVar41 * 4;
            uVar41 = uVar41 + 1;
            *(undefined4 *)(param_2 + uVar9 * 8 + 4) =
                 *(undefined4 *)(local_198 + local_274 * 4 + iVar20);
            uVar43 = uVar41 & uVar39;
            uVar13 = *(uint *)(iVar36 + uVar43 * 4);
            uVar15 = (((uVar13 & 0x3ffffff) >> 0x15) + ((uVar13 & 0x7fffffff) >> 0x1a) +
                     ((uVar13 & 0x1fffff) >> 0x10)) * 0xff;
            uVar49 = *(uint *)(iVar10 + uVar43 * 4);
            uVar32 = ((((uVar49 & 0x3ffffff) >> 0x15) + ((uVar49 & 0x7fffffff) >> 0x1a) +
                      ((uVar49 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
            iVar21 = uVar32 * 3 + uVar17 * 9;
            iVar22 = iVar21 + local_1c4 * 3 + uVar15 / 0x1f;
            uVar49 = ((((uVar49 & 0x7fff) >> 10) + ((uVar49 & 0x3ff) >> 5) + (uVar49 & 0x1e) +
                      ((uVar49 & 0x1e) >> 4)) * 0xff) / 0x1f;
            iVar44 = uVar49 * 3 + local_1b0 * 9;
            uVar13 = (((uVar13 & 0x7fff) >> 10) + ((uVar13 & 0x3ff) >> 5) + (uVar13 & 0x1e) +
                     ((uVar13 & 0x1e) >> 4)) * 0xff;
            iVar14 = local_1c8 * 3 + uVar13 / 0x1f + iVar44;
            iVar33 = ((uint)local_170 + (uint)local_16f + (uint)local_16e) * 0x10 - iVar14;
            iVar31 = iVar22 - iVar14;
            iVar20 = iVar33 * 0x10;
            if (iVar22 < iVar14) {
              iVar20 = iVar33 * -0x10;
              iVar31 = -iVar31;
            }
            uVar34 = (uint)(iVar31 * 3 < iVar20) << 0xe;
            if (iVar31 * 8 < iVar20) {
              uVar34 = 0x8000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar34 = 0xc000;
            }
            uVar15 = uVar15 / 0x1f;
            iVar22 = local_1c4 * 6 + uVar17 * 6;
            iVar33 = local_1c8 * 6 + local_1b0 * 6;
            uVar13 = uVar13 / 0x1f;
            iVar23 = iVar33 + uVar13 * 2 + uVar49 * 2;
            iVar14 = iVar22 + uVar15 * 2 + uVar32 * 2;
            iVar45 = ((uint)local_180 + (uint)local_17f + (uint)local_17e) * 0x10 - iVar23;
            iVar31 = iVar14 - iVar23;
            iVar20 = iVar45 * 0x10;
            local_1a8 = local_1b0;
            local_1ac = local_1c4;
            if (iVar14 < iVar23) {
              iVar20 = iVar45 * -0x10;
              iVar31 = -iVar31;
            }
            uVar24 = (uint)(iVar31 * 3 < iVar20) << 6;
            if (iVar31 * 8 < iVar20) {
              uVar24 = 0x80;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar24 = 0xc0;
            }
            iVar14 = uVar17 + local_19c;
            iVar37 = (iVar14 + local_1c4 + uVar19) * 4;
            iVar23 = uVar52 + local_1b0;
            iVar45 = iVar23 + uVar25 + local_1c8;
            iVar46 = ((uint)local_18b + (uint)local_18c + (uint)local_18a) * 0x10 + iVar45 * -4;
            iVar31 = iVar37 + iVar45 * -4;
            iVar20 = iVar46 * 0x10;
            if (iVar37 < iVar45 * 4) {
              iVar20 = iVar46 * -0x10;
              iVar31 = -iVar31;
            }
            uVar47 = (uint)(iVar31 * 3 < iVar20);
            if (iVar31 * 8 < iVar20) {
              uVar47 = 2;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar47 = 3;
            }
            iVar22 = iVar22 + (uVar19 + local_19c) * 2;
            iVar33 = iVar33 + (uVar25 + uVar52) * 2;
            iVar45 = ((uint)local_187 + (uint)local_188 + (uint)local_186) * 0x10 - iVar33;
            iVar31 = iVar22 - iVar33;
            iVar20 = iVar45 * 0x10;
            if (iVar22 < iVar33) {
              iVar20 = iVar45 * -0x10;
              iVar31 = -iVar31;
            }
            iVar22 = (uint)(iVar31 * 3 < iVar20) << 2;
            if (iVar31 * 8 < iVar20) {
              iVar22 = 8;
            }
            if (iVar31 * 0xd < iVar20) {
              iVar22 = 0xc;
            }
            iVar33 = local_19c * 6 + uVar17 * 6 + (local_1c4 + uVar19) * 2;
            iVar45 = uVar52 * 6 + local_1b0 * 6 + (uVar25 + local_1c8) * 2;
            iVar31 = iVar33 - iVar45;
            iVar37 = ((uint)local_17c + (uint)local_17b + (uint)local_17a) * 0x10 - iVar45;
            iVar20 = iVar37 * 0x10;
            if (iVar33 < iVar45) {
              iVar20 = iVar37 * -0x10;
              iVar31 = -iVar31;
            }
            iVar33 = (uint)(iVar31 * 3 < iVar20) << 8;
            if (iVar31 * 8 < iVar20) {
              iVar33 = 0x200;
            }
            if (iVar31 * 0xd < iVar20) {
              iVar33 = 0x300;
            }
            iVar45 = uVar52 * 3 + local_1b0 * 9;
            iVar37 = iVar45 + uVar25 + local_1c8 * 3;
            iVar55 = local_19c * 3 + uVar17 * 9;
            iVar46 = ((uint)local_178 + (uint)local_177 + (uint)local_176) * 0x10 - iVar37;
            iVar38 = iVar55 + uVar19 + local_1c4 * 3;
            iVar31 = iVar38 - iVar37;
            iVar20 = iVar46 * 0x10;
            if (iVar38 < iVar37) {
              iVar20 = iVar46 * -0x10;
              iVar31 = -iVar31;
            }
            iVar37 = (uint)(iVar31 * 3 < iVar20) << 10;
            if (iVar31 * 8 < iVar20) {
              iVar37 = 0x800;
            }
            if (iVar31 * 0xd < iVar20) {
              iVar37 = 0xc00;
            }
            iVar46 = local_1b0 + local_1c8;
            iVar38 = (local_1c4 + uVar17) * 8;
            iVar31 = ((uint)local_184 + (uint)local_183 + (uint)local_182) * 0x10 + iVar46 * -8;
            iVar20 = iVar31 * 0x10;
            if (iVar38 < iVar46 * 8) {
              iVar20 = iVar31 * -0x10;
            }
            iVar31 = iVar38 + iVar46 * -8;
            if (iVar38 < iVar46 * 8) {
              iVar31 = -iVar31;
            }
            uVar25 = (uint)(iVar31 * 3 < iVar20) << 4;
            if (iVar31 * 8 < iVar20) {
              uVar25 = 0x20;
            }
            iVar46 = local_1c4 * 4 + uVar17 * 0xc;
            if (iVar31 * 0xd < iVar20) {
              uVar25 = 0x30;
            }
            iVar38 = local_1c8 * 4 + local_1b0 * 0xc;
            iVar26 = ((uint)local_174 + (uint)local_173 + (uint)local_172) * 0x10 - iVar38;
            iVar31 = iVar46 - iVar38;
            iVar20 = iVar26 * 0x10;
            if (iVar46 < iVar38) {
              iVar20 = iVar26 * -0x10;
              iVar31 = -iVar31;
            }
            uVar27 = (uint)(iVar31 * 3 < iVar20) << 0xc;
            if (iVar31 * 8 < iVar20) {
              uVar27 = 0x2000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar27 = 0x3000;
            }
            iVar46 = iVar14 * 8;
            iVar31 = ((uint)local_16c + (uint)local_16b + (uint)local_16a) * 0x10 + iVar23 * -8;
            iVar20 = iVar31 * 0x10;
            if (iVar46 < iVar23 * 8) {
              iVar20 = iVar31 * -0x10;
            }
            iVar31 = iVar46 + iVar23 * -8;
            if (iVar46 < iVar23 * 8) {
              iVar31 = -iVar31;
            }
            uVar35 = (uint)(iVar31 * 3 < iVar20) << 0x10;
            if (iVar31 * 8 < iVar20) {
              uVar35 = 0x20000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar35 = 0x30000;
            }
            iVar46 = uVar52 * 4 + local_1b0 * 0xc;
            iVar38 = ((uint)local_168 + (uint)local_167 + (uint)local_166) * 0x10 - iVar46;
            iVar26 = local_19c * 4 + uVar17 * 0xc;
            iVar31 = iVar26 - iVar46;
            iVar20 = iVar38 * 0x10;
            if (iVar26 < iVar46) {
              iVar20 = iVar38 * -0x10;
              iVar31 = -iVar31;
            }
            uVar28 = (uint)(iVar31 * 3 < iVar20) << 0x12;
            if (iVar31 * 8 < iVar20) {
              uVar28 = 0x80000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar28 = 0xc0000;
            }
            iVar14 = (uVar16 + uVar11) * 2 + iVar14 * 6;
            iVar23 = (uVar42 + uVar54) * 2 + iVar23 * 6;
            iVar31 = iVar14 - iVar23;
            iVar46 = ((uint)local_15c + (uint)local_15b + (uint)local_15a) * 0x10 - iVar23;
            iVar20 = iVar46 * 0x10;
            if (iVar14 < iVar23) {
              iVar20 = iVar46 * -0x10;
              iVar31 = -iVar31;
            }
            uVar29 = (uint)(iVar31 * 3 < iVar20) << 0x18;
            if (iVar31 * 8 < iVar20) {
              uVar29 = 0x2000000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar29 = 0x3000000;
            }
            iVar55 = uVar11 * 3 + uVar16 + iVar55;
            iVar45 = uVar54 * 3 + uVar42 + iVar45;
            iVar14 = ((uint)local_158 + (uint)local_157 + (uint)local_156) * 0x10 - iVar45;
            iVar31 = iVar55 - iVar45;
            iVar20 = iVar14 * 0x10;
            if (iVar55 < iVar45) {
              iVar20 = iVar14 * -0x10;
              iVar31 = -iVar31;
            }
            iVar14 = uVar17 * 0x10;
            uVar42 = (uint)(iVar31 * 3 < iVar20) << 0x1a;
            if (iVar31 * 8 < iVar20) {
              uVar42 = 0x8000000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar42 = 0xc000000;
            }
            iVar31 = (local_164 - local_1b0) + (uint)local_163 + (uint)local_162;
            iVar20 = iVar31 * 0x100;
            if (iVar14 < (int)(local_1b0 * 0x10)) {
              iVar20 = iVar31 * -0x100;
            }
            iVar31 = iVar14 + local_1b0 * -0x10;
            if (iVar14 < (int)(local_1b0 * 0x10)) {
              iVar31 = -iVar31;
            }
            uVar16 = (uint)(iVar31 * 3 < iVar20) << 0x14;
            if (iVar31 * 8 < iVar20) {
              uVar16 = 0x200000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar16 = 0x300000;
            }
            iVar45 = uVar49 * 4 + local_1b0 * 0xc;
            iVar23 = ((uint)local_160 + (uint)local_15f + (uint)local_15e) * 0x10 - iVar45;
            iVar14 = uVar32 * 4 + uVar17 * 0xc;
            iVar20 = iVar23 * 0x10;
            iVar31 = iVar14 - iVar45;
            if (iVar14 < iVar45) {
              iVar20 = iVar23 * -0x10;
              iVar31 = -iVar31;
            }
            uVar50 = (uint)(iVar31 * 3 < iVar20) << 0x16;
            if (iVar31 * 8 < iVar20) {
              uVar50 = 0x800000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar50 = 0xc00000;
            }
            iVar14 = local_1b0 * 0xc + uVar54 * 4;
            iVar23 = uVar17 * 0xc + uVar11 * 4;
            iVar45 = ((uint)local_154 + (uint)local_153 + (uint)local_152) * 0x10 - iVar14;
            iVar31 = iVar23 - iVar14;
            iVar20 = iVar45 * 0x10;
            if (iVar23 < iVar14) {
              iVar20 = iVar45 * -0x10;
              iVar31 = -iVar31;
            }
            uVar51 = (uint)(iVar31 * 3 < iVar20) << 0x1c;
            if (iVar31 * 8 < iVar20) {
              uVar51 = 0x20000000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar51 = 0x30000000;
            }
            uVar52 = *(uint *)(iVar1 + uVar43 * 4);
            uVar19 = (((uVar52 & 0x3ffffff) >> 0x15) + ((uVar52 & 0x7fffffff) >> 0x1a) +
                     ((uVar52 & 0x1fffff) >> 0x10)) * 0xff;
            iVar14 = uVar11 * 3 + iVar21 + uVar19 / 0x1f;
            uVar43 = (((uVar52 & 0x7fff) >> 10) + ((uVar52 & 0x3ff) >> 5) + (uVar52 & 0x1e) +
                     ((uVar52 & 0x1e) >> 4)) * 0xff;
            uVar52 = uVar43 / 0x1f;
            iVar44 = uVar54 * 3 + uVar43 / 0x1f + iVar44;
            iVar21 = ((uint)local_150 + (uint)local_14f + (uint)local_14e) * 0x10 - iVar44;
            iVar31 = iVar14 - iVar44;
            iVar20 = iVar21 * 0x10;
            if (iVar14 < iVar44) {
              iVar20 = iVar21 * -0x10;
              iVar31 = -iVar31;
            }
            uVar43 = (uint)(iVar31 * 3 < iVar20) << 0x1e;
            if (iVar31 * 8 < iVar20) {
              uVar43 = 0x80000000;
            }
            if (iVar31 * 0xd < iVar20) {
              uVar43 = 0xc0000000;
            }
            *(uint *)(param_2 + uVar9 * 8) =
                 iVar22 + uVar47 + iVar33 + iVar37 | uVar25 | uVar24 | uVar27 | uVar34 | uVar35 |
                 uVar28 | uVar29 | uVar42 | uVar16 | uVar50 | uVar51 | uVar43;
            uVar19 = uVar19 / 0x1f;
            iVar8 = iVar8 + 0x10;
            uVar42 = uVar54;
            uVar16 = uVar11;
            local_1c4 = uVar15;
            local_1b0 = uVar49;
            local_19c = uVar17;
          } while (param_3 != uVar41);
          local_100 = local_1c8;
          local_274 = local_274 + uVar41;
          local_14c[3] = uVar53;
          local_14c[4] = uVar17;
          local_14c[5] = uVar11;
          local_130[0] = uVar15;
          local_130[1] = uVar32;
          local_130[2] = uVar19;
          local_120[0] = uVar15;
          local_120[1] = uVar32;
          local_120[2] = uVar19;
          local_fc = uVar48;
          local_f8 = uVar54;
          local_f0[0] = uVar13;
          local_f0[1] = uVar49;
          local_f0[2] = uVar52;
          local_e0[0] = uVar13;
          local_e0[1] = uVar49;
          local_e0[2] = uVar52;
        }
        uVar12 = uVar12 + 1;
        local_26c = local_26c + 1;
      } while (local_26c != param_4);
    }
LAB_004de37a:
    if (local_198 != 0) {
      __wrap__ZdlPv();
    }
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 004de3c0  FUN_004de3c0  size=5030

void FUN_004de3c0(undefined4 param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  int iVar58;
  int iVar59;
  uint uVar60;
  bool bVar61;
  undefined *local_1d0;
  undefined *local_1c8;
  uint local_1b4;
  uint local_184;
  uint local_180;
  uint local_16c;
  uint local_168;
  uint local_15c;
  byte *local_158;
  uint local_154;
  undefined4 local_150;
  uint local_14c;
  uint local_148 [4];
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128 [4];
  uint local_118;
  byte abStack_117 [3];
  undefined4 uStack_114;
  byte local_110 [184];
  int local_58;
  undefined4 local_54;
  byte abStack_50 [40];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar5 = FUN_004e1e98(param_1,local_110 + 0x50,0,1);
  if (iVar5 != 0) {
    if (local_58 == 8) {
      uVar1 = *(ushort *)(&DAT_0010da8a + (uint)abStack_50[param_3] * 2);
      bVar4 = (char)uVar1 << 3;
      uVar10 = *(undefined4 *)(&DAT_0010da3a + ((uVar1 & 0x7f) >> 5) * 4);
      param_2[2] = bVar4;
      param_2[1] = bVar4;
      *param_2 = bVar4;
      cVar2 = (char)(uVar1 >> 7);
      *(undefined4 *)(param_2 + 4) = uVar10;
      param_2[3] = (cVar2 << 5 | cVar2 << 2) + 2;
    }
    else {
      FUN_004e3408(local_58,local_54,abStack_50,local_110 + 0x50,local_110 + 0x10,0);
      local_110[0] = (local_110 + 0x10)[param_3];
      local_168 = (uint)local_110[0];
      local_110[7] = local_110[param_3 + 0x2c];
      uVar35 = (uint)local_110[7];
      local_110[8] = local_110[param_3 + 0x30];
      uVar26 = (uint)local_110[8];
      local_110[5] = local_110[param_3 + 0x24];
      uVar28 = (uint)local_110[5];
      local_110[1] = local_110[param_3 + 0x14];
      uVar6 = (uint)local_110[1];
      local_110[2] = local_110[param_3 + 0x18];
      uVar30 = (uint)local_110[2];
      local_110[3] = local_110[param_3 + 0x1c];
      uVar57 = (uint)local_110[3];
      local_110[4] = local_110[param_3 + 0x20];
      uVar11 = (uint)local_110[4];
      local_110[6] = local_110[param_3 + 0x28];
      local_180 = (uint)local_110[6];
      local_110[9] = local_110[param_3 + 0x34];
      uVar60 = (uint)local_110[9];
      local_110[0xf] = local_110[param_3 + 0x4c];
      uVar54 = (uint)local_110[0xf];
      local_110[0xe] = local_110[param_3 + 0x48];
      uVar56 = (uint)local_110[0xe];
      local_110[0xb] = local_110[param_3 + 0x3c];
      uVar55 = (uint)local_110[0xb];
      local_110[0xc] = local_110[param_3 + 0x40];
      uVar27 = (uint)local_110[0xc];
      local_110[10] = local_110[param_3 + 0x38];
      uVar29 = (uint)local_110[10];
      local_110[0xd] = local_110[param_3 + 0x44];
      uVar21 = (uint)local_110[0xd];
      iVar31 = local_180 + uVar30 + uVar57 + uVar35;
      iVar22 = local_168 + uVar11 + uVar6 + uVar28 + 4;
      uVar32 = iVar31 + iVar22;
      iVar23 = local_168 - (uVar32 >> 3);
      iVar58 = uVar11 - (uVar32 >> 3);
      iVar40 = uVar6 - (uVar32 >> 3);
      iVar41 = uVar28 - (uVar32 >> 3);
      iVar36 = uVar56 + uVar29 + uVar55 + uVar54 + 4;
      iVar42 = uVar30 - (uVar32 >> 3);
      iVar43 = local_180 - (uVar32 >> 3);
      iVar44 = uVar57 - (uVar32 >> 3);
      iVar45 = uVar35 - (uVar32 >> 3);
      iVar59 = uVar27 + uVar26 + uVar60 + uVar21;
      local_154 = iVar36 + iVar59;
      iVar33 = uVar26 - (local_154 >> 3);
      iVar46 = uVar27 - (local_154 >> 3);
      iVar47 = uVar60 - (local_154 >> 3);
      iVar48 = uVar21 - (local_154 >> 3);
      iVar49 = uVar29 - (local_154 >> 3);
      iVar50 = uVar56 - (local_154 >> 3);
      iVar51 = uVar55 - (local_154 >> 3);
      uVar34 = iVar36 + iVar31;
      iVar52 = uVar57 - (uVar34 >> 3);
      iVar36 = uVar55 - (uVar34 >> 3);
      iVar37 = uVar30 - (uVar34 >> 3);
      iVar38 = local_180 - (uVar34 >> 3);
      iVar31 = uVar29 - (uVar34 >> 3);
      iVar39 = uVar35 - (uVar34 >> 3);
      iVar53 = uVar56 - (uVar34 >> 3);
      uVar29 = iVar59 + iVar22;
      iVar22 = local_168 - (uVar29 >> 3);
      iVar59 = uVar6 - (uVar29 >> 3);
      iVar12 = uVar11 - (uVar29 >> 3);
      iVar13 = uVar28 - (uVar29 >> 3);
      iVar14 = uVar26 - (uVar29 >> 3);
      iVar15 = uVar60 - (uVar29 >> 3);
      iVar16 = uVar27 - (uVar29 >> 3);
      iVar17 = uVar21 - (uVar29 >> 3);
      iVar18 = uVar54 - (local_154 >> 3);
      iVar23 = iVar18 * iVar18 +
               iVar51 * iVar51 +
               iVar50 * iVar50 +
               iVar49 * iVar49 +
               iVar48 * iVar48 +
               iVar47 * iVar47 +
               iVar46 * iVar46 +
               iVar33 * iVar33 +
               iVar45 * iVar45 +
               iVar44 * iVar44 +
               iVar43 * iVar43 +
               iVar42 * iVar42 +
               iVar41 * iVar41 + iVar40 * iVar40 + iVar58 * iVar58 + iVar23 * iVar23;
      iVar18 = uVar54 - (uVar34 >> 3);
      uVar6 = (uint)local_110[1];
      iVar31 = iVar18 * iVar18 +
               iVar17 * iVar17 +
               iVar16 * iVar16 +
               iVar15 * iVar15 +
               iVar14 * iVar14 +
               iVar13 * iVar13 +
               iVar12 * iVar12 +
               iVar59 * iVar59 +
               iVar22 * iVar22 +
               iVar36 * iVar36 +
               iVar53 * iVar53 +
               iVar31 * iVar31 +
               iVar39 * iVar39 + iVar38 * iVar38 + iVar52 * iVar52 + iVar37 * iVar37;
      local_118 = (uint)local_110[0];
      local_128[2] = local_118;
      if (local_118 < uVar6) {
        local_128[2] = uVar6;
      }
      if (uVar6 < local_118) {
        local_118 = uVar6;
      }
      if (iVar23 < iVar31) {
        uStack_114 = (uint)local_110[8];
        uVar11 = (uint)local_110[9];
        uVar6 = (uint)local_110[10];
        uVar21 = (uint)local_110[0xb];
        uVar26 = (uint)local_110[2];
        uVar30 = (uint)local_110[3];
        uVar28 = (uint)local_110[4];
        uVar27 = (uint)local_110[5];
        local_128[3] = uStack_114;
        if (uStack_114 < uVar11) {
          local_128[3] = uVar11;
        }
        if (local_128[3] < uVar6) {
          local_128[3] = uVar6;
        }
        if (local_128[3] < uVar21) {
          local_128[3] = uVar21;
        }
        if (uVar11 < uStack_114) {
          uStack_114 = uVar11;
        }
        uVar11 = (uint)local_110[0xd];
        if (uVar6 < uStack_114) {
          uStack_114 = uVar6;
        }
        uVar6 = (uint)local_110[0xc];
        if (uVar21 < uStack_114) {
          uStack_114 = uVar21;
        }
        if (uVar6 < uStack_114) {
          uStack_114 = uVar6;
        }
        if (uVar11 < uStack_114) {
          uStack_114 = uVar11;
        }
        if (local_110[0xe] < uStack_114) {
          uStack_114 = (uint)local_110[0xe];
        }
        if (local_110[0xf] < uStack_114) {
          uStack_114 = (uint)local_110[0xf];
        }
        if (local_128[2] < uVar26) {
          local_128[2] = uVar26;
        }
        if (local_128[2] < uVar30) {
          local_128[2] = uVar30;
        }
        if (local_128[2] < uVar28) {
          local_128[2] = uVar28;
        }
        if (local_128[2] < uVar27) {
          local_128[2] = uVar27;
        }
        uVar21 = (uint)local_110[6];
        if (local_128[2] < uVar21) {
          local_128[2] = uVar21;
        }
        uVar35 = (uint)local_110[7];
        if (local_128[2] < uVar35) {
          local_128[2] = uVar35;
        }
        if (uVar26 < local_118) {
          local_118 = uVar26;
        }
        if (uVar30 < local_118) {
          local_118 = uVar30;
        }
        if (uVar28 < local_118) {
          local_118 = uVar28;
        }
        if (uVar27 < local_118) {
          local_118 = uVar27;
        }
        if (uVar21 < local_118) {
          local_118 = uVar21;
        }
        if (uVar35 < local_118) {
          local_118 = uVar35;
        }
        if (local_128[3] < uVar6) {
          local_128[3] = uVar6;
        }
        if (local_128[3] < uVar11) {
          local_128[3] = uVar11;
        }
      }
      else {
        uStack_114 = (uint)local_110[2];
        uVar6 = (uint)local_110[3];
        uVar21 = (uint)local_110[6];
        uVar11 = (uint)local_110[7];
        uVar28 = (uint)local_110[4];
        uVar26 = (uint)local_110[5];
        uVar27 = (uint)local_110[0xb];
        local_128[3] = uStack_114;
        if (uStack_114 < uVar6) {
          local_128[3] = uVar6;
        }
        if (local_128[3] < uVar21) {
          local_128[3] = uVar21;
        }
        if (local_128[3] < uVar11) {
          local_128[3] = uVar11;
        }
        if (uVar6 < uStack_114) {
          uStack_114 = uVar6;
        }
        if (uVar21 < uStack_114) {
          uStack_114 = uVar21;
        }
        uVar6 = (uint)local_110[10];
        if (uVar11 < uStack_114) {
          uStack_114 = uVar11;
        }
        if (uVar6 < uStack_114) {
          uStack_114 = uVar6;
        }
        if (uVar27 < uStack_114) {
          uStack_114 = uVar27;
        }
        if (local_110[0xe] < uStack_114) {
          uStack_114 = (uint)local_110[0xe];
        }
        if (local_110[0xf] < uStack_114) {
          uStack_114 = (uint)local_110[0xf];
        }
        if (local_128[2] < uVar28) {
          local_128[2] = uVar28;
        }
        if (local_128[2] < uVar26) {
          local_128[2] = uVar26;
        }
        uVar11 = (uint)local_110[8];
        if (local_128[2] < uVar11) {
          local_128[2] = uVar11;
        }
        uVar21 = (uint)local_110[9];
        if (local_128[2] < uVar21) {
          local_128[2] = uVar21;
        }
        uVar30 = (uint)local_110[0xc];
        if (local_128[2] < uVar30) {
          local_128[2] = uVar30;
        }
        uVar35 = (uint)local_110[0xd];
        if (local_128[2] < uVar35) {
          local_128[2] = uVar35;
        }
        if (uVar28 < local_118) {
          local_118 = uVar28;
        }
        if (uVar26 < local_118) {
          local_118 = uVar26;
        }
        if (uVar11 < local_118) {
          local_118 = uVar11;
        }
        if (uVar21 < local_118) {
          local_118 = uVar21;
        }
        if (uVar30 < local_118) {
          local_118 = uVar30;
        }
        if (uVar35 < local_118) {
          local_118 = uVar35;
        }
        if (local_128[3] < uVar6) {
          local_128[3] = uVar6;
        }
        if (local_128[3] < uVar27) {
          local_128[3] = uVar27;
        }
      }
      local_15c = (uint)local_110[0xf];
      if (local_128[3] < local_110[0xe]) {
        local_128[3] = (uint)local_110[0xe];
      }
      uVar6 = local_128[2] - local_118;
      uVar11 = 0;
      if (local_128[3] < local_15c) {
        local_128[3] = local_15c;
      }
      local_128[1] = local_128[3] - uStack_114;
      local_128[0] = uVar6;
      param_2[3] = iVar23 < iVar31;
      local_1c8 = &DAT_0010e08a;
      local_1d0 = &DAT_0010de8a;
      if ((local_128[3] - uStack_114 | uVar6) < 4) {
        uVar29 = 7;
        uVar34 = 0;
        iVar36 = 0;
        param_2[2] = 0;
        param_2[0] = 0;
        param_2[1] = 0;
        local_154 = 0;
        if (uVar6 == 1) goto LAB_004de8a8;
        do {
          iVar22 = *(int *)((int)&stack0xfffffee8 + uVar11 * 2);
          if (uVar6 == 0) {
            puVar7 = &DAT_0010dc8a;
          }
          else {
            puVar7 = &DAT_0010e08a;
          }
          while( true ) {
            iVar59 = 2;
            if (uVar11 == 0) {
              iVar59 = 5;
            }
            uVar1 = *(ushort *)(puVar7 + iVar22 * 2);
            uVar6 = (uint)uVar1;
            param_2[3] = param_2[3] | (byte)((uVar6 & 7) << iVar59);
            bVar4 = (byte)(((uVar6 & 0xff) >> 3) << ((uint)(uVar11 == 0) << 2));
            *param_2 = *param_2 | bVar4;
            param_2[2] = bVar4 | param_2[2];
            local_130 = (uVar6 & 0x3fff) >> 0xc;
            local_134 = (uVar6 & 0xfff) >> 10;
            local_138 = (uVar6 & 0x3ff) >> 8;
            local_12c = (uint)(uVar1 >> 0xe);
            param_2[1] = param_2[1] | bVar4;
            if (iVar23 < iVar31) {
              uVar34 = (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar29 - 4] - iVar22) + 4]] >> 1) <<
                       (uVar11 + 0xc & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)abStack_117[uVar29 + 2] - iVar22) + 4]] >> 1)
                       << (uVar11 + 8 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)abStack_117[uVar29 + 1] - iVar22) + 4]] >> 1)
                       << (uVar11 + 4 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)abStack_117[uVar29] - iVar22) + 4]] >> 1) <<
                       (uVar11 & 0xff) | uVar34 |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar29 - 3] - iVar22) + 4]] >> 1) <<
                       (uVar11 + 1 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar29 - 2] - iVar22) + 4]] >> 1) <<
                       (uVar11 + 5 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar29 - 1] - iVar22) + 4]] >> 1) <<
                       (uVar11 + 9 & 0xff);
              uVar21 = ((byte)(&DAT_0010c73c)
                              [local_148[((uint)abStack_117[uVar29 + 1] - iVar22) + 4]] & 1) <<
                       (uVar11 + 4 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)abStack_117[uVar29] - iVar22) + 4]] &
                       1) << (uVar11 & 0xff) | local_154 |
                       ((byte)(&DAT_0010c73c)
                              [local_148[((uint)abStack_117[uVar29 + 2] - iVar22) + 4]] & 1) <<
                       (uVar11 + 8 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar29 - 4] - iVar22) + 4]]
                       & 1) << (uVar11 + 0xc & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar29 - 3] - iVar22) + 4]]
                       & 1) << (uVar11 + 1 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar29 - 2] - iVar22) + 4]]
                       & 1) << (uVar11 + 5 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar29 - 1] - iVar22) + 4]]
                       & 1) << (uVar11 + 9 & 0xff);
              uVar6 = iVar36 << 1 | 1;
              pbVar8 = local_110 + uVar6 * 4 + 3;
              uVar6 = uVar6 + 0xc;
            }
            else {
              uVar34 = (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar11 + 1] - iVar22) + 4]] >> 1) <<
                       (uVar29 - 3 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar11 + 0xc] - iVar22) + 4]] >> 1)
                       << (uVar29 - 4 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar11] - iVar22) + 4]] >> 1) <<
                       (uVar29 - 7 & 0xff) | uVar34 |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar11 + 4] - iVar22) + 4]] >> 1) <<
                       (uVar29 - 6 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar11 + 8] - iVar22) + 4]] >> 1) <<
                       (uVar29 - 5 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar11 + 5] - iVar22) + 4]] >> 1) <<
                       (uVar29 - 2 & 0xff) |
                       (uint)((byte)(&DAT_0010c73c)
                                    [local_148[((uint)local_110[uVar11 + 9] - iVar22) + 4]] >> 1) <<
                       (uVar29 - 1 & 0xff);
              uVar21 = ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar11 + 4] - iVar22) + 4]]
                       & 1) << (uVar29 - 6 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar11] - iVar22) + 4]] & 1
                       ) << (uVar29 - 7 & 0xff) | local_154 |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar11 + 8] - iVar22) + 4]]
                       & 1) << (uVar29 - 5 & 0xff) |
                       ((byte)(&DAT_0010c73c)
                              [local_148[((uint)local_110[uVar11 + 0xc] - iVar22) + 4]] & 1) <<
                       (uVar29 - 4 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar11 + 1] - iVar22) + 4]]
                       & 1) << (uVar29 - 3 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar11 + 5] - iVar22) + 4]]
                       & 1) << (uVar29 - 2 & 0xff) |
                       ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar11 + 9] - iVar22) + 4]]
                       & 1) << (uVar29 - 1 & 0xff);
              pbVar8 = local_110 + uVar11 + 0xd;
              uVar6 = uVar29;
            }
            uVar34 = uVar34 | (uint)((byte)(&DAT_0010c73c)[local_148[((uint)*pbVar8 - iVar22) + 4]]
                                    >> 1) << (uVar6 & 0xff);
            uVar21 = uVar21 | ((byte)(&DAT_0010c73c)[local_148[((uint)*pbVar8 - iVar22) + 4]] & 1)
                              << (uVar6 & 0xff);
            if (uVar11 == 2) {
              bVar4 = (byte)(uVar34 >> 8);
              param_2[5] = (byte)uVar34;
              goto LAB_004df770;
            }
            uVar29 = uVar29 + 8;
            uVar6 = *(uint *)((int)local_128 + uVar11 * 2 + 4);
            iVar36 = iVar36 + 1;
            uVar11 = uVar11 + 2;
            local_154 = uVar21;
            if (uVar6 != 1) break;
LAB_004de8a8:
            iVar22 = *(int *)((int)&stack0xfffffee8 + uVar11 * 2);
            puVar7 = &DAT_0010de8a;
          }
        } while( true );
      }
      if (iVar23 < iVar31) {
        uVar29 = uVar32;
      }
      uVar29 = uVar29 >> 3;
      if (iVar23 < iVar31) {
        uVar34 = local_154;
      }
      uVar21 = (uVar34 >> 3) * 0x1f + 0x7f;
      uVar11 = (uint)((ulonglong)uVar21 * 0x80808081 >> 0x20);
      uVar28 = uVar29 * 0x1f + 0x7f;
      uVar26 = uVar21 / 0xff;
      uVar6 = uVar26 - uVar28 / 0xff;
      uVar27 = uVar6 + 4;
      if (uVar27 < 8) {
        param_2[3] = (iVar23 < iVar31) + 2;
        local_148[3] = uVar26 << 3 | uVar21 / 0x3fc;
        if ((int)uVar6 < 0) {
          uVar6 = uVar6 + 8;
        }
        uVar6 = uVar6 | uVar28 / 0xff << 3;
        *param_2 = (byte)uVar6;
        local_148[2] = uVar28 / 0xff << 3 | uVar28 / 0x3fc;
      }
      else {
        uVar21 = uVar29 * 0xf + 0x7f;
        uVar34 = (uVar34 >> 3) * 0xf + 0x7f;
        uVar26 = (uint)((ulonglong)uVar21 * 0x80808081 >> 0x20);
        local_148[2] = uVar21 / 0xff << 4;
        uVar6 = local_148[2] | uVar34 / 0xff;
        local_148[3] = uVar34 / 0xff << 4 | uVar34 / 0xff;
        local_148[2] = local_148[2] | uVar21 / 0xff;
        *param_2 = (byte)uVar6;
      }
      uVar28 = local_148[3] - uStack_114;
      uVar34 = local_128[3] - local_148[3];
      param_2[2] = (byte)uVar6;
      local_148[0] = local_148[2] - local_118;
      param_2[1] = (byte)uVar6;
      if ((int)uVar34 < 0) {
        uVar34 = -uVar34;
      }
      if ((int)uVar28 < 0) {
        uVar28 = -uVar28;
      }
      if (uVar28 < uVar34) {
        uVar28 = uVar34;
      }
      uVar34 = local_128[2] - local_148[2];
      local_148[1] = uVar28;
      if ((int)uVar34 < 0) {
        uVar34 = -uVar34;
      }
      if ((int)local_148[0] < 0) {
        local_148[0] = -local_148[0];
      }
      if (local_148[0] < uVar34) {
        local_148[0] = uVar34;
      }
      local_158 = local_110;
      uVar21 = 0;
      iVar36 = 0;
      local_1b4 = 0;
      do {
        if ((uVar27 < 8) || (uVar34 = local_128[iVar36], 3 < uVar34)) {
          uVar34 = local_148[iVar36];
          if (uVar34 < 0x34) {
            local_16c = 0xf;
            if (0x16 < uVar34) {
              local_16c = 0xe;
            }
            if (0x23 < uVar34 - 4) {
              local_16c = local_16c & 0xd;
            }
            if (uVar34 < 9) {
              local_16c = local_16c & 0xb;
            }
            if (uVar34 < 0xc) {
              local_16c = local_16c & 7;
            }
          }
          else {
            local_16c = 0xfc;
            if (0x3c < uVar34) {
              local_16c = 0xf8;
            }
            if (0x59 < uVar34) {
              local_16c = local_16c & 0xf4;
            }
            if (0x78 < uVar34) {
              local_16c = local_16c & 0xec;
            }
            if (0x88 < uVar34) {
              local_16c = local_16c & 0xdc;
            }
            if (0xae < uVar34) {
              local_16c = local_16c & 0xbc;
            }
          }
          uVar35 = local_148[iVar36 + 2];
          uVar30 = 0xff - uVar35;
          uVar34 = -uVar35;
          uVar6 = (uVar26 << 0x18 | (local_154 & 0xff) << 0x10 | (local_168 & 0xff) << 8) +
                  (uVar6 & 0xff);
          uVar26 = 0xffffffff;
          uVar11 = (uVar28 << 0x18 | (local_180 & 0xff) << 0x10 | (uVar29 & 0xff) << 8) +
                   (uVar11 & 0xff);
          iVar22 = iVar36 * 8;
          uVar28 = 0;
          pbVar24 = local_110 + iVar22 + 3;
          pbVar25 = local_110 + iVar22 + 2;
          pbVar8 = local_110 + iVar22 + 1;
          uVar32 = iVar36 * 2;
          iVar59 = uVar32 + 1;
          uVar29 = 0;
          iVar22 = iVar59 * 4;
          pbVar19 = local_110 + iVar22 + 3;
          pbVar20 = local_110 + iVar22 + 2;
          pbVar9 = local_110 + iVar22 + 1;
          do {
            if ((local_16c >> (uVar28 & 0xff) & 1) != 0) {
              local_12c = (&DAT_0010e28c)[uVar28 * 4];
              if ((int)(&DAT_0010e28c)[uVar28 * 4] <= (int)uVar34) {
                local_12c = uVar34;
              }
              local_130 = (&DAT_0010e290)[uVar28 * 4];
              if ((int)(&DAT_0010e290)[uVar28 * 4] <= (int)uVar34) {
                local_130 = uVar34;
              }
              local_134 = (&DAT_0010e298)[uVar28 * 4];
              if ((int)uVar30 <= (int)(&DAT_0010e298)[uVar28 * 4]) {
                local_134 = uVar30;
              }
              local_138 = (&DAT_0010e294)[uVar28 * 4];
              if ((int)uVar30 <= (int)(&DAT_0010e294)[uVar28 * 4]) {
                local_138 = uVar30;
              }
              iVar14 = local_134 + local_138;
              iVar12 = local_138 + local_130;
              iVar13 = local_130 + local_12c;
              iVar22 = (local_128[iVar36 + 2] - uVar35) * 2;
              if (iVar23 < iVar31) {
                if (iVar22 < iVar13) {
                  iVar22 = (uVar35 - local_110[iVar36 * 8]) + local_12c;
                  iVar12 = (uVar35 - *pbVar24) + local_12c;
                  iVar13 = (uVar35 - *pbVar25) + local_12c;
                  local_150 = 0x3030303;
                  local_14c = 0x3030303;
                  iVar14 = (uVar35 - *pbVar8) + local_12c;
                  uVar55 = iVar12 * iVar12 + iVar13 * iVar13 + iVar14 * iVar14 + iVar22 * iVar22;
                  if (uVar55 < uVar26) {
                    iVar22 = (uVar35 - local_110[iVar59 * 4]) + local_12c;
                    iVar12 = (uVar35 - *pbVar19) + local_12c;
                    iVar13 = (uVar35 - *pbVar20) + local_12c;
                    iVar14 = (uVar35 - *pbVar9) + local_12c;
                    uVar55 = iVar12 * iVar12 +
                             iVar13 * iVar13 + iVar14 * iVar14 + iVar22 * iVar22 + uVar55;
                  }
                }
                else if ((int)((*(int *)((int)&stack0xfffffee8 + iVar36 * 4) - uVar35) * 2) < iVar14
                        ) {
                  iVar22 = *pbVar8 - uVar35;
                  uVar54 = (uint)(iVar22 * 2 < iVar12);
                  if (iVar22 * 2 < iVar13) {
                    uVar54 = uVar54 + 1;
                  }
                  if (iVar22 * 2 < iVar14) {
                    uVar54 = uVar54 + 1;
                  }
                  iVar15 = local_110[iVar36 * 8] - uVar35;
                  uVar56 = (uint)(iVar15 * 2 < iVar12);
                  if (iVar15 * 2 < iVar13) {
                    uVar56 = uVar56 + 1;
                  }
                  if (iVar15 * 2 < iVar14) {
                    uVar56 = uVar56 + 1;
                  }
                  iVar16 = *pbVar25 - uVar35;
                  uVar57 = (uint)(iVar16 * 2 < iVar12);
                  if (iVar16 * 2 < iVar13) {
                    uVar57 = uVar57 + 1;
                  }
                  if (iVar16 * 2 < iVar14) {
                    uVar57 = uVar57 + 1;
                  }
                  iVar17 = *pbVar24 - uVar35;
                  uVar60 = (uint)(iVar17 * 2 < iVar12);
                  if (iVar17 * 2 < iVar13) {
                    uVar60 = uVar60 + 1;
                  }
                  if (iVar17 * 2 < iVar14) {
                    uVar60 = uVar60 + 1;
                  }
                  uVar55 = (local_148[(byte)(&DAT_0010c744)[uVar60] + 4] - iVar17) *
                           (local_148[(byte)(&DAT_0010c744)[uVar60] + 4] - iVar17) +
                           (local_148[(byte)(&DAT_0010c744)[uVar57] + 4] - iVar16) *
                           (local_148[(byte)(&DAT_0010c744)[uVar57] + 4] - iVar16) +
                           (local_148[(byte)(&DAT_0010c744)[uVar54] + 4] - iVar22) *
                           (local_148[(byte)(&DAT_0010c744)[uVar54] + 4] - iVar22) +
                           (local_148[(byte)(&DAT_0010c744)[uVar56] + 4] - iVar15) *
                           (local_148[(byte)(&DAT_0010c744)[uVar56] + 4] - iVar15);
                  local_150 = CONCAT22(CONCAT11((&DAT_0010c744)[uVar60],(&DAT_0010c744)[uVar57]),
                                       CONCAT11((&DAT_0010c744)[uVar54],(&DAT_0010c744)[uVar56]));
                  if (uVar55 < uVar26) {
                    iVar22 = local_110[iVar59 * 4] - uVar35;
                    uVar54 = (uint)(iVar22 * 2 < iVar12);
                    if (iVar22 * 2 < iVar13) {
                      uVar54 = uVar54 + 1;
                    }
                    if (iVar22 * 2 < iVar14) {
                      uVar54 = uVar54 + 1;
                    }
                    iVar15 = *pbVar9 - uVar35;
                    uVar56 = (uint)(iVar15 * 2 < iVar12);
                    if (iVar15 * 2 < iVar13) {
                      uVar56 = uVar56 + 1;
                    }
                    if (iVar15 * 2 < iVar14) {
                      uVar56 = uVar56 + 1;
                    }
                    iVar16 = *pbVar20 - uVar35;
                    uVar57 = (uint)(iVar16 * 2 < iVar12);
                    if (iVar16 * 2 < iVar13) {
                      uVar57 = uVar57 + 1;
                    }
                    if (iVar16 * 2 < iVar14) {
                      uVar57 = uVar57 + 1;
                    }
                    iVar17 = *pbVar19 - uVar35;
                    uVar60 = (uint)(iVar17 * 2 < iVar12);
                    if (iVar17 * 2 < iVar13) {
                      uVar60 = uVar60 + 1;
                    }
                    if (iVar17 * 2 < iVar14) {
                      uVar60 = uVar60 + 1;
                    }
                    uVar55 = (local_148[(byte)(&DAT_0010c744)[uVar60] + 4] - iVar17) *
                             (local_148[(byte)(&DAT_0010c744)[uVar60] + 4] - iVar17) +
                             (local_148[(byte)(&DAT_0010c744)[uVar57] + 4] - iVar16) *
                             (local_148[(byte)(&DAT_0010c744)[uVar57] + 4] - iVar16) +
                             (local_148[(byte)(&DAT_0010c744)[uVar56] + 4] - iVar15) *
                             (local_148[(byte)(&DAT_0010c744)[uVar56] + 4] - iVar15) +
                             (local_148[(byte)(&DAT_0010c744)[uVar54] + 4] - iVar22) *
                             (local_148[(byte)(&DAT_0010c744)[uVar54] + 4] - iVar22) + uVar55;
                    local_14c = CONCAT31(CONCAT21(CONCAT11((&DAT_0010c744)[uVar60],
                                                           (&DAT_0010c744)[uVar57]),
                                                  (&DAT_0010c744)[uVar56]),(&DAT_0010c744)[uVar54]);
                  }
                }
                else {
                  iVar22 = (uVar35 - local_110[iVar36 * 8]) + local_134;
                  iVar12 = (uVar35 - *pbVar24) + local_134;
                  iVar14 = (uVar35 - *pbVar25) + local_134;
                  local_150 = 0x1010101;
                  local_14c = 0x1010101;
                  iVar13 = (uVar35 - *pbVar8) + local_134;
                  uVar55 = iVar12 * iVar12 + iVar14 * iVar14 + iVar13 * iVar13 + iVar22 * iVar22;
                  if (uVar55 < uVar26) {
                    iVar22 = (uVar35 - local_110[iVar59 * 4]) + local_134;
                    iVar12 = (uVar35 - *pbVar19) + local_134;
                    iVar14 = (uVar35 - *pbVar20) + local_134;
                    iVar13 = (uVar35 - *pbVar9) + local_134;
                    uVar55 = iVar12 * iVar12 +
                             iVar14 * iVar14 + iVar13 * iVar13 + iVar22 * iVar22 + uVar55;
                  }
                }
              }
              else if (iVar22 < iVar13) {
                uVar55 = 0;
                local_150 = 0x3030303;
                local_14c = 0x3030303;
                uVar54 = 0;
                do {
                  iVar22 = (uVar35 - local_158[uVar54 * 4]) + local_12c;
                  iVar12 = (uVar35 - local_158[uVar54 * 4 + 1]) + local_12c;
                  uVar55 = iVar12 * iVar12 + iVar22 * iVar22 + uVar55;
                  if (uVar26 <= uVar55) break;
                  bVar61 = uVar54 < 3;
                  uVar54 = uVar54 + 1;
                } while (bVar61);
              }
              else if ((int)((*(int *)((int)&stack0xfffffee8 + iVar36 * 4) - uVar35) * 2) < iVar14)
              {
                uVar55 = 0;
                uVar54 = 0;
                do {
                  iVar22 = local_158[uVar54 * 4] - uVar35;
                  uVar56 = (uint)(iVar22 * 2 < iVar12);
                  if (iVar22 * 2 < iVar13) {
                    uVar56 = uVar56 + 1;
                  }
                  if (iVar22 * 2 < iVar14) {
                    uVar56 = uVar56 + 1;
                  }
                  iVar15 = local_158[uVar54 * 4 + 1] - uVar35;
                  uVar57 = (uint)(iVar15 * 2 < iVar12);
                  if (iVar15 * 2 < iVar13) {
                    uVar57 = uVar57 + 1;
                  }
                  if (iVar15 * 2 < iVar14) {
                    uVar57 = uVar57 + 1;
                  }
                  bVar4 = (&DAT_0010c744)[uVar57];
                  uVar55 = (local_148[bVar4 + 4] - iVar15) * (local_148[bVar4 + 4] - iVar15) +
                           (local_148[(byte)(&DAT_0010c744)[uVar56] + 4] - iVar22) *
                           (local_148[(byte)(&DAT_0010c744)[uVar56] + 4] - iVar22) + uVar55;
                  *(undefined *)((int)&local_150 + uVar54 * 2) = (&DAT_0010c744)[uVar56];
                  *(byte *)((int)&local_150 + uVar54 * 2 + 1) = bVar4;
                } while ((uVar55 < uVar26) && (bVar61 = uVar54 < 3, uVar54 = uVar54 + 1, bVar61));
              }
              else {
                uVar55 = 0;
                local_150 = 0x1010101;
                local_14c = 0x1010101;
                uVar54 = 0;
                do {
                  iVar22 = (uVar35 - local_158[uVar54 * 4]) + local_134;
                  iVar12 = (uVar35 - local_158[uVar54 * 4 + 1]) + local_134;
                  uVar55 = iVar12 * iVar12 + iVar22 * iVar22 + uVar55;
                  if (uVar26 <= uVar55) break;
                  bVar61 = uVar54 < 3;
                  uVar54 = uVar54 + 1;
                } while (bVar61);
              }
              if (uVar55 < uVar26) {
                uVar29 = uVar28;
                uVar6 = local_14c;
                uVar11 = local_150;
                uVar26 = uVar55;
              }
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 != 8);
          iVar22 = 2;
          if (iVar36 == 0) {
            iVar22 = 5;
          }
          param_2[3] = (byte)(uVar29 << iVar22) | param_2[3];
          uVar28 = uVar11 >> 0x18;
          local_180 = uVar11 >> 0x10;
          uVar29 = uVar11 >> 8;
          uVar26 = uVar6 >> 0x18;
          local_154 = uVar6 >> 0x10;
          local_168 = uVar6 >> 8;
          if (iVar23 < iVar31) {
            uVar34 = uVar32 | 1;
            local_1b4 = ((uVar11 & 0xffffff) >> 0x11) << (uVar32 + 8 & 0xff) |
                        ((uVar11 & 0xffff) >> 9) << (uVar32 + 4 & 0xff) |
                        local_1b4 | ((uVar11 & 0xff) >> 1) << (uVar32 & 0xff) |
                        (uVar11 >> 0x19) << (uVar32 + 0xc & 0xff) |
                        ((uVar6 & 0xff) >> 1) << (uVar32 & 0xff | 1) |
                        ((uVar6 & 0xffff) >> 9) << (uVar34 + 4 & 0xff) |
                        ((uVar6 & 0xffffff) >> 0x11) << (uVar34 + 8 & 0xff) |
                        (uVar6 >> 0x19) << (uVar34 + 0xc & 0xff);
            uVar21 = (local_180 & 1) << (uVar32 + 8 & 0xff) |
                     uVar21 | (uVar11 & 1) << (uVar32 & 0xff) | (uVar29 & 1) << (uVar32 + 4 & 0xff)
                     | (uVar28 & 1) << (uVar32 + 0xc & 0xff) | (uVar6 & 1) << (uVar32 & 0xff | 1) |
                     (local_168 & 1) << (uVar34 + 4 & 0xff) | (local_154 & 1) << (uVar34 + 8 & 0xff)
                     | (uVar26 & 1) << (uVar34 + 0xc & 0xff);
          }
          else {
            uVar34 = iVar36 * 8;
            local_1b4 = ((uVar6 & 0xffff) >> 9) << (uVar34 + 6 & 0xff) |
                        ((uVar11 & 0xff) >> 1) << (uVar34 & 0xff) | local_1b4 |
                        ((uVar11 & 0xffffff) >> 0x11) << (uVar34 + 1 & 0xff) |
                        ((uVar6 & 0xff) >> 1) << (uVar34 + 2 & 0xff) |
                        ((uVar6 & 0xffffff) >> 0x11) << (uVar34 + 3 & 0xff) |
                        ((uVar11 & 0xffff) >> 9) << (uVar34 + 4 & 0xff) |
                        (uVar11 >> 0x19) << (uVar34 + 5 & 0xff) |
                        (uVar6 >> 0x19) << (uVar34 + 7 & 0xff);
            uVar21 = (uVar26 & 1) << (uVar34 + 7 & 0xff) |
                     (uVar11 & 1) << (uVar34 & 0xff) | uVar21 |
                     (local_180 & 1) << (uVar34 + 1 & 0xff) | (uVar6 & 1) << (uVar34 + 2 & 0xff) |
                     (local_154 & 1) << (uVar34 + 3 & 0xff) | (uVar29 & 1) << (uVar34 + 4 & 0xff) |
                     (uVar28 & 1) << (uVar34 + 5 & 0xff) | (local_168 & 1) << (uVar34 + 6 & 0xff);
          }
        }
        else {
          if (uVar34 == 1) {
            iVar22 = *(int *)((int)&stack0xfffffee8 + iVar36 * 4);
            puVar7 = local_1d0;
          }
          else {
            iVar22 = *(int *)((int)&stack0xfffffee8 + iVar36 * 4);
            puVar7 = local_1c8;
            if (uVar34 == 0) {
              puVar7 = &DAT_0010dc8a;
            }
          }
          iVar59 = 2;
          uVar1 = *(ushort *)(puVar7 + iVar22 * 2);
          uVar34 = (uint)uVar1;
          if (iVar36 == 0) {
            iVar59 = 5;
          }
          param_2[3] = (byte)((uVar34 & 7) << iVar59) | param_2[3];
          iVar59 = (uint)(iVar36 == 0) << 2;
          bVar3 = (byte)(0xf << iVar59);
          bVar4 = (byte)(((uVar34 & 0xff) >> 3) << iVar59);
          *param_2 = *param_2 & ~bVar3 | bVar4;
          param_2[1] = param_2[1] & ~bVar3 | bVar4;
          param_2[2] = bVar4 | param_2[2] & ~bVar3;
          local_130 = (uVar34 & 0x3fff) >> 0xc;
          local_134 = (uVar34 & 0xfff) >> 10;
          local_138 = (uVar34 & 0x3ff) >> 8;
          uVar34 = iVar36 * 2;
          local_12c = (uint)(uVar1 >> 0xe);
          if (iVar23 < iVar31) {
            iVar59 = iVar36 * 8;
            uVar32 = uVar34 | 1;
            iVar12 = uVar32 * 4;
            local_184 = (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[iVar12 + 2] - iVar22) + 4]] >> 1)
                        << (uVar32 + 8 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[iVar59 + 1] - iVar22) + 4]] >> 1)
                        << (uVar34 + 4 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[iVar36 * 8] - iVar22) + 4]] >> 1)
                        << (uVar34 & 0xff) | local_1b4 |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[iVar59 + 2] - iVar22) + 4]] >> 1)
                        << (uVar34 + 8 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[iVar59 + 3] - iVar22) + 4]] >> 1)
                        << (uVar34 + 0xc & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[uVar32 * 4] - iVar22) + 4]] >> 1)
                        << (uVar34 & 0xff | 1) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[iVar12 + 1] - iVar22) + 4]] >> 1)
                        << (uVar32 + 4 & 0xff);
            uVar21 = ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[iVar59 + 1] - iVar22) + 4]] &
                     1) << (uVar34 + 4 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[iVar36 * 8] - iVar22) + 4]] &
                     1) << (uVar34 & 0xff) | uVar21 |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[iVar59 + 2] - iVar22) + 4]] &
                     1) << (uVar34 + 8 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[iVar59 + 3] - iVar22) + 4]] &
                     1) << (uVar34 + 0xc & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar32 * 4] - iVar22) + 4]] &
                     1) << (uVar34 & 0xff | 1) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[iVar12 + 1] - iVar22) + 4]] &
                     1) << (uVar32 + 4 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[iVar12 + 2] - iVar22) + 4]] &
                     1) << (uVar32 + 8 & 0xff);
            pbVar8 = local_110 + iVar12 + 3;
            uVar32 = uVar32 + 0xc;
          }
          else {
            uVar32 = iVar36 * 8;
            uVar30 = uVar34 | 1;
            local_184 = (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[uVar34 + 0xc] - iVar22) + 4]] >> 1)
                        << (uVar32 + 3 & 0xff) |
                        local_1b4 |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[iVar36 * 2] - iVar22) + 4]] >> 1)
                        << (uVar32 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[uVar34 + 4] - iVar22) + 4]] >> 1)
                        << (uVar32 + 1 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[uVar34 + 8] - iVar22) + 4]] >> 1)
                        << (uVar32 + 2 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[uVar30] - iVar22) + 4]] >> 1) <<
                        (uVar32 + 4 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[uVar30 + 4] - iVar22) + 4]] >> 1)
                        << (uVar32 + 5 & 0xff) |
                        (uint)((byte)(&DAT_0010c73c)
                                     [local_148[((uint)local_110[uVar30 + 8] - iVar22) + 4]] >> 1)
                        << (uVar32 + 6 & 0xff);
            uVar21 = ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar34 + 4] - iVar22) + 4]] &
                     1) << (uVar32 + 1 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[iVar36 * 2] - iVar22) + 4]] &
                     1) << (uVar32 & 0xff) | uVar21 |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar34 + 8] - iVar22) + 4]] &
                     1) << (uVar32 + 2 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar34 + 0xc] - iVar22) + 4]]
                     & 1) << (uVar32 + 3 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar30] - iVar22) + 4]] & 1)
                     << (uVar32 + 4 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar30 + 4] - iVar22) + 4]] &
                     1) << (uVar32 + 5 & 0xff) |
                     ((byte)(&DAT_0010c73c)[local_148[((uint)local_110[uVar30 + 8] - iVar22) + 4]] &
                     1) << (uVar32 + 6 & 0xff);
            pbVar8 = local_110 + uVar30 + 0xc;
            uVar32 = uVar32 + 7;
          }
          local_1b4 = (uint)((byte)(&DAT_0010c73c)[local_148[((uint)*pbVar8 - iVar22) + 4]] >> 1) <<
                      (uVar32 & 0xff) | local_184;
          uVar21 = uVar21 | ((byte)(&DAT_0010c73c)[local_148[((uint)*pbVar8 - iVar22) + 4]] & 1) <<
                            (uVar32 & 0xff);
        }
        iVar36 = iVar36 + 1;
        local_158 = local_158 + 2;
      } while (iVar36 != 2);
      param_2[5] = (byte)local_1b4;
      bVar4 = (byte)(local_1b4 >> 8);
LAB_004df770:
      param_2[4] = bVar4;
      *(ushort *)(param_2 + 6) = (ushort)((uVar21 << 0x18) >> 0x10) | (ushort)(uVar21 >> 8) & 0xff;
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


// ==== 004df790  FUN_004df790  size=272

void FUN_004df790(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_f4 [64];
  undefined1 auStack_b4 [104];
  int local_4c;
  undefined4 local_48;
  byte local_44;
  byte local_43;
  byte local_42;
  char local_40;
  char local_3f;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  iVar1 = FUN_004e1e98(param_1,auStack_b4,0,1);
  if (iVar1 == 0) goto LAB_004df88c;
  if (local_4c != 8) {
    if ((param_3 == 0) && (local_40 != '\0')) {
      FUN_004e8a40(auStack_b4,param_2);
    }
    else {
      FUN_004e3408(local_4c,local_48,&local_44,auStack_b4,auStack_f4,0);
      if (local_3f == '\0') {
        FUN_004e76c0(param_2,auStack_f4,param_3);
      }
      else {
        FUN_004e8da0(auStack_b4,auStack_f4,param_2,param_3);
      }
    }
    goto LAB_004df88c;
  }
  uVar5 = (uint)(byte)(&DAT_006d6096)[(uint)local_42 * 2] |
          (uint)(byte)(&DAT_006d6496)[(uint)local_43 * 2] << 5 |
          (uint)(byte)(&DAT_006d6096)[(uint)local_44 * 2] << 0xb;
  uVar2 = (uint)(byte)(&DAT_006d6495)[(uint)local_43 * 2] << 5 |
          (uint)(byte)(&DAT_006d6095)[(uint)local_44 * 2] << 0xb |
          (uint)(byte)(&DAT_006d6095)[(uint)local_42 * 2];
  if (uVar5 == uVar2) {
    if (uVar2 != 0) {
      uVar5 = uVar2 - 1;
      uVar4 = 0;
      goto joined_r0x004df852;
    }
    uVar4 = 0x55;
    uVar2 = 1;
    uVar3 = 0;
  }
  else {
    uVar4 = 0xaa;
joined_r0x004df852:
    uVar3 = uVar5;
    if (uVar2 < uVar5) {
      uVar4 = uVar4 | 0x55;
      uVar3 = uVar2;
      uVar2 = uVar5;
    }
  }
  param_2[2] = (char)uVar3;
  param_2[3] = (char)(uVar3 >> 8);
  *param_2 = (char)uVar2;
  param_2[1] = (char)(uVar2 >> 8);
  *(uint *)(param_2 + 4) = uVar4 * 0x1010101;
LAB_004df88c:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 004df8ac  FUN_004df8ac  size=310

void FUN_004df8ac(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 auStack_fc [3];
  undefined1 auStack_f9 [61];
  undefined1 auStack_bc [104];
  int local_54;
  undefined4 local_50;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  undefined1 local_49;
  char local_48;
  char local_47;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  iVar1 = FUN_004e1e98(param_1,auStack_bc,0,1);
  if (iVar1 == 0) goto LAB_004df9cc;
  if (local_54 != 8) {
    puVar6 = param_2 + 8;
    FUN_004e3408(local_54,local_50,&local_4c,auStack_bc,auStack_fc,0);
    FUN_004e707c(param_2,auStack_f9,4);
    if ((param_3 == 0) && (local_48 != '\0')) {
      FUN_004e8a40(auStack_bc,puVar6);
    }
    else if (local_47 == '\0') {
      FUN_004e76c0(puVar6,auStack_fc,param_3);
    }
    else {
      FUN_004e8da0(auStack_bc,auStack_fc,puVar6,param_3);
    }
    goto LAB_004df9cc;
  }
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[1] = local_49;
  *param_2 = local_49;
  *(undefined2 *)(param_2 + 6) = 0;
  uVar5 = (uint)(byte)(&DAT_006d6496)[(uint)local_4b * 2] << 5 |
          (uint)(byte)(&DAT_006d6096)[(uint)local_4c * 2] << 0xb |
          (uint)(byte)(&DAT_006d6096)[(uint)local_4a * 2];
  uVar2 = (uint)(byte)(&DAT_006d6495)[(uint)local_4b * 2] << 5 |
          (uint)(byte)(&DAT_006d6095)[(uint)local_4c * 2] << 0xb |
          (uint)(byte)(&DAT_006d6095)[(uint)local_4a * 2];
  if (uVar5 == uVar2) {
    if (uVar2 != 0) {
      uVar5 = uVar2 - 1;
      uVar4 = 0;
      goto joined_r0x004df99c;
    }
    uVar4 = 0x55;
    uVar2 = 1;
    uVar3 = 0;
  }
  else {
    uVar4 = 0xaa;
joined_r0x004df99c:
    uVar3 = uVar5;
    if (uVar2 < uVar5) {
      uVar4 = uVar4 | 0x55;
      uVar3 = uVar2;
      uVar2 = uVar5;
    }
  }
  param_2[10] = (char)uVar3;
  param_2[0xb] = (char)(uVar3 >> 8);
  param_2[8] = (char)uVar2;
  param_2[9] = (char)(uVar2 >> 8);
  *(uint *)(param_2 + 0xc) = uVar4 * 0x1010101;
LAB_004df9cc:
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_24);
  }
  return;
}


// ==== 004df9f0  FUN_004df9f0  size=152

void FUN_004df9f0(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [104];
  int local_58;
  undefined4 local_54;
  undefined1 auStack_50 [40];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar3 = FUN_004e1e98(param_1,auStack_c0,0,1);
  if (iVar3 != 0) {
    if (local_58 == 8) {
      *(undefined4 *)(param_2 + 2) = 0;
      uVar1 = auStack_50[param_5];
      uVar2 = auStack_50[param_4];
      *(undefined2 *)(param_2 + 6) = 0;
      *(undefined4 *)(param_2 + 10) = 0;
      *(undefined2 *)(param_2 + 0xe) = 0;
      param_2[1] = uVar2;
      *param_2 = uVar2;
      param_2[9] = uVar1;
      param_2[8] = uVar1;
    }
    else {
      FUN_004e3408(local_58,local_54,auStack_50,auStack_c0,auStack_100,0);
      FUN_004e707c(param_2,auStack_100 + param_4,4);
      FUN_004e707c(param_2 + 8,auStack_100 + param_5,4);
    }
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 004dfa8c  FUN_004dfa8c  size=232

void FUN_004dfa8c(undefined4 param_1,short *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [104];
  int local_58;
  undefined4 local_54;
  byte abStack_50 [40];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar3 = FUN_004e1e98(param_1,auStack_c0,0,1);
  if (iVar3 != 0) {
    if (local_58 == 8) {
      bVar1 = abStack_50[param_5];
      bVar2 = abStack_50[param_4];
      param_2[1] = 0x4992;
      param_2[2] = -0x6ddc;
      param_2[3] = 0x2449;
      *param_2 = bVar2 + 0xd00;
      param_2[5] = 0x4992;
      param_2[6] = -0x6ddc;
      param_2[7] = 0x2449;
      param_2[4] = bVar1 + 0xd00;
    }
    else {
      FUN_004e3408(local_58,local_54,abStack_50,auStack_c0,auStack_100,0);
      if (param_4 == 3) {
        FUN_004e6c80(auStack_c0,auStack_100,param_2);
      }
      else {
        pcVar4 = (code *)0x4e9581;
        if (param_3 != 0) {
          pcVar4 = (code *)0x4e8ed5;
        }
        (*pcVar4)(param_2,auStack_100 + param_4,4);
      }
      if (param_5 == 3) {
        FUN_004e6c80(auStack_c0,auStack_100,param_2 + 4);
      }
      else {
        pcVar4 = (code *)0x4e9581;
        if (param_3 != 0) {
          pcVar4 = (code *)0x4e8ed5;
        }
        (*pcVar4)(param_2 + 4,auStack_100 + param_5,4);
      }
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 004dfb80  FUN_004dfb80  size=2930

int FUN_004dfb80(undefined4 param_1,uint param_2,undefined4 *param_3,uint param_4,int param_5,
                int param_6,uint param_7,undefined4 param_8,int param_9,undefined4 param_10,
                int param_11)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int local_40;
  undefined2 local_30;
  undefined2 uStack_2e;
  
  uVar7 = *(uint *)(param_6 + 0x1c);
  uVar15 = *(uint *)(param_6 + 0x20);
  uVar9 = uVar15 * uVar7;
  if (param_2 - 0xd < 4) {
    if (param_9 == 0) {
      param_9 = *(int *)(param_6 + 0x14);
    }
    if (param_11 == 0) {
      param_11 = *(int *)(param_6 + 0x18);
    }
    if (param_4 <= (uint)(param_11 * param_9) && param_11 * param_9 - param_4 != 0) {
      return 0;
    }
LAB_004dfc00:
    if (((param_2 & 0xfffffffe) == 8) &&
       ((uVar12 = uVar7 * 4 + (uVar7 & 0x2aaaaaaa) * -2,
        uVar12 = (uVar12 >> 2 & 0x33333333) + (uVar12 & 0x33333330),
        (uVar12 + (uVar12 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1 ||
        (uVar12 = uVar15 * 4 + (uVar15 & 0x2aaaaaaa) * -2,
        uVar12 = (uVar12 >> 2 & 0x33333333) + (uVar12 & 0x33333330),
        (uVar12 + (uVar12 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1)))) {
      return 0;
    }
    iVar14 = 8;
    local_40 = param_11;
    switch(param_2) {
    case 0:
    case 2:
    case 4:
    case 8:
    case 9:
    case 0xb:
    case 0x12:
    case 0x13:
    case 0x14:
      break;
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xc:
    case 0x11:
    case 0x15:
      goto switchD_004dfc84_caseD_1;
    case 0xd:
      iVar14 = 4;
      break;
    case 0xe:
    case 0xf:
    case 0x10:
      iVar14 = 2;
      break;
    default:
      iVar14 = 0;
    }
  }
  else {
    if (0x15 < param_2) goto LAB_004dfc00;
    uVar12 = 1 << (param_2 & 0xff);
    if ((uVar12 & 0x1c0b15) != 0) {
      if (param_4 <= uVar9 * 8 && uVar9 * 8 - param_4 != 0) {
        return 0;
      }
      goto LAB_004dfc00;
    }
    if ((uVar12 & 0x2014ea) != 0) {
      if (param_4 <= uVar9 * 0x10 && uVar9 * 0x10 - param_4 != 0) {
        return 0;
      }
      goto LAB_004dfc00;
    }
    if (param_2 != 0x11) goto LAB_004dfc00;
    local_40 = param_11;
    uVar12 = (*(int *)(param_6 + 0x18) + 3U >> 2) *
             (*(int *)(param_6 + 0x14) * 2 + 0xeU & 0xfffffff1);
    if (param_4 <= uVar12 && uVar12 - param_4 != 0) {
      return 0;
    }
switchD_004dfc84_caseD_1:
    iVar14 = 0x10;
  }
  iVar8 = *(int *)(param_6 + 0xc);
  iVar16 = *(int *)(param_6 + 0x10);
  iVar19 = *(int *)(param_6 + 4);
  iVar17 = *(int *)(param_6 + 8);
  uVar12 = (uint)(iVar16 != 0) & param_7 >> 2;
  iVar3 = iVar17;
  iVar1 = iVar19;
  if (uVar12 != 0) {
    iVar3 = iVar16;
    iVar1 = iVar8;
  }
  switch(param_2) {
  case 0:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 0;
    break;
  case 1:
    if (iVar16 == 0) {
      if (uVar7 != 0 && uVar15 != 0) {
        uVar12 = 0;
        uVar9 = uVar7;
        puVar10 = param_3;
        puVar2 = param_3;
        do {
          do {
            *puVar10 = 0x49921dff;
            uVar9 = uVar9 - 1;
            puVar10[1] = 0x24499224;
            puVar10 = (undefined4 *)((int)puVar10 + iVar14);
          } while (uVar9 != 0);
          uVar12 = uVar12 + 1;
          puVar10 = (undefined4 *)((int)puVar2 + iVar14 * uVar7);
          uVar9 = uVar7;
          puVar2 = puVar10;
        } while (uVar12 != uVar15);
      }
    }
    else {
      iVar1 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar8,iVar16,0xb,iVar14,1,param_8,
                           1,*(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                           *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar1 == 0) {
        return 0;
      }
    }
    uVar13 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    iVar1 = *(int *)(param_6 + 4);
    uVar4 = *(undefined4 *)(param_6 + 8);
    uVar5 = *(undefined4 *)(param_6 + 0x1c);
    uVar6 = *(undefined4 *)(param_6 + 0x20);
    uVar18 = *(undefined4 *)(param_6 + 0x24);
    uVar20 = 0;
    uVar21 = 1;
    goto LAB_004e0536;
  case 2:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 2;
    break;
  case 3:
    if (iVar16 == 0) {
      if (uVar7 != 0 && uVar15 != 0) {
        uVar12 = 0;
        uVar9 = uVar7;
        puVar10 = param_3;
        puVar2 = param_3;
        do {
          do {
            *puVar10 = 0xffff;
            uVar9 = uVar9 - 1;
            puVar10[1] = 0;
            puVar10 = (undefined4 *)((int)puVar10 + iVar14);
          } while (uVar9 != 0);
          uVar12 = uVar12 + 1;
          puVar10 = (undefined4 *)((int)puVar2 + iVar14 * uVar7);
          uVar9 = uVar7;
          puVar2 = puVar10;
        } while (uVar12 != uVar15);
      }
    }
    else {
      iVar1 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar8,iVar16,4,iVar14,1,param_8,1,
                           *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                           *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar1 == 0) {
        return 0;
      }
    }
    uVar13 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    iVar1 = *(int *)(param_6 + 4);
    uVar4 = *(undefined4 *)(param_6 + 8);
    uVar5 = *(undefined4 *)(param_6 + 0x1c);
    uVar6 = *(undefined4 *)(param_6 + 0x20);
    uVar18 = *(undefined4 *)(param_6 + 0x24);
    uVar20 = 2;
    uVar21 = 0;
    goto LAB_004e0536;
  case 4:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 4;
    break;
  case 5:
    iVar1 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar19,iVar17,4,iVar14,0,param_8,0,
                         *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                         *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar16 != 0) {
      iVar14 = FUN_004d2b30(param_1,param_3 + 2,*(undefined4 *)(param_6 + 0x1c),
                            *(undefined4 *)(param_6 + 0x20),*(int *)(param_6 + 0xc) + param_5,
                            *(undefined4 *)(param_6 + 0x10),4,iVar14,1,param_8,1,
                            *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                            *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      return iVar14;
    }
    iVar1 = *(int *)(param_6 + 0x1c);
    iVar19 = *(int *)(param_6 + 0x20);
    if (iVar1 != 0 && iVar19 != 0) {
      param_3 = param_3 + 2;
      iVar17 = 0;
      iVar3 = iVar1;
      puVar10 = param_3;
      do {
        do {
          *param_3 = 0xffff;
          iVar3 = iVar3 + -1;
          param_3[1] = 0;
          param_3 = (undefined4 *)((int)param_3 + iVar14);
        } while (iVar3 != 0);
        iVar17 = iVar17 + 1;
        param_3 = (undefined4 *)((int)puVar10 + iVar14 * iVar1);
        iVar3 = iVar1;
        puVar10 = param_3;
      } while (iVar17 != iVar19);
    }
    return 1;
  case 6:
    iVar1 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar19,iVar17,9,iVar14,1,param_8,0,
                         *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                         *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
    if (iVar16 == 0 || iVar1 == 0) {
      return iVar1;
    }
    uVar6 = *(undefined4 *)(param_6 + 0x18);
    uVar7 = *(uint *)(param_6 + 0x1c);
    uVar15 = *(uint *)(param_6 + 0x20);
    uVar11 = *(undefined4 *)(param_6 + 0x24);
    iVar19 = *(int *)(param_6 + 0xc);
    iVar17 = *(int *)(param_6 + 0x10);
    uVar5 = *(undefined4 *)(param_6 + 0x14);
    iVar16 = 0;
    uVar4 = 10;
    uVar13 = 1;
    goto LAB_004e0580;
  case 7:
    return 0;
  case 8:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 6;
    break;
  case 9:
    local_30 = 0;
    uStack_2e = 0;
    if (uVar9 == 0) {
      uVar4 = 0;
    }
    else {
      if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar4 = __wrap__Znwj(uVar9 * 4);
      local_30 = (undefined2)uVar4;
      uStack_2e = (undefined2)((uint)uVar4 >> 0x10);
      FUN_0057a3f4(uVar4,uVar9 * 4);
    }
    iVar1 = FUN_004d2b30(param_1,uVar4,uVar7,uVar15,param_5 + iVar8,iVar16,0x14,4,1,param_8,1,
                         *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                         *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
    iVar19 = 0;
    if (iVar1 != 0) {
      iVar19 = FUN_004d2b30(param_1,param_3,*(undefined4 *)(param_6 + 0x1c),
                            *(undefined4 *)(param_6 + 0x20),*(int *)(param_6 + 4) + param_5,
                            *(undefined4 *)(param_6 + 8),7,iVar14,1,param_8,0,
                            *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                            *(undefined4 *)(param_6 + 0x18),param_9,param_10,iVar16 != 0,
                            CONCAT22(uStack_2e,local_30),local_40);
    }
    if (CONCAT22(uStack_2e,local_30) == 0) {
      return iVar19;
    }
    __wrap__ZdlPv();
    return iVar19;
  case 10:
    if (iVar16 != 0) {
      iVar1 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar8,iVar16,0x14,iVar14,1,param_8
                           ,1,*(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                           *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar1 == 0) {
        return 0;
      }
      iVar19 = *(int *)(param_6 + 4);
      iVar17 = *(int *)(param_6 + 8);
      uVar7 = *(uint *)(param_6 + 0x1c);
      uVar15 = *(uint *)(param_6 + 0x20);
    }
    uVar5 = *(undefined4 *)(param_6 + 0x14);
    uVar6 = *(undefined4 *)(param_6 + 0x18);
    uVar11 = *(undefined4 *)(param_6 + 0x24);
    if (iVar16 != 0) {
      iVar16 = 1;
    }
    uVar4 = 0xc;
    goto LAB_004e057a;
  case 0xb:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 0xd;
    break;
  case 0xc:
    if (iVar16 == 0) {
      if (uVar7 != 0 && uVar15 != 0) {
        uVar12 = 0;
        uVar9 = uVar7;
        puVar10 = param_3;
        puVar2 = param_3;
        do {
          do {
            *puVar10 = 0xffff;
            uVar9 = uVar9 - 1;
            puVar10[1] = 0;
            puVar10 = puVar10 + 4;
          } while (uVar9 != 0);
          uVar12 = uVar12 + 1;
          puVar10 = puVar2 + uVar7 * 4;
          uVar9 = uVar7;
          puVar2 = puVar10;
        } while (uVar12 != uVar15);
      }
    }
    else {
      iVar14 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar19,iVar17,4,0x10,1,param_8,0,
                            *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                            *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar14 == 0) {
        return 0;
      }
    }
    iVar1 = *(int *)(param_6 + 4);
    uVar4 = *(undefined4 *)(param_6 + 8);
    uVar13 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar5 = *(undefined4 *)(param_6 + 0x1c);
    uVar6 = *(undefined4 *)(param_6 + 0x20);
    uVar18 = *(undefined4 *)(param_6 + 0x24);
    uVar20 = 0xd;
    iVar14 = 0x10;
    uVar21 = 1;
LAB_004e0536:
    param_3 = param_3 + 2;
LAB_004e06d0:
    iVar14 = FUN_004d2b30(param_1,param_3,uVar5,uVar6,iVar1 + param_5,uVar4,uVar20,iVar14,uVar21,
                          param_8,0,uVar18,uVar13,uVar11,param_9,param_10,0,0,local_40);
    return iVar14;
  case 0xd:
    if (iVar16 == 0) {
      uVar4 = 0x16;
    }
    else {
      iVar14 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar8,iVar16,0x17,4,1,param_8,1,
                            *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                            *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar14 == 0) {
        return 0;
      }
      iVar19 = *(int *)(param_6 + 4);
      iVar17 = *(int *)(param_6 + 8);
      uVar7 = *(uint *)(param_6 + 0x1c);
      uVar15 = *(uint *)(param_6 + 0x20);
      uVar4 = 0x15;
    }
    uVar11 = *(undefined4 *)(param_6 + 0x14);
    uVar5 = *(undefined4 *)(param_6 + 0x18);
    uVar13 = *(undefined4 *)(param_6 + 0x24);
    uVar6 = 4;
    goto LAB_004e048c;
  case 0xe:
  case 0xf:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 0x19;
    if (param_2 == 0xe) {
      uVar5 = 0x18;
    }
    iVar14 = 2;
    break;
  case 0x10:
    if (iVar16 == 0) {
      uVar4 = 0x1c;
    }
    else {
      iVar14 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar8,iVar16,0x1b,2,1,param_8,1,
                            *(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                            *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar14 == 0) {
        return 0;
      }
      iVar19 = *(int *)(param_6 + 4);
      iVar17 = *(int *)(param_6 + 8);
      uVar7 = *(uint *)(param_6 + 0x1c);
      uVar15 = *(uint *)(param_6 + 0x20);
      uVar4 = 0x1a;
    }
    uVar11 = *(undefined4 *)(param_6 + 0x14);
    uVar5 = *(undefined4 *)(param_6 + 0x18);
    uVar13 = *(undefined4 *)(param_6 + 0x24);
    uVar6 = 2;
LAB_004e048c:
    iVar14 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar19,iVar17,uVar4,uVar6,1,param_8
                          ,0,uVar13,uVar11,uVar5,param_9,param_10,0,0,local_40);
    return iVar14;
  case 0x11:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 0xf;
    break;
  case 0x12:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 0x10;
    break;
  case 0x13:
    if (iVar16 == 0) {
      uVar4 = 0x10;
    }
    else {
      iVar1 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar8,iVar16,0x14,iVar14,1,param_8
                           ,1,*(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14),
                           *(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar1 == 0) {
        return 0;
      }
      iVar19 = *(int *)(param_6 + 4);
      iVar17 = *(int *)(param_6 + 8);
      uVar4 = 0x11;
      uVar7 = *(uint *)(param_6 + 0x1c);
      uVar15 = *(uint *)(param_6 + 0x20);
    }
    uVar5 = *(undefined4 *)(param_6 + 0x14);
    uVar6 = *(undefined4 *)(param_6 + 0x18);
    uVar11 = *(undefined4 *)(param_6 + 0x24);
    if (iVar16 != 0) {
      iVar16 = 1;
    }
LAB_004e057a:
    uVar13 = 0;
LAB_004e0580:
    iVar14 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar19,iVar17,uVar4,iVar14,1,
                          param_8,uVar13,uVar11,uVar5,uVar6,param_9,param_10,iVar16,0,local_40);
    return iVar14;
  case 0x14:
    uVar4 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar6 = *(undefined4 *)(param_6 + 0x24);
    uVar5 = 0x12;
    break;
  case 0x15:
    if (iVar16 == 0) {
      if (uVar7 != 0 && uVar15 != 0) {
        uVar12 = 0;
        puVar2 = param_3 + 2;
        uVar9 = uVar7;
        puVar10 = puVar2;
        do {
          do {
            *puVar2 = 0x49921dff;
            uVar9 = uVar9 - 1;
            puVar2[1] = 0x24499224;
            puVar2 = (undefined4 *)((int)puVar2 + iVar14);
          } while (uVar9 != 0);
          uVar12 = uVar12 + 1;
          puVar2 = (undefined4 *)((int)puVar10 + iVar14 * uVar7);
          uVar9 = uVar7;
          puVar10 = puVar2;
        } while (uVar12 != uVar15);
      }
    }
    else {
      iVar1 = FUN_004d2b30(param_1,param_3 + 2,uVar7,uVar15,param_5 + iVar8,iVar16,0x12,iVar14,1,
                           param_8,1,*(undefined4 *)(param_6 + 0x24),*(undefined4 *)(param_6 + 0x14)
                           ,*(undefined4 *)(param_6 + 0x18),param_9,param_10,0,0,local_40);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = *(int *)(param_6 + 4);
    uVar4 = *(undefined4 *)(param_6 + 8);
    uVar13 = *(undefined4 *)(param_6 + 0x14);
    uVar11 = *(undefined4 *)(param_6 + 0x18);
    uVar5 = *(undefined4 *)(param_6 + 0x1c);
    uVar6 = *(undefined4 *)(param_6 + 0x20);
    uVar18 = *(undefined4 *)(param_6 + 0x24);
    uVar20 = 0x12;
    uVar21 = 1;
    goto LAB_004e06d0;
  default:
    return 0;
  }
  iVar14 = FUN_004d2b30(param_1,param_3,uVar7,uVar15,param_5 + iVar1,iVar3,uVar5,iVar14,1,param_8,
                        uVar12,uVar6,uVar4,uVar11,param_9,param_10,0,0,local_40);
  return iVar14;
}


// ==== 004e0754  FUN_004e0754  size=436

undefined4
FUN_004e0754(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,int param_5,int param_6
            ,undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,
            undefined4 param_11,int param_12)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int local_40;
  int local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  
  uVar3 = *(uint *)(param_6 + 0x1c);
  local_28 = *(uint *)(param_6 + 0x20);
  if (param_2 - 0xd < 4) {
    if (param_10 == 0) {
      param_10 = *(int *)(param_6 + 0x14);
    }
    if (param_12 == 0) {
      param_12 = *(int *)(param_6 + 0x18);
    }
    if (param_4 <= (uint)(param_12 * param_10) && param_12 * param_10 - param_4 != 0) {
      return 0;
    }
LAB_004e07d6:
    if ((param_2 & 0xfffffffe) == 8) {
      uVar1 = uVar3 * 4 + (uVar3 & 0x2aaaaaaa) * -2;
      uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333330);
      if ((uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
        return 0;
      }
      uVar1 = local_28 * 4 + (local_28 & 0x2aaaaaaa) * -2;
      uVar1 = (uVar1 & 0x33333330) + (uVar1 >> 2 & 0x33333333);
      if ((uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
        return 0;
      }
    }
    switch(param_2) {
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xc:
    case 0x11:
    case 0x15:
      goto switchD_004e0856_caseD_1;
    case 0xd:
      uStack_48 = *(undefined4 *)(param_6 + 0x14);
      uStack_44 = *(undefined4 *)(param_6 + 0x18);
      uStack_34 = 0xffffffff;
      local_30 = 0xffffffff;
      local_2c = param_7;
      local_4c = param_8;
      local_40 = param_10;
      local_38 = param_12;
      uVar2 = FUN_004db614(&local_4c,param_3,uVar3,local_28,*(int *)(param_6 + 4) + param_5,
                           *(undefined4 *)(param_6 + 8),0x16,4,0);
      return uVar2;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0:
    case 2:
    case 4:
    case 8:
    case 9:
    case 0xb:
    case 0x12:
    case 0x13:
    case 0x14:
      break;
    default:
      if (0x15 < param_2) {
        return 0;
      }
      goto LAB_004e087e;
    }
  }
  else {
    if (0x15 < param_2) goto LAB_004e07d6;
    uVar1 = 1 << (param_2 & 0xff);
    if ((uVar1 & 0x1c0b15) != 0) {
      uVar1 = local_28 * uVar3 * 8;
      if (param_4 <= uVar1 && uVar1 - param_4 != 0) {
        return 0;
      }
      goto LAB_004e07d6;
    }
    if ((uVar1 & 0x2014ea) != 0) {
      uVar1 = local_28 * uVar3 * 0x10;
      if (param_4 <= uVar1 && uVar1 - param_4 != 0) {
        return 0;
      }
      goto LAB_004e07d6;
    }
    if (param_2 != 0x11) goto LAB_004e07d6;
    uVar1 = (*(int *)(param_6 + 0x18) + 3U >> 2) *
            (*(int *)(param_6 + 0x14) * 2 + 0xeU & 0xfffffff1);
    if (param_4 <= uVar1 && uVar1 - param_4 != 0) {
      return 0;
    }
switchD_004e0856_caseD_1:
  }
  if (0x15 < param_2) {
    return 0;
  }
LAB_004e087e:
                    /* WARNING: Could not recover jumptable at 0x004e088e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&DAT_004e0892 + (uint)(byte)(&DAT_004e0892)[param_2] * 2))
                    (param_7,param_2,uVar3,0xffffffff);
  return uVar2;
}


// ==== 004e0972  FUN_004e0972  size=42

uint FUN_004e0972(uint param_1,int param_2)

{
  if (param_2 != 1) {
    return (uint)(param_1 < 0x16);
  }
  if (param_1 - 0xb < 9) {
    return 0x3cU >> (param_1 - 0xb & 0xff) & 1;
  }
  return 1;
}


// ==== 004e099c  FUN_004e099c  size=390

uint FUN_004e099c(uint param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if ((0xdb6daU >> (param_4 & 0xff) & 1) != 0) {
    pcVar7 = *(char **)(&DAT_0058f7ac + param_4 * 8);
    if (*pcVar7 == '0') {
      uVar6 = 0;
      cVar1 = pcVar7[1];
    }
    else {
      uVar6 = (param_1 >> (uint)(byte)(*pcVar7 + 0x9f) & 1) << 1;
      cVar1 = pcVar7[1];
    }
    if (cVar1 != '0') {
      uVar6 = uVar6 | param_1 >> (uint)(byte)(cVar1 + 0x9f) & 1;
    }
    if (pcVar7[2] == '0') {
      cVar1 = pcVar7[3];
      uVar6 = uVar6 << 2;
    }
    else {
      cVar1 = pcVar7[3];
      uVar6 = (uVar6 << 1 | param_1 >> (uint)(byte)(pcVar7[2] + 0x9f) & 1) << 1;
    }
    if (cVar1 == '0') {
      cVar1 = pcVar7[4];
    }
    else {
      uVar6 = uVar6 | param_1 >> (uint)(byte)(cVar1 + 0x9f) & 1;
      cVar1 = pcVar7[4];
    }
    uVar6 = uVar6 << 1;
    if (cVar1 == '0') {
      cVar1 = pcVar7[5];
    }
    else {
      uVar6 = uVar6 | param_1 >> (uint)(byte)(cVar1 + 0x9f) & 1;
      cVar1 = pcVar7[5];
    }
    uVar6 = uVar6 << 1;
    if (cVar1 != '0') {
      uVar6 = uVar6 | param_1 >> (uint)(byte)(cVar1 + 0x9f) & 1;
    }
    uVar6 = uVar6 << 1;
    if (pcVar7[6] != '0') {
      uVar6 = uVar6 | param_1 >> (uint)(byte)(pcVar7[6] + 0x9f) & 1;
    }
    uVar6 = uVar6 << 1;
    if (pcVar7[7] != '0') {
      uVar6 = uVar6 | param_1 >> (uint)(byte)(pcVar7[7] + 0x9f) & 1;
    }
    uVar6 = uVar6 << 1;
    if (pcVar7[8] != '0') {
      uVar6 = uVar6 | param_1 >> (uint)(byte)(pcVar7[8] + 0x9f) & 1;
    }
    if ((0x92492U >> (param_4 & 0xff) & 1) == 0) {
      param_2 = param_3;
    }
    uVar3 = 0;
    if ((param_1 & 1) != 0) {
      uVar3 = 0x1ff;
    }
    return uVar3 & 0x80 | (*(int *)(&DAT_0058f7b0 + param_4 * 8) * param_2 + uVar6 ^ uVar3) >> 2;
  }
  uVar6 = 8;
  iVar4 = (&DAT_0010ce4c)[param_4 * 3];
  uVar3 = 0;
  do {
    uVar5 = 0;
    uVar2 = uVar6 - iVar4;
    if ((int)uVar6 < iVar4) {
      uVar5 = iVar4 - uVar6;
      uVar2 = 0;
    }
    uVar6 = uVar2;
    uVar3 = uVar3 | (param_1 >> (uVar5 & 0xff)) << (uVar6 & 0xff);
  } while (0 < (int)uVar6);
  return uVar3;
}


