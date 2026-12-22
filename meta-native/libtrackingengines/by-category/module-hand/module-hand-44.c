// module-hand part 44 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0170b0c8  FUN_0170b0c8  [none]
//   0170b214  FUN_0170b214  [none]
//   0170b36c  FUN_0170b36c  [none]
//   0170b680  FUN_0170b680  [none]
//   0170b8e0  FUN_0170b8e0  [none]
//   0170ba14  FUN_0170ba14  [none]
//   0170bed4  FUN_0170bed4  [none]
//   0170c294  FUN_0170c294  [none]
//   0170c418  FUN_0170c418  [none]
//   0170c65c  FUN_0170c65c  [none]
//   0170c970  FUN_0170c970  [none]
//   0170cbb4  FUN_0170cbb4  [none]
//   0170d464  FUN_0170d464  [none]
//   0170d7b0  FUN_0170d7b0  [none]
//   0170dd9c  FUN_0170dd9c  [none]
//   0170e700  FUN_0170e700  [none]
//   0170e8ac  FUN_0170e8ac  [none]
//   0170f138  FUN_0170f138  [none]
//   0170faa4  FUN_0170faa4  [none]
//   0170fb8c  FUN_0170fb8c  [none]
//   01710970  FUN_01710970  [none]
//   017116ec  FUN_017116ec  [none]
//   01711bbc  FUN_01711bbc  [none]
//   01711ecc  FUN_01711ecc  [none]
//   01712000  FUN_01712000  [none]
//   01712390  FUN_01712390  [none]
//   017123d8  FUN_017123d8  [none]
//   017129c0  FUN_017129c0  [none]
//   01712b3c  FUN_01712b3c  [none]
//   01712c54  FUN_01712c54  [none]
//   01712dbc  FUN_01712dbc  [none]

// ==== 0170b0c8  FUN_0170b0c8  size=312

void FUN_0170b0c8(undefined8 *param_1,long *param_2,long param_3,long param_4,long param_5)

{
  uint *puVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (param_2[0x31] == param_3) {
    puVar1 = (uint *)(param_2[0x28] + param_5 * 4);
    puVar5 = (undefined8 *)(*param_2 + param_5 * 0xc);
    uVar4 = *puVar1;
    uVar3 = puVar1[1];
    uVar8 = *puVar5;
    fVar10 = *(float *)(puVar5 + 1);
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    if (uVar4 != uVar3) {
      lVar6 = param_2[0x25];
      fVar9 = (float)((ulong)uVar8 >> 0x20);
      fVar7 = (float)uVar8;
      uVar8 = 0;
      fVar11 = 0.0;
      do {
        puVar1 = (uint *)(lVar6 + (ulong)uVar4 * 8);
        uVar4 = uVar4 + 1;
        pfVar2 = (float *)(param_4 + (ulong)*puVar1 * 0x20);
        fVar13 = *pfVar2;
        fVar17 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20);
        fVar12 = (float)*(undefined8 *)(pfVar2 + 1);
        fVar18 = fVar9 * fVar13 - fVar7 * fVar12;
        dVar15 = (double)CONCAT44(fVar7 * fVar17,fVar10 * fVar12) -
                 (double)CONCAT44(fVar10 * fVar13,fVar9 * fVar17);
        fVar18 = fVar18 + fVar18;
        fVar14 = SUB84(dVar15,0);
        fVar16 = (float)((ulong)dVar15 >> 0x20);
        fVar14 = fVar14 + fVar14;
        fVar16 = fVar16 + fVar16;
        dVar15 = (double)CONCAT44(fVar17 * fVar14,fVar12 * fVar18) -
                 (double)CONCAT44(fVar13 * fVar18,fVar17 * fVar16);
        fVar17 = pfVar2[3];
        fVar19 = (float)puVar1[1];
        fVar11 = fVar19 + (pfVar2[6] +
                          (fVar13 * fVar16 - fVar12 * fVar14) + fVar17 + fVar18 * fVar10) * fVar11;
        uVar8 = CONCAT44((float)((ulong)uVar8 >> 0x20) +
                         ((float)((ulong)*(undefined8 *)(pfVar2 + 4) >> 0x20) +
                         fVar9 + fVar16 * fVar17 + (float)((ulong)dVar15 >> 0x20)) * fVar19,
                         (float)uVar8 +
                         ((float)*(undefined8 *)(pfVar2 + 4) +
                         fVar7 + fVar14 * fVar17 + SUB84(dVar15,0)) * fVar19);
        *param_1 = uVar8;
        *(float *)(param_1 + 1) = fVar11;
      } while (uVar3 != uVar4);
    }
    return;
  }
  uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0170b1dc to 0170b1e7 has its CatchHandler @ 0170b200 */
  FUN_019114c0(uVar8,"Mismatch between number of bones and number of skinning transforms");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0170b214  FUN_0170b214  size=324

void FUN_0170b214(undefined8 *param_1,long *param_2,long param_3,long param_4,long param_5)

