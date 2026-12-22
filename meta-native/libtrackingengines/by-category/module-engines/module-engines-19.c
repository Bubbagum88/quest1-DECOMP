// module-engines part 19 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00eb6058  FUN_00eb6058  [none]
//   00eb6124  FUN_00eb6124  [none]
//   00eb62a8  FUN_00eb62a8  [none]
//   00eb6374  FUN_00eb6374  [none]
//   00eb64f8  FUN_00eb64f8  [none]
//   00eb65c4  FUN_00eb65c4  [none]
//   00ec1ec8  FUN_00ec1ec8  [none]
//   00ec1ffc  FUN_00ec1ffc  [none]
//   00ec2168  FUN_00ec2168  [none]
//   00ec3ef0  FUN_00ec3ef0  [none]
//   00ec5c10  FUN_00ec5c10  [none]
//   00ec5d74  FUN_00ec5d74  [none]
//   00ec5fdc  FUN_00ec5fdc  [none]
//   00ec62a4  FUN_00ec62a4  [none]
//   00ec64a4  FUN_00ec64a4  [none]
//   00ec66c8  FUN_00ec66c8  [none]
//   00ec68b0  FUN_00ec68b0  [none]
//   00ec6a1c  FUN_00ec6a1c  [none]
//   00ee91dc  FUN_00ee91dc  [none]
//   00ee95b4  FUN_00ee95b4  [none]
//   00ee9ee0  FUN_00ee9ee0  [none]
//   00eea04c  FUN_00eea04c  [none]
//   00eea160  FUN_00eea160  [none]
//   00eea290  FUN_00eea290  [none]
//   00eea394  FUN_00eea394  [none]
//   00eec264  FUN_00eec264  [none]
//   00ef1e90  FUN_00ef1e90  [none]
//   00ef1f88  FUN_00ef1f88  [none]
//   00ef20d4  FUN_00ef20d4  [none]

// ==== 00eb6058  FUN_00eb6058  size=132

undefined1  [16] FUN_00eb6058(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_38 [2];
  char local_28;
  
  FUN_00eb6124(local_38);
                    /* try { // try from 00eb6074 to 00eb607b has its CatchHandler @ 00eb60dc */
  auVar1 = FUN_00caba20(param_1,local_38[0]);
  __ptr = local_38[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_38[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_28 != '\0') {
        if ((*(byte *)((long)__ptr + 0x28) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x38));
        }
        if ((*(byte *)((long)__ptr + 0x10) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x20));
        }
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00eb6124  FUN_00eb6124  size=256

void FUN_00eb6124(long *param_1,long param_2,char *param_3,undefined8 param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 auStack_48 [8];
  
  lVar1 = FUN_0068b3fc(0x40);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00eb621c to 00eb6223 has its CatchHandler @ 00eb6260 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(lVar1 + 0x10);
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x11);
    *(char *)(lVar1 + 0x10) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00eb61c0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00eb6198 to 00eb619f has its CatchHandler @ 00eb6260 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x18) = __n;
    *(void **)(lVar1 + 0x20) = __dest;
    *(ulong *)(lVar1 + 0x10) = uVar4 | 1;
  }
  memcpy(__dest,param_3,__n);
LAB_00eb61c0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00eb61c8 to 00eb61cf has its CatchHandler @ 00eb6228 */
  FUN_01911874(lVar1 + 0x28,param_4);
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar4 = (ulong)(*(byte *)(puVar3 + 2) >> 1);
  lVar1 = (long)puVar3 + 0x11;
  if ((*(byte *)(puVar3 + 2) & 1) != 0) {
    uVar4 = puVar3[3];
    lVar1 = puVar3[4];
  }
                    /* try { // try from 00eb61f8 to 00eb61ff has its CatchHandler @ 00eb6224 */
  uVar2 = FUN_01914734(auStack_48,lVar1,uVar4);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00eb62a8  FUN_00eb62a8  size=132

undefined1  [16] FUN_00eb62a8(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_38 [2];
  char local_28;
  
  FUN_00eb6374(local_38);
                    /* try { // try from 00eb62c4 to 00eb62cb has its CatchHandler @ 00eb632c */
  auVar1 = FUN_00caba20(param_1,local_38[0]);
  __ptr = local_38[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_38[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_28 != '\0') {
        if ((*(byte *)((long)__ptr + 0x28) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x38));
        }
        if ((*(byte *)((long)__ptr + 0x10) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x20));
        }
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00eb6374  FUN_00eb6374  size=256

void FUN_00eb6374(long *param_1,long param_2,char *param_3,undefined8 param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 auStack_48 [8];
  
  lVar1 = FUN_0068b3fc(0x40);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00eb646c to 00eb6473 has its CatchHandler @ 00eb64b0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(lVar1 + 0x10);
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x11);
    *(char *)(lVar1 + 0x10) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00eb6410;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00eb63e8 to 00eb63ef has its CatchHandler @ 00eb64b0 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x18) = __n;
    *(void **)(lVar1 + 0x20) = __dest;
    *(ulong *)(lVar1 + 0x10) = uVar4 | 1;
  }
  memcpy(__dest,param_3,__n);
LAB_00eb6410:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00eb6418 to 00eb641f has its CatchHandler @ 00eb6478 */
  FUN_01911874(lVar1 + 0x28,param_4);
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar4 = (ulong)(*(byte *)(puVar3 + 2) >> 1);
  lVar1 = (long)puVar3 + 0x11;
  if ((*(byte *)(puVar3 + 2) & 1) != 0) {
    uVar4 = puVar3[3];
    lVar1 = puVar3[4];
  }
                    /* try { // try from 00eb6448 to 00eb644f has its CatchHandler @ 00eb6474 */
  uVar2 = FUN_01914734(auStack_48,lVar1,uVar4);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00eb64f8  FUN_00eb64f8  size=132

undefined1  [16] FUN_00eb64f8(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_38 [2];
  char local_28;
  
  FUN_00eb65c4(local_38);
                    /* try { // try from 00eb6514 to 00eb651b has its CatchHandler @ 00eb657c */
  auVar1 = FUN_00caba20(param_1,local_38[0]);
  __ptr = local_38[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_38[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_28 != '\0') {
        if ((*(byte *)((long)__ptr + 0x28) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x38));
        }
        if ((*(byte *)((long)__ptr + 0x10) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x20));
        }
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00eb65c4  FUN_00eb65c4  size=256

void FUN_00eb65c4(long *param_1,long param_2,char *param_3,undefined8 param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 auStack_48 [8];
  
  lVar1 = FUN_0068b3fc(0x40);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00eb66bc to 00eb66c3 has its CatchHandler @ 00eb6700 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(lVar1 + 0x10);
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x11);
    *(char *)(lVar1 + 0x10) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00eb6660;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00eb6638 to 00eb663f has its CatchHandler @ 00eb6700 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x18) = __n;
    *(void **)(lVar1 + 0x20) = __dest;
    *(ulong *)(lVar1 + 0x10) = uVar4 | 1;
  }
  memcpy(__dest,param_3,__n);
LAB_00eb6660:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00eb6668 to 00eb666f has its CatchHandler @ 00eb66c8 */
  FUN_01911874(lVar1 + 0x28,param_4);
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar4 = (ulong)(*(byte *)(puVar3 + 2) >> 1);
  lVar1 = (long)puVar3 + 0x11;
  if ((*(byte *)(puVar3 + 2) & 1) != 0) {
    uVar4 = puVar3[3];
    lVar1 = puVar3[4];
  }
                    /* try { // try from 00eb6698 to 00eb669f has its CatchHandler @ 00eb66c4 */
  uVar2 = FUN_01914734(auStack_48,lVar1,uVar4);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00ec1ec8  FUN_00ec1ec8  size=308

