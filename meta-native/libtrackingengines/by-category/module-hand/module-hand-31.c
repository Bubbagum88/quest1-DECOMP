// module-hand part 31 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e4bdcc  FUN_00e4bdcc  [none]
//   00e4c19c  FUN_00e4c19c  [none]
//   00e4c398  FUN_00e4c398  [none]
//   00e4c980  FUN_00e4c980  [none]
//   00e4cd58  FUN_00e4cd58  [none]
//   00e4cfd8  FUN_00e4cfd8  [none]
//   00e4d298  FUN_00e4d298  [none]
//   00e4d9b4  FUN_00e4d9b4  [none]
//   00e4da3c  FUN_00e4da3c  [none]
//   00e4da6c  FUN_00e4da6c  [none]
//   00e4da80  FUN_00e4da80  [none]
//   00e4da90  FUN_00e4da90  [none]
//   00e4dafc  FUN_00e4dafc  [none]
//   00e4dd38  FUN_00e4dd38  [none]
//   00e4ddfc  FUN_00e4ddfc  [none]
//   00e4e0ac  FUN_00e4e0ac  [none]
//   00e4e808  FUN_00e4e808  [none]
//   00e4e9e4  FUN_00e4e9e4  [none]
//   00e4ec68  FUN_00e4ec68  [none]
//   00e4ee3c  FUN_00e4ee3c  [none]
//   00e4f018  FUN_00e4f018  [none]
//   00e4f280  FUN_00e4f280  [none]
//   00e4f474  FUN_00e4f474  [none]
//   00e4f58c  FUN_00e4f58c  [none]
//   00e4f764  FUN_00e4f764  [none]
//   00e4f850  FUN_00e4f850  [none]
//   00e4f954  FUN_00e4f954  [none]
//   00e4fa60  FUN_00e4fa60  [none]
//   00e5038c  FUN_00e5038c  [none]
//   00e577d4  FUN_00e577d4  [none]
//   00e5786c  FUN_00e5786c  [none]
//   00e57cbc  FUN_00e57cbc  [none]
//   00e6388c  FUN_00e6388c  [none]
//   00e644b8  FUN_00e644b8  [none]
//   00e64668  FUN_00e64668  [none]
//   00e6480c  FUN_00e6480c  [none]
//   00e64f3c  FUN_00e64f3c  [none]
//   00e650b8  FUN_00e650b8  [none]
//   00e650cc  FUN_00e650cc  [none]
//   00e650d4  FUN_00e650d4  [none]

// ==== 00e4bdcc  FUN_00e4bdcc  size=936

void FUN_00e4bdcc(ulong *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 local_a8 [6];
  undefined8 local_90;
  ulong *puStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined7 uStack_74;
  undefined1 local_6d;
  undefined7 uStack_6c;
  
  lVar13 = param_2 + param_3 * 8;
  uVar9 = *(undefined8 *)(lVar13 + 0xbc8);
  uVar8 = *(undefined8 *)(lVar13 + 0x38);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = FUN_0068b3fc(0x2a0);
  *param_1 = uVar2;
  param_1[1] = uVar2;
  param_1[2] = uVar2 + 0x2a0;
                    /* try { // try from 00e4be1c to 00e4be2f has its CatchHandler @ 00e4c174 */
  local_90 = uVar9;
  puStack_88 = param_1;
  FUN_00e650b8(local_a8,param_2);
  lVar13 = 0;
  puVar14 = (undefined8 *)((ulong)&local_80 | 0xc);
  do {
                    /* try { // try from 00e4be80 to 00e4bedb has its CatchHandler @ 00e4c180 */
    FUN_01712390(&local_80,uVar8,local_a8[lVar13]);
    puVar12 = (undefined8 *)param_1[1];
    if (puVar12 < (undefined8 *)param_1[2]) {
      *(undefined4 *)(puVar12 + 1) = local_78;
      *puVar12 = local_80;
      uVar9 = *puVar14;
      *(undefined8 *)((long)puVar12 + 0x13) = *(undefined8 *)((long)puVar14 + 7);
      *(undefined8 *)((long)puVar12 + 0xc) = uVar9;
      param_1[1] = (ulong)(puVar12 + 4);
    }
    else {
      puVar15 = (undefined8 *)*param_1;
      lVar10 = (long)puVar12 - (long)puVar15 >> 5;
      uVar2 = lVar10 + 1;
      if (uVar2 >> 0x3b != 0) {
                    /* try { // try from 00e4c14c to 00e4c15f has its CatchHandler @ 00e4c17c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar3 = (long)param_1[2] - (long)puVar15;
      uVar7 = lVar3 >> 4;
      if (uVar2 <= uVar7) {
        uVar2 = uVar7;
      }
      if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
        uVar2 = 0x7ffffffffffffff;
      }
      if (uVar2 == 0) {
        lVar3 = 0;
      }
      else {
        if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar3 = FUN_0068b3fc(uVar2 << 5);
      }
      puVar5 = (undefined8 *)(lVar3 + lVar10 * 0x20);
      *(undefined4 *)(puVar5 + 1) = local_78;
      *puVar5 = local_80;
      uVar9 = *puVar14;
      *(undefined8 *)((long)puVar5 + 0x13) = *(undefined8 *)((long)puVar14 + 7);
      *(undefined8 *)((long)puVar5 + 0xc) = uVar9;
      puVar4 = puVar5;
      puVar6 = puVar5;
      if (puVar12 != puVar15) {
        do {
          puVar11 = puVar12 + -4;
          uVar1 = *(undefined4 *)(puVar12 + -3);
          puVar6 = puVar4 + -4;
          *puVar6 = *puVar11;
          *(undefined4 *)(puVar4 + -3) = uVar1;
          uVar9 = *(undefined8 *)((long)puVar12 - 0x14);
          *(undefined8 *)((long)puVar4 - 0xd) = *(undefined8 *)((long)puVar12 - 0xd);
          *(undefined8 *)((long)puVar4 - 0x14) = uVar9;
          puVar4 = puVar6;
          puVar12 = puVar11;
        } while (puVar15 != puVar11);
        puVar12 = (undefined8 *)*param_1;
      }
      *param_1 = (ulong)puVar6;
      param_1[1] = (ulong)(puVar5 + 4);
      param_1[2] = lVar3 + uVar2 * 0x20;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
      }
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 5);
                    /* try { // try from 00e4bf60 to 00e4bf6b has its CatchHandler @ 00e4c174 */
  FUN_00e4c19c(&local_90,0);
                    /* try { // try from 00e4bf6c to 00e4c013 has its CatchHandler @ 00e4c178 */
  FUN_00e4c19c(&local_90,3);
  FUN_00e4c19c(&local_90,4);
  FUN_00e4c19c(&local_90,5);
  FUN_00e4c19c(&local_90,6);
  FUN_00e4c19c(&local_90,7);
  FUN_00e4c19c(&local_90,8);
  FUN_00e4c19c(&local_90,9);
  FUN_00e4c19c(&local_90,10);
  FUN_00e4c19c(&local_90,0xb);
  FUN_00e4c19c(&local_90,0xc);
  FUN_00e4c19c(&local_90,0xd);
  FUN_00e4c19c(&local_90,0xe);
  FUN_00e4c19c(&local_90,0xf);
  FUN_00e4c19c(&local_90,0x10);
                    /* try { // try from 00e4c014 to 00e4c0af has its CatchHandler @ 00e4c174 */
  uVar1 = FUN_00e650cc(param_2);
  FUN_01712390(&local_80,uVar8,uVar1);
  puVar14 = (undefined8 *)param_1[1];
  if (puVar14 < (undefined8 *)param_1[2]) {
    *(undefined4 *)(puVar14 + 1) = local_78;
    *puVar14 = local_80;
    *(ulong *)((long)puVar14 + 0x13) = CONCAT71(uStack_6c,local_6d);
    *(ulong *)((long)puVar14 + 0xc) = CONCAT17(local_6d,uStack_74);
    param_1[1] = (ulong)(puVar14 + 4);
  }
  else {
    puVar12 = (undefined8 *)*param_1;
    lVar13 = (long)puVar14 - (long)puVar12 >> 5;
    uVar2 = lVar13 + 1;
    if (uVar2 >> 0x3b != 0) {
                    /* try { // try from 00e4c160 to 00e4c173 has its CatchHandler @ 00e4c174 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar10 = (long)param_1[2] - (long)puVar12;
    uVar7 = lVar10 >> 4;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    if (0x3fffffffffffffe < (ulong)(lVar10 >> 5)) {
      uVar2 = 0x7ffffffffffffff;
    }
    if (uVar2 == 0) {
      lVar10 = 0;
    }
    else {
      if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar10 = FUN_0068b3fc(uVar2 << 5);
    }
    puVar5 = (undefined8 *)(lVar10 + lVar13 * 0x20);
    *(undefined4 *)(puVar5 + 1) = local_78;
    *puVar5 = local_80;
    *(ulong *)((long)puVar5 + 0x13) = CONCAT71(uStack_6c,local_6d);
    puVar15 = puVar5 + 4;
    *(ulong *)((long)puVar5 + 0xc) = CONCAT17(local_6d,uStack_74);
    puVar4 = puVar5;
    if (puVar14 != puVar12) {
      do {
        puVar6 = puVar14 + -4;
        uVar1 = *(undefined4 *)(puVar14 + -3);
        puVar5 = puVar4 + -4;
        *puVar5 = *puVar6;
        *(undefined4 *)(puVar4 + -3) = uVar1;
        uVar8 = *(undefined8 *)((long)puVar14 - 0x14);
        *(undefined8 *)((long)puVar4 - 0xd) = *(undefined8 *)((long)puVar14 - 0xd);
        *(undefined8 *)((long)puVar4 - 0x14) = uVar8;
        puVar4 = puVar5;
        puVar14 = puVar6;
      } while (puVar12 != puVar6);
      puVar14 = (undefined8 *)*param_1;
    }
    *param_1 = (ulong)puVar5;
    param_1[1] = (ulong)puVar15;
    param_1[2] = lVar10 + uVar2 * 0x20;
    if (puVar14 != (undefined8 *)0x0) {
      free(puVar14);
    }
  }
  return;
}


// ==== 00e4c19c  FUN_00e4c19c  size=508

void FUN_00e4c19c(long *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  undefined8 *__ptr;
  undefined8 *puVar13;
  undefined8 local_80;
  undefined4 local_78;
  undefined7 uStack_74;
  undefined1 local_6d;
  undefined7 uStack_6c;
  undefined8 local_58;
  float local_50;
  uint local_48 [3];
  undefined4 uStack_3c;
  uint local_38 [2];
  
  uVar3 = FUN_00e880cc(param_2);
  lVar4 = *param_1;
  lVar7 = lVar4 + (uVar3 & 0xff) * 0x38;
  local_50 = *(float *)(lVar7 + 0x7a4);
  uVar8 = *(undefined8 *)(lVar7 + 0x79c);
  local_58._0_4_ = (float)uVar8;
  local_58._4_4_ = (float)((ulong)uVar8 >> 0x20);
  uVar3 = uVar3 & 0xffffffff;
  while (uVar3 = (ulong)*(byte *)(lVar4 + (uVar3 & 0xff) * 0x38 + 0x7c1), uVar3 != 0xff) {
    lVar7 = lVar4 + uVar3 * 0x38;
    uVar10 = (uint)*(byte *)(lVar7 + 0x7c0);
    if (uVar10 != 0xff) {
      param_2 = uVar10;
    }
    if (((*(float *)(lVar7 + 0x79c) != (float)local_58) ||
        (lVar7 = lVar4 + uVar3 * 0x38, *(float *)(lVar7 + 0x7a0) != local_58._4_4_)) ||
       (*(float *)(lVar7 + 0x7a4) != local_50)) goto LAB_00e4c240;
  }
  param_2 = 1;
LAB_00e4c240:
  puVar11 = (ulong *)param_1[1];
  local_48[0] = param_2 & 0xff;
  local_38[1] = 0x3f800000;
  uStack_3c = 0;
  local_48[1] = 0;
  local_58 = uVar8;
  local_48[2] = local_48[0];
  local_38[0] = local_48[0];
  FUN_0171c37c(&local_80,&local_58,local_38,local_48 + 2,local_48);
  __ptr = (undefined8 *)puVar11[1];
  if (__ptr < (undefined8 *)puVar11[2]) {
    *(undefined4 *)(__ptr + 1) = local_78;
    *__ptr = local_80;
    *(ulong *)((long)__ptr + 0x13) = CONCAT71(uStack_6c,local_6d);
    *(ulong *)((long)__ptr + 0xc) = CONCAT17(local_6d,uStack_74);
    puVar11[1] = (ulong)(__ptr + 4);
  }
  else {
    puVar13 = (undefined8 *)*puVar11;
    lVar4 = (long)__ptr - (long)puVar13 >> 5;
    uVar3 = lVar4 + 1;
    if (uVar3 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar11);
    }
    lVar7 = (long)puVar11[2] - (long)puVar13;
    uVar9 = lVar7 >> 4;
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (0x3fffffffffffffe < (ulong)(lVar7 >> 5)) {
      uVar3 = 0x7ffffffffffffff;
    }
    if (uVar3 == 0) {
      lVar7 = 0;
    }
    else {
      if (uVar3 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar7 = FUN_0068b3fc(uVar3 << 5);
    }
    puVar6 = (undefined8 *)(lVar7 + lVar4 * 0x20);
    *(undefined4 *)(puVar6 + 1) = local_78;
    *puVar6 = local_80;
    *(ulong *)((long)puVar6 + 0x13) = CONCAT71(uStack_6c,local_6d);
    puVar1 = puVar6 + 4;
    *(ulong *)((long)puVar6 + 0xc) = CONCAT17(local_6d,uStack_74);
    puVar5 = puVar6;
    if (__ptr != puVar13) {
      do {
        puVar12 = __ptr + -4;
        uVar2 = *(undefined4 *)(__ptr + -3);
        puVar6 = puVar5 + -4;
        *puVar6 = *puVar12;
        *(undefined4 *)(puVar5 + -3) = uVar2;
        uVar8 = *(undefined8 *)((long)__ptr - 0x14);
        *(undefined8 *)((long)puVar5 - 0xd) = *(undefined8 *)((long)__ptr - 0xd);
        *(undefined8 *)((long)puVar5 - 0x14) = uVar8;
        puVar5 = puVar6;
        __ptr = puVar12;
      } while (puVar13 != puVar12);
      __ptr = (undefined8 *)*puVar11;
    }
    *puVar11 = (ulong)puVar6;
    puVar11[1] = (ulong)puVar1;
    puVar11[2] = lVar7 + uVar3 * 0x20;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  return;
}


// ==== 00e4c398  FUN_00e4c398  size=1512

void FUN_00e4c398(ulong *param_1,int param_2,long *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  
  pfVar12 = (float *)param_1[4];
  uVar25 = *param_1;
  uVar1 = param_1[1];
  uVar13 = 0;
  fVar33 = *pfVar12;
  if (uVar25 == 0) {
    uVar21 = 0;
  }
  else if (uVar1 == 0) {
    uVar21 = 0;
  }
  else {
    uVar13 = 0;
    uVar21 = 0;
    uVar17 = 0;
    uVar23 = 1;
    pfVar9 = pfVar12;
    do {
      if (uVar23 != 0) {
        uVar24 = 0;
        pfVar8 = pfVar9;
        uVar14 = uVar13;
        uVar22 = uVar21;
        do {
          fVar28 = *pfVar8;
          pfVar8 = pfVar8 + param_1[3];
          uVar21 = uVar24;
          if (fVar28 <= fVar33) {
            uVar21 = uVar22;
          }
          uVar24 = uVar24 + 1;
          uVar13 = uVar17;
          if (fVar28 <= fVar33) {
            uVar13 = uVar14;
            fVar28 = fVar33;
          }
          fVar33 = fVar28;
          uVar14 = uVar13;
          uVar22 = uVar21;
          uVar23 = uVar1;
        } while (uVar1 != uVar24);
      }
      uVar17 = uVar17 + 1;
      pfVar9 = pfVar9 + param_1[2];
    } while (uVar17 != uVar25);
  }
  if (fVar33 <= 0.0) {
    return;
  }
  iVar2 = (int)uVar25 + -1;
  iVar11 = (int)uVar13 + param_2;
  uVar10 = (int)uVar13 - param_2;
  iVar3 = (int)uVar1 + -1;
  iVar20 = (int)uVar21 + param_2;
  uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  if (iVar2 <= iVar11) {
    iVar11 = iVar2;
  }
  if (iVar3 <= iVar20) {
    iVar20 = iVar3;
  }
  bVar5 = false;
  if (((int)uVar10 <= iVar11) &&
     (uVar4 = (int)uVar21 - param_2, uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU),
     (int)uVar4 <= iVar20)) {
    uVar17 = (ulong)uVar10;
    fVar28 = 0.0;
    fVar29 = 0.0;
    pfVar9 = pfVar12 + param_1[3] * (ulong)uVar4 + param_1[2] * uVar17;
    fVar30 = 0.0;
    do {
      pfVar8 = pfVar9;
      uVar23 = (ulong)uVar4;
      do {
        fVar31 = *pfVar8;
        if (fVar31 <= 0.0) {
          fVar31 = 0.0;
        }
        if (fVar33 * 0.1 <= fVar31) {
          fVar28 = fVar28 + (float)(int)uVar23 * fVar31;
          fVar29 = fVar29 + (float)(int)uVar17 * fVar31;
          fVar30 = fVar30 + fVar31;
        }
        uVar23 = uVar23 + 1;
        pfVar8 = pfVar8 + param_1[3];
      } while (iVar20 + 1 != uVar23);
      uVar17 = uVar17 + 1;
      pfVar9 = pfVar9 + param_1[2];
    } while (uVar17 != iVar11 + 1);
    if (fVar30 == 0.0) {
      bVar5 = false;
    }
    else {
      unaff_d9 = CONCAT44(fVar29 / fVar30,fVar28 / fVar30);
      bVar5 = true;
    }
  }
  fVar29 = fVar33 * 0.3;
  fVar28 = fVar29;
  if (((int)uVar25 < 1) || ((int)uVar1 < 1)) {
    bVar6 = false;
  }
  else {
    uVar17 = 0;
    iVar11 = 0x7fffffff;
    uVar23 = 0x7fffffff;
    pfVar9 = pfVar12;
    do {
      lVar7 = uVar17 - uVar13;
      lVar15 = -lVar7;
      if (-1 < lVar7) {
        lVar15 = lVar7;
      }
      if (param_2 < lVar15) {
        uVar24 = 0;
        pfVar8 = pfVar9;
        iVar20 = iVar11;
        do {
          fVar30 = *pfVar8;
          pfVar8 = pfVar8 + param_1[3];
          iVar11 = (int)uVar24;
          if (fVar30 <= fVar28) {
            iVar11 = iVar20;
          }
          uVar24 = uVar24 + 1;
          uVar10 = (uint)uVar17;
          if (fVar30 <= fVar28) {
            uVar10 = (uint)uVar23;
            fVar30 = fVar28;
          }
          fVar28 = fVar30;
          uVar23 = (ulong)uVar10;
          iVar20 = iVar11;
        } while ((uVar1 & 0xffffffff) != uVar24);
      }
      else {
        uVar24 = 0;
        pfVar8 = pfVar9;
        do {
          lVar15 = uVar24 - uVar21;
          lVar7 = -lVar15;
          if (-1 < lVar15) {
            lVar7 = lVar15;
          }
          if ((param_2 < lVar7) && (fVar28 < *pfVar8)) {
            uVar23 = uVar17 & 0xffffffff;
            iVar11 = (int)uVar24;
            fVar28 = *pfVar8;
          }
          uVar24 = uVar24 + 1;
          pfVar8 = pfVar8 + param_1[3];
        } while ((uVar1 & 0xffffffff) != uVar24);
      }
      uVar17 = uVar17 + 1;
      pfVar9 = pfVar9 + param_1[2];
    } while (uVar17 != (uVar25 & 0xffffffff));
    if (fVar29 < fVar28) {
      iVar20 = (int)uVar23 + param_2;
      uVar10 = (int)uVar23 - param_2;
      uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
      if (iVar2 <= iVar20) {
        iVar20 = iVar2;
      }
      iVar2 = iVar11 + param_2;
      if (iVar3 <= iVar11 + param_2) {
        iVar2 = iVar3;
      }
      if (((int)uVar10 <= iVar20) &&
         (uVar4 = iVar11 - param_2 & (iVar11 - param_2 >> 0x1f ^ 0xffffffffU), (int)uVar4 <= iVar2))
      {
        uVar13 = (ulong)uVar10;
        fVar29 = 0.0;
        fVar30 = 0.0;
        pfVar12 = pfVar12 + param_1[3] * (ulong)uVar4 + param_1[2] * uVar13;
        fVar31 = 0.0;
        do {
          pfVar9 = pfVar12;
          uVar25 = (ulong)uVar4;
          do {
            fVar32 = *pfVar9;
            if (fVar32 <= 0.0) {
              fVar32 = 0.0;
            }
            if (fVar28 < fVar32) goto LAB_00e4c750;
            if (fVar28 * 0.1 <= fVar32) {
              fVar29 = fVar29 + (float)(int)uVar25 * fVar32;
              fVar30 = fVar30 + (float)(int)uVar13 * fVar32;
              fVar31 = fVar31 + fVar32;
            }
            uVar25 = uVar25 + 1;
            pfVar9 = pfVar9 + param_1[3];
          } while (iVar2 + 1 != uVar25);
          uVar13 = uVar13 + 1;
          pfVar12 = pfVar12 + param_1[2];
        } while (uVar13 != iVar20 + 1);
        if (fVar31 != 0.0) {
          unaff_d11 = CONCAT44(fVar30 / fVar31,fVar29 / fVar31);
          bVar6 = true;
          goto joined_r0x00e4c640;
        }
      }
    }
LAB_00e4c750:
    bVar6 = false;
  }
joined_r0x00e4c640:
  if (bVar5) {
    puVar26 = (undefined8 *)param_3[1];
    if (puVar26 == (undefined8 *)param_3[2]) {
      puVar27 = (undefined8 *)*param_3;
      lVar15 = (long)puVar26 - (long)puVar27 >> 2;
      uVar13 = lVar15 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar13) goto LAB_00e4c96c;
      if (uVar13 <= (ulong)(lVar15 * 0x5555555555555556)) {
        uVar13 = lVar15 * 0x5555555555555556;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar15 * -0x5555555555555555)) {
        uVar13 = 0x1555555555555555;
      }
      if (uVar13 == 0) {
        lVar7 = 0;
      }
      else {
        if (0x1555555555555555 < uVar13) goto LAB_00e4c974;
        lVar7 = FUN_0068b3fc(uVar13 * 0xc);
      }
      puVar16 = (undefined8 *)(lVar7 + lVar15 * 4);
      lVar15 = (long)puVar16 + 0xc;
      *puVar16 = unaff_d9;
      *(float *)(puVar16 + 1) = fVar33;
      if (puVar26 != puVar27) {
        lVar18 = 0;
        do {
          lVar19 = lVar18 + -0xc;
          *(undefined8 *)((long)puVar16 + lVar18 + -0xc) =
               *(undefined8 *)((long)puVar26 + lVar18 + -0xc);
          *(undefined4 *)((long)puVar16 + lVar18 + -4) =
               *(undefined4 *)((long)puVar26 + lVar18 + -4);
          lVar18 = lVar19;
        } while ((long)puVar27 - (long)puVar26 != lVar19);
        puVar26 = (undefined8 *)*param_3;
        puVar16 = (undefined8 *)((long)puVar16 + lVar19);
      }
      *param_3 = (long)puVar16;
      param_3[1] = lVar15;
      param_3[2] = lVar7 + uVar13 * 0xc;
      if (puVar26 != (undefined8 *)0x0) {
        free(puVar26);
      }
    }
    else {
      *puVar26 = unaff_d9;
      *(float *)(puVar26 + 1) = fVar33;
      param_3[1] = (long)puVar26 + 0xc;
    }
  }
  if (bVar6) {
    puVar26 = (undefined8 *)param_3[1];
    if (puVar26 == (undefined8 *)param_3[2]) {
      puVar27 = (undefined8 *)*param_3;
      lVar15 = (long)puVar26 - (long)puVar27 >> 2;
      uVar13 = lVar15 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar13) {
LAB_00e4c96c:
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_3);
      }
      if (uVar13 <= (ulong)(lVar15 * 0x5555555555555556)) {
        uVar13 = lVar15 * 0x5555555555555556;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar15 * -0x5555555555555555)) {
        uVar13 = 0x1555555555555555;
      }
      if (uVar13 == 0) {
        lVar7 = 0;
      }
      else {
        if (0x1555555555555555 < uVar13) {
LAB_00e4c974:
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar7 = FUN_0068b3fc(uVar13 * 0xc);
      }
      puVar16 = (undefined8 *)(lVar7 + lVar15 * 4);
      lVar15 = (long)puVar16 + 0xc;
      *puVar16 = unaff_d11;
      *(float *)(puVar16 + 1) = fVar28;
      if (puVar26 != puVar27) {
        lVar18 = 0;
        do {
          lVar19 = lVar18 + -0xc;
          *(undefined8 *)((long)puVar16 + lVar18 + -0xc) =
               *(undefined8 *)((long)puVar26 + lVar18 + -0xc);
          *(undefined4 *)((long)puVar16 + lVar18 + -4) =
               *(undefined4 *)((long)puVar26 + lVar18 + -4);
          lVar18 = lVar19;
        } while ((long)puVar27 - (long)puVar26 != lVar19);
        puVar26 = (undefined8 *)*param_3;
        puVar16 = (undefined8 *)((long)puVar16 + lVar19);
      }
      *param_3 = (long)puVar16;
      param_3[1] = lVar15;
      param_3[2] = lVar7 + uVar13 * 0xc;
      if (puVar26 != (undefined8 *)0x0) {
        free(puVar26);
        return;
      }
    }
    else {
      *puVar26 = unaff_d11;
      *(float *)(puVar26 + 1) = fVar28;
      param_3[1] = (long)puVar26 + 0xc;
    }
  }
  return;
}


// ==== 00e4c980  FUN_00e4c980  size=620

/* WARNING: Type propagation algorithm not settling */

void FUN_00e4c980(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  byte local_d0 [8];
  ulong local_c8;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (param_1 - 0x15U < 2) {
    return;
  }
  FUN_019134d4(local_b8,0x15);
                    /* try { // try from 00e4c9b8 to 00e4c9cb has its CatchHandler @ 00e4cd3c */
  puVar3 = (ulong *)FUN_019120fc(local_b8,0,"Only support JLP with ");
  local_90 = (void *)puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4c9e4 to 00e4c9f3 has its CatchHandler @ 00e4cd1c */
  puVar3 = (ulong *)FUN_01912694(&local_a0,&DAT_004088fd);
  local_70 = (void *)puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4ca0c to 00e4ca1b has its CatchHandler @ 00e4ccfc */
  FUN_019134d4(local_d0,0x16);
  uVar1 = (ulong)(local_d0[0] >> 1);
  pvVar2 = (void *)((ulong)local_d0 | 1);
  if ((local_d0[0] & 1) != 0) {
    uVar1 = local_c8;
    pvVar2 = local_c0;
  }
                    /* try { // try from 00e4ca38 to 00e4ca3f has its CatchHandler @ 00e4ccdc */
  puVar3 = (ulong *)FUN_01911f28(&local_80,pvVar2,uVar1);
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4ca58 to 00e4ca67 has its CatchHandler @ 00e4cc98 */
  puVar4 = (undefined8 *)FUN_01912694(&local_60," joints\n");
  local_30 = puVar4[2];
  uStack_38 = puVar4[1];
  local_40 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_d0[0] & 1) != 0) {
    free(local_c0);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
                    /* try { // try from 00e4cab0 to 00e4cabb has its CatchHandler @ 00e4cc84 */
  FUN_019134d4(&local_a0,param_1);
                    /* try { // try from 00e4cabc to 00e4cacf has its CatchHandler @ 00e4cc64 */
  puVar3 = (ulong *)FUN_019120fc(&local_a0,0,"This JLP predicts ");
  local_70 = (void *)puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4cae8 to 00e4caf7 has its CatchHandler @ 00e4cc44 */
  puVar3 = (ulong *)FUN_01912694(&local_80," joints");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uVar1 = local_60 >> 1 & 0x7f;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    uVar1 = uStack_58;
    pvVar2 = local_50;
  }
                    /* try { // try from 00e4cb30 to 00e4cb37 has its CatchHandler @ 00e4cc08 */
  FUN_01911f28(&local_40,pvVar2,uVar1);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00e4cb64 to 00e4cb6b has its CatchHandler @ 00e4cbf0 */
  FUN_01911438(uVar5,&local_40);
                    /* try { // try from 00e4cb6c to 00e4cb83 has its CatchHandler @ 00e4cbec */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e4cd58  FUN_00e4cd58  size=416

void FUN_00e4cd58(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (param_1 == 1) {
    return;
  }
  FUN_019134d4(&local_80,1);
                    /* try { // try from 00e4cd8c to 00e4cd9f has its CatchHandler @ 00e4cfbc */
  puVar3 = (ulong *)FUN_019120fc(&local_80,0,"Only support Pinch classification with ");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4cdb8 to 00e4cdc7 has its CatchHandler @ 00e4cfa4 */
  puVar4 = (undefined8 *)FUN_01912694(&local_60,"style.");
  local_30 = puVar4[2];
  uStack_38 = puVar4[1];
  local_40 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (((byte)local_80 & 1) != 0) {
    free(local_70);
  }
                    /* try { // try from 00e4ce00 to 00e4ce0b has its CatchHandler @ 00e4cf90 */
  FUN_019134d4(local_98,param_1);
                    /* try { // try from 00e4ce0c to 00e4ce1f has its CatchHandler @ 00e4cf70 */
  puVar3 = (ulong *)FUN_019120fc(local_98,0," This classifierpredicts ");
  local_70 = (void *)puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4ce38 to 00e4ce47 has its CatchHandler @ 00e4cf50 */
  puVar3 = (ulong *)FUN_01912694(&local_80," pinch.");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uVar1 = local_60 >> 1 & 0x7f;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    uVar1 = uStack_58;
    pvVar2 = local_50;
  }
                    /* try { // try from 00e4ce80 to 00e4ce87 has its CatchHandler @ 00e4cf14 */
  FUN_01911f28(&local_40,pvVar2,uVar1);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00e4ceb4 to 00e4cebb has its CatchHandler @ 00e4cefc */
  FUN_01911438(uVar5,&local_40);
                    /* try { // try from 00e4cebc to 00e4ced3 has its CatchHandler @ 00e4cef8 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e4cfd8  FUN_00e4cfd8  size=664

/* WARNING: Removing unreachable block (ram,0x00e4d23c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e4cfd8(undefined8 param_1,long param_2,long *param_3,int param_4,long param_5,
                 long param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *__ptr;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  
  uVar8 = _UNK_0040f4d8;
  uVar7 = _DAT_0040f4d0;
  if (0 < param_5) {
    lVar10 = param_3[1];
    lVar18 = 0;
    lVar19 = 0;
    iVar6 = (int)lVar10 + -1;
    do {
      uStack_98 = *(undefined8 *)(param_2 + 0x28);
      uStack_a0 = *(undefined8 *)(param_2 + 0x20);
      uStack_a8 = *(undefined8 *)(param_2 + 0x10);
      local_b0 = *(undefined8 *)(param_2 + 8);
      local_d8 = 0;
      local_d0 = 0;
      local_90 = *(long *)(param_2 + 0x30) + *(long *)(param_2 + 0x18) * lVar19 * 4;
      local_c8 = 0;
      uStack_b8 = uVar8;
      local_c0 = uVar7;
                    /* try { // try from 00e4d090 to 00e4d09f has its CatchHandler @ 00e4d27c */
      FUN_00e4c398(&local_b0,param_4,&local_d8);
      uStack_108 = uStack_a8;
      local_110 = local_b0;
      uStack_f8 = uStack_98;
      uStack_100 = uStack_a0;
      local_f0 = local_90;
                    /* try { // try from 00e4d0b0 to 00e4d0c3 has its CatchHandler @ 00e4d278 */
      FUN_0175b69c(&local_e8,0,&local_110,0);
      local_c0 = CONCAT44(local_e0,(undefined4)local_c0);
      if (local_d8 == local_d0) {
        local_e8 = 0;
        local_e0 = 0;
                    /* try { // try from 00e4d0e0 to 00e4d0eb has its CatchHandler @ 00e4d270 */
        FUN_00e4d298(&local_d8,&local_e8);
      }
      lVar9 = param_3[1];
      if (lVar9 * *param_3 != 0) {
        lVar4 = param_3[2];
        lVar5 = param_3[3];
        lVar11 = param_3[4];
        iVar12 = 0;
        fVar24 = *(float *)(lVar11 + lVar4 * lVar19 * 4);
        if (lVar9 != 0) {
          lVar15 = 0;
          pfVar16 = (float *)(lVar11 + lVar4 * lVar18);
          lVar14 = 0;
          do {
            fVar20 = *pfVar16;
            pfVar16 = pfVar16 + lVar5;
            lVar3 = lVar15;
            if (fVar20 <= fVar24) {
              lVar3 = lVar14;
            }
            iVar12 = (int)lVar3;
            lVar15 = lVar15 + 1;
            if (fVar20 <= fVar24) {
              fVar20 = fVar24;
            }
            fVar24 = fVar20;
            lVar14 = lVar3;
          } while (lVar9 != lVar15);
        }
        uVar1 = iVar12 - param_4 & (iVar12 - param_4 >> 0x1f ^ 0xffffffffU);
        iVar2 = iVar12 + param_4;
        if (iVar6 <= iVar12 + param_4) {
          iVar2 = iVar6;
        }
        fVar20 = 0.0;
        if ((int)uVar1 <= iVar2) {
          uVar13 = (ulong)uVar1;
          fVar22 = 0.0;
          pfVar16 = (float *)(lVar11 + lVar5 * uVar13 * 4 + lVar4 * lVar18);
          fVar20 = 0.0;
          do {
            fVar23 = *pfVar16;
            iVar12 = (int)uVar13;
            uVar13 = uVar13 + 1;
            pfVar16 = pfVar16 + lVar5;
            if (fVar24 * 0.1 <= fVar23) {
              fVar22 = fVar22 + fVar23;
              fVar20 = fVar23 + (float)iVar12 * fVar20;
            }
          } while (iVar2 + 1 != uVar13);
          if (0.0 < fVar22) {
            fVar20 = fVar20 * (1.0 / fVar22);
          }
        }
                    /* try { // try from 00e4d1c4 to 00e4d1cf has its CatchHandler @ 00e4d274 */
        uVar21 = FUN_00e4da90(fVar20,param_1,lVar10);
        local_c0 = CONCAT44(local_c0._4_4_,uVar21);
        uStack_b8 = CONCAT44(fVar24,0x3f800000);
      }
      plVar17 = (long *)(param_6 + lVar19 * 0x28);
      __ptr = (void *)*plVar17;
      if (__ptr != (void *)0x0) {
        *(void **)(param_6 + lVar19 * 0x28 + 8) = __ptr;
        free(__ptr);
        *plVar17 = 0;
        plVar17[1] = 0;
        plVar17[2] = 0;
      }
      lVar9 = param_6 + lVar19 * 0x28;
      *plVar17 = local_d8;
      *(long *)(lVar9 + 8) = local_d0;
      *(undefined8 *)(lVar9 + 0x10) = local_c8;
      *(undefined8 *)(lVar9 + 0x20) = uStack_b8;
      *(undefined8 *)(lVar9 + 0x18) = local_c0;
      lVar19 = lVar19 + 1;
      lVar18 = lVar18 + 4;
    } while (lVar19 != param_5);
  }
  return;
}


// ==== 00e4d298  FUN_00e4d298  size=344

long FUN_00e4d298(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    *__ptr = *param_2;
    uVar4 = (long)__ptr + 0xc;
    *(undefined4 *)(__ptr + 1) = *(undefined4 *)(param_2 + 1);
    param_1[1] = uVar4;
  }
  else {
    puVar7 = (undefined8 *)*param_1;
    lVar5 = (long)__ptr - (long)puVar7 >> 2;
    uVar1 = lVar5 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = (long)param_1[2] - (long)puVar7 >> 2;
    uVar4 = lVar2 * 0x5555555555555556;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar2 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0xc);
    }
    puVar3 = (undefined8 *)(lVar2 + lVar5 * 4);
    *puVar3 = *param_2;
    uVar4 = (long)puVar3 + 0xc;
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_2 + 1);
    if (__ptr != puVar7) {
      lVar5 = 0;
      do {
        lVar6 = lVar5 + -0xc;
        *(undefined8 *)((long)puVar3 + lVar5 + -0xc) = *(undefined8 *)((long)__ptr + lVar5 + -0xc);
        *(undefined4 *)((long)puVar3 + lVar5 + -4) = *(undefined4 *)((long)__ptr + lVar5 + -4);
        lVar5 = lVar6;
      } while ((long)puVar7 - (long)__ptr != lVar6);
      __ptr = (undefined8 *)*param_1;
      puVar3 = (undefined8 *)((long)puVar3 + lVar6);
    }
    *param_1 = (ulong)puVar3;
    param_1[1] = uVar4;
    param_1[2] = lVar2 + uVar1 * 0xc;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      uVar4 = param_1[1];
    }
  }
  return uVar4 - 0xc;
}


