// module-slam part 244 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016f1e70  FUN_016f1e70  [none]
//   016f1f04  FUN_016f1f04  [none]
//   016f2050  FUN_016f2050  [none]
//   016f22d8  FUN_016f22d8  [none]
//   016f23a0  FUN_016f23a0  [none]
//   016f2530  FUN_016f2530  [none]
//   016f25a8  FUN_016f25a8  [none]
//   016f266c  FUN_016f266c  [none]
//   016f2720  FUN_016f2720  [none]
//   016f2848  FUN_016f2848  [none]
//   016f29ec  FUN_016f29ec  [none]
//   016f2a40  FUN_016f2a40  [none]
//   016f3098  FUN_016f3098  [none]
//   016f30d4  FUN_016f30d4  [none]
//   016f313c  FUN_016f313c  [none]
//   016f31cc  FUN_016f31cc  [none]
//   016f32dc  FUN_016f32dc  [none]
//   016f34e0  FUN_016f34e0  [none]
//   016f356c  FUN_016f356c  [none]
//   016f36f4  FUN_016f36f4  [none]
//   016f36fc  FUN_016f36fc  [none]
//   016f3a98  FUN_016f3a98  [none]
//   016f3dc0  FUN_016f3dc0  [none]
//   016f40ec  FUN_016f40ec  [none]
//   016f4414  FUN_016f4414  [none]
//   016f4740  FUN_016f4740  [none]
//   016f4b2c  FUN_016f4b2c  [none]
//   016f51a4  FUN_016f51a4  [none]
//   016f51e0  FUN_016f51e0  [none]
//   016f5270  FUN_016f5270  [none]
//   016f5380  FUN_016f5380  [none]
//   016f54a8  FUN_016f54a8  [none]
//   016f55ec  FUN_016f55ec  [none]
//   016f565c  FUN_016f565c  [none]
//   016f59f8  FUN_016f59f8  [none]
//   016f5d20  FUN_016f5d20  [none]
//   016f6048  FUN_016f6048  [none]
//   016f6370  FUN_016f6370  [none]
//   016f6698  FUN_016f6698  [none]
//   016f6aa4  FUN_016f6aa4  [none]
//   016f6b70  FUN_016f6b70  [none]
//   016f70d8  FUN_016f70d8  [none]
//   016f7a10  FUN_016f7a10  [none]
//   016f7bac  FUN_016f7bac  [none]
//   016f7f28  FUN_016f7f28  [none]
//   016f8030  FUN_016f8030  [none]
//   016f834c  FUN_016f834c  [none]
//   016f84b0  FUN_016f84b0  [none]
//   016f87a0  FUN_016f87a0  [none]
//   016f90d8  FUN_016f90d8  [none]
//   016f9294  FUN_016f9294  [none]
//   016f94b8  FUN_016f94b8  [none]
//   016f9dc4  FUN_016f9dc4  [none]
//   016f9ecc  FUN_016f9ecc  [none]
//   016fa114  FUN_016fa114  [none]
//   016fa284  FUN_016fa284  [none]
//   016fa440  FUN_016fa440  [none]
//   016fa758  FUN_016fa758  [none]

// ==== 016f1e70  FUN_016f1e70  size=148

void FUN_016f1e70(long param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 local_24;
  
  plVar4 = (long *)(param_1 + 0x18);
  puVar2 = (undefined8 *)*plVar4;
  lVar1 = *(long *)(param_1 + 0x20) - (long)puVar2;
  lVar3 = lVar1 >> 3;
  local_24 = param_3;
  if (lVar1 == 0) {
    FUN_00b75114(plVar4,lVar3 * 0x5555555555555555 + 1);
    puVar2 = (undefined8 *)*plVar4;
  }
  else if (1 < (ulong)(lVar3 * -0x5555555555555555)) {
    *(undefined8 **)(param_1 + 0x20) = puVar2 + 3;
  }
  uVar6 = param_2[1];
  uVar5 = *param_2;
  puVar2[2] = param_2[2];
  puVar2[1] = uVar6;
  *puVar2 = uVar5;
  FUN_016f1c3c(param_1,1,&local_24);
  return;
}


// ==== 016f1f04  FUN_016f1f04  size=332

void FUN_016f1f04(long *param_1,ulong param_2,long param_3)

{
  int *piVar1;
  ulong uVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  bool bVar6;
  void *__ptr;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  short *psVar11;
  ulong uVar12;
  undefined8 local_48;
  
  lVar8 = param_1[1] - *param_1 >> 3;
  bVar6 = param_2 < (ulong)(lVar8 * -0x3333333333333333);
  lVar8 = param_2 + lVar8 * 0x3333333333333333;
  if (bVar6 || lVar8 == 0) {
    if (bVar6) {
      lVar7 = *param_1 + param_2 * 0x28;
      lVar8 = param_1[1];
      while (lVar5 = lVar8, lVar5 != lVar7) {
        __ptr = *(void **)(lVar5 + -0x20);
        lVar8 = lVar5 + -0x28;
        if (__ptr != (void *)0x0) {
          *(void **)(lVar5 + -0x18) = __ptr;
          free(__ptr);
        }
      }
      param_1[1] = lVar7;
    }
    if (param_2 == 0) {
      return;
    }
  }
  else {
    FUN_016f2050(param_1,lVar8);
  }
  lVar8 = 0;
  psVar11 = (short *)(param_3 + 2);
  do {
    lVar7 = *param_1;
    sVar4 = psVar11[-1];
    sVar3 = *psVar11;
    piVar1 = (int *)(lVar7 + lVar8);
    *piVar1 = (int)sVar4;
    piVar1[1] = (int)sVar3;
    uVar12 = (ulong)((int)sVar3 * (int)sVar4);
    uVar10 = uVar12 >> 6;
    uVar2 = uVar12 & 0x3f;
    uVar9 = *(long *)(piVar1 + 4) - *(long *)(piVar1 + 2) >> 3;
    if (uVar2 != 0) {
      uVar10 = uVar10 + 1;
    }
    lVar5 = uVar10 - uVar9;
    local_48 = 0;
    if (lVar5 != 0) {
      if (uVar10 < uVar9 || lVar5 == 0) {
        if (uVar10 < uVar9) {
          *(ulong *)(piVar1 + 4) = *(long *)(piVar1 + 2) + uVar10 * 8;
        }
      }
      else {
        FUN_00736328(lVar7 + lVar8 + 8,lVar5,&local_48);
      }
    }
    *(ulong *)(piVar1 + 8) = uVar12;
    if (uVar2 != 0) {
      *(ulong *)(*(long *)(piVar1 + 4) + -8) =
           *(ulong *)(*(long *)(piVar1 + 4) + -8) & (-1L << uVar2 ^ 0xffffffffffffffffU);
    }
    lVar8 = lVar8 + 0x28;
    param_2 = param_2 - 1;
    psVar11 = psVar11 + 2;
  } while (param_2 != 0);
  return;
}


// ==== 016f2050  FUN_016f2050  size=560

void FUN_016f2050(long *param_1,ulong param_2)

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
  long lVar9;
  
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
        *(undefined8 *)((long)pvVar6 + lVar8 + -0x28) = *(undefined8 *)((long)__s + lVar8 + -0x28);
                    /* try { // try from 016f21c0 to 016f21c3 has its CatchHandler @ 016f2280 */
        FUN_006e1f84((long)pvVar6 + lVar8 + -0x20,(long)__s + lVar8 + -0x20);
        lVar9 = lVar8 + -0x28;
        *(undefined8 *)((long)pvVar6 + lVar8 + -8) = *(undefined8 *)((long)__s + lVar8 + -8);
        lVar8 = lVar9;
      } while ((long)pvVar7 - (long)__s != lVar9);
      __s = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
      *param_1 = (long)pvVar6 + lVar9;
      param_1[1] = lVar4;
      param_1[2] = lVar3;
      while (pvVar6 = pvVar7, __s != pvVar6) {
        __ptr = *(void **)((long)pvVar6 + -0x20);
        pvVar7 = (void *)((long)pvVar6 + -0x28);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x18) = __ptr;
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


// ==== 016f22d8  FUN_016f22d8  size=92

void FUN_016f22d8(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 016f22f8 to 016f22ff has its CatchHandler @ 016f2370 */
  puVar1 = (undefined8 *)FUN_0068b3fc(8);
  param_1[8] = puVar1 + 1;
  *puVar1 = 0;
  param_1[6] = puVar1;
  param_1[7] = puVar1 + 1;
  *(undefined1 *)(param_1 + 9) = 0;
  if (0 < param_2) {
                    /* try { // try from 016f231c to 016f2327 has its CatchHandler @ 016f2334 */
    FUN_016f23a0(param_1,param_2);
  }
  return;
}


// ==== 016f23a0  FUN_016f23a0  size=400

void FUN_016f23a0(long *param_1,int param_2)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  ulong uVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int local_28;
  int local_24;
  
  uVar7 = (ulong)param_2;
  uVar6 = param_1[1] - *param_1;
  uVar4 = (long)uVar6 >> 3;
  local_24 = param_2;
  if (uVar4 < uVar7) {
    FUN_016f2720(param_1,uVar7 - uVar4);
  }
  else if (uVar7 < uVar4) {
    param_1[1] = *param_1 + uVar7 * 8;
  }
  lVar1 = param_1[3];
  uVar4 = param_1[4] - lVar1 >> 2;
  if (uVar4 < uVar7) {
    FUN_006f596c(param_1 + 3,uVar7 - uVar4);
  }
  else if (uVar7 < uVar4) {
    param_1[4] = lVar1 + uVar7 * 4;
  }
  if (param_2 == 0) {
    if (param_1[6] + 8 != param_1[7]) {
      param_1[7] = param_1[6] + 8;
      return;
    }
  }
  else {
    if ((int)(uVar6 >> 3) <= param_2) {
      *(int *)(param_1[7] + -4) = param_2 + -1;
      return;
    }
    piVar2 = (int *)param_1[6];
    piVar5 = (int *)param_1[7];
    if ((long)piVar5 - (long)piVar2 != 0) {
      uVar4 = (long)piVar5 - (long)piVar2 >> 3;
      piVar3 = piVar2;
      do {
        uVar6 = uVar4 >> 1;
        piVar2 = piVar3 + uVar6 * 2 + 2;
        uVar4 = uVar4 + ~uVar6;
        if (param_2 <= piVar3[uVar6 * 2]) {
          piVar2 = piVar3;
          uVar4 = uVar6;
        }
        piVar3 = piVar2;
      } while (uVar4 != 0);
    }
    if (piVar2 == piVar5) {
      piVar5[-1] = param_2 + -1;
      return;
    }
    param_1[7] = (long)piVar2;
    piVar2[-1] = param_2 + -1;
    local_28 = local_24 + -1;
    piVar2 = (int *)param_1[7];
    if ((int *)param_1[8] <= piVar2) {
      FUN_00cfd144(param_1 + 6,&local_24,&local_28);
      return;
    }
    *piVar2 = local_24;
    piVar2[1] = local_28;
    param_1[7] = (long)(piVar2 + 2);
  }
  return;
}


// ==== 016f2530  FUN_016f2530  size=120

void FUN_016f2530(long *param_1)

{
  undefined4 *puVar1;
  long local_20;
  undefined4 local_14;
  
  puVar1 = (undefined4 *)param_1[6];
  param_1[7] = (long)puVar1;
  local_14 = 0;
  local_20 = (param_1[1] - *param_1 >> 3) + -1;
  if (puVar1 < (undefined4 *)param_1[8]) {
    *puVar1 = 0;
    puVar1[1] = (int)local_20;
    param_1[7] = (long)(puVar1 + 2);
    *(undefined1 *)(param_1 + 9) = 0;
    return;
  }
  FUN_00cfd244(param_1 + 6,&local_14,&local_20);
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


// ==== 016f25a8  FUN_016f25a8  size=196

int FUN_016f25a8(long *param_1,int param_2)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  long local_28;
  int local_14;
  
  lVar3 = param_1[7];
  uVar2 = (long)*(int *)(lVar3 + -8) + (long)param_2;
  if ((ulong)(param_1[1] - *param_1 >> 3) < uVar2) {
    FUN_016f23a0(param_1);
    lVar3 = param_1[7];
    uVar2 = (ulong)(uint)(*(int *)(lVar3 + -8) + param_2);
  }
  local_14 = (int)uVar2;
  *(int *)(lVar3 + -4) = local_14 + -1;
  local_28 = (param_1[1] - *param_1 >> 3) + -1;
  piVar1 = (int *)param_1[7];
  if (piVar1 < (int *)param_1[8]) {
    *piVar1 = local_14;
    piVar4 = piVar1 + 2;
    piVar1[1] = (int)local_28;
    param_1[7] = (long)piVar4;
  }
  else {
    FUN_00cfd244(param_1 + 6,&local_14,&local_28);
    piVar4 = (int *)param_1[7];
  }
  return (int)((ulong)((long)piVar4 - param_1[6]) >> 3) + -2;
}


// ==== 016f266c  FUN_016f266c  size=180

void FUN_016f266c(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = param_1[6];
  if (1 < (int)((ulong)(param_1[7] - lVar7) >> 3)) {
    lVar4 = 0;
    lVar5 = 0;
    plVar6 = (long *)(param_3 + 0x10);
    do {
      lVar8 = *param_1;
      lVar2 = (long)*(int *)(lVar7 + lVar4);
      lVar3 = (long)((int *)(lVar7 + lVar4))[2];
      lVar1 = lVar8 + lVar2 * 8;
      lVar7 = ((lVar8 + lVar3 * 8) - lVar1) + 8;
      if ((lVar7 == -8) || ((lVar8 == 0 && (lVar7 != 0)))) {
LAB_016f2714:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar9 = param_1[3];
      lVar8 = lVar9 + lVar2 * 4;
      lVar2 = ((lVar9 + lVar3 * 4) - lVar8) + 4;
      if ((lVar2 == -4) || ((lVar9 == 0 && (lVar2 != 0)))) goto LAB_016f2714;
      plVar6[-2] = lVar7 >> 3;
      plVar6[-1] = lVar1;
      *plVar6 = lVar2 >> 2;
      plVar6[1] = lVar8;
      lVar7 = param_1[6];
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 8;
      plVar6 = plVar6 + 4;
    } while (lVar5 < (param_1[7] - lVar7) * 0x20000000 + -0x100000000 >> 0x20);
  }
  return;
}


// ==== 016f2720  FUN_016f2720  size=296

void FUN_016f2720(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  
  puVar5 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar5 >> 3) < param_2) {
    puVar6 = (undefined8 *)*param_1;
    lVar10 = (long)puVar5 - (long)puVar6 >> 3;
    uVar1 = lVar10 + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar7 = param_1[2] - (long)puVar6;
    uVar9 = lVar7 >> 2;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar7 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      uVar9 = 0;
    }
    else {
      if ((uVar1 >> 0x3d != 0) || (pvVar3 = malloc(uVar1 * 8 + 0x10), pvVar3 == (void *)0x0)) {
LAB_016f2818:
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar9 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar9 - 8) = pvVar3;
      if (uVar9 == 0) goto LAB_016f2818;
      puVar6 = (undefined8 *)*param_1;
      puVar5 = (undefined8 *)param_1[1];
    }
    puVar8 = (undefined8 *)(uVar9 + lVar10 * 8);
    puVar2 = puVar8 + param_2;
    if (puVar5 != puVar6) {
      do {
        puVar5 = puVar5 + -1;
        puVar8 = puVar8 + -1;
        *puVar8 = *puVar5;
      } while (puVar6 != puVar5);
      puVar5 = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = uVar9 + uVar1 * 8;
    if (puVar5 != (undefined8 *)0x0) {
      free((void *)puVar5[-1]);
      return;
    }
  }
  else {
    param_1[1] = (long)(puVar5 + param_2);
  }
  return;
}


// ==== 016f2848  FUN_016f2848  size=392

void FUN_016f2848(undefined8 *param_1,undefined4 param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_28 [8];
  ulong local_20;
  ulong uStack_18;
  
  uVar4 = 1;
  uVar5 = DAT_00417f90;
  uVar6 = DAT_00418b58;
  uVar3 = param_2;
  switch(param_2) {
  case 0:
    goto switchD_016f2888_caseD_0;
  default:
    FUN_00c39064(local_28);
    uVar1 = (ulong)(local_28[0] >> 1);
    uVar2 = (ulong)local_28 | 1;
    if ((local_28[0] & 1) != 0) {
      uVar1 = local_20;
      uVar2 = uStack_18;
    }
                    /* try { // try from 016f29b4 to 016f29cf has its CatchHandler @ 016f29d0 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error",
                 "Unsupported camera model type: {}, no static information available!",0x43,uVar2,
                 uVar1);
  case 3:
  case 0x15:
    uVar3 = 0;
    param_2 = 0;
    uVar4 = 0;
    uVar6 = DAT_00418e68;
    goto switchD_016f2888_caseD_0;
  case 4:
  case 0xd:
  case 0x10:
  case 0x13:
    uVar3 = 0;
    param_2 = 0;
    uVar6 = DAT_00418e68;
    goto LAB_016f294c;
  case 5:
  case 6:
    uVar6 = DAT_00419070;
    break;
  case 8:
    uVar3 = 0;
    param_2 = 0;
    uVar6 = DAT_00418f20;
    goto LAB_016f294c;
  case 0xb:
  case 0x14:
    uVar6 = DAT_00418ad8;
    break;
  case 0xc:
    uVar3 = 1;
    uVar6 = DAT_00418988;
    goto LAB_016f2948;
  case 0xf:
    uVar6 = DAT_00418890;
    break;
  case 0x11:
    uVar6 = DAT_00418d48;
    break;
  case 0x12:
    uVar6 = DAT_00417d50;
    break;
  case 0x16:
    uVar3 = 0;
    param_2 = 0;
    uVar4 = 0;
    uVar5 = DAT_00418020;
    uVar6 = DAT_00419138;
    goto switchD_016f2888_caseD_0;
  }
  uVar3 = 0;
LAB_016f2948:
  param_2 = 1;
  uVar5 = DAT_00418310;
LAB_016f294c:
  uVar4 = 1;
switchD_016f2888_caseD_0:
  *param_1 = uVar6;
  *(undefined4 *)(param_1 + 1) = uVar3;
  *(undefined4 *)((long)param_1 + 0xc) = param_2;
  param_1[2] = uVar5;
  *(undefined1 *)(param_1 + 3) = uVar4;
  return;
}


// ==== 016f29ec  FUN_016f29ec  size=84

void FUN_016f29ec(long param_1,long *param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined *puVar1;
  undefined8 local_88 [13];
  
  local_88[0] = *param_4;
  FUN_00d40fec(param_2,param_3,local_88);
  puVar1 = PTR_DAT_019a0480;
  param_2[0x16] = param_1;
  *param_2 = (long)(puVar1 + 0x10);
  FUN_016f2a40(param_2);
  return;
}


// ==== 016f2a40  FUN_016f2a40  size=1440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016f2a40(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong *puVar20;
  double dVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  double local_2d0;
  double dStack_2c8;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double dStack_298;
  double local_290;
  double dStack_288;
  double local_280;
  double dStack_278;
  undefined4 local_160;
  undefined1 local_15c;
  ulong **local_148;
  void *local_140;
  long lStack_138;
  undefined8 **local_130;
  undefined8 *local_128;
  long local_120;
  long lStack_118;
  ulong *local_108;
  long local_100;
  undefined8 *local_f8;
  ulong local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  double local_b8;
  double local_b0;
  undefined1 auStack_a8 [8];
  ulong **local_a0;
  double **local_98;
  undefined1 *local_90;
  undefined8 ***local_88;
  undefined8 **local_80 [2];
  long local_70;
  double *local_68;
  
  local_b0 = 0.0;
  local_b8 = 0.0;
                    /* try { // try from 016f2a68 to 016f2aa3 has its CatchHandler @ 016f3024 */
  FUN_0070568c(&local_b8,0xb,1);
  if (local_b0 == 5.43472210425371e-323) {
    uVar11 = 10;
    dVar21 = 5.43472210425371e-323;
LAB_016f2ac0:
    lVar14 = 0;
    lVar16 = 0;
    do {
      puVar10 = (undefined8 *)((long)param_1 + lVar14 + 0x28);
      uVar5 = *puVar10;
      lVar16 = lVar16 + 2;
      ((undefined8 *)((long)local_b8 + lVar14))[1] = puVar10[1];
      *(undefined8 *)((long)local_b8 + lVar14) = uVar5;
      lVar14 = lVar14 + 0x10;
    } while (lVar16 < (long)uVar11);
  }
  else {
    FUN_0070568c(&local_b8,0xb,1);
    dVar21 = local_b0;
    if ((long)local_b0 < 0) {
      dVar21 = (double)((long)local_b0 + 1);
    }
    uVar11 = (ulong)dVar21 & 0xfffffffffffffffe;
    dVar21 = local_b0;
    if (1 < (long)local_b0) goto LAB_016f2ac0;
  }
  uVar9 = (long)dVar21 - uVar11;
  if (uVar9 != 0 && (long)uVar11 <= (long)dVar21) {
    uVar12 = uVar11;
    if (3 < uVar9) {
      if ((param_1 + (long)dVar21 + 5 <= (long *)((long)local_b8 + uVar11 * 8)) ||
         ((long *)((long)local_b8 + (long)dVar21 * 8) <= param_1 + uVar11 + 5)) {
        uVar17 = uVar9 & 0xfffffffffffffffc;
        uVar12 = uVar11 + uVar17;
        plVar6 = (long *)(uVar11 * 8 + (long)local_b8 + 0x10);
        plVar13 = param_1 + uVar11 + 7;
        uVar11 = uVar17;
        do {
          plVar1 = plVar13 + -1;
          lVar16 = plVar13[-2];
          lVar23 = plVar13[1];
          lVar14 = *plVar13;
          uVar11 = uVar11 - 4;
          plVar13 = plVar13 + 4;
          plVar6[-1] = *plVar1;
          plVar6[-2] = lVar16;
          plVar6[1] = lVar23;
          *plVar6 = lVar14;
          plVar6 = plVar6 + 4;
        } while (uVar11 != 0);
        if (uVar9 == uVar17) goto LAB_016f2b80;
      }
    }
    lVar16 = (long)dVar21 - uVar12;
    plVar6 = (long *)((long)local_b8 + uVar12 * 8);
    plVar13 = param_1 + uVar12 + 5;
    do {
      lVar16 = lVar16 + -1;
      *plVar6 = *plVar13;
      plVar6 = plVar6 + 1;
      plVar13 = plVar13 + 1;
    } while (lVar16 != 0);
  }
LAB_016f2b80:
  *(undefined8 *)((long)local_b8 + 0x48) = 0;
  *(undefined8 *)((long)local_b8 + 0x50) = 0;
  local_2b8 = 0.0;
  local_2b0 = 0.0;
  local_2d0 = local_b8;
  dStack_2c8 = local_b0;
                    /* try { // try from 016f2b9c to 016f2ba7 has its CatchHandler @ 016f2ff8 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_2d0);
  if (local_2b8 != 0.0) {
    free(*(void **)((long)local_2b8 + -8));
  }
                    /* try { // try from 016f2bc0 to 016f2be7 has its CatchHandler @ 016f3034 */
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  local_c8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c0 = 0;
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
                    /* try { // try from 016f2bfc to 016f2c0b has its CatchHandler @ 016f2ff0 */
  FUN_016f4740(param_1,&local_d0,&local_e8);
  puVar10 = local_d0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = 0;
  uVar11 = (long)local_c8 - (long)local_d0 >> 3;
                    /* try { // try from 016f2c20 to 016f2c4b has its CatchHandler @ 016f3014 */
  FUN_0070568c(&local_f8,uVar11,1);
  if (local_f0 != uVar11) {
    FUN_0070568c(&local_f8,uVar11,1);
    uVar11 = local_f0;
  }
  uVar9 = uVar11;
  if ((long)uVar11 < 0) {
    uVar9 = uVar11 + 1;
  }
  uVar9 = uVar9 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    lVar16 = 0;
    puVar7 = local_f8;
    puVar18 = puVar10;
    do {
      uVar5 = *puVar18;
      lVar16 = lVar16 + 2;
      puVar7[1] = puVar18[1];
      *puVar7 = uVar5;
      puVar7 = puVar7 + 2;
      puVar18 = puVar18 + 2;
    } while (lVar16 < (long)uVar9);
  }
  uVar12 = (long)uVar11 % 2;
  if (uVar12 != 0 && (long)uVar9 <= (long)uVar11) {
    uVar17 = uVar9;
    if (3 < uVar12) {
      if ((puVar10 + uVar11 <= local_f8 + uVar9) || (local_f8 + uVar11 <= puVar10 + uVar9)) {
        uVar15 = uVar12 & 0xfffffffffffffffc;
        uVar17 = uVar9 + uVar15;
        puVar18 = local_f8 + uVar9 + 2;
        puVar7 = puVar10 + uVar9 + 2;
        uVar9 = uVar15;
        do {
          puVar2 = puVar7 + -1;
          uVar5 = puVar7[-2];
          uVar24 = puVar7[1];
          uVar22 = *puVar7;
          uVar9 = uVar9 - 4;
          puVar7 = puVar7 + 4;
          puVar18[-1] = *puVar2;
          puVar18[-2] = uVar5;
          puVar18[1] = uVar24;
          *puVar18 = uVar22;
          puVar18 = puVar18 + 4;
        } while (uVar9 != 0);
        if (uVar12 == uVar15) goto LAB_016f2d18;
      }
    }
    lVar16 = uVar11 - uVar17;
    puVar7 = local_f8 + uVar17;
    puVar10 = puVar10 + uVar17;
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar10;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar16 != 0);
  }
