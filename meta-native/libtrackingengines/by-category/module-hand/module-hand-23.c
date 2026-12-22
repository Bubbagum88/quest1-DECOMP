// module-hand part 23 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ded86c  FUN_00ded86c  [none]
//   00ded9dc  FUN_00ded9dc  [none]
//   00dedad4  FUN_00dedad4  [none]
//   00dedae8  FUN_00dedae8  [none]
//   00dedb10  FUN_00dedb10  [none]
//   00dedbcc  FUN_00dedbcc  [none]
//   00dedd60  FUN_00dedd60  [none]
//   00dee2e4  FUN_00dee2e4  [none]
//   00deea80  FUN_00deea80  [none]
//   00def4b4  FUN_00def4b4  [none]
//   00def5d4  FUN_00def5d4  [none]
//   00def5ec  FUN_00def5ec  [none]
//   00def5fc  FUN_00def5fc  [none]
//   00def7b0  FUN_00def7b0  [none]
//   00def934  FUN_00def934  [none]
//   00defd0c  FUN_00defd0c  [none]
//   00defec4  FUN_00defec4  [none]
//   00df0204  FUN_00df0204  [none]
//   00df04fc  FUN_00df04fc  [none]
//   00df0578  FUN_00df0578  [none]
//   00df0614  FUN_00df0614  [none]
//   00df0c54  FUN_00df0c54  [none]
//   00df0e10  FUN_00df0e10  [none]
//   00df1054  FUN_00df1054  [none]
//   00df15c4  FUN_00df15c4  [none]
//   00df19ac  FUN_00df19ac  [none]
//   00df1bf4  FUN_00df1bf4  [none]
//   00df1d30  FUN_00df1d30  [none]
//   00df28e4  FUN_00df28e4  [none]
//   00df29c8  FUN_00df29c8  [none]
//   00df2f1c  FUN_00df2f1c  [none]
//   00df3068  FUN_00df3068  [none]
//   00df3184  FUN_00df3184  [none]
//   00df33d4  FUN_00df33d4  [none]
//   00df3640  FUN_00df3640  [none]
//   00df36c8  FUN_00df36c8  [none]
//   00df3970  FUN_00df3970  [none]
//   00df3e0c  FUN_00df3e0c  [none]
//   00df4000  FUN_00df4000  [none]
//   00df40a4  FUN_00df40a4  [none]
//   00df4144  FUN_00df4144  [none]
//   00df41f0  FUN_00df41f0  [none]
//   00df4498  FUN_00df4498  [none]
//   00df4720  FUN_00df4720  [none]
//   00df4f4c  FUN_00df4f4c  [none]
//   00df5530  FUN_00df5530  [none]
//   00df58d8  FUN_00df58d8  [none]
//   00df594c  FUN_00df594c  [none]
//   00df59c8  FUN_00df59c8  [none]
//   00df5c30  FUN_00df5c30  [none]
//   00df5e98  FUN_00df5e98  [none]
//   00df6140  FUN_00df6140  [none]
//   00df6284  FUN_00df6284  [none]
//   00df63c4  FUN_00df63c4  [none]
//   00df68a8  FUN_00df68a8  [none]

// ==== 00ded86c  FUN_00ded86c  size=368

void FUN_00ded86c(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_1[0x5f];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x60];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = (undefined8 *)param_1[0x5f];
    }
    param_1[0x60] = puVar4;
    free(puVar2);
  }
  pvVar1 = (void *)param_1[0x5c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5d] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x59];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5a] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x56];
  if (pvVar1 != (void *)0x0) {
    param_1[0x57] = pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 0x2c) & 1) != 0) {
    free((void *)param_1[0x2e]);
  }
  pvVar1 = (void *)param_1[0x29];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2a] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x22];
  if (pvVar1 != (void *)0x0) {
    param_1[0x23] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1b] = pvVar1;
    free(pvVar1);
  }
  puVar4 = (undefined8 *)param_1[0x13];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x14];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = (undefined8 *)param_1[0x13];
    }
    param_1[0x14] = puVar4;
    free(puVar2);
  }
  pvVar1 = (void *)param_1[0x10];
  if (pvVar1 != (void *)0x0) {
    param_1[0x11] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[10];
  if (pvVar1 != (void *)0x0) {
    param_1[0xb] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  free(pvVar1);
  return;
}


// ==== 00ded9dc  FUN_00ded9dc  size=248

void FUN_00ded9dc(char *param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    uVar5 = 0;
  }
  else if (cVar1 == '\x01') {
    uVar5 = *(ulong *)(*(long *)(param_1 + 8) + 0x10);
  }
  else if (cVar1 == '\x02') {
    uVar5 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8) >> 4;
  }
  else {
    uVar5 = 1;
  }
  lVar7 = *param_2;
  lVar4 = param_2[1];
  lVar6 = lVar4 - lVar7 >> 2;
  bVar2 = uVar5 < (ulong)(lVar6 * -0x5555555555555555);
  lVar6 = uVar5 + lVar6 * 0x5555555555555555;
  if (bVar2 || lVar6 == 0) {
    if (bVar2) {
      lVar4 = lVar7 + uVar5 * 0xc;
      param_2[1] = lVar4;
    }
  }
  else {
    FUN_00ce5124(param_2,lVar6);
    lVar7 = *param_2;
    lVar4 = param_2[1];
  }
  if (lVar4 != lVar7) {
    lVar7 = 0;
    uVar5 = 0;
    do {
      uVar3 = FUN_006e6528(param_1,uVar5);
      FUN_01733ea4(uVar3,*param_2 + lVar7);
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0xc;
    } while (uVar5 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555));
  }
  return;
}


// ==== 00dedad4  FUN_00dedad4  size=20

void FUN_00dedad4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1c78 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00dedae8  FUN_00dedae8  size=40

void FUN_00dedae8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1c78 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00dedb10  FUN_00dedb10  size=8

void FUN_00dedb10(long param_1)

{
  FUN_00ded86c(param_1 + 0x20);
  return;
}


// ==== 00dedbcc  FUN_00dedbcc  size=292

void FUN_00dedbcc(long *param_1,undefined8 param_2,long *param_3,long *param_4,byte param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = (long)(PTR_DAT_019a1c80 + 0x10);
  param_1[1] = *param_3;
  lVar3 = param_3[1];
  param_1[2] = lVar3;
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
                    /* try { // try from 00dedc20 to 00dedc2b has its CatchHandler @ 00dedcf0 */
  FUN_00df0614(param_1 + 3,param_2);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  if (param_4[1] - *param_4 != 0) {
    lVar3 = param_4[1] - *param_4 >> 4;
    if (0xf0f0f0f0f0f0f0 < (ulong)(lVar3 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00dedce8 to 00dedcef has its CatchHandler @ 00dedcf8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 4);
    }
                    /* try { // try from 00dedc68 to 00dedc6b has its CatchHandler @ 00dedcf8 */
    lVar2 = FUN_0068b3fc();
    param_1[4] = lVar2;
    param_1[5] = lVar2;
    param_1[6] = lVar2 + lVar3 * 0x10;
    lVar1 = param_4[1];
    for (lVar3 = *param_4; lVar3 != lVar1; lVar3 = lVar3 + 0x110) {
                    /* try { // try from 00dedc8c to 00dedc97 has its CatchHandler @ 00dedd00 */
      FUN_00854c8c(lVar2,lVar3);
      lVar2 = lVar2 + 0x110;
    }
    param_1[5] = lVar2;
  }
  *(undefined2 *)((long)param_1 + 0x39) = 0;
  *(byte *)(param_1 + 7) = param_5 & 1;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xd1) = 0;
  *(undefined8 *)((long)param_1 + 0xc9) = 0;
  return;
}


// ==== 00dedd60  FUN_00dedd60  size=1364

void FUN_00dedd60(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
                 ulong *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  void *local_2e0;
  float *local_2d8;
  float *local_2d0;
  float local_290;
  float fStack_28c;
  float local_288;
  float local_280 [64];
  undefined1 auStack_180 [256];
  float local_74;
  
  if (*(char *)(param_3 + 0x80) == '\0') {
    lVar12 = 0;
    do {
      puVar11 = (undefined8 *)param_6[1];
      lVar6 = *(long *)(param_1 + 0x18);
      if (puVar11 == (undefined8 *)param_6[2]) {
        puVar13 = (undefined8 *)*param_6;
        lVar3 = (long)puVar11 - (long)puVar13 >> 2;
        uVar2 = lVar3 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_6);
        }
        if (uVar2 <= (ulong)(lVar3 * 0x5555555555555556)) {
          uVar2 = lVar3 * 0x5555555555555556;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
          uVar2 = 0x1555555555555555;
        }
        if (uVar2 == 0) {
          lVar1 = 0;
        }
        else {
          if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar1 = FUN_0068b3fc(uVar2 * 0xc);
        }
        uVar5 = *(undefined8 *)(lVar6 + 0x3c);
        puVar4 = (undefined8 *)(lVar1 + lVar3 * 4);
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(lVar6 + 0x44);
        *puVar4 = uVar5;
        puVar7 = puVar4;
        puVar8 = puVar4;
        if (puVar11 != puVar13) {
          do {
            puVar10 = (undefined8 *)((long)puVar11 - 0xc);
            uVar14 = *(undefined4 *)((long)puVar11 - 4);
            puVar8 = (undefined8 *)((long)puVar7 - 0xc);
            *puVar8 = *puVar10;
            *(undefined4 *)((long)puVar7 - 4) = uVar14;
            puVar7 = puVar8;
            puVar11 = puVar10;
          } while (puVar13 != puVar10);
          puVar11 = (undefined8 *)*param_6;
        }
        *param_6 = (ulong)puVar8;
        param_6[1] = (long)puVar4 + 0xc;
        param_6[2] = lVar1 + uVar2 * 0xc;
        if (puVar11 != (undefined8 *)0x0) {
          free(puVar11);
        }
      }
      else {
        uVar5 = *(undefined8 *)(lVar6 + 0x3c);
        *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(lVar6 + 0x44);
        *puVar11 = uVar5;
        param_6[1] = (long)puVar11 + 0xc;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x15);
  }
  else {
    FUN_00e4b7c0(auStack_180,*(undefined8 *)(param_1 + 8));
    lVar12 = 0;
    do {
      FUN_00e4da3c(&local_2e0);
      FUN_00e49ed8(&local_290,auStack_180 + lVar12,param_5,&local_2e0);
      lVar6 = lVar12 + 0xc;
      *(ulong *)((long)local_280 + lVar12) = CONCAT44(fStack_28c,local_290);
      *(float *)((long)local_280 + lVar12 + 8) = local_288;
      lVar12 = lVar6;
    } while (lVar6 != 0xfc);
    lVar12 = 0;
    fVar17 = 0.0;
    local_2e0 = (void *)0x0;
    local_2d8 = (float *)0x0;
    local_2d0 = (float *)0x0;
    do {
                    /* try { // try from 00dede2c to 00dede37 has its CatchHandler @ 00dee2c8 */
      FUN_00e9bcd0(&local_290,param_5,(long)local_280 + lVar12);
      local_74 = SQRT(local_290 + local_290 * (fStack_28c + fStack_28c * local_288 * local_288));
      if (local_2d8 == local_2d0) {
                    /* try { // try from 00dede60 to 00dede6b has its CatchHandler @ 00dee2b8 */
        FUN_00705744(&local_2e0,&local_74);
      }
      else {
        *local_2d8 = local_74;
        local_2d8 = local_2d8 + 1;
      }
      lVar12 = lVar12 + 0xc;
      fVar17 = fVar17 + local_74;
    } while (lVar12 != 0xfc);
    lVar12 = 0;
    fVar18 = (float)NEON_ucvtf(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x20));
    do {
      fVar15 = (float)*(undefined8 *)(param_4 + 0x3c) +
               (float)*(undefined8 *)(param_4 + 0x30) * local_280[lVar12 * 3 + 1] +
               local_280[lVar12 * 3] * (float)*(undefined8 *)(param_4 + 0x24);
      fVar16 = (float)((ulong)*(undefined8 *)(param_4 + 0x3c) >> 0x20) +
               (float)((ulong)*(undefined8 *)(param_4 + 0x30) >> 0x20) * local_280[lVar12 * 3 + 1] +
               local_280[lVar12 * 3] * (float)((ulong)*(undefined8 *)(param_4 + 0x24) >> 0x20);
      if ((((fVar18 <= fVar16) || (fVar15 < 0.0)) || (fVar18 <= fVar15)) || (fVar16 < 0.0)) {
        puVar11 = (undefined8 *)param_6[1];
        lVar6 = *(long *)(param_1 + 0x18);
        if (puVar11 == (undefined8 *)param_6[2]) {
          puVar13 = (undefined8 *)*param_6;
          lVar3 = (long)puVar11 - (long)puVar13 >> 2;
          uVar2 = lVar3 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar2) {
                    /* try { // try from 00dee288 to 00dee28f has its CatchHandler @ 00dee2b4 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_6);
          }
          if (uVar2 <= (ulong)(lVar3 * 0x5555555555555556)) {
            uVar2 = lVar3 * 0x5555555555555556;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
            uVar2 = 0x1555555555555555;
          }
          if (uVar2 == 0) {
            lVar1 = 0;
          }
          else {
            if (0x1555555555555555 < uVar2) {
                    /* try { // try from 00dee2a8 to 00dee2b3 has its CatchHandler @ 00dee2b4 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00dee018 to 00dee08f has its CatchHandler @ 00dee2c0 */
            lVar1 = FUN_0068b3fc(uVar2 * 0xc);
          }
          uVar5 = *(undefined8 *)(lVar6 + 0x3c);
          puVar4 = (undefined8 *)(lVar1 + lVar3 * 4);
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(lVar6 + 0x44);
          *puVar4 = uVar5;
          puVar7 = puVar4;
          puVar8 = puVar4;
          if (puVar11 != puVar13) {
            do {
              puVar10 = (undefined8 *)((long)puVar11 - 0xc);
              uVar14 = *(undefined4 *)((long)puVar11 - 4);
              puVar8 = (undefined8 *)((long)puVar7 - 0xc);
              *puVar8 = *puVar10;
              *(undefined4 *)((long)puVar7 - 4) = uVar14;
              puVar7 = puVar8;
              puVar11 = puVar10;
            } while (puVar13 != puVar10);
            puVar11 = (undefined8 *)*param_6;
          }
          *param_6 = (ulong)puVar8;
          param_6[1] = (long)puVar4 + 0xc;
          param_6[2] = lVar1 + uVar2 * 0xc;
          if (puVar11 != (undefined8 *)0x0) {
            free(puVar11);
          }
        }
        else {
          uVar5 = *(undefined8 *)(lVar6 + 0x3c);
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(lVar6 + 0x44);
          *puVar11 = uVar5;
          param_6[1] = (long)puVar11 + 0xc;
        }
      }
      else {
                    /* try { // try from 00dedf38 to 00dedfc7 has its CatchHandler @ 00dee2c4 */
        uVar14 = FUN_00e4da6c((*(float *)((long)local_2e0 + lVar12 * 4) - fVar17 / 21.0) /
                              *(float *)(param_4 + 0x4c));
        puVar11 = (undefined8 *)param_6[1];
        if (puVar11 < (undefined8 *)param_6[2]) {
          *(undefined4 *)(puVar11 + 1) = uVar14;
          *puVar11 = CONCAT44(fVar16,fVar15);
          param_6[1] = (long)puVar11 + 0xc;
        }
        else {
          puVar13 = (undefined8 *)*param_6;
          lVar6 = (long)puVar11 - (long)puVar13 >> 2;
          uVar2 = lVar6 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar2) {
                    /* try { // try from 00dee278 to 00dee27f has its CatchHandler @ 00dee2bc */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_6);
          }
          lVar3 = (long)param_6[2] - (long)puVar13 >> 2;
          uVar9 = lVar3 * 0x5555555555555556;
          if (uVar2 <= uVar9) {
            uVar2 = uVar9;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
            uVar2 = 0x1555555555555555;
          }
          if (uVar2 == 0) {
            lVar3 = 0;
          }
          else {
            if (0x1555555555555555 < uVar2) {
                    /* try { // try from 00dee290 to 00dee29b has its CatchHandler @ 00dee2bc */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar3 = FUN_0068b3fc(uVar2 * 0xc);
          }
          puVar4 = (undefined8 *)(lVar3 + lVar6 * 4);
          *puVar4 = CONCAT44(fVar16,fVar15);
          *(undefined4 *)(puVar4 + 1) = uVar14;
          puVar7 = puVar4;
          puVar8 = puVar4;
          if (puVar11 != puVar13) {
            do {
              puVar10 = (undefined8 *)((long)puVar11 - 0xc);
              uVar14 = *(undefined4 *)((long)puVar11 - 4);
              puVar8 = (undefined8 *)((long)puVar7 - 0xc);
              *puVar8 = *puVar10;
              *(undefined4 *)((long)puVar7 - 4) = uVar14;
              puVar7 = puVar8;
              puVar11 = puVar10;
            } while (puVar13 != puVar10);
            puVar11 = (undefined8 *)*param_6;
          }
          *param_6 = (ulong)puVar8;
          param_6[1] = (long)puVar4 + 0xc;
          param_6[2] = lVar3 + uVar2 * 0xc;
          if (puVar11 != (undefined8 *)0x0) {
            free(puVar11);
          }
        }
        uVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x38))();
        if ((uVar2 & 1) != 0) {
          *(float *)(param_6[1] - 0xc) = *(float *)(param_6[1] - 0xc) / fVar18;
          *(float *)(param_6[1] - 8) = *(float *)(param_6[1] - 8) / fVar18;
        }
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x15);
    if (local_2e0 != (void *)0x0) {
      local_2d8 = (float *)local_2e0;
      free(local_2e0);
    }
  }
  return;
}


// ==== 00dee2e4  FUN_00dee2e4  size=1912

void FUN_00dee2e4(long param_1,long *param_2,long param_3,long *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  void *__ptr;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  float local_100;
  float fStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  float local_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  ulong local_68;
  
  puVar10 = (undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *puVar10;
  puVar7 = (undefined8 *)(param_1 + 0x58);
  puVar18 = (undefined8 *)*puVar7;
  puVar19 = *(undefined8 **)(param_1 + 0x60);
  while (puVar13 = puVar19, puVar13 != puVar18) {
    puVar19 = puVar13 + -3;
    __ptr = (void *)*puVar19;
    if (__ptr != (void *)0x0) {
      puVar13[-2] = __ptr;
      free(__ptr);
    }
  }
  plVar17 = (long *)(param_1 + 0x70);
  *(undefined8 **)(param_1 + 0x60) = puVar18;
  *(long *)(param_1 + 0x78) = *plVar17;
  puVar18 = (undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = *puVar18;
  puVar13 = (undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *puVar13;
  puVar14 = (undefined8 *)(param_1 + 0xb8);
  lVar16 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0xc0) = *puVar14;
  lVar6 = *param_4;
  lVar4 = param_4[1];
  puVar19 = (undefined8 *)(lVar16 + 0x3c);
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(long *)(param_1 + 0xd0) = (lVar4 - lVar6 >> 2) * -0x3333333333333333;
  local_68 = 0;
  do {
    lVar6 = param_4[local_68 * 3];
    if ((param_4 + local_68 * 3)[1] != lVar6) {
      puVar20 = (undefined8 *)0x0;
      do {
        FUN_01759d4c(&local_80,0x3f99999a,lVar6 + (long)puVar20 * 0x14);
        FUN_00e49d98(&local_b0,&local_80,*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x20));
        if (local_68 == 1) {
          FUN_00e49ea0(&local_100,*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x20));
          fVar23 = fStack_fc * (float)uStack_a0;
          fVar24 = (float)local_b0 + fStack_f4 * uStack_a8._4_4_ * local_f0;
          fVar27 = (float)local_b0 + fStack_e8 * uStack_a8._4_4_ * fStack_e4;
          fVar28 = local_b0._4_4_ + fStack_e8 * (float)uStack_a0 * fStack_e4;
          uStack_a0 = (ulong)(uint)(local_b0._4_4_ + fStack_f4 * (float)uStack_a0 * local_f0);
          local_b0 = CONCAT44(local_100 + local_b0._4_4_ * fVar23,
                              (float)local_b0 + local_100 * uStack_a8._4_4_ * fStack_fc);
          uStack_a8 = (ulong)(uint)fVar24 << 0x20;
          local_98 = CONCAT44(fVar28 + local_98._4_4_,(float)local_98 + fVar27);
          local_90 = 0x3f800000;
        }
        uVar21 = FUN_00e49364(**(undefined4 **)(param_1 + 8));
        FUN_00e4d9b4(0,uVar21,&local_100,&local_b0);
        uVar3 = FUN_01759ea0(&local_80);
        if ((uVar3 & 1) == 0) {
          uVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
          if ((uVar3 & 1) != 0) {
            lVar6 = param_3 + local_68 * 0x90;
            if ((*(char *)(lVar6 + 0x80) == '\0') || (*(char *)(param_1 + 0x38) != '\0')) {
              local_118 = (undefined8 *)FUN_0068b3fc(0xfc);
              local_110 = (undefined8 *)((long)local_118 + 0xfc);
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *local_118 = *puVar19;
              *(undefined4 *)(local_118 + 1) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0xc) = *puVar19;
              *(undefined4 *)((long)local_118 + 0x14) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[3] = *puVar19;
              *(undefined4 *)(local_118 + 4) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0x24) = *puVar19;
              *(undefined4 *)((long)local_118 + 0x2c) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[6] = *puVar19;
              *(undefined4 *)(local_118 + 7) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0x3c) = *puVar19;
              *(undefined4 *)((long)local_118 + 0x44) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[9] = *puVar19;
              *(undefined4 *)(local_118 + 10) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0x54) = *puVar19;
              *(undefined4 *)((long)local_118 + 0x5c) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[0xc] = *puVar19;
              *(undefined4 *)(local_118 + 0xd) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0x6c) = *puVar19;
              *(undefined4 *)((long)local_118 + 0x74) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[0xf] = *puVar19;
              *(undefined4 *)(local_118 + 0x10) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0x84) = *puVar19;
              *(undefined4 *)((long)local_118 + 0x8c) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[0x12] = *puVar19;
              *(undefined4 *)(local_118 + 0x13) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0x9c) = *puVar19;
              *(undefined4 *)((long)local_118 + 0xa4) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[0x15] = *puVar19;
              *(undefined4 *)(local_118 + 0x16) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0xb4) = *puVar19;
              *(undefined4 *)((long)local_118 + 0xbc) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[0x18] = *puVar19;
              *(undefined4 *)(local_118 + 0x19) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0xcc) = *puVar19;
              *(undefined4 *)((long)local_118 + 0xd4) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[0x1b] = *puVar19;
              *(undefined4 *)(local_118 + 0x1c) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              *(undefined8 *)((long)local_118 + 0xe4) = *puVar19;
              *(undefined4 *)((long)local_118 + 0xec) = uVar2;
              uVar2 = *(undefined4 *)(lVar16 + 0x44);
              local_118[0x1e] = *puVar19;
              *(undefined4 *)(local_118 + 0x1f) = uVar2;
              plVar1 = *(long **)(param_1 + 0x60);
              local_108 = local_110;
              if (plVar1 < *(long **)(param_1 + 0x68)) {
                *plVar1 = 0;
                plVar1[1] = 0;
                plVar1[2] = 0;
                *plVar1 = (long)local_118;
                plVar1[1] = (long)local_110;
                plVar1[2] = (long)local_110;
                *(long **)(param_1 + 0x60) = plVar1 + 3;
              }
              else {
                    /* try { // try from 00dee70c to 00dee717 has its CatchHandler @ 00deea60 */
                FUN_006c16f4(puVar7,&local_118);
                if (local_118 != (undefined8 *)0x0) {
                  local_110 = local_118;
                  free(local_118);
                }
              }
              *(undefined1 *)(param_1 + local_68 + 0x39) = 0;
            }
            else {
              local_118 = (undefined8 *)0x0;
              local_110 = (undefined8 *)0x0;
              local_108 = (undefined8 *)0x0;
                    /* try { // try from 00dee978 to 00dee9db has its CatchHandler @ 00deea5c */
              FUN_00dedd60(param_1,local_68,lVar6,&local_100,
                           *(long *)(param_1 + 0x20) + (long)puVar20 * 0x110,&local_118);
              plVar1 = *(long **)(param_1 + 0x60);
              if (plVar1 < *(long **)(param_1 + 0x68)) {
                *plVar1 = 0;
                plVar1[1] = 0;
                plVar1[2] = 0;
                *plVar1 = (long)local_118;
                plVar1[1] = (long)local_110;
                plVar1[2] = (long)local_108;
                *(long **)(param_1 + 0x60) = plVar1 + 3;
                *(undefined1 *)(param_1 + local_68 + 0x39) = 1;
              }
              else {
                FUN_006c16f4(puVar7,&local_118);
                *(undefined1 *)(param_1 + local_68 + 0x39) = 1;
                if (local_118 != (undefined8 *)0x0) {
                  local_110 = local_118;
                  free(local_118);
                }
              }
            }
          }
          puVar15 = *(undefined8 **)(param_1 + 0x78);
          if (puVar15 == *(undefined8 **)(param_1 + 0x80)) {
            puVar5 = (undefined8 *)*plVar17;
            lVar6 = (long)puVar15 - (long)puVar5 >> 2;
            uVar3 = lVar6 * -0x3333333333333333 + 1;
            if (0xccccccccccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar17);
            }
            if (uVar3 <= (ulong)(lVar6 * -0x6666666666666666)) {
              uVar3 = lVar6 * -0x6666666666666666;
            }
            if (0x666666666666665 < (ulong)(lVar6 * -0x3333333333333333)) {
              uVar3 = 0xccccccccccccccc;
            }
            if (uVar3 == 0) {
              lVar4 = 0;
            }
            else {
              if (0xccccccccccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar4 = FUN_0068b3fc(uVar3 * 0x14);
            }
            puVar8 = (undefined8 *)(lVar4 + lVar6 * 4);
            puVar8[1] = uStack_78;
            *puVar8 = local_80;
            *(undefined4 *)(puVar8 + 2) = local_70;
            puVar12 = puVar8;
            if (puVar15 != puVar5) {
              lVar6 = 0;
              do {
                lVar11 = lVar6 + -0x14;
                *(undefined8 *)((long)puVar8 + lVar6 + -0x14) =
                     *(undefined8 *)((long)puVar15 + lVar6 + -0x14);
                *(undefined8 *)((long)puVar8 + lVar6 + -0xc) =
                     *(undefined8 *)((long)puVar15 + lVar6 + -0xc);
                *(undefined4 *)((long)puVar8 + lVar6 + -4) =
                     *(undefined4 *)((long)puVar15 + lVar6 + -4);
                lVar6 = lVar11;
              } while ((long)puVar5 - (long)puVar15 != lVar11);
              puVar15 = (undefined8 *)*plVar17;
              puVar12 = (undefined8 *)((long)puVar8 + lVar11);
            }
            *(undefined8 **)(param_1 + 0x70) = puVar12;
            *(long *)(param_1 + 0x78) = (long)puVar8 + 0x14;
            *(ulong *)(param_1 + 0x80) = lVar4 + uVar3 * 0x14;
            if (puVar15 != (undefined8 *)0x0) {
              free(puVar15);
            }
          }
          else {
            *puVar15 = local_80;
            puVar15[1] = uStack_78;
            *(undefined4 *)(puVar15 + 2) = local_70;
            *(long *)(param_1 + 0x78) = (long)puVar15 + 0x14;
          }
          puVar15 = *(undefined8 **)(param_1 + 0x90);
          if (puVar15 < *(undefined8 **)(param_1 + 0x98)) {
            puVar15[1] = CONCAT44(fStack_f4,uStack_f8);
            *puVar15 = CONCAT44(fStack_fc,local_100);
            puVar15[3] = CONCAT44(fStack_e4,fStack_e8);
            puVar15[2] = CONCAT44(uStack_ec,local_f0);
            *(undefined4 *)(puVar15 + 4) = local_e0;
            *(undefined8 *)((long)puVar15 + 0x2c) = uStack_d4;
            *(undefined8 *)((long)puVar15 + 0x24) = local_dc;
            *(undefined8 *)((long)puVar15 + 0x3c) = uStack_c4;
            *(undefined8 *)((long)puVar15 + 0x34) = local_cc;
            *(undefined4 *)((long)puVar15 + 0x44) = local_bc;
            puVar15[9] = local_b8;
            *(undefined8 **)(param_1 + 0x90) = puVar15 + 10;
          }
          else {
            FUN_00def7b0(puVar18,&local_100);
          }
          puVar15 = *(undefined8 **)(param_1 + 0x48);
          puVar5 = (undefined8 *)(*param_2 + (long)puVar20 * 0x28);
          if (puVar15 == *(undefined8 **)(param_1 + 0x50)) {
            FUN_007bb894(puVar10);
            puVar9 = *(ulong **)(param_1 + 0xa8);
            if (puVar9 != *(ulong **)(param_1 + 0xb0)) goto LAB_00dee908;
LAB_00dee93c:
            FUN_0069c6e4(puVar13,&local_68);
            puVar15 = *(undefined8 **)(param_1 + 0xc0);
            if (puVar15 < *(undefined8 **)(param_1 + 200)) goto LAB_00dee958;
LAB_00dee418:
            local_118 = puVar20;
            FUN_0069c6e4(puVar14,&local_118);
          }
          else {
            uVar26 = puVar5[1];
            uVar25 = *puVar5;
            uVar22 = puVar5[3];
            uVar21 = puVar5[2];
            puVar15[4] = puVar5[4];
            puVar15[1] = uVar26;
            *puVar15 = uVar25;
            puVar15[3] = uVar22;
            puVar15[2] = uVar21;
            *(undefined8 **)(param_1 + 0x48) = puVar15 + 5;
            puVar9 = *(ulong **)(param_1 + 0xa8);
            if (puVar9 == *(ulong **)(param_1 + 0xb0)) goto LAB_00dee93c;
LAB_00dee908:
            *puVar9 = local_68;
            *(ulong **)(param_1 + 0xa8) = puVar9 + 1;
            puVar15 = *(undefined8 **)(param_1 + 0xc0);
            if (*(undefined8 **)(param_1 + 200) <= puVar15) goto LAB_00dee418;
LAB_00dee958:
            *puVar15 = puVar20;
            *(undefined8 **)(param_1 + 0xc0) = puVar15 + 1;
            local_118 = puVar20;
          }
          *(undefined1 *)(param_1 + 0xd8) = 1;
        }
        puVar20 = (undefined8 *)(ulong)((int)puVar20 + 1);
        lVar6 = param_4[local_68 * 3];
        puVar15 = (undefined8 *)(((param_4 + local_68 * 3)[1] - lVar6 >> 2) * -0x3333333333333333);
      } while (puVar20 <= puVar15 && (long)puVar15 - (long)puVar20 != 0);
    }
    local_68 = local_68 + 1;
    if (1 < local_68) {
      if (*(char *)(param_1 + 0xd8) != '\0') {
        (**(code **)(**(long **)(param_1 + 0x18) + 0x10))
                  (*(long **)(param_1 + 0x18),puVar13,puVar14,puVar10,puVar18,puVar7,plVar17);
      }
      return;
    }
  } while( true );
}