void FUN_00ec1ec8(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *__ptr;
  long lVar7;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x3333333333333333) < param_2) {
    if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = param_1[1];
    lVar4 = FUN_0068b3fc(param_2 * 0x28);
    lVar3 = lVar7 - (long)__ptr;
    lVar5 = lVar4 + lVar3;
    if (lVar3 != 0) {
      lVar5 = 0;
      do {
        lVar1 = lVar7 + lVar5;
        uVar6 = *(undefined8 *)(lVar1 + -0x28);
        lVar2 = lVar4 + (lVar3 >> 3) * 8 + lVar5;
        lVar5 = lVar5 + -0x28;
        *(undefined4 *)(lVar2 + -0x20) = *(undefined4 *)(lVar1 + -0x20);
        *(undefined8 *)(lVar2 + -0x28) = uVar6;
        *(undefined4 *)(lVar2 + -0x1c) = *(undefined4 *)(lVar1 + -0x1c);
        *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
        *(undefined4 *)(lVar2 + -0x14) = *(undefined4 *)(lVar1 + -0x14);
        *(undefined4 *)(lVar2 + -0x10) = *(undefined4 *)(lVar1 + -0x10);
        *(undefined4 *)(lVar2 + -0xc) = *(undefined4 *)(lVar1 + -0xc);
        *(undefined4 *)(lVar2 + -8) = *(undefined4 *)(lVar1 + -8);
        *(undefined4 *)(lVar2 + -4) = *(undefined4 *)(lVar1 + -4);
      } while ((long)__ptr - lVar7 != lVar5);
      lVar5 = lVar4 + (lVar3 >> 3) * 8 + lVar5;
    }
    *param_1 = lVar5;
    param_1[1] = lVar4 + lVar3;
    param_1[2] = lVar4 + param_2 * 0x28;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ec1ffc  FUN_00ec1ffc  size=332

uint FUN_00ec1ffc(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  ulong local_58;
  ulong local_50;
  void *local_48;
  
  FUN_00eea394(param_2);
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  if (uVar2 != 0) {
    uVar2 = 0;
    iVar5 = -1;
    do {
      local_58 = 0;
      local_50 = 0;
      local_48 = (void *)0x0;
                    /* try { // try from 00ec2074 to 00ec2083 has its CatchHandler @ 00ec214c */
      plVar6 = (long *)(**(code **)(*param_1 + 0x38))(param_1,uVar2,&local_58);
      uVar1 = local_58 >> 1 & 0x7f;
      if ((local_58 & 1) != 0) {
        uVar1 = local_50;
      }
                    /* try { // try from 00ec20a4 to 00ec20bb has its CatchHandler @ 00ec2148 */
      if ((uVar1 == 2) &&
         (iVar4 = FUN_01912414(&local_58,0,0xffffffffffffffff,&DAT_00372453,2), iVar4 == 0)) {
                    /* try { // try from 00ec20dc to 00ec20e7 has its CatchHandler @ 00ec214c */
        iVar5 = (**(code **)(*plVar6 + 0x58))(plVar6,0xffffffff);
      }
      if ((local_58 & 1) != 0) {
        free(local_48);
      }
      uVar2 = uVar2 + 1;
      uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
    } while (uVar2 < uVar3);
    if (iVar5 == 1) {
      uVar2 = FUN_00ec2168(param_1,param_2);
    }
    else if (iVar5 == 2) {
      uVar2 = FUN_00ec3ef0(param_1,param_2);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2 & 1;
}


// ==== 00ec2168  FUN_00ec2168  size=6460

/* WARNING: Type propagation algorithm not settling */

bool FUN_00ec2168(long *param_1,long param_2)

{
  double *pdVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  float *__ptr;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  void *pvVar16;
  long lVar17;
  undefined4 uVar18;
  ulong uVar19;
  void *pvVar20;
  undefined1 uVar21;
  bool bVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  int local_43c;
  ulong local_438;
  ulong local_430;
  ulong local_428;
  ulong local_420;
  undefined8 local_418;
  ulong local_410;
  ulong local_408;
  ulong local_400;
  void *local_3f8;
  float *local_250;
  float *local_248;
  float *local_240;
  void *local_238;
  void *local_230;
  void *local_228;
  void *local_220;
  void *local_218;
  undefined8 local_210;
  void *local_208;
  void *local_200;
  undefined8 local_1f8;
  void *local_1f0;
  void *local_1e8;
  undefined8 local_1e0;
  void *local_1d8;
  void *local_1d0;
  undefined8 local_1c8;
  void *local_1c0;
  void *local_1b8;
  void *local_1b0;
  int *local_1a8;
  int *local_1a0;
  int *local_198;
  int *local_190;
  int *piStack_188;
  int *local_180;
  void *local_178;
  void *pvStack_170;
  void *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  ulong *local_148;
  ulong *local_140;
  ulong *local_138;
  ulong *local_130;
  ulong *local_128;
  ulong *local_120;
  ulong *local_118;
  ulong *local_110;
  ulong *local_108;
  ulong *local_100;
  ulong *local_f8;
  ulong *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  void *local_a0;
  void *pvStack_98;
  void *local_90;
  undefined4 local_78;
  float local_74;
  
  FUN_00eea394(param_2);
  uVar29 = 0;
  uVar27 = 0;
  uVar26 = 0;
  fVar31 = 0.0;
  local_43c = 0;
  local_418 = 0;
  local_410 = 0;
  local_428 = 0;
  local_420 = 0;
  local_438 = 0;
  local_430 = 0;
  local_78 = 0;
  local_a0 = (void *)((ulong)local_a0 & 0xffffffffffff0000);
  local_b0 = (ulong *)0x0;
  local_b8 = (ulong *)0x0;
  local_a8 = (ulong *)0x0;
  local_c8 = (ulong *)0x0;
  local_d0 = (ulong *)0x0;
  local_c0 = (ulong *)0x0;
  local_e0 = (ulong *)0x0;
  local_e8 = (ulong *)0x0;
  local_d8 = (ulong *)0x0;
  local_f8 = (ulong *)0x0;
  local_100 = (ulong *)0x0;
  local_f0 = (ulong *)0x0;
  local_110 = (ulong *)0x0;
  local_118 = (ulong *)0x0;
  local_108 = (ulong *)0x0;
  local_128 = (ulong *)0x0;
  local_130 = (ulong *)0x0;
  local_120 = (ulong *)0x0;
  local_140 = (ulong *)0x0;
  local_148 = (ulong *)0x0;
  local_138 = (ulong *)0x0;
  local_158 = (undefined4 *)0x0;
  local_160 = (undefined4 *)0x0;
  local_150 = (undefined4 *)0x0;
  do {
                    /* try { // try from 00ec2258 to 00ec225f has its CatchHandler @ 00ec3da8 */
    uVar9 = (**(code **)(*param_1 + 0x20))(param_1);
    puVar24 = local_b8;
    if (uVar9 <= uVar29) {
      if (local_b8 != local_b0) {
        uVar25 = uVar26 / 3;
        bVar22 = false;
        if ((uVar26 == uVar25 * 3) && ((long)local_b0 - (long)local_b8 >> 3 == uVar26)) {
          pvStack_170 = (void *)0x0;
          local_178 = (void *)0x0;
          local_168 = (void *)0x0;
          if (2 < uVar26) {
            if (0x4000000000000001 < uVar26) {
                    /* try { // try from 00ec3a60 to 00ec3a6b has its CatchHandler @ 00ec3c20 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00ec337c to 00ec337f has its CatchHandler @ 00ec3c20 */
            pvStack_170 = (void *)FUN_0068b3fc(uVar25 * 0xc);
            local_168 = (void *)((long)pvStack_170 + uVar25 * 0xc);
          }
          uVar26 = 0;
          local_178 = pvStack_170;
          do {
            pdVar1 = (double *)(puVar24 + uVar26);
            local_408 = CONCAT44(local_408._4_4_,(float)*pdVar1);
            local_190 = (int *)CONCAT44(local_190._4_4_,(float)pdVar1[1]);
            local_1a8 = (int *)CONCAT44(local_1a8._4_4_,(float)pdVar1[2]);
                    /* try { // try from 00ec33c0 to 00ec33d3 has its CatchHandler @ 00ec3d88 */
            FUN_00ec5c10(&local_178,&local_408,&local_190,&local_1a8);
            puVar23 = local_d0;
            uVar26 = uVar26 + 3;
            puVar24 = local_b8;
          } while (uVar26 < (ulong)((long)local_b0 - (long)local_b8 >> 3));
          piStack_188 = (int *)0x0;
          local_190 = (int *)0x0;
          local_180 = (int *)0x0;
          if (local_d0 != local_c8) {
            if (uVar27 < 3) {
              if (uVar27 == 0) goto LAB_00ec3414;
            }
            else {
              if (0x4000000000000001 < uVar27) {
                    /* try { // try from 00ec3a6c to 00ec3a77 has its CatchHandler @ 00ec3bf8 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00ec3784 to 00ec3787 has its CatchHandler @ 00ec3bf8 */
              piStack_188 = (int *)FUN_0068b3fc((uVar27 / 3) * 0xc);
              local_180 = piStack_188 + (uVar27 / 3) * 3;
            }
            uVar26 = 0;
            local_190 = piStack_188;
            do {
              pdVar1 = (double *)(puVar23 + uVar26);
              local_408 = CONCAT44(local_408._4_4_,(float)*pdVar1);
              local_1a8 = (int *)CONCAT44(local_1a8._4_4_,(float)pdVar1[1]);
              local_1c0 = (void *)CONCAT44(local_1c0._4_4_,(float)pdVar1[2]);
                    /* try { // try from 00ec37c8 to 00ec37db has its CatchHandler @ 00ec3ce8 */
              FUN_00ec5c10(&local_190,&local_408,&local_1a8,&local_1c0);
              uVar26 = uVar26 + 3;
              puVar23 = local_d0;
            } while (uVar26 < uVar27);
          }
LAB_00ec3414:
          local_1a0 = (int *)0x0;
          local_1a8 = (int *)0x0;
          local_198 = (int *)0x0;
          local_1b8 = (void *)0x0;
          local_1c0 = (void *)0x0;
          local_1b0 = (void *)0x0;
                    /* try { // try from 00ec3444 to 00ec344f has its CatchHandler @ 00ec3bc0 */
          if ((local_410 == (long)local_e0 - (long)local_e8 >> 3) &&
             (uVar26 = FUN_00ec5d74(local_e8,local_410,&local_1a8,&local_1c0), (uVar26 & 1) != 0)) {
            local_1d0 = (void *)0x0;
            local_1d8 = (void *)0x0;
            local_1c8 = 0;
            local_1e8 = (void *)0x0;
            local_1f0 = (void *)0x0;
            local_1e0 = 0;
                    /* try { // try from 00ec3488 to 00ec3493 has its CatchHandler @ 00ec3b40 */
            if ((local_420 == (long)local_f8 - (long)local_100 >> 3) &&
               (uVar26 = FUN_00ec5fdc(local_100,local_420,&local_1d8,&local_1f0), (uVar26 & 1) != 0)
               ) {
              local_200 = (void *)0x0;
              local_208 = (void *)0x0;
              local_1f8 = 0;
              local_218 = (void *)0x0;
              local_220 = (void *)0x0;
              local_210 = 0;
                    /* try { // try from 00ec34c4 to 00ec34d3 has its CatchHandler @ 00ec3ac4 */
              if ((local_428 == (long)local_110 - (long)local_118 >> 3) &&
                 (uVar26 = FUN_00ec62a4(local_118,local_428,&local_208,&local_220),
                 puVar23 = local_128, puVar24 = local_130, (uVar26 & 1) != 0)) {
                uVar26 = local_430 / 3;
                bVar22 = false;
                if ((local_430 == uVar26 * 3) &&
                   ((long)local_128 - (long)local_130 >> 3 == local_430)) {
                  local_230 = (void *)0x0;
                  local_238 = (void *)0x0;
                  local_228 = (void *)0x0;
                  if (2 < local_430) {
                    if ((long)local_128 - (long)local_130 < 0) {
                    /* try { // try from 00ec3a8c to 00ec3a97 has its CatchHandler @ 00ec3abc */
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 00ec3534 to 00ec3537 has its CatchHandler @ 00ec3abc */
                    local_230 = (void *)FUN_0068b3fc(uVar26 * 0xc);
                    local_228 = (void *)((long)local_230 + uVar26 * 0xc);
                  }
                  local_238 = local_230;
                  if (puVar23 != puVar24) {
                    uVar26 = 0;
                    do {
                      pdVar1 = (double *)(puVar24 + uVar26);
                      local_408 = CONCAT44(local_408._4_4_,(float)*pdVar1);
                      local_250 = (float *)CONCAT44(local_250._4_4_,(float)pdVar1[1]);
                      local_74 = (float)pdVar1[2];
                    /* try { // try from 00ec3584 to 00ec3597 has its CatchHandler @ 00ec3b50 */
                      FUN_00ec5c10(&local_238,&local_408,&local_250,&local_74);
                      uVar26 = uVar26 + 3;
                      puVar24 = local_130;
                    } while (uVar26 < (ulong)((long)local_128 - (long)local_130 >> 3));
                  }
                  puVar23 = local_140;
                  puVar24 = local_148;
                  bVar22 = false;
                  if (((local_438 & 1) == 0) &&
                     ((long)local_140 - (long)local_148 >> 3 == local_438)) {
                    local_438 = local_438 >> 1;
                    local_248 = (float *)0x0;
                    local_250 = (float *)0x0;
                    local_240 = (float *)0x0;
                    if (local_438 != 0) {
                      if ((long)local_140 - (long)local_148 < 0) {
                    /* try { // try from 00ec3a98 to 00ec3aa3 has its CatchHandler @ 00ec3ab8 */
                    /* WARNING: Subroutine does not return */
                        FUN_0068f970(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                    /* try { // try from 00ec35ec to 00ec35ef has its CatchHandler @ 00ec3ab8 */
                      local_248 = (float *)FUN_0068b3fc(local_438 << 3);
                      local_240 = local_248 + local_438 * 2;
                    }
                    local_250 = local_248;
                    if (puVar23 != puVar24) {
                      uVar26 = 0;
                      do {
                        pfVar4 = local_248;
                        pfVar6 = local_250;
                        dVar30 = (double)puVar24[uVar26];
                        fVar32 = (float)*(double *)((long)puVar24 + (uVar26 * 8 | 8));
                        if (local_248 < local_240) {
                          *local_248 = (float)dVar30;
                          local_248[1] = fVar32;
                          local_248 = local_248 + 2;
                        }
                        else {
                          lVar28 = (long)local_248 - (long)local_250 >> 3;
                          uVar27 = lVar28 + 1;
                          if (uVar27 >> 0x3d != 0) {
                    /* try { // try from 00ec3a78 to 00ec3a8b has its CatchHandler @ 00ec3ad4 */
                    /* WARNING: Subroutine does not return */
                            FUN_01914ba8(&local_250);
                          }
                          uVar25 = (long)local_240 - (long)local_250 >> 2;
                          if (uVar27 <= uVar25) {
                            uVar27 = uVar25;
                          }
                          if (0xffffffffffffffe < (ulong)((long)local_240 - (long)local_250 >> 3)) {
                            uVar27 = 0x1fffffffffffffff;
                          }
                          if (uVar27 == 0) {
                            lVar17 = 0;
                          }
                          else {
                            if (uVar27 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_0068f970(
                                          "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                          );
                            }
                    /* try { // try from 00ec38cc to 00ec38cf has its CatchHandler @ 00ec3ac0 */
                            lVar17 = FUN_0068b3fc(uVar27 << 3);
                          }
                          local_248 = (float *)(lVar17 + lVar28 * 8);
                          *local_248 = (float)dVar30;
                          local_248[1] = fVar32;
                          pfVar3 = local_248;
                          __ptr = pfVar4;
                          while (pfVar4 != pfVar6) {
                            pfVar3[-2] = pfVar4[-2];
                            pfVar3[-1] = pfVar4[-1];
                            pfVar3 = pfVar3 + -2;
                            pfVar4 = pfVar4 + -2;
                            __ptr = local_250;
                          }
                          local_240 = (float *)(lVar17 + uVar27 * 8);
                          local_248 = local_248 + 2;
                          local_250 = pfVar3;
                          if (__ptr != (float *)0x0) {
                            free(__ptr);
                          }
                        }
                        uVar26 = uVar26 + 2;
                        puVar24 = local_148;
                      } while (uVar26 < (ulong)((long)local_140 - (long)local_148 >> 3));
                    }
                    if ((((long)local_230 - (long)local_238 >> 2) * -0x5555555555555555 -
                         ((long)local_248 - (long)local_250 >> 3) == 0) && (local_160 != local_158))
                    {
                      iVar10 = local_43c >> 0x1f;
                      if (0 < local_43c) {
                        iVar10 = 1;
                      }
                    /* try { // try from 00ec39a4 to 00ec3a07 has its CatchHandler @ 00ec3ab4 */
                      FUN_00ee95b4(fVar31,&local_408,&local_a0,local_78,&local_178,&local_190,
                                   local_418._4_4_,iVar10,local_418 & 0xffffffff,&local_1a8,
                                   &local_1c0,&local_1d8,&local_1f0,&local_208,&local_220,&local_160
                                   ,&local_250,&local_238,1,1);
                    /* try { // try from 00ec3a08 to 00ec3a13 has its CatchHandler @ 00ec3aa4 */
                      FUN_00eec264(param_2,&local_408);
                      FUN_0077d7f8(&local_408);
                      if (*(int *)(param_2 + 0x50) < 1) goto LAB_00ec3a38;
                      bVar22 = 0 < *(int *)(param_2 + 0x54);
                    }
                    else {
LAB_00ec3a38:
                      bVar22 = false;
                    }
                    if (local_250 != (float *)0x0) {
                      local_248 = local_250;
                      free(local_250);
                    }
                  }
                  if (local_238 != (void *)0x0) {
                    local_230 = local_238;
                    free(local_238);
                  }
                }
              }
              else {
                bVar22 = false;
              }
              if (local_220 != (void *)0x0) {
                local_218 = local_220;
                free(local_220);
              }
              if (local_208 != (void *)0x0) {
                local_200 = local_208;
                free(local_208);
              }
            }
            else {
              bVar22 = false;
            }
            if (local_1f0 != (void *)0x0) {
              local_1e8 = local_1f0;
              free(local_1f0);
            }
            if (local_1d8 != (void *)0x0) {
              local_1d0 = local_1d8;
              free(local_1d8);
            }
          }
          else {
            bVar22 = false;
          }
          if (local_1c0 != (void *)0x0) {
            local_1b8 = local_1c0;
            free(local_1c0);
          }
          if (local_1a8 != (int *)0x0) {
            local_1a0 = local_1a8;
            free(local_1a8);
          }
          if (local_190 != (int *)0x0) {
            piStack_188 = local_190;
            free(local_190);
          }
          if (local_178 != (void *)0x0) {
            pvStack_170 = local_178;
            free(local_178);
          }
        }
        goto LAB_00ec360c;
      }
      break;
    }
    local_408 = 0;
    local_400 = 0;
    local_3f8 = (void *)0x0;
                    /* try { // try from 00ec2278 to 00ec2287 has its CatchHandler @ 00ec3db0 */
    plVar13 = (long *)(**(code **)(*param_1 + 0x38))(param_1,uVar29,&local_408);
    uVar19 = (ulong)((byte)local_408 >> 1);
    uVar25 = uVar19;
    if ((local_408 & 1) != 0) {
      uVar25 = local_400;
    }
    if (uVar25 == 2) {
                    /* try { // try from 00ec22a8 to 00ec22bf has its CatchHandler @ 00ec3da4 */
      iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00377938,2);
      if (iVar10 != 0) {
        uVar19 = (ulong)((byte)local_408 >> 1);
        goto LAB_00ec22d4;
      }
LAB_00ec32d0:
      uVar21 = true;
    }
    else {
LAB_00ec22d4:
      uVar25 = uVar19;
      if (((byte)local_408 & 1) != 0) {
        uVar25 = local_400;
      }
      bVar2 = (byte)local_408;
      if (uVar25 == 2) {
                    /* try { // try from 00ec22e4 to 00ec22fb has its CatchHandler @ 00ec3da0 */
        iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00372453,2);
        if (iVar10 != 0) {
          uVar19 = (ulong)((byte)local_408 >> 1);
          bVar2 = (byte)local_408;
          goto LAB_00ec2310;
        }
        iVar10 = (**(code **)(*plVar13 + 0x58))(plVar13,0xffffffff);
        if (iVar10 == 2) goto LAB_00ec32d0;
LAB_00ec2a4c:
        uVar21 = false;
      }
      else {
LAB_00ec2310:
        uVar25 = uVar19;
        if ((bVar2 & 1) != 0) {
          uVar25 = local_400;
        }
        if (uVar25 == 2) {
                    /* try { // try from 00ec2320 to 00ec233b has its CatchHandler @ 00ec3d9c */
          iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003914a1,2);
          if (iVar10 != 0) {
            uVar19 = (ulong)((byte)local_408 >> 1);
            bVar2 = (byte)local_408;
            goto LAB_00ec2350;
          }
          local_190 = (int *)((ulong)local_190 & 0xffffffffffff0000);
                    /* try { // try from 00ec2884 to 00ec2893 has its CatchHandler @ 00ec3ccc */
          (**(code **)(*plVar13 + 0x68))(&local_178,plVar13,&local_190);
          if (((ulong)local_a0 & 1) != 0) {
            free(local_90);
          }
          local_a0 = local_178;
          local_178 = (void *)((ulong)local_178 & 0xffffffffffff0000);
          pvStack_98 = pvStack_170;
          local_90 = local_168;
          if (((ulong)local_190 & 1) == 0) goto LAB_00ec32d0;
          free(local_180);
joined_r0x00ec2b44:
          uVar21 = true;
          goto joined_r0x00ec32f0;
        }
LAB_00ec2350:
        uVar25 = uVar19;
        if ((bVar2 & 1) != 0) {
          uVar25 = local_400;
        }
        if (uVar25 == 2) {
                    /* try { // try from 00ec2360 to 00ec237b has its CatchHandler @ 00ec3d84 */
          iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003a53d1,2);
          if (iVar10 != 0) {
            uVar19 = (ulong)((byte)local_408 >> 1);
            bVar2 = (byte)local_408;
            goto LAB_00ec2390;
          }
          local_190 = (int *)((ulong)local_190 & 0xffffffffffff0000);
                    /* try { // try from 00ec28e8 to 00ec28f7 has its CatchHandler @ 00ec3cc4 */
          (**(code **)(*plVar13 + 0x68))(&local_178,plVar13,&local_190);
          if (((ulong)local_190 & 1) != 0) {
            free(local_180);
          }
          pvVar20 = (void *)(ulong)((byte)local_178 >> 1);
          pvVar16 = pvVar20;
          if (((ulong)local_178 & 1) != 0) {
            pvVar16 = pvStack_170;
          }
          if (pvVar16 == (void *)0x4) {
                    /* try { // try from 00ec2924 to 00ec293f has its CatchHandler @ 00ec3c98 */
            iVar10 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_003aa053,4);
            if (iVar10 != 0) {
              pvVar20 = (void *)(ulong)((byte)local_178 >> 1);
              goto LAB_00ec2954;
            }
            local_78 = 1;
LAB_00ec2be4:
            bVar22 = true;
          }
          else {
LAB_00ec2954:
            if (((byte)local_178 & 1) != 0) {
              pvVar20 = pvStack_170;
            }
                    /* try { // try from 00ec2964 to 00ec297f has its CatchHandler @ 00ec3c88 */
            if ((pvVar20 == (void *)0x4) &&
               (iVar10 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_003acaaf,4), iVar10 == 0)
               ) {
              local_78 = 2;
              goto LAB_00ec2be4;
            }
LAB_00ec2a34:
            bVar22 = false;
          }
joined_r0x00ec2bf0:
          if (((ulong)local_178 & 1) != 0) {
            free(local_168);
          }
          if (bVar22) goto LAB_00ec32d0;
          goto LAB_00ec2a4c;
        }
LAB_00ec2390:
        uVar25 = uVar19;
        if ((bVar2 & 1) != 0) {
          uVar25 = local_400;
        }
        if (uVar25 == 2) {
                    /* try { // try from 00ec23a0 to 00ec23bb has its CatchHandler @ 00ec3d3c */
          iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0039b3bc,2);
          if (iVar10 == 0) {
            local_190 = (int *)((ulong)local_190 & 0xffffffffffff0000);
                    /* try { // try from 00ec2998 to 00ec29a7 has its CatchHandler @ 00ec3cb8 */
            (**(code **)(*plVar13 + 0x68))(&local_178,plVar13,&local_190);
            if (((ulong)local_190 & 1) != 0) {
              free(local_180);
            }
            pvVar20 = (void *)(ulong)((byte)local_178 >> 1);
            pvVar16 = pvVar20;
            if (((ulong)local_178 & 1) != 0) {
              pvVar16 = pvStack_170;
            }
            if (pvVar16 == (void *)0x3) {
                    /* try { // try from 00ec29d4 to 00ec29ef has its CatchHandler @ 00ec3c8c */
              iVar10 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_0038d436,3);
              if (iVar10 != 0) {
                pvVar20 = (void *)(ulong)((byte)local_178 >> 1);
                goto LAB_00ec2a04;
              }
              uVar18 = 1;
            }
            else {
LAB_00ec2a04:
              if (((byte)local_178 & 1) != 0) {
                pvVar20 = pvStack_170;
              }
                    /* try { // try from 00ec2a14 to 00ec2a2f has its CatchHandler @ 00ec3c6c */
              if ((pvVar20 != (void *)0x3) ||
                 (iVar10 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_003ab9af,3),
                 iVar10 != 0)) goto LAB_00ec2a34;
              uVar18 = 2;
            }
            bVar22 = true;
            local_418 = CONCAT44(local_418._4_4_,uVar18);
            goto joined_r0x00ec2bf0;
          }
          uVar19 = (ulong)((byte)local_408 >> 1);
          bVar2 = (byte)local_408;
        }
        uVar25 = uVar19;
        if ((bVar2 & 1) != 0) {
          uVar25 = local_400;
        }
        if (uVar25 == 3) {
                    /* try { // try from 00ec23e0 to 00ec23fb has its CatchHandler @ 00ec3d08 */
          iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037e18a,3);
          if (iVar10 != 0) {
            uVar19 = (ulong)((byte)local_408 >> 1);
            bVar2 = (byte)local_408;
            goto LAB_00ec2410;
          }
                    /* try { // try from 00ec2a64 to 00ec2ab7 has its CatchHandler @ 00ec3db0 */
          iVar10 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
          uVar26 = (ulong)iVar10;
          if ((iVar10 != 0) && (uVar26 == (uVar26 / 3) * 3)) goto LAB_00ec32d0;
joined_r0x00ec2a9c:
          uVar21 = false;
        }
        else {
LAB_00ec2410:
          uVar25 = uVar19;
          if ((bVar2 & 1) != 0) {
            uVar25 = local_400;
          }
          if (uVar25 == 4) {
                    /* try { // try from 00ec2420 to 00ec243b has its CatchHandler @ 00ec3ce4 */
            iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037e1a1,4);
            if (iVar10 != 0) {
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
              goto LAB_00ec2450;
            }
            iVar10 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
            uVar27 = (ulong)iVar10;
            puVar24 = local_b0;
joined_r0x00ec2ac4:
            uVar21 = true;
            local_b0 = puVar24;
          }
          else {
LAB_00ec2450:
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec2460 to 00ec247b has its CatchHandler @ 00ec3cc8 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,"oc",2);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2ad4 to 00ec2adf has its CatchHandler @ 00ec3cac */
                local_178 = (void *)(**(code **)(*plVar13 + 0x60))(0,plVar13);
                if (local_a8 <= local_b0) {
                    /* try { // try from 00ec2ba4 to 00ec2baf has its CatchHandler @ 00ec3cac */
                  FUN_0075197c(&local_b8,&local_178);
                  goto LAB_00ec32d0;
                }
                puVar24 = local_b0 + 1;
                *local_b0 = (ulong)local_178;
                goto joined_r0x00ec2ac4;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec24a0 to 00ec24bb has its CatchHandler @ 00ec3cc0 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003ab7ed,3);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2b14 to 00ec2b1f has its CatchHandler @ 00ec3ca0 */
                local_178 = (void *)(**(code **)(*plVar13 + 0x60))(0,plVar13);
                if (local_c0 <= local_c8) {
                    /* try { // try from 00ec2bf8 to 00ec2c03 has its CatchHandler @ 00ec3ca0 */
                  FUN_0075197c(&local_d0,&local_178);
                  goto LAB_00ec32d0;
                }
                *local_c8 = (ulong)local_178;
                local_c8 = local_c8 + 1;
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 4) {
                    /* try { // try from 00ec24e0 to 00ec24fb has its CatchHandler @ 00ec3cb4 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037215d,4);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2b54 to 00ec2b5f has its CatchHandler @ 00ec3c68 */
                uVar9 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
                if (0 < (int)uVar9) {
                  local_418 = CONCAT44(uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU),
                                       (undefined4)local_418);
                  goto joined_r0x00ec2b44;
                }
                local_418 = local_418 & 0xffffffff;
                goto joined_r0x00ec2a9c;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 5) {
                    /* try { // try from 00ec2520 to 00ec253b has its CatchHandler @ 00ec3ca8 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,"mdiri",5);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2b88 to 00ec2b93 has its CatchHandler @ 00ec3db0 */
                dVar30 = (double)(**(code **)(*plVar13 + 0x60))(0,plVar13);
                fVar31 = (float)dVar30;
                if (0.0 < fVar31) goto LAB_00ec32d0;
                goto LAB_00ec2a4c;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec2560 to 00ec257b has its CatchHandler @ 00ec3c9c */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003792a4,3);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2bbc to 00ec2bc7 has its CatchHandler @ 00ec3c54 */
                uVar9 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
                local_410 = (ulong)(uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec25a0 to 00ec25bb has its CatchHandler @ 00ec3c90 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,"ls",2);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2c10 to 00ec2c1b has its CatchHandler @ 00ec3c60 */
                local_178 = (void *)(**(code **)(*plVar13 + 0x60))(0,plVar13);
                if (local_d8 <= local_e0) {
                    /* try { // try from 00ec2d14 to 00ec2d1f has its CatchHandler @ 00ec3c60 */
                  FUN_0075197c(&local_e8,&local_178);
                  goto LAB_00ec32d0;
                }
                *local_e0 = (ulong)local_178;
                local_e0 = local_e0 + 1;
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec25e0 to 00ec25fb has its CatchHandler @ 00ec3c70 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00379179,3);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2c58 to 00ec2c63 has its CatchHandler @ 00ec3c3c */
                uVar9 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
                local_420 = (ulong)(uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec2620 to 00ec263b has its CatchHandler @ 00ec3c64 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,"ts",2);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2cb0 to 00ec2cbb has its CatchHandler @ 00ec3c44 */
                local_178 = (void *)(**(code **)(*plVar13 + 0x60))(0,plVar13);
                if (local_f0 <= local_f8) {
                    /* try { // try from 00ec2d90 to 00ec2d9b has its CatchHandler @ 00ec3c44 */
                  FUN_0075197c(&local_100,&local_178);
                  goto LAB_00ec32d0;
                }
                *local_f8 = (ulong)local_178;
                local_f8 = local_f8 + 1;
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec2660 to 00ec267b has its CatchHandler @ 00ec3c58 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00379175,3);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2cf0 to 00ec2cfb has its CatchHandler @ 00ec3c14 */
                uVar9 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
                local_428 = (ulong)(uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec26a0 to 00ec26bb has its CatchHandler @ 00ec3c48 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003780db,2);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2d2c to 00ec2d37 has its CatchHandler @ 00ec3c30 */
                local_178 = (void *)(**(code **)(*plVar13 + 0x60))(0,plVar13);
                if (local_108 <= local_110) {
                    /* try { // try from 00ec2e0c to 00ec2e17 has its CatchHandler @ 00ec3c30 */
                  FUN_0075197c(&local_118,&local_178);
                  goto LAB_00ec32d0;
                }
                *local_110 = (ulong)local_178;
                local_110 = local_110 + 1;
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 4) {
                    /* try { // try from 00ec26e0 to 00ec26fb has its CatchHandler @ 00ec3c40 */
              iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037853c,4);
              if (iVar10 == 0) {
                    /* try { // try from 00ec2d6c to 00ec2d77 has its CatchHandler @ 00ec3bf4 */
                uVar9 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
                local_430 = (ulong)(uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
                goto joined_r0x00ec2b44;
              }
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar19;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 != 3) {
LAB_00ec2750:
              uVar25 = uVar19;
              if ((bVar2 & 1) != 0) {
                uVar25 = local_400;
              }
              if (uVar25 == 5) {
                    /* try { // try from 00ec2760 to 00ec277b has its CatchHandler @ 00ec3c1c */
                iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,"rrits",5);
                if (iVar10 == 0) {
                    /* try { // try from 00ec2de8 to 00ec2df3 has its CatchHandler @ 00ec3bb8 */
                  uVar9 = (**(code **)(*plVar13 + 0x58))(plVar13,0);
                  local_438 = (ulong)(uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
                  goto joined_r0x00ec2dd8;
                }
                uVar19 = (ulong)((byte)local_408 >> 1);
                bVar2 = (byte)local_408;
              }
              uVar25 = uVar19;
              if ((bVar2 & 1) != 0) {
                uVar25 = local_400;
              }
              if (uVar25 == 4) {
                    /* try { // try from 00ec27a0 to 00ec27bb has its CatchHandler @ 00ec3c10 */
                iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003764a4,4);
                if (iVar10 == 0) {
                    /* try { // try from 00ec2e24 to 00ec2e2f has its CatchHandler @ 00ec3bbc */
                  local_178 = (void *)(**(code **)(*plVar13 + 0x60))(0,plVar13);
                  if (local_138 <= local_140) {
                    /* try { // try from 00ec32c4 to 00ec32cf has its CatchHandler @ 00ec3bbc */
                    FUN_0075197c(&local_148,&local_178);
                    goto LAB_00ec32d0;
                  }
                  *local_140 = (ulong)local_178;
                  uVar21 = true;
                  local_140 = local_140 + 1;
                  goto joined_r0x00ec32f0;
                }
                uVar19 = (ulong)((byte)local_408 >> 1);
                bVar2 = (byte)local_408;
              }
              uVar25 = uVar19;
              if ((bVar2 & 1) != 0) {
                uVar25 = local_400;
              }
              if (uVar25 == 4) {
                    /* try { // try from 00ec27e0 to 00ec27f7 has its CatchHandler @ 00ec3c08 */
                iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003784b9,4);
                if (iVar10 == 0) {
                  uVar9 = 0;
                  do {
                    /* try { // try from 00ec2e78 to 00ec2e7f has its CatchHandler @ 00ec3c84 */
                    uVar11 = (**(code **)(*plVar13 + 0x10))(plVar13);
                    if (uVar11 <= uVar9) {
                      uVar21 = true;
                      goto joined_r0x00ec32f0;
                    }
                    pvStack_170 = (void *)0x0;
                    local_178 = (void *)0x0;
                    local_168 = (void *)0x0;
                    /* try { // try from 00ec2e9c to 00ec2eab has its CatchHandler @ 00ec3c74 */
                    plVar14 = (long *)(**(code **)(*plVar13 + 0x38))(plVar13,uVar9,&local_178);
                    pvVar16 = (void *)((ulong)local_178 >> 1 & 0x7f);
                    if (((ulong)local_178 & 1) != 0) {
                      pvVar16 = pvStack_170;
                    }
                    /* try { // try from 00ec2ecc to 00ec2ee7 has its CatchHandler @ 00ec3c50 */
                    if ((pvVar16 == (void *)0x3) &&
                       (iVar10 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_00374851,3),
                       iVar10 == 0)) {
                      local_1d8 = (void *)CONCAT44(local_1d8._4_4_,0xbf800000);
                      local_1f0 = (void *)CONCAT44(local_1f0._4_4_,0xbf800000);
                      piStack_188 = (int *)0x0;
                      local_190 = (int *)0x0;
                      local_180 = (int *)0x0;
                      local_1a0 = (int *)0x0;
                      local_1a8 = (int *)0x0;
                      local_198 = (int *)0x0;
                    /* try { // try from 00ec2f3c to 00ec2f43 has its CatchHandler @ 00ec3d0c */
                      for (uVar11 = 0; uVar12 = (**(code **)(*plVar14 + 0x10))(plVar14),
                          uVar11 < uVar12; uVar11 = uVar11 + 1) {
                        local_1b8 = (void *)0x0;
                        local_1c0 = (void *)0x0;
                        local_1b0 = (void *)0x0;
                    /* try { // try from 00ec2f60 to 00ec2f6f has its CatchHandler @ 00ec3d40 */
                        plVar15 = (long *)(**(code **)(*plVar14 + 0x38))(plVar14,uVar11,&local_1c0);
                        pvVar20 = (void *)(ulong)((byte)local_1c0 >> 1);
                        pvVar16 = pvVar20;
                        if (((ulong)local_1c0 & 1) != 0) {
                          pvVar16 = local_1b8;
                        }
                        if (pvVar16 == (void *)0x2) {
                    /* try { // try from 00ec2f90 to 00ec2fab has its CatchHandler @ 00ec3cbc */
                          iVar10 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"ks",2);
                          if (iVar10 != 0) {
                            pvVar20 = (void *)(ulong)((byte)local_1c0 >> 1);
                            goto LAB_00ec2fc0;
                          }
                    /* try { // try from 00ec30b0 to 00ec30db has its CatchHandler @ 00ec3d40 */
                          dVar30 = (double)(**(code **)(*plVar15 + 0x60))(0,plVar15);
                          local_1d8 = (void *)CONCAT44(local_1d8._4_4_,(float)dVar30);
                        }
                        else {
LAB_00ec2fc0:
                          pvVar16 = pvVar20;
                          if (((byte)local_1c0 & 1) != 0) {
                            pvVar16 = local_1b8;
                          }
                          bVar2 = (byte)local_1c0;
                          if (pvVar16 == (void *)0x2) {
                    /* try { // try from 00ec2fd0 to 00ec2feb has its CatchHandler @ 00ec3cb0 */
                            iVar10 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"rp",2);
                            if (iVar10 == 0) {
                              dVar30 = (double)(**(code **)(*plVar15 + 0x60))(0,plVar15);
                              local_1f0 = (void *)CONCAT44(local_1f0._4_4_,(float)dVar30);
                              goto LAB_00ec313c;
                            }
                            pvVar20 = (void *)(ulong)((byte)local_1c0 >> 1);
                            bVar2 = (byte)local_1c0;
                          }
                          pvVar16 = pvVar20;
                          if ((bVar2 & 1) != 0) {
                            pvVar16 = local_1b8;
                          }
                          if (pvVar16 == (void *)0x5) {
                    /* try { // try from 00ec3010 to 00ec302b has its CatchHandler @ 00ec3ca4 */
                            iVar10 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"butsi",5);
                            if (iVar10 != 0) {
                              pvVar20 = (void *)(ulong)((byte)local_1c0 >> 1);
                              bVar2 = (byte)local_1c0;
                              goto LAB_00ec3040;
                            }
                    /* try { // try from 00ec30f0 to 00ec30fb has its CatchHandler @ 00ec3c5c */
                            iVar10 = (**(code **)(*plVar15 + 0x58))(plVar15,0xffffffff);
                            if (-1 < iVar10) {
                              local_208 = (void *)CONCAT44(local_208._4_4_,iVar10);
                              if (piStack_188 < local_180) {
                                *piStack_188 = iVar10;
                                piStack_188 = piStack_188 + 1;
                              }
                              else {
                    /* try { // try from 00ec3120 to 00ec312b has its CatchHandler @ 00ec3c34 */
                                FUN_006c160c(&local_190,&local_208);
                              }
                              goto LAB_00ec313c;
                            }
LAB_00ec3230:
                            if (((ulong)local_1c0 & 1) != 0) {
                              free(local_1b0);
                            }
                            goto LAB_00ec3248;
                          }
LAB_00ec3040:
                          if ((bVar2 & 1) != 0) {
                            pvVar20 = local_1b8;
                          }
                    /* try { // try from 00ec3050 to 00ec306b has its CatchHandler @ 00ec3c94 */
                          if ((pvVar20 == (void *)0x5) &&
                             (iVar10 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"tdtsi",5),
                             iVar10 == 0)) {
                    /* try { // try from 00ec3078 to 00ec3083 has its CatchHandler @ 00ec3c4c */
                            iVar10 = (**(code **)(*plVar15 + 0x58))(plVar15,0xffffffff);
                            if (iVar10 < 0) goto LAB_00ec3230;
                            local_208 = (void *)CONCAT44(local_208._4_4_,iVar10);
                            if (local_1a0 < local_198) {
                              *local_1a0 = iVar10;
                              local_1a0 = local_1a0 + 1;
                            }
                            else {
                    /* try { // try from 00ec3130 to 00ec313b has its CatchHandler @ 00ec3c18 */
                              FUN_006c160c(&local_1a8,&local_208);
                            }
                          }
                        }