LAB_016f2d18:
  puVar20 = (ulong *)((long)local_c8 - (long)local_d0);
  iVar19 = (int)((ulong)puVar20 >> 4);
  puVar8 = puVar20;
  if (2 < (*(uint *)(PTR_PTR_01999cd8 + 0x10) & 0xf)) {
                    /* try { // try from 016f2d48 to 016f2d63 has its CatchHandler @ 016f2fe0 */
    FUN_006e48d0(PTR_PTR_01999cd8,3,"Number of actual samples used for the fitting: {}",0x31,
                 (long)iVar19);
    puVar8 = (ulong *)((long)local_c8 - (long)local_d0);
  }
  lVar16 = (long)puVar8 >> 3;
  local_108 = (ulong *)0x0;
  local_100 = 0;
  puVar3 = local_108;
  uVar5 = _DAT_00412340;
  uVar22 = _UNK_00412348;
  if (puVar8 != (ulong *)0x0) {
    if (0 < (long)puVar8) {
      if ((ulong)((lVar16 + ((long)puVar8 >> 2)) * 2) >> 0x3d != 0) {
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016f2fc8 to 016f2fdf has its CatchHandler @ 016f3010 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar4 = malloc(lVar16 * 0x30 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar8 = (ulong *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        puVar8[-1] = (ulong)pvVar4;
        puVar3 = puVar8;
        uVar5 = _DAT_00412340;
        uVar22 = _UNK_00412348;
        if (puVar8 != (ulong *)0x0) goto joined_r0x016f2ec0;
      }
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 016f2fa0 to 016f2fb7 has its CatchHandler @ 016f3010 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar8 = (ulong *)0x0;
    local_108 = (ulong *)0x0;
    puVar3 = local_108;
  }
joined_r0x016f2ec0:
  local_108 = puVar3;
  _DAT_00412340 = uVar5;
  _UNK_00412348 = uVar22;
  local_100 = lVar16;
  if (0 < iVar19) {
    uVar11 = 0;
    do {
      local_148 = (ulong **)(puVar8 + uVar11 * 2);
      dStack_2c8 = (double)(local_f8 + uVar11 * 2)[1];
      dVar21 = (double)local_f8[uVar11 * 2];
      local_280 = dVar21 * dVar21 + dStack_2c8 * dStack_2c8;
      local_290 = (dVar21 + dVar21) * dStack_2c8;
      dStack_288 = local_280 + (dStack_2c8 + dStack_2c8) * dStack_2c8;
      local_2d0 = local_280 * dVar21;
      dStack_2c8 = local_280 * dStack_2c8;
      local_2c0 = local_280 * local_2d0;
      local_2b8 = local_280 * dStack_2c8;
      local_2b0 = local_280 * local_2c0;
      dStack_2a8 = local_280 * local_2b8;
      local_128 = (undefined8 *)(uVar11 << 1);
      local_2a0 = local_280 * local_2b0;
      dStack_298 = local_280 * dStack_2a8;
      local_280 = local_280 + (dVar21 + dVar21) * dVar21;
      local_120 = 0;
                    /* try { // try from 016f2e98 to 016f2e9f has its CatchHandler @ 016f303c */
      dStack_278 = local_290;
      local_140 = (void *)uVar5;
      lStack_138 = uVar22;
      local_130 = &local_108;
      lStack_118 = local_100;
      local_a0 = (ulong **)local_80;
      local_98 = &local_68;
      local_90 = auStack_a8;
      local_88 = &local_148;
      local_80[0] = local_148;
      local_70 = local_100;
      local_68 = &local_2d0;
      FUN_016f7a10(&local_a0);
      uVar11 = uVar11 + 1;
      puVar8 = local_108;
    } while (uVar11 != ((ulong)puVar20 >> 4 & 0xffffffff));
  }
  local_160 = 2;
  local_148 = &local_108;
  local_140 = local_e8;
  local_120 = (long)local_c8 - (long)local_d0 >> 3;
  lStack_138 = (long)local_e0 - (long)local_e8 >> 3;
  local_128 = local_d0;
  local_15c = 0;
                    /* try { // try from 016f2f04 to 016f2f0f has its CatchHandler @ 016f2fec */
  local_a0 = local_148;
  local_98 = (double **)local_148;
  FUN_016f7bac(&local_2d0,&local_a0);
                    /* try { // try from 016f2f14 to 016f2f1f has its CatchHandler @ 016f2fe8 */
  FUN_016f8030(&local_2d0,&local_148,param_1 + 0x10);
  if (local_108 != (ulong *)0x0) {
    free((void *)local_108[-1]);
  }
  if (local_f8 != (undefined8 *)0x0) {
    free((void *)local_f8[-1]);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_d0 != (undefined8 *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != 0.0) {
    free(*(void **)((long)local_b8 + -8));
  }
  return;
}


// ==== 016f3098  FUN_016f3098  size=60

void FUN_016f3098(long param_1,long *param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  FUN_016c1d60(param_2,param_3);
  puVar1 = PTR_DAT_019a0480;
  param_2[0x16] = param_1;
  *param_2 = (long)(puVar1 + 0x10);
  FUN_016f2a40(param_2);
  return;
}


// ==== 016f30d4  FUN_016f30d4  size=104

void FUN_016f30d4(long param_1,long *param_2,undefined4 param_3,undefined8 *param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_88 [13];
  
  local_88[0] = *param_4;
  FUN_00d40fec(param_2,param_3,local_88);
  *param_2 = (long)(PTR_DAT_019a0480 + 0x10);
  lVar4 = param_5[3];
  lVar3 = param_5[2];
  lVar2 = param_5[5];
  lVar1 = param_5[4];
  lVar6 = param_5[1];
  lVar5 = *param_5;
  param_2[0x16] = param_1;
  param_2[0x13] = lVar4;
  param_2[0x12] = lVar3;
  param_2[0x15] = lVar2;
  param_2[0x14] = lVar1;
  param_2[0x11] = lVar6;
  param_2[0x10] = lVar5;
  return;
}


// ==== 016f313c  FUN_016f313c  size=116

void FUN_016f313c(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016f315c to 016f3163 has its CatchHandler @ 016f31b0 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016f31cc  FUN_016f31cc  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016f31cc(undefined8 *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long local_140 [2];
  long local_130;
  long lStack_128;
  long local_118 [2];
  long local_108;
  double *local_f8 [5];
  undefined8 local_d0 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8 [2];
  long local_98;
  undefined8 *local_88 [2];
  long local_78 [5];
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar4 = *param_4;
  lVar3 = *param_5;
  if (lVar4 == 0 && lVar3 == 0) {
    local_78[0] = *param_3;
    local_a8[0] = 0;
    local_98 = param_4[2];
    local_d0[0] = 0;
    uStack_b8 = _UNK_00412ae8;
    local_c0 = _DAT_00412ae0;
    local_88[0] = param_1;
    FUN_016f32dc(param_2,local_78,local_88,local_a8,local_d0);
  }
  else {
    local_f8[0] = (double *)*param_3;
    local_108 = param_4[2];
    lStack_128 = param_5[3];
    local_130 = param_5[2];
    dVar5 = local_f8[0][2];
    if ((dVar5 != 0.0) &&
       (dVar8 = local_f8[0][1], dVar7 = *local_f8[0], local_140[0] = lVar3, local_118[0] = lVar4,
       dVar6 = (double)(**(code **)(*param_2 + 0xa0))(param_2),
       (dVar7 / dVar5) * (dVar7 / dVar5) + (dVar8 / dVar5) * (dVar8 / dVar5) <= dVar6)) {
      plVar1 = (long *)0x0;
      if (lVar4 != 0) {
        plVar1 = local_118;
      }
      plVar2 = (long *)(undefined1 *)0x0;
      if (lVar3 != 0) {
        plVar2 = local_140;
      }
      FUN_00d40200(&local_50,local_f8,param_2 + 5,plVar1,plVar2);
      param_1[1] = uStack_48;
      *param_1 = local_50;
    }
  }
  return;
}


// ==== 016f32dc  FUN_016f32dc  size=516

bool FUN_016f32dc(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  double *pdVar2;
  undefined8 *puVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  long local_b0 [2];
  long local_a0;
  long lStack_98;
  long local_88 [2];
  long local_78;
  double *local_68 [5];
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_88[0] = *param_4;
  if (local_88[0] == 0) {
    pdVar2 = (double *)*param_2;
    dVar6 = pdVar2[1];
    dVar5 = *pdVar2;
    dVar7 = pdVar2[2];
    dVar8 = SQRT(dVar5 * dVar5 + dVar6 * dVar6 + dVar7 * dVar7);
    if (DAT_00418620 <= dVar8) {
      dVar5 = dVar5 / dVar8;
      dVar6 = dVar6 / dVar8;
      dVar7 = acos(dVar7 / dVar8);
      dVar7 = dVar7 / SQRT(dVar5 * dVar5 + dVar6 * dVar6);
      dVar5 = dVar7 * dVar5;
      dVar7 = dVar7 * dVar6;
      dVar6 = dVar5 * dVar5 + dVar7 * dVar7;
      dVar9 = dVar6 * dVar6;
      dVar8 = dVar7 * (dVar5 + dVar5);
      dVar5 = (double)param_1[6] +
              (dVar5 + dVar5 * dVar6 * (double)param_1[0x10] + dVar5 * dVar9 * (double)param_1[0x11]
               + dVar5 * dVar6 * dVar9 * (double)param_1[0x12] +
               dVar5 * dVar9 * dVar9 * (double)param_1[0x13] + (double)param_1[0x14] * dVar8 +
              (dVar6 + (dVar5 + dVar5) * dVar5) * (double)param_1[0x15]) * (double)param_1[5];
      dVar6 = (double)param_1[7] +
              (dVar7 + dVar7 * dVar6 * (double)param_1[0x10] + dVar7 * dVar9 * (double)param_1[0x11]
               + dVar7 * dVar6 * dVar9 * (double)param_1[0x12] +
               dVar7 * dVar9 * dVar9 * (double)param_1[0x13] +
               (dVar6 + (dVar7 + dVar7) * dVar7) * (double)param_1[0x14] +
              (double)param_1[0x15] * dVar8) * (double)param_1[5];
    }
    else {
      dVar5 = NAN;
      dVar6 = NAN;
    }
    pdVar2 = (double *)*param_3;
    pdVar2[1] = dVar6;
    *pdVar2 = dVar5;
    if (!NAN(*(double *)*param_3)) {
      return !NAN(((double *)*param_3)[1]);
    }
  }
  else {
    local_68[0] = (double *)*param_2;
    puVar3 = (undefined8 *)*param_3;
    local_78 = param_4[2];
    lVar4 = *param_5;
    lStack_98 = param_5[3];
    local_a0 = param_5[2];
    dVar5 = local_68[0][2];
    if ((dVar5 != 0.0) &&
       (dVar8 = local_68[0][1], dVar7 = *local_68[0], local_b0[0] = lVar4,
       dVar6 = (double)(**(code **)(*param_1 + 0xa0))(param_1),
       (dVar7 / dVar5) * (dVar7 / dVar5) + (dVar8 / dVar5) * (dVar8 / dVar5) <= dVar6)) {
      plVar1 = (long *)0x0;
      if (lVar4 != 0) {
        plVar1 = local_b0;
      }
      FUN_00d40200(&local_40,local_68,param_1 + 5,local_88,plVar1);
      puVar3[1] = uStack_38;
      *puVar3 = local_40;
      return true;
    }
  }
  return false;
}


// ==== 016f34e0  FUN_016f34e0  size=112

void FUN_016f34e0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 local_60;
  long local_58 [3];
  long local_40;
  undefined8 uStack_38;
  long *local_30 [2];
  undefined4 local_1c;
  undefined8 local_18;
  
  local_1c = *(undefined4 *)(param_2 + 0x18);
  local_58[0] = param_2 + 0x28;
  local_30[0] = local_58;
  local_40 = 0;
  uStack_38 = 0;
  local_58[1] = 0xb;
  local_60 = *(undefined8 *)(param_2 + 0xb0);
                    /* try { // try from 016f3514 to 016f3527 has its CatchHandler @ 016f3550 */
  FUN_016f356c(&local_18,&local_1c,local_30,&local_60);
  uVar1 = local_18;
  local_18 = 0;
  *param_1 = uVar1;
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 016f356c  FUN_016f356c  size=352

void FUN_016f356c(undefined8 *param_1,undefined4 *param_2,long *param_3,double *param_4)

{
  double *pdVar1;
  undefined4 uVar2;
  double *pdVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  double *pdVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  double dVar14;
  ulong local_88;
  ulong uStack_80;
  ulong local_78 [7];
  
  plVar5 = (long *)FUN_0068b3fc(0x60);
  uVar2 = *param_2;
  local_88 = 0;
  uStack_80 = 0;
  uVar6 = ((ulong *)*param_3)[1];
  if (uVar6 != 0) {
    uVar12 = *(ulong *)*param_3;
                    /* try { // try from 016f35c0 to 016f35c7 has its CatchHandler @ 016f36cc */
    FUN_00a45950(&local_88,uVar6,1);
    if (0 < (long)uStack_80) {
      if ((uStack_80 < 4) ||
         ((local_88 < uVar12 + uStack_80 * 8 && (uVar12 < local_88 + uStack_80 * 4)))) {
        uVar6 = 0;
      }
      else {
        uVar6 = uStack_80 & 0xfffffffffffffffc;
        puVar10 = (undefined8 *)(local_88 + 8);
        pdVar9 = (double *)(uVar12 + 0x10);
        uVar11 = uVar6;
        do {
          pdVar1 = pdVar9 + -2;
          pdVar3 = pdVar9 + -1;
          dVar13 = pdVar9[1];
          dVar14 = *pdVar9;
          uVar11 = uVar11 - 4;
          pdVar9 = pdVar9 + 4;
          puVar10[-1] = CONCAT44((float)*pdVar3,(float)*pdVar1);
          *puVar10 = CONCAT44((float)dVar13,(float)dVar14);
          puVar10 = puVar10 + 2;
        } while (uVar11 != 0);
        if (uStack_80 == uVar6) goto LAB_016f3628;
      }
      lVar8 = uStack_80 - uVar6;
      pfVar7 = (float *)(local_88 + uVar6 * 4);
      pdVar9 = (double *)(uVar12 + uVar6 * 8);
      do {
        lVar8 = lVar8 + -1;
        *pfVar7 = (float)*pdVar9;
        pfVar7 = pfVar7 + 1;
        pdVar9 = pdVar9 + 1;
      } while (lVar8 != 0);
    }
  }
LAB_016f3628:
  dVar14 = *param_4;
                    /* try { // try from 016f3634 to 016f3663 has its CatchHandler @ 016f36d0 */
  local_78[0] = local_88;
  FUN_016f6aa4(plVar5,uVar2,local_78);
  puVar4 = PTR_DAT_019a8138;
  *(float *)((long)plVar5 + 0x5c) = (float)dVar14;
  *plVar5 = (long)(puVar4 + 0x10);
  FUN_016f4b2c(plVar5);
  *param_1 = plVar5;
  if (local_88 != 0) {
    free(*(void **)(local_88 - 8));
  }
  return;
}


// ==== 016f36f4  FUN_016f36f4  size=8

undefined1  [16] FUN_016f36f4(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0xb0);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 016f36fc  FUN_016f36fc  size=788

void FUN_016f36fc(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long local_270 [2];
  long local_260;
  undefined8 uStack_258;
  undefined8 local_248;
  long local_240 [2];
  long local_230;
  undefined8 uStack_228;
  undefined8 local_218;
  long local_210 [2];
  undefined8 *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1e8;
  long local_1e0 [2];
  undefined8 *local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1b8;
  long local_1b0 [2];
  undefined8 *local_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  long local_180 [2];
  undefined8 *local_170;
  undefined8 uStack_168;
  undefined8 local_158;
  long local_150 [3];
  undefined *apuStack_138 [8];
  byte local_f8;
  void *local_e8;
  undefined1 auStack_d0 [156];
  undefined1 local_34 [4];
  
  FUN_006bfa58(local_150,0x18);
                    /* try { // try from 016f3728 to 016f3757 has its CatchHandler @ 016f3a28 */
  uVar4 = FUN_01910e40(local_150 + 2,"Camera Type: Fisheye44CameraModelFastProjection \n",0x31);
  uVar4 = FUN_01910e40(uVar4,
                       "Description: Camera model with analytic unproject function and polynomal approx for project \n"
                       ,0x5d);
  uVar4 = FUN_01910e40(uVar4,"Image Size: ",0xc);
  uVar2 = *(uint *)(param_2 + 0x18);
                    /* try { // try from 016f3760 to 016f37f7 has its CatchHandler @ 016f3a2c */
  uVar5 = FUN_01910e40(uVar4,"(",1);
  uVar5 = FUN_018f8b68(uVar5,uVar2);
  uVar5 = FUN_01910e40(uVar5,", ",2);
  uVar5 = FUN_018f8b68(uVar5,uVar2 >> 0x10);
  FUN_01910e40(uVar5,")",1);
  local_180[0]._0_1_ = 10;
  uVar4 = FUN_01910e40(uVar4,local_180,1);
  FUN_01910e40(uVar4,"Focal length: ",0xe);
  puVar6 = (undefined8 *)(param_2 + 0x28);
  uVar4 = FUN_018f9628(*puVar6);
  local_180[0] = CONCAT71(local_180[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_180,1);
  uVar4 = FUN_01910e40(uVar4,"Principal point: ",0x11);
  local_180[0] = param_2 + 0x30;
  uStack_168 = 1;
  local_158 = 0xb;
                    /* try { // try from 016f3810 to 016f383b has its CatchHandler @ 016f3a24 */
  local_170 = puVar6;
  uVar4 = FUN_016f40ec(uVar4,local_180);
  local_1b0[0] = CONCAT71(local_1b0[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_1b0,1);
  uVar4 = FUN_01910e40(uVar4,"radial distortion unproj ",0x19);
  local_1b0[0] = param_2 + 0x40;
  uStack_198 = 3;
  local_188 = 0xb;
                    /* try { // try from 016f3854 to 016f387f has its CatchHandler @ 016f3a20 */
  local_1a0 = puVar6;
  uVar4 = FUN_016f4414(uVar4,local_1b0);
  local_1e0[0] = CONCAT71(local_1e0[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_1e0,1);
  uVar4 = FUN_01910e40(uVar4,"tangential distortion unproj ",0x1d);
  local_1e0[0] = param_2 + 0x60;
  uStack_1c8 = 7;
  local_1b8 = 0xb;
                    /* try { // try from 016f3898 to 016f38c3 has its CatchHandler @ 016f3a1c */
  local_1d0 = puVar6;
  uVar4 = FUN_016f40ec(uVar4,local_1e0);
  local_210[0] = CONCAT71(local_210[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_210,1);
  uVar4 = FUN_01910e40(uVar4,"radial distortion unproj ",0x19);
  local_210[0] = param_2 + 0x70;
  uStack_1f8 = 9;
  local_1e8 = 0xb;
                    /* try { // try from 016f38dc to 016f3907 has its CatchHandler @ 016f3a18 */
  local_200 = puVar6;
  uVar4 = FUN_016f40ec(uVar4,local_210);
  local_240[0] = CONCAT71(local_240[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_240,1);
  uVar4 = FUN_01910e40(uVar4,"radial distortion approx ",0x19);
  lVar1 = param_2 + 0x80;
  uStack_228 = 0;
  local_218 = 6;
                    /* try { // try from 016f391c to 016f3947 has its CatchHandler @ 016f3a14 */
  local_240[0] = lVar1;
  local_230 = lVar1;
  uVar4 = FUN_016f3dc0(uVar4,local_240);
  local_270[0] = CONCAT71(local_270[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_270,1);
  uVar4 = FUN_01910e40(uVar4,"tangential distortion approx ",0x1d);
  local_270[0] = param_2 + 0xa0;
  uStack_258 = 4;
  local_248 = 6;
  local_260 = lVar1;
                    /* try { // try from 016f3960 to 016f398b has its CatchHandler @ 016f3a10 */
  uVar4 = FUN_016f3a98(uVar4,local_270);
  local_34[0] = 10;
  uVar4 = FUN_01910e40(uVar4,local_34,1);
  local_34[0] = 10;
  FUN_01910e40(uVar4,local_34,1);
                    /* try { // try from 016f3994 to 016f399f has its CatchHandler @ 016f3a28 */
  FUN_018fa158(param_1,apuStack_138);
  puVar3 = PTR_PTR_01997930;
  local_150[0] = *(long *)PTR_PTR_01997930;
  uVar4 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_150 + *(long *)(local_150[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_138[0] = PTR_DAT_01997938 + 0x10;
  local_150[2] = uVar4;
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  FUN_018f6ec0(apuStack_138);
  FUN_0068f824(local_150,puVar3 + 8);
  thunk_FUN_018f67a0(auStack_d0);
  return;
}


// ==== 016f3a98  FUN_016f3a98  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f3a98(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = ((undefined8 *)*param_2)[1];
  local_30 = *(undefined8 *)*param_2;
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 016f3adc to 016f3b0f has its CatchHandler @ 016f3d54 */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 016f3b10 to 016f3b1f has its CatchHandler @ 016f3c6c */
  uVar1 = FUN_016f6b70(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


// ==== 016f3dc0  FUN_016f3dc0  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f3dc0(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  uStack_28 = puVar2[3];
  uStack_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 016f3e08 to 016f3e3b has its CatchHandler @ 016f4080 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 016f3e3c to 016f3e4b has its CatchHandler @ 016f3f98 */
  uVar1 = FUN_016f70d8(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 016f40ec  FUN_016f40ec  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f40ec(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = ((undefined8 *)*param_2)[1];
  local_30 = *(undefined8 *)*param_2;
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 016f4130 to 016f4163 has its CatchHandler @ 016f43a8 */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 016f4164 to 016f4173 has its CatchHandler @ 016f42c0 */
  uVar1 = FUN_016f6b70(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


// ==== 016f4414  FUN_016f4414  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f4414(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  uStack_28 = puVar2[3];
  uStack_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 016f445c to 016f448f has its CatchHandler @ 016f46d4 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 016f4490 to 016f449f has its CatchHandler @ 016f45ec */
  uVar1 = FUN_016f70d8(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 016f4740  FUN_016f4740  size=1004

void FUN_016f4740(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  
  iVar1 = (int)(short)*(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x18) >> 0x10;
  iVar8 = 0;
  if (iVar3 != 0) {
    iVar8 = (iVar1 * 300000) / iVar3;
  }
  pvVar6 = (void *)*param_2;
  iVar8 = (int)SQRT((double)iVar8);
  iVar3 = 0;
  if (iVar8 != 0) {
    iVar3 = 300000 / iVar8;
  }
  iVar3 = iVar8 * iVar3 * 2;
  uVar9 = (ulong)iVar3;
  if ((ulong)(param_2[2] - (long)pvVar6 >> 3) < uVar9) {
    if (iVar3 < 0) goto LAB_016f4b20;
    sVar7 = param_2[1] - (long)pvVar6;
    pvVar2 = (void *)FUN_0068b3fc(uVar9 * 8);
    if (0 < (long)sVar7) {
      memcpy(pvVar2,pvVar6,sVar7);
    }
    *param_2 = pvVar2;
    param_2[1] = (long)pvVar2 + sVar7;
    param_2[2] = (void *)((long)pvVar2 + uVar9 * 8);
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
    }
  }
  pvVar6 = (void *)*param_3;
  if ((ulong)(param_3[2] - (long)pvVar6 >> 3) < uVar9) {
    if (iVar3 < 0) {
LAB_016f4b20:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    sVar7 = param_3[1] - (long)pvVar6;
    pvVar2 = (void *)FUN_0068b3fc(uVar9 * 8);
    if (0 < (long)sVar7) {
      memcpy(pvVar2,pvVar6,sVar7);
    }
    *param_3 = pvVar2;
    param_3[1] = (long)pvVar2 + sVar7;
    param_3[2] = (void *)((long)pvVar2 + uVar9 * 8);
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
    }
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (0 < iVar3 * 0x10000) {
    dVar15 = (double)(iVar1 + -1) / (double)(iVar8 + -1);
    dVar12 = (double)(int)(short)iVar3 * 0.5;
    dVar10 = (double)(iVar3 >> 0x10) * 0.5;
    dVar17 = 0.0;
    do {
      if (0xffff < iVar3) {
        dVar18 = 0.0;
        do {
          dVar11 = SQRT(dVar12 * dVar12 + dVar10 * dVar10) * *(double *)(param_1 + 0xb0);
          if ((dVar17 - dVar12) * (dVar17 - dVar12) + (dVar18 - dVar10) * (dVar18 - dVar10) <
              dVar11 * dVar11) {
            local_90 = (dVar17 - *(double *)(param_1 + 0x30)) / *(double *)(param_1 + 0x28);
            dStack_88 = (dVar18 - *(double *)(param_1 + 0x38)) / *(double *)(param_1 + 0x28);
            dStack_98 = SQRT(local_90 * local_90 + dStack_88 * dStack_88);
            dVar11 = dStack_98 * dStack_98;
            dVar13 = dStack_98 *
                     ((*(double *)(param_1 + 0x40) +
                      (*(double *)(param_1 + 0x48) +
                      (*(double *)(param_1 + 0x50) + (*(double *)(param_1 + 0x58) + 0.0) * dVar11) *
                      dVar11) * dVar11) * dVar11 + 1.0);
            dVar11 = (dVar13 * local_90) / dStack_98;
            dStack_98 = (dStack_88 * dVar13) / dStack_98;
            dVar14 = dVar11 * dVar11 + dStack_98 * dStack_98;
            dVar16 = SQRT(dVar14);
            dVar13 = dVar16 * ((*(double *)(param_1 + 0x70) +
                               (*(double *)(param_1 + 0x78) + 0.0) * dVar16 * dVar16) *
                               dVar16 * dVar16 + 1.0);
            local_a0 = dVar11 + ((*(double *)(param_1 + 0x60) *
                                  (dVar14 + (dVar11 + dVar11) * dVar11) +
                                 dStack_98 * (dVar11 + dVar11) * *(double *)(param_1 + 0x68)) *
                                dVar13) / dVar16;
            dStack_98 = dStack_98 +
                        ((*(double *)(param_1 + 0x68) *
                          (dVar14 + (dStack_98 + dStack_98) * dStack_98) +
                         (dStack_98 + dStack_98) * dVar11 * *(double *)(param_1 + 0x60)) * dVar13) /
                        dVar16;
            pdVar4 = (double *)param_2[1];
            if (pdVar4 == (double *)param_2[2]) {
              FUN_0075197c(param_2,&local_a0);
              pdVar5 = (double *)param_2[1];
              if (pdVar5 == (double *)param_2[2]) goto LAB_016f4ab0;
LAB_016f4a60:
              *pdVar5 = dStack_98;
              param_2[1] = pdVar5 + 1;
              pdVar4 = (double *)param_3[1];
              if (pdVar4 != (double *)param_3[2]) goto LAB_016f4a78;
LAB_016f4acc:
              FUN_0075197c(param_3,&local_90);
              pdVar5 = (double *)param_3[1];
              if (pdVar5 != (double *)param_3[2]) goto LAB_016f4ae8;
LAB_016f4910:
              FUN_0075197c(param_3,(ulong)&local_90 | 8);
            }
            else {
              pdVar5 = pdVar4 + 1;
              *pdVar4 = local_a0;
              param_2[1] = pdVar5;
              if (pdVar5 != (double *)param_2[2]) goto LAB_016f4a60;
LAB_016f4ab0:
              FUN_0075197c(param_2,(ulong)&local_a0 | 8);
              pdVar4 = (double *)param_3[1];
              if (pdVar4 == (double *)param_3[2]) goto LAB_016f4acc;
LAB_016f4a78:
              pdVar5 = pdVar4 + 1;
              *pdVar4 = local_90;
              param_3[1] = pdVar5;
              if (pdVar5 == (double *)param_3[2]) goto LAB_016f4910;
LAB_016f4ae8:
              *pdVar5 = dStack_88;
              param_3[1] = pdVar5 + 1;
            }
            iVar3 = *(int *)(param_1 + 0x18);
          }
          dVar18 = dVar15 + dVar18;
        } while (dVar18 < (double)(iVar3 >> 0x10));
      }
      dVar17 = dVar15 + dVar17;
    } while (dVar17 < (double)(int)(short)iVar3);
  }
  return;
}


// ==== 016f4b2c  FUN_016f4b2c  size=1472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016f4b2c(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  long local_220;
  ulong local_218;
  undefined8 uStack_210;
  ulong *local_208;
  long lStack_200;
  undefined8 local_1f8;
  long lStack_1f0;
  undefined4 local_15c;
  undefined1 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  float local_138;
  float local_134;
  undefined8 local_130;
  undefined8 local_128;
  ulong local_108;
  long local_100;
  undefined8 *local_f8;
  ulong local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  long local_b8;
  ulong local_b0;
  undefined1 auStack_a8 [8];
  ulong *local_a0;
  undefined8 **ppuStack_98;
  undefined1 *local_90;
  long *plStack_88;
  ulong local_80 [2];
  long local_70;
  undefined8 *puStack_68;
  
  local_b8 = 0;
  local_b0 = 0;
                    /* try { // try from 016f4b50 to 016f4b8b has its CatchHandler @ 016f512c */
  FUN_00a45950(&local_b8,0xb,1);
  if (local_b0 == 0xb) {
    uVar8 = 8;
    uVar6 = 0xb;
LAB_016f4ba8:
    lVar9 = 0;
    lVar11 = 0;
    do {
      puVar14 = (undefined8 *)((long)param_1 + lVar9 + 0x18);
      uVar4 = *puVar14;
      lVar11 = lVar11 + 4;
      ((undefined8 *)(local_b8 + lVar9))[1] = puVar14[1];
      *(undefined8 *)(local_b8 + lVar9) = uVar4;
      lVar9 = lVar9 + 0x10;
    } while (lVar11 < (long)uVar8);
  }
  else {
    FUN_00a45950(&local_b8,0xb,1);
    uVar8 = local_b0 + 3;
    if (-1 < (long)local_b0) {
      uVar8 = local_b0;
    }
    uVar8 = uVar8 & 0xfffffffffffffffc;
    uVar6 = local_b0;
    if (3 < (long)local_b0) goto LAB_016f4ba8;
  }
  uVar1 = uVar6 - uVar8;
  if (uVar1 != 0 && (long)uVar8 <= (long)uVar6) {
    if (7 < uVar1) {
      lVar11 = uVar8 * 4;
      if (((long)param_1 + uVar6 * 4 + 0x18 <= (ulong)(local_b8 + lVar11)) ||
         (local_b8 + uVar6 * 4 <= (ulong)((long)param_1 + lVar11 + 0x18))) {
        uVar12 = uVar1 & 0xfffffffffffffff8;
        uVar8 = uVar8 + uVar12;
        puVar14 = (undefined8 *)(lVar11 + local_b8 + 0x10);
        puVar10 = (undefined8 *)((long)param_1 + lVar11 + 0x28);
        uVar15 = uVar12;
        do {
          puVar13 = puVar10 + -1;
          uVar4 = puVar10[-2];
          uVar20 = puVar10[1];
          uVar19 = *puVar10;
          uVar15 = uVar15 - 8;
          puVar10 = puVar10 + 4;
          puVar14[-1] = *puVar13;
          puVar14[-2] = uVar4;
          puVar14[1] = uVar20;
          *puVar14 = uVar19;
          puVar14 = puVar14 + 4;
        } while (uVar15 != 0);
        if (uVar1 == uVar12) goto LAB_016f4c68;
      }
    }
    lVar11 = uVar6 - uVar8;
    puVar5 = (undefined4 *)(local_b8 + uVar8 * 4);
    puVar7 = (undefined4 *)((long)param_1 + uVar8 * 4 + 0x18);
    do {
      lVar11 = lVar11 + -1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar11 != 0);
  }
LAB_016f4c68:
  *(undefined4 *)(local_b8 + 0x24) = 0;
  *(undefined4 *)(local_b8 + 0x28) = 0;
  local_220 = local_b8;
  local_218 = local_b0;
  local_208 = (ulong *)0x0;
  lStack_200 = 0;
                    /* try { // try from 016f4c80 to 016f4c8b has its CatchHandler @ 016f5104 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_220);
  if (local_208 != (ulong *)0x0) {
    free((void *)local_208[-1]);
  }
                    /* try { // try from 016f4ca4 to 016f4ccb has its CatchHandler @ 016f5140 */
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  local_c0 = 0;
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
                    /* try { // try from 016f4cdc to 016f4ceb has its CatchHandler @ 016f50fc */
  FUN_016f6698(param_1,&local_d0,&local_e8);
  puVar14 = local_d0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = 0;
  uVar8 = (long)local_c8 - (long)local_d0 >> 2;
                    /* try { // try from 016f4cfc to 016f4d27 has its CatchHandler @ 016f511c */
  FUN_00a45950(&local_f8,uVar8,1);
  if (local_f0 != uVar8) {
    FUN_00a45950(&local_f8,uVar8,1);
    uVar8 = local_f0;
  }
  uVar6 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar6 = uVar8;
  }
  uVar6 = uVar6 & 0xfffffffffffffffc;
  if (3 < (long)uVar8) {
    lVar11 = 0;
    puVar10 = local_f8;
    puVar13 = puVar14;
    do {
      uVar4 = *puVar13;
      lVar11 = lVar11 + 4;
      puVar10[1] = puVar13[1];
      *puVar10 = uVar4;
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
    } while (lVar11 < (long)uVar6);
  }
  uVar1 = (long)uVar8 % 4;
  if (uVar1 != 0 && (long)uVar1 < 0 == SBORROW8(uVar8,uVar6)) {
    if (7 < uVar1) {
      lVar11 = uVar6 * 4;
      if (((long)puVar14 + uVar8 * 4 <= (ulong)((long)local_f8 + lVar11)) ||
         ((long)local_f8 + uVar8 * 4 <= (ulong)((long)puVar14 + lVar11))) {
        uVar12 = uVar1 & 0xfffffffffffffff8;
        uVar6 = uVar6 + uVar12;
        puVar13 = (undefined8 *)((long)local_f8 + lVar11 + 0x10);
        puVar10 = (undefined8 *)((long)puVar14 + lVar11 + 0x10);
        uVar15 = uVar12;
        do {
          puVar2 = puVar10 + -1;
          uVar4 = puVar10[-2];
          uVar20 = puVar10[1];
          uVar19 = *puVar10;
          uVar15 = uVar15 - 8;
          puVar10 = puVar10 + 4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar4;
          puVar13[1] = uVar20;
          *puVar13 = uVar19;
          puVar13 = puVar13 + 4;
        } while (uVar15 != 0);
        if (uVar1 == uVar12) goto LAB_016f4df8;
      }
    }
    lVar11 = uVar8 - uVar6;
    puVar5 = (undefined4 *)((long)local_f8 + uVar6 * 4);
    puVar7 = (undefined4 *)((long)puVar14 + uVar6 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar11 != 0);
  }
LAB_016f4df8:
  uVar6 = (long)local_c8 - (long)local_d0;
  iVar16 = (int)(uVar6 >> 3);
  uVar8 = uVar6;
  if (2 < (*(uint *)(PTR_PTR_01999cd8 + 0x10) & 0xf)) {
                    /* try { // try from 016f4e24 to 016f4e3f has its CatchHandler @ 016f50ec */
    FUN_006e48d0(PTR_PTR_01999cd8,3,"Number of actual samples used for the fitting: {}",0x31,
                 (long)iVar16);
    uVar8 = (long)local_c8 - (long)local_d0;
  }
  local_108 = 0;
  local_100 = 0;
  if (0x5555555555555554 < (long)uVar8) {
    uVar4 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 016f5084 to 016f509b has its CatchHandler @ 016f513c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  lVar11 = (long)uVar8 >> 2;
  uVar15 = local_108;
  uVar1 = _DAT_00412340;
  uVar4 = _UNK_00412348;
  if (uVar8 != 0) {
    if (0 < (long)uVar8) {
      if ((ulong)(lVar11 * 6) >> 0x3e != 0) {
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016f50d4 to 016f50eb has its CatchHandler @ 016f513c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar3 = malloc(lVar11 * 0x18 + 0x10);
      if (pvVar3 != (void *)0x0) {
        uVar8 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar8 - 8) = pvVar3;
        uVar15 = uVar8;
        uVar1 = _DAT_00412340;
        uVar4 = _UNK_00412348;
        if (uVar8 != 0) goto joined_r0x016f4fac;
      }
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 016f50ac to 016f50c3 has its CatchHandler @ 016f513c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar8 = 0;
    local_108 = 0;
    uVar15 = local_108;
  }
joined_r0x016f4fac:
  local_108 = uVar15;
  _DAT_00412340 = uVar1;
  _UNK_00412348 = uVar4;
  local_100 = lVar11;
  if (0 < iVar16) {
    lVar9 = 0;
    lVar11 = 1;
    while( true ) {
      lStack_200 = lVar11 + -1;
      local_220 = uVar8 + lVar9;
      fVar18 = *(float *)((long)local_f8 + lVar11 * 4);
      fVar17 = *(float *)((long)local_f8 + lVar9);
      fVar21 = fVar17 + fVar17 * fVar18 * fVar18;
      fVar22 = (fVar17 + fVar17) * fVar18;
      local_150 = (ulong *)CONCAT44(fVar18 * fVar21,fVar17 * fVar21);
      local_138 = fVar21 * fVar17 * fVar21;
      local_134 = fVar21 * fVar18 * fVar21;
      local_148 = (void *)CONCAT44(local_134,local_138);
      local_138 = fVar21 * local_138;
      local_134 = fVar21 * local_134;
      local_140 = CONCAT44(local_134,local_138);
      local_138 = fVar21 * local_138;
      local_134 = fVar21 * local_134;
      local_1f8 = 0;
      local_130 = (undefined8 *)CONCAT44(fVar18 + (fVar18 + fVar18) * fVar21,fVar22);
      local_128 = CONCAT44(fVar22,fVar17 + (fVar17 + fVar17) * fVar21);
                    /* try { // try from 016f4f80 to 016f4f87 has its CatchHandler @ 016f5148 */
      local_218 = uVar1;
      uStack_210 = uVar4;
      local_208 = &local_108;
      lStack_1f0 = local_100;
      local_a0 = local_80;
      ppuStack_98 = &puStack_68;
      local_90 = auStack_a8;
      plStack_88 = &local_220;
      local_80[0] = local_220;
      local_70 = local_100;
      puStack_68 = &local_150;
      FUN_016f90d8(&local_a0);
      if ((uVar6 >> 3 & 0xffffffff) * 8 + -8 == lVar9) break;
      lVar11 = lVar11 + 2;
      lVar9 = lVar9 + 8;
      uVar8 = local_108;
    }
  }
  local_15c = 2;
  local_150 = &local_108;
  local_148 = local_e8;
  local_128 = (long)local_c8 - (long)local_d0 >> 2;
  local_140 = (long)local_e0 - (long)local_e8 >> 2;
  local_130 = local_d0;
  local_158 = 0;
                    /* try { // try from 016f4fe8 to 016f4ff3 has its CatchHandler @ 016f50f8 */
  local_a0 = local_150;
  ppuStack_98 = (undefined8 **)local_150;
  FUN_016f9294(&local_220,&local_a0);
                    /* try { // try from 016f4ff8 to 016f5003 has its CatchHandler @ 016f50f4 */
  FUN_016fa440(&local_220,&local_150,(long)param_1 + 0x44);
  if (local_108 != 0) {
    free(*(void **)(local_108 - 8));
  }
  if (local_f8 != (undefined8 *)0x0) {
    free((void *)local_f8[-1]);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_d0 != (undefined8 *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != 0) {
    free(*(void **)(local_b8 - 8));
  }
  return;
}


// ==== 016f51a4  FUN_016f51a4  size=60

void FUN_016f51a4(undefined4 param_1,long *param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  FUN_016d23a8(param_2,param_3);
  puVar1 = PTR_DAT_019a8138;
  *(undefined4 *)((long)param_2 + 0x5c) = param_1;
  *param_2 = (long)(puVar1 + 0x10);
  FUN_016f4b2c(param_2);
  return;
}


// ==== 016f51e0  FUN_016f51e0  size=116

void FUN_016f51e0(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016f5200 to 016f5207 has its CatchHandler @ 016f5254 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016f5270  FUN_016f5270  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016f5270(undefined8 *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long local_110 [2];
  long local_100;
  long lStack_f8;
  long local_e8 [2];
  long local_d8;
  undefined8 *local_c8 [3];
  undefined8 local_b0 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88 [2];
  long local_78;
  undefined8 *local_68 [2];
  long local_58 [3];
  undefined8 local_38;
  
  lVar4 = *param_4;
  lVar3 = *param_5;
  if (lVar4 == 0 && lVar3 == 0) {
    local_58[0] = *param_3;
    local_88[0] = 0;
    local_78 = param_4[2];
    local_b0[0] = 0;
    uStack_98 = _UNK_00412ae8;
    local_a0 = _DAT_00412ae0;
    local_68[0] = param_1;
    FUN_016f5380(param_2,local_58,local_68,local_88,local_b0);
  }
  else {
    local_c8[0] = (undefined8 *)*param_3;
    local_d8 = param_4[2];
    lStack_f8 = param_5[3];
    local_100 = param_5[2];
    fVar5 = *(float *)(local_c8[0] + 1);
    if ((fVar5 != 0.0) &&
       (fVar6 = (float)*local_c8[0] / fVar5, fVar5 = (float)((ulong)*local_c8[0] >> 0x20) / fVar5,
       local_110[0] = lVar3, local_e8[0] = lVar4,
       fVar7 = (float)(**(code **)(*param_2 + 0xa0))(param_2),
       fVar6 * fVar6 + fVar5 * fVar5 <= fVar7)) {
      plVar1 = (long *)0x0;
      if (lVar4 != 0) {
        plVar1 = local_e8;
      }
      plVar2 = (long *)(undefined1 *)0x0;
      if (lVar3 != 0) {
        plVar2 = local_110;
      }
      FUN_00d3e4b8(&local_38,local_c8,param_2 + 3,plVar1,plVar2);
      *param_1 = local_38;
    }
  }
  return;
}


// ==== 016f5380  FUN_016f5380  size=296

bool FUN_016f5380(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  undefined4 *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long local_a0 [2];
  long local_90;
  long lStack_88;
  long local_78 [2];
  long local_68;
  undefined8 *local_58 [3];
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_28;
  undefined4 local_24;
  
  local_78[0] = *param_4;
  if (local_78[0] == 0) {
    local_40 = *(undefined8 *)*param_2;
    local_38 = *(undefined4 *)((undefined8 *)*param_2 + 1);
    FUN_016f54a8(&local_28,param_1,&local_40);
    puVar2 = (undefined4 *)*param_3;
    *puVar2 = local_28;
    puVar2[1] = local_24;
    if (!NAN(*(float *)*param_3)) {
      return !NAN(((float *)*param_3)[1]);
    }
  }
  else {
    local_58[0] = (undefined8 *)*param_2;
    puVar2 = (undefined4 *)*param_3;
    local_68 = param_4[2];
    lVar3 = *param_5;
    lStack_88 = param_5[3];
    local_90 = param_5[2];
    fVar4 = *(float *)(local_58[0] + 1);
    if ((fVar4 != 0.0) &&
       (fVar5 = (float)*local_58[0] / fVar4, fVar4 = (float)((ulong)*local_58[0] >> 0x20) / fVar4,
       local_a0[0] = lVar3, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(param_1),
       fVar5 * fVar5 + fVar4 * fVar4 <= fVar6)) {
      plVar1 = (long *)(undefined1 *)0x0;
      if (lVar3 != 0) {
        plVar1 = local_a0;
      }
      FUN_00d3e4b8(&local_40,local_58,param_1 + 3,local_78,plVar1);
      *puVar2 = (undefined4)local_40;
      puVar2[1] = local_40._4_4_;
      return true;
    }
  }
  return false;
}


// ==== 016f54a8  FUN_016f54a8  size=324

void FUN_016f54a8(float *param_1,long param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = param_3[1];
  fVar1 = param_3[2];
  fVar3 = *param_3;
  fVar4 = SQRT(fVar3 + fVar3 * (fVar2 + fVar2 * fVar1 * fVar1));
  if (DAT_00418620 <= (double)fVar4) {
    fVar3 = fVar3 / fVar4;
    fVar2 = fVar2 / fVar4;
    fVar1 = acosf(fVar1 / fVar4);
    fVar1 = fVar1 / SQRT(fVar3 + fVar3 * fVar2 * fVar2);
    fVar3 = fVar3 * fVar1;
    fVar2 = fVar2 * fVar1;
    fVar4 = fVar3 + fVar3 * fVar2 * fVar2;
    fVar5 = fVar4 * fVar4;
    fVar1 = (fVar3 + fVar3) * fVar2;
    fVar3 = *(float *)(param_2 + 0x18) +
            (*(float *)(param_2 + 0x50) +
             fVar3 * fVar5 * fVar5 *
             (*(float *)(param_2 + 0x4c) +
             fVar3 * fVar4 * fVar5 *
             (*(float *)(param_2 + 0x48) +
             fVar3 * fVar5 * (*(float *)(param_2 + 0x44) + fVar3 * fVar4 * fVar3))) +
             *(float *)(param_2 + 0x54) * fVar1 +
            *(float *)(param_2 + 0x58) * (fVar4 + fVar3 * (fVar3 + fVar3))) *
            *(float *)(param_2 + 0x1c);
    fVar1 = *(float *)(param_2 + 0x18) +
            (*(float *)(param_2 + 0x50) +
             fVar2 * fVar5 * fVar5 *
             (*(float *)(param_2 + 0x4c) +
             fVar2 * fVar4 * fVar5 *
             (*(float *)(param_2 + 0x48) +
             fVar2 * fVar5 * (*(float *)(param_2 + 0x44) + fVar2 * fVar4 * fVar2))) +
             *(float *)(param_2 + 0x54) * (fVar4 + fVar2 * (fVar2 + fVar2)) +
            *(float *)(param_2 + 0x58) * fVar1) * *(float *)(param_2 + 0x20);
  }
  else {
    fVar3 = NAN;
    fVar1 = fVar3;
  }
  *param_1 = fVar3;
  param_1[1] = fVar1;
  return;
}


// ==== 016f55ec  FUN_016f55ec  size=112

void FUN_016f55ec(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0x60);
  puVar1 = PTR_DAT_019a8138;
  lVar4 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar4;
  uVar6 = *(undefined8 *)(param_2 + 0x3c);
  uVar5 = *(undefined8 *)(param_2 + 0x34);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x28);
  lVar9 = *(long *)(param_2 + 0x20);
  lVar8 = *(long *)(param_2 + 0x18);
  *plVar2 = (long)(puVar1 + 0x10);
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar6;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar5;
  plVar2[6] = lVar7;
  plVar2[5] = lVar4;
  plVar2[4] = lVar9;
  plVar2[3] = lVar8;
  uVar6 = *(undefined8 *)(param_2 + 0x4c);
  uVar5 = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)((long)plVar2 + 0x54) = *(undefined8 *)(param_2 + 0x54);
  *(undefined8 *)((long)plVar2 + 0x4c) = uVar6;
  *(undefined8 *)((long)plVar2 + 0x44) = uVar5;
  uVar3 = *(undefined4 *)(param_2 + 0x5c);
  *param_1 = plVar2;
  *(undefined4 *)((long)plVar2 + 0x5c) = uVar3;
  return;
}


// ==== 016f565c  FUN_016f565c  size=788

void FUN_016f565c(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long local_270 [2];
  long local_260;
  undefined8 uStack_258;
  undefined8 local_248;
  long local_240 [2];
  long local_230;
  undefined8 uStack_228;
  undefined8 local_218;
  long local_210 [2];
  undefined4 *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1e8;
  long local_1e0 [2];
  undefined4 *local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1b8;
  long local_1b0 [2];
  undefined4 *local_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  long local_180 [2];
  undefined4 *local_170;
  undefined8 uStack_168;
  undefined8 local_158;
  long local_150 [3];
  undefined *apuStack_138 [8];
  byte local_f8;
  void *local_e8;
  undefined1 auStack_d0 [156];
  undefined1 local_34 [4];
  
  FUN_006bfa58(local_150,0x18);
                    /* try { // try from 016f5688 to 016f56b7 has its CatchHandler @ 016f5988 */
  uVar4 = FUN_01910e40(local_150 + 2,"Camera Type: Fisheye44CameraModelFastProjection \n",0x31);
  uVar4 = FUN_01910e40(uVar4,
                       "Description: Camera model with analytic unproject function and polynomal approx for project \n"
                       ,0x5d);
  uVar4 = FUN_01910e40(uVar4,"Image Size: ",0xc);
  uVar2 = *(uint *)(param_2 + 0x10);
                    /* try { // try from 016f56c0 to 016f5757 has its CatchHandler @ 016f598c */
  uVar5 = FUN_01910e40(uVar4,"(",1);
  uVar5 = FUN_018f8b68(uVar5,uVar2);
  uVar5 = FUN_01910e40(uVar5,", ",2);
  uVar5 = FUN_018f8b68(uVar5,uVar2 >> 0x10);
  FUN_01910e40(uVar5,")",1);
  local_180[0]._0_1_ = 10;
  uVar4 = FUN_01910e40(uVar4,local_180,1);
  FUN_01910e40(uVar4,"Focal length: ",0xe);
  puVar6 = (undefined4 *)(param_2 + 0x18);
  uVar4 = FUN_018f94a8(*puVar6);
  local_180[0] = CONCAT71(local_180[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_180,1);
  uVar4 = FUN_01910e40(uVar4,"Principal point: ",0x11);
  local_180[0] = param_2 + 0x1c;
  uStack_168 = 1;
  local_158 = 0xb;
                    /* try { // try from 016f5770 to 016f579b has its CatchHandler @ 016f5984 */
  local_170 = puVar6;
  uVar4 = FUN_016f6048(uVar4,local_180);
  local_1b0[0] = CONCAT71(local_1b0[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_1b0,1);
  uVar4 = FUN_01910e40(uVar4,"radial distortion unproj ",0x19);
  local_1b0[0] = param_2 + 0x24;
  uStack_198 = 3;
  local_188 = 0xb;
                    /* try { // try from 016f57b4 to 016f57df has its CatchHandler @ 016f5980 */
  local_1a0 = puVar6;
  uVar4 = FUN_016f6370(uVar4,local_1b0);
  local_1e0[0] = CONCAT71(local_1e0[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_1e0,1);
  uVar4 = FUN_01910e40(uVar4,"tangential distortion unproj ",0x1d);
  local_1e0[0] = param_2 + 0x34;
  uStack_1c8 = 7;
  local_1b8 = 0xb;
                    /* try { // try from 016f57f8 to 016f5823 has its CatchHandler @ 016f597c */
  local_1d0 = puVar6;
  uVar4 = FUN_016f6048(uVar4,local_1e0);
  local_210[0] = CONCAT71(local_210[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_210,1);
  uVar4 = FUN_01910e40(uVar4,"radial distortion unproj ",0x19);
  local_210[0] = param_2 + 0x3c;
  uStack_1f8 = 9;
  local_1e8 = 0xb;
                    /* try { // try from 016f583c to 016f5867 has its CatchHandler @ 016f5978 */
  local_200 = puVar6;
  uVar4 = FUN_016f6048(uVar4,local_210);
  local_240[0] = CONCAT71(local_240[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_240,1);
  uVar4 = FUN_01910e40(uVar4,"radial distortion approx ",0x19);
  lVar1 = param_2 + 0x44;
  uStack_228 = 0;
  local_218 = 6;
                    /* try { // try from 016f587c to 016f58a7 has its CatchHandler @ 016f5974 */
  local_240[0] = lVar1;
  local_230 = lVar1;
  uVar4 = FUN_016f5d20(uVar4,local_240);
  local_270[0] = CONCAT71(local_270[0]._1_7_,10);
  uVar4 = FUN_01910e40(uVar4,local_270,1);
  uVar4 = FUN_01910e40(uVar4,"tangential distortion approx ",0x1d);
  local_270[0] = param_2 + 0x54;
  uStack_258 = 4;
  local_248 = 6;
  local_260 = lVar1;
                    /* try { // try from 016f58c0 to 016f58eb has its CatchHandler @ 016f5970 */
  uVar4 = FUN_016f59f8(uVar4,local_270);
  local_34[0] = 10;
  uVar4 = FUN_01910e40(uVar4,local_34,1);
  local_34[0] = 10;
  FUN_01910e40(uVar4,local_34,1);
                    /* try { // try from 016f58f4 to 016f58ff has its CatchHandler @ 016f5988 */
  FUN_018fa158(param_1,apuStack_138);
  puVar3 = PTR_PTR_01997930;
  local_150[0] = *(long *)PTR_PTR_01997930;
  uVar4 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_150 + *(long *)(local_150[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_138[0] = PTR_DAT_01997938 + 0x10;
  local_150[2] = uVar4;
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  FUN_018f6ec0(apuStack_138);
  FUN_0068f824(local_150,puVar3 + 8);
  thunk_FUN_018f67a0(auStack_d0);
  return;
}


// ==== 016f59f8  FUN_016f59f8  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f59f8(undefined8 param_1,undefined8 *param_2)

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
  undefined8 local_18;
  
  local_18 = *(undefined8 *)*param_2;
  local_f0 = 0x2002;
  local_ee = 0;
  local_108 = 0xa02;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_168[0] = 0;
                    /* try { // try from 016f5a3c to 016f5a6f has its CatchHandler @ 016f5cb4 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 016f5a70 to 016f5a7f has its CatchHandler @ 016f5bcc */
  uVar1 = FUN_00920b34(param_1,&local_18,local_d8);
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


// ==== 016f5d20  FUN_016f5d20  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f5d20(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = ((undefined8 *)*param_2)[1];
  local_30 = *(undefined8 *)*param_2;
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 016f5d64 to 016f5d97 has its CatchHandler @ 016f5fdc */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 016f5d98 to 016f5da7 has its CatchHandler @ 016f5ef4 */
  uVar1 = FUN_016f87a0(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


// ==== 016f6048  FUN_016f6048  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f6048(undefined8 param_1,undefined8 *param_2)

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
  undefined8 local_18;
  
  local_18 = *(undefined8 *)*param_2;
  local_f0 = 0x2002;
  local_ee = 0;
  local_108 = 0xa02;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_168[0] = 0;
                    /* try { // try from 016f608c to 016f60bf has its CatchHandler @ 016f6304 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 016f60c0 to 016f60cf has its CatchHandler @ 016f621c */
  uVar1 = FUN_00920b34(param_1,&local_18,local_d8);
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


// ==== 016f6370  FUN_016f6370  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016f6370(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = ((undefined8 *)*param_2)[1];
  local_30 = *(undefined8 *)*param_2;
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 016f63b4 to 016f63e7 has its CatchHandler @ 016f662c */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 016f63e8 to 016f63f7 has its CatchHandler @ 016f6544 */
  uVar1 = FUN_016f87a0(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


// ==== 016f6698  FUN_016f6698  size=1036

void FUN_016f6698(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  size_t sVar11;
  int iVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float local_a8;
  float fStack_a4;
  undefined8 local_98;
  
  iVar1 = (int)(short)*(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x10) >> 0x10;
  iVar12 = 0;
  if (iVar6 != 0) {
    iVar12 = (iVar1 * 300000) / iVar6;
  }
  pvVar10 = (void *)*param_2;
  iVar12 = (int)SQRT((double)iVar12);
  iVar6 = 0;
  if (iVar12 != 0) {
    iVar6 = 300000 / iVar12;
  }
  iVar6 = iVar12 * iVar6 * 2;
  uVar13 = (ulong)iVar6;
  if ((ulong)(param_2[2] - (long)pvVar10 >> 2) < uVar13) {
    if (iVar6 < 0) goto LAB_016f6a98;
    sVar11 = param_2[1] - (long)pvVar10;
    pvVar5 = (void *)FUN_0068b3fc(uVar13 * 4);
    if (0 < (long)sVar11) {
      memcpy(pvVar5,pvVar10,sVar11);
    }
    *param_2 = pvVar5;
    param_2[1] = (long)pvVar5 + sVar11;
    param_2[2] = (void *)((long)pvVar5 + uVar13 * 4);
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
    }
  }
  pvVar10 = (void *)*param_3;
  if ((ulong)(param_3[2] - (long)pvVar10 >> 2) < uVar13) {
    if (iVar6 < 0) {
LAB_016f6a98:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    sVar11 = param_3[1] - (long)pvVar10;
    pvVar5 = (void *)FUN_0068b3fc(uVar13 * 4);
    if (0 < (long)sVar11) {
      memcpy(pvVar5,pvVar10,sVar11);
    }
    *param_3 = pvVar5;
    param_3[1] = (long)pvVar5 + sVar11;
    param_3[2] = (void *)((long)pvVar5 + uVar13 * 4);
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
    }
  }
  iVar6 = *(int *)(param_1 + 0x10);
  if (0 < iVar6 * 0x10000) {
    fVar3 = (float)(int)(short)iVar6 * 0.5;
    fVar4 = (float)(iVar6 >> 0x10) * 0.5;
    fVar2 = (float)(iVar1 + -1) / (float)(iVar12 + -1);
    fVar17 = 0.0;
    do {
      if (0xffff < iVar6) {
        fVar21 = 0.0;
        do {
          fVar14 = SQRT(fVar4 + fVar4 * fVar3 * fVar3) * *(float *)(param_1 + 0x5c);
          if ((fVar21 - fVar4) + (fVar21 - fVar4) * (fVar17 - fVar3) * (fVar17 - fVar3) <
              fVar14 * fVar14) {
            fVar15 = (fVar17 - (float)*(undefined8 *)(param_1 + 0x1c)) / *(float *)(param_1 + 0x18);
            fVar16 = (fVar21 - (float)((ulong)*(undefined8 *)(param_1 + 0x1c) >> 0x20)) /
                     *(float *)(param_1 + 0x18);
            local_98 = CONCAT44(fVar16,fVar15);
            fStack_a4 = SQRT(fVar15 * fVar15 + fVar16 * fVar16);
            fVar14 = fStack_a4 * fStack_a4;
            fVar14 = (fVar14 * (fVar14 + (fVar14 + (fVar14 + (*(float *)(param_1 + 0x30) + 0.0) *
                                                             *(float *)(param_1 + 0x2c)) *
                                                   *(float *)(param_1 + 0x28)) *
                                         *(float *)(param_1 + 0x24)) + 1.0) * fStack_a4;
            uVar18 = *(undefined8 *)(param_1 + 0x34);
            local_a8 = (fVar15 * fVar14) / fStack_a4;
            fStack_a4 = (fVar16 * fVar14) / fStack_a4;
            uVar20 = NEON_rev64(CONCAT44(fStack_a4,local_a8),4);
            fVar15 = local_a8 * local_a8 + fStack_a4 * fStack_a4;
            uVar19 = NEON_rev64(uVar18,4);
            fVar16 = SQRT(fVar15);
            fVar14 = (fVar16 * fVar16 *
                      (fVar16 * fVar16 +
                      (*(float *)(param_1 + 0x40) + 0.0) * *(float *)(param_1 + 0x3c)) + 1.0) *
                     fVar16;
            local_a8 = local_a8 +
                       (((float)uVar20 * (local_a8 + local_a8) * (float)uVar19 +
                        (fVar15 + local_a8 * (local_a8 + local_a8)) * (float)uVar18) * fVar14) /
                       fVar16;
            fStack_a4 = fStack_a4 +
                        (((float)((ulong)uVar20 >> 0x20) * (fStack_a4 + fStack_a4) *
                          (float)((ulong)uVar19 >> 0x20) +
                         (fVar15 + fStack_a4 * (fStack_a4 + fStack_a4)) *
                         (float)((ulong)uVar18 >> 0x20)) * fVar14) / fVar16;
            pfVar7 = (float *)param_2[1];
            if (pfVar7 == (float *)param_2[2]) {
              FUN_00705744(param_2,&local_a8);
              pfVar7 = (float *)param_2[1];
              if (pfVar7 == (float *)param_2[2]) goto LAB_016f6a20;
LAB_016f69d0:
              *pfVar7 = fStack_a4;
              param_2[1] = pfVar7 + 1;
              puVar8 = (undefined4 *)param_3[1];
              if (puVar8 != (undefined4 *)param_3[2]) goto LAB_016f69e8;
LAB_016f6a3c:
              FUN_00705744(param_3,&local_98);
              puVar9 = (undefined4 *)param_3[1];
              if (puVar9 != (undefined4 *)param_3[2]) goto LAB_016f6a58;
LAB_016f6888:
              FUN_00705744(param_3,(ulong)&local_98 | 4);
            }
            else {
              *pfVar7 = local_a8;
              pfVar7 = pfVar7 + 1;
              param_2[1] = pfVar7;
              if (pfVar7 != (float *)param_2[2]) goto LAB_016f69d0;
LAB_016f6a20:
              FUN_00705744(param_2,(ulong)&local_a8 | 4);
              puVar8 = (undefined4 *)param_3[1];
              if (puVar8 == (undefined4 *)param_3[2]) goto LAB_016f6a3c;
LAB_016f69e8:
              puVar9 = puVar8 + 1;
              *puVar8 = (undefined4)local_98;
              param_3[1] = puVar9;
              if (puVar9 == (undefined4 *)param_3[2]) goto LAB_016f6888;
LAB_016f6a58:
              *puVar9 = local_98._4_4_;
              param_3[1] = puVar9 + 1;
            }
            iVar6 = *(int *)(param_1 + 0x10);
          }
          fVar21 = fVar21 + fVar2;
        } while (fVar21 < (float)(iVar6 >> 0x10));
      }
      fVar17 = fVar17 + fVar2;
    } while (fVar17 < (float)(int)(short)iVar6);
  }
  return;
}


// ==== 016f6aa4  FUN_016f6aa4  size=176

void FUN_016f6aa4(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a01f0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 0xb;
                    /* try { // try from 016f6ae0 to 016f6b07 has its CatchHandler @ 016f6b54 */
  FUN_00d3e488(param_1 + 3,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016f6b70  FUN_016f6b70  size=1264

long * FUN_016f6b70(long *param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  bool bVar7;
  undefined *puVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 local_1a8;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar4 = *(int *)(param_3 + 0xac);
  if (iVar4 == -2) {
    lVar11 = 0xf;
  }
  else if ((iVar4 == -1) || (lVar11 = (long)iVar4, iVar4 == 0)) {
    local_1a8 = 0;
    bVar7 = true;
    bVar5 = param_3[0xb0];
    goto joined_r0x016f6bf4;
  }
  bVar7 = false;
  local_1a8 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar11;
  bVar5 = param_3[0xb0];
joined_r0x016f6bf4:
  if ((bVar5 & 1) == 0) {
    lVar13 = *(long *)PTR_PTR_01997930;
    lVar11 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f6c3c to 016f6c4f has its CatchHandler @ 016f7078 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(*param_2,local_178 + 2);
                    /* try { // try from 016f6c50 to 016f6c5b has its CatchHandler @ 016f7074 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar14 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar14 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    puVar8 = PTR_DAT_01997938;
    local_178[0] = lVar13;
    *(long *)((long)local_178 + *(long *)(lVar13 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f6cf8 to 016f6d0b has its CatchHandler @ 016f7078 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[1],local_178 + 2);
                    /* try { // try from 016f6d0c to 016f6d17 has its CatchHandler @ 016f7074 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar12 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar14) {
        uVar12 = uVar14;
      }
    }
    else {
      uVar12 = local_188;
      if ((long)local_188 <= (long)uVar14) {
        uVar12 = uVar14;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar13;
    *(long *)((long)local_178 + *(long *)(lVar13 + -0x18)) = lVar11;
    apuStack_160[0] = puVar8 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar12 = 0;
  }
  lVar11 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar4 = *(int *)(lVar11 + 0x90);
  uVar15 = *(undefined8 *)(lVar11 + 0x18);
  if (iVar4 == -1) {
    FUN_018f668c(local_178,lVar11);
                    /* try { // try from 016f6db4 to 016f6dd3 has its CatchHandler @ 016f7060 */
    plVar10 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar9 = (**(code **)(*plVar10 + 0x38))(plVar10,0x20);
    FUN_0190cce0(local_178);
    iVar4 = (int)cVar9;
    *(int *)(lVar11 + 0x90) = iVar4;
  }
  uVar14 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar14 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar14);
  pbVar3 = param_3 + 0x31;
  uVar14 = (ulong)(param_3[0x30] >> 1);
  pbVar6 = pbVar3;
  if ((param_3[0x30] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x38);
    pbVar6 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x49;
  FUN_01910e40(param_1,pbVar6,uVar14);
  if (uVar12 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x48] >> 1);
    pbVar6 = pbVar1;
    if ((param_3[0x48] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x50);
      pbVar6 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x60] >> 1);
    pbVar6 = param_3 + 0x61;
    if ((param_3[0x60] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x68);
      pbVar6 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x78] >> 1);
    pbVar6 = param_3 + 0x79;
    if ((param_3[0x78] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x80);
      pbVar6 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar14);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
    FUN_018f9628(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x48] >> 1);
    pbVar6 = pbVar1;
    if ((param_3[0x48] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x50);
      pbVar6 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x60] >> 1);
    pbVar6 = param_3 + 0x61;
    if ((param_3[0x60] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x68);
      pbVar6 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x78] >> 1);
    pbVar6 = param_3 + 0x79;
    if ((param_3[0x78] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x80);
      pbVar6 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  FUN_018f9628(param_2[1],param_1);
  uVar14 = (ulong)(param_3[0x48] >> 1);
  if ((param_3[0x48] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x50);
    pbVar1 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar1,uVar14);
  uVar14 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar14);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1a8;
  }
  if (uVar12 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar4;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar15;
  }
  return param_1;
}


// ==== 016f70d8  FUN_016f70d8  size=2240

long * FUN_016f70d8(long *param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  bool bVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 local_1a0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar12 = *(int *)(param_3 + 0xac);
  if (iVar12 == -2) {
    lVar11 = 0xf;
  }
  else if ((iVar12 == -1) || (lVar11 = (long)iVar12, iVar12 == 0)) {
    local_1a0 = 0;
    bVar8 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x016f715c;
  }
  bVar8 = false;
  local_1a0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar11;
  bVar6 = param_3[0xb0];
joined_r0x016f715c:
  if ((bVar6 & 1) == 0) {
    lVar14 = *(long *)PTR_PTR_01997930;
    lVar11 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar4 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f71a0 to 016f71b3 has its CatchHandler @ 016f79b0 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar10 = local_178 + 2;
    FUN_018f9628(*param_2,plVar10);
                    /* try { // try from 016f71b4 to 016f71bf has its CatchHandler @ 016f79ac */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar15 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar15 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f7254 to 016f7263 has its CatchHandler @ 016f79b0 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[1],plVar10);
                    /* try { // try from 016f7264 to 016f726f has its CatchHandler @ 016f79ac */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar15) {
        uVar13 = uVar15;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar15) {
        uVar13 = uVar15;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f7310 to 016f731f has its CatchHandler @ 016f79b0 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[2],plVar10);
                    /* try { // try from 016f7320 to 016f732b has its CatchHandler @ 016f79ac */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar15 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar15 = uVar13;
      }
    }
    else {
      uVar15 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar15 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f73cc to 016f73db has its CatchHandler @ 016f79b0 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[3],plVar10);
                    /* try { // try from 016f73dc to 016f73e7 has its CatchHandler @ 016f79ac */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar15) {
        uVar13 = uVar15;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar15) {
        uVar13 = uVar15;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar13 = 0;
  }
  lVar11 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar12 = *(int *)(lVar11 + 0x90);
  uVar16 = *(undefined8 *)(lVar11 + 0x18);
  if (iVar12 == -1) {
    FUN_018f668c(local_178,lVar11);
                    /* try { // try from 016f748c to 016f74ab has its CatchHandler @ 016f7998 */
    plVar10 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar9 = (**(code **)(*plVar10 + 0x38))(plVar10,0x20);
    FUN_0190cce0(local_178);
    iVar12 = (int)cVar9;
    *(int *)(lVar11 + 0x90) = iVar12;
  }
  uVar15 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar15 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar5,uVar15);
  pbVar5 = param_3 + 0x31;
  uVar15 = (ulong)(param_3[0x30] >> 1);
  pbVar7 = pbVar5;
  if ((param_3[0x30] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x38);
    pbVar7 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x79;
  pbVar2 = param_3 + 0x49;
  pbVar3 = param_3 + 0x61;
  FUN_01910e40(param_1,pbVar7,uVar15);
  if (uVar13 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    FUN_018f9628(param_2[1],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    FUN_018f9628(param_2[2],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar3 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar3,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar1 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar1,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar5 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar5,uVar15);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(*param_2,param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[1],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[2],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar3 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar3,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar1 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar1,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar5 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar5,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  FUN_018f9628(param_2[3],param_1);
  uVar15 = (ulong)(param_3[0x48] >> 1);
  if ((param_3[0x48] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x50);
    pbVar2 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar2,uVar15);
  uVar15 = (ulong)(param_3[0x18] >> 1);
  pbVar5 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x20);
    pbVar5 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar5,uVar15);
  if (!bVar8) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1a0;
  }
  if (uVar13 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar12;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
  }
  return param_1;
}


// ==== 016f7a10  FUN_016f7a10  size=412

void FUN_016f7a10(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar12 = puVar9[6];
      uVar11 = puVar9[1];
      uVar13 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar11 <= (long)uVar13) {
        uVar13 = uVar11;
      }
      do {
        if (0 < (long)uVar13) {
          *(undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * uVar8 * 8) =
               *(undefined8 *)(*(long *)param_1[1] + uVar8 * 0x10);
        }
        uVar14 = uVar11 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar7 = lVar6 + uVar13 * 8;
          uVar14 = uVar13;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar7);
            uVar15 = *puVar1;
            lVar3 = uVar14 + uVar8 * ((long *)*param_1)[2];
            uVar14 = uVar14 + 2;
            lVar7 = lVar7 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar3 * 8);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar15;
          } while ((long)uVar14 < lVar4);
        }
        for (; lVar4 < (long)uVar11; lVar4 = lVar4 + 1) {
          *(undefined8 *)(*(long *)*param_1 + (lVar4 + uVar8 * ((long *)*param_1)[2]) * 8) =
               *(undefined8 *)(*(long *)param_1[1] + lVar6 + lVar4 * 8);
        }
        uVar14 = (long)(uVar13 + (uVar12 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar13 = uVar11;
        if ((long)uVar14 <= (long)uVar11) {
          uVar13 = uVar14;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          lVar3 = lVar7 * 8;
          lVar10 = lVar7 + lVar6 * ((long *)*param_1)[2];
          lVar7 = lVar7 + 1;
          *(undefined8 *)(*(long *)*param_1 + lVar10 * 8) =
               *(undefined8 *)(*(long *)param_1[1] + lVar4 + lVar3);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x10;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 016f7bac  FUN_016f7bac  size=892

double * FUN_016f7bac(double *param_1,undefined8 *param_2)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  double *pdVar9;
  double *pdVar10;
  long lVar11;
  long lVar12;
  double *pdVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double local_150 [37];
  undefined8 local_28;
  
  plVar8 = (long *)param_2[1];
  if (plVar8[1] - 1U < 7) {
    plVar14 = (long *)*param_2;
    lVar11 = 0;
    lVar12 = 0;
    do {
      lVar15 = 0;
      lVar16 = 0;
      do {
        uVar19 = plVar8[1];
        if (uVar19 == 0) {
          dVar22 = 0.0;
        }
        else {
          lVar2 = *plVar14;
          lVar3 = plVar14[1];
          lVar7 = *plVar8;
          uVar18 = uVar19;
          uVar20 = uVar19;
          if ((long)uVar19 < 0) {
            uVar18 = uVar19 + 1;
            uVar20 = uVar19 + 3;
          }
          pdVar17 = (double *)(lVar2 + lVar3 * lVar16 * 8);
          pdVar13 = (double *)(lVar7 + uVar19 * lVar12 * 8);
          if (uVar19 + 1 < 3) {
            dVar22 = *pdVar17 * *pdVar13;
          }
          else {
            uVar18 = uVar18 & 0xfffffffffffffffe;
            dVar22 = *pdVar17 * *pdVar13;
            dVar23 = pdVar17[1] * pdVar13[1];
            if (3 < (long)uVar19) {
              uVar20 = uVar20 & 0xfffffffffffffffc;
              dVar25 = pdVar17[2] * pdVar13[2];
              dVar24 = pdVar17[3] * pdVar13[3];
              if (7 < (long)uVar19) {
                pdVar9 = (double *)(lVar7 + lVar11 * uVar19 + 0x30);
                pdVar10 = (double *)(lVar2 + lVar3 * lVar15 + 0x30);
                lVar21 = 4;
                do {
                  pdVar1 = pdVar9 + -2;
                  pdVar4 = pdVar9 + -1;
                  pdVar5 = pdVar9 + 1;
                  dVar26 = *pdVar9;
                  lVar21 = lVar21 + 4;
                  pdVar9 = pdVar9 + 4;
                  dVar22 = dVar22 + pdVar10[-2] * *pdVar1;
                  dVar23 = dVar23 + pdVar10[-1] * *pdVar4;
                  dVar25 = dVar25 + *pdVar10 * dVar26;
                  dVar24 = dVar24 + pdVar10[1] * *pdVar5;
                  pdVar10 = pdVar10 + 4;
                } while (lVar21 < (long)uVar20);
              }
              dVar22 = dVar25 + dVar22;
              dVar23 = dVar24 + dVar23;
              if ((long)uVar20 < (long)uVar18) {
                dVar22 = dVar22 + pdVar17[uVar20] * pdVar13[uVar20];
                dVar23 = dVar23 + (pdVar17 + uVar20)[1] * (pdVar13 + uVar20)[1];
              }
            }
            dVar22 = dVar22 + dVar23;
            if ((long)uVar18 < (long)uVar19) {
              lVar21 = (long)uVar19 % 2;
              pdVar17 = (double *)(lVar7 + uVar18 * 8 + lVar11 * uVar19);
              pdVar13 = (double *)(lVar2 + uVar18 * 8 + lVar3 * lVar15);
              do {
                lVar21 = lVar21 + -1;
                dVar22 = dVar22 + *pdVar17 * *pdVar13;
                pdVar17 = pdVar17 + 1;
                pdVar13 = pdVar13 + 1;
              } while (lVar21 != 0);
            }
          }
        }
        lVar2 = lVar16 + lVar12 * 6;
        lVar16 = lVar16 + 1;
        lVar15 = lVar15 + 8;
        local_150[lVar2] = dVar22;
      } while (lVar16 != 6);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 8;
    } while (lVar12 != 6);
  }
  else {
    local_150[0x21] = 0.0;
    local_150[0x20] = 0.0;
    local_150[0x23] = 0.0;
    local_150[0x22] = 0.0;
    local_150[0x1d] = 0.0;
    local_150[0x1c] = 0.0;
    local_150[0x1f] = 0.0;
    local_150[0x1e] = 0.0;
    local_150[0x19] = 0.0;
    local_150[0x18] = 0.0;
    local_150[0x1b] = 0.0;
    local_150[0x1a] = 0.0;
    local_150[0x15] = 0.0;
    local_150[0x14] = 0.0;
    local_150[0x17] = 0.0;
    local_150[0x16] = 0.0;
    local_150[0x11] = 0.0;
    local_150[0x10] = 0.0;
    local_150[0x13] = 0.0;
    local_150[0x12] = 0.0;
    local_150[0xd] = 0.0;
    local_150[0xc] = 0.0;
    local_150[0xf] = 0.0;
    local_150[0xe] = 0.0;
    local_150[9] = 0.0;
    local_150[8] = 0.0;
    local_150[0xb] = 0.0;
    local_150[10] = 0.0;
    local_150[5] = 0.0;
    local_150[4] = 0.0;
    local_150[7] = 0.0;
    local_150[6] = 0.0;
    local_150[1] = 0.0;
    local_150[0] = 0.0;
    local_150[3] = 0.0;
    local_150[2] = 0.0;
    local_28 = 0x3ff0000000000000;
    FUN_016f7f28(local_150,param_2,plVar8,&local_28);
  }
  uVar19 = 0;
  lVar12 = -1;
  param_1[1] = local_150[1];
  *param_1 = local_150[0];
  param_1[3] = local_150[3];
  param_1[2] = local_150[2];
  param_1[5] = local_150[5];
  param_1[4] = local_150[4];
  pdVar13 = param_1 + 6;
  param_1[7] = local_150[7];
  *pdVar13 = local_150[6];
  param_1[9] = local_150[9];
  param_1[8] = local_150[8];
  param_1[0xb] = local_150[0xb];
  param_1[10] = local_150[10];
  param_1[0xd] = local_150[0xd];
  param_1[0xc] = local_150[0xc];
  param_1[0xf] = local_150[0xf];
  param_1[0xe] = local_150[0xe];
  param_1[0x11] = local_150[0x11];
  param_1[0x10] = local_150[0x10];
  param_1[0x13] = local_150[0x13];
  param_1[0x12] = local_150[0x12];
  param_1[0x15] = local_150[0x15];
  param_1[0x14] = local_150[0x14];
  param_1[0x17] = local_150[0x17];
  param_1[0x16] = local_150[0x16];
  param_1[0x19] = local_150[0x19];
  param_1[0x18] = local_150[0x18];
  param_1[0x1b] = local_150[0x1b];
  param_1[0x1a] = local_150[0x1a];
  param_1[0x1d] = local_150[0x1d];
  param_1[0x1c] = local_150[0x1c];
  param_1[0x1f] = local_150[0x1f];
  param_1[0x1e] = local_150[0x1e];
  param_1[0x24] = 0.0;
  param_1[0x21] = local_150[0x21];
  param_1[0x20] = local_150[0x20];
  param_1[0x23] = local_150[0x23];
  param_1[0x22] = local_150[0x22];
  dVar22 = 0.0;
  pdVar17 = param_1;
  do {
    pdVar10 = param_1 + uVar19 * 7;
    pdVar9 = pdVar13;
    lVar11 = lVar12;
    if (uVar19 < 5) {
      uVar20 = 6 - uVar19;
      uVar18 = uVar20 & 0xfffffffffffffffe;
      dVar23 = ABS(*pdVar10);
      dVar25 = ABS(pdVar10[1]);
      if (uVar19 < 3) {
        dVar23 = dVar23 + ABS(pdVar10[2]);
        dVar25 = dVar25 + ABS(pdVar10[3]);
        if ((long)(uVar20 & 0xfffffffffffffffc) < (long)uVar18) {
          dVar23 = dVar23 + ABS(pdVar10[uVar20 & 0xfffffffffffffffc]);
          dVar25 = dVar25 + ABS((pdVar10 + (uVar20 & 0xfffffffffffffffc))[1]);
        }
      }
      dVar23 = dVar23 + dVar25;
      if (uVar18 < uVar20) {
        do {
          pdVar10 = pdVar17 + uVar18;
          uVar18 = uVar18 + 1;
          dVar23 = dVar23 + ABS(*pdVar10);
        } while (uVar19 + uVar18 != 6);
      }
      if (uVar19 != 0) {
        dVar25 = ABS(param_1[uVar19]);
        if (uVar19 != 1) goto LAB_016f7ea0;
        goto LAB_016f7eb4;
      }
      dVar23 = dVar23 + 0.0;
    }
    else {
      dVar23 = ABS(*pdVar10);
      dVar25 = ABS(param_1[uVar19]);
LAB_016f7ea0:
      do {
        lVar11 = lVar11 + -1;
        dVar25 = dVar25 + ABS(*pdVar9);
        pdVar9 = pdVar9 + 6;
      } while (lVar11 != 0);
LAB_016f7eb4:
      dVar23 = dVar23 + dVar25;
    }
    if (dVar22 < dVar23) {
      param_1[0x24] = dVar23;
      dVar22 = dVar23;
    }
    uVar19 = uVar19 + 1;
    pdVar17 = pdVar17 + 7;
    lVar12 = lVar12 + 1;
    pdVar13 = pdVar13 + 1;
    if (uVar19 == 6) {
      *(undefined1 *)((long)param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0x2e) = 2;
      uVar6 = FUN_00c79358(param_1,param_1 + 0x25,param_1 + 0x28,param_1 + 0x2e);
      *(uint *)(param_1 + 0x2f) = ~uVar6 & 1;
      *(undefined1 *)((long)param_1 + 0x174) = 1;
      return param_1;
    }
  } while( true );
}


// ==== 016f7f28  FUN_016f7f28  size=204

void FUN_016f7f28(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long local_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long local_50;
  long lStack_48;
  
  param_2 = (undefined8 *)*param_2;
  local_58 = param_2[1];
  if (local_58 != 0) {
    uVar1 = *param_4;
    local_78 = 0;
    local_70 = 0;
    lStack_60 = 6;
    local_68 = 6;
    FUN_00a5b594(&local_58,&local_68,&lStack_60,1);
    local_50 = local_58 * local_68;
    lStack_48 = lStack_60 * local_58;
                    /* try { // try from 016f7f9c to 016f7fbb has its CatchHandler @ 016f7ff4 */
    FUN_009c2e00(uVar1,6,6,param_2[1],*param_2,param_2[1],*param_3,param_3[1],param_1,6,&local_78,0)
    ;
    if (local_78 != 0) {
      free(*(void **)(local_78 + -8));
    }
    if (local_70 != 0) {
      free(*(void **)(local_70 + -8));
    }
  }
  return;
}


// ==== 016f8030  FUN_016f8030  size=796

void FUN_016f8030(double *param_1,undefined8 *param_2,double *param_3)

{
  double *pdVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_60 = *param_2;
  pdVar1 = param_1 + 0x25;
  uStack_50 = param_2[2];
  local_58 = param_2[1];
  uStack_38 = param_2[5];
  local_40 = param_2[4];
  FUN_016f834c(param_3,pdVar1,&uStack_60);
  dVar4 = *param_3;
  dVar3 = param_3[1] - dVar4 * param_1[1];
  param_3[1] = dVar3;
  dVar5 = param_3[2] - (dVar3 * param_1[8] + param_1[2] * dVar4);
  param_3[2] = dVar5;
  dVar6 = param_3[3] - (dVar5 * param_1[0xf] + param_1[9] * dVar3 + param_1[3] * dVar4);
  param_3[3] = dVar6;
  dVar7 = param_3[4] -
          (dVar3 * param_1[10] + param_1[4] * dVar4 + dVar6 * param_1[0x16] + param_1[0x10] * dVar5)
  ;
  param_3[4] = dVar7;
  dVar8 = param_3[5] -
          (dVar3 * param_1[0xb] + param_1[5] * dVar4 +
          dVar7 * param_1[0x1d] + param_1[0x17] * dVar6 + param_1[0x11] * dVar5);
  param_3[5] = dVar8;
  dVar4 = dVar4 / *param_1;
  if (ABS(*param_1) <= 2.2250738585072014e-308) {
    dVar4 = 0.0;
  }
  *param_3 = dVar4;
  dVar3 = dVar3 / param_1[7];
  if (ABS(param_1[7]) <= 2.2250738585072014e-308) {
    dVar3 = 0.0;
  }
  param_3[1] = dVar3;
  dVar5 = dVar5 / param_1[0xe];
  if (ABS(param_1[0xe]) <= 2.2250738585072014e-308) {
    dVar5 = 0.0;
  }
  param_3[2] = dVar5;
  dVar6 = dVar6 / param_1[0x15];
  if (ABS(param_1[0x15]) <= 2.2250738585072014e-308) {
    dVar6 = 0.0;
  }
  param_3[3] = dVar6;
  dVar7 = dVar7 / param_1[0x1c];
  if (ABS(param_1[0x1c]) <= 2.2250738585072014e-308) {
    dVar7 = 0.0;
  }
  param_3[4] = dVar7;
  dVar8 = dVar8 / param_1[0x23];
  if (ABS(param_1[0x23]) <= 2.2250738585072014e-308) {
    dVar8 = 0.0;
  }
  param_3[5] = dVar8;
  param_3[4] = dVar7 - dVar8 * param_1[0x1d];
  param_3[3] = dVar6 - (param_1[0x16] * param_3[4] + param_1[0x17] * param_3[5]);
  param_3[2] = dVar5 - (param_1[0xf] * param_3[3] + param_1[0x10] * param_3[4] +
                       param_1[0x11] * dVar8);
  param_3[1] = dVar3 - (param_3[4] * param_1[10] + param_1[8] * param_3[2] +
                       param_3[5] * param_1[0xb] + param_1[9] * param_3[3]);
  *param_3 = dVar4 - (param_3[3] * param_1[3] + param_1[1] * param_3[1] +
                      param_3[4] * param_1[4] + param_1[2] * param_3[2] + param_1[5] * dVar8);
  iVar2 = *(int *)((long)param_1 + 0x13c);
  if (iVar2 == 5) {
    iVar2 = *(int *)(param_1 + 0x27);
  }
  else {
    param_3[5] = param_3[iVar2];
    param_3[iVar2] = dVar8;
    iVar2 = *(int *)(param_1 + 0x27);
  }
  if (iVar2 == 4) {
    iVar2 = *(int *)((long)param_1 + 0x134);
  }
  else {
    dVar3 = param_3[4];
    param_3[4] = param_3[iVar2];
    param_3[iVar2] = dVar3;
    iVar2 = *(int *)((long)param_1 + 0x134);
  }
  if (iVar2 == 3) {
    iVar2 = *(int *)(param_1 + 0x26);
  }
  else {
    dVar3 = param_3[3];
    param_3[3] = param_3[iVar2];
    param_3[iVar2] = dVar3;
    iVar2 = *(int *)(param_1 + 0x26);
  }
  if (iVar2 == 2) {
    iVar2 = *(int *)((long)param_1 + 300);
  }
  else {
    dVar3 = param_3[2];
    param_3[2] = param_3[iVar2];
    param_3[iVar2] = dVar3;
    iVar2 = *(int *)((long)param_1 + 300);
  }
  if (iVar2 == 1) {
    iVar2 = *(int *)pdVar1;
  }
  else {
    dVar3 = param_3[1];
    param_3[1] = param_3[iVar2];
    param_3[iVar2] = dVar3;
    iVar2 = *(int *)pdVar1;
  }
  if (iVar2 != 0) {
    dVar3 = *param_3;
    *param_3 = param_3[iVar2];
    param_3[iVar2] = dVar3;
  }
  return;
}


// ==== 016f834c  FUN_016f834c  size=356

void FUN_016f834c(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_60 = *param_3;
  uStack_50 = param_3[2];
  local_58 = param_3[1];
  uStack_38 = param_3[5];
  local_40 = param_3[4];
  FUN_016f84b0(&local_a0,&local_60,auStack_68);
  if (&local_a0 != param_1) {
    param_1[1] = uStack_98;
    *param_1 = local_a0;
    param_1[3] = uStack_88;
    param_1[2] = uStack_90;
    param_1[5] = uStack_78;
    param_1[4] = local_80;
  }
  iVar1 = *param_2;
  if (iVar1 != 0) {
    uVar2 = *param_1;
    *param_1 = param_1[iVar1];
    param_1[iVar1] = uVar2;
  }
  iVar1 = param_2[1];
  if (iVar1 == 1) {
    iVar1 = param_2[2];
  }
  else {
    uVar2 = param_1[1];
    param_1[1] = param_1[iVar1];
    param_1[iVar1] = uVar2;
    iVar1 = param_2[2];
  }
  if (iVar1 == 2) {
    iVar1 = param_2[3];
  }
  else {
    uVar2 = param_1[2];
    param_1[2] = param_1[iVar1];
    param_1[iVar1] = uVar2;
    iVar1 = param_2[3];
  }
  if (iVar1 == 3) {
    iVar1 = param_2[4];
  }
  else {
    uVar2 = param_1[3];
    param_1[3] = param_1[iVar1];
    param_1[iVar1] = uVar2;
    iVar1 = param_2[4];
  }
  if (iVar1 == 4) {
    iVar1 = param_2[5];
  }
  else {
    uVar2 = param_1[4];
    param_1[4] = param_1[iVar1];
    param_1[iVar1] = uVar2;
    iVar1 = param_2[5];
  }
  if (iVar1 == 5) {
    return;
  }
  uVar2 = param_1[5];
  param_1[5] = param_1[iVar1];
  param_1[iVar1] = uVar2;
  return;
}


// ==== 016f84b0  FUN_016f84b0  size=724

void FUN_016f84b0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  double *pdVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  double *pdVar13;
  ulong uVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double *local_60;
  ulong local_58;
  long local_50;
  long local_48;
  double *pdStack_40;
  undefined8 local_38;
  
  plVar8 = (long *)*param_2;
  local_60 = (double *)0x0;
  local_58 = 0;
  if (param_2[5] != 0) {
    pdVar16 = (double *)param_2[1];
    pdVar17 = (double *)param_2[4];
                    /* try { // try from 016f84ec to 016f84f3 has its CatchHandler @ 016f8784 */
    FUN_0070568c(&local_60,param_2[5],1);
    uVar9 = local_58;
    if ((long)local_58 < 0) {
      uVar9 = local_58 + 1;
    }
    uVar9 = uVar9 & 0xfffffffffffffffe;
    if (1 < (long)local_58) {
      lVar10 = 0;
      pdVar6 = local_60;
      pdVar13 = pdVar16;
      pdVar15 = pdVar17;
      do {
        dVar18 = *pdVar13;
        dVar19 = *pdVar15;
        lVar10 = lVar10 + 2;
        pdVar6[1] = pdVar13[1] - pdVar15[1];
        *pdVar6 = dVar18 - dVar19;
        pdVar6 = pdVar6 + 2;
        pdVar13 = pdVar13 + 2;
        pdVar15 = pdVar15 + 2;
      } while (lVar10 < (long)uVar9);
    }
    uVar2 = (long)local_58 % 2;
    if (uVar2 != 0 && (long)uVar9 <= (long)local_58) {
      uVar14 = uVar9;
      if (3 < uVar2) {
        if ((pdVar16 + local_58 <= local_60 + uVar9 || local_60 + local_58 <= pdVar16 + uVar9) &&
           (pdVar17 + local_58 <= local_60 + uVar9 || local_60 + local_58 <= pdVar17 + uVar9)) {
          uVar12 = uVar2 & 0xfffffffffffffffc;
          uVar14 = uVar9 + uVar12;
          pdVar15 = local_60 + uVar9 + 2;
          pdVar6 = pdVar17 + uVar9 + 2;
          pdVar13 = pdVar16 + uVar9 + 2;
          uVar9 = uVar12;
          do {
            pdVar4 = pdVar13 + -1;
            dVar18 = pdVar13[-2];
            dVar20 = pdVar13[1];
            dVar19 = *pdVar13;
            pdVar3 = pdVar6 + -1;
            dVar21 = pdVar6[-2];
            dVar23 = pdVar6[1];
            dVar22 = *pdVar6;
            uVar9 = uVar9 - 4;
            pdVar6 = pdVar6 + 4;
            pdVar13 = pdVar13 + 4;
            pdVar15[-1] = *pdVar4 - *pdVar3;
            pdVar15[-2] = dVar18 - dVar21;
            pdVar15[1] = dVar20 - dVar23;
            *pdVar15 = dVar19 - dVar22;
            pdVar15 = pdVar15 + 4;
          } while (uVar9 != 0);
          if (uVar2 == uVar12) goto LAB_016f8574;
        }
      }
      lVar10 = local_58 - uVar14;
      pdVar6 = local_60 + uVar14;
      pdVar17 = pdVar17 + uVar14;
      pdVar16 = pdVar16 + uVar14;
      do {
        lVar10 = lVar10 + -1;
        *pdVar6 = *pdVar16 - *pdVar17;
        pdVar6 = pdVar6 + 1;
        pdVar17 = pdVar17 + 1;
        pdVar16 = pdVar16 + 1;
      } while (lVar10 != 0);
    }
  }
LAB_016f8574:
  local_50 = *plVar8;
  local_48 = plVar8[1];
  pdStack_40 = local_60;
  local_38 = *(undefined8 *)(*param_2 + 8);
  uVar9 = local_58;
  uVar2 = local_58;
  if ((long)local_58 < 0) {
    uVar9 = local_58 + 1;
    uVar2 = local_58 + 3;
  }
  if (local_58 == 0) {
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    if (local_60 == (double *)0x0) {
      return;
    }
  }
  else {
    uVar9 = uVar9 & 0xfffffffffffffffe;
    lVar11 = 0;
    lVar10 = 0;
    uVar14 = uVar2 & 0xfffffffffffffffc;
    do {
      lVar5 = *plVar8;
      lVar1 = plVar8[1];
      pdVar16 = (double *)(lVar5 + lVar1 * lVar10 * 8);
      if (local_58 + 1 < 3) {
        dVar18 = *pdVar16 * *local_60;
      }
      else {
        dVar18 = *pdVar16 * *local_60;
        dVar19 = pdVar16[1] * local_60[1];
        if (3 < (long)local_58) {
          dVar20 = pdVar16[2] * local_60[2];
          dVar21 = pdVar16[3] * local_60[3];
          if (7 < (long)local_58) {
            pdVar17 = (double *)(lVar5 + lVar1 * lVar11 + 0x30);
            lVar7 = 4;
            pdVar6 = local_60 + 6;
            do {
              pdVar13 = pdVar6 + -2;
              pdVar15 = pdVar6 + -1;
              pdVar4 = pdVar6 + 1;
              dVar22 = *pdVar6;
              lVar7 = lVar7 + 4;
              pdVar6 = pdVar6 + 4;
              dVar18 = dVar18 + pdVar17[-2] * *pdVar13;
              dVar19 = dVar19 + pdVar17[-1] * *pdVar15;
              dVar20 = dVar20 + *pdVar17 * dVar22;
              dVar21 = dVar21 + pdVar17[1] * *pdVar4;
              pdVar17 = pdVar17 + 4;
            } while (lVar7 < (long)uVar14);
          }
          dVar18 = dVar20 + dVar18;
          dVar19 = dVar21 + dVar19;
          if ((long)uVar14 < (long)uVar9) {
            dVar18 = dVar18 + pdVar16[uVar14] * local_60[uVar2 & 0x1ffffffffffffffc];
            dVar19 = dVar19 + (pdVar16 + uVar14)[1] * (local_60 + (uVar2 & 0x1ffffffffffffffc))[1];
          }
        }
        dVar18 = dVar18 + dVar19;
        if ((long)uVar9 < (long)local_58) {
          pdVar16 = (double *)(lVar5 + uVar9 * 8 + lVar1 * lVar11);
          pdVar17 = local_60 + uVar9;
          lVar5 = (long)local_58 % 2;
          do {
            lVar5 = lVar5 + -1;
            dVar18 = dVar18 + *pdVar17 * *pdVar16;
            pdVar16 = pdVar16 + 1;
            pdVar17 = pdVar17 + 1;
          } while (lVar5 != 0);
        }
      }
      param_1[lVar10] = dVar18;
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 8;
    } while (lVar10 != 6);
  }
  free((void *)local_60[-1]);
  return;
}


// ==== 016f87a0  FUN_016f87a0  size=2240

long * FUN_016f87a0(long *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  bool bVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 local_1a0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar12 = *(int *)(param_3 + 0xac);
  if (iVar12 == -2) {
    lVar11 = 6;
  }
  else if ((iVar12 == -1) || (lVar11 = (long)iVar12, iVar12 == 0)) {
    local_1a0 = 0;
    bVar8 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x016f8824;
  }
  bVar8 = false;
  local_1a0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar11;
  bVar6 = param_3[0xb0];
joined_r0x016f8824:
  if ((bVar6 & 1) == 0) {
    lVar14 = *(long *)PTR_PTR_01997930;
    lVar11 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar4 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f8868 to 016f887b has its CatchHandler @ 016f9078 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar10 = local_178 + 2;
    FUN_018f94a8(*param_2,plVar10);
                    /* try { // try from 016f887c to 016f8887 has its CatchHandler @ 016f9074 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar15 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar15 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f891c to 016f892b has its CatchHandler @ 016f9078 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[1],plVar10);
                    /* try { // try from 016f892c to 016f8937 has its CatchHandler @ 016f9074 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar15) {
        uVar13 = uVar15;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar15) {
        uVar13 = uVar15;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f89d8 to 016f89e7 has its CatchHandler @ 016f9078 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[2],plVar10);
                    /* try { // try from 016f89e8 to 016f89f3 has its CatchHandler @ 016f9074 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar15 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar15 = uVar13;
      }
    }
    else {
      uVar15 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar15 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016f8a94 to 016f8aa3 has its CatchHandler @ 016f9078 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[3],plVar10);
                    /* try { // try from 016f8aa4 to 016f8aaf has its CatchHandler @ 016f9074 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar15) {
        uVar13 = uVar15;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar15) {
        uVar13 = uVar15;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar13 = 0;
  }
  lVar11 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar12 = *(int *)(lVar11 + 0x90);
  uVar16 = *(undefined8 *)(lVar11 + 0x18);
  if (iVar12 == -1) {
    FUN_018f668c(local_178,lVar11);
                    /* try { // try from 016f8b54 to 016f8b73 has its CatchHandler @ 016f9060 */
    plVar10 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar9 = (**(code **)(*plVar10 + 0x38))(plVar10,0x20);
    FUN_0190cce0(local_178);
    iVar12 = (int)cVar9;
    *(int *)(lVar11 + 0x90) = iVar12;
  }
  uVar15 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar15 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar5,uVar15);
  pbVar5 = param_3 + 0x31;
  uVar15 = (ulong)(param_3[0x30] >> 1);
  pbVar7 = pbVar5;
  if ((param_3[0x30] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x38);
    pbVar7 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x79;
  pbVar2 = param_3 + 0x49;
  pbVar3 = param_3 + 0x61;
  FUN_01910e40(param_1,pbVar7,uVar15);
  if (uVar13 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    FUN_018f94a8(param_2[1],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    FUN_018f94a8(param_2[2],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar3 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar3,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar1 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar1,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar5 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar5,uVar15);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(*param_2,param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[1],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[2],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar3 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar3,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar1 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar1,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar5 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar5,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  FUN_018f94a8(param_2[3],param_1);
  uVar15 = (ulong)(param_3[0x48] >> 1);
  if ((param_3[0x48] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x50);
    pbVar2 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar2,uVar15);
  uVar15 = (ulong)(param_3[0x18] >> 1);
  pbVar5 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x20);
    pbVar5 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar5,uVar15);
  if (!bVar8) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1a0;
  }
  if (uVar13 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar12;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
  }
  return param_1;
}


// ==== 016f90d8  FUN_016f90d8  size=444

void FUN_016f90d8(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 3) == 0) {
    uVar6 = puVar10[2];
    if (0 < (long)uVar6) {
      uVar3 = puVar10[6];
      uVar12 = puVar10[1];
      uVar13 = (ulong)-((uint)*puVar10 >> 2) & 3;
      lVar7 = 0;
      uVar9 = 0;
      if ((long)uVar12 <= (long)uVar13) {
        uVar13 = uVar12;
      }
      do {
        if (0 < (long)uVar13) {
          uVar14 = 0;
          do {
            lVar5 = uVar14 * 4;
            lVar8 = uVar14 + uVar9 * ((long *)*param_1)[2];
            uVar14 = uVar14 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar8 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar5);
          } while (uVar13 != uVar14);
        }
        uVar14 = uVar12 - uVar13 & 0xfffffffffffffffc;
        lVar5 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar8 = lVar7 + uVar13 * 4;
          uVar14 = uVar13;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar8);
            uVar15 = *puVar1;
            lVar4 = uVar14 + uVar9 * ((long *)*param_1)[2];
            uVar14 = uVar14 + 4;
            lVar8 = lVar8 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar15;
          } while ((long)uVar14 < lVar5);
        }
        for (; lVar5 < (long)uVar12; lVar5 = lVar5 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar5 + uVar9 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar5 * 4);
        }
        uVar14 = (long)(uVar13 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar9 = uVar9 + 1;
        uVar13 = uVar12;
        if ((long)uVar14 <= (long)uVar12) {
          uVar13 = uVar14;
        }
        lVar7 = lVar7 + 8;
      } while (uVar9 != uVar6);
    }
  }
  else if (0 < (long)puVar10[2]) {
    lVar5 = 0;
    lVar7 = 0;
    do {
      if (0 < (long)puVar10[1]) {
        lVar8 = 0;
        do {
          lVar4 = lVar8 * 4;
          lVar11 = lVar8 + lVar7 * ((long *)*param_1)[2];
          lVar8 = lVar8 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar11 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar5 + lVar4);
          puVar10 = (ulong *)param_1[3];
        } while (lVar8 < (long)puVar10[1]);
      }
      lVar7 = lVar7 + 1;
      lVar5 = lVar5 + 8;
    } while (lVar7 < (long)puVar10[2]);
  }
  return;
}


// ==== 016f9294  FUN_016f9294  size=548

undefined8 * FUN_016f9294(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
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
  undefined1 auStack_80 [8];
  undefined1 **local_78;
  undefined8 **ppuStack_70;
  undefined1 *local_68;
  undefined1 *puStack_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  long lStack_30;
  undefined8 local_28;
  undefined1 *local_18;
  
  puVar4 = (undefined8 *)param_2[1];
  if (puVar4[1] - 1 < 7) {
    local_58 = (undefined8 *)*param_2;
    local_78 = &local_18;
    ppuStack_70 = &local_58;
    local_48 = *local_58;
    uStack_40 = local_58[1];
    local_38 = *puVar4;
    local_28 = local_58[1];
    local_68 = auStack_80;
    puStack_60 = (undefined1 *)&local_110;
    puStack_50 = puVar4;
    lStack_30 = puVar4[1];
    local_18 = (undefined1 *)&local_110;
    FUN_016f9ecc(&local_78);
  }
  else {
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    local_58 = (undefined8 *)CONCAT44(local_58._4_4_,0x3f800000);
    FUN_016f9dc4(&local_110,param_2,puVar4,&local_58);
  }
  uVar5 = 0;
  pfVar6 = (float *)(param_1 + 3);
  lVar7 = -1;
  param_1[1] = uStack_108;
  *param_1 = local_110;
  param_1[3] = uStack_f8;
  param_1[2] = local_100;
  param_1[5] = uStack_e8;
  param_1[4] = local_f0;
  param_1[7] = uStack_d8;
  param_1[6] = local_e0;
  param_1[9] = uStack_c8;
  param_1[8] = local_d0;
  param_1[0xb] = uStack_b8;
  param_1[10] = local_c0;
  param_1[0xd] = uStack_a8;
  param_1[0xc] = local_b0;
  param_1[0xf] = uStack_98;
  param_1[0xe] = local_a0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x11] = uStack_88;
  param_1[0x10] = local_90;
  fVar13 = 0.0;
  puVar4 = param_1;
  do {
    pfVar8 = (float *)((long)param_1 + uVar5 * 0x1c);
    pfVar11 = pfVar6;
    lVar12 = lVar7;
    if (uVar5 < 3) {
      uVar10 = 6 - uVar5 & 0xfffffffffffffffc;
      fVar14 = ABS((float)*(undefined8 *)pfVar8);
      fVar17 = ABS((float)((ulong)*(undefined8 *)pfVar8 >> 0x20));
      fVar15 = ABS((float)*(undefined8 *)(pfVar8 + 2));
      fVar16 = ABS((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20));
      auVar18._4_4_ = fVar17;
      auVar18._0_4_ = fVar14;
      auVar18._8_4_ = fVar15;
      auVar18._12_4_ = fVar16;
      auVar2._4_4_ = fVar17;
      auVar2._0_4_ = fVar14;
      auVar2._8_4_ = fVar15;
      auVar2._12_4_ = fVar16;
      auVar18 = NEON_ext(auVar18,auVar2,8,1);
      fVar14 = fVar14 + fVar17 + auVar18._0_4_ + auVar18._4_4_;
      if (uVar10 < 6 - uVar5) {
        do {
          lVar9 = uVar10 * 4;
          uVar10 = uVar10 + 1;
          fVar14 = fVar14 + ABS(*(float *)((long)puVar4 + lVar9));
        } while (uVar5 + uVar10 != 6);
      }
LAB_016f9414:
      if (uVar5 == 0) {
        fVar17 = 0.0;
      }
      else {
        fVar17 = ABS(*(float *)((long)param_1 + uVar5 * 4));
        if (uVar5 != 1) goto LAB_016f9444;
      }
    }
    else {
      fVar14 = ABS(*pfVar8);
      if (uVar5 < 5) {
        lVar9 = 1;
        do {
          lVar1 = lVar9 * 4;
          lVar9 = lVar9 + 1;
          fVar14 = fVar14 + ABS(*(float *)((long)puVar4 + lVar1));
        } while (uVar5 + lVar9 != 6);
        goto LAB_016f9414;
      }
      fVar17 = ABS(*(float *)((long)param_1 + uVar5 * 4));
LAB_016f9444:
      do {
        lVar12 = lVar12 + -1;
        fVar17 = fVar17 + ABS(*pfVar11);
        pfVar11 = pfVar11 + 6;
      } while (lVar12 != 0);
    }
    fVar14 = fVar14 + fVar17;
    if (fVar13 < fVar14) {
      *(float *)(param_1 + 0x12) = fVar14;
      fVar13 = fVar14;
    }
    uVar5 = uVar5 + 1;
    puVar4 = (undefined8 *)((long)puVar4 + 0x1c);
    lVar7 = lVar7 + 1;
    pfVar6 = pfVar6 + 1;
    if (uVar5 == 6) {
      *(undefined1 *)(param_1 + 0x19) = 0;
      *(undefined4 *)((long)param_1 + 0xc4) = 2;
      uVar3 = FUN_016f94b8(param_1,(long)param_1 + 0x94,(long)param_1 + 0xac);
      *(uint *)((long)param_1 + 0xcc) = ~uVar3 & 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
      return param_1;
    }
  } while( true );
}


// ==== 016f94b8  FUN_016f94b8  size=2316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_016f94b8(float *param_1,undefined4 *param_2,float *param_3,int *param_4)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  long lVar17;
  float *pfVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  byte bVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  float *local_168;
  ulong local_160;
  float *local_150;
  ulong uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  float **local_128;
  float **local_120;
  undefined1 *local_118;
  float **local_110;
  float *apfStack_108 [2];
  float *local_f8;
  ulong uStack_f0;
  ulong local_e8;
  float *pfStack_e0;
  ulong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float *local_c0;
  ulong uStack_b8;
  float *local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  float *pfStack_88;
  float *local_78;
  ulong local_68;
  
  uVar7 = _UNK_00416a88;
  uVar6 = _DAT_00416a80;
  bVar24 = 0;
  bVar8 = true;
  uVar13 = 0;
  do {
    lVar21 = uVar13 * 7;
    if (uVar13 == 5) {
      param_2[5] = 5;
    }
    else {
      lVar19 = 1;
      fVar25 = ABS(param_1[uVar13 * 7]);
      lVar23 = 0;
      pfVar11 = param_1 + uVar13 * 7 + 7;
      do {
        fVar32 = ABS(*pfVar11);
        lVar4 = lVar19;
        if (fVar32 <= fVar25) {
          lVar4 = lVar23;
        }
        lVar19 = lVar19 + 1;
        if (fVar32 <= fVar25) {
          fVar32 = fVar25;
        }
        fVar25 = fVar32;
        lVar23 = lVar4;
        pfVar11 = pfVar11 + 7;
      } while (uVar13 + lVar19 != 6);
      lVar19 = lVar4 + uVar13;
      param_2[uVar13] = (int)lVar19;
      if (lVar4 != 0) {
        uVar14 = 5 - lVar19;
        if (uVar13 != 0) {
          pfVar11 = param_1 + uVar13 + lVar4;
          pfVar15 = param_1 + uVar13;
          uVar12 = uVar13;
          do {
            fVar25 = *pfVar15;
            uVar12 = uVar12 - 1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 6;
            pfVar15 = pfVar15 + 6;
          } while (uVar12 != 0);
        }
        uVar12 = (ulong)-((int)param_1 + (int)uVar13 * 0x18 + (int)lVar19 * 4 + 4U >> 2) & 3;
        if ((long)uVar14 <= (long)uVar12) {
          uVar12 = uVar14;
        }
        uVar22 = uVar14 - uVar12;
        uVar16 = uVar22 + 3;
        if (-1 < (long)uVar22) {
          uVar16 = uVar22;
        }
        if (0 < (long)uVar12) {
          if ((uVar12 < 8) ||
             ((lVar23 = uVar13 + lVar4,
              param_1 + lVar4 + lVar21 + 1 < param_1 + uVar12 + lVar23 * 7 + 1 &&
              (param_1 + lVar23 * 7 + 1 < param_1 + lVar4 + uVar12 + lVar21 + 1)))) {
            uVar20 = 0;
          }
          else {
            uVar20 = uVar12 & 0xfffffffffffffff8;
            pfVar11 = param_1 + uVar13 * 7 + lVar4 + 5;
            pfVar15 = param_1 + lVar23 * 7 + 5;
            uVar10 = uVar20;
            do {
              uVar27 = *(undefined8 *)(pfVar11 + -2);
              uVar26 = *(undefined8 *)(pfVar11 + -4);
              uVar33 = *(undefined8 *)(pfVar11 + 2);
              uVar31 = *(undefined8 *)pfVar11;
              uVar28 = *(undefined8 *)(pfVar15 + -4);
              uVar30 = *(undefined8 *)(pfVar15 + 2);
              uVar29 = *(undefined8 *)pfVar15;
              uVar10 = uVar10 - 8;
              *(undefined8 *)(pfVar11 + -2) = *(undefined8 *)(pfVar15 + -2);
              *(undefined8 *)(pfVar11 + -4) = uVar28;
              *(undefined8 *)(pfVar11 + 2) = uVar30;
              *(undefined8 *)pfVar11 = uVar29;
              *(undefined8 *)(pfVar15 + -2) = uVar27;
              *(undefined8 *)(pfVar15 + -4) = uVar26;
              *(undefined8 *)(pfVar15 + 2) = uVar33;
              *(undefined8 *)pfVar15 = uVar31;
              pfVar11 = pfVar11 + 8;
              pfVar15 = pfVar15 + 8;
            } while (uVar10 != 0);
            if (uVar12 == uVar20) goto LAB_016f969c;
          }
          lVar23 = uVar20 - uVar12;
          pfVar11 = param_1 + uVar20 + (uVar13 + lVar4) * 7 + 1;
          pfVar15 = param_1 + uVar20 + lVar21 + lVar4 + 1;
          do {
            fVar25 = *pfVar15;
            bVar9 = lVar23 != -1;
            lVar23 = lVar23 + 1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 1;
            pfVar15 = pfVar15 + 1;
          } while (bVar9);
        }
LAB_016f969c:
        uVar16 = uVar16 & 0xfffffffffffffffc;
        lVar23 = uVar16 + uVar12;
        if (3 < (long)uVar22) {
          pfVar11 = param_1 + uVar13 * 7 + lVar4 + uVar12 + 1;
          pfVar15 = param_1 + uVar12 + (uVar13 + lVar4) * 7 + 1;
          uVar22 = uVar12;
          do {
            uVar26 = *(undefined8 *)pfVar11;
            uVar28 = *(undefined8 *)(pfVar15 + 2);
            uVar27 = *(undefined8 *)pfVar15;
            uVar22 = uVar22 + 4;
            *(undefined8 *)(pfVar15 + 2) = *(undefined8 *)(pfVar11 + 2);
            *(undefined8 *)pfVar15 = uVar26;
            *(undefined8 *)(pfVar11 + 2) = uVar28;
            *(undefined8 *)pfVar11 = uVar27;
            pfVar11 = pfVar11 + 4;
            pfVar15 = pfVar15 + 4;
          } while ((long)uVar22 < lVar23);
        }
        if (lVar23 < (long)uVar14) {
          lVar3 = uVar13 + lVar4;
          uVar14 = 5 - (lVar3 + uVar12 + uVar16);
          if (7 < uVar14) {
            lVar17 = uVar12 + lVar3 * 7;
            if ((param_1 + lVar3 * 6 + 6 <= param_1 + lVar4 + uVar12 + lVar21 + uVar16 + 1) ||
               (param_1 + uVar13 * 6 + 6 <= param_1 + lVar17 + uVar16 + 1)) {
              uVar22 = uVar14 & 0xfffffffffffffff8;
              lVar23 = lVar23 + uVar22;
              pfVar11 = param_1 + lVar21 + uVar16 + lVar4 + uVar12 + 5;
              pfVar15 = param_1 + uVar16 + lVar17 + 5;
              uVar12 = uVar22;
              do {
                uVar27 = *(undefined8 *)(pfVar11 + -2);
                uVar26 = *(undefined8 *)(pfVar11 + -4);
                uVar33 = *(undefined8 *)(pfVar11 + 2);
                uVar31 = *(undefined8 *)pfVar11;
                uVar28 = *(undefined8 *)(pfVar15 + -4);
                uVar30 = *(undefined8 *)(pfVar15 + 2);
                uVar29 = *(undefined8 *)pfVar15;
                uVar12 = uVar12 - 8;
                *(undefined8 *)(pfVar11 + -2) = *(undefined8 *)(pfVar15 + -2);
                *(undefined8 *)(pfVar11 + -4) = uVar28;
                *(undefined8 *)(pfVar11 + 2) = uVar30;
                *(undefined8 *)pfVar11 = uVar29;
                *(undefined8 *)(pfVar15 + -2) = uVar27;
                *(undefined8 *)(pfVar15 + -4) = uVar26;
                *(undefined8 *)(pfVar15 + 2) = uVar33;
                *(undefined8 *)pfVar15 = uVar31;
                pfVar11 = pfVar11 + 8;
                pfVar15 = pfVar15 + 8;
              } while (uVar12 != 0);
              if (uVar14 == uVar22) goto LAB_016f97d8;
            }
          }
          lVar17 = 5 - (lVar23 + lVar3);
          pfVar11 = param_1 + lVar23 + lVar3 * 7 + 1;
          pfVar15 = param_1 + lVar23 + lVar21 + lVar4 + 1;
          do {
            fVar25 = *pfVar15;
            lVar17 = lVar17 + -1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 1;
            pfVar15 = pfVar15 + 1;
          } while (lVar17 != 0);
        }
LAB_016f97d8:
        fVar25 = param_1[uVar13 * 7];
        lVar21 = uVar13 + 1;
        param_1[uVar13 * 7] = param_1[lVar19 * 7];
        param_1[lVar19 * 7] = fVar25;
        if (1 < lVar4) {
          pfVar11 = param_1 + uVar13 * 7 + lVar4 + 6;
          pfVar15 = param_1 + uVar13 * 7 + 1;
          do {
            fVar25 = *pfVar15;
            lVar21 = lVar21 + 1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 6;
            pfVar15 = pfVar15 + 1;
          } while (lVar21 < lVar19);
        }
      }
    }
    uVar14 = uVar13 + 1;
    local_f8 = param_1 + uVar14;
    local_160 = 5 - uVar13;
    local_168 = local_f8 + uVar13 * 6;
    uStack_138 = 6;
    if (uVar13 == 0) {
LAB_016f9a1c:
      fVar25 = param_1[uVar13 * 7];
    }
    else {
      if (uVar13 < 5) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        if ((param_1 + uVar13 * 7 + -5 <= param_3 || param_3 + uVar13 <= param_1 + uVar13) &&
           (param_1 + uVar13 * 7 + -6 <= param_3 || param_3 + uVar13 <= param_1)) {
          uVar12 = 4;
          if ((uVar13 & 3) != 0) {
            uVar12 = uVar13 & 3;
          }
          uVar12 = uVar13 - uVar12;
          pfVar11 = param_1 + uVar13;
          pfVar18 = param_3 + 2;
          pfVar15 = param_1;
          uVar16 = uVar12;
          do {
            uVar26 = *(undefined8 *)pfVar15;
            uVar27 = *(undefined8 *)(pfVar15 + 0xe);
            uVar28 = *(undefined8 *)pfVar11;
            pfVar1 = pfVar15 + 7;
            uVar29 = *(undefined8 *)(pfVar11 + 0xc);
            fVar25 = pfVar15[0x15];
            pfVar2 = pfVar11 + 6;
            fVar32 = pfVar11[0x12];
            uVar16 = uVar16 - 4;
            pfVar11 = pfVar11 + 0x18;
            pfVar15 = pfVar15 + 0x1c;
            *(ulong *)(pfVar18 + -2) = CONCAT44(*pfVar1 * *pfVar2,(float)uVar26 * (float)uVar28);
            *(ulong *)pfVar18 = CONCAT44(fVar25 * fVar32,(float)uVar27 * (float)uVar29);
            pfVar18 = pfVar18 + 4;
          } while (uVar16 != 0);
        }
      }
      lVar21 = uVar12 * 0x18 + uVar13 * 4;
      lVar19 = uVar12 * 0x1c;
      do {
        pfVar11 = (float *)((long)param_1 + lVar19);
        pfVar15 = (float *)((long)param_1 + lVar21);
        lVar21 = lVar21 + 0x18;
        lVar19 = lVar19 + 0x1c;
        param_3[uVar12] = *pfVar11 * *pfVar15;
        uVar12 = uVar12 + 1;
      } while (uVar13 != uVar12);
      fVar25 = param_1[uVar13] * *param_3;
      if (uVar13 < 2) {
        param_1[uVar13 * 7] = param_1[uVar13 * 7] - fVar25;
LAB_016f99c4:
        local_90 = 6;
        local_128 = apfStack_108;
        local_120 = &local_f8;
        local_118 = auStack_130;
        local_110 = &local_168;
        uStack_c8 = uVar7;
        local_d0 = uVar6;
        uStack_a0 = 0;
        local_150 = param_1;
        uStack_148 = uVar14;
        local_140 = uVar13;
        apfStack_108[0] = local_168;
        uStack_f0 = local_160;
        local_e8 = uVar13;
        pfStack_e0 = param_1;
        local_d8 = uVar14;
        local_c0 = param_3;
        uStack_b8 = uVar13;
        local_a8 = param_3;
        pfStack_88 = local_f8;
        local_78 = param_3;
        local_68 = uVar13;
        FUN_016fa284(&local_128);
        goto LAB_016f9a1c;
      }
      uVar12 = 1;
      pfVar11 = param_1 + uVar13 + 6;
      do {
        pfVar15 = param_3 + uVar12;
        uVar12 = uVar12 + 1;
        fVar25 = *pfVar11 + *pfVar15 * fVar25;
        pfVar11 = pfVar11 + 6;
      } while (uVar13 != uVar12);
      fVar25 = param_1[uVar13 * 7] - fVar25;
      param_1[uVar13 * 7] = fVar25;
      if (uVar13 < 5) goto LAB_016f99c4;
    }
    if (((0.0 <= fVar25) && (fVar25 <= 0.0)) && (uVar13 == 0)) {
      *param_4 = 2;
      *param_2 = 0;
      if ((((bVar8 == false) || (param_1[1] != 0.0)) ||
          ((param_1[2] != 0.0 || ((param_1[3] != 0.0 || (param_1[4] != 0.0)))))) ||
         (param_1[5] != 0.0)) {
        param_2[1] = 1;
LAB_016f9d78:
        param_2[2] = 2;
      }
      else {
        param_2[1] = 1;
        if ((((param_1[8] != 0.0) || (param_1[9] != 0.0)) || (param_1[10] != 0.0)) ||
           (param_1[0xb] != 0.0)) goto LAB_016f9d78;
        param_2[2] = 2;
        if (((param_1[0xf] == 0.0) && (param_1[0x10] == 0.0)) && (param_1[0x11] == 0.0)) {
          param_2[3] = 3;
          if ((param_1[0x16] == 0.0) && (param_1[0x17] == 0.0)) {
            param_2[4] = 4;
            fVar25 = param_1[0x1d];
            param_2[5] = 5;
            if (fVar25 == 0.0) {
              return true;
            }
            return false;
          }
          goto LAB_016f9d88;
        }
      }
      param_2[3] = 3;
LAB_016f9d88:
      *(undefined8 *)(param_2 + 4) = DAT_00418cc0;
      return false;
    }
    if (((4 < uVar13) || (fVar25 == 0.0)) || (NAN(fVar25))) {
      if ((uVar13 < 5 & bVar8) == 1) {
        if ((long)local_160 < 1) {
          bVar8 = true;
        }
        else {
          do {
            local_160 = local_160 - 1;
            bVar8 = *local_168 == 0.0;
            if (!bVar8) break;
            local_168 = local_168 + 1;
          } while (local_160 != 0);
        }
      }
      else {
        bVar8 = (bool)(bVar8 & 4 < uVar13);
      }
    }
    else {
      uVar13 = local_160;
      if ((((ulong)local_168 & 3) == 0) &&
         (uVar13 = (ulong)-((uint)local_168 >> 2) & 3, (long)local_160 <= (long)uVar13)) {
        uVar13 = local_160;
      }
      uVar16 = local_160 - uVar13;
      uVar12 = uVar16 + 3;
      if (-1 < (long)uVar16) {
        uVar12 = uVar16;
      }
      if (0 < (long)uVar13) {
        if (uVar13 < 8) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar13 & 0xfffffffffffffff8;
          pfVar11 = local_168 + 4;
          uVar22 = uVar20;
          do {
            uVar22 = uVar22 - 8;
            *(ulong *)(pfVar11 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -2) / fVar25);
            *(ulong *)(pfVar11 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -4) / fVar25);
            *(ulong *)(pfVar11 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + 2) / fVar25);
            *(ulong *)pfVar11 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / fVar25,
                          (float)*(undefined8 *)pfVar11 / fVar25);
            pfVar11 = pfVar11 + 8;
          } while (uVar22 != 0);
          if (uVar13 == uVar20) goto LAB_016f9b30;
        }
        lVar21 = uVar13 - uVar20;
        pfVar11 = local_168 + uVar20;
        do {
          lVar21 = lVar21 + -1;
          *pfVar11 = *pfVar11 / fVar25;
          pfVar11 = pfVar11 + 1;
        } while (lVar21 != 0);
      }
LAB_016f9b30:
      lVar21 = (uVar12 & 0xfffffffffffffffc) + uVar13;
      if (3 < (long)uVar16) {
        pfVar11 = local_168 + uVar13;
        uVar22 = uVar13;
        do {
          uVar22 = uVar22 + 4;
          *(ulong *)(pfVar11 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / fVar25,
                        (float)*(undefined8 *)(pfVar11 + 2) / fVar25);
          *(ulong *)pfVar11 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / fVar25,
                        (float)*(undefined8 *)pfVar11 / fVar25);
          pfVar11 = pfVar11 + 4;
        } while ((long)uVar22 < lVar21);
      }
      if (lVar21 < (long)local_160) {
        uVar16 = (long)uVar16 % 4;
        if (7 < uVar16) {
          uVar22 = uVar16 & 0xfffffffffffffff8;
          lVar21 = lVar21 + uVar22;
          pfVar11 = local_168 + uVar13 + (uVar12 & 0xfffffffffffffffc) + 4;
          uVar13 = uVar22;
          do {
            uVar13 = uVar13 - 8;
            *(ulong *)(pfVar11 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -2) / fVar25);
            *(ulong *)(pfVar11 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -4) / fVar25);
            *(ulong *)(pfVar11 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + 2) / fVar25);
            *(ulong *)pfVar11 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / fVar25,
                          (float)*(undefined8 *)pfVar11 / fVar25);
            pfVar11 = pfVar11 + 8;
          } while (uVar13 != 0);
          if (uVar16 == uVar22) goto LAB_016f9bdc;
        }
        lVar19 = local_160 - lVar21;
        pfVar11 = local_168 + lVar21;
        do {
          lVar19 = lVar19 + -1;
          *pfVar11 = *pfVar11 / fVar25;
          pfVar11 = pfVar11 + 1;
        } while (lVar19 != 0);
      }
    }