// ==== 00deea80  FUN_00deea80  size=2300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00deea80(long *param_1,long *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,ulong param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  float *pfVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  void *pvVar12;
  bool bVar13;
  byte bVar14;
  long *plVar15;
  ulong uVar16;
  void *pvVar17;
  long extraout_x1;
  long extraout_x1_00;
  float *pfVar18;
  ulong *puVar19;
  float *pfVar20;
  undefined4 *puVar21;
  ulong uVar22;
  undefined4 *puVar23;
  float *pfVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  long *plVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00deeacc to 00deeacf has its CatchHandler @ 00def384 */
  (**(code **)(*param_2 + 0x20))();
  lVar26 = param_1[1];
  uVar22 = param_2[0x1a];
  lVar25 = lVar26 - *param_1 >> 3;
  bVar13 = uVar22 < (ulong)(lVar25 * -0x7027027027027027);
  lVar25 = uVar22 + lVar25 * 0x7027027027027027;
  if (bVar13 || lVar25 == 0) {
    if (bVar13) {
      lVar27 = *param_1 + uVar22 * 0x348;
      while (lVar26 != lVar27) {
        lVar26 = lVar26 + -0x348;
        FUN_006db554(lVar26,lVar25);
        lVar25 = extraout_x1;
      }
      param_1[1] = lVar27;
    }
  }
  else {
                    /* try { // try from 00deeb00 to 00deec23 has its CatchHandler @ 00def388 */
    FUN_00def934(param_1);
  }
  lVar25 = param_1[3];
  uVar22 = param_2[0x1a];
  lVar26 = param_1[4] - lVar25 >> 2;
  bVar13 = uVar22 < (ulong)(lVar26 * -0x3333333333333333);
  lVar26 = uVar22 + lVar26 * 0x3333333333333333;
  if (bVar13 || lVar26 == 0) {
    if (bVar13) {
      param_1[4] = lVar25 + uVar22 * 0x14;
    }
  }
  else {
    FUN_00defd0c(param_1 + 3,lVar26);
    uVar22 = param_2[0x1a];
  }
  lVar27 = param_1[6];
  lVar25 = param_1[7];
  lVar26 = lVar25 - lVar27 >> 3;
  bVar13 = uVar22 < (ulong)(lVar26 * -0x7027027027027027);
  lVar26 = uVar22 + lVar26 * 0x7027027027027027;
  if (bVar13 || lVar26 == 0) {
    if (bVar13) {
      lVar27 = lVar27 + uVar22 * 0x348;
      while (lVar25 != lVar27) {
        lVar25 = lVar25 + -0x348;
        FUN_006db554(lVar25,lVar26);
        lVar26 = extraout_x1_00;
      }
      param_1[7] = lVar27;
    }
  }
  else {
    FUN_00def934(param_1 + 6);
  }
  lVar25 = param_1[9];
  uVar22 = param_2[0x1a];
  lVar26 = param_1[10] - lVar25 >> 2;
  bVar13 = uVar22 < (ulong)(lVar26 * -0x3333333333333333);
  lVar26 = uVar22 + lVar26 * 0x3333333333333333;
  if (bVar13 || lVar26 == 0) {
    if (bVar13) {
      param_1[10] = lVar25 + uVar22 * 0x14;
    }
  }
  else {
    FUN_00defd0c(param_1 + 9,lVar26);
  }
  if ((param_6 & 1) == 0) {
    if ((char)param_2[0x1b] == '\0') {
      return;
    }
  }
  else {
                    /* try { // try from 00deec3c to 00deec43 has its CatchHandler @ 00def37c */
    plVar15 = (long *)FUN_0068b3fc(0x330);
    plVar15[2] = 0;
    *plVar15 = (long)(PTR_DAT_019a1c78 + 0x10);
    plVar15[1] = 0;
    memset(plVar15 + 4,0,0x2b0);
    lVar25 = _UNK_00415c78;
    lVar26 = _DAT_00415c70;
    uVar32 = _DAT_004137b0;
    plVar30 = (long *)param_1[0xd];
    *(undefined8 *)((long)plVar15 + 0x1c4) = _UNK_004137b8;
    *(undefined8 *)((long)plVar15 + 0x1bc) = uVar32;
    plVar15[0x49] = lVar25;
    plVar15[0x48] = lVar26;
    plVar15[0x3b] = 0;
    plVar15[0x3a] = 0;
    plVar15[0x3d] = 0;
    plVar15[0x3c] = 0;
    plVar15[0x3f] = 0;
    plVar15[0x3e] = 0;
    plVar15[0x41] = 0;
    plVar15[0x40] = 0;
    plVar15[0x43] = 0;
    plVar15[0x42] = 0;
    plVar15[0x44] = 0;
    *(undefined1 *)(plVar15 + 0x46) = 0;
    plVar15[0x4a] = 0;
    *(undefined4 *)(plVar15 + 0x4b) = 0;
    plVar15[0x4d] = 0;
    plVar15[0x4c] = 0;
    plVar15[0x4f] = 0;
    plVar15[0x4e] = 0;
    plVar15[0x51] = 0;
    plVar15[0x50] = 0;
    plVar15[0x53] = 0;
    plVar15[0x52] = 0;
    plVar15[0x55] = 0;
    plVar15[0x54] = 0;
    plVar15[0x56] = 0;
    *(undefined1 *)(plVar15 + 0x58) = 0;
    plVar15[99] = 0;
    plVar15[0x62] = 0;
    plVar15[0x65] = 0;
    plVar15[100] = 0;
    plVar15[0x5f] = 0;
    plVar15[0x5e] = 0;
    plVar15[0x61] = 0;
    plVar15[0x60] = 0;
    plVar15[0x5b] = 0;
    plVar15[0x5a] = 0;
    plVar15[0x5d] = 0;
    plVar15[0x5c] = 0;
    param_1[0xc] = (long)(plVar15 + 4);
    param_1[0xd] = (long)plVar15;
    if ((plVar30 == (long *)0x0) ||
       (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar30 + 1), lVar26 != 0)) {
      cVar5 = (char)param_2[0x1b];
    }
    else {
      (**(code **)(*plVar30 + 0x10))(plVar30);
      FUN_01910a4c(plVar30);
      cVar5 = (char)param_2[0x1b];
    }
    if (cVar5 == '\0') {
      return;
    }
    puVar29 = (undefined8 *)param_1[0xc];
    if (puVar29 != param_5) {
                    /* try { // try from 00deed08 to 00deed1b has its CatchHandler @ 00def384 */
      FUN_00def5fc(puVar29,*param_5,param_5[1]);
      FUN_00def5fc(puVar29 + 3,param_5[3],param_5[4]);
    }
  }
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
  plVar15 = param_1 + 0xc;
                    /* try { // try from 00deed44 to 00deed8b has its CatchHandler @ 00def380 */
  (**(code **)(*(long *)param_2[3] + 0x18))((long *)param_2[3],&local_78,plVar15);
  if (*plVar15 != 0) {
    *(undefined2 *)(*plVar15 + 0xe9) = *(undefined2 *)((long)param_2 + 0x39);
    if ((long *)(*plVar15 + 0x98) != param_2 + 0xb) {
      FUN_00defec4((long *)(*plVar15 + 0x98),param_2[0xb],param_2[0xc]);
    }
    bVar14 = (**(code **)(*(long *)param_2[3] + 0x38))();
    *(byte *)(*plVar15 + 0xe8) = bVar14 & 1;
    lVar26 = *plVar15;
    uVar32 = *param_4;
    *(undefined8 *)(lVar26 + 0x198) = param_4[1];
    *(undefined8 *)(lVar26 + 400) = uVar32;
    *(undefined4 *)(lVar26 + 0x1a0) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(lVar26 + 0x1a4) = *(undefined4 *)((long)param_4 + 0x14);
    *(undefined4 *)(lVar26 + 0x1a8) = *(undefined4 *)(param_4 + 3);
    uVar32 = param_4[4];
    *(undefined8 *)(lVar26 + 0x1b8) = param_4[5];
    *(undefined8 *)(lVar26 + 0x1b0) = uVar32;
    uVar32 = param_4[6];
    *(undefined8 *)(lVar26 + 0x1c8) = param_4[7];
    *(undefined8 *)(lVar26 + 0x1c0) = uVar32;
    uVar32 = param_4[8];
    *(undefined8 *)(lVar26 + 0x1d8) = param_4[9];
    *(undefined8 *)(lVar26 + 0x1d0) = uVar32;
    uVar32 = param_4[10];
    *(undefined8 *)(lVar26 + 0x1e8) = param_4[0xb];
    *(undefined8 *)(lVar26 + 0x1e0) = uVar32;
    uVar32 = param_4[0xc];
    *(undefined8 *)(lVar26 + 0x1f8) = param_4[0xd];
    *(undefined8 *)(lVar26 + 0x1f0) = uVar32;
    *(undefined4 *)(lVar26 + 0x200) = *(undefined4 *)(param_4 + 0xe);
    *(undefined4 *)(lVar26 + 0x204) = *(undefined4 *)((long)param_4 + 0x74);
    *(undefined1 *)(lVar26 + 0x210) = *(undefined1 *)(param_4 + 0x10);
    uVar32 = param_4[0x12];
    *(undefined8 *)(lVar26 + 0x228) = param_4[0x13];
    *(undefined8 *)(lVar26 + 0x220) = uVar32;
    *(undefined4 *)(lVar26 + 0x230) = *(undefined4 *)(param_4 + 0x14);
    *(undefined4 *)(lVar26 + 0x234) = *(undefined4 *)((long)param_4 + 0xa4);
    *(undefined4 *)(lVar26 + 0x238) = *(undefined4 *)(param_4 + 0x15);
    uVar32 = param_4[0x16];
    *(undefined8 *)(lVar26 + 0x248) = param_4[0x17];
    *(undefined8 *)(lVar26 + 0x240) = uVar32;
    uVar32 = param_4[0x18];
    *(undefined8 *)(lVar26 + 600) = param_4[0x19];
    *(undefined8 *)(lVar26 + 0x250) = uVar32;
    uVar32 = param_4[0x1a];
    *(undefined8 *)(lVar26 + 0x268) = param_4[0x1b];
    *(undefined8 *)(lVar26 + 0x260) = uVar32;
    uVar32 = param_4[0x1c];
    *(undefined8 *)(lVar26 + 0x278) = param_4[0x1d];
    *(undefined8 *)(lVar26 + 0x270) = uVar32;
    uVar32 = param_4[0x1e];
    *(undefined8 *)(lVar26 + 0x288) = param_4[0x1f];
    *(undefined8 *)(lVar26 + 0x280) = uVar32;
    *(undefined4 *)(lVar26 + 0x290) = *(undefined4 *)(param_4 + 0x20);
    *(undefined4 *)(lVar26 + 0x294) = *(undefined4 *)((long)param_4 + 0x104);
    *(undefined1 *)(lVar26 + 0x2a0) = *(undefined1 *)(param_4 + 0x22);
  }
  lVar26 = param_2[0xe];
  if (param_2[0xf] != lVar26) {
    uVar22 = 0;
    do {
      lVar25 = param_2[0x11];
      lVar31 = *(long *)(param_2[0x14] + uVar22 * 8);
      lVar27 = *(long *)(param_2[0x17] + uVar22 * 8);
                    /* try { // try from 00deef24 to 00deef27 has its CatchHandler @ 00def390 */
      uVar16 = FUN_01759ea0(lVar26 + uVar22 * 0x14);
      pvVar12 = local_78;
      if ((uVar16 & 1) == 0) {
        pfVar24 = (float *)(lVar25 + uVar22 * 0x50);
        lVar26 = 0;
        do {
          puVar19 = (ulong *)((long)local_78 + lVar26 * 0x28 + uVar22 * 0x348);
          pfVar20 = (float *)*puVar19;
          pfVar4 = (float *)puVar19[1];
          *(float *)(puVar19 + 3) = *(float *)(puVar19 + 3) + pfVar24[0x13] * pfVar24[0x12];
          if (pfVar20 != pfVar4) {
            uVar16 = (long)pfVar4 + (-0xc - (long)pfVar20);
            pfVar18 = pfVar20;
            if ((0x2f < uVar16) &&
               ((uVar16 = uVar16 / 0xc, (float *)((long)pfVar24 + 0x1dU) <= pfVar20 ||
                (pfVar20 + uVar16 * 3 + 2 <= pfVar24 + 7)))) {
              uVar1 = uVar16 + 1;
              fVar6 = *pfVar24;
              fVar7 = pfVar24[3];
              fVar8 = pfVar24[6];
              fVar9 = pfVar24[1];
              fVar10 = pfVar24[4];
              fVar11 = pfVar24[7];
              uVar3 = 4;
              if ((uVar1 & 3) != 0) {
                uVar3 = uVar1 & 3;
              }
              pfVar18 = pfVar20 + (uVar1 - uVar3) * 3;
              lVar25 = (uVar16 - uVar3) + 1;
              do {
                lVar25 = lVar25 + -4;
                auVar34._0_4_ = fVar8 + pfVar20[1] * fVar7 + *pfVar20 * fVar6;
                auVar34._4_4_ = fVar8 + pfVar20[4] * fVar7 + pfVar20[3] * fVar6;
                auVar34._8_4_ = fVar8 + pfVar20[7] * fVar7 + pfVar20[6] * fVar6;
                auVar34._12_4_ = fVar8 + pfVar20[10] * fVar7 + pfVar20[9] * fVar6;
                fVar36 = fVar11 + pfVar20[4] * fVar10 + pfVar20[3] * fVar9;
                auVar35._4_4_ = fVar36;
                auVar35._0_4_ = auVar34._4_4_;
                auVar35._8_4_ = auVar34._12_4_;
                auVar35._12_4_ = fVar36;
                auVar35 = NEON_ext(auVar35,auVar34,8,1);
                *(ulong *)pfVar20 =
                     CONCAT44(fVar11 + pfVar20[1] * fVar10 + *pfVar20 * fVar9,auVar34._0_4_);
                *(ulong *)(pfVar20 + 3) = CONCAT44(fVar36,auVar34._4_4_);
                *(ulong *)(pfVar20 + 6) =
                     CONCAT44(fVar11 + pfVar20[7] * fVar10 + pfVar20[6] * fVar9,auVar34._8_4_);
                *(long *)(pfVar20 + 9) = auVar35._0_8_;
                pfVar20 = pfVar20 + 0xc;
              } while (lVar25 != 0);
            }
            do {
              uVar32 = *(undefined8 *)(pfVar24 + 3);
              uVar33 = *(undefined8 *)(pfVar24 + 6);
              pfVar20 = pfVar18 + 3;
              *(ulong *)pfVar18 =
                   CONCAT44((float)((ulong)uVar33 >> 0x20) +
                            (float)((ulong)uVar32 >> 0x20) * pfVar18[1] +
                            *pfVar18 * (float)((ulong)*(undefined8 *)pfVar24 >> 0x20),
                            (float)uVar33 + (float)uVar32 * pfVar18[1] +
                            *pfVar18 * (float)*(undefined8 *)pfVar24);
              pfVar18 = pfVar20;
            } while (pfVar20 != pfVar4);
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 != 0x15);
        lVar25 = uVar22 * 0x348;
        lVar26 = 0;
        *(float *)((long)local_78 + lVar25 + 0x40) =
             *(float *)((long)local_78 + lVar25 + 0x40) - *(float *)((long)local_78 + lVar25 + 0x18)
        ;
        *(float *)((long)local_78 + lVar25 + 0x68) =
             *(float *)((long)local_78 + lVar25 + 0x68) - *(float *)((long)local_78 + lVar25 + 0x18)
        ;
        *(float *)((long)local_78 + lVar25 + 0x90) =
             *(float *)((long)local_78 + lVar25 + 0x90) - *(float *)((long)local_78 + lVar25 + 0x18)
        ;
        *(float *)((long)local_78 + lVar25 + 0xb8) =
             *(float *)((long)local_78 + lVar25 + 0xb8) - *(float *)((long)local_78 + lVar25 + 0x18)
        ;
        *(float *)((long)local_78 + lVar25 + 0xe0) =
             *(float *)((long)local_78 + lVar25 + 0xe0) - *(float *)((long)local_78 + lVar25 + 0x18)
        ;
        *(float *)((long)local_78 + lVar25 + 0x108) =
             *(float *)((long)local_78 + lVar25 + 0x108) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x130) =
             *(float *)((long)local_78 + lVar25 + 0x130) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x158) =
             *(float *)((long)local_78 + lVar25 + 0x158) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x180) =
             *(float *)((long)local_78 + lVar25 + 0x180) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x1a8) =
             *(float *)((long)local_78 + lVar25 + 0x1a8) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x1d0) =
             *(float *)((long)local_78 + lVar25 + 0x1d0) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x1f8) =
             *(float *)((long)local_78 + lVar25 + 0x1f8) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x220) =
             *(float *)((long)local_78 + lVar25 + 0x220) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x248) =
             *(float *)((long)local_78 + lVar25 + 0x248) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x270) =
             *(float *)((long)local_78 + lVar25 + 0x270) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x298) =
             *(float *)((long)local_78 + lVar25 + 0x298) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x2c0) =
             *(float *)((long)local_78 + lVar25 + 0x2c0) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x2e8) =
             *(float *)((long)local_78 + lVar25 + 0x2e8) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x310) =
             *(float *)((long)local_78 + lVar25 + 0x310) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(float *)((long)local_78 + lVar25 + 0x338) =
             *(float *)((long)local_78 + lVar25 + 0x338) -
             *(float *)((long)local_78 + lVar25 + 0x18);
        *(undefined4 *)((long)local_78 + lVar25 + 0x18) = 0;
        lVar28 = param_1[lVar31 * 6];
        do {
          puVar29 = (undefined8 *)(lVar28 + lVar27 * 0x348 + lVar26);
          pvVar17 = (void *)*puVar29;
          if (pvVar17 != (void *)0x0) {
            puVar29[1] = pvVar17;
            free(pvVar17);
            *puVar29 = 0;
            puVar29[1] = 0;
            puVar29[2] = 0;
          }
          puVar2 = (undefined8 *)((long)pvVar12 + lVar26 + lVar25);
          lVar26 = lVar26 + 0x28;
          *puVar29 = *puVar2;
          puVar29[1] = puVar2[1];
          puVar29[2] = puVar2[2];
          uVar32 = puVar2[3];
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar29[4] = puVar2[4];
          puVar29[3] = uVar32;
        } while (lVar26 != 0x348);
        puVar21 = (undefined4 *)(param_2[0xe] + uVar22 * 0x14);
        puVar23 = (undefined4 *)(param_1[lVar31 * 6 + 3] + lVar27 * 0x14);
        *puVar23 = *puVar21;
        puVar23[1] = puVar21[1];
        puVar23[2] = puVar21[2];
        puVar23[3] = puVar21[3];
        puVar23[4] = puVar21[4];
      }
      lVar26 = param_2[0xe];
      uVar22 = uVar22 + 1;
    } while (uVar22 < (ulong)((param_2[0xf] - lVar26 >> 2) * -0x3333333333333333));
  }
  pvVar17 = local_78;
  pvVar12 = local_70;
  if (local_78 != (void *)0x0) {
    while (pvVar12 != pvVar17) {
      FUN_006db554((void *)((long)pvVar12 + -0x348));
      pvVar12 = (void *)((long)pvVar12 + -0x348);
    }
    local_70 = pvVar17;
    free(local_78);
  }
  return;
}