LAB_00ec313c:
                        if (((ulong)local_1c0 & 1) != 0) {
                          free(local_1b0);
                        }
                      }
                      pvVar16 = (void *)((ulong)local_178 >> 1 & 0x7f);
                      if (((ulong)local_178 & 1) != 0) {
                        pvVar16 = pvStack_170;
                      }
                    /* try { // try from 00ec3170 to 00ec318b has its CatchHandler @ 00ec3bb4 */
                      if ((pvVar16 == (void *)0x3) &&
                         (iVar10 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_00374851,3),
                         iVar10 == 0)) {
                        if ((local_1d8._0_4_ <= 0.0) || (local_1f0._0_4_ <= 0.0)) {
LAB_00ec3248:
                          bVar22 = true;
                          goto joined_r0x00ec3228;
                        }
                        if ((local_190 != piStack_188) || (local_1a8 != local_1a0))
                        goto LAB_00ec3190;
                        bVar22 = true;
                        if (local_1a8 == (int *)0x0) goto LAB_00ec3258;
LAB_00ec3250:
                        local_1a0 = local_1a8;
                        free(local_1a8);
                      }
                      else {
LAB_00ec3190:
                        if (local_158 < local_150) {
                          *(undefined8 *)(local_158 + 4) = 0;
                          *(undefined8 *)(local_158 + 6) = 0;
                          bVar22 = false;
                          *local_158 = local_1f0._0_4_;
                          local_158[1] = local_1d8._0_4_;
                          *(int **)(local_158 + 2) = local_1a8;
                          *(int **)(local_158 + 4) = local_1a0;
                          *(int **)(local_158 + 6) = local_198;
                          local_1a0 = (int *)0x0;
                          local_1a8 = (int *)0x0;
                          local_198 = (int *)0x0;
                          *(int **)(local_158 + 10) = piStack_188;
                          *(int **)(local_158 + 8) = local_190;
                          *(int **)(local_158 + 0xc) = local_180;
                          local_158 = local_158 + 0xe;
                          piStack_188 = (int *)0x0;
                          local_190 = (int *)0x0;
                          local_180 = (int *)0x0;
                        }
                        else {
                    /* try { // try from 00ec3208 to 00ec321f has its CatchHandler @ 00ec3bb0 */
                          FUN_00ec64a4(&local_160,&local_1f0,&local_1d8,&local_1a8,&local_190);
                          bVar22 = false;
joined_r0x00ec3228:
                          if (local_1a8 != (int *)0x0) goto LAB_00ec3250;
                        }
                      }
LAB_00ec3258:
                      if (local_190 != (int *)0x0) {
                        piStack_188 = local_190;
                        free(local_190);
                      }
                    }
                    else {
                      bVar22 = true;
                    }
                    if (((ulong)local_178 & 1) != 0) {
                      free(local_168);
                    }
                    uVar9 = uVar9 + 1;
                  } while (!bVar22);
                  uVar21 = false;
                  goto joined_r0x00ec32f0;
                }
                uVar19 = (ulong)((byte)local_408 >> 1);
                bVar2 = (byte)local_408;
              }
              if ((bVar2 & 1) != 0) {
                uVar19 = local_400;
              }
                    /* try { // try from 00ec281c to 00ec2837 has its CatchHandler @ 00ec3bf0 */
              if ((uVar19 == 2) &&
                 (iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037638c,2),
                 iVar10 == 0)) {
                    /* try { // try from 00ec2844 to 00ec286b has its CatchHandler @ 00ec3db0 */
                local_43c = (**(code **)(*plVar13 + 0x58))(plVar13,0);
                goto LAB_00ec32d0;
              }
              goto LAB_00ec2a4c;
            }
                    /* try { // try from 00ec2720 to 00ec273b has its CatchHandler @ 00ec3c38 */
            iVar10 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00374b3c,3);
            if (iVar10 != 0) {
              uVar19 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
              goto LAB_00ec2750;
            }
                    /* try { // try from 00ec2da8 to 00ec2db3 has its CatchHandler @ 00ec3c0c */
            local_178 = (void *)(**(code **)(*plVar13 + 0x60))(0,plVar13);
            if (local_120 <= local_128) {
                    /* try { // try from 00ec32b4 to 00ec32bf has its CatchHandler @ 00ec3c0c */
              FUN_0075197c(&local_130,&local_178);
              goto LAB_00ec32d0;
            }
            *local_128 = (ulong)local_178;
            local_128 = local_128 + 1;
joined_r0x00ec2dd8:
            uVar21 = true;
          }
        }
      }
    }
joined_r0x00ec32f0:
    if ((local_408 & 1) != 0) {
      free(local_3f8);
    }
    uVar29 = uVar29 + 1;
  } while ((bool)uVar21);
  bVar22 = false;
