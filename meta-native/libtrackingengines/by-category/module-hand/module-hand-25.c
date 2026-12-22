// module-hand part 25 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e04820  FUN_00e04820  [none]
//   00e04a3c  FUN_00e04a3c  [none]
//   00e04ab8  FUN_00e04ab8  [none]
//   00e04b3c  FUN_00e04b3c  [none]
//   00e04d80  FUN_00e04d80  [none]
//   00e04ebc  FUN_00e04ebc  [none]
//   00e05154  FUN_00e05154  [none]
//   00e05b8c  FUN_00e05b8c  [none]
//   00e05f78  FUN_00e05f78  [none]
//   00e0607c  FUN_00e0607c  [none]
//   00e06408  FUN_00e06408  [none]
//   00e06794  FUN_00e06794  [none]
//   00e06988  FUN_00e06988  [none]
//   00e06a04  FUN_00e06a04  [none]
//   00e06a88  FUN_00e06a88  [none]
//   00e06bc4  FUN_00e06bc4  [none]
//   00e07540  FUN_00e07540  [none]
//   00e07610  FUN_00e07610  [none]
//   00e077fc  FUN_00e077fc  [none]
//   00e07c40  FUN_00e07c40  [none]
//   00e08070  FUN_00e08070  [none]
//   00e083a0  FUN_00e083a0  [none]
//   00e08804  FUN_00e08804  [none]
//   00e08aec  FUN_00e08aec  [none]
//   00e08b68  FUN_00e08b68  [none]
//   00e08bec  FUN_00e08bec  [none]
//   00e08d28  FUN_00e08d28  [none]
//   00e08de0  FUN_00e08de0  [none]
//   00e08e94  FUN_00e08e94  [none]
//   00e091dc  FUN_00e091dc  [none]
//   00e09200  FUN_00e09200  [none]
//   00e09694  FUN_00e09694  [none]
//   00e0971c  FUN_00e0971c  [none]
//   00e09a2c  FUN_00e09a2c  [none]
//   00e09b20  FUN_00e09b20  [none]
//   00e09bcc  FUN_00e09bcc  [none]
//   00e09c74  FUN_00e09c74  [none]
//   00e09c80  FUN_00e09c80  [none]
//   00e09cc8  FUN_00e09cc8  [none]
//   00e09dc4  FUN_00e09dc4  [none]
//   00e0a320  FUN_00e0a320  [none]
//   00e0a424  FUN_00e0a424  [none]
//   00e0a43c  FUN_00e0a43c  [none]
//   00e0ac44  FUN_00e0ac44  [none]
//   00e0b088  FUN_00e0b088  [none]
//   00e0b18c  FUN_00e0b18c  [none]
//   00e0b2ac  FUN_00e0b2ac  [none]
//   00e0b55c  FUN_00e0b55c  [none]
//   00e0b878  FUN_00e0b878  [none]
//   00e0b974  FUN_00e0b974  [none]
//   00e0ba94  FUN_00e0ba94  [none]
//   00e0bb94  FUN_00e0bb94  [none]
//   00e0bc80  FUN_00e0bc80  [none]
//   00e0bf7c  FUN_00e0bf7c  [none]
//   00e0bfbc  FUN_00e0bfbc  [none]
//   00e0cad8  FUN_00e0cad8  [none]
//   00e0cb54  FUN_00e0cb54  [none]
//   00e0d9b8  FUN_00e0d9b8  [none]
//   00e0ddd8  FUN_00e0ddd8  [none]
//   00e0e188  FUN_00e0e188  [none]
//   00e0e748  FUN_00e0e748  [none]
//   00e0ee44  FUN_00e0ee44  [none]

// ==== 00e04820  FUN_00e04820  size=516

void FUN_00e04820(long param_1,undefined8 param_2,long param_3)

{
  float *pfVar1;
  byte *pbVar2;
  long lVar3;
  long *plVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  
  FUN_00e04204();
  lVar3 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar4 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
    lVar8 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar8 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
  }
  lVar8 = *(long *)(lVar3 + 0x38);
  lVar10 = *(long *)(lVar3 + 0x40);
  if (lVar10 != lVar8) {
    lVar17 = 0;
    uVar18 = 0;
    puVar16 = (ulong *)0x0;
    do {
      pbVar2 = (byte *)(lVar8 + lVar17);
      uVar14 = (ulong)(*pbVar2 >> 1);
      if ((*pbVar2 & 1) != 0) {
        uVar14 = *(ulong *)(pbVar2 + 8);
      }
      puVar15 = puVar16;
      if (uVar14 == 8) {
        lVar19 = *(long *)(param_1 + 0x2b0);
                    /* try { // try from 00e048f8 to 00e0490b has its CatchHandler @ 00e04a38 */
        iVar7 = FUN_01912414(pbVar2,0,0xffffffffffffffff,"heatMaps",8);
        lVar8 = *(long *)(lVar3 + 0x38);
        lVar10 = *(long *)(lVar3 + 0x40);
        puVar15 = (ulong *)(lVar19 + lVar17);
        if (iVar7 != 0) {
          puVar15 = puVar16;
        }
      }
      uVar18 = uVar18 + 1;
      lVar17 = lVar17 + 0x18;
      puVar16 = puVar15;
    } while (uVar18 < (ulong)((lVar10 - lVar8 >> 3) * -0x5555555555555555));
    if (puVar15 != (ulong *)0x0) {
      if (*(char *)(param_1 + 0x2a8) == '\0') {
        pfVar12 = (float *)*puVar15;
        pfVar5 = (float *)puVar15[1];
        if (pfVar12 != pfVar5) {
          uVar18 = (long)pfVar5 + (-4 - (long)pfVar12);
          pfVar1 = (float *)(param_1 + 0x2a0);
          if ((0x1b < uVar18) &&
             (((float *)(param_1 + 0x2a1U) <= pfVar12 ||
              ((float *)((long)pfVar12 + (uVar18 & 0xfffffffffffffffc) + 4) <= pfVar1)))) {
            fVar6 = *pfVar1;
            uVar18 = (uVar18 >> 2) + 1;
            uVar13 = uVar18 & 0x7ffffffffffffff8;
            pfVar11 = pfVar12 + 4;
            uVar14 = uVar13;
            do {
              uVar14 = uVar14 - 8;
              *(ulong *)(pfVar11 + -2) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20) / fVar6,
                            (float)*(undefined8 *)(pfVar11 + -2) / fVar6);
              *(ulong *)(pfVar11 + -4) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20) / fVar6,
                            (float)*(undefined8 *)(pfVar11 + -4) / fVar6);
              *(ulong *)(pfVar11 + 2) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / fVar6,
                            (float)*(undefined8 *)(pfVar11 + 2) / fVar6);
              *(ulong *)pfVar11 =
                   CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / fVar6,
                            (float)*(undefined8 *)pfVar11 / fVar6);
              pfVar11 = pfVar11 + 8;
            } while (uVar14 != 0);
            pfVar12 = pfVar12 + uVar13;
            if (uVar18 == uVar13) goto LAB_00e049c8;
          }
          do {
            pfVar11 = pfVar12 + 1;
            *pfVar12 = *pfVar12 / *pfVar1;
            pfVar12 = pfVar11;
          } while (pfVar5 != pfVar11);
        }
      }
LAB_00e049c8:
      FUN_00e03664(param_1,param_2,puVar15,param_3 + 0x50);
      return;
    }
  }
  uVar9 = FUN_01920e78(0x10);
                    /* try { // try from 00e04a00 to 00e04a0b has its CatchHandler @ 00e04a24 */
  FUN_019114c0(uVar9,"No neural network output named \"heatMaps\" passed to CNNHandHeatmapDetector!"
              );
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar9,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e04a3c  FUN_00e04a3c  size=124

void FUN_00e04a3c(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[0x56];
  *param_1 = (long)(PTR_DAT_019a1d70 + 0x10);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x57];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar1 = puVar2 + -3;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar1 = (undefined8 *)param_1[0x56];
    }
    param_1[0x57] = (long)puVar3;
    free(puVar1);
  }
  FUN_00dfc42c(param_1);
  return;
}


// ==== 00e04ab8  FUN_00e04ab8  size=132

void FUN_00e04ab8(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[0x56];
  *param_1 = (long)(PTR_DAT_019a1d70 + 0x10);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x57];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar1 = puVar2 + -3;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar1 = (undefined8 *)param_1[0x56];
    }
    param_1[0x57] = (long)puVar3;
    free(puVar1);
  }
  FUN_00dfc42c(param_1);
  free(param_1);
  return;
}


// ==== 00e04b3c  FUN_00e04b3c  size=564

void FUN_00e04b3c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  lVar4 = param_1[2];
  puVar8 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * -0x3333333333333333;
  lVar6 = lVar4 - (long)puVar8 >> 3;
  if (uVar9 < (ulong)(lVar6 * -0x3333333333333333) || uVar9 + lVar6 * 0x3333333333333333 == 0) {
    lVar4 = param_1[1] - (long)puVar8 >> 3;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar8));
    puVar5 = puVar2;
    if (uVar9 < (ulong)(lVar4 * -0x3333333333333333) || uVar9 + lVar4 * 0x3333333333333333 == 0) {
      puVar5 = param_3;
    }
    if (puVar5 != param_2) {
      do {
        uVar10 = *param_2;
        puVar8[1] = param_2[1];
        *puVar8 = uVar10;
        if (param_2 != puVar8) {
          FUN_006e18bc(puVar8 + 2,param_2[2],param_2[3]);
        }
        param_2 = param_2 + 5;
        puVar8 = puVar8 + 5;
      } while (puVar5 != param_2);
    }
    puVar3 = (undefined8 *)param_1[1];
    if (uVar9 < (ulong)(lVar4 * -0x3333333333333333) || uVar9 + lVar4 * 0x3333333333333333 == 0) {
      while (puVar2 = puVar3, puVar2 != puVar8) {
        pvVar1 = (void *)puVar2[-3];
        puVar3 = puVar2 + -5;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
      }
      param_1[1] = puVar8;
      return;
    }
    if (puVar5 == param_3) goto LAB_00e04d4c;
    do {
      puVar8 = puVar3;
      uVar10 = *puVar2;
      puVar8[1] = puVar2[1];
      *puVar8 = uVar10;
                    /* try { // try from 00e04c14 to 00e04c1f has its CatchHandler @ 00e04d70 */
      FUN_006e1a08(puVar8 + 2,puVar2 + 2);
      puVar2 = puVar2 + 5;
      puVar3 = puVar8 + 5;
    } while (puVar2 != param_3);
  }
  else {
    if (puVar8 != (undefined8 *)0x0) {
      puVar2 = puVar8;
      puVar5 = (undefined8 *)param_1[1];
      if ((undefined8 *)param_1[1] != puVar8) {
        do {
          pvVar1 = (void *)puVar5[-3];
          puVar2 = puVar5 + -5;
          if (pvVar1 != (void *)0x0) {
            puVar5[-2] = pvVar1;
            free(pvVar1);
          }
          puVar5 = puVar2;
        } while (puVar8 != puVar2);
        puVar2 = (undefined8 *)*param_1;
      }
      param_1[1] = puVar8;
      free(puVar2);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x666666666666666 < uVar9) {
LAB_00e04d68:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar7 = (lVar4 >> 3) * -0x6666666666666666;
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0x333333333333332 < (ulong)((lVar4 >> 3) * -0x3333333333333333)) {
      uVar9 = 0x666666666666666;
    }
    if (0x666666666666666 < uVar9) goto LAB_00e04d68;
    puVar3 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x28);
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar3 + uVar9 * 5;
    if (param_2 == param_3) goto LAB_00e04d4c;
    do {
      puVar8 = puVar3;
      uVar10 = *param_2;
      puVar8[1] = param_2[1];
      *puVar8 = uVar10;
                    /* try { // try from 00e04d2c to 00e04d37 has its CatchHandler @ 00e04d78 */
      FUN_006e1a08(puVar8 + 2,param_2 + 2);
      param_2 = param_2 + 5;
      puVar3 = puVar8 + 5;
    } while (param_2 != param_3);
  }
  puVar3 = puVar8 + 5;
LAB_00e04d4c:
  param_1[1] = puVar3;
  return;
}


// ==== 00e04d80  FUN_00e04d80  size=136

void FUN_00e04d80(void)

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


// ==== 00e04ebc  FUN_00e04ebc  size=500

void FUN_00e04ebc(long *param_1,ulong param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *__ptr_00;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar7 >> 3) * -0x3333333333333333) < param_2) {
    lVar5 = (long)puVar7 - *param_1 >> 3;
    uVar1 = lVar5 * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - *param_1 >> 3;
    uVar4 = lVar3 * -0x6666666666666666;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
      uVar1 = 0x666666666666666;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 * 0x28);
    }
    puVar8 = (undefined8 *)(lVar3 + lVar5 * 8);
    lVar3 = lVar3 + uVar1 * 0x28;
    puVar9 = puVar8 + param_2 * 5;
    puVar7 = puVar8;
    do {
      uVar10 = *param_3;
      puVar7[1] = param_3[1];
      *puVar7 = uVar10;
                    /* try { // try from 00e04fd8 to 00e04fe3 has its CatchHandler @ 00e050c8 */
      FUN_006e1a08(puVar7 + 2,param_3 + 2);
      puVar7 = puVar7 + 5;
    } while (puVar7 != puVar9);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    if (pvVar6 == __ptr) {
      *param_1 = (long)puVar8;
      param_1[1] = (long)puVar9;
      param_1[2] = lVar3;
    }
    else {
      do {
        uVar10 = *(undefined8 *)((long)pvVar6 + -0x28);
        puVar8[-4] = *(undefined8 *)((long)pvVar6 + -0x20);
        puVar8[-5] = uVar10;
                    /* try { // try from 00e0500c to 00e0500f has its CatchHandler @ 00e050b0 */
        FUN_006e1a08(puVar8 + -3,(long)pvVar6 + -0x18);
        pvVar6 = (void *)((long)pvVar6 + -0x28);
        puVar8 = puVar8 + -5;
      } while (__ptr != pvVar6);
      __ptr = (void *)*param_1;
      pvVar6 = (void *)param_1[1];
      *param_1 = (long)puVar8;
      param_1[1] = (long)puVar9;
      param_1[2] = lVar3;
      while (pvVar2 = pvVar6, pvVar2 != __ptr) {
        __ptr_00 = *(void **)((long)pvVar2 + -0x18);
        pvVar6 = (void *)((long)pvVar2 + -0x28);
        if (__ptr_00 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x10) = __ptr_00;
          free(__ptr_00);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar8 = puVar7;
    if (param_2 != 0) {
      puVar8 = puVar7 + param_2 * 5;
      do {
        uVar10 = *param_3;
        puVar7[1] = param_3[1];
        *puVar7 = uVar10;
                    /* try { // try from 00e04f8c to 00e04f97 has its CatchHandler @ 00e050bc */
        FUN_006e1a08(puVar7 + 2,param_3 + 2);
        puVar7 = puVar7 + 5;
      } while (puVar7 != puVar8);
    }
    param_1[1] = (long)puVar8;
  }
  return;
}


// ==== 00e05154  FUN_00e05154  size=1944