// ==== 00def4b4  FUN_00def4b4  size=288

void FUN_00def4b4(long *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)(PTR_DAT_019a1c80 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x14];
  if (pvVar1 != (void *)0x0) {
    param_1[0x15] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x11];
  if (pvVar1 != (void *)0x0) {
    param_1[0x12] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xe];
  if (pvVar1 != (void *)0x0) {
    param_1[0xf] = (long)pvVar1;
    free(pvVar1);
  }
  puVar6 = (undefined8 *)param_1[0xb];
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[0xc];
    puVar2 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar2 = puVar5 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar5[-2] = pvVar1;
          free(pvVar1);
        }
        puVar5 = puVar2;
      } while (puVar6 != puVar2);
      puVar2 = (undefined8 *)param_1[0xb];
    }
    param_1[0xc] = (long)puVar6;
    free(puVar2);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_006cd108(param_1 + 4);
  plVar3 = (long *)param_1[3];
  param_1[3] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = (long *)param_1[2];
  if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00def5d4  FUN_00def5d4  size=24

void FUN_00def5d4(void *param_1)

{
  FUN_00def4b4();
  free(param_1);
  return;
}


// ==== 00def5ec  FUN_00def5ec  size=16

void FUN_00def5ec(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


// ==== 00def5fc  FUN_00def5fc  size=436

void FUN_00def5fc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar8 = ((long)param_3 - (long)param_2 >> 2) * -0x3333333333333333;
  lVar6 = lVar5 - (long)puVar4 >> 2;
  if (uVar8 < (ulong)(lVar6 * -0x3333333333333333) || uVar8 + lVar6 * 0x3333333333333333 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 2;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar8 < (ulong)(lVar5 * -0x3333333333333333) || uVar8 + lVar5 * 0x3333333333333333 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *(undefined4 *)puVar4 = *(undefined4 *)param_2;
        *(undefined4 *)((long)puVar4 + 4) = *(undefined4 *)((long)param_2 + 4);
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
        *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
        puVar1 = param_2 + 2;
        param_2 = (undefined8 *)((long)param_2 + 0x14);
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)puVar1;
        puVar4 = (undefined8 *)((long)puVar4 + 0x14);
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x3333333333333333) <= uVar8 && uVar8 + lVar5 * 0x3333333333333333 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        *puVar4 = *puVar2;
        puVar4[1] = puVar2[1];
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar2 + 2);
        puVar4 = (undefined8 *)((long)puVar4 + 0x14);
        puVar2 = (undefined8 *)((long)puVar2 + 0x14);
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00def794:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0xccccccccccccccd) {
    uVar7 = (lVar5 >> 2) * -0x6666666666666666;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x666666666666665 < (ulong)((lVar5 >> 2) * -0x3333333333333333)) {
      uVar8 = 0xccccccccccccccc;
    }
    if (uVar8 < 0xccccccccccccccd) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar8 * 0x14);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = (undefined4 *)((long)puVar4 + uVar8 * 0x14);
      if (param_2 != param_3) {
        do {
          uVar9 = *param_2;
          puVar4[1] = param_2[1];
          *puVar4 = uVar9;
          puVar2 = param_2 + 2;
          param_2 = (undefined8 *)((long)param_2 + 0x14);
          *(undefined4 *)(puVar4 + 2) = *(undefined4 *)puVar2;
          puVar4 = (undefined8 *)((long)puVar4 + 0x14);
        } while (param_2 != param_3);
      }
      goto LAB_00def794;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00def7b0  FUN_00def7b0  size=388

void FUN_00def7b0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  void *__ptr;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x50);
  }
  uVar11 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 0x10);
  puVar4[1] = param_2[1];
  *puVar4 = uVar11;
  puVar4[3] = uVar10;
  puVar4[2] = uVar9;
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
  uVar9 = *(undefined8 *)((long)param_2 + 0x24);
  *(undefined8 *)((long)puVar4 + 0x2c) = *(undefined8 *)((long)param_2 + 0x2c);
  *(undefined8 *)((long)puVar4 + 0x24) = uVar9;
  uVar9 = *(undefined8 *)((long)param_2 + 0x34);
  *(undefined8 *)((long)puVar4 + 0x3c) = *(undefined8 *)((long)param_2 + 0x3c);
  *(undefined8 *)((long)puVar4 + 0x34) = uVar9;
  *(undefined4 *)((long)puVar4 + 0x44) = *(undefined4 *)((long)param_2 + 0x44);
  puVar4[9] = param_2[9];
  puVar2 = puVar4 + 10;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x50);
      lVar8 = lVar5 + -0x50;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x48) = *(undefined8 *)((long)__ptr + lVar5 + -0x48);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x50) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = uVar9;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x30) = *(undefined4 *)((long)__ptr + lVar5 + -0x30);
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x2c);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x24) = *(undefined8 *)((long)__ptr + lVar5 + -0x24);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x2c) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x1c);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x14) = *(undefined8 *)((long)__ptr + lVar5 + -0x14);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x1c) = uVar9;
      *(undefined4 *)((long)puVar4 + lVar5 + -0xc) = *(undefined4 *)((long)__ptr + lVar5 + -0xc);
      *(undefined8 *)((long)puVar4 + lVar5 + -8) = *(undefined8 *)((long)__ptr + lVar5 + -8);
      lVar5 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar8);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00def934  FUN_00def934  size=984

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00def934(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *__ptr;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  
  uVar4 = DAT_004190d0;
  uVar3 = _UNK_0040f4d8;
  uVar13 = _DAT_0040f4d0;
  puVar11 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar11 >> 3) * -0x7027027027027027) < param_2) {
    lVar5 = (long)puVar11 - *param_1 >> 3;
    uVar2 = lVar5 * -0x7027027027027027 + param_2;
    if (0x4e04e04e04e04e < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar8 = param_1[2] - *param_1 >> 3;
    uVar9 = lVar8 * 0x1fb1fb1fb1fb1fb2;
    if (uVar2 <= uVar9) {
      uVar2 = uVar9;
    }
    if (0x27027027027026 < (ulong)(lVar8 * -0x7027027027027027)) {
      uVar2 = 0x4e04e04e04e04e;
    }
    if (uVar2 == 0) {
      lVar8 = 0;
    }
    else {
      if (0x4e04e04e04e04e < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar8 = FUN_0068b3fc(uVar2 * 0x348);
    }
    uVar4 = DAT_004190d0;
    uVar3 = _UNK_0040f4d8;
    uVar13 = _DAT_0040f4d0;
    puVar7 = (undefined8 *)(lVar8 + lVar5 * 8);
    puVar6 = puVar7 + param_2 * 0x69;
    puVar11 = puVar7;
    do {
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = uVar4;
      puVar11[5] = 0;
      puVar11[4] = 0;
      puVar11[7] = 0;
      puVar11[6] = 0;
      puVar11[8] = uVar4;
      puVar11[10] = 0;
      puVar11[9] = 0;
      puVar11[0xc] = 0;
      puVar11[0xb] = 0;
      puVar11[0xd] = uVar4;
      puVar11[0xf] = 0;
      puVar11[0xe] = 0;
      puVar11[0x11] = 0;
      puVar11[0x10] = 0;
      puVar11[0x12] = uVar4;
      puVar11[0x14] = 0;
      puVar11[0x13] = 0;
      puVar11[0x16] = 0;
      puVar11[0x15] = 0;
      puVar11[0x17] = uVar4;
      puVar11[0x19] = 0;
      puVar11[0x18] = 0;
      puVar11[0x1b] = 0;
      puVar11[0x1a] = 0;
      puVar11[0x1c] = uVar4;
      puVar11[0x20] = 0;
      puVar11[0x1f] = 0;
      puVar11[0x1e] = 0;
      puVar11[0x1d] = 0;
      puVar11[0x21] = uVar4;
      puVar11[0x23] = 0;
      puVar11[0x22] = 0;
      puVar11[0x25] = 0;
      puVar11[0x24] = 0;
      puVar11[0x26] = uVar4;
      puVar11[0x28] = 0;
      puVar11[0x27] = 0;
      puVar11[0x2a] = 0;
      puVar11[0x29] = 0;
      puVar11[0x2b] = uVar4;
      puVar11[0x2d] = 0;
      puVar11[0x2c] = 0;
      puVar11[0x2f] = 0;
      puVar11[0x2e] = 0;
      puVar11[0x30] = uVar4;
      puVar11[0x32] = 0;
      puVar11[0x31] = 0;
      puVar11[0x34] = 0;
      puVar11[0x33] = 0;
      puVar11[0x35] = uVar4;
      puVar11[0x37] = 0;
      puVar11[0x36] = 0;
      puVar11[0x39] = 0;
      puVar11[0x38] = 0;
      puVar11[0x3a] = uVar4;
      puVar11[0x3c] = 0;
      puVar11[0x3b] = 0;
      puVar11[0x3e] = 0;
      puVar11[0x3d] = 0;
      puVar11[0x3f] = uVar4;
      puVar11[0x41] = 0;
      puVar11[0x40] = 0;
      puVar11[0x43] = 0;
      puVar11[0x42] = 0;
      puVar11[0x44] = uVar4;
      puVar11[0x46] = 0;
      puVar11[0x45] = 0;
      puVar11[0x48] = 0;
      puVar11[0x47] = 0;
      puVar11[0x49] = uVar4;
      puVar11[0x4b] = 0;
      puVar11[0x4a] = 0;
      puVar11[0x4d] = 0;
      puVar11[0x4c] = 0;
      puVar11[0x4e] = uVar4;
      puVar11[0x50] = 0;
      puVar11[0x4f] = 0;
      puVar11[0x52] = 0;
      puVar11[0x51] = 0;
      puVar11[0x53] = uVar4;
      puVar11[0x55] = 0;
      puVar11[0x54] = 0;
      puVar11[0x57] = 0;
      puVar11[0x56] = 0;
      puVar11[0x58] = uVar4;
      puVar11[0x5a] = 0;
      puVar11[0x59] = 0;
      puVar11[0x5c] = 0;
      puVar11[0x5b] = 0;
      puVar11[0x5d] = uVar4;
      puVar11[0x5f] = 0;
      puVar11[0x5e] = 0;
      puVar11[0x61] = 0;
      puVar11[0x60] = 0;
      puVar11[0x62] = uVar4;
      puVar11[100] = 0;
      puVar11[99] = 0;
      puVar11[0x66] = 0;
      puVar11[0x65] = 0;
      puVar12 = puVar11 + 0x69;
      puVar11[0x68] = uVar3;
      puVar11[0x67] = uVar13;
      puVar11 = puVar12;
    } while (puVar12 != puVar6);
    __ptr = (void *)*param_1;
    pvVar10 = (void *)param_1[1];
    lVar8 = lVar8 + uVar2 * 0x348;
    if (pvVar10 == __ptr) {
      *param_1 = (long)puVar7;
      param_1[1] = (long)puVar6;
      param_1[2] = lVar8;
    }
    else {
      do {
        lVar5 = 0;
        do {
          puVar11 = (undefined8 *)((long)puVar7 + lVar5 + -0x348);
          puVar12 = (undefined8 *)((long)pvVar10 + lVar5 + -0x348);
          *(undefined8 *)((long)puVar7 + lVar5 + -0x338) = 0;
          *(undefined8 *)((long)puVar7 + lVar5 + -0x340) = 0;
          *puVar11 = 0;
          lVar1 = lVar5 + 0x28;
          *puVar11 = *puVar12;
          *(undefined8 *)((long)puVar7 + lVar5 + -0x340) =
               *(undefined8 *)((long)pvVar10 + lVar5 + -0x340);
          *(undefined8 *)((long)puVar7 + lVar5 + -0x338) =
               *(undefined8 *)((long)pvVar10 + lVar5 + -0x338);
          *(undefined8 *)((long)pvVar10 + lVar5 + -0x338) = 0;
          *(undefined8 *)((long)pvVar10 + lVar5 + -0x340) = 0;
          *puVar12 = 0;
          uVar13 = *(undefined8 *)((long)pvVar10 + lVar5 + -0x330);
          *(undefined8 *)((long)puVar7 + lVar5 + -0x328) =
               *(undefined8 *)((long)pvVar10 + lVar5 + -0x328);
          *(undefined8 *)((long)puVar7 + lVar5 + -0x330) = uVar13;
          lVar5 = lVar1;
        } while (lVar1 != 0x348);
        pvVar10 = (void *)((long)pvVar10 + -0x348);
        puVar7 = puVar7 + -0x69;
      } while (pvVar10 != __ptr);
      __ptr = (void *)*param_1;
      pvVar10 = (void *)param_1[1];
      *param_1 = (long)puVar7;
      param_1[1] = (long)puVar6;
      param_1[2] = lVar8;
      while (__ptr != pvVar10) {
        pvVar10 = (void *)((long)pvVar10 + -0x348);
        FUN_006db554(pvVar10);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar6 = puVar11;
    if (param_2 != 0) {
      puVar6 = puVar11 + param_2 * 0x69;
      do {
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = uVar4;
        puVar11[5] = 0;
        puVar11[4] = 0;
        puVar11[7] = 0;
        puVar11[6] = 0;
        puVar11[8] = uVar4;
        puVar11[10] = 0;
        puVar11[9] = 0;
        puVar11[0xc] = 0;
        puVar11[0xb] = 0;
        puVar11[0xd] = uVar4;
        puVar11[0xf] = 0;
        puVar11[0xe] = 0;
        puVar11[0x11] = 0;
        puVar11[0x10] = 0;
        puVar11[0x12] = uVar4;
        puVar11[0x14] = 0;
        puVar11[0x13] = 0;
        puVar11[0x16] = 0;
        puVar11[0x15] = 0;
        puVar11[0x17] = uVar4;
        puVar11[0x19] = 0;
        puVar11[0x18] = 0;
        puVar11[0x1b] = 0;
        puVar11[0x1a] = 0;
        puVar11[0x1c] = uVar4;
        puVar11[0x20] = 0;
        puVar11[0x1f] = 0;
        puVar11[0x1e] = 0;
        puVar11[0x1d] = 0;
        puVar11[0x21] = uVar4;
        puVar11[0x23] = 0;
        puVar11[0x22] = 0;
        puVar11[0x25] = 0;
        puVar11[0x24] = 0;
        puVar11[0x26] = uVar4;
        puVar11[0x28] = 0;
        puVar11[0x27] = 0;
        puVar11[0x2a] = 0;
        puVar11[0x29] = 0;
        puVar11[0x2b] = uVar4;
        puVar11[0x2d] = 0;
        puVar11[0x2c] = 0;
        puVar11[0x2f] = 0;
        puVar11[0x2e] = 0;
        puVar11[0x30] = uVar4;
        puVar11[0x32] = 0;
        puVar11[0x31] = 0;
        puVar11[0x34] = 0;
        puVar11[0x33] = 0;
        puVar11[0x35] = uVar4;
        puVar11[0x37] = 0;
        puVar11[0x36] = 0;
        puVar11[0x39] = 0;
        puVar11[0x38] = 0;
        puVar11[0x3a] = uVar4;
        puVar11[0x3c] = 0;
        puVar11[0x3b] = 0;
        puVar11[0x3e] = 0;
        puVar11[0x3d] = 0;
        puVar11[0x3f] = uVar4;
        puVar11[0x41] = 0;
        puVar11[0x40] = 0;
        puVar11[0x43] = 0;
        puVar11[0x42] = 0;
        puVar11[0x44] = uVar4;
        puVar11[0x46] = 0;
        puVar11[0x45] = 0;
        puVar11[0x48] = 0;
        puVar11[0x47] = 0;
        puVar11[0x49] = uVar4;
        puVar11[0x4b] = 0;
        puVar11[0x4a] = 0;
        puVar11[0x4d] = 0;
        puVar11[0x4c] = 0;
        puVar11[0x4e] = uVar4;
        puVar11[0x50] = 0;
        puVar11[0x4f] = 0;
        puVar11[0x52] = 0;
        puVar11[0x51] = 0;
        puVar11[0x53] = uVar4;
        puVar11[0x55] = 0;
        puVar11[0x54] = 0;
        puVar11[0x57] = 0;
        puVar11[0x56] = 0;
        puVar11[0x58] = uVar4;
        puVar11[0x5a] = 0;
        puVar11[0x59] = 0;
        puVar11[0x5c] = 0;
        puVar11[0x5b] = 0;
        puVar11[0x5d] = uVar4;
        puVar11[0x5f] = 0;
        puVar11[0x5e] = 0;
        puVar11[0x61] = 0;
        puVar11[0x60] = 0;
        puVar11[0x62] = uVar4;
        puVar11[100] = 0;
        puVar11[99] = 0;
        puVar11[0x66] = 0;
        puVar11[0x65] = 0;
        puVar7 = puVar11 + 0x69;
        puVar11[0x68] = uVar3;
        puVar11[0x67] = uVar13;
        puVar11 = puVar7;
      } while (puVar7 != puVar6);
    }
    param_1[1] = (long)puVar6;
  }
  return;
}


// ==== 00defd0c  FUN_00defd0c  size=440

void FUN_00defd0c(long *param_1,ulong param_2)

{
  size_t sVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  void *__s;
  void *__s_00;
  void *pvVar8;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 2) * -0x3333333333333333) < param_2) {
    pvVar8 = (void *)*param_1;
    lVar6 = (long)__s - (long)pvVar8 >> 2;
    uVar2 = lVar6 * -0x3333333333333333 + param_2;
    if (0xccccccccccccccc < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar8 >> 2;
    uVar7 = lVar3 * -0x6666666666666666;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    if (0x666666666666665 < (ulong)(lVar3 * -0x3333333333333333)) {
      uVar2 = 0xccccccccccccccc;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (0xccccccccccccccc < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar2 * 0x14);
    }
    __s_00 = (void *)(lVar3 + lVar6 * 4);
    sVar1 = ((param_2 * 0x14 - 0x14) / 0x14) * 0x14 + 0x14;
    memset(__s_00,0,sVar1);
    lVar6 = (long)__s_00 + sVar1;
    if (__s != pvVar8) {
      lVar4 = 0;
      do {
        lVar5 = lVar4 + -0x14;
        *(undefined8 *)((long)__s_00 + lVar4 + -0x14) = *(undefined8 *)((long)__s + lVar4 + -0x14);
        *(undefined8 *)((long)__s_00 + lVar4 + -0xc) = *(undefined8 *)((long)__s + lVar4 + -0xc);
        *(undefined4 *)((long)__s_00 + lVar4 + -4) = *(undefined4 *)((long)__s + lVar4 + -4);
        lVar4 = lVar5;
      } while ((long)pvVar8 - (long)__s != lVar5);
      __s = (void *)*param_1;
      __s_00 = (void *)((long)__s_00 + lVar5);
    }
    *param_1 = (long)__s_00;
    param_1[1] = lVar6;
    param_1[2] = lVar3 + uVar2 * 0x14;
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x14 - 0x14) / 0x14) * 0x14 + 0x14;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    param_1[1] = (long)__s;
  }
  return;
}


// ==== 00defec4  FUN_00defec4  size=752

void FUN_00defec4(undefined8 *param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  lVar4 = param_1[2];
  plVar11 = (long *)*param_1;
  uVar12 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar7 = lVar4 - (long)plVar11 >> 3;
  if (uVar12 < (ulong)(lVar7 * -0x5555555555555555) || uVar12 + lVar7 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)plVar11 >> 3;
    plVar2 = (long *)((long)param_2 + (param_1[1] - (long)plVar11));
    plVar5 = plVar2;
    if (uVar12 < (ulong)(lVar4 * -0x5555555555555555) || uVar12 + lVar4 * 0x5555555555555555 == 0) {
      plVar5 = param_3;
    }
    if (plVar5 != param_2) {
      do {
        if (param_2 != plVar11) {
          FUN_00df0204(plVar11,*param_2,param_2[1]);
        }
        param_2 = param_2 + 3;
        plVar11 = plVar11 + 3;
      } while (plVar5 != param_2);
    }
    plVar10 = (long *)param_1[1];
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar12 && uVar12 + lVar4 * 0x5555555555555555 != 0)
    {
      do {
        if (plVar5 == param_3) {
          param_1[1] = plVar10;
          return;
        }
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
        if (plVar2[1] - *plVar2 != 0) {
          lVar4 = plVar2[1] - *plVar2 >> 2;
          if (0x1555555555555555 < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00df01a4 to 00df01ab has its CatchHandler @ 00df01b8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar10);
          }
                    /* try { // try from 00defffc to 00deffff has its CatchHandler @ 00df01b4 */
          puVar6 = (undefined8 *)FUN_0068b3fc();
          *plVar10 = (long)puVar6;
          plVar10[1] = (long)puVar6;
          plVar10[2] = (long)puVar6 + lVar4 * 4;
          puVar3 = (undefined8 *)plVar2[1];
          for (puVar13 = (undefined8 *)*plVar2; puVar13 != puVar3;
              puVar13 = (undefined8 *)((long)puVar13 + 0xc)) {
            uVar9 = *puVar13;
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar13 + 1);
            *puVar6 = uVar9;
            puVar6 = (undefined8 *)((long)puVar6 + 0xc);
          }
          plVar10[1] = (long)puVar6;
        }
        plVar2 = plVar2 + 3;
        plVar10 = plVar10 + 3;
        plVar5 = plVar2;
      } while( true );
    }
    while (plVar2 = plVar10, plVar2 != plVar11) {
      plVar10 = plVar2 + -3;
      pvVar1 = (void *)*plVar10;
      if (pvVar1 != (void *)0x0) {
        plVar2[-2] = (long)pvVar1;
        free(pvVar1);
      }
    }
LAB_00df0180:
    param_1[1] = plVar11;
    return;
  }
  if (plVar11 != (long *)0x0) {
    plVar5 = (long *)param_1[1];
    plVar2 = plVar11;
    if (plVar5 != plVar11) {
      do {
        plVar2 = plVar5 + -3;
        pvVar1 = (void *)*plVar2;
        if (pvVar1 != (void *)0x0) {
          plVar5[-2] = (long)pvVar1;
          free(pvVar1);
        }
        plVar5 = plVar2;
      } while (plVar11 != plVar2);
      plVar2 = (long *)*param_1;
    }
    param_1[1] = plVar11;
    free(plVar2);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar12 < 0xaaaaaaaaaaaaaab) {
    uVar8 = (lVar4 >> 3) * 0x5555555555555556;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0x555555555555554 < (ulong)((lVar4 >> 3) * -0x5555555555555555)) {
      uVar12 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar12 < 0xaaaaaaaaaaaaaab) {
      plVar11 = (long *)FUN_0068b3fc(uVar12 * 0x18);
      *param_1 = plVar11;
      param_1[1] = plVar11;
      param_1[2] = plVar11 + uVar12 * 3;
      if (param_2 != param_3) {
        do {
          *plVar11 = 0;
          plVar11[1] = 0;
          plVar11[2] = 0;
          puVar13 = (undefined8 *)*param_2;
          if (param_2[1] - (long)puVar13 != 0) {
            lVar4 = param_2[1] - (long)puVar13 >> 2;
            if (0x1555555555555555 < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00df019c to 00df01a3 has its CatchHandler @ 00df01e0 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar11);
            }
                    /* try { // try from 00df0148 to 00df014b has its CatchHandler @ 00df01d8 */
            puVar3 = (undefined8 *)FUN_0068b3fc();
            *plVar11 = (long)puVar3;
            plVar11[1] = (long)puVar3;
            plVar11[2] = (long)puVar3 + lVar4 * 4;
            puVar6 = (undefined8 *)param_2[1];
            for (; puVar13 != puVar6; puVar13 = (undefined8 *)((long)puVar13 + 0xc)) {
              uVar9 = *puVar13;
              *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar13 + 1);
              *puVar3 = uVar9;
              puVar3 = (undefined8 *)((long)puVar3 + 0xc);
            }
            plVar11[1] = (long)puVar3;
          }
          param_2 = param_2 + 3;
          plVar11 = plVar11 + 3;
        } while (param_2 != param_3);
      }
      goto LAB_00df0180;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00df0204  FUN_00df0204  size=576