// ==== 00e4d9b4  FUN_00e4d9b4  size=136

void FUN_00e4d9b4(undefined4 param_1,undefined4 param_2,undefined8 *param_3,float *param_4)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar2 = *(undefined8 *)param_4;
  param_3[1] = *(undefined8 *)(param_4 + 2);
  *param_3 = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 4);
  param_3[3] = *(undefined8 *)(param_4 + 6);
  param_3[2] = uVar2;
  *(float *)(param_3 + 4) = param_4[8];
  fVar4 = *param_4;
  fVar3 = -param_4[3];
  fVar6 = 1.0 / (fVar4 * param_4[4] - param_4[1] * param_4[3]);
  fVar5 = param_4[4] * fVar6;
  fVar1 = fVar6 * -param_4[1];
  *(float *)((long)param_3 + 0x24) = fVar5;
  *(float *)(param_3 + 5) = fVar1;
  *(float *)(param_3 + 6) = fVar6 * fVar3;
  *(float *)((long)param_3 + 0x34) = fVar4 * fVar6;
  fVar7 = param_4[6];
  fVar8 = param_4[7];
  *(undefined4 *)((long)param_3 + 0x2c) = 0;
  *(undefined4 *)(param_3 + 7) = 0;
  *(undefined4 *)((long)param_3 + 0x44) = 0x3f800000;
  *(float *)((long)param_3 + 0x3c) = fVar8 * -(fVar6 * fVar3) - fVar5 * fVar7;
  *(float *)(param_3 + 8) = fVar8 * -(fVar4 * fVar6) - fVar1 * fVar7;
  *(undefined4 *)(param_3 + 9) = param_1;
  *(undefined4 *)((long)param_3 + 0x4c) = param_2;
  return;
}


// ==== 00e4da3c  FUN_00e4da3c  size=48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e4da3c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = _UNK_00416658;
  uVar7 = _DAT_00416650;
  uVar6 = _UNK_00416258;
  uVar5 = _DAT_00416250;
  uVar4 = _UNK_00414198;
  uVar3 = _DAT_00414190;
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  param_1[1] = _UNK_004137b8;
  *param_1 = uVar1;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  param_1[5] = uVar6;
  param_1[4] = uVar5;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  param_1[9] = uVar8;
  param_1[8] = uVar7;
  return;
}


// ==== 00e4da6c  FUN_00e4da6c  size=20

float FUN_00e4da6c(float param_1)

{
  return (param_1 + 1.0) * 0.5;
}


// ==== 00e4da80  FUN_00e4da80  size=16

float FUN_00e4da80(float param_1)

{
  return param_1 + param_1 + -1.0;
}


// ==== 00e4da90  FUN_00e4da90  size=44

float FUN_00e4da90(float param_1,float param_2,ulong param_3)

{
  float fVar1;
  
  fVar1 = (param_1 / (float)param_3 + -0.5) / param_2 + 0.5;
  return fVar1 + fVar1 + -1.0;
}


// ==== 00e4dafc  FUN_00e4dafc  size=540

void FUN_00e4dafc(long *param_1,long *param_2)

{
  uint *puVar1;
  ulong uVar2;
  double *pdVar3;
  size_t __n;
  uint uVar4;
  void *__s;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 uVar12;
  float fVar13;
  double dVar14;
  double local_c0 [18];
  
  uVar11 = param_2[0x31];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar11 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar11) {
                    /* try { // try from 00e4dd10 to 00e4dd17 has its CatchHandler @ 00e4dd18 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e4db40 to 00e4db47 has its CatchHandler @ 00e4dd18 */
    __s = (void *)FUN_0068b3fc(uVar11 * 0x18);
    pvVar10 = (void *)((long)__s + uVar11 * 0x18);
    *param_1 = (long)__s;
    param_1[2] = (long)pvVar10;
    memset(__s,0,((uVar11 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18);
    param_1[1] = (long)pvVar10;
    uVar11 = (long)pvVar10 - (long)__s;
    if (0 < (long)uVar11) {
      __n = 0x18;
      if (0x17 < uVar11) {
        __n = (uVar11 / 0x18) * 0x18;
      }
      memset(__s,0,__n);
    }
  }
  local_c0[0x10] = 0.0;
  local_c0[0xd] = 0.0;
  local_c0[0xc] = 0.0;
  local_c0[0xf] = 0.0;
  local_c0[0xe] = 0.0;
  local_c0[9] = 0.0;
  local_c0[8] = 0.0;
  local_c0[0xb] = 0.0;
  local_c0[10] = 0.0;
  local_c0[5] = 0.0;
  local_c0[4] = 0.0;
  local_c0[7] = 0.0;
  local_c0[6] = 0.0;
  local_c0[1] = 0.0;
  local_c0[0] = 0.0;
  local_c0[3] = 0.0;
  local_c0[2] = 0.0;
  lVar7 = *param_2;
  if (param_2[1] - lVar7 != 0) {
    uVar11 = (param_2[1] - lVar7 >> 2) * -0x5555555555555555;
    uVar8 = 0;
    if (uVar11 < 2) {
      uVar11 = 1;
    }
    while( true ) {
      uVar2 = uVar8 + 1;
      uVar5 = *(uint *)(param_2[0x28] + uVar8 * 4);
      uVar4 = *(uint *)(param_2[0x28] + uVar2 * 4);
      if (uVar5 != uVar4) {
        puVar6 = (undefined8 *)(lVar7 + uVar8 * 0xc);
        uVar12 = *puVar6;
        fVar13 = *(float *)(puVar6 + 1);
        do {
          puVar1 = (uint *)(param_2[0x25] + (ulong)uVar5 * 8);
          uVar5 = uVar5 + 1;
          pdVar9 = (double *)(*param_1 + (ulong)*puVar1 * 0x18);
          dVar14 = (double)(float)puVar1[1];
          pdVar9[1] = pdVar9[1] + (double)(float)((ulong)uVar12 >> 0x20) * dVar14;
          *pdVar9 = *pdVar9 + (double)(float)uVar12 * dVar14;
          pdVar9[2] = pdVar9[2] + dVar14 * (double)fVar13;
          local_c0[*puVar1] = local_c0[*puVar1] + (double)(float)puVar1[1];
        } while (uVar4 != uVar5);
      }
      if (uVar2 == uVar11) break;
      lVar7 = *param_2;
      uVar8 = uVar2;
    }
  }
  lVar7 = 0;
  pdVar9 = local_c0;
  do {
    dVar14 = *pdVar9;
    pdVar3 = (double *)(*param_1 + lVar7);
    lVar7 = lVar7 + 0x18;
    pdVar3[1] = pdVar3[1] / dVar14;
    *pdVar3 = *pdVar3 / dVar14;
    pdVar3[2] = pdVar3[2] / dVar14;
    pdVar9 = pdVar9 + 1;
  } while (lVar7 != 0x198);
  return;
}


// ==== 00e4dd38  FUN_00e4dd38  size=196

void FUN_00e4dd38(ulong *param_1,undefined4 param_2)

{
  int iVar1;
  char *__s;
  size_t __n;
  byte *pbVar2;
  ulong uVar3;
  
  __s = (char *)FUN_00e86abc(param_2);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    pbVar2 = (byte *)((long)param_1 + 1);
    *(byte *)param_1 = (byte)((int)__n << 1);
    if (__n == 0) goto LAB_00e4ddb0;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pbVar2 = (byte *)FUN_0068b3fc(uVar3);
    param_1[1] = __n;
    param_1[2] = (ulong)pbVar2;
    *param_1 = uVar3 | 1;
  }
  memcpy(pbVar2,__s,__n);
LAB_00e4ddb0:
  pbVar2[__n] = 0;
  uVar3 = param_1[1];
  pbVar2 = (byte *)param_1[2];
  if (((byte)*param_1 & 1) == 0) {
    pbVar2 = (byte *)((long)param_1 + 1);
    uVar3 = (ulong)(byte)((byte)*param_1 >> 1);
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    iVar1 = tolower((int)(char)*pbVar2);
    *pbVar2 = (byte)iVar1;
    pbVar2 = pbVar2 + 1;
  }
  return;
}