LAB_016f9bdc:
    iVar5 = *param_4;
    if (iVar5 == 2) {
      if (0.0 < fVar25) {
        *param_4 = 0;
      }
      else if (fVar25 < 0.0) {
        *param_4 = 1;
      }
    }
    else if (iVar5 == 1) {
      if (0.0 < fVar25) goto LAB_016f9c2c;
    }
    else if ((iVar5 == 0) && (fVar25 < 0.0)) {
LAB_016f9c2c:
      *param_4 = 3;
    }
    bVar8 = (bool)(bVar8 & (bVar24 ^ 1 | fVar25 == 0.0));
    bVar24 = bVar24 | fVar25 == 0.0;
    uVar13 = uVar14;
    if (uVar14 == 6) {
      return bVar8;
    }
  } while( true );
}


// ==== 016f9dc4  FUN_016f9dc4  size=204

void FUN_016f9dc4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  long local_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long local_50;
  long lStack_48;
  
  param_2 = (undefined8 *)*param_2;
  local_58 = param_2[1];
  if (local_58 != 0) {
    uVar1 = *param_4;
    local_78 = 0;
    local_70 = 0;
    lStack_60 = 6;
    local_68 = 6;
    FUN_00c67744(&local_58,&local_68,&lStack_60,1);
    local_50 = local_58 * local_68;
    lStack_48 = lStack_60 * local_58;
                    /* try { // try from 016f9e38 to 016f9e57 has its CatchHandler @ 016f9e90 */
    FUN_00a35900(uVar1,6,6,param_2[1],*param_2,param_2[1],*param_3,param_3[1],param_1,6,&local_78,0)
    ;
    if (local_78 != 0) {
      free(*(void **)(local_78 + -8));
    }
    if (local_70 != 0) {
      free(*(void **)(local_70 + -8));
    }
  }
  return;
}