void FUN_00e05154(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  size_t __n;
  size_t sVar1;
  ulong uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  undefined4 uVar6;
  byte bVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  bool bVar11;
  byte bVar12;
  int iVar13;
  long lVar14;
  byte *pbVar15;
  void *pvVar16;
  void *__ptr;
  ulong uVar17;
  byte *pbVar18;
  ulong uVar19;
  size_t sVar20;
  long lVar21;
  ulong uVar22;
  byte *__s1;
  byte *__s2;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  ulong *local_128;
  ulong *local_120;
  ulong *local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  void *local_f0;
  void *local_e8;
  ulong local_d8;
  void *local_d0;
  void *local_c8;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *puStack_90;
  byte *local_88;
  byte *local_80;
  
  FUN_00dfb2ec();
  *param_1 = (long)(PTR_DAT_019a1d90 + 0x10);
  lVar14 = *(long *)(param_1[0x40] + 8);
  plVar4 = *(long **)(param_1[0x40] + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  if ((*(byte *)(lVar14 + 8) & 1) == 0) {
    lVar21 = lVar14 + 9;
    uVar17 = (ulong)(*(byte *)(lVar14 + 8) >> 1);
  }
  else {
    uVar17 = *(ulong *)(lVar14 + 0x10);
    lVar21 = *(long *)(lVar14 + 0x18);
  }
                    /* try { // try from 00e051c8 to 00e051cb has its CatchHandler @ 00e059d8 */
  bVar12 = FUN_008318bc(lVar21,uVar17);
  if ((plVar4 != (long *)0x0) && (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar14 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  *(byte *)(param_1 + 0x54) = bVar12 & 1;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  uVar25 = *(undefined8 *)(param_1[0x40] + 8);
  plVar4 = *(long **)(param_1[0x40] + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
                    /* try { // try from 00e0522c to 00e05247 has its CatchHandler @ 00e059a4 */
  FUN_00de72e8(&local_d8,uVar25,"inputChannelNames",0x11);
  pvVar16 = (void *)(ulong)((byte)local_d8 >> 1);
  pvVar8 = (void *)((ulong)&local_d8 | 1);
  if ((local_d8 & 1) != 0) {
    pvVar16 = local_d0;
    pvVar8 = local_c8;
  }
                    /* try { // try from 00e05264 to 00e0526b has its CatchHandler @ 00e0598c */
  FUN_016e0294(&local_88,pvVar8,pvVar16);
  if (((byte)local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((plVar4 != (long *)0x0) && (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar14 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar4 = *(long **)(*param_2 + 8);
  plVar5 = *(long **)(*param_2 + 0x10);
  if (plVar5 != (long *)0x0) {
    FUN_0192a820(1,plVar5 + 1);
  }
  local_d8 = 0;
                    /* try { // try from 00e052cc to 00e052e3 has its CatchHandler @ 00e05958 */
  uVar17 = (**(code **)(*plVar4 + 0x18))(plVar4,"stack",5,&local_d8);
  uVar3 = (uint)local_d8;
  if ((uVar17 & 1) == 0) {
    uVar3 = 1;
  }
  *(uint *)((long)param_1 + 0x2a4) = uVar3;
  if (plVar5 != (long *)0x0) {
    lVar14 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
    if (lVar14 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    uVar3 = *(uint *)((long)param_1 + 0x2a4);
  }
  pbVar18 = local_88;
  if ((uVar3 == 1) || (param_4[1] - *param_4 >> 2 == (ulong)uVar3)) {
    if ((long)local_80 - (long)local_88 == 0x18) {
                    /* try { // try from 00e05354 to 00e0535b has its CatchHandler @ 00e05ad4 */
      pbVar15 = (byte *)FUN_00df33d4(2);
      bVar12 = *pbVar18;
      bVar7 = *pbVar15;
      sVar20 = (size_t)(bVar12 >> 1);
      __n = sVar20;
      if ((bVar12 & 1) != 0) {
        __n = *(size_t *)(pbVar18 + 8);
      }
      sVar1 = (ulong)(bVar7 >> 1);
      if ((bVar7 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar15 + 8);
      }
      if (__n == sVar1) {
        __s1 = *(byte **)(pbVar18 + 0x10);
        __s2 = *(byte **)(pbVar15 + 0x10);
        if ((bVar12 & 1) == 0) {
          __s1 = pbVar18 + 1;
        }
        if ((bVar7 & 1) == 0) {
          __s2 = pbVar15 + 1;
        }
        if ((bVar12 & 1) == 0) {
          while (__n != 0) {
            pbVar18 = pbVar18 + 1;
            if (*pbVar18 != *__s2) goto LAB_00e058bc;
            __s2 = __s2 + 1;
            sVar20 = sVar20 - 1;
            __n = sVar20;
          }
        }
        else if ((__n != 0) && (iVar13 = memcmp(__s1,__s2,__n), iVar13 != 0)) goto LAB_00e058bc;
        if (2 < (*(uint *)(PTR_PTR_019a1d80 + 0x10) & 0xf)) {
                    /* try { // try from 00e05400 to 00e0541b has its CatchHandler @ 00e058f4 */
          FUN_006e48d0(PTR_PTR_019a1d80,3,"Creating CNNHandRegressionDetector with stackSize {}",
                       0x34,*(undefined4 *)((long)param_1 + 0x2a4));
        }
        uVar6 = *(undefined4 *)((long)param_1 + 0x2a4);
        lVar14 = param_1[0x50];
                    /* try { // try from 00e05424 to 00e0542f has its CatchHandler @ 00e05950 */
        local_a0 = (undefined4 *)FUN_0068b3fc(0x10);
        uVar25 = NEON_rev64(lVar14,4);
        local_98 = local_a0 + 4;
        *local_a0 = 1;
        local_a0[1] = uVar6;
        *(undefined8 *)(local_a0 + 2) = uVar25;
        local_d8 = CONCAT71(local_d8._1_7_,3);
                    /* try { // try from 00e0545c to 00e05467 has its CatchHandler @ 00e05948 */
        puStack_90 = local_98;
        FUN_00854be8(&local_d0,&local_a0);
        local_b8 = 0;
        local_a8 = 0;
        plVar4 = *(long **)(param_1[0x40] + 8);
        plVar5 = *(long **)(param_1[0x40] + 0x10);
        if (plVar5 != (long *)0x0) {
          FUN_0192a820(1,plVar5 + 1);
        }
        local_128 = (ulong *)CONCAT71(local_128._1_7_,(byte)local_d8);
                    /* try { // try from 00e05498 to 00e0549f has its CatchHandler @ 00e05914 */
        FUN_00854be8(&local_120,&local_d0);
        local_f8 = CONCAT71(uStack_a7,local_a8);
        local_108 = CONCAT71(uStack_b7,local_b8);
        uStack_100 = uStack_b0;
                    /* try { // try from 00e054bc to 00e054cf has its CatchHandler @ 00e058f8 */
        (**(code **)(*plVar4 + 0x30))(&local_f0,plVar4,&local_128,1);
        if (local_120 != (ulong *)0x0) {
          local_118 = local_120;
          free(local_120);
        }
        if ((plVar5 != (long *)0x0) &&
           (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar14 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
        lVar21 = (long)local_e8 - (long)local_f0 >> 4;
        lVar14 = param_1[0x56] - param_1[0x55] >> 3;
        uVar17 = lVar21 * -0x3333333333333333;
        bVar11 = uVar17 < (ulong)(lVar14 * -0x5555555555555555);
        lVar14 = uVar17 + lVar14 * 0x5555555555555555;
        if (bVar11 || lVar14 == 0) {
          if (bVar11) {
            puVar23 = (undefined8 *)(param_1[0x55] + lVar21 * 0x3333333333333338);
            puVar24 = (undefined8 *)param_1[0x56];
            while (puVar9 = puVar24, puVar9 != puVar23) {
              puVar24 = puVar9 + -3;
              pvVar16 = (void *)*puVar24;
              if (pvVar16 != (void *)0x0) {
                puVar9[-2] = pvVar16;
                free(pvVar16);
              }
            }
            param_1[0x56] = (long)puVar23;
          }
        }
        else {
                    /* try { // try from 00e05548 to 00e0554f has its CatchHandler @ 00e058f0 */
          FUN_0070582c(param_1 + 0x55,lVar14);
        }
        pvVar16 = local_e8;
        if (local_e8 != local_f0) {
          lVar14 = 0;
          uVar17 = 0;
          do {
            lVar21 = (long)local_f0 + lVar14;
            pbVar18 = (byte *)(lVar21 + 0x38);
            bVar12 = *pbVar18;
            uVar19 = *(ulong *)(lVar21 + 0x40);
            uVar22 = (ulong)(bVar12 >> 1);
            uVar2 = uVar22;
            if ((bVar12 & 1) != 0) {
              uVar2 = uVar19;
            }
            if (uVar2 == 10) {
                    /* try { // try from 00e0561c to 00e05633 has its CatchHandler @ 00e05adc */
              iVar13 = FUN_01912414(pbVar18,0,0xffffffffffffffff,"handCenter",10);
              if (iVar13 != 0) {
                bVar12 = *(byte *)(lVar21 + 0x38);
                uVar19 = *(ulong *)(lVar21 + 0x40);
                uVar22 = (ulong)(bVar12 >> 1);
                goto LAB_00e05648;
              }
              iVar13 = *(int *)((long)param_1 + 0x2a4);
                    /* try { // try from 00e056f4 to 00e056fb has its CatchHandler @ 00e05a38 */
              local_128 = (ulong *)FUN_0068b3fc(0xc);
              local_120 = (ulong *)((long)local_128 + 0xc);
              *(int *)((long)local_128 + 4) = iVar13 << 1;
              *(undefined4 *)(local_128 + 1) = 2;
              *(undefined4 *)local_128 = 1;
                    /* try { // try from 00e05714 to 00e0572b has its CatchHandler @ 00e05a1c */
              local_118 = local_120;
              FUN_016e0ae0(lVar21,3,&local_128,0,0);
LAB_00e0576c:
              if (local_128 != (ulong *)0x0) {
                local_120 = local_128;
                free(local_128);
              }
            }
            else {
LAB_00e05648:
              uVar2 = uVar22;
              if ((bVar12 & 1) != 0) {
                uVar2 = uVar19;
              }
              if (uVar2 == 10) {
                    /* try { // try from 00e05658 to 00e0566f has its CatchHandler @ 00e05ad8 */
                iVar13 = FUN_01912414(pbVar18,0,0xffffffffffffffff,"handRadius",10);
                if (iVar13 == 0) {
                  uVar3 = *(uint *)((long)param_1 + 0x2a4);
                    /* try { // try from 00e05734 to 00e0573b has its CatchHandler @ 00e05a18 */
                  local_128 = (ulong *)FUN_0068b3fc(8);
                  local_120 = local_128 + 1;
                  *local_128 = (ulong)uVar3 << 0x21 | 1;
                    /* try { // try from 00e05754 to 00e0576b has its CatchHandler @ 00e05a14 */
                  local_118 = local_120;
                  FUN_016e0ae0(lVar21,3,&local_128,0,0);
                  goto LAB_00e0576c;
                }
                bVar12 = *(byte *)(lVar21 + 0x38);
                uVar19 = *(ulong *)(lVar21 + 0x40);
                uVar22 = (ulong)(bVar12 >> 1);
              }
              if ((bVar12 & 1) != 0) {
                uVar22 = uVar19;
              }
                    /* try { // try from 00e05694 to 00e056ab has its CatchHandler @ 00e05ad0 */
              if ((uVar22 == 0xd) &&
                 (iVar13 = FUN_01912414(pbVar18,0,0xffffffffffffffff,"handDetection",0xd),
                 iVar13 == 0)) {
                uVar3 = *(uint *)((long)param_1 + 0x2a4);
                    /* try { // try from 00e056b4 to 00e056bb has its CatchHandler @ 00e05a10 */
                local_128 = (ulong *)FUN_0068b3fc(8);
                local_120 = local_128 + 1;
                *local_128 = (ulong)uVar3 << 0x21 | 1;
                    /* try { // try from 00e056d4 to 00e056eb has its CatchHandler @ 00e05a0c */
                local_118 = local_120;
                FUN_016e0ae0(lVar21,3,&local_128,0,0);
                goto LAB_00e0576c;
              }
            }
            uVar17 = uVar17 + 1;
            lVar14 = lVar14 + 0x50;
            pvVar16 = local_f0;
          } while (uVar17 < (ulong)(((long)local_e8 - (long)local_f0 >> 4) * -0x3333333333333333));
        }
        if (2 < (*(uint *)(PTR_PTR_019a1d80 + 0x10) & 0xf)) {
                    /* try { // try from 00e0579c to 00e057af has its CatchHandler @ 00e058ec */
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a1d80,*(undefined8 *)(PTR_PTR_019a1d80 + 8)
                             ,"Done: CNNHandRegressionDetector created.",0x28);
          pvVar16 = local_f0;
        }
        pvVar8 = pvVar16;
        if (pvVar16 != (void *)0x0) {
          while (pvVar10 = local_e8, pvVar10 != pvVar16) {
            if ((*(byte *)((long)pvVar10 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar10 + -8));
            }
            __ptr = *(void **)((long)pvVar10 + -0x48);
            pvVar8 = local_f0;
            local_e8 = (void *)((long)pvVar10 + -0x50);
            if (__ptr != (void *)0x0) {
              *(void **)((long)pvVar10 + -0x40) = __ptr;
              free(__ptr);
              pvVar8 = local_f0;
            }
          }
          free(pvVar8);
        }
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          free(local_d0);
        }
        if (local_a0 != (undefined4 *)0x0) {
          local_98 = local_a0;
          free(local_a0);
        }
        pbVar18 = local_88;
        if (local_88 != (byte *)0x0) {
          while (pbVar15 = local_80, pbVar15 != pbVar18) {
            local_80 = pbVar15 + -0x18;
            if ((*local_80 & 1) != 0) {
              free(*(void **)(pbVar15 + -8));
            }
          }
          local_80 = pbVar18;
          free(local_88);
        }
        return;
      }
    }
  }
  else {
                    /* try { // try from 00e058a0 to 00e058bb has its CatchHandler @ 00e05ae0 */
    FUN_00c2e85c(1,"_stackSize == 1 || canonicalCameraIndexToInputIndex.size() == _stackSize",
                 "Number of input image streams {} does not match CNNHandDetector\'s num of stacked views {}!"
                 ,0x5a);
  }
LAB_00e058bc:
  uVar25 = FUN_01920e78(0x10);
                    /* try { // try from 00e058c8 to 00e058d3 has its CatchHandler @ 00e05ac0 */
  FUN_019114c0(uVar25,"Expect mono only to be the input to CNNBBoxDetection");
                    /* try { // try from 00e058d4 to 00e058eb has its CatchHandler @ 00e05ad4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar25,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e05b8c  FUN_00e05b8c  size=1004

void FUN_00e05b8c(long param_1,long *param_2,long *param_3,long *param_4,long *param_5,long *param_6
                 )

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar22;
  undefined1 local_68 [8];
  
  if (*param_3 == param_3[1]) {
    return;
  }
  if (*param_4 == param_4[1]) {
    return;
  }
  if (*param_5 == param_5[1]) {
    return;
  }
  lVar12 = param_2[1] - *param_2;
  lVar8 = lVar12 >> 3;
  uVar14 = lVar8 * -0x3333333333333333;
  uVar4 = param_6[1] - *param_6 >> 4;
  uVar1 = uVar14;
  if (uVar14 < 2) {
    uVar1 = 1;
  }
  if (uVar14 < uVar4 || uVar14 - uVar4 == 0) {
    if (uVar14 < uVar4) {
      param_6[1] = *param_6 + lVar8 * -0x3333333333333330;
    }
  }
  else {
    FUN_007c61d0(param_6,uVar14 - uVar4);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1b0);
  puVar7 = *(undefined4 **)(param_1 + 0x1b8);
  uVar4 = (long)puVar7 - (long)puVar3 >> 2;
  lVar6 = uVar14 - uVar4;
  if (lVar6 != 0) {
    if (uVar14 < uVar4 || lVar6 == 0) {
      if (uVar14 < uVar4) {
        puVar7 = puVar3 + lVar8 * 0xccccccccccccccd;
        *(undefined4 **)(param_1 + 0x1b8) = puVar7;
      }
    }
    else {
      FUN_006f596c(param_1 + 0x1b0,lVar6);
      puVar3 = *(undefined4 **)(param_1 + 0x1b0);
      puVar7 = *(undefined4 **)(param_1 + 0x1b8);
    }
    if (0 < (long)puVar7 - (long)puVar3) {
      uVar5 = (ulong)((long)puVar7 - (long)puVar3) >> 2;
      uVar4 = (uVar5 - (uVar5 != 0)) + 1;
      if (7 < uVar4) {
        uVar9 = uVar4 & 0xfffffffffffffff8;
        puVar11 = (undefined8 *)(puVar3 + 4);
        uVar5 = uVar5 - uVar9;
        puVar3 = puVar3 + uVar9;
        auVar18 = NEON_fmov(0xbf800000,4);
        uVar10 = uVar9;
        do {
          puVar11[-1] = auVar18._8_8_;
          puVar11[-2] = auVar18._0_8_;
          puVar11[1] = auVar18._8_8_;
          *puVar11 = auVar18._0_8_;
          uVar10 = uVar10 - 8;
          puVar11 = puVar11 + 4;
        } while (uVar10 != 0);
        if (uVar4 == uVar9) goto LAB_00e05cdc;
      }
      lVar6 = uVar5 + 1;
      do {
        lVar6 = lVar6 + -1;
        *puVar3 = 0xbf800000;
        puVar3 = puVar3 + 1;
      } while (1 < lVar6);
    }
  }
LAB_00e05cdc:
  if (lVar12 != 0) {
    lVar15 = 0;
    lVar6 = 0;
    uVar4 = 0;
    do {
      uVar5 = uVar4;
      if (1 < *(uint *)(param_1 + 0x2a4)) {
        uVar5 = FUN_00dfb4e8(param_1,uVar4 & 0xffffffff);
      }
      FUN_00dfb4c4(local_68,param_1,*param_2 + lVar15);
      fVar16 = *(float *)(*param_5 + lVar6 * 4);
      *(float *)(*(long *)(param_1 + 0x1b0) + uVar4 * 4) = fVar16;
      if (0.5 < fVar16) {
        uVar22 = *(undefined8 *)(*param_3 + lVar6 * 8);
        fVar21 = local_68._4_4_;
        fVar17 = local_68._0_4_;
        fVar16 = fVar21;
        if (fVar21 <= fVar17) {
          fVar16 = fVar17;
        }
        fVar17 = (float)uVar22 * fVar17;
        fVar21 = (float)((ulong)uVar22 >> 0x20) * fVar21;
        fVar16 = fVar16 * *(float *)(*param_4 + lVar6 * 4);
        auVar19._0_4_ = fVar17 + fVar16;
        auVar19._4_4_ = fVar21 + fVar16;
        auVar19._8_4_ = fVar17 + fVar16;
        auVar19._12_4_ = fVar21 + fVar16;
        auVar18._4_4_ = fVar21 - fVar16;
        auVar18._0_4_ = fVar17 - fVar16;
        auVar18._8_4_ = fVar17 - fVar16;
        auVar18._12_4_ = fVar21 - fVar16;
        auVar18 = NEON_ext(auVar19,auVar18,8,1);
        auVar18 = NEON_ext(auVar18,auVar18,8,1);
        puVar11 = (undefined8 *)(*param_6 + (uVar5 & 0xffffffff) * 0x10);
        puVar11[1] = auVar18._8_8_;
        *puVar11 = auVar18._0_8_;
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 2;
      lVar15 = lVar15 + 0x28;
    } while (uVar1 != uVar4);
  }
  plVar13 = param_6 + 3;
  uVar4 = param_6[4] - *plVar13 >> 4;
  if (uVar14 < uVar4 || uVar14 - uVar4 == 0) {
    if (uVar14 < uVar4) {
      param_6[4] = *plVar13 + lVar8 * -0x3333333333333330;
    }
  }
  else {
    FUN_007c61d0(plVar13,uVar14 - uVar4);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c8);
  puVar7 = *(undefined4 **)(param_1 + 0x1d0);
  uVar4 = (long)puVar7 - (long)puVar3 >> 2;
  lVar6 = uVar14 - uVar4;
  if (lVar6 != 0) {
    if (uVar14 < uVar4 || lVar6 == 0) {
      if (uVar14 < uVar4) {
        puVar7 = puVar3 + lVar8 * 0xccccccccccccccd;
        *(undefined4 **)(param_1 + 0x1d0) = puVar7;
      }
    }
    else {
      FUN_006f596c(param_1 + 0x1c8,lVar6);
      puVar3 = *(undefined4 **)(param_1 + 0x1c8);
      puVar7 = *(undefined4 **)(param_1 + 0x1d0);
    }
    if (0 < (long)puVar7 - (long)puVar3) {
      uVar14 = (ulong)((long)puVar7 - (long)puVar3) >> 2;
      uVar4 = (uVar14 - (uVar14 != 0)) + 1;
      if (7 < uVar4) {
        uVar10 = uVar4 & 0xfffffffffffffff8;
        puVar11 = (undefined8 *)(puVar3 + 4);
        uVar14 = uVar14 - uVar10;
        puVar3 = puVar3 + uVar10;
        auVar18 = NEON_fmov(0xbf800000,4);
        uVar5 = uVar10;
        do {
          puVar11[-1] = auVar18._8_8_;
          puVar11[-2] = auVar18._0_8_;
          puVar11[1] = auVar18._8_8_;
          *puVar11 = auVar18._0_8_;
          uVar5 = uVar5 - 8;
          puVar11 = puVar11 + 4;
        } while (uVar5 != 0);
        if (uVar4 == uVar10) goto LAB_00e05e88;
      }
      lVar8 = uVar14 + 1;
      do {
        lVar8 = lVar8 + -1;
        *puVar3 = 0xbf800000;
        puVar3 = puVar3 + 1;
      } while (1 < lVar8);
    }
  }
LAB_00e05e88:
  if (lVar12 != 0) {
    lVar12 = 0;
    uVar4 = 0;
    lVar8 = 1;
    do {
      uVar14 = uVar4;
      if (1 < *(uint *)(param_1 + 0x2a4)) {
        uVar14 = FUN_00dfb4e8(param_1,uVar4 & 0xffffffff);
      }
      FUN_00dfb4c4(local_68,param_1,*param_2 + lVar12);
      fVar16 = *(float *)(*param_5 + lVar8 * 4);
      *(float *)(*(long *)(param_1 + 0x1c8) + uVar4 * 4) = fVar16;
      if (0.5 < fVar16) {
        uVar22 = *(undefined8 *)(*param_3 + lVar8 * 8);
        fVar21 = local_68._4_4_;
        fVar17 = local_68._0_4_;
        fVar16 = fVar21;
        if (fVar21 <= fVar17) {
          fVar16 = fVar17;
        }
        fVar17 = (float)uVar22 * fVar17;
        fVar21 = (float)((ulong)uVar22 >> 0x20) * fVar21;
        fVar16 = fVar16 * *(float *)(*param_4 + lVar8 * 4);
        auVar20._0_4_ = fVar17 + fVar16;
        auVar20._4_4_ = fVar21 + fVar16;
        auVar20._8_4_ = fVar17 + fVar16;
        auVar20._12_4_ = fVar21 + fVar16;
        auVar2._4_4_ = fVar21 - fVar16;
        auVar2._0_4_ = fVar17 - fVar16;
        auVar2._8_4_ = fVar17 - fVar16;
        auVar2._12_4_ = fVar21 - fVar16;
        auVar18 = NEON_ext(auVar20,auVar2,8,1);
        auVar18 = NEON_ext(auVar18,auVar18,8,1);
        puVar11 = (undefined8 *)(*plVar13 + (uVar14 & 0xffffffff) * 0x10);
        puVar11[1] = auVar18._8_8_;
        *puVar11 = auVar18._0_8_;
      }
      uVar4 = uVar4 + 1;
      lVar8 = lVar8 + 2;
      lVar12 = lVar12 + 0x28;
    } while (uVar1 != uVar4);
  }
  return;
}


// ==== 00e05f78  FUN_00e05f78  size=260

void FUN_00e05f78(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  uint *puVar13;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auStack_168 [8];
  uint *puStack_160;
  uint *puStack_158;
  byte bStack_130;
  undefined1 auStack_12f [7];
  ulong uStack_128;
  undefined1 *puStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_108;
  undefined8 auStack_100 [2];
  undefined1 auStack_88 [72];
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong uStack_28;
  long lVar6;
  uint *puVar14;
  
  uVar1 = *(uint *)(param_1 + 0x2a4);
  uStack_38 = (ulong)uVar1;
  uVar11 = (param_2[1] - *param_2 >> 3) * -0x3333333333333333;
  if (uVar1 == 1) {
    uStack_38 = 1;
LAB_00e05fc4:
    local_40 = 0;
    if (uStack_38 != 0) {
      local_40 = uVar11 / uStack_38;
    }
    local_40 = local_40 & 0xffffffff;
    uStack_28 = NEON_rev64(*(undefined8 *)(param_1 + 0x280),4);
    local_30 = uStack_28 & 0xffffffff;
    uStack_28 = uStack_28 >> 0x20;
    if (*(char *)(param_1 + 0x2a0) != '\0') {
      FUN_00dfb4f4(auStack_88,param_1,param_2,&local_40,1 < uVar1);
      FUN_00e0607c(param_1,param_2,auStack_88);
      return;
    }
    FUN_00dfc32c(auStack_88,param_1,param_2,&local_40,1 < uVar1);
    FUN_00e06408(param_1,param_2,auStack_88);
    return;
  }
  if (uVar11 - uStack_38 == 0) goto LAB_00e05fc4;
  pcVar8 = 
  "Number of input image streams {} does not match CNNHandDetector\'s num of stacked views {} in the CNNHandDetector!"
  ;
  auVar22 = FUN_00c2e85c(1,"_stackSize == 1 || imageData.size() == _stackSize",
                         "Number of input image streams {} does not match CNNHandDetector\'s num of stacked views {} in the CNNHandDetector!"
                         ,0x71);
  lVar6 = auVar22._0_8_;
  FUN_016e1f5c(auStack_100,*(undefined8 *)(lVar6 + 0x200));
  lVar10 = *auVar22._8_8_;
  lVar7 = auVar22._8_8_[1];
  uVar1 = *(uint *)(lVar6 + 0x2a4);
  uVar21 = *(undefined8 *)(lVar6 + 0x280);
  auVar22 = FUN_0068b3fc(0x10);
  puStack_118 = auVar22._0_8_;
  puStack_110 = puStack_118 + 4;
  uVar21 = NEON_rev64(uVar21,4);
  uVar3 = 0;
  if ((ulong)uVar1 != 0) {
    uVar3 = (undefined4)((ulong)((lVar7 - lVar10 >> 3) * -0x3333333333333333) / (ulong)uVar1);
  }
  *(undefined8 *)(puStack_118 + 2) = uVar21;
  *puStack_118 = uVar3;
  puStack_118[1] = uVar1;
  lVar10 = *(long *)((long)pcVar8 + 8) * *(long *)pcVar8 * *(long *)((long)pcVar8 + 0x10) *
           *(long *)((long)pcVar8 + 0x18);
  puStack_108 = puStack_110;
  if ((lVar10 == -1) || ((*(long *)((long)pcVar8 + 0x40) == 0 && (lVar10 != 0)))) {
LAB_00e06374:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(auVar22._0_8_,auVar22._8_8_);
  }
  FUN_00df4144(auStack_100,0,&puStack_118);
  FUN_016e2020(auStack_100);
  lVar10 = *(long *)(*(long *)(lVar6 + 0x200) + 8);
  plVar19 = *(long **)(*(long *)(lVar6 + 0x200) + 0x10);
  if (plVar19 == (long *)0x0) {
LAB_00e06168:
    lVar7 = *(long *)(lVar10 + 0x38);
    if (*(long *)(lVar10 + 0x40) == lVar7) goto LAB_00e06330;
  }
  else {
    FUN_0192a820(1,plVar19 + 1);
    lVar7 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1);
    if (lVar7 != 0) goto LAB_00e06168;
    (**(code **)(*plVar19 + 0x10))(plVar19);
    FUN_01910a4c(plVar19);
    lVar7 = *(long *)(lVar10 + 0x38);
    if (*(long *)(lVar10 + 0x40) == lVar7) goto LAB_00e06330;
  }
  uVar11 = 0;
  do {
    pbVar12 = (byte *)(lVar7 + uVar11 * 0x18);
    bVar2 = *pbVar12;
    if ((bVar2 & 1) == 0) {
      pbVar12 = pbVar12 + 1;
      uVar9 = (ulong)(bVar2 >> 1);
    }
    else {
      lVar7 = lVar7 + uVar11 * 0x18;
      uVar9 = *(ulong *)(lVar7 + 8);
      pbVar12 = *(byte **)(lVar7 + 0x10);
    }
    uVar9 = FUN_016e1fe4(auStack_168,auStack_100,pbVar12,uVar9);
    if (puStack_160 == puStack_158) {
      uVar16 = 1;
    }
    else {
      uVar15 = (ulong)((long)puStack_158 + (-4 - (long)puStack_160)) >> 2;
      if (uVar15 == 0) {
        uVar16 = 1;
        puVar13 = puStack_160;
      }
      else {
        uVar15 = uVar15 + 1;
        uVar17 = uVar15 & 0x7ffffffffffffffe;
        puVar13 = puStack_160 + 1;
        lVar7 = 1;
        lVar18 = 1;
        uVar16 = uVar17;
        do {
          puVar14 = puVar13 + -1;
          uVar9 = (ulong)*puVar13;
          uVar16 = uVar16 - 2;
          puVar13 = puVar13 + 2;
          lVar7 = lVar7 * (ulong)*puVar14;
          lVar18 = lVar18 * uVar9;
        } while (uVar16 != 0);
        uVar16 = lVar18 * lVar7;
        puVar13 = puStack_160 + uVar17;
        if (uVar15 == uVar17) goto LAB_00e0625c;
      }
      do {
        puVar14 = puVar13 + 1;
        uVar16 = uVar16 * *puVar13;
        puVar13 = puVar14;
      } while (puStack_158 != puVar14);
    }
LAB_00e0625c:
    plVar19 = (long *)(*(long *)(lVar6 + 0x2a8) + uVar11 * 0x18);
    plVar20 = (long *)(*(long *)(lVar6 + 0x2a8) + uVar11 * 0x18 + 8);
    lVar7 = *plVar20;
    lVar18 = *plVar19;
    uVar15 = lVar7 - lVar18 >> 2;
    if (uVar16 < uVar15 || uVar16 - uVar15 == 0) {
      if (uVar16 < uVar15) {
        lVar7 = lVar18 + uVar16 * 4;
        *plVar20 = lVar7;
      }
    }
    else {
      uVar9 = FUN_006f596c(plVar19,uVar16 - uVar15);
      lVar18 = *plVar19;
      lVar7 = *plVar20;
    }
    lVar7 = lVar7 - lVar18;
    uVar16 = (ulong)(bStack_130 >> 1);
    puVar4 = auStack_12f;
    if ((bStack_130 & 1) != 0) {
      uVar16 = uStack_128;
      puVar4 = puStack_120;
    }
    auVar5._8_8_ = puVar4;
    auVar5._0_8_ = uVar9;
    auVar22._8_8_ = puVar4;
    auVar22._0_8_ = uVar9;
    if ((lVar7 == -4) || ((lVar18 == 0 && (auVar22 = auVar5, lVar7 != 0)))) goto LAB_00e06374;
    uVar21 = FUN_016e1d40(auStack_100[0],puVar4,uVar16);
    FUN_00de8ae0(auStack_100,uVar21,&puStack_160,lVar7 >> 2,lVar18);
    if ((bStack_130 & 1) != 0) {
      free(puStack_120);
    }
    if (puStack_160 != (uint *)0x0) {
      puStack_158 = puStack_160;
      free(puStack_160);
    }
    lVar7 = *(long *)(lVar10 + 0x38);
    uVar11 = uVar11 + 1;
  } while (uVar11 < (ulong)((*(long *)(lVar10 + 0x40) - lVar7 >> 3) * -0x5555555555555555));
LAB_00e06330:
  FUN_016e1fb4(auStack_100);
  if (puStack_118 != (undefined4 *)0x0) {
    puStack_110 = puStack_118;
    free(puStack_118);
  }
  FUN_016e1f6c(auStack_100);
  return;
}


// ==== 00e0607c  FUN_00e0607c  size=764

void FUN_00e0607c(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  uint *puVar10;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_d8 [8];
  uint *local_d0;
  uint *local_c8;
  byte local_a0;
  undefined1 auStack_9f [7];
  ulong local_98;
  undefined1 *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 *puStack_78;
  undefined8 local_70 [2];
  uint *puVar11;
  
  FUN_016e1f5c(local_70,*(undefined8 *)(param_1 + 0x200));
  lVar8 = *param_2;
  lVar6 = param_2[1];
  uVar1 = *(uint *)(param_1 + 0x2a4);
  uVar19 = *(undefined8 *)(param_1 + 0x280);
                    /* try { // try from 00e060c4 to 00e060cb has its CatchHandler @ 00e0637c */
  auVar20 = FUN_0068b3fc(0x10);
  local_88 = auVar20._0_8_;
  local_80 = local_88 + 4;
  uVar19 = NEON_rev64(uVar19,4);
  uVar3 = 0;
  if ((ulong)uVar1 != 0) {
    uVar3 = (undefined4)((ulong)((lVar6 - lVar8 >> 3) * -0x3333333333333333) / (ulong)uVar1);
  }
  *(undefined8 *)(local_88 + 2) = uVar19;
  *local_88 = uVar3;
  local_88[1] = uVar1;
  lVar8 = param_3[1] * *param_3 * param_3[2] * param_3[3];
  puStack_78 = local_80;
  if ((lVar8 == -1) || ((param_3[8] == 0 && (lVar8 != 0)))) {
LAB_00e06374:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(auVar20._0_8_,auVar20._8_8_);
  }
                    /* try { // try from 00e06124 to 00e0613b has its CatchHandler @ 00e06390 */
  FUN_00df4144(local_70,0,&local_88);
  FUN_016e2020(local_70);
  lVar8 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar16 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar16 == (long *)0x0) {
LAB_00e06168:
    lVar6 = *(long *)(lVar8 + 0x38);
    if (*(long *)(lVar8 + 0x40) == lVar6) goto LAB_00e06330;
  }
  else {
    FUN_0192a820(1,plVar16 + 1);
    lVar6 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1);
    if (lVar6 != 0) goto LAB_00e06168;
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
    lVar6 = *(long *)(lVar8 + 0x38);
    if (*(long *)(lVar8 + 0x40) == lVar6) goto LAB_00e06330;
  }
  uVar17 = 0;
  do {
    pbVar9 = (byte *)(lVar6 + uVar17 * 0x18);
    bVar2 = *pbVar9;
    if ((bVar2 & 1) == 0) {
      pbVar9 = pbVar9 + 1;
      uVar7 = (ulong)(bVar2 >> 1);
    }
    else {
      lVar6 = lVar6 + uVar17 * 0x18;
      uVar7 = *(ulong *)(lVar6 + 8);
      pbVar9 = *(byte **)(lVar6 + 0x10);
    }
                    /* try { // try from 00e061d0 to 00e061db has its CatchHandler @ 00e06394 */
    uVar7 = FUN_016e1fe4(auStack_d8,local_70,pbVar9,uVar7);
    if (local_d0 == local_c8) {
      uVar13 = 1;
    }
    else {
      uVar12 = (ulong)((long)local_c8 + (-4 - (long)local_d0)) >> 2;
      if (uVar12 == 0) {
        uVar13 = 1;
        puVar10 = local_d0;
      }
      else {
        uVar12 = uVar12 + 1;
        uVar14 = uVar12 & 0x7ffffffffffffffe;
        puVar10 = local_d0 + 1;
        lVar6 = 1;
        lVar15 = 1;
        uVar13 = uVar14;
        do {
          puVar11 = puVar10 + -1;
          uVar7 = (ulong)*puVar10;
          uVar13 = uVar13 - 2;
          puVar10 = puVar10 + 2;
          lVar6 = lVar6 * (ulong)*puVar11;
          lVar15 = lVar15 * uVar7;
        } while (uVar13 != 0);
        uVar13 = lVar15 * lVar6;
        puVar10 = local_d0 + uVar14;
        if (uVar12 == uVar14) goto LAB_00e0625c;
      }
      do {
        puVar11 = puVar10 + 1;
        uVar13 = uVar13 * *puVar10;
        puVar10 = puVar11;
      } while (local_c8 != puVar11);
    }
LAB_00e0625c:
    plVar16 = (long *)(*(long *)(param_1 + 0x2a8) + uVar17 * 0x18);
    plVar18 = (long *)(*(long *)(param_1 + 0x2a8) + uVar17 * 0x18 + 8);
    lVar6 = *plVar18;
    lVar15 = *plVar16;
    uVar12 = lVar6 - lVar15 >> 2;
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
      if (uVar13 < uVar12) {
        lVar6 = lVar15 + uVar13 * 4;
        *plVar18 = lVar6;
      }
    }
    else {
                    /* try { // try from 00e0627c to 00e062e7 has its CatchHandler @ 00e063a4 */
      uVar7 = FUN_006f596c(plVar16,uVar13 - uVar12);
      lVar15 = *plVar16;
      lVar6 = *plVar18;
    }
    lVar6 = lVar6 - lVar15;
    uVar13 = (ulong)(local_a0 >> 1);
    puVar4 = auStack_9f;
    if ((local_a0 & 1) != 0) {
      uVar13 = local_98;
      puVar4 = local_90;
    }
    auVar5._8_8_ = puVar4;
    auVar5._0_8_ = uVar7;
    auVar20._8_8_ = puVar4;
    auVar20._0_8_ = uVar7;
    if ((lVar6 == -4) || ((lVar15 == 0 && (auVar20 = auVar5, lVar6 != 0)))) goto LAB_00e06374;
    uVar19 = FUN_016e1d40(local_70[0],puVar4,uVar13);
    FUN_00de8ae0(local_70,uVar19,&local_d0,lVar6 >> 2,lVar15);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if (local_d0 != (uint *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
    lVar6 = *(long *)(lVar8 + 0x38);
    uVar17 = uVar17 + 1;
  } while (uVar17 < (ulong)((*(long *)(lVar8 + 0x40) - lVar6 >> 3) * -0x5555555555555555));
LAB_00e06330:
                    /* try { // try from 00e06330 to 00e06337 has its CatchHandler @ 00e06378 */
  FUN_016e1fb4(local_70);
  if (local_88 != (undefined4 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  FUN_016e1f6c(local_70);
  return;
}


// ==== 00e06408  FUN_00e06408  size=764

void FUN_00e06408(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  uint *puVar10;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_d8 [8];
  uint *local_d0;
  uint *local_c8;
  byte local_a0;
  undefined1 auStack_9f [7];
  ulong local_98;
  undefined1 *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 *puStack_78;
  undefined8 local_70 [2];
  uint *puVar11;
  
  FUN_016e1f5c(local_70,*(undefined8 *)(param_1 + 0x200));
  lVar8 = *param_2;
  lVar6 = param_2[1];
  uVar1 = *(uint *)(param_1 + 0x2a4);
  uVar19 = *(undefined8 *)(param_1 + 0x280);
                    /* try { // try from 00e06450 to 00e06457 has its CatchHandler @ 00e06708 */
  auVar20 = FUN_0068b3fc(0x10);
  local_88 = auVar20._0_8_;
  local_80 = local_88 + 4;
  uVar19 = NEON_rev64(uVar19,4);
  uVar3 = 0;
  if ((ulong)uVar1 != 0) {
    uVar3 = (undefined4)((ulong)((lVar6 - lVar8 >> 3) * -0x3333333333333333) / (ulong)uVar1);
  }
  *(undefined8 *)(local_88 + 2) = uVar19;
  *local_88 = uVar3;
  local_88[1] = uVar1;
  lVar8 = param_3[1] * *param_3 * param_3[2] * param_3[3];
  puStack_78 = local_80;
  if ((lVar8 == -1) || ((param_3[8] == 0 && (lVar8 != 0)))) {
LAB_00e06700:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(auVar20._0_8_,auVar20._8_8_);
  }
                    /* try { // try from 00e064b0 to 00e064c7 has its CatchHandler @ 00e0671c */
  FUN_00de8a2c(local_70,0,&local_88);
  FUN_016e2020(local_70);
  lVar8 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar16 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar16 == (long *)0x0) {
LAB_00e064f4:
    lVar6 = *(long *)(lVar8 + 0x38);
    if (*(long *)(lVar8 + 0x40) == lVar6) goto LAB_00e066bc;
  }
  else {
    FUN_0192a820(1,plVar16 + 1);
    lVar6 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1);
    if (lVar6 != 0) goto LAB_00e064f4;
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
    lVar6 = *(long *)(lVar8 + 0x38);
    if (*(long *)(lVar8 + 0x40) == lVar6) goto LAB_00e066bc;
  }
  uVar17 = 0;
  do {
    pbVar9 = (byte *)(lVar6 + uVar17 * 0x18);
    bVar2 = *pbVar9;
    if ((bVar2 & 1) == 0) {
      pbVar9 = pbVar9 + 1;
      uVar7 = (ulong)(bVar2 >> 1);
    }
    else {
      lVar6 = lVar6 + uVar17 * 0x18;
      uVar7 = *(ulong *)(lVar6 + 8);
      pbVar9 = *(byte **)(lVar6 + 0x10);
    }
                    /* try { // try from 00e0655c to 00e06567 has its CatchHandler @ 00e06720 */
    uVar7 = FUN_016e1fe4(auStack_d8,local_70,pbVar9,uVar7);
    if (local_d0 == local_c8) {
      uVar13 = 1;
    }
    else {
      uVar12 = (ulong)((long)local_c8 + (-4 - (long)local_d0)) >> 2;
      if (uVar12 == 0) {
        uVar13 = 1;
        puVar10 = local_d0;
      }
      else {
        uVar12 = uVar12 + 1;
        uVar14 = uVar12 & 0x7ffffffffffffffe;
        puVar10 = local_d0 + 1;
        lVar6 = 1;
        lVar15 = 1;
        uVar13 = uVar14;
        do {
          puVar11 = puVar10 + -1;
          uVar7 = (ulong)*puVar10;
          uVar13 = uVar13 - 2;
          puVar10 = puVar10 + 2;
          lVar6 = lVar6 * (ulong)*puVar11;
          lVar15 = lVar15 * uVar7;
        } while (uVar13 != 0);
        uVar13 = lVar15 * lVar6;
        puVar10 = local_d0 + uVar14;
        if (uVar12 == uVar14) goto LAB_00e065e8;
      }
      do {
        puVar11 = puVar10 + 1;
        uVar13 = uVar13 * *puVar10;
        puVar10 = puVar11;
      } while (local_c8 != puVar11);
    }
LAB_00e065e8:
    plVar16 = (long *)(*(long *)(param_1 + 0x2a8) + uVar17 * 0x18);
    plVar18 = (long *)(*(long *)(param_1 + 0x2a8) + uVar17 * 0x18 + 8);
    lVar6 = *plVar18;
    lVar15 = *plVar16;
    uVar12 = lVar6 - lVar15 >> 2;
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
      if (uVar13 < uVar12) {
        lVar6 = lVar15 + uVar13 * 4;
        *plVar18 = lVar6;
      }
    }
    else {
                    /* try { // try from 00e06608 to 00e06673 has its CatchHandler @ 00e06730 */
      uVar7 = FUN_006f596c(plVar16,uVar13 - uVar12);
      lVar15 = *plVar16;
      lVar6 = *plVar18;
    }
    lVar6 = lVar6 - lVar15;
    uVar13 = (ulong)(local_a0 >> 1);
    puVar4 = auStack_9f;
    if ((local_a0 & 1) != 0) {
      uVar13 = local_98;
      puVar4 = local_90;
    }
    auVar5._8_8_ = puVar4;
    auVar5._0_8_ = uVar7;
    auVar20._8_8_ = puVar4;
    auVar20._0_8_ = uVar7;
    if ((lVar6 == -4) || ((lVar15 == 0 && (auVar20 = auVar5, lVar6 != 0)))) goto LAB_00e06700;
    uVar19 = FUN_016e1d40(local_70[0],puVar4,uVar13);
    FUN_00de8ae0(local_70,uVar19,&local_d0,lVar6 >> 2,lVar15);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if (local_d0 != (uint *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
    lVar6 = *(long *)(lVar8 + 0x38);
    uVar17 = uVar17 + 1;
  } while (uVar17 < (ulong)((*(long *)(lVar8 + 0x40) - lVar6 >> 3) * -0x5555555555555555));
LAB_00e066bc:
                    /* try { // try from 00e066bc to 00e066c3 has its CatchHandler @ 00e06704 */
  FUN_016e1fb4(local_70);
  if (local_88 != (undefined4 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  FUN_016e1f6c(local_70);
  return;
}


// ==== 00e06794  FUN_00e06794  size=488

void FUN_00e06794(long param_1,undefined8 param_2,long param_3)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  FUN_00e05f78();
  lVar3 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar4 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar4 == (long *)0x0) {
LAB_00e067e8:
    lVar7 = *(long *)(lVar3 + 0x38);
    if (*(long *)(lVar3 + 0x40) == lVar7) {
LAB_00e06938:
      lVar13 = 0;
      lVar15 = 0;
      lVar17 = 0;
      goto LAB_00e06944;
    }
  }
  else {
    FUN_0192a820(1,plVar4 + 1);
    lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar7 != 0) goto LAB_00e067e8;
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar7 = *(long *)(lVar3 + 0x38);
    if (*(long *)(lVar3 + 0x40) == lVar7) goto LAB_00e06938;
  }
  lVar11 = 0;
  uVar10 = 0;
  lVar12 = 0;
  lVar14 = 0;
  lVar16 = 0;
  do {
    pbVar1 = (byte *)(lVar7 + lVar11);
    bVar5 = *pbVar1;
    uVar8 = *(ulong *)(pbVar1 + 8);
    uVar9 = (ulong)(bVar5 >> 1);
    uVar2 = uVar9;
    if ((bVar5 & 1) != 0) {
      uVar2 = uVar8;
    }
    lVar7 = *(long *)(param_1 + 0x2a8) + lVar11;
    lVar13 = lVar12;
    if (uVar2 == 10) {
                    /* try { // try from 00e06868 to 00e0687f has its CatchHandler @ 00e06984 */
      iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,"handCenter",10);
      lVar15 = lVar14;
      lVar17 = lVar7;
      if (iVar6 != 0) {
        bVar5 = *pbVar1;
        uVar8 = *(ulong *)(pbVar1 + 8);
        uVar9 = (ulong)(bVar5 >> 1);
        goto LAB_00e06894;
      }
    }
    else {
LAB_00e06894:
      uVar2 = uVar9;
      if ((bVar5 & 1) != 0) {
        uVar2 = uVar8;
      }
      lVar17 = lVar16;
      if (uVar2 == 10) {
                    /* try { // try from 00e068a4 to 00e068bf has its CatchHandler @ 00e06980 */
        iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,"handRadius",10);
        lVar15 = lVar7;
        if (iVar6 == 0) goto LAB_00e06820;
        bVar5 = *pbVar1;
        uVar8 = *(ulong *)(pbVar1 + 8);
        uVar9 = (ulong)(bVar5 >> 1);
      }
      if ((bVar5 & 1) != 0) {
        uVar9 = uVar8;
      }
      lVar15 = lVar14;
                    /* try { // try from 00e068e4 to 00e068ff has its CatchHandler @ 00e0697c */
      if ((uVar9 == 0xd) &&
         (iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,"handDetection",0xd), lVar13 = lVar7,
         iVar6 != 0)) {
        lVar13 = lVar12;
      }
    }
LAB_00e06820:
    lVar7 = *(long *)(lVar3 + 0x38);
    uVar10 = uVar10 + 1;
    lVar11 = lVar11 + 0x18;
    lVar12 = lVar13;
    lVar14 = lVar15;
    lVar16 = lVar17;
  } while (uVar10 < (ulong)((*(long *)(lVar3 + 0x40) - lVar7 >> 3) * -0x5555555555555555));
LAB_00e06944:
  FUN_00e05b8c(param_1,param_2,lVar17,lVar15,lVar13,param_3 + 0x50);
  return;
}


// ==== 00e06988  FUN_00e06988  size=124

void FUN_00e06988(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[0x55];
  *param_1 = (long)(PTR_DAT_019a1d90 + 0x10);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x56];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar1 = puVar2 + -3;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar1 = (undefined8 *)param_1[0x55];
    }
    param_1[0x56] = (long)puVar3;
    free(puVar1);
  }
  FUN_00dfc42c(param_1);
  return;
}


// ==== 00e06a04  FUN_00e06a04  size=132

void FUN_00e06a04(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[0x55];
  *param_1 = (long)(PTR_DAT_019a1d90 + 0x10);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x56];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar1 = puVar2 + -3;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar1 = (undefined8 *)param_1[0x55];
    }
    param_1[0x56] = (long)puVar3;
    free(puVar1);
  }
  FUN_00dfc42c(param_1);
  free(param_1);
  return;
}