// ==== 00e4ddfc  FUN_00e4ddfc  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00e4ddfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  double dVar4;
  double local_450;
  double dStack_448;
  double local_440;
  double local_438;
  byte local_430 [16];
  void *local_420;
  double local_390;
  double dStack_388;
  double local_380;
  undefined1 auStack_378 [24];
  undefined8 local_360;
  double local_358;
  undefined8 local_350;
  double local_348;
  undefined8 local_340;
  double local_338;
  undefined1 auStack_330 [80];
  undefined1 auStack_2e0 [80];
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  double local_240;
  double dStack_238;
  double local_230;
  undefined4 local_210;
  undefined3 uStack_20c;
  undefined4 local_208;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined2 local_120;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_016eb500(auStack_2e0,param_5,param_4);
  FUN_016ea97c(auStack_330,auStack_2e0);
  FUN_016eacd0(auStack_378,auStack_330,param_2);
  FUN_016ead58(&local_390,auStack_330,param_3);
  dVar4 = local_390 * local_390 + dStack_388 * dStack_388 + local_380 * local_380;
  if (0.0 < dVar4) {
    dVar4 = SQRT(dVar4);
    local_390 = local_390 / dVar4;
    dStack_388 = dStack_388 / dVar4;
    local_380 = local_380 / dVar4;
  }
  dVar4 = local_380 * 0.0 + local_390 * _DAT_0040ffd0 + dStack_388 * _UNK_0040ffd8;
  if (-0.999999999999 <= dVar4) {
    local_438 = SQRT(dVar4 + 1.0 + dVar4 + 1.0);
    local_440 = 1.0 / local_438;
    local_438 = local_438 * 0.5;
    local_450 = (local_380 * 0.0 - dStack_388 * 0.0) * local_440;
    dStack_448 = (local_390 * 0.0 - local_380) * local_440;
    local_440 = (dStack_388 - local_390 * 0.0) * local_440;
  }
  else {
    local_360 = 0x3ff0000000000000;
    local_1f8 = 0xffffffffffffffff;
    local_1f0 = 0xffffffffffffffff;
    local_350 = 0;
    local_340 = 0;
    local_208 = 0;
    local_210 = 0;
    uStack_20c = 0;
    local_1e8 = 0;
    if (dVar4 <= -1.0) {
      dVar4 = -1.0;
    }
    local_120 = 0;
    local_358 = local_390;
    local_348 = dStack_388;
    local_338 = local_380;
    FUN_007553d8(&local_290,&local_360,0x10);
    local_438 = (dVar4 + 1.0) * 0.5;
    local_440 = SQRT(1.0 - local_438);
    local_438 = SQRT(local_438);
    local_450 = local_240 * local_440;
    dStack_448 = dStack_238 * local_440;
    local_440 = local_440 * local_230;
  }
  local_260 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_288 = 0;
  local_290 = 0;
  FUN_016eb530(local_430,param_1,&local_450,auStack_378,&local_290,param_4,2,0);
                    /* try { // try from 00e4dfe8 to 00e4e073 has its CatchHandler @ 00e4e090 */
  uVar3 = FUN_016eaeb0(param_5,local_430);
  local_290 = 0xffffffffffffffff;
  uStack_288 = 0xffffffffffffffff;
  puVar1 = *(undefined8 **)(param_6 + 8);
  if (puVar1 < *(undefined8 **)(param_6 + 0x10)) {
    puVar1[1] = 0xffffffffffffffff;
    *puVar1 = 0xffffffffffffffff;
    *(undefined8 **)(param_6 + 8) = puVar1 + 2;
    *(undefined4 *)((long)puVar1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_00732258(param_6,&local_290);
    *(undefined4 *)(*(long *)(param_6 + 8) + -4) = 0xffffffff;
  }
  if ((local_430[0] & 1) != 0) {
    free(local_420);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e4e0ac  FUN_00e4e0ac  size=1856

long FUN_00e4e0ac(undefined8 param_1,double *param_2,double *param_3,double *param_4,double *param_5
                 ,undefined8 param_6,undefined4 param_7,int param_8,byte param_9,undefined8 param_10
                 ,long *param_11)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_290;
  double dStack_288;
  double local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  double local_250 [2];
  void *local_240;
  double local_238 [17];
  double local_1b0;
  double dStack_1a8;
  void *local_1a0;
  double local_190;
  double dStack_188;
  double local_180;
  double local_170;
  double dStack_168;
  double local_160;
  undefined8 uStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [80];
  undefined1 auStack_d0 [88];
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  dVar10 = param_5[1];
  dVar11 = *param_5;
  dVar16 = param_5[2];
  FUN_016eb500(auStack_d0,param_10,param_6);
  FUN_016ea97c(auStack_120,auStack_d0);
  FUN_016eacd0(auStack_138,auStack_120,param_2);
  FUN_016ead58(&local_150,auStack_120,param_3);
  bVar3 = *(byte *)(param_4 + 4);
  dVar9 = (double)(ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    dVar9 = param_4[5];
  }
  if (dVar9 != 0.0) {
    local_240 = (void *)param_2[2];
    local_250[1] = param_2[1];
    local_250[0] = *param_2;
    local_280 = param_4[2];
    dStack_288 = param_4[1];
    local_290 = *param_4;
    FUN_00e4ddfc(param_4 + 4,local_250,&local_290,param_6,param_10,param_11);
  }
  bVar3 = *(byte *)(param_3 + 4);
  dVar9 = (double)(ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    dVar9 = param_3[5];
  }
  if (dVar9 != 0.0) {
    local_240 = (void *)param_2[2];
    local_250[1] = param_2[1];
    local_250[0] = *param_2;
    local_280 = param_3[2];
    dStack_288 = param_3[1];
    local_290 = *param_3;
    FUN_00e4ddfc(param_3 + 4,local_250,&local_290,param_6,param_10,param_11);
  }
  dVar9 = DAT_004188b0;
  local_170 = 0.0;
  dStack_168 = 0.0;
  local_160 = 0.0;
  uStack_158 = 0x3ff0000000000000;
  if (((DAT_004188b0 < ABS(*param_3)) || (DAT_004188b0 < ABS(param_3[1]))) ||
     (DAT_004188b0 < ABS(param_3[2]))) {
    local_190 = dVar11 - *param_2;
    dStack_188 = dVar10 - param_2[1];
    local_180 = dVar16 - param_2[2];
    dVar11 = local_190 * local_190 + dStack_188 * dStack_188 + local_180 * local_180;
    if (0.0 < dVar11) {
      dVar11 = SQRT(dVar11);
      local_190 = local_190 / dVar11;
      dStack_188 = dStack_188 / dVar11;
      local_180 = local_180 / dVar11;
    }
    if (param_8 == 1) {
      local_190 = -local_190;
      dStack_188 = -dStack_188;
      local_180 = -local_180;
    }
    FUN_016ead58(&local_1b0,auStack_120,&local_190);
    dVar16 = local_140;
    dVar10 = dStack_148;
    dVar11 = local_150;
    local_250[1] = dStack_1a8;
    local_250[0] = local_1b0;
    local_240 = local_1a0;
    uVar6 = (ulong)*(uint *)(param_3 + 3);
    dVar14 = local_150 * local_150 + dStack_148 * dStack_148 + local_140 * local_140;
    iVar8 = 1;
    if (*(uint *)(param_3 + 3) == 1) {
      iVar8 = 2;
    }
    if ((param_9 & 1) == 0) {
      dVar12 = local_150;
      dVar13 = dStack_148;
      dVar15 = local_140;
      if (0.0 < dVar14) {
        dVar14 = SQRT(dVar14);
        dVar12 = local_150 / dVar14;
        dVar13 = dStack_148 / dVar14;
        dVar15 = local_140 / dVar14;
      }
      local_250[uVar6 * 3 + 1] = dVar13;
      local_250[uVar6 * 3] = dVar12;
      local_238[uVar6 * 3 + -1] = dVar15;
      dVar14 = dVar11 * local_250[0] + dVar10 * local_250[1] + (double)local_240 * dVar16;
      local_250[0] = local_250[0] - dVar11 * dVar14;
      local_250[1] = local_250[1] - dVar10 * dVar14;
      local_240 = (void *)((double)local_240 - dVar14 * dVar16);
      dVar14 = local_250[0] * local_250[0] + local_250[1] * local_250[1] +
               (double)local_240 * (double)local_240;
      if (0.0 < dVar14) {
        dVar14 = SQRT(dVar14);
        local_240 = (void *)((double)local_240 / dVar14);
        local_250[0] = local_250[0] / dVar14;
        local_250[1] = local_250[1] / dVar14;
      }
      if (((dVar9 < ABS(*param_4)) || (dVar9 < ABS(param_4[1]))) || (dVar9 < ABS(param_4[2]))) {
        FUN_016ead58(&local_290,auStack_120,param_4);
        uVar6 = (ulong)(uint)(iVar8 * 3);
        pdVar7 = local_250 + uVar6;
        local_250[uVar6 + 1] = dStack_288;
        *pdVar7 = local_290;
        local_238[uVar6 - 1] = local_280;
        dVar11 = local_150;
        dVar10 = dStack_148;
        dVar16 = local_140;
      }
      else {
        dVar12 = (double)local_1a0 * dVar11 - dVar16 * local_1b0;
        dVar14 = dVar16 * dStack_1a8 - (double)local_1a0 * dStack_148;
        dVar9 = dStack_148 * local_1b0 - dStack_1a8 * dVar11;
        dVar13 = dVar14 * dVar14 + dVar12 * dVar12 + dVar9 * dVar9;
        if (0.0 < dVar13) {
          dVar13 = SQRT(dVar13);
          dVar14 = dVar14 / dVar13;
          dVar12 = dVar12 / dVar13;
          dVar9 = dVar9 / dVar13;
        }
        uVar6 = (ulong)(uint)(iVar8 * 3);
        pdVar7 = local_250 + uVar6;
        local_250[uVar6 + 1] = dVar12;
        *pdVar7 = dVar14;
        local_238[uVar6 - 1] = dVar9;
      }
      dVar9 = *pdVar7 * dVar11 + pdVar7[1] * dVar10 + dVar16 * local_238[uVar6 - 1];
      dVar11 = *pdVar7 - dVar11 * dVar9;
      dVar10 = pdVar7[1] - dVar10 * dVar9;
      dVar16 = local_238[uVar6 - 1] - dVar16 * dVar9;
      dVar9 = dVar11 * dVar11 + dVar10 * dVar10 + dVar16 * dVar16;
      pdVar7[1] = dVar10;
      *pdVar7 = dVar11;
      local_238[uVar6 - 1] = dVar16;
      if (0.0 < dVar9) {
        dVar9 = SQRT(dVar9);
        dVar16 = dVar16 / dVar9;
        dVar11 = dVar11 / dVar9;
        dVar10 = dVar10 / dVar9;
        pdVar7[1] = dVar10;
        *pdVar7 = dVar11;
        local_238[uVar6 - 1] = dVar16;
      }
      dVar9 = local_238[1] * local_238[5] - local_238[4] * local_238[2];
      if ((local_250[0] * dVar9 -
          local_238[0] * (local_238[5] * local_250[1] - local_238[4] * (double)local_240)) +
          (local_238[2] * local_250[1] - local_238[1] * (double)local_240) * local_238[3] < 0.0) {
        pdVar7[1] = -dVar10;
        *pdVar7 = -dVar11;
        local_238[uVar6 - 1] = -dVar16;
        dVar9 = local_238[1] * local_238[5] - local_238[2] * local_238[4];
      }
      local_250[1] = local_238[2] * local_238[3] - local_238[5] * local_238[0];
      local_240 = (void *)(local_238[4] * local_238[0] - local_238[1] * local_238[3]);
      local_250[0] = dVar9;
      if ((dVar9 * dVar9 -
          local_238[0] * (local_238[5] * local_250[1] - local_238[4] * (double)local_240)) +
          (local_238[2] * local_250[1] - local_238[1] * (double)local_240) * local_238[3] < 0.0) {
        local_250[0] = -dVar9;
        local_250[1] = -local_250[1];
        local_240 = (void *)-(double)local_240;
      }
    }
    else {
      dVar9 = local_140;
      if (0.0 < dVar14) {
        dVar14 = SQRT(dVar14);
        dVar9 = local_140 / dVar14;
        dVar11 = local_150 / dVar14;
        dVar10 = dStack_148 / dVar14;
      }
      pdVar7 = local_250 + uVar6 * 3;
      local_250[uVar6 * 3 + 1] = dVar10;
      *pdVar7 = dVar11;
      dVar16 = (double)local_1a0 * local_150 - local_140 * local_1b0;
      dVar10 = local_140 * dStack_1a8 - (double)local_1a0 * dStack_148;
      dVar11 = dStack_148 * local_1b0 - dStack_1a8 * local_150;
      dVar14 = dVar10 * dVar10 + dVar16 * dVar16 + dVar11 * dVar11;
      local_238[uVar6 * 3 + -1] = dVar9;
      if (0.0 < dVar14) {
        dVar14 = SQRT(dVar14);
        dVar10 = dVar10 / dVar14;
        dVar16 = dVar16 / dVar14;
        dVar11 = dVar11 / dVar14;
      }
      uVar1 = (ulong)(uint)(iVar8 * 3);
      local_250[uVar1 + 1] = dVar16;
      local_250[uVar1] = dVar10;
      local_238[uVar1 - 1] = dVar11;
      if ((local_250[0] * (local_238[1] * local_238[5] - local_238[4] * local_238[2]) -
          local_238[0] * (local_238[5] * local_250[1] - local_238[4] * (double)local_240)) +
          (local_238[2] * local_250[1] - local_238[1] * (double)local_240) * local_238[3] < 0.0) {
        dVar10 = -dVar10;
        dVar16 = -dVar16;
        dVar11 = -dVar11;
        local_250[uVar1 + 1] = dVar16;
        local_250[uVar1] = dVar10;
        local_238[uVar1 - 1] = dVar11;
      }
      dVar14 = dVar16 * (double)local_240 - dVar11 * local_250[1];
      dVar12 = dVar11 * local_250[0] - (double)local_240 * dVar10;
      dVar9 = local_250[1] * dVar10 - dVar16 * local_250[0];
      dVar11 = dVar14 * dVar14 + dVar12 * dVar12 + dVar9 * dVar9;
      if (0.0 < dVar11) {
        dVar11 = SQRT(dVar11);
        dVar14 = dVar14 / dVar11;
        dVar12 = dVar12 / dVar11;
        dVar9 = dVar9 / dVar11;
      }
      local_250[uVar6 * 3 + 1] = dVar12;
      *pdVar7 = dVar14;
      local_238[uVar6 * 3 + -1] = dVar9;
      if ((local_250[0] * (local_238[1] * local_238[5] - local_238[4] * local_238[2]) -
          local_238[0] * (local_238[5] * local_250[1] - local_238[4] * (double)local_240)) +
          (local_238[2] * local_250[1] - local_238[1] * (double)local_240) * local_238[3] < 0.0) {
        local_250[uVar6 * 3 + 1] = -dVar12;
        *pdVar7 = -dVar14;
        local_238[uVar6 * 3 + -1] = -dVar9;
      }
    }
    FUN_00706090(&local_290,local_250);
    dStack_168 = dStack_288;
    local_170 = local_290;
    uStack_158 = uStack_278;
    local_160 = local_280;
  }
  local_260 = 0;
  uStack_278 = 0;
  local_280 = 0.0;
  uStack_268 = 0;
  uStack_270 = 0;
  dStack_288 = 0.0;
  local_290 = 0.0;
  FUN_016eb530(local_250,param_1,&local_170,auStack_138,&local_290,param_6,1,0);
                    /* try { // try from 00e4e6ac to 00e4e76f has its CatchHandler @ 00e4e7ec */
  lVar5 = FUN_016eaeb0(param_10,local_250);
  local_290 = -NAN;
  dStack_288 = -NAN;
  puVar2 = (undefined8 *)param_11[1];
  if (puVar2 < (undefined8 *)param_11[2]) {
    puVar2[1] = 0xffffffffffffffff;
    *puVar2 = 0xffffffffffffffff;
    param_11[1] = (long)(puVar2 + 2);
    *(undefined4 *)((long)puVar2 + 0xc) = param_7;
    iVar8 = *(int *)((long)param_3 + 0x1c);
  }
  else {
    FUN_00732258(param_11,&local_290);
    *(undefined4 *)(param_11[1] + -4) = param_7;
    iVar8 = *(int *)((long)param_3 + 0x1c);
  }
  if (iVar8 != -1) {
    *(int *)(*param_11 + lVar5 * 0x10 + (ulong)*(uint *)(param_3 + 3) * 4) = iVar8;
  }
  if (*(int *)((long)param_4 + 0x1c) != -1) {
    *(int *)(*param_11 + lVar5 * 0x10 + (ulong)*(uint *)(param_4 + 3) * 4) =
         *(int *)((long)param_4 + 0x1c);
  }
  if (((ulong)local_250[0] & 1) != 0) {
    free(local_240);
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar5;
}


// ==== 00e4e808  FUN_00e4e808  size=448

undefined8
FUN_00e4e808(ulong param_1,undefined8 param_2,undefined8 param_3,long *param_4,undefined8 param_5,
            long *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  byte local_1d0 [16];
  void *local_1c0;
  undefined1 auStack_130 [24];
  double local_118;
  double local_110;
  double local_108;
  undefined1 auStack_100 [80];
  undefined1 auStack_b0 [88];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar8 = *param_6;
  lVar2 = param_6[1];
  lVar7 = lVar8;
  if (lVar8 != lVar2) {
    lVar6 = lVar8;
    do {
      lVar7 = lVar6;
      if (*(int *)(lVar6 + 0xc) == *(int *)(param_4[0x2b] + (param_1 & 0xffffffff) * 8)) break;
      lVar6 = lVar6 + 0x10;
      lVar7 = lVar2;
    } while (lVar2 != lVar6);
  }
  lVar8 = lVar7 - lVar8 >> 4;
  FUN_016eb500(auStack_b0,param_5,lVar8);
  FUN_016ea97c(auStack_100,auStack_b0);
  pfVar5 = (float *)(*param_4 + (param_1 & 0xffffffff) * 0xc);
  local_118 = (double)*pfVar5;
  local_110 = (double)pfVar5[1];
  local_108 = (double)pfVar5[2];
  FUN_016eacd0(auStack_130,auStack_100,&local_118);
  local_1f0 = 0;
  uStack_1e8 = 0;
  local_200 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0x3ff0000000000000;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_228 = 0;
  local_230 = 0;
  FUN_016eb530(local_1d0,param_2,&local_1f0,auStack_130,&local_230,lVar8,2,0);
                    /* try { // try from 00e4e924 to 00e4e9ab has its CatchHandler @ 00e4e9c8 */
  uVar4 = FUN_016eaeb0(param_5,local_1d0);
  local_230 = 0xffffffffffffffff;
  uStack_228 = 0xffffffffffffffff;
  puVar1 = (undefined8 *)param_6[1];
  if (puVar1 < (undefined8 *)param_6[2]) {
    puVar1[1] = 0xffffffffffffffff;
    *puVar1 = 0xffffffffffffffff;
    param_6[1] = (long)(puVar1 + 2);
    *(undefined4 *)((long)puVar1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_00732258(param_6,&local_230);
    *(undefined4 *)(param_6[1] + -4) = 0xffffffff;
  }
  if ((local_1d0[0] & 1) != 0) {
    free(local_1c0);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e4e9e4  FUN_00e4e9e4  size=568

void FUN_00e4e9e4(int *param_1,undefined8 param_2,undefined4 param_3)

{
  byte local_70 [16];
  void *local_60;
  byte local_58 [16];
  void *local_48;
  
  if (*param_1 != -1) {
    FUN_00e4dd38(local_58,0);
                    /* try { // try from 00e4ea28 to 00e4ea3b has its CatchHandler @ 00e4ec4c */
    FUN_00e4ec68(local_70,param_3,0,param_2);
                    /* try { // try from 00e4ea40 to 00e4ea53 has its CatchHandler @ 00e4ec1c */
    FUN_00e4e808(*param_1,local_70);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
  }
  if (param_1[1] != -1) {
    FUN_00e4dd38(local_58,1);
                    /* try { // try from 00e4ea8c to 00e4ea9f has its CatchHandler @ 00e4ec4c */
    FUN_00e4ec68(local_70,param_3,1,param_2);
                    /* try { // try from 00e4eaa4 to 00e4eab7 has its CatchHandler @ 00e4ec1c */
    FUN_00e4e808(param_1[1],local_70);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
  }
  if (param_1[2] != -1) {
    FUN_00e4dd38(local_58,2);
                    /* try { // try from 00e4eaf0 to 00e4eb03 has its CatchHandler @ 00e4ec4c */
    FUN_00e4ec68(local_70,param_3,2,param_2);
                    /* try { // try from 00e4eb08 to 00e4eb1b has its CatchHandler @ 00e4ec1c */
    FUN_00e4e808(param_1[2],local_70);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
  }
  if (param_1[3] != -1) {
    FUN_00e4dd38(local_58,3);
                    /* try { // try from 00e4eb54 to 00e4eb67 has its CatchHandler @ 00e4ec4c */
    FUN_00e4ec68(local_70,param_3,3,param_2);
                    /* try { // try from 00e4eb6c to 00e4eb7f has its CatchHandler @ 00e4ec1c */
    FUN_00e4e808(param_1[3],local_70);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
  }
  if (param_1[4] != -1) {
    FUN_00e4dd38(local_58,4);
                    /* try { // try from 00e4ebb8 to 00e4ebcb has its CatchHandler @ 00e4ec4c */
    FUN_00e4ec68(local_70,param_3,4,param_2);
                    /* try { // try from 00e4ebd0 to 00e4ebe3 has its CatchHandler @ 00e4ec1c */
    FUN_00e4e808(param_1[4],local_70);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
  }
  return;
}


// ==== 00e4ec68  FUN_00e4ec68  size=312

void FUN_00e4ec68(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  char *pcVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  FUN_00e4dd38(local_38,param_3);
  pcVar1 = "l_";
  if (param_2 != 0) {
    pcVar1 = "r_";
  }
                    /* try { // try from 00e4eca4 to 00e4ecaf has its CatchHandler @ 00e4ee20 */
  FUN_01912ccc(local_88,pcVar1,local_38);
                    /* try { // try from 00e4ecb0 to 00e4ecbf has its CatchHandler @ 00e4ee00 */
  puVar2 = (ulong *)FUN_01912694(local_88,"_");
  local_60 = (void *)puVar2[2];
  uStack_68 = puVar2[1];
  local_70 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00e4ecd8 to 00e4ece3 has its CatchHandler @ 00e4ede0 */
  puVar2 = (ulong *)FUN_01912694(&local_70,param_4);
  local_40 = (void *)puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00e4ed08 to 00e4ed0f has its CatchHandler @ 00e4eda0 */
  puVar3 = (undefined8 *)FUN_01912694(&local_50,*(undefined8 *)PTR_PTR_019a1fd0);
  uVar5 = puVar3[1];
  uVar4 = *puVar3;
  param_1[2] = puVar3[2];
  param_1[1] = uVar5;
  *param_1 = uVar4;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if ((local_38[0] & 1) == 0) {
    return;
  }
  free(local_28);
  return;
}


// ==== 00e4ee3c  FUN_00e4ee3c  size=340

void FUN_00e4ee3c(undefined8 *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  byte local_160 [16];
  void *local_150;
  byte local_148 [16];
  void *local_138;
  undefined4 local_12c;
  undefined4 *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined1 auStack_110 [200];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_12c = param_4;
  FUN_00e4f018(auStack_110,&DAT_003aaaff);
                    /* try { // try from 00e4ee7c to 00e4ee8b has its CatchHandler @ 00e4ef90 */
  FUN_00e4dd38(local_160,param_3);
  puStack_120 = PTR_FUN_019a1fd8;
  local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 00e4eea4 to 00e4eedf has its CatchHandler @ 00e4eff4 */
  local_128 = (undefined4 *)local_160;
  uVar4 = FUN_00e5557c(auStack_110,&local_128);
  local_128 = &local_12c;
  puStack_120 = PTR_FUN_019a1fe8;
  local_118 = PTR_FUN_019a1ff0;
  FUN_00e5557c(uVar4,&local_128);
  FUN_00e4f280(local_148);
  *param_1 = 0;
  param_1[1] = 0;
  pvVar1 = (void *)((ulong)local_148 | 1);
  if ((local_148[0] & 1) != 0) {
    pvVar1 = local_138;
  }
  uVar4 = *(undefined8 *)PTR_PTR_019a1ff8;
  param_1[2] = 0;
                    /* try { // try from 00e4ef08 to 00e4ef3b has its CatchHandler @ 00e4efa4 */
  FUN_01912694(param_1,uVar4);
  pcVar2 = "l_";
  if (param_2 != 0) {
    pcVar2 = "r_";
  }
  FUN_01912694(param_1,pcVar2);
  FUN_01912694(param_1,pvVar1);
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  FUN_00e4f474(auStack_110);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e4f018  FUN_00e4f018  size=288

void FUN_00e4f018(undefined8 *param_1,char *param_2)

{
  undefined *puVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  ulong local_68;
  size_t local_60;
  void *local_58;
  
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0xff;
                    /* try { // try from 00e4f060 to 00e4f067 has its CatchHandler @ 00e4f1c0 */
  FUN_018f6ed4(param_1 + 0xc);
  puVar1 = PTR_DAT_019a2000;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x18;
  param_1[0xc] = puVar1 + 0x10;
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (param_2 == (char *)0x0) {
    return;
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e4f130 to 00e4f137 has its CatchHandler @ 00e4f194 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e4f0f4;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00e4f0cc to 00e4f0d3 has its CatchHandler @ 00e4f194 */
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_68 = uVar2 | 1;
    local_60 = __n;
    local_58 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00e4f0f4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e4f0f8 to 00e4f103 has its CatchHandler @ 00e4f138 */
  FUN_00e52d34(param_1,&local_68);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00e4f280  FUN_00e4f280  size=468

void FUN_00e4f280(ulong *param_1,long *param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined *local_58;
  ulong uStack_50;
  ulong local_48;
  
  if (param_2[1] == *param_2) {
    FUN_01911874(param_1,param_2 + 8);
    return;
  }
  uStack_50 = (ulong)*(int *)((long)param_2 + 0x34);
  local_48 = (ulong)*(int *)((long)param_2 + 0x3c);
  if ((*(int *)((long)param_2 + 0x34) < *(int *)((long)param_2 + 0x3c)) &&
     ((*(byte *)(param_2 + 0xb) >> 1 & 1) != 0)) {
    local_58 = PTR_DAT_019a2008 + 0x10;
                    /* try { // try from 00e4f438 to 00e4f43f has its CatchHandler @ 00e4f440 */
    uVar5 = FUN_00e56edc(&local_58);
                    /* catch() { ... } // from try @ 00e4f438 with catch @ 00e4f440 */
    FUN_0068f824(&local_58);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar5);
  }
  local_58 = (undefined *)0x0;
  uStack_50 = 0;
  local_48 = 0;
                    /* try { // try from 00e4f2c4 to 00e4f2fb has its CatchHandler @ 00e4f454 */
  uVar5 = FUN_00e56fa0(param_2);
  FUN_01911db4(&local_58,uVar5);
  uVar7 = (ulong)(*(byte *)(param_2 + 8) >> 1);
  lVar9 = (long)param_2 + 0x41;
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    uVar7 = param_2[9];
    lVar9 = param_2[10];
  }
  FUN_01911f28(&local_58,lVar9,uVar7);
  lVar9 = *param_2;
  if (param_2[1] != lVar9) {
    uVar7 = 0;
    lVar8 = 0x28;
    do {
      lVar1 = lVar9 + lVar8;
      uVar3 = (ulong)(*(byte *)(lVar1 + -0x20) >> 1);
      lVar4 = lVar1 + -0x1f;
      if ((*(byte *)(lVar1 + -0x20) & 1) != 0) {
        uVar3 = *(ulong *)(lVar1 + -0x18);
        lVar4 = *(long *)(lVar1 + -0x10);
      }
                    /* try { // try from 00e4f338 to 00e4f3b3 has its CatchHandler @ 00e4f458 */
      FUN_01911f28(&local_58,lVar4,uVar3);
      if (*(int *)(lVar1 + -0x28) == -2) {
        uVar6 = *(ulong *)(lVar9 + lVar8 + 0x10);
        uVar3 = uStack_50;
        if (((ulong)local_58 & 1) == 0) {
          uVar3 = (ulong)local_58 >> 1 & 0x7f;
        }
        if (uVar3 < uVar6) {
          FUN_019121d4(&local_58,uVar6 - uVar3,*(undefined1 *)(lVar9 + lVar8 + 0x20));
        }
      }
      puVar2 = (ulong *)(lVar9 + lVar8);
      uVar3 = (ulong)(byte)((byte)puVar2[-1] >> 1);
      uVar6 = (long)puVar2 - 7;
      if (((byte)puVar2[-1] & 1) != 0) {
        uVar3 = *puVar2;
        uVar6 = puVar2[1];
      }
      FUN_01911f28(&local_58,uVar6,uVar3);
      lVar9 = *param_2;
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x78;
    } while (uVar7 < (ulong)((param_2[1] - lVar9 >> 3) * -0x1111111111111111));
  }
  *(undefined1 *)((long)param_2 + 0x3c) = 1;
  param_1[2] = local_48;
  param_1[1] = uStack_50;
  *param_1 = (ulong)local_58;
  return;
}


// ==== 00e4f474  FUN_00e4f474  size=280

void FUN_00e4f474(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  if (*(char *)(param_1 + 0x17) != '\0') {
    FUN_0190cce0(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x17) = 0;
  }
  param_1[0xc] = PTR_DAT_019a2000 + 0x10;
  if (*(char *)(param_1 + 0x15) != '\0') {
    free((void *)param_1[0xe]);
  }
  *(undefined8 *)((long)param_1 + 0xa1) = 0;
  *(undefined8 *)((long)param_1 + 0x99) = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  FUN_018f6ec0(param_1 + 0xc);
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free((void *)param_1[10]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar3 = (void *)param_1[1];
    __ptr = pvVar2;
    if (pvVar3 != pvVar2) {
      do {
        if (*(char *)((long)pvVar3 + -0x20) != '\0') {
          FUN_0190cce0((long)pvVar3 + -0x18);
          *(undefined1 *)((long)pvVar3 + -0x20) = 0;
        }
        if ((*(byte *)((long)pvVar3 + -0x58) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar3 + -0x70);
        }
        else {
          free(*(void **)((long)pvVar3 + -0x48));
          bVar1 = *(byte *)((long)pvVar3 + -0x70);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x60));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x78);
      } while (pvVar2 != pvVar3);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar2;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00e4f58c  FUN_00e4f58c  size=356

void FUN_00e4f58c(undefined8 *param_1,long param_2,byte *param_3)

{
  ulong uVar1;
  int iVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_88;
  undefined2 local_87;
  undefined1 local_85;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    pbVar7 = pbVar5 + (*param_3 >> 1);
    if (pbVar5 == pbVar7) goto LAB_00e4f5e8;
  }
  else {
    pbVar5 = *(byte **)(param_3 + 0x10);
    pbVar7 = pbVar5 + *(long *)(param_3 + 8);
    if (pbVar5 == pbVar7) goto LAB_00e4f5e8;
  }
  do {
    iVar2 = tolower((uint)*pbVar5);
    pbVar6 = pbVar5 + 1;
    *pbVar5 = (byte)iVar2;
    pbVar5 = pbVar6;
  } while (pbVar7 != pbVar6);
LAB_00e4f5e8:
  local_88 = 4;
  local_87 = 0x5f6c;
  if (param_2 != 0) {
    local_87 = 0x5f72;
  }
  local_85 = 0;
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 00e4f620 to 00e4f627 has its CatchHandler @ 00e4f748 */
  puVar3 = (ulong *)FUN_01911f28(&local_88,pbVar5,uVar1);
  local_60 = (void *)puVar3[2];
  uStack_68 = puVar3[1];
  local_70 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4f64c to 00e4f653 has its CatchHandler @ 00e4f728 */
  puVar3 = (ulong *)FUN_01912694(&local_70,*(undefined8 *)PTR_PTR_019a2010);
  local_40 = (void *)puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e4f678 to 00e4f67f has its CatchHandler @ 00e4f6f0 */
  puVar4 = (undefined8 *)FUN_01912694(&local_50,*(undefined8 *)PTR_PTR_019a1fd0);
  uVar9 = puVar4[1];
  uVar8 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar9;
  *param_1 = uVar8;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  return;
}


// ==== 00e4f764  FUN_00e4f764  size=208

void FUN_00e4f764(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t __n;
  void *__dest;
  ulong uVar1;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  __s = (char *)FUN_00e880e0(param_3,param_4);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e4f7f0;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e4f7f0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e4f7f4 to 00e4f803 has its CatchHandler @ 00e4f834 */
  FUN_00e4f58c(param_1,param_2,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00e4f850  FUN_00e4f850  size=184

void FUN_00e4f850(undefined8 *param_1,long param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_48;
  undefined2 local_47;
  undefined1 local_45;
  void *local_38;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  
  local_48 = 4;
  local_47 = 0x5f6c;
  if (param_2 != 0) {
    local_47 = 0x5f72;
  }
  local_45 = 0;
                    /* try { // try from 00e4f87c to 00e4f883 has its CatchHandler @ 00e4f938 */
  puVar1 = (ulong *)FUN_01912694(&local_48);
  local_20 = (void *)puVar1[2];
  uStack_28 = puVar1[1];
  local_30 = *puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00e4f8a8 to 00e4f8af has its CatchHandler @ 00e4f908 */
  puVar2 = (undefined8 *)FUN_01912694(&local_30,*(undefined8 *)PTR_PTR_019a1fd0);
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  param_1[2] = puVar2[2];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  if ((local_30 & 1) != 0) {
    free(local_20);
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
    return;
  }
  return;
}


// ==== 00e4f954  FUN_00e4f954  size=188

void FUN_00e4f954(undefined8 *param_1,long param_2,undefined4 param_3)

{
  char *pcVar1;
  ulong uVar2;
  void *pvVar3;
  undefined *puVar4;
  undefined8 uVar5;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  puVar4 = PTR_PTR_019a1ff8;
  *param_1 = 0;
  param_1[1] = 0;
  uVar5 = *(undefined8 *)puVar4;
  param_1[2] = 0;
                    /* try { // try from 00e4f980 to 00e4f9a7 has its CatchHandler @ 00e4fa44 */
  FUN_01912694(param_1,uVar5);
  pcVar1 = "l_";
  if (param_2 != 0) {
    pcVar1 = "r_";
  }
  FUN_01912694(param_1,pcVar1);
                    /* try { // try from 00e4f9a8 to 00e4f9b7 has its CatchHandler @ 00e4fa40 */
  FUN_00e4dd38(local_38,param_3);
  uVar2 = (ulong)(local_38[0] >> 1);
  pvVar3 = (void *)((ulong)local_38 | 1);
  if ((local_38[0] & 1) != 0) {
    uVar2 = local_30;
    pvVar3 = local_28;
  }
                    /* try { // try from 00e4f9d4 to 00e4f9db has its CatchHandler @ 00e4fa10 */
  FUN_01911f28(param_1,pvVar3,uVar2);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* try { // try from 00e4f9f8 to 00e4f9ff has its CatchHandler @ 00e4fa44 */
  FUN_01912694(param_1,*(undefined8 *)PTR_PTR_019a2018);
  return;
}


// ==== 00e4fa60  FUN_00e4fa60  size=2088

void FUN_00e4fa60(double param_1,long param_2,long param_3,undefined8 param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,undefined8 param_9,
                 undefined8 param_10)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  lVar8 = 0;
  do {
    puVar1 = (undefined8 *)(param_3 + 0x30 + lVar8);
    uVar16 = puVar1[-5];
    uVar13 = puVar1[-6];
    puVar2 = (undefined8 *)(param_2 + lVar8);
    lVar8 = lVar8 + 0x58;
    puVar2[2] = puVar1[-4];
    puVar2[1] = uVar16;
    *puVar2 = uVar13;
    uVar16 = puVar1[-2];
    uVar13 = puVar1[-3];
    puVar2[5] = puVar1[-1];
    puVar2[4] = uVar16;
    puVar2[3] = uVar13;
    uVar16 = puVar1[1];
    uVar13 = *puVar1;
    uVar18 = puVar1[3];
    uVar17 = puVar1[2];
    puVar2[10] = puVar1[4];
    puVar2[7] = uVar16;
    puVar2[6] = uVar13;
    puVar2[9] = uVar18;
    puVar2[8] = uVar17;
  } while (lVar8 != 0x790);
  lVar8 = 0;
  do {
    puVar1 = (undefined8 *)(param_3 + 0x7a8 + lVar8);
    uVar13 = puVar1[-3];
    puVar2 = (undefined8 *)(param_2 + 0x790 + lVar8);
    lVar8 = lVar8 + 0x38;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + -2);
    *puVar2 = uVar13;
    uVar13 = *(undefined8 *)((long)puVar1 + -0xc);
    *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar1 + -4);
    *(undefined8 *)((long)puVar2 + 0xc) = uVar13;
    uVar17 = puVar1[1];
    uVar16 = *puVar1;
    uVar13 = puVar1[2];
    puVar2[6] = puVar1[3];
    puVar2[5] = uVar13;
    puVar2[4] = uVar17;
    puVar2[3] = uVar16;
  } while (lVar8 != 0x4d0);
  uVar5 = *(undefined4 *)(param_3 + 0xc60);
  *(undefined1 *)(param_2 + 0xc64) = *(undefined1 *)(param_3 + 0xc64);
  *(undefined4 *)(param_2 + 0xc60) = uVar5;
  FUN_00e26388(param_2 + 0xc68,param_4);
  uVar13 = *param_5;
  *(undefined8 *)(param_2 + 0xe00) = param_5[1];
  *(undefined8 *)(param_2 + 0xdf8) = uVar13;
  uVar17 = param_5[6];
  uVar16 = param_5[9];
  uVar13 = param_5[8];
  uVar21 = param_5[3];
  uVar20 = param_5[2];
  uVar19 = param_5[5];
  uVar18 = param_5[4];
  *(undefined8 *)(param_2 + 0xe30) = param_5[7];
  *(undefined8 *)(param_2 + 0xe28) = uVar17;
  *(undefined8 *)(param_2 + 0xe40) = uVar16;
  *(undefined8 *)(param_2 + 0xe38) = uVar13;
  *(undefined8 *)(param_2 + 0xe10) = uVar21;
  *(undefined8 *)(param_2 + 0xe08) = uVar20;
  *(undefined8 *)(param_2 + 0xe20) = uVar19;
  *(undefined8 *)(param_2 + 0xe18) = uVar18;
  uVar17 = param_5[0xe];
  uVar16 = param_5[0x11];
  uVar13 = param_5[0x10];
  uVar21 = param_5[0xb];
  uVar20 = param_5[10];
  uVar19 = param_5[0xd];
  uVar18 = param_5[0xc];
  *(undefined8 *)(param_2 + 0xe70) = param_5[0xf];
  *(undefined8 *)(param_2 + 0xe68) = uVar17;
  *(undefined8 *)(param_2 + 0xe80) = uVar16;
  *(undefined8 *)(param_2 + 0xe78) = uVar13;
  *(undefined8 *)(param_2 + 0xe50) = uVar21;
  *(undefined8 *)(param_2 + 0xe48) = uVar20;
  *(undefined8 *)(param_2 + 0xe60) = uVar19;
  *(undefined8 *)(param_2 + 0xe58) = uVar18;
                    /* try { // try from 00e4fb84 to 00e4fb87 has its CatchHandler @ 00e50298 */
  FUN_00854be8(param_2 + 0xe88,param_5 + 0x12);
  *(undefined8 *)(param_2 + 0xea0) = *param_6;
  lVar8 = param_6[1];
  *(long *)(param_2 + 0xea8) = lVar8;
  if (lVar8 != 0) {
    FUN_0192a820(1,lVar8 + 8);
  }
  *(undefined8 *)(param_2 + 0xeb0) = *param_7;
  lVar8 = param_7[1];
  *(long *)(param_2 + 0xeb8) = lVar8;
  if (lVar8 != 0) {
    FUN_0192a820(1,lVar8 + 8);
  }
  uVar16 = param_8[1];
  uVar13 = *param_8;
  *(undefined8 *)(param_2 + 0xed0) = param_8[2];
  *(undefined8 *)(param_2 + 0xec8) = uVar16;
  *(undefined8 *)(param_2 + 0xec0) = uVar13;
  uVar17 = param_8[5];
  uVar16 = param_8[4];
  uVar13 = param_8[6];
  *(undefined8 *)(param_2 + 0xef8) = param_8[7];
  *(undefined8 *)(param_2 + 0xef0) = uVar13;
  *(undefined8 *)(param_2 + 0xee8) = uVar17;
  *(undefined8 *)(param_2 + 0xee0) = uVar16;
  *(undefined8 *)(param_2 + 0xf00) = param_8[8];
                    /* try { // try from 00e4fbf0 to 00e4fc07 has its CatchHandler @ 00e502a0 */
  FUN_016ea97c(param_2 + 0xf10,param_8);
  FUN_00e269b0(param_2 + 0xf60,param_9);
  *(undefined8 *)(param_2 + 0x1000) = 0;
  *(undefined4 *)(param_2 + 0x1008) = 0;
  *(undefined8 *)(param_2 + 0x1010) = 0;
  *(undefined4 *)(param_2 + 0x1018) = 0;
  *(undefined8 *)(param_2 + 0x1020) = 0;
  *(undefined4 *)(param_2 + 0x1028) = 0;
  *(undefined8 *)(param_2 + 0x1030) = 0;
  *(undefined4 *)(param_2 + 0x1038) = 0;
  *(undefined8 *)(param_2 + 0x1040) = 0;
  *(undefined4 *)(param_2 + 0x1048) = 0;
  *(undefined8 *)(param_2 + 0x1050) = 0;
  *(undefined4 *)(param_2 + 0x1058) = 0;
  *(undefined8 *)(param_2 + 0x1060) = 0;
  *(undefined4 *)(param_2 + 0x1068) = 0;
  *(undefined8 *)(param_2 + 0x1070) = 0;
  *(undefined4 *)(param_2 + 0x1078) = 0;
  *(undefined8 *)(param_2 + 0x1080) = 0;
  *(undefined4 *)(param_2 + 0x1088) = 0;
  *(undefined8 *)(param_2 + 0x1090) = 0;
  *(undefined4 *)(param_2 + 0x1098) = 0;
  *(undefined8 *)(param_2 + 0x10a0) = 0;
  *(undefined4 *)(param_2 + 0x10a8) = 0;
  *(undefined8 *)(param_2 + 0x10b0) = 0;
  *(undefined4 *)(param_2 + 0x10b8) = 0;
  *(undefined8 *)(param_2 + 0x10c0) = 0;
  *(undefined4 *)(param_2 + 0x10c8) = 0;
  *(undefined8 *)(param_2 + 0x10d0) = 0;
  *(undefined4 *)(param_2 + 0x10d8) = 0;
  *(undefined8 *)(param_2 + 0x10e0) = 0;
  *(undefined4 *)(param_2 + 0x10e8) = 0;
  *(undefined8 *)(param_2 + 0x10f0) = 0;
  *(undefined4 *)(param_2 + 0x10f8) = 0;
  *(undefined8 *)(param_2 + 0x1100) = 0;
  *(undefined4 *)(param_2 + 0x1108) = 0;
  *(undefined8 *)(param_2 + 0x1110) = 0;
  *(undefined4 *)(param_2 + 0x1118) = 0;
  *(undefined8 *)(param_2 + 0x1120) = 0;
  *(undefined4 *)(param_2 + 0x1128) = 0;
  *(undefined8 *)(param_2 + 0x1130) = 0;
  *(undefined4 *)(param_2 + 0x1138) = 0;
  *(undefined8 *)(param_2 + 0x1140) = 0;
  *(undefined4 *)(param_2 + 0x1148) = 0;
  *(undefined8 *)(param_2 + 0x1150) = 0;
  *(undefined4 *)(param_2 + 0x1158) = 0;
                    /* try { // try from 00e4fcc0 to 00e4fccb has its CatchHandler @ 00e50288 */
  FUN_00854be8(param_2 + 0x1160,param_10);
  puVar9 = *(uint **)(param_2 + 0x1160);
  puVar10 = *(uint **)(param_2 + 0x1168);
  *(double *)(param_2 + 0x1178) = param_1;
  *(double *)(param_2 + 0x1180) = 1.0 / param_1;
  if (puVar9 != puVar10) {
    if ((*(long *)(param_2 + 0xc70) - *(long *)(param_2 + 0xc68) >> 2) * -0x5555555555555555 -
        ((long)puVar10 - (long)puVar9 >> 2) != 0) {
                    /* try { // try from 00e4fd14 to 00e4fd2f has its CatchHandler @ 00e502b0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,
                   "_handModelVertexToFBXBodyVertex.empty() || _handModelVertexToFBXBodyVertex.size() == _handSkinnedModel.numVertices()"
                   ,&DAT_0040e0d9,0);
    }
    do {
      uVar6 = *puVar9;
      if ((uVar6 != 0xffffffff) &&
         (uVar12 = ((*(long **)(param_2 + 0xeb0))[1] - **(long **)(param_2 + 0xeb0) >> 2) *
                   -0x5555555555555555, uVar12 < uVar6 || uVar12 - uVar6 == 0)) {
                    /* try { // try from 00e4fd64 to 00e4fd7f has its CatchHandler @ 00e502c4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,
                     "vertMapping == FbxJointInfo::INVALID_INDEX || vertMapping < _fbxBodySkinnedModel->numVertices()"
                     ,&DAT_0040e0d9,0);
      }
      puVar9 = puVar9 + 1;
    } while (puVar10 != puVar9);
  }
  if (((*(long **)(param_2 + 0xea0))[1] - **(long **)(param_2 + 0xea0) >> 5) * -0x3333333333333333 -
      (*(long *)(param_2 + 0xf68) - *(long *)(param_2 + 0xf60) >> 4) != 0) {
                    /* try { // try from 00e50250 to 00e5026b has its CatchHandler @ 00e502b8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"_fbxBodyJointInfo.size() == _fbxBodySkeleton->size()",&DAT_0040e0d9,0);
  }
  *(undefined8 *)(param_2 + 0xff0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfe8) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1000) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xff8) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfd0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfc8) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfe0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfd8) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfb0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfa8) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfc0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xfb8) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xf90) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xf88) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 4000) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xf98) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0xf80) = 0xffffffffffffffff;
  *(ulong *)(param_2 + 0xf78) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1010) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1020) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1030) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1040) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1050) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1060) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1070) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1080) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1090) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x10a0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x10b0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x10c0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x10d0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x10e0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x10f0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1100) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1110) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1120) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1130) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1140) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x1150) = 0xffffffffffffffff;
  plVar11 = *(long **)(param_2 + 0xea0);
  *(undefined4 *)(param_2 + 0x1008) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1018) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1028) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1038) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1048) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1058) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1068) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1078) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1088) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1098) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x10a8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x10b8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x10c8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x10d8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x10e8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x10f8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1108) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1118) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1128) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1138) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1148) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1158) = 0xffffffff;
  lVar8 = *(long *)(param_2 + 0xf60);
  uVar12 = *(long *)(param_2 + 0xf68) - lVar8 >> 4;
  if (uVar12 != (plVar11[1] - *plVar11 >> 5) * -0x3333333333333333) {
                    /* try { // try from 00e5026c to 00e50287 has its CatchHandler @ 00e502b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"_fbxBodyJointInfo.size() == _fbxBodySkeleton->size()",&DAT_0040e0d9,0);
  }
  if (plVar11[1] - *plVar11 != 0) {
    uVar14 = 0;
    uVar15 = 1;
    do {
      uVar6 = *(uint *)(lVar8 + uVar14 * 0x10);
      uVar12 = (ulong)((int)uVar15 - 1);
      if (uVar6 != 0xffffffff) {
        if (0x15 < uVar6) goto LAB_00e501c4;
        lVar3 = param_2 + (ulong)uVar6 * 0x10;
        if (*(long *)(lVar3 + 0x1000) != -1) goto LAB_00e501e0;
        *(ulong *)(lVar3 + 0x1000) = uVar12;
        *(undefined4 *)(lVar3 + 0x1008) = 0;
      }
      lVar3 = lVar8 + uVar14 * 0x10;
      uVar6 = *(uint *)(lVar3 + 4);
      if (uVar6 != 0xffffffff) {
        if (0x15 < uVar6) goto LAB_00e501c4;
        lVar4 = param_2 + (ulong)uVar6 * 0x10;
        if (*(long *)(lVar4 + 0x1000) != -1) goto LAB_00e501e0;
        *(ulong *)(lVar4 + 0x1000) = uVar12;
        *(undefined4 *)(lVar4 + 0x1008) = 1;
      }
      uVar6 = *(uint *)(lVar3 + 8);
      if (uVar6 != 0xffffffff) {
        if (0x15 < uVar6) {
LAB_00e501c4:
                    /* try { // try from 00e501c4 to 00e501df has its CatchHandler @ 00e502d4 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"handJointIndex < Utility::NUMBER_OF_JOINTS",&DAT_0040e0d9,0);
        }
        lVar3 = param_2 + (ulong)uVar6 * 0x10;
        if (*(long *)(lVar3 + 0x1000) != -1) {
LAB_00e501e0:
                    /* try { // try from 00e501e0 to 00e501fb has its CatchHandler @ 00e502d0 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"_fbxBodyJointForHandJointIndex[handJointIndex].first == SIZE_MAX",
                       &DAT_0040e0d9,0);
        }
        *(ulong *)(lVar3 + 0x1000) = uVar12;
        *(undefined4 *)(lVar3 + 0x1008) = 2;
      }
      uVar6 = *(uint *)(lVar8 + uVar14 * 0x10 + 0xc);
      if (uVar6 != 0xffffffff) {
        if (0x10 < uVar6) {
                    /* try { // try from 00e50234 to 00e5024f has its CatchHandler @ 00e502c0 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"handFrameIndex < Utility::NUMBER_OF_FRAMES",&DAT_0040e0d9,0);
        }
        lVar3 = param_2 + (ulong)uVar6 * 8;
        if (*(long *)(lVar3 + 0xf78) != -1) {
                    /* try { // try from 00e4ffb8 to 00e4ffd3 has its CatchHandler @ 00e502bc */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"_fbxBodyJointForHandFrameIndex[handFrameIndex] == SIZE_MAX",&DAT_0040e0d9,
                       0);
        }
        *(ulong *)(lVar3 + 0xf78) = uVar14;
      }
      uVar12 = (plVar11[1] - *plVar11 >> 5) * -0x3333333333333333;
      bVar7 = uVar15 <= uVar12;
      lVar3 = uVar12 - uVar15;
      uVar14 = uVar15;
      uVar15 = (ulong)((int)uVar15 + 1);
    } while (bVar7 && lVar3 != 0);
  }
  if (((((((((uVar12 <= *(ulong *)(param_2 + 0x1000)) || (uVar12 <= *(ulong *)(param_2 + 0x1010)))
           || (uVar12 <= *(ulong *)(param_2 + 0x1020))) ||
          ((uVar12 <= *(ulong *)(param_2 + 0x1030) || (uVar12 <= *(ulong *)(param_2 + 0x1040))))) ||
         ((uVar12 <= *(ulong *)(param_2 + 0x1050) ||
          ((uVar12 <= *(ulong *)(param_2 + 0x1060) || (uVar12 <= *(ulong *)(param_2 + 0x1070)))))))
        || (uVar12 <= *(ulong *)(param_2 + 0x1080))) ||
       ((((uVar12 <= *(ulong *)(param_2 + 0x1090) || (uVar12 <= *(ulong *)(param_2 + 0x10a0))) ||
         (uVar12 <= *(ulong *)(param_2 + 0x10b0))) ||
        (((uVar12 <= *(ulong *)(param_2 + 0x10c0) || (uVar12 <= *(ulong *)(param_2 + 0x10d0))) ||
         ((uVar12 <= *(ulong *)(param_2 + 0x10e0) ||
          ((uVar12 <= *(ulong *)(param_2 + 0x10f0) || (uVar12 <= *(ulong *)(param_2 + 0x1100))))))))
        ))) || ((uVar12 <= *(ulong *)(param_2 + 0x1110) ||
                (((uVar12 <= *(ulong *)(param_2 + 0x1120) ||
                  (uVar12 <= *(ulong *)(param_2 + 0x1130))) ||
                 (uVar12 <= *(ulong *)(param_2 + 0x1140))))))) ||
     (uVar12 <= *(ulong *)(param_2 + 0x1150))) {
                    /* try { // try from 00e501fc to 00e50217 has its CatchHandler @ 00e502cc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"fbxBodyJointIndex.first < _fbxBodySkeleton->size()",&DAT_0040e0d9,0);
  }
  if ((((*(ulong *)(param_2 + 0xf78) < uVar12) && (*(ulong *)(param_2 + 0xf80) < uVar12)) &&
      (((*(ulong *)(param_2 + 0xf88) < uVar12 &&
        ((*(ulong *)(param_2 + 0xf90) < uVar12 && (*(ulong *)(param_2 + 0xf98) < uVar12)))) &&
       (*(ulong *)(param_2 + 4000) < uVar12)))) &&
     (((((*(ulong *)(param_2 + 0xfa8) < uVar12 && (*(ulong *)(param_2 + 0xfb0) < uVar12)) &&
        (*(ulong *)(param_2 + 0xfb8) < uVar12)) &&
       ((*(ulong *)(param_2 + 0xfc0) < uVar12 && (*(ulong *)(param_2 + 0xfc8) < uVar12)))) &&
      (((*(ulong *)(param_2 + 0xfd0) < uVar12 &&
        ((*(ulong *)(param_2 + 0xfd8) < uVar12 && (*(ulong *)(param_2 + 0xfe0) < uVar12)))) &&
       ((*(ulong *)(param_2 + 0xfe8) < uVar12 &&
        ((*(ulong *)(param_2 + 0xff0) < uVar12 && (*(ulong *)(param_2 + 0xff8) < uVar12)))))))))) {
    return;
  }
                    /* try { // try from 00e50218 to 00e50233 has its CatchHandler @ 00e502c8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"fbxBodyJointIndex < _fbxBodySkeleton->size()",&DAT_0040e0d9,0);
}


// ==== 00e5038c  FUN_00e5038c  size=6656

void FUN_00e5038c(long *param_1,long param_2,long *param_3,long param_4,ulong param_5,byte param_6)

{
  uint uVar1;
  long *plVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  void *__ptr;
  byte bVar8;
  undefined8 uVar9;
  undefined *puVar10;
  long *plVar11;
  undefined4 *__src;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  uint uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  long *plVar49;
  undefined4 *__dest;
  size_t __n;
  ulong uVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  uint *puVar54;
  double dVar55;
  ulong uVar56;
  uint *puVar57;
  long lVar58;
  undefined1 (*pauVar59) [16];
  ulong uVar60;
  undefined1 (*pauVar61) [16];
  int iVar62;
  ulong uVar63;
  int iVar64;
  long lVar65;
  undefined1 auVar66 [16];
  double dVar67;
  double dVar68;
  double dVar69;
  undefined8 in_stack_fffffffffffff5b0;
  undefined8 local_9a0;
  undefined8 local_998;
  undefined8 uStack_990;
  undefined8 local_988;
  ushort local_980;
  void *local_970;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 local_948;
  ushort local_940;
  void *local_930;
  undefined1 auStack_928 [24];
  undefined8 local_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 local_8f8;
  ushort local_8f0;
  void *local_8e0;
  undefined1 auStack_8d0 [24];
  undefined4 local_8b8;
  uint local_8b4;
  byte local_8b0 [16];
  void *local_8a0;
  undefined1 auStack_898 [24];
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 local_868;
  ushort local_860;
  void *local_850;
  undefined1 auStack_848 [24];
  undefined4 local_830;
  uint local_82c;
  byte local_828 [16];
  void *local_818;
  undefined1 auStack_810 [24];
  undefined1 auStack_7f8 [24];
  undefined4 local_7e0;
  uint local_7dc;
  byte local_7d8 [16];
  void *local_7c8;
  undefined1 auStack_7c0 [24];
  undefined4 local_7a8;
  uint local_7a4;
  byte local_7a0 [16];
  void *local_790;
  undefined1 auStack_788 [24];
  undefined8 local_770;
  undefined8 local_768;
  undefined8 local_760;
  undefined8 local_758;
  ushort local_750;
  void *local_740;
  undefined1 auStack_730 [24];
  undefined4 local_718;
  uint local_714;
  byte local_710 [16];
  void *local_700;
  undefined1 auStack_6f8 [24];
  undefined8 local_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined8 local_6c8;
  ushort local_6c0;
  void *local_6b0;
  undefined1 auStack_6a0 [24];
  undefined4 local_688;
  uint local_684;
  byte local_680 [16];
  void *local_670;
  undefined1 auStack_668 [24];
  undefined1 auStack_650 [24];
  undefined1 auStack_638 [24];
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 local_600;
  undefined8 local_5f8;
  undefined8 local_5f0;
  undefined8 local_5e8;
  ushort local_5e0;
  void *local_5d0;
  undefined1 auStack_5c0 [24];
  undefined4 local_5a8;
  uint local_5a4;
  ushort local_5a0;
  void *local_590;
  undefined1 auStack_588 [24];
  long *local_570;
  long *plStack_568;
  undefined8 local_560;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 local_538;
  ushort local_530;
  void *local_520;
  undefined1 auStack_518 [24];
  undefined4 local_500;
  uint local_4fc;
  byte local_4f8 [16];
  void *local_4e8;
  undefined1 auStack_4e0 [24];
  undefined1 auStack_4c8 [24];
  undefined8 local_4b0;
  ushort local_4a8;
  void *local_498;
  undefined1 auStack_490 [24];
  undefined8 local_478;
  ushort local_470;
  void *local_460;
  undefined1 auStack_458 [24];
  undefined4 *local_440;
  undefined4 *puStack_438;
  undefined4 *local_430;
  double local_420;
  double dStack_418;
  void *local_410;
  undefined8 *local_400;
  undefined8 *local_3f8;
  undefined8 *local_3f0;
  long *local_3e8;
  long *local_3e0;
  void *local_3d8;
  void *local_3d0;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  double local_370;
  undefined8 uStack_368;
  void *local_360;
  undefined8 local_358;
  double local_2f0 [2];
  void *local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  byte local_260;
  undefined7 uStack_25f;
  uint *puStack_258;
  void *local_250;
  long local_248;
  long local_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long local_218;
  long lStack_210;
  long local_208;
  long local_200;
  long lStack_1f8;
  long local_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long local_180;
  long lStack_178;
  long local_170;
  long local_168;
  long lStack_160;
  long local_158;
  long local_150;
  long lStack_148;
  long local_140;
  long local_138;
  long lStack_130;
  long local_128;
  long local_120;
  long lStack_118;
  long local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  iVar5 = *(int *)(param_2 + 0xc60);
  FUN_00e4dafc(&local_3d8,param_3);
  auVar66 = NEON_fmov(0x3ff0000000000000,8);
  lStack_a8 = 0;
  local_a0 = 0;
  local_b0 = 0;
  local_c0 = (void *)0x0;
  local_d0 = 0;
  uStack_c8 = 0;
  uStack_2b0 = auVar66._8_8_;
  uStack_2b8 = auVar66._0_8_;
  uStack_2c8 = 0;
  local_2d0 = 0;
  local_2f0[0] = -*(double *)(param_2 + 0x750);
  local_2f0[1] = -*(double *)(param_2 + 0x758);
  local_2e0 = (void *)-*(double *)(param_2 + 0x760);
  local_2c0 = 0;
                    /* try { // try from 00e50430 to 00e5049f has its CatchHandler @ 00e51e14 */
  lStack_98 = uStack_2b8;
  lStack_90 = uStack_2b0;
  FUN_016eadcc(&local_260,local_2f0,&local_d0);
  uStack_c8 = puStack_258;
  local_c0 = local_250;
  lStack_a8 = lStack_238;
  local_b0 = local_240;
  lStack_98 = lStack_228;
  local_a0 = local_230;
  lStack_90 = local_220;
  if (iVar5 == 0) {
    local_2f0[1] = 0.0;
    local_2f0[0] = 0.0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    local_2e0 = (void *)0x0;
    local_2d0 = 0x3ff0000000000000;
    uStack_2b8 = 0;
    uStack_2b0 = 0x3ff0000000000000;
    FUN_016eadcc(&local_260,local_2f0,&local_d0);
    uStack_c8 = puStack_258;
  }
                    /* try { // try from 00e504c8 to 00e504cf has its CatchHandler @ 00e51e0c */
  local_3e0 = (long *)FUN_0068b3fc(0x60);
  local_3e0[2] = 0;
  puVar10 = PTR_DAT_019a2020;
  local_3e0[0xb] = 0;
  local_3f8 = (undefined8 *)0x0;
  local_400 = (undefined8 *)0x0;
  local_3f0 = (undefined8 *)0x0;
  *local_3e0 = (long)(puVar10 + 0x10);
  local_3e0[1] = 0;
  puVar10 = PTR_PTR_019a1ff8;
  local_3e0[10] = 0;
  local_3e8 = local_3e0 + 3;
  local_3e0[4] = 0;
  *local_3e8 = 0;
  local_3e0[9] = (long)(local_3e0 + 10);
  local_3e0[6] = 0;
  local_3e0[5] = 0;
  local_3e0[8] = 0;
  local_3e0[7] = 0;
  local_3b0 = *(undefined8 *)(param_2 + 0x760);
  auVar66 = *(undefined1 (*) [16])(param_2 + 0x750);
  dStack_418 = 0.0;
  local_420 = 0.0;
  uStack_3b8 = auVar66._8_8_;
  local_3c0 = auVar66._0_8_;
  local_410 = (void *)0x0;
                    /* try { // try from 00e50548 to 00e50583 has its CatchHandler @ 00e51ecc */
  FUN_01912694(&local_420,*(undefined8 *)puVar10);
  pcVar3 = "l_";
  if (iVar5 != 0) {
    pcVar3 = "r_";
  }
  FUN_01912694(&local_420,pcVar3);
  FUN_01912694(&local_420,"wrist");
  uStack_368 = 0;
  local_370 = 0.0;
  local_360 = (void *)0x0;
  local_358 = 0x3ff0000000000000;
                    /* try { // try from 00e50598 to 00e505a7 has its CatchHandler @ 00e51dfc */
  FUN_016eacd0(&local_440,&local_d0,&local_3c0);
  local_2c0 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2d8 = 0;
  local_2e0 = (void *)0x0;
  local_2f0[1] = 0.0;
  local_2f0[0] = 0.0;
                    /* try { // try from 00e505bc to 00e505df has its CatchHandler @ 00e51df8 */
  FUN_016eb530(&local_260,&local_420,&local_370,&local_440,local_2f0,0xffffffffffffffff,0,0);
  if (((ulong)local_420 & 1) != 0) {
    free(local_410);
  }
                    /* try { // try from 00e505f4 to 00e5063b has its CatchHandler @ 00e51e30 */
  uVar47 = FUN_016eaeb0(local_3e8,&local_260);
  local_2f0[1] = -NAN;
  local_2f0[0] = -NAN;
  if (local_3f8 < local_3f0) {
    local_3f8[1] = 0xffffffffffffffff;
    *local_3f8 = 0xffffffffffffffff;
    local_3f8 = local_3f8 + 2;
  }
  else {
    FUN_00732258(&local_400,local_2f0);
  }
  *(undefined4 *)((long)local_3f8 + -4) = 1;
  if ((local_260 & 1) != 0) {
    free(local_250);
  }
  local_410 = *(void **)(param_2 + 0x748);
  local_420 = *(double *)(param_2 + 0x738);
  dStack_418 = *(double *)(param_2 + 0x740);
  if (*(double *)(param_2 + 0x318) * local_420 + *(double *)(param_2 + 800) * dStack_418 +
      (double)local_410 * *(double *)(param_2 + 0x328) < 0.0) {
    local_420 = -local_420;
    dStack_418 = -dStack_418;
    local_410 = (void *)-(double)local_410;
  }
  auVar66 = *(undefined1 (*) [16])(param_2 + 0x750);
  dVar69 = *(double *)(param_2 + 0x760);
                    /* try { // try from 00e506b0 to 00e506bb has its CatchHandler @ 00e51df0 */
  FUN_00e8758c(local_2f0,iVar5);
  local_250 = (void *)(dVar69 + (double)local_2e0);
  local_2f0[0] = auVar66._0_8_ + local_2f0[0];
  puStack_258 = (uint *)(auVar66._8_8_ + local_2f0[1]);
  local_260 = SUB81(local_2f0[0],0);
  uStack_25f = (undefined7)((ulong)local_2f0[0] >> 8);
  if ((param_5 & 1) == 0) {
    local_2f0[1] = 0.0;
    local_2f0[0] = 0.0;
    local_2e0 = (void *)0x0;
                    /* try { // try from 00e50724 to 00e50747 has its CatchHandler @ 00e51e1c */
    FUN_01912694(local_2f0,*(undefined8 *)puVar10);
    FUN_01912694(local_2f0,pcVar3);
    FUN_01912694(local_2f0,"forearm_stub");
  }
  else {
    local_2f0[1] = 0.0;
    local_2f0[0] = 0.0;
    local_2e0 = (void *)0x0;
                    /* try { // try from 00e506ec to 00e5070f has its CatchHandler @ 00e51e20 */
    FUN_01912694(local_2f0,*(undefined8 *)puVar10);
    FUN_01912694(local_2f0,pcVar3);
    FUN_01912694(local_2f0,"wrist_twist");
  }
  local_360 = *(void **)(param_2 + 0x760);
  auVar66 = *(undefined1 (*) [16])(param_2 + 0x750);
  uStack_368 = auVar66._8_8_;
  local_370 = auVar66._0_8_;
                    /* try { // try from 00e50758 to 00e50777 has its CatchHandler @ 00e51ea8 */
  FUN_016eacd0(auStack_458,&local_d0,&local_370);
  FUN_016ead58(auStack_490,&local_d0,&local_420);
  local_470 = 0;
  local_478 = DAT_004185b8;
  local_3b0 = *(undefined8 *)(param_2 + 0x6f0);
  uStack_3b8 = SUB168(*(undefined1 (*) [16])(param_2 + 0x6e0),8);
  local_3c0 = SUB168(*(undefined1 (*) [16])(param_2 + 0x6e0),0);
                    /* try { // try from 00e5079c to 00e507ab has its CatchHandler @ 00e51de8 */
  FUN_016ead58(auStack_4c8,&local_d0,&local_3c0);
  local_4a8 = 0;
  local_4b0 = DAT_004189c0;
                    /* try { // try from 00e507bc to 00e50803 has its CatchHandler @ 00e51e84 */
  FUN_016eacd0(&local_440,&local_d0,&local_260);
  uVar56 = CONCAT71((int7)((ulong)in_stack_fffffffffffff5b0 >> 8),param_6) & 0xffffffffffffff01;
  FUN_00e4e0ac(local_2f0,auStack_458,auStack_490,auStack_4c8,&local_440,uVar47,0,iVar5,uVar56,
               local_3e8,&local_400);
  if ((local_4a8 & 1) != 0) {
    free(local_498);
  }
  if ((local_470 & 1) != 0) {
    free(local_460);
  }
  if (((ulong)local_2f0[0] & 1) != 0) {
    free(local_2e0);
  }
  uVar9 = DAT_00418e78;
  dVar69 = DAT_00418260;
  iVar62 = 0;
  lVar65 = 0;
  lVar58 = 0x60;
  do {
                    /* try { // try from 00e508b8 to 00e508c3 has its CatchHandler @ 00e520b8 */
    uVar46 = FUN_00e86ae0(iVar62);
    uVar63 = (ulong)uVar46;
    uVar1 = uVar46 + 1;
    uVar60 = (ulong)uVar1;
    auVar66 = *(undefined1 (*) [16])((long)local_3d8 + lVar58);
    local_250 = *(void **)((undefined1 (*) [16])((long)local_3d8 + lVar58))[1];
    pauVar59 = (undefined1 (*) [16])(param_2 + uVar63 * 0x58);
    pauVar61 = (undefined1 (*) [16])(param_2 + uVar60 * 0x58);
    uVar50 = (ulong)(uVar46 + 2);
    puStack_258 = auVar66._8_8_;
    local_260 = auVar66[0];
    uStack_25f = auVar66._1_7_;
    iVar64 = (int)lVar65;
    if (lVar65 == 0) {
      lVar51 = param_2 + uVar60 * 0x58;
      local_2e0 = *(void **)(lVar51 + 0x28);
      local_2f0[0] = *(double *)(lVar51 + 0x18);
      local_2f0[1] = *(double *)(lVar51 + 0x20);
      lVar53 = param_2 + uVar63 * 0x58;
      dVar55 = local_2f0[0] - *(double *)*(undefined1 (*) [16])(lVar53 + 0x18);
      dVar67 = local_2f0[1] - *(double *)(lVar53 + 0x20);
      dVar68 = (double)local_2e0 - *(double *)(lVar53 + 0x28);
      if (dVar55 * dVar55 + dVar67 * dVar67 + dVar68 * dVar68 < dVar69) {
        lVar52 = param_2 + uVar50 * 0x58;
        auVar66 = *(undefined1 (*) [16])(lVar52 + 0x18);
        local_2e0 = *(void **)(lVar52 + 0x28);
        local_2f0[1] = auVar66._8_8_;
        local_2f0[0] = auVar66._0_8_;
      }
                    /* try { // try from 00e50acc to 00e50adf has its CatchHandler @ 00e51f80 */
      FUN_00e4ee3c(&local_370,iVar5,0,0);
      local_3b0 = *(undefined8 *)(lVar53 + 0x28);
      auVar66 = *(undefined1 (*) [16])(lVar53 + 0x18);
      uStack_3b8 = auVar66._8_8_;
      local_3c0 = auVar66._0_8_;
                    /* try { // try from 00e50af0 to 00e50aff has its CatchHandler @ 00e51f70 */
      FUN_016eacd0(auStack_4e0,&local_d0,&local_3c0);
      local_430 = *(undefined4 **)pauVar59[1];
      puStack_438 = SUB168(*pauVar59,8);
      local_440 = SUB168(*pauVar59,0);
                    /* try { // try from 00e50b10 to 00e50b47 has its CatchHandler @ 00e52068 */
      FUN_016ead58(auStack_518,&local_d0,&local_440);
      local_500 = 2;
      local_4fc = uVar46;
      FUN_00e4f764(local_4f8,iVar5,0,0);
      local_548 = 0;
      local_550 = 0;
      local_540 = 0;
      local_538 = uVar9;
      local_530 = 0;
                    /* try { // try from 00e50b5c to 00e50ba3 has its CatchHandler @ 00e52040 */
      FUN_016eacd0(&local_570,&local_d0,local_2f0);
      uVar56 = CONCAT71((int7)(uVar56 >> 8),param_6) & 0xffffffffffffff01;
      uVar48 = FUN_00e4e0ac(&local_370,auStack_4e0,auStack_518,&local_550,&local_570,uVar47,
                            0xffffffff,iVar5,uVar56,local_3e8,&local_400);
      if ((local_530 & 1) != 0) {
        free(local_520);
      }
      if ((local_4f8[0] & 1) != 0) {
        free(local_4e8);
      }
      if (((ulong)local_370 & 1) != 0) {
        free(local_360);
      }
                    /* try { // try from 00e50bc8 to 00e50bdf has its CatchHandler @ 00e51f8c */
      FUN_00e4ee3c(&local_370,iVar5,0,1);
      local_3b0 = *(undefined8 *)(lVar51 + 0x28);
      auVar66 = *(undefined1 (*) [16])(lVar51 + 0x18);
      uStack_3b8 = auVar66._8_8_;
      local_3c0 = auVar66._0_8_;
                    /* try { // try from 00e50bf4 to 00e50c03 has its CatchHandler @ 00e51f88 */
      FUN_016eacd0(auStack_588,&local_d0,&local_3c0);
      local_440 = (undefined4 *)-*(double *)*pauVar61;
      puStack_438 = (undefined4 *)-*(double *)(*pauVar61 + 8);
      local_430 = (undefined4 *)-*(double *)(param_2 + uVar60 * 0x58 + 0x10);
                    /* try { // try from 00e50c2c to 00e50c3b has its CatchHandler @ 00e51f74 */
      FUN_016ead58(auStack_5c0,&local_d0,&local_440);
      local_5a8 = 1;
      local_5a0 = 0;
      local_5f0 = 0;
      local_600 = 0;
      local_5f8 = 0;
      local_5e8 = uVar9;
      local_5e0 = 0;
      lVar53 = param_2 + uVar50 * 0x58;
      local_610 = *(undefined8 *)(lVar53 + 0x28);
      auVar66 = *(undefined1 (*) [16])(lVar53 + 0x18);
      uStack_618 = auVar66._8_8_;
      local_620 = auVar66._0_8_;
                    /* try { // try from 00e50c7c to 00e50cc7 has its CatchHandler @ 00e52018 */
      local_5a4 = uVar1;
      FUN_016eacd0(&local_570,&local_d0,&local_620);
      uVar56 = CONCAT71((int7)(uVar56 >> 8),param_6) & 0xffffffffffffff01;
      uVar48 = FUN_00e4e0ac(&local_370,auStack_588,auStack_5c0,&local_600,&local_570,uVar48,2,iVar5,
                            uVar56,local_3e8,&local_400);
      if ((local_5e0 & 1) != 0) {
        free(local_5d0);
      }
      if ((local_5a0 & 1) != 0) {
        free(local_590);
      }
      if (((ulong)local_370 & 1) != 0) {
        free(local_360);
      }
                    /* try { // try from 00e50cf0 to 00e50d03 has its CatchHandler @ 00e51f78 */
      FUN_00e4f764(&local_370,iVar5,0,1);
      local_3b0 = *(undefined8 *)(lVar51 + 0x28);
      auVar66 = *(undefined1 (*) [16])(lVar51 + 0x18);
      uStack_3b8 = auVar66._8_8_;
      local_3c0 = auVar66._0_8_;
                    /* try { // try from 00e50d14 to 00e50d23 has its CatchHandler @ 00e51f94 */
      FUN_016eacd0(auStack_638,&local_d0,&local_3c0);
      local_430 = *(undefined4 **)pauVar61[1];
      puStack_438 = SUB168(*pauVar61,8);
      local_440 = SUB168(*pauVar61,0);
                    /* try { // try from 00e50d34 to 00e50d63 has its CatchHandler @ 00e5203c */
      FUN_016ead58(auStack_650,&local_d0,&local_440);
      FUN_00e4ddfc(&local_370,auStack_638,auStack_650,uVar47,local_3e8,&local_400);
      pvVar4 = local_360;
      dVar55 = local_370;
    }
    else {
      if ((param_6 & 1) == 0) {
                    /* try { // try from 00e50d78 to 00e50d8b has its CatchHandler @ 00e51f68 */
        FUN_00e4ee3c(local_2f0,iVar5,iVar62,0);
        lVar51 = param_2 + uVar63 * 0x58;
        local_360 = *(void **)(lVar51 + 0x28);
        auVar66 = *(undefined1 (*) [16])(lVar51 + 0x18);
        uStack_368 = auVar66._8_8_;
        local_370 = auVar66._0_8_;
                    /* try { // try from 00e50da8 to 00e50db7 has its CatchHandler @ 00e51f5c */
        FUN_016eacd0(auStack_668,&local_d0,&local_370);
        local_3b0 = *(undefined8 *)pauVar59[1];
        uStack_3b8 = SUB168(*pauVar59,8);
        local_3c0 = SUB168(*pauVar59,0);
                    /* try { // try from 00e50dc8 to 00e50dff has its CatchHandler @ 00e51fbc */
        FUN_016ead58(auStack_6a0,&local_d0,&local_3c0);
        local_688 = 1;
        local_684 = uVar46;
        FUN_00e4f764(local_680,iVar5,iVar62,0);
        local_6d8 = 0;
        local_6e0 = 0;
        local_6d0 = 0;
        local_6c8 = uVar9;
        local_6c0 = 0;
        lVar51 = param_2 + uVar50 * 0x58;
        local_560 = *(undefined8 *)(lVar51 + 0x28);
        plStack_568 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),8);
        local_570 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),0);
                    /* try { // try from 00e50e38 to 00e50e7b has its CatchHandler @ 00e51fc0 */
        FUN_016eacd0(&local_440,&local_d0,&local_570);
        uVar56 = uVar56 & 0xffffffffffffff00;
        uVar48 = FUN_00e4e0ac(local_2f0,auStack_668,auStack_6a0,&local_6e0,&local_440,uVar47,
                              0xffffffff,iVar5,uVar56,local_3e8,&local_400);
        if ((local_6c0 & 1) != 0) {
          free(local_6b0);
        }
        if ((local_680[0] & 1) != 0) {
          free(local_670);
        }
        if (((ulong)local_2f0[0] & 1) != 0) {
          free(local_2e0);
        }
                    /* try { // try from 00e50ea0 to 00e50eb3 has its CatchHandler @ 00e51f60 */
        FUN_00e4ee3c(local_2f0,iVar5,iVar62,1);
        lVar53 = param_2 + uVar60 * 0x58;
        local_360 = *(void **)(lVar53 + 0x28);
        auVar66 = *(undefined1 (*) [16])(lVar53 + 0x18);
        uStack_368 = auVar66._8_8_;
        local_370 = auVar66._0_8_;
                    /* try { // try from 00e50ed0 to 00e50edf has its CatchHandler @ 00e51f50 */
        FUN_016eacd0(auStack_6f8,&local_d0,&local_370);
        local_3b0 = *(undefined8 *)pauVar61[1];
        uStack_3b8 = SUB168(*pauVar61,8);
        local_3c0 = SUB168(*pauVar61,0);
                    /* try { // try from 00e50ef0 to 00e50f1f has its CatchHandler @ 00e51ff0 */
        FUN_016ead58(auStack_730,&local_d0,&local_3c0);
        local_718 = 2;
        local_714 = uVar1;
        FUN_00e4f764(local_710,iVar5,iVar62,1);
        local_768 = 0;
        local_770 = 0;
        local_760 = 0;
        local_758 = uVar9;
        local_750 = 0;
        local_560 = *(undefined8 *)(lVar51 + 0x28);
        plStack_568 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),8);
        local_570 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),0);
                    /* try { // try from 00e50f48 to 00e50f8f has its CatchHandler @ 00e51f98 */
        FUN_016eacd0(&local_440,&local_d0,&local_570);
        uVar56 = uVar56 & 0xffffffffffffff00;
        uVar48 = FUN_00e4e0ac(local_2f0,auStack_6f8,auStack_730,&local_770,&local_440,uVar48,
                              iVar64 + 2,iVar5,uVar56,local_3e8,&local_400);
        __ptr = local_700;
        bVar8 = local_710[0];
        if ((local_750 & 1) != 0) {
          free(local_740);
          __ptr = local_700;
          bVar8 = local_710[0];
        }
      }
      else {
                    /* try { // try from 00e5090c to 00e5091f has its CatchHandler @ 00e51f54 */
        FUN_00e4ee3c(local_2f0,iVar5,iVar62,1);
        lVar51 = param_2 + uVar60 * 0x58;
        local_360 = *(void **)(lVar51 + 0x28);
        auVar66 = *(undefined1 (*) [16])(lVar51 + 0x18);
        uStack_368 = auVar66._8_8_;
        local_370 = auVar66._0_8_;
                    /* try { // try from 00e5093c to 00e5094b has its CatchHandler @ 00e51f4c */
        FUN_016eacd0(auStack_788,&local_d0,&local_370);
        local_3b0 = *(undefined8 *)pauVar61[1];
        uStack_3b8 = SUB168(*pauVar61,8);
        local_3c0 = SUB168(*pauVar61,0);
                    /* try { // try from 00e50960 to 00e5098f has its CatchHandler @ 00e51fe4 */
        FUN_016ead58(auStack_7c0,&local_d0,&local_3c0);
        local_7a8 = 2;
        local_7a4 = uVar1;
        FUN_00e4f764(local_7a0,iVar5,iVar62,1);
        local_430 = *(undefined4 **)pauVar59[1];
        puStack_438 = SUB168(*pauVar59,8);
        local_440 = SUB168(*pauVar59,0);
                    /* try { // try from 00e509a0 to 00e509d7 has its CatchHandler @ 00e51fe8 */
        FUN_016ead58(auStack_7f8,&local_d0,&local_440);
        local_7e0 = 1;
        local_7dc = uVar46;
        FUN_00e4f764(local_7d8,iVar5,iVar62,0);
        lVar51 = param_2 + uVar50 * 0x58;
        local_610 = *(undefined8 *)(lVar51 + 0x28);
        auVar66 = *(undefined1 (*) [16])(lVar51 + 0x18);
        uStack_618 = auVar66._8_8_;
        local_620 = auVar66._0_8_;
                    /* try { // try from 00e509f4 to 00e50a3b has its CatchHandler @ 00e51ff4 */
        FUN_016eacd0(&local_570,&local_d0,&local_620);
        uVar56 = CONCAT71((int7)(uVar56 >> 8),1);
        uVar48 = FUN_00e4e0ac(local_2f0,auStack_788,auStack_7c0,auStack_7f8,&local_570,uVar47,
                              iVar64 + 2,iVar5,uVar56,local_3e8,&local_400);
        __ptr = local_790;
        bVar8 = local_7a0[0];
        if ((local_7d8[0] & 1) != 0) {
          free(local_7c8);
          __ptr = local_790;
          bVar8 = local_7a0[0];
        }
      }
      pvVar4 = local_2e0;
      dVar55 = local_2f0[0];
      if ((bVar8 & 1) != 0) {
        free(__ptr);
        pvVar4 = local_2e0;
        dVar55 = local_2f0[0];
      }
    }
    if (((ulong)dVar55 & 1) != 0) {
      free(pvVar4);
    }
                    /* try { // try from 00e50fcc to 00e50fdf has its CatchHandler @ 00e520c0 */
    FUN_00e4ee3c(local_2f0,iVar5,iVar62,2);
    lVar51 = param_2 + uVar50 * 0x58;
    local_360 = *(void **)(lVar51 + 0x28);
    auVar66 = *(undefined1 (*) [16])(lVar51 + 0x18);
    uStack_368 = auVar66._8_8_;
    local_370 = auVar66._0_8_;
                    /* try { // try from 00e50ff4 to 00e51003 has its CatchHandler @ 00e520c8 */
    FUN_016eacd0(auStack_810,&local_d0,&local_370);
    pauVar59 = (undefined1 (*) [16])(param_2 + uVar50 * 0x58);
    local_3b0 = *(undefined8 *)pauVar59[1];
    auVar66 = *pauVar59;
    uStack_3b8 = auVar66._8_8_;
    local_3c0 = auVar66._0_8_;
                    /* try { // try from 00e5101c to 00e5104b has its CatchHandler @ 00e5211c */
    FUN_016ead58(auStack_848,&local_d0,&local_3c0);
    local_830 = 2;
    local_82c = uVar46 + 2;
    FUN_00e4f764(local_828,iVar5,iVar62,2);
    local_880 = 0;
    uStack_878 = 0;
    local_870 = 0;
    local_868 = uVar9;
    uVar46 = uVar46 + 3;
    local_860 = 0;
    lVar51 = param_2 + (ulong)uVar46 * 0x58;
    local_560 = *(undefined8 *)(lVar51 + 0x28);
    plStack_568 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),8);
    local_570 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),0);
                    /* try { // try from 00e5107c to 00e510c3 has its CatchHandler @ 00e520cc */
    FUN_016eacd0(&local_440,&local_d0,&local_570);
    uVar56 = CONCAT71((int7)(uVar56 >> 8),param_6) & 0xffffffffffffff01;
    uVar48 = FUN_00e4e0ac(local_2f0,auStack_810,auStack_848,&local_880,&local_440,uVar48,iVar64 + 3,
                          iVar5,uVar56,local_3e8,&local_400);
    if ((local_860 & 1) != 0) {
      free(local_850);
    }
    if ((local_828[0] & 1) != 0) {
      free(local_818);
    }
    if (((ulong)local_2f0[0] & 1) != 0) {
      free(local_2e0);
    }
                    /* try { // try from 00e510e8 to 00e510fb has its CatchHandler @ 00e5207c */
    FUN_00e4ee3c(local_2f0,iVar5,iVar62,3);
    local_360 = *(void **)(lVar51 + 0x28);
    uStack_368 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),8);
    local_370 = SUB168(*(undefined1 (*) [16])(lVar51 + 0x18),0);
                    /* try { // try from 00e51110 to 00e5111f has its CatchHandler @ 00e52084 */
    FUN_016eacd0(auStack_898,&local_d0,&local_370);
    pauVar59 = (undefined1 (*) [16])(param_2 + (ulong)uVar46 * 0x58);
    local_3b0 = *(undefined8 *)pauVar59[1];
    auVar66 = *pauVar59;
    uStack_3b8 = auVar66._8_8_;
    local_3c0 = auVar66._0_8_;
                    /* try { // try from 00e51134 to 00e51163 has its CatchHandler @ 00e520f0 */
    FUN_016ead58(auStack_8d0,&local_d0,&local_3c0);
    local_8b8 = 2;
    local_8b4 = uVar46;
    FUN_00e4f764(local_8b0,iVar5,iVar62,3);
    local_910 = 0;
    uStack_908 = 0;
    local_900 = 0;
    local_8f8 = uVar9;
    local_8f0 = 0;
                    /* try { // try from 00e51174 to 00e511bb has its CatchHandler @ 00e520f4 */
    FUN_016eacd0(&local_440,&local_d0,&local_260);
    uVar56 = CONCAT71((int7)(uVar56 >> 8),param_6) & 0xffffffffffffff01;
    uVar48 = FUN_00e4e0ac(local_2f0,auStack_898,auStack_8d0,&local_910,&local_440,uVar48,iVar64 + 4,
                          iVar5,uVar56,local_3e8,&local_400);
    if ((local_8f0 & 1) != 0) {
      free(local_8e0);
    }
    if ((local_8b0[0] & 1) != 0) {
      free(local_8a0);
    }
    if (((ulong)local_2f0[0] & 1) != 0) {
      free(local_2e0);
    }
                    /* try { // try from 00e511e4 to 00e511f3 has its CatchHandler @ 00e52088 */
    FUN_00e4f954(local_2f0,iVar5,iVar62);
                    /* try { // try from 00e511f4 to 00e51203 has its CatchHandler @ 00e52090 */
    FUN_016eacd0(auStack_928,&local_d0,&local_260);
    local_960 = 0;
    uStack_958 = 0;
    local_950 = 0;
    local_948 = uVar9;
    local_940 = 0;
    local_998 = 0;
    uStack_990 = 0;
    local_9a0 = 0;
    local_988 = uVar9;
    local_980 = 0;
    uStack_368 = 0;
    local_370 = 0.0;
    local_360 = (void *)0x0;
                    /* try { // try from 00e51234 to 00e51267 has its CatchHandler @ 00e52094 */
    uVar56 = CONCAT71((int7)(uVar56 >> 8),param_6) & 0xffffffffffffff01;
    FUN_00e4e0ac(local_2f0,auStack_928,&local_960,&local_9a0,&local_370,uVar48,0xffffffff,iVar5,
                 uVar56,local_3e8,&local_400);
    if ((local_980 & 1) != 0) {
      free(local_970);
    }
    if ((local_940 & 1) != 0) {
      free(local_930);
    }
    if (((ulong)local_2f0[0] & 1) != 0) {
      free(local_2e0);
    }
    lVar65 = lVar65 + 3;
    iVar62 = iVar62 + 1;
    lVar58 = lVar58 + 0x48;
  } while (lVar65 != 0xf);
                    /* try { // try from 00e5136c to 00e51387 has its CatchHandler @ 00e51e7c */
  FUN_016ea8a8(local_2f0,&local_d0);
  FUN_0170e8ac(&local_260,param_3,local_2f0);
                    /* try { // try from 00e51398 to 00e5143f has its CatchHandler @ 00e51ee0 */
  FUN_00e4e9e4(param_4,*(undefined8 *)PTR_PTR_019a2028,iVar5,&local_260,local_3e8,&local_400);
  FUN_00e4e9e4(param_4 + 0x14,*(undefined8 *)PTR_PTR_019a2030,iVar5,&local_260,local_3e8,&local_400)
  ;
  FUN_00e4e9e4(param_4 + 0x28,*(undefined8 *)PTR_PTR_019a2038,iVar5,&local_260,local_3e8,&local_400)
  ;
  FUN_00e4e9e4(param_4 + 0x3c,*(undefined8 *)PTR_PTR_019a2040,iVar5,&local_260,local_3e8,&local_400)
  ;
  FUN_00e4e9e4(param_4 + 0x50,*(undefined8 *)PTR_PTR_019a2048,iVar5,&local_260,local_3e8,&local_400)
  ;
  uVar6 = *(undefined4 *)(param_4 + 0x8c);
                    /* try { // try from 00e51450 to 00e5145b has its CatchHandler @ 00e51de4 */
  FUN_00e4f850(local_2f0,iVar5,*(undefined8 *)PTR_PTR_019a2050);
                    /* try { // try from 00e51460 to 00e51473 has its CatchHandler @ 00e51de0 */
  FUN_00e4e808(uVar6,local_2f0);
  if (((ulong)local_2f0[0] & 1) != 0) {
    free(local_2e0);
  }
  puVar10 = PTR_PTR_019a2058;
  uVar47 = *(undefined8 *)PTR_PTR_019a2058;
                    /* try { // try from 00e51490 to 00e5149b has its CatchHandler @ 00e51e78 */
  FUN_019134d4(&local_370,0);
                    /* try { // try from 00e5149c to 00e514ab has its CatchHandler @ 00e51e60 */
  pauVar59 = (undefined1 (*) [16])FUN_019120fc(&local_370,0,uVar47);
  local_2e0 = *(void **)pauVar59[1];
  local_2f0[1] = SUB168(*pauVar59,8);
  local_2f0[0] = SUB168(*pauVar59,0);
  *(undefined8 *)(*pauVar59 + 8) = 0;
  *(undefined8 *)pauVar59[1] = 0;
  *(undefined8 *)*pauVar59 = 0;
  if (((ulong)local_370 & 1) != 0) {
    free(local_360);
  }
  iVar62 = *(int *)(param_4 + 100);
  if (iVar62 == 0) {
    iVar62 = -1;
  }
  iVar64 = *(int *)(param_4 + 0x6c);
  if (iVar64 == 0) {
    iVar64 = -1;
  }
  local_3c0 = CONCAT44(iVar64,iVar62);
  iVar62 = *(int *)(param_4 + 0x74);
  if (iVar62 == 0) {
    iVar62 = -1;
  }
  iVar64 = *(int *)(param_4 + 0x7c);
  if (iVar64 == 0) {
    iVar64 = -1;
  }
  uStack_3b8 = CONCAT44(iVar64,iVar62);
  iVar62 = *(int *)(param_4 + 0x84);
  if (iVar62 == 0) {
    iVar62 = -1;
  }
  pvVar4 = (void *)((ulong)local_2f0 | 1);
  if (((ulong)local_2f0[0] & 1) != 0) {
    pvVar4 = local_2e0;
  }
  local_3b0 = CONCAT44(local_3b0._4_4_,iVar62);
                    /* try { // try from 00e51544 to 00e51557 has its CatchHandler @ 00e51e48 */
  FUN_00e4e9e4(&local_3c0,pvVar4,iVar5,&local_260,local_3e8,&local_400);
  if (((ulong)local_2f0[0] & 1) != 0) {
    free(local_2e0);
  }
  uVar47 = *(undefined8 *)puVar10;
                    /* try { // try from 00e5156c to 00e51577 has its CatchHandler @ 00e51e78 */
  FUN_019134d4(&local_370,1);
                    /* try { // try from 00e51578 to 00e51587 has its CatchHandler @ 00e51e60 */
  pauVar59 = (undefined1 (*) [16])FUN_019120fc(&local_370,0,uVar47);
  local_2e0 = *(void **)pauVar59[1];
  local_2f0[1] = SUB168(*pauVar59,8);
  local_2f0[0] = SUB168(*pauVar59,0);
  *(undefined8 *)(*pauVar59 + 8) = 0;
  *(undefined8 *)pauVar59[1] = 0;
  *(undefined8 *)*pauVar59 = 0;
  if (((ulong)local_370 & 1) != 0) {
    free(local_360);
  }
  iVar62 = *(int *)(param_4 + 0x68);
  if (iVar62 == 0) {
    iVar62 = -1;
  }
  iVar64 = *(int *)(param_4 + 0x70);
  if (iVar64 == 0) {
    iVar64 = -1;
  }
  local_3c0 = CONCAT44(iVar64,iVar62);
  iVar62 = *(int *)(param_4 + 0x78);
  if (iVar62 == 0) {
    iVar62 = -1;
  }
  iVar64 = *(int *)(param_4 + 0x80);
  if (iVar64 == 0) {
    iVar64 = -1;
  }
  uStack_3b8 = CONCAT44(iVar64,iVar62);
  iVar62 = *(int *)(param_4 + 0x88);
  if (iVar62 == 0) {
    iVar62 = -1;
  }
  pvVar4 = (void *)((ulong)local_2f0 | 1);
  if (((ulong)local_2f0[0] & 1) != 0) {
    pvVar4 = local_2e0;
  }
  local_3b0 = CONCAT44(local_3b0._4_4_,iVar62);
                    /* try { // try from 00e51618 to 00e5162b has its CatchHandler @ 00e51e48 */
  FUN_00e4e9e4(&local_3c0,pvVar4,iVar5,&local_260,local_3e8,&local_400);
  if (((ulong)local_2f0[0] & 1) != 0) {
    free(local_2e0);
  }
  FUN_00b4f97c(&local_260);
  local_270 = 0xffffffffffffffff;
  uVar56 = (long)local_3f8 - (long)local_400;
  uStack_278 = 0xffffffffffffffff;
  local_280 = 0xffffffffffffffff;
  uStack_288 = 0xffffffffffffffff;
  local_290 = 0xffffffffffffffff;
  uStack_298 = 0xffffffffffffffff;
  local_2a0 = 0xffffffffffffffff;
  uStack_2a8 = 0xffffffffffffffff;
  uStack_2b0 = 0xffffffffffffffff;
  uStack_2b8 = 0xffffffffffffffff;
  local_2c0 = 0xffffffffffffffff;
  uStack_2c8 = 0xffffffffffffffff;
  local_2d0 = 0xffffffffffffffff;
  uStack_2d8 = 0xffffffffffffffff;
  local_2e0 = (void *)0xffffffffffffffff;
  local_2f0[1] = -NAN;
  local_2f0[0] = -NAN;
  if (uVar56 != 0) {
    uVar50 = uVar56;
    if ((long)uVar56 < 0) {
      uVar50 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar50) {
      uVar50 = 1;
    }
    uVar60 = (long)local_400 - (long)local_3f8;
    if ((long)local_400 - (long)local_3f8 <= (long)uVar56) {
      uVar60 = uVar56;
    }
    dVar55 = (double)(uVar50 * (uVar60 >> 4));
    dVar69 = dVar55;
    if ((ulong)dVar55 < 2) {
      dVar69 = 4.94065645841247e-324;
    }
    if (*(uint *)((long)local_400 + 0xc) != 0xffffffff) {
      local_2f0[*(uint *)((long)local_400 + 0xc)] = 0.0;
    }
    if (1 < (ulong)dVar55) {
      uVar56 = (long)dVar69 - 1;
      if (uVar56 < 2) {
        dVar55 = 4.94065645841247e-324;
      }
      else {
        uVar50 = 0;
        dVar55 = (double)(uVar56 | 1);
        puVar54 = (uint *)((long)local_400 + 0x2c);
        do {
          uVar1 = *puVar54;
          if (puVar54[-4] != 0xffffffff) {
            local_2f0[puVar54[-4]] = (double)(uVar50 + 1);
          }
          if (uVar1 != 0xffffffff) {
            local_2f0[uVar1] = (double)(uVar50 + 2);
          }
          uVar50 = uVar50 + 2;
          puVar54 = puVar54 + 8;
        } while ((uVar56 & 0xfffffffffffffffe) != uVar50);
        if (uVar56 == (uVar56 & 0xfffffffffffffffe)) goto LAB_00e51764;
      }
      puVar54 = (uint *)((long)local_400 + (long)dVar55 * 0x10 + 0xc);
      do {
        if (*puVar54 != 0xffffffff) {
          local_2f0[*puVar54] = dVar55;
        }
        dVar55 = (double)((long)dVar55 + 1);
        puVar54 = puVar54 + 4;
      } while (dVar69 != dVar55);
    }
  }