// ==== 016f9ecc  FUN_016f9ecc  size=584

void FUN_016f9ecc(undefined8 param_1)

{
  FUN_016fa114(param_1,0,0);
  FUN_016fa114(param_1,0,1);
  FUN_016fa114(param_1,0,2);
  FUN_016fa114(param_1,0,3);
  FUN_016fa114(param_1,0,4);
  FUN_016fa114(param_1,0,5);
  FUN_016fa114(param_1,1,0);
  FUN_016fa114(param_1,1,1);
  FUN_016fa114(param_1,1,2);
  FUN_016fa114(param_1,1,3);
  FUN_016fa114(param_1,1,4);
  FUN_016fa114(param_1,1,5);
  FUN_016fa114(param_1,2,0);
  FUN_016fa114(param_1,2,1);
  FUN_016fa114(param_1,2,2);
  FUN_016fa114(param_1,2,3);
  FUN_016fa114(param_1,2,4);
  FUN_016fa114(param_1,2,5);
  FUN_016fa114(param_1,3,0);
  FUN_016fa114(param_1,3,1);
  FUN_016fa114(param_1,3,2);
  FUN_016fa114(param_1,3,3);
  FUN_016fa114(param_1,3,4);
  FUN_016fa114(param_1,3,5);
  FUN_016fa114(param_1,4,0);
  FUN_016fa114(param_1,4,1);
  FUN_016fa114(param_1,4,2);
  FUN_016fa114(param_1,4,3);
  FUN_016fa114(param_1,4,4);
  FUN_016fa114(param_1,4,5);
  FUN_016fa114(param_1,5,0);
  FUN_016fa114(param_1,5,1);
  FUN_016fa114(param_1,5,2);
  FUN_016fa114(param_1,5,3);
  FUN_016fa114(param_1,5,4);
  FUN_016fa114(param_1,5,5);
  return;
}