void FUN_00df0204(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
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
  
  lVar4 = param_1[2];
  puVar2 = (undefined8 *)*param_1;
  uVar13 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar6 = lVar4 - (long)puVar2 >> 2;
  if ((ulong)(lVar6 * -0x5555555555555555) <= uVar13 && uVar13 + lVar6 * 0x5555555555555555 != 0) {
    if (puVar2 != (undefined8 *)0x0) {
      param_1[1] = (long)puVar2;
      free(puVar2);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar13 < 0x1555555555555556) {
      uVar7 = (lVar4 >> 2) * 0x5555555555555556;
      if (uVar13 <= uVar7) {
        uVar13 = uVar7;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar4 >> 2) * -0x5555555555555555)) {
        uVar13 = 0x1555555555555555;
      }
      if (uVar13 < 0x1555555555555556) {
        puVar3 = (undefined8 *)FUN_0068b3fc(uVar13 * 0xc);
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar3;
        param_1[2] = (long)puVar3 + uVar13 * 0xc;
        puVar2 = puVar3;
        if (param_2 != param_3) {
          do {
            puVar12 = (undefined8 *)((long)param_2 + 0xc);
            uVar5 = *param_2;
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
            puVar3 = (undefined8 *)((long)puVar2 + 0xc);
            *puVar2 = uVar5;
            puVar2 = puVar3;
            param_2 = puVar12;
          } while (param_3 != puVar12);
        }
        param_1[1] = (long)puVar3;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[1] - (long)puVar2 >> 2;
  uVar7 = lVar4 * -0x5555555555555555;
  puVar3 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar2));
  puVar12 = puVar3;
  if (uVar13 < uVar7 || uVar13 + lVar4 * 0x5555555555555555 == 0) {
    puVar12 = param_3;
  }
  if ((long)puVar12 - (long)param_2 == 0) {
    if (uVar13 < uVar7 || uVar13 + lVar4 * 0x5555555555555555 == 0) goto LAB_00df03d8;
    goto LAB_00df0394;
  }
  uVar8 = ((long)puVar12 - (long)param_2) - 0xc;
  if (uVar8 < 0x54) {
LAB_00df0364:
    do {
      *(undefined4 *)puVar2 = *(undefined4 *)param_2;
      *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)param_2 + 4);
      puVar1 = (undefined8 *)((long)param_2 + 0xc);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
      puVar9 = (undefined8 *)((long)puVar2 + 0xc);
      puVar2 = puVar9;
      param_2 = puVar1;
    } while (puVar1 != puVar12);
  }
  else {
    uVar8 = uVar8 / 0xc;
    lVar6 = uVar8 * 0xc + 0xc;
    if ((puVar2 < (undefined8 *)((long)param_2 + lVar6)) &&
       (param_2 < (undefined8 *)((long)puVar2 + lVar6))) goto LAB_00df0364;
    uVar8 = uVar8 + 1;
    uVar10 = uVar8 & 0x3ffffffffffffff8;
    puVar9 = (undefined8 *)((long)puVar2 + uVar10 * 0xc);
    puVar1 = (undefined8 *)((long)param_2 + uVar10 * 0xc);
    uVar11 = uVar10;
    do {
      uVar15 = *param_2;
      uVar14 = param_2[3];
      uVar5 = param_2[2];
      uVar19 = param_2[9];
      uVar18 = param_2[8];
      uVar17 = param_2[0xb];
      uVar16 = param_2[10];
      uVar21 = param_2[5];
      uVar20 = param_2[4];
      uVar23 = param_2[7];
      uVar22 = param_2[6];
      uVar11 = uVar11 - 8;
      puVar2[1] = param_2[1];
      *puVar2 = uVar15;
      puVar2[3] = uVar14;
      puVar2[2] = uVar5;
      puVar2[9] = uVar19;
      puVar2[8] = uVar18;
      puVar2[0xb] = uVar17;
      puVar2[10] = uVar16;
      puVar2[5] = uVar21;
      puVar2[4] = uVar20;
      puVar2[7] = uVar23;
      puVar2[6] = uVar22;
      puVar2 = puVar2 + 0xc;
      param_2 = param_2 + 0xc;
    } while (uVar11 != 0);
    puVar2 = puVar9;
    param_2 = puVar1;
    if (uVar8 != uVar10) goto LAB_00df0364;
  }
  puVar2 = puVar9;
  if (uVar13 < uVar7 || uVar13 + lVar4 * 0x5555555555555555 == 0) {
LAB_00df03d8:
    param_1[1] = (long)puVar2;
    return;
  }
LAB_00df0394:
  puVar2 = (undefined8 *)param_1[1];
  while (puVar12 != param_3) {
    uVar5 = *puVar3;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar3 + 1);
    *puVar2 = uVar5;
    puVar3 = (undefined8 *)((long)puVar3 + 0xc);
    puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    puVar12 = puVar3;
  }
  param_1[1] = (long)puVar2;
  return;
}


// ==== 00df04fc  FUN_00df04fc  size=124

void FUN_00df04fc(float param_1,long param_2,long *param_3,ulong param_4,ulong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  if (param_2 != 0) {
    plVar3 = param_3 + param_2 * 5;
    do {
      puVar2 = (undefined8 *)param_3[1];
      for (puVar1 = (undefined8 *)*param_3; puVar1 != puVar2;
          puVar1 = (undefined8 *)((long)puVar1 + 0xc)) {
        if (*(float *)(puVar1 + 1) != 0.0) {
          *(float *)(puVar1 + 1) = *(float *)(puVar1 + 1) / param_1;
          *puVar1 = CONCAT44(((float)param_4 / (float)param_5) * (float)((ulong)*puVar1 >> 0x20),
                             ((float)param_4 / (float)param_5) * (float)*puVar1);
        }
      }
      *(float *)((long)param_3 + 0x24) = *(float *)((long)param_3 + 0x24) / param_1;
      param_3 = param_3 + 5;
    } while (param_3 != plVar3);
  }
  return;
}


// ==== 00df0578  FUN_00df0578  size=156

void FUN_00df0578(long param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float local_50;
  float fStack_4c;
  float local_40;
  float fStack_3c;
  
  uVar1 = *param_3;
  FUN_01759d9c(param_1,&local_50);
  fVar2 = local_40;
  if (local_50 <= local_40) {
    fVar2 = local_50;
  }
  if (local_40 <= local_50) {
    local_40 = local_50;
  }
  fVar3 = fStack_3c;
  if (fStack_4c <= fStack_3c) {
    fVar3 = fStack_4c;
  }
  if (fStack_3c <= fStack_4c) {
    fStack_3c = fStack_4c;
  }
  FUN_00e49f64(fVar2,fVar3,local_40,fStack_3c,*(undefined8 *)(param_2 + 8),param_2[2],*param_2,
               *(undefined8 *)(param_3 + 8),uVar1,uVar1,(int)(*(float *)(param_1 + 0x10) / 90.0),
               param_4 & 1);
  return;
}


// ==== 00df0614  FUN_00df0614  size=1292

void FUN_00df0614(undefined8 *param_1,ulong *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  size_t __n;
  size_t sVar4;
  long *plVar5;
  byte bVar6;
  byte bVar7;
  void *pvVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  ulong local_80;
  long *local_78;
  void *local_70;
  byte *local_68;
  byte *local_60;
  
  uVar13 = *(undefined8 *)(*param_2 + 8);
  plVar5 = *(long **)(*param_2 + 0x10);
  if (plVar5 != (long *)0x0) {
    FUN_0192a820(1,plVar5 + 1);
  }
                    /* try { // try from 00df064c to 00df0667 has its CatchHandler @ 00df0bb0 */
  FUN_00de72e8(&local_80,uVar13,"inputChannelNames",0x11);
  plVar3 = (long *)(ulong)((byte)local_80 >> 1);
  pvVar8 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    plVar3 = local_78;
    pvVar8 = local_70;
  }
                    /* try { // try from 00df0684 to 00df068b has its CatchHandler @ 00df0b98 */
  FUN_016e0294(&local_68,pvVar8,plVar3);
  if (((byte)local_80 & 1) != 0) {
    free(local_70);
  }
  pbVar17 = local_68;
  pbVar18 = local_60;
  if ((plVar5 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), pbVar17 = local_68, pbVar18 = local_60,
     lVar10 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    pbVar17 = local_68;
    pbVar18 = local_60;
  }
  do {
    if (pbVar17 == pbVar18) {
      uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 00df0afc to 00df0b07 has its CatchHandler @ 00df0bec */
      FUN_019114c0(uVar13,"Landmark network must have mono as input");
                    /* try { // try from 00df0b08 to 00df0b1f has its CatchHandler @ 00df0be8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
    }
                    /* try { // try from 00df06dc to 00df06e3 has its CatchHandler @ 00df0bfc */
    pbVar11 = (byte *)FUN_00df33d4(2);
    bVar6 = *pbVar17;
    bVar7 = *pbVar11;
    __n = (ulong)(bVar6 >> 1);
    if ((bVar6 & 1) != 0) {
      __n = *(size_t *)(pbVar17 + 8);
    }
    sVar4 = (ulong)(bVar7 >> 1);
    if ((bVar7 & 1) != 0) {
      sVar4 = *(size_t *)(pbVar11 + 8);
    }
    if (__n == sVar4) {
      pbVar15 = *(byte **)(pbVar17 + 0x10);
      pbVar16 = *(byte **)(pbVar11 + 0x10);
      if ((bVar6 & 1) == 0) {
        pbVar15 = pbVar17 + 1;
      }
      if ((bVar7 & 1) == 0) {
        pbVar16 = pbVar11 + 1;
      }
      if ((bVar6 & 1) == 0) {
        if (__n == 0) {
LAB_00df076c:
          lVar10 = *(long *)(*param_2 + 8);
          plVar5 = *(long **)(*param_2 + 0x10);
          if (plVar5 != (long *)0x0) {
            FUN_0192a820(1,plVar5 + 1);
            lVar12 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
            if (lVar12 == 0) {
              (**(code **)(*plVar5 + 0x10))(plVar5);
              FUN_01910a4c(plVar5);
              pbVar17 = *(byte **)(lVar10 + 0x38);
              pbVar11 = *(byte **)(lVar10 + 0x40);
              pbVar18 = pbVar17;
              if (pbVar17 != pbVar11) break;
              goto LAB_00df08d0;
            }
          }
          pbVar17 = *(byte **)(lVar10 + 0x38);
          pbVar11 = *(byte **)(lVar10 + 0x40);
          pbVar18 = pbVar17;
          if (pbVar17 != pbVar11) break;
          goto LAB_00df08d0;
        }
        uVar14 = 0;
        while (pbVar17[uVar14 + 1] == pbVar16[uVar14]) {
          uVar14 = uVar14 + 1;
          if (bVar6 >> 1 == uVar14) goto LAB_00df076c;
        }
      }
      else if ((__n == 0) || (iVar9 = memcmp(pbVar15,pbVar16,__n), iVar9 == 0)) goto LAB_00df076c;
    }
    pbVar17 = pbVar17 + 0x18;
  } while( true );
LAB_00df07c8:
  if ((*pbVar18 & 1) == 0) {
    pbVar15 = pbVar18 + 1;
    uVar14 = (ulong)(*pbVar18 >> 1);
    if (6 < uVar14) {
LAB_00df07f0:
      pbVar1 = pbVar15 + uVar14;
      pbVar16 = pbVar15;
      while (pbVar16 = (byte *)memchr(pbVar16,99,uVar14 - 6), pbVar16 != (byte *)0x0) {
        if (*(int *)pbVar16 == 0x746e6f63 && *(int *)(pbVar16 + 3) == 0x72756f74) {
          if ((pbVar16 != pbVar1) && ((long)pbVar16 - (long)pbVar15 != -1)) {
            if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
                    /* try { // try from 00df0864 to 00df0877 has its CatchHandler @ 00df0b20 */
              thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,
                                 *(undefined8 *)(PTR_PTR_0199dbe8 + 8),
                                 "Creating ContourSingleFrameLandmarkCNN",0x26);
            }
                    /* try { // try from 00df0878 to 00df087f has its CatchHandler @ 00df0b28 */
            uVar13 = FUN_0068b3fc(0x2f0);
            local_80 = *param_2;
            local_78 = (long *)param_2[1];
            if (local_78 != (long *)0x0) {
              FUN_0192a820(1,local_78 + 1);
            }
                    /* try { // try from 00df089c to 00df08a7 has its CatchHandler @ 00df0b24 */
            FUN_00df41f0(uVar13,&local_80);
            goto LAB_00df0a50;
          }
          break;
        }
        pbVar16 = pbVar16 + 1;
        uVar14 = (long)pbVar1 - (long)pbVar16;
        if ((long)uVar14 < 7) break;
      }
    }
  }
  else {
    uVar14 = *(ulong *)(pbVar18 + 8);
    pbVar15 = *(byte **)(pbVar18 + 0x10);
    if (6 < (long)uVar14) goto LAB_00df07f0;
  }
  pbVar18 = pbVar18 + 0x18;
  if (pbVar18 == pbVar11) {
LAB_00df08d0:
    uVar2 = *(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf;
    if ((long)pbVar11 - (long)pbVar17 == 0x60) {
      if ((long)local_60 - (long)local_68 == 0x18) {
        if (2 < uVar2) {
                    /* try { // try from 00df0908 to 00df091b has its CatchHandler @ 00df0b38 */
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8)
                             ,"Creating TwoHandSingleFrameLandmarkCNN",0x26);
        }
                    /* try { // try from 00df091c to 00df0923 has its CatchHandler @ 00df0b94 */
        uVar13 = FUN_0068b3fc(0x230);
        local_80 = *param_2;
        local_78 = (long *)param_2[1];
        if (local_78 != (long *)0x0) {
          FUN_0192a820(1,local_78 + 1);
        }
                    /* try { // try from 00df0940 to 00df094b has its CatchHandler @ 00df0b48 */
        FUN_00dfa14c(uVar13,&local_80);
      }
      else {
        if (2 < uVar2) {
                    /* try { // try from 00df09b8 to 00df09cb has its CatchHandler @ 00df0b30 */
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8)
                             ,"Creating TwoHandMultiFrameLandmarkCNN",0x25);
        }
                    /* try { // try from 00df09cc to 00df09d3 has its CatchHandler @ 00df0b8c */
        uVar13 = FUN_0068b3fc(0x238);
        local_80 = *param_2;
        local_78 = (long *)param_2[1];
        if (local_78 != (long *)0x0) {
          FUN_0192a820(1,local_78 + 1);
        }
                    /* try { // try from 00df09f0 to 00df09fb has its CatchHandler @ 00df0b40 */
        FUN_00df8300(uVar13,&local_80);
      }
    }
    else if ((long)local_60 - (long)local_68 == 0x18) {
      if (2 < uVar2) {
                    /* try { // try from 00df0964 to 00df0977 has its CatchHandler @ 00df0b34 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8),
                           "Creating SingleFrameLandmarkCNN",0x1f);
      }
                    /* try { // try from 00df0978 to 00df097f has its CatchHandler @ 00df0b90 */
      uVar13 = FUN_0068b3fc(0x1f8);
      local_80 = *param_2;
      local_78 = (long *)param_2[1];
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
                    /* try { // try from 00df099c to 00df09a7 has its CatchHandler @ 00df0b44 */
      FUN_00df7748(uVar13,&local_80);
    }
    else {
      if (2 < uVar2) {
                    /* try { // try from 00df0a0c to 00df0a1f has its CatchHandler @ 00df0b2c */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8),
                           "Creating MultiFrameLandmarkCNN",0x1e);
      }
                    /* try { // try from 00df0a20 to 00df0a27 has its CatchHandler @ 00df0b88 */
      uVar13 = FUN_0068b3fc(0x210);
      local_80 = *param_2;
      local_78 = (long *)param_2[1];
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
                    /* try { // try from 00df0a44 to 00df0a4f has its CatchHandler @ 00df0b3c */
      FUN_00df63c4(uVar13,&local_80);
    }
LAB_00df0a50:
    plVar5 = local_78;
    if ((local_78 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar10 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    pbVar18 = local_68;
    *param_1 = uVar13;
    if (local_68 != (byte *)0x0) {
      while (pbVar17 = local_60, pbVar17 != pbVar18) {
        local_60 = pbVar17 + -0x18;
        if ((*local_60 & 1) != 0) {
          free(*(void **)(pbVar17 + -8));
        }
      }
      local_60 = pbVar18;
      free(local_68);
    }
    return;
  }
  goto LAB_00df07c8;
}


// ==== 00df0c54  FUN_00df0c54  size=364

void FUN_00df0c54(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  void *pvVar3;
  byte bVar4;
  long lVar5;
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  *param_1 = (long)(PTR_DAT_019a1c88 + 0x10);
  lVar5 = *(long *)(*param_2 + 8);
  plVar2 = *(long **)(*param_2 + 0x10);
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
  }
                    /* try { // try from 00df0c98 to 00df0ca3 has its CatchHandler @ 00df0dd8 */
  FUN_01911874(local_48,lVar5 + 8);
  uVar1 = (ulong)(local_48[0] >> 1);
  pvVar3 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
    pvVar3 = local_38;
  }
                    /* try { // try from 00df0cc0 to 00df0cc3 has its CatchHandler @ 00df0dc0 */
  bVar4 = FUN_008318bc(pvVar3,uVar1);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  *(byte *)(param_1 + 1) = bVar4 & 1;
  param_1[2] = *param_2;
  lVar5 = param_2[1];
  param_1[3] = lVar5;
  if (lVar5 != 0) {
    FUN_0192a820(1,lVar5 + 8);
  }
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined8 *)((long)param_1 + 0x24) = 0x7f7fffff7f7fffff;
  *(undefined8 *)((long)param_1 + 0x2c) = 0xffffffffffffffff;
  *(undefined4 *)((long)param_1 + 0x44) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x39) = 1;
  *(undefined8 *)((long)param_1 + 0x3c) = 0x7f7fffff7f7fffff;
  *(undefined8 *)((long)param_1 + 0x34) = 0x7f7fffff7f7fffff;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  return;
}


// ==== 00df0e10  FUN_00df0e10  size=500

void FUN_00df0e10(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong local_28;
  
  plVar1 = *(long **)(*param_2 + 8);
  plVar2 = *(long **)(*param_2 + 0x10);
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
  }
                    /* try { // try from 00df0e38 to 00df0e63 has its CatchHandler @ 00df101c */
  uVar3 = FUN_00de75e4(plVar1,"nnInputSize",0xb);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = FUN_00de7478(plVar1,"outputScale",0xb);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  local_28._0_4_ = 1.0606602;
                    /* try { // try from 00df0e7c to 00df0e93 has its CatchHandler @ 00df1018 */
  (**(code **)(*plVar1 + 0x10))(plVar1,"heatMapSigma",0xc,&local_28);
  *(float *)(param_1 + 0x34) = (float)local_28;
                    /* try { // try from 00df0e9c to 00df0eaf has its CatchHandler @ 00df101c */
  uVar3 = FUN_00de7478(plVar1,"maxDClamp",9);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  local_28._0_4_ = -1.0;
                    /* try { // try from 00df0ec4 to 00df0edb has its CatchHandler @ 00df1014 */
  (**(code **)(*plVar1 + 0x10))(plVar1,"invalidXYVal",0xc,&local_28);
  uVar3 = (float)local_28;
  local_28._0_4_ = *(float *)(param_1 + 0x38);
                    /* try { // try from 00df0ef0 to 00df0f07 has its CatchHandler @ 00df1010 */
  (**(code **)(*plVar1 + 0x10))(plVar1,"invalidDVal",0xb,&local_28);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  *(float *)(param_1 + 0x44) = (float)local_28;
  local_28._0_4_ = 1.0;
                    /* try { // try from 00df0f24 to 00df0f3b has its CatchHandler @ 00df100c */
  (**(code **)(*plVar1 + 0x10))(plVar1,"dPredictionScale",0x10,&local_28);
  *(float *)(param_1 + 0x28) = (float)local_28;
  if ((float)local_28 == 1.0) {
    local_28 = CONCAT44(local_28._4_4_,0x3f800000);
                    /* try { // try from 00df0f60 to 00df0f77 has its CatchHandler @ 00df1004 */
    (**(code **)(*plVar1 + 0x10))(plVar1,"depthPredictionScale",0x14,&local_28);
    *(float *)(param_1 + 0x28) = (float)local_28;
  }
  local_28 = 0;
                    /* try { // try from 00df0f8c to 00df0fa3 has its CatchHandler @ 00df1008 */
  uVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,"numFeatures",0xb,&local_28);
  uVar6 = local_28 & 0xffffffff;
  if ((uVar4 & 1) == 0) {
    uVar6 = 0x15;
  }
  *(ulong *)(param_1 + 0x60) = uVar6;
  if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00df1054  FUN_00df1054  size=1108