LAB_00e51764:
  plStack_568 = (long *)0x0;
  local_570 = (long *)0x0;
  puStack_438 = (undefined4 *)0x0;
  local_440 = (undefined4 *)0x0;
  local_430 = (undefined4 *)0x0;
                    /* try { // try from 00e51780 to 00e51787 has its CatchHandler @ 00e51ddc */
  FUN_00c3a970(&local_260,param_3 + 0x25);
  puVar54 = (uint *)CONCAT71(uStack_25f,local_260);
  if (puVar54 != puStack_258) {
    uVar56 = (long)puStack_258 + (-8 - (long)puVar54);
    if (0xf < uVar56) {
      uVar56 = (uVar56 >> 3) + 1;
      uVar60 = uVar56 & 0x3ffffffffffffffe;
      puVar57 = puVar54 + 2;
      puVar54 = puVar54 + uVar60 * 2;
      uVar50 = uVar60;
      do {
        uVar50 = uVar50 - 2;
        dVar69 = local_2f0[*puVar57];
        puVar57[-2] = SUB84(local_2f0[puVar57[-2]],0);
        *puVar57 = SUB84(dVar69,0);
        puVar57 = puVar57 + 4;
      } while (uVar50 != 0);
      if (uVar56 == uVar60) goto LAB_00e51808;
    }
    do {
      puVar57 = puVar54 + 2;
      *puVar54 = SUB84(local_2f0[*puVar54],0);
      puVar54 = puVar57;
    } while (puStack_258 != puVar57);
  }