// ==== 016fa114  FUN_016fa114  size=368

void FUN_016fa114(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  long *plVar11;
  long lVar12;
  float *pfVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  
  plVar11 = (long *)((undefined8 *)param_1[1])[1];
  uVar8 = plVar11[1];
  if (uVar8 == 0) {
    *(undefined4 *)(*(long *)*param_1 + (param_3 + param_2 * 6) * 4) = 0;
    return;
  }
  plVar14 = *(long **)param_1[1];
  lVar12 = *plVar11;
  lVar17 = uVar8 * param_2;
  lVar9 = *plVar14;
  lVar2 = plVar14[1];
  uVar16 = uVar8 + 7;
  if (-1 < (long)uVar8) {
    uVar16 = uVar8;
  }
  lVar6 = lVar2 * param_3;
  uVar15 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar15 = uVar8;
  }
  pfVar10 = (float *)(lVar9 + lVar6 * 4);
  pfVar13 = (float *)(lVar12 + lVar17 * 4);
  if (uVar8 + 3 < 7) {
    fVar19 = *pfVar10 * *pfVar13;
    if (1 < (long)uVar8) {
      pfVar10 = (float *)(lVar12 + lVar17 * 4);
      pfVar13 = (float *)(lVar9 + lVar6 * 4);
      lVar9 = uVar8 - 1;
      do {
        pfVar13 = pfVar13 + 1;
        pfVar10 = pfVar10 + 1;
        lVar9 = lVar9 + -1;
        fVar19 = *pfVar13 + *pfVar10 * fVar19;
      } while (lVar9 != 0);
    }
  }
  else {
    uVar15 = uVar15 & 0xfffffffffffffffc;
    fVar19 = (float)*(undefined8 *)pfVar10 * *pfVar13;
    fVar20 = (float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * pfVar13[1];
    fVar21 = (float)*(undefined8 *)(pfVar10 + 2) * pfVar13[2];
    fVar22 = (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) * pfVar13[3];
    if (7 < (long)uVar8) {
      uVar16 = uVar16 & 0xfffffffffffffff8;
      fVar23 = pfVar10[4] * (float)*(undefined8 *)(pfVar13 + 4);
      fVar25 = pfVar10[5] * (float)((ulong)*(undefined8 *)(pfVar13 + 4) >> 0x20);
      fVar26 = pfVar10[6] * (float)*(undefined8 *)(pfVar13 + 6);
      fVar27 = pfVar10[7] * (float)((ulong)*(undefined8 *)(pfVar13 + 6) >> 0x20);
      if (0xf < (long)uVar8) {
        puVar18 = (undefined8 *)(lVar12 + lVar17 * 4 + 0x30);
        puVar7 = (undefined8 *)(lVar9 + lVar6 * 4 + 0x30);
        lVar17 = 8;
        do {
          puVar1 = puVar18 + -2;
          puVar3 = puVar18 + -1;
          puVar4 = puVar18 + 1;
          uVar28 = *puVar18;
          lVar17 = lVar17 + 8;
          puVar18 = puVar18 + 4;
          fVar19 = fVar19 + (float)puVar7[-2] * (float)*puVar1;
          fVar20 = fVar20 + (float)((ulong)puVar7[-2] >> 0x20) * (float)((ulong)*puVar1 >> 0x20);
          fVar21 = fVar21 + (float)puVar7[-1] * (float)*puVar3;
          fVar22 = fVar22 + (float)((ulong)puVar7[-1] >> 0x20) * (float)((ulong)*puVar3 >> 0x20);
          fVar23 = fVar23 + (float)*puVar7 * (float)uVar28;
          fVar25 = fVar25 + (float)((ulong)*puVar7 >> 0x20) * (float)((ulong)uVar28 >> 0x20);
          fVar26 = fVar26 + (float)puVar7[1] * (float)*puVar4;
          fVar27 = fVar27 + (float)((ulong)puVar7[1] >> 0x20) * (float)((ulong)*puVar4 >> 0x20);
          puVar7 = puVar7 + 4;
        } while (lVar17 < (long)uVar16);
      }
      fVar19 = fVar23 + fVar19;
      fVar20 = fVar25 + fVar20;
      fVar21 = fVar26 + fVar21;
      fVar22 = fVar27 + fVar22;
      if ((long)uVar16 < (long)uVar15) {
        pfVar10 = pfVar10 + uVar16;
        uVar29 = *(undefined8 *)(pfVar13 + uVar16 + 2);
        uVar28 = *(undefined8 *)(pfVar13 + uVar16);
        fVar19 = fVar19 + *pfVar10 * (float)uVar28;
        fVar20 = fVar20 + pfVar10[1] * (float)((ulong)uVar28 >> 0x20);
        fVar21 = fVar21 + pfVar10[2] * (float)uVar29;
        fVar22 = fVar22 + pfVar10[3] * (float)((ulong)uVar29 >> 0x20);
      }
    }
    auVar24._4_4_ = fVar20;
    auVar24._0_4_ = fVar19;
    auVar24._8_4_ = fVar21;
    auVar24._12_4_ = fVar22;
    auVar5._4_4_ = fVar20;
    auVar5._0_4_ = fVar19;
    auVar5._8_4_ = fVar21;
    auVar5._12_4_ = fVar22;
    auVar24 = NEON_ext(auVar24,auVar5,8,1);
    fVar19 = fVar19 + fVar20 + auVar24._0_4_ + auVar24._4_4_;
    if ((long)uVar15 < (long)uVar8) {
      lVar17 = (long)uVar8 % 4;
      pfVar10 = (float *)(lVar12 + (uVar15 + uVar8 * param_2) * 4);
      pfVar13 = (float *)(lVar9 + (uVar15 + lVar2 * param_3) * 4);
      do {
        lVar17 = lVar17 + -1;
        fVar19 = *pfVar13 + *pfVar10 * fVar19;
        pfVar10 = pfVar10 + 1;
        pfVar13 = pfVar13 + 1;
      } while (lVar17 != 0);
    }
  }
  *(float *)(*(long *)*param_1 + (param_3 + param_2 * 6) * 4) = fVar19;
  return;
}