{
  uint *puVar1;
  double *pdVar2;
  uint uVar3;
  double dVar4;
  uint uVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  undefined8 uVar11;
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
  double dVar23;
  
  if (param_2[0x31] == param_3) {
    puVar1 = (uint *)(param_2[0x28] + param_5 * 4);
    uVar5 = *puVar1;
    uVar3 = puVar1[1];
    if (uVar5 == uVar3) {
      fVar10 = 0.0;
      fVar7 = 0.0;
      fVar8 = 0.0;
    }
    else {
      dVar4 = 0.0;
      dVar9 = 0.0;
      puVar6 = (undefined8 *)(*param_2 + param_5 * 0xc);
      uVar11 = *puVar6;
      dVar12 = (double)(float)uVar11;
      dVar13 = (double)(float)((ulong)uVar11 >> 0x20);
      dVar15 = (double)*(float *)(puVar6 + 1);
      dVar14 = 0.0;
      do {
        puVar1 = (uint *)(param_2[0x25] + (ulong)uVar5 * 8);
        uVar5 = uVar5 + 1;
        pdVar2 = (double *)(param_4 + (ulong)*puVar1 * 0x40);
        dVar19 = pdVar2[1];
        dVar16 = pdVar2[2];
        dVar17 = *pdVar2;
        dVar20 = pdVar2[3];
        dVar21 = dVar19 * dVar15 - dVar16 * dVar13;
        dVar23 = dVar16 * dVar12 - dVar17 * dVar15;
        dVar21 = dVar21 + dVar21;
        dVar23 = dVar23 + dVar23;
        dVar22 = dVar17 * dVar13 - dVar19 * dVar12;
        dVar22 = dVar22 + dVar22;
        dVar18 = (double)(float)puVar1[1];
        dVar4 = dVar4 + (pdVar2[4] + dVar12 + dVar21 * dVar20 + (dVar19 * dVar22 - dVar16 * dVar23))
                        * dVar18;
        dVar9 = dVar9 + (pdVar2[5] + dVar13 + dVar23 * dVar20 + (dVar16 * dVar21 - dVar22 * dVar17))
                        * dVar18;
        dVar14 = dVar14 + dVar18 * (pdVar2[6] +
                                   dVar15 + dVar22 * dVar20 + (dVar17 * dVar23 - dVar19 * dVar21));
      } while (uVar3 != uVar5);
      fVar10 = (float)dVar14;
      fVar7 = (float)dVar4;
      fVar8 = (float)dVar9;
    }
    *param_1 = CONCAT44(fVar8,fVar7);
    *(float *)(param_1 + 1) = fVar10;
    return;
  }
  uVar11 = FUN_01920e78(0x10);
                    /* try { // try from 0170b334 to 0170b33f has its CatchHandler @ 0170b358 */
  FUN_019114c0(uVar11,"Mismatch between number of bones and number of skinning transforms");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar11,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0170b36c  FUN_0170b36c  size=700

void FUN_0170b36c(ulong *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  undefined8 *__ptr;
  long lVar18;
  undefined8 *puVar19;
  long local_98;
  undefined1 auStack_88 [24];
  ulong local_70 [2];
  
  puVar4 = (uint *)*param_3;
  lVar5 = param_3[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar5 = (lVar5 - (long)puVar4 >> 2) + -1;
  if (lVar5 == 0) {
    return;
  }
  if (0x1555555555555555 < (ulong)(lVar5 * 2)) {
                    /* try { // try from 0170b61c to 0170b627 has its CatchHandler @ 0170b628 */
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
                    /* try { // try from 0170b3cc to 0170b3cf has its CatchHandler @ 0170b628 */
  uVar7 = FUN_0068b3fc(lVar5 * 0x18);
  *param_1 = uVar7;
  param_1[1] = uVar7;
  param_1[2] = uVar7 + lVar5 * 0x18;
  uVar3 = *puVar4;
  uVar16 = puVar4[1] - uVar3;
  if (2 < uVar16) {
    local_98 = 1;
    do {
      uVar9 = (ulong)uVar3;
      uVar7 = 1;
      do {
        __ptr = (undefined8 *)param_1[1];
        lVar18 = *param_2;
        lVar2 = uVar7 + uVar9;
        if (__ptr < (undefined8 *)param_1[2]) {
          *(undefined4 *)__ptr = *(undefined4 *)(lVar18 + uVar9 * 4);
          *(undefined4 *)((long)__ptr + 4) = *(undefined4 *)(lVar18 + lVar2 * 4);
          *(undefined4 *)(__ptr + 1) = *(undefined4 *)(lVar18 + (lVar2 + 1) * 4);
          param_1[1] = (ulong)((long)__ptr + 0xc);
        }
        else {
          puVar19 = (undefined8 *)*param_1;
          lVar12 = (long)__ptr - (long)puVar19 >> 2;
          uVar1 = lVar12 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar1) {
                    /* try { // try from 0170b608 to 0170b61b has its CatchHandler @ 0170b664 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1);
          }
          lVar10 = (long)param_1[2] - (long)puVar19 >> 2;
          uVar15 = lVar10 * 0x5555555555555556;
          if (uVar1 <= uVar15) {
            uVar1 = uVar15;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
            uVar1 = 0x1555555555555555;
          }
          if (uVar1 == 0) {
            lVar10 = 0;
          }
          else {
            if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 0170b4bc to 0170b4bf has its CatchHandler @ 0170b660 */
            lVar10 = FUN_0068b3fc(uVar1 * 0xc);
          }
          puVar11 = (undefined8 *)(lVar10 + lVar12 * 4);
          *(undefined4 *)puVar11 = *(undefined4 *)(lVar18 + uVar9 * 4);
          *(undefined4 *)((long)puVar11 + 4) = *(undefined4 *)(lVar18 + lVar2 * 4);
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(lVar18 + (lVar2 + 1) * 4);
          puVar13 = puVar11;
          puVar14 = puVar11;
          if (__ptr != puVar19) {
            do {
              puVar17 = (undefined8 *)((long)__ptr - 0xc);
              uVar6 = *(undefined4 *)((long)__ptr - 4);
              puVar14 = (undefined8 *)((long)puVar13 - 0xc);
              *puVar14 = *puVar17;
              *(undefined4 *)((long)puVar13 - 4) = uVar6;
              puVar13 = puVar14;
              __ptr = puVar17;
            } while (puVar19 != puVar17);
            __ptr = (undefined8 *)*param_1;
          }
          *param_1 = (ulong)puVar14;
          param_1[1] = (ulong)((long)puVar11 + 0xc);
          param_1[2] = lVar10 + uVar1 * 0xc;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar16 - 1);
      if (local_98 == lVar5) {
        return;
      }
      uVar3 = *(uint *)(*param_3 + local_98 * 4);
      local_98 = local_98 + 1;
      uVar16 = *(int *)(*param_3 + local_98 * 4) - uVar3;
    } while (2 < uVar16);
  }
  uVar8 = FUN_01920e78(0x10);
  local_70[0] = (ulong)uVar16;
  local_70[1] = 0;
                    /* try { // try from 0170b5a0 to 0170b5bb has its CatchHandler @ 0170b650 */
  FUN_018808a0(auStack_88,"Invalid face with {} indices; expected at least 3.",0x32,2,local_70);
                    /* try { // try from 0170b5c0 to 0170b5e7 has its CatchHandler @ 0170b62c */
  FUN_01911438(uVar8,auStack_88);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0170b680  FUN_0170b680  size=512

void FUN_0170b680(long *param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  uint *puVar2;
  ulong uVar3;
  void *__s;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_78 [24];
  ulong local_60 [2];
  
  puVar2 = (uint *)param_2[3];
  lVar10 = param_2[4];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar15 = lVar10 - (long)puVar2;
  uVar3 = ((long)uVar15 >> 2) - 1;
  if (uVar3 == 0) {
    return;
  }
  if (uVar3 >> 0x3e == 0) {
                    /* try { // try from 0170b6cc to 0170b6cf has its CatchHandler @ 0170b880 */
    __s = (void *)FUN_0068b3fc(uVar3 * 4);
    uVar11 = uVar15;
    if ((long)uVar15 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    uVar5 = (long)puVar2 - lVar10;
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    if ((long)uVar5 <= (long)uVar15) {
      uVar5 = uVar15;
    }
    pvVar1 = (void *)((long)__s + uVar3 * 4);
    *param_1 = (long)__s;
    param_1[2] = (long)pvVar1;
    memset(__s,0,uVar11 * (uVar5 >> 2) * 4 - 4);
    param_1[1] = (long)pvVar1;
    uVar6 = *puVar2;
    uVar9 = puVar2[1] - uVar6;
    if (2 < uVar9) {
      uVar15 = 0;
      uVar11 = 1;
      do {
        lVar10 = (ulong)(uVar9 - 1) - 1;
        fVar16 = 0.0;
        puVar2 = (uint *)(*param_2 + (ulong)uVar6 * 4);
        puVar7 = puVar2 + 2;
        lVar8 = *param_3;
        pfVar12 = (float *)(lVar8 + (ulong)*puVar2 * 0xc);
        do {
          puVar2 = puVar7 + -1;
          uVar6 = *puVar7;
          lVar10 = lVar10 + -1;
          puVar7 = puVar7 + 1;
          pfVar13 = (float *)(lVar8 + (ulong)*puVar2 * 0xc);
          pfVar14 = (float *)(lVar8 + (ulong)uVar6 * 0xc);
          fVar19 = pfVar13[2] - pfVar12[2];
          fVar20 = pfVar14[1] - pfVar12[1];
          fVar17 = pfVar13[1] - pfVar12[1];
          fVar18 = pfVar14[2] - pfVar12[2];
          fVar21 = *pfVar14 - *pfVar12;
          fVar22 = *pfVar13 - *pfVar12;
          fVar23 = fVar17 * fVar18 - fVar19 * fVar20;
          fVar17 = fVar20 * fVar22 - fVar17 * fVar21;
          fVar18 = fVar19 * fVar21 - fVar18 * fVar22;
          fVar16 = SQRT(fVar23 + fVar23 * (fVar18 + fVar18 * fVar17 * fVar17)) + fVar16 * 0.5;
        } while (lVar10 != 0);
        *(float *)(*param_1 + uVar15 * 4) = fVar16;
        if (uVar11 == uVar3) {
          return;
        }
        uVar6 = *(uint *)(param_2[3] + uVar11 * 4);
        uVar9 = *(int *)(param_2[3] + (uVar11 + 1) * 4) - uVar6;
        uVar15 = uVar11;
        uVar11 = uVar11 + 1;
      } while (2 < uVar9);
    }
    uVar4 = FUN_01920e78(0x10);
    local_60[1] = 0;
                    /* try { // try from 0170b814 to 0170b82f has its CatchHandler @ 0170b8bc */
    local_60[0] = (ulong)uVar9;
    FUN_018808a0(auStack_78,"Invalid face with {} indices; expected at least 3.",0x32,2,local_60);
                    /* try { // try from 0170b834 to 0170b85b has its CatchHandler @ 0170b898 */
    FUN_01911438(uVar4,auStack_78);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 0170b878 to 0170b87f has its CatchHandler @ 0170b880 */
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0170b8e0  FUN_0170b8e0  size=276

void FUN_0170b8e0(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  lVar8 = param_2[3];
  lVar3 = param_2[4];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = (lVar3 - lVar8 >> 2) + -1;
  if (lVar3 != 0) {
    if ((ulong)(lVar3 * 3) >> 0x3d != 0) {
                    /* try { // try from 0170b9e8 to 0170b9f3 has its CatchHandler @ 0170b9f4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170b92c to 0170b92f has its CatchHandler @ 0170b9f4 */
    lVar6 = FUN_0068b3fc(lVar3 * 0x18);
    lVar7 = 0;
    *param_1 = lVar6;
    param_1[1] = lVar6;
    param_1[2] = lVar6 + lVar3 * 0x18;
    while( true ) {
      uVar4 = *(uint *)(lVar8 + lVar7 * 4);
      lVar7 = lVar7 + 1;
      uVar5 = *(int *)(lVar8 + lVar7 * 4) - uVar4;
      if (uVar5 != 0) {
        lVar8 = (ulong)uVar4 << 2;
        uVar9 = 1;
        do {
          lVar6 = *param_2;
          puVar2 = (undefined4 *)param_1[1];
          uVar1 = 0;
          if (uVar9 != uVar5) {
            uVar1 = uVar9;
          }
          if (puVar2 < (undefined4 *)param_1[2]) {
            *puVar2 = *(undefined4 *)(lVar6 + lVar8);
            puVar2[1] = *(undefined4 *)(lVar6 + (uVar1 + uVar4) * 4);
            param_1[1] = (long)(puVar2 + 2);
          }
          else {
                    /* try { // try from 0170b9b4 to 0170b9bb has its CatchHandler @ 0170b9f8 */
            FUN_00cfd144(param_1);
          }
          uVar9 = uVar9 + 1;
          lVar8 = lVar8 + 4;
        } while (uVar9 - uVar5 != 1);
      }
      if (lVar7 == lVar3) break;
      lVar8 = param_2[3];
    }
  }
  return;
}


// ==== 0170ba14  FUN_0170ba14  size=1016

void FUN_0170ba14(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  int local_c0 [6];
  undefined4 *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  int *local_90;
  int *local_88;
  int *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  ulong local_60 [2];
  
  local_78 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  local_90 = (int *)0x0;
  local_88 = (int *)0x0;
  local_80 = (int *)0x0;
  local_a8 = (undefined4 *)0x0;
  local_a0 = (undefined4 *)0x0;
  local_98 = (undefined4 *)0x0;
  lVar13 = param_2[1] - *param_2;
  if (lVar13 != 0) {
    if (lVar13 < 0) {
                    /* try { // try from 0170bde8 to 0170be0b has its CatchHandler @ 0170be44 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170ba5c to 0170bab7 has its CatchHandler @ 0170be44 */
    local_70 = (undefined4 *)FUN_0068b3fc(lVar13);
    local_68 = local_70 + (lVar13 >> 2);
  }
  lVar13 = param_2[3];
  lVar9 = param_2[4] - lVar13;
  local_78 = local_70;
  if (lVar9 == 0) {
    piVar14 = (int *)0x0;
    piVar7 = (int *)0x0;
    lVar12 = param_2[7] - param_2[6];
    if (lVar12 == 0) goto LAB_0170bb08;
LAB_0170baac:
    if (lVar12 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_a8 = (undefined4 *)FUN_0068b3fc(lVar12);
    local_98 = local_a8 + (lVar12 >> 2);
    local_a0 = local_a8;
    if (piVar7 < piVar14) {
LAB_0170bb14:
      local_c0[0] = 0;
      local_88 = piVar7 + 1;
      *piVar7 = 0;
      goto joined_r0x0170bb20;
    }
  }
  else {
    if (lVar9 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    piVar7 = (int *)FUN_0068b3fc(lVar9);
    piVar14 = piVar7 + (lVar9 >> 2);
    lVar12 = param_2[7] - param_2[6];
    local_90 = piVar7;
    local_88 = piVar7;
    local_80 = piVar14;
    if (lVar12 != 0) goto LAB_0170baac;
LAB_0170bb08:
    if (piVar7 < piVar14) goto LAB_0170bb14;
  }
                    /* try { // try from 0170bad4 to 0170badf has its CatchHandler @ 0170be0c */
  local_c0[0] = 0;
  FUN_006c160c(&local_90,local_c0);
  lVar13 = param_2[3];
  lVar9 = param_2[4] - lVar13;
joined_r0x0170bb20:
  if (lVar9 != 4) {
    uVar10 = 0;
    do {
      uVar1 = *(uint *)(lVar13 + uVar10 * 4);
      uVar11 = (ulong)uVar1;
      uVar10 = uVar10 + 1;
      uVar1 = *(int *)(lVar13 + uVar10 * 4) - uVar1;
      if (uVar1 < 3) {
        uVar8 = FUN_01920e78(0x10);
        local_60[0] = (ulong)uVar1;
        local_60[1] = 0;
                    /* try { // try from 0170bda0 to 0170bdbb has its CatchHandler @ 0170be6c */
        FUN_018808a0(local_c0,"Invalid face with {} indices; expected at least 3.",0x32,2,local_60);
                    /* try { // try from 0170bdc0 to 0170bde7 has its CatchHandler @ 0170be48 */
        FUN_01911438(uVar8,local_c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      lVar9 = uVar11 * 4;
      lVar13 = (ulong)(uVar1 - 1) - 1;
      do {
        lVar9 = lVar9 + 4;
        if (local_70 == local_68) {
                    /* try { // try from 0170bc64 to 0170bccf has its CatchHandler @ 0170be80 */
          FUN_006c160c(&local_78);
        }
        else {
          *local_70 = *(undefined4 *)(*param_2 + uVar11 * 4);
          local_70 = local_70 + 1;
        }
        if (local_70 == local_68) {
          FUN_006c160c(&local_78);
        }
        else {
          *local_70 = *(undefined4 *)(*param_2 + lVar9);
          local_70 = local_70 + 1;
        }
        if (local_70 == local_68) {
          FUN_006c160c(&local_78,*param_2 + lVar9 + 4);
        }
        else {
          *local_70 = *(undefined4 *)(*param_2 + lVar9 + 4);
          local_70 = local_70 + 1;
        }
        local_c0[0] = local_88[-1] + 3;
        if (local_88 < local_80) {
          *local_88 = local_c0[0];
          local_88 = local_88 + 1;
        }
        else {
                    /* try { // try from 0170bcf4 to 0170bcff has its CatchHandler @ 0170be7c */
          FUN_006c160c(&local_90,local_c0);
        }
        if (param_2[6] != param_2[7]) {
          if (local_a0 == local_98) {
                    /* try { // try from 0170bd2c to 0170bd87 has its CatchHandler @ 0170be80 */
            FUN_006c160c(&local_a8);
          }
          else {
            *local_a0 = *(undefined4 *)(param_2[6] + uVar11 * 4);
            local_a0 = local_a0 + 1;
          }
          if (local_a0 == local_98) {
            FUN_006c160c(&local_a8);
          }
          else {
            *local_a0 = *(undefined4 *)(param_2[6] + lVar9);
            local_a0 = local_a0 + 1;
          }
          if (local_a0 == local_98) {
            FUN_006c160c(&local_a8,param_2[6] + lVar9 + 4);
          }
          else {
            *local_a0 = *(undefined4 *)(param_2[6] + lVar9 + 4);
            local_a0 = local_a0 + 1;
          }
        }
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      lVar13 = param_2[3];
    } while (uVar10 < (param_2[4] - lVar13 >> 2) - 1U);
  }
                    /* try { // try from 0170bb24 to 0170bb2f has its CatchHandler @ 0170be44 */
  FUN_00854be8(&local_e0,&local_78);
                    /* try { // try from 0170bb30 to 0170bb3b has its CatchHandler @ 0170be2c */
  FUN_00854be8(&local_100,&local_90);
                    /* try { // try from 0170bb3c to 0170bb47 has its CatchHandler @ 0170be10 */
  FUN_00854be8(&local_120,&local_a8);
  uVar6 = uStack_d8;
  uVar5 = local_e0;
  uVar4 = uStack_f8;
  uVar3 = local_100;
  uVar2 = uStack_118;
  uVar8 = local_120;
  local_e0 = 0;
  uStack_d8 = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = local_d0;
  local_d0 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  param_1[5] = local_f0;
  param_1[4] = uVar4;
  param_1[3] = uVar3;
  local_f0 = 0;
  param_1[8] = local_110;
  local_120 = 0;
  uStack_118 = 0;
  param_1[7] = uVar2;
  param_1[6] = uVar8;
  local_110 = 0;
  if (local_a8 != (undefined4 *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_90 != (int *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 0170bed4  FUN_0170bed4  size=760

void FUN_0170bed4(char *param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  char *pcVar12;
  void *__ptr;
  void *pvVar13;
  char cVar14;
  char *pcVar15;
  char *pcVar16;
  void *local_130;
  void *pvStack_128;
  undefined8 local_120;
  void *local_110;
  void *pvStack_108;
  undefined8 local_100;
  void *local_f0;
  void *pvStack_e8;
  undefined8 local_e0;
  char *local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  char *local_b0;
  char *pcStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  char *local_90;
  char *pcStack_88;
  undefined8 local_80;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  void *local_58;
  void *local_50;
  undefined8 uStack_48;
  
  uVar10 = FUN_006de8b8(param_1,"Offsets");
  local_50 = (void *)0x0;
  uStack_48 = 0;
  local_58 = (void *)0x0;
                    /* try { // try from 0170bf04 to 0170bf0b has its CatchHandler @ 0170c240 */
  FUN_00e67488(uVar10,&local_58);
                    /* try { // try from 0170bf0c to 0170bf1b has its CatchHandler @ 0170c238 */
  uVar10 = FUN_006de8b8(param_1,"Indices");
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
                    /* try { // try from 0170bf24 to 0170bf2b has its CatchHandler @ 0170c220 */
  FUN_00e67488(uVar10,&local_70);
  local_90 = (char *)0x0;
  pcStack_88 = (char *)0x0;
  local_80 = 0;
  pcStack_a8 = (char *)0x0;
  local_a0 = 0;
  local_98 = 0x8000000000000000;
  cVar14 = *param_1;
  local_b0 = param_1;
  if (cVar14 != '\x01') {
    if (cVar14 == '\x02') {
      local_a0 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
      cVar14 = '\x02';
    }
    else {
      local_98 = 1;
    }
    goto LAB_0170bfd8;
  }
  pcVar15 = (char *)(*(long *)(param_1 + 8) + 8);
  pcVar16 = *(char **)pcVar15;
  pcVar12 = pcVar15;
  if (pcVar16 == (char *)0x0) {
LAB_0170bfc0:
    pcStack_a8 = pcVar15;
  }
  else {
    do {
      uVar8 = FUN_019123d4(pcVar16 + 0x20,"TextureIndices");
      if (-1 < (int)uVar8) {
        pcVar12 = pcVar16;
      }
      pcVar16 = *(char **)(pcVar16 + (ulong)(uVar8 >> 0x1f) * 8);
    } while (pcVar16 != (char *)0x0);
    if ((pcVar12 == pcVar15) ||
       (iVar9 = FUN_019123d4(pcVar12 + 0x20,"TextureIndices"), pcStack_a8 = pcVar12, 0 < iVar9))
    goto LAB_0170bfc0;
  }
  cVar14 = *param_1;
LAB_0170bfd8:
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0x8000000000000000;
  if (cVar14 == '\x02') {
    local_c0 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
  }
  else if (cVar14 == '\x01') {
    local_c8 = *(long *)(param_1 + 8) + 8;
  }
  else {
    local_b8 = 1;
  }
                    /* try { // try from 0170c01c to 0170c03b has its CatchHandler @ 0170c258 */
  local_d0 = param_1;
  uVar11 = FUN_006dea94(&local_b0,&local_d0);
  if (((uVar11 & 1) == 0) &&
     (pcVar12 = (char *)FUN_006de8b8(param_1,"TextureIndices"), *pcVar12 != '\0')) {
                    /* try { // try from 0170c044 to 0170c053 has its CatchHandler @ 0170c1e4 */
    uVar10 = FUN_006de8b8(param_1,"TextureIndices");
    local_b0 = (char *)0x0;
    pcStack_a8 = (char *)0x0;
    local_a0 = 0;
                    /* try { // try from 0170c05c to 0170c063 has its CatchHandler @ 0170c1cc */
    FUN_00e67488(uVar10,&local_b0);
    if (local_90 != (char *)0x0) {
      pcStack_88 = local_90;
      free(local_90);
    }
    pcStack_88 = pcStack_a8;
    local_90 = local_b0;
    local_80 = local_a0;
  }
                    /* try { // try from 0170c084 to 0170c08f has its CatchHandler @ 0170c21c */
  FUN_00854be8(&local_f0,&local_70);
                    /* try { // try from 0170c090 to 0170c09b has its CatchHandler @ 0170c204 */
  FUN_00854be8(&local_110,&local_58);
                    /* try { // try from 0170c09c to 0170c0a7 has its CatchHandler @ 0170c1e8 */
  FUN_00854be8(&local_130,&local_90);
  uVar7 = local_e0;
  pvVar6 = pvStack_e8;
  pvVar13 = local_f0;
  uVar5 = local_100;
  pvVar4 = pvStack_108;
  pvVar3 = local_110;
  uVar10 = local_120;
  pvVar2 = pvStack_128;
  pvVar1 = local_130;
  pvStack_e8 = (void *)0x0;
  local_e0 = 0;
  local_f0 = (void *)0x0;
  local_110 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  local_100 = 0;
  pvStack_128 = (void *)0x0;
  local_120 = 0;
  local_130 = (void *)0x0;
  __ptr = (void *)*param_2;
  if (__ptr != (void *)0x0) {
    param_2[1] = __ptr;
    free(__ptr);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  param_2[1] = pvVar6;
  *param_2 = pvVar13;
  param_2[2] = uVar7;
  pvVar13 = (void *)param_2[3];
  if (pvVar13 != (void *)0x0) {
    param_2[4] = pvVar13;
    free(pvVar13);
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  pvVar13 = (void *)param_2[6];
  param_2[5] = uVar5;
  param_2[4] = pvVar4;
  param_2[3] = pvVar3;
  if (pvVar13 != (void *)0x0) {
    param_2[7] = pvVar13;
    free(pvVar13);
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
  }
  param_2[8] = uVar10;
  param_2[7] = pvVar2;
  param_2[6] = pvVar1;
  if (local_130 != (void *)0x0) {
    pvStack_128 = local_130;
    free(local_130);
  }
  if (local_110 != (void *)0x0) {
    pvStack_108 = local_110;
    free(local_110);
  }
  if (local_f0 != (void *)0x0) {
    pvStack_e8 = local_f0;
    free(local_f0);
  }
  if (local_90 != (char *)0x0) {
    pcStack_88 = local_90;
    free(local_90);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 0170c294  FUN_0170c294  size=152

void FUN_0170c294(undefined8 *param_1)

{
  undefined4 *puVar1;
  
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 0170c2c0 to 0170c2c7 has its CatchHandler @ 0170c39c */
  puVar1 = (undefined4 *)FUN_0068b3fc(4);
  param_1[0x1b] = puVar1 + 1;
  *puVar1 = 0;
  param_1[0x19] = puVar1;
  param_1[0x1a] = puVar1 + 1;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
                    /* try { // try from 0170c2f4 to 0170c2fb has its CatchHandler @ 0170c32c */
  puVar1 = (undefined4 *)FUN_0068b3fc(4);
  param_1[0x2a] = puVar1 + 1;
  *puVar1 = 0;
  param_1[0x28] = puVar1;
  param_1[0x29] = puVar1 + 1;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  return;
}


// ==== 0170c418  FUN_0170c418  size=352

void FUN_0170c418(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  local_58 = 0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  puVar4 = (undefined8 *)*param_2;
  puVar1 = (undefined8 *)param_2[1];
  lVar2 = (long)puVar1 - (long)puVar4;
  if (lVar2 != 0) {
    if (0x1555555555555555 < (ulong)((lVar2 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 0170c570 to 0170c577 has its CatchHandler @ 0170c63c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_68);
    }
                    /* try { // try from 0170c478 to 0170c47f has its CatchHandler @ 0170c63c */
    local_68 = (undefined8 *)FUN_0068b3fc(lVar2);
    local_58 = (long)local_68 + (lVar2 >> 2) * 4;
    local_60 = local_68;
    for (; puVar4 != puVar1; puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar3 = *puVar4;
      *(undefined4 *)(local_60 + 1) = *(undefined4 *)(puVar4 + 1);
      *local_60 = uVar3;
      local_60 = (undefined8 *)((long)local_60 + 0xc);
    }
  }
                    /* try { // try from 0170c4b4 to 0170c4bf has its CatchHandler @ 0170c628 */
  FUN_0170a738(&local_b0,param_3);
                    /* try { // try from 0170c4c0 to 0170c4cb has its CatchHandler @ 0170c5e8 */
  FUN_00c3a970(&local_c8,param_4);
                    /* try { // try from 0170c4cc to 0170c4d7 has its CatchHandler @ 0170c5c8 */
  FUN_00854be8(&local_e0,param_5);
                    /* try { // try from 0170c4d8 to 0170c4f3 has its CatchHandler @ 0170c578 */
  FUN_0170c65c(param_1,&local_68,&local_b0,&local_c8,&local_e0,param_6);
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_68 != (undefined8 *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 0170c65c  FUN_0170c65c  size=468

void FUN_0170c65c(undefined8 param_1,long *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *local_120;
  void *local_118;
  void *local_108;
  void *local_100;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68;
  
  local_68 = 0;
  local_78 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  puVar4 = (undefined8 *)*param_2;
  puVar1 = (undefined8 *)param_2[1];
  lVar2 = (long)puVar1 - (long)puVar4;
  if (lVar2 != 0) {
    if (0x1555555555555555 < (ulong)((lVar2 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 0170c828 to 0170c82f has its CatchHandler @ 0170c958 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 0170c6c4 to 0170c6cb has its CatchHandler @ 0170c958 */
    local_78 = (undefined8 *)FUN_0068b3fc(lVar2);
    local_68 = (long)local_78 + (lVar2 >> 2) * 4;
    local_70 = local_78;
    for (; puVar4 != puVar1; puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar3 = *puVar4;
      *(undefined4 *)(local_70 + 1) = *(undefined4 *)(puVar4 + 1);
      *local_70 = uVar3;
      local_70 = (undefined8 *)((long)local_70 + 0xc);
    }
  }
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
                    /* try { // try from 0170c708 to 0170c717 has its CatchHandler @ 0170c940 */
  FUN_0170a274(param_2,param_3,&local_90);
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_98 = 0;
                    /* try { // try from 0170c720 to 0170c72f has its CatchHandler @ 0170c904 */
  FUN_00854be8(&local_f0,param_3);
                    /* try { // try from 0170c738 to 0170c73b has its CatchHandler @ 0170c8d0 */
  FUN_00854be8(&local_d8,param_3 + 0x18);
                    /* try { // try from 0170c748 to 0170c74b has its CatchHandler @ 0170c8b4 */
  FUN_00854be8(&local_c0,param_3 + 0x30);
                    /* try { // try from 0170c74c to 0170c757 has its CatchHandler @ 0170c890 */
  FUN_00c3a970(&local_108,param_4);
                    /* try { // try from 0170c758 to 0170c763 has its CatchHandler @ 0170c870 */
  FUN_00854be8(&local_120,param_5);
                    /* try { // try from 0170c764 to 0170c787 has its CatchHandler @ 0170c830 */
  FUN_0170cbb4(param_1,&local_78,&local_90,&local_a8,&local_f0,&local_108,&local_120,param_6);
  if (local_120 != (void *)0x0) {
    local_118 = local_120;
    free(local_120);
  }
  if (local_108 != (void *)0x0) {
    local_100 = local_108;
    free(local_108);
  }
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (undefined8 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 0170c970  FUN_0170c970  size=352

void FUN_0170c970(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  local_58 = 0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  puVar4 = (undefined8 *)*param_2;
  puVar1 = (undefined8 *)param_2[1];
  lVar2 = (long)puVar1 - (long)puVar4;
  if (lVar2 != 0) {
    if (0x1555555555555555 < (ulong)((lVar2 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 0170cac8 to 0170cacf has its CatchHandler @ 0170cb94 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_68);
    }
                    /* try { // try from 0170c9d0 to 0170c9d7 has its CatchHandler @ 0170cb94 */
    local_68 = (undefined8 *)FUN_0068b3fc(lVar2);
    local_58 = (long)local_68 + (lVar2 >> 2) * 4;
    local_60 = local_68;
    for (; puVar4 != puVar1; puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar3 = *puVar4;
      *(undefined4 *)(local_60 + 1) = *(undefined4 *)(puVar4 + 1);
      *local_60 = uVar3;
      local_60 = (undefined8 *)((long)local_60 + 0xc);
    }
  }
                    /* try { // try from 0170ca0c to 0170ca17 has its CatchHandler @ 0170cb80 */
  FUN_0170a96c(&local_b0,param_3);
                    /* try { // try from 0170ca18 to 0170ca23 has its CatchHandler @ 0170cb40 */
  FUN_00c3a970(&local_c8,param_4);
                    /* try { // try from 0170ca24 to 0170ca2f has its CatchHandler @ 0170cb20 */
  FUN_00854be8(&local_e0,param_5);
                    /* try { // try from 0170ca30 to 0170ca4b has its CatchHandler @ 0170cad0 */
  FUN_0170c65c(param_1,&local_68,&local_b0,&local_c8,&local_e0,param_6);
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_68 != (undefined8 *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 0170cbb4  FUN_0170cbb4  size=1680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0170cbb4(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7,long param_8)

{
  long *plVar1;
  void **ppvVar2;
  long *plVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  void *pvVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  uint *puVar25;
  long *plVar27;
  long *plVar28;
  long *plVar29;
  long *plVar30;
  char *pcVar31;
  long *plVar32;
  long *plVar33;
  long *plVar34;
  float fVar35;
  void *local_a0;
  void *pvStack_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  uint *puVar26;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  plVar1 = param_1 + 0x2b;
  ppvVar2 = (void **)(param_1 + 0x12);
  param_1[3] = *param_3;
  plVar3 = param_1 + 0xc;
  param_1[4] = param_3[1];
  param_1[5] = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  plVar33 = param_1 + 6;
  *plVar33 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *plVar33 = *param_4;
  param_1[7] = param_4[1];
  param_1[8] = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  plVar27 = param_1 + 9;
  param_1[10] = 0;
  *plVar27 = 0;
  plVar34 = param_1 + 0xf;
  param_1[0x10] = 0;
  *plVar34 = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  plVar28 = param_1 + 0x16;
  *plVar28 = *param_5;
  param_1[0x17] = param_5[1];
  param_1[0x18] = param_5[2];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  plVar30 = param_1 + 0x19;
  *plVar30 = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *plVar30 = param_5[3];
  param_1[0x1a] = param_5[4];
  param_1[0x1b] = param_5[5];
  param_5[3] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  plVar32 = param_1 + 0x1c;
  *plVar32 = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *plVar32 = param_5[6];
  param_1[0x1d] = param_5[7];
  param_1[0x1e] = param_5[8];
  param_5[6] = 0;
  param_5[7] = 0;
  param_5[8] = 0;
  plVar29 = param_1 + 0x1f;
  param_1[0x20] = 0;
  *plVar29 = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x25] = *param_6;
  param_1[0x26] = param_6[1];
  param_1[0x27] = param_6[2];
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x28] = *param_7;
  param_1[0x29] = param_7[1];
  param_1[0x2a] = param_7[2];
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2c] = 0;
  *plVar1 = 0;
  param_1[0x31] = param_8;
  puVar21 = (uint *)*plVar30;
  puVar18 = (uint *)param_1[0x1a];
  if (puVar21 == puVar18) {
    pcVar31 = "Empty offsets array";
  }
  else if (*puVar21 == 0) {
    puVar4 = (uint *)param_1[0x1c];
    puVar5 = (uint *)param_1[0x1d];
    if ((puVar4 == puVar5) || ((long)puVar5 - (long)puVar4 == param_1[0x17] - param_1[0x16])) {
      lVar14 = (long)puVar18 - (long)puVar21 >> 2;
      uVar23 = (param_1[1] - *param_1 >> 2) * -0x5555555555555555;
      uVar24 = 0;
      do {
        puVar21 = puVar21 + 1;
        lVar14 = lVar14 + -1;
        if (lVar14 == 0) {
          puVar21 = (uint *)param_1[0x16];
          puVar6 = (uint *)param_1[0x17];
          if (puVar21 == puVar6) goto joined_r0x0170ce84;
          puVar25 = puVar21;
          goto LAB_0170ce6c;
        }
        uVar7 = *puVar21;
        uVar8 = uVar7 - uVar24;
        pcVar31 = "Non-monotonic offsets array";
      } while (((uVar24 < uVar7) &&
               (pcVar31 = "Too-large offset",
               (ulong)uVar7 <= (ulong)(param_1[0x17] - param_1[0x16] >> 2))) &&
              (pcVar31 = "Too few vertices in face", uVar24 = uVar7, 2 < uVar8));
    }
    else {
      pcVar31 = "Mismatch between indices and textureIndices";
    }
  }
  else {
    pcVar31 = "Invalid first offset (expected 0)";
  }
  goto LAB_0170d184;
  while (puVar25 = puVar26, puVar6 != puVar26) {
LAB_0170ce6c:
    puVar26 = puVar25 + 1;
    pcVar31 = "Invalid too-large vertex";
    if (uVar23 < *puVar25 || uVar23 - *puVar25 == 0) goto LAB_0170d184;
  }
joined_r0x0170ce84:
  do {
    if (puVar4 == puVar5) {
      if ((ulong)puVar18[-1] == (long)puVar6 - (long)puVar21 >> 2) {
                    /* try { // try from 0170ceb4 to 0170cec3 has its CatchHandler @ 0170d260 */
        FUN_0170b36c(&local_a0,plVar28,plVar30);
        pvVar15 = (void *)*plVar3;
        if (pvVar15 != (void *)0x0) {
          param_1[0xd] = (long)pvVar15;
          free(pvVar15);
          *plVar3 = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
        }
        param_1[0xd] = (long)pvStack_98;
        param_1[0xc] = (long)local_a0;
        param_1[0xe] = local_90;
        if (param_1[0x1c] != param_1[0x1d]) {
                    /* try { // try from 0170cef8 to 0170cf07 has its CatchHandler @ 0170d248 */
          FUN_0170b36c(&local_a0,plVar32,plVar30);
          pvVar15 = (void *)*plVar34;
          if (pvVar15 != (void *)0x0) {
            param_1[0x10] = (long)pvVar15;
            free(pvVar15);
            *plVar34 = 0;
            param_1[0x10] = 0;
            param_1[0x11] = 0;
          }
          param_1[0x10] = (long)pvStack_98;
          param_1[0xf] = (long)local_a0;
          param_1[0x11] = local_90;
        }
                    /* try { // try from 0170cf30 to 0170cf3b has its CatchHandler @ 0170d25c */
        FUN_0170abc8(&local_a0,param_1 + 0x25,param_1 + 0x28);
        pvVar15 = (void *)*plVar1;
        if (pvVar15 != (void *)0x0) {
          param_1[0x2c] = (long)pvVar15;
          free(pvVar15);
          *plVar1 = 0;
          param_1[0x2c] = 0;
          param_1[0x2d] = 0;
        }
        param_1[0x2c] = (long)pvStack_98;
        *plVar1 = (long)local_a0;
        param_1[0x2d] = local_90;
                    /* try { // try from 0170cf68 to 0170cf77 has its CatchHandler @ 0170d258 */
        FUN_0170d464(&local_a0,param_1 + 0x25,param_1 + 0x28,plVar3,param_1[0x31]);
        pvVar15 = (void *)param_1[0x2e];
        if (pvVar15 != (void *)0x0) {
          param_1[0x2f] = (long)pvVar15;
          free(pvVar15);
          param_1[0x2e] = 0;
          param_1[0x2f] = 0;
          param_1[0x30] = 0;
        }
        param_1[0x2f] = (long)pvStack_98;
        param_1[0x2e] = (long)local_a0;
        param_1[0x30] = local_90;
                    /* try { // try from 0170cfa0 to 0170cfab has its CatchHandler @ 0170d254 */
        FUN_0170b8e0(&local_a0,plVar28);
        pvVar15 = (void *)*plVar29;
        if (pvVar15 != (void *)0x0) {
          param_1[0x20] = (long)pvVar15;
          free(pvVar15);
          *plVar29 = 0;
          param_1[0x20] = 0;
          param_1[0x21] = 0;
        }
        param_1[0x20] = (long)pvStack_98;
        param_1[0x1f] = (long)local_a0;
        param_1[0x21] = local_90;
                    /* try { // try from 0170cff0 to 0170cfff has its CatchHandler @ 0170d250 */
        FUN_0170d7b0(&local_a0,plVar3,(param_1[1] - *param_1 >> 2) * -0x5555555555555555);
        if (&local_a0 == ppvVar2) {
          if (local_a0 != (void *)0x0) {
            pvStack_98 = local_a0;
            free(local_a0);
          }
        }
        else {
          pvVar15 = *ppvVar2;
          if (pvVar15 != (void *)0x0) {
            param_1[0x13] = (long)pvVar15;
            free(pvVar15);
            *ppvVar2 = (void *)0x0;
            param_1[0x13] = 0;
            param_1[0x14] = 0;
          }
          param_1[0x13] = (long)pvStack_98;
          param_1[0x12] = (long)local_a0;
          param_1[0x14] = local_90;
          param_1[0x15] = lStack_88;
        }
                    /* try { // try from 0170d04c to 0170d05f has its CatchHandler @ 0170d24c */
        FUN_0170b680(&local_a0,plVar28,param_1);
        pvVar15 = (void *)param_1[0x22];
        if (pvVar15 != (void *)0x0) {
          param_1[0x23] = (long)pvVar15;
          free(pvVar15);
          param_1[0x22] = 0;
          param_1[0x23] = 0;
          param_1[0x24] = 0;
        }
        lVar14 = param_1[0x19];
        lVar20 = param_1[0x1a];
        param_1[0x23] = (long)pvStack_98;
        param_1[0x22] = (long)local_a0;
        lVar19 = param_1[1] - *param_1 >> 2;
        uVar23 = lVar19 * -0x5555555555555555;
        uVar22 = param_1[10] - param_1[9] >> 2;
        param_1[0x24] = local_90;
        local_a0 = (void *)((ulong)local_a0 & 0xffffffff00000000);
        if (uVar23 < uVar22 || uVar23 - uVar22 == 0) {
          if (uVar23 < uVar22) {
            param_1[10] = param_1[9] + lVar19 * -0x5555555555555554;
          }
        }
        else {
                    /* try { // try from 0170d0bc to 0170d0c7 has its CatchHandler @ 0170d244 */
          FUN_009e5530(plVar27,uVar23 - uVar22,&local_a0);
        }
        lVar14 = lVar20 - lVar14 >> 2;
        if (lVar14 != 1) {
          lVar20 = 0;
          do {
            lVar19 = lVar20 * 4;
            lVar20 = lVar20 + 1;
            uVar24 = *(uint *)(param_1[0x19] + lVar19);
            uVar7 = *(uint *)(param_1[0x19] + lVar20 * 4);
            uVar8 = uVar7 - uVar24;
            if (uVar8 != 0) {
              fVar35 = *(float *)(param_1[0x22] + lVar19);
              do {
                uVar23 = (ulong)uVar24;
                uVar24 = uVar24 + 1;
                lVar19 = (ulong)*(uint *)(*plVar28 + uVar23 * 4) * 4;
                *(float *)(*plVar27 + lVar19) =
                     fVar35 / (float)uVar8 + *(float *)(*plVar27 + lVar19);
              } while (uVar7 != uVar24);
            }
          } while (lVar20 != lVar14 + -1);
        }
        return;
      }
      pcVar31 = "Unused trailing vertices";
      goto LAB_0170d184;
    }
    uVar24 = *puVar4;
    puVar4 = puVar4 + 1;
  } while ((ulong)uVar24 < (ulong)(param_1[7] - *plVar33 >> 3));
  pcVar31 = "Invalid too-large texture vertex";
LAB_0170d184:
  uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 0170d190 to 0170d197 has its CatchHandler @ 0170d2a8 */
  local_70 = (char *)FUN_0068b3fc(0x40);
  uVar13 = s_In_SkinnedModel_constructor__pro_0040a20f._40_8_;
  uVar12 = s_In_SkinnedModel_constructor__pro_0040a20f._32_8_;
  uVar11 = s_In_SkinnedModel_constructor__pro_0040a20f._16_8_;
  uVar10 = s_In_SkinnedModel_constructor__pro_0040a20f._8_8_;
  uVar9 = s_In_SkinnedModel_constructor__pro_0040a20f._0_8_;
  uStack_78 = _UNK_00410c58;
  local_80 = _DAT_00410c50;
  *(undefined8 *)(local_70 + 0x18) = s_In_SkinnedModel_constructor__pro_0040a20f._24_8_;
  *(undefined8 *)(local_70 + 0x10) = uVar11;
  *(undefined8 *)(local_70 + 0x28) = uVar13;
  *(undefined8 *)(local_70 + 0x20) = uVar12;
  *(undefined8 *)(local_70 + 8) = uVar10;
  *(undefined8 *)local_70 = uVar9;
  local_70[0x30] = '\0';
                    /* try { // try from 0170d1c4 to 0170d1cf has its CatchHandler @ 0170d280 */
  puVar17 = (undefined8 *)FUN_01912694(&local_80,pcVar31);
  local_90 = puVar17[2];
  pvStack_98 = (void *)puVar17[1];
  local_a0 = (void *)*puVar17;
  puVar17[1] = 0;
  puVar17[2] = 0;
  *puVar17 = 0;
                    /* try { // try from 0170d1ec to 0170d213 has its CatchHandler @ 0170d268 */
  FUN_01911438(uVar16,&local_a0);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0170d464  FUN_0170d464  size=752

void FUN_0170d464(long *param_1,long *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  undefined8 local_70;
  int *local_68;
  int *local_60;
  int *local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar10 = (int *)*param_4;
  piVar3 = (int *)param_4[1];
  if ((long)piVar3 - (long)piVar10 != 0) {
    lVar8 = (long)piVar3 - (long)piVar10 >> 2;
    if ((ulong)(lVar8 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 0170d748 to 0170d753 has its CatchHandler @ 0170d754 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170d4bc to 0170d4bf has its CatchHandler @ 0170d754 */
    lVar6 = FUN_0068b3fc(lVar8 * 0x5555555555555558);
    *param_1 = lVar6;
    param_1[1] = lVar6;
    param_1[2] = lVar6 + lVar8 * 0x5555555555555558;
  }
  local_68 = (int *)0x0;
  local_58 = (int *)0x0;
  if (piVar10 != piVar3) {
    do {
      lVar6 = *param_3;
      lVar8 = (long)*piVar10 + 1;
      uVar4 = *(uint *)(lVar6 + (long)*piVar10 * 4);
      local_60 = local_68;
      if (uVar4 != *(uint *)(lVar6 + lVar8 * 4)) {
        uVar11 = (ulong)uVar4 + 1;
        lVar12 = (ulong)uVar4 << 3;
        lVar6 = *param_2;
        piVar7 = local_68;
        if (local_68 == local_58) goto LAB_0170d64c;
        do {
          local_60 = piVar7 + 2;
          *(undefined8 *)piVar7 = *(undefined8 *)(lVar6 + lVar12);
          while( true ) {
            lVar6 = *param_3;
            if (uVar11 == *(uint *)(lVar6 + lVar8 * 4)) goto LAB_0170d524;
            uVar11 = uVar11 + 1;
            lVar12 = lVar12 + 8;
            lVar6 = *param_2;
            piVar7 = local_60;
            if (local_60 != local_58) break;
LAB_0170d64c:
                    /* try { // try from 0170d650 to 0170d657 has its CatchHandler @ 0170d774 */
            FUN_0069c6e4(&local_68,lVar6 + lVar12);
          }
        } while( true );
      }
LAB_0170d524:
      lVar8 = (long)piVar10[1] + 1;
      uVar4 = *(uint *)(lVar6 + (long)piVar10[1] * 4);
      uVar11 = (ulong)uVar4;
      if (uVar4 != *(uint *)(lVar6 + lVar8 * 4)) {
        lVar12 = uVar11 << 3;
        do {
          if (local_60 == local_58) {
                    /* try { // try from 0170d6c4 to 0170d6cb has its CatchHandler @ 0170d770 */
            FUN_0069c6e4(&local_68,*param_2 + lVar12);
          }
          else {
            *(undefined8 *)local_60 = *(undefined8 *)(*param_2 + lVar12);
            local_60 = local_60 + 2;
          }
          lVar6 = *param_3;
          uVar11 = uVar11 + 1;
          lVar12 = lVar12 + 8;
        } while (uVar11 != *(uint *)(lVar6 + lVar8 * 4));
      }
      lVar8 = (long)piVar10[2] + 1;
      uVar4 = *(uint *)(lVar6 + (long)piVar10[2] * 4);
      uVar11 = (ulong)uVar4;
      if (uVar4 != *(uint *)(lVar6 + lVar8 * 4)) {
        lVar6 = uVar11 << 3;
        do {
          if (local_60 == local_58) {
                    /* try { // try from 0170d710 to 0170d717 has its CatchHandler @ 0170d76c */
            FUN_0069c6e4(&local_68,*param_2 + lVar6);
          }
          else {
            *(undefined8 *)local_60 = *(undefined8 *)(*param_2 + lVar6);
            local_60 = local_60 + 2;
          }
          uVar11 = uVar11 + 1;
          lVar6 = lVar6 + 8;
        } while (uVar11 != *(uint *)(*param_3 + lVar8 * 4));
      }
      piVar7 = local_68;
      if (local_68 != local_60) {
                    /* try { // try from 0170d560 to 0170d567 has its CatchHandler @ 0170d768 */
        FUN_017123d8(local_68,local_60,&local_70);
        piVar9 = local_68;
        piVar5 = local_68;
        while (piVar7 = piVar5 + 2, piVar7 != local_60) {
          if (*piVar7 == *piVar9) {
            fVar13 = (float)piVar5[3] + (float)piVar9[1];
          }
          else {
            piVar9 = piVar9 + 2;
            *piVar9 = *piVar7;
            fVar13 = (float)piVar5[3];
          }
          piVar9[1] = (int)fVar13;
          piVar5 = piVar7;
        }
        piVar9 = piVar9 + 2;
        if (piVar9 != piVar7) {
          piVar7 = piVar9;
          local_60 = piVar9;
        }
      }
      local_70 = 0;
      for (piVar9 = local_68; piVar9 != piVar7; piVar9 = piVar9 + 2) {
        fVar13 = (float)piVar9[1] / 3.0;
        piVar9[1] = (int)fVar13;
        local_70._4_4_ = (float)((ulong)local_70 >> 0x20);
        bVar1 = local_70._4_4_ < fVar13;
        if (bVar1) {
          local_70 = CONCAT44(fVar13,*piVar9);
        }
      }
      puVar2 = (undefined8 *)param_1[1];
      if (puVar2 == (undefined8 *)param_1[2]) {
                    /* try { // try from 0170d5e0 to 0170d5eb has its CatchHandler @ 0170d764 */
        FUN_0069c6e4(param_1,&local_70);
      }
      else {
        *puVar2 = local_70;
        param_1[1] = (long)(puVar2 + 1);
      }
      piVar10 = piVar10 + 3;
    } while (piVar10 != piVar3);
    if (local_68 != (int *)0x0) {
      local_60 = local_68;
      free(local_68);
    }
  }
  return;
}


// ==== 0170d7b0  FUN_0170d7b0  size=1296

void FUN_0170d7b0(long *param_1,undefined8 *param_2,ulong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar15;
  uint *puVar16;
  uint *puVar17;
  void *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  ulong local_80;
  long local_78;
  undefined1 auStack_68 [8];
  undefined8 *puVar14;
  
  uVar10 = param_3 >> 6;
  if ((param_3 & 0x3f) != 0) {
    uVar10 = uVar10 + 1;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (uVar10 != 0) {
                    /* try { // try from 0170d7f0 to 0170d7f7 has its CatchHandler @ 0170dcc0 */
    FUN_0069f664(param_1);
  }
  param_1[3] = param_3;
  uStack_88 = 0;
  local_90 = (undefined8 *)0x0;
  local_78 = 0;
  local_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (void *)0x0;
  puVar17 = (uint *)*param_2;
  puVar16 = (uint *)param_2[1];
  if (puVar17 == puVar16) {
    plVar7 = (long *)0x0;
  }
  else {
    do {
      uVar3 = *puVar17;
      uVar4 = puVar17[1];
      uVar10 = local_78 + local_80;
      uVar2 = uVar4;
      if (uVar4 <= uVar3) {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      uVar12 = 0;
      if ((long)local_90 - (long)puStack_98 != 0) {
        uVar12 = ((long)local_90 - (long)puStack_98) * 0x40 - 1;
      }
      if (uVar12 == uVar10) {
                    /* try { // try from 0170d850 to 0170d92b has its CatchHandler @ 0170dcdc */
        FUN_00e69248(&local_a0);
        uVar10 = local_80 + local_78;
      }
      *(ulong *)(*(long *)((long)puStack_98 + (uVar10 >> 6 & 0x3fffffffffffff8)) +
                (uVar10 & 0x1ff) * 8) = CONCAT44(uVar2,uVar3);
      local_78 = local_78 + 1;
      uVar3 = puVar17[1];
      uVar4 = puVar17[2];
      uVar10 = local_78 + local_80;
      uVar2 = uVar4;
      if (uVar4 <= uVar3) {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      uVar12 = 0;
      if ((long)local_90 - (long)puStack_98 != 0) {
        uVar12 = ((long)local_90 - (long)puStack_98) * 0x40 - 1;
      }
      if (uVar12 == uVar10) {
        FUN_00e69248(&local_a0);
        uVar10 = local_80 + local_78;
      }
      *(ulong *)(*(long *)((long)puStack_98 + (uVar10 >> 6 & 0x3fffffffffffff8)) +
                (uVar10 & 0x1ff) * 8) = CONCAT44(uVar2,uVar3);
      local_78 = local_78 + 1;
      uVar3 = puVar17[2];
      uVar4 = *puVar17;
      uVar10 = local_78 + local_80;
      uVar2 = uVar4;
      if (uVar4 <= uVar3) {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      uVar12 = 0;
      if ((long)local_90 - (long)puStack_98 != 0) {
        uVar12 = ((long)local_90 - (long)puStack_98) * 0x40 - 1;
      }
      if (uVar12 == uVar10) {
        FUN_00e69248(&local_a0);
        uVar10 = local_80 + local_78;
      }
      puVar17 = puVar17 + 3;
      *(ulong *)(*(long *)((long)puStack_98 + (uVar10 >> 6 & 0x3fffffffffffff8)) +
                (uVar10 & 0x1ff) * 8) = CONCAT44(uVar2,uVar3);
      local_78 = local_78 + 1;
    } while (puVar17 != puVar16);
    plVar7 = (long *)((long)puStack_98 + (local_80 >> 6 & 0x3fffffffffffff8));
    if (local_90 != puStack_98) {
      bVar5 = false;
      lVar11 = *plVar7 + (local_80 & 0x1ff) * 8;
      goto LAB_0170d9bc;
    }
  }
  lVar11 = 0;
  bVar5 = true;
LAB_0170d9bc:
  plVar15 = (long *)((long)puStack_98 + (local_78 + local_80 >> 6 & 0x3fffffffffffff8));
  if (bVar5) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar15 + (local_78 + local_80 & 0x1ff) * 8;
  }
                    /* try { // try from 0170d9e4 to 0170d9eb has its CatchHandler @ 0170dcd8 */
  FUN_01712ff0(plVar7,lVar11,plVar15,lVar9,auStack_68);
  plVar7 = (long *)((long)puStack_98 + (local_80 >> 6 & 0x3fffffffffffff8));
  if (local_90 == puStack_98) {
    puVar17 = (uint *)0x0;
  }
  else {
    puVar17 = (uint *)(*plVar7 + (local_80 & 0x1ff) * 8);
  }
  do {
    puVar16 = puVar17;
    plVar15 = plVar7;
    lVar11 = (long)local_90 - (long)puStack_98;
    plVar7 = plVar15;
    puVar17 = puVar16;
    if (lVar11 == 0) {
      if (puVar16 == (uint *)0x0) {
LAB_0170dc08:
        local_78 = 0;
        puVar6 = local_90;
        while (uVar10 = lVar11 >> 3, local_90 = puVar6, 2 < uVar10) {
          free((void *)*puStack_98);
          puStack_98 = puStack_98 + 1;
          puVar6 = local_90;
          lVar11 = (long)local_90 - (long)puStack_98;
        }
        if (uVar10 == 1) {
          local_80 = 0x100;
        }
        else if (uVar10 == 2) {
          local_80 = 0x200;
        }
        puVar13 = puStack_98;
        if (puStack_98 != puVar6) {
          do {
            puVar14 = puVar13 + 1;
            free((void *)*puVar13);
            puVar13 = puVar14;
          } while (puVar6 != puVar14);
          if ((long)local_90 - (long)puStack_98 != 0) {
            local_90 = local_90 +
                       (((long)local_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
          }
        }
        if (local_a0 != (void *)0x0) {
          free(local_a0);
        }
        return;
      }
      do {
        if ((*puVar17 != *puVar16) || (puVar17[1] != puVar16[1])) break;
        puVar17 = puVar17 + 2;
        if ((long)puVar17 - *plVar7 == 0x1000) {
          plVar7 = plVar7 + 1;
          puVar17 = (uint *)*plVar7;
        }
      } while (puVar17 != (uint *)0x0);
    }
    else {
      uVar10 = local_80 + local_78 >> 9;
      uVar12 = local_80 + local_78 & 0x1ff;
      if (puVar16 == (uint *)(puStack_98[uVar10] + uVar12 * 8)) goto LAB_0170dc08;
      puVar1 = (uint *)(puStack_98[uVar10] + uVar12 * 8);
      if (puVar16 != puVar1) {
        do {
          if ((*puVar17 != *puVar16) || (puVar17[1] != puVar16[1])) break;
          puVar17 = puVar17 + 2;
          if ((long)puVar17 - *plVar7 == 0x1000) {
            plVar7 = plVar7 + 1;
            puVar17 = (uint *)*plVar7;
          }
        } while (puVar17 != puVar1);
      }
    }
    if (puVar17 != puVar16) {
      uVar10 = (((long)puVar17 - *plVar7 >> 3) + ((long)plVar7 - (long)plVar15) * 0x40) -
               ((long)puVar16 - *plVar15 >> 3);
      if (uVar10 < 3) {
        if (uVar10 == 1) {
          uVar10 = (ulong)(*puVar16 >> 3) & 0x1ffffff8;
          *(ulong *)(*param_1 + uVar10) =
               1L << ((ulong)*puVar16 & 0x3f) | *(ulong *)(*param_1 + uVar10);
          uVar10 = (ulong)(puVar16[1] >> 3) & 0x1ffffff8;
          *(ulong *)(*param_1 + uVar10) =
               1L << ((ulong)puVar16[1] & 0x3f) | *(ulong *)(*param_1 + uVar10);
        }
      }
      else {
                    /* try { // try from 0170db68 to 0170dbb7 has its CatchHandler @ 0170dce0 */
        uVar8 = FUN_01910e40(PTR_DAT_01999eb0,"WARNING: found nonmanifold edge [",0x21);
        uVar8 = FUN_018f9028(uVar8,*puVar16);
        uVar8 = FUN_01910e40(uVar8,", ",2);
        uVar8 = FUN_018f9028(uVar8,puVar16[1]);
        uVar8 = FUN_01910e40(uVar8,"] with multiplicity ",0x14);
        uVar8 = FUN_018f9328(uVar8,uVar10);
        FUN_01910e40(uVar8,"\n",1);
      }
    }
  } while( true );
}


// ==== 0170dd9c  FUN_0170dd9c  size=1640

void FUN_0170dd9c(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 *puVar6;
  float *pfVar7;
  double dVar8;
  bool bVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  float *pfVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  void *local_370;
  void *local_368;
  void *local_358;
  void *local_350;
  void *local_340;
  void *local_338;
  void *local_328;
  void *local_320;
  void *local_310;
  void *local_308;
  undefined8 *local_2f8;
  undefined8 *local_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  undefined8 *local_2d8;
  long local_2d0;
  undefined8 *local_2c8;
  undefined8 *local_2c0;
  long local_2b8;
  byte local_2b0;
  undefined4 local_2af;
  char cStack_2ab;
  char cStack_2aa;
  char cStack_2a9;
  char cStack_2a8;
  undefined5 uStack_2a7;
  char cStack_2a2;
  char cStack_2a1;
  char cStack_2a0;
  undefined2 uStack_29f;
  undefined1 uStack_29d;
  undefined4 uStack_29c;
  void *local_120;
  void *pvStack_118;
  undefined8 local_110;
  undefined4 *puStack_108;
  undefined4 *local_100;
  undefined4 *local_f8;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  float *local_88;
  float *local_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_68 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_60 = 0;
  local_2b0 = 0x1a;
  local_2af = (undefined4)s_RestPositions_0037ab3c._0_5_;
  cStack_2ab = SUB51(s_RestPositions_0037ab3c._0_5_,4);
  cStack_2aa = (char)s_RestPositions_0037ab3c._5_3_;
  cStack_2a9 = SUB31(s_RestPositions_0037ab3c._5_3_,1);
  cStack_2a8 = SUB31(s_RestPositions_0037ab3c._5_3_,2);
  uStack_2a7 = s_RestPositions_0037ab3c._8_5_;
  cStack_2a2 = 0;
                    /* try { // try from 0170ddf0 to 0170ddff has its CatchHandler @ 0170e6ec */
  uVar10 = FUN_00e9d51c(param_1,&local_2b0);
  FUN_00ded9dc(uVar10,&local_70);
  if ((local_2b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_29c,CONCAT13(uStack_29d,CONCAT21(uStack_29f,cStack_2a0))));
  }
  local_80 = (float *)0x0;
  local_88 = (float *)0x0;
  local_78 = 0;
  local_2b0 = 0x22;
  uStack_2a7 = (undefined5)s_RestVertexNormals_0037b950._8_8_;
  cStack_2a2 = SUB81(s_RestVertexNormals_0037b950._8_8_,5);
  cStack_2a1 = SUB81(s_RestVertexNormals_0037b950._8_8_,6);
  cStack_2a0 = SUB81(s_RestVertexNormals_0037b950._8_8_,7);
  local_2af = (undefined4)s_RestVertexNormals_0037b950._0_8_;
  cStack_2ab = SUB81(s_RestVertexNormals_0037b950._0_8_,4);
  cStack_2aa = SUB81(s_RestVertexNormals_0037b950._0_8_,5);
  cStack_2a9 = SUB81(s_RestVertexNormals_0037b950._0_8_,6);
  cStack_2a8 = SUB81(s_RestVertexNormals_0037b950._0_8_,7);
  uStack_29f = 0x73;
                    /* try { // try from 0170de3c to 0170de4f has its CatchHandler @ 0170e6d8 */
  uVar10 = FUN_00e9d51c(param_1,&local_2b0);
  FUN_00ded9dc(uVar10,&local_88);
  if ((local_2b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_29c,CONCAT13(uStack_29d,CONCAT21(uStack_29f,cStack_2a0))));
  }
  local_98 = (undefined8 *)0x0;
  local_a0 = (undefined8 *)0x0;
  local_90 = 0;
  local_2b0 = 0x24;
  uStack_29f = 0x7365;
  uStack_2a7 = (undefined5)s_TextureCoordinates_0037c449._8_8_;
  cStack_2a2 = SUB81(s_TextureCoordinates_0037c449._8_8_,5);
  cStack_2a1 = SUB81(s_TextureCoordinates_0037c449._8_8_,6);
  cStack_2a0 = SUB81(s_TextureCoordinates_0037c449._8_8_,7);
  local_2af = (undefined4)s_TextureCoordinates_0037c449._0_8_;
  cStack_2ab = SUB81(s_TextureCoordinates_0037c449._0_8_,4);
  cStack_2aa = SUB81(s_TextureCoordinates_0037c449._0_8_,5);
  cStack_2a9 = SUB81(s_TextureCoordinates_0037c449._0_8_,6);
  cStack_2a8 = SUB81(s_TextureCoordinates_0037c449._0_8_,7);
  uStack_29d = 0;
                    /* try { // try from 0170de90 to 0170dea3 has its CatchHandler @ 0170e6c4 */
  uVar10 = FUN_00e9d51c(param_1,&local_2b0);
  FUN_00ded794(uVar10,&local_a0);
  if ((local_2b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_29c,CONCAT13(uStack_29d,CONCAT21(uStack_29f,cStack_2a0))));
  }
  local_2b0 = 0x1e;
  local_2af = (undefined4)s_SkinningWeights_00378ea8._0_7_;
  cStack_2ab = SUB71(s_SkinningWeights_00378ea8._0_7_,4);
  cStack_2aa = SUB71(s_SkinningWeights_00378ea8._0_7_,5);
  cStack_2a9 = SUB71(s_SkinningWeights_00378ea8._0_7_,6);
  cStack_2a8 = s_SkinningWeights_00378ea8[7];
  uStack_2a7 = (undefined5)s_SkinningWeights_00378ea8._8_7_;
  cStack_2a2 = SUB71(s_SkinningWeights_00378ea8._8_7_,5);
  cStack_2a1 = SUB71(s_SkinningWeights_00378ea8._8_7_,6);
  cStack_2a0 = 0;
                    /* try { // try from 0170ded8 to 0170dee3 has its CatchHandler @ 0170e644 */
  uVar10 = FUN_00e9d51c(param_1,&local_2b0);
  local_b0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_a8 = 0;
                    /* try { // try from 0170def0 to 0170def7 has its CatchHandler @ 0170e628 */
  FUN_017148e0(uVar10,&local_b8);
  if ((local_2b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_29c,CONCAT13(uStack_29d,CONCAT21(uStack_29f,cStack_2a0))));
  }
  local_2b0 = 0x1e;
  local_2af = (undefined4)s_SkinningOffsets_00378f86._0_7_;
  cStack_2ab = SUB71(s_SkinningOffsets_00378f86._0_7_,4);
  cStack_2aa = SUB71(s_SkinningOffsets_00378f86._0_7_,5);
  cStack_2a9 = SUB71(s_SkinningOffsets_00378f86._0_7_,6);
  cStack_2a8 = s_SkinningOffsets_00378f86[7];
  uStack_2a7 = (undefined5)s_SkinningOffsets_00378f86._8_7_;
  cStack_2a2 = SUB71(s_SkinningOffsets_00378f86._8_7_,5);
  cStack_2a1 = SUB71(s_SkinningOffsets_00378f86._8_7_,6);
  cStack_2a0 = 0;
                    /* try { // try from 0170df2c to 0170df37 has its CatchHandler @ 0170e614 */
  uVar10 = FUN_00e9d51c(param_1,&local_2b0);
  local_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_c0 = 0;
                    /* try { // try from 0170df44 to 0170df4b has its CatchHandler @ 0170e5f8 */
  FUN_00e67488(uVar10,&local_d0);
  if ((local_2b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_29c,CONCAT13(uStack_29d,CONCAT21(uStack_29f,cStack_2a0))));
  }
  local_2b0 = 10;
  local_2af = 0x65636146;
  cStack_2ab = 0x73;
  cStack_2aa = 0;
                    /* try { // try from 0170df78 to 0170df9b has its CatchHandler @ 0170e6b0 */
  uVar10 = FUN_00e9d51c(param_1,&local_2b0);
  puStack_108 = (undefined4 *)0x0;
  local_110 = 0;
  local_f8 = (undefined4 *)0x0;
  local_100 = (undefined4 *)0x0;
  pvStack_118 = (void *)0x0;
  local_120 = (void *)0x0;
  puStack_108 = (undefined4 *)FUN_0068b3fc(4);
  local_100 = puStack_108 + 1;
  *puStack_108 = 0;
  local_f0 = (void *)0x0;
  local_e0 = 0;
  local_e8 = (void *)0x0;
                    /* try { // try from 0170dfc0 to 0170dfcb has its CatchHandler @ 0170e598 */
  local_f8 = local_100;
  FUN_0170bed4(uVar10,&local_120);
  if ((local_2b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_29c,CONCAT13(uStack_29d,CONCAT21(uStack_29f,cStack_2a0))));
  }
  local_2b0 = 0x1a;
  local_2af = (undefined4)s_NumberOfBones_0037c729._0_5_;
  cStack_2ab = SUB51(s_NumberOfBones_0037c729._0_5_,4);
  cStack_2aa = (char)s_NumberOfBones_0037c729._5_3_;
  cStack_2a9 = SUB31(s_NumberOfBones_0037c729._5_3_,1);
  cStack_2a8 = SUB31(s_NumberOfBones_0037c729._5_3_,2);
  uStack_2a7._0_1_ = s_NumberOfBones_0037c729[8];
  uStack_2a7._1_1_ = s_NumberOfBones_0037c729[9];
  uStack_2a7._2_1_ = s_NumberOfBones_0037c729[10];
  uStack_2a7._3_1_ = s_NumberOfBones_0037c729[0xb];
  uStack_2a7._4_1_ = s_NumberOfBones_0037c729[0xc];
  cStack_2a2 = 0;
                    /* try { // try from 0170e000 to 0170e013 has its CatchHandler @ 0170e69c */
  uVar10 = FUN_00e9d51c(param_1,&local_2b0);
  FUN_00d1111c(uVar10,&local_58);
  dVar3 = DAT_00418998;
  dVar8 = DAT_00419078;
  pfVar17 = local_88;
  if ((local_2b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_29c,CONCAT13(uStack_29d,CONCAT21(uStack_29f,cStack_2a0))));
    dVar3 = DAT_00418998;
    dVar8 = DAT_00419078;
    pfVar17 = local_88;
  }
  for (; puVar6 = local_68, puVar16 = local_70, dVar5 = DAT_00419078, dVar4 = DAT_00418998,
      pfVar17 != local_80; pfVar17 = pfVar17 + 3) {
    fVar21 = pfVar17[1];
    fVar20 = pfVar17[2];
    fVar23 = *pfVar17;
    fVar24 = fVar23 + fVar23 * (fVar21 + fVar21 * fVar20 * fVar20);
    fVar22 = SQRT(fVar24);
    bVar9 = (double)fVar22 < DAT_00418998;
    DAT_00418998 = dVar3;
    if ((0.0 < fVar24) && (bVar9 || DAT_00419078 < (double)fVar22)) {
      DAT_00419078 = dVar8;
      *pfVar17 = fVar23 / fVar22;
      pfVar17[1] = fVar21 / fVar22;
      pfVar17[2] = fVar20 / fVar22;
      dVar8 = DAT_00419078;
    }
    DAT_00419078 = dVar8;
    dVar3 = DAT_00418998;
    dVar8 = DAT_00419078;
    DAT_00419078 = dVar5;
    DAT_00418998 = dVar4;
  }
  local_2c0 = (undefined8 *)0x0;
  local_2b8 = 0;
  local_2c8 = (undefined8 *)0x0;
  DAT_00418998 = dVar3;
  DAT_00419078 = dVar8;
  if ((long)local_68 - (long)local_70 != 0) {
    lVar11 = (long)local_68 - (long)local_70 >> 2;
    if (0x1555555555555555 < (ulong)(lVar11 * -0x5555555555555555)) {
                    /* try { // try from 0170e3ec to 0170e3f3 has its CatchHandler @ 0170e684 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_2c8);
    }
                    /* try { // try from 0170e0e4 to 0170e0e7 has its CatchHandler @ 0170e684 */
    local_2c8 = (undefined8 *)FUN_0068b3fc();
    local_2b8 = (long)local_2c8 + lVar11 * 4;
    local_2c0 = local_2c8;
    for (; puVar16 != puVar6; puVar16 = (undefined8 *)((long)puVar16 + 0xc)) {
      uVar10 = *puVar16;
      *(undefined4 *)(local_2c0 + 1) = *(undefined4 *)(puVar16 + 1);
      *local_2c0 = uVar10;
      local_2c0 = (undefined8 *)((long)local_2c0 + 0xc);
    }
  }
  pfVar7 = local_80;
  pfVar17 = local_88;
  local_2e0 = (undefined8 *)0x0;
  local_2d8 = (undefined8 *)0x0;
  local_2d0 = 0;
  if ((long)local_80 - (long)local_88 != 0) {
    lVar11 = (long)local_80 - (long)local_88 >> 2;
    if (0x1555555555555555 < (ulong)(lVar11 * -0x5555555555555555)) {
                    /* try { // try from 0170e3f4 to 0170e3fb has its CatchHandler @ 0170e66c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_2e0);
    }
                    /* try { // try from 0170e144 to 0170e147 has its CatchHandler @ 0170e66c */
    local_2e0 = (undefined8 *)FUN_0068b3fc();
    local_2d0 = (long)local_2e0 + lVar11 * 4;
    local_2d8 = local_2e0;
    for (; pfVar17 != pfVar7; pfVar17 = pfVar17 + 3) {
      uVar10 = *(undefined8 *)pfVar17;
      *(float *)(local_2d8 + 1) = pfVar17[2];
      *local_2d8 = uVar10;
      local_2d8 = (undefined8 *)((long)local_2d8 + 0xc);
    }
  }
  puVar6 = local_98;
  puVar16 = local_a0;
  local_2f8 = (undefined8 *)0x0;
  local_2f0 = (undefined8 *)0x0;
  local_2e8 = (undefined8 *)0x0;
  uVar1 = (long)local_98 - (long)local_a0;
  if (uVar1 != 0) {
    if ((long)uVar1 < 0) {
                    /* try { // try from 0170e3fc to 0170e403 has its CatchHandler @ 0170e654 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_2f8);
    }
                    /* try { // try from 0170e198 to 0170e19f has its CatchHandler @ 0170e654 */
    local_2f8 = (undefined8 *)FUN_0068b3fc(uVar1);
    local_2e8 = local_2f8 + ((long)uVar1 >> 3);
    local_2f0 = local_2f8;
    if (puVar16 != puVar6) {
      uVar13 = uVar1 - 8;
      puVar12 = local_2f8;
      if ((0x17 < uVar13) &&
         (((undefined8 *)((long)puVar16 + (uVar13 & 0xfffffffffffffff8) + 8) <= local_2f8 ||
          ((undefined8 *)((long)local_2f8 + (uVar1 & 0xfffffffffffffff8)) <= puVar16)))) {
        uVar1 = (uVar13 >> 3) + 1;
        uVar14 = uVar1 & 0x3ffffffffffffffc;
        puVar12 = puVar16 + 2;
        local_2f0 = local_2f8 + uVar14;
        puVar16 = puVar16 + uVar14;
        puVar15 = local_2f8 + 2;
        uVar13 = uVar14;
        do {
          puVar2 = puVar12 + -1;
          uVar10 = puVar12[-2];
          uVar19 = puVar12[1];
          uVar18 = *puVar12;
          puVar12 = puVar12 + 4;
          uVar13 = uVar13 - 4;
          puVar15[-1] = *puVar2;
          puVar15[-2] = uVar10;
          puVar15[1] = uVar19;
          *puVar15 = uVar18;
          puVar15 = puVar15 + 4;
        } while (uVar13 != 0);
        puVar12 = local_2f0;
        if (uVar1 == uVar14) goto LAB_0170e254;
      }
      do {
        puVar15 = puVar16 + 1;
        local_2f0 = puVar12 + 1;
        *puVar12 = *puVar16;
        puVar12 = local_2f0;
        puVar16 = puVar15;
      } while (puVar6 != puVar15);
    }
  }
LAB_0170e254:
                    /* try { // try from 0170e254 to 0170e263 has its CatchHandler @ 0170e4c8 */
  FUN_00854be8(&local_340,&local_120);
                    /* try { // try from 0170e26c to 0170e26f has its CatchHandler @ 0170e4b0 */
  FUN_00854be8(&local_328,&puStack_108);
                    /* try { // try from 0170e27c to 0170e27f has its CatchHandler @ 0170e494 */
  FUN_00854be8(&local_310,&local_f0);
                    /* try { // try from 0170e280 to 0170e28b has its CatchHandler @ 0170e470 */
  FUN_00c3a970(&local_358,&local_b8);
                    /* try { // try from 0170e28c to 0170e297 has its CatchHandler @ 0170e450 */
  FUN_00854be8(&local_370,&local_d0);
                    /* try { // try from 0170e298 to 0170e2bb has its CatchHandler @ 0170e414 */
  FUN_0170cbb4(&local_2b0,&local_2c8,&local_2e0,&local_2f8,&local_340,&local_358,&local_370,local_58
              );
                    /* try { // try from 0170e2bc to 0170e2c7 has its CatchHandler @ 0170e404 */
  FUN_00e7c140(param_2,&local_2b0);
  FUN_00b4f97c(&local_2b0);
  if (local_370 != (void *)0x0) {
    local_368 = local_370;
    free(local_370);
  }
  if (local_358 != (void *)0x0) {
    local_350 = local_358;
    free(local_358);
  }
  if (local_310 != (void *)0x0) {
    local_308 = local_310;
    free(local_310);
  }
  if (local_328 != (void *)0x0) {
    local_320 = local_328;
    free(local_328);
  }
  if (local_340 != (void *)0x0) {
    local_338 = local_340;
    free(local_340);
  }
  if (local_2f8 != (undefined8 *)0x0) {
    local_2f0 = local_2f8;
    free(local_2f8);
  }
  if (local_2e0 != (undefined8 *)0x0) {
    local_2d8 = local_2e0;
    free(local_2e0);
  }
  if (local_2c8 != (undefined8 *)0x0) {
    local_2c0 = local_2c8;
    free(local_2c8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (puStack_108 != (undefined4 *)0x0) {
    local_100 = puStack_108;
    free(puStack_108);
  }
  if (local_120 != (void *)0x0) {
    pvStack_118 = local_120;
    free(local_120);
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_a0 != (undefined8 *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_88 != (float *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (local_70 != (undefined8 *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 0170e700  FUN_0170e700  size=428

void FUN_0170e700(long *param_1,float param_2,undefined8 param_3)

{
  float *pfVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_00e26388(param_1,param_3);
  pfVar3 = (float *)*param_1;
  pfVar1 = (float *)param_1[1];
  if (pfVar3 != pfVar1) {
    uVar2 = (long)pfVar1 + (-0xc - (long)pfVar3);
    if (0x23 < uVar2) {
      uVar2 = uVar2 / 0xc + 1;
      uVar5 = uVar2 & 0x3ffffffffffffffc;
      pfVar4 = pfVar3 + uVar5 * 3;
      uVar6 = uVar5;
      do {
        uVar6 = uVar6 - 4;
        *pfVar3 = *pfVar3 * param_2;
        pfVar3[1] = pfVar3[1] * param_2;
        pfVar3[2] = pfVar3[2] * param_2;
        pfVar3[3] = pfVar3[3] * param_2;
        pfVar3[4] = pfVar3[4] * param_2;
        pfVar3[5] = pfVar3[5] * param_2;
        pfVar3[6] = pfVar3[6] * param_2;
        pfVar3[7] = pfVar3[7] * param_2;
        pfVar3[8] = pfVar3[8] * param_2;
        pfVar3[9] = pfVar3[9] * param_2;
        pfVar3[10] = pfVar3[10] * param_2;
        pfVar3[0xb] = pfVar3[0xb] * param_2;
        pfVar3 = pfVar3 + 0xc;
      } while (uVar6 != 0);
      pfVar3 = pfVar4;
      if (uVar2 == uVar5) goto LAB_0170e7b8;
    }
    do {
      *(ulong *)pfVar3 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar3 >> 0x20) * param_2,
                    (float)*(undefined8 *)pfVar3 * param_2);
      pfVar3[2] = pfVar3[2] * param_2;
      pfVar3 = pfVar3 + 3;
    } while (pfVar3 != pfVar1);
  }
LAB_0170e7b8:
  pfVar3 = (float *)param_1[9];
  pfVar1 = (float *)param_1[10];
  if (pfVar3 != pfVar1) {
    uVar2 = (long)pfVar1 + (-4 - (long)pfVar3);
    if (0x1b < uVar2) {
      uVar2 = (uVar2 >> 2) + 1;
      uVar5 = uVar2 & 0x7ffffffffffffff8;
      pfVar4 = pfVar3 + 4;
      uVar6 = uVar5;
      do {
        uVar6 = uVar6 - 8;
        *(ulong *)(pfVar4 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar4 + -2) * param_2);
        *(ulong *)(pfVar4 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar4 + -4) * param_2);
        *(ulong *)(pfVar4 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar4 + 2) * param_2);
        *(ulong *)pfVar4 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) * param_2,
                      (float)*(undefined8 *)pfVar4 * param_2);
        pfVar4 = pfVar4 + 8;
      } while (uVar6 != 0);
      pfVar3 = pfVar3 + uVar5;
      if (uVar2 == uVar5) goto LAB_0170e82c;
    }
    do {
      pfVar4 = pfVar3 + 1;
      *pfVar3 = *pfVar3 * param_2;
      pfVar3 = pfVar4;
    } while (pfVar1 != pfVar4);
  }
LAB_0170e82c:
  pfVar3 = (float *)param_1[0x22];
  pfVar1 = (float *)param_1[0x23];
  if (pfVar3 != pfVar1) {
    uVar2 = (long)pfVar1 + (-4 - (long)pfVar3);
    if (0x1b < uVar2) {
      uVar2 = (uVar2 >> 2) + 1;
      uVar5 = uVar2 & 0x7ffffffffffffff8;
      pfVar4 = pfVar3 + 4;
      uVar6 = uVar5;
      do {
        uVar6 = uVar6 - 8;
        *(ulong *)(pfVar4 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar4 + -2) * param_2);
        *(ulong *)(pfVar4 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar4 + -4) * param_2);
        *(ulong *)(pfVar4 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar4 + 2) * param_2);
        *(ulong *)pfVar4 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) * param_2,
                      (float)*(undefined8 *)pfVar4 * param_2);
        pfVar4 = pfVar4 + 8;
      } while (uVar6 != 0);
      pfVar3 = pfVar3 + uVar5;
      if (uVar2 == uVar5) {
        return;
      }
    }
    do {
      pfVar4 = pfVar3 + 1;
      *pfVar3 = *pfVar3 * param_2;
      pfVar3 = pfVar4;
    } while (pfVar1 != pfVar4);
  }
  return;
}


// ==== 0170e8ac  FUN_0170e8ac  size=1760

void FUN_0170e8ac(undefined8 param_1,long *param_2,double *param_3)

{
  undefined4 uVar1;
  float *__ptr;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  undefined8 *puVar7;
  float *pfVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  void *local_190;
  void *local_188;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  void *local_148;
  void *local_140;
  void *local_130;
  void *local_128;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  long local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  long local_d8;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  double *local_a0;
  double local_98;
  double dStack_90;
  
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  lVar6 = *param_2;
  lVar4 = param_2[1];
  if (lVar4 - lVar6 == 0) {
    puVar3 = (undefined8 *)0x0;
    uVar14 = 0;
  }
  else {
    lVar4 = lVar4 - lVar6 >> 2;
    if (0x1555555555555555 < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 0170ef5c to 0170ef67 has its CatchHandler @ 0170f0c8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170e910 to 0170e913 has its CatchHandler @ 0170f0c8 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    uVar15 = 0;
    local_a8 = (undefined8 *)((long)puVar3 + lVar4 * 4);
    local_b8 = puVar3;
    local_b0 = puVar3;
    do {
      puVar12 = local_b8;
      pfVar8 = (float *)(lVar6 + uVar15 * 0xc);
      dVar18 = (double)*pfVar8;
      dVar20 = (double)pfVar8[1];
      dVar19 = (double)pfVar8[2];
      uVar10 = CONCAT44((float)(param_3[0xd] +
                               param_3[1] * dVar18 + param_3[5] * dVar20 + param_3[9] * dVar19),
                        (float)(param_3[0xc] +
                               *param_3 * dVar18 + param_3[4] * dVar20 + param_3[8] * dVar19));
      fVar21 = (float)(param_3[0xe] +
                      param_3[2] * dVar18 + param_3[6] * dVar20 + param_3[10] * dVar19);
      if (puVar3 < local_a8) {
        *puVar3 = uVar10;
        *(float *)(puVar3 + 1) = fVar21;
        puVar7 = (undefined8 *)((long)puVar3 + 0xc);
        local_b0 = (undefined8 *)((long)puVar3 + 0xc);
      }
      else {
        lVar6 = (long)puVar3 - (long)local_b8 >> 2;
        uVar14 = lVar6 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar14) {
                    /* try { // try from 0170ef34 to 0170ef3b has its CatchHandler @ 0170f11c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_b8);
        }
        lVar4 = (long)local_a8 - (long)local_b8 >> 2;
        uVar11 = lVar4 * 0x5555555555555556;
        if (uVar14 <= uVar11) {
          uVar14 = uVar11;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
          uVar14 = 0x1555555555555555;
        }
        if (uVar14 == 0) {
          lVar4 = 0;
        }
        else {
          if (0x1555555555555555 < uVar14) {
                    /* try { // try from 0170ef44 to 0170ef4f has its CatchHandler @ 0170f11c */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0170ea00 to 0170ea03 has its CatchHandler @ 0170f0dc */
          lVar4 = FUN_0068b3fc(uVar14 * 0xc);
        }
        local_b8 = (undefined8 *)(lVar4 + lVar6 * 4);
        local_a8 = (undefined8 *)(lVar4 + uVar14 * 0xc);
        puVar7 = (undefined8 *)((long)local_b8 + 0xc);
        *local_b8 = uVar10;
        *(float *)(local_b8 + 1) = fVar21;
        puVar9 = local_b8;
        local_b0 = puVar7;
        if (puVar3 != puVar12) {
          do {
            puVar13 = (undefined8 *)((long)puVar3 + -0xc);
            uVar1 = *(undefined4 *)((long)puVar3 + -4);
            local_b8 = (undefined8 *)((long)puVar9 + -0xc);
            *local_b8 = *puVar13;
            *(undefined4 *)((long)puVar9 + -4) = uVar1;
            puVar9 = local_b8;
            puVar3 = puVar13;
          } while (puVar12 != puVar13);
          puVar3 = puVar12;
          if (puVar12 == (undefined8 *)0x0) goto LAB_0170ea64;
        }
        free(puVar3);
      }
LAB_0170ea64:
      puVar3 = puVar7;
      lVar6 = *param_2;
      lVar4 = param_2[1];
      uVar15 = uVar15 + 1;
      uVar14 = (lVar4 - lVar6 >> 2) * -0x5555555555555555;
    } while (uVar15 < uVar14);
  }
  local_d0 = (float *)0x0;
  local_c8 = (float *)0x0;
  local_c0 = (float *)0x0;
  if (uVar14 != 0) {
    if (0x1555555555555555 < uVar14) {
                    /* try { // try from 0170ef68 to 0170ef73 has its CatchHandler @ 0170f0c4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170eaa8 to 0170eaab has its CatchHandler @ 0170f0c4 */
    local_c8 = (float *)FUN_0068b3fc();
    local_c0 = local_c8 + uVar14 * 3;
  }
  local_d0 = local_c8;
  if (lVar4 != lVar6) {
    uVar15 = 0;
    do {
      pfVar8 = local_c8;
      pfVar2 = local_d0;
      pfVar5 = (float *)(param_2[3] + uVar15 * 0xc);
      local_98 = *param_3 * (double)*pfVar5 + param_3[4] * (double)pfVar5[1] +
                 param_3[8] * (double)pfVar5[2];
      dStack_90 = param_3[1] * (double)*pfVar5 + param_3[5] * (double)pfVar5[1] +
                  param_3[9] * (double)pfVar5[2];
      fVar22 = (float)local_98;
      fVar23 = (float)(param_3[10] * (double)pfVar5[2] + (double)pfVar5[1] * param_3[6] +
                      (double)*pfVar5 * param_3[2]);
      fVar24 = (float)dStack_90;
      fVar21 = fVar22 + fVar22 * (fVar24 + fVar24 * fVar23 * fVar23);
      if (0.0 < fVar21) {
        fVar21 = SQRT(fVar21);
        fVar22 = fVar22 / fVar21;
        fVar24 = fVar24 / fVar21;
        fVar23 = fVar23 / fVar21;
      }
      local_a0 = &local_98;
      if (local_c8 == local_c0) {
        lVar6 = (long)local_c8 - (long)local_d0 >> 2;
        uVar14 = lVar6 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar14) {
                    /* try { // try from 0170ef3c to 0170ef43 has its CatchHandler @ 0170f0ec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_d0);
        }
        if (uVar14 <= (ulong)(lVar6 * 0x5555555555555556)) {
          uVar14 = lVar6 * 0x5555555555555556;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
          uVar14 = 0x1555555555555555;
        }
        if (uVar14 == 0) {
          lVar4 = 0;
        }
        else {
          if (0x1555555555555555 < uVar14) {
                    /* try { // try from 0170ef50 to 0170ef5b has its CatchHandler @ 0170f0ec */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0170ec08 to 0170ec0b has its CatchHandler @ 0170f0d8 */
          lVar4 = FUN_0068b3fc(uVar14 * 0xc);
        }
        local_c8 = (float *)(lVar4 + lVar6 * 4);
        *local_c8 = fVar22;
        local_c8[1] = fVar24;
        local_c8[2] = fVar23;
        pfVar5 = local_c8;
        __ptr = pfVar8;
        while (pfVar8 != pfVar2) {
          fVar21 = pfVar8[-1];
          *(undefined8 *)(pfVar5 + -3) = *(undefined8 *)(pfVar8 + -3);
          pfVar5[-1] = fVar21;
          pfVar5 = pfVar5 + -3;
          pfVar8 = pfVar8 + -3;
          __ptr = local_d0;
        }
        local_c0 = (float *)(lVar4 + uVar14 * 0xc);
        local_c8 = local_c8 + 3;
        local_d0 = pfVar5;
        if (__ptr != (float *)0x0) {
          free(__ptr);
        }
      }
      else {
        *local_c8 = fVar22;
        local_c8[1] = fVar24;
        local_c8[2] = fVar23;
        local_c8 = local_c8 + 3;
      }
      uVar15 = uVar15 + 1;
      puVar3 = local_b0;
    } while (uVar15 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555));
  }
  puVar12 = local_b8;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  local_d8 = 0;
  if ((long)puVar3 - (long)local_b8 != 0) {
    lVar6 = (long)puVar3 - (long)local_b8 >> 2;
    if (0x1555555555555555 < (ulong)(lVar6 * -0x5555555555555555)) {
                    /* try { // try from 0170ef74 to 0170ef7b has its CatchHandler @ 0170f0ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_e8);
    }
                    /* try { // try from 0170ec9c to 0170ec9f has its CatchHandler @ 0170f0ac */
    local_e8 = (undefined8 *)FUN_0068b3fc();
    local_d8 = (long)local_e8 + lVar6 * 4;
    local_e0 = local_e8;
    for (; puVar12 != puVar3; puVar12 = (undefined8 *)((long)puVar12 + 0xc)) {
      uVar10 = *puVar12;
      *(undefined4 *)(local_e0 + 1) = *(undefined4 *)(puVar12 + 1);
      *local_e0 = uVar10;
      local_e0 = (undefined8 *)((long)local_e0 + 0xc);
    }
  }
  pfVar2 = local_c8;
  pfVar8 = local_d0;
  local_100 = (undefined8 *)0x0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = 0;
  if ((long)local_c8 - (long)local_d0 != 0) {
    lVar6 = (long)local_c8 - (long)local_d0 >> 2;
    if (0x1555555555555555 < (ulong)(lVar6 * -0x5555555555555555)) {
                    /* try { // try from 0170ef7c to 0170ef83 has its CatchHandler @ 0170f094 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_100);
    }
                    /* try { // try from 0170ecf8 to 0170ecfb has its CatchHandler @ 0170f094 */
    local_100 = (undefined8 *)FUN_0068b3fc();
    local_f0 = (long)local_100 + lVar6 * 4;
    local_f8 = local_100;
    for (; pfVar8 != pfVar2; pfVar8 = pfVar8 + 3) {
      uVar10 = *(undefined8 *)pfVar8;
      *(float *)(local_f8 + 1) = pfVar8[2];
      *local_f8 = uVar10;
      local_f8 = (undefined8 *)((long)local_f8 + 0xc);
    }
  }
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  puVar3 = (undefined8 *)param_2[6];
  puVar12 = (undefined8 *)param_2[7];
  uVar15 = (long)puVar12 - (long)puVar3;
  if (uVar15 != 0) {
    if ((long)uVar15 < 0) {
                    /* try { // try from 0170ef84 to 0170ef8b has its CatchHandler @ 0170f07c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_118);
    }
                    /* try { // try from 0170ed48 to 0170ed4f has its CatchHandler @ 0170f07c */
    local_118 = (undefined8 *)FUN_0068b3fc(uVar15);
    local_108 = local_118 + ((long)uVar15 >> 3);
    local_110 = local_118;
    if (puVar3 != puVar12) {
      uVar14 = uVar15 - 8;
      puVar7 = local_118;
      if ((0x17 < uVar14) &&
         (((undefined8 *)((long)puVar3 + (uVar14 & 0xfffffffffffffff8) + 8) <= local_118 ||
          ((undefined8 *)((long)local_118 + (uVar15 & 0xfffffffffffffff8)) <= puVar3)))) {
        uVar15 = (uVar14 >> 3) + 1;
        uVar11 = uVar15 & 0x3ffffffffffffffc;
        puVar7 = puVar3 + 2;
        local_110 = local_118 + uVar11;
        puVar3 = puVar3 + uVar11;
        puVar9 = local_118 + 2;
        uVar14 = uVar11;
        do {
          puVar13 = puVar7 + -1;
          uVar10 = puVar7[-2];
          uVar17 = puVar7[1];
          uVar16 = *puVar7;
          puVar7 = puVar7 + 4;
          uVar14 = uVar14 - 4;
          puVar9[-1] = *puVar13;
          puVar9[-2] = uVar10;
          puVar9[1] = uVar17;
          *puVar9 = uVar16;
          puVar9 = puVar9 + 4;
        } while (uVar14 != 0);
        puVar7 = local_110;
        if (uVar15 == uVar11) goto LAB_0170ee04;
      }
      do {
        puVar9 = puVar3 + 1;
        local_110 = puVar7 + 1;
        *puVar7 = *puVar3;
        puVar7 = local_110;
        puVar3 = puVar9;
      } while (puVar12 != puVar9);
    }
  }
LAB_0170ee04:
                    /* try { // try from 0170ee08 to 0170ee13 has its CatchHandler @ 0170f044 */
  FUN_00854be8(&local_160,param_2 + 0x16);
                    /* try { // try from 0170ee1c to 0170ee1f has its CatchHandler @ 0170f02c */
  FUN_00854be8(&local_148,param_2 + 0x19);
                    /* try { // try from 0170ee2c to 0170ee2f has its CatchHandler @ 0170f010 */
  FUN_00854be8(&local_130,param_2 + 0x1c);
                    /* try { // try from 0170ee34 to 0170ee3b has its CatchHandler @ 0170efec */
  FUN_00c3a970(&local_178,param_2 + 0x25);
                    /* try { // try from 0170ee40 to 0170ee47 has its CatchHandler @ 0170efcc */
  FUN_00854be8(&local_190,param_2 + 0x28);
                    /* try { // try from 0170ee4c to 0170ee6b has its CatchHandler @ 0170ef8c */
  FUN_0170cbb4(param_1,&local_e8,&local_100,&local_118,&local_160,&local_178,&local_190,
               param_2[0x31]);
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    free(local_190);
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_148 != (void *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if (local_118 != (undefined8 *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_100 != (undefined8 *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (undefined8 *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_d0 != (float *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return;
}


// ==== 0170f138  FUN_0170f138  size=1848

void FUN_0170f138(undefined8 param_1,long *param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  float *pfVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  void *local_1b8;
  void *local_1b0;
  void *local_1a0;
  void *local_198;
  void *local_188;
  void *local_180;
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  undefined8 *local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  long local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  long local_100;
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  float *local_b0;
  float *local_a8;
  float *local_a0;
  float *local_98;
  float *local_90;
  float *local_88;
  
  local_98 = (float *)0x0;
  local_90 = (float *)0x0;
  local_88 = (float *)0x0;
  pfVar24 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  lVar11 = (long)pfVar1 - (long)pfVar24;
  pfVar10 = local_98;
  pfVar8 = local_98;
  pfVar12 = local_98;
  if (lVar11 != 0) {
    lVar11 = lVar11 >> 2;
    if (0x1555555555555555 < (ulong)(lVar11 * -0x5555555555555555)) {
                    /* try { // try from 0170f840 to 0170f84b has its CatchHandler @ 0170fa38 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170f198 to 0170f19b has its CatchHandler @ 0170fa38 */
    pfVar10 = (float *)FUN_0068b3fc();
    local_88 = pfVar10 + lVar11;
    pfVar8 = pfVar10;
    pfVar12 = pfVar10;
  }
  for (; local_90 = pfVar12, local_98 = pfVar8, pfVar24 != pfVar1; pfVar24 = pfVar24 + 3) {
    fVar25 = *pfVar24;
    fVar29 = pfVar24[1];
    fVar28 = pfVar24[2];
    if (pfVar10 < local_88) {
      *pfVar10 = -fVar25;
      pfVar10[1] = fVar29;
      pfVar10[2] = fVar28;
      pfVar12 = pfVar10 + 3;
      local_90 = pfVar12;
    }
    else {
      lVar11 = (long)pfVar10 - (long)pfVar8 >> 2;
      uVar17 = lVar11 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar17) {
                    /* try { // try from 0170f818 to 0170f81f has its CatchHandler @ 0170fa88 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar14 = (long)local_88 - (long)pfVar8 >> 2;
      uVar16 = lVar14 * 0x5555555555555556;
      if (uVar17 <= uVar16) {
        uVar17 = uVar16;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar14 * -0x5555555555555555)) {
        uVar17 = 0x1555555555555555;
      }
      if (uVar17 == 0) {
        lVar14 = 0;
      }
      else {
        if (0x1555555555555555 < uVar17) {
                    /* try { // try from 0170f828 to 0170f833 has its CatchHandler @ 0170fa88 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 0170f260 to 0170f263 has its CatchHandler @ 0170fa58 */
        lVar14 = FUN_0068b3fc(uVar17 * 0xc);
      }
      pfVar12 = (float *)(lVar14 + lVar11 * 4);
      *pfVar12 = -fVar25;
      pfVar12[1] = fVar29;
      pfVar12[2] = fVar28;
      local_98 = pfVar12;
      pfVar9 = pfVar10;
      while (pfVar9 != pfVar8) {
        fVar25 = pfVar9[-1];
        *(undefined8 *)(local_98 + -3) = *(undefined8 *)(pfVar9 + -3);
        local_98[-1] = fVar25;
        local_98 = local_98 + -3;
        pfVar10 = pfVar8;
        pfVar9 = pfVar9 + -3;
      }
      local_88 = (float *)(lVar14 + uVar17 * 0xc);
      pfVar12 = pfVar12 + 3;
      local_90 = pfVar12;
      if (pfVar10 != (float *)0x0) {
        free(pfVar10);
      }
    }
    pfVar10 = pfVar12;
    pfVar8 = local_98;
    pfVar12 = local_90;
  }
  local_b0 = (float *)0x0;
  local_a8 = (float *)0x0;
  local_a0 = (float *)0x0;
  pfVar24 = (float *)param_2[3];
  pfVar1 = (float *)param_2[4];
  lVar11 = (long)pfVar1 - (long)pfVar24;
  pfVar10 = local_b0;
  pfVar8 = local_b0;
  pfVar12 = local_b0;
  if (lVar11 != 0) {
    lVar11 = lVar11 >> 2;
    if (0x1555555555555555 < (ulong)(lVar11 * -0x5555555555555555)) {
                    /* try { // try from 0170f84c to 0170f857 has its CatchHandler @ 0170fa28 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170f300 to 0170f303 has its CatchHandler @ 0170fa28 */
    pfVar10 = (float *)FUN_0068b3fc();
    local_a0 = pfVar10 + lVar11;
    pfVar8 = pfVar10;
    pfVar12 = pfVar10;
  }
  for (; local_a8 = pfVar12, local_b0 = pfVar8, pfVar24 != pfVar1; pfVar24 = pfVar24 + 3) {
    fVar25 = *pfVar24;
    fVar29 = pfVar24[1];
    fVar28 = pfVar24[2];
    if (pfVar10 < local_a0) {
      *pfVar10 = -fVar25;
      pfVar10[1] = fVar29;
      pfVar10[2] = fVar28;
      pfVar12 = pfVar10 + 3;
      local_a8 = pfVar12;
    }
    else {
      lVar11 = (long)pfVar10 - (long)pfVar8 >> 2;
      uVar17 = lVar11 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar17) {
                    /* try { // try from 0170f820 to 0170f827 has its CatchHandler @ 0170fa68 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_b0);
      }
      lVar14 = (long)local_a0 - (long)pfVar8 >> 2;
      uVar16 = lVar14 * 0x5555555555555556;
      if (uVar17 <= uVar16) {
        uVar17 = uVar16;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar14 * -0x5555555555555555)) {
        uVar17 = 0x1555555555555555;
      }
      if (uVar17 == 0) {
        lVar14 = 0;
      }
      else {
        if (0x1555555555555555 < uVar17) {
                    /* try { // try from 0170f834 to 0170f83f has its CatchHandler @ 0170fa68 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 0170f3b8 to 0170f3bb has its CatchHandler @ 0170fa48 */
        lVar14 = FUN_0068b3fc(uVar17 * 0xc);
      }
      pfVar12 = (float *)(lVar14 + lVar11 * 4);
      *pfVar12 = -fVar25;
      pfVar12[1] = fVar29;
      pfVar12[2] = fVar28;
      local_b0 = pfVar12;
      pfVar9 = pfVar10;
      while (pfVar9 != pfVar8) {
        fVar25 = pfVar9[-1];
        *(undefined8 *)(local_b0 + -3) = *(undefined8 *)(pfVar9 + -3);
        local_b0[-1] = fVar25;
        local_b0 = local_b0 + -3;
        pfVar10 = pfVar8;
        pfVar9 = pfVar9 + -3;
      }
      local_a0 = (float *)(lVar14 + uVar17 * 0xc);
      pfVar12 = pfVar12 + 3;
      local_a8 = pfVar12;
      if (pfVar10 != (float *)0x0) {
        free(pfVar10);
      }
    }
    pfVar10 = pfVar12;
    pfVar8 = local_b0;
    pfVar12 = local_a8;
  }
                    /* try { // try from 0170f430 to 0170f43b has its CatchHandler @ 0170f9d0 */
  FUN_00854be8(&local_f8,param_2 + 0x16);
                    /* try { // try from 0170f444 to 0170f44b has its CatchHandler @ 0170f9c8 */
  FUN_00854be8(&local_e0,param_2 + 0x19);
                    /* try { // try from 0170f458 to 0170f45f has its CatchHandler @ 0170f9b0 */
  FUN_00854be8(&local_c8,param_2 + 0x1c);
  pfVar1 = local_90;
  pfVar24 = local_98;
  lVar11 = (long)local_d8 - (long)local_e0 >> 2;
  if (lVar11 != 1) {
    lVar14 = 0;
    do {
      uVar4 = *(uint *)((long)local_e0 + lVar14 * 4);
      uVar17 = (ulong)uVar4;
      lVar14 = lVar14 + 1;
      uVar5 = *(uint *)((long)local_e0 + lVar14 * 4);
      if ((uVar4 != uVar5) &&
         (puVar19 = (undefined4 *)((long)local_f8 + (ulong)uVar5 * 4 + -4),
         (undefined4 *)((long)local_f8 + uVar17 * 4) < puVar19)) {
        puVar7 = (undefined4 *)((long)local_f8 + uVar17 * 4);
        do {
          puVar22 = puVar7 + 1;
          uVar3 = *puVar7;
          *puVar7 = *puVar19;
          puVar20 = puVar19 + -1;
          *puVar19 = uVar3;
          puVar19 = puVar20;
          puVar7 = puVar22;
        } while (puVar22 < puVar20);
      }
      if (((local_c8 != local_c0) && (uVar4 != uVar5)) &&
         (puVar19 = (undefined4 *)((long)local_c8 + (ulong)uVar5 * 4 + -4),
         (undefined4 *)((long)local_c8 + uVar17 * 4) < puVar19)) {
        puVar7 = (undefined4 *)((long)local_c8 + uVar17 * 4);
        do {
          puVar20 = puVar7 + 1;
          uVar3 = *puVar7;
          *puVar7 = *puVar19;
          puVar22 = puVar19 + -1;
          *puVar19 = uVar3;
          puVar19 = puVar22;
          puVar7 = puVar20;
        } while (puVar20 < puVar22);
      }
    } while (lVar14 != lVar11 + -1);
  }
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_100 = 0;
  if ((long)local_90 - (long)local_98 != 0) {
    lVar11 = (long)local_90 - (long)local_98 >> 2;
    if (0x1555555555555555 < (ulong)(lVar11 * -0x5555555555555555)) {
                    /* try { // try from 0170f858 to 0170f85f has its CatchHandler @ 0170fa10 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_110);
    }
                    /* try { // try from 0170f550 to 0170f553 has its CatchHandler @ 0170fa10 */
    local_110 = (undefined8 *)FUN_0068b3fc();
    local_100 = (long)local_110 + lVar11 * 4;
    local_108 = local_110;
    for (; pfVar24 != pfVar1; pfVar24 = pfVar24 + 3) {
      uVar15 = *(undefined8 *)pfVar24;
      *(float *)(local_108 + 1) = pfVar24[2];
      *local_108 = uVar15;
      local_108 = (undefined8 *)((long)local_108 + 0xc);
    }
  }
  pfVar1 = local_a8;
  pfVar24 = local_b0;
  local_128 = (undefined8 *)0x0;
  local_120 = (undefined8 *)0x0;
  local_118 = 0;
  if ((long)local_a8 - (long)local_b0 != 0) {
    lVar11 = (long)local_a8 - (long)local_b0 >> 2;
    if (0x1555555555555555 < (ulong)(lVar11 * -0x5555555555555555)) {
                    /* try { // try from 0170f860 to 0170f867 has its CatchHandler @ 0170f9f8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_128);
    }
                    /* try { // try from 0170f5ac to 0170f5af has its CatchHandler @ 0170f9f8 */
    local_128 = (undefined8 *)FUN_0068b3fc();
    local_118 = (long)local_128 + lVar11 * 4;
    local_120 = local_128;
    for (; pfVar24 != pfVar1; pfVar24 = pfVar24 + 3) {
      uVar15 = *(undefined8 *)pfVar24;
      *(float *)(local_120 + 1) = pfVar24[2];
      *local_120 = uVar15;
      local_120 = (undefined8 *)((long)local_120 + 0xc);
    }
  }
  local_140 = (undefined8 *)0x0;
  local_138 = (undefined8 *)0x0;
  local_130 = (undefined8 *)0x0;
  puVar23 = (undefined8 *)param_2[6];
  puVar2 = (undefined8 *)param_2[7];
  uVar17 = (long)puVar2 - (long)puVar23;
  if (uVar17 != 0) {
    if ((long)uVar17 < 0) {
                    /* try { // try from 0170f868 to 0170f86f has its CatchHandler @ 0170f9e0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_140);
    }
                    /* try { // try from 0170f5fc to 0170f603 has its CatchHandler @ 0170f9e0 */
    local_140 = (undefined8 *)FUN_0068b3fc(uVar17);
    local_130 = local_140 + ((long)uVar17 >> 3);
    local_138 = local_140;
    if (puVar23 != puVar2) {
      uVar16 = uVar17 - 8;
      puVar13 = local_140;
      if ((0x17 < uVar16) &&
         (((undefined8 *)((long)puVar23 + (uVar16 & 0xfffffffffffffff8) + 8) <= local_140 ||
          ((undefined8 *)((long)local_140 + (uVar17 & 0xfffffffffffffff8)) <= puVar23)))) {
        uVar17 = (uVar16 >> 3) + 1;
        uVar18 = uVar17 & 0x3ffffffffffffffc;
        puVar13 = puVar23 + 2;
        local_138 = local_140 + uVar18;
        puVar23 = puVar23 + uVar18;
        puVar21 = local_140 + 2;
        uVar16 = uVar18;
        do {
          puVar6 = puVar13 + -1;
          uVar15 = puVar13[-2];
          uVar27 = puVar13[1];
          uVar26 = *puVar13;
          puVar13 = puVar13 + 4;
          uVar16 = uVar16 - 4;
          puVar21[-1] = *puVar6;
          puVar21[-2] = uVar15;
          puVar21[1] = uVar27;
          *puVar21 = uVar26;
          puVar21 = puVar21 + 4;
        } while (uVar16 != 0);
        puVar13 = local_138;
        if (uVar17 == uVar18) goto LAB_0170f6b8;
      }
      do {
        puVar21 = puVar23 + 1;
        local_138 = puVar13 + 1;
        *puVar13 = *puVar23;
        puVar13 = local_138;
        puVar23 = puVar21;
      } while (puVar2 != puVar21);
    }
  }
LAB_0170f6b8:
                    /* try { // try from 0170f6b8 to 0170f6c7 has its CatchHandler @ 0170f928 */
  FUN_00854be8(&local_188,&local_f8);
                    /* try { // try from 0170f6cc to 0170f6d3 has its CatchHandler @ 0170f910 */
  FUN_00854be8(&local_170,&local_e0);
                    /* try { // try from 0170f6dc to 0170f6e3 has its CatchHandler @ 0170f8f4 */
  FUN_00854be8(&local_158,&local_c8);
                    /* try { // try from 0170f6e8 to 0170f6ef has its CatchHandler @ 0170f8d0 */
  FUN_00c3a970(&local_1a0,param_2 + 0x25);
                    /* try { // try from 0170f6f4 to 0170f6fb has its CatchHandler @ 0170f8b0 */
  FUN_00854be8(&local_1b8,param_2 + 0x28);
                    /* try { // try from 0170f700 to 0170f71f has its CatchHandler @ 0170f870 */
  FUN_0170cbb4(param_1,&local_110,&local_128,&local_140,&local_188,&local_1a0,&local_1b8,
               param_2[0x31]);
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
  if (local_1a0 != (void *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_158 != (void *)0x0) {
    local_150 = local_158;
    free(local_158);
  }
  if (local_170 != (void *)0x0) {
    local_168 = local_170;
    free(local_170);
  }
  if (local_188 != (void *)0x0) {
    local_180 = local_188;
    free(local_188);
  }
  if (local_140 != (undefined8 *)0x0) {
    local_138 = local_140;
    free(local_140);
  }
  if (local_128 != (undefined8 *)0x0) {
    local_120 = local_128;
    free(local_128);
  }
  if (local_110 != (undefined8 *)0x0) {
    local_108 = local_110;
    free(local_110);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_b0 != (float *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_98 != (float *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  return;
}


// ==== 0170faa4  FUN_0170faa4  size=144

void FUN_0170faa4(undefined8 param_1,long param_2,ulong param_3)

{
  void *local_68;
  void *local_60;
  void *local_50;
  void *local_48;
  void *local_38;
  void *local_30;
  
  if ((param_3 & 1) != 0) {
    FUN_0170fb8c(param_1,param_2,param_2 + 0xb0);
    return;
  }
  FUN_0170ba14(&local_68,param_2 + 0xb0);
                    /* try { // try from 0170fae4 to 0170faf3 has its CatchHandler @ 0170fb34 */
  FUN_01710970(param_1,param_2,&local_68);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 0170fb8c  FUN_0170fb8c  size=2588

void FUN_0170fb8c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined8 **ppuVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 **ppuVar10;
  long lVar11;
  undefined8 **ppuVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined8 **ppuVar18;
  undefined4 uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  void *local_288;
  void *local_280;
  void *local_270;
  void *local_268;
  undefined8 *local_258;
  undefined8 *local_250;
  undefined4 *local_248;
  void *local_240;
  void *local_238;
  void *local_228;
  void *local_220;
  void *local_210;
  void *local_208;
  void *local_1f8;
  void *local_1f0;
  void *local_1e0;
  void *local_1d8;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  long local_1a0;
  undefined8 *local_198;
  undefined8 *local_190;
  long local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined8 **local_168;
  undefined8 **local_160;
  undefined8 **local_158;
  undefined4 **ppuStack_150;
  void *local_148;
  void *local_140;
  void *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined4 *local_118;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined4 *local_100;
  undefined4 *local_f8;
  undefined4 *local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 local_78;
  
  local_80 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_78 = 0;
  local_98 = (undefined4 *)0x0;
  local_a8 = 0;
  local_a0 = (undefined4 *)0x0;
  local_90 = 0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  local_c0 = 0;
                    /* try { // try from 0170fbdc to 0170fbeb has its CatchHandler @ 01710838 */
  FUN_01715418(&local_148,param_3,0);
                    /* try { // try from 0170fbf8 to 0170fc07 has its CatchHandler @ 01710820 */
  FUN_017151e4(&local_130,param_2,&local_148,param_2 + 0x128,param_2 + 0x140,
               *(undefined8 *)(param_2 + 0x188));
  local_168 = &local_88;
  local_160 = &local_b8;
  local_158 = &local_d0;
  ppuStack_150 = &local_a0;
  FUN_01719ebc(&local_168,&local_130);
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_100 != (undefined4 *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_118 != (undefined4 *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_130 != (undefined8 *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_148 != (void *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  puVar17 = local_80;
  puVar13 = local_88;
  if (*(long *)(param_2 + 0xe0) == *(long *)(param_2 + 0xe8)) {
    local_258 = (undefined8 *)0x0;
    local_250 = (undefined8 *)0x0;
    local_248 = (undefined4 *)0x0;
    if ((long)local_80 - (long)local_88 != 0) {
      lVar15 = (long)local_80 - (long)local_88 >> 2;
      if (0x1555555555555555 < (ulong)(lVar15 * -0x5555555555555555)) {
                    /* try { // try from 017105a0 to 017105a7 has its CatchHandler @ 01710614 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_258);
      }
                    /* try { // try from 01710278 to 0171027b has its CatchHandler @ 01710614 */
      local_258 = (undefined8 *)FUN_0068b3fc();
      local_248 = (undefined4 *)((long)local_258 + lVar15 * 4);
      local_250 = local_258;
      for (; puVar13 != puVar17; puVar13 = (undefined8 *)((long)puVar13 + 0xc)) {
        uVar7 = *puVar13;
        *(undefined4 *)(local_250 + 1) = *(undefined4 *)(puVar13 + 1);
        *local_250 = uVar7;
        local_250 = (undefined8 *)((long)local_250 + 0xc);
      }
    }
                    /* try { // try from 017102b0 to 017102bb has its CatchHandler @ 01710600 */
    FUN_00c3a970(&local_270,&local_b8);
                    /* try { // try from 017102bc to 017102c7 has its CatchHandler @ 017105e0 */
    FUN_00854be8(&local_288,&local_d0);
                    /* try { // try from 017102cc to 017102e3 has its CatchHandler @ 017105a8 */
    FUN_0170c970(param_1,&local_258,&local_a0,&local_270,&local_288,*(undefined8 *)(param_2 + 0x188)
                );
    if (local_288 != (void *)0x0) {
      local_280 = local_288;
      free(local_288);
    }
    if (local_270 != (void *)0x0) {
      local_268 = local_270;
      free(local_270);
    }
    if (local_258 == (undefined8 *)0x0) goto LAB_017104fc;
    local_250 = local_258;
    puVar13 = local_258;
  }
  else {
    local_168 = (undefined8 **)0x0;
    local_160 = (undefined8 **)0x0;
    local_158 = (undefined8 **)0x0;
    lVar15 = *(long *)(param_2 + 0x30);
    local_148 = (void *)0x0;
    local_140 = (void *)0x0;
    local_138 = (void *)0x0;
    lVar11 = *(long *)(param_2 + 0x38) - lVar15;
    if (lVar11 != 0) {
      if (lVar11 < 0) {
                    /* try { // try from 01710574 to 0171057b has its CatchHandler @ 017107e8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_148);
      }
      lVar11 = (lVar11 >> 3) * 0xc;
                    /* try { // try from 0170fcb4 to 0170fcbb has its CatchHandler @ 017107e8 */
      local_148 = (void *)FUN_0068b3fc(lVar11);
      local_138 = (void *)((long)local_148 + lVar11);
      if (lVar11 != 0) {
        lVar4 = 0;
        lVar11 = 0;
        uVar8 = 1;
        while( true ) {
          puVar1 = (undefined4 *)((long)local_148 + lVar4);
          *puVar1 = *(undefined4 *)(lVar15 + lVar11);
          uVar19 = *(undefined4 *)(*(long *)(param_2 + 0x30) + lVar11 + 4);
          puVar1[2] = 0;
          puVar1[1] = uVar19;
          if ((ulong)(((long)local_138 - (long)local_148 >> 2) * -0x5555555555555555) <= uVar8)
          break;
          lVar15 = *(long *)(param_2 + 0x30);
          uVar8 = uVar8 + 1;
          lVar11 = lVar11 + 8;
          lVar4 = lVar4 + 0xc;
        }
      }
    }
                    /* try { // try from 0170fd2c to 0170fd3b has its CatchHandler @ 0171078c */
    local_140 = local_138;
    FUN_01715418(&local_180,param_3,1);
                    /* try { // try from 0170fd40 to 0170fd4f has its CatchHandler @ 01710764 */
    FUN_017158a0(&local_130,&local_148,&local_180,*(undefined8 *)(param_2 + 0x188));
    puVar3 = local_110;
    puVar1 = local_118;
    puVar17 = local_128;
    puVar13 = local_130;
    local_130 = (undefined8 *)0x0;
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined4 *)0x0;
    local_110 = (undefined4 *)0x0;
    local_108 = (undefined4 *)0x0;
    if (local_180 != (undefined8 *)0x0) {
      local_178 = local_180;
      free(local_180);
    }
    ppuVar12 = local_160;
    ppuVar10 = local_168;
    lVar15 = (long)puVar17 - (long)puVar13 >> 2;
    uVar14 = lVar15 * -0x5555555555555555;
    uVar8 = (long)local_158 - (long)local_168 >> 3;
    ppuVar18 = local_168;
    puVar5 = puVar13;
    if (uVar8 <= uVar14 && uVar14 - uVar8 != 0) {
      if (uVar14 >> 0x3d != 0) {
                    /* try { // try from 01710594 to 0171059f has its CatchHandler @ 01710754 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0170fdb0 to 0170fdb3 has its CatchHandler @ 01710754 */
      lVar11 = FUN_0068b3fc(lVar15 * 0x5555555555555558);
      local_160 = (undefined8 **)(lVar11 + ((long)ppuVar12 - (long)ppuVar10));
      local_158 = (undefined8 **)(lVar11 + lVar15 * 0x5555555555555558);
      local_168 = local_160;
      if ((long)ppuVar12 - (long)ppuVar10 != 0) {
        do {
          ppuVar12 = ppuVar12 + -1;
          local_168 = local_168 + -1;
          *local_168 = *ppuVar12;
        } while (ppuVar10 != ppuVar12);
      }
      ppuVar18 = local_168;
      ppuVar12 = local_160;
      if (ppuVar10 != (undefined8 **)0x0) {
        free(ppuVar10);
        ppuVar18 = local_168;
        ppuVar12 = local_160;
      }
    }
    for (; local_168 = ppuVar18, local_160 = ppuVar12, puVar5 != puVar17;
        puVar5 = (undefined8 *)((long)puVar5 + 0xc)) {
      uVar22 = *(undefined4 *)puVar5;
      uVar19 = *(undefined4 *)((long)puVar5 + 4);
      if (ppuVar12 < local_158) {
        local_160 = ppuVar12 + 1;
        *(undefined4 *)ppuVar12 = uVar22;
        *(undefined4 *)((long)ppuVar12 + 4) = uVar19;
      }
      else {
        lVar15 = (long)ppuVar12 - (long)ppuVar18 >> 3;
        uVar8 = lVar15 + 1;
        if (uVar8 >> 0x3d != 0) {
                    /* try { // try from 01710560 to 01710573 has its CatchHandler @ 01710854 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_168);
        }
        uVar14 = (long)local_158 - (long)ppuVar18 >> 2;
        if (uVar8 <= uVar14) {
          uVar8 = uVar14;
        }
        if (0xffffffffffffffe < (ulong)((long)local_158 - (long)ppuVar18 >> 3)) {
          uVar8 = 0x1fffffffffffffff;
        }
        if (uVar8 == 0) {
          lVar11 = 0;
        }
        else {
          if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0170fe74 to 0170fe77 has its CatchHandler @ 01710840 */
          lVar11 = FUN_0068b3fc(uVar8 << 3);
        }
        local_160 = (undefined8 **)(lVar11 + lVar15 * 8);
        *(undefined4 *)local_160 = uVar22;
        *(undefined4 *)((long)local_160 + 4) = uVar19;
        ppuVar10 = local_160;
        ppuVar2 = ppuVar12;
        while (ppuVar12 != ppuVar18) {
          ppuVar12 = ppuVar12 + -1;
          ppuVar10 = ppuVar10 + -1;
          *ppuVar10 = *ppuVar12;
          ppuVar2 = local_168;
        }
        local_158 = (undefined8 **)(lVar11 + uVar8 * 8);
        local_160 = local_160 + 1;
        local_168 = ppuVar10;
        if (ppuVar2 != (undefined8 **)0x0) {
          free(ppuVar2);
        }
      }
      ppuVar18 = local_168;
      ppuVar12 = local_160;
    }
    local_130 = (undefined8 *)0x0;
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
                    /* try { // try from 0170fed0 to 0170fed7 has its CatchHandler @ 01710744 */
    local_118 = (undefined4 *)FUN_0068b3fc(4);
    local_110 = local_118 + 1;
    *local_118 = 0;
    local_100 = (undefined4 *)0x0;
    local_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
    local_108 = local_110;
    if (local_a0 != local_98) {
      puVar6 = local_98 + -4;
      puVar16 = local_a0;
LAB_0170ff94:
                    /* try { // try from 0170ff94 to 0170ffe7 has its CatchHandler @ 01710868 */
      FUN_006c160c(&local_130,puVar16);
      puVar17 = local_128;
      if (local_128 != local_120) goto LAB_0170ff4c;
LAB_0170ffb0:
      FUN_006c160c(&local_130);
      puVar5 = local_128;
      if (local_128 != local_120) goto LAB_0170ff68;
LAB_0170ffc8:
      FUN_006c160c(&local_130);
      if (local_128 != local_120) goto LAB_0170ff84;
      do {
        FUN_006c160c(&local_130);
        while( true ) {
          uVar19 = (undefined4)((ulong)((long)local_128 - (long)local_130) >> 2);
          local_180 = (undefined8 *)CONCAT44(local_180._4_4_,uVar19);
          if (local_110 < local_108) {
            *local_110 = uVar19;
            local_110 = local_110 + 1;
          }
          else {
                    /* try { // try from 01710014 to 0171001f has its CatchHandler @ 01710850 */
            FUN_006c160c(&local_118,&local_180);
          }
          if (puVar6 == puVar16) goto LAB_01710028;
          puVar16 = puVar16 + 4;
          if (local_128 == local_120) goto LAB_0170ff94;
          puVar17 = (undefined8 *)((long)local_128 + 4);
          *(undefined4 *)local_128 = *puVar16;
          local_128 = puVar17;
          if (puVar17 == local_120) goto LAB_0170ffb0;
LAB_0170ff4c:
          puVar5 = (undefined8 *)((long)puVar17 + 4);
          *(undefined4 *)puVar17 = puVar16[1];
          local_128 = puVar5;
          if (puVar5 == local_120) goto LAB_0170ffc8;
LAB_0170ff68:
          local_128 = (undefined8 *)((long)puVar5 + 4);
          *(undefined4 *)puVar5 = puVar16[2];
          if (local_128 == local_120) break;
LAB_0170ff84:
          *(undefined4 *)local_128 = puVar16[3];
          local_128 = (undefined8 *)((long)local_128 + 4);
        }
      } while( true );
    }
LAB_01710028:
    puVar6 = local_f8;
    for (puVar16 = puVar1; local_f8 = puVar6, puVar16 != puVar3; puVar16 = puVar16 + 4) {
      if (puVar6 == local_f0) {
                    /* try { // try from 017100b8 to 0171010b has its CatchHandler @ 01710864 */
        FUN_006c160c(&local_100,puVar16);
        if (local_f8 != local_f0) goto LAB_0171007c;
LAB_017100d4:
        FUN_006c160c(&local_100);
        puVar6 = local_f8;
        if (local_f8 != local_f0) goto LAB_01710098;
LAB_017100ec:
        FUN_006c160c(&local_100);
        if (local_f8 == local_f0) goto LAB_01710104;
LAB_0171003c:
        *local_f8 = puVar16[3];
        local_f8 = local_f8 + 1;
      }
      else {
        local_f8 = puVar6 + 1;
        *puVar6 = *puVar16;
        if (local_f8 == local_f0) goto LAB_017100d4;
LAB_0171007c:
        puVar6 = local_f8 + 1;
        *local_f8 = puVar16[1];
        local_f8 = puVar6;
        if (puVar6 == local_f0) goto LAB_017100ec;
LAB_01710098:
        local_f8 = puVar6 + 1;
        *puVar6 = puVar16[2];
        if (local_f8 != local_f0) goto LAB_0171003c;
LAB_01710104:
        FUN_006c160c(&local_100);
      }
      puVar6 = local_f8;
    }
    local_180 = (undefined8 *)0x0;
    local_178 = (undefined8 *)0x0;
    local_170 = 0;
                    /* try { // try from 01710118 to 01710127 has its CatchHandler @ 0171072c */
    FUN_0170a274(&local_88,&local_130,&local_180);
    puVar5 = local_80;
    puVar17 = local_88;
    local_198 = (undefined8 *)0x0;
    local_190 = (undefined8 *)0x0;
    local_188 = 0;
    if ((long)local_80 - (long)local_88 != 0) {
      lVar15 = (long)local_80 - (long)local_88 >> 2;
      if (0x1555555555555555 < (ulong)(lVar15 * -0x5555555555555555)) {
                    /* try { // try from 0171057c to 01710583 has its CatchHandler @ 017107d0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_198);
      }
                    /* try { // try from 01710160 to 01710163 has its CatchHandler @ 017107d0 */
      local_198 = (undefined8 *)FUN_0068b3fc();
      local_188 = (long)local_198 + lVar15 * 4;
      local_190 = local_198;
      for (; puVar17 != puVar5; puVar17 = (undefined8 *)((long)puVar17 + 0xc)) {
        uVar7 = *puVar17;
        *(undefined4 *)(local_190 + 1) = *(undefined4 *)(puVar17 + 1);
        *local_190 = uVar7;
        local_190 = (undefined8 *)((long)local_190 + 0xc);
      }
    }
    puVar5 = local_178;
    puVar17 = local_180;
    local_1b0 = (undefined8 *)0x0;
    local_1a8 = (undefined8 *)0x0;
    local_1a0 = 0;
    if ((long)local_178 - (long)local_180 != 0) {
      lVar15 = (long)local_178 - (long)local_180 >> 2;
      if (0x1555555555555555 < (ulong)(lVar15 * -0x5555555555555555)) {
                    /* try { // try from 01710584 to 0171058b has its CatchHandler @ 017107b8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_1b0);
      }
                    /* try { // try from 017101bc to 017101bf has its CatchHandler @ 017107b8 */
      local_1b0 = (undefined8 *)FUN_0068b3fc();
      local_1a0 = (long)local_1b0 + lVar15 * 4;
      local_1a8 = local_1b0;
      for (; puVar17 != puVar5; puVar17 = (undefined8 *)((long)puVar17 + 0xc)) {
        uVar7 = *puVar17;
        *(undefined4 *)(local_1a8 + 1) = *(undefined4 *)(puVar17 + 1);
        *local_1a8 = uVar7;
        local_1a8 = (undefined8 *)((long)local_1a8 + 0xc);
      }
    }
    ppuVar12 = local_160;
    ppuVar18 = local_168;
    local_1c8 = (undefined8 *)0x0;
    local_1c0 = (undefined8 *)0x0;
    local_1b8 = (undefined8 *)0x0;
    uVar8 = (long)local_160 - (long)local_168;
    if (uVar8 != 0) {
      if ((long)uVar8 < 0) {
                    /* try { // try from 0171058c to 01710593 has its CatchHandler @ 017107a0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_1c8);
      }
                    /* try { // try from 0171020c to 01710213 has its CatchHandler @ 017107a0 */
      local_1c8 = (undefined8 *)FUN_0068b3fc(uVar8);
      local_1b8 = local_1c8 + ((long)uVar8 >> 3);
      local_1c0 = local_1c8;
      if (ppuVar18 != ppuVar12) {
        uVar14 = uVar8 - 8;
        puVar17 = local_1c8;
        if ((0x17 < uVar14) &&
           (((undefined8 *)((long)ppuVar18 + (uVar14 & 0xfffffffffffffff8) + 8) <= local_1c8 ||
            ((undefined8 **)((long)local_1c8 + (uVar8 & 0xfffffffffffffff8)) <= ppuVar18)))) {
          uVar8 = (uVar14 >> 3) + 1;
          uVar9 = uVar8 & 0x3ffffffffffffffc;
          ppuVar10 = ppuVar18 + 2;
          local_1c0 = local_1c8 + uVar9;
          ppuVar18 = ppuVar18 + uVar9;
          puVar17 = local_1c8 + 2;
          uVar14 = uVar9;
          do {
            ppuVar2 = ppuVar10 + -1;
            puVar5 = ppuVar10[-2];
            puVar21 = ppuVar10[1];
            puVar20 = *ppuVar10;
            ppuVar10 = ppuVar10 + 4;
            uVar14 = uVar14 - 4;
            puVar17[-1] = *ppuVar2;
            puVar17[-2] = puVar5;
            puVar17[1] = puVar21;
            *puVar17 = puVar20;
            puVar17 = puVar17 + 4;
          } while (uVar14 != 0);
          puVar17 = local_1c0;
          if (uVar8 == uVar9) goto LAB_0171039c;
        }
        do {
          ppuVar10 = ppuVar18 + 1;
          local_1c0 = puVar17 + 1;
          *puVar17 = *ppuVar18;
          puVar17 = local_1c0;
          ppuVar18 = ppuVar10;
        } while (ppuVar12 != ppuVar10);
      }
    }
LAB_0171039c:
                    /* try { // try from 0171039c to 017103ab has its CatchHandler @ 017106e4 */
    FUN_00854be8(&local_210,&local_130);
                    /* try { // try from 017103b0 to 017103b7 has its CatchHandler @ 017106cc */
    FUN_00854be8(&local_1f8,&local_118);
                    /* try { // try from 017103c0 to 017103c7 has its CatchHandler @ 017106b0 */
    FUN_00854be8(&local_1e0,&local_100);
                    /* try { // try from 017103c8 to 017103d3 has its CatchHandler @ 0171068c */
    FUN_00c3a970(&local_228,&local_b8);
                    /* try { // try from 017103d4 to 017103df has its CatchHandler @ 0171066c */
    FUN_00854be8(&local_240,&local_d0);
                    /* try { // try from 017103e4 to 01710403 has its CatchHandler @ 0171062c */
    FUN_0170cbb4(param_1,&local_198,&local_1b0,&local_1c8,&local_210,&local_228,&local_240,
                 *(undefined8 *)(param_2 + 0x188));
    if (local_240 != (void *)0x0) {
      local_238 = local_240;
      free(local_240);
    }
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      free(local_228);
    }
    if (local_1e0 != (void *)0x0) {
      local_1d8 = local_1e0;
      free(local_1e0);
    }
    if (local_1f8 != (void *)0x0) {
      local_1f0 = local_1f8;
      free(local_1f8);
    }
    if (local_210 != (void *)0x0) {
      local_208 = local_210;
      free(local_210);
    }
    if (local_1c8 != (undefined8 *)0x0) {
      local_1c0 = local_1c8;
      free(local_1c8);
    }
    if (local_1b0 != (undefined8 *)0x0) {
      local_1a8 = local_1b0;
      free(local_1b0);
    }
    if (local_198 != (undefined8 *)0x0) {
      local_190 = local_198;
      free(local_198);
    }
    if (local_180 != (undefined8 *)0x0) {
      local_178 = local_180;
      free(local_180);
    }
    if (local_100 != (undefined4 *)0x0) {
      local_f8 = local_100;
      free(local_100);
    }
    if (local_118 != (undefined4 *)0x0) {
      local_110 = local_118;
      free(local_118);
    }
    if (local_130 != (undefined8 *)0x0) {
      local_128 = local_130;
      free(local_130);
    }
    if (puVar1 != (undefined4 *)0x0) {
      free(puVar1);
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      free(local_148);
    }
    if (local_168 != (undefined8 **)0x0) {
      local_160 = local_168;
      free(local_168);
    }
    if (puVar13 == (undefined8 *)0x0) goto LAB_017104fc;
  }
  free(puVar13);
LAB_017104fc:
  if (local_d0 != (undefined8 *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_a0 != (undefined4 *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_88 != (undefined8 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  return;
}


// ==== 01710970  FUN_01710970  size=2484

void FUN_01710970(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined8 **ppuVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 **ppuVar9;
  long lVar10;
  undefined8 **ppuVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 **ppuVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  void *local_288;
  void *local_280;
  void *local_270;
  void *local_268;
  undefined8 *local_258;
  undefined8 *local_250;
  undefined4 *local_248;
  void *local_240;
  void *local_238;
  void *local_228;
  void *local_220;
  void *local_210;
  void *local_208;
  void *local_1f8;
  void *local_1f0;
  void *local_1e0;
  void *local_1d8;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  long local_1a0;
  undefined8 *local_198;
  undefined8 *local_190;
  long local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined8 **local_168;
  undefined8 **local_160;
  undefined8 **local_158;
  undefined4 **ppuStack_150;
  void *local_148;
  void *local_140;
  void *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined4 *local_118;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined4 *local_100;
  undefined4 *local_f8;
  undefined4 *local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 local_78;
  
  local_80 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_78 = 0;
  local_98 = (undefined4 *)0x0;
  local_a8 = 0;
  local_a0 = (undefined4 *)0x0;
  local_90 = 0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  local_c0 = 0;
                    /* try { // try from 017109c0 to 017109cf has its CatchHandler @ 017115b4 */
  FUN_0171a420(&local_148,param_3,0);
                    /* try { // try from 017109dc to 017109eb has its CatchHandler @ 0171159c */
  FUN_0171a1cc(&local_130,param_2,&local_148,param_2 + 0x128,param_2 + 0x140,
               *(undefined8 *)(param_2 + 0x188));
  local_168 = &local_88;
  local_160 = &local_b8;
  local_158 = &local_d0;
  ppuStack_150 = &local_a0;
  FUN_01719ebc(&local_168,&local_130);
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_100 != (undefined4 *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_118 != (undefined4 *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_130 != (undefined8 *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_148 != (void *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  puVar16 = local_80;
  puVar12 = local_88;
  if (*(long *)(param_2 + 0xe0) == *(long *)(param_2 + 0xe8)) {
    local_258 = (undefined8 *)0x0;
    local_250 = (undefined8 *)0x0;
    local_248 = (undefined4 *)0x0;
    if ((long)local_80 - (long)local_88 != 0) {
      lVar14 = (long)local_80 - (long)local_88 >> 2;
      if (0x1555555555555555 < (ulong)(lVar14 * -0x5555555555555555)) {
                    /* try { // try from 0171131c to 01711323 has its CatchHandler @ 01711390 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_258);
      }
                    /* try { // try from 01710ff4 to 01710ff7 has its CatchHandler @ 01711390 */
      local_258 = (undefined8 *)FUN_0068b3fc();
      local_248 = (undefined4 *)((long)local_258 + lVar14 * 4);
      local_250 = local_258;
      for (; puVar12 != puVar16; puVar12 = (undefined8 *)((long)puVar12 + 0xc)) {
        uVar6 = *puVar12;
        *(undefined4 *)(local_250 + 1) = *(undefined4 *)(puVar12 + 1);
        *local_250 = uVar6;
        local_250 = (undefined8 *)((long)local_250 + 0xc);
      }
    }
                    /* try { // try from 0171102c to 01711037 has its CatchHandler @ 0171137c */
    FUN_00c3a970(&local_270,&local_b8);
                    /* try { // try from 01711038 to 01711043 has its CatchHandler @ 0171135c */
    FUN_00854be8(&local_288,&local_d0);
                    /* try { // try from 01711048 to 0171105f has its CatchHandler @ 01711324 */
    FUN_0170c418(param_1,&local_258,&local_a0,&local_270,&local_288,*(undefined8 *)(param_2 + 0x188)
                );
    if (local_288 != (void *)0x0) {
      local_280 = local_288;
      free(local_288);
    }
    if (local_270 != (void *)0x0) {
      local_268 = local_270;
      free(local_270);
    }
    if (local_258 == (undefined8 *)0x0) goto LAB_01711278;
    local_250 = local_258;
    puVar12 = local_258;
  }
  else {
    local_168 = (undefined8 **)0x0;
    local_160 = (undefined8 **)0x0;
    local_158 = (undefined8 **)0x0;
    lVar14 = *(long *)(param_2 + 0x30);
    local_148 = (void *)0x0;
    local_140 = (void *)0x0;
    local_138 = (void *)0x0;
    lVar10 = *(long *)(param_2 + 0x38) - lVar14;
    if (lVar10 != 0) {
      if (lVar10 < 0) {
                    /* try { // try from 017112f0 to 017112f7 has its CatchHandler @ 01711564 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_148);
      }
      lVar10 = (lVar10 >> 3) * 0xc;
                    /* try { // try from 01710a98 to 01710a9f has its CatchHandler @ 01711564 */
      local_148 = (void *)FUN_0068b3fc(lVar10);
      local_138 = (void *)((long)local_148 + lVar10);
      if (lVar10 != 0) {
        lVar4 = 0;
        lVar10 = 0;
        uVar7 = 1;
        while( true ) {
          puVar1 = (undefined4 *)((long)local_148 + lVar4);
          *puVar1 = *(undefined4 *)(lVar14 + lVar10);
          uVar18 = *(undefined4 *)(*(long *)(param_2 + 0x30) + lVar10 + 4);
          puVar1[2] = 0;
          puVar1[1] = uVar18;
          if ((ulong)(((long)local_138 - (long)local_148 >> 2) * -0x5555555555555555) <= uVar7)
          break;
          lVar14 = *(long *)(param_2 + 0x30);
          uVar7 = uVar7 + 1;
          lVar10 = lVar10 + 8;
          lVar4 = lVar4 + 0xc;
        }
      }
    }
                    /* try { // try from 01710b10 to 01710b1f has its CatchHandler @ 01711508 */
    local_140 = local_138;
    FUN_0171a420(&local_180,param_3,1);
                    /* try { // try from 01710b24 to 01710b33 has its CatchHandler @ 017114e0 */
    FUN_0171a7e0(&local_130,&local_148,&local_180,*(undefined8 *)(param_2 + 0x188));
    puVar3 = local_110;
    puVar1 = local_118;
    puVar16 = local_128;
    puVar12 = local_130;
    local_130 = (undefined8 *)0x0;
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined4 *)0x0;
    local_110 = (undefined4 *)0x0;
    local_108 = (undefined4 *)0x0;
    if (local_180 != (undefined8 *)0x0) {
      local_178 = local_180;
      free(local_180);
    }
    ppuVar11 = local_160;
    ppuVar9 = local_168;
    lVar14 = (long)puVar16 - (long)puVar12 >> 2;
    uVar13 = lVar14 * -0x5555555555555555;
    uVar7 = (long)local_158 - (long)local_168 >> 3;
    ppuVar17 = local_168;
    puVar19 = puVar12;
    if (uVar7 <= uVar13 && uVar13 - uVar7 != 0) {
      if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 01711310 to 0171131b has its CatchHandler @ 017114d0 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 01710b94 to 01710b97 has its CatchHandler @ 017114d0 */
      lVar10 = FUN_0068b3fc(lVar14 * 0x5555555555555558);
      local_160 = (undefined8 **)(lVar10 + ((long)ppuVar11 - (long)ppuVar9));
      local_158 = (undefined8 **)(lVar10 + lVar14 * 0x5555555555555558);
      local_168 = local_160;
      if ((long)ppuVar11 - (long)ppuVar9 != 0) {
        do {
          ppuVar11 = ppuVar11 + -1;
          local_168 = local_168 + -1;
          *local_168 = *ppuVar11;
        } while (ppuVar9 != ppuVar11);
      }
      ppuVar17 = local_168;
      ppuVar11 = local_160;
      if (ppuVar9 != (undefined8 **)0x0) {
        free(ppuVar9);
        ppuVar17 = local_168;
        ppuVar11 = local_160;
      }
    }
    for (; local_168 = ppuVar17, local_160 = ppuVar11, puVar19 != puVar16;
        puVar19 = (undefined8 *)((long)puVar19 + 0xc)) {
      uVar22 = *(undefined4 *)puVar19;
      uVar18 = *(undefined4 *)((long)puVar19 + 4);
      if (ppuVar11 < local_158) {
        local_160 = ppuVar11 + 1;
        *(undefined4 *)ppuVar11 = uVar22;
        *(undefined4 *)((long)ppuVar11 + 4) = uVar18;
      }
      else {
        lVar14 = (long)ppuVar11 - (long)ppuVar17 >> 3;
        uVar7 = lVar14 + 1;
        if (uVar7 >> 0x3d != 0) {
                    /* try { // try from 017112dc to 017112ef has its CatchHandler @ 017115d0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_168);
        }
        uVar13 = (long)local_158 - (long)ppuVar17 >> 2;
        if (uVar7 <= uVar13) {
          uVar7 = uVar13;
        }
        if (0xffffffffffffffe < (ulong)((long)local_158 - (long)ppuVar17 >> 3)) {
          uVar7 = 0x1fffffffffffffff;
        }
        if (uVar7 == 0) {
          lVar10 = 0;
        }
        else {
          if (uVar7 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01710c58 to 01710c5b has its CatchHandler @ 017115bc */
          lVar10 = FUN_0068b3fc(uVar7 << 3);
        }
        local_160 = (undefined8 **)(lVar10 + lVar14 * 8);
        *(undefined4 *)local_160 = uVar22;
        *(undefined4 *)((long)local_160 + 4) = uVar18;
        ppuVar9 = local_160;
        ppuVar2 = ppuVar11;
        while (ppuVar11 != ppuVar17) {
          ppuVar11 = ppuVar11 + -1;
          ppuVar9 = ppuVar9 + -1;
          *ppuVar9 = *ppuVar11;
          ppuVar2 = local_168;
        }
        local_158 = (undefined8 **)(lVar10 + uVar7 * 8);
        local_160 = local_160 + 1;
        local_168 = ppuVar9;
        if (ppuVar2 != (undefined8 **)0x0) {
          free(ppuVar2);
        }
      }
      ppuVar17 = local_168;
      ppuVar11 = local_160;
    }
    local_130 = (undefined8 *)0x0;
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
                    /* try { // try from 01710cb4 to 01710cbb has its CatchHandler @ 017114c0 */
    local_118 = (undefined4 *)FUN_0068b3fc(4);
    local_110 = local_118 + 1;
    *local_118 = 0;
    local_100 = (undefined4 *)0x0;
    local_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
    local_108 = local_110;
    if (local_a0 != local_98) {
      puVar5 = local_98 + -3;
      puVar15 = local_a0;
LAB_01710d5c:
                    /* try { // try from 01710d5c to 01710d97 has its CatchHandler @ 017115e4 */
      FUN_006c160c(&local_130,puVar15);
      puVar16 = local_128;
      if (local_128 != local_120) goto LAB_01710d30;
LAB_01710d78:
      FUN_006c160c(&local_130);
      if (local_128 != local_120) goto LAB_01710d4c;
      do {
        FUN_006c160c(&local_130);
        while( true ) {
          uVar18 = (undefined4)((ulong)((long)local_128 - (long)local_130) >> 2);
          local_180 = (undefined8 *)CONCAT44(local_180._4_4_,uVar18);
          if (local_110 < local_108) {
            *local_110 = uVar18;
            local_110 = local_110 + 1;
          }
          else {
                    /* try { // try from 01710dc4 to 01710dcf has its CatchHandler @ 017115cc */
            FUN_006c160c(&local_118,&local_180);
          }
          if (puVar5 == puVar15) goto LAB_01710dd8;
          puVar15 = puVar15 + 3;
          if (local_128 == local_120) goto LAB_01710d5c;
          puVar16 = (undefined8 *)((long)local_128 + 4);
          *(undefined4 *)local_128 = *puVar15;
          local_128 = puVar16;
          if (puVar16 == local_120) goto LAB_01710d78;
LAB_01710d30:
          local_128 = (undefined8 *)((long)puVar16 + 4);
          *(undefined4 *)puVar16 = puVar15[1];
          if (local_128 == local_120) break;
LAB_01710d4c:
          *(undefined4 *)local_128 = puVar15[2];
          local_128 = (undefined8 *)((long)local_128 + 4);
        }
      } while( true );
    }
LAB_01710dd8:
    for (puVar15 = puVar1; puVar15 != puVar3; puVar15 = puVar15 + 3) {
      if (local_f8 == local_f0) {
                    /* try { // try from 01710e4c to 01710e87 has its CatchHandler @ 017115e0 */
        FUN_006c160c(&local_100,puVar15);
        puVar5 = local_f8;
        if (local_f8 != local_f0) goto LAB_01710e2c;
LAB_01710e68:
        FUN_006c160c(&local_100);
        if (local_f8 == local_f0) goto LAB_01710e80;
LAB_01710dec:
        *local_f8 = puVar15[2];
        local_f8 = local_f8 + 1;
      }
      else {
        puVar5 = local_f8 + 1;
        *local_f8 = *puVar15;
        local_f8 = puVar5;
        if (puVar5 == local_f0) goto LAB_01710e68;
LAB_01710e2c:
        local_f8 = puVar5 + 1;
        *puVar5 = puVar15[1];
        if (local_f8 != local_f0) goto LAB_01710dec;
LAB_01710e80:
        FUN_006c160c(&local_100);
      }
    }
    local_180 = (undefined8 *)0x0;
    local_178 = (undefined8 *)0x0;
    local_170 = 0;
                    /* try { // try from 01710e94 to 01710ea3 has its CatchHandler @ 017114a8 */
    FUN_0170a274(&local_88,&local_130,&local_180);
    puVar19 = local_80;
    puVar16 = local_88;
    local_198 = (undefined8 *)0x0;
    local_190 = (undefined8 *)0x0;
    local_188 = 0;
    if ((long)local_80 - (long)local_88 != 0) {
      lVar14 = (long)local_80 - (long)local_88 >> 2;
      if (0x1555555555555555 < (ulong)(lVar14 * -0x5555555555555555)) {
                    /* try { // try from 017112f8 to 017112ff has its CatchHandler @ 0171154c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_198);
      }
                    /* try { // try from 01710edc to 01710edf has its CatchHandler @ 0171154c */
      local_198 = (undefined8 *)FUN_0068b3fc();
      local_188 = (long)local_198 + lVar14 * 4;
      local_190 = local_198;
      for (; puVar16 != puVar19; puVar16 = (undefined8 *)((long)puVar16 + 0xc)) {
        uVar6 = *puVar16;
        *(undefined4 *)(local_190 + 1) = *(undefined4 *)(puVar16 + 1);
        *local_190 = uVar6;
        local_190 = (undefined8 *)((long)local_190 + 0xc);
      }
    }
    puVar19 = local_178;
    puVar16 = local_180;
    local_1b0 = (undefined8 *)0x0;
    local_1a8 = (undefined8 *)0x0;
    local_1a0 = 0;
    if ((long)local_178 - (long)local_180 != 0) {
      lVar14 = (long)local_178 - (long)local_180 >> 2;
      if (0x1555555555555555 < (ulong)(lVar14 * -0x5555555555555555)) {
                    /* try { // try from 01711300 to 01711307 has its CatchHandler @ 01711534 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_1b0);
      }
                    /* try { // try from 01710f38 to 01710f3b has its CatchHandler @ 01711534 */
      local_1b0 = (undefined8 *)FUN_0068b3fc();
      local_1a0 = (long)local_1b0 + lVar14 * 4;
      local_1a8 = local_1b0;
      for (; puVar16 != puVar19; puVar16 = (undefined8 *)((long)puVar16 + 0xc)) {
        uVar6 = *puVar16;
        *(undefined4 *)(local_1a8 + 1) = *(undefined4 *)(puVar16 + 1);
        *local_1a8 = uVar6;
        local_1a8 = (undefined8 *)((long)local_1a8 + 0xc);
      }
    }
    ppuVar11 = local_160;
    ppuVar17 = local_168;
    local_1c8 = (undefined8 *)0x0;
    local_1c0 = (undefined8 *)0x0;
    local_1b8 = (undefined8 *)0x0;
    uVar7 = (long)local_160 - (long)local_168;
    if (uVar7 != 0) {
      if ((long)uVar7 < 0) {
                    /* try { // try from 01711308 to 0171130f has its CatchHandler @ 0171151c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_1c8);
      }
                    /* try { // try from 01710f88 to 01710f8f has its CatchHandler @ 0171151c */
      local_1c8 = (undefined8 *)FUN_0068b3fc(uVar7);
      local_1b8 = local_1c8 + ((long)uVar7 >> 3);
      local_1c0 = local_1c8;
      if (ppuVar17 != ppuVar11) {
        uVar13 = uVar7 - 8;
        puVar16 = local_1c8;
        if ((0x17 < uVar13) &&
           (((undefined8 *)((long)ppuVar17 + (uVar13 & 0xfffffffffffffff8) + 8) <= local_1c8 ||
            ((undefined8 **)((long)local_1c8 + (uVar7 & 0xfffffffffffffff8)) <= ppuVar17)))) {
          uVar7 = (uVar13 >> 3) + 1;
          uVar8 = uVar7 & 0x3ffffffffffffffc;
          ppuVar9 = ppuVar17 + 2;
          local_1c0 = local_1c8 + uVar8;
          ppuVar17 = ppuVar17 + uVar8;
          puVar16 = local_1c8 + 2;
          uVar13 = uVar8;
          do {
            ppuVar2 = ppuVar9 + -1;
            puVar19 = ppuVar9[-2];
            puVar21 = ppuVar9[1];
            puVar20 = *ppuVar9;
            ppuVar9 = ppuVar9 + 4;
            uVar13 = uVar13 - 4;
            puVar16[-1] = *ppuVar2;
            puVar16[-2] = puVar19;
            puVar16[1] = puVar21;
            *puVar16 = puVar20;
            puVar16 = puVar16 + 4;
          } while (uVar13 != 0);
          puVar16 = local_1c0;
          if (uVar7 == uVar8) goto LAB_01711118;
        }
        do {
          ppuVar9 = ppuVar17 + 1;
          local_1c0 = puVar16 + 1;
          *puVar16 = *ppuVar17;
          puVar16 = local_1c0;
          ppuVar17 = ppuVar9;
        } while (ppuVar11 != ppuVar9);
      }
    }
LAB_01711118:
                    /* try { // try from 01711118 to 01711127 has its CatchHandler @ 01711460 */
    FUN_00854be8(&local_210,&local_130);
                    /* try { // try from 0171112c to 01711133 has its CatchHandler @ 01711448 */
    FUN_00854be8(&local_1f8,&local_118);
                    /* try { // try from 0171113c to 01711143 has its CatchHandler @ 0171142c */
    FUN_00854be8(&local_1e0,&local_100);
                    /* try { // try from 01711144 to 0171114f has its CatchHandler @ 01711408 */
    FUN_00c3a970(&local_228,&local_b8);
                    /* try { // try from 01711150 to 0171115b has its CatchHandler @ 017113e8 */
    FUN_00854be8(&local_240,&local_d0);
                    /* try { // try from 01711160 to 0171117f has its CatchHandler @ 017113a8 */
    FUN_0170cbb4(param_1,&local_198,&local_1b0,&local_1c8,&local_210,&local_228,&local_240,
                 *(undefined8 *)(param_2 + 0x188));
    if (local_240 != (void *)0x0) {
      local_238 = local_240;
      free(local_240);
    }
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      free(local_228);
    }
    if (local_1e0 != (void *)0x0) {
      local_1d8 = local_1e0;
      free(local_1e0);
    }
    if (local_1f8 != (void *)0x0) {
      local_1f0 = local_1f8;
      free(local_1f8);
    }
    if (local_210 != (void *)0x0) {
      local_208 = local_210;
      free(local_210);
    }
    if (local_1c8 != (undefined8 *)0x0) {
      local_1c0 = local_1c8;
      free(local_1c8);
    }
    if (local_1b0 != (undefined8 *)0x0) {
      local_1a8 = local_1b0;
      free(local_1b0);
    }
    if (local_198 != (undefined8 *)0x0) {
      local_190 = local_198;
      free(local_198);
    }
    if (local_180 != (undefined8 *)0x0) {
      local_178 = local_180;
      free(local_180);
    }
    if (local_100 != (undefined4 *)0x0) {
      local_f8 = local_100;
      free(local_100);
    }
    if (local_118 != (undefined4 *)0x0) {
      local_110 = local_118;
      free(local_118);
    }
    if (local_130 != (undefined8 *)0x0) {
      local_128 = local_130;
      free(local_130);
    }
    if (puVar1 != (undefined4 *)0x0) {
      free(puVar1);
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      free(local_148);
    }
    if (local_168 != (undefined8 **)0x0) {
      local_160 = local_168;
      free(local_168);
    }
    if (puVar12 == (undefined8 *)0x0) goto LAB_01711278;
  }
  free(puVar12);
LAB_01711278:
  if (local_d0 != (undefined8 *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_a0 != (undefined4 *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_88 != (undefined8 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  return;
}


// ==== 017116ec  FUN_017116ec  size=1152

void FUN_017116ec(long *param_1,undefined8 *param_2)

{
  uint *puVar1;
  ulong uVar2;
  void *__ptr;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  uint local_68;
  uint uStack_64;
  void *local_60;
  ulong uStack_58;
  long *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  uStack_58 = 0;
  local_60 = (void *)0x0;
  uStack_48 = 0;
  local_50 = (long *)0x0;
  local_40 = 0x3f800000;
  puVar10 = (uint *)*param_2;
  puVar1 = (uint *)param_2[1];
  if (puVar10 == puVar1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  local_68 = *puVar10;
  uStack_64 = puVar10[1];
LAB_01711844:
                    /* try { // try from 01711844 to 01711a8b has its CatchHandler @ 01711b88 */
  FUN_01711bbc(&local_60,&local_68);
  puVar11 = puVar10;
LAB_01711850:
  local_68 = puVar11[1];
  uStack_64 = puVar11[2];
  if (uStack_58 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uStack_58 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uStack_58 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uStack_58 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uStack_58 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uStack_58 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uStack_58 >> 0x10
                                                                                  )),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  uStack_58 >> 8)),POPCOUNT((char)uStack_58))))))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar8 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    uVar6 = (((ulong)local_68 * -0x395b586ca42e166b ^ (ulong)local_68 * -0x395b586ca42e166b >> 0x2f)
             * -0x395b586ca42e166b ^ (ulong)uStack_64) * -0x395b586ca42e166b + 0xe6546b64;
    if (uVar8 < 2) {
      uVar7 = uVar6 & uStack_58 - 1;
    }
    else {
      uVar7 = uVar6;
      if (uStack_58 <= uVar6) {
        uVar7 = 0;
        if (uStack_58 != 0) {
          uVar7 = uVar6 / uStack_58;
        }
        uVar7 = uVar6 - uVar7 * uStack_58;
      }
    }
    plVar9 = *(long **)((long)local_60 + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar9[1] == uVar6) {
            if ((*(uint *)(plVar9 + 2) == uStack_64) && (*(uint *)((long)plVar9 + 0x14) == local_68)
               ) goto LAB_01711954;
          }
          else if ((plVar9[1] & uStack_58 - 1) != uVar7) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar9[1];
          if (uVar8 == uVar6) {
            if ((*(uint *)(plVar9 + 2) == uStack_64) && (*(uint *)((long)plVar9 + 0x14) == local_68)
               ) goto LAB_01711954;
          }
          else {
            if (uStack_58 <= uVar8) {
              uVar2 = 0;
              if (uStack_58 != 0) {
                uVar2 = uVar8 / uStack_58;
              }
              uVar8 = uVar8 - uVar2 * uStack_58;
            }
            if (uVar8 != uVar7) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  FUN_01711bbc(&local_60,&local_68);
  goto LAB_0171196c;
LAB_01711954:
  FUN_01711ecc(&local_60);
LAB_0171196c:
  local_68 = puVar11[2];
  uStack_64 = *puVar11;
  if (uStack_58 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uStack_58 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uStack_58 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uStack_58 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uStack_58 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uStack_58 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uStack_58 >> 0x10
                                                                                  )),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  uStack_58 >> 8)),POPCOUNT((char)uStack_58))))))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar8 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    uVar6 = (((ulong)local_68 * -0x395b586ca42e166b ^ (ulong)local_68 * -0x395b586ca42e166b >> 0x2f)
             * -0x395b586ca42e166b ^ (ulong)uStack_64) * -0x395b586ca42e166b + 0xe6546b64;
    if (uVar8 < 2) {
      uVar7 = uVar6 & uStack_58 - 1;
    }
    else {
      uVar7 = uVar6;
      if (uStack_58 <= uVar6) {
        uVar7 = 0;
        if (uStack_58 != 0) {
          uVar7 = uVar6 / uStack_58;
        }
        uVar7 = uVar6 - uVar7 * uStack_58;
      }
    }
    plVar9 = *(long **)((long)local_60 + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar9[1] == uVar6) {
            if ((*(uint *)(plVar9 + 2) == uStack_64) && (*(uint *)((long)plVar9 + 0x14) == local_68)
               ) goto LAB_01711a74;
          }
          else if ((plVar9[1] & uStack_58 - 1) != uVar7) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar9[1];
          if (uVar8 == uVar6) {
            if ((*(uint *)(plVar9 + 2) == uStack_64) && (*(uint *)((long)plVar9 + 0x14) == local_68)
               ) goto LAB_01711a74;
          }
          else {
            if (uStack_58 <= uVar8) {
              uVar2 = 0;
              if (uStack_58 != 0) {
                uVar2 = uVar8 / uStack_58;
              }
              uVar8 = uVar8 - uVar2 * uStack_58;
            }
            if (uVar8 != uVar7) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  FUN_01711bbc(&local_60,&local_68);
LAB_01711a8c:
  plVar9 = local_50;
  puVar10 = puVar11 + 3;
  if (puVar10 == puVar1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (local_50 != (long *)0x0) {
      lVar12 = 0;
      uVar6 = 0xffffffffffffffff;
      plVar4 = local_50;
      do {
        plVar4 = (long *)*plVar4;
        uVar6 = uVar6 + 1;
        lVar12 = lVar12 + 8;
      } while (plVar4 != (long *)0x0);
      if (0x1ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
                    /* try { // try from 01711ae4 to 01711b6b has its CatchHandler @ 01711b6c */
      plVar4 = (long *)FUN_0068b3fc(lVar12);
      param_1[2] = (long)plVar4 + lVar12;
      *param_1 = (long)plVar4;
      param_1[1] = (long)plVar4;
      plVar5 = plVar9;
      do {
        plVar3 = plVar4 + 1;
        *plVar4 = plVar5[2];
        plVar5 = (long *)*plVar5;
        plVar4 = plVar3;
      } while (plVar5 != (long *)0x0);
      param_1[1] = (long)plVar3;
      do {
        plVar4 = (long *)*plVar9;
        free(plVar9);
        plVar9 = plVar4;
      } while (plVar4 != (long *)0x0);
    }
    __ptr = local_60;
    if (local_60 != (void *)0x0) {
      local_60 = (void *)0x0;
      free(__ptr);
    }
    return;
  }
  local_68 = *puVar10;
  uStack_64 = puVar11[4];
  if (uStack_58 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uStack_58 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uStack_58 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uStack_58 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uStack_58 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uStack_58 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uStack_58 >> 0x10
                                                                                  )),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  uStack_58 >> 8)),POPCOUNT((char)uStack_58))))))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar8 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    uVar6 = (((ulong)local_68 * -0x395b586ca42e166b ^ (ulong)local_68 * -0x395b586ca42e166b >> 0x2f)
             * -0x395b586ca42e166b ^ (ulong)uStack_64) * -0x395b586ca42e166b + 0xe6546b64;
    if (uVar8 < 2) {
      uVar7 = uVar6 & uStack_58 - 1;
    }
    else {
      uVar7 = uVar6;
      if (uStack_58 <= uVar6) {
        uVar7 = 0;
        if (uStack_58 != 0) {
          uVar7 = uVar6 / uStack_58;
        }
        uVar7 = uVar6 - uVar7 * uStack_58;
      }
    }
    plVar9 = *(long **)((long)local_60 + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (1 < uVar8) {
        do {
          uVar8 = plVar9[1];
          if (uVar8 == uVar6) {
            if ((*(uint *)(plVar9 + 2) == uStack_64) && (*(uint *)((long)plVar9 + 0x14) == local_68)
               ) goto LAB_01711838;
          }
          else {
            if (uStack_58 <= uVar8) {
              uVar2 = 0;
              if (uStack_58 != 0) {
                uVar2 = uVar8 / uStack_58;
              }
              uVar8 = uVar8 - uVar2 * uStack_58;
            }
            if (uVar8 != uVar7) goto LAB_01711844;
          }
          plVar9 = (long *)*plVar9;
          if (plVar9 == (long *)0x0) goto LAB_01711844;
        } while( true );
      }
      do {
        if (plVar9[1] == uVar6) {
          if ((*(uint *)(plVar9 + 2) == uStack_64) && (*(uint *)((long)plVar9 + 0x14) == local_68))
          goto LAB_01711838;
        }
        else if ((plVar9[1] & uStack_58 - 1) != uVar7) break;
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) break;
      } while( true );
    }
  }
  goto LAB_01711844;
LAB_01711a74:
  FUN_01711ecc(&local_60);
  goto LAB_01711a8c;
LAB_01711838:
  FUN_01711ecc(&local_60);
  puVar11 = puVar10;
  goto LAB_01711850;
}


// ==== 01711bbc  FUN_01711bbc  size=764

void FUN_01711bbc(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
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
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = (((ulong)uVar2 * -0x395b586ca42e166b ^ (ulong)uVar2 * -0x395b586ca42e166b >> 0x2f) *
           -0x395b586ca42e166b ^ (ulong)uVar1) * -0x395b586ca42e166b + 0xe6546b64;
  if (uVar8 != 0) {
    uVar6 = uVar8 - 1;
    if ((uVar8 & uVar6) == 0) {
      unaff_x24 = uVar9 & uVar6;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar6) == unaff_x24))))) {
          if ((*(uint *)(plVar7 + 2) == uVar1) && (*(uint *)((long)plVar7 + 0x14) == uVar2)) {
            return;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar5 = 0;
              if (uVar8 != 0) {
                uVar5 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar5 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((*(uint *)(plVar7 + 2) == uVar1) && (*(uint *)((long)plVar7 + 0x14) == uVar2)) {
            return;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  lVar3 = *(long *)param_2;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar6) {
      uVar5 = uVar6;
    }
    if (uVar5 - 1 == 0) {
      uVar5 = 2;
    }
    else if ((uVar5 & uVar5 - 1) != 0) {
                    /* try { // try from 01711d50 to 01711deb has its CatchHandler @ 01711eb8 */
      uVar5 = FUN_018f5d60(uVar5);
      uVar8 = param_1[1];
    }
    if (uVar8 < uVar5) {
      FUN_007b2304(param_1,uVar5);
    }
    else if (uVar5 < uVar8) {
      uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar8 < 3) ||
         (uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar8 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar8 >> 8)),
                                                                  POPCOUNT((char)uVar8)))))))),
         uVar10 = NEON_uaddlv(uVar11,1),
         1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff))) {
        uVar6 = FUN_018f5d60();
      }
      else if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      if (uVar6 < uVar8) {
        FUN_007b2304(param_1);
      }
    }
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar9 < uVar8) goto LAB_01711e1c;
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      unaff_x24 = uVar9 - uVar6 * uVar8;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    }
    if (plVar4 != (long *)0x0) goto LAB_01711e28;
LAB_01711e48:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_01711e98;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
LAB_01711e1c:
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 == (long *)0x0) goto LAB_01711e48;
LAB_01711e28:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_01711e98:
  param_1[3] = param_1[3] + 1;
  return;
}


// ==== 01711ecc  FUN_01711ecc  size=308

void FUN_01711ecc(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar4 = param_1[1];
  lVar2 = *param_2;
  uVar3 = param_2[1];
  uVar10 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar4 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar4))))))
                            ));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar5 < 2) {
    uVar3 = uVar4 - 1 & uVar3;
  }
  else if (uVar4 <= uVar3) {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar3 / uVar4;
    }
    uVar3 = uVar3 - uVar7 * uVar4;
  }
  plVar1 = *(long **)(*param_1 + uVar3 * 8);
  do {
    plVar6 = plVar1;
    plVar1 = (long *)*plVar6;
  } while ((long *)*plVar6 != param_2);
  if (plVar6 == param_1 + 2) {
LAB_01711f5c:
    if (lVar2 == 0) {
LAB_01711f94:
      *(undefined8 *)(*param_1 + uVar3 * 8) = 0;
      lVar2 = *param_2;
      goto LAB_01711f9c;
    }
    uVar7 = *(ulong *)(lVar2 + 8);
    if (uVar5 < 2) {
      uVar8 = uVar7 & uVar4 - 1;
    }
    else {
      uVar8 = uVar7;
      if (uVar4 <= uVar7) {
        uVar8 = 0;
        if (uVar4 != 0) {
          uVar8 = uVar7 / uVar4;
        }
        uVar8 = uVar7 - uVar8 * uVar4;
      }
    }
    if (uVar8 != uVar3) goto LAB_01711f94;
  }
  else {
    uVar7 = plVar6[1];
    if (uVar5 < 2) {
      uVar7 = uVar7 & uVar4 - 1;
    }
    else if (uVar4 <= uVar7) {
      uVar8 = 0;
      if (uVar4 != 0) {
        uVar8 = uVar7 / uVar4;
      }
      uVar7 = uVar7 - uVar8 * uVar4;
    }
    if (uVar7 != uVar3) goto LAB_01711f5c;
LAB_01711f9c:
    if (lVar2 == 0) goto LAB_01711fdc;
    uVar7 = *(ulong *)(lVar2 + 8);
  }
  if (uVar5 < 2) {
    uVar7 = uVar7 & uVar4 - 1;
  }
  else if (uVar4 <= uVar7) {
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar7 / uVar4;
    }
    uVar7 = uVar7 - uVar5 * uVar4;
  }
  if (uVar7 != uVar3) {
    *(long **)(*param_1 + uVar7 * 8) = plVar6;
    lVar2 = *param_2;
  }
LAB_01711fdc:
  *plVar6 = lVar2;
  *param_2 = 0;
  param_1[3] = param_1[3] + -1;
  if (param_2 != (long *)0x0) {
    free(param_2);
    return;
  }
  return;
}


// ==== 01712000  FUN_01712000  size=868

void FUN_01712000(undefined8 param_1,long *param_2,uint *param_3,float *param_4)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  long lVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  float local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  
  uVar9 = *param_3;
  lVar11 = param_2[0x28];
  puVar1 = (uint *)(lVar11 + (ulong)uVar9 * 4);
  uVar3 = (ulong)*puVar1;
  uVar6 = (ulong)puVar1[1];
  lVar17 = uVar6 - uVar3;
  if ((lVar17 != -1) && ((lVar16 = param_2[0x25], lVar16 != 0 || (lVar17 == 0)))) {
    uVar15 = (ulong)param_3[1];
    puVar1 = (uint *)(lVar11 + uVar15 * 4);
    uVar4 = (ulong)*puVar1;
    uVar7 = (ulong)puVar1[1];
    lVar13 = uVar7 - uVar4;
    if ((lVar13 != -1) && ((lVar16 != 0 || (lVar13 == 0)))) {
      puVar1 = (uint *)(lVar11 + (ulong)param_3[2] * 4);
      uVar5 = (ulong)*puVar1;
      uVar8 = (ulong)puVar1[1];
      lVar11 = uVar8 - uVar5;
      if ((lVar11 != -1) && ((lVar16 != 0 || (lVar11 == 0)))) {
        uVar2 = lVar13 + lVar17 + lVar11;
        local_78 = (undefined4 *)0x0;
        local_70 = (undefined4 *)0x0;
        local_68 = (undefined4 *)0x0;
        if (uVar2 != 0) {
          if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 01712358 to 01712363 has its CatchHandler @ 01712368 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 017120bc to 017120bf has its CatchHandler @ 01712368 */
          local_70 = (undefined4 *)FUN_0068b3fc(uVar2 * 8);
          local_68 = local_70 + uVar2 * 2;
        }
        lVar10 = *param_2;
        fVar18 = *param_4;
        pfVar12 = (float *)(lVar10 + (ulong)uVar9 * 0xc);
        local_88 = fVar18 + *pfVar12 * 0.0;
        fStack_84 = fVar18 + pfVar12[1] * 0.0;
        local_80 = fVar18 + pfVar12[2] * 0.0;
        local_78 = local_70;
        if (lVar17 != 0) {
          lVar17 = uVar6 * 8 + uVar3 * -8;
          puVar14 = (undefined4 *)(lVar16 + uVar3 * 8);
          while( true ) {
            lVar17 = lVar17 + -8;
            local_8c = (float)puVar14[1] * fVar18;
            if (local_70 < local_68) {
              *local_70 = *puVar14;
              local_70[1] = local_8c;
              local_70 = local_70 + 2;
            }
            else {
                    /* try { // try from 01712168 to 01712177 has its CatchHandler @ 01712374 */
              FUN_00c3ab68(&local_78,puVar14,&local_8c);
            }
            if (lVar17 == 0) break;
            fVar18 = *param_4;
            puVar14 = puVar14 + 2;
          }
          uVar15 = (ulong)param_3[1];
          lVar10 = *param_2;
        }
        pfVar12 = (float *)(lVar10 + uVar15 * 0xc);
        fVar18 = param_4[1];
        local_88 = fVar18 + *pfVar12 * local_88;
        fStack_84 = fVar18 + pfVar12[1] * fStack_84;
        local_80 = fVar18 + pfVar12[2] * local_80;
        if (lVar13 != 0) {
          lVar17 = uVar7 * 8 + uVar4 * -8;
          puVar14 = (undefined4 *)(lVar16 + uVar4 * 8);
          while( true ) {
            lVar17 = lVar17 + -8;
            local_8c = (float)puVar14[1] * fVar18;
            if (local_70 < local_68) {
              *local_70 = *puVar14;
              local_70[1] = local_8c;
              local_70 = local_70 + 2;
            }
            else {
                    /* try { // try from 01712224 to 01712233 has its CatchHandler @ 01712370 */
              FUN_00c3ab68(&local_78,puVar14,&local_8c);
            }
            if (lVar17 == 0) break;
            fVar18 = param_4[1];
            puVar14 = puVar14 + 2;
          }
          lVar10 = *param_2;
        }
        fVar18 = param_4[2];
        pfVar12 = (float *)(lVar10 + (ulong)param_3[2] * 0xc);
        _local_88 = CONCAT44(fVar18 + pfVar12[1] * fStack_84,fVar18 + *pfVar12 * local_88);
        local_80 = fVar18 + pfVar12[2] * local_80;
        if (lVar11 != 0) {
          lVar11 = uVar8 * 8 + uVar5 * -8;
          puVar14 = (undefined4 *)(lVar16 + uVar5 * 8);
          while( true ) {
            lVar11 = lVar11 + -8;
            local_8c = (float)puVar14[1] * fVar18;
            if (local_70 < local_68) {
              *local_70 = *puVar14;
              local_70[1] = local_8c;
              local_70 = local_70 + 2;
            }
            else {
                    /* try { // try from 017122d8 to 017122e7 has its CatchHandler @ 0171236c */
              FUN_00c3ab68(&local_78,puVar14,&local_8c);
            }
            if (lVar11 == 0) break;
            fVar18 = param_4[2];
            puVar14 = puVar14 + 2;
          }
        }
        lVar11 = (long)local_70 - (long)local_78;
        if ((lVar11 != -8) && ((local_78 != (undefined4 *)0x0 || (lVar11 == 0)))) {
                    /* try { // try from 01712318 to 01712323 has its CatchHandler @ 01712364 */
          FUN_0171c428(param_1,&local_88,lVar11 >> 3);
          if (local_78 != (undefined4 *)0x0) {
            local_70 = local_78;
            free(local_78);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 01712390  FUN_01712390  size=72

void FUN_01712390(long *param_1,long param_2)

{
  uint *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = (uint *)(param_1[0x28] + param_2 * 4);
  uVar2 = (ulong)*puVar1;
  lVar3 = puVar1[1] - uVar2;
  if (lVar3 != -1) {
    if ((param_1[0x25] != 0) || (lVar3 == 0)) {
      FUN_0171c428(*param_1 + param_2 * 0xc,lVar3,param_1[0x25] + uVar2 * 8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 017123d8  FUN_017123d8  size=1512

void FUN_017123d8(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  
LAB_017123fc:
  do {
    puVar12 = param_2 + -2;
    puVar11 = param_1;
LAB_01712408:
    param_1 = puVar11;
    lVar8 = (long)param_2 - (long)param_1;
    uVar5 = lVar8 >> 3;
    switch(uVar5) {
    case 0:
    case 1:
      goto switchD_017127dc_caseD_0;
    case 2:
      uVar9 = param_2[-2];
      uVar17 = *param_1;
      if (uVar17 <= uVar9) {
        if (uVar17 < uVar9) {
          return;
        }
        if ((float)param_1[1] <= (float)param_2[-1]) {
          return;
        }
      }
      *param_1 = uVar9;
      param_2[-2] = uVar17;
      uVar17 = param_1[1];
      param_1[1] = param_2[-1];
      param_2[-1] = uVar17;
      return;
    case 3:
      FUN_017129c0(param_1,param_1 + 2,puVar12,param_3);
      return;
    case 4:
      FUN_01712b3c(param_1,param_1 + 2,param_1 + 4,puVar12,param_3);
      return;
    case 5:
      FUN_01712c54(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar12,param_3);
      return;
    }
    if (lVar8 < 0x38) {
      FUN_017129c0(param_1,param_1 + 2,param_1 + 4,param_3);
      if (param_1 + 6 == param_2) {
        return;
      }
      lVar8 = 0;
      puVar11 = param_1 + 6;
      puVar12 = param_1 + 4;
      break;
    }
    uVar4 = uVar5;
    if ((long)uVar5 < 0) {
      uVar4 = uVar5 + 1;
    }
    lVar15 = (long)uVar4 >> 1;
    puVar11 = param_1 + lVar15 * 2;
    if (lVar8 < 0x1f39) {
      iVar3 = FUN_017129c0(param_1,puVar11,puVar12,param_3);
      uVar17 = *param_1;
      uVar9 = *puVar11;
      if (uVar9 <= uVar17) {
LAB_017124a4:
        if ((uVar9 < uVar17) || ((float)param_1[lVar15 * 2 + 1] <= (float)param_1[1])) {
          if (param_1 != param_2 + -4) {
            puVar6 = param_2 + -4;
            do {
              uVar10 = *puVar6;
              if ((uVar10 < uVar9) ||
                 ((uVar10 <= uVar9 && ((float)puVar6[1] < (float)param_1[lVar15 * 2 + 1])))) {
                *param_1 = uVar10;
                *puVar6 = uVar17;
                uVar17 = param_1[1];
                iVar3 = iVar3 + 1;
                param_1[1] = puVar6[1];
                puVar6[1] = uVar17;
                puVar7 = param_1 + 2;
                if (puVar7 < puVar6) goto LAB_017125a8;
                goto LAB_017125f0;
              }
              puVar6 = puVar6 + -2;
            } while (param_1 != puVar6);
          }
          uVar9 = *puVar12;
          puVar11 = param_1 + 2;
          if ((uVar9 <= uVar17) && ((uVar9 < uVar17 || ((float)param_2[-1] <= (float)param_1[1]))))
          {
            if (puVar11 == puVar12) {
              return;
            }
            puVar11 = param_1 + 4;
            while ((uVar10 = puVar11[-2], uVar10 <= uVar17 &&
                   ((uVar10 < uVar17 || ((float)puVar11[-1] <= (float)param_1[1]))))) {
              puVar11 = puVar11 + 2;
              if (param_2 == puVar11) {
                return;
              }
            }
            puVar11[-2] = uVar9;
            param_2[-2] = uVar10;
            uVar17 = puVar11[-1];
            puVar11[-1] = param_2[-1];
            param_2[-1] = uVar17;
          }
          puVar7 = puVar12;
          if (puVar11 == puVar12) {
            return;
          }
          while( true ) {
            uVar17 = *param_1;
            uVar9 = *puVar11;
            while ((uVar9 <= uVar17 &&
                   ((uVar9 < uVar17 || ((float)puVar11[1] <= (float)param_1[1]))))) {
              puVar11 = puVar11 + 2;
              uVar9 = *puVar11;
            }
            do {
              do {
                puVar6 = puVar7;
                puVar7 = puVar6 + -2;
                uVar10 = *puVar7;
              } while (uVar17 < uVar10);
            } while ((uVar17 <= uVar10) && ((float)param_1[1] < (float)puVar6[-1]));
            if (puVar7 <= puVar11) break;
            *puVar11 = uVar10;
            *puVar7 = uVar9;
            uVar17 = puVar11[1];
            puVar11[1] = puVar6[-1];
            puVar6[-1] = uVar17;
            puVar11 = puVar11 + 2;
          }
          goto LAB_01712408;
        }
      }
    }
    else {
      uVar4 = uVar5 + 3;
      if (-1 < (long)uVar5) {
        uVar4 = uVar5;
      }
      lVar8 = (uVar4 & 0x7ffffffffffffffc) * 2;
      iVar3 = FUN_01712c54(param_1,(long)param_1 + lVar8,puVar11,(long)puVar11 + lVar8,puVar12,
                           param_3);
      uVar17 = *param_1;
      uVar9 = *puVar11;
      if (uVar9 <= uVar17) goto LAB_017124a4;
    }
    puVar7 = param_1 + 2;
    puVar6 = puVar12;
    if (puVar7 < puVar12) {
LAB_017125a8:
      do {
        uVar17 = *puVar11;
        for (; (uVar9 = *puVar7, uVar9 < uVar17 ||
               ((uVar9 <= uVar17 && ((float)puVar7[1] < (float)puVar11[1])))); puVar7 = puVar7 + 2)
        {
        }
        uVar10 = puVar6[-2];
        puVar1 = puVar6 + -2;
        puVar2 = puVar6;
        if (uVar17 <= uVar10) {
          do {
            if ((uVar10 <= uVar17) && ((float)puVar6[-1] < (float)puVar11[1])) break;
            uVar10 = puVar6[-4];
            puVar6 = puVar6 + -2;
          } while (uVar17 <= uVar10);
          puVar1 = puVar6 + -2;
          puVar2 = puVar6;
        }
        puVar6 = puVar1;
        if (puVar6 < puVar7) break;
        *puVar7 = uVar10;
        *puVar6 = uVar9;
        uVar17 = puVar7[1];
        iVar3 = iVar3 + 1;
        puVar1 = puVar6;
        if (puVar11 != puVar7) {
          puVar1 = puVar11;
        }
        puVar7[1] = puVar2[-1];
        puVar2[-1] = uVar17;
        puVar7 = puVar7 + 2;
        puVar11 = puVar1;
      } while( true );
    }
LAB_017125f0:
    if (puVar7 != puVar11) {
      uVar17 = *puVar11;
      uVar9 = *puVar7;
      if ((uVar17 < uVar9) || ((uVar17 <= uVar9 && ((float)puVar11[1] < (float)puVar7[1])))) {
        *puVar7 = uVar17;
        *puVar11 = uVar9;
        uVar17 = puVar7[1];
        iVar3 = iVar3 + 1;
        puVar7[1] = puVar11[1];
        puVar11[1] = uVar17;
      }
    }
    if (iVar3 != 0) goto LAB_01712674;
    uVar5 = FUN_01712dbc(param_1,puVar7,param_3);
    uVar4 = FUN_01712dbc(puVar7 + 2,param_2,param_3);
    if ((uVar4 & 1) == 0) goto code_r0x01712670;
    param_2 = puVar7;
    if ((uVar5 & 1) != 0) {
      return;
    }
  } while( true );
LAB_017128f4:
  puVar7 = puVar11;
  uVar17 = *puVar7;
  uVar9 = *puVar12;
  if (uVar17 < uVar9) {
    fVar16 = (float)puVar7[1];
LAB_0171292c:
    *puVar7 = uVar9;
    pfVar13 = (float *)(puVar12 + 1);
    puVar7[1] = (uint)*pfVar13;
    puVar11 = puVar12;
    lVar15 = lVar8;
    if (puVar12 != param_1) {
      do {
        uVar9 = *(uint *)((long)param_1 + lVar15 + 8);
        if (uVar17 < uVar9) {
          pfVar13 = (float *)((long)param_1 + lVar15 + 0xc);
          fVar18 = *pfVar13;
        }
        else {
          puVar11 = puVar12;
          if (uVar9 < uVar17) break;
          fVar18 = *(float *)((long)param_1 + lVar15 + 0xc);
          if (fVar18 <= fVar16) {
            puVar11 = (uint *)((long)param_1 + lVar15 + 0x10);
            break;
          }
          pfVar13 = (float *)(puVar12 + -1);
        }
        *(uint *)((long)param_1 + lVar15 + 0x10) = uVar9;
        lVar14 = lVar15 + -8;
        puVar12 = puVar12 + -2;
        *(float *)((long)param_1 + lVar15 + 0x14) = fVar18;
        puVar11 = param_1;
        lVar15 = lVar14;
      } while (lVar14 != -0x10);
    }
    *puVar11 = uVar17;
    *pfVar13 = fVar16;
  }
  else if ((uVar17 <= uVar9) && (fVar16 = (float)puVar7[1], fVar16 < (float)puVar12[1]))
  goto LAB_0171292c;
  lVar8 = lVar8 + 8;
  puVar11 = puVar7 + 2;
  puVar12 = puVar7;
  if (puVar7 + 2 == param_2) {
switchD_017127dc_caseD_0:
    return;
  }
  goto LAB_017128f4;
code_r0x01712670:
  puVar11 = puVar7 + 2;
  if ((uVar5 & 1) == 0) {
LAB_01712674:
    if ((long)param_2 - (long)puVar7 <= (long)puVar7 - (long)param_1) {
      FUN_017123d8(puVar7 + 2,param_2,param_3);
      param_2 = puVar7;
      goto LAB_017123fc;
    }
    FUN_017123d8(param_1,puVar7,param_3);
    puVar11 = puVar7 + 2;
  }
  goto LAB_01712408;
}


// ==== 017129c0  FUN_017129c0  size=380

undefined8 FUN_017129c0(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = *param_2;
  uVar1 = *param_1;
  if ((uVar1 <= uVar4) && ((uVar1 < uVar4 || ((float)param_1[1] <= (float)param_2[1])))) {
    uVar1 = *param_3;
    if (uVar4 <= uVar1) {
      if (uVar4 < uVar1) {
        return 0;
      }
      if ((float)param_2[1] <= (float)param_3[1]) {
        return 0;
      }
    }
    *param_2 = uVar1;
    *param_3 = uVar4;
    uVar4 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar4;
    uVar4 = *param_2;
    uVar1 = *param_1;
    if (uVar1 <= uVar4) {
      if (uVar1 < uVar4) {
        return 1;
      }
      if ((float)param_1[1] <= (float)param_2[1]) {
        return 1;
      }
    }
    *param_1 = uVar4;
    *param_2 = uVar1;
    uVar4 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar4;
    return 2;
  }
  uVar2 = *param_3;
  if ((uVar2 < uVar4) || ((uVar2 <= uVar4 && ((float)param_3[1] < (float)param_2[1])))) {
    *param_1 = uVar2;
    *param_3 = uVar1;
    uVar4 = param_1[1];
    param_1[1] = param_3[1];
    param_3[1] = uVar4;
    return 1;
  }
  *param_1 = uVar4;
  *param_2 = uVar1;
  fVar3 = (float)param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = (uint)fVar3;
  uVar4 = *param_3;
  uVar1 = *param_2;
  if (uVar1 <= uVar4) {
    if (uVar1 < uVar4) {
      return 1;
    }
    if (fVar3 <= (float)param_3[1]) {
      return 1;
    }
  }
  *param_2 = uVar4;
  *param_3 = uVar1;
  uVar4 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = uVar4;
  return 2;
}


// ==== 01712b3c  FUN_01712b3c  size=280

int FUN_01712b3c(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_017129c0();
  uVar4 = *param_4;
  uVar1 = *param_3;
  if ((uVar4 < uVar1) ||
     ((iVar3 = iVar2, uVar4 <= uVar1 && ((float)param_4[1] < (float)param_3[1])))) {
    *param_3 = uVar4;
    *param_4 = uVar1;
    uVar4 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar4;
    uVar4 = *param_3;
    uVar1 = *param_2;
    if ((uVar4 < uVar1) ||
       ((iVar3 = iVar2 + 1, uVar4 <= uVar1 && ((float)param_3[1] < (float)param_2[1])))) {
      *param_2 = uVar4;
      *param_3 = uVar1;
      uVar4 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = uVar4;
      uVar4 = *param_2;
      uVar1 = *param_1;
      if ((uVar4 < uVar1) ||
         ((iVar3 = iVar2 + 2, uVar4 <= uVar1 && ((float)param_2[1] < (float)param_1[1])))) {
        *param_1 = uVar4;
        *param_2 = uVar1;
        uVar4 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = uVar4;
        iVar3 = iVar2 + 3;
      }
    }
  }
  return iVar3;
}


// ==== 01712c54  FUN_01712c54  size=360

int FUN_01712c54(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_01712b3c();
  uVar4 = *param_5;
  uVar1 = *param_4;
  if ((uVar4 < uVar1) ||
     ((iVar3 = iVar2, uVar4 <= uVar1 && ((float)param_5[1] < (float)param_4[1])))) {
    *param_4 = uVar4;
    *param_5 = uVar1;
    uVar4 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = uVar4;
    uVar4 = *param_4;
    uVar1 = *param_3;
    if ((uVar4 < uVar1) ||
       ((iVar3 = iVar2 + 1, uVar4 <= uVar1 && ((float)param_4[1] < (float)param_3[1])))) {
      *param_3 = uVar4;
      *param_4 = uVar1;
      uVar4 = param_3[1];
      param_3[1] = param_4[1];
      param_4[1] = uVar4;
      uVar4 = *param_3;
      uVar1 = *param_2;
      if ((uVar4 < uVar1) ||
         ((iVar3 = iVar2 + 2, uVar4 <= uVar1 && ((float)param_3[1] < (float)param_2[1])))) {
        *param_2 = uVar4;
        *param_3 = uVar1;
        uVar4 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = uVar4;
        uVar4 = *param_2;
        uVar1 = *param_1;
        if ((uVar4 < uVar1) ||
           ((iVar3 = iVar2 + 3, uVar4 <= uVar1 && ((float)param_2[1] < (float)param_1[1])))) {
          *param_1 = uVar4;
          *param_2 = uVar1;
          uVar4 = param_1[1];
          param_1[1] = param_2[1];
          param_2[1] = uVar4;
          iVar3 = iVar2 + 4;
        }
      }
    }
  }
  return iVar3;
}


// ==== 01712dbc  FUN_01712dbc  size=564

uint FUN_01712dbc(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  uint extraout_w9;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return 1;
  case 2:
    uVar3 = param_2[-2];
    uVar12 = *param_1;
    if ((uVar3 < uVar12) || ((uVar3 <= uVar12 && ((float)param_2[-1] < (float)param_1[1])))) {
      *param_1 = uVar3;
      param_2[-2] = uVar12;
      uVar12 = param_1[1];
      param_1[1] = param_2[-1];
      param_2[-1] = uVar12;
      return 1;
    }
    break;
  case 3:
    FUN_017129c0(param_1,param_1 + 2,param_2 + -2,param_3);
    break;
  case 4:
    FUN_01712b3c(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    break;
  case 5:
    FUN_01712c54(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_017129c0(param_1,param_1 + 2,param_1 + 4,param_3);
    uVar12 = extraout_w9;
    if (param_1 + 6 != param_2) {
      lVar4 = 0;
      uVar12 = 0;
      puVar2 = param_1 + 6;
      puVar6 = param_1 + 4;
      do {
        puVar5 = puVar2;
        uVar3 = *puVar5;
        uVar1 = *puVar6;
        if (uVar3 < uVar1) {
          fVar10 = (float)puVar5[1];
LAB_01712ebc:
          *puVar5 = uVar1;
          pfVar9 = (float *)(puVar6 + 1);
          puVar5[1] = (uint)*pfVar9;
          lVar8 = lVar4;
          if (puVar6 != param_1) {
            do {
              uVar1 = *(uint *)((long)param_1 + lVar8 + 8);
              if (uVar3 < uVar1) {
                fVar11 = *(float *)((long)param_1 + lVar8 + 0xc);
              }
              else if ((uVar1 < uVar3) ||
                      (fVar11 = *(float *)((long)param_1 + lVar8 + 0xc), fVar11 <= fVar10)) break;
              *(uint *)((long)param_1 + lVar8 + 0x10) = uVar1;
              lVar7 = lVar8 + -8;
              *(float *)((long)param_1 + lVar8 + 0x14) = fVar11;
              lVar8 = lVar7;
            } while (lVar7 != -0x10);
            pfVar9 = (float *)((long)param_1 + lVar8 + 0x14);
            puVar6 = (uint *)((long)param_1 + lVar8 + 0x10);
          }
          uVar12 = uVar12 + 1;
          *puVar6 = uVar3;
          *pfVar9 = fVar10;
          if (uVar12 == 8) {
            uVar3 = 0;
            uVar12 = (uint)(puVar5 + 2 == param_2);
            goto LAB_01712fdc;
          }
        }
        else if ((uVar3 <= uVar1) && (fVar10 = (float)puVar5[1], fVar10 < (float)puVar6[1]))
        goto LAB_01712ebc;
        lVar4 = lVar4 + 8;
        puVar2 = puVar5 + 2;
        puVar6 = puVar5;
      } while (puVar5 + 2 != param_2);
    }
    uVar3 = 1;
LAB_01712fdc:
    return uVar3 | uVar12 & 1;
  }
  return 1;
}