LAB_00ec360c:
  puVar7 = local_160;
  puVar8 = local_158;
  if (local_160 != (undefined4 *)0x0) {
    while (puVar5 = puVar8, puVar5 != puVar7) {
      pvVar16 = *(void **)(puVar5 + -6);
      if (pvVar16 != (void *)0x0) {
        *(void **)(puVar5 + -4) = pvVar16;
        free(pvVar16);
      }
      pvVar16 = *(void **)(puVar5 + -0xc);
      puVar8 = puVar5 + -0xe;
      if (pvVar16 != (void *)0x0) {
        *(void **)(puVar5 + -10) = pvVar16;
        free(pvVar16);
      }
    }
    local_158 = puVar7;
    free(local_160);
  }
  if (local_148 != (ulong *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  if (local_130 != (ulong *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_118 != (ulong *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_100 != (ulong *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (ulong *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_d0 != (ulong *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (ulong *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  return bVar22;
}


// ==== 00ec3ef0  FUN_00ec3ef0  size=6352

/* WARNING: Type propagation algorithm not settling */

bool FUN_00ec3ef0(long *param_1,long param_2)

{
  double *pdVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  float *__ptr;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  void *pvVar17;
  long lVar18;
  undefined4 uVar19;
  ulong uVar20;
  void *pvVar21;
  bool bVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  undefined4 local_43c;
  ulong local_438;
  ulong local_430;
  ulong local_428;
  ulong local_420;
  undefined8 local_418;
  ulong local_410;
  ulong local_408;
  ulong local_400;
  void *local_3f8;
  float *local_250;
  float *local_248;
  float *local_240;
  void *local_238;
  void *local_230;
  void *local_228;
  void *local_220;
  void *local_218;
  undefined8 local_210;
  void *local_208;
  void *local_200;
  undefined8 local_1f8;
  void *local_1f0;
  void *local_1e8;
  undefined8 local_1e0;
  void *local_1d8;
  void *local_1d0;
  undefined8 local_1c8;
  void *local_1c0;
  void *local_1b8;
  void *local_1b0;
  int *local_1a8;
  int *local_1a0;
  int *local_198;
  int *local_190;
  int *piStack_188;
  int *local_180;
  void *local_178;
  void *pvStack_170;
  void *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  ulong *local_148;
  ulong *local_140;
  ulong *local_138;
  ulong *local_130;
  ulong *local_128;
  ulong *local_120;
  ulong *local_118;
  ulong *local_110;
  ulong *local_108;
  ulong *local_100;
  ulong *local_f8;
  ulong *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  void *local_a0;
  void *pvStack_98;
  void *local_90;
  undefined4 local_78;
  float local_74;
  
  FUN_00eea394(param_2);
  uVar29 = 0;
  uVar28 = 0;
  uVar26 = 0;
  fVar31 = 0.0;
  local_418 = 0;
  local_410 = 0;
  local_43c = 0;
  local_428 = 0;
  local_420 = 0;
  local_438 = 0;
  local_430 = 0;
  local_78 = 0;
  local_a0 = (void *)((ulong)local_a0 & 0xffffffffffff0000);
  local_b0 = (ulong *)0x0;
  local_b8 = (ulong *)0x0;
  local_a8 = (ulong *)0x0;
  local_c8 = (ulong *)0x0;
  local_d0 = (ulong *)0x0;
  local_c0 = (ulong *)0x0;
  local_e0 = (ulong *)0x0;
  local_e8 = (ulong *)0x0;
  local_d8 = (ulong *)0x0;
  local_f8 = (ulong *)0x0;
  local_100 = (ulong *)0x0;
  local_f0 = (ulong *)0x0;
  local_110 = (ulong *)0x0;
  local_118 = (ulong *)0x0;
  local_108 = (ulong *)0x0;
  local_128 = (ulong *)0x0;
  local_130 = (ulong *)0x0;
  local_120 = (ulong *)0x0;
  local_140 = (ulong *)0x0;
  local_148 = (ulong *)0x0;
  local_138 = (ulong *)0x0;
  local_158 = (undefined4 *)0x0;
  local_160 = (undefined4 *)0x0;
  local_150 = (undefined4 *)0x0;
  bVar9 = 1;
  do {
                    /* try { // try from 00ec3fe0 to 00ec3fe7 has its CatchHandler @ 00ec5ac8 */
    uVar10 = (**(code **)(*param_1 + 0x20))(param_1);
    puVar24 = local_b8;
    if (uVar10 <= uVar29) {
      if (local_b8 != local_b0) {
        uVar25 = uVar26 / 3;
        bVar22 = false;
        if ((uVar26 == uVar25 * 3) && ((long)local_b0 - (long)local_b8 >> 3 == uVar26)) {
          pvStack_170 = (void *)0x0;
          local_178 = (void *)0x0;
          local_168 = (void *)0x0;
          if (2 < uVar26) {
            if (0x4000000000000001 < uVar26) {
                    /* try { // try from 00ec577c to 00ec5787 has its CatchHandler @ 00ec5940 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00ec50a0 to 00ec50a3 has its CatchHandler @ 00ec5940 */
            pvStack_170 = (void *)FUN_0068b3fc(uVar25 * 0xc);
            local_168 = (void *)((long)pvStack_170 + uVar25 * 0xc);
          }
          uVar26 = 0;
          local_178 = pvStack_170;
          do {
            pdVar1 = (double *)(puVar24 + uVar26);
            local_408 = CONCAT44(local_408._4_4_,(float)*pdVar1);
            local_190 = (int *)CONCAT44(local_190._4_4_,(float)pdVar1[1]);
            local_1a8 = (int *)CONCAT44(local_1a8._4_4_,(float)pdVar1[2]);
                    /* try { // try from 00ec50e4 to 00ec50f7 has its CatchHandler @ 00ec5aa8 */
            FUN_00ec5c10(&local_178,&local_408,&local_190,&local_1a8);
            puVar23 = local_d0;
            uVar26 = uVar26 + 3;
            puVar24 = local_b8;
          } while (uVar26 < (ulong)((long)local_b0 - (long)local_b8 >> 3));
          piStack_188 = (int *)0x0;
          local_190 = (int *)0x0;
          local_180 = (int *)0x0;
          if (local_d0 != local_c8) {
            if (uVar28 < 3) {
              if (uVar28 == 0) goto LAB_00ec5138;
            }
            else {
              if (0x4000000000000001 < uVar28) {
                    /* try { // try from 00ec5788 to 00ec5793 has its CatchHandler @ 00ec5918 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00ec54a8 to 00ec54ab has its CatchHandler @ 00ec5918 */
              piStack_188 = (int *)FUN_0068b3fc((uVar28 / 3) * 0xc);
              local_180 = piStack_188 + (uVar28 / 3) * 3;
            }
            uVar26 = 0;
            local_190 = piStack_188;
            do {
              pdVar1 = (double *)(puVar23 + uVar26);
              local_408 = CONCAT44(local_408._4_4_,(float)*pdVar1);
              local_1a8 = (int *)CONCAT44(local_1a8._4_4_,(float)pdVar1[1]);
              local_1c0 = (void *)CONCAT44(local_1c0._4_4_,(float)pdVar1[2]);
                    /* try { // try from 00ec54ec to 00ec54ff has its CatchHandler @ 00ec5a08 */
              FUN_00ec5c10(&local_190,&local_408,&local_1a8,&local_1c0);
              uVar26 = uVar26 + 3;
              puVar23 = local_d0;
            } while (uVar26 < uVar28);
          }
LAB_00ec5138:
          local_1a0 = (int *)0x0;
          local_1a8 = (int *)0x0;
          local_198 = (int *)0x0;
          local_1b8 = (void *)0x0;
          local_1c0 = (void *)0x0;
          local_1b0 = (void *)0x0;
                    /* try { // try from 00ec5168 to 00ec5173 has its CatchHandler @ 00ec58e0 */
          if ((local_410 == (long)local_e0 - (long)local_e8 >> 3) &&
             (uVar26 = FUN_00ec5d74(local_e8,local_410,&local_1a8,&local_1c0), (uVar26 & 1) != 0)) {
            local_1d0 = (void *)0x0;
            local_1d8 = (void *)0x0;
            local_1c8 = 0;
            local_1e8 = (void *)0x0;
            local_1f0 = (void *)0x0;
            local_1e0 = 0;
                    /* try { // try from 00ec51ac to 00ec51b7 has its CatchHandler @ 00ec585c */
            if ((local_420 == (long)local_f8 - (long)local_100 >> 3) &&
               (uVar26 = FUN_00ec5fdc(local_100,local_420,&local_1d8,&local_1f0), (uVar26 & 1) != 0)
               ) {
              local_200 = (void *)0x0;
              local_208 = (void *)0x0;
              local_1f8 = 0;
              local_218 = (void *)0x0;
              local_220 = (void *)0x0;
              local_210 = 0;
                    /* try { // try from 00ec51e8 to 00ec51f7 has its CatchHandler @ 00ec57e0 */
              if ((local_428 == (long)local_110 - (long)local_118 >> 3) &&
                 (uVar26 = FUN_00ec62a4(local_118,local_428,&local_208,&local_220),
                 puVar23 = local_128, puVar24 = local_130, (uVar26 & 1) != 0)) {
                uVar26 = local_430 / 3;
                bVar22 = false;
                if ((local_430 == uVar26 * 3) &&
                   ((long)local_128 - (long)local_130 >> 3 == local_430)) {
                  local_230 = (void *)0x0;
                  local_238 = (void *)0x0;
                  local_228 = (void *)0x0;
                  if (2 < local_430) {
                    if ((long)local_128 - (long)local_130 < 0) {
                    /* try { // try from 00ec57a8 to 00ec57b3 has its CatchHandler @ 00ec57d8 */
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 00ec5254 to 00ec5257 has its CatchHandler @ 00ec57d8 */
                    local_230 = (void *)FUN_0068b3fc(uVar26 * 0xc);
                    local_228 = (void *)((long)local_230 + uVar26 * 0xc);
                  }
                  local_238 = local_230;
                  if (puVar23 != puVar24) {
                    uVar26 = 0;
                    do {
                      pdVar1 = (double *)(puVar24 + uVar26);
                      local_408 = CONCAT44(local_408._4_4_,(float)*pdVar1);
                      local_250 = (float *)CONCAT44(local_250._4_4_,(float)pdVar1[1]);
                      local_74 = (float)pdVar1[2];
                    /* try { // try from 00ec52a4 to 00ec52b7 has its CatchHandler @ 00ec586c */
                      FUN_00ec5c10(&local_238,&local_408,&local_250,&local_74);
                      uVar26 = uVar26 + 3;
                      puVar24 = local_130;
                    } while (uVar26 < (ulong)((long)local_128 - (long)local_130 >> 3));
                  }
                  puVar23 = local_140;
                  puVar24 = local_148;
                  bVar22 = false;
                  if (((local_438 & 1) == 0) &&
                     ((long)local_140 - (long)local_148 >> 3 == local_438)) {
                    local_438 = local_438 >> 1;
                    local_248 = (float *)0x0;
                    local_250 = (float *)0x0;
                    local_240 = (float *)0x0;
                    if (local_438 != 0) {
                      if ((long)local_140 - (long)local_148 < 0) {
                    /* try { // try from 00ec57b4 to 00ec57bf has its CatchHandler @ 00ec57d4 */
                    /* WARNING: Subroutine does not return */
                        FUN_0068f970(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                    /* try { // try from 00ec5310 to 00ec5313 has its CatchHandler @ 00ec57d4 */
                      local_248 = (float *)FUN_0068b3fc(local_438 << 3);
                      local_240 = local_248 + local_438 * 2;
                    }
                    local_250 = local_248;
                    if (puVar23 != puVar24) {
                      uVar26 = 0;
                      do {
                        pfVar4 = local_248;
                        pfVar6 = local_250;
                        dVar30 = (double)puVar24[uVar26];
                        fVar32 = (float)*(double *)((long)puVar24 + (uVar26 * 8 | 8));
                        if (local_248 < local_240) {
                          *local_248 = (float)dVar30;
                          local_248[1] = fVar32;
                          local_248 = local_248 + 2;
                        }
                        else {
                          lVar27 = (long)local_248 - (long)local_250 >> 3;
                          uVar28 = lVar27 + 1;
                          if (uVar28 >> 0x3d != 0) {
                    /* try { // try from 00ec5794 to 00ec57a7 has its CatchHandler @ 00ec57f0 */
                    /* WARNING: Subroutine does not return */
                            FUN_01914ba8(&local_250);
                          }
                          uVar25 = (long)local_240 - (long)local_250 >> 2;
                          if (uVar28 <= uVar25) {
                            uVar28 = uVar25;
                          }
                          if (0xffffffffffffffe < (ulong)((long)local_240 - (long)local_250 >> 3)) {
                            uVar28 = 0x1fffffffffffffff;
                          }
                          if (uVar28 == 0) {
                            lVar18 = 0;
                          }
                          else {
                            if (uVar28 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_0068f970(
                                          "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                          );
                            }
                    /* try { // try from 00ec55f0 to 00ec55f3 has its CatchHandler @ 00ec57dc */
                            lVar18 = FUN_0068b3fc(uVar28 << 3);
                          }
                          local_248 = (float *)(lVar18 + lVar27 * 8);
                          *local_248 = (float)dVar30;
                          local_248[1] = fVar32;
                          pfVar3 = local_248;
                          __ptr = pfVar4;
                          while (pfVar4 != pfVar6) {
                            pfVar3[-2] = pfVar4[-2];
                            pfVar3[-1] = pfVar4[-1];
                            pfVar3 = pfVar3 + -2;
                            pfVar4 = pfVar4 + -2;
                            __ptr = local_250;
                          }
                          local_240 = (float *)(lVar18 + uVar28 * 8);
                          local_248 = local_248 + 2;
                          local_250 = pfVar3;
                          if (__ptr != (float *)0x0) {
                            free(__ptr);
                          }
                        }
                        uVar26 = uVar26 + 2;
                        puVar24 = local_148;
                      } while (uVar26 < (ulong)((long)local_140 - (long)local_148 >> 3));
                    }
                    if ((((long)local_230 - (long)local_238 >> 2) * -0x5555555555555555 -
                         ((long)local_248 - (long)local_250 >> 3) == 0) && (local_160 != local_158))
                    {
                    /* try { // try from 00ec56b8 to 00ec5723 has its CatchHandler @ 00ec57d0 */
                      FUN_00ee95b4(fVar31,&local_408,&local_a0,local_78,&local_178,&local_190,
                                   local_418._4_4_,local_43c,local_418 & 0xffffffff,&local_1a8,
                                   &local_1c0,&local_1d8,&local_1f0,&local_208,&local_220,&local_160
                                   ,&local_250,&local_238,bVar9 & 1,2);
                    /* try { // try from 00ec5724 to 00ec572f has its CatchHandler @ 00ec57c0 */
                      FUN_00eec264(param_2,&local_408);
                      FUN_0077d7f8(&local_408);
                      if (*(int *)(param_2 + 0x50) < 1) goto LAB_00ec5754;
                      bVar22 = 0 < *(int *)(param_2 + 0x54);
                    }
                    else {
LAB_00ec5754:
                      bVar22 = false;
                    }
                    if (local_250 != (float *)0x0) {
                      local_248 = local_250;
                      free(local_250);
                    }
                  }
                  if (local_238 != (void *)0x0) {
                    local_230 = local_238;
                    free(local_238);
                  }
                }
              }
              else {
                bVar22 = false;
              }
              if (local_220 != (void *)0x0) {
                local_218 = local_220;
                free(local_220);
              }
              if (local_208 != (void *)0x0) {
                local_200 = local_208;
                free(local_208);
              }
            }
            else {
              bVar22 = false;
            }
            if (local_1f0 != (void *)0x0) {
              local_1e8 = local_1f0;
              free(local_1f0);
            }
            if (local_1d8 != (void *)0x0) {
              local_1d0 = local_1d8;
              free(local_1d8);
            }
          }
          else {
            bVar22 = false;
          }
          if (local_1c0 != (void *)0x0) {
            local_1b8 = local_1c0;
            free(local_1c0);
          }
          if (local_1a8 != (int *)0x0) {
            local_1a0 = local_1a8;
            free(local_1a8);
          }
          if (local_190 != (int *)0x0) {
            piStack_188 = local_190;
            free(local_190);
          }
          if (local_178 != (void *)0x0) {
            pvStack_170 = local_178;
            free(local_178);
          }
        }
        goto LAB_00ec5330;
      }
      break;
    }
    local_408 = 0;
    local_400 = 0;
    local_3f8 = (void *)0x0;
                    /* try { // try from 00ec4000 to 00ec400f has its CatchHandler @ 00ec5ad0 */
    plVar14 = (long *)(**(code **)(*param_1 + 0x38))(param_1,uVar29,&local_408);
    uVar20 = (ulong)((byte)local_408 >> 1);
    uVar25 = uVar20;
    if ((local_408 & 1) != 0) {
      uVar25 = local_400;
    }
    if (uVar25 == 2) {
                    /* try { // try from 00ec4030 to 00ec4047 has its CatchHandler @ 00ec5ac4 */
      iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00377938,2);
      if (iVar11 != 0) {
        uVar20 = (ulong)((byte)local_408 >> 1);
        goto LAB_00ec405c;
      }
LAB_00ec5004:
      bVar22 = true;
    }
    else {
LAB_00ec405c:
      uVar25 = uVar20;
      if (((byte)local_408 & 1) != 0) {
        uVar25 = local_400;
      }
      bVar2 = (byte)local_408;
      if (uVar25 == 2) {
                    /* try { // try from 00ec406c to 00ec4083 has its CatchHandler @ 00ec5ac0 */
        iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00372453,2);
        if (iVar11 != 0) {
          uVar20 = (ulong)((byte)local_408 >> 1);
          bVar2 = (byte)local_408;
          goto LAB_00ec4098;
        }
        iVar11 = (**(code **)(*plVar14 + 0x58))(plVar14,0xffffffff);
        if (iVar11 == 2) goto LAB_00ec5004;
      }
      else {
LAB_00ec4098:
        uVar25 = uVar20;
        if ((bVar2 & 1) != 0) {
          uVar25 = local_400;
        }
        if (uVar25 == 2) {
                    /* try { // try from 00ec40a8 to 00ec40c3 has its CatchHandler @ 00ec5abc */
          iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003914a1,2);
          if (iVar11 == 0) {
            local_190 = (int *)((ulong)local_190 & 0xffffffffffff0000);
                    /* try { // try from 00ec464c to 00ec465b has its CatchHandler @ 00ec59ec */
            (**(code **)(*plVar14 + 0x68))(&local_178,plVar14,&local_190);
            if (((ulong)local_a0 & 1) != 0) {
              free(local_90);
            }
            local_a0 = local_178;
            local_178 = (void *)((ulong)local_178 & 0xffffffffffff0000);
            pvStack_98 = pvStack_170;
            local_90 = local_168;
            if (((ulong)local_190 & 1) != 0) {
              free(local_180);
            }
            goto LAB_00ec5004;
          }
          uVar20 = (ulong)((byte)local_408 >> 1);
          bVar2 = (byte)local_408;
        }
        uVar25 = uVar20;
        if ((bVar2 & 1) != 0) {
          uVar25 = local_400;
        }
        if (uVar25 != 2) {
LAB_00ec4118:
          uVar25 = uVar20;
          if ((bVar2 & 1) != 0) {
            uVar25 = local_400;
          }
          if (uVar25 == 2) {
                    /* try { // try from 00ec4128 to 00ec4143 has its CatchHandler @ 00ec5a5c */
            iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0039b3bc,2);
            if (iVar11 == 0) {
              local_190 = (int *)((ulong)local_190 & 0xffffffffffff0000);
                    /* try { // try from 00ec4754 to 00ec4763 has its CatchHandler @ 00ec59d8 */
              (**(code **)(*plVar14 + 0x68))(&local_178,plVar14,&local_190);
              if (((ulong)local_190 & 1) != 0) {
                free(local_180);
              }
              pvVar21 = (void *)(ulong)((byte)local_178 >> 1);
              pvVar17 = pvVar21;
              if (((ulong)local_178 & 1) != 0) {
                pvVar17 = pvStack_170;
              }
              if (pvVar17 == (void *)0x3) {
                    /* try { // try from 00ec4790 to 00ec47ab has its CatchHandler @ 00ec59ac */
                iVar11 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_0038d436,3);
                if (iVar11 != 0) {
                  pvVar21 = (void *)(ulong)((byte)local_178 >> 1);
                  goto LAB_00ec47c0;
                }
                uVar19 = 1;
              }
              else {
LAB_00ec47c0:
                if (((byte)local_178 & 1) != 0) {
                  pvVar21 = pvStack_170;
                }
                    /* try { // try from 00ec47d0 to 00ec47eb has its CatchHandler @ 00ec598c */
                if ((pvVar21 != (void *)0x3) ||
                   (iVar11 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_003ab9af,3),
                   iVar11 != 0)) goto LAB_00ec47f0;
                uVar19 = 2;
              }
              bVar22 = true;
              local_418 = CONCAT44(local_418._4_4_,uVar19);
              goto joined_r0x00ec49ec;
            }
            uVar20 = (ulong)((byte)local_408 >> 1);
            bVar2 = (byte)local_408;
          }
          uVar25 = uVar20;
          if ((bVar2 & 1) != 0) {
            uVar25 = local_400;
          }
          if (uVar25 != 3) {
LAB_00ec4198:
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 4) {
                    /* try { // try from 00ec41a8 to 00ec41c3 has its CatchHandler @ 00ec5a04 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037e1a1,4);
              if (iVar11 == 0) {
                iVar11 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                uVar28 = (ulong)iVar11;
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec41e8 to 00ec4203 has its CatchHandler @ 00ec59e8 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,"oc",2);
              if (iVar11 == 0) {
                    /* try { // try from 00ec487c to 00ec4887 has its CatchHandler @ 00ec59cc */
                local_178 = (void *)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                if (local_b0 < local_a8) {
                  *local_b0 = (ulong)local_178;
                  local_b0 = local_b0 + 1;
                }
                else {
                    /* try { // try from 00ec4928 to 00ec4933 has its CatchHandler @ 00ec59cc */
                  FUN_0075197c(&local_b8,&local_178);
                }
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec4228 to 00ec4243 has its CatchHandler @ 00ec59e0 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003ab7ed,3);
              if (iVar11 == 0) {
                    /* try { // try from 00ec48b0 to 00ec48bb has its CatchHandler @ 00ec59c0 */
                local_178 = (void *)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                if (local_c8 < local_c0) {
                  *local_c8 = (ulong)local_178;
                  local_c8 = local_c8 + 1;
                }
                else {
                    /* try { // try from 00ec4970 to 00ec497b has its CatchHandler @ 00ec59c0 */
                  FUN_0075197c(&local_d0,&local_178);
                }
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 4) {
                    /* try { // try from 00ec4268 to 00ec4283 has its CatchHandler @ 00ec59d4 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037215d,4);
              if (iVar11 == 0) {
                    /* try { // try from 00ec48e4 to 00ec48ef has its CatchHandler @ 00ec5988 */
                uVar10 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                if (0 < (int)uVar10) {
                  local_418 = CONCAT44(uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU),
                                       (undefined4)local_418);
                  goto LAB_00ec5004;
                }
                local_418 = local_418 & 0xffffffff;
                bVar22 = false;
                goto joined_r0x00ec502c;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 5) {
                    /* try { // try from 00ec42a8 to 00ec42c3 has its CatchHandler @ 00ec59c8 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,"mdiri",5);
              if (iVar11 == 0) {
                    /* try { // try from 00ec490c to 00ec4917 has its CatchHandler @ 00ec5ad0 */
                dVar30 = (double)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                fVar31 = (float)dVar30;
                if (0.0 < fVar31) goto LAB_00ec5004;
                goto LAB_00ec4808;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec42e8 to 00ec4303 has its CatchHandler @ 00ec59bc */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003792a4,3);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4940 to 00ec494b has its CatchHandler @ 00ec5974 */
                uVar10 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                local_410 = (ulong)(uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU));
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec4328 to 00ec4343 has its CatchHandler @ 00ec59b0 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,"ls",2);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4988 to 00ec4993 has its CatchHandler @ 00ec5980 */
                local_178 = (void *)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                if (local_e0 < local_d8) {
                  *local_e0 = (ulong)local_178;
                  local_e0 = local_e0 + 1;
                }
                else {
                    /* try { // try from 00ec4a5c to 00ec4a67 has its CatchHandler @ 00ec5980 */
                  FUN_0075197c(&local_e8,&local_178);
                }
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec4368 to 00ec4383 has its CatchHandler @ 00ec5990 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00379179,3);
              if (iVar11 == 0) {
                    /* try { // try from 00ec49c4 to 00ec49cf has its CatchHandler @ 00ec595c */
                uVar10 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                local_420 = (ulong)(uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU));
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec43a8 to 00ec43c3 has its CatchHandler @ 00ec5984 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,"ts",2);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4a10 to 00ec4a1b has its CatchHandler @ 00ec5964 */
                local_178 = (void *)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                if (local_f8 < local_f0) {
                  *local_f8 = (ulong)local_178;
                  local_f8 = local_f8 + 1;
                }
                else {
                    /* try { // try from 00ec4ac0 to 00ec4acb has its CatchHandler @ 00ec5964 */
                  FUN_0075197c(&local_100,&local_178);
                }
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec43e8 to 00ec4403 has its CatchHandler @ 00ec5978 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00379175,3);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4a44 to 00ec4a4f has its CatchHandler @ 00ec5934 */
                uVar10 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                local_428 = (ulong)(uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU));
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 2) {
                    /* try { // try from 00ec4428 to 00ec4443 has its CatchHandler @ 00ec5968 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003780db,2);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4a74 to 00ec4a7f has its CatchHandler @ 00ec5950 */
                local_178 = (void *)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                if (local_110 < local_108) {
                  *local_110 = (ulong)local_178;
                  local_110 = local_110 + 1;
                }
                else {
                    /* try { // try from 00ec4b24 to 00ec4b2f has its CatchHandler @ 00ec5950 */
                  FUN_0075197c(&local_118,&local_178);
                }
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 4) {
                    /* try { // try from 00ec4468 to 00ec4483 has its CatchHandler @ 00ec5960 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037853c,4);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4aa8 to 00ec4ab3 has its CatchHandler @ 00ec5914 */
                uVar10 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                local_430 = (ulong)(uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU));
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec44a8 to 00ec44c3 has its CatchHandler @ 00ec5958 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_00374b3c,3);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4ad8 to 00ec4ae3 has its CatchHandler @ 00ec592c */
                local_178 = (void *)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                if (local_128 < local_120) {
                  *local_128 = (ulong)local_178;
                  local_128 = local_128 + 1;
                }
                else {
                    /* try { // try from 00ec4fc0 to 00ec4fcb has its CatchHandler @ 00ec592c */
                  FUN_0075197c(&local_130,&local_178);
                }
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 5) {
                    /* try { // try from 00ec44e8 to 00ec4503 has its CatchHandler @ 00ec593c */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,"rrits",5);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4b0c to 00ec4b17 has its CatchHandler @ 00ec58d4 */
                uVar10 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                local_438 = (ulong)(uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU));
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 4) {
                    /* try { // try from 00ec4528 to 00ec4543 has its CatchHandler @ 00ec5930 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003764a4,4);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4b3c to 00ec4b47 has its CatchHandler @ 00ec58dc */
                local_178 = (void *)(**(code **)(*plVar14 + 0x60))(0,plVar14);
                if (local_140 < local_138) {
                  *local_140 = (ulong)local_178;
                  local_140 = local_140 + 1;
                }
                else {
                    /* try { // try from 00ec4fec to 00ec4ff7 has its CatchHandler @ 00ec58dc */
                  FUN_0075197c(&local_148,&local_178);
                }
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 4) {
                    /* try { // try from 00ec4568 to 00ec457f has its CatchHandler @ 00ec5928 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003784b9,4);
              if (iVar11 == 0) {
                uVar10 = 0;
                do {
                    /* try { // try from 00ec4b84 to 00ec4b8b has its CatchHandler @ 00ec59a4 */
                  uVar12 = (**(code **)(*plVar14 + 0x10))(plVar14);
                  if (uVar12 <= uVar10) goto LAB_00ec5004;
                  pvStack_170 = (void *)0x0;
                  local_178 = (void *)0x0;
                  local_168 = (void *)0x0;
                    /* try { // try from 00ec4ba8 to 00ec4bb7 has its CatchHandler @ 00ec5994 */
                  plVar15 = (long *)(**(code **)(*plVar14 + 0x38))(plVar14,uVar10,&local_178);
                  pvVar17 = (void *)((ulong)local_178 >> 1 & 0x7f);
                  if (((ulong)local_178 & 1) != 0) {
                    pvVar17 = pvStack_170;
                  }
                    /* try { // try from 00ec4bd8 to 00ec4bf3 has its CatchHandler @ 00ec5970 */
                  if ((pvVar17 == (void *)0x3) &&
                     (iVar11 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_00374851,3),
                     iVar11 == 0)) {
                    local_1d8 = (void *)CONCAT44(local_1d8._4_4_,0xbf800000);
                    local_1f0 = (void *)CONCAT44(local_1f0._4_4_,0xbf800000);
                    piStack_188 = (int *)0x0;
                    local_190 = (int *)0x0;
                    local_180 = (int *)0x0;
                    local_1a0 = (int *)0x0;
                    local_1a8 = (int *)0x0;
                    local_198 = (int *)0x0;
                    /* try { // try from 00ec4c48 to 00ec4c4f has its CatchHandler @ 00ec5a2c */
                    for (uVar12 = 0; uVar13 = (**(code **)(*plVar15 + 0x10))(plVar15),
                        uVar12 < uVar13; uVar12 = uVar12 + 1) {
                      local_1b8 = (void *)0x0;
                      local_1c0 = (void *)0x0;
                      local_1b0 = (void *)0x0;
                    /* try { // try from 00ec4c6c to 00ec4c7b has its CatchHandler @ 00ec5a60 */
                      plVar16 = (long *)(**(code **)(*plVar15 + 0x38))(plVar15,uVar12,&local_1c0);
                      pvVar21 = (void *)(ulong)((byte)local_1c0 >> 1);
                      pvVar17 = pvVar21;
                      if (((ulong)local_1c0 & 1) != 0) {
                        pvVar17 = local_1b8;
                      }
                      if (pvVar17 == (void *)0x2) {
                    /* try { // try from 00ec4c9c to 00ec4cb7 has its CatchHandler @ 00ec59dc */
                        iVar11 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"ks",2);
                        if (iVar11 != 0) {
                          pvVar21 = (void *)(ulong)((byte)local_1c0 >> 1);
                          goto LAB_00ec4ccc;
                        }
                    /* try { // try from 00ec4dbc to 00ec4de7 has its CatchHandler @ 00ec5a60 */
                        dVar30 = (double)(**(code **)(*plVar16 + 0x60))(0,plVar16);
                        local_1d8 = (void *)CONCAT44(local_1d8._4_4_,(float)dVar30);
                      }
                      else {
LAB_00ec4ccc:
                        pvVar17 = pvVar21;
                        if (((byte)local_1c0 & 1) != 0) {
                          pvVar17 = local_1b8;
                        }
                        bVar2 = (byte)local_1c0;
                        if (pvVar17 == (void *)0x2) {
                    /* try { // try from 00ec4cdc to 00ec4cf7 has its CatchHandler @ 00ec59d0 */
                          iVar11 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"rp",2);
                          if (iVar11 == 0) {
                            dVar30 = (double)(**(code **)(*plVar16 + 0x60))(0,plVar16);
                            local_1f0 = (void *)CONCAT44(local_1f0._4_4_,(float)dVar30);
                            goto LAB_00ec4e48;
                          }
                          pvVar21 = (void *)(ulong)((byte)local_1c0 >> 1);
                          bVar2 = (byte)local_1c0;
                        }
                        pvVar17 = pvVar21;
                        if ((bVar2 & 1) != 0) {
                          pvVar17 = local_1b8;
                        }
                        if (pvVar17 == (void *)0x5) {
                    /* try { // try from 00ec4d1c to 00ec4d37 has its CatchHandler @ 00ec59c4 */
                          iVar11 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"butsi",5);
                          if (iVar11 != 0) {
                            pvVar21 = (void *)(ulong)((byte)local_1c0 >> 1);
                            bVar2 = (byte)local_1c0;
                            goto LAB_00ec4d4c;
                          }
                    /* try { // try from 00ec4dfc to 00ec4e07 has its CatchHandler @ 00ec597c */
                          iVar11 = (**(code **)(*plVar16 + 0x58))(plVar16,0xffffffff);
                          if (-1 < iVar11) {
                            local_208 = (void *)CONCAT44(local_208._4_4_,iVar11);
                            if (piStack_188 < local_180) {
                              *piStack_188 = iVar11;
                              piStack_188 = piStack_188 + 1;
                            }
                            else {
                    /* try { // try from 00ec4e2c to 00ec4e37 has its CatchHandler @ 00ec5954 */
                              FUN_006c160c(&local_190,&local_208);
                            }
                            goto LAB_00ec4e48;
                          }
LAB_00ec4f3c:
                          if (((ulong)local_1c0 & 1) != 0) {
                            free(local_1b0);
                          }
                          goto LAB_00ec4f54;
                        }
LAB_00ec4d4c:
                        if ((bVar2 & 1) != 0) {
                          pvVar21 = local_1b8;
                        }
                    /* try { // try from 00ec4d5c to 00ec4d77 has its CatchHandler @ 00ec59b4 */
                        if ((pvVar21 == (void *)0x5) &&
                           (iVar11 = FUN_01912414(&local_1c0,0,0xffffffffffffffff,"tdtsi",5),
                           iVar11 == 0)) {
                    /* try { // try from 00ec4d84 to 00ec4d8f has its CatchHandler @ 00ec596c */
                          iVar11 = (**(code **)(*plVar16 + 0x58))(plVar16,0xffffffff);
                          if (iVar11 < 0) goto LAB_00ec4f3c;
                          local_208 = (void *)CONCAT44(local_208._4_4_,iVar11);
                          if (local_1a0 < local_198) {
                            *local_1a0 = iVar11;
                            local_1a0 = local_1a0 + 1;
                          }
                          else {
                    /* try { // try from 00ec4e3c to 00ec4e47 has its CatchHandler @ 00ec5938 */
                            FUN_006c160c(&local_1a8,&local_208);
                          }
                        }
                      }