// ==== 016fa284  FUN_016fa284  size=444

void FUN_016fa284(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  float fVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar5 = uVar2;
  if (((uVar1 & 3) == 0) && (uVar5 = (ulong)-((uint)uVar1 >> 2) & 3, (long)uVar2 <= (long)uVar5)) {
    uVar5 = uVar2;
  }
  uVar6 = uVar2 - uVar5;
  uVar1 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar1 = uVar6;
  }
  if (0 < (long)uVar5) {
    uVar7 = 0;
    lVar9 = 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar11 = plVar3[8];
      if (lVar11 == 0) {
        fVar14 = 0.0;
      }
      else {
        pfVar12 = (float *)plVar3[7];
        fVar14 = *(float *)(*plVar3 + uVar7 * 4) * *pfVar12;
        if (1 < lVar11) {
          lVar11 = lVar11 + -1;
          pfVar10 = (float *)(*plVar3 + lVar9 * 4);
          do {
            pfVar12 = pfVar12 + 1;
            lVar11 = lVar11 + -1;
            fVar14 = *pfVar10 + *pfVar12 * fVar14;
            pfVar10 = pfVar10 + 6;
          } while (lVar11 != 0);
        }
      }
      lVar11 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
      *(float *)(*(long *)*param_1 + lVar11) = *(float *)(*(long *)*param_1 + lVar11) - fVar14;
    } while (uVar7 != uVar5);
  }
  uVar7 = (uVar1 & 0xfffffffffffffffc) + uVar5;
  uVar8 = uVar5;
  if (3 < (long)uVar6) {
    do {
      lVar9 = param_1[1];
      lVar11 = *(long *)(lVar9 + 0x90);
      if (lVar11 < 1) {
        fVar14 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        fVar17 = 0.0;
      }
      else {
        pfVar12 = *(float **)(lVar9 + 0x80);
        fVar14 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        fVar17 = 0.0;
        puVar13 = (undefined8 *)(*(long *)(lVar9 + 0x70) + uVar8 * 4);
        do {
          fVar4 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          lVar11 = lVar11 + -1;
          fVar14 = fVar14 + fVar4 * (float)*puVar13;
          fVar15 = fVar15 + fVar4 * (float)((ulong)*puVar13 >> 0x20);
          fVar16 = fVar16 + fVar4 * (float)puVar13[1];
          fVar17 = fVar17 + fVar4 * (float)((ulong)puVar13[1] >> 0x20);
          puVar13 = puVar13 + 3;
        } while (lVar11 != 0);
      }
      puVar13 = (undefined8 *)(*(long *)*param_1 + uVar8 * 4);
      uVar19 = puVar13[1];
      uVar18 = *puVar13;
      uVar6 = uVar8 + 4;
      puVar13 = (undefined8 *)(*(long *)*param_1 + uVar8 * 4);
      puVar13[1] = CONCAT44((float)((ulong)uVar19 >> 0x20) - fVar17,(float)uVar19 - fVar16);
      *puVar13 = CONCAT44((float)((ulong)uVar18 >> 0x20) - fVar15,(float)uVar18 - fVar14);
      uVar8 = uVar6;
    } while ((long)uVar6 < (long)uVar7);
  }
  if ((long)uVar7 < (long)uVar2) {
    lVar9 = uVar5 + (uVar1 & 0xfffffffffffffffc) + 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar11 = plVar3[8];
      if (lVar11 == 0) {
        fVar14 = 0.0;
      }
      else {
        pfVar12 = (float *)plVar3[7];
        fVar14 = *(float *)(*plVar3 + uVar7 * 4) * *pfVar12;
        if (1 < lVar11) {
          lVar11 = lVar11 + -1;
          pfVar10 = (float *)(*plVar3 + lVar9 * 4);
          do {
            pfVar12 = pfVar12 + 1;
            lVar11 = lVar11 + -1;
            fVar14 = *pfVar10 + *pfVar12 * fVar14;
            pfVar10 = pfVar10 + 6;
          } while (lVar11 != 0);
        }
      }
      lVar11 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
      *(float *)(*(long *)*param_1 + lVar11) = *(float *)(*(long *)*param_1 + lVar11) - fVar14;
    } while (uVar7 != uVar2);
  }
  return;
}