// ==== 00e06a88  FUN_00e06a88  size=136

void FUN_00e06a88(void)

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


// ==== 00e06bc4  FUN_00e06bc4  size=36

void FUN_00e06bc4(long *param_1)

{
  FUN_00e05154();
  *param_1 = (long)(PTR_DAT_019a1d98 + 0x10);
  return;
}


// ==== 00e07540  FUN_00e07540  size=176

void FUN_00e07540(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 3;
    if (0x666666666666666 < (ulong)(lVar1 * -0x3333333333333333)) {
                    /* try { // try from 00e075e8 to 00e075ef has its CatchHandler @ 00e075f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e0758c to 00e0758f has its CatchHandler @ 00e075f0 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x28) * 0x28);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00e07610  FUN_00e07610  size=160

void FUN_00e07610(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00e076a8 to 00e076af has its CatchHandler @ 00e076b0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e0764c to 00e07653 has its CatchHandler @ 00e076b0 */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 00e077fc  FUN_00e077fc  size=756

void FUN_00e077fc(long *param_1)

{
  undefined8 *puVar1;
  size_t __n;
  size_t sVar2;
  long *plVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  byte *__ptr;
  byte *pbVar10;
  void *__ptr_00;
  ulong uVar11;
  size_t sVar12;
  byte *__s1;
  long lVar13;
  byte *__s2;
  undefined8 *puVar14;
  byte local_70;
  undefined4 local_6f;
  undefined1 local_6b;
  void *local_60;
  byte local_58;
  undefined4 local_57;
  undefined2 local_53;
  undefined1 local_51;
  void *local_48;
  
  FUN_00dfb2ec();
  *param_1 = (long)(PTR_DAT_019a1db8 + 0x10);
  lVar9 = *(long *)(param_1[0x40] + 8);
  plVar3 = *(long **)(param_1[0x40] + 0x10);
  if (plVar3 != (long *)0x0) {
    FUN_0192a820(1,plVar3 + 1);
  }
  if ((*(byte *)(lVar9 + 8) & 1) == 0) {
    lVar13 = lVar9 + 9;
    uVar11 = (ulong)(*(byte *)(lVar9 + 8) >> 1);
  }
  else {
    uVar11 = *(ulong *)(lVar9 + 0x10);
    lVar13 = *(long *)(lVar9 + 0x18);
  }
                    /* try { // try from 00e0785c to 00e0785f has its CatchHandler @ 00e07b80 */
  bVar7 = FUN_008318bc(lVar13,uVar11);
  if ((plVar3 != (long *)0x0) && (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar9 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *(byte *)(param_1 + 0x54) = bVar7 & 1;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  local_70 = 8;
  local_6f = 0x6f6e6f6d;
  local_58 = 0xc;
  local_57 = 0x7366666f;
  local_6b = 0;
  local_53 = 0x7465;
  local_51 = 0;
                    /* try { // try from 00e078e0 to 00e078e7 has its CatchHandler @ 00e07b6c */
  __ptr = (byte *)FUN_0068b3fc(0x30);
                    /* try { // try from 00e078ec to 00e078f7 has its CatchHandler @ 00e07b44 */
  FUN_01911874(__ptr,&local_70);
                    /* try { // try from 00e07900 to 00e07903 has its CatchHandler @ 00e07af8 */
  FUN_01911874(__ptr + 0x18,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  *(undefined4 *)((long)param_1 + 0x2a4) = 1;
                    /* try { // try from 00e0792c to 00e07933 has its CatchHandler @ 00e07bb4 */
  pbVar10 = (byte *)FUN_00df33d4(2);
  bVar7 = *__ptr;
  bVar4 = *pbVar10;
  sVar12 = (size_t)(bVar7 >> 1);
  __n = sVar12;
  if ((bVar7 & 1) != 0) {
    __n = *(size_t *)(__ptr + 8);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(pbVar10 + 8);
  }
  if (__n != sVar2) {
LAB_00e07ad4:
                    /* try { // try from 00e07ad4 to 00e07aef has its CatchHandler @ 00e07bb8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,
                 "nnInputChannels.size() == 2 && nnInputChannels.front() == nimble::core::enumToString(HandTracking::NNInputType::MONO)"
                 ,"Expect 2 inputs the first of which is mono",0x2a);
  }
  __s1 = *(byte **)(__ptr + 0x10);
  __s2 = *(byte **)(pbVar10 + 0x10);
  if ((bVar7 & 1) == 0) {
    __s1 = __ptr + 1;
  }
  if ((bVar4 & 1) == 0) {
    __s2 = pbVar10 + 1;
  }
  pbVar10 = __ptr;
  if ((bVar7 & 1) == 0) {
    while (__n != 0) {
      if (pbVar10[1] != *__s2) goto LAB_00e07ad4;
      __s2 = __s2 + 1;
      sVar12 = sVar12 - 1;
      pbVar10 = pbVar10 + 1;
      __n = sVar12;
    }
  }
  else if ((__n != 0) && (iVar8 = memcmp(__s1,__s2,__n), iVar8 != 0)) goto LAB_00e07ad4;
  puVar6 = PTR_PTR_019a1da8;
  if (2 < (*(uint *)(PTR_PTR_019a1da8 + 0x10) & 0xf)) {
                    /* try { // try from 00e079d8 to 00e079f3 has its CatchHandler @ 00e07af4 */
    FUN_006e48d0(PTR_PTR_019a1da8,3,"Creating CNNHandRegressionSeacliffNoResize with stackSize {}",
                 0x3c,*(undefined4 *)((long)param_1 + 0x2a4));
  }
  lVar9 = param_1[0x56] - param_1[0x55];
  lVar13 = lVar9 >> 3;
  if ((ulong)(lVar13 * -0x5555555555555555) < 3) {
                    /* try { // try from 00e07a20 to 00e07a27 has its CatchHandler @ 00e07bb4 */
    FUN_0070582c(param_1 + 0x55,lVar13 * 0x5555555555555555 + 3);
  }
  else if (lVar9 != 0x48) {
    puVar1 = (undefined8 *)(param_1[0x55] + 0x48);
    puVar14 = (undefined8 *)param_1[0x56];
    while (puVar5 = puVar14, puVar5 != puVar1) {
      puVar14 = puVar5 + -3;
      __ptr_00 = (void *)*puVar14;
      if (__ptr_00 != (void *)0x0) {
        puVar5[-2] = __ptr_00;
        free(__ptr_00);
      }
    }
    param_1[0x56] = (long)puVar1;
  }
  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00e07a80 to 00e07a93 has its CatchHandler @ 00e07af0 */
    thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                       "Done: CNNHandRegressionSeacliffNoResize created.",0x30);
  }
  if ((__ptr[0x18] & 1) != 0) {
    free(*(void **)(__ptr + 0x28));
  }
  if ((*__ptr & 1) != 0) {
    free(*(void **)(__ptr + 0x10));
  }
  free(__ptr);
  return;
}


// ==== 00e07c40  FUN_00e07c40  size=1072

void FUN_00e07c40(long param_1,long *param_2,long *param_3,long *param_4,long *param_5,long *param_6
                 )

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar22;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 local_68 [8];
  
  if (*param_3 == param_3[1]) {
    return;
  }
  if (*param_4 == param_4[1]) {
    return;
  }
  if (*param_5 == param_5[1]) {
    return;
  }
  lVar12 = param_2[1] - *param_2;
  lVar8 = lVar12 >> 3;
  uVar13 = lVar8 * -0x3333333333333333;
  uVar4 = param_6[1] - *param_6 >> 4;
  uVar1 = uVar13;
  if (uVar13 < 2) {
    uVar1 = 1;
  }
  if (uVar13 < uVar4 || uVar13 - uVar4 == 0) {
    if (uVar13 < uVar4) {
      param_6[1] = *param_6 + lVar8 * -0x3333333333333330;
    }
  }
  else {
    FUN_007c61d0(param_6,uVar13 - uVar4);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1b0);
  puVar7 = *(undefined4 **)(param_1 + 0x1b8);
  uVar4 = (long)puVar7 - (long)puVar3 >> 2;
  lVar6 = uVar13 - uVar4;
  if (lVar6 != 0) {
    if (uVar13 < uVar4 || lVar6 == 0) {
      if (uVar13 < uVar4) {
        puVar7 = puVar3 + lVar8 * 0xccccccccccccccd;
        *(undefined4 **)(param_1 + 0x1b8) = puVar7;
      }
    }
    else {
      FUN_006f596c(param_1 + 0x1b0,lVar6);
      puVar3 = *(undefined4 **)(param_1 + 0x1b0);
      puVar7 = *(undefined4 **)(param_1 + 0x1b8);
    }
    if (0 < (long)puVar7 - (long)puVar3) {
      uVar5 = (ulong)((long)puVar7 - (long)puVar3) >> 2;
      uVar4 = (uVar5 - (uVar5 != 0)) + 1;
      if (7 < uVar4) {
        uVar9 = uVar4 & 0xfffffffffffffff8;
        puVar11 = (undefined8 *)(puVar3 + 4);
        uVar5 = uVar5 - uVar9;
        puVar3 = puVar3 + uVar9;
        auVar19 = NEON_fmov(0xbf800000,4);
        uVar10 = uVar9;
        do {
          puVar11[-1] = auVar19._8_8_;
          puVar11[-2] = auVar19._0_8_;
          puVar11[1] = auVar19._8_8_;
          *puVar11 = auVar19._0_8_;
          uVar10 = uVar10 - 8;
          puVar11 = puVar11 + 4;
        } while (uVar10 != 0);
        if (uVar4 == uVar9) goto LAB_00e07d94;
      }
      lVar6 = uVar5 + 1;
      do {
        lVar6 = lVar6 + -1;
        *puVar3 = 0xbf800000;
        puVar3 = puVar3 + 1;
      } while (1 < lVar6);
    }
  }
LAB_00e07d94:
  if (lVar12 != 0) {
    lVar15 = 0;
    lVar16 = 0;
    lVar6 = 0;
    uVar4 = 0;
    do {
      uVar5 = uVar4;
      if (1 < *(uint *)(param_1 + 0x2a4)) {
        uVar5 = FUN_00dfb4e8(param_1,uVar4 & 0xffffffff);
      }
      FUN_00dfb4c4(local_68,param_1,*param_2 + lVar15);
      fVar17 = *(float *)(*param_5 + lVar16);
      *(float *)(*(long *)(param_1 + 0x1b0) + uVar4 * 4) = fVar17;
      if (0.5 < fVar17) {
        fVar22 = local_68._4_4_;
        fVar18 = local_68._0_4_;
        fVar17 = fVar22;
        if (fVar22 <= fVar18) {
          fVar17 = fVar18;
        }
        fVar17 = fVar17 * *(float *)(*param_4 + lVar16);
        fVar18 = *(float *)(*param_3 + lVar6) * fVar18;
        fVar22 = (((float *)(*param_3 + lVar6))[1] + 32.0) * fVar22;
        auVar20._0_4_ = fVar18 + fVar17;
        auVar20._4_4_ = fVar22 + fVar17;
        auVar20._8_4_ = fVar18 + fVar17;
        auVar20._12_4_ = fVar22 + fVar17;
        auVar19._4_4_ = fVar22 - fVar17;
        auVar19._0_4_ = fVar18 - fVar17;
        auVar19._8_4_ = fVar18 - fVar17;
        auVar19._12_4_ = fVar22 - fVar17;
        auVar19 = NEON_ext(auVar20,auVar19,8,1);
        auVar19 = NEON_ext(auVar19,auVar19,8,1);
        puVar11 = (undefined8 *)(*param_6 + (uVar5 & 0xffffffff) * 0x10);
        puVar11[1] = auVar19._8_8_;
        *puVar11 = auVar19._0_8_;
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x10;
      lVar16 = lVar16 + 8;
      lVar15 = lVar15 + 0x28;
    } while (uVar1 != uVar4);
  }
  plVar14 = param_6 + 3;
  uVar4 = param_6[4] - *plVar14 >> 4;
  if (uVar13 < uVar4 || uVar13 - uVar4 == 0) {
    if (uVar13 < uVar4) {
      param_6[4] = *plVar14 + lVar8 * -0x3333333333333330;
    }
  }
  else {
    FUN_007c61d0(plVar14,uVar13 - uVar4);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c8);
  puVar7 = *(undefined4 **)(param_1 + 0x1d0);
  uVar4 = (long)puVar7 - (long)puVar3 >> 2;
  lVar6 = uVar13 - uVar4;
  if (lVar6 != 0) {
    if (uVar13 < uVar4 || lVar6 == 0) {
      if (uVar13 < uVar4) {
        puVar7 = puVar3 + lVar8 * 0xccccccccccccccd;
        *(undefined4 **)(param_1 + 0x1d0) = puVar7;
      }
    }
    else {
      FUN_006f596c(param_1 + 0x1c8,lVar6);
      puVar3 = *(undefined4 **)(param_1 + 0x1c8);
      puVar7 = *(undefined4 **)(param_1 + 0x1d0);
    }
    if (0 < (long)puVar7 - (long)puVar3) {
      uVar13 = (ulong)((long)puVar7 - (long)puVar3) >> 2;
      uVar4 = (uVar13 - (uVar13 != 0)) + 1;
      if (7 < uVar4) {
        uVar10 = uVar4 & 0xfffffffffffffff8;
        puVar11 = (undefined8 *)(puVar3 + 4);
        uVar13 = uVar13 - uVar10;
        puVar3 = puVar3 + uVar10;
        auVar19 = NEON_fmov(0xbf800000,4);
        uVar5 = uVar10;
        do {
          puVar11[-1] = auVar19._8_8_;
          puVar11[-2] = auVar19._0_8_;
          puVar11[1] = auVar19._8_8_;
          *puVar11 = auVar19._0_8_;
          uVar5 = uVar5 - 8;
          puVar11 = puVar11 + 4;
        } while (uVar5 != 0);
        if (uVar4 == uVar10) goto LAB_00e07f64;
      }
      lVar8 = uVar13 + 1;
      do {
        lVar8 = lVar8 + -1;
        *puVar3 = 0xbf800000;
        puVar3 = puVar3 + 1;
      } while (1 < lVar8);
    }
  }
LAB_00e07f64:
  if (lVar12 != 0) {
    lVar6 = 0;
    lVar12 = 0;
    uVar4 = 0;
    lVar8 = 4;
    do {
      uVar13 = uVar4;
      if (1 < *(uint *)(param_1 + 0x2a4)) {
        uVar13 = FUN_00dfb4e8(param_1,uVar4 & 0xffffffff);
      }
      FUN_00dfb4c4(local_68,param_1,*param_2 + lVar6);
      fVar17 = *(float *)(*param_5 + lVar8);
      *(float *)(*(long *)(param_1 + 0x1c8) + uVar4 * 4) = fVar17;
      if (0.5 < fVar17) {
        fVar22 = local_68._4_4_;
        fVar18 = local_68._0_4_;
        fVar17 = fVar22;
        if (fVar22 <= fVar18) {
          fVar17 = fVar18;
        }
        fVar17 = fVar17 * *(float *)(*param_4 + lVar8);
        fVar18 = *(float *)(*param_3 + lVar12 + 8) * fVar18;
        fVar22 = (*(float *)(*param_3 + lVar12 + 0xc) + 32.0) * fVar22;
        auVar21._0_4_ = fVar18 + fVar17;
        auVar21._4_4_ = fVar22 + fVar17;
        auVar21._8_4_ = fVar18 + fVar17;
        auVar21._12_4_ = fVar22 + fVar17;
        auVar2._4_4_ = fVar22 - fVar17;
        auVar2._0_4_ = fVar18 - fVar17;
        auVar2._8_4_ = fVar18 - fVar17;
        auVar2._12_4_ = fVar22 - fVar17;
        auVar19 = NEON_ext(auVar21,auVar2,8,1);
        auVar19 = NEON_ext(auVar19,auVar19,8,1);
        puVar11 = (undefined8 *)(*plVar14 + (uVar13 & 0xffffffff) * 0x10);
        puVar11[1] = auVar19._8_8_;
        *puVar11 = auVar19._0_8_;
      }
      uVar4 = uVar4 + 1;
      lVar8 = lVar8 + 8;
      lVar12 = lVar12 + 0x10;
      lVar6 = lVar6 + 0x28;
    } while (uVar1 != uVar4);
  }
  return;
}


// ==== 00e08070  FUN_00e08070  size=200

void FUN_00e08070(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_88 [72];
  ulong local_40 [3];
  undefined8 local_28;
  
  if (*(int *)(param_1 + 0x2a4) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006bb370(1,"_stackSize == 1",
                 "CNNHandDetector\'s num of stacked views expected to be 1, but found {}!",0x46);
  }
  puVar1 = (undefined8 *)*param_2;
  local_40[0] = (param_2[1] - (long)puVar1 >> 3) * -0x3333333333333333;
  if ((int)local_40[0] == 1) {
    local_40[0] = local_40[0] & 0xffffffff;
    local_40[1] = 1;
    local_40[2] = *puVar1;
    local_28 = puVar1[1];
    FUN_00e08138(auStack_88,param_1,param_2,local_40);
    FUN_00e083a0(param_1,param_2,auStack_88);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"batchSize == 1",
               "CNNHandRegressionSeacliffNoResize can only process batchSize = 1, but found {}!",
               0x4f,local_40[0] & 0xffffffff);
}


// ==== 00e083a0  FUN_00e083a0  size=920

void FUN_00e083a0(long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  undefined4 *__ptr;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  uint *puVar9;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  uint *local_d8;
  uint *local_d0;
  uint *local_c8;
  byte local_a0;
  undefined1 auStack_9f [7];
  ulong local_98;
  undefined1 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 local_70 [2];
  uint *puVar10;
  
  FUN_016e1f5c(local_70,*(undefined8 *)(param_1 + 0x200));
  uVar18 = ((undefined8 *)*param_2)[1];
  uVar5 = *(undefined8 *)*param_2;
                    /* try { // try from 00e083e4 to 00e083eb has its CatchHandler @ 00e08778 */
  auVar19 = FUN_0068b3fc(0x10);
  local_88 = auVar19._0_8_;
  local_80 = local_88 + 2;
  *local_88 = 0x100000001;
  local_88[1] = CONCAT44((int)uVar18,(int)uVar5);
  puStack_78 = local_80;
  if (*(char *)(param_1 + 0x2a0) == '\0') {
    local_d0 = (uint *)0x0;
    local_d8 = (uint *)CONCAT44(local_d8._4_4_,0x3b808081);
    lVar7 = param_3[1] * *param_3 * param_3[2] * param_3[3];
    if ((lVar7 == -1) || ((param_3[8] == 0 && (lVar7 != 0)))) goto LAB_00e08734;
                    /* try { // try from 00e084e4 to 00e084f7 has its CatchHandler @ 00e08738 */
    FUN_00e08d28(local_70,0,&local_88,&local_d8);
  }
  else {
    lVar7 = param_3[1] * *param_3 * param_3[2] * param_3[3];
    if ((lVar7 == -1) || ((param_3[8] == 0 && (lVar7 != 0)))) {
LAB_00e08734:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4(auVar19._0_8_,auVar19._8_8_);
    }
                    /* try { // try from 00e08438 to 00e08447 has its CatchHandler @ 00e0878c */
    FUN_00df4144(local_70,0,&local_88);
                    /* try { // try from 00e08448 to 00e0844f has its CatchHandler @ 00e08770 */
    __ptr = (undefined4 *)FUN_0068b3fc(4);
    *__ptr = 0x20;
                    /* try { // try from 00e0845c to 00e08463 has its CatchHandler @ 00e08758 */
    local_d8 = (uint *)FUN_0068b3fc(4);
    local_d0 = local_d8 + 1;
    *local_d8 = 1;
                    /* try { // try from 00e08478 to 00e0848f has its CatchHandler @ 00e0873c */
    local_c8 = local_d0;
    FUN_00e08de0(local_70,1,&local_d8,1,__ptr);
    if (local_d8 != (uint *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    free(__ptr);
  }
                    /* try { // try from 00e084f8 to 00e084ff has its CatchHandler @ 00e0878c */
  FUN_016e2020(local_70);
  lVar7 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar15 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar15 == (long *)0x0) {
LAB_00e0852c:
    lVar4 = *(long *)(lVar7 + 0x38);
    if (*(long *)(lVar7 + 0x40) == lVar4) goto LAB_00e086f4;
  }
  else {
    FUN_0192a820(1,plVar15 + 1);
    lVar4 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1);
    if (lVar4 != 0) goto LAB_00e0852c;
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
    lVar4 = *(long *)(lVar7 + 0x38);
    if (*(long *)(lVar7 + 0x40) == lVar4) goto LAB_00e086f4;
  }
  uVar16 = 0;
  do {
    pbVar8 = (byte *)(lVar4 + uVar16 * 0x18);
    bVar1 = *pbVar8;
    if ((bVar1 & 1) == 0) {
      pbVar8 = pbVar8 + 1;
      uVar6 = (ulong)(bVar1 >> 1);
    }
    else {
      lVar4 = lVar4 + uVar16 * 0x18;
      uVar6 = *(ulong *)(lVar4 + 8);
      pbVar8 = *(byte **)(lVar4 + 0x10);
    }
                    /* try { // try from 00e08594 to 00e0859f has its CatchHandler @ 00e08790 */
    uVar6 = FUN_016e1fe4(&local_d8,local_70,pbVar8,uVar6);
    if (local_d0 == local_c8) {
      uVar12 = 1;
    }
    else {
      uVar11 = (ulong)((long)local_c8 + (-4 - (long)local_d0)) >> 2;
      if (uVar11 == 0) {
        uVar12 = 1;
        puVar9 = local_d0;
      }
      else {
        uVar11 = uVar11 + 1;
        uVar13 = uVar11 & 0x7ffffffffffffffe;
        puVar9 = local_d0 + 1;
        lVar4 = 1;
        lVar14 = 1;
        uVar12 = uVar13;
        do {
          puVar10 = puVar9 + -1;
          uVar6 = (ulong)*puVar9;
          uVar12 = uVar12 - 2;
          puVar9 = puVar9 + 2;
          lVar4 = lVar4 * (ulong)*puVar10;
          lVar14 = lVar14 * uVar6;
        } while (uVar12 != 0);
        uVar12 = lVar14 * lVar4;
        puVar9 = local_d0 + uVar13;
        if (uVar11 == uVar13) goto LAB_00e08620;
      }
      do {
        puVar10 = puVar9 + 1;
        uVar12 = uVar12 * *puVar9;
        puVar9 = puVar10;
      } while (local_c8 != puVar10);
    }
LAB_00e08620:
    plVar15 = (long *)(*(long *)(param_1 + 0x2a8) + uVar16 * 0x18);
    plVar17 = (long *)(*(long *)(param_1 + 0x2a8) + uVar16 * 0x18 + 8);
    lVar4 = *plVar17;
    lVar14 = *plVar15;
    uVar11 = lVar4 - lVar14 >> 2;
    if (uVar12 < uVar11 || uVar12 - uVar11 == 0) {
      if (uVar12 < uVar11) {
        lVar4 = lVar14 + uVar12 * 4;
        *plVar17 = lVar4;
      }
    }
    else {
                    /* try { // try from 00e08640 to 00e086ab has its CatchHandler @ 00e087a0 */
      uVar6 = FUN_006f596c(plVar15,uVar12 - uVar11);
      lVar14 = *plVar15;
      lVar4 = *plVar17;
    }
    lVar4 = lVar4 - lVar14;
    uVar12 = (ulong)(local_a0 >> 1);
    puVar2 = auStack_9f;
    if ((local_a0 & 1) != 0) {
      uVar12 = local_98;
      puVar2 = local_90;
    }
    auVar3._8_8_ = puVar2;
    auVar3._0_8_ = uVar6;
    auVar19._8_8_ = puVar2;
    auVar19._0_8_ = uVar6;
    if ((lVar4 == -4) || ((lVar14 == 0 && (auVar19 = auVar3, lVar4 != 0)))) goto LAB_00e08734;
    uVar5 = FUN_016e1d40(local_70[0],puVar2,uVar12);
    FUN_00de8ae0(local_70,uVar5,&local_d0,lVar4 >> 2,lVar14);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if (local_d0 != (uint *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
    lVar4 = *(long *)(lVar7 + 0x38);
    uVar16 = uVar16 + 1;
  } while (uVar16 < (ulong)((*(long *)(lVar7 + 0x40) - lVar4 >> 3) * -0x5555555555555555));
LAB_00e086f4:
                    /* try { // try from 00e086f4 to 00e086fb has its CatchHandler @ 00e08774 */
  FUN_016e1fb4(local_70);
  if (local_88 != (undefined8 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  FUN_016e1f6c(local_70);
  return;
}


// ==== 00e08804  FUN_00e08804  size=720

void FUN_00e08804(long param_1,undefined8 param_2,long param_3)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  byte bVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  
  FUN_00e08070();
  lVar3 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar4 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar4 == (long *)0x0) {
LAB_00e08860:
    lVar7 = *(long *)(lVar3 + 0x38);
    if (*(long *)(lVar3 + 0x40) == lVar7) {
LAB_00e08a88:
      lVar14 = 0;
      lVar12 = 0;
      lVar19 = 0;
      goto LAB_00e08a94;
    }
  }
  else {
    FUN_0192a820(1,plVar4 + 1);
    lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar7 != 0) goto LAB_00e08860;
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar7 = *(long *)(lVar3 + 0x38);
    if (*(long *)(lVar3 + 0x40) == lVar7) goto LAB_00e08a88;
  }
  lVar15 = 0;
  uVar16 = 0;
  lVar11 = 0;
  lVar13 = 0;
  lVar18 = 0;
  do {
    pbVar1 = (byte *)(lVar7 + lVar15);
    bVar5 = *pbVar1;
    lVar17 = *(long *)(param_1 + 0x2a8);
    uVar8 = *(ulong *)(pbVar1 + 8);
    bVar9 = bVar5 & 1;
    uVar10 = (ulong)(bVar5 >> 1);
    lVar7 = lVar17 + lVar15;
    uVar2 = uVar10;
    if ((bVar5 & 1) != 0) {
      uVar2 = uVar8;
    }
    lVar12 = lVar11;
    lVar14 = lVar13;
    lVar19 = lVar7;
    if (*(char *)(param_1 + 0x2a0) == '\0') {
      if (uVar2 == 2) {
                    /* try { // try from 00e08994 to 00e089af has its CatchHandler @ 00e08adc */
        iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,&DAT_003b8435,2);
        if (iVar6 == 0) goto LAB_00e08894;
        uVar8 = *(ulong *)(pbVar1 + 8);
        bVar9 = *pbVar1 & 1;
        uVar10 = (ulong)(*pbVar1 >> 1);
      }
      uVar2 = uVar10;
      if (bVar9 != 0) {
        uVar2 = uVar8;
      }
      if (uVar2 == 2) {
                    /* try { // try from 00e089d4 to 00e089ef has its CatchHandler @ 00e08ad8 */
        iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,"_1",2);
        lVar12 = lVar7;
        lVar19 = lVar18;
        if (iVar6 == 0) goto LAB_00e08894;
        uVar8 = *(ulong *)(pbVar1 + 8);
        bVar9 = *pbVar1 & 1;
        uVar10 = (ulong)(*pbVar1 >> 1);
      }
      if (bVar9 != 0) {
        uVar10 = uVar8;
      }
      lVar12 = lVar11;
      lVar19 = lVar18;
                    /* try { // try from 00e08a14 to 00e08a2f has its CatchHandler @ 00e08ad4 */
      if ((uVar10 == 2) &&
         (iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,&DAT_003b681e,2), iVar6 == 0)) {
        **(float **)(lVar17 + lVar15) = **(float **)(lVar17 + lVar15) + 0.5;
        *(float *)(*(long *)(lVar17 + lVar15) + 4) =
             *(float *)(*(long *)(lVar17 + lVar15) + 4) + 0.5;
        lVar14 = lVar7;
      }
    }
    else {
      if (uVar2 == 10) {
                    /* try { // try from 00e088e4 to 00e088ff has its CatchHandler @ 00e08ae8 */
        iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,"handCenter",10);
        if (iVar6 == 0) goto LAB_00e08894;
        uVar8 = *(ulong *)(pbVar1 + 8);
        bVar9 = *pbVar1 & 1;
        uVar10 = (ulong)(*pbVar1 >> 1);
      }
      uVar2 = uVar10;
      if (bVar9 != 0) {
        uVar2 = uVar8;
      }
      if (uVar2 == 10) {
                    /* try { // try from 00e08924 to 00e0893f has its CatchHandler @ 00e08ae4 */
        iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,"handRadius",10);
        lVar12 = lVar7;
        lVar19 = lVar18;
        if (iVar6 == 0) goto LAB_00e08894;
        uVar8 = *(ulong *)(pbVar1 + 8);
        bVar9 = *pbVar1 & 1;
        uVar10 = (ulong)(*pbVar1 >> 1);
      }
      if (bVar9 != 0) {
        uVar10 = uVar8;
      }
      lVar12 = lVar11;
      lVar19 = lVar18;
                    /* try { // try from 00e08964 to 00e0897f has its CatchHandler @ 00e08ae0 */
      if ((uVar10 == 0xd) &&
         (iVar6 = FUN_01912414(pbVar1,0,0xffffffffffffffff,"handDetection",0xd), lVar14 = lVar7,
         iVar6 != 0)) {
        lVar14 = lVar13;
      }
    }
LAB_00e08894:
    lVar7 = *(long *)(lVar3 + 0x38);
    uVar16 = uVar16 + 1;
    lVar15 = lVar15 + 0x18;
    lVar11 = lVar12;
    lVar13 = lVar14;
    lVar18 = lVar19;
  } while (uVar16 < (ulong)((*(long *)(lVar3 + 0x40) - lVar7 >> 3) * -0x5555555555555555));