LAB_00e51808:
  local_370 = (double)((local_3e8[1] - *local_3e8 >> 5) * -0x3333333333333333);
                    /* try { // try from 00e51828 to 00e5182f has its CatchHandler @ 00e51dd8 */
  plVar49 = (long *)FUN_0068b3fc(0x1a8);
                    /* try { // try from 00e51848 to 00e51857 has its CatchHandler @ 00e51dc8 */
  FUN_00e5786c();
  plVar11 = plStack_568;
  local_570 = plVar49 + 3;
  if ((plStack_568 != (long *)0x0) &&
     (plVar2 = plStack_568 + 1, plStack_568 = plVar49,
     lVar65 = FUN_0192a880(0xffffffffffffffff,plVar2), plVar49 = plStack_568, lVar65 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
    plVar49 = plStack_568;
  }
  plStack_568 = plVar49;
  puVar12 = puStack_438;
  __src = local_440;
  lVar65 = param_3[1] - *param_3 >> 2;
  uVar50 = lVar65 * -0x5555555555555555;
  uVar56 = (long)local_430 - (long)local_440 >> 2;
  if (uVar56 <= uVar50 && uVar50 - uVar56 != 0) {
    if (uVar50 >> 0x3e != 0) {
                    /* try { // try from 00e51d7c to 00e51d87 has its CatchHandler @ 00e51dc4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00e518d4 to 00e518d7 has its CatchHandler @ 00e51dc4 */
    __dest = (undefined4 *)FUN_0068b3fc(lVar65 * -0x5555555555555554);
    __n = (long)puVar12 - (long)__src;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    local_440 = __dest;
    puStack_438 = (undefined4 *)((long)__dest + __n);
    local_430 = __dest + lVar65 * -0x1555555555555555;
    if (__src != (undefined4 *)0x0) {
      free(__src);
    }
  }
  local_370 = (double)((ulong)local_370 & 0xffffffff00000000);
  if (param_3[1] != *param_3) {
    uVar56 = 0;
    do {
      if (puStack_438 == local_430) {
                    /* try { // try from 00e5197c to 00e51987 has its CatchHandler @ 00e51ef0 */
        FUN_006c160c(&local_440,&local_370);
      }
      else {
        *puStack_438 = (int)uVar56;
        puStack_438 = puStack_438 + 1;
      }
      uVar56 = (ulong)(local_370._0_4_ + 1U);
      local_370 = (double)CONCAT44(local_370._4_4_,local_370._0_4_ + 1U);
      uVar50 = (param_3[1] - *param_3 >> 2) * -0x5555555555555555;
    } while (uVar56 <= uVar50 && uVar50 - uVar56 != 0);
  }
  puVar54 = (uint *)CONCAT71(uStack_25f,local_260);
  if (puVar54 != (uint *)0x0) {
    puStack_258 = puVar54;
    free(puVar54);
  }
  dVar69 = local_2f0[1];
  plVar11 = local_570;
                    /* try { // try from 00e519a4 to 00e519bf has its CatchHandler @ 00e51e44 */
  FUN_016ea8a8(&local_370,&local_d0);
  FUN_0170e8ac(&local_260,plVar11,&local_370);
                    /* try { // try from 00e519c0 to 00e519c7 has its CatchHandler @ 00e51dac */
  plVar49 = (long *)FUN_0068b3fc(0x1a8);
  lVar45 = local_e0;
  lVar44 = lStack_e8;
  lVar43 = local_f0;
  lVar42 = lStack_100;
  lVar41 = local_108;
  lVar40 = local_110;
  lVar39 = lStack_118;
  lVar38 = local_120;
  lVar37 = lStack_130;
  lVar36 = local_138;
  lVar35 = local_140;
  lVar34 = lStack_148;
  lVar33 = local_150;
  lVar32 = local_158;
  lVar31 = local_170;
  lVar30 = local_188;
  lVar29 = lStack_190;
  lVar28 = local_198;
  lVar27 = local_1a0;
  lVar26 = local_1b8;
  lVar25 = local_1c0;
  lVar24 = lStack_1c8;
  lVar23 = local_1d0;
  lVar22 = local_1d8;
  lVar21 = lStack_1e0;
  lVar20 = local_1e8;
  lVar19 = local_1f0;
  lVar18 = lStack_1f8;
  lVar17 = local_200;
  lVar16 = local_208;
  lVar15 = lStack_210;
  lVar14 = local_218;
  lVar13 = local_220;
  lVar52 = lStack_228;
  lVar53 = local_230;
  lVar51 = lStack_238;
  lVar58 = local_240;
  lVar65 = local_248;
  pvVar4 = local_250;
  puVar54 = puStack_258;
  plVar11 = plStack_568;
  plVar49[2] = 0;
  puStack_258 = (uint *)0x0;
  *plVar49 = (long)(PTR_DAT_019a1f40 + 0x10);
  plVar49[1] = 0;
  local_570 = plVar49 + 3;
  plVar49[4] = (long)puVar54;
  *local_570 = CONCAT71(uStack_25f,local_260);
  local_260 = 0;
  uStack_25f = 0;
  local_250 = (void *)0x0;
  plVar49[0x1a] = lStack_1a8;
  plVar49[0x19] = local_1b0;
  plVar49[0x20] = lStack_178;
  plVar49[0x1f] = local_180;
  local_240 = 0;
  local_248 = 0;
  lStack_238 = 0;
  local_230 = 0;
  lStack_228 = 0;
  local_220 = 0;
  plVar49[7] = lVar58;
  plVar49[6] = lVar65;
  plVar49[5] = (long)pvVar4;
  lStack_210 = 0;
  local_218 = 0;
  local_208 = 0;
  local_200 = 0;
  lStack_1f8 = 0;
  local_1f0 = 0;
  plVar49[0xd] = lVar15;
  plVar49[0xc] = lVar14;
  plVar49[8] = lVar51;
  plVar49[0xb] = lVar13;
  plVar49[0xe] = lVar16;
  plVar49[0x11] = lVar19;
  lStack_1e0 = 0;
  local_1e8 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  lStack_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  lStack_1a8 = 0;
  local_1a0 = 0;
  plVar49[0x13] = lVar21;
  plVar49[0x12] = lVar20;
  plVar49[0x14] = lVar22;
  plVar49[0x17] = lVar25;
  plVar49[0x18] = lVar26;
  lStack_190 = 0;
  local_198 = 0;
  local_188 = 0;
  local_180 = 0;
  lStack_178 = 0;
  local_170 = 0;
  plVar49[0x1d] = lVar29;
  plVar49[0x1c] = lVar28;
  plVar49[0x1e] = lVar30;
  plVar49[0x21] = lVar31;
  local_158 = 0;
  plVar49[0x23] = lStack_160;
  plVar49[0x22] = local_168;
  plVar49[0x1b] = lVar27;
  lStack_160 = 0;
  local_168 = 0;
  lStack_148 = 0;
  local_150 = 0;
  local_140 = 0;
  plVar49[10] = lVar52;
  plVar49[9] = lVar53;
  plVar49[0x10] = lVar18;
  plVar49[0xf] = lVar17;
  plVar49[0x16] = lVar24;
  plVar49[0x15] = lVar23;
  plVar49[0x24] = lVar32;
  plVar49[0x26] = lVar34;
  plVar49[0x25] = lVar33;
  lStack_130 = 0;
  local_138 = 0;
  plVar49[0x29] = lVar37;
  plVar49[0x28] = lVar36;
  lStack_118 = 0;
  local_120 = 0;
  plVar49[0x27] = lVar35;
  local_110 = 0;
  plVar49[0x2a] = local_128;
  plVar49[0x2c] = lVar39;
  plVar49[0x2b] = lVar38;
  lStack_100 = 0;
  local_108 = 0;
  plVar49[0x2f] = lVar42;
  plVar49[0x2e] = lVar41;
  plVar49[0x2d] = lVar40;
  lStack_e8 = 0;
  local_f0 = 0;
  local_e0 = 0;
  plVar49[0x30] = local_f8;
  plVar49[0x32] = lVar44;
  plVar49[0x31] = lVar43;
  plVar49[0x33] = lVar45;
  plVar49[0x34] = local_d8;
  if ((plStack_568 != (long *)0x0) &&
     (plVar2 = plStack_568 + 1, plStack_568 = plVar49,
     lVar65 = FUN_0192a880(0xffffffffffffffff,plVar2), plVar49 = plStack_568, lVar65 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
    plVar49 = plStack_568;
  }
  plStack_568 = plVar49;
  FUN_00b4f97c(&local_260);
                    /* try { // try from 00e51bfc to 00e51c23 has its CatchHandler @ 00e51eac */
  FUN_016eb500(&local_3c0,local_3e8,dVar69);
  FUN_016ea97c(&local_370,&local_3c0);
  FUN_016eadcc(&local_260,&local_370,&local_d0);
                    /* try { // try from 00e51c24 to 00e51c2f has its CatchHandler @ 00e51da8 */
  FUN_016ea97c(&local_370,&local_260);
  local_3c0 = 0x3ff0000000000000;
                    /* try { // try from 00e51c38 to 00e51c3f has its CatchHandler @ 00e51da4 */
  auVar66 = FUN_0068b3fc(0x11b0);
  lVar65 = auVar66._0_8_;
                    /* try { // try from 00e51c44 to 00e51c73 has its CatchHandler @ 00e51d8c */
  FUN_00e57cbc(lVar65,auVar66._8_8_,param_2,param_3,param_4,&local_3e8,&local_570,&local_370,
               &local_400,&local_440,&local_3c0);
  *param_1 = lVar65 + 0x20;
  param_1[1] = lVar65;
  if (local_440 != (undefined4 *)0x0) {
    puStack_438 = local_440;
    free(local_440);
  }
  plVar11 = plStack_568;
  if ((plStack_568 != (long *)0x0) &&
     (lVar65 = FUN_0192a880(0xffffffffffffffff,plStack_568 + 1), lVar65 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if (local_400 != (undefined8 *)0x0) {
    local_3f8 = local_400;
    free(local_400);
  }
  plVar11 = local_3e0;
  if ((local_3e0 != (long *)0x0) &&
     (lVar65 = FUN_0192a880(0xffffffffffffffff,local_3e0 + 1), lVar65 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if (local_3d8 != (void *)0x0) {
    local_3d0 = local_3d8;
    free(local_3d8);
  }
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e577d4  FUN_00e577d4  size=152

void FUN_00e577d4(long param_1)

{
  void *__ptr;
  byte *pbVar1;
  byte *__ptr_00;
  byte *pbVar2;
  
  FUN_0068d540(param_1 + 0x48,*(undefined8 *)(param_1 + 0x50));
  __ptr = *(void **)(param_1 + 0x30);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x38) = __ptr;
    free(__ptr);
  }
  __ptr_00 = *(byte **)(param_1 + 0x18);
  if (__ptr_00 == (byte *)0x0) {
    return;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (pbVar1 == __ptr_00) {
    *(byte **)(param_1 + 0x20) = __ptr_00;
    free(__ptr_00);
    return;
  }
  do {
    pbVar2 = pbVar1 + -0xa0;
    if ((*pbVar2 & 1) != 0) {
      free(*(void **)(pbVar1 + -0x90));
    }
    pbVar1 = pbVar2;
  } while (__ptr_00 != pbVar2);
  *(byte **)(param_1 + 0x20) = __ptr_00;
  free(*(void **)(param_1 + 0x18));
  return;
}


// ==== 00e5786c  FUN_00e5786c  size=780

void FUN_00e5786c(long *param_1,undefined8 param_2,long *param_3,long *param_4,ulong *param_5,
                 long param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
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
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  long local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  long local_68;
  
  puVar4 = PTR_DAT_019a1f40;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = (long)(puVar4 + 0x10);
  local_68 = 0;
  puStack_70 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)*param_3;
  puVar1 = (undefined8 *)param_3[1];
  lVar5 = (long)puVar1 - (long)puVar11;
  if (lVar5 != 0) {
    lVar5 = lVar5 >> 2;
    if (0x1555555555555555 < (ulong)(lVar5 * -0x5555555555555555)) {
                    /* try { // try from 00e57b60 to 00e57b67 has its CatchHandler @ 00e57ca4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00e578ec to 00e578ef has its CatchHandler @ 00e57ca4 */
    local_78 = (undefined8 *)FUN_0068b3fc();
    local_68 = (long)local_78 + lVar5 * 4;
    puStack_70 = local_78;
    for (; puVar11 != puVar1; puVar11 = (undefined8 *)((long)puVar11 + 0xc)) {
      uVar7 = *puVar11;
      *(undefined4 *)(puStack_70 + 1) = *(undefined4 *)(puVar11 + 1);
      *puStack_70 = uVar7;
      puStack_70 = (undefined8 *)((long)puStack_70 + 0xc);
    }
  }
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = 0;
  puVar11 = (undefined8 *)*param_4;
  puVar1 = (undefined8 *)param_4[1];
  lVar5 = (long)puVar1 - (long)puVar11;
  if (lVar5 != 0) {
    lVar5 = lVar5 >> 2;
    if (0x1555555555555555 < (ulong)(lVar5 * -0x5555555555555555)) {
                    /* try { // try from 00e57b68 to 00e57b6f has its CatchHandler @ 00e57c8c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_90);
    }
                    /* try { // try from 00e57948 to 00e5794b has its CatchHandler @ 00e57c8c */
    local_90 = (undefined8 *)FUN_0068b3fc();
    local_80 = (long)local_90 + lVar5 * 4;
    local_88 = local_90;
    for (; puVar11 != puVar1; puVar11 = (undefined8 *)((long)puVar11 + 0xc)) {
      uVar7 = *puVar11;
      *(undefined4 *)(local_88 + 1) = *(undefined4 *)(puVar11 + 1);
      *local_88 = uVar7;
      local_88 = (undefined8 *)((long)local_88 + 0xc);
    }
  }
  local_a8 = (undefined8 *)0x0;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)*param_5;
  puVar1 = (undefined8 *)param_5[1];
  uVar2 = (long)puVar1 - (long)puVar11;
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) {
                    /* try { // try from 00e57b70 to 00e57b77 has its CatchHandler @ 00e57c74 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_a8);
    }
                    /* try { // try from 00e57998 to 00e5799f has its CatchHandler @ 00e57c74 */
    local_a8 = (undefined8 *)FUN_0068b3fc(uVar2);
    local_98 = local_a8 + ((long)uVar2 >> 3);
    local_a0 = local_a8;
    if (puVar11 != puVar1) {
      uVar8 = uVar2 - 8;
      puVar6 = local_a8;
      if ((0x17 < uVar8) &&
         (((undefined8 *)((long)puVar11 + (uVar8 & 0xfffffffffffffff8) + 8) <= local_a8 ||
          ((undefined8 *)((long)local_a8 + (uVar2 & 0xfffffffffffffff8)) <= puVar11)))) {
        uVar2 = (uVar8 >> 3) + 1;
        uVar9 = uVar2 & 0x3ffffffffffffffc;
        puVar6 = puVar11 + 2;
        local_a0 = local_a8 + uVar9;
        puVar11 = puVar11 + uVar9;
        puVar10 = local_a8 + 2;
        uVar8 = uVar9;
        do {
          puVar3 = puVar6 + -1;
          uVar7 = puVar6[-2];
          uVar13 = puVar6[1];
          uVar12 = *puVar6;
          puVar6 = puVar6 + 4;
          uVar8 = uVar8 - 4;
          puVar10[-1] = *puVar3;
          puVar10[-2] = uVar7;
          puVar10[1] = uVar13;
          *puVar10 = uVar12;
          puVar10 = puVar10 + 4;
        } while (uVar8 != 0);
        puVar6 = local_a0;
        if (uVar2 == uVar9) goto LAB_00e57a54;
      }
      do {
        puVar10 = puVar11 + 1;
        local_a0 = puVar6 + 1;
        *puVar6 = *puVar11;
        puVar6 = local_a0;
        puVar11 = puVar10;
      } while (puVar1 != puVar10);
    }
  }
LAB_00e57a54:
                    /* try { // try from 00e57a54 to 00e57a63 has its CatchHandler @ 00e57c30 */
  FUN_00854be8(&local_f0,param_6);
                    /* try { // try from 00e57a6c to 00e57a6f has its CatchHandler @ 00e57c18 */
  FUN_00854be8(&local_d8,param_6 + 0x18);
                    /* try { // try from 00e57a7c to 00e57a7f has its CatchHandler @ 00e57bfc */
  FUN_00854be8(&local_c0,param_6 + 0x30);
                    /* try { // try from 00e57a80 to 00e57a8b has its CatchHandler @ 00e57bd8 */
  FUN_00c3a970(&local_108,param_7);
                    /* try { // try from 00e57a8c to 00e57a97 has its CatchHandler @ 00e57bb8 */
  FUN_00854be8(&local_120,param_8);
                    /* try { // try from 00e57aa4 to 00e57abf has its CatchHandler @ 00e57b78 */
  FUN_0170cbb4(param_1 + 3,&local_78,&local_90,&local_a8,&local_f0,&local_108,&local_120,*param_9);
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
  if (local_a8 != (undefined8 *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_90 != (undefined8 *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (undefined8 *)0x0) {
    puStack_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00e57cbc  FUN_00e57cbc  size=692

void FUN_00e57cbc(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 *param_11)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_fb0;
  void *local_fa8;
  void *local_f98;
  void *local_f90;
  undefined8 local_f80;
  long *plStack_f78;
  undefined8 local_f70;
  long *local_f68;
  undefined8 local_f60;
  undefined8 uStack_f58;
  undefined8 uStack_f50;
  undefined8 uStack_f48;
  undefined8 local_f40;
  undefined8 uStack_f38;
  undefined8 local_f30;
  undefined8 uStack_f28;
  undefined8 uStack_f20;
  undefined8 uStack_f18;
  undefined8 local_f10;
  undefined8 uStack_f08;
  undefined8 uStack_f00;
  undefined8 uStack_ef8;
  undefined8 local_ef0;
  undefined8 uStack_ee8;
  undefined8 uStack_ee0;
  undefined8 uStack_ed8;
  void *local_ed0;
  void *local_ec8;
  undefined1 auStack_eb8 [400];
  undefined8 local_d28;
  undefined1 auStack_d20 [8];
  undefined8 local_d18;
  undefined8 local_d10 [393];
  undefined4 local_c8;
  undefined1 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *param_1 = (long)(PTR_DAT_019a2100 + 0x10);
  param_1[1] = 0;
  param_1[2] = 0;
  lVar5 = 0;
  do {
    puVar2 = (undefined8 *)(param_3 + 0x18 + lVar5);
    uVar7 = puVar2[-2];
    uVar6 = puVar2[-3];
    lVar1 = lVar5 + 0x58;
    *(undefined8 *)((long)&local_d18 + lVar5) = puVar2[-1];
    *(undefined8 *)(auStack_d20 + lVar5) = uVar7;
    *(undefined8 *)((long)&local_d28 + lVar5) = uVar6;
    uVar7 = puVar2[1];
    uVar6 = *puVar2;
    *(undefined8 *)((long)local_d10 + lVar5 + 0x10) = puVar2[2];
    *(undefined8 *)((long)local_d10 + lVar5 + 8) = uVar7;
    *(undefined8 *)((long)local_d10 + lVar5) = uVar6;
    uVar7 = puVar2[6];
    uVar6 = puVar2[5];
    uVar9 = puVar2[4];
    uVar8 = puVar2[3];
    *(undefined8 *)((long)local_d10 + lVar5 + 0x38) = puVar2[7];
    *(undefined8 *)((long)local_d10 + lVar5 + 0x20) = uVar9;
    *(undefined8 *)((long)local_d10 + lVar5 + 0x18) = uVar8;
    *(undefined8 *)((long)local_d10 + lVar5 + 0x30) = uVar7;
    *(undefined8 *)((long)local_d10 + lVar5 + 0x28) = uVar6;
    lVar5 = lVar1;
  } while (lVar1 != 0x790);
  lVar5 = 0x790;
  do {
    puVar2 = (undefined8 *)(param_3 + lVar5);
    uVar6 = *puVar2;
    lVar1 = lVar5 + 0x38;
    *(undefined4 *)(auStack_d20 + lVar5) = *(undefined4 *)(puVar2 + 1);
    *(undefined8 *)((long)&local_d28 + lVar5) = uVar6;
    uVar6 = *(undefined8 *)((long)puVar2 + 0xc);
    *(undefined4 *)((long)local_d10 + lVar5 + -4) = *(undefined4 *)((long)puVar2 + 0x14);
    *(undefined8 *)(auStack_d20 + lVar5 + 4) = uVar6;
    uVar6 = puVar2[5];
    uVar8 = puVar2[4];
    uVar7 = puVar2[3];
    *(undefined8 *)((long)local_d10 + lVar5 + 0x18) = puVar2[6];
    *(undefined8 *)((long)local_d10 + lVar5 + 0x10) = uVar6;
    *(undefined8 *)((long)local_d10 + lVar5 + 8) = uVar8;
    *(undefined8 *)((long)local_d10 + lVar5) = uVar7;
    lVar5 = lVar1;
  } while (lVar1 != 0xc60);
  local_c4 = *(undefined1 *)(param_3 + 0xc64);
  local_c8 = *(undefined4 *)(param_3 + 0xc60);
                    /* try { // try from 00e57dcc to 00e57dd3 has its CatchHandler @ 00e58044 */
  FUN_00e26388(auStack_eb8,param_4);
  uStack_f58 = param_5[1];
  local_f60 = *param_5;
  uStack_f48 = param_5[3];
  uStack_f50 = param_5[2];
  uStack_f28 = param_5[7];
  local_f30 = param_5[6];
  uStack_f18 = param_5[9];
  uStack_f20 = param_5[8];
  uStack_f38 = param_5[5];
  local_f40 = param_5[4];
  uStack_ee8 = param_5[0xf];
  local_ef0 = param_5[0xe];
  uStack_ed8 = param_5[0x11];
  uStack_ee0 = param_5[0x10];
  uStack_f08 = param_5[0xb];
  local_f10 = param_5[10];
  uStack_ef8 = param_5[0xd];
  uStack_f00 = param_5[0xc];
                    /* try { // try from 00e57e08 to 00e57e0b has its CatchHandler @ 00e58034 */
  FUN_00854be8(&local_ed0,param_5 + 0x12);
  local_f70 = *param_6;
  local_f68 = (long *)param_6[1];
  if (local_f68 != (long *)0x0) {
    FUN_0192a820(1,local_f68 + 1);
  }
  local_f80 = *param_7;
  plVar3 = (long *)param_7[1];
  plStack_f78 = plVar3;
  if (plVar3 != (long *)0x0) {
    FUN_0192a820(1,plVar3 + 1);
  }
  local_b0 = param_8[2];
  uStack_b8 = param_8[1];
  local_c0 = *param_8;
  uStack_98 = param_8[5];
  local_a0 = param_8[4];
  uStack_88 = param_8[7];
  local_90 = param_8[6];
  local_80 = param_8[8];
                    /* try { // try from 00e57e60 to 00e57e6b has its CatchHandler @ 00e57fc0 */
  FUN_00e269b0(&local_f98,param_9);
                    /* try { // try from 00e57e6c to 00e57e7b has its CatchHandler @ 00e57fa4 */
  FUN_00854be8(&local_fb0,param_10);
                    /* try { // try from 00e57e80 to 00e57ea7 has its CatchHandler @ 00e57f70 */
  FUN_00e4fa60(*param_11,param_1 + 4,&local_d28,auStack_eb8,&local_f60,&local_f70,&local_f80,
               &local_c0,&local_f98,&local_fb0);
  if (local_fb0 != (void *)0x0) {
    local_fa8 = local_fb0;
    free(local_fb0);
  }
  if (local_f98 != (void *)0x0) {
    local_f90 = local_f98;
    free(local_f98);
  }
  if ((plVar3 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = local_f68;
  if ((local_f68 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_f68 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (local_ed0 != (void *)0x0) {
    local_ec8 = local_ed0;
    free(local_ed0);
  }
  FUN_00b4f97c(auStack_eb8);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e6388c  FUN_00e6388c  size=3032

void FUN_00e6388c(void *param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  float *pfVar18;
  undefined8 *puVar19;
  float *pfVar20;
  int iVar21;
  ulong uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined8 uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double local_8a0;
  double dStack_898;
  double local_890;
  double local_888;
  double dStack_880;
  double local_878;
  double local_870;
  double local_868;
  double local_860;
  double dStack_858;
  double local_850;
  double local_830;
  double dStack_828;
  double local_820;
  double local_810;
  double dStack_808;
  double local_800;
  double local_7f8 [15];
  undefined1 auStack_780 [40];
  undefined1 auStack_758 [40];
  undefined1 auStack_730 [40];
  undefined1 auStack_708 [40];
  undefined1 auStack_6e0 [936];
  double adStack_338 [6];
  double local_308 [45];
  double local_1a0 [31];
  long local_a8;
  
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  memset(param_1,0,0x330);
  local_1a0[1] = 0.0;
  local_1a0[0] = 0.0;
  local_1a0[6] = 0.0;
  local_1a0[4] = 0.0;
  local_1a0[5] = 0.0;
  local_1a0[2] = 0.0;
  local_1a0[3] = 1.0;
  local_1a0[9] = 0.0;
  local_1a0[8] = 0.0;
  local_1a0[0xb] = 0.0;
  local_1a0[10] = 0.0;
  local_1a0[0xd] = 0.0;
  local_1a0[0xc] = 0.0;
  local_1a0[0xf] = 0.0;
  local_1a0[0xe] = 0.0;
  local_1a0[0x11] = 0.0;
  local_1a0[0x10] = 0.0;
  local_1a0[0x13] = 0.0;
  local_1a0[0x12] = 0.0;
  local_1a0[0x15] = 0.0;
  local_1a0[0x14] = 0.0;
  local_1a0[0x17] = 0.0;
  local_1a0[0x16] = 0.0;
  local_1a0[0x19] = 0.0;
  local_1a0[0x18] = 0.0;
  local_1a0[0x1b] = 0.0;
  local_1a0[0x1a] = 0.0;
  local_1a0[0x1d] = 0.0;
  local_1a0[0x1c] = 0.0;
                    /* try { // try from 00e63934 to 00e63957 has its CatchHandler @ 00e6446c */
  FUN_00e86698(auStack_780,param_2,local_1a0);
  FUN_00e875b8(adStack_338,param_2,auStack_780);
  lVar16 = *param_3;
  auVar27 = NEON_fmov(0x3fe0000000000000,8);
  puVar17 = (undefined8 *)(lVar16 + (ulong)*(uint *)(param_4 + 0x6c) * 0xc);
  puVar19 = (undefined8 *)(lVar16 + (ulong)*(uint *)(param_4 + 0x70) * 0xc);
  uVar28 = *puVar17;
  uVar34 = *puVar19;
  dVar26 = auVar27._0_8_;
  local_1a0[3] = ((double)(float)uVar28 + (double)(float)uVar34) * dVar26;
  dVar35 = auVar27._8_8_;
  local_1a0[4] = ((double)(float)((ulong)uVar28 >> 0x20) + (double)(float)((ulong)uVar34 >> 0x20)) *
                 dVar35;
  local_7f8[3] = local_308[9] - local_1a0[3];
  local_7f8[4] = local_308[10] - local_1a0[4];
  pfVar18 = (float *)(lVar16 + (ulong)*(uint *)(param_4 + 0x74) * 0xc);
  pfVar20 = (float *)(lVar16 + (ulong)*(uint *)(param_4 + 0x78) * 0xc);
  local_1a0[5] = ((double)*(float *)(puVar17 + 1) + (double)*(float *)(puVar19 + 1)) * dVar26;
  local_1a0[6] = ((double)*pfVar18 + (double)*pfVar20) * dVar35;
  local_7f8[5] = local_308[0xb] - local_1a0[5];
  uVar28 = *(undefined8 *)(pfVar18 + 1);
  uVar34 = *(undefined8 *)(pfVar20 + 1);
  local_1a0[7] = ((double)(float)uVar28 + (double)(float)uVar34) * dVar26;
  local_1a0[8] = ((double)(float)((ulong)uVar28 >> 0x20) + (double)(float)((ulong)uVar34 >> 0x20)) *
                 dVar35;
  local_7f8[8] = local_308[0x14] - local_1a0[8];
  local_7f8[6] = local_308[0x12] - local_1a0[6];
  local_7f8[7] = local_308[0x13] - local_1a0[7];
  puVar17 = (undefined8 *)(lVar16 + (ulong)*(uint *)(param_4 + 0x7c) * 0xc);
  puVar19 = (undefined8 *)(lVar16 + (ulong)*(uint *)(param_4 + 0x80) * 0xc);
  uVar28 = *puVar17;
  uVar34 = *puVar19;
  local_1a0[9] = ((double)(float)uVar28 + (double)(float)uVar34) * dVar26;
  local_1a0[10] =
       ((double)(float)((ulong)uVar28 >> 0x20) + (double)(float)((ulong)uVar34 >> 0x20)) * dVar35;
  local_7f8[9] = local_308[0x1b] - local_1a0[9];
  local_7f8[10] = local_308[0x1c] - local_1a0[10];
  pfVar18 = (float *)(lVar16 + (ulong)*(uint *)(param_4 + 0x84) * 0xc);
  pfVar20 = (float *)(lVar16 + (ulong)*(uint *)(param_4 + 0x88) * 0xc);
  local_1a0[0xb] = ((double)*(float *)(puVar17 + 1) + (double)*(float *)(puVar19 + 1)) * dVar26;
  local_1a0[0xc] = ((double)*pfVar18 + (double)*pfVar20) * dVar35;
  local_7f8[0xb] = local_308[0x1d] - local_1a0[0xb];
  uVar28 = *(undefined8 *)(pfVar18 + 1);
  uVar34 = *(undefined8 *)(pfVar20 + 1);
  local_1a0[0xd] = ((double)(float)uVar28 + (double)(float)uVar34) * dVar26;
  local_1a0[0xe] =
       ((double)(float)((ulong)uVar28 >> 0x20) + (double)(float)((ulong)uVar34 >> 0x20)) * dVar35;
  local_7f8[0xe] = (local_308[0x26] + local_308[0x1d]) * 0.5 - local_1a0[0xe];
  local_7f8[0xc] = -local_1a0[0xc] + (local_308[0x24] + local_308[0x1b]) * dVar26;
  local_7f8[0xd] = -local_1a0[0xd] + (local_308[0x25] + local_308[0x1c]) * dVar35;
                    /* try { // try from 00e63af8 to 00e63b2b has its CatchHandler @ 00e64470 */
  FUN_0175b164(auStack_780);
  FUN_0175b164(auStack_758);
  FUN_0175b164(auStack_730);
  FUN_0175b164(auStack_708);
  FUN_0175b164(auStack_6e0);
  dVar26 = DAT_004180d0;
  lVar16 = *param_3;
  lVar9 = param_3[1];
  if (lVar9 != lVar16) {
    uVar14 = 0;
    uVar15 = 1;
    do {
      if (*(int *)(param_3[0x2b] + uVar14 * 8) == 1) {
        pfVar18 = (float *)(lVar16 + uVar14 * 0xc);
        local_8a0 = (double)*pfVar18;
        dStack_898 = (double)pfVar18[1];
        dStack_858 = local_1a0[4];
        local_860 = local_1a0[3];
        local_890 = (double)pfVar18[2];
        local_850 = local_1a0[5];
        local_800 = local_7f8[5];
        dStack_808 = local_7f8[4];
        local_810 = local_7f8[3];
                    /* try { // try from 00e63bfc to 00e63d5f has its CatchHandler @ 00e64484 */
        dVar23 = (double)FUN_01753744(&local_8a0,&local_860,&local_810);
        dVar33 = local_800;
        dVar30 = dStack_808;
        dVar32 = local_810;
        dVar38 = local_850;
        dVar31 = dStack_858;
        dVar29 = local_860;
        dVar37 = local_890;
        dVar36 = dStack_898;
        dVar35 = local_8a0;
        local_850 = local_1a0[8];
        local_800 = local_7f8[8];
        dStack_858 = local_1a0[7];
        local_860 = local_1a0[6];
        dStack_808 = local_7f8[7];
        local_810 = local_7f8[6];
        dVar24 = (double)FUN_01753744(&local_8a0,&local_860,&local_810);
        dVar25 = local_850 + local_800 * dVar24;
        dVar35 = (dVar29 + dVar32 * dVar23) - dVar35;
        dVar36 = (dVar31 + dVar30 * dVar23) - dVar36;
        dVar29 = (local_860 + local_810 * dVar24) - local_8a0;
        dVar31 = (dStack_858 + dStack_808 * dVar24) - dStack_898;
        dVar37 = (dVar38 + dVar33 * dVar23) - dVar37;
        local_850 = local_1a0[0xb];
        dVar38 = dVar35 * dVar35 + dVar36 * dVar36 + dVar37 * dVar37;
        dVar25 = dVar25 - local_890;
        dVar36 = (double)NEON_fminnm(dVar38,dVar26);
        dVar37 = dVar29 * dVar29 + dVar31 * dVar31 + dVar25 * dVar25;
        dVar35 = dVar37;
        if (dVar36 <= dVar37) {
          dVar35 = dVar36;
        }
        dStack_858 = local_1a0[10];
        local_860 = local_1a0[9];
        local_800 = local_7f8[0xb];
        dStack_808 = local_7f8[10];
        local_810 = local_7f8[9];
        dVar29 = (double)FUN_01753744(&local_8a0,&local_860,&local_810);
        dVar31 = local_860 + local_810 * dVar29;
        dVar32 = dStack_858 + dStack_808 * dVar29;
        dVar29 = local_850 + local_800 * dVar29;
        local_850 = local_1a0[0xe];
        dStack_858 = local_1a0[0xd];
        local_860 = local_1a0[0xc];
        dVar31 = dVar31 - local_8a0;
        dVar32 = dVar32 - dStack_898;
        dVar29 = dVar29 - local_890;
        dVar31 = dVar31 * dVar31 + dVar32 * dVar32 + dVar29 * dVar29;
        dVar29 = dVar31;
        if (dVar35 <= dVar31) {
          dVar29 = dVar35;
        }
        local_800 = local_7f8[0xe];
        dStack_808 = local_7f8[0xd];
        local_810 = local_7f8[0xc];
        dVar32 = (double)FUN_01753744(&local_8a0,&local_860,&local_810);
        dVar30 = (local_860 + local_810 * dVar32) - local_8a0;
        dVar33 = (dStack_858 + dStack_808 * dVar32) - dStack_898;
        uVar8 = 0xffffffff;
        if (dVar38 < dVar26) {
          uVar8 = 1;
        }
        dVar38 = (local_850 + local_800 * dVar32) - local_890;
        uVar2 = 2;
        if (dVar36 <= dVar37) {
          uVar2 = uVar8;
        }
        dVar36 = dVar30 * dVar30 + dVar33 * dVar33 + dVar38 * dVar38;
        uVar8 = 3;
        if (dVar35 <= dVar31) {
          uVar8 = uVar2;
        }
        uVar2 = 4;
        if (dVar29 <= dVar36) {
          uVar2 = uVar8;
        }
        if (-1 < (int)uVar2) {
          if (dVar29 <= dVar36) {
            dVar36 = dVar29;
          }
          local_860 = SQRT(dVar36);
                    /* try { // try from 00e63de0 to 00e63de7 has its CatchHandler @ 00e64474 */
          FUN_0175b1d0(auStack_780 + (ulong)uVar2 * 0x28,&local_860);
        }
        lVar16 = *param_3;
        lVar9 = param_3[1];
      }
      uVar14 = (lVar9 - lVar16 >> 2) * -0x5555555555555555;
      bVar7 = uVar15 <= uVar14;
      lVar13 = uVar14 - uVar15;
      uVar14 = uVar15;
      uVar15 = (ulong)((int)uVar15 + 1);
    } while (bVar7 && lVar13 != 0);
  }
  lVar16 = 0;
  do {
    lVar9 = lVar16 * 3;
    uVar14 = lVar9 + 2;
    local_810 = adStack_338[uVar14 * 3];
    dStack_808 = adStack_338[uVar14 * 3 + 1];
    local_800 = adStack_338[uVar14 * 3 + 2];
    local_830 = local_308[lVar16 * 9 + 3] - local_810;
    dStack_828 = local_308[lVar16 * 9 + 4] - dStack_808;
    local_820 = local_308[lVar16 * 9 + 5] - local_800;
                    /* try { // try from 00e63e9c to 00e63ea3 has its CatchHandler @ 00e64490 */
    FUN_0175b164(&local_860);
    lVar13 = *param_3;
    lVar10 = param_3[1];
    if (lVar10 != lVar13) {
      uVar15 = 0;
      uVar22 = 1;
      do {
        if (uVar14 == *(uint *)(param_3[0x2b] + uVar15 * 8)) {
          pfVar18 = (float *)(lVar13 + uVar15 * 0xc);
          local_8a0 = (double)*pfVar18;
          dStack_898 = (double)pfVar18[1];
          local_890 = (double)pfVar18[2];
                    /* try { // try from 00e63f18 to 00e63f27 has its CatchHandler @ 00e644a0 */
          dVar26 = (double)FUN_01753744(&local_8a0,&local_810,&local_830);
          dVar35 = (local_810 + local_830 * dVar26) - local_8a0;
          dVar36 = (dStack_808 + dStack_828 * dVar26) - dStack_898;
          dVar26 = (local_800 + local_820 * dVar26) - local_890;
          local_868 = SQRT(dVar35 * dVar35 + dVar36 * dVar36 + dVar26 * dVar26);
                    /* try { // try from 00e63f64 to 00e63f6f has its CatchHandler @ 00e644a4 */
          FUN_0175b1d0(&local_860,&local_868);
          lVar13 = *param_3;
          lVar10 = param_3[1];
        }
        uVar15 = (lVar10 - lVar13 >> 2) * -0x5555555555555555;
        bVar7 = uVar22 <= uVar15;
        lVar1 = uVar15 - uVar22;
        uVar15 = uVar22;
        uVar22 = (ulong)((int)uVar22 + 1);
      } while (bVar7 && lVar1 != 0);
    }
                    /* try { // try from 00e63f74 to 00e63f7b has its CatchHandler @ 00e6448c */
    local_870 = (double)FUN_0175b188(&local_860);
    dStack_880 = dStack_828;
    local_888 = local_830;
    dStack_898 = dStack_808;
    local_8a0 = local_810;
    local_890 = local_800;
    local_878 = local_820;
                    /* try { // try from 00e63fa8 to 00e63faf has its CatchHandler @ 00e64488 */
    FUN_00e644b8((void *)((long)param_1 + uVar14 * 0x30),&local_8a0);
    local_810 = local_308[lVar16 * 9 + 3];
    dStack_808 = local_308[lVar16 * 9 + 4];
    local_800 = local_308[lVar16 * 9 + 5];
    local_830 = local_308[lVar16 * 9 + 6] - local_810;
    dStack_828 = local_308[lVar16 * 9 + 7] - dStack_808;
    local_820 = local_308[lVar16 * 9 + 8] - local_800;
                    /* try { // try from 00e63fdc to 00e63fe3 has its CatchHandler @ 00e64490 */
    FUN_0175b164(&local_860);
    lVar13 = *param_3;
    lVar10 = param_3[1];
    if (lVar10 != lVar13) {
      uVar14 = 0;
      uVar15 = 1;
      do {
        if (lVar9 + 3U == (ulong)*(uint *)(param_3[0x2b] + uVar14 * 8)) {
          pfVar18 = (float *)(lVar13 + uVar14 * 0xc);
          local_8a0 = (double)*pfVar18;
          dStack_898 = (double)pfVar18[1];
          local_890 = (double)pfVar18[2];
                    /* try { // try from 00e6405c to 00e6406b has its CatchHandler @ 00e64498 */
          dVar26 = (double)FUN_01753744(&local_8a0,&local_810,&local_830);
          dVar35 = (local_810 + local_830 * dVar26) - local_8a0;
          dVar36 = (dStack_808 + dStack_828 * dVar26) - dStack_898;
          dVar26 = (local_800 + local_820 * dVar26) - local_890;
          local_868 = SQRT(dVar35 * dVar35 + dVar36 * dVar36 + dVar26 * dVar26);
                    /* try { // try from 00e640a8 to 00e640b3 has its CatchHandler @ 00e6449c */
          FUN_0175b1d0(&local_860,&local_868);
          lVar13 = *param_3;
          lVar10 = param_3[1];
        }
        uVar14 = (lVar10 - lVar13 >> 2) * -0x5555555555555555;
        bVar7 = uVar15 <= uVar14;
        lVar1 = uVar14 - uVar15;
        uVar14 = uVar15;
        uVar15 = (ulong)((int)uVar15 + 1);
      } while (bVar7 && lVar1 != 0);
    }
                    /* try { // try from 00e640b8 to 00e640bf has its CatchHandler @ 00e6448c */
    local_870 = (double)FUN_0175b188(&local_860);
    dStack_880 = dStack_828;
    local_888 = local_830;
    dStack_898 = dStack_808;
    local_8a0 = local_810;
    local_890 = local_800;
    local_878 = local_820;
                    /* try { // try from 00e640e8 to 00e640ef has its CatchHandler @ 00e64488 */
    FUN_00e644b8((void *)((long)param_1 + (lVar9 + 3U) * 0x30),&local_8a0);
    lVar9 = lVar9 + 4;
    puVar17 = (undefined8 *)(*param_3 + (ulong)*(uint *)(param_4 + lVar16 * 4) * 0xc);
    uVar28 = *puVar17;
    local_8a0 = adStack_338[lVar9 * 3];
    dStack_898 = adStack_338[lVar9 * 3 + 1];
    local_890 = adStack_338[lVar9 * 3 + 2];
    local_888 = (double)(float)uVar28 - local_8a0;
    dStack_880 = (double)(float)((ulong)uVar28 >> 0x20) - dStack_898;
    dVar26 = (double)*(float *)(puVar17 + 1) - local_890;
    dVar35 = local_888 * local_888 + dStack_880 * dStack_880 + dVar26 * dVar26;
    local_878 = SQRT(dVar35);
    if (local_878 <= local_870) {
      local_870 = local_878;
    }
    if (0.0 < dVar35) {
      local_888 = local_888 / local_878;
      dStack_880 = dStack_880 / local_878;
      dVar26 = dVar26 / local_878;
    }
    local_870 = local_870 * 0.95;
    local_878 = local_878 - local_870;
    local_888 = local_888 * local_878;
    dStack_880 = dStack_880 * local_878;
    local_878 = local_878 * dVar26;
                    /* try { // try from 00e6418c to 00e64193 has its CatchHandler @ 00e64480 */
    FUN_00e644b8((void *)((long)param_1 + lVar9 * 0x30),&local_8a0);
    if (lVar16 != 0) {
                    /* try { // try from 00e641a4 to 00e641a7 has its CatchHandler @ 00e64478 */
      local_870 = (double)FUN_0175b188(auStack_780 + lVar16 * 0x28);
      dStack_880 = local_7f8[lVar16 * 3 + 1];
      local_888 = local_7f8[lVar16 * 3];
      dVar26 = local_7f8[lVar16 * 3 + 2];
      dVar35 = local_888 * local_888 + dStack_880 * dStack_880 + dVar26 * dVar26;
      dVar36 = SQRT(dVar35);
      if (0.0 < dVar35) {
        local_888 = local_888 / dVar36;
        dStack_880 = dStack_880 / dVar36;
        dVar26 = dVar26 / dVar36;
      }
      dStack_898 = local_1a0[lVar16 * 3 + 1];
      local_8a0 = local_1a0[lVar16 * 3];
      local_890 = local_1a0[lVar16 * 3 + 2];
      local_878 = local_870;
      if (local_870 <= dVar36 - local_870) {
        local_878 = dVar36 - local_870;
      }
      local_888 = local_888 * local_878;
      dStack_880 = dStack_880 * local_878;
      local_878 = local_878 * dVar26;
                    /* try { // try from 00e63e44 to 00e63e4f has its CatchHandler @ 00e6447c */
      FUN_00e644b8((long)param_1 + 0x30,&local_8a0);
    }
    lVar16 = lVar16 + 1;
  } while (lVar16 != 5);
  lVar16 = 0;
  iVar21 = 4;
  do {
    piVar11 = *(int **)((long)param_1 + lVar16 + 0x80);
    lVar9 = (long)param_1 + lVar16 + 0x78;
    iVar4 = iVar21 + -2;
    if (piVar11 == *(int **)((long)param_1 + lVar16 + 0x88)) {
                    /* try { // try from 00e6422c to 00e643c3 has its CatchHandler @ 00e64494 */
      local_8a0._0_4_ = iVar4;
      FUN_006c160c(lVar9,&local_8a0);
      piVar12 = *(int **)((long)param_1 + lVar16 + 0x80);
    }
    else {
      piVar12 = piVar11 + 1;
      *piVar11 = iVar4;
      *(int **)((long)param_1 + lVar16 + 0x80) = piVar12;
    }
    iVar5 = iVar21 + -1;
    if (piVar12 == *(int **)((long)param_1 + lVar16 + 0x88)) {
      local_8a0._0_4_ = iVar5;
      FUN_006c160c(lVar9,&local_8a0);
      piVar11 = *(int **)((long)param_1 + lVar16 + 0x80);
      local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar21);
      if (piVar11 == *(int **)((long)param_1 + lVar16 + 0x88)) goto LAB_00e64290;
LAB_00e64268:
      *piVar11 = iVar21;
      *(int **)((long)param_1 + lVar16 + 0x80) = piVar11 + 1;
    }
    else {
      piVar11 = piVar12 + 1;
      *piVar12 = iVar5;
      *(int **)((long)param_1 + lVar16 + 0x80) = piVar11;
      local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar21);
      if (piVar11 != *(int **)((long)param_1 + lVar16 + 0x88)) goto LAB_00e64268;
LAB_00e64290:
      FUN_006c160c(lVar9,&local_8a0);
    }
    piVar11 = *(int **)((long)param_1 + lVar16 + 0xb0);
    lVar9 = (long)param_1 + lVar16 + 0xa8;
    if (piVar11 == *(int **)((long)param_1 + lVar16 + 0xb8)) {
      local_8a0._0_4_ = iVar4;
      FUN_006c160c(lVar9,&local_8a0);
      piVar12 = *(int **)((long)param_1 + lVar16 + 0xb0);
      if (piVar12 == *(int **)((long)param_1 + lVar16 + 0xb8)) goto LAB_00e6430c;
LAB_00e642cc:
      piVar11 = piVar12 + 1;
      *piVar12 = iVar5;
      *(int **)((long)param_1 + lVar16 + 0xb0) = piVar11;
      local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar21);
      if (piVar11 != *(int **)((long)param_1 + lVar16 + 0xb8)) goto LAB_00e642e4;
LAB_00e64328:
      FUN_006c160c(lVar9,&local_8a0);
    }
    else {
      piVar12 = piVar11 + 1;
      *piVar11 = iVar4;
      *(int **)((long)param_1 + lVar16 + 0xb0) = piVar12;
      if (piVar12 != *(int **)((long)param_1 + lVar16 + 0xb8)) goto LAB_00e642cc;
LAB_00e6430c:
      local_8a0._0_4_ = iVar5;
      FUN_006c160c(lVar9,&local_8a0);
      piVar11 = *(int **)((long)param_1 + lVar16 + 0xb0);
      local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar21);
      if (piVar11 == *(int **)((long)param_1 + lVar16 + 0xb8)) goto LAB_00e64328;
LAB_00e642e4:
      *piVar11 = iVar21;
      *(int **)((long)param_1 + lVar16 + 0xb0) = piVar11 + 1;
    }
    piVar11 = *(int **)((long)param_1 + lVar16 + 0xe0);
    lVar9 = (long)param_1 + lVar16 + 0xd8;
    if (piVar11 == *(int **)((long)param_1 + lVar16 + 0xe8)) {
      local_8a0._0_4_ = iVar4;
      FUN_006c160c(lVar9,&local_8a0);
      piVar12 = *(int **)((long)param_1 + lVar16 + 0xe0);
      if (piVar12 == *(int **)((long)param_1 + lVar16 + 0xe8)) goto LAB_00e6439c;
LAB_00e64364:
      piVar11 = piVar12 + 1;
      *piVar12 = iVar5;
      *(int **)((long)param_1 + lVar16 + 0xe0) = piVar11;
      local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar21);
      if (piVar11 == *(int **)((long)param_1 + lVar16 + 0xe8)) goto LAB_00e643b8;
LAB_00e641ec:
      *piVar11 = iVar21;
      *(int **)((long)param_1 + lVar16 + 0xe0) = piVar11 + 1;
    }
    else {
      piVar12 = piVar11 + 1;
      *piVar11 = iVar4;
      *(int **)((long)param_1 + lVar16 + 0xe0) = piVar12;
      if (piVar12 != *(int **)((long)param_1 + lVar16 + 0xe8)) goto LAB_00e64364;
LAB_00e6439c:
      local_8a0._0_4_ = iVar5;
      FUN_006c160c(lVar9,&local_8a0);
      piVar11 = *(int **)((long)param_1 + lVar16 + 0xe0);
      local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar21);
      if (piVar11 != *(int **)((long)param_1 + lVar16 + 0xe8)) goto LAB_00e641ec;
LAB_00e643b8:
      FUN_006c160c(lVar9,&local_8a0);
    }
    lVar16 = lVar16 + 0x90;
    iVar21 = iVar21 + 3;
    if (lVar16 == 0x2d0) {
      puVar3 = *(undefined4 **)((long)param_1 + 0x20);
      local_8a0 = (double)((ulong)local_8a0 & 0xffffffff00000000);
      if (puVar3 < *(undefined4 **)((long)param_1 + 0x28)) {
        *puVar3 = 0;
        *(undefined4 **)((long)param_1 + 0x20) = puVar3 + 1;
      }
      else {
                    /* try { // try from 00e643ec to 00e643f3 has its CatchHandler @ 00e64468 */
        FUN_006c160c((long)param_1 + 0x18,&local_8a0);
      }
      puVar3 = *(undefined4 **)((long)param_1 + 0x50);
      local_8a0 = (double)CONCAT44(local_8a0._4_4_,1);
      if (puVar3 < *(undefined4 **)((long)param_1 + 0x58)) {
        *puVar3 = 1;
        *(undefined4 **)((long)param_1 + 0x50) = puVar3 + 1;
      }
      else {
                    /* try { // try from 00e64418 to 00e6441f has its CatchHandler @ 00e64464 */
        FUN_006c160c((long)param_1 + 0x48,&local_8a0);
      }
      if (*(long *)(lVar6 + 0x28) == local_a8) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 00e644b8  FUN_00e644b8  size=432

void FUN_00e644b8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr == (undefined8 *)param_1[2]) {
    puVar7 = (undefined8 *)*param_1;
    lVar5 = (long)__ptr - (long)puVar7 >> 3;
    uVar1 = lVar5 * 0x6db6db6db6db6db7 + 1;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (uVar1 <= (ulong)(lVar5 * -0x2492492492492492)) {
      uVar1 = lVar5 * -0x2492492492492492;
    }
    if (0x249249249249248 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
      uVar1 = 0x492492492492492;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 * 0x38);
    }
    uVar9 = param_2[1];
    uVar8 = *param_2;
    puVar4 = (undefined8 *)(lVar3 + lVar5 * 8);
    puVar4[2] = param_2[2];
    puVar4[1] = uVar9;
    *puVar4 = uVar8;
    uVar9 = param_2[4];
    uVar8 = param_2[3];
    puVar4[5] = param_2[5];
    puVar4[4] = uVar9;
    puVar4[3] = uVar8;
    puVar2 = puVar4 + 7;
    puVar4[6] = param_2[6];
    if (__ptr != puVar7) {
      lVar5 = 0;
      do {
        uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
        uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
        lVar6 = lVar5 + -0x38;
        *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28)
        ;
        *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = uVar9;
        *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = uVar8;
        uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
        uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
        *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = *(undefined8 *)((long)__ptr + lVar5 + -0x10)
        ;
        *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = uVar9;
        *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = uVar8;
        *(undefined8 *)((long)puVar4 + lVar5 + -8) = *(undefined8 *)((long)__ptr + lVar5 + -8);
        lVar5 = lVar6;
      } while ((long)puVar7 - (long)__ptr != lVar6);
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)((long)puVar4 + lVar6);
    }
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3 + uVar1 * 0x38;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    uVar9 = param_2[1];
    uVar8 = *param_2;
    __ptr[2] = param_2[2];
    __ptr[1] = uVar9;
    *__ptr = uVar8;
    uVar9 = param_2[4];
    uVar8 = param_2[3];
    __ptr[5] = param_2[5];
    __ptr[4] = uVar9;
    __ptr[3] = uVar8;
    __ptr[6] = param_2[6];
    param_1[1] = (long)(__ptr + 7);
  }
  return;
}


// ==== 00e64668  FUN_00e64668  size=420

void FUN_00e64668(long param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_370 [102];
  
  FUN_00e6388c(local_370,*(undefined8 *)(param_1 + 0xbc8),*(undefined8 *)(param_1 + 0x38),
               param_1 + 0xb20);
  lVar4 = 0;
  do {
    lVar2 = param_1 + lVar4;
    pvVar3 = *(void **)(lVar2 + 0x4a8);
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar2 + 0x4b0) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(lVar2 + 0x4b8) = 0;
      *(undefined8 *)(lVar2 + 0x4b0) = 0;
      *(undefined8 *)(lVar2 + 0x4a8) = 0;
    }
    uVar5 = *(undefined8 *)((long)local_370 + lVar4);
    *(undefined8 *)(lVar2 + 0x4b0) = *(undefined8 *)((long)local_370 + lVar4 + 8);
    *(undefined8 *)(lVar2 + 0x4a8) = uVar5;
    *(undefined8 *)(lVar2 + 0x4b8) = *(undefined8 *)((long)local_370 + lVar4 + 0x10);
    *(undefined8 *)((long)local_370 + lVar4) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 8) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 0x10) = 0;
    pvVar3 = *(void **)(lVar2 + 0x4c0);
    if (pvVar3 != (void *)0x0) {
      lVar2 = param_1 + lVar4;
      *(void **)(lVar2 + 0x4c8) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(lVar2 + 0x4d0) = 0;
      *(undefined8 *)(lVar2 + 0x4c8) = 0;
      *(undefined8 *)(lVar2 + 0x4c0) = 0;
    }
    uVar5 = *(undefined8 *)((long)local_370 + lVar4 + 0x18);
    lVar1 = param_1 + lVar4;
    lVar2 = lVar4 + 0x30;
    *(undefined8 *)(lVar1 + 0x4c8) = *(undefined8 *)((long)local_370 + lVar4 + 0x20);
    *(undefined8 *)(lVar1 + 0x4c0) = uVar5;
    *(undefined8 *)(lVar1 + 0x4d0) = *(undefined8 *)((long)local_370 + lVar4 + 0x28);
    *(undefined8 *)((long)local_370 + lVar4 + 0x18) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 0x20) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 0x28) = 0;
    lVar4 = lVar2;
  } while (lVar2 != 0x330);
  FUN_00b4f748(local_370);
  FUN_00e6388c(local_370,*(undefined8 *)(param_1 + 0xbd0),*(undefined8 *)(param_1 + 0x40),
               param_1 + 0xb20);
  lVar4 = 0;
  do {
    lVar2 = param_1 + lVar4;
    pvVar3 = *(void **)(lVar2 + 0x7d8);
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar2 + 0x7e0) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(lVar2 + 0x7e8) = 0;
      *(undefined8 *)(lVar2 + 0x7e0) = 0;
      *(undefined8 *)(lVar2 + 0x7d8) = 0;
    }
    uVar5 = *(undefined8 *)((long)local_370 + lVar4);
    *(undefined8 *)(lVar2 + 0x7e0) = *(undefined8 *)((long)local_370 + lVar4 + 8);
    *(undefined8 *)(lVar2 + 0x7d8) = uVar5;
    *(undefined8 *)(lVar2 + 0x7e8) = *(undefined8 *)((long)local_370 + lVar4 + 0x10);
    *(undefined8 *)((long)local_370 + lVar4) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 8) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 0x10) = 0;
    pvVar3 = *(void **)(lVar2 + 0x7f0);
    if (pvVar3 != (void *)0x0) {
      lVar2 = param_1 + lVar4;
      *(void **)(lVar2 + 0x7f8) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(lVar2 + 0x800) = 0;
      *(undefined8 *)(lVar2 + 0x7f8) = 0;
      *(undefined8 *)(lVar2 + 0x7f0) = 0;
    }
    uVar5 = *(undefined8 *)((long)local_370 + lVar4 + 0x18);
    lVar1 = param_1 + lVar4;
    lVar2 = lVar4 + 0x30;
    *(undefined8 *)(lVar1 + 0x7f8) = *(undefined8 *)((long)local_370 + lVar4 + 0x20);
    *(undefined8 *)(lVar1 + 0x7f0) = uVar5;
    *(undefined8 *)(lVar1 + 0x800) = *(undefined8 *)((long)local_370 + lVar4 + 0x28);
    *(undefined8 *)((long)local_370 + lVar4 + 0x18) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 0x20) = 0;
    *(undefined8 *)((long)local_370 + lVar4 + 0x28) = 0;
    lVar4 = lVar2;
  } while (lVar2 != 0x330);
  FUN_00b4f748(local_370);
  return;
}