void FUN_00df1054(long param_1,long *param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  void *__ptr;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStack_e8 [28];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  char *local_b0;
  char *local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  ulong uStack_58;
  
  plVar1 = *(long **)(*(long *)(param_1 + 0x10) + 8);
  plVar3 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
  if (plVar3 != (long *)0x0) {
    FUN_0192a820(1,plVar3 + 1);
  }
  lVar10 = param_2[1] - *param_2;
  if ((lVar10 == -0x38) || ((*param_2 == 0 && (lVar10 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00df10c4 to 00df10cf has its CatchHandler @ 00df14ac */
  (**(code **)(*plVar1 + 0x28))(&local_c8,plVar1,(lVar10 >> 3) * 0x6db6db6db6db6db7);
  if ((plVar3 == (long *)0x0) || (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar10 != 0)
     ) {
    if (local_c8 == local_c0) goto LAB_00df130c;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    if (local_c8 == local_c0) goto LAB_00df130c;
  }
  puVar6 = local_c0;
  iVar12 = -1;
  uVar4 = **(undefined4 **)(*param_2 + 8);
  puVar11 = local_c8;
  do {
    if ((puVar11[0x38] & 1) == 0) {
      puVar7 = puVar11 + 0x39;
      uVar9 = (ulong)((byte)puVar11[0x38] >> 1);
    }
    else {
      uVar9 = *(ulong *)(puVar11 + 0x40);
      puVar7 = *(undefined1 **)(puVar11 + 0x48);
    }
                    /* try { // try from 00df113c to 00df1167 has its CatchHandler @ 00df155c */
    local_cc = FUN_00df15c4(puVar7,uVar9);
    puVar2 = *(undefined4 **)(param_1 + 0x70);
    if (puVar2 == *(undefined4 **)(param_1 + 0x78)) {
      FUN_006c160c(param_1 + 0x68,&local_cc);
    }
    else {
      *puVar2 = local_cc;
      *(undefined4 **)(param_1 + 0x70) = puVar2 + 1;
    }
    puVar7 = *(undefined1 **)(param_1 + 0x88);
    if (puVar7 == *(undefined1 **)(param_1 + 0x90)) {
                    /* try { // try from 00df11a4 to 00df11f3 has its CatchHandler @ 00df155c */
      FUN_00df3e0c(param_1 + 0x80,puVar11);
    }
    else {
      *puVar7 = *puVar11;
                    /* try { // try from 00df1184 to 00df1187 has its CatchHandler @ 00df154c */
      FUN_00854be8(puVar7 + 8,puVar11 + 8);
      uVar13 = *(undefined8 *)(puVar11 + 0x28);
      uVar8 = *(undefined8 *)(puVar11 + 0x20);
      *(undefined8 *)(puVar7 + 0x30) = *(undefined8 *)(puVar11 + 0x30);
      *(undefined8 *)(puVar7 + 0x28) = uVar13;
      *(undefined8 *)(puVar7 + 0x20) = uVar8;
      *(undefined1 **)(param_1 + 0x88) = puVar7 + 0x38;
    }
    switch(local_cc) {
    case 0:
      if (iVar12 == -1) {
        lVar10 = *(long *)(puVar11 + 8);
        if ((ulong)(*(long *)(puVar11 + 0x10) - lVar10 >> 2) < 3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00df14a8 to 00df14ab has its CatchHandler @ 00df1558 */
          FUN_01914bb8(puVar11 + 8);
        }
        iVar12 = *(int *)(lVar10 + 8);
        *(ulong *)(param_1 + 0x60) = (ulong)*(uint *)(lVar10 + 4);
        FUN_00e4c980();
      }
      uVar8 = *(undefined8 *)(param_1 + 0x60);
      *(int *)(param_1 + 0x2c) = iVar12;
                    /* try { // try from 00df11fc to 00df1203 has its CatchHandler @ 00df1520 */
      local_b0 = (char *)FUN_0068b3fc(0x10);
      local_a8 = local_b0 + 0x10;
      *(undefined4 *)local_b0 = uVar4;
      *(int *)(local_b0 + 4) = (int)uVar8;
      *(int *)(local_b0 + 8) = iVar12;
      *(int *)(local_b0 + 0xc) = iVar12;
                    /* try { // try from 00df1218 to 00df122f has its CatchHandler @ 00df152c */
      local_a0 = local_a8;
      FUN_016e0ae0(puVar11,3,&local_b0,0,0);
      break;
    case 1:
      uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 00df13b8 to 00df13c3 has its CatchHandler @ 00df150c */
      FUN_019114c0(uVar8,"Relative depth is not supported any more!");
                    /* try { // try from 00df13c4 to 00df13ef has its CatchHandler @ 00df1558 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
    case 2:
      if ((ulong)(*(long *)(puVar11 + 0x10) - *(long *)(puVar11 + 8) >> 2) < 3) {
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(puVar11 + 8);
      }
      iVar12 = *(int *)(*(long *)(puVar11 + 8) + 8);
      uVar8 = *(undefined8 *)(param_1 + 0x60);
                    /* try { // try from 00df1250 to 00df1257 has its CatchHandler @ 00df1524 */
      local_b0 = (char *)FUN_0068b3fc(0xc);
      local_a8 = local_b0 + 0xc;
      *(undefined4 *)local_b0 = uVar4;
      *(int *)(local_b0 + 4) = (int)uVar8;
      *(int *)(local_b0 + 8) = iVar12;
                    /* try { // try from 00df126c to 00df1283 has its CatchHandler @ 00df151c */
      local_a0 = local_a8;
      FUN_016e0ae0(puVar11,3,&local_b0,0,0);
      if (local_b0 != (char *)0x0) {
        local_a8 = local_b0;
        free(local_b0);
      }
      *(int *)(param_1 + 0x30) = iVar12;
      goto LAB_00df1118;
    default:
      uVar8 = FUN_01920e78(0x10);
      local_b0 = "\'Landmark heat maps\', ";
      local_a8 = (char *)0x0;
      local_a0 = "\'Landmark depth heat maps\', ";
      uStack_98 = 0;
      local_90 = "\'Landmark distance heat maps\', ";
      uStack_88 = 0;
      local_80 = "\'pinch classification\', ";
      uStack_78 = 0;
      local_70 = "or \'XXXX contour image\'; got \'{}\'.";
      uStack_68 = 0;
      uStack_58 = (ulong)((byte)puVar11[0x38] >> 1);
      local_60 = puVar11 + 0x39;
      if ((puVar11[0x38] & 1) != 0) {
        uStack_58 = *(ulong *)(puVar11 + 0x40);
        local_60 = *(undefined1 **)(puVar11 + 0x48);
      }
                    /* try { // try from 00df1458 to 00df1477 has its CatchHandler @ 00df1508 */
      FUN_018808a0(auStack_e8,"Error: in output tensor, expected output type of ",0x31,0xdccccc,
                   &local_b0);
                    /* try { // try from 00df147c to 00df14a3 has its CatchHandler @ 00df14e4 */
      FUN_01911438(uVar8,auStack_e8);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
    case 7:
      if ((ulong)(*(long *)(puVar11 + 0x10) - *(long *)(puVar11 + 8) >> 2) < 2) {
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(puVar11 + 8);
      }
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(*(long *)(puVar11 + 8) + 4);
                    /* try { // try from 00df12b4 to 00df12b7 has its CatchHandler @ 00df155c */
      FUN_00e4cd58();
      uVar5 = *(undefined4 *)(param_1 + 0x1c8);
                    /* try { // try from 00df12bc to 00df12c3 has its CatchHandler @ 00df1548 */
      local_b0 = (char *)FUN_0068b3fc(8);
      local_a8 = local_b0 + 8;
      *(ulong *)local_b0 = CONCAT44(uVar5,uVar4);
                    /* try { // try from 00df12dc to 00df12f3 has its CatchHandler @ 00df1528 */
      local_a0 = local_a8;
      FUN_016e0ae0(puVar11,3,&local_b0,0,0);
    }
    if (local_b0 != (char *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
LAB_00df1118:
    puVar11 = puVar11 + 0x50;
  } while (puVar6 != puVar11);
LAB_00df130c:
  puVar11 = local_c8;
  if (local_c8 != (undefined1 *)0x0) {
    while (puVar6 = local_c0, puVar6 != puVar11) {
      if ((puVar6[-0x18] & 1) != 0) {
        free(*(void **)(puVar6 + -8));
      }
      __ptr = *(void **)(puVar6 + -0x48);
      local_c0 = puVar6 + -0x50;
      if (__ptr != (void *)0x0) {
        *(void **)(puVar6 + -0x40) = __ptr;
        free(__ptr);
      }
    }
    free(local_c8);
  }
  return;
}


// ==== 00df15c4  FUN_00df15c4  size=728

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00df15c4(void *param_1,ulong param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  ulong *puVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong local_1b8;
  ulong local_1b0;
  void *local_1a8;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  ulong local_180;
  ulong uStack_178;
  void *local_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [256];
  
  plVar4 = (long *)FUN_00df3970();
  puVar1 = (undefined4 *)*plVar4;
  lVar7 = plVar4[1];
  puVar10 = puVar1;
  if (lVar7 == 0) {
LAB_00df167c:
    if (puVar10 != puVar1 + lVar7 * 8) {
      return *puVar10;
    }
  }
  else {
    lVar11 = lVar7 << 5;
    if (param_2 == 0) {
      do {
        uVar9 = (ulong)(*(byte *)(puVar10 + 2) >> 1);
        if ((*(byte *)(puVar10 + 2) & 1) != 0) {
          uVar9 = *(ulong *)(puVar10 + 4);
        }
        if (uVar9 == 0) goto LAB_00df167c;
        lVar11 = lVar11 + -0x20;
        puVar10 = puVar10 + 8;
      } while (lVar11 != 0);
    }
    else {
      do {
        bVar2 = *(byte *)(puVar10 + 2);
        uVar9 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar9 = *(ulong *)(puVar10 + 4);
        }
        if (param_2 == uVar9) {
          pvVar8 = (void *)((long)puVar10 + 9);
          if ((bVar2 & 1) != 0) {
            pvVar8 = *(void **)(puVar10 + 6);
          }
          iVar3 = memcmp(param_1,pvVar8,param_2);
          if (iVar3 == 0) goto LAB_00df167c;
        }
        lVar11 = lVar11 + -0x20;
        puVar10 = puVar10 + 8;
      } while (lVar11 != 0);
    }
  }
  FUN_006bfa58(auStack_168,0x18);
  if (0xffffffffffffffef < param_2) {
                    /* try { // try from 00df16c0 to 00df16f7 has its CatchHandler @ 00df1940 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_1b8);
  }
  if (param_2 < 0x17) {
    pvVar8 = (void *)((ulong)&local_1b8 | 1);
    local_1b8 = CONCAT71(local_1b8._1_7_,(char)((int)param_2 << 1));
    if (param_2 == 0) goto LAB_00df1718;
  }
  else {
    uVar9 = param_2 + 0x10 & 0xfffffffffffffff0;
    pvVar8 = (void *)FUN_0068b3fc(uVar9);
    local_1b8 = uVar9 | 1;
    local_1b0 = param_2;
    local_1a8 = pvVar8;
  }
  memcpy(pvVar8,param_1,param_2);
LAB_00df1718:
  *(undefined1 *)((long)pvVar8 + param_2) = 0;
                    /* try { // try from 00df171c to 00df172f has its CatchHandler @ 00df1928 */
  puVar5 = (ulong *)FUN_019120fc(&local_1b8,0,"Invalid string given (\"");
  local_190 = (void *)puVar5[2];
  uStack_198 = puVar5[1];
  local_1a0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00df1748 to 00df1757 has its CatchHandler @ 00df1908 */
  puVar5 = (ulong *)FUN_01912694(&local_1a0,"\"), supported values are :\n");
  local_170 = (void *)puVar5[2];
  uStack_178 = puVar5[1];
  local_180 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  uVar9 = local_180 >> 1 & 0x7f;
  pvVar8 = (void *)((ulong)&local_180 | 1);
  if ((local_180 & 1) != 0) {
    uVar9 = uStack_178;
    pvVar8 = local_170;
  }
                    /* try { // try from 00df1794 to 00df179b has its CatchHandler @ 00df18d4 */
  FUN_01910e40(auStack_158,pvVar8,uVar9);
  if ((local_180 & 1) != 0) {
    free(local_170);
  }
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  if ((local_1b8 & 1) == 0) {
    lVar7 = plVar4[1];
  }
  else {
    free(local_1a8);
    lVar7 = plVar4[1];
  }
  if (lVar7 != 0) {
    lVar7 = lVar7 << 5;
    plVar4 = (long *)(*plVar4 + 0x18);
    do {
                    /* try { // try from 00df180c to 00df1847 has its CatchHandler @ 00df18d0 */
      uVar6 = FUN_01910e40(auStack_158,&DAT_0040b5ff,2);
      uVar9 = (ulong)(*(byte *)(plVar4 + -2) >> 1);
      lVar11 = (long)plVar4 + -0xf;
      if ((*(byte *)(plVar4 + -2) & 1) != 0) {
        uVar9 = plVar4[-1];
        lVar11 = *plVar4;
      }
      uVar6 = FUN_01910e40(uVar6,lVar11,uVar9);
      FUN_01910e40(uVar6,"\n",1);
      lVar7 = lVar7 + -0x20;
      plVar4 = plVar4 + 4;
    } while (lVar7 != 0);
  }
  uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 00df1868 to 00df186f has its CatchHandler @ 00df18c0 */
  FUN_018fa158(&local_180,auStack_150);
                    /* try { // try from 00df1874 to 00df189b has its CatchHandler @ 00df189c */
  FUN_01911438(uVar6,&local_180);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00df19ac  FUN_00df19ac  size=536

void FUN_00df19ac(long param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 *local_78;
  undefined4 *local_70;
  
  uVar2 = *(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68);
  if (uVar2 != 0) {
    uVar5 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x70);
    uVar1 = uVar2;
    if ((long)uVar2 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    if ((long)uVar5 <= (long)uVar2) {
      uVar5 = uVar2;
    }
    lVar6 = 0;
    lVar7 = 8;
    do {
      FUN_00854be8(&local_78,*(long *)(param_1 + 0x80) + lVar7);
      *local_78 = param_3;
      switch(*(undefined4 *)(*(long *)(param_1 + 0x68) + lVar6 * 4)) {
      case 0:
        FUN_00df1bf4(param_1 + 0x138,&local_78);
        lVar4 = *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x158) == 0 && (lVar4 != 0)))) {
LAB_00df1b90:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 1:
      case 2:
                    /* try { // try from 00df1a70 to 00df1b5b has its CatchHandler @ 00df1bd8 */
        FUN_00de787c(param_1 + 0x170,&local_78);
        lVar4 = *(long *)(param_1 + 400) - *(long *)(param_1 + 0x188);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x188) == 0 && (lVar4 != 0)))) goto LAB_00df1b90;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 3:
        FUN_00df1d30(param_1 + 0x1a0,&local_78);
        lVar4 = *(long *)(param_1 + 0x1b8) - *(long *)(param_1 + 0x1b0);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x1b0) == 0 && (lVar4 != 0)))) goto LAB_00df1b90;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      default:
        uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 00df1ba0 to 00df1bab has its CatchHandler @ 00df1bc8 */
        FUN_0191138c(uVar3,"unknown nn output type");
                    /* try { // try from 00df1bac to 00df1bc3 has its CatchHandler @ 00df1bc4 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997a10,PTR_FUN_01997a18);
      case 7:
        FUN_00df1d30(param_1 + 0x1d0,&local_78);
        lVar4 = *(long *)(param_1 + 0x1e8) - *(long *)(param_1 + 0x1e0);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x1e0) == 0 && (lVar4 != 0)))) goto LAB_00df1b90;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
      }
      if (local_78 != (undefined4 *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x38;
    } while (uVar1 * (uVar5 >> 2) - lVar6 != 0);
  }
  return;
}


// ==== 00df1bf4  FUN_00df1bf4  size=296

/* WARNING: Removing unreachable block (ram,0x00df1c2c) */
/* WARNING: Removing unreachable block (ram,0x00df1c80) */

void FUN_00df1bf4(ulong *param_1,ulong *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong in_x11;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong local_40 [4];
  
  uVar2 = *param_2;
  uVar4 = param_2[1];
  if (uVar4 - uVar2 != 0x10) {
    uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 00df1cf8 to 00df1d03 has its CatchHandler @ 00df1d1c */
    FUN_00de8b94(uVar1,"mismatched rank when resizing tensor");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_DAT_01999d10,PTR_FUN_01999d18);
  }
  if (uVar2 == uVar4) {
    uVar3 = 0x10;
  }
  else {
    lVar5 = 4;
    puVar7 = (ulong *)(uVar2 + 8);
    puVar8 = local_40 + 2;
    do {
      uVar2 = puVar7[-1];
      uVar4 = *puVar7;
      puVar7 = puVar7 + 2;
      lVar5 = lVar5 + -4;
      puVar8[-1] = uVar2 >> 0x20;
      puVar8[-2] = uVar2 & 0xffffffff;
      puVar8[1] = uVar4 >> 0x20;
      *puVar8 = uVar4 & 0xffffffff;
      puVar8 = puVar8 + 4;
      uVar4 = local_40[0];
      uVar3 = local_40[1];
      uVar2 = local_40[2];
      in_x11 = local_40[3];
    } while (lVar5 != 0);
  }
  uVar6 = param_1[4];
  uVar2 = uVar3 * uVar4 * uVar2 * in_x11;
  uVar4 = (long)(param_1[5] - uVar6) >> 2;
  if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
    if (uVar2 < uVar4) {
      param_1[5] = uVar6 + uVar2 * 4;
    }
  }
  else {
    FUN_006f596c(param_1 + 4,uVar2 - uVar4);
  }
  param_1[1] = local_40[1];
  *param_1 = local_40[0];
  param_1[3] = local_40[3];
  param_1[2] = local_40[2];
  return;
}


// ==== 00df1d30  FUN_00df1d30  size=284

/* WARNING: Removing unreachable block (ram,0x00df1d74) */
/* WARNING: Removing unreachable block (ram,0x00df1d94) */
/* WARNING: Removing unreachable block (ram,0x00df1db4) */

void FUN_00df1d30(undefined8 *param_1,long *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  uint *puVar3;
  ulong uVar4;
  uint **ppuVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar10;
  uint *local_30;
  long lStack_28;
  uint *puVar9;
  
  ppuVar5 = &local_30;
  puVar8 = (uint *)*param_2;
  puVar1 = (uint *)param_2[1];
  if ((long)puVar1 - (long)puVar8 != 8) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00df1e28 to 00df1e33 has its CatchHandler @ 00df1e4c */
    FUN_00de8b94(uVar2,"mismatched rank when resizing tensor");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01999d10,PTR_FUN_01999d18);
  }
  if (puVar8 == puVar1) {
    puVar3 = puVar1;
    lVar6 = 8;
  }
  else {
    do {
      puVar9 = puVar8 + 1;
      *ppuVar5 = (uint *)(ulong)*puVar8;
      puVar3 = local_30;
      lVar6 = lStack_28;
      ppuVar5 = ppuVar5 + 1;
      puVar8 = puVar9;
    } while (puVar1 != puVar9);
  }
  lVar10 = param_1[2];
  uVar4 = lVar6 * (long)puVar3;
  uVar7 = param_1[3] - lVar10 >> 2;
  if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
    if (uVar4 < uVar7) {
      param_1[3] = lVar10 + uVar4 * 4;
    }
  }
  else {
    FUN_006f596c(param_1 + 2,uVar4 - uVar7);
  }
  param_1[1] = lStack_28;
  *param_1 = local_30;
  return;
}


// ==== 00df28e4  FUN_00df28e4  size=140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00df28e4(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00df2920 to 00df296f has its CatchHandler @ 00df2970 */
    puVar3 = (undefined8 *)FUN_0068b3fc(param_2 * 0x28);
    uVar2 = _UNK_0040f4d8;
    uVar1 = _DAT_0040f4d0;
    puVar4 = puVar3 + param_2 * 5;
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar4;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[4] = uVar2;
      puVar3[3] = uVar1;
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar4);
    param_1[1] = puVar4;
  }
  return;
}


// ==== 00df29c8  FUN_00df29c8  size=1336

void FUN_00df29c8(long param_1,long param_2,long *param_3,uint param_4)

{
  ulong *puVar1;
  long *plVar2;
  float *pfVar3;
  undefined8 *puVar4;
  bool bVar5;
  void *__ptr;
  float *pfVar6;
  ulong uVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  undefined8 uStack_60;
  long local_58;
  
  pfVar6 = *(float **)(param_1 + 0x158);
  pfVar3 = *(float **)(param_1 + 0x160);
  fVar16 = 1.0 / *(float *)(param_1 + 0x24);
  puVar1 = (ulong *)(param_1 + 0x138);
  if (pfVar6 != pfVar3) {
    uVar7 = (long)pfVar3 + (-4 - (long)pfVar6);
    if (uVar7 < 0x1c) {
LAB_00df2a60:
      do {
        pfVar8 = pfVar6 + 1;
        *pfVar6 = fVar16 * *pfVar6;
        pfVar6 = pfVar8;
      } while (pfVar3 != pfVar8);
    }
    else {
      uVar7 = (uVar7 >> 2) + 1;
      uVar9 = uVar7 & 0x7ffffffffffffff8;
      pfVar8 = pfVar6 + 4;
      uVar13 = uVar9;
      do {
        uVar13 = uVar13 - 8;
        *(ulong *)(pfVar8 + -2) =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20),
                      fVar16 * (float)*(undefined8 *)(pfVar8 + -2));
        *(ulong *)(pfVar8 + -4) =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20),
                      fVar16 * (float)*(undefined8 *)(pfVar8 + -4));
        *(ulong *)(pfVar8 + 2) =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20),
                      fVar16 * (float)*(undefined8 *)(pfVar8 + 2));
        *(ulong *)pfVar8 =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)pfVar8 >> 0x20),
                      fVar16 * (float)*(undefined8 *)pfVar8);
        pfVar8 = pfVar8 + 8;
      } while (uVar13 != 0);
      pfVar6 = pfVar6 + uVar9;
      if (uVar7 != uVar9) goto LAB_00df2a60;
    }
    fVar16 = 1.0 / *(float *)(param_1 + 0x24);
  }
  pfVar6 = *(float **)(param_1 + 0x188);
  pfVar3 = *(float **)(param_1 + 400);
  if (pfVar6 != pfVar3) {
    uVar7 = (long)pfVar3 + (-4 - (long)pfVar6);
    if (0x1b < uVar7) {
      uVar7 = (uVar7 >> 2) + 1;
      uVar9 = uVar7 & 0x7ffffffffffffff8;
      pfVar8 = pfVar6 + 4;
      uVar13 = uVar9;
      do {
        uVar13 = uVar13 - 8;
        *(ulong *)(pfVar8 + -2) =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20),
                      fVar16 * (float)*(undefined8 *)(pfVar8 + -2));
        *(ulong *)(pfVar8 + -4) =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20),
                      fVar16 * (float)*(undefined8 *)(pfVar8 + -4));
        *(ulong *)(pfVar8 + 2) =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20),
                      fVar16 * (float)*(undefined8 *)(pfVar8 + 2));
        *(ulong *)pfVar8 =
             CONCAT44(fVar16 * (float)((ulong)*(undefined8 *)pfVar8 >> 0x20),
                      fVar16 * (float)*(undefined8 *)pfVar8);
        pfVar8 = pfVar8 + 8;
      } while (uVar13 != 0);
      pfVar6 = pfVar6 + uVar9;
      if (uVar7 == uVar9) goto LAB_00df2af4;
    }
    do {
      pfVar8 = pfVar6 + 1;
      *pfVar6 = fVar16 * *pfVar6;
      pfVar6 = pfVar8;
    } while (pfVar3 != pfVar8);
  }
LAB_00df2af4:
  uVar7 = *puVar1;
  if (uVar7 != 0) {
    uVar13 = 0;
    do {
      if ((*(long *)(*(long *)(param_1 + 0x98) + uVar13 * 8) == 1) && ((param_4 & 1) != 0)) {
        lVar11 = *(long *)(param_1 + 0xe0);
        lVar10 = *(long *)(param_1 + 0xd8) * lVar11;
        lVar12 = *(long *)(param_1 + 0xd0) * lVar10;
        if (lVar12 + (*(long *)(param_1 + 200) + -1) * lVar12 !=
            *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8)) {
          uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 00df2ea4 to 00df2eaf has its CatchHandler @ 00df2f08 */
          FUN_0191138c(uVar17,"Dimensions do not match container size");
LAB_00df2ee8:
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar17,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_58 = *(long *)(param_1 + 0xe8) + lVar12 * uVar13;
        uStack_60 = 1;
        local_88 = *(long *)(param_1 + 0xd0);
        lStack_80 = *(long *)(param_1 + 0xd8);
        local_78 = lVar11;
        lStack_70 = lVar10;
        local_68 = lVar11;
        FUN_01753198(&local_88);
        lVar11 = *(long *)(param_1 + 0x118);
        lVar10 = *(long *)(param_1 + 0x110) * lVar11;
        lVar12 = *(long *)(param_1 + 0x108) * lVar10;
        if (lVar12 + (*(long *)(param_1 + 0x100) + -1) * lVar12 !=
            *(long *)(param_1 + 0x128) - *(long *)(param_1 + 0x120) >> 2) {
          uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 00df2ec0 to 00df2ecb has its CatchHandler @ 00df2f04 */
          FUN_0191138c(uVar17,"Dimensions do not match container size");
          goto LAB_00df2ee8;
        }
        local_58 = *(long *)(param_1 + 0x120) + lVar12 * uVar13 * 4;
        uStack_60 = 1;
        local_88 = *(long *)(param_1 + 0x108);
        lStack_80 = *(long *)(param_1 + 0x110);
        local_78 = lVar11;
        lStack_70 = lVar10;
        local_68 = lVar11;
        FUN_01753244(&local_88);
        lVar11 = *(long *)(param_1 + 0x150);
        lVar10 = *(long *)(param_1 + 0x148) * lVar11;
        lVar12 = *(long *)(param_1 + 0x140) * lVar10;
        if (lVar12 + (*(long *)(param_1 + 0x138) + -1) * lVar12 !=
            *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158) >> 2) {
          uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 00df2edc to 00df2ee7 has its CatchHandler @ 00df2f00 */
          FUN_0191138c(uVar17,"Dimensions do not match container size");
          goto LAB_00df2ee8;
        }
        local_58 = *(long *)(param_1 + 0x158) + lVar12 * uVar13 * 4;
        uStack_60 = 1;
        local_88 = *(long *)(param_1 + 0x140);
        lStack_80 = *(long *)(param_1 + 0x148);
        local_78 = lVar11;
        lStack_70 = lVar10;
        local_68 = lVar11;
        FUN_01753244(&local_88);
        uVar7 = *puVar1;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar7);
  }
  FUN_01912554(param_2 + 0x160,param_1 + 0x48);
  *(undefined4 *)(param_2 + 0x178) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0x17c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x180) = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *puVar1;
  uVar18 = *(undefined8 *)(param_1 + 0x150);
  uVar17 = *(undefined8 *)(param_1 + 0x148);
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_1 + 0x140);
  *(ulong *)(param_2 + 0x30) = uVar7;
  *(undefined8 *)(param_2 + 0x48) = uVar18;
  *(undefined8 *)(param_2 + 0x40) = uVar17;
  if ((ulong *)(param_2 + 0x30) != puVar1) {
    FUN_006e18bc(param_2 + 0x50,*(undefined8 *)(param_1 + 0x158),*(undefined8 *)(param_1 + 0x160));
  }
  uVar18 = *(undefined8 *)(param_1 + 0x178);
  uVar17 = *(undefined8 *)(param_1 + 0x170);
  *(undefined8 *)(param_2 + 0x78) = *(undefined8 *)(param_1 + 0x180);
  *(undefined8 *)(param_2 + 0x70) = uVar18;
  *(undefined8 *)(param_2 + 0x68) = uVar17;
  if ((undefined8 *)(param_2 + 0x68) != (undefined8 *)(param_1 + 0x170)) {
    FUN_006e18bc(param_2 + 0x80,*(undefined8 *)(param_1 + 0x188),*(undefined8 *)(param_1 + 400));
  }
  *(undefined4 *)(param_2 + 0x184) = 3;
  uVar17 = *(undefined8 *)(param_1 + 0x100);
  uVar19 = *(undefined8 *)(param_1 + 0x118);
  uVar18 = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_2 + 0xf8) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_2 + 0xf0) = uVar17;
  *(undefined8 *)(param_2 + 0x108) = uVar19;
  *(undefined8 *)(param_2 + 0x100) = uVar18;
  if (param_2 + 0xf0 != param_1 + 0x100) {
    FUN_006e18bc(param_2 + 0x110,*(undefined8 *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x128));
  }
  uVar18 = *(undefined8 *)(param_1 + 0xe0);
  uVar17 = *(undefined8 *)(param_1 + 0xd8);
  uVar19 = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_2 + 0x130) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_2 + 0x128) = uVar19;
  *(undefined8 *)(param_2 + 0x140) = uVar18;
  *(undefined8 *)(param_2 + 0x138) = uVar17;
  if ((undefined8 *)(param_2 + 0x128) != (undefined8 *)(param_1 + 200)) {
    FUN_0078fc58(param_2 + 0x148,*(undefined8 *)(param_1 + 0xe8),*(undefined8 *)(param_1 + 0xf0));
  }
  if (param_2 + 0x2b0 != param_1 + 0x98) {
    FUN_006e1e38(param_2 + 0x2b0,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  }
  if (param_2 + 0x2c8 != param_1 + 0xb0) {
    FUN_006e1e38(param_2 + 0x2c8,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8));
  }
  lVar11 = *(long *)(param_1 + 0x98);
  lVar10 = *(long *)(param_1 + 0xa0);
  plVar2 = (long *)(param_2 + 0x2e0);
  uVar13 = lVar10 - lVar11;
  uVar9 = (long)uVar13 >> 3;
  uVar7 = *(long *)(param_2 + 0x2e8) - *(long *)(param_2 + 0x2e0) >> 3;
  if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
    if (uVar9 < uVar7) {
      *(ulong *)(param_2 + 0x2e8) = *(long *)(param_2 + 0x2e0) + uVar9 * 8;
    }
  }
  else {
    FUN_00764a98(plVar2,uVar9 - uVar7);
  }
  lVar12 = (long)*(undefined8 **)(param_2 + 0x300) - *(long *)(param_2 + 0x2f8) >> 3;
  bVar5 = uVar9 < (ulong)(lVar12 * -0x5555555555555555);
  lVar12 = uVar9 + lVar12 * 0x5555555555555555;
  if (bVar5 || lVar12 == 0) {
    if (bVar5) {
      puVar14 = (undefined8 *)(*(long *)(param_2 + 0x2f8) + uVar9 * 0x18);
      puVar15 = *(undefined8 **)(param_2 + 0x300);
      while (puVar4 = puVar15, puVar4 != puVar14) {
        puVar15 = puVar4 + -3;
        __ptr = (void *)*puVar15;
        if (__ptr != (void *)0x0) {
          puVar4[-2] = __ptr;
          free(__ptr);
        }
      }
      *(undefined8 **)(param_2 + 0x300) = puVar14;
    }
  }
  else {
    FUN_0070582c(param_2 + 0x2f8,lVar12);
  }
  if (uVar13 != 0) {
    uVar7 = uVar13;
    if ((long)uVar13 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    uVar9 = lVar11 - lVar10;
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    if ((long)uVar9 <= (long)uVar13) {
      uVar9 = uVar13;
    }
    uVar13 = 0;
    uVar7 = uVar7 * (uVar9 >> 3);
    uVar17 = NEON_fmov(0xbf800000,4);
    do {
      while (((lVar11 = *param_3, *(float *)(lVar11 + uVar13 * 0x348 + 0xe8) != 0.0 &&
              (lVar10 = lVar11 + uVar13 * 0x348, puVar15 = *(undefined8 **)(lVar10 + 200),
              puVar15 != *(undefined8 **)(lVar10 + 0xd0))) &&
             (*(float *)(lVar11 + uVar13 * 0x348 + 0xe0) != 3.4028235e+38))) {
        *(undefined8 *)(*plVar2 + uVar13 * 8) = *puVar15;
        pfVar6 = (float *)(*plVar2 + uVar13 * 8);
        fVar16 = (float)NEON_ucvtf(*(undefined4 *)(param_1 + 0x20));
        *pfVar6 = *pfVar6 / fVar16;
        fVar16 = (float)NEON_ucvtf(*(undefined4 *)(param_1 + 0x20));
        pfVar6[1] = pfVar6[1] / fVar16;
        uVar13 = uVar13 + 1;
        if (uVar7 <= uVar13) {
          return;
        }
      }
      *(undefined8 *)(*plVar2 + uVar13 * 8) = uVar17;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar7);
  }
  return;
}