LAB_00ec4e48:
                      if (((ulong)local_1c0 & 1) != 0) {
                        free(local_1b0);
                      }
                    }
                    pvVar17 = (void *)((ulong)local_178 >> 1 & 0x7f);
                    if (((ulong)local_178 & 1) != 0) {
                      pvVar17 = pvStack_170;
                    }
                    /* try { // try from 00ec4e7c to 00ec4e97 has its CatchHandler @ 00ec58d0 */
                    if ((pvVar17 == (void *)0x3) &&
                       (iVar11 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_00374851,3),
                       iVar11 == 0)) {
                      if ((local_1d8._0_4_ <= 0.0) || (local_1f0._0_4_ <= 0.0)) {
LAB_00ec4f54:
                        bVar22 = true;
                        goto joined_r0x00ec4f34;
                      }
                      if ((local_190 != piStack_188) || (local_1a8 != local_1a0)) goto LAB_00ec4e9c;
                      bVar22 = true;
                      if (local_1a8 == (int *)0x0) goto LAB_00ec4f64;
LAB_00ec4f5c:
                      local_1a0 = local_1a8;
                      free(local_1a8);
                    }
                    else {
LAB_00ec4e9c:
                      if (local_158 < local_150) {
                        *(undefined8 *)(local_158 + 4) = 0;
                        *(undefined8 *)(local_158 + 6) = 0;
                        bVar22 = false;
                        *local_158 = local_1f0._0_4_;
                        local_158[1] = local_1d8._0_4_;
                        *(int **)(local_158 + 2) = local_1a8;
                        *(int **)(local_158 + 4) = local_1a0;
                        *(int **)(local_158 + 6) = local_198;
                        local_1a0 = (int *)0x0;
                        local_1a8 = (int *)0x0;
                        local_198 = (int *)0x0;
                        *(int **)(local_158 + 10) = piStack_188;
                        *(int **)(local_158 + 8) = local_190;
                        *(int **)(local_158 + 0xc) = local_180;
                        local_158 = local_158 + 0xe;
                        piStack_188 = (int *)0x0;
                        local_190 = (int *)0x0;
                        local_180 = (int *)0x0;
                      }
                      else {
                    /* try { // try from 00ec4f14 to 00ec4f2b has its CatchHandler @ 00ec58cc */
                        FUN_00ec64a4(&local_160,&local_1f0,&local_1d8,&local_1a8,&local_190);
                        bVar22 = false;
joined_r0x00ec4f34:
                        if (local_1a8 != (int *)0x0) goto LAB_00ec4f5c;
                      }
                    }
LAB_00ec4f64:
                    if (local_190 != (int *)0x0) {
                      piStack_188 = local_190;
                      free(local_190);
                    }
                  }
                  else {
                    bVar22 = true;
                  }
                  if (((ulong)local_178 & 1) != 0) {
                    free(local_168);
                  }
                  uVar10 = uVar10 + 1;
                } while (!bVar22);
                bVar22 = false;
                goto joined_r0x00ec502c;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            uVar25 = uVar20;
            if ((bVar2 & 1) != 0) {
              uVar25 = local_400;
            }
            if (uVar25 == 3) {
                    /* try { // try from 00ec45a4 to 00ec45bf has its CatchHandler @ 00ec5910 */
              iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037dc1b,3);
              if (iVar11 == 0) {
                    /* try { // try from 00ec4fd8 to 00ec4fe7 has its CatchHandler @ 00ec5ad0 */
                local_43c = (**(code **)(*plVar14 + 0x58))(plVar14,0);
                goto LAB_00ec5004;
              }
              uVar20 = (ulong)((byte)local_408 >> 1);
              bVar2 = (byte)local_408;
            }
            if ((bVar2 & 1) != 0) {
              uVar20 = local_400;
            }
                    /* try { // try from 00ec45e4 to 00ec45ff has its CatchHandler @ 00ec58d8 */
            if ((uVar20 == 2) &&
               (iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,"ve",2), iVar11 == 0)) {
                    /* try { // try from 00ec460c to 00ec4633 has its CatchHandler @ 00ec5ad0 */
              bVar9 = (**(code **)(*plVar14 + 0x50))(plVar14,0);
            }
            goto LAB_00ec5004;
          }
                    /* try { // try from 00ec4168 to 00ec4183 has its CatchHandler @ 00ec5a28 */
          iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_0037e18a,3);
          if (iVar11 != 0) {
            uVar20 = (ulong)((byte)local_408 >> 1);
            bVar2 = (byte)local_408;
            goto LAB_00ec4198;
          }
                    /* try { // try from 00ec4820 to 00ec486b has its CatchHandler @ 00ec5ad0 */
          iVar11 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
          bVar22 = false;
          uVar26 = (ulong)iVar11;
          if ((iVar11 != 0) && (uVar26 == (uVar26 / 3) * 3)) goto LAB_00ec5004;
          goto joined_r0x00ec502c;
        }
                    /* try { // try from 00ec40e8 to 00ec4103 has its CatchHandler @ 00ec5aa4 */
        iVar11 = FUN_01912414(&local_408,0,0xffffffffffffffff,&DAT_003a53d1,2);
        if (iVar11 != 0) {
          uVar20 = (ulong)((byte)local_408 >> 1);
          bVar2 = (byte)local_408;
          goto LAB_00ec4118;
        }
        local_190 = (int *)((ulong)local_190 & 0xffffffffffff0000);
                    /* try { // try from 00ec46a4 to 00ec46b3 has its CatchHandler @ 00ec59e4 */
        (**(code **)(*plVar14 + 0x68))(&local_178,plVar14,&local_190);
        if (((ulong)local_190 & 1) != 0) {
          free(local_180);
        }
        pvVar21 = (void *)(ulong)((byte)local_178 >> 1);
        pvVar17 = pvVar21;
        if (((ulong)local_178 & 1) != 0) {
          pvVar17 = pvStack_170;
        }
        if (pvVar17 == (void *)0x4) {
                    /* try { // try from 00ec46e0 to 00ec46fb has its CatchHandler @ 00ec59b8 */
          iVar11 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_003aa053,4);
          if (iVar11 != 0) {
            pvVar21 = (void *)(ulong)((byte)local_178 >> 1);
            goto LAB_00ec4710;
          }
          local_78 = 1;
LAB_00ec495c:
          bVar22 = true;
        }
        else {
LAB_00ec4710:
          if (((byte)local_178 & 1) != 0) {
            pvVar21 = pvStack_170;
          }
                    /* try { // try from 00ec4720 to 00ec473b has its CatchHandler @ 00ec59a8 */
          if ((pvVar21 == (void *)0x4) &&
             (iVar11 = FUN_01912414(&local_178,0,0xffffffffffffffff,&DAT_003acaaf,4), iVar11 == 0))
          {
            local_78 = 2;
            goto LAB_00ec495c;
          }
LAB_00ec47f0:
          bVar22 = false;
        }
joined_r0x00ec49ec:
        if (((ulong)local_178 & 1) != 0) {
          free(local_168);
        }
        if (bVar22) goto LAB_00ec5004;
      }
LAB_00ec4808:
      bVar22 = false;
    }
joined_r0x00ec502c:
    if ((local_408 & 1) != 0) {
      free(local_3f8);
    }
    uVar29 = uVar29 + 1;
  } while (bVar22);
  bVar22 = false;
LAB_00ec5330:
  puVar7 = local_160;
  puVar8 = local_158;
  if (local_160 != (undefined4 *)0x0) {
    while (puVar5 = puVar8, puVar5 != puVar7) {
      pvVar17 = *(void **)(puVar5 + -6);
      if (pvVar17 != (void *)0x0) {
        *(void **)(puVar5 + -4) = pvVar17;
        free(pvVar17);
      }
      pvVar17 = *(void **)(puVar5 + -0xc);
      puVar8 = puVar5 + -0xe;
      if (pvVar17 != (void *)0x0) {
        *(void **)(puVar5 + -10) = pvVar17;
        free(pvVar17);
      }
    }
    local_158 = puVar7;
    free(local_160);
  }
  if (local_148 != (ulong *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  if (local_130 != (ulong *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_118 != (ulong *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_100 != (ulong *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (ulong *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_d0 != (ulong *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (ulong *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  return bVar22;
}


// ==== 00ec5c10  FUN_00ec5c10  size=356

undefined4 *
FUN_00ec5c10(ulong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *__ptr;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  __ptr = (undefined4 *)param_1[1];
  if (__ptr < (undefined4 *)param_1[2]) {
    puVar2 = __ptr + 3;
    *__ptr = *param_2;
    __ptr[1] = *param_3;
    __ptr[2] = *param_4;
    param_1[1] = (ulong)puVar2;
  }
  else {
    puVar9 = (undefined4 *)*param_1;
    lVar7 = (long)__ptr - (long)puVar9 >> 2;
    uVar1 = lVar7 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = (long)param_1[2] - (long)puVar9 >> 2;
    uVar6 = lVar3 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 * 0xc);
    }
    uVar10 = *param_3;
    puVar4 = (undefined4 *)(lVar3 + lVar7 * 4);
    *puVar4 = *param_2;
    puVar4[1] = uVar10;
    puVar2 = puVar4 + 3;
    puVar4[2] = *param_4;
    puVar5 = puVar4;
    if (__ptr != puVar9) {
      do {
        puVar8 = __ptr + -3;
        puVar4 = puVar5 + -3;
        *puVar4 = *puVar8;
        puVar5[-2] = __ptr[-2];
        puVar5[-1] = __ptr[-1];
        puVar5 = puVar4;
        __ptr = puVar8;
      } while (puVar9 != puVar8);
      __ptr = (undefined4 *)*param_1;
    }
    *param_1 = (ulong)puVar4;
    param_1[1] = (ulong)puVar2;
    param_1[2] = lVar3 + uVar1 * 0xc;
    if (__ptr != (undefined4 *)0x0) {
      free(__ptr);
      puVar2 = (undefined4 *)param_1[1];
    }
  }
  return puVar2 + -3;
}


// ==== 00ec5d74  FUN_00ec5d74  size=616

/* WARNING: Removing unreachable block (ram,0x00ec5fa8) */

byte FUN_00ec5d74(double *param_1,ulong param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  bool bVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_98;
  float local_94;
  float fStack_90;
  float local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_64;
  
  param_3[1] = *param_3;
  param_4[1] = *param_4;
  if (param_2 == 0) {
    bVar4 = 1;
  }
  else {
    uVar5 = param_2 / 0xc;
    if (param_2 % 0xc == 0) {
      FUN_00815a50(param_3,uVar5);
      local_64 = 0xffffffff;
      if (param_2 < 0xc) {
        bVar3 = false;
      }
      else {
        uVar6 = 0;
        uVar1 = uVar5;
        if (uVar5 < 2) {
          uVar1 = 1;
        }
        bVar3 = true;
        do {
          local_70 = CONCAT44((float)param_1[1],(float)*param_1);
          fVar9 = (float)param_1[2];
          fVar11 = (float)param_1[3];
          fVar12 = SQRT(fVar9 * fVar9 + fVar11 * fVar11);
          if ((-1e-06 <= fVar12) && (fVar12 <= 1e-06)) break;
          fVar7 = (float)param_1[4];
          fVar8 = (float)param_1[5];
          fVar10 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
          local_78 = CONCAT44(fVar11 * (1.0 / fVar12),fVar9 * (1.0 / fVar12));
          if ((-1e-06 <= fVar10) && (fVar10 <= 1e-06)) break;
          fVar9 = (float)param_1[6];
          fVar11 = (float)param_1[7];
          fVar12 = SQRT(fVar9 * fVar9 + fVar11 * fVar11);
          local_80 = CONCAT44(fVar8 * (1.0 / fVar10),fVar7 * (1.0 / fVar10));
          if ((-1e-06 <= fVar12) && (fVar12 <= 1e-06)) break;
          local_88 = CONCAT44(fVar11 * (1.0 / fVar12),fVar9 * (1.0 / fVar12));
          local_8c = (float)param_1[8];
          puVar2 = (undefined4 *)param_3[1];
          if (puVar2 < (undefined4 *)param_3[2]) {
            *puVar2 = 1;
            puVar2[1] = local_64;
            puVar2[2] = local_64;
            puVar2[5] = local_8c;
            *(undefined8 *)(puVar2 + 3) = local_70;
            *(undefined8 *)(puVar2 + 6) = local_80;
            *(undefined8 *)(puVar2 + 8) = local_88;
            *(undefined8 *)(puVar2 + 10) = local_78;
            param_3[1] = puVar2 + 0xc;
          }
          else {
            FUN_00ec66c8(param_3,&local_64,&local_64,&local_70,&local_78,&local_80,&local_88,
                         &local_8c);
          }
          fStack_90 = (float)param_1[9];
          local_94 = (float)param_1[10];
          local_98 = (float)param_1[0xb];
          FUN_00ec5c10(param_4,&fStack_90,&local_94,&local_98);
          param_1 = param_1 + 0xc;
          uVar6 = uVar6 + 1;
          bVar3 = uVar6 < uVar5;
        } while (uVar1 != uVar6);
      }
      bVar4 = bVar3 ^ 1;
    }
    else {
      bVar4 = 0;
    }
  }
  return bVar4;
}


// ==== 00ec5fdc  FUN_00ec5fdc  size=712

byte FUN_00ec5fdc(double *param_1,ulong param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  bool bVar5;
  long lVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  void *__ptr;
  ulong uVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  undefined8 local_68;
  float local_58;
  undefined4 local_54;
  
  param_3[1] = *param_3;
  param_4[1] = *param_4;
  if (param_2 == 0) {
    bVar7 = 1;
  }
  else {
    uVar13 = param_2 / 7;
    if (param_2 % 7 == 0) {
      __ptr = (void *)*param_3;
      if ((ulong)(param_3[2] - (long)__ptr >> 5) < uVar13) {
        if (6 < param_2 >> 0x3b) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar14 = param_3[1];
        lVar6 = FUN_0068b3fc(uVar13 * 0x20);
        uVar12 = lVar14 - (long)__ptr;
        lVar9 = lVar6 + uVar12;
        if (uVar12 != 0) {
          uVar3 = uVar12;
          if ((long)uVar12 < 0) {
            uVar3 = 0xffffffffffffffff;
          }
          uVar10 = (long)__ptr - lVar14;
          if (0 < (long)uVar3) {
            uVar3 = 1;
          }
          uVar2 = uVar10;
          if ((long)uVar10 <= (long)uVar12) {
            uVar2 = uVar12;
          }
          uVar8 = 0;
          do {
            lVar9 = lVar14 + uVar8;
            uVar11 = *(undefined8 *)(lVar9 + -0x20);
            lVar1 = lVar6 + uVar3 * (uVar2 >> 5) * 0x20 + uVar8;
            uVar8 = uVar8 - 0x20;
            *(undefined4 *)(lVar1 + -0x18) = *(undefined4 *)(lVar9 + -0x18);
            *(undefined8 *)(lVar1 + -0x20) = uVar11;
            *(undefined4 *)(lVar1 + -0x14) = *(undefined4 *)(lVar9 + -0x14);
            *(undefined4 *)(lVar1 + -0x10) = *(undefined4 *)(lVar9 + -0x10);
            *(undefined4 *)(lVar1 + -0xc) = *(undefined4 *)(lVar9 + -0xc);
            *(undefined4 *)(lVar1 + -8) = *(undefined4 *)(lVar9 + -8);
            *(undefined4 *)(lVar1 + -4) = *(undefined4 *)(lVar9 + -4);
          } while (uVar10 != uVar8);
          uVar3 = uVar12;
          if ((long)uVar12 < 0) {
            uVar3 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar3) {
            uVar3 = 1;
          }
          if ((long)uVar10 <= (long)uVar12) {
            uVar10 = uVar12;
          }
          lVar9 = lVar6 + uVar3 * (uVar10 >> 5) * 0x20 + uVar8;
        }
        *param_3 = lVar9;
        param_3[1] = lVar6 + uVar12;
        param_3[2] = lVar6 + uVar13 * 0x20;
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
      }
      local_54 = 0xffffffff;
      if (param_2 < 7) {
        bVar5 = false;
      }
      else {
        uVar12 = 0;
        bVar5 = true;
        uVar3 = uVar13;
        if (uVar13 < 2) {
          uVar3 = 1;
        }
        do {
          local_68 = CONCAT44((float)param_1[1],(float)*param_1);
          fVar15 = (float)param_1[2];
          fVar16 = (float)param_1[3];
          fVar17 = SQRT(fVar15 * fVar15 + fVar16 * fVar16);
          if ((-1e-06 <= fVar17) && (fVar17 <= 1e-06)) break;
          local_70 = CONCAT44(fVar16 * (1.0 / fVar17),fVar15 * (1.0 / fVar17));
          puVar4 = (undefined4 *)param_3[1];
          if (puVar4 < (undefined4 *)param_3[2]) {
            *puVar4 = 2;
            puVar4[1] = local_54;
            puVar4[2] = local_54;
            puVar4[5] = 0;
            *(undefined8 *)(puVar4 + 3) = local_68;
            *(undefined8 *)(puVar4 + 6) = local_70;
            param_3[1] = (long)(puVar4 + 8);
          }
          else {
            FUN_00ec68b0(param_3,&local_54,&local_54,&local_68,&local_70);
          }
          local_58 = (float)param_1[4];
          fStack_74 = (float)param_1[5];
          local_78 = (float)param_1[6];
          FUN_00ec5c10(param_4,&local_58,&fStack_74,&local_78);
          uVar12 = uVar12 + 1;
          bVar5 = uVar12 < uVar13;
          param_1 = param_1 + 7;
        } while (uVar3 != uVar12);
      }
      bVar7 = bVar5 ^ 1;
    }
    else {
      bVar7 = 0;
    }
  }
  return bVar7;
}


// ==== 00ec62a4  FUN_00ec62a4  size=512

byte FUN_00ec62a4(double *param_1,ulong param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  bool bVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  float local_58;
  undefined4 local_54;
  
  param_3[1] = *param_3;
  param_4[1] = *param_4;
  if (param_2 == 0) {
    bVar4 = 1;
  }
  else {
    uVar5 = param_2 / 9;
    if (param_2 == uVar5 * 9) {
      FUN_00ec1ec8(param_3,uVar5);
      local_54 = 0xffffffff;
      if (param_2 < 9) {
        bVar3 = false;
      }
      else {
        uVar6 = 0;
        bVar3 = true;
        uVar1 = uVar5;
        if (uVar5 < 2) {
          uVar1 = 1;
        }
        do {
          local_68 = CONCAT44((float)param_1[1],(float)*param_1);
          fVar9 = (float)param_1[2];
          fVar11 = (float)param_1[3];
          fVar12 = SQRT(fVar9 * fVar9 + fVar11 * fVar11);
          if ((-1e-06 <= fVar12) && (fVar12 <= 1e-06)) break;
          fVar7 = (float)param_1[4];
          fVar8 = (float)param_1[5];
          fVar10 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
          local_70 = CONCAT44(fVar11 * (1.0 / fVar12),fVar9 * (1.0 / fVar12));
          if ((-1e-06 <= fVar10) && (fVar10 <= 1e-06)) break;
          local_78 = CONCAT44(fVar8 * (1.0 / fVar10),fVar7 * (1.0 / fVar10));
          puVar2 = (undefined4 *)param_3[1];
          if (puVar2 < (undefined4 *)param_3[2]) {
            *puVar2 = 3;
            puVar2[1] = local_54;
            puVar2[2] = local_54;
            puVar2[5] = 0;
            *(undefined8 *)(puVar2 + 3) = local_68;
            *(undefined8 *)(puVar2 + 6) = local_70;
            *(undefined8 *)(puVar2 + 8) = local_78;
            param_3[1] = puVar2 + 10;
          }
          else {
            FUN_00ec6a1c(param_3,&local_54,&local_54,&local_68,&local_70,&local_78);
          }
          local_58 = (float)param_1[6];
          fStack_7c = (float)param_1[7];
          local_80 = (float)param_1[8];
          FUN_00ec5c10(param_4,&local_58,&fStack_7c,&local_80);
          uVar6 = uVar6 + 1;
          bVar3 = uVar6 < uVar5;
          param_1 = param_1 + 9;
        } while (uVar1 != uVar6);
      }
      bVar4 = bVar3 ^ 1;
    }
    else {
      bVar4 = 0;
    }
  }
  return bVar4;
}


// ==== 00ec64a4  FUN_00ec64a4  size=548

void FUN_00ec64a4(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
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
  uVar10 = *param_2;
  uVar11 = *param_3;
  puVar4 = (undefined4 *)(lVar5 + lVar7 * 8);
  *(undefined8 *)(puVar4 + 4) = 0;
  *(undefined8 *)(puVar4 + 6) = 0;
  *puVar4 = uVar10;
  puVar4[1] = uVar11;
  uVar9 = *param_4;
  lVar5 = lVar5 + uVar1 * 0x38;
  *(undefined8 *)(puVar4 + 4) = param_4[1];
  *(undefined8 *)(puVar4 + 2) = uVar9;
  *(undefined8 *)(puVar4 + 6) = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  *(undefined8 *)(puVar4 + 10) = 0;
  *(undefined8 *)(puVar4 + 0xc) = 0;
  uVar9 = *param_5;
  *(undefined8 *)(puVar4 + 10) = param_5[1];
  *(undefined8 *)(puVar4 + 8) = uVar9;
  *(undefined8 *)(puVar4 + 0xc) = param_5[2];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == __ptr) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + 0xe);
    param_1[2] = lVar5;
  }
  else {
    lVar7 = 0;
    do {
      uVar9 = *(undefined8 *)((long)pvVar3 + lVar7 + -0x38);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x28) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x20) = 0;
      lVar8 = lVar7 + -0x38;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x38) = uVar9;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x30) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x30) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x28) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x20) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x20);
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x30) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x28) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x10) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -8) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x18) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x10) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x10);
      *(undefined8 *)((long)puVar4 + lVar7 + -8) = *(undefined8 *)((long)pvVar3 + lVar7 + -8);
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x10) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -8) = 0;
      lVar7 = lVar8;
    } while ((long)__ptr - (long)pvVar3 != lVar8);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = (long)puVar4 + lVar8;
    param_1[1] = (long)(puVar4 + 0xe);
    param_1[2] = lVar5;
    while (pvVar2 = pvVar3, pvVar2 != __ptr) {
      pvVar3 = *(void **)((long)pvVar2 + -0x18);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x10) = pvVar3;
        free(pvVar3);
      }
      __ptr_00 = *(void **)((long)pvVar2 + -0x30);
      pvVar3 = (void *)((long)pvVar2 + -0x38);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x28) = __ptr_00;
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