// ==== 00e6480c  FUN_00e6480c  size=1544

void FUN_00e6480c(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  char *local_e0;
  undefined1 local_d0;
  char local_cf [8];
  char acStack_c7 [6];
  char acStack_c1 [2];
  char acStack_bf [6];
  undefined1 local_b9;
  byte local_b8 [8];
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  byte local_80;
  undefined6 uStack_7f;
  char cStack_79;
  char cStack_78;
  undefined6 uStack_77;
  char cStack_71;
  byte bStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  uint *puVar7;
  
  uStack_98 = *(undefined8 *)(param_1 + 0xb28);
  local_a0 = *(ulong *)(param_1 + 0xb20);
  local_90 = *(undefined4 *)(param_1 + 0xb30);
  local_80 = 0x20;
  uStack_77 = (undefined6)s_fingerTipIndices_0037db2d._8_8_;
  cStack_71 = SUB81(s_fingerTipIndices_0037db2d._8_8_,6);
  bStack_70 = SUB81(s_fingerTipIndices_0037db2d._8_8_,7);
  uStack_7f = (undefined6)s_fingerTipIndices_0037db2d._0_8_;
  cStack_79 = SUB81(s_fingerTipIndices_0037db2d._0_8_,6);
  cStack_78 = SUB81(s_fingerTipIndices_0037db2d._0_8_,7);
  uStack_6f = 0;
                    /* try { // try from 00e64858 to 00e64863 has its CatchHandler @ 00e64e58 */
  FUN_00e64f3c(param_1,&local_a0,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT44(uStack_6c,
                          CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,bStack_70)))));
  }
  local_90 = *(undefined4 *)(param_1 + 0xb44);
  uStack_98 = *(undefined8 *)(param_1 + 0xb3c);
  local_a0 = *(ulong *)(param_1 + 0xb34);
  local_80 = 0x20;
  uStack_77 = (undefined6)s_fingerPadIndices_0037dbed._8_8_;
  cStack_71 = SUB81(s_fingerPadIndices_0037dbed._8_8_,6);
  bStack_70 = SUB81(s_fingerPadIndices_0037dbed._8_8_,7);
  uStack_7f = (undefined6)s_fingerPadIndices_0037dbed._0_8_;
  cStack_79 = SUB81(s_fingerPadIndices_0037dbed._0_8_,6);
  cStack_78 = SUB81(s_fingerPadIndices_0037dbed._0_8_,7);
  uStack_6f = 0;
                    /* try { // try from 00e648a4 to 00e648b3 has its CatchHandler @ 00e64e54 */
  FUN_00e64f3c(param_1,&local_a0,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT44(uStack_6c,
                          CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,bStack_70)))));
  }
  local_90 = *(undefined4 *)(param_1 + 0xb58);
  uStack_98 = *(undefined8 *)(param_1 + 0xb50);
  local_a0 = *(ulong *)(param_1 + 0xb48);
  local_80 = 0x24;
  uStack_6f = 0x65;
  uStack_6e = 0x73;
  uStack_77 = (undefined6)s_palmKnuckleIndices_0037dbda._8_8_;
  cStack_71 = SUB81(s_palmKnuckleIndices_0037dbda._8_8_,6);
  bStack_70 = SUB81(s_palmKnuckleIndices_0037dbda._8_8_,7);
  uStack_7f = (undefined6)s_palmKnuckleIndices_0037dbda._0_8_;
  cStack_79 = SUB81(s_palmKnuckleIndices_0037dbda._0_8_,6);
  cStack_78 = SUB81(s_palmKnuckleIndices_0037dbda._0_8_,7);
  uStack_6d = 0;
                    /* try { // try from 00e648fc to 00e6490b has its CatchHandler @ 00e64e50 */
  FUN_00e64f3c(param_1,&local_a0,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT44(uStack_6c,
                          CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,bStack_70)))));
  }
  local_90 = *(undefined4 *)(param_1 + 0xb6c);
  uStack_98 = *(undefined8 *)(param_1 + 0xb64);
  local_a0 = *(ulong *)(param_1 + 0xb5c);
  local_80 = 0x22;
  uStack_77 = (undefined6)s_fingernailIndices_0037db3e._8_8_;
  cStack_71 = SUB81(s_fingernailIndices_0037db3e._8_8_,6);
  bStack_70 = SUB81(s_fingernailIndices_0037db3e._8_8_,7);
  uStack_7f = (undefined6)s_fingernailIndices_0037db3e._0_8_;
  cStack_79 = SUB81(s_fingernailIndices_0037db3e._0_8_,6);
  cStack_78 = SUB81(s_fingernailIndices_0037db3e._0_8_,7);
  uStack_6f = 0x73;
  uStack_6e = 0;
                    /* try { // try from 00e64950 to 00e6495f has its CatchHandler @ 00e64e4c */
  FUN_00e64f3c(param_1,&local_a0,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT44(uStack_6c,
                          CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,bStack_70)))));
  }
  uStack_98 = *(undefined8 *)(param_1 + 0xb78);
  local_a0 = *(ulong *)(param_1 + 0xb70);
  local_90 = *(undefined4 *)(param_1 + 0xb80);
  local_80 = 0x1c;
  uStack_7f._0_1_ = s_knuckleIndices_0037dbcb[0];
  uStack_7f._1_1_ = s_knuckleIndices_0037dbcb[1];
  uStack_7f._2_1_ = s_knuckleIndices_0037dbcb[2];
  uStack_7f._3_1_ = s_knuckleIndices_0037dbcb[3];
  uStack_7f._4_1_ = s_knuckleIndices_0037dbcb[4];
  uStack_7f._5_1_ = s_knuckleIndices_0037dbcb[5];
  cStack_79 = (char)s_knuckleIndices_0037dbcb._6_2_;
  cStack_78 = SUB21(s_knuckleIndices_0037dbcb._6_2_,1);
  uStack_77._0_1_ = s_knuckleIndices_0037dbcb[8];
  uStack_77._1_1_ = s_knuckleIndices_0037dbcb[9];
  uStack_77._2_1_ = s_knuckleIndices_0037dbcb[10];
  uStack_77._3_1_ = s_knuckleIndices_0037dbcb[0xb];
  uStack_77._4_1_ = s_knuckleIndices_0037dbcb[0xc];
  uStack_77._5_1_ = s_knuckleIndices_0037dbcb[0xd];
  cStack_71 = 0;
                    /* try { // try from 00e649a4 to 00e649b3 has its CatchHandler @ 00e64e48 */
  FUN_00e64f3c(param_1,&local_a0,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT44(uStack_6c,
                          CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,bStack_70)))));
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0xba8);
  uVar8 = (ulong)*(uint *)(param_1 + 0xb84);
  uVar16 = (ulong)*(uint *)(param_1 + 0xb88);
  uVar15 = (ulong)*(uint *)(param_1 + 0xb8c);
  uVar14 = (ulong)*(uint *)(param_1 + 0xb90);
  uVar13 = (ulong)*(uint *)(param_1 + 0xb94);
  uVar12 = (ulong)*(uint *)(param_1 + 0xb98);
  uVar11 = (ulong)*(uint *)(param_1 + 0xb9c);
  uVar10 = (ulong)*(uint *)(param_1 + 0xba0);
  uVar9 = (ulong)*(uint *)(param_1 + 0xba4);
  local_e0 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_palmColliderBaseIndices_0037db78._0_8_;
  uVar3 = CONCAT17(s_palmColliderBaseIndices_0037db78[0xf],s_palmColliderBaseIndices_0037db78._8_7_)
  ;
  uVar1 = CONCAT71(s_palmColliderBaseIndices_0037db78._16_7_,s_palmColliderBaseIndices_0037db78[0xf]
                  );
  local_e0[0x17] = '\0';
  *(undefined8 *)(local_e0 + 8) = uVar3;
  *(undefined8 *)local_e0 = uVar2;
  *(undefined8 *)(local_e0 + 0xf) = uVar1;
  uVar5 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) * -0x5555555555555555
  ;
  if ((uVar8 <= uVar5 && uVar5 - uVar8 != 0) &&
     (uVar8 = uVar16, uVar16 <= uVar5 && uVar5 - uVar16 != 0)) {
    free(local_e0);
    local_e0 = (char *)FUN_0068b3fc(0x20);
    local_e0[0x17] = '\0';
    *(undefined8 *)(local_e0 + 8) = uVar3;
    *(undefined8 *)local_e0 = uVar2;
    *(undefined8 *)(local_e0 + 0xf) = uVar1;
    uVar5 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) *
            -0x5555555555555555;
    uVar8 = uVar15;
    if ((uVar15 <= uVar5 && uVar5 - uVar15 != 0) &&
       (uVar8 = uVar14, uVar14 <= uVar5 && uVar5 - uVar14 != 0)) {
      free(local_e0);
      local_e0 = (char *)FUN_0068b3fc(0x20);
      local_e0[0x17] = '\0';
      *(undefined8 *)(local_e0 + 8) = uVar3;
      *(undefined8 *)local_e0 = uVar2;
      *(undefined8 *)(local_e0 + 0xf) = uVar1;
      uVar5 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) *
              -0x5555555555555555;
      uVar8 = uVar13;
      if ((uVar13 <= uVar5 && uVar5 - uVar13 != 0) &&
         (uVar8 = uVar12, uVar12 <= uVar5 && uVar5 - uVar12 != 0)) {
        free(local_e0);
        local_e0 = (char *)FUN_0068b3fc(0x20);
        local_e0[0x17] = '\0';
        *(undefined8 *)(local_e0 + 8) = uVar3;
        *(undefined8 *)local_e0 = uVar2;
        *(undefined8 *)(local_e0 + 0xf) = uVar1;
        uVar5 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) *
                -0x5555555555555555;
        uVar8 = uVar11;
        if ((uVar11 <= uVar5 && uVar5 - uVar11 != 0) &&
           (uVar8 = uVar10, uVar10 <= uVar5 && uVar5 - uVar10 != 0)) {
          free(local_e0);
          local_e0 = (char *)FUN_0068b3fc(0x20);
          local_e0[0x17] = '\0';
          *(undefined8 *)(local_e0 + 8) = uVar3;
          *(undefined8 *)local_e0 = uVar2;
          *(undefined8 *)(local_e0 + 0xf) = uVar1;
          uVar5 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) *
                  -0x5555555555555555;
          uVar8 = uVar9;
          if ((uVar9 <= uVar5 && uVar5 - uVar9 != 0) &&
             (uVar8 = uVar4, uVar4 <= uVar5 && uVar5 - uVar4 != 0)) {
            free(local_e0);
            local_b9 = 0;
            local_d0 = 0x2c;
            acStack_c7[0] = s_correspondenceVertices_0037d8ed[8];
            acStack_c7[1] = s_correspondenceVertices_0037d8ed[9];
            acStack_c7[2] = s_correspondenceVertices_0037d8ed[10];
            acStack_c7[3] = s_correspondenceVertices_0037d8ed[0xb];
            acStack_c7[4] = s_correspondenceVertices_0037d8ed[0xc];
            acStack_c7[5] = s_correspondenceVertices_0037d8ed[0xd];
            local_cf[0] = s_correspondenceVertices_0037d8ed[0];
            local_cf[1] = s_correspondenceVertices_0037d8ed[1];
            local_cf[2] = s_correspondenceVertices_0037d8ed[2];
            local_cf[3] = s_correspondenceVertices_0037d8ed[3];
            local_cf[4] = s_correspondenceVertices_0037d8ed[4];
            local_cf[5] = s_correspondenceVertices_0037d8ed[5];
            local_cf[6] = s_correspondenceVertices_0037d8ed[6];
            local_cf[7] = s_correspondenceVertices_0037d8ed[7];
            acStack_c1[0] = s_correspondenceVertices_0037d8ed[0xe];
            acStack_c1[1] = s_correspondenceVertices_0037d8ed[0xf];
            acStack_bf[0] = s_correspondenceVertices_0037d8ed[0x10];
            acStack_bf[1] = s_correspondenceVertices_0037d8ed[0x11];
            acStack_bf[2] = s_correspondenceVertices_0037d8ed[0x12];
            acStack_bf[3] = s_correspondenceVertices_0037d8ed[0x13];
            acStack_bf[4] = s_correspondenceVertices_0037d8ed[0x14];
            acStack_bf[5] = s_correspondenceVertices_0037d8ed[0x15];
            if (*(uint **)(param_1 + 0xbb0) != *(uint **)(param_1 + 3000)) {
              uVar8 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) *
                      -0x5555555555555555;
              puVar6 = *(uint **)(param_1 + 0xbb0);
              do {
                puVar7 = puVar6 + 1;
                uVar4 = (ulong)*puVar6;
                if (uVar8 < uVar4 || uVar8 - uVar4 == 0) {
                  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 00e64c28 to 00e64c37 has its CatchHandler @ 00e64f10 */
                  FUN_01913410(local_b8,uVar4);
                  bStack_70 = (byte)&local_d0 | 1;
                  uVar8 = (ulong)(local_b8[0] >> 1);
                  uVar4 = (ulong)local_b8 | 1;
                  if ((local_b8[0] & 1) != 0) {
                    uVar8 = local_b0;
                    uVar4 = uStack_a8;
                  }
                  local_80 = (byte)uVar4;
                  uStack_7f = (undefined6)(uVar4 >> 8);
                  cStack_79 = (char)(uVar4 >> 0x38);
                  cStack_78 = (char)uVar8;
                  uStack_77 = (undefined6)(uVar8 >> 8);
                  cStack_71 = (char)(uVar8 >> 0x38);
                  uStack_6f = (undefined1)((ulong)&local_d0 >> 8);
                  uStack_6e = (undefined1)((ulong)&local_d0 >> 0x10);
                  uStack_6d = (undefined1)((ulong)&local_d0 >> 0x18);
                  uStack_6c = (undefined4)((ulong)&local_d0 >> 0x20);
                  uStack_68 = 0x16;
                    /* try { // try from 00e64c68 to 00e64c83 has its CatchHandler @ 00e64ecc */
                  FUN_018808a0(&local_a0,"Out of bound special vertex \'{}\' in \'{}\'",0x28,0xdd,
                               &local_80);
                    /* try { // try from 00e64c88 to 00e64caf has its CatchHandler @ 00e64eb4 */
                  FUN_01911438(uVar3,&local_a0);
                    /* WARNING: Subroutine does not return */
                  FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
                }
                puVar6 = puVar7;
              } while (*(uint **)(param_1 + 3000) != puVar7);
            }
            uVar8 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) *
                    -0x5555555555555555;
            if (*(uint *)(param_1 + 0xbac) <= uVar8 && uVar8 - *(uint *)(param_1 + 0xbac) != 0) {
              return;
            }
            uVar3 = FUN_01920e78(0x10);
            local_a0 = (ulong)*(uint *)(param_1 + 0xbac);
            uStack_98 = 0;
                    /* try { // try from 00e64dcc to 00e64de7 has its CatchHandler @ 00e64e38 */
            FUN_018808a0(&local_80,"Out of bound special vertex \'{}\' in \'palmCenterIndex\'",0x35,
                         2,&local_a0);
                    /* try { // try from 00e64dec to 00e64e13 has its CatchHandler @ 00e64e14 */
            FUN_01911438(uVar3,&local_80);
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
          }
        }
      }
    }
  }
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 00e64d34 to 00e64d43 has its CatchHandler @ 00e64ef4 */
  FUN_01913410(local_b8,uVar8);
  uVar8 = (ulong)(local_b8[0] >> 1);
  uVar4 = (ulong)local_b8 | 1;
  if ((local_b8[0] & 1) != 0) {
    uVar8 = local_b0;
    uVar4 = uStack_a8;
  }
  local_80 = (byte)uVar4;
  uStack_7f = (undefined6)(uVar4 >> 8);
  cStack_79 = (char)(uVar4 >> 0x38);
  cStack_78 = (char)uVar8;
  uStack_77 = (undefined6)(uVar8 >> 8);
  cStack_71 = (char)(uVar8 >> 0x38);
  bStack_70 = (byte)local_e0;
  uStack_6f = (undefined1)((ulong)local_e0 >> 8);
  uStack_6e = (undefined1)((ulong)local_e0 >> 0x10);
  uStack_6d = (undefined1)((ulong)local_e0 >> 0x18);
  uStack_6c = (undefined4)((ulong)local_e0 >> 0x20);
  uStack_68 = 0x17;
                    /* try { // try from 00e64d70 to 00e64d8b has its CatchHandler @ 00e64e8c */
  FUN_018808a0(&local_a0,"Out of bound special vertex \'{}\' in \'{}\'",0x28,0xdd,&local_80);
                    /* try { // try from 00e64d90 to 00e64db7 has its CatchHandler @ 00e64e74 */
  FUN_01911438(uVar3,&local_a0);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e64f3c  FUN_00e64f3c  size=296