LAB_00e08a94:
  FUN_00e07c40(param_1,param_2,lVar19,lVar12,lVar14,param_3 + 0x50);
  return;
}


// ==== 00e08aec  FUN_00e08aec  size=124

void FUN_00e08aec(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[0x55];
  *param_1 = (long)(PTR_DAT_019a1db8 + 0x10);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x56];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar1 = puVar2 + -3;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar1 = (undefined8 *)param_1[0x55];
    }
    param_1[0x56] = (long)puVar3;
    free(puVar1);
  }
  FUN_00dfc42c(param_1);
  return;
}


// ==== 00e08b68  FUN_00e08b68  size=132

void FUN_00e08b68(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[0x55];
  *param_1 = (long)(PTR_DAT_019a1db8 + 0x10);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x56];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar1 = puVar2 + -3;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar1 = (undefined8 *)param_1[0x55];
    }
    param_1[0x56] = (long)puVar3;
    free(puVar1);
  }
  FUN_00dfc42c(param_1);
  free(param_1);
  return;
}


// ==== 00e08bec  FUN_00e08bec  size=136

void FUN_00e08bec(void)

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


// ==== 00e08d28  FUN_00e08d28  size=152

void FUN_00e08d28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5,long param_6)

{
  undefined1 local_68 [8];
  void *local_60;
  void *local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  
  local_68[0] = 0;
  FUN_00854be8(&local_60,param_3);
  uStack_40 = param_4[1];
  local_48 = *param_4;
  local_38 = 1;
  if ((param_5 != -1) && ((param_6 != 0 || (param_5 == 0)))) {
                    /* try { // try from 00e08d80 to 00e08d97 has its CatchHandler @ 00e08dc0 */
    FUN_016e1fc4(param_1,param_2,local_68,param_5,param_6);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e08de0  FUN_00e08de0  size=148

void FUN_00e08de0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 long param_5)

{
  undefined1 local_68 [8];
  void *local_60;
  void *local_58;
  undefined1 local_48;
  undefined1 local_38;
  
  local_68[0] = 4;
  FUN_00854be8(&local_60,param_3);
  local_48 = 0;
  local_38 = 0;
  if ((param_4 < 0x3fffffffffffffff) && ((param_5 != 0 || (param_4 == 0)))) {
                    /* try { // try from 00e08e38 to 00e08e4b has its CatchHandler @ 00e08e74 */
    FUN_016e1fc4(param_1,param_2,local_68,param_4 << 2,param_5);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e08e94  FUN_00e08e94  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e08e94(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  void *local_1e0;
  void *pvStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_184 = 0;
  uStack_18c = (undefined4)_UNK_004137b8;
  uStack_188 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
  uStack_194 = (undefined4)_DAT_004137b0;
  uStack_190 = (undefined4)((ulong)_DAT_004137b0 >> 0x20);
  uStack_58 = 0;
  uStack_a8 = 0;
  uStack_128 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  pvStack_1d8 = (void *)0x0;
  local_1e0 = (void *)0x0;
  local_1c8 = 0;
  local_1d0 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  local_130 = 0;
  uStack_118 = _UNK_00415c78;
  local_120 = _DAT_00415c70;
  local_110 = 0;
  uStack_108 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_60 = 0;
  FUN_00e0971c(param_1 + 0xe,&local_1e0);
  FUN_00e09a2c(param_1 + 0x3c,&local_70);
  FUN_00dfc544(&local_1e0);
  *(undefined2 *)(param_1 + 0x14) = 0;
  puVar3 = (undefined4 *)param_1[0x36];
  puVar4 = (undefined4 *)param_1[0x37];
  lVar5 = param_2[1] - *param_2 >> 3;
  uVar6 = lVar5 * -0x3333333333333333;
  uVar7 = (long)puVar4 - (long)puVar3 >> 2;
  if (uVar6 < uVar7 || uVar6 - uVar7 == 0) {
    if (uVar6 < uVar7) {
      puVar4 = puVar3 + lVar5 * 0xccccccccccccccd;
      param_1[0x37] = (long)puVar4;
    }
  }
  else {
    FUN_006f596c(param_1 + 0x36,uVar6 - uVar7);
    puVar3 = (undefined4 *)param_1[0x36];
    puVar4 = (undefined4 *)param_1[0x37];
  }
  if (0 < (long)puVar4 - (long)puVar3) {
    uVar7 = (ulong)((long)puVar4 - (long)puVar3) >> 2;
    uVar6 = (uVar7 - (uVar7 != 0)) + 1;
    if (7 < uVar6) {
      uVar8 = uVar6 & 0xfffffffffffffff8;
      puVar9 = (undefined8 *)(puVar3 + 4);
      uVar7 = uVar7 - uVar8;
      puVar3 = puVar3 + uVar8;
      auVar11 = NEON_fmov(0xbf800000,4);
      uVar10 = uVar8;
      do {
        puVar9[-1] = auVar11._8_8_;
        puVar9[-2] = auVar11._0_8_;
        puVar9[1] = auVar11._8_8_;
        *puVar9 = auVar11._0_8_;
        uVar10 = uVar10 - 8;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar6 == uVar8) goto LAB_00e09028;
    }
    lVar5 = uVar7 + 1;
    do {
      lVar5 = lVar5 + -1;
      *puVar3 = 0xbf800000;
      puVar3 = puVar3 + 1;
    } while (1 < lVar5);
  }
LAB_00e09028:
  puVar3 = (undefined4 *)param_1[0x39];
  puVar4 = (undefined4 *)param_1[0x3a];
  lVar5 = param_2[1] - *param_2 >> 3;
  uVar6 = lVar5 * -0x3333333333333333;
  uVar7 = (long)puVar4 - (long)puVar3 >> 2;
  if (uVar6 < uVar7 || uVar6 - uVar7 == 0) {
    if (uVar6 < uVar7) {
      puVar4 = puVar3 + lVar5 * 0xccccccccccccccd;
      param_1[0x3a] = (long)puVar4;
    }
  }
  else {
    FUN_006f596c(param_1 + 0x39,uVar6 - uVar7);
    puVar3 = (undefined4 *)param_1[0x39];
    puVar4 = (undefined4 *)param_1[0x3a];
  }
  if (0 < (long)puVar4 - (long)puVar3) {
    uVar7 = (ulong)((long)puVar4 - (long)puVar3) >> 2;
    uVar6 = (uVar7 - (uVar7 != 0)) + 1;
    if (7 < uVar6) {
      uVar8 = uVar6 & 0xfffffffffffffff8;
      puVar9 = (undefined8 *)(puVar3 + 4);
      uVar7 = uVar7 - uVar8;
      puVar3 = puVar3 + uVar8;
      auVar11 = NEON_fmov(0xbf800000,4);
      uVar10 = uVar8;
      do {
        puVar9[-1] = auVar11._8_8_;
        puVar9[-2] = auVar11._0_8_;
        puVar9[1] = auVar11._8_8_;
        *puVar9 = auVar11._0_8_;
        uVar10 = uVar10 - 8;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar6 == uVar8) goto LAB_00e090e0;
    }
    lVar5 = uVar7 + 1;
    do {
      lVar5 = lVar5 + -1;
      *puVar3 = 0xbf800000;
      puVar3 = puVar3 + 1;
    } while (1 < lVar5);
  }
LAB_00e090e0:
  if ((long *)param_1[6] == (long *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
    if (param_1 + 8 == (long *)(param_3 + 0x50)) goto LAB_00e09184;
  }
  else {
    (**(code **)(*(long *)param_1[6] + 0x30))(&local_1e0);
    pvVar2 = *(void **)(param_3 + 0x50);
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_3 + 0x58) = pvVar2;
      free(pvVar2);
    }
    *(void **)(param_3 + 0x58) = pvStack_1d8;
    *(void **)(param_3 + 0x50) = local_1e0;
    *(undefined8 *)(param_3 + 0x60) = local_1d0;
    local_1e0 = (void *)0x0;
    pvStack_1d8 = (void *)0x0;
    local_1d0 = 0;
    pvVar2 = *(void **)(param_3 + 0x68);
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_3 + 0x70) = pvVar2;
      free(pvVar2);
    }
    *(undefined8 *)(param_3 + 0x70) = uStack_1c0;
    *(undefined8 *)(param_3 + 0x68) = local_1c8;
    *(undefined8 *)(param_3 + 0x78) = uStack_1b8;
    local_1c8 = 0;
    uStack_1c0 = 0;
    uStack_1b8 = 0;
    if (local_1e0 != (void *)0x0) {
      pvStack_1d8 = local_1e0;
      free(local_1e0);
    }
    if (param_1 + 8 == (long *)(param_3 + 0x50)) goto LAB_00e09184;
  }
  FUN_006dc628(param_1 + 8,*(undefined8 *)(param_3 + 0x50),*(undefined8 *)(param_3 + 0x58));
  FUN_006dc628(param_1 + 0xb,*(undefined8 *)(param_3 + 0x68),*(undefined8 *)(param_3 + 0x70));
LAB_00e09184:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e091dc  FUN_00e091dc  size=36

void FUN_00e091dc(long param_1,long param_2)

{
  FUN_006ebc94(param_1,param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}


// ==== 00e09200  FUN_00e09200  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e09200(long *param_1,long param_2,int *param_3,long *param_4,ulong param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  byte bVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 local_50;
  byte bStack_4f;
  undefined2 uStack_4e;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*(long *)(param_3 + 0xe) == *(long *)(param_3 + 0x10)) {
    uVar9 = FUN_01920e78(0x10);
                    /* try { // try from 00e094fc to 00e09507 has its CatchHandler @ 00e09618 */
    FUN_019114c0(uVar9,"[createDetector] received empty camera list.");
LAB_00e09524:
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar9,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  iVar1 = *(int *)(param_2 + 0xac);
  if ((*param_4 == 0) && (iVar1 == 2)) {
    uVar9 = FUN_01920e78(0x10);
                    /* try { // try from 00e09518 to 00e09523 has its CatchHandler @ 00e09614 */
    FUN_019114c0(uVar9,"[createDetector] Neural network is required for CNNDetector type.");
    goto LAB_00e09524;
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar1 == 2) {
                    /* try { // try from 00e09370 to 00e0937f has its CatchHandler @ 00e09610 */
    FUN_00dfa8b4(&local_50,param_4,param_3 + 8,*(char *)(param_2 + 0xaa) != '\0' && *param_3 == 10);
    lVar8 = CONCAT44(iStack_4c,CONCAT22(uStack_4e,CONCAT11(bStack_4f,local_50)));
    lVar2 = CONCAT44(uStack_44,uStack_48);
    plVar11 = (long *)param_1[1];
    local_50 = 0;
    bStack_4f = 0;
    uStack_4e = 0;
    iStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    *param_1 = lVar8;
    param_1[1] = lVar2;
    if ((plVar11 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
    }
    plVar11 = (long *)CONCAT44(uStack_44,uStack_48);
    if ((plVar11 == (long *)0x0) ||
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 != 0)) goto LAB_00e093ec;
    (**(code **)(*plVar11 + 0x10))(plVar11);
  }
  else {
    if (iVar1 != 1) {
      uVar9 = FUN_01920e78(0x10);
                    /* try { // try from 00e09548 to 00e09553 has its CatchHandler @ 00e0956c */
      FUN_019114c0(uVar9,"[CreateDetectionPolicy] Unsupported detector type.");
                    /* try { // try from 00e09554 to 00e0956b has its CatchHandler @ 00e09654 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_PTR_01998008,PTR_FUN_01998010);
    }
                    /* try { // try from 00e09260 to 00e09267 has its CatchHandler @ 00e09654 */
    plVar6 = (long *)FUN_0068b3fc(0x220);
    uVar3 = _UNK_004137b8;
    uVar9 = _DAT_004137b0;
    plVar6[6] = 0;
    *(undefined2 *)(plVar6 + 0x14) = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0x16] = 0;
    plVar6[0x28] = 0;
    puVar4 = PTR_DAT_019a1dc0;
    lVar2 = _UNK_00415c78;
    lVar8 = _DAT_00415c70;
    *(undefined4 *)(plVar6 + 0x17) = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x24] = 0;
    *(undefined4 *)(plVar6 + 0x29) = 0;
    plVar6[0x34] = 0;
    plVar6[0x31] = 0;
    plVar6[0x30] = 0;
    plVar6[0x33] = 0;
    plVar6[0x32] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x37] = 0;
    plVar6[0x36] = 0;
    plVar6[0x39] = 0;
    plVar6[0x38] = 0;
    plVar6[0x3b] = 0;
    plVar6[0x3a] = 0;
    plVar6[0x3d] = 0;
    plVar6[0x3c] = 0;
    plVar6[0x3e] = 0;
    *plVar6 = (long)(puVar4 + 0x10);
    *(undefined8 *)((long)plVar6 + 0xc4) = uVar3;
    *(undefined8 *)((long)plVar6 + 0xbc) = uVar9;
    plVar6[0x27] = lVar2;
    plVar6[0x26] = lVar8;
                    /* try { // try from 00e092fc to 00e092ff has its CatchHandler @ 00e0958c */
    FUN_00854be8(plVar6 + 0x40,param_3 + 8);
                    /* try { // try from 00e09300 to 00e09307 has its CatchHandler @ 00e0957c */
    plVar7 = (long *)FUN_0068b3fc(0x20);
    puVar4 = PTR_DAT_019a1dc8;
    plVar11 = (long *)param_1[1];
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    *param_1 = (long)plVar6;
    param_1[1] = (long)plVar7;
    *plVar7 = (long)(puVar4 + 0x10);
    plVar7[1] = 0;
    if ((plVar11 == (long *)0x0) ||
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 != 0)) goto LAB_00e093ec;
    (**(code **)(*plVar11 + 0x10))(plVar11);
  }
  FUN_01910a4c(plVar11);