// ==== 00ec66c8  FUN_00ec66c8  size=488

void FUN_00ec66c8(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined4 *param_8)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  void *__ptr;
  undefined4 uVar11;
  undefined8 uVar12;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar7 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar8 = param_1[2] - (long)pvVar3 >> 4;
  uVar9 = lVar8 * 0x5555555555555556;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar8 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar8 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar8 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar4 = *param_2;
  uVar5 = *param_3;
  puVar6 = (undefined4 *)(lVar8 + lVar7 * 0x10);
  uVar11 = *param_8;
  *puVar6 = 1;
  puVar6[1] = uVar4;
  puVar6[2] = uVar5;
  uVar12 = *param_4;
  puVar6[5] = uVar11;
  *(undefined8 *)(puVar6 + 3) = uVar12;
  uVar12 = *param_7;
  puVar2 = puVar6 + 0xc;
  *(undefined8 *)(puVar6 + 6) = *param_6;
  *(undefined8 *)(puVar6 + 8) = uVar12;
  *(undefined8 *)(puVar6 + 10) = *param_5;
  if (__ptr != pvVar3) {
    lVar7 = 0;
    do {
      uVar12 = *(undefined8 *)((long)__ptr + lVar7 + -0x30);
      lVar10 = lVar7 + -0x30;
      *(undefined4 *)((long)puVar6 + lVar7 + -0x28) = *(undefined4 *)((long)__ptr + lVar7 + -0x28);
      *(undefined8 *)((long)puVar6 + lVar7 + -0x30) = uVar12;
      *(undefined4 *)((long)puVar6 + lVar7 + -0x24) = *(undefined4 *)((long)__ptr + lVar7 + -0x24);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x20) = *(undefined4 *)((long)__ptr + lVar7 + -0x20);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x1c) = *(undefined4 *)((long)__ptr + lVar7 + -0x1c);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x18) = *(undefined4 *)((long)__ptr + lVar7 + -0x18);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x14) = *(undefined4 *)((long)__ptr + lVar7 + -0x14);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x10) = *(undefined4 *)((long)__ptr + lVar7 + -0x10);
      *(undefined4 *)((long)puVar6 + lVar7 + -0xc) = *(undefined4 *)((long)__ptr + lVar7 + -0xc);
      *(undefined4 *)((long)puVar6 + lVar7 + -8) = *(undefined4 *)((long)__ptr + lVar7 + -8);
      *(undefined4 *)((long)puVar6 + lVar7 + -4) = *(undefined4 *)((long)__ptr + lVar7 + -4);
      lVar7 = lVar10;
    } while ((long)pvVar3 - (long)__ptr != lVar10);
    __ptr = (void *)*param_1;
    puVar6 = (undefined4 *)((long)puVar6 + lVar10);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar8 + uVar1 * 0x30;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ec68b0  FUN_00ec68b0  size=364

void FUN_00ec68b0(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  void *__ptr;
  long lVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar10 = (long)__ptr - (long)pvVar3 >> 5;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar8 = param_1[2] - (long)pvVar3 >> 4;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 << 5);
  }
  uVar4 = *param_2;
  uVar5 = *param_3;
  puVar7 = (undefined4 *)(lVar6 + lVar10 * 0x20);
  *puVar7 = 2;
  puVar7[1] = uVar4;
  puVar7[2] = uVar5;
  uVar11 = *param_4;
  puVar7[5] = 0;
  *(undefined8 *)(puVar7 + 3) = uVar11;
  puVar2 = puVar7 + 8;
  *(undefined8 *)(puVar7 + 6) = *param_5;
  if (__ptr != pvVar3) {
    lVar10 = 0;
    do {
      uVar11 = *(undefined8 *)((long)__ptr + lVar10 + -0x20);
      lVar9 = lVar10 + -0x20;
      *(undefined4 *)((long)puVar7 + lVar10 + -0x18) = *(undefined4 *)((long)__ptr + lVar10 + -0x18)
      ;
      *(undefined8 *)((long)puVar7 + lVar10 + -0x20) = uVar11;
      *(undefined4 *)((long)puVar7 + lVar10 + -0x14) = *(undefined4 *)((long)__ptr + lVar10 + -0x14)
      ;
      *(undefined4 *)((long)puVar7 + lVar10 + -0x10) = *(undefined4 *)((long)__ptr + lVar10 + -0x10)
      ;
      *(undefined4 *)((long)puVar7 + lVar10 + -0xc) = *(undefined4 *)((long)__ptr + lVar10 + -0xc);
      *(undefined4 *)((long)puVar7 + lVar10 + -8) = *(undefined4 *)((long)__ptr + lVar10 + -8);
      *(undefined4 *)((long)puVar7 + lVar10 + -4) = *(undefined4 *)((long)__ptr + lVar10 + -4);
      lVar10 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar7 = (undefined4 *)((long)puVar7 + lVar9);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x20;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ec6a1c  FUN_00ec6a1c  size=436

void FUN_00ec6a1c(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  void *__ptr;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar7 = (long)__ptr - (long)pvVar3 >> 3;
  uVar1 = lVar7 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar8 = param_1[2] - (long)pvVar3 >> 3;
  uVar9 = lVar8 * -0x6666666666666666;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0x333333333333332 < (ulong)(lVar8 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar8 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar8 = FUN_0068b3fc(uVar1 * 0x28);
  }
  uVar4 = *param_2;
  uVar5 = *param_3;
  puVar6 = (undefined4 *)(lVar8 + lVar7 * 8);
  *puVar6 = 3;
  puVar6[1] = uVar4;
  puVar6[2] = uVar5;
  uVar11 = *param_4;
  puVar6[5] = 0;
  *(undefined8 *)(puVar6 + 3) = uVar11;
  uVar11 = *param_6;
  puVar2 = puVar6 + 10;
  *(undefined8 *)(puVar6 + 6) = *param_5;
  *(undefined8 *)(puVar6 + 8) = uVar11;
  if (__ptr != pvVar3) {
    lVar7 = 0;
    do {
      uVar11 = *(undefined8 *)((long)__ptr + lVar7 + -0x28);
      lVar10 = lVar7 + -0x28;
      *(undefined4 *)((long)puVar6 + lVar7 + -0x20) = *(undefined4 *)((long)__ptr + lVar7 + -0x20);
      *(undefined8 *)((long)puVar6 + lVar7 + -0x28) = uVar11;
      *(undefined4 *)((long)puVar6 + lVar7 + -0x1c) = *(undefined4 *)((long)__ptr + lVar7 + -0x1c);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x18) = *(undefined4 *)((long)__ptr + lVar7 + -0x18);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x14) = *(undefined4 *)((long)__ptr + lVar7 + -0x14);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x10) = *(undefined4 *)((long)__ptr + lVar7 + -0x10);
      *(undefined4 *)((long)puVar6 + lVar7 + -0xc) = *(undefined4 *)((long)__ptr + lVar7 + -0xc);
      *(undefined4 *)((long)puVar6 + lVar7 + -8) = *(undefined4 *)((long)__ptr + lVar7 + -8);
      *(undefined4 *)((long)puVar6 + lVar7 + -4) = *(undefined4 *)((long)__ptr + lVar7 + -4);
      lVar7 = lVar10;
    } while ((long)pvVar3 - (long)__ptr != lVar10);
    __ptr = (void *)*param_1;
    puVar6 = (undefined4 *)((long)puVar6 + lVar10);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar8 + uVar1 * 0x28;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ee91dc  FUN_00ee91dc  size=892

void FUN_00ee91dc(long param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  uint local_60;
  int iStack_5c;
  float local_58;
  float local_54;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined1 local_38;
  undefined8 local_28;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_016e5b0c(&local_70,param_1 + 0x98,param_1 + 0x80,param_1 + 0x68,0,0,0);
    pvVar3 = *(void **)(param_1 + 0x128);
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_1 + 0x130) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(param_1 + 0x128) = 0;
      *(undefined8 *)(param_1 + 0x130) = 0;
      *(undefined8 *)(param_1 + 0x138) = 0;
    }
    *(ulong *)(param_1 + 0x130) = CONCAT44(fStack_64,fStack_68);
    *(undefined8 *)(param_1 + 0x128) = local_70;
    lVar5 = param_1 + 0x158;
    *(ulong *)(param_1 + 0x138) = CONCAT44(iStack_5c,local_60);
    FUN_00816234(lVar5,*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0xe0),
                 *(undefined8 *)(param_1 + 0xe8));
    FUN_00816234(lVar5,*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 200),
                 *(undefined8 *)(param_1 + 0xd0));
    FUN_00816234(lVar5,*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0xb0),
                 *(undefined8 *)(param_1 + 0xb8));
    local_28 = 0;
    FUN_0178dc7c(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x54),(long)&local_28 + 4,&local_28,2,2,
                 *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
    if ((local_28._4_4_ != 0) && ((int)local_28 != 0)) {
      local_54 = 0.0;
      local_58 = 0.0;
      local_70 = 0;
      fStack_68 = (float)*(int *)(param_1 + 0x50);
      fStack_64 = (float)*(int *)(param_1 + 0x54);
      local_60 = local_28._4_4_;
      iStack_5c = (int)local_28;
      if (0 < *(int *)(param_1 + 0x50)) {
        local_58 = (float)local_28._4_4_ / (fStack_68 + 1e-06);
      }
      if (0 < *(int *)(param_1 + 0x54)) {
        local_54 = (float)(local_28 & 0xffffffff) / (fStack_64 + 1e-06);
      }
      FUN_00ef1e90(&local_50,(int)local_28 * local_28._4_4_);
      local_38 = 0;
      lVar5 = *(long *)(param_1 + 0x128);
      if (*(long *)(param_1 + 0x130) != lVar5) {
        uVar11 = 0;
        do {
          lVar5 = *(long *)(lVar5 + uVar11 * 8);
          local_b0 = CONCAT44(local_b0._4_4_,(int)uVar11);
          iVar9 = (int)((*(float *)(lVar5 + 0xc) - (float)local_70) * local_58);
          iVar2 = local_60 - 1;
          if (iVar9 <= (int)(local_60 - 1)) {
            iVar2 = iVar9;
          }
          iVar10 = (int)((*(float *)(lVar5 + 0x10) - local_70._4_4_) * local_54);
          iVar1 = 0;
          if (-1 < iVar9) {
            iVar1 = iVar2;
          }
          iVar2 = iStack_5c + -1;
          if (iVar10 <= iStack_5c + -1) {
            iVar2 = iVar10;
          }
          iVar9 = 0;
          if (-1 < iVar10) {
            iVar9 = iVar2;
          }
          uVar7 = (ulong)(iVar1 + iVar9 * local_60);
          puVar8 = (undefined4 *)local_50[uVar7 * 3 + 1];
          if (puVar8 < (undefined4 *)local_50[uVar7 * 3 + 2]) {
            *puVar8 = (int)uVar11;
            local_50[uVar7 * 3 + 1] = puVar8 + 1;
          }
          else {
                    /* try { // try from 00ee93d8 to 00ee93df has its CatchHandler @ 00ee955c */
            FUN_006c160c(local_50 + uVar7 * 3,&local_b0);
          }
          lVar5 = *(long *)(param_1 + 0x128);
          uVar11 = uVar11 + 1;
        } while (uVar11 < (ulong)(*(long *)(param_1 + 0x130) - lVar5 >> 3));
      }
                    /* try { // try from 00ee93e4 to 00ee93f7 has its CatchHandler @ 00ee9558 */
      FUN_0178d160(&local_b0,&local_70,1);
      puVar12 = local_90;
      if ((undefined8 *)(param_1 + 0x170) == &local_b0) {
        puVar4 = local_50;
        if (local_90 != (undefined8 *)0x0) {
          while (puVar4 = puStack_88, puVar4 != puVar12) {
            puStack_88 = puVar4 + -3;
            pvVar3 = (void *)*puStack_88;
            if (pvVar3 != (void *)0x0) {
              puVar4[-2] = pvVar3;
              free(pvVar3);
            }
          }
          puStack_88 = puVar12;
          free(local_90);
          puVar4 = local_50;
        }
      }
      else {
        *(undefined8 *)(param_1 + 0x178) = uStack_a8;
        *(undefined8 *)(param_1 + 0x170) = local_b0;
        *(undefined8 *)(param_1 + 0x180) = local_a0;
        *(undefined8 *)(param_1 + 0x188) = local_98;
        uStack_a8 = 0;
        local_b0 = 0;
        local_98 = 0;
        local_a0 = 0;
        puVar12 = *(undefined8 **)(param_1 + 400);
        if (puVar12 != (undefined8 *)0x0) {
          puVar6 = *(undefined8 **)(param_1 + 0x198);
          puVar4 = puVar12;
          if (puVar6 != puVar12) {
            do {
              puVar4 = puVar6 + -3;
              pvVar3 = (void *)*puVar4;
              if (pvVar3 != (void *)0x0) {
                puVar6[-2] = pvVar3;
                free(pvVar3);
              }
              puVar6 = puVar4;
            } while (puVar12 != puVar4);
            puVar4 = *(undefined8 **)(param_1 + 400);
          }
          *(undefined8 **)(param_1 + 0x198) = puVar12;
          free(puVar4);
          *(undefined8 *)(param_1 + 400) = 0;
          *(undefined8 *)(param_1 + 0x198) = 0;
          *(undefined8 *)(param_1 + 0x1a0) = 0;
        }
        *(undefined8 **)(param_1 + 0x198) = puStack_88;
        *(undefined8 **)(param_1 + 400) = local_90;
        *(undefined8 *)(param_1 + 0x1a0) = local_80;
        *(undefined1 *)(param_1 + 0x1a8) = local_78;
        puVar4 = local_50;
      }
      local_50 = puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        while (puVar12 = local_48, puVar12 != puVar4) {
          local_48 = puVar12 + -3;
          pvVar3 = (void *)*local_48;
          if (pvVar3 != (void *)0x0) {
            puVar12[-2] = pvVar3;
            free(pvVar3);
          }
        }
        free(local_50);
      }
    }
  }
  return;
}


// ==== 00ee95b4  FUN_00ee95b4  size=1692

void FUN_00ee95b4(undefined4 param_1,long param_2,undefined8 param_3,undefined4 param_4,
                 ulong *param_5,ulong *param_6,uint param_7,undefined4 param_8,undefined4 param_9,
                 long *param_10,undefined8 *param_11,long *param_12,undefined8 *param_13,
                 long *param_14,undefined8 *param_15,undefined8 param_16,long *param_17,
                 undefined8 *param_18,byte param_19,undefined4 param_20)