void FUN_00e64f3c(long param_1,uint *param_2,byte *param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  byte local_80 [8];
  ulong local_78;
  ulong uStack_70;
  undefined1 auStack_68 [24];
  ulong local_50;
  ulong uStack_48;
  byte *local_40;
  ulong uStack_38;
  
  uVar3 = (ulong)*param_2;
  uVar2 = ((*(long **)(param_1 + 0x38))[1] - **(long **)(param_1 + 0x38) >> 2) * -0x5555555555555555
  ;
  if ((((uVar3 <= uVar2 && uVar2 - uVar3 != 0) &&
       (uVar3 = (ulong)param_2[1], uVar3 <= uVar2 && uVar2 - uVar3 != 0)) &&
      (uVar3 = (ulong)param_2[2], uVar3 <= uVar2 && uVar2 - uVar3 != 0)) &&
     ((uVar3 = (ulong)param_2[3], uVar3 <= uVar2 && uVar2 - uVar3 != 0 &&
      (uVar3 = (ulong)param_2[4], uVar3 <= uVar2 && uVar2 - uVar3 != 0)))) {
    return;
  }
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 00e64fd0 to 00e64fdf has its CatchHandler @ 00e650a4 */
  FUN_01913410(local_80,uVar3);
  uStack_48 = (ulong)(local_80[0] >> 1);
  local_50 = (ulong)local_80 | 1;
  if ((local_80[0] & 1) != 0) {
    uStack_48 = local_78;
    local_50 = uStack_70;
  }
  uStack_38 = *(ulong *)(param_3 + 8);
  local_40 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    local_40 = param_3 + 1;
    uStack_38 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 00e6501c to 00e65037 has its CatchHandler @ 00e6507c */
  FUN_018808a0(auStack_68,"Out of bound special vertex \'{}\' in \'{}\'",0x28,0xdd,&local_50);
                    /* try { // try from 00e6503c to 00e65063 has its CatchHandler @ 00e65064 */
  FUN_01911438(uVar1,auStack_68);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e650b8  FUN_00e650b8  size=20

void FUN_00e650b8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_2 + 0xb28);
  uVar1 = *(undefined8 *)(param_2 + 0xb20);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0xb30);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 00e650cc  FUN_00e650cc  size=8