// ==== 016fa440  FUN_016fa440  size=792

void FUN_016fa440(float *param_1,undefined8 *param_2,float *param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_60 = *param_2;
  pfVar1 = param_1 + 0x25;
  uStack_50 = param_2[2];
  local_58 = param_2[1];
  uStack_38 = param_2[5];
  local_40 = param_2[4];
  FUN_016fa758(param_3,pfVar1,&uStack_60);
  fVar6 = *param_3;
  fVar5 = param_3[1] - fVar6 * param_1[1];
  param_3[1] = fVar5;
  fVar7 = param_3[2] - (fVar6 + param_1[2] * fVar5 * param_1[8]);
  param_3[2] = fVar7;
  fVar9 = param_3[3] - (fVar6 + param_1[3] * (fVar5 + param_1[9] * fVar7 * param_1[0xf]));
  param_3[3] = fVar9;
  fVar11 = param_3[4] -
           (fVar6 + param_1[4] * fVar5 * param_1[10] + fVar7 + param_1[0x10] * fVar9 * param_1[0x16]
           );
  param_3[4] = fVar11;
  fVar12 = param_3[5] -
           (fVar6 + param_1[5] * fVar5 * param_1[0xb] +
           fVar7 + param_1[0x11] * (fVar9 + param_1[0x17] * fVar11 * param_1[0x1d]));
  param_3[5] = fVar12;
  fVar6 = fVar6 / *param_1;
  if (ABS(*param_1) <= 1.1754944e-38) {
    fVar6 = 0.0;
  }
  *param_3 = fVar6;
  fVar5 = fVar5 / param_1[7];
  if (ABS(param_1[7]) <= 1.1754944e-38) {
    fVar5 = 0.0;
  }
  param_3[1] = fVar5;
  fVar7 = fVar7 / param_1[0xe];
  if (ABS(param_1[0xe]) <= 1.1754944e-38) {
    fVar7 = 0.0;
  }
  param_3[2] = fVar7;
  fVar9 = fVar9 / param_1[0x15];
  if (ABS(param_1[0x15]) <= 1.1754944e-38) {
    fVar9 = 0.0;
  }
  param_3[3] = fVar9;
  fVar11 = fVar11 / param_1[0x1c];
  if (ABS(param_1[0x1c]) <= 1.1754944e-38) {
    fVar11 = 0.0;
  }
  param_3[4] = fVar11;
  fVar12 = fVar12 / param_1[0x23];
  if (ABS(param_1[0x23]) <= 1.1754944e-38) {
    fVar12 = 0.0;
  }
  param_3[5] = fVar12;
  fVar11 = fVar11 - fVar12 * param_1[0x1d];
  param_3[4] = fVar11;
  fVar9 = fVar9 - (fVar11 + param_1[0x16] * fVar12 * param_1[0x17]);
  param_3[3] = fVar9;
  param_3[2] = fVar7 - (fVar9 + param_1[0xf] * (fVar11 + param_1[0x10] * fVar12 * param_1[0x11]));
  fVar7 = (float)*(undefined8 *)(param_1 + 8) * param_3[2];
  fVar9 = (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20) * param_3[3];
  fVar11 = (float)*(undefined8 *)(param_1 + 10) * param_3[4];
  fVar8 = (float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20) * param_3[5];
  auVar10._4_4_ = fVar9;
  auVar10._0_4_ = fVar7;
  auVar10._8_4_ = fVar11;
  auVar10._12_4_ = fVar8;
  auVar2._4_4_ = fVar9;
  auVar2._0_4_ = fVar7;
  auVar2._8_4_ = fVar11;
  auVar2._12_4_ = fVar8;
  auVar10 = NEON_ext(auVar10,auVar2,8,1);
  param_3[1] = fVar5 - (fVar7 + fVar9 + auVar10._0_4_ + auVar10._4_4_);
  fVar5 = (float)*(undefined8 *)(param_1 + 1) * param_3[1];
  fVar7 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20) * param_3[2];
  fVar9 = (float)*(undefined8 *)(param_1 + 3) * param_3[3];
  fVar11 = (float)((ulong)*(undefined8 *)(param_1 + 3) >> 0x20) * param_3[4];
  auVar3._4_4_ = fVar7;
  auVar3._0_4_ = fVar5;
  auVar3._8_4_ = fVar9;
  auVar3._12_4_ = fVar11;
  auVar4._4_4_ = fVar7;
  auVar4._0_4_ = fVar5;
  auVar4._8_4_ = fVar9;
  auVar4._12_4_ = fVar11;
  auVar10 = NEON_ext(auVar3,auVar4,8,1);
  *param_3 = fVar6 - (fVar12 + param_1[5] * (fVar5 + fVar7 + auVar10._0_4_ + auVar10._4_4_));
  fVar5 = param_1[0x2a];
  if (fVar5 == 7.00649e-45) {
    fVar5 = param_1[0x29];
  }
  else {
    param_3[5] = param_3[(int)fVar5];
    param_3[(int)fVar5] = fVar12;
    fVar5 = param_1[0x29];
  }
  if (fVar5 == 5.60519e-45) {
    fVar5 = param_1[0x28];
  }
  else {
    fVar7 = param_3[4];
    param_3[4] = param_3[(int)fVar5];
    param_3[(int)fVar5] = fVar7;
    fVar5 = param_1[0x28];
  }
  if (fVar5 == 4.2039e-45) {
    fVar5 = param_1[0x27];
  }
  else {
    fVar7 = param_3[3];
    param_3[3] = param_3[(int)fVar5];
    param_3[(int)fVar5] = fVar7;
    fVar5 = param_1[0x27];
  }
  if (fVar5 == 2.8026e-45) {
    fVar5 = param_1[0x26];
  }
  else {
    fVar7 = param_3[2];
    param_3[2] = param_3[(int)fVar5];
    param_3[(int)fVar5] = fVar7;
    fVar5 = param_1[0x26];
  }
  if (fVar5 == 1.4013e-45) {
    fVar5 = *pfVar1;
  }
  else {
    fVar7 = param_3[1];
    param_3[1] = param_3[(int)fVar5];
    param_3[(int)fVar5] = fVar7;
    fVar5 = *pfVar1;
  }
  if (fVar5 != 0.0) {
    fVar7 = *param_3;
    *param_3 = param_3[(int)fVar5];
    param_3[(int)fVar5] = fVar7;
  }
  return;
}