{
  undefined8 *puVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  float *pfVar23;
  float *__ptr;
  undefined8 *puVar24;
  float *pfVar25;
  undefined4 *__ptr_00;
  float *pfVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  float fVar39;
  float local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 local_90;
  
  FUN_01911874();
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x18) = param_20;
  *(undefined4 *)(param_2 + 0x1c) = param_4;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  if (param_5[1] - *param_5 != 0) {
    lVar10 = (long)(param_5[1] - *param_5) >> 2;
    if (0x1555555555555555 < (ulong)(lVar10 * -0x5555555555555555)) {
                    /* try { // try from 00ee9c34 to 00ee9c3b has its CatchHandler @ 00ee9c84 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_2 + 0x20));
    }
                    /* try { // try from 00ee9640 to 00ee9643 has its CatchHandler @ 00ee9c84 */
    puVar7 = (undefined8 *)FUN_0068b3fc();
    *(undefined8 **)(param_2 + 0x20) = puVar7;
    *(undefined8 **)(param_2 + 0x28) = puVar7;
    *(undefined4 **)(param_2 + 0x30) = (undefined4 *)((long)puVar7 + lVar10 * 4);
    puVar22 = (undefined8 *)*param_5;
    puVar24 = (undefined8 *)param_5[1];
    puVar11 = puVar7;
    if (puVar22 != puVar24) {
      uVar13 = (long)puVar24 + (-0xc - (long)puVar22);
      if (0x53 < uVar13) {
        uVar13 = uVar13 / 0xc;
        lVar10 = uVar13 * 0xc + 0xc;
        if (((undefined8 *)((long)puVar22 + lVar10) <= puVar7) ||
           ((undefined8 *)((long)puVar7 + lVar10) <= puVar22)) {
          uVar13 = uVar13 + 1;
          uVar19 = uVar13 & 0x3ffffffffffffff8;
          puVar11 = (undefined8 *)((long)puVar7 + uVar19 * 0xc);
          puVar1 = (undefined8 *)((long)puVar22 + uVar19 * 0xc);
          uVar18 = uVar19;
          do {
            uVar30 = *puVar22;
            uVar29 = puVar22[3];
            uVar28 = puVar22[2];
            uVar34 = puVar22[9];
            uVar33 = puVar22[8];
            uVar32 = puVar22[0xb];
            uVar31 = puVar22[10];
            uVar36 = puVar22[5];
            uVar35 = puVar22[4];
            uVar38 = puVar22[7];
            uVar37 = puVar22[6];
            uVar18 = uVar18 - 8;
            puVar7[1] = puVar22[1];
            *puVar7 = uVar30;
            puVar7[3] = uVar29;
            puVar7[2] = uVar28;
            puVar7[9] = uVar34;
            puVar7[8] = uVar33;
            puVar7[0xb] = uVar32;
            puVar7[10] = uVar31;
            puVar7[5] = uVar36;
            puVar7[4] = uVar35;
            puVar7[7] = uVar38;
            puVar7[6] = uVar37;
            puVar7 = puVar7 + 0xc;
            puVar22 = puVar22 + 0xc;
          } while (uVar18 != 0);
          puVar7 = puVar11;
          puVar22 = puVar1;
          if (uVar13 == uVar19) goto LAB_00ee96dc;
        }
      }
      do {
        *(undefined4 *)puVar7 = *(undefined4 *)puVar22;
        *(undefined4 *)((long)puVar7 + 4) = *(undefined4 *)((long)puVar22 + 4);
        puVar1 = (undefined8 *)((long)puVar22 + 0xc);
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar22 + 1);
        puVar11 = (undefined8 *)((long)puVar7 + 0xc);
        puVar7 = puVar11;
        puVar22 = puVar1;
      } while (puVar1 != puVar24);
    }
LAB_00ee96dc:
    *(undefined8 **)(param_2 + 0x28) = puVar11;
  }
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (param_6[1] - *param_6 == 0) goto LAB_00ee97a8;
  lVar10 = (long)(param_6[1] - *param_6) >> 2;
  if (0x1555555555555555 < (ulong)(lVar10 * -0x5555555555555555)) {
                    /* try { // try from 00ee9c3c to 00ee9c43 has its CatchHandler @ 00ee9c6c */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8((undefined8 *)(param_2 + 0x38));
  }
                    /* try { // try from 00ee9708 to 00ee970b has its CatchHandler @ 00ee9c6c */
  puVar7 = (undefined8 *)FUN_0068b3fc();
  *(undefined8 **)(param_2 + 0x38) = puVar7;
  *(undefined8 **)(param_2 + 0x40) = puVar7;
  *(undefined4 **)(param_2 + 0x48) = (undefined4 *)((long)puVar7 + lVar10 * 4);
  puVar22 = (undefined8 *)*param_6;
  puVar24 = (undefined8 *)param_6[1];
  puVar11 = puVar7;
  if (puVar22 != puVar24) {
    uVar13 = (long)puVar24 + (-0xc - (long)puVar22);
    if (0x53 < uVar13) {
      uVar13 = uVar13 / 0xc;
      lVar10 = uVar13 * 0xc + 0xc;
      if (((undefined8 *)((long)puVar22 + lVar10) <= puVar7) ||
         ((undefined8 *)((long)puVar7 + lVar10) <= puVar22)) {
        uVar13 = uVar13 + 1;
        uVar19 = uVar13 & 0x3ffffffffffffff8;
        puVar11 = (undefined8 *)((long)puVar7 + uVar19 * 0xc);
        puVar1 = (undefined8 *)((long)puVar22 + uVar19 * 0xc);
        uVar18 = uVar19;
        do {
          uVar30 = *puVar22;
          uVar29 = puVar22[3];
          uVar28 = puVar22[2];
          uVar34 = puVar22[9];
          uVar33 = puVar22[8];
          uVar32 = puVar22[0xb];
          uVar31 = puVar22[10];
          uVar36 = puVar22[5];
          uVar35 = puVar22[4];
          uVar38 = puVar22[7];
          uVar37 = puVar22[6];
          uVar18 = uVar18 - 8;
          puVar7[1] = puVar22[1];
          *puVar7 = uVar30;
          puVar7[3] = uVar29;
          puVar7[2] = uVar28;
          puVar7[9] = uVar34;
          puVar7[8] = uVar33;
          puVar7[0xb] = uVar32;
          puVar7[10] = uVar31;
          puVar7[5] = uVar36;
          puVar7[4] = uVar35;
          puVar7[7] = uVar38;
          puVar7[6] = uVar37;
          puVar7 = puVar7 + 0xc;
          puVar22 = puVar22 + 0xc;
        } while (uVar18 != 0);
        puVar7 = puVar11;
        puVar22 = puVar1;
        if (uVar13 == uVar19) goto LAB_00ee97a4;
      }
    }
    do {
      *(undefined4 *)puVar7 = *(undefined4 *)puVar22;
      *(undefined4 *)((long)puVar7 + 4) = *(undefined4 *)((long)puVar22 + 4);
      puVar1 = (undefined8 *)((long)puVar22 + 0xc);
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar22 + 1);
      puVar11 = (undefined8 *)((long)puVar7 + 0xc);
      puVar7 = puVar11;
      puVar22 = puVar1;
    } while (puVar1 != puVar24);
  }
LAB_00ee97a4:
  *(undefined8 **)(param_2 + 0x40) = puVar11;
LAB_00ee97a8:
  puVar22 = (undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0x70) = 0;
  *puVar22 = 0;
  *(undefined4 *)(param_2 + 0x58) = param_8;
  *(undefined4 *)(param_2 + 0x5c) = param_9;
  *(uint *)(param_2 + 0x50) = param_7;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x60) = param_1;
  puVar2 = (ulong *)(param_2 + 0x110);
  puVar24 = (undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *puVar24 = 0;
  puVar11 = (undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_2 + 0xd0) = 0;
  *puVar11 = 0;
  puVar7 = (undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_2 + 0x100) = 0;
  *puVar7 = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 0xf0) = 0;
  *(undefined8 *)(param_2 + 0xe8) = 0;
  *(undefined8 *)(param_2 + 0x110) = 0;
  *(undefined8 *)(param_2 + 0x108) = 0;
  *(undefined8 *)(param_2 + 0x120) = 0;
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined8 *)(param_2 + 0x128) = 0;
  *(undefined8 *)(param_2 + 0x138) = 0;
                    /* try { // try from 00ee9814 to 00ee9823 has its CatchHandler @ 00ee9c5c */
  FUN_00ee9ee0(param_2 + 0x140,param_16);
  *(undefined1 *)(param_2 + 0x1a8) = 0;
  *(undefined8 *)(param_2 + 400) = 0;
  *(undefined8 *)(param_2 + 0x188) = 0;
  *(undefined8 *)(param_2 + 0x1a0) = 0;
  *(undefined8 *)(param_2 + 0x198) = 0;
  *(undefined8 *)(param_2 + 0x170) = 0;
  *(undefined8 *)(param_2 + 0x168) = 0;
  *(undefined8 *)(param_2 + 0x180) = 0;
  *(undefined8 *)(param_2 + 0x178) = 0;
  *(undefined8 *)(param_2 + 0x160) = 0;
  *(undefined8 *)(param_2 + 0x158) = 0;
  *(byte *)(param_2 + 0x1b0) = param_19 & 1;
  uVar6 = *(uint *)(param_2 + 0x50);
  uVar13 = FUN_00eec630(0x3cf5c28f,*param_5,&local_a0,0,0);
  uVar9 = 0;
  if (((uVar13 & 1) != 0) && (uVar9 = (uint)((float)uVar6 / local_a0 + 0.5), uVar9 < 2)) {
    uVar9 = 1;
  }
  *(uint *)(param_2 + 0x54) = uVar9;
                    /* try { // try from 00ee98b8 to 00ee98c3 has its CatchHandler @ 00ee9c58 */
  FUN_00eea04c(&local_a0,*param_10,(param_10[1] - *param_10 >> 4) * -0x5555555555555555,
               *(undefined4 *)(param_2 + 0x50));
  pvVar8 = (void *)*puVar22;
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_2 + 0x70) = pvVar8;
    free(pvVar8);
    *puVar22 = 0;
    *(undefined8 *)(param_2 + 0x70) = 0;
    *(undefined8 *)(param_2 + 0x78) = 0;
  }
  *(undefined8 *)(param_2 + 0x70) = uStack_98;
  *(ulong *)(param_2 + 0x68) = CONCAT44(uStack_9c,local_a0);
  *(undefined8 *)(param_2 + 0x78) = local_90;
  if ((undefined8 *)(param_2 + 0xb0) != param_11) {
                    /* try { // try from 00ee98fc to 00ee9903 has its CatchHandler @ 00ee9ca0 */
    FUN_007aae84((undefined8 *)(param_2 + 0xb0),*param_11,param_11[1]);
  }
                    /* try { // try from 00ee9918 to 00ee991f has its CatchHandler @ 00ee9c54 */
  FUN_00eea160(&local_a0,*param_12,param_12[1] - *param_12 >> 5,*(undefined4 *)(param_2 + 0x50),
               *(undefined4 *)(param_2 + 0x54));
  pvVar8 = *(void **)(param_2 + 0x80);
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_2 + 0x88) = pvVar8;
    free(pvVar8);
    *(undefined8 *)(param_2 + 0x80) = 0;
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
  }
  *(undefined8 *)(param_2 + 0x88) = uStack_98;
  *(ulong *)(param_2 + 0x80) = CONCAT44(uStack_9c,local_a0);
  *(undefined8 *)(param_2 + 0x90) = local_90;
  if (puVar11 != param_13) {
                    /* try { // try from 00ee995c to 00ee9963 has its CatchHandler @ 00ee9ca0 */
    FUN_007aae84(puVar11,*param_13,param_13[1]);
  }
                    /* try { // try from 00ee9984 to 00ee998b has its CatchHandler @ 00ee9c50 */
  FUN_00eea290(&local_a0,*param_14,(param_14[1] - *param_14 >> 3) * -0x3333333333333333,
               *(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54));
  pvVar8 = (void *)*puVar24;
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_2 + 0xa0) = pvVar8;
    free(pvVar8);
    *puVar24 = 0;
    *(undefined8 *)(param_2 + 0xa0) = 0;
    *(undefined8 *)(param_2 + 0xa8) = 0;
  }
  *(undefined8 *)(param_2 + 0xa0) = uStack_98;
  *(ulong *)(param_2 + 0x98) = CONCAT44(uStack_9c,local_a0);
  *(undefined8 *)(param_2 + 0xa8) = local_90;
  if ((undefined8 *)(param_2 + 0xe0) != param_15) {
                    /* try { // try from 00ee99c8 to 00ee9a1b has its CatchHandler @ 00ee9ca0 */
    FUN_007aae84((undefined8 *)(param_2 + 0xe0),*param_15,param_15[1]);
  }
  if (puVar7 != param_18) {
    FUN_007aae84(puVar7,*param_18,param_18[1]);
  }
  __ptr_00 = *(undefined4 **)(param_2 + 0x110);
  uVar13 = param_17[1] - *param_17 >> 3;
  if ((ulong)(*(long *)(param_2 + 0x120) - (long)__ptr_00 >> 3) < uVar13) {
    if (param_17[1] - *param_17 < 0) {
                    /* try { // try from 00ee9c44 to 00ee9c4f has its CatchHandler @ 00ee9ca0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar20 = *(undefined4 **)(param_2 + 0x118);
    lVar10 = FUN_0068b3fc();
    puVar3 = (undefined4 *)(lVar10 + ((long)puVar20 - (long)__ptr_00));
    puVar17 = puVar3;
    puVar16 = puVar3;
    if ((long)puVar20 - (long)__ptr_00 != 0) {
      do {
        puVar21 = puVar20 + -2;
        puVar17 = puVar16 + -2;
        *puVar17 = *puVar21;
        puVar16[-1] = puVar20[-1];
        puVar16 = puVar17;
        puVar20 = puVar21;
      } while (__ptr_00 != puVar21);
    }
    *(undefined4 **)(param_2 + 0x110) = puVar17;
    *(undefined4 **)(param_2 + 0x118) = puVar3;
    *(ulong *)(param_2 + 0x120) = lVar10 + uVar13 * 8;
    if (__ptr_00 != (undefined4 *)0x0) {
      free(__ptr_00);
    }
  }
  pfVar26 = (float *)*param_17;
  pfVar5 = (float *)param_17[1];
  if (pfVar26 != pfVar5) {
    do {
      fVar27 = *pfVar26;
      __ptr = *(float **)(param_2 + 0x118);
      fVar39 = pfVar26[1] * (float)*(int *)(param_2 + 0x54);
      if (__ptr < *(float **)(param_2 + 0x120)) {
        *__ptr = fVar27 * (float)param_7;
        __ptr[1] = fVar39;
        *(float **)(param_2 + 0x118) = __ptr + 2;
      }
      else {
        pfVar25 = (float *)*puVar2;
        lVar10 = (long)__ptr - (long)pfVar25 >> 3;
        uVar13 = lVar10 + 1;
        if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 00ee9c20 to 00ee9c33 has its CatchHandler @ 00ee9ca8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar2);
        }
        lVar12 = (long)*(float **)(param_2 + 0x120) - (long)pfVar25;
        uVar18 = lVar12 >> 2;
        if (uVar13 <= uVar18) {
          uVar13 = uVar18;
        }
        if (0xffffffffffffffe < (ulong)(lVar12 >> 3)) {
          uVar13 = 0x1fffffffffffffff;
        }
        if (uVar13 == 0) {
          lVar12 = 0;
        }
        else {
          if (uVar13 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00ee9af4 to 00ee9af7 has its CatchHandler @ 00ee9ca4 */
          lVar12 = FUN_0068b3fc(uVar13 << 3);
        }
        pfVar4 = (float *)(lVar12 + lVar10 * 8);
        *pfVar4 = fVar27 * (float)param_7;
        pfVar4[1] = fVar39;
        pfVar14 = pfVar4;
        pfVar15 = pfVar4;
        if (__ptr != pfVar25) {
          do {
            pfVar23 = __ptr + -2;
            pfVar15 = pfVar14 + -2;
            *pfVar15 = *pfVar23;
            pfVar14[-1] = __ptr[-1];
            pfVar14 = pfVar15;
            __ptr = pfVar23;
          } while (pfVar25 != pfVar23);
          __ptr = (float *)*puVar2;
        }
        *(float **)(param_2 + 0x110) = pfVar15;
        *(float **)(param_2 + 0x118) = pfVar4 + 2;
        *(ulong *)(param_2 + 0x120) = lVar12 + uVar13 * 8;
        if (__ptr != (float *)0x0) {
          free(__ptr);
        }
      }
      pfVar26 = pfVar26 + 2;
    } while (pfVar26 != pfVar5);
  }
                    /* try { // try from 00ee9b50 to 00ee9b57 has its CatchHandler @ 00ee9ca0 */
  FUN_00ee91dc(param_2);
  return;
}


// ==== 00ee9ee0  FUN_00ee9ee0  size=220

void FUN_00ee9ee0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x492492492492492 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00ee9fb4 to 00ee9fbb has its CatchHandler @ 00ee9fbc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee9f38 to 00ee9f3b has its CatchHandler @ 00ee9fbc */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)(puVar2 + lVar3);
    puVar5 = (undefined8 *)*param_2;
    puVar1 = (undefined8 *)param_2[1];
    if (puVar5 != puVar1) {
      do {
        puVar4 = puVar2;
        *puVar4 = *puVar5;
                    /* try { // try from 00ee9f6c to 00ee9f77 has its CatchHandler @ 00ee9fc4 */
        FUN_00854be8(puVar4 + 1,puVar5 + 1);
                    /* try { // try from 00ee9f80 to 00ee9f8b has its CatchHandler @ 00ee9fcc */
        FUN_00854be8(puVar4 + 4,puVar5 + 4);
        puVar5 = puVar5 + 7;
        puVar2 = puVar4 + 7;
      } while (puVar5 != puVar1);
      puVar2 = puVar4 + 7;
    }
    param_1[1] = (long)puVar2;
  }
  return;
}


// ==== 00eea04c  FUN_00eea04c  size=244

void FUN_00eea04c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00eea078 to 00eea07f has its CatchHandler @ 00eea140 */
  FUN_00815a50(param_1);
  if (param_3 != 0) {
    uVar4 = NEON_ucvtf(CONCAT44(param_5,param_4),4);
    do {
      puVar1 = (undefined8 *)param_1[1];
      if (puVar1 < (undefined8 *)param_1[2]) {
        uVar3 = *param_2;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
        *puVar1 = uVar3;
        puVar2 = puVar1 + 6;
        *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
        *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param_2 + 3);
        *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param_2 + 5);
        *(undefined4 *)((long)puVar1 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
        param_1[1] = puVar2;
      }
      else {
                    /* try { // try from 00eea118 to 00eea123 has its CatchHandler @ 00eea144 */
        FUN_00827514(param_1,param_2);
        puVar2 = (undefined8 *)param_1[1];
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 6;
      *(ulong *)((long)puVar2 + -0x24) =
           CONCAT44((float)((ulong)*(undefined8 *)((long)puVar2 + -0x24) >> 0x20) *
                    (float)((ulong)uVar4 >> 0x20),
                    (float)*(undefined8 *)((long)puVar2 + -0x24) * (float)uVar4);
    } while (param_3 != 0);
  }
  return;
}


// ==== 00eea160  FUN_00eea160  size=272

void FUN_00eea160(ulong *param_1,undefined8 *param_2,ulong param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == 0) {
    return;
  }
  if (param_3 >> 0x3b == 0) {
                    /* try { // try from 00eea19c to 00eea19f has its CatchHandler @ 00eea270 */
    puVar1 = (undefined8 *)FUN_0068b3fc(param_3 << 5);
    uVar4 = NEON_ucvtf(CONCAT44(param_5,param_4),4);
    lVar3 = param_3 - 1;
    *param_1 = (ulong)puVar1;
    param_1[1] = (ulong)puVar1;
    param_1[2] = (ulong)(puVar1 + param_3 * 4);
    fVar5 = (float)((ulong)uVar4 >> 0x20);
    if (puVar1 + param_3 * 4 <= puVar1) goto LAB_00eea218;
    do {
      uVar2 = *param_2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
      *puVar1 = uVar2;
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
      *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param_2 + 3);
      *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
      param_1[1] = (ulong)(puVar1 + 4);
      *(ulong *)((long)puVar1 + 0xc) =
           CONCAT44((float)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20) * fVar5,
                    (float)*(undefined8 *)((long)puVar1 + 0xc) * (float)uVar4);
      while( true ) {
        if (lVar3 == 0) {
          return;
        }
        puVar1 = (undefined8 *)param_1[1];
        lVar3 = lVar3 + -1;
        param_2 = param_2 + 4;
        if (puVar1 < (undefined8 *)param_1[2]) break;
LAB_00eea218:
                    /* try { // try from 00eea218 to 00eea223 has its CatchHandler @ 00eea274 */
        FUN_00ef1f88(param_1,param_2);
        uVar2 = *(undefined8 *)(param_1[1] - 0x14);
        *(ulong *)(param_1[1] - 0x14) =
             CONCAT44((float)((ulong)uVar2 >> 0x20) * fVar5,(float)uVar2 * (float)uVar4);
      }
    } while( true );
  }
                    /* try { // try from 00eea264 to 00eea26f has its CatchHandler @ 00eea270 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00eea290  FUN_00eea290  size=228

void FUN_00eea290(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00eea2bc to 00eea2c3 has its CatchHandler @ 00eea374 */
  FUN_00ec1ec8(param_1);
  if (param_3 != 0) {
    uVar4 = NEON_ucvtf(CONCAT44(param_5,param_4),4);
    do {
      puVar1 = (undefined8 *)param_1[1];
      if (puVar1 < (undefined8 *)param_1[2]) {
        uVar3 = *param_2;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
        *puVar1 = uVar3;
        puVar2 = puVar1 + 5;
        *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
        *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param_2 + 3);
        *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        param_1[1] = puVar2;
      }
      else {
                    /* try { // try from 00eea34c to 00eea357 has its CatchHandler @ 00eea378 */
        FUN_00ef20d4(param_1,param_2);
        puVar2 = (undefined8 *)param_1[1];
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 5;
      *(ulong *)((long)puVar2 + -0x1c) =
           CONCAT44((float)((ulong)*(undefined8 *)((long)puVar2 + -0x1c) >> 0x20) *
                    (float)((ulong)uVar4 >> 0x20),
                    (float)*(undefined8 *)((long)puVar2 + -0x1c) * (float)uVar4);
    } while (param_3 != 0);
  }
  return;
}


// ==== 00eea394  FUN_00eea394  size=332

void FUN_00eea394(byte *param_1)

{
  byte *pbVar1;
  void *__ptr;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if ((*param_1 & 1) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0xe0);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x110);
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x128);
  puVar4 = *(undefined8 **)(param_1 + 400);
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x198);
    pbVar1 = param_1 + 400;
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        __ptr = (void *)*puVar2;
        if (__ptr != (void *)0x0) {
          puVar3[-2] = __ptr;
          free(__ptr);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)pbVar1;
    }
    *(undefined8 **)(param_1 + 0x198) = puVar4;
    free(puVar2);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar1[4] = 0;
    pbVar1[5] = 0;
    pbVar1[6] = 0;
    pbVar1[7] = 0;
    param_1[0x198] = 0;
    param_1[0x199] = 0;
    param_1[0x19a] = 0;
    param_1[0x19b] = 0;
    param_1[0x19c] = 0;
    param_1[0x19d] = 0;
    param_1[0x19e] = 0;
    param_1[0x19f] = 0;
    param_1[0x1a0] = 0;
    param_1[0x1a1] = 0;
    param_1[0x1a2] = 0;
    param_1[0x1a3] = 0;
    param_1[0x1a4] = 0;
    param_1[0x1a5] = 0;
    param_1[0x1a6] = 0;
    param_1[0x1a7] = 0;
  }
  param_1[0x1a8] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1b0] = 1;
  return;
}