LAB_00e093ec:
  if (*(char *)(param_2 + 0xa8) != '\0') {
    local_50 = 1;
    bStack_4f = 1;
    iStack_4c = -1;
    uStack_48 = 0x3f000000;
                    /* try { // try from 00e09414 to 00e09473 has its CatchHandler @ 00e09658 */
    bVar5 = (**(code **)(*(long *)*param_1 + 0x20))();
    bStack_4f = bVar5 & 1;
    if ((param_5 & 1) != 0) {
      local_50 = 0;
    }
    if ((bVar5 & 1) == 0) {
      uVar10 = (*(long *)(param_3 + 0x10) - *(long *)(param_3 + 0xe) >> 4) * -0xf0f0f0f0f0f0f0f;
      if (uVar10 < 3) {
        iStack_4c = (int)uVar10;
        if (iStack_4c <= *(int *)(param_2 + 0xb0)) {
          iStack_4c = *(int *)(param_2 + 0xb0);
        }
      }
      else {
        iStack_4c = *(int *)(param_2 + 0xb0);
        if (iStack_4c < 2) {
          iStack_4c = 1;
        }
      }
    }
    lVar8 = FUN_0068b3fc(0x280);
                    /* try { // try from 00e09478 to 00e09487 has its CatchHandler @ 00e09644 */
    FUN_00e09dc4(lVar8,param_1,param_3 + 0xe,&local_50);
                    /* try { // try from 00e09488 to 00e0948f has its CatchHandler @ 00e0962c */
    plVar11 = (long *)FUN_0068b3fc(0x20);
    puVar4 = PTR_DAT_019a1dd0;
    plVar6 = (long *)param_1[1];
    plVar11[2] = 0;
    plVar11[3] = lVar8;
    *param_1 = lVar8;
    param_1[1] = (long)plVar11;
    *plVar11 = (long)(puVar4 + 0x10);
    plVar11[1] = 0;
    if ((plVar6 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  return;
}


// ==== 00e09694  FUN_00e09694  size=136

void FUN_00e09694(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_019a1d40 + 0x10);
  FUN_00dfc544(param_1 + 0xe);
  pvVar1 = (void *)param_1[0xb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019996d8 + 0x10);
  if (param_1 + 2 != plVar2) {
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00e09700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x28))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e09710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x20))();
  return;
}


// ==== 00e0971c  FUN_00e0971c  size=784

undefined8 * FUN_00e0971c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar1 = pvVar3;
    pvVar2 = (void *)param_1[1];
    if ((void *)param_1[1] != pvVar3) {
      do {
        pvVar1 = *(void **)((long)pvVar2 + -0x18);
        pvVar5 = (void *)((long)pvVar2 + -0x28);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x10) = pvVar1;
          free(pvVar1);
        }
        pvVar2 = pvVar5;
      } while (pvVar3 != pvVar5);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    free(pvVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar4 = param_1 + 3;
  pvVar3 = (void *)*puVar4;
  if (pvVar3 != (void *)0x0) {
    pvVar1 = pvVar3;
    pvVar2 = (void *)param_1[4];
    if ((void *)param_1[4] != pvVar3) {
      do {
        pvVar1 = *(void **)((long)pvVar2 + -0x18);
        pvVar5 = (void *)((long)pvVar2 + -0x28);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x10) = pvVar1;
          free(pvVar1);
        }
        pvVar2 = pvVar5;
      } while (pvVar3 != pvVar5);
      pvVar1 = (void *)*puVar4;
    }
    param_1[4] = pvVar3;
    free(pvVar1);
    *puVar4 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  uVar7 = param_1[9];
  uVar6 = param_1[8];
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  uVar9 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar9;
  param_2[9] = uVar7;
  param_2[8] = uVar6;
  uVar8 = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(param_1 + 10) = uVar8;
  uVar8 = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)((long)param_2 + 0x54) = *(undefined4 *)((long)param_1 + 0x54);
  *(undefined4 *)((long)param_1 + 0x54) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0xb);
  *(undefined4 *)(param_2 + 0xb) = *(undefined4 *)(param_1 + 0xb);
  *(undefined4 *)(param_1 + 0xb) = uVar8;
  uVar6 = param_2[0xc];
  uVar9 = param_1[0xd];
  uVar7 = param_1[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar6;
  param_2[0xd] = uVar9;
  param_2[0xc] = uVar7;
  uVar6 = param_2[0xe];
  uVar9 = param_1[0xf];
  uVar7 = param_1[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar6;
  param_2[0xf] = uVar9;
  param_2[0xe] = uVar7;
  uVar6 = param_2[0x10];
  uVar9 = param_1[0x11];
  uVar7 = param_1[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar6;
  param_2[0x11] = uVar9;
  param_2[0x10] = uVar7;
  uVar6 = param_2[0x12];
  uVar9 = param_1[0x13];
  uVar7 = param_1[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar6;
  param_2[0x13] = uVar9;
  param_2[0x12] = uVar7;
  uVar6 = param_2[0x14];
  uVar9 = param_1[0x15];
  uVar7 = param_1[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar6;
  param_2[0x15] = uVar9;
  param_2[0x14] = uVar7;
  uVar8 = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)(param_1 + 0x16) = uVar8;
  uVar8 = *(undefined4 *)((long)param_2 + 0xb4);
  *(undefined4 *)((long)param_2 + 0xb4) = *(undefined4 *)((long)param_1 + 0xb4);
  *(undefined4 *)((long)param_1 + 0xb4) = uVar8;
  uVar6 = param_2[0x18];
  uVar9 = param_1[0x19];
  uVar7 = param_1[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar6;
  param_2[0x19] = uVar9;
  param_2[0x18] = uVar7;
  uVar8 = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)(param_2 + 0x1a) = *(undefined4 *)(param_1 + 0x1a);
  *(undefined4 *)(param_1 + 0x1a) = uVar8;
  uVar8 = *(undefined4 *)((long)param_2 + 0xd4);
  *(undefined4 *)((long)param_2 + 0xd4) = *(undefined4 *)((long)param_1 + 0xd4);
  *(undefined4 *)((long)param_1 + 0xd4) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x1b);
  *(undefined4 *)(param_2 + 0x1b) = *(undefined4 *)(param_1 + 0x1b);
  *(undefined4 *)(param_1 + 0x1b) = uVar8;
  uVar6 = param_2[0x1c];
  uVar9 = param_1[0x1d];
  uVar7 = param_1[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar6;
  param_2[0x1d] = uVar9;
  param_2[0x1c] = uVar7;
  uVar6 = param_2[0x1e];
  uVar9 = param_1[0x1f];
  uVar7 = param_1[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar6;
  param_2[0x1f] = uVar9;
  param_2[0x1e] = uVar7;
  uVar6 = param_2[0x20];
  uVar9 = param_1[0x21];
  uVar7 = param_1[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar6;
  param_2[0x21] = uVar9;
  param_2[0x20] = uVar7;
  uVar6 = param_2[0x22];
  uVar9 = param_1[0x23];
  uVar7 = param_1[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar6;
  param_2[0x23] = uVar9;
  param_2[0x22] = uVar7;
  uVar6 = param_2[0x24];
  uVar9 = param_1[0x25];
  uVar7 = param_1[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar6;
  param_2[0x25] = uVar9;
  param_2[0x24] = uVar7;
  uVar8 = *(undefined4 *)(param_2 + 0x26);
  *(undefined4 *)(param_2 + 0x26) = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)(param_1 + 0x26) = uVar8;
  uVar8 = *(undefined4 *)((long)param_2 + 0x134);
  *(undefined4 *)((long)param_2 + 0x134) = *(undefined4 *)((long)param_1 + 0x134);
  pvVar3 = (void *)param_1[0x28];
  *(undefined4 *)((long)param_1 + 0x134) = uVar8;
  if (pvVar3 != (void *)0x0) {
    param_1[0x29] = pvVar3;
    free(pvVar3);
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
  }
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  pvVar3 = (void *)param_1[0x2b];
  if (pvVar3 != (void *)0x0) {
    param_1[0x2c] = pvVar3;
    free(pvVar3);
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
  }
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  return param_1;
}


// ==== 00e09a2c  FUN_00e09a2c  size=244

void FUN_00e09a2c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[1];
    puVar1 = puVar2;
    if (puVar3 != puVar2) {
      do {
        puVar1 = puVar3 + -3;
        pvVar4 = (void *)*puVar1;
        if (pvVar4 != (void *)0x0) {
          pvVar6 = pvVar4;
          pvVar5 = (void *)puVar3[-2];
          if ((void *)puVar3[-2] != pvVar4) {
            do {
              if (*(long *)((long)pvVar5 + -0x18) != 0) {
                free(*(void **)(*(long *)((long)pvVar5 + -0x18) + -8));
              }
              pvVar6 = (void *)((long)pvVar5 + -0x30);
              if ((*(byte *)((long)pvVar5 + -0x30) & 1) != 0) {
                free(*(void **)((long)pvVar5 + -0x20));
              }
              pvVar5 = pvVar6;
            } while (pvVar4 != pvVar6);
            pvVar6 = (void *)*puVar1;
          }
          puVar3[-2] = pvVar4;
          free(pvVar6);
        }
        puVar3 = puVar1;
      } while (puVar1 != puVar2);
      puVar1 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar2;
    free(puVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}


// ==== 00e09b20  FUN_00e09b20  size=172

void FUN_00e09b20(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = (void *)param_1[0x40];
  *param_1 = (long)(PTR_DAT_019a1dc0 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x41] = (long)pvVar1;
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_019a1d40 + 0x10);
  FUN_00dfc544(param_1 + 0xe);
  pvVar1 = (void *)param_1[0xb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019996d8 + 0x10);
  if (param_1 + 2 != plVar2) {
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00e09bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x28))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e09bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x20))();
  return;
}


// ==== 00e09bcc  FUN_00e09bcc  size=168

void FUN_00e09bcc(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  code *pcVar3;
  
  pvVar1 = (void *)param_1[0x40];
  *param_1 = (long)(PTR_DAT_019a1dc0 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x41] = (long)pvVar1;
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_019a1d40 + 0x10);
  FUN_00dfc544(param_1 + 0xe);
  pvVar1 = (void *)param_1[0xb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019996d8 + 0x10);
  if (param_1 + 2 == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00e09c68;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)();
LAB_00e09c68:
  free(param_1);
  return;
}


// ==== 00e09c74  FUN_00e09c74  size=12

void FUN_00e09c74(undefined8 param_1,long param_2)

{
  FUN_00854be8(param_1,param_2 + 0x200);
  return;
}


// ==== 00e09c80  FUN_00e09c80  size=72

long FUN_00e09c80(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN6nimble1_019a1dd8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN6nimble1_019a1dd8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00e09cc8  FUN_00e09cc8  size=72

long FUN_00e09cc8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN6nimble1_019a1de0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN6nimble1_019a1de0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00e09dc4  FUN_00e09dc4  size=1016

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e09dc4(long *param_1,undefined8 param_2,long *param_3,undefined1 *param_4)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  int local_48;
  int local_44;
  
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x34] = 0;
  param_1[0x3e] = 0;
  puVar4 = PTR_DAT_019a1de8;
  param_1[0x16] = 0;
  uVar3 = _UNK_004137b8;
  uVar7 = _DAT_004137b0;
  param_1[0x28] = 0;
  lVar8 = _UNK_00415c78;
  lVar5 = _DAT_00415c70;
  param_1[0x44] = 0;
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
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  *param_1 = (long)(puVar4 + 0x10);
  *(undefined8 *)((long)param_1 + 0xc4) = uVar3;
  *(undefined8 *)((long)param_1 + 0xbc) = uVar7;
  param_1[0x27] = lVar8;
  param_1[0x26] = lVar5;
  if (param_3[1] - *param_3 == 0) {
    lVar5 = 0;
  }
  else {
    lVar8 = param_3[1] - *param_3 >> 4;
    if (0xf0f0f0f0f0f0f0 < (ulong)(lVar8 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00e0a1b4 to 00e0a1bb has its CatchHandler @ 00e0a1f8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x42);
    }
                    /* try { // try from 00e09ea4 to 00e09ea7 has its CatchHandler @ 00e0a1f8 */
    lVar5 = FUN_0068b3fc();
    param_1[0x43] = lVar5;
    param_1[0x42] = lVar5;
    param_1[0x44] = lVar5 + lVar8 * 0x10;
    lVar1 = param_3[1];
    for (lVar8 = *param_3; lVar8 != lVar1; lVar8 = lVar8 + 0x110) {
                    /* try { // try from 00e09ecc to 00e09ed7 has its CatchHandler @ 00e0a264 */
      FUN_00854c8c(lVar5,lVar8);
      lVar5 = lVar5 + 0x110;
    }
    param_1[0x43] = lVar5;
  }
  *(undefined1 *)(param_1 + 0x45) = *param_4;
  *(undefined4 *)((long)param_1 + 0x22c) = *(undefined4 *)(param_4 + 8);
  cVar2 = param_4[1];
  *(char *)(param_1 + 0x46) = cVar2;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  *(undefined2 *)(param_1 + 0x4d) = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  if (cVar2 == '\0') {
    local_44 = *(int *)(param_4 + 4);
  }
  else {
    local_44 = (int)(lVar5 - param_1[0x42] >> 4) * -0xf0f0f0f;
  }
  if (local_44 < 1) {
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 00e0a06c to 00e0a077 has its CatchHandler @ 00e0a1bc */
    FUN_019114c0(uVar7,"Incorrect num of cameras selected for detection!");
                    /* try { // try from 00e0a078 to 00e0a08f has its CatchHandler @ 00e0a210 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 00e09f4c to 00e09f53 has its CatchHandler @ 00e0a210 */
  lVar8 = FUN_0068b3fc(0x240);
  local_48 = (int)((ulong)(lVar5 - param_1[0x42]) >> 4) * -0xf0f0f0f;
                    /* try { // try from 00e09f74 to 00e09f83 has its CatchHandler @ 00e0a1e8 */
  FUN_00e0bb94(lVar8,param_2,&local_48,&local_44);
                    /* try { // try from 00e09f84 to 00e09f8b has its CatchHandler @ 00e0a1d0 */
  plVar6 = (long *)FUN_0068b3fc(0x20);
  puVar4 = PTR_DAT_019a1df0;
  plVar6[2] = 0;
  plVar6[3] = lVar8;
  *plVar6 = (long)(puVar4 + 0x10);
  plVar6[1] = 0;
  plVar15 = (long *)param_1[0x41];
  param_1[0x40] = lVar8;
  param_1[0x41] = (long)plVar6;
  if ((plVar15 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar5 == 0)
     ) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
  }
  puVar9 = (undefined8 *)param_1[0x48];
  puVar10 = (undefined8 *)param_1[0x47];
  lVar5 = param_1[0x43] - param_1[0x42] >> 4;
  uVar12 = lVar5 * -0xf0f0f0f0f0f0f0f;
  uVar13 = (long)puVar9 - (long)puVar10 >> 4;
  if (uVar12 < uVar13 || uVar12 - uVar13 == 0) {
    if (uVar12 < uVar13) {
      puVar9 = puVar10 + lVar5 * 0x1e1e1e1e1e1e1e2;
      param_1[0x48] = (long)puVar9;
    }
  }
  else {
                    /* try { // try from 00e0a010 to 00e0a013 has its CatchHandler @ 00e0a1cc */
    FUN_007c61d0(param_1 + 0x47,uVar12 - uVar13);
    puVar10 = (undefined8 *)param_1[0x47];
    puVar9 = (undefined8 *)param_1[0x48];
  }
  uVar3 = _UNK_00414558;
  uVar7 = _DAT_00414550;
  if (puVar10 != puVar9) {
    uVar12 = (long)puVar9 + (-0x10 - (long)puVar10);
    if (0x6f < uVar12) {
      uVar12 = (uVar12 >> 4) + 1;
      uVar14 = uVar12 & 0x1ffffffffffffff8;
      puVar11 = puVar10 + 8;
      uVar13 = uVar14;
      do {
        puVar11[-3] = uVar3;
        puVar11[-4] = uVar7;
        puVar11[-1] = uVar3;
        puVar11[-2] = uVar7;
        puVar11[-7] = uVar3;
        puVar11[-8] = uVar7;
        puVar11[-5] = uVar3;
        puVar11[-6] = uVar7;
        puVar11[5] = uVar3;
        puVar11[4] = uVar7;
        puVar11[7] = uVar3;
        puVar11[6] = uVar7;
        puVar11[1] = uVar3;
        *puVar11 = uVar7;
        puVar11[3] = uVar3;
        puVar11[2] = uVar7;
        uVar13 = uVar13 - 8;
        puVar11 = puVar11 + 0x10;
      } while (uVar13 != 0);
      puVar10 = puVar10 + uVar14 * 2;
      uVar3 = _UNK_00414558;
      uVar7 = _DAT_00414550;
      if (uVar12 == uVar14) goto LAB_00e0a0dc;
    }
    do {
      puVar11 = puVar10 + 2;
      puVar10[1] = uVar3;
      *puVar10 = uVar7;
      puVar10 = puVar11;
    } while (puVar9 != puVar11);
  }
LAB_00e0a0dc:
  puVar9 = (undefined8 *)param_1[0x4b];
  puVar10 = (undefined8 *)param_1[0x4a];
  lVar5 = param_1[0x43] - param_1[0x42] >> 4;
  uVar12 = lVar5 * -0xf0f0f0f0f0f0f0f;
  uVar13 = (long)puVar9 - (long)puVar10 >> 4;
  if (uVar12 < uVar13 || uVar12 - uVar13 == 0) {
    if (uVar12 < uVar13) {
      puVar9 = puVar10 + lVar5 * 0x1e1e1e1e1e1e1e2;
      param_1[0x4b] = (long)puVar9;
    }
  }
  else {
                    /* try { // try from 00e0a114 to 00e0a117 has its CatchHandler @ 00e0a1cc */
    FUN_007c61d0(param_1 + 0x4a,uVar12 - uVar13);
    puVar10 = (undefined8 *)param_1[0x4a];
    puVar9 = (undefined8 *)param_1[0x4b];
  }
  uVar3 = _UNK_00414558;
  uVar7 = _DAT_00414550;
  if (puVar10 != puVar9) {
    uVar12 = (long)puVar9 + (-0x10 - (long)puVar10);
    if (0x6f < uVar12) {
      uVar12 = (uVar12 >> 4) + 1;
      uVar14 = uVar12 & 0x1ffffffffffffff8;
      puVar11 = puVar10 + 8;
      uVar13 = uVar14;
      do {
        puVar11[-3] = uVar3;
        puVar11[-4] = uVar7;
        puVar11[-1] = uVar3;
        puVar11[-2] = uVar7;
        puVar11[-7] = uVar3;
        puVar11[-8] = uVar7;
        puVar11[-5] = uVar3;
        puVar11[-6] = uVar7;
        puVar11[5] = uVar3;
        puVar11[4] = uVar7;
        puVar11[7] = uVar3;
        puVar11[6] = uVar7;
        puVar11[1] = uVar3;
        *puVar11 = uVar7;
        puVar11[3] = uVar3;
        puVar11[2] = uVar7;
        uVar13 = uVar13 - 8;
        puVar11 = puVar11 + 0x10;
      } while (uVar13 != 0);
      puVar10 = puVar10 + uVar14 * 2;
      uVar3 = _UNK_00414558;
      uVar7 = _DAT_00414550;
      if (uVar12 == uVar14) {
        return;
      }
    }
    do {
      puVar11 = puVar10 + 2;
      puVar10[1] = uVar3;
      *puVar10 = uVar7;
      puVar10 = puVar11;
    } while (puVar9 != puVar11);
  }
  return;
}


// ==== 00e0a320  FUN_00e0a320  size=260

void FUN_00e0a320(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  pvVar1 = (void *)param_1[0x4a];
  *param_1 = (long)(PTR_DAT_019a1de8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x4b] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x47];
  if (pvVar1 != (void *)0x0) {
    param_1[0x48] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_006cd108(param_1 + 0x42);
  plVar3 = (long *)param_1[0x41];
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *param_1 = (long)(PTR_DAT_019a1d40 + 0x10);
  FUN_00dfc544(param_1 + 0xe);
  pvVar1 = (void *)param_1[0xb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  plVar3 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019996d8 + 0x10);
  if (param_1 + 2 != plVar3) {
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00e0a400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x28))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e0a414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x20))();
  return;
}


// ==== 00e0a424  FUN_00e0a424  size=24

void FUN_00e0a424(void *param_1)

{
  FUN_00e0a320();
  free(param_1);
  return;
}


// ==== 00e0a43c  FUN_00e0a43c  size=2036