// ==== 00df2f1c  FUN_00df2f1c  size=332

void FUN_00df2f1c(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  void *pvVar6;
  
  pvVar1 = (void *)param_1[0x3c];
  *param_1 = (long)(PTR_DAT_019a1c88 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x3d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x36];
  if (pvVar1 != (void *)0x0) {
    param_1[0x37] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x31];
  if (pvVar1 != (void *)0x0) {
    param_1[0x32] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2c] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x24];
  if (pvVar1 != (void *)0x0) {
    param_1[0x25] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1e] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x13];
  if (pvVar1 != (void *)0x0) {
    param_1[0x14] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x10];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = pvVar1;
    pvVar4 = (void *)param_1[0x11];
    if ((void *)param_1[0x11] != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar4 + -0x30);
        pvVar6 = (void *)((long)pvVar4 + -0x38);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar4 + -0x28) = pvVar2;
          free(pvVar2);
        }
        pvVar4 = pvVar6;
      } while (pvVar1 != pvVar6);
      pvVar2 = (void *)param_1[0x10];
    }
    param_1[0x11] = (long)pvVar1;
    free(pvVar2);
  }
  pvVar1 = (void *)param_1[0xd];
  if (pvVar1 != (void *)0x0) {
    param_1[0xe] = (long)pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    free((void *)param_1[0xb]);
  }
  plVar5 = (long *)param_1[3];
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    return;
  }
  return;
}


// ==== 00df3068  FUN_00df3068  size=284

void FUN_00df3068(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar3 = FUN_0192a880(1,param_1 + 0x38);
  FUN_0192a880(param_2,param_1 + 0x40);
  uVar7 = *(ulong *)(param_1 + 0x50);
  uVar8 = param_2;
  if (param_2 <= uVar7) {
    uVar8 = uVar7;
  }
  *(ulong *)(param_1 + 0x50) = uVar8;
  lVar5 = *(long *)(param_1 + 0x58);
  uVar8 = *(long *)(param_1 + 0x60) - lVar5 >> 3;
  if (*(int *)(param_1 + 0x70) == 1) {
    uVar7 = 0;
    if (uVar8 != 0) {
      uVar7 = uVar3 / uVar8;
    }
    puVar6 = (ulong *)(lVar5 + (uVar3 - uVar7 * uVar8) * 8);
  }
  else {
    if (uVar8 <= uVar3) {
      uVar4 = FUN_018b0cd4();
      if (uVar3 != 0) {
        if (uVar3 == 0xffffffffffffffff) {
          uVar3 = FUN_018b0ed8(uVar4);
        }
        else {
          uVar8 = uVar3 + 1;
          lVar5 = 0x3f;
          if ((uVar8 << (LZCOUNT(uVar8) & 0x3fU) & 0x7fffffffffffffff) != 0) {
            lVar5 = 0x40;
          }
          uVar7 = lVar5 - LZCOUNT(uVar8);
          uVar3 = uVar7 >> 6;
          if ((uVar7 & 0x3f) != 0) {
            uVar3 = uVar3 + 1;
          }
          uVar2 = 0;
          if (uVar3 != 0) {
            uVar2 = uVar7 / uVar3;
          }
          uVar1 = 0;
          if (uVar3 <= uVar7) {
            uVar1 = 0xffffffffffffffff >> (-uVar2 & 0x3f);
          }
          do {
            uVar3 = FUN_018b0ed8(uVar4);
            uVar3 = uVar3 & uVar1;
          } while (uVar8 <= uVar3);
        }
      }
      lVar5 = *(long *)(param_1 + 0x58);
      if ((ulong)(*(long *)(param_1 + 0x60) - lVar5 >> 3) <= uVar3) {
        return;
      }
    }
    puVar6 = (ulong *)(lVar5 + uVar3 * 8);
  }
  *puVar6 = param_2;
  return;
}


// ==== 00df3184  FUN_00df3184  size=592

void FUN_00df3184(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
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
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar12 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar6 = lVar5 - (long)puVar4 >> 2;
  if ((ulong)(lVar6 * -0x5555555555555555) <= uVar12 && uVar12 + lVar6 * 0x5555555555555555 != 0) {
    if (puVar4 != (undefined8 *)0x0) {
      param_1[1] = (long)puVar4;
      free(puVar4);
      lVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar12 < 0x1555555555555556) {
      uVar7 = (lVar5 >> 2) * 0x5555555555555556;
      if (uVar12 <= uVar7) {
        uVar12 = uVar7;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar5 >> 2) * -0x5555555555555555)) {
        uVar12 = 0x1555555555555555;
      }
      if (uVar12 < 0x1555555555555556) {
        puVar4 = (undefined8 *)FUN_0068b3fc(uVar12 * 0xc);
        *param_1 = (long)puVar4;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar4 + uVar12 * 0xc;
        if (param_2 != param_3) {
          do {
            *puVar4 = *param_2;
            puVar2 = param_2 + 1;
            param_2 = (undefined8 *)((long)param_2 + 0xc);
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)puVar2;
            puVar4 = (undefined8 *)((long)puVar4 + 0xc);
          } while (param_2 != param_3);
        }
        param_1[1] = (long)puVar4;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[1] - (long)puVar4 >> 2;
  uVar7 = lVar5 * -0x5555555555555555;
  puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
  puVar3 = puVar2;
  if (uVar12 < uVar7 || uVar12 + lVar5 * 0x5555555555555555 == 0) {
    puVar3 = param_3;
  }
  if ((long)puVar3 - (long)param_2 == 0) {
    if (uVar12 < uVar7 || uVar12 + lVar5 * 0x5555555555555555 == 0) goto LAB_00df3368;
    goto LAB_00df331c;
  }
  uVar8 = ((long)puVar3 - (long)param_2) - 0xc;
  if (uVar8 < 0x54) {
LAB_00df32ec:
    do {
      *(undefined4 *)puVar4 = *(undefined4 *)param_2;
      *(undefined4 *)((long)puVar4 + 4) = *(undefined4 *)((long)param_2 + 4);
      puVar1 = (undefined8 *)((long)param_2 + 0xc);
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
      puVar9 = (undefined8 *)((long)puVar4 + 0xc);
      puVar4 = puVar9;
      param_2 = puVar1;
    } while (puVar1 != puVar3);
  }
  else {
    uVar8 = uVar8 / 0xc;
    lVar6 = uVar8 * 0xc + 0xc;
    if ((puVar4 < (undefined8 *)((long)param_2 + lVar6)) &&
       (param_2 < (undefined8 *)((long)puVar4 + lVar6))) goto LAB_00df32ec;
    uVar8 = uVar8 + 1;
    uVar10 = uVar8 & 0x3ffffffffffffff8;
    puVar9 = (undefined8 *)((long)puVar4 + uVar10 * 0xc);
    puVar1 = (undefined8 *)((long)param_2 + uVar10 * 0xc);
    uVar11 = uVar10;
    do {
      uVar15 = *param_2;
      uVar14 = param_2[3];
      uVar13 = param_2[2];
      uVar19 = param_2[9];
      uVar18 = param_2[8];
      uVar17 = param_2[0xb];
      uVar16 = param_2[10];
      uVar21 = param_2[5];
      uVar20 = param_2[4];
      uVar23 = param_2[7];
      uVar22 = param_2[6];
      uVar11 = uVar11 - 8;
      puVar4[1] = param_2[1];
      *puVar4 = uVar15;
      puVar4[3] = uVar14;
      puVar4[2] = uVar13;
      puVar4[9] = uVar19;
      puVar4[8] = uVar18;
      puVar4[0xb] = uVar17;
      puVar4[10] = uVar16;
      puVar4[5] = uVar21;
      puVar4[4] = uVar20;
      puVar4[7] = uVar23;
      puVar4[6] = uVar22;
      puVar4 = puVar4 + 0xc;
      param_2 = param_2 + 0xc;
    } while (uVar11 != 0);
    puVar4 = puVar9;
    param_2 = puVar1;
    if (uVar8 != uVar10) goto LAB_00df32ec;
  }
  puVar4 = puVar9;
  if (uVar12 < uVar7 || uVar12 + lVar5 * 0x5555555555555555 == 0) {
LAB_00df3368:
    param_1[1] = (long)puVar4;
    return;
  }
LAB_00df331c:
  puVar4 = (undefined8 *)param_1[1];
  while (puVar3 != param_3) {
    *puVar4 = *puVar2;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar2 + 1);
    puVar4 = (undefined8 *)((long)puVar4 + 0xc);
    puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    puVar3 = puVar2;
  }
  param_1[1] = (long)puVar4;
  return;
}


// ==== 00df33d4  FUN_00df33d4  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00df33d4(int param_1)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  int *piVar13;
  long lVar14;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar7 = PTR_DAT_019a1cb0;
  if (((*PTR_DAT_019a1ca8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_019a1ca8), puVar8 = PTR_DAT_019a1cb8, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_019a1cb8 + 9) = 0x74706564;
    *(undefined4 *)(puVar8 + 0x20) = 1;
    *(undefined2 *)(puVar8 + 0x29) = 0x5249;
    *(undefined4 *)(puVar8 + 0x40) = 2;
    puVar8[0x48] = 8;
    *(undefined4 *)(puVar8 + 0x49) = 0x6f6e6f6d;
    *(undefined4 *)(puVar8 + 0x60) = 3;
    puVar8[0x68] = 0x24;
    uVar3 = s_previousXYDistance_003a4915._8_8_;
    uVar10 = s_previousXYDistance_003a4915._0_8_;
    puVar8[8] = 10;
    *(undefined2 *)(puVar8 + 0xd) = 0x68;
    *(undefined4 *)puVar8 = 0;
    puVar8[0x28] = 4;
    puVar8[0x2b] = 0;
    puVar8[0x4d] = 0;
    *(undefined2 *)(puVar8 + 0x79) = 0x6563;
    puVar8[0x7b] = 0;
    *(undefined8 *)(puVar8 + 0x71) = uVar3;
    *(undefined8 *)(puVar8 + 0x69) = uVar10;
    *(undefined4 *)(puVar8 + 0x80) = 4;
                    /* try { // try from 00df356c to 00df3573 has its CatchHandler @ 00df35d4 */
    pcVar12 = (char *)FUN_0068b3fc(0x20);
    uVar6 = _UNK_0040fb98;
    uVar5 = _DAT_0040fb90;
    uVar4 = s_prevNormalizedXYDistance_003a4928._16_8_;
    uVar3 = s_prevNormalizedXYDistance_003a4928._8_8_;
    uVar10 = s_prevNormalizedXYDistance_003a4928._0_8_;
    *(char **)(puVar8 + 0x98) = pcVar12;
    pcVar12[0x18] = '\0';
    *(undefined8 *)(pcVar12 + 0x10) = uVar4;
    *(undefined8 *)(pcVar12 + 8) = uVar3;
    *(undefined8 *)pcVar12 = uVar10;
    *(undefined8 *)(puVar8 + 0x90) = uVar6;
    *(undefined8 *)(puVar8 + 0x88) = uVar5;
    __cxa_atexit(FUN_00df3640,0,&PTR_LOOP_0192cc20);
    *(undefined **)puVar7 = puVar8;
    *(undefined8 *)(puVar7 + 8) = 5;
    FUN_01921464(PTR_DAT_019a1ca8);
  }
  piVar1 = *(int **)puVar7;
  lVar2 = *(long *)(puVar7 + 8);
  piVar13 = piVar1;
  if (lVar2 == 0) {
LAB_00df3498:
    if (piVar13 != piVar1 + lVar2 * 8) {
      return piVar13 + 2;
    }
  }
  else {
    lVar14 = lVar2 << 5;
    do {
      if (*piVar13 == param_1) goto LAB_00df3498;
      lVar14 = lVar14 + -0x20;
      piVar13 = piVar13 + 8;
    } while (lVar14 != 0);
  }
  uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 00df3430 to 00df343b has its CatchHandler @ 00df362c */
  FUN_019131c0(auStack_58,param_1);
                    /* try { // try from 00df343c to 00df344f has its CatchHandler @ 00df3600 */
  puVar11 = (undefined8 *)FUN_019120fc(auStack_58,0,"Invalid enum value provided: ");
  local_30 = puVar11[2];
  uStack_38 = puVar11[1];
  local_40 = *puVar11;
  puVar11[1] = 0;
  puVar11[2] = 0;
  *puVar11 = 0;
                    /* try { // try from 00df346c to 00df3493 has its CatchHandler @ 00df35e8 */
  FUN_01911438(uVar10,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00df3640  FUN_00df3640  size=136

void FUN_00df3640(void)

{
  byte bVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_019a1cb8;
  if ((PTR_DAT_019a1cb8[0x88] & 1) == 0) {
    bVar1 = PTR_DAT_019a1cb8[0x68];
  }
  else {
    free(*(void **)(PTR_DAT_019a1cb8 + 0x98));
    bVar1 = puVar2[0x68];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x48];
  }
  else {
    free(*(void **)(puVar2 + 0x78));
    bVar1 = puVar2[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x28];
  }
  else {
    free(*(void **)(puVar2 + 0x58));
    bVar1 = puVar2[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[8];
  }
  else {
    free(*(void **)(puVar2 + 0x38));
    bVar1 = puVar2[8];
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(puVar2 + 0x18));
  return;
}


// ==== 00df36c8  FUN_00df36c8  size=496

void FUN_00df36c8(void)

{
  byte bVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_019a1cc0;
  if ((PTR_DAT_019a1cc0[0x268] & 1) == 0) {
    bVar1 = PTR_DAT_019a1cc0[0x248];
  }
  else {
    free(*(void **)(PTR_DAT_019a1cc0 + 0x278));
    bVar1 = puVar2[0x248];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x228];
  }
  else {
    free(*(void **)(puVar2 + 600));
    bVar1 = puVar2[0x228];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x208];
  }
  else {
    free(*(void **)(puVar2 + 0x238));
    bVar1 = puVar2[0x208];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1e8];
  }
  else {
    free(*(void **)(puVar2 + 0x218));
    bVar1 = puVar2[0x1e8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1c8];
  }
  else {
    free(*(void **)(puVar2 + 0x1f8));
    bVar1 = puVar2[0x1c8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1a8];
  }
  else {
    free(*(void **)(puVar2 + 0x1d8));
    bVar1 = puVar2[0x1a8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x188];
  }
  else {
    free(*(void **)(puVar2 + 0x1b8));
    bVar1 = puVar2[0x188];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x168];
  }
  else {
    free(*(void **)(puVar2 + 0x198));
    bVar1 = puVar2[0x168];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x148];
  }
  else {
    free(*(void **)(puVar2 + 0x178));
    bVar1 = puVar2[0x148];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x128];
  }
  else {
    free(*(void **)(puVar2 + 0x158));
    bVar1 = puVar2[0x128];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x108];
  }
  else {
    free(*(void **)(puVar2 + 0x138));
    bVar1 = puVar2[0x108];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0xe8];
  }
  else {
    free(*(void **)(puVar2 + 0x118));
    bVar1 = puVar2[0xe8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[200];
  }
  else {
    free(*(void **)(puVar2 + 0xf8));
    bVar1 = puVar2[200];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0xa8];
  }
  else {
    free(*(void **)(puVar2 + 0xd8));
    bVar1 = puVar2[0xa8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x88];
  }
  else {
    free(*(void **)(puVar2 + 0xb8));
    bVar1 = puVar2[0x88];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x68];
  }
  else {
    free(*(void **)(puVar2 + 0x98));
    bVar1 = puVar2[0x68];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x48];
  }
  else {
    free(*(void **)(puVar2 + 0x78));
    bVar1 = puVar2[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x28];
  }
  else {
    free(*(void **)(puVar2 + 0x58));
    bVar1 = puVar2[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[8];
  }
  else {
    free(*(void **)(puVar2 + 0x38));
    bVar1 = puVar2[8];
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(puVar2 + 0x18));
    return;
  }
  return;
}


// ==== 00df3970  FUN_00df3970  size=1060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00df3970(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  char *pcVar11;
  
  if (((*PTR_DAT_019a1cc8 & 1) == 0) &&
     (iVar10 = FUN_0192134c(PTR_DAT_019a1cc8), puVar8 = PTR_DAT_019a1cc0, iVar10 != 0)) {
    *(undefined4 *)PTR_DAT_019a1cc0 = 0;
                    /* try { // try from 00df39c0 to 00df39c7 has its CatchHandler @ 00df3df4 */
    pcVar11 = (char *)FUN_0068b3fc(0x20);
    uVar7 = _UNK_0040fb98;
    uVar6 = _DAT_0040fb90;
    uVar3 = s_joint_location_heat_maps_0037a830._16_8_;
    uVar2 = s_joint_location_heat_maps_0037a830._8_8_;
    uVar1 = s_joint_location_heat_maps_0037a830._0_8_;
    *(char **)(puVar8 + 0x18) = pcVar11;
    pcVar11[0x18] = '\0';
    *(undefined8 *)(puVar8 + 0x10) = uVar7;
    *(undefined8 *)(puVar8 + 8) = uVar6;
    *(undefined8 *)(pcVar11 + 0x10) = uVar3;
    *(undefined8 *)(pcVar11 + 8) = uVar2;
    *(undefined8 *)pcVar11 = uVar1;
    *(undefined4 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 00df39fc to 00df3a03 has its CatchHandler @ 00df3dc4 */
    pcVar11 = (char *)FUN_0068b3fc(0x20);
    *(undefined8 *)(puVar8 + 0x30) = uVar7;
    *(undefined8 *)(puVar8 + 0x28) = uVar6;
    uVar2 = s_joint_location_heat_maps_0037a7e4._16_8_;
    uVar1 = s_joint_location_heat_maps_0037a7e4._0_8_;
    *(undefined8 *)(pcVar11 + 8) = s_joint_location_heat_maps_0037a7e4._8_8_;
    *(undefined8 *)pcVar11 = uVar1;
    uVar3 = s_handJointHeatMaps_0037a942._8_8_;
    uVar1 = s_handJointHeatMaps_0037a942._0_8_;
    *(undefined8 *)(pcVar11 + 0x10) = uVar2;
    puVar8[0x48] = 0x16;
    puVar8[0x88] = 0x22;
    puVar8[0xa8] = 0x22;
    *(undefined4 *)(puVar8 + 0x50) = 0x7370616d;
    *(undefined8 *)(puVar8 + 0x91) = uVar3;
    *(undefined8 *)(puVar8 + 0x89) = uVar1;
    uVar2 = s_joint_depth_heat_maps_0037a849._0_8_;
    uVar1 = CONCAT35(s_joint_depth_heat_maps_0037a849._13_3_,s_joint_depth_heat_maps_0037a849._8_5_)
    ;
    puVar8[0x68] = 0x10;
    *(undefined2 *)(puVar8 + 0x99) = 0x73;
    puVar8[0xb9] = 0x73;
    *(undefined8 *)(puVar8 + 0xf1) = uVar1;
    *(undefined8 *)(puVar8 + 0xe9) = uVar2;
    uVar5 = s_bodyJointHeatMaps_0037a930._8_8_;
    uVar4 = s_bodyJointHeatMaps_0037a930._0_8_;
    *(undefined8 *)(puVar8 + 0x69) = 0x7370614d74616568;
    *(undefined4 *)(puVar8 + 0xc0) = 4;
    puVar8[200] = 0x1e;
    puVar8[0xe8] = 0x2a;
    uVar1 = s_2D_heatmaps_0037a690._0_8_;
    *(undefined4 *)(puVar8 + 0xe0) = 1;
    *(undefined4 *)(puVar8 + 0x100) = 1;
    puVar8[0x108] = 0x1a;
    *(undefined8 *)(puVar8 + 0x49) = uVar1;
    uVar2 = CONCAT71(s_joint_locations_0037af51._8_7_,s_joint_locations_0037af51[7]);
    uVar1 = CONCAT53(s_joint_depth_heat_maps_0037a849._16_5_,s_joint_depth_heat_maps_0037a849._13_3_
                    );
    *(ulong *)(puVar8 + 0xc9) =
         CONCAT17(s_joint_locations_0037af51[7],s_joint_locations_0037af51._0_7_);
    *(undefined8 *)(puVar8 + 0xd0) = uVar2;
    uVar3 = CONCAT53(s_heatMapsDepth_00395e77._8_5_,s_heatMapsDepth_00395e77._5_3_);
    uVar2 = CONCAT35(s_heatMapsDepth_00395e77._5_3_,s_heatMapsDepth_00395e77._0_5_);
    *(undefined8 *)(puVar8 + 0xf6) = uVar1;
    *(char **)(puVar8 + 0x38) = pcVar11;
    pcVar11[0x18] = '\0';
    *(undefined4 *)(puVar8 + 0x40) = 0;
    puVar8[0x54] = 0;
    *(undefined4 *)(puVar8 + 0x60) = 0;
    puVar8[0x71] = 0;
    *(undefined4 *)(puVar8 + 0x80) = 0;
    *(undefined4 *)(puVar8 + 0xa0) = 0;
    puVar8[0xba] = 0;
    puVar8[0xd8] = 0;
    puVar8[0xfe] = 0;
    *(undefined8 *)(puVar8 + 0xb1) = uVar5;
    *(undefined8 *)(puVar8 + 0xa9) = uVar4;
    *(undefined8 *)(puVar8 + 0x10e) = uVar3;
    *(undefined8 *)(puVar8 + 0x109) = uVar2;
    puVar8[0x116] = 0;
    *(undefined4 *)(puVar8 + 0x120) = 2;
                    /* try { // try from 00df3b4c to 00df3b53 has its CatchHandler @ 00df3db8 */
    pcVar11 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_joint_distance_heat_maps_0037a85f._16_8_;
    uVar2 = s_joint_distance_heat_maps_0037a85f._8_8_;
    uVar1 = s_joint_distance_heat_maps_0037a85f._0_8_;
    *(char **)(puVar8 + 0x138) = pcVar11;
    pcVar11[0x18] = '\0';
    *(undefined8 *)(puVar8 + 0x130) = uVar7;
    *(undefined8 *)(puVar8 + 0x128) = uVar6;
    *(undefined8 *)(pcVar11 + 0x10) = uVar3;
    *(undefined8 *)(pcVar11 + 8) = uVar2;
    *(undefined8 *)pcVar11 = uVar1;
    *(undefined4 *)(puVar8 + 0x140) = 2;
                    /* try { // try from 00df3b84 to 00df3b8b has its CatchHandler @ 00df3dac */
    pcVar11 = (char *)FUN_0068b3fc(0x20);
    *(char **)(puVar8 + 0x158) = pcVar11;
    *(undefined8 *)(puVar8 + 0x150) = uVar7;
    *(undefined8 *)(puVar8 + 0x148) = uVar6;
    *(undefined4 *)(puVar8 + 0x160) = 3;
    puVar8[0x168] = 0x10;
    uVar3 = s_joint_distance_heat_maps_0037a7fd._16_8_;
    uVar2 = s_joint_distance_heat_maps_0037a7fd._8_8_;
    uVar1 = s_joint_distance_heat_maps_0037a7fd._0_8_;
    *(undefined8 *)(puVar8 + 0x169) = 0x65636e6174736964;
    puVar8[0x171] = 0;
    pcVar11[0x18] = '\0';
    *(undefined8 *)(pcVar11 + 0x10) = uVar3;
    *(undefined8 *)(pcVar11 + 8) = uVar2;
    *(undefined8 *)pcVar11 = uVar1;
    *(undefined4 *)(puVar8 + 0x180) = 5;
                    /* try { // try from 00df3bec to 00df3bf3 has its CatchHandler @ 00df3da0 */
    pcVar11 = (char *)FUN_0068b3fc(0x20);
    uVar3 = _UNK_0040f368;
    uVar1 = _DAT_0040f360;
    uVar4 = s_part_classification_softmax_0037115e._19_8_;
    uVar2 = CONCAT35(s_part_classification_softmax_0037115e._16_3_,
                     s_part_classification_softmax_0037115e._11_5_);
    *(char **)(puVar8 + 0x198) = pcVar11;
    *(undefined8 *)(puVar8 + 400) = uVar3;
    *(undefined8 *)(puVar8 + 0x188) = uVar1;
    uVar3 = s_part_classification_softmax_0037115e._0_8_;
    uVar1 = CONCAT53(s_part_classification_softmax_0037115e._11_5_,
                     s_part_classification_softmax_0037115e._8_3_);
    *(undefined8 *)(pcVar11 + 0x13) = uVar4;
    *(undefined8 *)(pcVar11 + 0xb) = uVar2;
    uVar5 = s_hand_classification_00390945._8_8_;
    uVar4 = s_hand_classification_00390945._0_8_;
    *(undefined8 *)(pcVar11 + 8) = uVar1;
    *(undefined8 *)pcVar11 = uVar3;
    uVar2 = s_pinch_classification_00390930._8_8_;
    uVar1 = s_pinch_classification_00390930._0_8_;
    *(undefined4 *)(puVar8 + 0x1a0) = 6;
    puVar8[0x1a8] = 0x26;
    *(undefined4 *)(puVar8 + 0x1b8) = 0x6e6f6974;
    *(undefined8 *)(puVar8 + 0x1b1) = uVar5;
    *(undefined8 *)(puVar8 + 0x1a9) = uVar4;
    uVar4 = s_1st_contour_image_003a3a41._8_8_;
    uVar3 = s_1st_contour_image_003a3a41._0_8_;
    *(undefined4 *)(puVar8 + 0x1c0) = 7;
    puVar8[0x1c8] = 0x28;
    puVar8[0x1bc] = 0;
    *(undefined8 *)(puVar8 + 0x1d1) = uVar2;
    *(undefined8 *)(puVar8 + 0x1c9) = uVar1;
    *(undefined4 *)(puVar8 + 0x1d9) = 0x6e6f6974;
    puVar8[0x1dd] = 0;
    *(undefined4 *)(puVar8 + 0x1e0) = 8;
    uVar2 = s_2nd_contour_image_003a3a77._8_8_;
    uVar1 = s_2nd_contour_image_003a3a77._0_8_;
    puVar8[0x1e8] = 0x22;
    *(undefined8 *)(puVar8 + 0x1f1) = uVar4;
    *(undefined8 *)(puVar8 + 0x1e9) = uVar3;
    uVar4 = s_3rd_contour_image_003a3a65._8_8_;
    uVar3 = s_3rd_contour_image_003a3a65._0_8_;
    *(undefined2 *)(puVar8 + 0x1f9) = 0x65;
    *(undefined4 *)(puVar8 + 0x200) = 9;
    puVar8[0x208] = 0x22;
    *(undefined8 *)(puVar8 + 0x211) = uVar2;
    *(undefined8 *)(puVar8 + 0x209) = uVar1;
    uVar2 = s_4th_contour_image_003a3a53._8_8_;
    uVar1 = s_4th_contour_image_003a3a53._0_8_;
    *(undefined2 *)(puVar8 + 0x219) = 0x65;
    *(undefined4 *)(puVar8 + 0x220) = 10;
    puVar8[0x228] = 0x22;
    *(undefined2 *)(puVar8 + 0x239) = 0x65;
    *(undefined8 *)(puVar8 + 0x231) = uVar4;
    *(undefined8 *)(puVar8 + 0x229) = uVar3;
    *(undefined4 *)(puVar8 + 0x240) = 0xb;
    pcVar11[0x1b] = '\0';
    puVar8[0x248] = 0x22;
    *(undefined2 *)(puVar8 + 0x259) = 0x65;
    *(undefined8 *)(puVar8 + 0x251) = uVar2;
    *(undefined8 *)(puVar8 + 0x249) = uVar1;
    *(undefined4 *)(puVar8 + 0x260) = 0xc;
                    /* try { // try from 00df3d24 to 00df3d2b has its CatchHandler @ 00df3d94 */
    pcVar11 = (char *)FUN_0068b3fc(0x20);
    puVar9 = PTR_DAT_019a1cd0;
    uVar6 = _UNK_004125f8;
    uVar5 = _DAT_004125f0;
    uVar4 = s_concatenated_contour_image_003a3a89._18_8_;
    uVar3 = s_concatenated_contour_image_003a3a89._0_8_;
    uVar2 = CONCAT26(s_concatenated_contour_image_003a3a89._16_2_,
                     s_concatenated_contour_image_003a3a89._10_6_);
    uVar1 = CONCAT62(s_concatenated_contour_image_003a3a89._10_6_,
                     s_concatenated_contour_image_003a3a89._8_2_);
    *(char **)(puVar8 + 0x278) = pcVar11;
    *(undefined8 *)(pcVar11 + 0x12) = uVar4;
    *(undefined8 *)(pcVar11 + 10) = uVar2;
    *(undefined8 *)(pcVar11 + 8) = uVar1;
    *(undefined8 *)pcVar11 = uVar3;
    pcVar11[0x1a] = '\0';
    *(undefined8 *)(puVar8 + 0x270) = uVar6;
    *(undefined8 *)(puVar8 + 0x268) = uVar5;
    __cxa_atexit(FUN_00df36c8,0,&PTR_LOOP_0192cc20);
    *(undefined **)puVar9 = puVar8;
    *(undefined8 *)(puVar9 + 8) = 0x14;
    FUN_01921464(PTR_DAT_019a1cc8);
  }
  return PTR_DAT_019a1cd0;
}