// ==== 00eec264  FUN_00eec264  size=972

byte * FUN_00eec264(byte *param_1,byte *param_2)

{
  void *pvVar1;
  void *pvVar2;
  byte *pbVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 != param_2) {
    FUN_00eea394(param_1);
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    uVar7 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar7;
    *(undefined8 *)param_1 = uVar6;
    param_2[0] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
    pbVar3 = param_1 + 0x20;
    pvVar1 = *(void **)pbVar3;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x28) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    param_2[0x2b] = 0;
    param_2[0x2c] = 0;
    param_2[0x2d] = 0;
    param_2[0x2e] = 0;
    param_2[0x2f] = 0;
    param_2[0x30] = 0;
    param_2[0x31] = 0;
    param_2[0x32] = 0;
    param_2[0x33] = 0;
    param_2[0x34] = 0;
    param_2[0x35] = 0;
    param_2[0x36] = 0;
    param_2[0x37] = 0;
    pbVar3 = param_1 + 0x38;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x40) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0x40] = 0;
      param_1[0x41] = 0;
      param_1[0x42] = 0;
      param_1[0x43] = 0;
      param_1[0x44] = 0;
      param_1[0x45] = 0;
      param_1[0x46] = 0;
      param_1[0x47] = 0;
      param_1[0x48] = 0;
      param_1[0x49] = 0;
      param_1[0x4a] = 0;
      param_1[0x4b] = 0;
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
    }
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
    param_2[0x38] = 0;
    param_2[0x39] = 0;
    param_2[0x3a] = 0;
    param_2[0x3b] = 0;
    param_2[0x3c] = 0;
    param_2[0x3d] = 0;
    param_2[0x3e] = 0;
    param_2[0x3f] = 0;
    param_2[0x40] = 0;
    param_2[0x41] = 0;
    param_2[0x42] = 0;
    param_2[0x43] = 0;
    param_2[0x44] = 0;
    param_2[0x45] = 0;
    param_2[0x46] = 0;
    param_2[0x47] = 0;
    param_2[0x48] = 0;
    param_2[0x49] = 0;
    param_2[0x4a] = 0;
    param_2[0x4b] = 0;
    param_2[0x4c] = 0;
    param_2[0x4d] = 0;
    param_2[0x4e] = 0;
    param_2[0x4f] = 0;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
    param_2[0x50] = 0;
    param_2[0x51] = 0;
    param_2[0x52] = 0;
    param_2[0x53] = 0;
    param_2[0x54] = 0;
    param_2[0x55] = 0;
    param_2[0x56] = 0;
    param_2[0x57] = 0;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
    param_2[0x58] = 0;
    param_2[0x59] = 0;
    param_2[0x5a] = 0;
    param_2[0x5b] = 0;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
    param_2[0x5c] = 0;
    param_2[0x5d] = 0;
    param_2[0x5e] = 0;
    param_2[0x5f] = 0;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
    param_2[0x60] = 0;
    param_2[0x61] = 0;
    param_2[0x62] = 0;
    param_2[99] = 0;
    pbVar3 = param_1 + 0x68;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x70) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x72] = 0;
      param_1[0x73] = 0;
      param_1[0x74] = 0;
      param_1[0x75] = 0;
      param_1[0x76] = 0;
      param_1[0x77] = 0;
      param_1[0x78] = 0;
      param_1[0x79] = 0;
      param_1[0x7a] = 0;
      param_1[0x7b] = 0;
      param_1[0x7c] = 0;
      param_1[0x7d] = 0;
      param_1[0x7e] = 0;
      param_1[0x7f] = 0;
    }
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
    param_2[0x68] = 0;
    param_2[0x69] = 0;
    param_2[0x6a] = 0;
    param_2[0x6b] = 0;
    param_2[0x6c] = 0;
    param_2[0x6d] = 0;
    param_2[0x6e] = 0;
    param_2[0x6f] = 0;
    param_2[0x70] = 0;
    param_2[0x71] = 0;
    param_2[0x72] = 0;
    param_2[0x73] = 0;
    param_2[0x74] = 0;
    param_2[0x75] = 0;
    param_2[0x76] = 0;
    param_2[0x77] = 0;
    param_2[0x78] = 0;
    param_2[0x79] = 0;
    param_2[0x7a] = 0;
    param_2[0x7b] = 0;
    param_2[0x7c] = 0;
    param_2[0x7d] = 0;
    param_2[0x7e] = 0;
    param_2[0x7f] = 0;
    pbVar3 = param_1 + 0x80;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x88) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0x88] = 0;
      param_1[0x89] = 0;
      param_1[0x8a] = 0;
      param_1[0x8b] = 0;
      param_1[0x8c] = 0;
      param_1[0x8d] = 0;
      param_1[0x8e] = 0;
      param_1[0x8f] = 0;
      param_1[0x90] = 0;
      param_1[0x91] = 0;
      param_1[0x92] = 0;
      param_1[0x93] = 0;
      param_1[0x94] = 0;
      param_1[0x95] = 0;
      param_1[0x96] = 0;
      param_1[0x97] = 0;
    }
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
    param_2[0x80] = 0;
    param_2[0x81] = 0;
    param_2[0x82] = 0;
    param_2[0x83] = 0;
    param_2[0x84] = 0;
    param_2[0x85] = 0;
    param_2[0x86] = 0;
    param_2[0x87] = 0;
    param_2[0x88] = 0;
    param_2[0x89] = 0;
    param_2[0x8a] = 0;
    param_2[0x8b] = 0;
    param_2[0x8c] = 0;
    param_2[0x8d] = 0;
    param_2[0x8e] = 0;
    param_2[0x8f] = 0;
    param_2[0x90] = 0;
    param_2[0x91] = 0;
    param_2[0x92] = 0;
    param_2[0x93] = 0;
    param_2[0x94] = 0;
    param_2[0x95] = 0;
    param_2[0x96] = 0;
    param_2[0x97] = 0;
    pbVar3 = param_1 + 0x98;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xa0) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0xa0] = 0;
      param_1[0xa1] = 0;
      param_1[0xa2] = 0;
      param_1[0xa3] = 0;
      param_1[0xa4] = 0;
      param_1[0xa5] = 0;
      param_1[0xa6] = 0;
      param_1[0xa7] = 0;
      param_1[0xa8] = 0;
      param_1[0xa9] = 0;
      param_1[0xaa] = 0;
      param_1[0xab] = 0;
      param_1[0xac] = 0;
      param_1[0xad] = 0;
      param_1[0xae] = 0;
      param_1[0xaf] = 0;
    }
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
    param_2[0x98] = 0;
    param_2[0x99] = 0;
    param_2[0x9a] = 0;
    param_2[0x9b] = 0;
    param_2[0x9c] = 0;
    param_2[0x9d] = 0;
    param_2[0x9e] = 0;
    param_2[0x9f] = 0;
    param_2[0xa0] = 0;
    param_2[0xa1] = 0;
    param_2[0xa2] = 0;
    param_2[0xa3] = 0;
    param_2[0xa4] = 0;
    param_2[0xa5] = 0;
    param_2[0xa6] = 0;
    param_2[0xa7] = 0;
    param_2[0xa8] = 0;
    param_2[0xa9] = 0;
    param_2[0xaa] = 0;
    param_2[0xab] = 0;
    param_2[0xac] = 0;
    param_2[0xad] = 0;
    param_2[0xae] = 0;
    param_2[0xaf] = 0;
    pbVar3 = param_1 + 0xb0;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xb8) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0xb8] = 0;
      param_1[0xb9] = 0;
      param_1[0xba] = 0;
      param_1[0xbb] = 0;
      param_1[0xbc] = 0;
      param_1[0xbd] = 0;
      param_1[0xbe] = 0;
      param_1[0xbf] = 0;
      param_1[0xc0] = 0;
      param_1[0xc1] = 0;
      param_1[0xc2] = 0;
      param_1[0xc3] = 0;
      param_1[0xc4] = 0;
      param_1[0xc5] = 0;
      param_1[0xc6] = 0;
      param_1[199] = 0;
    }
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
    param_2[0xb0] = 0;
    param_2[0xb1] = 0;
    param_2[0xb2] = 0;
    param_2[0xb3] = 0;
    param_2[0xb4] = 0;
    param_2[0xb5] = 0;
    param_2[0xb6] = 0;
    param_2[0xb7] = 0;
    param_2[0xb8] = 0;
    param_2[0xb9] = 0;
    param_2[0xba] = 0;
    param_2[0xbb] = 0;
    param_2[0xbc] = 0;
    param_2[0xbd] = 0;
    param_2[0xbe] = 0;
    param_2[0xbf] = 0;
    param_2[0xc0] = 0;
    param_2[0xc1] = 0;
    param_2[0xc2] = 0;
    param_2[0xc3] = 0;
    param_2[0xc4] = 0;
    param_2[0xc5] = 0;
    param_2[0xc6] = 0;
    param_2[199] = 0;
    pbVar3 = param_1 + 200;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xd0) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0xd0] = 0;
      param_1[0xd1] = 0;
      param_1[0xd2] = 0;
      param_1[0xd3] = 0;
      param_1[0xd4] = 0;
      param_1[0xd5] = 0;
      param_1[0xd6] = 0;
      param_1[0xd7] = 0;
      param_1[0xd8] = 0;
      param_1[0xd9] = 0;
      param_1[0xda] = 0;
      param_1[0xdb] = 0;
      param_1[0xdc] = 0;
      param_1[0xdd] = 0;
      param_1[0xde] = 0;
      param_1[0xdf] = 0;
    }
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
    *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
    *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_2 + 0xd8);
    param_2[200] = 0;
    param_2[0xc9] = 0;
    param_2[0xca] = 0;
    param_2[0xcb] = 0;
    param_2[0xcc] = 0;
    param_2[0xcd] = 0;
    param_2[0xce] = 0;
    param_2[0xcf] = 0;
    param_2[0xd0] = 0;
    param_2[0xd1] = 0;
    param_2[0xd2] = 0;
    param_2[0xd3] = 0;
    param_2[0xd4] = 0;
    param_2[0xd5] = 0;
    param_2[0xd6] = 0;
    param_2[0xd7] = 0;
    param_2[0xd8] = 0;
    param_2[0xd9] = 0;
    param_2[0xda] = 0;
    param_2[0xdb] = 0;
    param_2[0xdc] = 0;
    param_2[0xdd] = 0;
    param_2[0xde] = 0;
    param_2[0xdf] = 0;
    pbVar3 = param_1 + 0xe0;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xe8) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0xe8] = 0;
      param_1[0xe9] = 0;
      param_1[0xea] = 0;
      param_1[0xeb] = 0;
      param_1[0xec] = 0;
      param_1[0xed] = 0;
      param_1[0xee] = 0;
      param_1[0xef] = 0;
      param_1[0xf0] = 0;
      param_1[0xf1] = 0;
      param_1[0xf2] = 0;
      param_1[0xf3] = 0;
      param_1[0xf4] = 0;
      param_1[0xf5] = 0;
      param_1[0xf6] = 0;
      param_1[0xf7] = 0;
    }
    *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0xe0);
    *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
    *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
    param_2[0xe0] = 0;
    param_2[0xe1] = 0;
    param_2[0xe2] = 0;
    param_2[0xe3] = 0;
    param_2[0xe4] = 0;
    param_2[0xe5] = 0;
    param_2[0xe6] = 0;
    param_2[0xe7] = 0;
    param_2[0xe8] = 0;
    param_2[0xe9] = 0;
    param_2[0xea] = 0;
    param_2[0xeb] = 0;
    param_2[0xec] = 0;
    param_2[0xed] = 0;
    param_2[0xee] = 0;
    param_2[0xef] = 0;
    param_2[0xf0] = 0;
    param_2[0xf1] = 0;
    param_2[0xf2] = 0;
    param_2[0xf3] = 0;
    param_2[0xf4] = 0;
    param_2[0xf5] = 0;
    param_2[0xf6] = 0;
    param_2[0xf7] = 0;
    pbVar3 = param_1 + 0xf8;
    pvVar1 = *(void **)pbVar3;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x100) = pvVar1;
      free(pvVar1);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0x100] = 0;
      param_1[0x101] = 0;
      param_1[0x102] = 0;
      param_1[0x103] = 0;
      param_1[0x104] = 0;
      param_1[0x105] = 0;
      param_1[0x106] = 0;
      param_1[0x107] = 0;
      param_1[0x108] = 0;
      param_1[0x109] = 0;
      param_1[0x10a] = 0;
      param_1[0x10b] = 0;
      param_1[0x10c] = 0;
      param_1[0x10d] = 0;
      param_1[0x10e] = 0;
      param_1[0x10f] = 0;
    }
    *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
    *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
    *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
    param_2[0xf8] = 0;
    param_2[0xf9] = 0;
    param_2[0xfa] = 0;
    param_2[0xfb] = 0;
    param_2[0xfc] = 0;
    param_2[0xfd] = 0;
    param_2[0xfe] = 0;
    param_2[0xff] = 0;
    param_2[0x100] = 0;
    param_2[0x101] = 0;
    param_2[0x102] = 0;
    param_2[0x103] = 0;
    param_2[0x104] = 0;
    param_2[0x105] = 0;
    param_2[0x106] = 0;
    param_2[0x107] = 0;
    param_2[0x108] = 0;
    param_2[0x109] = 0;
    param_2[0x10a] = 0;
    param_2[0x10b] = 0;
    param_2[0x10c] = 0;
    param_2[0x10d] = 0;
    param_2[0x10e] = 0;
    param_2[0x10f] = 0;
    pvVar1 = *(void **)(param_1 + 0x110);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x118) = pvVar1;
      free(pvVar1);
      param_1[0x110] = 0;
      param_1[0x111] = 0;
      param_1[0x112] = 0;
      param_1[0x113] = 0;
      param_1[0x114] = 0;
      param_1[0x115] = 0;
      param_1[0x116] = 0;
      param_1[0x117] = 0;
      param_1[0x118] = 0;
      param_1[0x119] = 0;
      param_1[0x11a] = 0;
      param_1[0x11b] = 0;
      param_1[0x11c] = 0;
      param_1[0x11d] = 0;
      param_1[0x11e] = 0;
      param_1[0x11f] = 0;
      param_1[0x120] = 0;
      param_1[0x121] = 0;
      param_1[0x122] = 0;
      param_1[0x123] = 0;
      param_1[0x124] = 0;
      param_1[0x125] = 0;
      param_1[0x126] = 0;
      param_1[0x127] = 0;
    }
    *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_2 + 0x110);
    *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
    *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
    param_2[0x110] = 0;
    param_2[0x111] = 0;
    param_2[0x112] = 0;
    param_2[0x113] = 0;
    param_2[0x114] = 0;
    param_2[0x115] = 0;
    param_2[0x116] = 0;
    param_2[0x117] = 0;
    param_2[0x118] = 0;
    param_2[0x119] = 0;
    param_2[0x11a] = 0;
    param_2[0x11b] = 0;
    param_2[0x11c] = 0;
    param_2[0x11d] = 0;
    param_2[0x11e] = 0;
    param_2[0x11f] = 0;
    param_2[0x120] = 0;
    param_2[0x121] = 0;
    param_2[0x122] = 0;
    param_2[0x123] = 0;
    param_2[0x124] = 0;
    param_2[0x125] = 0;
    param_2[0x126] = 0;
    param_2[0x127] = 0;
    pvVar1 = *(void **)(param_1 + 0x140);
    if (pvVar1 != (void *)0x0) {
      pbVar3 = param_1 + 0x140;
      pvVar2 = pvVar1;
      pvVar4 = *(void **)(param_1 + 0x148);
      if (*(void **)(param_1 + 0x148) != pvVar1) {
        do {
          pvVar2 = *(void **)((long)pvVar4 + -0x18);
          if (pvVar2 != (void *)0x0) {
            *(void **)((long)pvVar4 + -0x10) = pvVar2;
            free(pvVar2);
          }
          pvVar2 = *(void **)((long)pvVar4 + -0x30);
          pvVar5 = (void *)((long)pvVar4 + -0x38);
          if (pvVar2 != (void *)0x0) {
            *(void **)((long)pvVar4 + -0x28) = pvVar2;
            free(pvVar2);
          }
          pvVar4 = pvVar5;
        } while (pvVar1 != pvVar5);
        pvVar2 = *(void **)pbVar3;
      }
      *(void **)(param_1 + 0x148) = pvVar1;
      free(pvVar2);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0;
      pbVar3[7] = 0;
      param_1[0x148] = 0;
      param_1[0x149] = 0;
      param_1[0x14a] = 0;
      param_1[0x14b] = 0;
      param_1[0x14c] = 0;
      param_1[0x14d] = 0;
      param_1[0x14e] = 0;
      param_1[0x14f] = 0;
      param_1[0x150] = 0;
      param_1[0x151] = 0;
      param_1[0x152] = 0;
      param_1[0x153] = 0;
      param_1[0x154] = 0;
      param_1[0x155] = 0;
      param_1[0x156] = 0;
      param_1[0x157] = 0;
    }
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_2 + 0x140);
    *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_2 + 0x150);
    param_2[0x140] = 0;
    param_2[0x141] = 0;
    param_2[0x142] = 0;
    param_2[0x143] = 0;
    param_2[0x144] = 0;
    param_2[0x145] = 0;
    param_2[0x146] = 0;
    param_2[0x147] = 0;
    param_2[0x148] = 0;
    param_2[0x149] = 0;
    param_2[0x14a] = 0;
    param_2[0x14b] = 0;
    param_2[0x14c] = 0;
    param_2[0x14d] = 0;
    param_2[0x14e] = 0;
    param_2[0x14f] = 0;
    param_2[0x150] = 0;
    param_2[0x151] = 0;
    param_2[0x152] = 0;
    param_2[0x153] = 0;
    param_2[0x154] = 0;
    param_2[0x155] = 0;
    param_2[0x156] = 0;
    param_2[0x157] = 0;
    param_1[0x1b0] = param_2[0x1b0];
    FUN_00ee91dc(param_1);
  }
  return param_1;
}


// ==== 00ef1e90  FUN_00ef1e90  size=160

void FUN_00ef1e90(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00ef1f28 to 00ef1f2f has its CatchHandler @ 00ef1f30 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ef1ecc to 00ef1ed3 has its CatchHandler @ 00ef1f30 */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 00ef1f88  FUN_00ef1f88  size=332

void FUN_00ef1f88(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  void *__ptr;
  long lVar9;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar9 = (long)__ptr - (long)pvVar3 >> 5;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)pvVar3 >> 4;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 5);
  }
  uVar6 = *param_2;
  puVar5 = (undefined8 *)(lVar4 + lVar9 * 0x20);
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar5 = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0xc);
  puVar2 = puVar5 + 4;
  *(undefined8 *)((long)puVar5 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)puVar5 + 0xc) = uVar6;
  *(undefined4 *)((long)puVar5 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
  if (__ptr != pvVar3) {
    lVar9 = 0;
    do {
      uVar6 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
      lVar8 = lVar9 + -0x20;
      *(undefined4 *)((long)puVar5 + lVar9 + -0x18) = *(undefined4 *)((long)__ptr + lVar9 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = uVar6;
      *(undefined4 *)((long)puVar5 + lVar9 + -0x14) = *(undefined4 *)((long)__ptr + lVar9 + -0x14);
      *(undefined4 *)((long)puVar5 + lVar9 + -0x10) = *(undefined4 *)((long)__ptr + lVar9 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar9 + -0xc) = *(undefined4 *)((long)__ptr + lVar9 + -0xc);
      *(undefined4 *)((long)puVar5 + lVar9 + -8) = *(undefined4 *)((long)__ptr + lVar9 + -8);
      *(undefined4 *)((long)puVar5 + lVar9 + -4) = *(undefined4 *)((long)__ptr + lVar9 + -4);
      lVar9 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar5 = (undefined8 *)((long)puVar5 + lVar8);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x20;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ef20d4  FUN_00ef20d4  size=392

void FUN_00ef20d4(long *param_1,undefined8 *param_2)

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
  lVar5 = (long)__ptr - (long)pvVar3 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 3;
  uVar8 = lVar7 * -0x6666666666666666;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x333333333333332 < (ulong)(lVar7 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x28);
  }
  uVar6 = *param_2;
  puVar4 = (undefined8 *)(lVar7 + lVar5 * 8);
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar4 = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0xc);
  puVar2 = puVar4 + 5;
  *(undefined8 *)((long)puVar4 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
  *(undefined8 *)((long)puVar4 + 0x1c) = *(undefined8 *)((long)param_2 + 0x1c);
  *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      lVar9 = lVar5 + -0x28;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x20) = *(undefined4 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = uVar6;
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
  param_1[2] = lVar7 + uVar1 * 0x28;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