void FUN_00e0a43c(long param_1,long *param_2,long param_3)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
  lVar5 = *(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4;
  uVar6 = lVar5 * -0xf0f0f0f0f0f0f0f;
  if (uVar6 + (param_2[1] - *param_2 >> 3) * 0x3333333333333333 != 0) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00e0ac0c to 00e0ac17 has its CatchHandler @ 00e0ac30 */
    FUN_019114c0(uVar4,"Expect the same number of cameras in base policy as in the camera list!");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar17 = (long *)(param_3 + 0x50);
  uVar9 = *(long *)(param_3 + 0x58) - *plVar17 >> 4;
  if (uVar6 < uVar9 || uVar6 - uVar9 == 0) {
    if (uVar6 < uVar9) {
      *(long *)(param_3 + 0x58) = *plVar17 + lVar5 * 0xf0f0f0f0f0f0f10;
    }
  }
  else {
    FUN_007c61d0(plVar17,uVar6 - uVar9);
  }
  lVar7 = *(long *)(param_1 + 0x70);
  lVar10 = *(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4;
  lVar5 = *(long *)(param_1 + 0x78) - lVar7 >> 3;
  uVar6 = lVar10 * -0xf0f0f0f0f0f0f0f;
  bVar2 = uVar6 < (ulong)(lVar5 * -0x3333333333333333);
  lVar5 = uVar6 + lVar5 * 0x3333333333333333;
  if (bVar2 || lVar5 == 0) {
    if (bVar2) {
      lVar7 = lVar7 + lVar10 * -0x5a5a5a5a5a5a5a58;
      lVar5 = *(long *)(param_1 + 0x78);
      while (lVar10 = lVar5, lVar10 != lVar7) {
        pvVar3 = *(void **)(lVar10 + -0x18);
        lVar5 = lVar10 + -0x28;
        if (pvVar3 != (void *)0x0) {
          *(void **)(lVar10 + -0x10) = pvVar3;
          free(pvVar3);
        }
      }
      *(long *)(param_1 + 0x78) = lVar7;
    }
  }
  else {
    FUN_00df5c30((long *)(param_1 + 0x70),lVar5);
  }
  plVar16 = (long *)(param_3 + 0x68);
  lVar5 = *(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4;
  uVar6 = lVar5 * -0xf0f0f0f0f0f0f0f;
  uVar9 = *(long *)(param_3 + 0x70) - *plVar16 >> 4;
  if (uVar6 < uVar9 || uVar6 - uVar9 == 0) {
    if (uVar6 < uVar9) {
      *(long *)(param_3 + 0x70) = *plVar16 + lVar5 * 0xf0f0f0f0f0f0f10;
    }
  }
  else {
    FUN_007c61d0(plVar16,uVar6 - uVar9);
  }
  lVar7 = *(long *)(param_1 + 0x88);
  lVar10 = *(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4;
  lVar5 = *(long *)(param_1 + 0x90) - lVar7 >> 3;
  uVar6 = lVar10 * -0xf0f0f0f0f0f0f0f;
  bVar2 = uVar6 < (ulong)(lVar5 * -0x3333333333333333);
  lVar5 = uVar6 + lVar5 * 0x3333333333333333;
  if (bVar2 || lVar5 == 0) {
    if (bVar2) {
      lVar7 = lVar7 + lVar10 * -0x5a5a5a5a5a5a5a58;
      lVar5 = *(long *)(param_1 + 0x90);
      while (lVar10 = lVar5, lVar10 != lVar7) {
        pvVar3 = *(void **)(lVar10 + -0x18);
        lVar5 = lVar10 + -0x28;
        if (pvVar3 != (void *)0x0) {
          *(void **)(lVar10 + -0x10) = pvVar3;
          free(pvVar3);
        }
      }
      *(long *)(param_1 + 0x90) = lVar7;
    }
  }
  else {
    FUN_00df5c30((long *)(param_1 + 0x88),lVar5);
  }
  lVar5 = *(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210);
  uVar6 = (lVar5 >> 4) * -0xf0f0f0f0f0f0f0f;
  if (lVar5 == 0) {
    if (*(char *)(param_1 + 0x268) == '\0') {
      uVar9 = *(ulong *)(param_1 + 0x270);
      cVar1 = *(char *)(param_1 + 0x269);
    }
    else {
      uVar9 = 0xffffffffffffffff;
      cVar1 = *(char *)(param_1 + 0x269);
    }
    if (cVar1 == '\0') goto LAB_00e0a8fc;
    uVar12 = uVar9;
    if (*(char *)(param_1 + 0x268) != '\0') goto LAB_00e0a828;
  }
  else {
    uVar12 = uVar6;
    if (uVar6 < 2) {
      uVar12 = 1;
    }
    if (*(char *)(param_1 + 0x268) == '\0') {
      uVar9 = *(ulong *)(param_1 + 0x270);
      cVar1 = *(char *)(param_1 + 0x269);
      bVar2 = false;
    }
    else {
      uVar9 = 0;
      pfVar11 = (float *)(*(long *)(param_1 + 0x238) + 8);
      do {
        if ((pfVar11[-2] <= *pfVar11) && (pfVar11[-1] <= pfVar11[1])) {
          *(ulong *)(param_1 + 0x270) = uVar9;
          break;
        }
        uVar9 = uVar9 + 1;
        pfVar11 = pfVar11 + 4;
      } while (uVar12 != uVar9);
      bVar2 = true;
      uVar9 = 0xffffffffffffffff;
      cVar1 = *(char *)(param_1 + 0x269);
    }
    if (cVar1 == '\0') {
LAB_00e0a8fc:
      uVar12 = *(ulong *)(param_1 + 0x278);
      if (uVar9 <= *(ulong *)(param_1 + 0x278)) {
        uVar12 = uVar9;
      }
    }
    else {
      uVar14 = 0;
      pfVar11 = (float *)(*(long *)(param_1 + 0x250) + 8);
      do {
        if ((pfVar11[-2] <= *pfVar11) && (pfVar11[-1] <= pfVar11[1])) {
          *(ulong *)(param_1 + 0x278) = uVar14;
          break;
        }
        uVar14 = uVar14 + 1;
        pfVar11 = pfVar11 + 4;
      } while (uVar12 != uVar14);
      uVar12 = uVar9;
      if (bVar2) {
        if (*(char *)(param_1 + 0x228) != '\0') {
          lVar7 = 0;
          uVar12 = uVar6;
          if (uVar6 < 2) {
            uVar12 = 1;
          }
          do {
            pfVar11 = (float *)(*(long *)(param_1 + 0x238) + lVar7);
            fVar19 = pfVar11[2];
            fVar20 = *pfVar11;
            if (fVar20 <= fVar19) {
              fVar21 = pfVar11[3];
              fVar22 = pfVar11[1];
              if (fVar22 <= fVar21) {
                pfVar11 = (float *)(*(long *)(param_1 + 0x250) + lVar7);
                fVar23 = pfVar11[2];
                fVar25 = *pfVar11;
                if (fVar25 <= fVar23) {
                  fVar26 = pfVar11[3];
                  fVar27 = pfVar11[1];
                  if (fVar27 <= fVar26) {
                    fVar24 = fVar25;
                    if (fVar25 <= fVar20) {
                      fVar24 = fVar20;
                    }
                    fVar28 = fVar27;
                    if (fVar27 <= fVar22) {
                      fVar28 = fVar22;
                    }
                    fVar29 = fVar23;
                    if (fVar19 <= fVar23) {
                      fVar29 = fVar19;
                    }
                    fVar30 = fVar26;
                    if (fVar21 <= fVar26) {
                      fVar30 = fVar21;
                    }
                    if (((fVar24 <= fVar29) && (fVar28 <= fVar30)) &&
                       (fVar24 = (fVar29 - fVar24) * (fVar30 - fVar28),
                       0.5 < fVar24 / (((fVar19 - fVar20) +
                                       (fVar21 - fVar22) * (fVar23 - fVar25) * (fVar26 - fVar27)) -
                                      fVar24))) {
                      *(undefined2 *)(param_1 + 0x268) = 0;
                      uVar12 = *(ulong *)(param_1 + 0x278);
                      if (*(ulong *)(param_1 + 0x270) <= *(ulong *)(param_1 + 0x278)) {
                        uVar12 = *(ulong *)(param_1 + 0x270);
                      }
                      FUN_00e0bc80(*(undefined8 *)(param_1 + 0x200),uVar12);
                      goto LAB_00e0a908;
                    }
                  }
                }
              }
            }
            uVar12 = uVar12 - 1;
            lVar7 = lVar7 + 0x10;
          } while (uVar12 != 0);
        }
LAB_00e0a828:
        uVar12 = uVar9;
        if (*(char *)(param_1 + 0x230) == '\0') {
          FUN_00e0bfbc(*(undefined8 *)(param_1 + 0x200));
          pvVar3 = (void *)*plVar17;
          if (*(char *)(param_1 + 0x268) == '\0') {
            if (pvVar3 != (void *)0x0) {
              *(void **)(param_3 + 0x58) = pvVar3;
              free(pvVar3);
              *plVar17 = 0;
              *(undefined8 *)(param_3 + 0x58) = 0;
              *(undefined8 *)(param_3 + 0x60) = 0;
            }
            *plVar17 = 0;
            *(undefined8 *)(param_3 + 0x58) = 0;
            *(undefined8 *)(param_3 + 0x60) = 0;
            if (lVar5 != 0) {
              FUN_007c61d0(plVar17,uVar6);
            }
          }
          else {
            if (pvVar3 != (void *)0x0) {
              *(void **)(param_3 + 0x58) = pvVar3;
              free(pvVar3);
              *plVar17 = 0;
              *(undefined8 *)(param_3 + 0x58) = 0;
              *(undefined8 *)(param_3 + 0x60) = 0;
            }
            *plVar17 = 0;
            *(undefined8 *)(param_3 + 0x58) = 0;
            *(undefined8 *)(param_3 + 0x60) = 0;
            if (plVar17 != (long *)(param_1 + 0x238)) {
              FUN_006dc628(plVar17,*(undefined8 *)(param_1 + 0x238),*(undefined8 *)(param_1 + 0x240)
                          );
            }
            puVar8 = *(undefined4 **)(param_1 + 0x1b0);
            *(undefined1 *)(param_1 + 0xa0) = 1;
            uVar9 = *(long *)(param_1 + 0x1b8) - (long)puVar8;
            if (0 < (long)uVar9) {
              uVar9 = uVar9 >> 2;
              uVar12 = (uVar9 - (uVar9 != 0)) + 1;
              if (7 < uVar12) {
                uVar13 = uVar12 & 0xfffffffffffffff8;
                puVar15 = (undefined8 *)(puVar8 + 4);
                uVar9 = uVar9 - uVar13;
                puVar8 = puVar8 + uVar13;
                auVar18 = NEON_fmov(0xbf800000,4);
                uVar14 = uVar13;
                do {
                  puVar15[-1] = auVar18._8_8_;
                  puVar15[-2] = auVar18._0_8_;
                  puVar15[1] = auVar18._8_8_;
                  *puVar15 = auVar18._0_8_;
                  uVar14 = uVar14 - 8;
                  puVar15 = puVar15 + 4;
                } while (uVar14 != 0);
                if (uVar12 == uVar13) goto LAB_00e0ab0c;
              }
              lVar7 = uVar9 + 1;
              do {
                lVar7 = lVar7 + -1;
                *puVar8 = 0xbf800000;
                puVar8 = puVar8 + 1;
              } while (1 < lVar7);
            }
          }
LAB_00e0ab0c:
          pvVar3 = (void *)*plVar16;
          if (*(char *)(param_1 + 0x269) == '\0') {
            if (pvVar3 != (void *)0x0) {
              *(void **)(param_3 + 0x70) = pvVar3;
              free(pvVar3);
              *plVar16 = 0;
              *(undefined8 *)(param_3 + 0x70) = 0;
              *(undefined8 *)(param_3 + 0x78) = 0;
            }
            *plVar16 = 0;
            *(undefined8 *)(param_3 + 0x70) = 0;
            *(undefined8 *)(param_3 + 0x78) = 0;
            if (lVar5 == 0) {
              return;
            }
            FUN_007c61d0(plVar16,uVar6);
            return;
          }
          if (pvVar3 != (void *)0x0) {
            *(void **)(param_3 + 0x70) = pvVar3;
            free(pvVar3);
            *plVar16 = 0;
            *(undefined8 *)(param_3 + 0x70) = 0;
            *(undefined8 *)(param_3 + 0x78) = 0;
          }
          *plVar16 = 0;
          *(undefined8 *)(param_3 + 0x70) = 0;
          *(undefined8 *)(param_3 + 0x78) = 0;
          if (plVar16 != (long *)(param_1 + 0x250)) {
            FUN_006dc628(plVar16,*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_1 + 600));
          }
          puVar8 = *(undefined4 **)(param_1 + 0x1c8);
          *(undefined1 *)(param_1 + 0xa1) = 1;
          uVar6 = *(long *)(param_1 + 0x1d0) - (long)puVar8;
          if ((long)uVar6 < 1) {
            return;
          }
          uVar6 = uVar6 >> 2;
          uVar9 = (uVar6 - (uVar6 != 0)) + 1;
          if (7 < uVar9) {
            uVar14 = uVar9 & 0xfffffffffffffff8;
            puVar15 = (undefined8 *)(puVar8 + 4);
            uVar6 = uVar6 - uVar14;
            puVar8 = puVar8 + uVar14;
            auVar18 = NEON_fmov(0xbf800000,4);
            uVar12 = uVar14;
            do {
              puVar15[-1] = auVar18._8_8_;
              puVar15[-2] = auVar18._0_8_;
              puVar15[1] = auVar18._8_8_;
              *puVar15 = auVar18._0_8_;
              uVar12 = uVar12 - 8;
              puVar15 = puVar15 + 4;
            } while (uVar12 != 0);
            if (uVar9 == uVar14) {
              return;
            }
          }
          lVar5 = uVar6 + 1;
          do {
            lVar5 = lVar5 + -1;
            *puVar8 = 0xbf800000;
            puVar8 = puVar8 + 1;
          } while (1 < lVar5);
          return;
        }
      }
    }
  }
LAB_00e0a908:
  FUN_00e0bf7c(*(undefined8 *)(param_1 + 0x200),uVar12);
  FUN_00e08e94(*(undefined8 *)(param_1 + 0x200),param_2,param_3);
  lVar5 = *(long *)(param_1 + 0x200);
  FUN_00e0b18c(param_1 + 0x70,lVar5 + 0x70);
  if (param_1 != lVar5) {
    FUN_00e0b2ac(param_1 + 0x1e0,*(undefined8 *)(lVar5 + 0x1e0),*(undefined8 *)(lVar5 + 0x1e8));
  }
  if (*(char *)(param_1 + 0x268) != '\0') {
    pvVar3 = (void *)*plVar17;
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_3 + 0x58) = pvVar3;
      free(pvVar3);
      *plVar17 = 0;
      *(undefined8 *)(param_3 + 0x58) = 0;
      *(undefined8 *)(param_3 + 0x60) = 0;
    }
    *plVar17 = 0;
    *(undefined8 *)(param_3 + 0x58) = 0;
    *(undefined8 *)(param_3 + 0x60) = 0;
    if (plVar17 != (long *)(param_1 + 0x238)) {
      FUN_006dc628(plVar17,*(undefined8 *)(param_1 + 0x238),*(undefined8 *)(param_1 + 0x240));
    }
    puVar8 = *(undefined4 **)(param_1 + 0x1b0);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    uVar6 = *(long *)(param_1 + 0x1b8) - (long)puVar8;
    if (0 < (long)uVar6) {
      uVar6 = uVar6 >> 2;
      uVar9 = (uVar6 - (uVar6 != 0)) + 1;
      if (7 < uVar9) {
        uVar14 = uVar9 & 0xfffffffffffffff8;
        puVar15 = (undefined8 *)(puVar8 + 4);
        uVar6 = uVar6 - uVar14;
        puVar8 = puVar8 + uVar14;
        auVar18 = NEON_fmov(0xbf800000,4);
        uVar12 = uVar14;
        do {
          puVar15[-1] = auVar18._8_8_;
          puVar15[-2] = auVar18._0_8_;
          puVar15[1] = auVar18._8_8_;
          *puVar15 = auVar18._0_8_;
          uVar12 = uVar12 - 8;
          puVar15 = puVar15 + 4;
        } while (uVar12 != 0);
        if (uVar9 == uVar14) goto LAB_00e0aa08;
      }
      lVar5 = uVar6 + 1;
      do {
        lVar5 = lVar5 + -1;
        *puVar8 = 0xbf800000;
        puVar8 = puVar8 + 1;
      } while (1 < lVar5);
    }
  }
LAB_00e0aa08:
  if (*(char *)(param_1 + 0x269) != '\0') {
    pvVar3 = (void *)*plVar16;
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_3 + 0x70) = pvVar3;
      free(pvVar3);
      *plVar16 = 0;
      *(undefined8 *)(param_3 + 0x70) = 0;
      *(undefined8 *)(param_3 + 0x78) = 0;
    }
    *plVar16 = 0;
    *(undefined8 *)(param_3 + 0x70) = 0;
    *(undefined8 *)(param_3 + 0x78) = 0;
    if (plVar16 != (long *)(param_1 + 0x250)) {
      FUN_006dc628(plVar16,*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_1 + 600));
    }
    puVar8 = *(undefined4 **)(param_1 + 0x1c8);
    *(undefined1 *)(param_1 + 0xa1) = 1;
    uVar6 = *(long *)(param_1 + 0x1d0) - (long)puVar8;
    if (0 < (long)uVar6) {
      uVar6 = uVar6 >> 2;
      uVar9 = (uVar6 - (uVar6 != 0)) + 1;
      if (7 < uVar9) {
        uVar14 = uVar9 & 0xfffffffffffffff8;
        puVar15 = (undefined8 *)(puVar8 + 4);
        uVar6 = uVar6 - uVar14;
        puVar8 = puVar8 + uVar14;
        auVar18 = NEON_fmov(0xbf800000,4);
        uVar12 = uVar14;
        do {
          puVar15[-1] = auVar18._8_8_;
          puVar15[-2] = auVar18._0_8_;
          puVar15[1] = auVar18._8_8_;
          *puVar15 = auVar18._0_8_;
          uVar12 = uVar12 - 8;
          puVar15 = puVar15 + 4;
        } while (uVar12 != 0);
        if (uVar9 == uVar14) {
          return;
        }
      }
      lVar5 = uVar6 + 1;
      do {
        lVar5 = lVar5 + -1;
        *puVar8 = 0xbf800000;
        puVar8 = puVar8 + 1;
      } while (1 < lVar5);
    }
  }
  return;
}


// ==== 00e0ac44  FUN_00e0ac44  size=1052

void FUN_00e0ac44(long *param_1,long param_2,long param_3,long param_4,long param_5,uint param_6,
                 long param_7)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined1 auStack_588 [8];
  float local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  undefined8 *local_568;
  undefined8 local_560;
  undefined4 local_558;
  undefined1 auStack_550 [256];
  undefined1 auStack_450 [256];
  undefined1 auStack_350 [256];
  undefined1 auStack_250 [256];
  undefined1 local_150 [96];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  float local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_1 + 0x38))(param_1,param_7);
  if (*(long *)(param_4 + param_7 * 8) != 0) {
    fVar10 = *(float *)((long)param_1 + 0x22c);
    FUN_00e86148(local_150,*(undefined8 *)(param_5 + param_7 * 8 + 0xbc8));
    param_2 = param_2 + param_7 * 0xb0;
    uStack_e8 = *(undefined8 *)(param_2 + 0x18);
    local_f0 = *(undefined8 *)(param_2 + 0x10);
    local_d8 = *(float *)(param_2 + 0x28);
    local_e0 = *(undefined8 *)(param_2 + 0x20);
    fVar11 = 1.0 - fVar10;
    local_d0 = CONCAT44(SUB84(local_150._0_8_,4) * fVar10 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20) * fVar11,
                        (float)local_150._0_8_ * fVar10 +
                        (float)*(undefined8 *)(param_2 + 0x30) * fVar11);
    uStack_c8 = CONCAT44(SUB84(local_150._8_8_,4) * fVar10 +
                         (float)((ulong)*(undefined8 *)(param_2 + 0x38) >> 0x20) * fVar11,
                         (float)local_150._8_8_ * fVar10 +
                         (float)*(undefined8 *)(param_2 + 0x38) * fVar11);
    local_c0 = CONCAT44(SUB84(local_150._16_8_,4) * fVar10 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x40) >> 0x20) * fVar11,
                        (float)local_150._16_8_ * fVar10 +
                        (float)*(undefined8 *)(param_2 + 0x40) * fVar11);
    uStack_b8 = CONCAT44(SUB84(local_150._24_8_,4) * fVar10 +
                         (float)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20) * fVar11,
                         (float)local_150._24_8_ * fVar10 +
                         (float)*(undefined8 *)(param_2 + 0x48) * fVar11);
    local_b0 = CONCAT44(SUB84(local_150._32_8_,4) * fVar10 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x50) >> 0x20) * fVar11,
                        (float)local_150._32_8_ * fVar10 +
                        (float)*(undefined8 *)(param_2 + 0x50) * fVar11);
    uStack_a8 = CONCAT44(SUB84(local_150._40_8_,4) * fVar10 +
                         (float)((ulong)*(undefined8 *)(param_2 + 0x58) >> 0x20) * fVar11,
                         (float)local_150._40_8_ * fVar10 +
                         (float)*(undefined8 *)(param_2 + 0x58) * fVar11);
    local_a0 = CONCAT44(SUB84(local_150._48_8_,4) * fVar10 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x60) >> 0x20) * fVar11,
                        (float)local_150._48_8_ * fVar10 +
                        (float)*(undefined8 *)(param_2 + 0x60) * fVar11);
    uStack_98 = CONCAT44(SUB84(local_150._56_8_,4) * fVar10 +
                         (float)((ulong)*(undefined8 *)(param_2 + 0x68) >> 0x20) * fVar11,
                         (float)local_150._56_8_ * fVar10 +
                         (float)*(undefined8 *)(param_2 + 0x68) * fVar11);
    local_90 = CONCAT44(SUB84(local_150._64_8_,4) * fVar10 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x70) >> 0x20) * fVar11,
                        (float)local_150._64_8_ * fVar10 +
                        (float)*(undefined8 *)(param_2 + 0x70) * fVar11);
    uStack_88 = CONCAT44(SUB84(local_150._72_8_,4) * fVar10 +
                         (float)((ulong)*(undefined8 *)(param_2 + 0x78) >> 0x20) * fVar11,
                         (float)local_150._72_8_ * fVar10 +
                         (float)*(undefined8 *)(param_2 + 0x78) * fVar11);
    local_80 = CONCAT44(SUB84(local_150._80_8_,4) * fVar10 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x80) >> 0x20) * fVar11,
                        (float)local_150._80_8_ * fVar10 +
                        (float)*(undefined8 *)(param_2 + 0x80) * fVar11);
    FUN_00e4b7c0(auStack_250,param_5,param_7,&local_f0);
    FUN_00e4b7c0(auStack_350,param_5,param_7,param_2 + 0x10);
    param_3 = param_3 + param_7 * 0xb0;
    puVar6 = (undefined8 *)(param_3 + 0x20);
    lVar4 = param_1[0x42];
    if (param_1[0x43] - lVar4 == 0) {
      uVar7 = 0;
    }
    else {
      fVar10 = (float)*puVar6 - (float)local_e0;
      fVar11 = (float)((ulong)*puVar6 >> 0x20) - (float)((ulong)local_e0 >> 0x20);
      fVar12 = *(float *)(param_3 + 0x28) - local_d8;
      uVar5 = (param_1[0x43] - lVar4 >> 4) * -0xf0f0f0f0f0f0f0f;
      if (uVar5 < 2) {
        uVar5 = 1;
      }
      if (100.0 <= fVar10 * fVar10 + fVar12 + fVar12 * fVar11 * fVar11) {
        lVar8 = 0;
        lVar9 = 0;
        uVar7 = 0;
        while( true ) {
          uVar5 = uVar5 - 1;
          lVar4 = lVar4 + lVar8;
          FUN_00e4b2f0(auStack_450,auStack_350,lVar4);
          uVar3 = FUN_00e4b3c8(0x3f8a3d71,auStack_450,param_1[0x42] + lVar8);
          if (param_6 <= uVar3) {
            FUN_00e4b2f0(auStack_550,auStack_250,lVar4);
            FUN_00e9bb70(&local_578,lVar4,puVar6);
            FUN_00e4b2c0(&local_560,&local_578,lVar4);
            local_578 = (undefined8 *)0x0;
            local_570 = (undefined8 *)0x0;
            local_568 = (undefined8 *)0x0;
                    /* try { // try from 00e0afa0 to 00e0afaf has its CatchHandler @ 00e0b068 */
            FUN_00e4b4a0(auStack_588,auStack_550,&local_578);
            if (local_580 != 0.0) {
                    /* try { // try from 00e0afbc to 00e0afc7 has its CatchHandler @ 00e0b060 */
              FUN_00e49374(&local_598,auStack_588);
              uVar7 = 1;
              puVar1 = (undefined4 *)(param_1[param_7 * 3 + 0x47] + lVar9);
              *puVar1 = local_598;
              puVar1[1] = local_594;
              puVar1[2] = local_590;
              puVar1[3] = local_58c;
            }
            if (local_578 != (undefined8 *)0x0) {
              local_570 = local_578;
              free(local_578);
            }
          }
          if (uVar5 == 0) break;
          lVar4 = param_1[0x42];
          lVar9 = lVar9 + 0x10;
          lVar8 = lVar8 + 0x110;
        }
      }
      else {
        lVar8 = 0;
        lVar9 = 0;
        uVar7 = 0;
        while( true ) {
          uVar5 = uVar5 - 1;
          lVar4 = lVar4 + lVar8;
          FUN_00e4b2f0(auStack_450,auStack_350,lVar4);
          uVar3 = FUN_00e4b3c8(0x3f8a3d71,auStack_450,param_1[0x42] + lVar8);
          if (param_6 <= uVar3) {
            FUN_00e4b2f0(auStack_550,auStack_250,lVar4);
            FUN_00e9bb70(&local_578,lVar4,puVar6);
            FUN_00e4b2c0(&local_560,&local_578,lVar4);
            local_578 = (undefined8 *)FUN_0068b3fc(0xc);
            local_570 = (undefined8 *)((long)local_578 + 0xc);
            *local_578 = local_560;
            *(undefined4 *)(local_578 + 1) = local_558;
                    /* try { // try from 00e0ae9c to 00e0aeab has its CatchHandler @ 00e0b06c */
            local_568 = local_570;
            FUN_00e4b4a0(auStack_588,auStack_550,&local_578);
            if (local_580 != 0.0) {
                    /* try { // try from 00e0aeb8 to 00e0aec3 has its CatchHandler @ 00e0b064 */
              FUN_00e49374(&local_598,auStack_588);
              uVar7 = 1;
              puVar1 = (undefined4 *)(param_1[param_7 * 3 + 0x47] + lVar9);
              *puVar1 = local_598;
              puVar1[1] = local_594;
              puVar1[2] = local_590;
              puVar1[3] = local_58c;
            }
            if (local_578 != (undefined8 *)0x0) {
              local_570 = local_578;
              free(local_578);
            }
          }
          if (uVar5 == 0) break;
          lVar4 = param_1[0x42];
          lVar9 = lVar9 + 0x10;
          lVar8 = lVar8 + 0x110;
        }
      }
    }
    *(undefined1 *)((long)param_1 + param_7 + 0x268) = uVar7;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e0b088  FUN_00e0b088  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e0b088(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar6 = param_1 + param_2 * 0x18;
  puVar3 = *(undefined8 **)(lVar6 + 0x240);
  puVar4 = *(undefined8 **)(lVar6 + 0x238);
  lVar7 = *(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4;
  uVar8 = lVar7 * -0xf0f0f0f0f0f0f0f;
  uVar9 = (long)puVar3 - (long)puVar4 >> 4;
  if (uVar8 < uVar9 || uVar8 - uVar9 == 0) {
    if (uVar8 < uVar9) {
      puVar3 = puVar4 + lVar7 * 0x1e1e1e1e1e1e1e2;
      *(long *)(lVar6 + 0x240) = (long)puVar3;
    }
  }
  else {
    FUN_007c61d0((undefined8 *)(lVar6 + 0x238),uVar8 - uVar9);
    puVar4 = *(undefined8 **)(lVar6 + 0x238);
    puVar3 = *(undefined8 **)(lVar6 + 0x240);
  }
  uVar1 = _UNK_00414558;
  uVar2 = _DAT_00414550;
  if (puVar4 != puVar3) {
    uVar8 = (long)puVar3 + (-0x10 - (long)puVar4);
    if (0x6f < uVar8) {
      uVar8 = (uVar8 >> 4) + 1;
      uVar10 = uVar8 & 0x1ffffffffffffff8;
      puVar5 = puVar4 + 8;
      uVar9 = uVar10;
      do {
        puVar5[-3] = uVar1;
        puVar5[-4] = uVar2;
        puVar5[-1] = uVar1;
        puVar5[-2] = uVar2;
        puVar5[-7] = uVar1;
        puVar5[-8] = uVar2;
        puVar5[-5] = uVar1;
        puVar5[-6] = uVar2;
        puVar5[5] = uVar1;
        puVar5[4] = uVar2;
        puVar5[7] = uVar1;
        puVar5[6] = uVar2;
        puVar5[1] = uVar1;
        *puVar5 = uVar2;
        puVar5[3] = uVar1;
        puVar5[2] = uVar2;
        uVar9 = uVar9 - 8;
        puVar5 = puVar5 + 0x10;
      } while (uVar9 != 0);
      puVar4 = puVar4 + uVar10 * 2;
      uVar1 = _UNK_00414558;
      uVar2 = _DAT_00414550;
      if (uVar8 == uVar10) goto LAB_00e0b174;
    }
    do {
      puVar5 = puVar4 + 2;
      puVar4[1] = uVar1;
      *puVar4 = uVar2;
      puVar4 = puVar5;
    } while (puVar3 != puVar5);
  }
LAB_00e0b174:
  *(undefined1 *)(param_1 + param_2 + 0x268) = 0;
  return;
}


// ==== 00e0b18c  FUN_00e0b18c  size=288

undefined8 * FUN_00e0b18c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    FUN_00e04b3c(param_1,*param_2,param_2[1]);
    FUN_00e04b3c(param_1 + 3,param_2[3],param_2[4]);
  }
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  uVar1 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar1;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  uVar1 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar1;
  uVar1 = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar1;
  uVar1 = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar1;
  uVar1 = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar1;
  uVar1 = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar1;
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)((long)param_1 + 0xb4) = *(undefined4 *)((long)param_2 + 0xb4);
  uVar1 = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar1;
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)((long)param_1 + 0xd4) = *(undefined4 *)((long)param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0x1b) = *(undefined4 *)(param_2 + 0x1b);
  uVar1 = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar1;
  uVar1 = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar1;
  uVar1 = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar1;
  uVar1 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar1;
  uVar1 = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar1;
  *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_2 + 0x26);
  *(undefined4 *)((long)param_1 + 0x134) = *(undefined4 *)((long)param_2 + 0x134);
  if (param_1 != param_2) {
    FUN_006e18bc(param_1 + 0x28,param_2[0x28],param_2[0x29]);
    FUN_006e18bc(param_1 + 0x2b,param_2[0x2b],param_2[0x2c]);
  }
  return param_1;
}


// ==== 00e0b2ac  FUN_00e0b2ac  size=672

void FUN_00e0b2ac(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  
  lVar2 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  uVar7 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar3 = lVar2 - (long)puVar6 >> 3;
  if (uVar7 < (ulong)(lVar3 * -0x5555555555555555) || uVar7 + lVar3 * 0x5555555555555555 == 0) {
    lVar2 = param_1[1] - (long)puVar6 >> 3;
    puVar1 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar6));
    puVar9 = puVar1;
    if (uVar7 < (ulong)(lVar2 * -0x5555555555555555) || uVar7 + lVar2 * 0x5555555555555555 == 0) {
      puVar9 = param_3;
    }
    if (puVar9 != param_2) {
      do {
        if (param_2 != puVar6) {
          FUN_00e0b55c(puVar6,*param_2,param_2[1]);
        }
        param_2 = param_2 + 3;
        puVar6 = puVar6 + 3;
      } while (puVar9 != param_2);
    }
    puVar5 = (undefined8 *)param_1[1];
    if ((ulong)(lVar2 * -0x5555555555555555) <= uVar7 && uVar7 + lVar2 * 0x5555555555555555 != 0) {
      while (puVar9 != param_3) {
                    /* try { // try from 00e0b3b8 to 00e0b3c3 has its CatchHandler @ 00e0b54c */
        FUN_00e0b974(puVar5,puVar1);
        puVar5 = puVar5 + 3;
        puVar1 = puVar1 + 3;
        puVar9 = puVar1;
      }
      param_1[1] = puVar5;
      return;
    }
    while (puVar1 = puVar5, puVar1 != puVar6) {
      puVar5 = puVar1 + -3;
      pvVar10 = (void *)*puVar5;
      if (pvVar10 != (void *)0x0) {
        pvVar11 = pvVar10;
        pvVar8 = (void *)puVar1[-2];
        if ((void *)puVar1[-2] != pvVar10) {
          do {
            if (*(long *)((long)pvVar8 + -0x18) != 0) {
              free(*(void **)(*(long *)((long)pvVar8 + -0x18) + -8));
            }
            pvVar11 = (void *)((long)pvVar8 + -0x30);
            if ((*(byte *)((long)pvVar8 + -0x30) & 1) != 0) {
              free(*(void **)((long)pvVar8 + -0x20));
            }
            pvVar8 = pvVar11;
          } while (pvVar10 != pvVar11);
          pvVar11 = (void *)*puVar5;
        }
        puVar1[-2] = pvVar10;
        free(pvVar11);
      }
    }