// ==== 00df3e0c  FUN_00df3e0c  size=480

void FUN_00df3e0c(long *param_1,undefined1 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  undefined1 uVar3;
  void *pvVar4;
  void *__ptr_00;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * -0x2492492492492492;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x249249249249248 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x38);
  }
  puVar10 = (undefined1 *)(lVar5 + lVar7 * 8);
  *puVar10 = *param_2;
                    /* try { // try from 00df3ed0 to 00df3ed3 has its CatchHandler @ 00df3fec */
  FUN_00854be8(puVar10 + 8,param_2 + 8);
  uVar11 = *(undefined8 *)(param_2 + 0x28);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  lVar7 = lVar5 + lVar7 * 8;
  *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(lVar7 + 0x28) = uVar11;
  *(undefined8 *)(lVar7 + 0x20) = uVar9;
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x38;
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar10;
    param_1[1] = (long)(puVar10 + 0x38);
    param_1[2] = lVar5;
  }
  else {
    lVar7 = 0;
    do {
      uVar3 = *(undefined1 *)((long)pvVar2 + lVar7 + -0x38);
      *(undefined8 *)(puVar10 + lVar7 + -0x28) = 0;
      *(undefined8 *)(puVar10 + lVar7 + -0x20) = 0;
      *(undefined8 *)(puVar10 + lVar7 + -0x30) = 0;
      puVar10[lVar7 + -0x38] = uVar3;
      lVar8 = lVar7 + -0x38;
      *(undefined8 *)(puVar10 + lVar7 + -0x30) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x30);
      *(undefined8 *)(puVar10 + lVar7 + -0x28) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x28);
      *(undefined8 *)(puVar10 + lVar7 + -0x20) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x20);
      uVar11 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x18);
      uVar9 = *(undefined8 *)((long)pvVar2 + lVar7 + -8);
      *(undefined8 *)((long)pvVar2 + lVar7 + -0x30) = 0;
      *(undefined8 *)((long)pvVar2 + lVar7 + -0x28) = 0;
      *(undefined8 *)((long)pvVar2 + lVar7 + -0x20) = 0;
      *(undefined8 *)(puVar10 + lVar7 + -0x10) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x10);
      *(undefined8 *)(puVar10 + lVar7 + -0x18) = uVar11;
      *(undefined8 *)(puVar10 + lVar7 + -8) = uVar9;
      lVar7 = lVar8;
    } while ((long)__ptr - (long)pvVar2 != lVar8);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)(puVar10 + lVar8);
    param_1[1] = (long)(puVar10 + 0x38);
    param_1[2] = lVar5;
    while (pvVar4 = pvVar2, pvVar4 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar4 + -0x30);
      pvVar2 = (void *)((long)pvVar4 + -0x38);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x28) = __ptr_00;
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


// ==== 00df4000  FUN_00df4000  size=144

void FUN_00df4000(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  long lVar1;
  undefined1 auStack_30 [16];
  
  FUN_016e1f5c(auStack_30,param_1[2]);
  lVar1 = *(long *)(param_3 + 10) - *(long *)(param_3 + 8);
  if ((lVar1 != -4) && ((*(long *)(param_3 + 8) != 0 || (lVar1 == 0)))) {
                    /* try { // try from 00df4044 to 00df4073 has its CatchHandler @ 00df4090 */
    FUN_00de8a2c(auStack_30,0,param_2,lVar1 >> 2);
    FUN_016e2020(auStack_30);
    (**(code **)(*param_1 + 0x50))(param_1,auStack_30,*param_3);
    FUN_016e1f6c(auStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df40a4  FUN_00df40a4  size=140

void FUN_00df40a4(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined1 auStack_30 [16];
  
  FUN_016e1f5c(auStack_30,param_1[2]);
  if ((*(long *)(param_3 + 10) - *(long *)(param_3 + 8) != -1) &&
     ((*(long *)(param_3 + 8) != 0 || (*(long *)(param_3 + 10) == 0)))) {
                    /* try { // try from 00df40e4 to 00df4113 has its CatchHandler @ 00df4130 */
    FUN_00df4144(auStack_30,0,param_2);
    FUN_016e2020(auStack_30);
    (**(code **)(*param_1 + 0x50))(param_1,auStack_30,*param_3);
    FUN_016e1f6c(auStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df4144  FUN_00df4144  size=140

void FUN_00df4144(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5
                 )

{
  undefined1 local_68 [8];
  void *local_60;
  void *local_58;
  undefined1 local_48;
  undefined1 local_38;
  
  local_68[0] = 0;
  FUN_00854be8(&local_60,param_3);
  local_48 = 0;
  local_38 = 0;
  if ((param_4 != -1) && ((param_5 != 0 || (param_4 == 0)))) {
                    /* try { // try from 00df4190 to 00df41a7 has its CatchHandler @ 00df41d0 */
    FUN_016e1fc4(param_1,param_2,local_68,param_4,param_5);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df41f0  FUN_00df41f0  size=336

void FUN_00df41f0(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  undefined *puVar3;
  void *pvVar4;
  void *__ptr;
  undefined1 local_98 [8];
  void *local_90;
  void *local_88;
  undefined1 local_78;
  undefined1 local_68;
  void *local_60;
  void *local_58;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  
  FUN_00df0c54();
  param_1[0x3f] = 0x41f00000ffffffff;
  puVar3 = PTR_DAT_019a1cd8;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  *param_1 = (long)(puVar3 + 0x10);
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
                    /* try { // try from 00df424c to 00df4257 has its CatchHandler @ 00df4434 */
  FUN_00df0e10(param_1,param_2);
  lVar2 = param_1[4];
                    /* try { // try from 00df425c to 00df4263 has its CatchHandler @ 00df4424 */
  local_48 = (undefined8 *)FUN_0068b3fc(0x10);
  local_40 = local_48 + 2;
  *(int *)(local_48 + 1) = (int)lVar2;
  *(int *)((long)local_48 + 0xc) = (int)lVar2;
  *local_48 = 0x100000001;
  local_98[0] = 3;
                    /* try { // try from 00df428c to 00df4293 has its CatchHandler @ 00df4404 */
  puStack_38 = local_40;
  FUN_00854be8(&local_90,&local_48);
  local_78 = 0;
  local_68 = 0;
                    /* try { // try from 00df429c to 00df42ab has its CatchHandler @ 00df43e4 */
  FUN_00de7a58(&local_60,local_98,1);
                    /* try { // try from 00df42b4 to 00df42bf has its CatchHandler @ 00df4340 */
  (**(code **)(*param_1 + 0x40))(param_1,&local_60);
  pvVar4 = local_60;
  if (local_60 != (void *)0x0) {
    while (pvVar1 = local_58, pvVar1 != pvVar4) {
      __ptr = *(void **)((long)pvVar1 + -0x30);
      local_58 = (void *)((long)pvVar1 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_58 = pvVar4;
    free(local_60);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 00df4498  FUN_00df4498  size=596

void FUN_00df4498(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,
                 undefined8 param_6,long *param_7)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  long local_a0;
  long lStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  
  lVar10 = *param_2;
  lVar9 = param_2[1];
  plVar1 = (long *)(param_1 + 0x98);
  if (plVar1 != param_2) {
    FUN_006e1e38(plVar1,lVar10,lVar9);
  }
  uVar8 = lVar9 - lVar10;
  if ((undefined8 *)(param_1 + 0xb0) != param_3) {
    FUN_006e1e38((undefined8 *)(param_1 + 0xb0),*param_3,param_3[1]);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  local_78 = (undefined4 *)FUN_0068b3fc(0x10);
  local_70 = local_78 + 4;
  local_78[2] = uVar4;
  local_78[3] = uVar4;
  *local_78 = (int)(uVar8 >> 3);
  local_78[1] = 1;
                    /* try { // try from 00df452c to 00df4537 has its CatchHandler @ 00df46ec */
  puStack_68 = local_70;
  FUN_00df4720(param_1 + 200,&local_78);
  if (uVar8 != 0) {
    uVar6 = uVar8;
    if ((long)uVar8 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar6) {
      uVar6 = 1;
    }
    uVar2 = lVar10 - lVar9;
    if (lVar10 - lVar9 <= (long)uVar8) {
      uVar2 = uVar8;
    }
    uVar6 = uVar6 * (uVar2 >> 3);
    lVar9 = 0;
    lVar10 = 0;
    uVar8 = 0;
    if (uVar6 < 2) {
      uVar6 = 1;
    }
    do {
      if (0.0 < *(float *)(*param_5 + lVar10 * 4 + 0x4c)) {
        lVar3 = *(long *)(param_1 + 0xe0);
        lVar7 = *(long *)(param_1 + 0xd0) * *(long *)(param_1 + 0xd8) * lVar3;
        if (lVar7 + (*(long *)(param_1 + 200) + -1) * lVar7 !=
            *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8)) {
          uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00df46c8 to 00df46d3 has its CatchHandler @ 00df46f4 */
          FUN_0191138c(uVar5,"Dimensions do not match container size");
                    /* try { // try from 00df46d4 to 00df46eb has its CatchHandler @ 00df46f0 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar5,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_80 = *(long *)(param_1 + 0xe8) + lVar7 * uVar8;
        uStack_88 = 1;
        local_a0 = *(long *)(param_1 + 0xd8);
        lStack_98 = lVar3;
        local_90 = lVar3;
                    /* try { // try from 00df4600 to 00df4607 has its CatchHandler @ 00df4704 */
        FUN_00df0578(*param_7 + lVar10,*param_4 + lVar9,&local_a0,
                     *(long *)(*plVar1 + uVar8 * 8) == 1);
      }
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x14;
      lVar9 = lVar9 + 0x28;
    } while (uVar6 != uVar8);
  }
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_00df1bf4(param_1 + 0x100,&local_78);
    lVar10 = *(long *)(param_1 + 0xe8);
    if (0 < *(long *)(param_1 + 0xf0) - lVar10) {
      lVar9 = 0;
      do {
        fVar11 = (float)NEON_ucvtf((uint)*(byte *)(lVar10 + lVar9));
        *(float *)(*(long *)(param_1 + 0x120) + lVar9 * 4) = fVar11 / 255.0;
        lVar10 = *(long *)(param_1 + 0xe8);
        lVar9 = lVar9 + 1;
      } while (lVar9 < *(long *)(param_1 + 0xf0) - lVar10);
    }
    FUN_00df4000(param_1,&local_78,param_1 + 0x100);
  }
  else {
                    /* try { // try from 00df4614 to 00df468b has its CatchHandler @ 00df46ec */
    FUN_00df40a4(param_1,&local_78,param_1 + 200);
  }
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00df4720  FUN_00df4720  size=292

/* WARNING: Removing unreachable block (ram,0x00df4758) */
/* WARNING: Removing unreachable block (ram,0x00df47ac) */

void FUN_00df4720(ulong *param_1,ulong *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong in_x11;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong local_40 [4];
  
  uVar2 = *param_2;
  uVar4 = param_2[1];
  if (uVar4 - uVar2 != 0x10) {
    uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 00df4820 to 00df482b has its CatchHandler @ 00df4844 */
    FUN_00de8b94(uVar1,"mismatched rank when resizing tensor");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_DAT_01999d10,PTR_FUN_01999d18);
  }
  if (uVar2 == uVar4) {
    uVar3 = 0x10;
  }
  else {
    lVar5 = 4;
    puVar7 = (ulong *)(uVar2 + 8);
    puVar8 = local_40 + 2;
    do {
      uVar2 = puVar7[-1];
      uVar4 = *puVar7;
      puVar7 = puVar7 + 2;
      lVar5 = lVar5 + -4;
      puVar8[-1] = uVar2 >> 0x20;
      puVar8[-2] = uVar2 & 0xffffffff;
      puVar8[1] = uVar4 >> 0x20;
      *puVar8 = uVar4 & 0xffffffff;
      puVar8 = puVar8 + 4;
      uVar4 = local_40[0];
      uVar3 = local_40[1];
      uVar2 = local_40[2];
      in_x11 = local_40[3];
    } while (lVar5 != 0);
  }
  uVar6 = param_1[4];
  uVar2 = uVar3 * uVar4 * uVar2 * in_x11;
  uVar4 = param_1[5] - uVar6;
  if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
    if (uVar2 < uVar4) {
      param_1[5] = uVar6 + uVar2;
    }
  }
  else {
    FUN_0075a96c(param_1 + 4,uVar2 - uVar4);
  }
  param_1[1] = local_40[1];
  *param_1 = local_40[0];
  param_1[3] = local_40[3];
  param_1[2] = local_40[2];
  return;
}


// ==== 00df4f4c  FUN_00df4f4c  size=1216

void FUN_00df4f4c(long param_1,long *param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  void *__ptr;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStack_e8 [28];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  char *local_b0;
  char *local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  ulong uStack_58;
  
  plVar1 = *(long **)(*(long *)(param_1 + 0x10) + 8);
  plVar3 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
  if (plVar3 != (long *)0x0) {
    FUN_0192a820(1,plVar3 + 1);
  }
  lVar10 = param_2[1] - *param_2;
  if ((lVar10 == -0x38) || ((*param_2 == 0 && (lVar10 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00df4fbc to 00df4fc7 has its CatchHandler @ 00df5410 */
  (**(code **)(*plVar1 + 0x28))(&local_c8,plVar1,(lVar10 >> 3) * 0x6db6db6db6db6db7);
  if ((plVar3 == (long *)0x0) || (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar10 != 0)
     ) {
    if (local_c8 == local_c0) goto LAB_00df5268;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    if (local_c8 == local_c0) goto LAB_00df5268;
  }
  puVar6 = local_c0;
  iVar12 = -1;
  uVar4 = **(undefined4 **)(*param_2 + 8);
  puVar11 = local_c8;
  do {
    if ((puVar11[0x38] & 1) == 0) {
      puVar7 = puVar11 + 0x39;
      uVar9 = (ulong)((byte)puVar11[0x38] >> 1);
    }
    else {
      uVar9 = *(ulong *)(puVar11 + 0x40);
      puVar7 = *(undefined1 **)(puVar11 + 0x48);
    }
                    /* try { // try from 00df5034 to 00df505f has its CatchHandler @ 00df54c8 */
    local_cc = FUN_00df15c4(puVar7,uVar9);
    puVar2 = *(undefined4 **)(param_1 + 0x70);
    if (puVar2 == *(undefined4 **)(param_1 + 0x78)) {
      FUN_006c160c(param_1 + 0x68,&local_cc);
    }
    else {
      *puVar2 = local_cc;
      *(undefined4 **)(param_1 + 0x70) = puVar2 + 1;
    }
    puVar7 = *(undefined1 **)(param_1 + 0x88);
    if (puVar7 == *(undefined1 **)(param_1 + 0x90)) {
                    /* try { // try from 00df509c to 00df50a7 has its CatchHandler @ 00df54c8 */
      FUN_00df3e0c(param_1 + 0x80,puVar11);
    }
    else {
      *puVar7 = *puVar11;
                    /* try { // try from 00df507c to 00df507f has its CatchHandler @ 00df54b4 */
      FUN_00854be8(puVar7 + 8,puVar11 + 8);
      uVar13 = *(undefined8 *)(puVar11 + 0x28);
      uVar8 = *(undefined8 *)(puVar11 + 0x20);
      *(undefined8 *)(puVar7 + 0x30) = *(undefined8 *)(puVar11 + 0x30);
      *(undefined8 *)(puVar7 + 0x28) = uVar13;
      *(undefined8 *)(puVar7 + 0x20) = uVar8;
      *(undefined1 **)(param_1 + 0x88) = puVar7 + 0x38;
    }
    switch(local_cc) {
    case 0:
      if (iVar12 == -1) {
        lVar10 = *(long *)(puVar11 + 8);
        if ((ulong)(*(long *)(puVar11 + 0x10) - lVar10 >> 2) < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(puVar11 + 8);
        }
        iVar12 = *(int *)(lVar10 + 8);
        *(ulong *)(param_1 + 0x60) = (ulong)*(uint *)(lVar10 + 4);
                    /* try { // try from 00df51b0 to 00df51b3 has its CatchHandler @ 00df54c8 */
        FUN_00e4c980();
      }
      uVar8 = *(undefined8 *)(param_1 + 0x60);
      *(int *)(param_1 + 0x2c) = iVar12;
                    /* try { // try from 00df51bc to 00df51c3 has its CatchHandler @ 00df5494 */
      local_b0 = (char *)FUN_0068b3fc(0x10);
      local_a8 = local_b0 + 0x10;
      *(undefined4 *)local_b0 = uVar4;
      *(int *)(local_b0 + 4) = (int)uVar8;
      *(int *)(local_b0 + 8) = iVar12;
      *(int *)(local_b0 + 0xc) = iVar12;
                    /* try { // try from 00df51d8 to 00df51ef has its CatchHandler @ 00df5490 */
      local_a0 = local_a8;
      FUN_016e0ae0(puVar11,3,&local_b0,0,0);
      goto LAB_00df5250;
    case 1:
      uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 00df53e4 to 00df53ef has its CatchHandler @ 00df5448 */
      FUN_019114c0(uVar8,"Relative depth is not supported any more!");
                    /* try { // try from 00df53f0 to 00df540f has its CatchHandler @ 00df54c4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
    case 2:
      if ((ulong)(*(long *)(puVar11 + 0x10) - *(long *)(puVar11 + 8) >> 2) < 3) {
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(puVar11 + 8);
      }
      iVar12 = *(int *)(*(long *)(puVar11 + 8) + 8);
      uVar8 = *(undefined8 *)(param_1 + 0x60);
                    /* try { // try from 00df5140 to 00df5147 has its CatchHandler @ 00df5484 */
      local_b0 = (char *)FUN_0068b3fc(0xc);
      local_a8 = local_b0 + 0xc;
      *(undefined4 *)local_b0 = uVar4;
      *(int *)(local_b0 + 4) = (int)uVar8;
      *(int *)(local_b0 + 8) = iVar12;
                    /* try { // try from 00df515c to 00df5173 has its CatchHandler @ 00df5480 */
      local_a0 = local_a8;
      FUN_016e0ae0(puVar11,3,&local_b0,0,0);
      if (local_b0 != (char *)0x0) {
        local_a8 = local_b0;
        free(local_b0);
      }
      *(int *)(param_1 + 0x30) = iVar12;
      break;
    default:
      uVar8 = FUN_01920e78(0x10);
      local_b0 = "\'Landmark heat maps\', ";
      local_a8 = (char *)0x0;
      local_a0 = "\'Landmark depth heat maps\', ";
      uStack_98 = 0;
      local_90 = "\'Landmark distance heat maps\', ";
      uStack_88 = 0;
      local_80 = "\'pinch classification\', ";
      uStack_78 = 0;
      local_70 = "or \'XXXX contour image\'; got \'{}\'.";
      uStack_68 = 0;
      uStack_58 = (ulong)((byte)puVar11[0x38] >> 1);
      local_60 = puVar11 + 0x39;
      if ((puVar11[0x38] & 1) != 0) {
        uStack_58 = *(ulong *)(puVar11 + 0x40);
        local_60 = *(undefined1 **)(puVar11 + 0x48);
      }
                    /* try { // try from 00df5378 to 00df5397 has its CatchHandler @ 00df5470 */
      FUN_018808a0(auStack_e8,"Error: in output tensor, expected output type of ",0x31,0xdccccc,
                   &local_b0);
                    /* try { // try from 00df539c to 00df53c3 has its CatchHandler @ 00df544c */
      FUN_01911438(uVar8,auStack_e8);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
    case 7:
      if ((ulong)(*(long *)(puVar11 + 0x10) - *(long *)(puVar11 + 8) >> 2) < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00df53cc to 00df53d7 has its CatchHandler @ 00df54c4 */
        FUN_01914bb8(puVar11 + 8);
      }
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(*(long *)(puVar11 + 8) + 4);
                    /* try { // try from 00df5210 to 00df5213 has its CatchHandler @ 00df54c8 */
      FUN_00e4cd58();
      uVar5 = *(undefined4 *)(param_1 + 0x1c8);
                    /* try { // try from 00df5218 to 00df521f has its CatchHandler @ 00df548c */
      local_b0 = (char *)FUN_0068b3fc(8);
      local_a8 = local_b0 + 8;
      *(ulong *)local_b0 = CONCAT44(uVar5,uVar4);
                    /* try { // try from 00df5238 to 00df524f has its CatchHandler @ 00df5488 */
      local_a0 = local_a8;
      FUN_016e0ae0(puVar11,3,&local_b0,0,0);
LAB_00df5250:
      if (local_b0 != (char *)0x0) {
        local_a8 = local_b0;
        free(local_b0);
      }
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      if ((ulong)(*(long *)(puVar11 + 0x10) - *(long *)(puVar11 + 8) >> 2) < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00df530c to 00df530f has its CatchHandler @ 00df54c4 */
        FUN_01914bb8(puVar11 + 8);
      }
      uVar5 = *(undefined4 *)(*(long *)(puVar11 + 8) + 4);
                    /* try { // try from 00df50dc to 00df50e3 has its CatchHandler @ 00df54c0 */
      local_b0 = (char *)FUN_0068b3fc(0xc);
      local_a8 = local_b0 + 0xc;
      *(undefined4 *)local_b0 = uVar4;
      *(undefined4 *)(local_b0 + 4) = uVar5;
      *(undefined4 *)(local_b0 + 8) = uVar5;
                    /* try { // try from 00df50f8 to 00df510f has its CatchHandler @ 00df5498 */
      local_a0 = local_a8;
      FUN_016e0ae0(puVar11,3,&local_b0,0,0);
      if (local_b0 != (char *)0x0) {
        local_a8 = local_b0;
        free(local_b0);
      }
      *(undefined4 *)(param_1 + 0x1f8) = uVar5;
    }
    puVar11 = puVar11 + 0x50;
  } while (puVar6 != puVar11);
LAB_00df5268:
  puVar11 = local_c8;
  if (local_c8 != (undefined1 *)0x0) {
    while (puVar6 = local_c0, puVar6 != puVar11) {
      if ((puVar6[-0x18] & 1) != 0) {
        free(*(void **)(puVar6 + -8));
      }
      __ptr = *(void **)(puVar6 + -0x48);
      local_c0 = puVar6 + -0x50;
      if (__ptr != (void *)0x0) {
        *(void **)(puVar6 + -0x40) = __ptr;
        free(__ptr);
      }
    }
    free(local_c8);
  }
  return;
}


// ==== 00df5530  FUN_00df5530  size=888

void FUN_00df5530(long param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 *local_78;
  undefined4 *local_70;
  
  uVar2 = *(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68);
  if (uVar2 != 0) {
    uVar5 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x70);
    uVar1 = uVar2;
    if ((long)uVar2 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    if ((long)uVar5 <= (long)uVar2) {
      uVar5 = uVar2;
    }
    lVar6 = 0;
    lVar7 = 8;
    do {
      FUN_00854be8(&local_78,*(long *)(param_1 + 0x80) + lVar7);
      *local_78 = param_3;
      switch(*(undefined4 *)(*(long *)(param_1 + 0x68) + lVar6 * 4)) {
      case 0:
        FUN_00df1bf4(param_1 + 0x138,&local_78);
        lVar4 = *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x158) == 0 && (lVar4 != 0)))) {
LAB_00df5874:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 1:
      case 2:
                    /* try { // try from 00df5614 to 00df583f has its CatchHandler @ 00df58bc */
        FUN_00de787c(param_1 + 0x170,&local_78);
        lVar4 = *(long *)(param_1 + 400) - *(long *)(param_1 + 0x188);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x188) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 3:
        FUN_00df1d30(param_1 + 0x1a0,&local_78);
        lVar4 = *(long *)(param_1 + 0x1b8) - *(long *)(param_1 + 0x1b0);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x1b0) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      default:
        uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 00df5884 to 00df588f has its CatchHandler @ 00df58ac */
        FUN_0191138c(uVar3,"unknown nn output type");
                    /* try { // try from 00df5890 to 00df58a7 has its CatchHandler @ 00df58a8 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997a10,PTR_FUN_01997a18);
      case 7:
        FUN_00df1d30(param_1 + 0x1d0,&local_78);
        lVar4 = *(long *)(param_1 + 0x1e8) - *(long *)(param_1 + 0x1e0);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x1e0) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 8:
        FUN_00de787c(param_1 + 0x200,&local_78);
        lVar4 = *(long *)(param_1 + 0x220) - *(long *)(param_1 + 0x218);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x218) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 9:
        FUN_00de787c(param_1 + 0x230,&local_78);
        lVar4 = *(long *)(param_1 + 0x250) - *(long *)(param_1 + 0x248);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x248) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 10:
        FUN_00de787c(param_1 + 0x260,&local_78);
        lVar4 = *(long *)(param_1 + 0x280) - *(long *)(param_1 + 0x278);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x278) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 0xb:
        FUN_00de787c(param_1 + 0x290,&local_78);
        lVar4 = *(long *)(param_1 + 0x2b0) - *(long *)(param_1 + 0x2a8);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x2a8) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
        break;
      case 0xc:
        FUN_00de787c(param_1 + 0x2c0,&local_78);
        lVar4 = *(long *)(param_1 + 0x2e0) - *(long *)(param_1 + 0x2d8);
        if ((lVar4 == -4) || ((*(long *)(param_1 + 0x2d8) == 0 && (lVar4 != 0)))) goto LAB_00df5874;
        FUN_00de8ae0(param_2,lVar6,&local_78,lVar4 >> 2);
      }
      if (local_78 != (undefined4 *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x38;
    } while (uVar1 * (uVar5 >> 2) - lVar6 != 0);
  }
  return;
}


// ==== 00df58d8  FUN_00df58d8  size=116

void FUN_00df58d8(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x5b];
  *param_1 = (long)(PTR_DAT_019a1cd8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x5c] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x55];
  if (pvVar1 != (void *)0x0) {
    param_1[0x56] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x50] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x49];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4a] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x43];
  if (pvVar1 != (void *)0x0) {
    param_1[0x44] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_00df2f1c(param_1);
  return;
}


// ==== 00df594c  FUN_00df594c  size=124

void FUN_00df594c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x5b];
  *param_1 = (long)(PTR_DAT_019a1cd8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x5c] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x55];
  if (pvVar1 != (void *)0x0) {
    param_1[0x56] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x50] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x49];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4a] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x43];
  if (pvVar1 != (void *)0x0) {
    param_1[0x44] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_00df2f1c(param_1);
  free(param_1);
  return;
}


// ==== 00df59c8  FUN_00df59c8  size=532

void FUN_00df59c8(long *param_1,ulong param_2)

{
  size_t sVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__s;
  void *pvVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x3333333333333333) < param_2) {
    pvVar7 = (void *)*param_1;
    lVar4 = (long)__s - (long)pvVar7 >> 3;
    uVar2 = lVar4 * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar7 >> 3;
    uVar5 = lVar3 * -0x6666666666666666;
    if (uVar2 <= uVar5) {
      uVar2 = uVar5;
    }
    if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
      uVar2 = 0x666666666666666;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar2 * 0x28);
    }
    pvVar6 = (void *)(lVar3 + lVar4 * 8);
    lVar3 = lVar3 + uVar2 * 0x28;
    sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar6,0,sVar1);
    lVar4 = (long)pvVar6 + sVar1;
    if (__s == pvVar7) {
      *param_1 = (long)pvVar6;
      param_1[1] = lVar4;
      param_1[2] = lVar3;
    }
    else {
      lVar8 = 0;
      do {
        uVar9 = *(undefined8 *)((long)__s + lVar8 + -0x28);
        *(undefined8 *)((long)pvVar6 + lVar8 + -0x20) = *(undefined8 *)((long)__s + lVar8 + -0x20);
        *(undefined8 *)((long)pvVar6 + lVar8 + -0x28) = uVar9;
                    /* try { // try from 00df5b30 to 00df5b33 has its CatchHandler @ 00df5bdc */
        FUN_006e726c((long)pvVar6 + lVar8 + -0x18,(long)__s + lVar8 + -0x18);
        lVar8 = lVar8 + -0x28;
      } while ((long)pvVar7 - (long)__s != lVar8);
      __s = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
      *param_1 = (long)pvVar6 + lVar8;
      param_1[1] = lVar4;
      param_1[2] = lVar3;
      while (pvVar6 = pvVar7, __s != pvVar6) {
        __ptr = *(void **)((long)pvVar6 + -0x18);
        pvVar7 = (void *)((long)pvVar6 + -0x28);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x10) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    param_1[1] = (long)__s;
  }
  return;
}


// ==== 00df5c30  FUN_00df5c30  size=532

void FUN_00df5c30(long *param_1,ulong param_2)

{
  size_t sVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__s;
  void *pvVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x3333333333333333) < param_2) {
    pvVar7 = (void *)*param_1;
    lVar4 = (long)__s - (long)pvVar7 >> 3;
    uVar2 = lVar4 * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar7 >> 3;
    uVar5 = lVar3 * -0x6666666666666666;
    if (uVar2 <= uVar5) {
      uVar2 = uVar5;
    }
    if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
      uVar2 = 0x666666666666666;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar2 * 0x28);
    }
    pvVar6 = (void *)(lVar3 + lVar4 * 8);
    lVar3 = lVar3 + uVar2 * 0x28;
    sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar6,0,sVar1);
    lVar4 = (long)pvVar6 + sVar1;
    if (__s == pvVar7) {
      *param_1 = (long)pvVar6;
      param_1[1] = lVar4;
      param_1[2] = lVar3;
    }
    else {
      lVar8 = 0;
      do {
        uVar9 = *(undefined8 *)((long)__s + lVar8 + -0x28);
        *(undefined8 *)((long)pvVar6 + lVar8 + -0x20) = *(undefined8 *)((long)__s + lVar8 + -0x20);
        *(undefined8 *)((long)pvVar6 + lVar8 + -0x28) = uVar9;
                    /* try { // try from 00df5d98 to 00df5d9b has its CatchHandler @ 00df5e44 */
        FUN_006e1a08((long)pvVar6 + lVar8 + -0x18,(long)__s + lVar8 + -0x18);
        lVar8 = lVar8 + -0x28;
      } while ((long)pvVar7 - (long)__s != lVar8);
      __s = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
      *param_1 = (long)pvVar6 + lVar8;
      param_1[1] = lVar4;
      param_1[2] = lVar3;
      while (pvVar6 = pvVar7, __s != pvVar6) {
        __ptr = *(void **)((long)pvVar6 + -0x18);
        pvVar7 = (void *)((long)pvVar6 + -0x28);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x10) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    param_1[1] = (long)__s;
  }
  return;
}


// ==== 00df5e98  FUN_00df5e98  size=496

void FUN_00df5e98(void)

{
  byte bVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_019a1cc0;
  if ((PTR_DAT_019a1cc0[0x268] & 1) == 0) {
    bVar1 = PTR_DAT_019a1cc0[0x248];
  }
  else {
    free(*(void **)(PTR_DAT_019a1cc0 + 0x278));
    bVar1 = puVar2[0x248];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x228];
  }
  else {
    free(*(void **)(puVar2 + 600));
    bVar1 = puVar2[0x228];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x208];
  }
  else {
    free(*(void **)(puVar2 + 0x238));
    bVar1 = puVar2[0x208];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1e8];
  }
  else {
    free(*(void **)(puVar2 + 0x218));
    bVar1 = puVar2[0x1e8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1c8];
  }
  else {
    free(*(void **)(puVar2 + 0x1f8));
    bVar1 = puVar2[0x1c8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1a8];
  }
  else {
    free(*(void **)(puVar2 + 0x1d8));
    bVar1 = puVar2[0x1a8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x188];
  }
  else {
    free(*(void **)(puVar2 + 0x1b8));
    bVar1 = puVar2[0x188];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x168];
  }
  else {
    free(*(void **)(puVar2 + 0x198));
    bVar1 = puVar2[0x168];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x148];
  }
  else {
    free(*(void **)(puVar2 + 0x178));
    bVar1 = puVar2[0x148];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x128];
  }
  else {
    free(*(void **)(puVar2 + 0x158));
    bVar1 = puVar2[0x128];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x108];
  }
  else {
    free(*(void **)(puVar2 + 0x138));
    bVar1 = puVar2[0x108];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0xe8];
  }
  else {
    free(*(void **)(puVar2 + 0x118));
    bVar1 = puVar2[0xe8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[200];
  }
  else {
    free(*(void **)(puVar2 + 0xf8));
    bVar1 = puVar2[200];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0xa8];
  }
  else {
    free(*(void **)(puVar2 + 0xd8));
    bVar1 = puVar2[0xa8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x88];
  }
  else {
    free(*(void **)(puVar2 + 0xb8));
    bVar1 = puVar2[0x88];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x68];
  }
  else {
    free(*(void **)(puVar2 + 0x98));
    bVar1 = puVar2[0x68];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x48];
  }
  else {
    free(*(void **)(puVar2 + 0x78));
    bVar1 = puVar2[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x28];
  }
  else {
    free(*(void **)(puVar2 + 0x58));
    bVar1 = puVar2[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[8];
  }
  else {
    free(*(void **)(puVar2 + 0x38));
    bVar1 = puVar2[8];
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(puVar2 + 0x18));
    return;
  }
  return;
}