// ==== 016fa758  FUN_016fa758  size=356

void FUN_016fa758(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_60 = *param_3;
  uStack_50 = param_3[2];
  local_58 = param_3[1];
  uStack_38 = param_3[5];
  local_40 = param_3[4];
  FUN_016fa8bc(&local_80,&local_60,auStack_68);
  if (&local_80 != param_1) {
    param_1[1] = uStack_78;
    *param_1 = local_80;
    param_1[2] = local_70;
  }
  if (*param_2 != 0) {
    lVar2 = (long)*param_2 * 4;
    uVar3 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = *(undefined4 *)((long)param_1 + lVar2);
    *(undefined4 *)((long)param_1 + lVar2) = uVar3;
  }
  if (param_2[1] == 1) {
    iVar1 = param_2[2];
  }
  else {
    lVar2 = (long)param_2[1] * 4;
    uVar3 = *(undefined4 *)((long)param_1 + 4);
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_1 + lVar2);
    *(undefined4 *)((long)param_1 + lVar2) = uVar3;
    iVar1 = param_2[2];
  }
  if (iVar1 == 2) {
    iVar1 = param_2[3];
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + (long)iVar1 * 4);
    *(undefined4 *)((long)param_1 + (long)iVar1 * 4) = uVar3;
    iVar1 = param_2[3];
  }
  if (iVar1 == 3) {
    iVar1 = param_2[4];
  }
  else {
    uVar3 = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_1 + (long)iVar1 * 4);
    *(undefined4 *)((long)param_1 + (long)iVar1 * 4) = uVar3;
    iVar1 = param_2[4];
  }
  if (iVar1 == 4) {
    iVar1 = param_2[5];
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + (long)iVar1 * 4);
    *(undefined4 *)((long)param_1 + (long)iVar1 * 4) = uVar3;
    iVar1 = param_2[5];
  }
  if (iVar1 == 5) {
    return;
  }
  uVar3 = *(undefined4 *)((long)param_1 + 0x14);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_1 + (long)iVar1 * 4);
  *(undefined4 *)((long)param_1 + (long)iVar1 * 4) = uVar3;
  return;
}