LAB_00e0b524:
    param_1[1] = puVar6;
    return;
  }
  if (puVar6 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)param_1[1];
    puVar1 = puVar6;
    if (puVar9 != puVar6) {
      do {
        puVar1 = puVar9 + -3;
        pvVar10 = (void *)*puVar1;
        if (pvVar10 != (void *)0x0) {
          pvVar11 = pvVar10;
          pvVar8 = (void *)puVar9[-2];
          if ((void *)puVar9[-2] != pvVar10) {
            do {
              if (*(long *)((long)pvVar8 + -0x18) != 0) {
                free(*(void **)(*(long *)((long)pvVar8 + -0x18) + -8));
              }
              pvVar11 = (void *)((long)pvVar8 + -0x30);
              if ((*(byte *)((long)pvVar8 + -0x30) & 1) != 0) {
                free(*(void **)((long)pvVar8 + -0x20));
              }
              pvVar8 = pvVar11;
            } while (pvVar10 != pvVar11);
            pvVar11 = (void *)*puVar1;
          }
          puVar9[-2] = pvVar10;
          free(pvVar11);
        }
        puVar9 = puVar1;
      } while (puVar1 != puVar6);
      puVar1 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar6;
    free(puVar1);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar7 < 0xaaaaaaaaaaaaaab) {
    uVar4 = (lVar2 >> 3) * 0x5555555555555556;
    if (uVar7 <= uVar4) {
      uVar7 = uVar4;
    }
    if (0x555555555555554 < (ulong)((lVar2 >> 3) * -0x5555555555555555)) {
      uVar7 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar7 < 0xaaaaaaaaaaaaaab) {
      puVar6 = (undefined8 *)FUN_0068b3fc(uVar7 * 0x18);
      *param_1 = puVar6;
      param_1[1] = puVar6;
      param_1[2] = puVar6 + uVar7 * 3;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00e0b508 to 00e0b513 has its CatchHandler @ 00e0b554 */
          FUN_00e0b974(puVar6,param_2);
          param_2 = param_2 + 3;
          puVar6 = puVar6 + 3;
        } while (param_3 != param_2);
      }
      goto LAB_00e0b524;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00e0b55c  FUN_00e0b55c  size=780

void FUN_00e0b55c(undefined8 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  void *pvVar17;
  void *pvVar18;
  ulong uVar19;
  void *pvVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_58 [8];
  
  lVar3 = param_1[2];
  pvVar17 = (void *)*param_1;
  uVar19 = (param_3 - param_2 >> 4) * -0x5555555555555555;
  lVar7 = lVar3 - (long)pvVar17 >> 4;
  if (uVar19 < (ulong)(lVar7 * -0x5555555555555555) || uVar19 + lVar7 * 0x5555555555555555 == 0) {
    lVar8 = param_1[1] - (long)pvVar17 >> 4;
    lVar3 = param_2 + (param_1[1] - (long)pvVar17);
    lVar7 = lVar3;
    if (uVar19 < (ulong)(lVar8 * -0x5555555555555555) || uVar19 + lVar8 * 0x5555555555555555 == 0) {
      lVar7 = param_3;
    }
    if (lVar7 != param_2) {
      do {
        FUN_01912554(pvVar17,param_2);
        puVar21 = *(undefined8 **)(param_2 + 0x18);
        FUN_00b62ef8((long)pvVar17 + 0x18,(long *)(param_2 + 0x18),auStack_58);
        puVar4 = *(undefined8 **)((long)pvVar17 + 0x18);
        uVar6 = *(long *)((long)pvVar17 + 0x28) * *(long *)((long)pvVar17 + 0x20);
        uVar10 = uVar6 + 3;
        if (-1 < (long)uVar6) {
          uVar10 = uVar6;
        }
        uVar10 = uVar10 & 0xfffffffffffffffc;
        if (3 < (long)uVar6) {
          lVar11 = 0;
          puVar13 = puVar4;
          puVar15 = puVar21;
          do {
            uVar22 = *puVar15;
            lVar11 = lVar11 + 4;
            puVar13[1] = puVar15[1];
            *puVar13 = uVar22;
            puVar13 = puVar13 + 2;
            puVar15 = puVar15 + 2;
          } while (lVar11 < (long)uVar10);
        }
        if ((long)uVar10 < (long)uVar6) {
          uVar12 = (long)uVar6 % 4;
          if (7 < uVar12) {
            uVar16 = (long)puVar4 + uVar10 * 4;
            uVar1 = (long)puVar21 + uVar10 * 4;
            if (((long)puVar21 + uVar6 * 4 <= uVar16) || ((long)puVar4 + uVar6 * 4 <= uVar1)) {
              uVar14 = uVar12 & 0xfffffffffffffff8;
              puVar13 = (undefined8 *)(uVar16 + 0x10);
              uVar10 = uVar10 + uVar14;
              puVar15 = (undefined8 *)(uVar1 + 0x10);
              uVar16 = uVar14;
              do {
                puVar2 = puVar15 + -1;
                uVar22 = puVar15[-2];
                uVar24 = puVar15[1];
                uVar23 = *puVar15;
                uVar16 = uVar16 - 8;
                puVar15 = puVar15 + 4;
                puVar13[-1] = *puVar2;
                puVar13[-2] = uVar22;
                puVar13[1] = uVar24;
                *puVar13 = uVar23;
                puVar13 = puVar13 + 4;
              } while (uVar16 != 0);
              if (uVar12 == uVar14) goto LAB_00e0b658;
            }
          }
          lVar11 = uVar6 - uVar10;
          puVar5 = (undefined4 *)((long)puVar4 + uVar10 * 4);
          puVar9 = (undefined4 *)((long)puVar21 + uVar10 * 4);
          do {
            lVar11 = lVar11 + -1;
            *puVar5 = *puVar9;
            puVar5 = puVar5 + 1;
            puVar9 = puVar9 + 1;
          } while (lVar11 != 0);
        }
LAB_00e0b658:
        param_2 = param_2 + 0x30;
        pvVar17 = (void *)((long)pvVar17 + 0x30);
      } while (param_2 != lVar7);
    }
    pvVar20 = (void *)param_1[1];
    if ((ulong)(lVar8 * -0x5555555555555555) <= uVar19 && uVar19 + lVar8 * 0x5555555555555555 != 0)
    {
      while (lVar7 != param_3) {
                    /* try { // try from 00e0b634 to 00e0b63f has its CatchHandler @ 00e0b868 */
        FUN_00e0b878(pvVar20,lVar3);
        pvVar20 = (void *)((long)pvVar20 + 0x30);
        lVar3 = lVar3 + 0x30;
        lVar7 = lVar3;
      }
      param_1[1] = pvVar20;
      return;
    }
    while (pvVar18 = pvVar20, pvVar18 != pvVar17) {
      if (*(long *)((long)pvVar18 + -0x18) != 0) {
        free(*(void **)(*(long *)((long)pvVar18 + -0x18) + -8));
      }
      pvVar20 = (void *)((long)pvVar18 + -0x30);
      if ((*(byte *)((long)pvVar18 + -0x30) & 1) != 0) {
        free(*(void **)((long)pvVar18 + -0x20));
      }
    }
LAB_00e0b840:
    param_1[1] = pvVar17;
    return;
  }
  if (pvVar17 != (void *)0x0) {
    pvVar20 = pvVar17;
    pvVar18 = (void *)param_1[1];
    if ((void *)param_1[1] != pvVar17) {
      do {
        if (*(long *)((long)pvVar18 + -0x18) != 0) {
          free(*(void **)(*(long *)((long)pvVar18 + -0x18) + -8));
        }
        pvVar20 = (void *)((long)pvVar18 + -0x30);
        if ((*(byte *)((long)pvVar18 + -0x30) & 1) != 0) {
          free(*(void **)((long)pvVar18 + -0x20));
        }
        pvVar18 = pvVar20;
      } while (pvVar17 != pvVar20);
      pvVar20 = (void *)*param_1;
    }
    param_1[1] = pvVar17;
    free(pvVar20);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar19 < 0x555555555555556) {
    uVar10 = (lVar3 >> 4) * 0x5555555555555556;
    if (uVar19 <= uVar10) {
      uVar19 = uVar10;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)((lVar3 >> 4) * -0x5555555555555555)) {
      uVar19 = 0x555555555555555;
    }
    if (uVar19 < 0x555555555555556) {
      pvVar17 = (void *)FUN_0068b3fc(uVar19 * 0x30);
      *param_1 = pvVar17;
      param_1[1] = pvVar17;
      param_1[2] = (void *)((long)pvVar17 + uVar19 * 0x30);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00e0b824 to 00e0b82f has its CatchHandler @ 00e0b870 */
          FUN_00e0b878(pvVar17,param_2);
          param_2 = param_2 + 0x30;
          pvVar17 = (void *)((long)pvVar17 + 0x30);
        } while (param_3 != param_2);
      }
      goto LAB_00e0b840;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00e0b878  FUN_00e0b878  size=224

void FUN_00e0b878(long param_1,long param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *__dest;
  ulong uVar3;
  long lVar4;
  
  FUN_01911874();
  uVar3 = *(long *)(param_2 + 0x28) * *(long *)(param_2 + 0x20);
  if (uVar3 != 0) {
    if (uVar3 >> 0x3e != 0) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00e0b940 to 00e0b957 has its CatchHandler @ 00e0b958 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar1 = malloc(uVar3 * 4 + 0x10);
    if (pvVar1 != (void *)0x0) {
      __dest = (void *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
      *(void **)((long)__dest - 8) = pvVar1;
      if (__dest != (void *)0x0) goto LAB_00e0b8f0;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00e0b8d4 to 00e0b8eb has its CatchHandler @ 00e0b958 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  __dest = (void *)0x0;
LAB_00e0b8f0:
  *(void **)(param_1 + 0x18) = __dest;
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  lVar4 = *(long *)(param_2 + 0x28) * *(long *)(param_2 + 0x20);
  if (lVar4 != 0) {
    memcpy(__dest,*(void **)(param_2 + 0x18),lVar4 * 4);
    return;
  }
  return;
}


// ==== 00e0b974  FUN_00e0b974  size=168

void FUN_00e0b974(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 4;
    if (0x555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00e0ba14 to 00e0ba1b has its CatchHandler @ 00e0ba1c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e0b9c0 to 00e0b9c3 has its CatchHandler @ 00e0ba1c */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x10;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x30) {
                    /* try { // try from 00e0b9e4 to 00e0b9ef has its CatchHandler @ 00e0ba24 */
      FUN_00e0b878(lVar2,lVar3);
      lVar2 = lVar2 + 0x30;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00e0ba94  FUN_00e0ba94  size=72

long FUN_00e0ba94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN6nimble1_019a1df8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN6nimble1_019a1df8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00e0bb94  FUN_00e0bb94  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e0bb94(long *param_1,long *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  
  uVar3 = _UNK_004137b8;
  uVar2 = _DAT_004137b0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x34] = 0;
  param_1[0x3e] = 0;
  param_1[0x16] = 0;
  param_1[0x28] = 0;
  puVar5 = PTR_DAT_019a1e00;
  lVar4 = _UNK_00415c78;
  lVar6 = _DAT_00415c70;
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
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = uVar3;
  *(undefined8 *)((long)param_1 + 0xbc) = uVar2;
  param_1[0x27] = lVar4;
  param_1[0x26] = lVar6;
  *param_1 = (long)(puVar5 + 0x10);
  param_1[0x40] = *param_2;
  lVar6 = param_2[1];
  param_1[0x41] = lVar6;
  if (lVar6 != 0) {
    FUN_0192a820(1,lVar6 + 8);
  }
  iVar1 = *param_3;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(int *)(param_1 + 0x42) = iVar1;
  iVar1 = *param_4;
  if (*param_3 <= *param_4) {
    iVar1 = *param_3;
  }
  *(int *)((long)param_1 + 0x214) = iVar1;
  return;
}


// ==== 00e0bc80  FUN_00e0bc80  size=712

void FUN_00e0bc80(long param_1,ulong param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  int *piVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  void *local_78;
  void *local_70;
  ulong local_60;
  uint local_58;
  undefined4 uStack_54;
  void *local_50;
  uint local_34;
  
  iVar3 = *(int *)(param_1 + 0x214);
  iVar4 = *(int *)(param_1 + 0x210);
  if (iVar3 == iVar4) {
    return;
  }
  puVar9 = *(uint **)(param_1 + 0x218);
  if (puVar9 == *(uint **)(param_1 + 0x220)) {
    lVar1 = param_1 + 0x218;
    uVar11 = (uint)(iVar4 != 2);
    local_58 = (uint)(iVar4 != 2);
    if (iVar3 == 2) {
      if (puVar9 == *(uint **)(param_1 + 0x228)) {
        FUN_006c160c(lVar1,&local_58);
        puVar10 = *(uint **)(param_1 + 0x220);
      }
      else {
        puVar10 = puVar9 + 1;
        *puVar9 = local_58;
        *(uint **)(param_1 + 0x220) = puVar10;
      }
      uVar11 = local_58 + 1;
      local_34 = uVar11;
      if (*(uint **)(param_1 + 0x228) <= puVar10) {
        FUN_006c160c(lVar1,&local_34);
        goto LAB_00e0bd50;
      }
    }
    else {
      if (iVar3 != 1) {
        uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 00e0bf24 to 00e0bf2f has its CatchHandler @ 00e0bf48 */
        FUN_019114c0(uVar8,"Unexpected number of selected cameras in detection!");
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      puVar10 = puVar9;
      if (puVar9 == *(uint **)(param_1 + 0x228)) {
        FUN_006c160c(lVar1,&local_58);
        goto LAB_00e0bd50;
      }
    }
    *puVar10 = uVar11;
    *(uint **)(param_1 + 0x220) = puVar10 + 1;
  }
LAB_00e0bd50:
  piVar2 = (int *)(param_1 + 0x210);
  (**(code **)(**(long **)(param_1 + 0x200) + 0x40))(&local_58);
LAB_00e0bd6c:
  do {
    do {
      do {
        piVar16 = *(int **)(param_1 + 0x218);
        piVar17 = *(int **)(param_1 + 0x220);
                    /* try { // try from 00e0bd74 to 00e0bd7f has its CatchHandler @ 00e0bf5c */
        FUN_00854be8(&local_78,&local_58);
        local_60 = param_2;
        if (piVar16 == piVar17) {
          if (local_78 != (void *)0x0) {
            local_70 = local_78;
            free(local_78);
          }
        }
        else {
          do {
            uVar18 = (ulong)*(uint *)((long)local_78 + (long)*piVar16 * 4);
            if (piVar17 + -1 == piVar16) break;
            piVar16 = piVar16 + 1;
          } while (uVar18 != param_2);
          local_70 = local_78;
          free(local_78);
          if (uVar18 == param_2) {
            local_50 = (void *)CONCAT44(uStack_54,local_58);
            if (local_50 != (void *)0x0) {
              free(local_50);
            }
            return;
          }
        }
        iVar3 = *(int *)(param_1 + 0x210);
      } while (*(int *)(param_1 + 0x214) == iVar3);
      piVar17 = *(int **)(param_1 + 0x220);
      piVar16 = *(int **)(param_1 + 0x218);
      uVar18 = (long)piVar17 - (long)piVar16;
    } while (uVar18 == 0);
    iVar12 = (int)(uVar18 >> 2);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = (*piVar16 + iVar12) / iVar3;
    }
    piVar13 = piVar16 + 1;
    *piVar16 = (*piVar16 + iVar12) - iVar4 * iVar3;
  } while (piVar13 == piVar17);
  uVar18 = uVar18 - 8;
  if ((0xb < uVar18) &&
     (((int *)(param_1 + 0x211U) <= piVar13 ||
      ((int *)((long)piVar16 + (uVar18 & 0xfffffffffffffffc) + 8) <= piVar2)))) goto LAB_00e0be38;
  goto LAB_00e0becc;
LAB_00e0be38:
  iVar3 = *piVar2;
  uVar18 = (uVar18 >> 2) + 1;
  uVar14 = uVar18 & 0x7ffffffffffffffc;
  piVar16 = piVar16 + 3;
  uVar15 = uVar14;
  do {
    uVar15 = uVar15 - 4;
    iVar19 = (int)*(undefined8 *)(piVar16 + -2) + iVar12;
    iVar20 = (int)((ulong)*(undefined8 *)(piVar16 + -2) >> 0x20) + iVar12;
    iVar21 = (int)*(undefined8 *)piVar16 + iVar12;
    iVar22 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) + iVar12;
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = iVar19 / iVar3;
    }
    iVar5 = 0;
    if (iVar3 != 0) {
      iVar5 = iVar21 / iVar3;
    }
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = iVar20 / iVar3;
    }
    iVar7 = 0;
    if (iVar3 != 0) {
      iVar7 = iVar22 / iVar3;
    }
    *(ulong *)(piVar16 + -2) = CONCAT44(iVar20 - iVar6 * iVar3,iVar19 - iVar4 * iVar3);
    *(ulong *)piVar16 = CONCAT44(iVar22 - iVar7 * iVar3,iVar21 - iVar5 * iVar3);
    piVar16 = piVar16 + 4;
  } while (uVar15 != 0);
  piVar13 = piVar13 + uVar14;
  if (uVar18 != uVar14) {
LAB_00e0becc:
    do {
      iVar3 = *piVar2;
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = (*piVar13 + iVar12) / iVar3;
      }
      piVar16 = piVar13 + 1;
      *piVar13 = (*piVar13 + iVar12) - iVar4 * iVar3;
      piVar13 = piVar16;
    } while (piVar17 != piVar16);
  }
  goto LAB_00e0bd6c;
}


// ==== 00e0bf7c  FUN_00e0bf7c  size=64

void FUN_00e0bf7c(long param_1)

{
  if ((*(int *)(param_1 + 0x214) != *(int *)(param_1 + 0x210)) &&
     (*(char *)(param_1 + 0x230) == '\0')) {
    FUN_00e0bc80(param_1);
    *(undefined1 *)(param_1 + 0x230) = 1;
    return;
  }
  return;
}


// ==== 00e0bfbc  FUN_00e0bfbc  size=24

void FUN_00e0bfbc(long param_1)

{
  if (*(int *)(param_1 + 0x214) != *(int *)(param_1 + 0x210)) {
    *(undefined1 *)(param_1 + 0x230) = 0;
  }
  return;
}


// ==== 00e0cad8  FUN_00e0cad8  size=124

void FUN_00e0cad8(long *param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  
  __ptr = (void *)param_1[0x43];
  *param_1 = (long)(PTR_DAT_019a1e00 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x44] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[0x41];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    FUN_00e09694(param_1);
    return;
  }
  FUN_00e09694(param_1);
  return;
}


// ==== 00e0cb54  FUN_00e0cb54  size=224

void FUN_00e0cb54(long *param_1)

{
  void *pvVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  
  pvVar1 = (void *)param_1[0x43];
  *param_1 = (long)(PTR_DAT_019a1e00 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x44] = (long)pvVar1;
    free(pvVar1);
  }
  plVar4 = (long *)param_1[0x41];
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  *param_1 = (long)(PTR_DAT_019a1d40 + 0x10);
  FUN_00dfc544(param_1 + 0xe);
  pvVar1 = (void *)param_1[0xb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  plVar4 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019996d8 + 0x10);
  if (param_1 + 2 == plVar4) {
    pcVar3 = *(code **)(*plVar4 + 0x20);
  }
  else {
    if (plVar4 == (long *)0x0) goto LAB_00e0cc24;
    pcVar3 = *(code **)(*plVar4 + 0x28);
  }
  (*pcVar3)();
LAB_00e0cc24:
  free(param_1);
  return;
}


// ==== 00e0d9b8  FUN_00e0d9b8  size=1012

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e0d9b8(long *param_1,long *param_2,long *param_3,double *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_e8 [2];
  undefined8 local_d8;
  undefined8 *local_c8 [2];
  double *local_b8 [5];
  undefined8 local_90;
  undefined8 uStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = FUN_0068b3fc(0x260);
  *param_1 = lVar6;
  param_1[1] = lVar6;
  param_1[2] = lVar6 + 0x260;
  uVar5 = _UNK_00412ae8;
  uVar4 = _DAT_00412ae0;
  puVar12 = (undefined8 *)*param_2;
  puVar2 = (undefined8 *)param_2[1];
  if (puVar12 != puVar2) {
    do {
      dVar20 = param_4[2];
      dVar21 = param_4[3];
      dVar19 = *param_4;
      dVar18 = param_4[1];
      dVar14 = (double)(float)*puVar12;
      dVar16 = (double)(float)((ulong)*puVar12 >> 0x20);
      dVar17 = (double)*(float *)(puVar12 + 1);
      dVar22 = dVar18 * dVar17 - dVar20 * dVar16;
      dVar23 = dVar20 * dVar14 - dVar17 * dVar19;
      dVar24 = dVar19 * dVar16 - dVar18 * dVar14;
      dVar24 = dVar24 + dVar24;
      dVar22 = dVar22 + dVar22;
      dVar23 = dVar23 + dVar23;
      local_80 = param_4[4] + dVar14 + dVar22 * dVar21 + (dVar18 * dVar24 - dVar20 * dVar23);
      dStack_78 = param_4[5] + dVar16 + dVar23 * dVar21 + (dVar20 * dVar22 - dVar24 * dVar19);
      local_b8[0] = &local_80;
      local_70 = param_4[6] + dVar17 + dVar24 * dVar21 + (dVar19 * dVar23 - dVar18 * dVar22);
      local_e8[0] = 0;
      local_d8 = 2;
      local_110[0] = 0;
      uStack_f8 = uVar5;
      local_100 = uVar4;
                    /* try { // try from 00e0daec to 00e0db03 has its CatchHandler @ 00e0ddbc */
      local_c8[0] = &local_90;
      uVar7 = (**(code **)(*param_3 + 0xd0))(param_3,local_b8,local_c8,local_e8,local_110);
      if ((uVar7 & 1) != 0) {
        puVar11 = (undefined8 *)param_1[1];
        if (puVar11 == (undefined8 *)param_1[2]) {
          puVar10 = (undefined8 *)*param_1;
          uVar13 = (long)puVar11 - (long)puVar10 >> 4;
          uVar7 = uVar13 + 1;
          if (uVar7 >> 0x3c != 0) goto LAB_00e0dd98;
          uVar8 = (long)puVar11 - (long)puVar10 >> 3;
          if (uVar7 <= uVar8) {
            uVar7 = uVar8;
          }
          if (0x7fffffffffffffe < uVar13) {
            uVar7 = 0xfffffffffffffff;
          }
          if (uVar7 == 0) {
            lVar6 = 0;
          }
          else {
            if (uVar7 >> 0x3c != 0) goto LAB_00e0dda0;
                    /* try { // try from 00e0db58 to 00e0db5b has its CatchHandler @ 00e0ddb0 */
            lVar6 = FUN_0068b3fc(uVar7 << 4);
          }
          puVar1 = (undefined8 *)(lVar6 + uVar13 * 0x10);
          puVar1[1] = uStack_88;
          *puVar1 = local_90;
          puVar9 = puVar1;
          if (puVar11 != puVar10) {
            do {
              puVar3 = puVar11 + -1;
              uVar15 = puVar11[-2];
              puVar11 = puVar11 + -2;
              puVar9[-1] = *puVar3;
              puVar9[-2] = uVar15;
              puVar9 = puVar9 + -2;
            } while (puVar10 != puVar11);
            puVar11 = (undefined8 *)*param_1;
          }
          *param_1 = (long)puVar9;
          param_1[1] = (long)(puVar1 + 2);
          param_1[2] = lVar6 + uVar7 * 0x10;
          if (puVar11 != (undefined8 *)0x0) {
            free(puVar11);
          }
        }
        else {
          puVar11[1] = uStack_88;
          *puVar11 = local_90;
          param_1[1] = (long)(puVar11 + 2);
        }
      }
      puVar12 = (undefined8 *)((long)puVar12 + 0xc);
    } while (puVar12 != puVar2);
  }
  uVar5 = _UNK_00412ae8;
  uVar4 = _DAT_00412ae0;
  puVar12 = (undefined8 *)param_2[3];
  puVar2 = (undefined8 *)param_2[4];
  if (puVar12 != puVar2) {
    do {
      dVar20 = param_4[2];
      dVar21 = param_4[3];
      dVar19 = *param_4;
      dVar18 = param_4[1];
      dVar14 = (double)(float)*puVar12;
      dVar16 = (double)(float)((ulong)*puVar12 >> 0x20);
      dVar17 = (double)*(float *)(puVar12 + 1);
      dVar22 = dVar18 * dVar17 - dVar20 * dVar16;
      dVar23 = dVar20 * dVar14 - dVar17 * dVar19;
      dVar24 = dVar19 * dVar16 - dVar18 * dVar14;
      dVar24 = dVar24 + dVar24;
      dVar22 = dVar22 + dVar22;
      dVar23 = dVar23 + dVar23;
      local_80 = param_4[4] + dVar14 + dVar22 * dVar21 + (dVar18 * dVar24 - dVar20 * dVar23);
      dStack_78 = param_4[5] + dVar16 + dVar23 * dVar21 + (dVar20 * dVar22 - dVar24 * dVar19);
      local_b8[0] = &local_80;
      local_70 = param_4[6] + dVar17 + dVar24 * dVar21 + (dVar19 * dVar23 - dVar18 * dVar22);
      local_e8[0] = 0;
      local_d8 = 2;
      local_110[0] = 0;
      uStack_f8 = uVar5;
      local_100 = uVar4;
                    /* try { // try from 00e0dca8 to 00e0dcbf has its CatchHandler @ 00e0ddb8 */
      local_c8[0] = &local_90;
      uVar7 = (**(code **)(*param_3 + 0xd0))(param_3,local_b8,local_c8,local_e8,local_110);
      if ((uVar7 & 1) != 0) {
        puVar11 = (undefined8 *)param_1[1];
        if (puVar11 == (undefined8 *)param_1[2]) {
          puVar10 = (undefined8 *)*param_1;
          uVar13 = (long)puVar11 - (long)puVar10 >> 4;
          uVar7 = uVar13 + 1;
          if (uVar7 >> 0x3c != 0) {
LAB_00e0dd98:
                    /* try { // try from 00e0dd98 to 00e0ddab has its CatchHandler @ 00e0ddb4 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1);
          }
          uVar8 = (long)puVar11 - (long)puVar10 >> 3;
          if (uVar7 <= uVar8) {
            uVar7 = uVar8;
          }
          if (0x7fffffffffffffe < uVar13) {
            uVar7 = 0xfffffffffffffff;
          }
          if (uVar7 == 0) {
            lVar6 = 0;
          }
          else {
            if (uVar7 >> 0x3c != 0) {
LAB_00e0dda0:
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00e0dd14 to 00e0dd17 has its CatchHandler @ 00e0ddac */
            lVar6 = FUN_0068b3fc(uVar7 << 4);
          }
          puVar1 = (undefined8 *)(lVar6 + uVar13 * 0x10);
          puVar1[1] = uStack_88;
          *puVar1 = local_90;
          puVar9 = puVar1;
          if (puVar11 != puVar10) {
            do {
              puVar3 = puVar11 + -1;
              uVar15 = puVar11[-2];
              puVar11 = puVar11 + -2;
              puVar9[-1] = *puVar3;
              puVar9[-2] = uVar15;
              puVar9 = puVar9 + -2;
            } while (puVar10 != puVar11);
            puVar11 = (undefined8 *)*param_1;
          }
          *param_1 = (long)puVar9;
          param_1[1] = (long)(puVar1 + 2);
          param_1[2] = lVar6 + uVar7 * 0x10;
          if (puVar11 != (undefined8 *)0x0) {
            free(puVar11);
          }
        }
        else {
          puVar11[1] = uStack_88;
          *puVar11 = local_90;
          param_1[1] = (long)(puVar11 + 2);
        }
      }
      puVar12 = (undefined8 *)((long)puVar12 + 0xc);
    } while (puVar12 != puVar2);
  }
  return;
}