undefined4 FUN_00e650cc(long param_1)

{
  return *(undefined4 *)(param_1 + 0xbac);
}


// ==== 00e650d4  FUN_00e650d4  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e650d4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined1 auStack_c20 [3040];
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
                    /* try { // try from 00e65108 to 00e65113 has its CatchHandler @ 00e65314 */
  FUN_00e6f428(param_1 + 0x48);
  FUN_00e6f428(param_1 + 0x278);
  memset((void *)(param_1 + 0x4a8),0,0x678);
  uVar5 = DAT_0047e9f4;
  uVar4 = _UNK_0047e9ec;
  uVar3 = _DAT_0047e9e4;
  uVar2 = _UNK_0047e9d8;
  uVar1 = _DAT_0047e9d0;
  *(undefined4 *)(param_1 + 0xb30) = DAT_0047e9e0;
  *(undefined8 *)(param_1 + 0xb28) = uVar2;
  *(undefined8 *)(param_1 + 0xb20) = uVar1;
  uVar6 = DAT_0047ea08;
  uVar2 = _UNK_0047ea00;
  uVar1 = _DAT_0047e9f8;
  *(undefined4 *)(param_1 + 0xb44) = uVar5;
  *(undefined8 *)(param_1 + 0xb3c) = uVar4;
  *(undefined8 *)(param_1 + 0xb34) = uVar3;
  uVar5 = DAT_0047ea1c;
  uVar4 = _UNK_0047ea14;
  uVar3 = _DAT_0047ea0c;
  *(undefined4 *)(param_1 + 0xb58) = uVar6;
  *(undefined8 *)(param_1 + 0xb50) = uVar2;
  *(undefined8 *)(param_1 + 0xb48) = uVar1;
  uVar2 = _UNK_0047ea28;
  uVar1 = _DAT_0047ea20;
  *(undefined4 *)(param_1 + 0xb6c) = uVar5;
  uVar5 = DAT_0047ea30;
  *(undefined8 *)(param_1 + 0xb64) = uVar4;
  *(undefined8 *)(param_1 + 0xb5c) = uVar3;
  *(undefined8 *)(param_1 + 0xb78) = uVar2;
  *(undefined8 *)(param_1 + 0xb70) = uVar1;
  uVar7 = DAT_0047ea54;
  uVar4 = _UNK_0047ea4c;
  uVar3 = _DAT_0047ea44;
  uVar2 = _UNK_0047ea3c;
  uVar1 = _DAT_0047ea34;
  *(undefined4 *)(param_1 + 0xb80) = uVar5;
  *(undefined8 *)(param_1 + 0xb8c) = uVar2;
  *(undefined8 *)(param_1 + 0xb84) = uVar1;
  *(undefined8 *)(param_1 + 0xb9c) = uVar4;
  *(undefined8 *)(param_1 + 0xb94) = uVar3;
  *(undefined8 *)(param_1 + 0xba4) = uVar7;
  *(undefined4 *)(param_1 + 0xbac) = 0x104;
  *(undefined8 *)(param_1 + 3000) = 0;
  *(undefined8 *)(param_1 + 0xbc0) = 0;
  *(undefined8 *)(param_1 + 0xbb0) = 0;
                    /* try { // try from 00e651d4 to 00e651db has its CatchHandler @ 00e652b0 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x50);
  uVar12 = _UNK_0047eaa4;
  uVar11 = _DAT_0047ea9c;
  uVar10 = _UNK_0047ea94;
  uVar9 = _DAT_0047ea8c;
  uVar8 = _UNK_0047ea84;
  uVar7 = _DAT_0047ea7c;
  uVar4 = _UNK_0047ea74;
  uVar3 = _DAT_0047ea6c;
  uVar2 = _UNK_0047ea64;
  uVar1 = _DAT_0047ea5c;
  *(undefined8 **)(param_1 + 0xbb0) = puVar13;
  *(undefined8 **)(param_1 + 0xbc0) = puVar13 + 10;
  puVar13[7] = uVar10;
  puVar13[6] = uVar9;
  puVar13[9] = uVar12;
  puVar13[8] = uVar11;
  puVar13[3] = uVar4;
  puVar13[2] = uVar3;
  puVar13[5] = uVar8;
  puVar13[4] = uVar7;
  puVar13[1] = uVar2;
  *puVar13 = uVar1;
  *(undefined8 **)(param_1 + 3000) = puVar13 + 10;
  *(undefined8 *)(param_1 + 0xbd0) = 0;
  *(undefined8 *)(param_1 + 0xbc8) = 0;
                    /* try { // try from 00e65218 to 00e65223 has its CatchHandler @ 00e65250 */
  FUN_00e6653c(auStack_c20,param_2);
  FUN_00e6539c(param_1,auStack_c20);
  FUN_00b4e47c(auStack_c20);
  return;
}