// ==== 00df6140  FUN_00df6140  size=272

void FUN_00df6140(long *param_1,undefined8 param_2,ulong *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong *local_58;
  ulong *local_50;
  ulong *puStack_48;
  undefined1 auStack_40 [16];
  
  uVar3 = *param_3;
  FUN_016e1f5c(auStack_40,param_1[2]);
  lVar1 = param_3[5] - param_3[4];
  if ((lVar1 != -4) && ((param_3[4] != 0 || (lVar1 == 0)))) {
                    /* try { // try from 00df6190 to 00df619f has its CatchHandler @ 00df6270 */
    FUN_00de8a2c(auStack_40,0,param_2,lVar1 >> 2);
    lVar1 = *(long *)(param_4 + 0x10);
    lVar2 = *(long *)(param_4 + 0x18);
    if (lVar1 != lVar2) {
      lVar4 = param_1[0xc];
                    /* try { // try from 00df61b0 to 00df61b7 has its CatchHandler @ 00df626c */
      local_58 = (ulong *)FUN_0068b3fc(8);
      lVar2 = lVar2 - lVar1;
      local_50 = local_58 + 1;
      *local_58 = uVar3 & 0xffffffff | (ulong)(uint)((int)lVar4 * 3) << 0x20;
      puStack_48 = local_50;
      if ((lVar2 == -4) || ((lVar1 == 0 && (lVar2 != 0)))) goto LAB_00df624c;
                    /* try { // try from 00df61ec to 00df61ff has its CatchHandler @ 00df6250 */
      FUN_00de8a2c(auStack_40,1,&local_58,lVar2 >> 2,lVar1);
      if (local_58 != (ulong *)0x0) {
        local_50 = local_58;
        free(local_58);
      }
    }
                    /* try { // try from 00df6210 to 00df622f has its CatchHandler @ 00df6270 */
    FUN_016e2020(auStack_40);
    (**(code **)(*param_1 + 0x50))(param_1,auStack_40,uVar3 & 0xffffffff);
    FUN_016e1f6c(auStack_40);
    return;
  }
LAB_00df624c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df6284  FUN_00df6284  size=268

void FUN_00df6284(long *param_1,undefined8 param_2,ulong *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong *local_58;
  ulong *local_50;
  ulong *puStack_48;
  undefined1 auStack_40 [16];
  
  uVar3 = *param_3;
  FUN_016e1f5c(auStack_40,param_1[2]);
  if ((param_3[5] - param_3[4] != -1) && ((param_3[4] != 0 || (param_3[5] == 0)))) {
                    /* try { // try from 00df62d0 to 00df62df has its CatchHandler @ 00df63b0 */
    FUN_00df4144(auStack_40,0,param_2);
    lVar1 = *(long *)(param_4 + 0x10);
    lVar2 = *(long *)(param_4 + 0x18);
    if (lVar1 != lVar2) {
      lVar4 = param_1[0xc];
                    /* try { // try from 00df62f0 to 00df62f7 has its CatchHandler @ 00df63ac */
      local_58 = (ulong *)FUN_0068b3fc(8);
      lVar2 = lVar2 - lVar1;
      local_50 = local_58 + 1;
      *local_58 = uVar3 & 0xffffffff | (ulong)(uint)((int)lVar4 * 3) << 0x20;
      puStack_48 = local_50;
      if ((lVar2 == -4) || ((lVar1 == 0 && (lVar2 != 0)))) goto LAB_00df638c;
                    /* try { // try from 00df632c to 00df633f has its CatchHandler @ 00df6390 */
      FUN_00de8a2c(auStack_40,1,&local_58,lVar2 >> 2,lVar1);
      if (local_58 != (ulong *)0x0) {
        local_50 = local_58;
        free(local_58);
      }
    }
                    /* try { // try from 00df6350 to 00df636f has its CatchHandler @ 00df63b0 */
    FUN_016e2020(auStack_40);
    (**(code **)(*param_1 + 0x50))(param_1,auStack_40,uVar3 & 0xffffffff);
    FUN_016e1f6c(auStack_40);
    return;
  }
LAB_00df638c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df63c4  FUN_00df63c4  size=768

void FUN_00df63c4(long *param_1,long *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void *pvVar7;
  undefined *puVar8;
  void *pvVar9;
  long lVar10;
  void *__ptr;
  byte *pbVar11;
  long local_130;
  void *pvStack_128;
  void *local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 local_f8;
  void *local_f0;
  void *local_e8;
  undefined1 local_d8;
  undefined1 local_c8;
  void *local_c0;
  void *local_b8;
  undefined1 local_a8;
  undefined7 uStack_a7;
  byte *local_a0;
  byte *local_98;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  ulong *local_70;
  ulong *local_68;
  ulong *puStack_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  
  FUN_00df0c54();
  puVar8 = PTR_DAT_019a1ce0;
  plVar1 = param_1 + 0x3f;
  param_1[0x41] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *param_1 = (long)(puVar8 + 0x10);
                    /* try { // try from 00df6400 to 00df640b has its CatchHandler @ 00df6884 */
  FUN_00df0e10(param_1,param_2);
  uVar3 = *(undefined8 *)(*param_2 + 8);
  plVar4 = *(long **)(*param_2 + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
                    /* try { // try from 00df6424 to 00df643f has its CatchHandler @ 00df6850 */
  FUN_00de72e8(&local_58,uVar3,"inputChannelNames",0x11);
  puVar2 = (undefined8 *)((ulong)local_58 >> 1 & 0x7f);
  puVar5 = (undefined8 *)((ulong)&local_58 | 1);
  if (((ulong)local_58 & 1) != 0) {
    puVar2 = local_50;
    puVar5 = local_48;
  }
                    /* try { // try from 00df645c to 00df6463 has its CatchHandler @ 00df6834 */
  FUN_016e0294(&local_a8,puVar5,puVar2);
                    /* try { // try from 00df6464 to 00df6477 has its CatchHandler @ 00df67c8 */
  FUN_00df68a8(&local_130,&local_a8,PTR_FUN_019a1ce8);
  pvVar9 = (void *)*plVar1;
  if (pvVar9 != (void *)0x0) {
    param_1[0x40] = (long)pvVar9;
    free(pvVar9);
    *plVar1 = 0;
    param_1[0x40] = 0;
    param_1[0x41] = 0;
  }
  param_1[0x40] = (long)pvStack_128;
  *plVar1 = local_130;
  param_1[0x41] = (long)local_120;
  pbVar6 = (byte *)CONCAT71(uStack_a7,local_a8);
  local_130 = 0;
  pvStack_128 = (void *)0x0;
  local_120 = (void *)0x0;
  if (pbVar6 != (byte *)0x0) {
    pbVar11 = pbVar6;
    if (local_a0 != pbVar6) {
      do {
        pbVar11 = local_a0 + -0x18;
        if ((*pbVar11 & 1) != 0) {
          free(*(void **)(local_a0 + -8));
        }
        local_a0 = pbVar11;
      } while (pbVar6 != pbVar11);
      pbVar11 = (byte *)CONCAT71(uStack_a7,local_a8);
    }
    local_a0 = pbVar6;
    free(pbVar11);
  }
  if (((byte)local_58 & 1) != 0) {
    free(local_48);
  }
  if ((plVar4 != (long *)0x0) && (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar10 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  lVar10 = param_1[4];
                    /* try { // try from 00df6538 to 00df653f has its CatchHandler @ 00df67c4 */
  local_58 = (undefined8 *)FUN_0068b3fc(0x10);
  local_50 = local_58 + 2;
  *(int *)(local_58 + 1) = (int)lVar10;
  *(int *)((long)local_58 + 0xc) = (int)lVar10;
  *local_58 = 0x100000001;
  lVar10 = param_1[0xc];
  local_48 = local_50;
                    /* try { // try from 00df655c to 00df6563 has its CatchHandler @ 00df67ac */
  local_70 = (ulong *)FUN_0068b3fc(8);
  local_68 = local_70 + 1;
  local_a8 = 3;
  *local_70 = (ulong)(uint)((int)lVar10 * 3) << 0x20 | 1;
                    /* try { // try from 00df6590 to 00df659b has its CatchHandler @ 00df679c */
  puStack_60 = local_68;
  FUN_00854be8(&local_a0,&local_58);
  local_88 = 0;
  local_78 = 0;
  local_130 = CONCAT71(local_130._1_7_,local_a8);
                    /* try { // try from 00df65b4 to 00df65bb has its CatchHandler @ 00df6758 */
  FUN_00854be8(&pvStack_128,&local_a0);
  local_100 = CONCAT71(uStack_77,local_78);
  local_110 = CONCAT71(uStack_87,local_88);
  local_f8 = 3;
  uStack_108 = uStack_80;
                    /* try { // try from 00df65dc to 00df65e3 has its CatchHandler @ 00df673c */
  FUN_00854be8(&local_f0,&local_70);
  local_d8 = 0;
  local_c8 = 0;
                    /* try { // try from 00df65ec to 00df65fb has its CatchHandler @ 00df6714 */
  FUN_00de7a58(&local_c0,&local_130,2);
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (pvStack_128 != (void *)0x0) {
    local_120 = pvStack_128;
    free(pvStack_128);
  }
                    /* try { // try from 00df6624 to 00df662f has its CatchHandler @ 00df66c4 */
  (**(code **)(*param_1 + 0x40))(param_1,&local_c0);
  pvVar9 = local_c0;
  if (local_c0 != (void *)0x0) {
    while (pvVar7 = local_b8, pvVar7 != pvVar9) {
      __ptr = *(void **)((long)pvVar7 + -0x30);
      local_b8 = (void *)((long)pvVar7 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar7 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_b8 = pvVar9;
    free(local_c0);
  }
  if (local_a0 != (byte *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_70 != (ulong *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  if (local_58 != (undefined8 *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 00df68a8  FUN_00df68a8  size=252

void FUN_00df68a8(undefined8 *param_1,long *param_2,code *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *puStack_48;
  undefined4 *local_40;
  
  local_50 = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  pbVar1 = (byte *)*param_2;
  pbVar2 = (byte *)param_2[1];
  lVar5 = (long)pbVar2 - (long)pbVar1;
  if (lVar5 == 0) {
    local_40 = (undefined4 *)0x0;
    local_50 = (undefined4 *)0x0;
    puStack_48 = local_50;
  }
  else {
    lVar5 = lVar5 >> 3;
    if ((ulong)(lVar5 * -0x5555555555555555) >> 0x3e != 0) {
                    /* try { // try from 00df6998 to 00df69a3 has its CatchHandler @ 00df69a4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00df68f0 to 00df68f3 has its CatchHandler @ 00df69a4 */
    local_50 = (undefined4 *)FUN_0068b3fc(lVar5 * -0x5555555555555554);
    local_40 = local_50 + lVar5 * -0x1555555555555555;
    puStack_48 = local_50;
  }
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 0x18) {
    if ((*pbVar1 & 1) == 0) {
      pbVar3 = pbVar1 + 1;
      uVar4 = (ulong)(*pbVar1 >> 1);
    }
    else {
      uVar4 = *(ulong *)(pbVar1 + 8);
      pbVar3 = *(byte **)(pbVar1 + 0x10);
    }
                    /* try { // try from 00df6950 to 00df696f has its CatchHandler @ 00df69a8 */
    local_54 = (*param_3)(pbVar3,uVar4);
    if (puStack_48 < local_40) {
      *puStack_48 = local_54;
      puStack_48 = puStack_48 + 1;
    }
    else {
      FUN_006c160c(&local_50,&local_54);
    }
  }
  param_1[1] = puStack_48;
  *param_1 = local_50;
  param_1[2] = local_40;
  return;
}