// ==== 00e0ddd8  FUN_00e0ddd8  size=888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00e0ddd8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                undefined1 param_4 [16],long param_5,long *param_6,double *param_7,
                undefined8 param_8,undefined8 param_9)

{
  double *pdVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  double extraout_d0;
  double dVar13;
  double extraout_var;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar18;
  undefined1 auVar17 [16];
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double *local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  double local_130 [4];
  undefined1 local_110 [16];
  double dStack_100;
  double dStack_f8;
  double *local_f0;
  double *local_e8;
  undefined4 *local_e0;
  double *local_d8;
  double *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0 [2];
  undefined8 local_a0;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  
  dVar18 = param_4._8_8_;
  dVar16 = param_4._0_8_;
  dVar14 = param_2._8_8_;
  dVar13 = param_2._0_8_;
  dStack_138 = param_1._8_8_;
  dStack_140 = param_1._0_8_;
  local_f0 = (double *)0x0;
  local_e8 = (double *)0x0;
  local_e0 = (undefined4 *)0x0;
  pdVar10 = *(double **)(param_5 + 0x20);
  pdVar1 = *(double **)(param_5 + 0x28);
  lVar5 = (long)pdVar1 - (long)pdVar10;
  if (lVar5 != 0) {
    if (0x1555555555555555 < (ulong)((lVar5 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 00e0e148 to 00e0e14f has its CatchHandler @ 00e0e154 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_f0);
    }
                    /* try { // try from 00e0de40 to 00e0de47 has its CatchHandler @ 00e0e154 */
    local_f0 = (double *)FUN_0068b3fc(lVar5);
    local_e0 = (undefined4 *)((long)local_f0 + (lVar5 >> 2) * 4);
    dStack_140 = extraout_d0;
    dStack_138 = extraout_var;
    local_e8 = local_f0;
    if (pdVar10 != pdVar1) {
      pdVar7 = pdVar10;
      if (0x53 < lVar5 - 0xcU) {
        uVar8 = (lVar5 - 0xcU) / 0xc;
        lVar5 = uVar8 * 0xc + 0xc;
        if (((double *)((long)pdVar10 + lVar5) <= local_f0) ||
           ((double *)((long)local_f0 + lVar5) <= pdVar10)) {
          uVar8 = uVar8 + 1;
          uVar9 = uVar8 & 0x3ffffffffffffff8;
          local_e8 = (double *)((long)local_f0 + uVar9 * 0xc);
          pdVar7 = (double *)((long)pdVar10 + uVar9 * 0xc);
          pdVar4 = local_f0;
          uVar6 = uVar9;
          pdVar11 = pdVar10;
          do {
            dVar14 = pdVar11[1];
            dVar13 = *pdVar11;
            dStack_138 = pdVar11[3];
            dStack_140 = pdVar11[2];
            dVar18 = pdVar11[9];
            dVar16 = pdVar11[8];
            param_3 = *(undefined1 (*) [16])(pdVar11 + 10);
            dVar20 = pdVar11[5];
            dVar19 = pdVar11[4];
            dVar22 = pdVar11[7];
            dVar21 = pdVar11[6];
            uVar6 = uVar6 - 8;
            pdVar4[1] = dVar14;
            *pdVar4 = dVar13;
            pdVar4[3] = dStack_138;
            pdVar4[2] = dStack_140;
            pdVar4[9] = dVar18;
            pdVar4[8] = dVar16;
            pdVar4[0xb] = param_3._8_8_;
            pdVar4[10] = param_3._0_8_;
            pdVar4[5] = dVar20;
            pdVar4[4] = dVar19;
            pdVar4[7] = dVar22;
            pdVar4[6] = dVar21;
            pdVar4 = pdVar4 + 0xc;
            pdVar11 = pdVar11 + 0xc;
          } while (uVar6 != 0);
          if (uVar8 == uVar9) goto LAB_00e0df34;
        }
      }
      do {
        *(undefined4 *)local_e8 = *(undefined4 *)pdVar7;
        *(undefined4 *)((long)local_e8 + 4) = *(undefined4 *)((long)pdVar7 + 4);
        pdVar4 = pdVar7 + 1;
        dStack_140 = (double)(ulong)*(uint *)pdVar4;
        dStack_138 = 0.0;
        pdVar7 = (double *)((long)pdVar7 + 0xc);
        *(uint *)(local_e8 + 1) = *(uint *)pdVar4;
        local_e8 = (double *)((long)local_e8 + 0xc);
      } while (pdVar7 != pdVar1);
    }
  }
LAB_00e0df34:
  uVar3 = _UNK_00412ae8;
  uVar2 = _DAT_00412ae0;
  if (pdVar1 != pdVar10) {
    lVar5 = 0;
    uVar8 = 0;
    do {
      uVar15 = *(undefined8 *)((long)pdVar10 + lVar5);
      dVar20 = param_7[2];
      dVar21 = param_7[3];
      dVar14 = *param_7;
      dVar13 = param_7[1];
      dVar16 = (double)(float)uVar15;
      dVar18 = (double)(float)((ulong)uVar15 >> 0x20);
      dVar19 = (double)*(float *)((undefined8 *)((long)pdVar10 + lVar5) + 1);
      dVar22 = dVar13 * dVar19 - dVar20 * dVar18;
      dVar23 = dVar20 * dVar16 - dVar19 * dVar14;
      dVar24 = dVar14 * dVar18 - dVar13 * dVar16;
      dVar24 = dVar24 + dVar24;
      dVar22 = dVar22 + dVar22;
      dVar23 = dVar23 + dVar23;
      local_80 = param_7[4] + dVar16 + dVar22 * dVar21 + (dVar13 * dVar24 - dVar20 * dVar23);
      dStack_78 = param_7[5] + dVar18 + dVar23 * dVar21 + (dVar20 * dVar22 - dVar24 * dVar14);
      local_b0[0] = 0;
      local_a0 = 2;
      local_70 = param_7[6] + dVar19 + dVar24 * dVar21 + (dVar14 * dVar23 - dVar13 * dVar22);
      local_d8 = (double *)0x0;
      uStack_c0 = uVar3;
      local_c8 = uVar2;
                    /* try { // try from 00e0e010 to 00e0e027 has its CatchHandler @ 00e0e16c */
      local_170 = &local_80;
      (**(code **)(*param_6 + 0xe8))(&local_90,param_6,&local_170,local_b0,&local_d8);
      dVar13 = local_90;
      lVar5 = lVar5 + 0xc;
      local_130[uVar8 * 2 + 1] = dStack_88;
      local_130[uVar8 * 2] = dVar13;
      pdVar10 = *(double **)(param_5 + 0x20);
      uVar8 = uVar8 + 1;
      uVar6 = (*(long *)(param_5 + 0x28) - (long)pdVar10 >> 2) * -0x5555555555555555;
      dStack_140 = dStack_100;
      dStack_138 = dStack_f8;
      dVar13 = local_130[0];
      dVar14 = local_130[1];
      param_3 = local_110;
      dVar16 = local_130[2];
      dVar18 = local_130[3];
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  local_170 = (double *)(dVar16 - dVar13);
  dStack_168 = dVar18 - dVar14;
  dStack_160 = param_3._0_8_ - dVar16;
  dStack_158 = param_3._8_8_ - dVar18;
  local_150 = dStack_140 - param_3._0_8_;
  dStack_148 = dStack_138 - param_3._8_8_;
  dStack_140 = dVar13 - dStack_140;
  dStack_138 = dVar14 - dStack_138;
                    /* try { // try from 00e0e07c to 00e0e08f has its CatchHandler @ 00e0e150 */
  FUN_00e0d9b8(&local_d8,param_9,param_6,param_8);
  if (local_d8 == local_d0) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    pdVar10 = local_d8;
    do {
      lVar5 = 0;
      do {
        auVar17 = NEON_ext(*(undefined1 (*) [16])((long)&local_170 + lVar5),
                           *(undefined1 (*) [16])((long)&local_170 + lVar5),8,1);
        dVar13 = (*pdVar10 - *(double *)((long)local_130 + lVar5)) * auVar17._0_8_ -
                 (pdVar10[1] - *(double *)((long)local_130 + lVar5 + 8)) * auVar17._8_8_;
        if (lVar5 == 0x30) break;
        lVar5 = lVar5 + 0x10;
      } while (0.0 <= dVar13);
      pdVar10 = pdVar10 + 2;
      iVar12 = iVar12 + (uint)(0.0 <= dVar13);
    } while (pdVar10 != local_d0);
  }
  if (local_d8 != (double *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  if (local_f0 != (double *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  return iVar12;
}


// ==== 00e0e188  FUN_00e0e188  size=1388

undefined4 FUN_00e0e188(long param_1,double *param_2,double *param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double dStack_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double local_180;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  double local_140;
  long *local_130 [2];
  double local_120;
  double dStack_118;
  double local_110;
  double local_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  long *local_d8;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  pfVar5 = *(float **)(param_1 + 0x20);
  fVar9 = pfVar5[10] - pfVar5[1];
  fVar12 = pfVar5[4] - pfVar5[1];
  fVar6 = pfVar5[9] - *pfVar5;
  fVar11 = pfVar5[3] - *pfVar5;
  fVar16 = pfVar5[0xb] - pfVar5[2];
  fVar18 = pfVar5[5] - pfVar5[2];
  local_1c0 = (double)SQRT(fVar16 + fVar16 * (fVar6 + fVar6 * fVar9 * fVar9));
  dStack_1b8 = (double)SQRT(fVar18 + fVar18 * (fVar11 + fVar11 * fVar12 * fVar12));
  dVar19 = param_2[5];
  dVar35 = param_2[4];
  dVar14 = param_2[1];
  dVar13 = *param_2;
  dVar7 = -param_2[2];
  dVar20 = param_2[5];
  dVar23 = param_2[6];
  dVar10 = param_3[4];
  dVar8 = param_2[3];
  dVar28 = param_2[4];
  dVar24 = *param_3;
  dVar26 = param_3[1];
  local_170 = *(double *)(param_1 + 0x50);
  dVar33 = param_3[5];
  dVar31 = param_3[4];
  dVar25 = param_3[2];
  dVar27 = param_3[3];
  dVar29 = param_3[5];
  dVar22 = param_3[6];
  FUN_00eada7c(local_130,param_2,param_3,&local_1c0,&local_170);
  if (local_130[0] == (long *)0x0) {
    uVar3 = 0xffffffff;
    plVar2 = local_d8;
  }
  else {
    dVar17 = SQRT(dVar7 * dVar7 + dVar13 * dVar13 + dVar8 * dVar8 + dVar14 * dVar14);
    dVar13 = -dVar13 / dVar17;
    dVar15 = -dVar14 / dVar17;
    dVar7 = dVar7 / dVar17;
    dVar8 = dVar8 / dVar17;
    dVar17 = dVar23 * dVar13 - dVar28 * dVar7;
    dVar21 = dVar20 * dVar7 - dVar23 * dVar15;
    dVar30 = dVar28 * dVar15 - dVar20 * dVar13;
    dVar34 = dVar29 * dVar13 - dVar10 * dVar15;
    dVar32 = dVar22 * dVar15 - dVar29 * dVar7;
    dVar28 = dVar10 * dVar7 - dVar22 * dVar13;
    dVar30 = dVar30 + dVar30;
    dVar21 = dVar21 + dVar21;
    dVar17 = dVar17 + dVar17;
    dVar32 = dVar32 + dVar32;
    dVar28 = dVar28 + dVar28;
    local_110 = -local_110;
    dVar34 = dVar34 + dVar34;
    dVar36 = ((dVar27 * dVar8 - dVar24 * dVar13) - dVar26 * dVar15) - dVar25 * dVar7;
    dVar29 = (dVar25 * dVar8 + dVar27 * dVar7 + dVar26 * dVar13) - dVar24 * dVar15;
    dVar20 = (dVar24 * dVar8 + dVar27 * dVar13 + dVar25 * dVar15) - dVar26 * dVar7;
    dVar24 = (dVar26 * dVar8 + dVar27 * dVar15 + dVar24 * dVar7) - dVar25 * dVar13;
    dVar10 = (dVar30 * dVar8 - dVar23) + (dVar13 * dVar17 - dVar15 * dVar21) +
             dVar22 + dVar34 * dVar8 + (dVar13 * dVar28 - dVar15 * dVar32);
    dStack_198 = SQRT(local_110 * local_110 + local_120 * local_120 +
                      local_108 * local_108 + dStack_118 * dStack_118);
    dVar14 = param_2[6];
    dVar23 = SQRT(dVar29 * dVar29 + dVar20 * dVar20 + dVar36 * dVar36 + dVar24 * dVar24);
    dVar22 = -dVar35 + dVar21 * dVar8 + (dVar30 * dVar15 - dVar7 * dVar17) +
             dVar31 + dVar32 * dVar8 + (dVar34 * dVar15 - dVar7 * dVar28);
    dVar19 = -dVar19 + dVar17 * dVar8 + (dVar7 * dVar21 - dVar30 * dVar13) +
             dVar33 + dVar28 * dVar8 + (dVar7 * dVar32 - dVar34 * dVar13);
    local_1b0 = -local_120 / dStack_198;
    dStack_1a8 = -dStack_118 / dStack_198;
    dStack_1a0 = local_110 / dStack_198;
    dStack_198 = local_108 / dStack_198;
    dVar8 = *param_2;
    dVar35 = param_2[1];
    dVar33 = param_2[2];
    dVar26 = param_2[3];
    dVar20 = dVar20 / dVar23;
    dVar24 = dVar24 / dVar23;
    dVar29 = dVar29 / dVar23;
    dVar36 = dVar36 / dVar23;
    dVar31 = local_f0 * local_1b0 - local_100 * dStack_1a0;
    dVar15 = dStack_f8 * dStack_1a0 - local_f0 * dStack_1a8;
    dVar27 = local_100 * dStack_1a8 - dStack_f8 * local_1b0;
    dVar17 = dVar14 * dStack_1a8 - param_2[5] * dStack_1a0;
    dVar25 = param_2[4] * dStack_1a0 - dVar14 * local_1b0;
    dVar15 = dVar15 + dVar15;
    dVar31 = dVar31 + dVar31;
    dVar17 = dVar17 + dVar17;
    dVar25 = dVar25 + dVar25;
    dVar28 = param_2[5] * local_1b0 - param_2[4] * dStack_1a8;
    dVar7 = (dVar8 * dStack_198 + dVar26 * local_1b0 + dVar33 * dStack_1a8) - dVar35 * dStack_1a0;
    dVar13 = (dVar33 * dStack_198 + dVar26 * dStack_1a0 + dVar35 * local_1b0) - dVar8 * dStack_1a8;
    dVar27 = dVar27 + dVar27;
    dVar28 = dVar28 + dVar28;
    dVar23 = ((dVar26 * dStack_198 - dVar8 * local_1b0) - dVar35 * dStack_1a8) - dVar33 * dStack_1a0
    ;
    dVar8 = (dVar35 * dStack_198 + dVar26 * dStack_1a8 + dVar8 * dStack_1a0) - dVar33 * local_1b0;
    local_190 = -local_100 + dVar15 * dStack_198 + (dVar27 * dStack_1a8 - dStack_1a0 * dVar31);
    dStack_188 = -dStack_f8 + dVar31 * dStack_198 + (dStack_1a0 * dVar15 - dVar27 * local_1b0);
    dVar33 = SQRT(dVar13 * dVar13 + dVar7 * dVar7 + dVar23 * dVar23 + dVar8 * dVar8);
    dVar7 = dVar7 / dVar33;
    dVar8 = dVar8 / dVar33;
    dVar13 = dVar13 / dVar33;
    dVar23 = dVar23 / dVar33;
    local_180 = (dVar27 * dStack_198 - local_f0) + (local_1b0 * dVar31 - dStack_1a8 * dVar15);
    dVar33 = dVar10 * dVar8 - dVar19 * dVar13;
    dVar35 = dVar22 * dVar13 - dVar10 * dVar7;
    dVar26 = dVar19 * dVar7 - dVar22 * dVar8;
    dVar26 = dVar26 + dVar26;
    dStack_158 = ((dVar36 * dVar23 - dVar20 * dVar7) - dVar24 * dVar8) - dVar29 * dVar13;
    local_160 = (dVar29 * dVar23 + dVar36 * dVar13 + dVar24 * dVar7) - dVar20 * dVar8;
    local_170 = (dVar20 * dVar23 + dVar36 * dVar7 + dVar29 * dVar8) - dVar24 * dVar13;
    dStack_168 = (dVar20 * dVar13 + dVar24 * dVar23 + dVar36 * dVar8) - dVar29 * dVar7;
    dVar33 = dVar33 + dVar33;
    dVar35 = dVar35 + dVar35;
    local_140 = local_180 +
                dVar14 + dVar28 * dStack_198 + (local_1b0 * dVar25 - dStack_1a8 * dVar17) +
                dVar10 + dVar26 * dVar23 + (dVar7 * dVar35 - dVar8 * dVar33);
    dVar31 = SQRT(local_160 * local_160 + local_170 * local_170 +
                  dStack_158 * dStack_158 + dStack_168 * dStack_168);
    dStack_150 = local_190 +
                 param_2[4] + dVar17 * dStack_198 + (dVar28 * dStack_1a8 - dStack_1a0 * dVar25) +
                 dVar22 + dVar33 * dVar23 + (dVar26 * dVar8 - dVar13 * dVar35);
    dStack_148 = dStack_188 +
                 param_2[5] + dVar25 * dStack_198 + (dStack_1a0 * dVar17 - dVar28 * local_1b0) +
                 dVar19 + dVar35 * dVar23 + (dVar13 * dVar33 - dVar26 * dVar7);
    local_170 = local_170 / dVar31;
    dStack_168 = dStack_168 / dVar31;
    local_160 = local_160 / dVar31;
    dStack_158 = dStack_158 / dVar31;
                    /* try { // try from 00e0e644 to 00e0e657 has its CatchHandler @ 00e0e6f4 */
    uVar3 = FUN_00e0ddd8(param_1,local_130[0],&local_170,&local_1b0,param_4);
    plVar2 = local_d8;
  }
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_130[0];
  local_130[0] = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e0e748  FUN_00e0e748  size=932

void FUN_00e0e748(long param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  double local_a0;
  double local_98;
  undefined1 auStack_90 [24];
  int *local_78;
  int *local_70;
  int *local_68;
  
  lVar15 = 0;
  do {
    lVar2 = param_4 + lVar15 * 0x40;
    FUN_0185cfe4(lVar2,0,0,1);
    local_78 = (int *)0x0;
    local_70 = (int *)0x0;
    local_68 = (int *)0x0;
    lVar10 = param_1 + lVar15 * 0xa0;
    pfVar13 = *(float **)(lVar10 + 0x28);
    pfVar4 = *(float **)(lVar10 + 0x30);
    lVar10 = (long)pfVar4 - (long)pfVar13;
    if (lVar10 != 0) {
      if (lVar10 < 0) goto LAB_00e0eae0;
                    /* try { // try from 00e0e7c8 to 00e0e84b has its CatchHandler @ 00e0eaf0 */
      local_70 = (int *)FUN_0068b3fc(lVar10);
      local_68 = local_70 + (lVar10 >> 3) * 2;
    }
    lVar10 = param_2 + lVar15 * 0x48;
    puVar3 = (undefined8 *)(param_3 + lVar15 * 0x10);
    local_78 = local_70;
    for (; pfVar13 != pfVar4; pfVar13 = pfVar13 + 2) {
      local_a0 = (double)*pfVar13;
      local_98 = (double)pfVar13[1];
                    /* try { // try from 00e0e89c to 00e0e8a7 has its CatchHandler @ 00e0eb08 */
      FUN_00efcbd4(auStack_90,*puVar3,&local_a0);
                    /* try { // try from 00e0e8a8 to 00e0e8b7 has its CatchHandler @ 00e0eb04 */
      FUN_00e1dec8(&local_a0,lVar10,auStack_90);
      piVar6 = local_70;
      piVar8 = local_78;
      iVar16 = (int)local_a0;
      iVar14 = (int)local_98;
      if (local_70 < local_68) {
        *local_70 = iVar16;
        local_70[1] = iVar14;
        local_70 = local_70 + 2;
      }
      else {
        lVar11 = (long)local_70 - (long)local_78 >> 3;
        uVar1 = lVar11 + 1;
        if (uVar1 >> 0x3d != 0) {
LAB_00e0eacc:
                    /* try { // try from 00e0eacc to 00e0eadf has its CatchHandler @ 00e0eb0c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        uVar12 = (long)local_68 - (long)local_78 >> 2;
        if (uVar1 <= uVar12) {
          uVar1 = uVar12;
        }
        if (0xffffffffffffffe < (ulong)((long)local_68 - (long)local_78 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar9 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
LAB_00e0ead4:
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00e0e918 to 00e0e91b has its CatchHandler @ 00e0eaf8 */
          lVar9 = FUN_0068b3fc(uVar1 << 3);
        }
        local_70 = (int *)(lVar9 + lVar11 * 8);
        *local_70 = iVar16;
        local_70[1] = iVar14;
        piVar5 = local_70;
        piVar7 = piVar6;
        while (piVar6 != piVar8) {
          piVar5[-2] = piVar6[-2];
          piVar5[-1] = piVar6[-1];
          piVar5 = piVar5 + -2;
          piVar6 = piVar6 + -2;
          piVar7 = local_78;
        }
        local_68 = (int *)(lVar9 + uVar1 * 8);
        local_70 = local_70 + 2;
        local_78 = piVar5;
        if (piVar7 != (int *)0x0) {
          free(piVar7);
        }
      }
    }
    FUN_00e1dd34(&local_78,lVar2,0xff);
    if (local_78 != (int *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    local_78 = (int *)0x0;
    local_70 = (int *)0x0;
    local_68 = (int *)0x0;
    lVar11 = param_1 + lVar15 * 0xa0;
    pfVar13 = *(float **)(lVar11 + 0x40);
    pfVar4 = *(float **)(lVar11 + 0x48);
    lVar11 = (long)pfVar4 - (long)pfVar13;
    if (lVar11 == 0) goto LAB_00e0e984;
    if (lVar11 < 0) {
LAB_00e0eae0:
                    /* try { // try from 00e0eae0 to 00e0eaeb has its CatchHandler @ 00e0eaec */
      local_68 = (int *)0x0;
      local_70 = (int *)0x0;
      local_78 = (int *)0x0;
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_78 = (int *)FUN_0068b3fc(lVar11);
    local_68 = local_78 + (lVar11 >> 3) * 2;
    local_70 = local_78;
joined_r0x00e0e860:
    if (pfVar13 != pfVar4) {
      do {
        local_a0 = (double)*pfVar13;
        local_98 = (double)pfVar13[1];
                    /* try { // try from 00e0e9a8 to 00e0e9b3 has its CatchHandler @ 00e0eafc */
        FUN_00efcbd4(auStack_90,*puVar3,&local_a0);
                    /* try { // try from 00e0e9b4 to 00e0e9c3 has its CatchHandler @ 00e0eb00 */
        FUN_00e1dec8(&local_a0,lVar10,auStack_90);
        piVar6 = local_70;
        piVar8 = local_78;
        iVar16 = (int)local_a0;
        iVar14 = (int)local_98;
        if (local_70 < local_68) {
          *local_70 = iVar16;
          local_70[1] = iVar14;
          local_70 = local_70 + 2;
        }
        else {
          lVar11 = (long)local_70 - (long)local_78 >> 3;
          uVar1 = lVar11 + 1;
          if (uVar1 >> 0x3d != 0) goto LAB_00e0eacc;
          uVar12 = (long)local_68 - (long)local_78 >> 2;
          if (uVar1 <= uVar12) {
            uVar1 = uVar12;
          }
          if (0xffffffffffffffe < (ulong)((long)local_68 - (long)local_78 >> 3)) {
            uVar1 = 0x1fffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar9 = 0;
          }
          else {
            if (uVar1 >> 0x3d != 0) goto LAB_00e0ead4;
                    /* try { // try from 00e0ea24 to 00e0ea27 has its CatchHandler @ 00e0eaf4 */
            lVar9 = FUN_0068b3fc(uVar1 << 3);
          }
          local_70 = (int *)(lVar9 + lVar11 * 8);
          *local_70 = iVar16;
          local_70[1] = iVar14;
          piVar5 = local_70;
          piVar7 = piVar6;
          while (piVar6 != piVar8) {
            piVar5[-2] = piVar6[-2];
            piVar5[-1] = piVar6[-1];
            piVar5 = piVar5 + -2;
            piVar6 = piVar6 + -2;
            piVar7 = local_78;
          }
          local_68 = (int *)(lVar9 + uVar1 * 8);
          local_70 = local_70 + 2;
          local_78 = piVar5;
          if (piVar7 != (int *)0x0) goto code_r0x00e0ea74;
        }
        pfVar13 = pfVar13 + 2;
LAB_00e0e984:
        if (pfVar13 == pfVar4) break;
      } while( true );
    }
                    /* try { // try from 00e0ea88 to 00e0ea97 has its CatchHandler @ 00e0eaf0 */
    FUN_00e1dd34(&local_78,lVar2,0xff);
    if (local_78 != (int *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    lVar15 = lVar15 + 1;
    if (lVar15 == 2) {
      return;
    }
  } while( true );
code_r0x00e0ea74:
  free(piVar7);
  pfVar13 = pfVar13 + 2;
  goto joined_r0x00e0e860;
}


// ==== 00e0ee44  FUN_00e0ee44  size=8

undefined1 FUN_00e0ee44(long param_1)

{
  return *(undefined1 *)(param_1 + 0x24);
}


