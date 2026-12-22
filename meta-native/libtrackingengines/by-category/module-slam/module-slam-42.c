// module-slam part 42 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0094b23c  FUN_0094b23c  [none]
//   0094b390  FUN_0094b390  [none]
//   0094b558  FUN_0094b558  [none]
//   0094b638  FUN_0094b638  [none]
//   0094b790  FUN_0094b790  [none]
//   0094b8a8  FUN_0094b8a8  [none]
//   0094ceac  FUN_0094ceac  [none]
//   0094d300  FUN_0094d300  [none]
//   0094d844  FUN_0094d844  [none]
//   0094d9e0  FUN_0094d9e0  [none]
//   0094db2c  FUN_0094db2c  [none]
//   0094dce0  FUN_0094dce0  [none]
//   0094deec  FUN_0094deec  [none]
//   0094e0a4  FUN_0094e0a4  [none]
//   0094e3e8  FUN_0094e3e8  [none]
//   0094ea3c  FUN_0094ea3c  [none]
//   009515c8  FUN_009515c8  [none]
//   00951a74  FUN_00951a74  [none]
//   00951b98  FUN_00951b98  [none]
//   00951cd8  FUN_00951cd8  [none]
//   00951de4  FUN_00951de4  [none]
//   00951eb4  FUN_00951eb4  [none]
//   00951fc8  FUN_00951fc8  [none]
//   00952134  FUN_00952134  [none]
//   0095229c  FUN_0095229c  [none]

// ==== 0094b23c  FUN_0094b23c  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094b23c(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar8;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long local_20;
  undefined8 *puVar7;
  
  uVar1 = (param_1[1] - *param_1 >> 4) * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  FUN_00946198(&local_38,uVar1);
  *local_28 = 0xffffffffffffffff;
  uVar3 = _UNK_00415c78;
  uVar8 = _DAT_00415c70;
  local_28[4] = 0;
  *(undefined4 *)(local_28 + 5) = 0;
  local_28[3] = uVar3;
  local_28[2] = uVar8;
  puVar2 = local_28 + 6;
  local_28 = (undefined8 *)*param_1;
  local_38 = local_28;
  puVar6 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] != local_28) {
    do {
      puVar7 = puVar6 + -6;
      *(undefined8 *)((long)local_30 + -0x30) = *puVar7;
      uVar8 = puVar6[-4];
      *(undefined8 *)((long)local_30 + -0x18) = puVar6[-3];
      *(undefined8 *)((long)local_30 + -0x20) = uVar8;
      uVar8 = puVar6[-2];
      *(undefined4 *)((long)local_30 + -8) = *(undefined4 *)(puVar6 + -1);
      *(undefined8 *)((long)local_30 + -0x10) = uVar8;
      local_30 = (undefined8 *)((long)local_30 + -0x30);
      puVar6 = puVar7;
    } while (local_28 != puVar7);
    local_28 = (undefined8 *)param_1[1];
    local_38 = (undefined8 *)*param_1;
  }
  *param_1 = (long)local_30;
  param_1[1] = (long)puVar2;
  lVar4 = param_1[2];
  param_1[2] = local_20;
  if ((long)local_28 - (long)local_38 != 0) {
    local_28 = local_28 +
               ((((long)local_28 - (long)local_38) - 0x30U) / 0x30 ^ 0xffffffffffffffff) * 6;
  }
  if (local_38 != (undefined8 *)0x0) {
    local_30 = local_38;
    local_20 = lVar4;
    free((void *)local_38[-1]);
  }
  return;
}


// ==== 0094b390  FUN_0094b390  size=456

void FUN_0094b390(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  long local_30;
  undefined4 *puVar7;
  
  uVar1 = (param_1[1] - *param_1 >> 3) * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 3;
  uVar4 = lVar3 * -0x6276276276276276;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x13b13b13b13b13a < (ulong)(lVar3 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x276276276276276;
  }
  FUN_009460f4(&local_48,uVar1);
  *local_38 = *param_2;
  uVar5 = *(undefined8 *)(param_2 + 1);
  local_38[3] = param_2[3];
  *(undefined8 *)(local_38 + 1) = uVar5;
  uVar10 = *(undefined8 *)(param_2 + 6);
  uVar9 = *(undefined8 *)(param_2 + 4);
  uVar8 = *(undefined8 *)(param_2 + 10);
  uVar5 = *(undefined8 *)(param_2 + 8);
  local_38[0xc] = param_2[0xc];
  *(undefined8 *)(local_38 + 6) = uVar10;
  *(undefined8 *)(local_38 + 4) = uVar9;
  *(undefined8 *)(local_38 + 10) = uVar8;
  *(undefined8 *)(local_38 + 8) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0x51);
  uVar9 = *(undefined8 *)(param_2 + 0x13);
  uVar8 = *(undefined8 *)(param_2 + 0x11);
  uVar11 = *(undefined8 *)(param_2 + 0xf);
  uVar10 = *(undefined8 *)(param_2 + 0xd);
  *(undefined8 *)((long)local_38 + 0x59) = *(undefined8 *)((long)param_2 + 0x59);
  *(undefined8 *)((long)local_38 + 0x51) = uVar5;
  *(undefined8 *)(local_38 + 0x13) = uVar9;
  *(undefined8 *)(local_38 + 0x11) = uVar8;
  *(undefined8 *)(local_38 + 0xf) = uVar11;
  *(undefined8 *)(local_38 + 0xd) = uVar10;
  puVar2 = local_38 + 0x1a;
  local_38 = (undefined4 *)*param_1;
  local_48 = local_38;
  puVar6 = (undefined4 *)param_1[1];
  if ((undefined4 *)param_1[1] != local_38) {
    do {
      puVar7 = puVar6 + -0x1a;
      *(undefined4 *)((long)local_40 + -0x68) = *puVar7;
      uVar5 = *(undefined8 *)(puVar6 + -0x19);
      *(undefined4 *)((long)local_40 + -0x5c) = puVar6[-0x17];
      *(undefined8 *)((long)local_40 + -100) = uVar5;
      uVar10 = *(undefined8 *)(puVar6 + -0x14);
      uVar9 = *(undefined8 *)(puVar6 + -0x16);
      uVar8 = *(undefined8 *)(puVar6 + -0x10);
      uVar5 = *(undefined8 *)(puVar6 + -0x12);
      *(undefined4 *)((long)local_40 + -0x38) = puVar6[-0xe];
      *(undefined8 *)((long)local_40 + -0x40) = uVar8;
      *(undefined8 *)((long)local_40 + -0x48) = uVar5;
      *(undefined8 *)((long)local_40 + -0x50) = uVar10;
      *(undefined8 *)((long)local_40 + -0x58) = uVar9;
      uVar5 = *(undefined8 *)((long)puVar6 + -0x17);
      uVar9 = *(undefined8 *)(puVar6 + -7);
      uVar8 = *(undefined8 *)(puVar6 + -9);
      uVar11 = *(undefined8 *)(puVar6 + -0xb);
      uVar10 = *(undefined8 *)(puVar6 + -0xd);
      *(undefined8 *)((long)local_40 + -0xf) = *(undefined8 *)((long)puVar6 + -0xf);
      *(undefined8 *)((long)local_40 + -0x17) = uVar5;
      *(undefined8 *)((long)local_40 + -0x1c) = uVar9;
      *(undefined8 *)((long)local_40 + -0x24) = uVar8;
      *(undefined8 *)((long)local_40 + -0x2c) = uVar11;
      *(undefined8 *)((long)local_40 + -0x34) = uVar10;
      local_40 = (undefined4 *)((long)local_40 + -0x68);
      puVar6 = puVar7;
    } while (local_38 != puVar7);
    local_38 = (undefined4 *)param_1[1];
    local_48 = (undefined4 *)*param_1;
  }
  *param_1 = (long)local_40;
  param_1[1] = (long)puVar2;
  lVar3 = param_1[2];
  param_1[2] = local_30;
  if ((long)local_38 - (long)local_48 != 0) {
    local_38 = local_38 +
               ((((long)local_38 - (long)local_48) - 0x68U) / 0x68 ^ 0xffffffffffffffff) * 0x1a;
  }
  if (local_48 != (undefined4 *)0x0) {
    local_40 = local_48;
    local_30 = lVar3;
    free(*(void **)(local_48 + -2));
  }
  return;
}


// ==== 0094b558  FUN_0094b558  size=224

void FUN_0094b558(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = 0;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0094b638  FUN_0094b638  size=344

void FUN_0094b638(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  long local_30;
  undefined8 *puVar8;
  
  uVar1 = (param_1[1] - *param_1 >> 6) + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar5 = lVar4 >> 5;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x1fffffffffffffe < (ulong)(lVar4 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  FUN_00946364(&local_48,uVar1);
  uVar6 = *param_2;
  *(undefined4 *)(local_38 + 1) = *(undefined4 *)(param_2 + 1);
  *local_38 = uVar6;
  uVar3 = *(undefined4 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)local_38 + 0xc) = *(undefined8 *)((long)param_2 + 0xc);
  *(undefined4 *)((long)local_38 + 0x14) = uVar3;
  uVar6 = param_2[4];
  local_38[5] = param_2[5];
  local_38[4] = uVar6;
  local_38[6] = param_2[6];
  puVar2 = local_38 + 8;
  local_38 = (undefined8 *)*param_1;
  local_48 = local_38;
  puVar7 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] != local_38) {
    do {
      puVar8 = puVar7 + -8;
      uVar3 = *(undefined4 *)(puVar7 + -7);
      *(undefined8 *)((long)local_40 + -0x40) = *puVar8;
      *(undefined4 *)((long)local_40 + -0x38) = uVar3;
      uVar6 = *(undefined8 *)((long)puVar7 + -0x34);
      *(undefined4 *)((long)local_40 + -0x2c) = *(undefined4 *)((long)puVar7 + -0x2c);
      *(undefined8 *)((long)local_40 + -0x34) = uVar6;
      uVar6 = puVar7[-4];
      *(undefined8 *)((long)local_40 + -0x18) = puVar7[-3];
      *(undefined8 *)((long)local_40 + -0x20) = uVar6;
      *(undefined8 *)((long)local_40 + -0x10) = puVar7[-2];
      local_40 = (undefined8 *)((long)local_40 + -0x40);
      puVar7 = puVar8;
    } while (local_38 != puVar8);
    local_38 = (undefined8 *)param_1[1];
    local_48 = (undefined8 *)*param_1;
  }
  *param_1 = (long)local_40;
  param_1[1] = (long)puVar2;
  lVar4 = param_1[2];
  param_1[2] = local_30;
  if ((long)local_38 - (long)local_48 != 0) {
    local_38 = local_38 + (((long)local_38 - (long)local_48) - 0x40U >> 6 ^ 0xffffffffffffffff) * 8;
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    local_30 = lVar4;
    free((void *)local_48[-1]);
  }
  return;
}


// ==== 0094b790  FUN_0094b790  size=280

void FUN_0094b790(long *param_1,uint *param_2,uint *param_3)

{
  ulong uVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  uint *__ptr;
  long lVar9;
  
  puVar3 = (uint *)*param_1;
  __ptr = (uint *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 3;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)puVar3 >> 2;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 3);
  }
  puVar6 = (uint *)(lVar4 + lVar9 * 8);
  *puVar6 = *puVar6 & 0x80000000 | *param_2 & 0x7fffffff;
  puVar6[1] = *param_3;
  puVar2 = puVar6 + 2;
  puVar5 = puVar6;
  if (__ptr != puVar3) {
    do {
      puVar8 = __ptr + -2;
      puVar6 = puVar5 + -2;
      *puVar6 = *puVar6 & 0x80000000 | *puVar8 & 0x7fffffff;
      *puVar8 = *puVar8 | 0x7fffffff;
      puVar5[-1] = __ptr[-1];
      puVar5 = puVar6;
      __ptr = puVar8;
    } while (puVar3 != puVar8);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 8;
  if (__ptr != (uint *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0094b8a8  FUN_0094b8a8  size=5636

void FUN_0094b8a8(int *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  uint *puVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  uint *puVar31;
  uint *puVar32;
  uint *puVar33;
  long lVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  undefined1 auVar40 [12];
  undefined1 auVar41 [12];
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  undefined1 auVar42 [16];
  undefined1 auVar44 [16];
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  byte bVar53;
  undefined1 uVar54;
  byte bVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  uint uVar66;
  byte bVar68;
  uint uVar67;
  byte bVar70;
  uint uVar69;
  byte bVar72;
  uint uVar71;
  byte bVar74;
  uint uVar73;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  
  lVar39 = **(long **)(param_1 + 4);
  lVar27 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar39 + param_2 * 0x10);
  puVar2 = (undefined8 *)(lVar39 + (param_2 + 1) * 0x10);
  lVar34 = *plVar1;
  uVar28 = plVar1[1];
  puVar19 = (uint *)*puVar2;
  uVar22 = puVar2[1];
  plVar1[1] = uVar22 + uVar28;
  if ((lVar27 - lVar39 >> 4) + -3 == param_2) {
    lVar39 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar7 = *(undefined8 *)(lVar39 + 0x20);
    puVar2 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar2[1] = *(undefined8 *)(lVar39 + 0x28);
    *puVar2 = uVar7;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  uVar18 = puVar19[1];
  if (*(int *)(lVar34 + 4) < (int)uVar18) {
    uVar23 = 0xffffffffffffffff;
    uVar26 = 0;
  }
  else {
    if (((long)uVar28 < 2) || (*(int *)(lVar34 + 0xc) < (int)uVar18)) {
      uVar23 = 0;
      uVar24 = 1;
    }
    else {
      uVar24 = 1;
      do {
        uVar23 = uVar24;
        uVar26 = uVar23 << 1 | 1;
        uVar24 = uVar28;
        if (0 < (long)uVar26) {
          uVar24 = uVar26;
        }
      } while (((long)uVar24 < (long)uVar28) && ((int)uVar18 <= *(int *)(lVar34 + uVar24 * 8 + 4)));
    }
    uVar26 = uVar28;
    if ((long)uVar24 <= (long)uVar28) {
      uVar26 = uVar24;
    }
  }
  puVar20 = (uint *)(lVar34 + uVar23 * 8 + 8);
  lVar39 = (lVar34 + uVar26 * 8) - (long)puVar20;
  if (lVar39 != 0) {
    uVar24 = lVar39 >> 3;
    do {
      uVar26 = uVar24 >> 1;
      uVar23 = uVar24 + ~uVar26;
      uVar24 = uVar26;
      if ((int)uVar18 <= (int)puVar20[uVar26 * 2 + 1]) {
        puVar20 = puVar20 + uVar26 * 2 + 2;
        uVar24 = uVar23;
      }
    } while (uVar24 != 0);
  }
  uVar23 = (long)puVar20 - lVar34;
  lVar39 = (long)uVar23 >> 3;
  uVar24 = uVar28 - lVar39;
  if (uVar24 == 0) {
    return;
  }
  uVar26 = uVar24 - 1;
  lVar27 = uVar22 - 1;
  uVar29 = puVar20[uVar26 * 2 + 1];
  if ((int)puVar19[lVar27 * 2 + 1] <= (int)uVar29) {
    if (((long)uVar22 < 2) || ((int)uVar29 < (int)puVar19[uVar22 * 2 + -3])) {
      uVar36 = 0;
      uVar30 = 1;
    }
    else {
      uVar30 = 1;
      do {
        uVar36 = uVar30;
        uVar37 = uVar36 << 1 | 1;
        uVar30 = uVar22;
        if (0 < (long)uVar37) {
          uVar30 = uVar37;
        }
      } while (((long)uVar30 < (long)uVar22) &&
              ((int)puVar19[(lVar27 - uVar30) * 2 + 1] <= (int)uVar29));
    }
    uVar37 = uVar22;
    if ((long)uVar30 <= (long)uVar22) {
      uVar37 = uVar30;
    }
    uVar22 = lVar27 - uVar36;
    lVar27 = lVar27 - uVar37;
  }
  puVar33 = puVar19 + lVar27 * 2 + 2;
  lVar27 = (long)puVar19 + (uVar22 * 8 - (long)puVar33);
  if (lVar27 != 0) {
    uVar22 = lVar27 >> 3;
    puVar25 = puVar33;
    do {
      uVar30 = uVar22 >> 1;
      puVar33 = puVar25 + uVar30 * 2 + 2;
      uVar22 = uVar22 + ~uVar30;
      if ((int)puVar25[uVar30 * 2 + 1] <= (int)uVar29) {
        puVar33 = puVar25;
        uVar22 = uVar30;
      }
      puVar25 = puVar33;
    } while (uVar22 != 0);
  }
  lVar27 = (long)puVar33 - (long)puVar19;
  if (lVar27 == 0) {
    return;
  }
  uVar22 = lVar27 >> 3;
  if ((long)uVar22 < (long)uVar24) {
    if (uVar24 != 1) {
      if (lVar27 != 8) {
        FUN_0094ceac(*(undefined8 *)(param_1 + 2),puVar19,puVar19 + uVar22 * 2);
        puVar33 = (uint *)(lVar34 + uVar28 * 8);
        puVar19 = puVar19 + uVar22 * 2 + -2;
        uVar29 = puVar33[-2];
        uVar18 = *puVar19;
        uVar28 = uVar23;
        if ((long)uVar23 < 0) {
          uVar28 = 0xffffffffffffffff;
        }
        lVar39 = **(long **)(param_1 + 2);
        *puVar19 = uVar18 & 0xffe00000 | uVar29 & 0x1fffff;
        if (0 < (long)uVar28) {
          uVar28 = 1;
        }
        uVar24 = lVar34 - (long)puVar20;
        if (lVar34 - (long)puVar20 <= (long)uVar23) {
          uVar24 = uVar23;
        }
        *puVar19 = uVar18 & 0x80000000 | uVar29 & 0x1fffff | (puVar33[-2] >> 0x15 & 0x3ff) << 0x15;
        puVar25 = (uint *)(lVar39 + uVar22 * 8 + -8);
        puVar33[-2] = puVar33[-2] | 0x7fffffff;
        puVar19[1] = puVar33[-1];
        puVar19 = puVar19 + -2;
        iVar12 = *param_1;
LAB_0094be58:
        iVar35 = iVar12;
        lVar27 = 0;
        lVar39 = 0;
        puVar14 = puVar33 + -4;
        puVar31 = puVar25;
        do {
          while (puVar33 = puVar19, (int)puVar14[1] < (int)puVar31[1]) {
            uVar18 = *puVar14;
            uVar29 = *puVar33;
            uVar26 = uVar26 - 1;
            *puVar33 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
            *puVar33 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
            *puVar14 = *puVar14 | 0x7fffffff;
            puVar33[1] = puVar14[1];
            puVar19 = puVar33 + -2;
            puVar25 = puVar31;
            if (uVar26 == 0) goto LAB_0094ca20;
            lVar27 = 0;
            lVar39 = lVar39 + 1;
            puVar14 = puVar14 + -2;
            if (iVar35 <= lVar39) goto LAB_0094bf2c;
          }
          uVar18 = *puVar31;
          uVar29 = *puVar33;
          uVar22 = uVar22 - 1;
          *puVar33 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
          *puVar33 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar31 >> 0x15 & 0x3ff) << 0x15;
          puVar25 = puVar31 + -2;
          *puVar31 = *puVar31 | 0x7fffffff;
          puVar33[1] = puVar31[1];
          puVar13 = puVar33 + -2;
          if (uVar22 == 1) {
            puVar33 = puVar14 + 2;
            goto LAB_0094c9a8;
          }
          lVar39 = 0;
          lVar27 = lVar27 + 1;
          puVar19 = puVar13;
          puVar31 = puVar25;
        } while (lVar27 < iVar35);
LAB_0094bf2c:
        puVar19 = puVar33 + -2;
        puVar14 = puVar14 + 2;
        uVar23 = uVar22;
        iVar12 = iVar35;
LAB_0094bf30:
        iVar35 = iVar12;
        lVar27 = uVar26 - 1;
        uVar18 = puVar31[1];
        uVar22 = uVar26;
        lVar39 = lVar27;
        if ((int)puVar20[lVar27 * 2 + 1] < (int)uVar18) {
          if (((long)uVar26 < 2) || ((int)uVar18 <= (int)puVar20[uVar26 * 2 + -3])) {
            uVar22 = 0;
            uVar30 = 1;
          }
          else {
            uVar30 = 1;
            do {
              uVar22 = uVar30;
              uVar36 = uVar22 << 1 | 1;
              uVar30 = uVar26;
              if (0 < (long)uVar36) {
                uVar30 = uVar36;
              }
            } while (((long)uVar30 < (long)uVar26) &&
                    ((int)puVar20[(lVar27 - uVar30) * 2 + 1] < (int)uVar18));
          }
          uVar36 = uVar26;
          if ((long)uVar30 <= (long)uVar26) {
            uVar36 = uVar30;
          }
          lVar39 = lVar27 - uVar36;
          uVar22 = lVar27 - uVar22;
        }
        puVar25 = puVar20 + lVar39 * 2 + 2;
        lVar39 = (long)puVar20 + (uVar22 * 8 - (long)puVar25);
        if (lVar39 != 0) {
          uVar22 = lVar39 >> 3;
          do {
            uVar36 = uVar22 >> 1;
            uVar30 = uVar22 + ~uVar36;
            uVar22 = uVar36;
            if ((int)uVar18 <= (int)puVar25[uVar36 * 2 + 1]) {
              puVar25 = puVar25 + uVar36 * 2 + 2;
              uVar22 = uVar30;
            }
          } while (uVar22 != 0);
        }
        uVar22 = (long)puVar25 - (long)puVar20;
        lVar39 = uVar26 - ((long)uVar22 >> 3);
        puVar33 = puVar14;
        if (lVar39 != 0) {
          uVar30 = uVar22;
          if ((long)uVar22 < 0) {
            uVar30 = 0xffffffffffffffff;
          }
          uVar36 = (lVar34 + uVar28 * (uVar24 >> 3) * 8) - (long)puVar25;
          if (0 < (long)uVar30) {
            uVar30 = 1;
          }
          if ((long)uVar36 <= (long)uVar22) {
            uVar36 = uVar22;
          }
          puVar33 = puVar14 + lVar39 * -2;
          lVar27 = uVar30 * (uVar36 >> 3) * 8 + uVar26 * -8;
          puVar25 = puVar19;
          do {
            puVar13 = puVar14 + -2;
            uVar18 = *puVar13;
            uVar29 = *puVar25;
            lVar27 = lVar27 + 8;
            *puVar25 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
            *puVar25 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar13 >> 0x15 & 0x3ff) << 0x15;
            *puVar13 = *puVar13 | 0x7fffffff;
            puVar25[1] = puVar14[-1];
            puVar25 = puVar25 + -2;
            puVar14 = puVar13;
          } while (lVar27 != 0);
          puVar19 = puVar19 + lVar39 * -2;
          uVar26 = (long)uVar22 >> 3;
          if (uVar22 == 0) {
            uVar26 = 0;
            puVar14 = puVar33;
            puVar25 = puVar31;
            uVar22 = uVar23;
LAB_0094ca20:
            if (0 < iVar35) {
              iVar35 = 1;
            }
            *param_1 = iVar35;
            puVar13 = puVar19;
            puVar33 = puVar14;
            if (uVar22 != 1) {
              if (uVar22 == 0) {
                return;
              }
              puVar25 = (uint *)**(undefined8 **)(param_1 + 2);
              uVar28 = uVar22 * 8 - 8;
              puVar20 = puVar19 + (1 - uVar22) * 2;
              puVar33 = puVar25;
              if ((0x1f < uVar28) &&
                 ((uVar28 = uVar28 >> 3, puVar25 + uVar22 * 2 <= puVar20 ||
                  (puVar19 + (uVar28 - uVar22) * 2 + 4 <= puVar25)))) {
                uVar28 = uVar28 + 1;
                uVar24 = 4;
                if ((uVar28 & 3) != 0) {
                  uVar24 = uVar28 & 3;
                }
                lVar39 = uVar28 - uVar24;
                puVar20 = puVar20 + lVar39 * 2;
                lVar34 = lVar39 * 2;
                puVar19 = puVar19 + (2 - uVar22) * 2;
                puVar14 = puVar25;
                do {
                  uVar18 = *puVar14;
                  uVar50 = *(undefined1 *)((long)puVar14 + 1);
                  uVar29 = puVar14[3];
                  uVar51 = *(undefined1 *)((long)puVar14 + 0xd);
                  uVar21 = puVar14[6];
                  uVar52 = *(undefined1 *)((long)puVar14 + 0x19);
                  uVar66 = puVar14[9];
                  uVar54 = *(undefined1 *)((long)puVar14 + 0x25);
                  bVar68 = *(byte *)((long)puVar19 + -5);
                  bVar70 = *(byte *)((long)puVar19 + 7);
                  bVar72 = *(byte *)((long)puVar19 + 0x13);
                  bVar74 = *(byte *)((long)puVar19 + 0x1f);
                  bVar46 = *(byte *)((long)puVar14 + 2) ^
                           (*(byte *)((long)puVar14 + 2) ^ *(byte *)((long)puVar19 + -6)) & 0xe0;
                  bVar47 = *(byte *)((long)puVar14 + 0xe) ^
                           (*(byte *)((long)puVar14 + 0xe) ^ *(byte *)((long)puVar19 + 6)) & 0xe0;
                  bVar48 = *(byte *)((long)puVar14 + 0x1a) ^
                           (*(byte *)((long)puVar14 + 0x1a) ^ *(byte *)((long)puVar19 + 0x12)) &
                           0xe0;
                  bVar49 = *(byte *)((long)puVar14 + 0x26) ^
                           (*(byte *)((long)puVar14 + 0x26) ^ *(byte *)((long)puVar19 + 0x1e)) &
                           0xe0;
                  *(char *)(puVar19 + -2) = (char)uVar18;
                  *(undefined1 *)((long)puVar19 + -7) = uVar50;
                  *(byte *)((long)puVar19 + -6) = bVar46;
                  *(byte *)((long)puVar19 + -5) = bVar68;
                  *(char *)(puVar19 + 1) = (char)uVar29;
                  *(undefined1 *)((long)puVar19 + 5) = uVar51;
                  *(byte *)((long)puVar19 + 6) = bVar47;
                  *(byte *)((long)puVar19 + 7) = bVar70;
                  *(char *)(puVar19 + 4) = (char)uVar21;
                  *(undefined1 *)((long)puVar19 + 0x11) = uVar52;
                  *(byte *)((long)puVar19 + 0x12) = bVar48;
                  *(byte *)((long)puVar19 + 0x13) = bVar72;
                  *(char *)(puVar19 + 7) = (char)uVar66;
                  *(undefined1 *)((long)puVar19 + 0x1d) = uVar54;
                  *(byte *)((long)puVar19 + 0x1e) = bVar49;
                  *(byte *)((long)puVar19 + 0x1f) = bVar74;
                  bVar59 = *(byte *)((long)puVar14 + 2);
                  bVar64 = *(byte *)((long)puVar14 + 3);
                  uVar67 = puVar14[1];
                  bVar53 = (byte)(puVar14[2] >> 0x10);
                  bVar55 = (byte)(puVar14[2] >> 0x18);
                  uVar69 = puVar14[3];
                  bVar58 = (byte)(puVar14[4] >> 0x10);
                  bVar60 = (byte)(puVar14[4] >> 0x18);
                  uVar71 = puVar14[5];
                  bVar63 = (byte)(puVar14[6] >> 0x10);
                  bVar65 = (byte)(puVar14[6] >> 0x18);
                  uVar73 = puVar14[7];
                  lVar39 = lVar39 + -4;
                  *(undefined1 *)puVar14 = 0xff;
                  *(undefined1 *)((long)puVar14 + 1) = 0xff;
                  *(undefined1 *)((long)puVar14 + 2) = 0xff;
                  *(byte *)((long)puVar14 + 3) = bVar64 | 0x7f;
                  *(undefined1 *)(puVar14 + 3) = 0xff;
                  *(undefined1 *)((long)puVar14 + 0xd) = 0xff;
                  *(undefined1 *)((long)puVar14 + 0xe) = 0xff;
                  *(byte *)((long)puVar14 + 0xf) = bVar55 | 0x7f;
                  *(undefined1 *)(puVar14 + 6) = 0xff;
                  *(undefined1 *)((long)puVar14 + 0x19) = 0xff;
                  *(undefined1 *)((long)puVar14 + 0x1a) = 0xff;
                  *(byte *)((long)puVar14 + 0x1b) = bVar60 | 0x7f;
                  *(undefined1 *)(puVar14 + 9) = 0xff;
                  *(undefined1 *)((long)puVar14 + 0x25) = 0xff;
                  *(undefined1 *)((long)puVar14 + 0x26) = 0xff;
                  *(byte *)((long)puVar14 + 0x27) = bVar65 | 0x7f;
                  *(char *)(puVar19 + -2) = (char)uVar18;
                  *(undefined1 *)((long)puVar19 + -7) = uVar50;
                  *(byte *)((long)puVar19 + -6) = bVar59 ^ (bVar59 ^ bVar46) & 0x1f;
                  *(byte *)((long)puVar19 + -5) = bVar64 ^ (bVar64 ^ bVar68) & 0x80;
                  puVar19[-1] = uVar67;
                  *(char *)(puVar19 + 1) = (char)uVar29;
                  *(undefined1 *)((long)puVar19 + 5) = uVar51;
                  *(byte *)((long)puVar19 + 6) = bVar53 ^ (bVar53 ^ bVar47) & 0x1f;
                  *(byte *)((long)puVar19 + 7) = bVar55 ^ (bVar55 ^ bVar70) & 0x80;
                  puVar19[1] = uVar69;
                  *(char *)(puVar19 + 4) = (char)uVar21;
                  *(undefined1 *)((long)puVar19 + 0x11) = uVar52;
                  *(byte *)((long)puVar19 + 0x12) = bVar58 ^ (bVar58 ^ bVar48) & 0x1f;
                  *(byte *)((long)puVar19 + 0x13) = bVar60 ^ (bVar60 ^ bVar72) & 0x80;
                  puVar19[3] = uVar71;
                  *(char *)(puVar19 + 7) = (char)uVar66;
                  *(undefined1 *)((long)puVar19 + 0x1d) = uVar54;
                  *(byte *)((long)puVar19 + 0x1e) = bVar63 ^ (bVar63 ^ bVar49) & 0x1f;
                  *(byte *)((long)puVar19 + 0x1f) = bVar65 ^ (bVar65 ^ bVar74) & 0x80;
                  puVar19[5] = uVar73;
                  puVar33 = puVar25 + lVar34;
                  puVar19 = puVar19 + 8;
                  puVar14 = puVar14 + 8;
                } while (lVar39 != 0);
              }
              do {
                uVar18 = *puVar33;
                uVar29 = *puVar20;
                *puVar20 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
                *puVar20 = uVar29 & 0x80000000 |
                           uVar18 & 0x1fffff | (*puVar33 >> 0x15 & 0x3ff) << 0x15;
                puVar19 = puVar33 + 2;
                *puVar33 = *puVar33 | 0x7fffffff;
                puVar20[1] = puVar33[1];
                puVar20 = puVar20 + 2;
                puVar33 = puVar19;
              } while (puVar19 != puVar25 + uVar22 * 2);
              return;
            }
LAB_0094ca34:
            if (uVar26 != 0) {
              lVar39 = uVar26 * -8;
              puVar19 = puVar13;
              do {
                puVar20 = puVar33 + -2;
                uVar18 = *puVar20;
                uVar29 = *puVar19;
                lVar39 = lVar39 + 8;
                *puVar19 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
                *puVar19 = uVar29 & 0x80000000 |
                           uVar18 & 0x1fffff | (*puVar20 >> 0x15 & 0x3ff) << 0x15;
                *puVar20 = *puVar20 | 0x7fffffff;
                puVar19[1] = puVar33[-1];
                puVar19 = puVar19 + -2;
                puVar33 = puVar20;
              } while (lVar39 != 0);
            }
            puVar13 = puVar13 + uVar26 * -2;
            uVar18 = *puVar25;
            uVar29 = *puVar13;
            *puVar13 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
            *puVar13 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar25 >> 0x15 & 0x3ff) << 0x15;
            *puVar25 = *puVar25 | 0x7fffffff;
            puVar13[1] = puVar25[1];
            return;
          }
        }
        uVar18 = *puVar31;
        uVar29 = *puVar19;
        uVar30 = uVar23 - 1;
        *puVar19 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
        *puVar19 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar31 >> 0x15 & 0x3ff) << 0x15;
        puVar25 = puVar31 + -2;
        *puVar31 = *puVar31 | 0x7fffffff;
        puVar13 = puVar19 + -2;
        puVar19[1] = puVar31[1];
        if (uVar30 == 1) goto LAB_0094c9a8;
        lVar15 = uVar23 - 2;
        lVar17 = **(long **)(param_1 + 2);
        uVar18 = puVar33[-1];
        uVar22 = uVar30;
        lVar27 = lVar15;
        if (*(int *)(lVar17 + lVar15 * 8 + 4) <= (int)uVar18) {
          if (((long)uVar23 < 3) || ((int)uVar18 < *(int *)(lVar17 + uVar23 * 8 + -0x14))) {
            uVar22 = 0;
            uVar36 = 1;
          }
          else {
            uVar36 = 1;
            do {
              uVar22 = uVar36;
              uVar37 = uVar22 << 1 | 1;
              uVar36 = uVar30;
              if (0 < (long)uVar37) {
                uVar36 = uVar37;
              }
            } while (((long)uVar36 <= lVar15) &&
                    (*(int *)(lVar17 + (lVar15 - uVar36) * 8 + 4) <= (int)uVar18));
          }
          if ((long)uVar23 <= (long)uVar36) {
            uVar36 = uVar30;
          }
          lVar27 = lVar15 - uVar36;
          uVar22 = lVar15 - uVar22;
        }
        lVar27 = lVar17 + lVar27 * 8 + 8;
        lVar15 = (lVar17 + uVar22 * 8) - lVar27;
        if (lVar15 != 0) {
          uVar22 = lVar15 >> 3;
          lVar15 = lVar27;
          do {
            uVar36 = uVar22 >> 1;
            lVar38 = lVar15 + uVar36 * 8;
            lVar27 = lVar38 + 8;
            uVar22 = uVar22 + ~uVar36;
            if (*(int *)(lVar38 + 4) <= (int)uVar18) {
              lVar27 = lVar15;
              uVar22 = uVar36;
            }
            lVar15 = lVar27;
          } while (uVar22 != 0);
        }
        uVar36 = lVar27 - lVar17;
        uVar22 = (long)uVar36 >> 3;
        lVar15 = uVar30 - uVar22;
        if (lVar15 != 0) {
          uVar30 = lVar17 - lVar27;
          uVar37 = uVar36;
          if ((long)uVar36 < 0) {
            uVar37 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar37) {
            uVar37 = 1;
          }
          puVar13 = puVar13 + lVar15 * -2;
          puVar25 = puVar25 + lVar15 * -2;
          uVar3 = uVar30;
          if ((long)uVar30 <= (long)uVar36) {
            uVar3 = uVar36;
          }
          lVar27 = uVar37 * (uVar3 >> 3);
          uVar37 = (uVar23 * 8 + lVar27 * -8) - 0x10;
          puVar14 = puVar25 + 2;
          puVar16 = puVar13;
          if (0x1f < uVar37) {
            uVar3 = uVar36;
            if ((long)uVar36 < 0) {
              uVar3 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar3) {
              uVar3 = 1;
            }
            if ((long)uVar30 <= (long)uVar36) {
              uVar30 = uVar36;
            }
            lVar38 = uVar3 * (uVar30 >> 3);
            lVar17 = (lVar38 + ((uVar23 * 8 + lVar38 * -8) - 0x10 >> 3)) - uVar23;
            if ((puVar31 + lVar17 * 2 + 4 <= puVar19 + (lVar38 - uVar23) * 2 + 2) ||
               (puVar19 + lVar17 * 2 + 4 <= puVar14)) {
              uVar30 = (uVar37 >> 3) + 1;
              uVar37 = 4;
              if ((uVar30 & 3) != 0) {
                uVar37 = uVar30 & 3;
              }
              lVar17 = uVar37 - uVar30;
              puVar14 = puVar14 + (uVar30 - uVar37) * 2;
              puVar19 = puVar19 + lVar27 * 2;
              puVar32 = puVar31 + lVar27 * 2;
              do {
                auVar42._0_4_ = puVar32[uVar23 * -2 + 2];
                auVar42._4_4_ = puVar32[uVar23 * -2 + 4];
                auVar42._8_4_ = puVar32[uVar23 * -2 + 6];
                auVar42._12_4_ = puVar32[uVar23 * -2 + 8];
                auVar10._4_4_ = puVar19[uVar23 * -2 + 4];
                auVar10._0_4_ = puVar19[uVar23 * -2 + 2];
                auVar10._8_4_ = puVar19[uVar23 * -2 + 6];
                auVar10._12_4_ = puVar19[uVar23 * -2 + 8];
                auVar5._8_4_ = 0xffe00000;
                auVar5._0_8_ = 0xffe00000ffe00000;
                auVar5._12_4_ = 0xffe00000;
                auVar42 = auVar42 ^ (auVar42 ^ auVar10) & auVar5;
                puVar19[uVar23 * -2 + 2] = auVar42._0_4_;
                puVar19[uVar23 * -2 + 4] = auVar42._4_4_;
                puVar19[uVar23 * -2 + 6] = auVar42._8_4_;
                puVar19[uVar23 * -2 + 8] = auVar42._12_4_;
                uVar18 = puVar32[uVar23 * -2 + 2];
                uVar66 = puVar32[uVar23 * -2 + 3];
                uVar29 = puVar32[uVar23 * -2 + 4];
                uVar50 = (undefined1)uVar29;
                uVar51 = (undefined1)(uVar29 >> 8);
                uVar52 = (undefined1)(uVar29 >> 0x10);
                uVar54 = (undefined1)(uVar29 >> 0x18);
                uVar67 = puVar32[uVar23 * -2 + 5];
                uVar29 = puVar32[uVar23 * -2 + 6];
                uVar56 = (undefined1)(uVar29 >> 8);
                uVar57 = (undefined1)(uVar29 >> 0x10);
                bVar59 = (byte)(uVar29 >> 0x18);
                uVar69 = puVar32[uVar23 * -2 + 7];
                uVar21 = puVar32[uVar23 * -2 + 8];
                uVar61 = (undefined1)(uVar21 >> 8);
                uVar62 = (undefined1)(uVar21 >> 0x10);
                bVar64 = (byte)(uVar21 >> 0x18);
                uVar71 = puVar32[uVar23 * -2 + 9];
                auVar75._8_8_ = 0x801fffff801fffff;
                auVar75._0_8_ = 0x801fffff801fffff;
                lVar17 = lVar17 + 4;
                auVar8[4] = uVar50;
                auVar8._0_4_ = uVar18;
                auVar8[5] = uVar51;
                auVar8[6] = uVar52;
                auVar8[7] = uVar54;
                auVar8[8] = (char)uVar29;
                auVar8[9] = uVar56;
                auVar8[10] = uVar57;
                auVar8[0xb] = bVar59;
                auVar8[0xc] = (char)uVar21;
                auVar8[0xd] = uVar61;
                auVar8[0xe] = uVar62;
                auVar8[0xf] = bVar64;
                auVar76[4] = uVar50;
                auVar76._0_4_ = uVar18;
                auVar76[5] = uVar51;
                auVar76[6] = uVar52;
                auVar76[7] = uVar54;
                auVar76[8] = (char)uVar29;
                auVar76[9] = uVar56;
                auVar76[10] = uVar57;
                auVar76[0xb] = bVar59;
                auVar76[0xc] = (char)uVar21;
                auVar76[0xd] = uVar61;
                auVar76[0xe] = uVar62;
                auVar76[0xf] = bVar64;
                auVar76 = auVar76 ^ (auVar8 ^ auVar42) & auVar75;
                auVar40._0_8_ =
                     CONCAT17(uVar54,CONCAT16(uVar52,CONCAT15(uVar51,CONCAT14(uVar50,uVar18)))) |
                     0x7fffffff7fffffff;
                auVar40[8] = 0xff;
                auVar40[9] = 0xff;
                auVar40[10] = 0xff;
                auVar40[0xb] = bVar59 | 0x7f;
                auVar43[0xc] = 0xff;
                auVar43._0_12_ = auVar40;
                auVar43[0xd] = 0xff;
                auVar43[0xe] = 0xff;
                auVar43[0xf] = bVar64 | 0x7f;
                puVar32[uVar23 * -2 + 2] = (uint)auVar40._0_8_;
                puVar32[uVar23 * -2 + 4] = (uint)(auVar40._0_8_ >> 0x20);
                puVar32[uVar23 * -2 + 6] = auVar40._8_4_;
                puVar32[uVar23 * -2 + 8] = auVar43._12_4_;
                puVar19[uVar23 * -2 + 2] = auVar76._0_4_;
                puVar19[uVar23 * -2 + 3] = uVar66;
                puVar19[uVar23 * -2 + 4] = auVar76._4_4_;
                puVar19[uVar23 * -2 + 5] = uVar67;
                puVar19[uVar23 * -2 + 6] = auVar76._8_4_;
                puVar19[uVar23 * -2 + 7] = uVar69;
                puVar19[uVar23 * -2 + 8] = auVar76._12_4_;
                puVar19[uVar23 * -2 + 9] = uVar71;
                puVar19 = puVar19 + 8;
                puVar32 = puVar32 + 8;
                puVar16 = puVar13 + (uVar30 - uVar37) * 2;
              } while (lVar17 != 0);
            }
          }
          do {
            puVar32 = puVar16 + 2;
            uVar18 = *puVar14;
            uVar29 = *puVar32;
            *puVar32 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
            *puVar32 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
            puVar19 = puVar14 + 2;
            *puVar14 = *puVar14 | 0x7fffffff;
            puVar16[3] = puVar14[1];
            puVar14 = puVar19;
            puVar16 = puVar32;
          } while (puVar19 != puVar31);
          puVar19 = puVar13;
          puVar14 = puVar33;
          uVar30 = uVar22;
          if ((long)uVar36 < 0x10) goto LAB_0094ca20;
        }
        uVar22 = uVar30;
        uVar29 = puVar33[-2];
        uVar18 = *puVar13;
        puVar14 = puVar33 + -2;
        uVar26 = uVar26 - 1;
        *puVar13 = uVar18 & 0xffe00000 | uVar29 & 0x1fffff;
        *puVar13 = uVar18 & 0x80000000 | uVar29 & 0x1fffff | (puVar33[-2] >> 0x15 & 0x3ff) << 0x15;
        puVar33[-2] = puVar33[-2] | 0x7fffffff;
        puVar19 = puVar13 + -2;
        puVar13[1] = puVar33[-1];
        if (uVar26 == 0) goto LAB_0094ca20;
        puVar31 = puVar25;
        uVar23 = uVar22;
        iVar12 = iVar35 + -1;
        if ((6 < lVar39) || (6 < lVar15)) goto LAB_0094bf30;
        iVar12 = 2;
        if (0 < iVar35) {
          iVar12 = iVar35 + 1;
        }
        goto LAB_0094be58;
      }
      uVar29 = *puVar19;
      *puVar19 = uVar29 | 0x7fffffff;
      if (puVar20 != puVar19) {
        puVar33 = puVar19 + -2;
        uVar21 = *puVar33;
        *puVar19 = uVar29 & 0x80000000 | uVar21 & 0x1fffff | uVar21 & 0x7fe00000;
        *puVar33 = uVar21 | 0x7fffffff;
        puVar19[1] = puVar19[-1];
        while (puVar33 != puVar20) {
          puVar19 = puVar33 + -2;
          uVar21 = *puVar19;
          *puVar33 = *puVar33 & 0x80000000 | uVar21 & 0x1fffff | uVar21 & 0x7fe00000;
          *puVar19 = uVar21 | 0x7fffffff;
          puVar33[1] = puVar33[-1];
          puVar33 = puVar19;
        }
      }
LAB_0094bd64:
      *puVar20 = *puVar20 & 0x80000000 | uVar29 & 0x7fffffff;
      *(uint *)(lVar34 + lVar39 * 8 + 4) = uVar18;
      return;
    }
    uVar18 = *puVar20;
    puVar19 = puVar19 + uVar22 * 2;
    uVar29 = uVar18 | 0x7fffffff;
    *puVar20 = uVar29;
    puVar33 = (uint *)(lVar34 + lVar39 * 8 + 4);
    uVar21 = *puVar33;
    if (puVar20 + 2 == puVar19) goto LAB_0094c960;
    uVar66 = puVar20[2];
    puVar25 = puVar20 + 4;
    uVar29 = uVar66 | 0x7fffffff;
    puVar20[2] = uVar29;
    *puVar20 = uVar18 & 0x80000000 | uVar66 & 0x1fffff | uVar66 & 0x7fe00000;
    *puVar33 = puVar20[3];
    if (puVar25 == puVar19) {
LAB_0094c95c:
      puVar20 = puVar20 + 2;
      goto LAB_0094c960;
    }
    uVar29 = *puVar25;
    puVar20[2] = uVar66 & 0x80000000 | uVar29 & 0x1fffff | uVar29 & 0x7fe00000;
    *puVar25 = uVar29 | 0x7fffffff;
    puVar20[3] = puVar20[5];
    puVar33 = puVar20 + 6;
    puVar20 = puVar20 + 4;
    while (puVar33 != puVar19) {
      puVar25 = puVar20 + 2;
      uVar29 = *puVar25;
      *puVar20 = *puVar20 & 0x80000000 | uVar29 & 0x1fffff | uVar29 & 0x7fe00000;
      *puVar25 = uVar29 | 0x7fffffff;
      puVar20[1] = puVar20[3];
      puVar33 = puVar20 + 4;
      puVar20 = puVar25;
    }
  }
  else {
    if (uVar24 != 1) {
      if (lVar27 != 8) {
        FUN_0094ceac(*(undefined8 *)(param_1 + 2),puVar20,lVar34 + uVar28 * 8);
        uVar18 = *puVar19;
        uVar29 = *puVar20;
        uVar22 = uVar22 - 1;
        puVar25 = (uint *)**(undefined8 **)(param_1 + 2);
        *puVar20 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
        puVar33 = puVar20 + 2;
        *puVar20 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar19 >> 0x15 & 0x3ff) << 0x15;
        puVar20 = puVar19 + 2;
        *puVar19 = *puVar19 | 0x7fffffff;
        *(uint *)(lVar34 + lVar39 * 8 + 4) = puVar19[1];
        iVar12 = *param_1;
LAB_0094c458:
        iVar35 = iVar12;
        lVar39 = 0;
        uVar28 = 0;
        puVar19 = puVar25;
        do {
          while (iVar12 = iVar35, (int)puVar19[1] < (int)puVar20[1]) {
            uVar18 = *puVar20;
            uVar29 = *puVar33;
            uVar28 = 0;
            uVar23 = uVar22 - 1;
            *puVar33 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
            *puVar33 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar20 >> 0x15 & 0x3ff) << 0x15;
            puVar14 = puVar20 + 2;
            *puVar20 = *puVar20 | 0x7fffffff;
            puVar33[1] = puVar20[1];
            puVar33 = puVar33 + 2;
            uVar22 = uVar28;
            if (uVar23 == 0) goto LAB_0094cb1c;
            lVar39 = lVar39 + 1;
            puVar20 = puVar14;
            uVar22 = uVar23;
            puVar25 = puVar19;
            puVar31 = puVar33;
            if (iVar35 <= lVar39) goto LAB_0094c554;
          }
          uVar18 = *puVar19;
          uVar29 = *puVar33;
          uVar24 = uVar24 - 1;
          *puVar33 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
          *puVar33 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar19 >> 0x15 & 0x3ff) << 0x15;
          puVar25 = puVar19 + 2;
          *puVar19 = *puVar19 | 0x7fffffff;
          puVar33[1] = puVar19[1];
          puVar33 = puVar33 + 2;
          puVar19 = puVar25;
          if (uVar24 == 1) goto LAB_0094c9d8;
          lVar39 = 0;
          uVar28 = uVar28 + 1;
          puVar14 = puVar20;
          uVar23 = uVar22;
          puVar31 = puVar33;
        } while ((long)uVar28 < (long)iVar35);
LAB_0094c554:
        iVar35 = iVar12;
        uVar18 = puVar14[1];
        if ((int)puVar25[1] < (int)uVar18) {
          uVar22 = 0xffffffffffffffff;
          uVar26 = 0;
        }
        else {
          if (((long)uVar24 < 2) || ((int)puVar25[3] < (int)uVar18)) {
            uVar22 = 0;
            uVar28 = 1;
          }
          else {
            uVar28 = 1;
            do {
              uVar22 = uVar28;
              uVar26 = uVar22 << 1 | 1;
              uVar28 = uVar24;
              if (0 < (long)uVar26) {
                uVar28 = uVar26;
              }
            } while (((long)uVar28 < (long)uVar24) && ((int)uVar18 <= (int)puVar25[uVar28 * 2 + 1]))
            ;
          }
          uVar26 = uVar24;
          if ((long)uVar28 <= (long)uVar24) {
            uVar26 = uVar28;
          }
        }
        puVar20 = puVar25 + uVar22 * 2 + 2;
        puVar4 = (undefined1 *)((long)puVar25 + (uVar26 * 8 - (long)puVar20));
        if (puVar4 != (undefined1 *)0x0) {
          uVar28 = (long)puVar4 >> 3;
          do {
            uVar26 = uVar28 >> 1;
            uVar22 = uVar28 + ~uVar26;
            uVar28 = uVar26;
            if ((int)uVar18 <= (int)puVar20[uVar26 * 2 + 1]) {
              puVar20 = puVar20 + uVar26 * 2 + 2;
              uVar28 = uVar22;
            }
          } while (uVar28 != 0);
        }
        uVar28 = (long)puVar20 - (long)puVar25;
        puVar19 = puVar25;
        if (uVar28 != 0) {
          uVar22 = uVar28;
          if ((long)uVar28 < 0) {
            uVar22 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar22) {
            uVar22 = 1;
          }
          uVar26 = (long)puVar25 - (long)puVar20;
          if ((long)puVar25 - (long)puVar20 <= (long)uVar28) {
            uVar26 = uVar28;
          }
          lVar34 = (long)uVar28 >> 3;
          puVar33 = puVar31 + lVar34 * 2;
          puVar19 = puVar25 + lVar34 * 2;
          lVar39 = uVar22 * (uVar26 >> 3) * 8;
          do {
            puVar20 = (uint *)((long)puVar25 + lVar39 + -4);
            puVar13 = (uint *)((long)puVar31 + lVar39 + -8);
            uVar29 = puVar20[-1];
            uVar18 = *puVar13;
            lVar39 = lVar39 + -8;
            *puVar13 = uVar18 & 0xffe00000 | uVar29 & 0x1fffff;
            *puVar13 = uVar18 & 0x80000000 |
                       uVar29 & 0x1fffff | (puVar20[-1] >> 0x15 & 0x3ff) << 0x15;
            puVar20[-1] = puVar20[-1] | 0x7fffffff;
            puVar13[1] = *puVar20;
          } while (lVar39 != 0);
          uVar24 = uVar24 - lVar34;
          uVar22 = uVar23;
          puVar31 = puVar33;
          if ((long)uVar24 < 2) goto LAB_0094cb1c;
        }
        uVar18 = *puVar14;
        uVar29 = *puVar31;
        puVar33 = puVar31 + 2;
        *puVar31 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
        *puVar31 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
        puVar20 = puVar14 + 2;
        *puVar14 = *puVar14 | 0x7fffffff;
        uVar22 = uVar23 - 1;
        puVar31[1] = puVar14[1];
        if (uVar22 != 0) {
          uVar18 = puVar19[1];
          if ((int)uVar18 < (int)puVar14[3]) {
            if (((long)uVar23 < 3) || ((int)puVar14[5] <= (int)uVar18)) {
              uVar30 = 0;
              uVar26 = 1;
            }
            else {
              uVar26 = 1;
              do {
                uVar30 = uVar26;
                uVar36 = uVar30 << 1 | 1;
                uVar26 = uVar22;
                if (0 < (long)uVar36) {
                  uVar26 = uVar36;
                }
              } while (((long)uVar26 < (long)uVar22) && ((int)uVar18 < (int)puVar20[uVar26 * 2 + 1])
                      );
            }
            if ((long)uVar23 <= (long)uVar26) {
              uVar26 = uVar22;
            }
          }
          else {
            uVar30 = 0xffffffffffffffff;
            uVar26 = 0;
          }
          puVar25 = puVar20 + uVar30 * 2 + 2;
          puVar4 = (undefined1 *)((long)puVar20 + (uVar26 * 8 - (long)puVar25));
          if (puVar4 != (undefined1 *)0x0) {
            uVar23 = (long)puVar4 >> 3;
            puVar13 = puVar25;
            do {
              uVar26 = uVar23 >> 1;
              puVar25 = puVar13 + uVar26 * 2 + 2;
              uVar23 = uVar23 + ~uVar26;
              if ((int)puVar13[uVar26 * 2 + 1] <= (int)uVar18) {
                puVar25 = puVar13;
                uVar23 = uVar26;
              }
              puVar13 = puVar25;
            } while (uVar23 != 0);
          }
          uVar26 = (long)puVar25 - (long)puVar20;
          if (uVar26 != 0) {
            uVar23 = uVar26;
            if ((long)uVar26 < 0) {
              uVar23 = 0xffffffffffffffff;
            }
            uVar30 = (long)puVar20 - (long)puVar25;
            if (0 < (long)uVar23) {
              uVar23 = 1;
            }
            uVar36 = uVar26;
            if ((long)uVar26 <= (long)uVar30) {
              uVar36 = uVar30;
            }
            uVar23 = uVar23 * (uVar36 >> 3) * 8 - 8;
            puVar25 = puVar33;
            puVar13 = puVar20;
            if (0x1f < uVar23) {
              uVar36 = uVar26;
              if ((long)uVar26 < 0) {
                uVar36 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar36) {
                uVar36 = 1;
              }
              uVar37 = uVar26;
              if ((long)uVar26 <= (long)uVar30) {
                uVar37 = uVar30;
              }
              lVar39 = uVar36 * (uVar37 >> 3);
              if ((puVar14 + lVar39 * 2 + 2 <= puVar33) || (puVar31 + lVar39 * 2 + 2 <= puVar20)) {
                uVar23 = (uVar23 >> 3) + 1;
                uVar30 = 4;
                if ((uVar23 & 3) != 0) {
                  uVar30 = uVar23 & 3;
                }
                lVar39 = uVar30 - uVar23;
                puVar16 = puVar14 + 4;
                puVar31 = puVar31 + 4;
                do {
                  auVar44._0_4_ = puVar16[-2];
                  auVar44._4_4_ = *puVar16;
                  auVar44._8_4_ = puVar16[2];
                  auVar44._12_4_ = puVar16[4];
                  auVar77._8_8_ = 0x801fffff801fffff;
                  auVar77._0_8_ = 0x801fffff801fffff;
                  auVar11._4_4_ = *puVar31;
                  auVar11._0_4_ = puVar31[-2];
                  auVar11._8_4_ = puVar31[2];
                  auVar11._12_4_ = puVar31[4];
                  auVar6._8_4_ = 0xffe00000;
                  auVar6._0_8_ = 0xffe00000ffe00000;
                  auVar6._12_4_ = 0xffe00000;
                  auVar44 = auVar44 ^ (auVar44 ^ auVar11) & auVar6;
                  puVar31[-2] = auVar44._0_4_;
                  *puVar31 = auVar44._4_4_;
                  puVar31[2] = auVar44._8_4_;
                  puVar31[4] = auVar44._12_4_;
                  uVar18 = puVar16[-2];
                  uVar66 = puVar16[-1];
                  uVar29 = *puVar16;
                  uVar50 = (undefined1)uVar29;
                  uVar51 = (undefined1)(uVar29 >> 8);
                  uVar52 = (undefined1)(uVar29 >> 0x10);
                  uVar54 = (undefined1)(uVar29 >> 0x18);
                  uVar67 = puVar16[1];
                  uVar29 = puVar16[2];
                  uVar56 = (undefined1)(uVar29 >> 8);
                  uVar57 = (undefined1)(uVar29 >> 0x10);
                  bVar59 = (byte)(uVar29 >> 0x18);
                  uVar69 = puVar16[3];
                  uVar21 = puVar16[4];
                  uVar61 = (undefined1)(uVar21 >> 8);
                  uVar62 = (undefined1)(uVar21 >> 0x10);
                  bVar64 = (byte)(uVar21 >> 0x18);
                  uVar71 = puVar16[5];
                  puVar25 = puVar16 + 2;
                  puVar13 = puVar16 + 4;
                  lVar39 = lVar39 + 4;
                  auVar9[4] = uVar50;
                  auVar9._0_4_ = uVar18;
                  auVar9[5] = uVar51;
                  auVar9[6] = uVar52;
                  auVar9[7] = uVar54;
                  auVar9[8] = (char)uVar29;
                  auVar9[9] = uVar56;
                  auVar9[10] = uVar57;
                  auVar9[0xb] = bVar59;
                  auVar9[0xc] = (char)uVar21;
                  auVar9[0xd] = uVar61;
                  auVar9[0xe] = uVar62;
                  auVar9[0xf] = bVar64;
                  auVar78[4] = uVar50;
                  auVar78._0_4_ = uVar18;
                  auVar78[5] = uVar51;
                  auVar78[6] = uVar52;
                  auVar78[7] = uVar54;
                  auVar78[8] = (char)uVar29;
                  auVar78[9] = uVar56;
                  auVar78[10] = uVar57;
                  auVar78[0xb] = bVar59;
                  auVar78[0xc] = (char)uVar21;
                  auVar78[0xd] = uVar61;
                  auVar78[0xe] = uVar62;
                  auVar78[0xf] = bVar64;
                  auVar78 = auVar78 ^ (auVar9 ^ auVar44) & auVar77;
                  auVar41._0_8_ =
                       CONCAT17(uVar54,CONCAT16(uVar52,CONCAT15(uVar51,CONCAT14(uVar50,uVar18)))) |
                       0x7fffffff7fffffff;
                  auVar41[8] = 0xff;
                  auVar41[9] = 0xff;
                  auVar41[10] = 0xff;
                  auVar41[0xb] = bVar59 | 0x7f;
                  auVar45[0xc] = 0xff;
                  auVar45._0_12_ = auVar41;
                  auVar45[0xd] = 0xff;
                  auVar45[0xe] = 0xff;
                  auVar45[0xf] = bVar64 | 0x7f;
                  puVar16[-2] = (uint)auVar41._0_8_;
                  *puVar16 = (uint)(auVar41._0_8_ >> 0x20);
                  puVar16 = puVar16 + 8;
                  *puVar25 = auVar41._8_4_;
                  *puVar13 = auVar45._12_4_;
                  puVar31[-2] = auVar78._0_4_;
                  puVar31[-1] = uVar66;
                  *puVar31 = auVar78._4_4_;
                  puVar31[1] = uVar67;
                  puVar31[2] = auVar78._8_4_;
                  puVar31[3] = uVar69;
                  puVar31[4] = auVar78._12_4_;
                  puVar31[5] = uVar71;
                  puVar25 = puVar33 + (uVar23 - uVar30) * 2;
                  puVar13 = puVar20 + (uVar23 - uVar30) * 2;
                  puVar31 = puVar31 + 8;
                } while (lVar39 != 0);
              }
            }
            lVar39 = (long)uVar26 >> 3;
            puVar20 = puVar14 + lVar39 * 2 + 2;
            do {
              uVar18 = *puVar13;
              uVar29 = *puVar25;
              *puVar25 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
              *puVar25 = uVar29 & 0x80000000 |
                         uVar18 & 0x1fffff | (*puVar13 >> 0x15 & 0x3ff) << 0x15;
              puVar14 = puVar13 + 2;
              *puVar13 = *puVar13 | 0x7fffffff;
              puVar25[1] = puVar13[1];
              puVar25 = puVar25 + 2;
              puVar13 = puVar14;
            } while (puVar14 != puVar20);
            uVar22 = uVar22 - lVar39;
            puVar33 = puVar33 + lVar39 * 2;
            if (uVar22 == 0) {
              puVar14 = puVar20;
              uVar22 = 0;
              goto LAB_0094cb1c;
            }
          }
          uVar18 = *puVar19;
          uVar29 = *puVar33;
          uVar24 = uVar24 - 1;
          *puVar33 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
          *puVar33 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar19 >> 0x15 & 0x3ff) << 0x15;
          puVar25 = puVar19 + 2;
          *puVar19 = *puVar19 | 0x7fffffff;
          puVar33[1] = puVar19[1];
          puVar33 = puVar33 + 2;
          puVar19 = puVar25;
          if (uVar24 == 1) goto LAB_0094c9d8;
          puVar14 = puVar20;
          uVar23 = uVar22;
          puVar31 = puVar33;
          iVar12 = iVar35 + -1;
          if ((0x30 < (long)uVar28) || (0x30 < (long)uVar26)) goto LAB_0094c554;
          iVar12 = 2;
          if (0 < iVar35) {
            iVar12 = iVar35 + 1;
          }
          goto LAB_0094c458;
        }
        puVar14 = puVar20;
        uVar22 = 0;
LAB_0094cb1c:
        if (0 < iVar35) {
          iVar35 = 1;
        }
        *param_1 = iVar35;
        puVar20 = puVar14;
        if (uVar24 != 1) {
          if (uVar24 == 0) {
            return;
          }
          uVar28 = uVar24 * 8 - 8;
          puVar25 = puVar19;
          puVar20 = puVar33;
          if ((0x1f < uVar28) &&
             ((puVar19 + uVar24 * 2 <= puVar33 || (puVar33 + uVar24 * 2 <= puVar19)))) {
            uVar28 = (uVar28 >> 3) + 1;
            uVar22 = 4;
            if ((uVar28 & 3) != 0) {
              uVar22 = uVar28 & 3;
            }
            lVar39 = uVar28 - uVar22;
            puVar20 = puVar33 + lVar39 * 2;
            puVar25 = puVar19 + lVar39 * 2;
            puVar14 = puVar19;
            do {
              uVar18 = *puVar14;
              uVar50 = *(undefined1 *)((long)puVar14 + 1);
              uVar29 = puVar14[3];
              uVar51 = *(undefined1 *)((long)puVar14 + 0xd);
              uVar21 = puVar14[6];
              uVar52 = *(undefined1 *)((long)puVar14 + 0x19);
              uVar66 = puVar14[9];
              uVar54 = *(undefined1 *)((long)puVar14 + 0x25);
              bVar68 = *(byte *)((long)puVar33 + 3);
              bVar70 = *(byte *)((long)puVar33 + 0xf);
              bVar72 = *(byte *)((long)puVar33 + 0x1b);
              bVar74 = *(byte *)((long)puVar33 + 0x27);
              bVar46 = *(byte *)((long)puVar14 + 2) ^
                       (*(byte *)((long)puVar14 + 2) ^ *(byte *)((long)puVar33 + 2)) & 0xe0;
              bVar47 = *(byte *)((long)puVar14 + 0xe) ^
                       (*(byte *)((long)puVar14 + 0xe) ^ *(byte *)((long)puVar33 + 0xe)) & 0xe0;
              bVar48 = *(byte *)((long)puVar14 + 0x1a) ^
                       (*(byte *)((long)puVar14 + 0x1a) ^ *(byte *)((long)puVar33 + 0x1a)) & 0xe0;
              bVar49 = *(byte *)((long)puVar14 + 0x26) ^
                       (*(byte *)((long)puVar14 + 0x26) ^ *(byte *)((long)puVar33 + 0x26)) & 0xe0;
              *(char *)puVar33 = (char)uVar18;
              *(undefined1 *)((long)puVar33 + 1) = uVar50;
              *(byte *)((long)puVar33 + 2) = bVar46;
              *(byte *)((long)puVar33 + 3) = bVar68;
              *(char *)(puVar33 + 3) = (char)uVar29;
              *(undefined1 *)((long)puVar33 + 0xd) = uVar51;
              *(byte *)((long)puVar33 + 0xe) = bVar47;
              *(byte *)((long)puVar33 + 0xf) = bVar70;
              *(char *)(puVar33 + 6) = (char)uVar21;
              *(undefined1 *)((long)puVar33 + 0x19) = uVar52;
              *(byte *)((long)puVar33 + 0x1a) = bVar48;
              *(byte *)((long)puVar33 + 0x1b) = bVar72;
              *(char *)(puVar33 + 9) = (char)uVar66;
              *(undefined1 *)((long)puVar33 + 0x25) = uVar54;
              *(byte *)((long)puVar33 + 0x26) = bVar49;
              *(byte *)((long)puVar33 + 0x27) = bVar74;
              bVar59 = *(byte *)((long)puVar14 + 2);
              bVar64 = *(byte *)((long)puVar14 + 3);
              uVar67 = puVar14[1];
              bVar53 = (byte)(puVar14[2] >> 0x10);
              bVar55 = (byte)(puVar14[2] >> 0x18);
              uVar69 = puVar14[3];
              bVar58 = (byte)(puVar14[4] >> 0x10);
              bVar60 = (byte)(puVar14[4] >> 0x18);
              uVar71 = puVar14[5];
              bVar63 = (byte)(puVar14[6] >> 0x10);
              bVar65 = (byte)(puVar14[6] >> 0x18);
              uVar73 = puVar14[7];
              lVar39 = lVar39 + -4;
              *(undefined1 *)puVar14 = 0xff;
              *(undefined1 *)((long)puVar14 + 1) = 0xff;
              *(undefined1 *)((long)puVar14 + 2) = 0xff;
              *(byte *)((long)puVar14 + 3) = bVar64 | 0x7f;
              *(undefined1 *)(puVar14 + 3) = 0xff;
              *(undefined1 *)((long)puVar14 + 0xd) = 0xff;
              *(undefined1 *)((long)puVar14 + 0xe) = 0xff;
              *(byte *)((long)puVar14 + 0xf) = bVar55 | 0x7f;
              *(undefined1 *)(puVar14 + 6) = 0xff;
              *(undefined1 *)((long)puVar14 + 0x19) = 0xff;
              *(undefined1 *)((long)puVar14 + 0x1a) = 0xff;
              *(byte *)((long)puVar14 + 0x1b) = bVar60 | 0x7f;
              *(undefined1 *)(puVar14 + 9) = 0xff;
              *(undefined1 *)((long)puVar14 + 0x25) = 0xff;
              *(undefined1 *)((long)puVar14 + 0x26) = 0xff;
              *(byte *)((long)puVar14 + 0x27) = bVar65 | 0x7f;
              *(char *)puVar33 = (char)uVar18;
              *(undefined1 *)((long)puVar33 + 1) = uVar50;
              *(byte *)((long)puVar33 + 2) = bVar59 ^ (bVar59 ^ bVar46) & 0x1f;
              *(byte *)((long)puVar33 + 3) = bVar64 ^ (bVar64 ^ bVar68) & 0x80;
              puVar33[1] = uVar67;
              *(char *)(puVar33 + 3) = (char)uVar29;
              *(undefined1 *)((long)puVar33 + 0xd) = uVar51;
              *(byte *)((long)puVar33 + 0xe) = bVar53 ^ (bVar53 ^ bVar47) & 0x1f;
              *(byte *)((long)puVar33 + 0xf) = bVar55 ^ (bVar55 ^ bVar70) & 0x80;
              puVar33[3] = uVar69;
              *(char *)(puVar33 + 6) = (char)uVar21;
              *(undefined1 *)((long)puVar33 + 0x19) = uVar52;
              *(byte *)((long)puVar33 + 0x1a) = bVar58 ^ (bVar58 ^ bVar48) & 0x1f;
              *(byte *)((long)puVar33 + 0x1b) = bVar60 ^ (bVar60 ^ bVar72) & 0x80;
              puVar33[5] = uVar71;
              *(char *)(puVar33 + 9) = (char)uVar66;
              *(undefined1 *)((long)puVar33 + 0x25) = uVar54;
              *(byte *)((long)puVar33 + 0x26) = bVar63 ^ (bVar63 ^ bVar49) & 0x1f;
              *(byte *)((long)puVar33 + 0x27) = bVar65 ^ (bVar65 ^ bVar74) & 0x80;
              puVar33[7] = uVar73;
              puVar33 = puVar33 + 8;
              puVar14 = puVar14 + 8;
            } while (lVar39 != 0);
          }
          do {
            uVar18 = *puVar25;
            uVar29 = *puVar20;
            *puVar20 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
            *puVar20 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar25 >> 0x15 & 0x3ff) << 0x15;
            puVar33 = puVar25 + 2;
            *puVar25 = *puVar25 | 0x7fffffff;
            puVar20[1] = puVar25[1];
            puVar20 = puVar20 + 2;
            puVar25 = puVar33;
          } while (puVar33 != puVar19 + uVar24 * 2);
          return;
        }
        goto LAB_0094cb30;
      }
      uVar29 = *puVar19;
      *puVar19 = uVar29 | 0x7fffffff;
      if (puVar20 != puVar19) {
        puVar33 = puVar19 + -2;
        uVar21 = *puVar33;
        *puVar19 = uVar29 & 0x80000000 | uVar21 & 0x1fffff | uVar21 & 0x7fe00000;
        *puVar33 = uVar21 | 0x7fffffff;
        puVar19[1] = puVar19[-1];
        while (puVar33 != puVar20) {
          puVar19 = puVar33 + -2;
          uVar21 = *puVar19;
          *puVar33 = *puVar33 & 0x80000000 | uVar21 & 0x1fffff | uVar21 & 0x7fe00000;
          *puVar19 = uVar21 | 0x7fffffff;
          puVar33[1] = puVar33[-1];
          puVar33 = puVar19;
        }
      }
      goto LAB_0094bd64;
    }
    uVar18 = *puVar20;
    puVar19 = puVar19 + uVar22 * 2;
    uVar29 = uVar18 | 0x7fffffff;
    *puVar20 = uVar29;
    puVar33 = (uint *)(lVar34 + lVar39 * 8 + 4);
    uVar21 = *puVar33;
    if (puVar20 + 2 == puVar19) goto LAB_0094c960;
    uVar66 = puVar20[2];
    puVar25 = puVar20 + 4;
    uVar29 = uVar66 | 0x7fffffff;
    puVar20[2] = uVar29;
    *puVar20 = uVar18 & 0x80000000 | uVar66 & 0x1fffff | uVar66 & 0x7fe00000;
    *puVar33 = puVar20[3];
    if (puVar25 == puVar19) goto LAB_0094c95c;
    uVar29 = *puVar25;
    puVar20[2] = uVar66 & 0x80000000 | uVar29 & 0x1fffff | uVar29 & 0x7fe00000;
    *puVar25 = uVar29 | 0x7fffffff;
    puVar20[3] = puVar20[5];
    puVar33 = puVar20 + 6;
    puVar20 = puVar20 + 4;
    while (puVar33 != puVar19) {
      puVar25 = puVar20 + 2;
      uVar29 = *puVar25;
      *puVar20 = *puVar20 & 0x80000000 | uVar29 & 0x1fffff | uVar29 & 0x7fe00000;
      *puVar25 = uVar29 | 0x7fffffff;
      puVar20[1] = puVar20[3];
      puVar33 = puVar20 + 4;
      puVar20 = puVar25;
    }
  }
  uVar29 = *puVar20;
LAB_0094c960:
  *puVar20 = uVar29 & 0x80000000 | uVar18 & 0x7fffffff;
  puVar20[1] = uVar21;
  return;
LAB_0094c9a8:
  if (0 < iVar35) {
    iVar35 = 1;
  }
  *param_1 = iVar35;
  goto LAB_0094ca34;
LAB_0094c9d8:
  if (0 < iVar35) {
    iVar35 = 1;
  }
  *param_1 = iVar35;
LAB_0094cb30:
  if (uVar22 != 0) {
    uVar28 = uVar22 * 8 - 8;
    puVar25 = puVar33;
    puVar14 = puVar20;
    if ((0x1f < uVar28) && ((puVar20 + uVar22 * 2 <= puVar33 || (puVar33 + uVar22 * 2 <= puVar20))))
    {
      uVar28 = (uVar28 >> 3) + 1;
      uVar24 = 4;
      if ((uVar28 & 3) != 0) {
        uVar24 = uVar28 & 3;
      }
      lVar39 = uVar28 - uVar24;
      puVar25 = puVar33 + lVar39 * 2;
      puVar14 = puVar20 + lVar39 * 2;
      puVar31 = puVar33;
      puVar13 = puVar20;
      do {
        uVar18 = *puVar13;
        uVar50 = *(undefined1 *)((long)puVar13 + 1);
        uVar29 = puVar13[3];
        uVar51 = *(undefined1 *)((long)puVar13 + 0xd);
        uVar21 = puVar13[6];
        uVar52 = *(undefined1 *)((long)puVar13 + 0x19);
        uVar66 = puVar13[9];
        uVar54 = *(undefined1 *)((long)puVar13 + 0x25);
        bVar68 = *(byte *)((long)puVar31 + 3);
        bVar70 = *(byte *)((long)puVar31 + 0xf);
        bVar72 = *(byte *)((long)puVar31 + 0x1b);
        bVar74 = *(byte *)((long)puVar31 + 0x27);
        bVar46 = *(byte *)((long)puVar13 + 2) ^
                 (*(byte *)((long)puVar13 + 2) ^ *(byte *)((long)puVar31 + 2)) & 0xe0;
        bVar47 = *(byte *)((long)puVar13 + 0xe) ^
                 (*(byte *)((long)puVar13 + 0xe) ^ *(byte *)((long)puVar31 + 0xe)) & 0xe0;
        bVar48 = *(byte *)((long)puVar13 + 0x1a) ^
                 (*(byte *)((long)puVar13 + 0x1a) ^ *(byte *)((long)puVar31 + 0x1a)) & 0xe0;
        bVar49 = *(byte *)((long)puVar13 + 0x26) ^
                 (*(byte *)((long)puVar13 + 0x26) ^ *(byte *)((long)puVar31 + 0x26)) & 0xe0;
        *(char *)puVar31 = (char)uVar18;
        *(undefined1 *)((long)puVar31 + 1) = uVar50;
        *(byte *)((long)puVar31 + 2) = bVar46;
        *(byte *)((long)puVar31 + 3) = bVar68;
        *(char *)(puVar31 + 3) = (char)uVar29;
        *(undefined1 *)((long)puVar31 + 0xd) = uVar51;
        *(byte *)((long)puVar31 + 0xe) = bVar47;
        *(byte *)((long)puVar31 + 0xf) = bVar70;
        *(char *)(puVar31 + 6) = (char)uVar21;
        *(undefined1 *)((long)puVar31 + 0x19) = uVar52;
        *(byte *)((long)puVar31 + 0x1a) = bVar48;
        *(byte *)((long)puVar31 + 0x1b) = bVar72;
        *(char *)(puVar31 + 9) = (char)uVar66;
        *(undefined1 *)((long)puVar31 + 0x25) = uVar54;
        *(byte *)((long)puVar31 + 0x26) = bVar49;
        *(byte *)((long)puVar31 + 0x27) = bVar74;
        bVar59 = *(byte *)((long)puVar13 + 2);
        bVar64 = *(byte *)((long)puVar13 + 3);
        uVar67 = puVar13[1];
        bVar53 = (byte)(puVar13[2] >> 0x10);
        bVar55 = (byte)(puVar13[2] >> 0x18);
        uVar69 = puVar13[3];
        bVar58 = (byte)(puVar13[4] >> 0x10);
        bVar60 = (byte)(puVar13[4] >> 0x18);
        uVar71 = puVar13[5];
        bVar63 = (byte)(puVar13[6] >> 0x10);
        bVar65 = (byte)(puVar13[6] >> 0x18);
        uVar73 = puVar13[7];
        lVar39 = lVar39 + -4;
        *(undefined1 *)puVar13 = 0xff;
        *(undefined1 *)((long)puVar13 + 1) = 0xff;
        *(undefined1 *)((long)puVar13 + 2) = 0xff;
        *(byte *)((long)puVar13 + 3) = bVar64 | 0x7f;
        *(undefined1 *)(puVar13 + 3) = 0xff;
        *(undefined1 *)((long)puVar13 + 0xd) = 0xff;
        *(undefined1 *)((long)puVar13 + 0xe) = 0xff;
        *(byte *)((long)puVar13 + 0xf) = bVar55 | 0x7f;
        *(undefined1 *)(puVar13 + 6) = 0xff;
        *(undefined1 *)((long)puVar13 + 0x19) = 0xff;
        *(undefined1 *)((long)puVar13 + 0x1a) = 0xff;
        *(byte *)((long)puVar13 + 0x1b) = bVar60 | 0x7f;
        *(undefined1 *)(puVar13 + 9) = 0xff;
        *(undefined1 *)((long)puVar13 + 0x25) = 0xff;
        *(undefined1 *)((long)puVar13 + 0x26) = 0xff;
        *(byte *)((long)puVar13 + 0x27) = bVar65 | 0x7f;
        *(char *)puVar31 = (char)uVar18;
        *(undefined1 *)((long)puVar31 + 1) = uVar50;
        *(byte *)((long)puVar31 + 2) = bVar59 ^ (bVar59 ^ bVar46) & 0x1f;
        *(byte *)((long)puVar31 + 3) = bVar64 ^ (bVar64 ^ bVar68) & 0x80;
        puVar31[1] = uVar67;
        *(char *)(puVar31 + 3) = (char)uVar29;
        *(undefined1 *)((long)puVar31 + 0xd) = uVar51;
        *(byte *)((long)puVar31 + 0xe) = bVar53 ^ (bVar53 ^ bVar47) & 0x1f;
        *(byte *)((long)puVar31 + 0xf) = bVar55 ^ (bVar55 ^ bVar70) & 0x80;
        puVar31[3] = uVar69;
        *(char *)(puVar31 + 6) = (char)uVar21;
        *(undefined1 *)((long)puVar31 + 0x19) = uVar52;
        *(byte *)((long)puVar31 + 0x1a) = bVar58 ^ (bVar58 ^ bVar48) & 0x1f;
        *(byte *)((long)puVar31 + 0x1b) = bVar60 ^ (bVar60 ^ bVar72) & 0x80;
        puVar31[5] = uVar71;
        *(char *)(puVar31 + 9) = (char)uVar66;
        *(undefined1 *)((long)puVar31 + 0x25) = uVar54;
        *(byte *)((long)puVar31 + 0x26) = bVar63 ^ (bVar63 ^ bVar49) & 0x1f;
        *(byte *)((long)puVar31 + 0x27) = bVar65 ^ (bVar65 ^ bVar74) & 0x80;
        puVar31[7] = uVar73;
        puVar31 = puVar31 + 8;
        puVar13 = puVar13 + 8;
      } while (lVar39 != 0);
    }
    do {
      uVar18 = *puVar14;
      uVar29 = *puVar25;
      *puVar25 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
      *puVar25 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
      puVar31 = puVar14 + 2;
      *puVar14 = *puVar14 | 0x7fffffff;
      puVar25[1] = puVar14[1];
      puVar25 = puVar25 + 2;
      puVar14 = puVar31;
    } while (puVar31 != puVar20 + uVar22 * 2);
  }
  puVar33 = puVar33 + uVar22 * 2;
  uVar18 = *puVar19;
  uVar29 = *puVar33;
  *puVar33 = uVar29 & 0xffe00000 | uVar18 & 0x1fffff;
  *puVar33 = uVar29 & 0x80000000 | uVar18 & 0x1fffff | (*puVar19 >> 0x15 & 0x3ff) << 0x15;
  *puVar19 = *puVar19 | 0x7fffffff;
  puVar33[1] = puVar19[1];
  return;
}


// ==== 0094ceac  FUN_0094ceac  size=1108

void FUN_0094ceac(undefined8 *param_1,uint *param_2,uint *param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  uint *puVar17;
  uint *puVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  byte bVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  byte bVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  byte bVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar42;
  uint uVar40;
  uint uVar41;
  byte bVar45;
  uint uVar43;
  uint uVar44;
  byte bVar48;
  uint uVar46;
  uint uVar47;
  byte bVar50;
  uint uVar49;
  
  lVar10 = param_1[2];
  puVar11 = (uint *)*param_1;
  uVar20 = (long)param_3 - (long)param_2;
  uVar19 = (long)uVar20 >> 3;
  if (uVar19 <= (ulong)(lVar10 - (long)puVar11 >> 3)) {
    lVar10 = param_1[1];
    uVar20 = lVar10 - (long)puVar11;
    puVar13 = (uint *)((long)param_2 + uVar20);
    puVar18 = puVar13;
    if (uVar19 <= (ulong)((long)uVar20 >> 3)) {
      puVar18 = param_3;
    }
    puVar8 = puVar11;
    if ((long)puVar18 - (long)param_2 != 0) {
      uVar15 = ((long)puVar18 - (long)param_2) - 8;
      puVar14 = param_2;
      if ((0x1f < uVar15) &&
         ((lVar16 = (uVar15 & 0xfffffffffffffff8) + 8, (uint *)((long)param_2 + lVar16) <= puVar11
          || ((uint *)((long)puVar11 + lVar16) <= param_2)))) {
        uVar1 = (uVar15 >> 3) + 1;
        uVar2 = 4;
        if ((uVar1 & 3) != 0) {
          uVar2 = uVar1 & 3;
        }
        lVar16 = ((uVar15 >> 3) - uVar2) + 1;
        puVar9 = puVar11;
        puVar17 = param_2;
        do {
          uVar3 = *puVar17;
          uVar21 = *(undefined1 *)((long)puVar17 + 1);
          uVar4 = puVar17[3];
          uVar22 = *(undefined1 *)((long)puVar17 + 0xd);
          uVar5 = puVar17[6];
          uVar24 = *(undefined1 *)((long)puVar17 + 0x19);
          uVar7 = puVar17[9];
          uVar25 = *(undefined1 *)((long)puVar17 + 0x25);
          bVar42 = *(byte *)((long)puVar9 + 3);
          bVar45 = *(byte *)((long)puVar9 + 0xf);
          bVar48 = *(byte *)((long)puVar9 + 0x1b);
          bVar50 = *(byte *)((long)puVar9 + 0x27);
          bVar26 = *(byte *)((long)puVar17 + 2) ^
                   (*(byte *)((long)puVar17 + 2) ^ *(byte *)((long)puVar9 + 2)) & 0xe0;
          bVar29 = *(byte *)((long)puVar17 + 0xe) ^
                   (*(byte *)((long)puVar17 + 0xe) ^ *(byte *)((long)puVar9 + 0xe)) & 0xe0;
          bVar32 = *(byte *)((long)puVar17 + 0x1a) ^
                   (*(byte *)((long)puVar17 + 0x1a) ^ *(byte *)((long)puVar9 + 0x1a)) & 0xe0;
          bVar33 = *(byte *)((long)puVar17 + 0x26) ^
                   (*(byte *)((long)puVar17 + 0x26) ^ *(byte *)((long)puVar9 + 0x26)) & 0xe0;
          *(char *)puVar9 = (char)uVar3;
          *(undefined1 *)((long)puVar9 + 1) = uVar21;
          *(byte *)((long)puVar9 + 2) = bVar26;
          *(byte *)((long)puVar9 + 3) = bVar42;
          *(char *)(puVar9 + 3) = (char)uVar4;
          *(undefined1 *)((long)puVar9 + 0xd) = uVar22;
          *(byte *)((long)puVar9 + 0xe) = bVar29;
          *(byte *)((long)puVar9 + 0xf) = bVar45;
          *(char *)(puVar9 + 6) = (char)uVar5;
          *(undefined1 *)((long)puVar9 + 0x19) = uVar24;
          *(byte *)((long)puVar9 + 0x1a) = bVar32;
          *(byte *)((long)puVar9 + 0x1b) = bVar48;
          *(char *)(puVar9 + 9) = (char)uVar7;
          *(undefined1 *)((long)puVar9 + 0x25) = uVar25;
          *(byte *)((long)puVar9 + 0x26) = bVar33;
          *(byte *)((long)puVar9 + 0x27) = bVar50;
          bVar6 = *(byte *)((long)puVar17 + 2);
          bVar23 = *(byte *)((long)puVar17 + 3);
          uVar40 = puVar17[1];
          bVar34 = (byte)(puVar17[2] >> 0x10);
          bVar35 = (byte)(puVar17[2] >> 0x18);
          uVar43 = puVar17[3];
          bVar36 = (byte)(puVar17[4] >> 0x10);
          bVar37 = (byte)(puVar17[4] >> 0x18);
          uVar46 = puVar17[5];
          bVar38 = (byte)(puVar17[6] >> 0x10);
          bVar39 = (byte)(puVar17[6] >> 0x18);
          uVar41 = puVar17[7];
          lVar16 = lVar16 + -4;
          *(undefined1 *)puVar17 = 0xff;
          *(undefined1 *)((long)puVar17 + 1) = 0xff;
          *(undefined1 *)((long)puVar17 + 2) = 0xff;
          *(byte *)((long)puVar17 + 3) = bVar23 | 0x7f;
          *(undefined1 *)(puVar17 + 3) = 0xff;
          *(undefined1 *)((long)puVar17 + 0xd) = 0xff;
          *(undefined1 *)((long)puVar17 + 0xe) = 0xff;
          *(byte *)((long)puVar17 + 0xf) = bVar35 | 0x7f;
          *(undefined1 *)(puVar17 + 6) = 0xff;
          *(undefined1 *)((long)puVar17 + 0x19) = 0xff;
          *(undefined1 *)((long)puVar17 + 0x1a) = 0xff;
          *(byte *)((long)puVar17 + 0x1b) = bVar37 | 0x7f;
          *(undefined1 *)(puVar17 + 9) = 0xff;
          *(undefined1 *)((long)puVar17 + 0x25) = 0xff;
          *(undefined1 *)((long)puVar17 + 0x26) = 0xff;
          *(byte *)((long)puVar17 + 0x27) = bVar39 | 0x7f;
          *(char *)puVar9 = (char)uVar3;
          *(undefined1 *)((long)puVar9 + 1) = uVar21;
          *(byte *)((long)puVar9 + 2) = bVar6 ^ (bVar6 ^ bVar26) & 0x1f;
          *(byte *)((long)puVar9 + 3) = bVar23 ^ (bVar23 ^ bVar42) & 0x80;
          puVar9[1] = uVar40;
          *(char *)(puVar9 + 3) = (char)uVar4;
          *(undefined1 *)((long)puVar9 + 0xd) = uVar22;
          *(byte *)((long)puVar9 + 0xe) = bVar34 ^ (bVar34 ^ bVar29) & 0x1f;
          *(byte *)((long)puVar9 + 0xf) = bVar35 ^ (bVar35 ^ bVar45) & 0x80;
          puVar9[3] = uVar43;
          *(char *)(puVar9 + 6) = (char)uVar5;
          *(undefined1 *)((long)puVar9 + 0x19) = uVar24;
          *(byte *)((long)puVar9 + 0x1a) = bVar36 ^ (bVar36 ^ bVar32) & 0x1f;
          *(byte *)((long)puVar9 + 0x1b) = bVar37 ^ (bVar37 ^ bVar48) & 0x80;
          puVar9[5] = uVar46;
          *(char *)(puVar9 + 9) = (char)uVar7;
          *(undefined1 *)((long)puVar9 + 0x25) = uVar25;
          *(byte *)((long)puVar9 + 0x26) = bVar38 ^ (bVar38 ^ bVar33) & 0x1f;
          *(byte *)((long)puVar9 + 0x27) = bVar39 ^ (bVar39 ^ bVar50) & 0x80;
          puVar9[7] = uVar41;
          puVar9 = puVar9 + 8;
          puVar8 = puVar11 + (uVar1 - uVar2) * 2;
          puVar14 = param_2 + (uVar1 - uVar2) * 2;
          puVar17 = puVar17 + 8;
        } while (lVar16 != 0);
      }
      do {
        uVar3 = *puVar14;
        uVar4 = *puVar8;
        *puVar8 = uVar4 & 0xffe00000 | uVar3 & 0x1fffff;
        *puVar8 = uVar4 & 0x80000000 | uVar3 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
        puVar9 = puVar14 + 2;
        *puVar14 = *puVar14 | 0x7fffffff;
        puVar8[1] = puVar14[1];
        puVar8 = puVar8 + 2;
        puVar14 = puVar9;
      } while (puVar9 != puVar18);
    }
    if ((ulong)((long)uVar20 >> 3) < uVar19) {
      puVar14 = (uint *)param_1[1];
      puVar8 = puVar14;
      if (puVar18 != param_3) {
        uVar19 = (long)puVar11 - lVar10;
        uVar15 = uVar20;
        if ((long)uVar20 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        uVar1 = uVar19;
        if ((long)uVar19 <= (long)uVar20) {
          uVar1 = uVar20;
        }
        puVar12 = (undefined1 *)((long)param_3 + (~(uVar15 * (uVar1 >> 3)) * 8 - (long)param_2));
        puVar11 = puVar13;
        if ((undefined1 *)0x1f < puVar12) {
          uVar15 = uVar20;
          if ((long)uVar20 < 0) {
            uVar15 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar15) {
            uVar15 = 1;
          }
          if ((long)uVar19 <= (long)uVar20) {
            uVar19 = uVar20;
          }
          uVar15 = uVar15 * (uVar19 >> 3);
          uVar19 = (ulong)((long)param_3 + (~uVar15 * 8 - (long)param_2)) >> 3;
          if ((param_2 + (uVar19 + uVar15) * 2 + 2 <= puVar14) ||
             (puVar14 + uVar19 * 2 + 2 <= puVar13)) {
            uVar15 = (ulong)puVar12 >> 3;
            uVar19 = uVar15 + 1;
            uVar20 = 4;
            if ((uVar19 & 3) != 0) {
              uVar20 = uVar19 & 3;
            }
            lVar10 = ~uVar15 + uVar20;
            puVar8 = puVar14 + (uVar19 - uVar20) * 2;
            puVar11 = puVar13 + (uVar19 - uVar20) * 2;
            do {
              uVar7 = *puVar13;
              uVar21 = *(undefined1 *)((long)puVar13 + 1);
              uVar22 = *(undefined1 *)((long)puVar13 + 2);
              bVar23 = *(byte *)((long)puVar13 + 3);
              uVar40 = puVar13[3];
              uVar24 = *(undefined1 *)((long)puVar13 + 0xd);
              uVar25 = *(undefined1 *)((long)puVar13 + 0xe);
              bVar26 = *(byte *)((long)puVar13 + 0xf);
              uVar43 = puVar13[6];
              uVar27 = *(undefined1 *)((long)puVar13 + 0x19);
              uVar28 = *(undefined1 *)((long)puVar13 + 0x1a);
              bVar29 = *(byte *)((long)puVar13 + 0x1b);
              uVar46 = puVar13[9];
              uVar30 = *(undefined1 *)((long)puVar13 + 0x25);
              uVar31 = *(undefined1 *)((long)puVar13 + 0x26);
              bVar32 = *(byte *)((long)puVar13 + 0x27);
              bVar6 = *(byte *)((long)puVar14 + 3);
              uVar3 = puVar14[2];
              uVar4 = puVar14[4];
              uVar5 = puVar14[6];
              uVar41 = puVar13[1];
              uVar44 = puVar13[3];
              uVar47 = puVar13[5];
              uVar49 = puVar13[7];
              lVar10 = lVar10 + 4;
              *puVar13 = *puVar13 | 0x7fffffff;
              puVar13[2] = puVar13[2] | 0x7fffffff;
              puVar13[4] = puVar13[4] | 0x7fffffff;
              puVar13[6] = puVar13[6] | 0x7fffffff;
              *(char *)puVar14 = (char)uVar7;
              *(undefined1 *)((long)puVar14 + 1) = uVar21;
              *(undefined1 *)((long)puVar14 + 2) = uVar22;
              *(byte *)((long)puVar14 + 3) = bVar23 ^ (bVar23 ^ bVar6) & 0x80;
              puVar14[1] = uVar41;
              *(char *)(puVar14 + 3) = (char)uVar40;
              *(undefined1 *)((long)puVar14 + 0xd) = uVar24;
              *(undefined1 *)((long)puVar14 + 0xe) = uVar25;
              *(byte *)((long)puVar14 + 0xf) = bVar26 ^ (bVar26 ^ (byte)(uVar3 >> 0x18)) & 0x80;
              puVar14[3] = uVar44;
              *(char *)(puVar14 + 6) = (char)uVar43;
              *(undefined1 *)((long)puVar14 + 0x19) = uVar27;
              *(undefined1 *)((long)puVar14 + 0x1a) = uVar28;
              *(byte *)((long)puVar14 + 0x1b) = bVar29 ^ (bVar29 ^ (byte)(uVar4 >> 0x18)) & 0x80;
              puVar14[5] = uVar47;
              *(char *)(puVar14 + 9) = (char)uVar46;
              *(undefined1 *)((long)puVar14 + 0x25) = uVar30;
              *(undefined1 *)((long)puVar14 + 0x26) = uVar31;
              *(byte *)((long)puVar14 + 0x27) = bVar32 ^ (bVar32 ^ (byte)(uVar5 >> 0x18)) & 0x80;
              puVar14[7] = uVar49;
              puVar14 = puVar14 + 8;
              puVar13 = puVar13 + 8;
            } while (lVar10 != 0);
          }
        }
        do {
          *puVar8 = *puVar8 & 0x80000000 | *puVar11 & 0x7fffffff;
          puVar13 = puVar11 + 2;
          *puVar11 = *puVar11 | 0x7fffffff;
          puVar8[1] = puVar11[1];
          puVar8 = puVar8 + 2;
          puVar11 = puVar13;
        } while (puVar13 != param_3);
      }
      param_1[1] = puVar8;
      return;
    }
LAB_0094d2e4:
    param_1[1] = puVar8;
    return;
  }
  if (puVar11 != (uint *)0x0) {
    param_1[1] = puVar11;
    free(puVar11);
    lVar10 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)uVar20) {
    if (uVar19 <= (ulong)(lVar10 >> 2)) {
      uVar19 = lVar10 >> 2;
    }
    if (0xffffffffffffffe < (ulong)(lVar10 >> 3)) {
      uVar19 = 0x1fffffffffffffff;
    }
    if (uVar19 >> 0x3d == 0) {
      puVar8 = (uint *)FUN_0068b3fc(uVar19 * 8);
      *param_1 = puVar8;
      param_1[1] = puVar8;
      param_1[2] = puVar8 + uVar19 * 2;
      if (param_2 != param_3) {
        uVar19 = uVar20 - 8;
        puVar11 = puVar8;
        if ((0x1f < uVar19) &&
           (((uint *)((long)param_2 + (uVar19 & 0xfffffffffffffff8) + 8) <= puVar8 ||
            ((uint *)((long)puVar8 + (uVar20 & 0xfffffffffffffff8)) <= param_2)))) {
          uVar20 = (uVar19 >> 3) + 1;
          uVar15 = 4;
          if ((uVar20 & 3) != 0) {
            uVar15 = uVar20 & 3;
          }
          lVar10 = ((uVar19 >> 3) - uVar15) + 1;
          puVar11 = puVar8 + (uVar20 - uVar15) * 2;
          puVar13 = param_2 + (uVar20 - uVar15) * 2;
          puVar18 = param_2;
          do {
            uVar7 = *puVar18;
            uVar21 = *(undefined1 *)((long)puVar18 + 1);
            uVar22 = *(undefined1 *)((long)puVar18 + 2);
            bVar23 = *(byte *)((long)puVar18 + 3);
            uVar40 = puVar18[3];
            uVar24 = *(undefined1 *)((long)puVar18 + 0xd);
            uVar25 = *(undefined1 *)((long)puVar18 + 0xe);
            bVar26 = *(byte *)((long)puVar18 + 0xf);
            uVar43 = puVar18[6];
            uVar27 = *(undefined1 *)((long)puVar18 + 0x19);
            uVar28 = *(undefined1 *)((long)puVar18 + 0x1a);
            bVar29 = *(byte *)((long)puVar18 + 0x1b);
            uVar46 = puVar18[9];
            uVar30 = *(undefined1 *)((long)puVar18 + 0x25);
            uVar31 = *(undefined1 *)((long)puVar18 + 0x26);
            bVar32 = *(byte *)((long)puVar18 + 0x27);
            bVar6 = *(byte *)((long)puVar8 + 3);
            uVar3 = puVar8[2];
            uVar4 = puVar8[4];
            uVar5 = puVar8[6];
            uVar41 = puVar18[1];
            uVar44 = puVar18[3];
            uVar47 = puVar18[5];
            uVar49 = puVar18[7];
            lVar10 = lVar10 + -4;
            *puVar18 = *puVar18 | 0x7fffffff;
            puVar18[2] = puVar18[2] | 0x7fffffff;
            puVar18[4] = puVar18[4] | 0x7fffffff;
            puVar18[6] = puVar18[6] | 0x7fffffff;
            *(char *)puVar8 = (char)uVar7;
            *(undefined1 *)((long)puVar8 + 1) = uVar21;
            *(undefined1 *)((long)puVar8 + 2) = uVar22;
            *(byte *)((long)puVar8 + 3) = bVar23 ^ (bVar23 ^ bVar6) & 0x80;
            puVar8[1] = uVar41;
            *(char *)(puVar8 + 3) = (char)uVar40;
            *(undefined1 *)((long)puVar8 + 0xd) = uVar24;
            *(undefined1 *)((long)puVar8 + 0xe) = uVar25;
            *(byte *)((long)puVar8 + 0xf) = bVar26 ^ (bVar26 ^ (byte)(uVar3 >> 0x18)) & 0x80;
            puVar8[3] = uVar44;
            *(char *)(puVar8 + 6) = (char)uVar43;
            *(undefined1 *)((long)puVar8 + 0x19) = uVar27;
            *(undefined1 *)((long)puVar8 + 0x1a) = uVar28;
            *(byte *)((long)puVar8 + 0x1b) = bVar29 ^ (bVar29 ^ (byte)(uVar4 >> 0x18)) & 0x80;
            puVar8[5] = uVar47;
            *(char *)(puVar8 + 9) = (char)uVar46;
            *(undefined1 *)((long)puVar8 + 0x25) = uVar30;
            *(undefined1 *)((long)puVar8 + 0x26) = uVar31;
            *(byte *)((long)puVar8 + 0x27) = bVar32 ^ (bVar32 ^ (byte)(uVar5 >> 0x18)) & 0x80;
            puVar8[7] = uVar49;
            puVar8 = puVar8 + 8;
            param_2 = puVar13;
            puVar18 = puVar18 + 8;
          } while (lVar10 != 0);
        }
        do {
          *puVar11 = *puVar11 & 0x80000000 | *param_2 & 0x7fffffff;
          puVar13 = param_2 + 2;
          *param_2 = *param_2 | 0x7fffffff;
          puVar11[1] = param_2[1];
          puVar8 = puVar11 + 2;
          puVar11 = puVar8;
          param_2 = puVar13;
        } while (puVar13 != param_3);
      }
      goto LAB_0094d2e4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0094d300  FUN_0094d300  size=1348

void FUN_0094d300(uint *param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  uint *puVar18;
  
LAB_0094d31c:
  puVar18 = param_2 + -2;
  puVar15 = param_1;
LAB_0094d324:
  param_1 = puVar15;
  lVar12 = (long)param_2 - (long)param_1;
  uVar8 = lVar12 >> 3;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_0094d69c_caseD_0;
  case 2:
    if ((int)param_2[-1] <= (int)param_1[1]) {
      return;
    }
    uVar3 = *param_1;
    *param_1 = uVar3 | 0x7fffffff;
    uVar4 = param_2[-2];
    *param_1 = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar4 & 0x1fffff;
    *param_1 = uVar3 & 0x80000000 | uVar4 & 0x1fffff | (param_2[-2] >> 0x15 & 0x3ff) << 0x15;
    param_2[-2] = param_2[-2] & 0x80000000 | uVar3 & 0x7fffffff;
    uVar3 = param_1[1];
    param_1[1] = param_2[-1];
    param_2[-1] = uVar3;
    return;
  case 3:
    FUN_0094d844(param_1,param_1 + 2,puVar18);
    return;
  case 4:
    FUN_0094d9e0(param_1,param_1 + 2,param_1 + 4,puVar18);
    return;
  case 5:
    FUN_0094db2c(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar18);
    return;
  default:
    if (0x37 < lVar12) {
      uVar7 = uVar8;
      if ((long)uVar8 < 0) {
        uVar7 = uVar8 + 1;
      }
      puVar15 = param_1 + ((long)uVar7 >> 1) * 2;
      if (lVar12 < 0x1f39) {
        iVar6 = FUN_0094d844(param_1,puVar15,puVar18);
      }
      else {
        uVar1 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar1 = uVar8;
        }
        lVar12 = (uVar1 & 0x7ffffffffffffffc) * 2;
        iVar6 = FUN_0094db2c(param_1,(long)param_1 + lVar12,puVar15,(long)puVar15 + lVar12,puVar18);
      }
      uVar3 = param_1[1];
      if ((int)uVar3 <= (int)param_1[((long)uVar7 >> 1) * 2 + 1]) goto LAB_0094d3c8;
      puVar11 = param_1 + 2;
      puVar9 = puVar18;
      if (puVar11 < puVar18) goto LAB_0094d438;
      goto LAB_0094d3bc;
    }
    FUN_0094d844(param_1,param_1 + 2,param_1 + 4);
    if (param_1 + 6 == param_2) {
      return;
    }
    lVar12 = 0;
    puVar15 = param_1 + 6;
    puVar18 = param_1 + 4;
  }
LAB_0094d7c0:
  puVar11 = puVar15;
  uVar3 = puVar11[1];
  if ((int)puVar18[1] < (int)uVar3) {
    uVar4 = *puVar11;
    uVar5 = *puVar18;
    *puVar11 = uVar4 & 0x80000000 | uVar5 & 0x7fffffff;
    *puVar18 = uVar5 | 0x7fffffff;
    puVar11[1] = puVar18[1];
    puVar15 = param_1;
    lVar16 = lVar12;
    if (puVar18 != param_1) {
      do {
        iVar6 = *(int *)((long)param_1 + lVar16 + 0xc);
        if ((int)uVar3 <= iVar6) {
          puVar15 = (uint *)((long)param_1 + lVar16 + 0x10);
          break;
        }
        uVar5 = *(uint *)((long)param_1 + lVar16 + 8);
        lVar17 = lVar16 + -8;
        *(uint *)((long)param_1 + lVar16 + 8) = uVar5 | 0x7fffffff;
        *(uint *)((long)param_1 + lVar16 + 0x10) =
             *(uint *)((long)param_1 + lVar16 + 0x10) & 0x80000000 | uVar5 & 0x7fffffff;
        *(int *)((long)param_1 + lVar16 + 0x14) = iVar6;
        lVar16 = lVar17;
      } while (lVar17 != -0x10);
    }
    *puVar15 = *puVar15 & 0x80000000 | uVar4 & 0x7fffffff;
    puVar15[1] = uVar3;
  }
  lVar12 = lVar12 + 8;
  puVar15 = puVar11 + 2;
  puVar18 = puVar11;
  if (puVar11 + 2 == param_2) {
switchD_0094d69c_caseD_0:
    return;
  }
  goto LAB_0094d7c0;
LAB_0094d3c8:
  puVar11 = param_2;
  while (puVar13 = puVar11, param_1 + 4 != puVar13) {
    puVar11 = puVar13 + -2;
    if ((int)param_1[((long)uVar7 >> 1) * 2 + 1] < (int)puVar13[-3]) goto code_r0x0094d3e8;
  }
  puVar11 = param_1 + 2;
  if ((int)uVar3 <= (int)param_2[-1]) {
    if (puVar11 == puVar18) {
      return;
    }
    puVar11 = param_1 + 4;
    while ((int)uVar3 <= (int)puVar11[-1]) {
      puVar11 = puVar11 + 2;
      if (param_2 == puVar11) {
        return;
      }
    }
    uVar3 = puVar11[-2];
    puVar11[-2] = uVar3 | 0x7fffffff;
    uVar4 = param_2[-2];
    puVar11[-2] = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar4 & 0x1fffff;
    puVar11[-2] = uVar3 & 0x80000000 | uVar4 & 0x1fffff | (param_2[-2] >> 0x15 & 0x3ff) << 0x15;
    param_2[-2] = param_2[-2] & 0x80000000 | uVar3 & 0x7fffffff;
    uVar3 = puVar11[-1];
    puVar11[-1] = param_2[-1];
    param_2[-1] = uVar3;
  }
  puVar13 = puVar18;
  if (puVar11 == puVar18) {
    return;
  }
  while( true ) {
    puVar15 = puVar11 + -2;
    do {
      puVar9 = puVar15;
      puVar15 = puVar9 + 2;
    } while ((int)param_1[1] <= (int)puVar9[3]);
    puVar11 = puVar9 + 4;
    do {
      puVar14 = puVar13;
      puVar13 = puVar14 + -2;
    } while ((int)puVar14[-1] < (int)param_1[1]);
    if (puVar13 <= puVar15) break;
    uVar3 = *puVar15;
    *puVar15 = uVar3 | 0x7fffffff;
    uVar4 = *puVar13;
    *puVar15 = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar4 & 0x1fffff;
    *puVar15 = uVar3 & 0x80000000 | uVar4 & 0x1fffff | (*puVar13 >> 0x15 & 0x3ff) << 0x15;
    *puVar13 = *puVar13 & 0x80000000 | uVar3 & 0x7fffffff;
    uVar3 = puVar9[3];
    puVar9[3] = puVar14[-1];
    puVar14[-1] = uVar3;
  }
  goto LAB_0094d324;
code_r0x0094d3e8:
  uVar3 = *param_1;
  iVar6 = iVar6 + 1;
  *param_1 = uVar3 | 0x7fffffff;
  puVar9 = puVar13 + -4;
  uVar4 = *puVar9;
  *param_1 = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar4 & 0x1fffff;
  *param_1 = uVar3 & 0x80000000 | uVar4 & 0x1fffff | (*puVar9 >> 0x15 & 0x3ff) << 0x15;
  *puVar9 = *puVar9 & 0x80000000 | uVar3 & 0x7fffffff;
  uVar3 = param_1[1];
  param_1[1] = puVar13[-3];
  puVar13[-3] = uVar3;
  puVar11 = param_1 + 2;
  if (puVar11 < puVar9) {
LAB_0094d438:
    while( true ) {
      puVar13 = puVar11 + -2;
      do {
        puVar14 = puVar13;
        puVar13 = puVar14 + 2;
      } while ((int)puVar15[1] < (int)puVar14[3]);
      puVar11 = puVar14 + 4;
      do {
        puVar10 = puVar9;
        puVar9 = puVar10 + -2;
      } while ((int)puVar10[-1] <= (int)puVar15[1]);
      if (puVar9 < puVar13) break;
      uVar3 = *puVar13;
      iVar6 = iVar6 + 1;
      puVar2 = puVar9;
      if (puVar15 != puVar13) {
        puVar2 = puVar15;
      }
      *puVar13 = uVar3 | 0x7fffffff;
      uVar4 = *puVar9;
      *puVar13 = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar4 & 0x1fffff;
      *puVar13 = uVar3 & 0x80000000 | uVar4 & 0x1fffff | (*puVar9 >> 0x15 & 0x3ff) << 0x15;
      *puVar9 = *puVar9 & 0x80000000 | uVar3 & 0x7fffffff;
      uVar3 = puVar14[3];
      puVar14[3] = puVar10[-1];
      puVar10[-1] = uVar3;
      puVar15 = puVar2;
    }
    if (puVar13 == puVar15) goto LAB_0094d51c;
  }
  else {
LAB_0094d3bc:
    puVar13 = param_1 + 2;
    if (puVar13 == puVar15) goto LAB_0094d51c;
  }
  if ((int)puVar13[1] < (int)puVar15[1]) {
    uVar3 = *puVar13;
    iVar6 = iVar6 + 1;
    *puVar13 = uVar3 | 0x7fffffff;
    uVar4 = *puVar15;
    *puVar13 = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar4 & 0x1fffff;
    *puVar13 = uVar3 & 0x80000000 | uVar4 & 0x1fffff | (*puVar15 >> 0x15 & 0x3ff) << 0x15;
    *puVar15 = *puVar15 & 0x80000000 | uVar3 & 0x7fffffff;
    uVar3 = puVar13[1];
    puVar13[1] = puVar15[1];
    puVar15[1] = uVar3;
  }
LAB_0094d51c:
  if (iVar6 == 0) {
    uVar8 = FUN_0094dce0(param_1,puVar13);
    uVar7 = FUN_0094dce0(puVar13 + 2,param_2);
    if ((uVar7 & 1) != 0) goto LAB_0094d67c;
    puVar15 = puVar13 + 2;
    if ((uVar8 & 1) != 0) goto LAB_0094d324;
  }
  if ((long)param_2 - (long)puVar13 <= (long)puVar13 - (long)param_1) {
    FUN_0094d300(puVar13 + 2,param_2);
    param_2 = puVar13;
    goto LAB_0094d31c;
  }
  FUN_0094d300(param_1,puVar13);
  puVar15 = puVar13 + 2;
  goto LAB_0094d324;
LAB_0094d67c:
  param_2 = puVar13;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_0094d31c;
}


// ==== 0094d844  FUN_0094d844  size=412

undefined8 FUN_0094d844(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = param_2[1];
  uVar2 = param_3[1];
  if ((int)param_1[1] < (int)uVar1) {
    uVar3 = *param_1;
    uVar4 = uVar3 | 0x7fffffff;
    *param_1 = uVar4;
    if ((int)uVar1 < (int)uVar2) {
      uVar1 = *param_3;
      *param_1 = uVar4 & 0xffe00000 | uVar1 & 0x1fffff;
      *param_1 = uVar3 & 0x80000000 | uVar1 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
      *param_3 = *param_3 & 0x80000000 | uVar3 & 0x7fffffff;
      uVar1 = param_1[1];
      param_1[1] = param_3[1];
      param_3[1] = uVar1;
      return 1;
    }
    uVar1 = *param_2;
    *param_1 = uVar4 & 0xffe00000 | uVar1 & 0x1fffff;
    *param_1 = uVar3 & 0x80000000 | uVar1 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
    *param_2 = *param_2 & 0x80000000 | uVar3 & 0x7fffffff;
    uVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar1;
    if ((int)uVar1 < (int)param_3[1]) {
      uVar1 = *param_2;
      *param_2 = uVar1 | 0x7fffffff;
      uVar2 = *param_3;
      *param_2 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
      *param_2 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
      *param_3 = *param_3 & 0x80000000 | uVar1 & 0x7fffffff;
      uVar1 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = uVar1;
      return 2;
    }
  }
  else {
    if ((int)uVar2 <= (int)uVar1) {
      return 0;
    }
    uVar1 = *param_2;
    *param_2 = uVar1 | 0x7fffffff;
    uVar2 = *param_3;
    *param_2 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_2 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
    *param_3 = *param_3 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar1;
    if ((int)param_1[1] < (int)param_2[1]) {
      uVar1 = *param_1;
      *param_1 = uVar1 | 0x7fffffff;
      uVar2 = *param_2;
      *param_1 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
      *param_1 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
      *param_2 = *param_2 & 0x80000000 | uVar1 & 0x7fffffff;
      uVar1 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = uVar1;
      return 2;
    }
  }
  return 1;
}


// ==== 0094d9e0  FUN_0094d9e0  size=332

ulong FUN_0094d9e0(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = FUN_0094d844();
  if ((int)param_3[1] < (int)param_4[1]) {
    uVar1 = *param_3;
    *param_3 = uVar1 | 0x7fffffff;
    uVar2 = *param_4;
    *param_3 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_3 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_4 >> 0x15 & 0x3ff) << 0x15;
    *param_4 = *param_4 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar1;
    iVar3 = (int)uVar4;
    if ((int)param_3[1] <= (int)param_2[1]) {
      return (ulong)(iVar3 + 1);
    }
    uVar1 = *param_2;
    *param_2 = uVar1 | 0x7fffffff;
    uVar2 = *param_3;
    *param_2 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_2 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
    *param_3 = *param_3 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar1;
    if ((int)param_2[1] <= (int)param_1[1]) {
      return (ulong)(iVar3 + 2);
    }
    uVar1 = *param_1;
    uVar4 = (ulong)(iVar3 + 3);
    *param_1 = uVar1 | 0x7fffffff;
    uVar2 = *param_2;
    *param_1 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_1 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
    *param_2 = *param_2 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar1;
  }
  return uVar4;
}


// ==== 0094db2c  FUN_0094db2c  size=436

ulong FUN_0094db2c(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = FUN_0094d9e0();
  if ((int)param_4[1] < (int)param_5[1]) {
    uVar1 = *param_4;
    *param_4 = uVar1 | 0x7fffffff;
    uVar2 = *param_5;
    *param_4 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_4 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_5 >> 0x15 & 0x3ff) << 0x15;
    *param_5 = *param_5 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = uVar1;
    iVar3 = (int)uVar4;
    if ((int)param_4[1] <= (int)param_3[1]) {
      return (ulong)(iVar3 + 1);
    }
    uVar1 = *param_3;
    *param_3 = uVar1 | 0x7fffffff;
    uVar2 = *param_4;
    *param_3 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_3 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_4 >> 0x15 & 0x3ff) << 0x15;
    *param_4 = *param_4 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar1;
    if ((int)param_3[1] <= (int)param_2[1]) {
      return (ulong)(iVar3 + 2);
    }
    uVar1 = *param_2;
    *param_2 = uVar1 | 0x7fffffff;
    uVar2 = *param_3;
    *param_2 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_2 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
    *param_3 = *param_3 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar1;
    if ((int)param_2[1] <= (int)param_1[1]) {
      return (ulong)(iVar3 + 3);
    }
    uVar1 = *param_1;
    uVar4 = (ulong)(iVar3 + 4);
    *param_1 = uVar1 | 0x7fffffff;
    uVar2 = *param_2;
    *param_1 = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_1 = uVar1 & 0x80000000 | uVar2 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
    *param_2 = *param_2 & 0x80000000 | uVar1 & 0x7fffffff;
    uVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar1;
  }
  return uVar4;
}


// ==== 0094dce0  FUN_0094dce0  size=524

uint FUN_0094dce0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint extraout_w9;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return 1;
  case 2:
    if ((int)param_1[1] < (int)param_2[-1]) {
      uVar5 = *param_1;
      *param_1 = uVar5 | 0x7fffffff;
      uVar3 = param_2[-2];
      *param_1 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar3 & 0x1fffff;
      *param_1 = uVar5 & 0x80000000 | uVar3 & 0x1fffff | (param_2[-2] >> 0x15 & 0x3ff) << 0x15;
      param_2[-2] = param_2[-2] & 0x80000000 | uVar5 & 0x7fffffff;
      uVar5 = param_1[1];
      param_1[1] = param_2[-1];
      param_2[-1] = uVar5;
    }
    break;
  case 3:
    FUN_0094d844(param_1,param_1 + 2,param_2 + -2);
    break;
  case 4:
    FUN_0094d9e0(param_1,param_1 + 2,param_1 + 4,param_2 + -2);
    break;
  case 5:
    FUN_0094db2c(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_0094d844(param_1,param_1 + 2,param_1 + 4);
    uVar5 = extraout_w9;
    if (param_1 + 6 != param_2) {
      lVar4 = 0;
      uVar5 = 0;
      puVar7 = param_1 + 6;
      puVar10 = param_1 + 4;
      do {
        puVar6 = puVar7;
        uVar3 = puVar6[1];
        if ((int)puVar10[1] < (int)uVar3) {
          uVar1 = *puVar6;
          *puVar6 = uVar1 | 0x7fffffff;
          uVar2 = *puVar10;
          *puVar6 = uVar1 & 0x80000000 | uVar2 & 0x7fffffff;
          *puVar10 = uVar2 | 0x7fffffff;
          puVar6[1] = puVar10[1];
          puVar7 = param_1;
          lVar8 = lVar4;
          if (puVar10 != param_1) {
            do {
              if ((int)uVar3 <= *(int *)((long)param_1 + lVar8 + 0xc)) {
                puVar7 = (uint *)((long)param_1 + lVar8 + 0x10);
                break;
              }
              uVar2 = *(uint *)((long)param_1 + lVar8 + 8);
              lVar9 = lVar8 + -8;
              *(uint *)((long)param_1 + lVar8 + 8) = uVar2 | 0x7fffffff;
              *(uint *)((long)param_1 + lVar8 + 0x10) =
                   *(uint *)((long)param_1 + lVar8 + 0x10) & 0x80000000 | uVar2 & 0x7fffffff;
              *(undefined4 *)((long)param_1 + lVar8 + 0x14) =
                   *(undefined4 *)((long)param_1 + lVar8 + 0xc);
              lVar8 = lVar9;
            } while (lVar9 != -0x10);
          }
          uVar5 = uVar5 + 1;
          *puVar7 = *puVar7 & 0x80000000 | uVar1 & 0x7fffffff;
          puVar7[1] = uVar3;
          if (uVar5 == 8) {
            uVar3 = 0;
            uVar5 = (uint)(puVar6 + 2 == param_2);
            goto LAB_0094ded8;
          }
        }
        lVar4 = lVar4 + 8;
        puVar7 = puVar6 + 2;
        puVar10 = puVar6;
      } while (puVar6 + 2 != param_2);
    }
    uVar3 = 1;
LAB_0094ded8:
    return uVar3 | uVar5 & 1;
  }
  return 1;
}


// ==== 0094deec  FUN_0094deec  size=440

void FUN_0094deec(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_48;
  long local_40;
  undefined8 *local_38;
  long local_30;
  
  uVar1 = (param_1[1] - *param_1 >> 6) * -0x5555555555555555 + 1;
  if (0x155555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 6;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x155555555555555;
  }
  FUN_00946238(&local_48,uVar1);
  uVar6 = *param_2;
  local_38[1] = param_2[1];
  *local_38 = uVar6;
  uVar6 = param_2[2];
  local_38[3] = param_2[3];
  local_38[2] = uVar6;
  uVar6 = param_2[4];
  *(undefined4 *)(local_38 + 5) = *(undefined4 *)(param_2 + 5);
  local_38[4] = uVar6;
  uVar8 = param_2[0xc];
  uVar7 = param_2[0xf];
  uVar6 = param_2[0xe];
  uVar10 = param_2[9];
  uVar9 = param_2[8];
  uVar12 = param_2[0xb];
  uVar11 = param_2[10];
  local_38[0xd] = param_2[0xd];
  local_38[0xc] = uVar8;
  local_38[0xf] = uVar7;
  local_38[0xe] = uVar6;
  local_38[9] = uVar10;
  local_38[8] = uVar9;
  local_38[0xb] = uVar12;
  local_38[10] = uVar11;
  uVar8 = param_2[0x14];
  uVar7 = param_2[0x17];
  uVar6 = param_2[0x16];
  uVar10 = param_2[0x11];
  uVar9 = param_2[0x10];
  uVar12 = param_2[0x13];
  uVar11 = param_2[0x12];
  local_38[0x15] = param_2[0x15];
  local_38[0x14] = uVar8;
  local_38[0x17] = uVar7;
  local_38[0x16] = uVar6;
  local_38[0x11] = uVar10;
  local_38[0x10] = uVar9;
  local_38[0x13] = uVar12;
  local_38[0x12] = uVar11;
  uVar6 = param_2[6];
  local_38[7] = param_2[7];
  local_38[6] = uVar6;
  puVar2 = local_38 + 0x18;
  local_38 = (undefined8 *)*param_1;
  lVar4 = param_1[1];
  local_48 = (long)local_38;
  if ((undefined8 *)lVar4 != local_38) {
    do {
      uVar6 = *(undefined8 *)(lVar4 + -0xc0);
      *(undefined8 *)(local_40 + -0xb8) = *(undefined8 *)(lVar4 + -0xb8);
      *(undefined8 *)(local_40 + -0xc0) = uVar6;
      uVar6 = *(undefined8 *)(lVar4 + -0xb0);
      *(undefined8 *)(local_40 + -0xa8) = *(undefined8 *)(lVar4 + -0xa8);
      *(undefined8 *)(local_40 + -0xb0) = uVar6;
      uVar6 = *(undefined8 *)(lVar4 + -0xa0);
      *(undefined4 *)(local_40 + -0x98) = *(undefined4 *)(lVar4 + -0x98);
      *(undefined8 *)(local_40 + -0xa0) = uVar6;
      uVar8 = *(undefined8 *)(lVar4 + -0x60);
      uVar7 = *(undefined8 *)(lVar4 + -0x48);
      uVar6 = *(undefined8 *)(lVar4 + -0x50);
      uVar10 = *(undefined8 *)(lVar4 + -0x78);
      uVar9 = *(undefined8 *)(lVar4 + -0x80);
      uVar12 = *(undefined8 *)(lVar4 + -0x68);
      uVar11 = *(undefined8 *)(lVar4 + -0x70);
      *(undefined8 *)(local_40 + -0x58) = *(undefined8 *)(lVar4 + -0x58);
      *(undefined8 *)(local_40 + -0x60) = uVar8;
      *(undefined8 *)(local_40 + -0x48) = uVar7;
      *(undefined8 *)(local_40 + -0x50) = uVar6;
      *(undefined8 *)(local_40 + -0x78) = uVar10;
      *(undefined8 *)(local_40 + -0x80) = uVar9;
      *(undefined8 *)(local_40 + -0x68) = uVar12;
      *(undefined8 *)(local_40 + -0x70) = uVar11;
      uVar8 = *(undefined8 *)(lVar4 + -0x20);
      uVar7 = *(undefined8 *)(lVar4 + -8);
      uVar6 = *(undefined8 *)(lVar4 + -0x10);
      uVar10 = *(undefined8 *)(lVar4 + -0x38);
      uVar9 = *(undefined8 *)(lVar4 + -0x40);
      uVar12 = *(undefined8 *)(lVar4 + -0x28);
      uVar11 = *(undefined8 *)(lVar4 + -0x30);
      *(undefined8 *)(local_40 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
      *(undefined8 *)(local_40 + -0x20) = uVar8;
      *(undefined8 *)(local_40 + -8) = uVar7;
      *(undefined8 *)(local_40 + -0x10) = uVar6;
      *(undefined8 *)(local_40 + -0x38) = uVar10;
      *(undefined8 *)(local_40 + -0x40) = uVar9;
      *(undefined8 *)(local_40 + -0x28) = uVar12;
      *(undefined8 *)(local_40 + -0x30) = uVar11;
      puVar3 = (undefined8 *)(lVar4 + -0x88);
      uVar6 = *(undefined8 *)(lVar4 + -0x90);
      lVar4 = lVar4 + -0xc0;
      *(undefined8 *)(local_40 + -0x88) = *puVar3;
      *(undefined8 *)(local_40 + -0x90) = uVar6;
      local_40 = local_40 + -0xc0;
    } while (local_38 != (undefined8 *)lVar4);
    local_38 = (undefined8 *)param_1[1];
    local_48 = *param_1;
  }
  *param_1 = local_40;
  param_1[1] = (long)puVar2;
  lVar4 = param_1[2];
  param_1[2] = local_30;
  if ((long)local_38 - local_48 != 0) {
    local_38 = (undefined8 *)
               ((long)local_38 +
               ((((long)local_38 - local_48) - 0xc0U) / 0xc0 ^ 0xffffffffffffffff) * 0xc0);
  }
  if (local_48 != 0) {
    local_40 = local_48;
    local_30 = lVar4;
    free(*(void **)(local_48 + -8));
  }
  return;
}


// ==== 0094e0a4  FUN_0094e0a4  size=836

void FUN_0094e0a4(long *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  void *pvVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar9 = param_1[1] - *param_1 >> 4;
  uVar5 = lVar9 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x13b13b13b13b13b < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 4;
  uVar7 = lVar3 * -0x6276276276276276;
  if (uVar5 <= uVar7) {
    uVar5 = uVar7;
  }
  if (0x9d89d89d89d89c < (ulong)(lVar3 * 0x4ec4ec4ec4ec4ec5)) {
    uVar5 = 0x13b13b13b13b13b;
  }
  if (uVar5 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x13b13b13b13b13b < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar5 * 0xd0);
  }
  uVar1 = *param_2;
  puVar4 = (undefined4 *)(lVar3 + lVar9 * 0x10);
  *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 1);
  *puVar4 = uVar1;
  uVar11 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(puVar4 + 2) = uVar11;
  *(undefined8 *)(param_2 + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 2) = 0xffffffffffffffff;
  *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(param_2 + 6);
  uVar11 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(puVar4 + 8) = uVar11;
  uVar11 = *(undefined8 *)(param_2 + 0xc);
  puVar4[0xe] = param_2[0xe];
  *(undefined8 *)(puVar4 + 0xc) = uVar11;
  *(undefined1 *)(puVar4 + 0x10) = 0;
  if (*(char *)(param_2 + 0x10) != '\0') {
    uVar13 = *(undefined8 *)(param_2 + 0x16);
    uVar11 = *(undefined8 *)(param_2 + 0x14);
    uVar15 = *(undefined8 *)(param_2 + 0x1a);
    uVar14 = *(undefined8 *)(param_2 + 0x18);
    lVar12 = lVar3 + lVar9 * 0x10;
    *(undefined8 *)(lVar12 + 0x70) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(lVar12 + 0x58) = uVar13;
    *(undefined8 *)(lVar12 + 0x50) = uVar11;
    *(undefined8 *)(lVar12 + 0x68) = uVar15;
    *(undefined8 *)(lVar12 + 0x60) = uVar14;
    *(undefined8 *)(lVar12 + 0x78) = *(undefined8 *)(param_2 + 0x1e);
    uVar11 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x1e) = 0xffffffffffffffff;
    *(undefined8 *)(lVar12 + 0x88) = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(lVar12 + 0x80) = uVar11;
    uVar11 = *(undefined8 *)(param_2 + 0x24);
    *(undefined4 *)(lVar12 + 0x98) = param_2[0x26];
    *(undefined8 *)(lVar12 + 0x90) = uVar11;
    uVar11 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(lVar12 + 0xa8) = *(undefined8 *)(param_2 + 0x2a);
    *(undefined8 *)(lVar12 + 0xa0) = uVar11;
    uVar11 = *(undefined8 *)(param_2 + 0x2c);
    *(undefined4 *)(lVar12 + 0xb8) = param_2[0x2e];
    *(undefined8 *)(lVar12 + 0xb0) = uVar11;
    *(undefined1 *)(puVar4 + 0x10) = 1;
    *(undefined1 *)(param_2 + 0x10) = 0;
  }
  lVar12 = lVar3 + uVar5 * 0xd0;
  *(undefined8 *)(lVar3 + lVar9 * 0x10 + 0xc0) = *(undefined8 *)(param_2 + 0x30);
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + 0x34);
    param_1[2] = lVar12;
  }
  else {
    lVar9 = 0;
    do {
      uVar1 = *(undefined4 *)((long)pvVar2 + lVar9 + -0xd0);
      *(undefined1 *)((long)puVar4 + lVar9 + -0xcc) = *(undefined1 *)((long)pvVar2 + lVar9 + -0xcc);
      *(undefined4 *)((long)puVar4 + lVar9 + -0xd0) = uVar1;
      *(undefined8 *)((long)puVar4 + lVar9 + -200) = *(undefined8 *)((long)pvVar2 + lVar9 + -200);
      *(undefined8 *)((long)puVar4 + lVar9 + -0xc0) = *(undefined8 *)((long)pvVar2 + lVar9 + -0xc0);
      *(undefined8 *)((long)puVar4 + lVar9 + -0xb8) = *(undefined8 *)((long)pvVar2 + lVar9 + -0xb8);
      uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0xb0);
      *(undefined8 *)((long)puVar4 + lVar9 + -0xa8) = *(undefined8 *)((long)pvVar2 + lVar9 + -0xa8);
      *(undefined8 *)((long)puVar4 + lVar9 + -0xb0) = uVar11;
      uVar1 = *(undefined4 *)((long)pvVar2 + lVar9 + -0x98);
      uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0xa0);
      *(undefined1 *)((long)puVar4 + lVar9 + -0x90) = 0;
      *(undefined4 *)((long)puVar4 + lVar9 + -0x98) = uVar1;
      *(undefined8 *)((long)puVar4 + lVar9 + -0xa0) = uVar11;
      if (*(char *)((long)pvVar2 + lVar9 + -0x90) != '\0') {
        uVar15 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x78);
        uVar14 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x80);
        uVar13 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x68);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x70);
        *(undefined8 *)((long)puVar4 + lVar9 + -0x60) =
             *(undefined8 *)((long)pvVar2 + lVar9 + -0x60);
        *(undefined8 *)((long)puVar4 + lVar9 + -0x78) = uVar15;
        *(undefined8 *)((long)puVar4 + lVar9 + -0x80) = uVar14;
        *(undefined8 *)((long)puVar4 + lVar9 + -0x68) = uVar13;
        *(undefined8 *)((long)puVar4 + lVar9 + -0x70) = uVar11;
        *(undefined8 *)((long)puVar4 + lVar9 + -0x58) =
             *(undefined8 *)((long)pvVar2 + lVar9 + -0x58);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x50);
        *(undefined8 *)((long)puVar4 + lVar9 + -0x48) =
             *(undefined8 *)((long)pvVar2 + lVar9 + -0x48);
        *(undefined8 *)((long)puVar4 + lVar9 + -0x50) = uVar11;
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x40);
        *(undefined4 *)((long)puVar4 + lVar9 + -0x38) =
             *(undefined4 *)((long)pvVar2 + lVar9 + -0x38);
        *(undefined8 *)((long)puVar4 + lVar9 + -0x40) = uVar11;
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x30);
        *(undefined8 *)((long)puVar4 + lVar9 + -0x28) =
             *(undefined8 *)((long)pvVar2 + lVar9 + -0x28);
        *(undefined8 *)((long)puVar4 + lVar9 + -0x30) = uVar11;
        uVar1 = *(undefined4 *)((long)pvVar2 + lVar9 + -0x18);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x20);
        *(undefined1 *)((long)puVar4 + lVar9 + -0x90) = 1;
        *(undefined4 *)((long)puVar4 + lVar9 + -0x18) = uVar1;
        *(undefined8 *)((long)puVar4 + lVar9 + -0x20) = uVar11;
      }
      lVar3 = lVar9 + -0xd0;
      *(undefined8 *)((long)puVar4 + lVar9 + -0x10) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x10);
      lVar9 = lVar3;
    } while ((long)__ptr - (long)pvVar2 != lVar3);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar4 + lVar3;
    param_1[1] = (long)(puVar4 + 0x34);
    param_1[2] = lVar12;
    if ((long)pvVar2 - (long)__ptr != 0) {
      uVar5 = ((long)pvVar2 - (long)__ptr) - 0xd0;
      if (0xcf < uVar5) {
        uVar5 = uVar5 / 0xd0 + 1;
        uVar8 = uVar5 & 0x3fffffffffffffe;
        pcVar10 = (char *)((long)pvVar2 + -0x160);
        uVar7 = uVar8;
        do {
          if (pcVar10[0xd0] != '\0') {
            pcVar10[0xd0] = '\0';
          }
          if (*pcVar10 != '\0') {
            *pcVar10 = '\0';
          }
          uVar7 = uVar7 - 2;
          pcVar10 = pcVar10 + -0x1a0;
        } while (uVar7 != 0);
        pvVar2 = (void *)((long)pvVar2 + uVar8 * -0xd0);
        if (uVar5 == uVar8) goto LAB_0094e390;
      }
      do {
        pvVar6 = (void *)((long)pvVar2 + -0xd0);
        if (*(char *)((long)pvVar2 + -0x90) != '\0') {
          *(undefined1 *)((long)pvVar2 + -0x90) = 0;
        }
        pvVar2 = pvVar6;
      } while (__ptr != pvVar6);
    }
  }
LAB_0094e390:
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0094e3e8  FUN_0094e3e8  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094e3e8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01997438;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998980;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0094e478 to 0094e4a3 has its CatchHandler @ 0094e4e8 */
  local_140 = param_6;
  local_138 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 0094ea3c  FUN_0094ea3c  size=9288

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094ea3c(long *param_1,undefined8 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined4 param_6,char *param_7,void **param_8)

{
  long *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  bool bVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  ulong uVar22;
  long *plVar23;
  void *pvVar24;
  void **ppvVar25;
  long *plVar26;
  long *plVar27;
  size_t sVar28;
  undefined8 *puVar29;
  long lVar30;
  code *pcVar31;
  long lVar32;
  ulong uVar33;
  long *plVar34;
  uint uVar35;
  uint uVar36;
  long *plVar37;
  ulong uVar38;
  void **ppvVar39;
  ulong uVar40;
  void **ppvVar41;
  void *pvVar42;
  void *pvVar43;
  undefined *puVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  float fVar49;
  double dVar50;
  float fVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double unaff_d10;
  double dVar61;
  long *local_460;
  double dStack_458;
  int *local_450;
  double dStack_448;
  double local_440;
  double dStack_438;
  uint local_430;
  int iStack_42c;
  uint local_428;
  int iStack_424;
  long *local_420;
  undefined8 local_418;
  undefined1 auStack_410 [8];
  undefined8 local_408;
  long *local_400;
  long *local_3f8;
  long *local_3f0;
  void **local_3e8;
  void **local_3e0;
  void **local_3d8;
  uint local_3d0;
  int iStack_3cc;
  long *local_3c8;
  long *local_3c0;
  long *local_3b0;
  long *local_3a8;
  undefined8 local_3a0;
  void **local_398;
  undefined8 local_390;
  long *local_388;
  long *local_380;
  undefined8 local_378;
  long *local_370;
  undefined8 uStack_368;
  long *local_360;
  long *local_358;
  undefined8 local_350;
  long **local_340;
  long *local_330;
  long *plStack_328;
  undefined8 local_320;
  long *local_310;
  long *plStack_308;
  void *local_300;
  long alStack_2f0 [4];
  long *local_2d0;
  undefined8 local_2c0;
  void *pvStack_2b8;
  void *local_2b0;
  uint local_2a0;
  int iStack_29c;
  uint local_298;
  int iStack_294;
  void *local_290;
  void **local_288;
  void **local_280 [2];
  void *local_270;
  void *local_268;
  void ***local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  void *local_240;
  ulong local_238;
  ulong local_230;
  undefined8 local_228;
  ulong local_220;
  undefined8 local_218;
  ulong *local_210;
  long local_88;
  
  local_450 = (int *)CONCAT44(local_450._4_4_,param_6);
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  plVar34 = param_1 + 0x3c;
  local_250 = (long *)*param_4;
  iVar17 = (**(code **)(param_1[0x3c] + 0x38))(plVar34,&local_250);
  local_418 = *(undefined8 *)(param_1[0x52] + (long)iVar17 * 0x150 + 0x70);
  local_420 = (long *)0xffffffffffffffff;
  FUN_00cba09c(param_1,&local_418,&local_420);
  plVar1 = param_1 + 0x56;
  iVar17 = (**(code **)(param_1[0x56] + 0x30))(plVar1,&local_420);
  puVar29 = (undefined8 *)(param_1[0x6c] + (long)iVar17 * 0xc0);
  uVar22 = FUN_00b94d70(param_5,*puVar29,puVar29[1]);
  plVar23 = local_420;
  if ((uVar22 & 1) == 0) {
    local_430 = (uint)local_418;
    iStack_42c = local_418._4_4_;
    local_388 = (long *)0x0;
    local_380 = (long *)0x0;
    local_378 = 0;
    local_2a0 = 0;
                    /* try { // try from 0094ebc0 to 0094ebcb has its CatchHandler @ 00950ec0 */
    iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_430);
    local_240 = (void *)0x0;
    local_238 = local_238 & 0xffffffff00000000;
    uStack_248 = _UNK_00415c78;
    local_250 = _DAT_00415c70;
                    /* try { // try from 0094ebf0 to 0094ec03 has its CatchHandler @ 00950ebc */
    FUN_00951fc8(&local_388,&local_2a0,&local_430,param_1[0x6c] + (long)iVar17 * 0xc0,&local_250);
                    /* try { // try from 0094ec04 to 0094ec1b has its CatchHandler @ 00950eb8 */
    FUN_00c3f364(param_1,&local_388,0,0,0);
    iVar17 = *(int *)(PTR_DAT_0199afa0 + 0x10);
    if ((ulong)(long)iVar17 < (ulong)((long)local_380 - (long)local_388 >> 6)) {
      do {
        local_3a0 = *(void ***)((long)local_380 + -0x3c);
        pvStack_2b8 = (void *)local_380[-5];
        local_2c0 = (void *)local_380[-6];
        local_380 = local_380 + -8;
        local_330 = (long *)0xffffffffffffffff;
                    /* try { // try from 0094ecbc to 0094ed0f has its CatchHandler @ 00951190 */
        uVar18 = FUN_016deb68(param_1[0xc]);
        plVar23 = (long *)param_1[0x12];
        lVar30 = param_1[0xc];
        if (plVar23 == (long *)0x0) {
          local_280[0] = (void **)0x0;
        }
        else if (param_1 + 0xe == plVar23) {
          local_280[0] = (void **)&local_2a0;
          (**(code **)(*plVar23 + 0x18))(plVar23,&local_2a0);
        }
        else {
          local_280[0] = (void **)(**(code **)(*plVar23 + 0x10))();
        }
        FUN_007da144(&local_250,uVar18,lVar30,&local_2a0);
        if ((void **)&local_2a0 == local_280[0]) {
          pcVar31 = *(code **)((long)*local_280[0] + 0x20);
LAB_0094ed4c:
          (*pcVar31)();
        }
        else if (local_280[0] != (void **)0x0) {
          pcVar31 = *(code **)((long)*local_280[0] + 0x28);
          goto LAB_0094ed4c;
        }
        local_2a0 = (uint)local_250;
        iStack_29c = (int)((ulong)local_250 >> 0x20);
        local_298 = (uint)uStack_248;
        local_290 = local_240;
        if (local_210 == (ulong *)0x0) {
          local_260 = (void ***)0x0;
          uVar18 = *(undefined4 *)((long)local_240 + 0x34);
LAB_0094ed98:
          local_340 = (long **)0x0;
          pvVar43 = local_240;
        }
        else {
          if (&local_230 == local_210) {
            local_260 = local_280;
            (**(code **)(*local_210 + 0x18))();
          }
          else {
                    /* try { // try from 0094ed80 to 0094edb3 has its CatchHandler @ 00950f90 */
            local_260 = (void ***)(**(code **)(*local_210 + 0x10))();
          }
          pvVar43 = local_240;
          uVar18 = *(undefined4 *)((long)local_240 + 0x34);
          if (local_210 == (ulong *)0x0) goto LAB_0094ed98;
          if (&local_230 == local_210) {
            local_340 = &local_360;
            (**(code **)(*local_210 + 0x18))(local_210,&local_360);
          }
          else {
                    /* try { // try from 0094edd4 to 0094edf7 has its CatchHandler @ 00950f94 */
            local_340 = (long **)(**(code **)(*local_210 + 0x10))();
          }
        }
        FUN_007da144(&local_310,uVar18,pvVar43,&local_360);
        if (&local_360 == local_340) {
          pcVar31 = (code *)(*local_340)[4];
LAB_0094ee34:
          (*pcVar31)();
        }
        else if (local_340 != (long **)0x0) {
          pcVar31 = (code *)(*local_340)[5];
          goto LAB_0094ee34;
        }
        plVar23 = local_330;
        if (local_2a0 != (uint)local_310) {
          do {
            local_360 = (long *)CONCAT44(local_298,iStack_29c);
                    /* try { // try from 0094ee90 to 0094ee9b has its CatchHandler @ 00951514 */
            iVar19 = (**(code **)(*param_1 + 0x30))(param_1,&local_360);
            local_3c8 = *(long **)(param_1[0x14] + (long)iVar19 * 0xd0 + 0x80);
                    /* try { // try from 0094eeb8 to 0094eec3 has its CatchHandler @ 00951518 */
            iVar19 = (**(code **)(param_1[0x3c] + 0x38))(plVar34,&local_3c8);
            lVar30 = param_1[0x52] + (long)iVar19 * 0x150;
                    /* try { // try from 0094eef8 to 0094ef03 has its CatchHandler @ 009514fc */
            if (((*(int *)(lVar30 + 0x70) == (int)local_3a0) &&
                (*(int *)(lVar30 + 0x74) == local_3a0._4_4_)) &&
               (iVar19 = (**(code **)(*param_1 + 0x30))(param_1,&local_360), plVar23 = local_360,
               *(char *)(param_1[0x14] + (long)iVar19 * 0xd0 + 0xc2) != '\0')) break;
                    /* try { // try from 0094ef20 to 0094ef5b has its CatchHandler @ 00951520 */
            local_2a0 = FUN_016debec(local_290,local_2a0);
            if (local_2a0 < *(uint *)((long)local_290 + 0x34)) {
              local_3c8 = (long *)CONCAT44(local_3c8._4_4_,local_2a0);
              if (local_260 == (void ***)0x0) goto LAB_00950d38;
              (*(code *)(*local_260)[6])(&local_360,local_260,&local_3c8);
              iStack_29c = (int)local_360;
              local_298 = (uint)((ulong)local_360 >> 0x20);
            }
            plVar23 = local_330;
          } while (local_2a0 != (uint)local_310);
        }
        local_330 = plVar23;
        if (alStack_2f0 == local_2d0) {
          pcVar31 = *(code **)(*local_2d0 + 0x20);
LAB_0094ef80:
          (*pcVar31)();
        }
        else if (local_2d0 != (long *)0x0) {
          pcVar31 = *(code **)(*local_2d0 + 0x28);
          goto LAB_0094ef80;
        }
        if (local_280 == local_260) {
          pcVar31 = (code *)(*local_260)[4];
LAB_0094efac:
          (*pcVar31)();
        }
        else if (local_260 != (void ***)0x0) {
          pcVar31 = (code *)(*local_260)[5];
          goto LAB_0094efac;
        }
        if (&local_230 == local_210) {
          pcVar31 = *(code **)(*local_210 + 0x20);
LAB_0094efd4:
          (*pcVar31)();
        }
        else if (local_210 != (ulong *)0x0) {
          pcVar31 = *(code **)(*local_210 + 0x28);
          goto LAB_0094efd4;
        }
        if ((int)local_330 != -1) {
                    /* try { // try from 0094efec to 0094eff7 has its CatchHandler @ 00950f8c */
          iVar19 = (**(code **)(*param_1 + 0x30))(param_1,&local_330);
          plVar23 = local_380;
          plVar27 = *(long **)(param_1[0x14] + (long)iVar19 * 0xd0 + 0x80);
          local_3e8 = local_3a0;
          if (((long)local_380 - (long)local_388 == -0x40) ||
             ((local_388 == (long *)0x0 && (local_380 != (long *)0x0)))) goto LAB_00950ce4;
          local_360 = (long *)0xffffffffffffffff;
          if (local_380 != local_388) {
            fVar49 = 3.4028235e+38;
            plVar37 = local_388;
            do {
                    /* try { // try from 0094f054 to 0094f087 has its CatchHandler @ 009515ac */
              iVar19 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_3e8);
              lVar30 = param_1[0x6c];
              if (*(char *)(lVar30 + (long)iVar19 * 0xc0 + 0x10) == '\0') {
LAB_00950d10:
                    /* try { // try from 00950d10 to 00950d1f has its CatchHandler @ 0095151c */
                FUN_0191138c(&local_250,
                             "Attempted to access the value of an uninitialized optional object.");
                local_250 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00950d30 to 00950d37 has its CatchHandler @ 00951500 */
                FUN_006be334(&local_250);
LAB_00950d38:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00950d38 to 00950d3b has its CatchHandler @ 009514f8 */
                FUN_0069f780();
              }
              iVar20 = (**(code **)(*plVar1 + 0x30))(plVar1,(long)plVar37 + 4);
              if (*(char *)(param_1[0x6c] + (long)iVar20 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 00950ce8 to 00950cf7 has its CatchHandler @ 0095151c */
                FUN_0191138c(&local_250,
                             "Attempted to access the value of an uninitialized optional object.");
                local_250 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00950d08 to 00950d0f has its CatchHandler @ 00951504 */
                FUN_006be334(&local_250);
                goto LAB_00950d10;
              }
              lVar30 = lVar30 + (long)iVar19 * 0xc0;
              lVar32 = param_1[0x6c] + (long)iVar20 * 0xc0;
              uVar6 = *(undefined8 *)(lVar30 + 0x30);
              uVar10 = *(undefined8 *)(lVar32 + 0x30);
              fVar46 = (float)uVar6 - (float)uVar10;
              fVar47 = (float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
              fVar51 = *(float *)(lVar30 + 0x38) - *(float *)(lVar32 + 0x38);
              fVar46 = fVar46 * fVar46 + fVar51 + fVar51 * fVar47 * fVar47;
              if (fVar46 < fVar49) {
                local_360 = *(long **)((long)plVar37 + 4);
                fVar49 = fVar46;
              }
              plVar37 = plVar37 + 8;
            } while (plVar23 != plVar37);
          }
                    /* try { // try from 0094f0f4 to 0094f0ff has its CatchHandler @ 00950f88 */
          iVar19 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_360);
          local_3a8 = *(long **)(param_1[0x6c] + (long)iVar19 * 0xc0 + 0xa8);
          local_400 = local_330;
                    /* try { // try from 0094f120 to 0094f137 has its CatchHandler @ 00950f68 */
          local_370 = plVar27;
          FUN_00cc197c(param_1,&local_400,&local_370,&local_3a8,0);
          if (2 < (*(uint *)(PTR_PTR_0199af90 + 0x10) & 0xf)) {
                    /* try { // try from 0094f160 to 0094f17f has its CatchHandler @ 00950f84 */
            iVar19 = (**(code **)(*param_1 + 0x30))(param_1,&local_330);
            FUN_007369a0(&local_250,param_1[0x14] + (long)iVar19 * 0xd0);
                    /* try { // try from 0094f180 to 0094f197 has its CatchHandler @ 00950ef4 */
            FUN_01911fec(&local_2a0,&local_250,0,8,&local_250);
            if (((ulong)local_250 & 1) != 0) {
              free(local_240);
            }
                    /* try { // try from 0094f1b0 to 0094f1cf has its CatchHandler @ 00950f6c */
            iVar19 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_360);
            FUN_0071614c(&local_250,param_1[0x6c] + (long)iVar19 * 0xc0);
                    /* try { // try from 0094f1d0 to 0094f1e7 has its CatchHandler @ 00950f0c */
            FUN_01911fec(&local_310,&local_250,0,8,&local_250);
            if (((ulong)local_250 & 1) != 0) {
              free(local_240);
            }
            bVar16 = (local_2a0 & 1) != 0;
            pvVar43 = (void *)((ulong)&local_2a0 | 1);
            if (bVar16) {
              pvVar43 = local_290;
            }
            uVar22 = (ulong)((byte)local_2a0 >> 1);
            if (bVar16) {
              uVar22 = CONCAT44(iStack_294,local_298);
            }
            plVar23 = (long *)((ulong)local_310 >> 1 & 0x7f);
            pvVar24 = (void *)((ulong)&local_310 | 1);
            if (((ulong)local_310 & 1) != 0) {
              plVar23 = plStack_308;
              pvVar24 = local_300;
            }
                    /* try { // try from 0094f234 to 0094f25f has its CatchHandler @ 00950ef8 */
            FUN_00846240(PTR_PTR_0199af90,3,"{} rebased worldOriginAnchor {} to L1 {}",0x28,
                         "onlineStreamingTransient",0x18,pvVar43,uVar22,pvVar24,plVar23);
            if (((ulong)local_310 & 1) != 0) {
              free(local_300);
            }
            if ((local_2a0 & 1) != 0) {
              free(local_290);
            }
          }
        }
                    /* try { // try from 0094f280 to 0094f2bf has its CatchHandler @ 0095118c */
        FUN_00af2760(param_1,&local_3a0,param_6,0);
        plVar23 = (long *)param_8[1];
        if (plVar23 == (long *)param_8[2]) {
          FUN_00732258(param_8,&local_2c0);
        }
        else {
          plVar23[1] = (long)pvStack_2b8;
          *plVar23 = (long)local_2c0;
          param_8[1] = plVar23 + 2;
        }
        if (2 < (*(uint *)(PTR_PTR_0199af90 + 0x10) & 0xf)) {
                    /* try { // try from 0094f2d8 to 0094f2e3 has its CatchHandler @ 00950f3c */
          FUN_0071614c(&local_250,&local_2c0);
                    /* try { // try from 0094f2e4 to 0094f2fb has its CatchHandler @ 00950f50 */
          FUN_01911fec(&local_2a0,&local_250,0,8,&local_250);
          if (((ulong)local_250 & 1) != 0) {
            free(local_240);
          }
          pvVar43 = (void *)((ulong)&local_2a0 | 1);
          uVar22 = (ulong)((byte)local_2a0 >> 1);
          if ((local_2a0 & 1) != 0) {
            pvVar43 = local_290;
            uVar22 = CONCAT44(iStack_294,local_298);
          }
                    /* try { // try from 0094f32c to 0094f353 has its CatchHandler @ 00950f40 */
          FUN_006df068(PTR_PTR_0199af90,3,"{} culled L1 {}",0xf,"onlineStreamingTransient",0x18,
                       pvVar43,uVar22);
          if ((local_2a0 & 1) != 0) {
            free(local_290);
          }
        }
      } while ((ulong)(long)iVar17 < (ulong)((long)local_380 - (long)local_388 >> 6));
    }
    if (local_388 != (long *)0x0) {
      local_380 = local_388;
      free(local_388);
    }
    goto LAB_00950cac;
  }
  local_428 = (uint)local_418;
  iStack_424 = local_418._4_4_;
  local_3d0 = (uint)local_418;
  iStack_3cc = local_418._4_4_;
  FUN_009515c8(&local_3c8,param_1,&local_3d0);
  puVar44 = PTR_PTR_0199af90;
  if (2 < (*(uint *)(PTR_PTR_0199af90 + 0x10) & 0xf)) {
    lVar30 = (long)local_3c0 - (long)local_3c8;
    if ((lVar30 == -0x28) || ((local_3c8 == (long *)0x0 && (lVar30 != 0)))) goto LAB_00950ce4;
    if (lVar30 == 0) {
      uVar35 = 0;
      uVar21 = 0;
      uVar36 = 0;
    }
    else {
      uVar36 = 0;
      uVar21 = 0;
      uVar35 = 0;
      plVar27 = local_3c8;
      do {
        iVar17 = *(int *)((long)plVar27 + 0x1c);
        if (iVar17 == 0) {
          uVar35 = uVar35 + 1;
        }
        else if (iVar17 == 1) {
          uVar21 = uVar21 + 1;
        }
        else {
          if (iVar17 != 2) goto LAB_00950d68;
          uVar36 = uVar36 + 1;
        }
        plVar27 = plVar27 + 5;
      } while (local_3c0 != plVar27);
    }
    local_240 = (void *)(ulong)uVar36;
    local_230 = (ulong)uVar21;
    local_220 = (ulong)uVar35;
    local_250 = (long *)((lVar30 >> 3) * -0x3333333333333333);
    local_238 = 0;
    local_228 = 0;
    uStack_248 = 0;
    local_218 = 0;
                    /* try { // try from 0094f3c4 to 0094f3e3 has its CatchHandler @ 00950ee4 */
    FUN_018808a0(&local_2a0,"Spanning L1 size = {}, status  --- BA = {}, PG = {}, OffLoaded = {}",
                 0x43,0x1114,&local_250);
    uVar22 = (ulong)((byte)local_2a0 >> 1);
    pvVar43 = (void *)((ulong)&local_2a0 | 1);
    if ((local_2a0 & 1) != 0) {
      uVar22 = CONCAT44(iStack_294,local_298);
      pvVar43 = local_290;
    }
                    /* try { // try from 0094f404 to 0094f41f has its CatchHandler @ 00950e94 */
    FUN_0069cf20(PTR_PTR_0199af90,3,"Before streaming {}",0x13,pvVar43,uVar22);
    if ((local_2a0 & 1) != 0) {
      free(local_290);
    }
  }
  iVar17 = *(int *)(PTR_DAT_0199afa0 + 0x10);
  iVar19 = *(int *)(PTR_DAT_0199afa8 + 0x10);
  uVar40 = (ulong)iVar17;
  uVar22 = (ulong)iVar19;
  if (local_3c0 != local_3c8) {
    uVar33 = 0;
    lVar30 = 0x20;
    do {
      uVar21 = 2;
      if ((long)uVar40 <= (long)uVar33) {
        uVar21 = (uint)((long)uVar33 < (long)(iVar19 + iVar17));
      }
      *(uint *)((long)local_3c8 + lVar30) = uVar21;
      uVar33 = uVar33 + 1;
      lVar30 = lVar30 + 0x28;
      uVar38 = ((long)local_3c0 - (long)local_3c8 >> 3) * -0x3333333333333333;
    } while (uVar33 <= uVar38 && uVar38 - uVar33 != 0);
  }
  local_3e8 = (void **)0x0;
  local_3e0 = (void **)0x0;
  local_3d8 = (void **)0x0;
  local_400 = (long *)0x0;
  local_3f8 = (long *)0x0;
  local_3f0 = (long *)0x0;
  pvVar43 = *(void **)param_7;
  if ((ulong)((long)*(void **)((long)param_7 + 0x10) - (long)pvVar43 >> 4) < uVar40) {
    if (iVar17 < 0) {
                    /* try { // try from 00950e50 to 00950e7f has its CatchHandler @ 00950eec */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar42 = *(void **)((long)param_7 + 8);
                    /* try { // try from 0094f4dc to 0094f4df has its CatchHandler @ 00950eec */
    pvVar24 = (void *)FUN_0068b3fc(uVar40 << 4);
    sVar28 = (long)pvVar42 - (long)pvVar43;
    if (0 < (long)sVar28) {
      memcpy(pvVar24,pvVar43,sVar28);
    }
    *(void **)param_7 = pvVar24;
    *(void **)((long)param_7 + 8) = (void *)((long)pvVar24 + sVar28);
    *(void **)((long)param_7 + 0x10) = (void *)((long)pvVar24 + uVar40 * 0x10);
    puVar44 = PTR_PTR_0199af90;
    if (pvVar43 != (void *)0x0) {
      free(pvVar43);
    }
  }
  ppvVar39 = local_3e0;
  ppvVar41 = local_3e8;
  if ((ulong)((long)local_3d8 - (long)local_3e8 >> 4) < uVar22) {
    if (iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0094f544 to 0094f547 has its CatchHandler @ 00950eec */
    ppvVar25 = (void **)FUN_0068b3fc(uVar22 << 4);
    sVar28 = (long)ppvVar39 - (long)ppvVar41;
    if (0 < (long)sVar28) {
      memcpy(ppvVar25,ppvVar41,sVar28);
    }
    puVar44 = PTR_PTR_0199af90;
    local_3e8 = ppvVar25;
    local_3e0 = (void **)((long)ppvVar25 + sVar28);
    local_3d8 = ppvVar25 + uVar22 * 2;
    if (ppvVar41 != (void **)0x0) {
      free(ppvVar41);
    }
  }
  pvVar43 = *param_8;
  if ((ulong)((long)param_8[2] - (long)pvVar43 >> 4) < uVar40) {
    if (iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar42 = param_8[1];
                    /* try { // try from 0094f5ac to 0094f5af has its CatchHandler @ 00950eec */
    pvVar24 = (void *)FUN_0068b3fc(uVar40 << 4);
    sVar28 = (long)pvVar42 - (long)pvVar43;
    if (0 < (long)sVar28) {
      memcpy(pvVar24,pvVar43,sVar28);
    }
    *param_8 = pvVar24;
    param_8[1] = (void *)((long)pvVar24 + sVar28);
    param_8[2] = (void *)((long)pvVar24 + uVar40 * 0x10);
    if (pvVar43 != (void *)0x0) {
      free(pvVar43);
    }
  }
  plVar37 = local_3f8;
  plVar27 = local_400;
  if ((ulong)((long)local_3f0 - (long)local_400 >> 4) < uVar22) {
    if (iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0094f610 to 0094f613 has its CatchHandler @ 00950eec */
    plVar26 = (long *)FUN_0068b3fc(uVar22 << 4);
    sVar28 = (long)plVar37 - (long)plVar27;
    if (0 < (long)sVar28) {
      memcpy(plVar26,plVar27,sVar28);
    }
    local_400 = plVar26;
    local_3f8 = (long *)((long)plVar26 + sVar28);
    local_3f0 = plVar26 + uVar22 * 2;
    if (plVar27 != (long *)0x0) {
      free(plVar27);
    }
  }
  if (1 < (ulong)(((long)local_3c0 - (long)local_3c8 >> 3) * -0x3333333333333333)) {
    uVar22 = 1;
    plVar27 = local_3c0;
    plVar37 = local_3c8;
LAB_0094f6e0:
    local_460 = plVar37 + uVar22 * 5;
    iVar17 = (int)local_460[4];
    local_450 = (int *)((long)local_460 + 0x1c);
    local_440 = (double)CONCAT44(local_440._4_4_,iVar17);
    if (*local_450 != iVar17) {
      local_2c0 = (void *)plVar37[uVar22 * 5 + 2];
      if ((((int)local_2c0 != -1) && (iVar17 == 0)) && (*local_450 - 1U < 2)) {
                    /* try { // try from 0094f73c to 0094f78f has its CatchHandler @ 00950ef0 */
        uVar18 = FUN_016deb68(param_1[0xc]);
        plVar27 = (long *)param_1[0x12];
        lVar30 = param_1[0xc];
        if (plVar27 == (long *)0x0) {
          local_280[0] = (void **)0x0;
        }
        else if (param_1 + 0xe == plVar27) {
          local_280[0] = (void **)&local_2a0;
          (**(code **)(*plVar27 + 0x18))(plVar27,&local_2a0);
        }
        else {
          local_280[0] = (void **)(**(code **)(*plVar27 + 0x10))();
        }
        FUN_007da144(&local_250,uVar18,lVar30,&local_2a0);
        if ((void **)&local_2a0 == local_280[0]) {
          pcVar31 = *(code **)((long)*local_280[0] + 0x20);
LAB_0094f7cc:
          (*pcVar31)();
        }
        else if (local_280[0] != (void **)0x0) {
          pcVar31 = *(code **)((long)*local_280[0] + 0x28);
          goto LAB_0094f7cc;
        }
        local_2a0 = (uint)local_250;
        iStack_29c = (int)((ulong)local_250 >> 0x20);
        local_298 = (uint)uStack_248;
        local_290 = local_240;
        if (local_210 == (ulong *)0x0) {
          local_260 = (void ***)0x0;
          uVar18 = *(undefined4 *)((long)local_240 + 0x34);
LAB_0094f81c:
          local_340 = (long **)0x0;
          pvVar43 = local_240;
        }
        else {
          if (&local_230 == local_210) {
            local_260 = local_280;
            (**(code **)(*local_210 + 0x18))();
          }
          else {
                    /* try { // try from 0094f804 to 0094f837 has its CatchHandler @ 00950ed4 */
            local_260 = (void ***)(**(code **)(*local_210 + 0x10))();
          }
          pvVar43 = local_240;
          uVar18 = *(undefined4 *)((long)local_240 + 0x34);
          if (local_210 == (ulong *)0x0) goto LAB_0094f81c;
          if (&local_230 == local_210) {
            local_340 = &local_360;
            (**(code **)(*local_210 + 0x18))(local_210,&local_360);
          }
          else {
                    /* try { // try from 0094f85c to 0094f87f has its CatchHandler @ 00950ed0 */
            local_340 = (long **)(**(code **)(*local_210 + 0x10))();
          }
        }
        FUN_007da144(&local_310,uVar18,pvVar43,&local_360);
        puVar44 = PTR_PTR_0199af90;
        if (&local_360 == local_340) {
          (*(code *)(*local_340)[4])();
          puVar44 = PTR_PTR_0199af90;
          if (local_2a0 != (uint)local_310) goto LAB_0094f938;
        }
        else {
          if (local_340 != (long **)0x0) {
            (*(code *)(*local_340)[5])();
          }
          if (local_2a0 != (uint)local_310) {
LAB_0094f938:
            do {
              local_360 = (long *)CONCAT44(local_298,iStack_29c);
                    /* try { // try from 0094f94c to 0094f957 has its CatchHandler @ 00951194 */
              iVar19 = (**(code **)(*param_1 + 0x30))(param_1,&local_360);
              local_388 = *(long **)(param_1[0x14] + (long)iVar19 * 0xd0 + 0x80);
                    /* try { // try from 0094f974 to 0094f97f has its CatchHandler @ 00951198 */
              iVar19 = (**(code **)(param_1[0x3c] + 0x38))(plVar34,&local_388);
              lVar30 = param_1[0x52] + (long)iVar19 * 0x150;
              if ((*(int *)(lVar30 + 0x70) == (int)local_2c0) &&
                 (*(int *)(lVar30 + 0x74) == local_2c0._4_4_)) {
                if (alStack_2f0 == local_2d0) {
                  pcVar31 = *(code **)(*local_2d0 + 0x20);
LAB_0094fa9c:
                  (*pcVar31)();
                }
                else if (local_2d0 != (long *)0x0) {
                  pcVar31 = *(code **)(*local_2d0 + 0x28);
                  goto LAB_0094fa9c;
                }
                if (local_280 == local_260) {
                  pcVar31 = (code *)(*local_260)[4];
LAB_0094fac8:
                  (*pcVar31)();
                }
                else if (local_260 != (void ***)0x0) {
                  pcVar31 = (code *)(*local_260)[5];
                  goto LAB_0094fac8;
                }
                if (&local_230 == local_210) {
                  pcVar31 = *(code **)(*local_210 + 0x20);
LAB_0094faf4:
                  (*pcVar31)();
                }
                else if (local_210 != (ulong *)0x0) {
                  pcVar31 = *(code **)(*local_210 + 0x28);
                  goto LAB_0094faf4;
                }
                plVar27 = local_3c0;
                local_408 = local_2c0;
                if (((long)local_3c0 - (long)local_3c8 == -0x28) ||
                   ((local_3c8 == (long *)0x0 && (local_3c0 != (long *)0x0)))) goto LAB_00950ce4;
                local_2a0 = 0xffffffff;
                iStack_29c = -1;
                if (local_3c0 == local_3c8) goto LAB_0094fc28;
                fVar49 = 3.4028235e+38;
                plVar26 = local_3c8;
                goto LAB_0094fb3c;
              }
                    /* try { // try from 0094f9b8 to 0094f9f3 has its CatchHandler @ 009511b0 */
              local_2a0 = FUN_016debec(local_290,local_2a0);
              if (local_2a0 < *(uint *)((long)local_290 + 0x34)) {
                local_388 = (long *)CONCAT44(local_388._4_4_,local_2a0);
                if (local_260 == (void ***)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00950d3c to 00950d3f has its CatchHandler @ 00951004 */
                  FUN_0069f780();
                }
                (*(code *)(*local_260)[6])(&local_360,local_260,&local_388);
                iStack_29c = (int)local_360;
                local_298 = (uint)((ulong)local_360 >> 0x20);
              }
            } while (local_2a0 != (uint)local_310);
          }
        }
        if (alStack_2f0 == local_2d0) {
          pcVar31 = *(code **)(*local_2d0 + 0x20);
LAB_0094fa10:
          (*pcVar31)();
        }
        else if (local_2d0 != (long *)0x0) {
          pcVar31 = *(code **)(*local_2d0 + 0x28);
          goto LAB_0094fa10;
        }
        if (local_280 == local_260) {
          pcVar31 = (code *)(*local_260)[4];
LAB_0094fa3c:
          (*pcVar31)();
        }
        else if (local_260 != (void ***)0x0) {
          pcVar31 = (code *)(*local_260)[5];
          goto LAB_0094fa3c;
        }
        if (&local_230 == local_210) {
          (**(code **)(*local_210 + 0x20))();
        }
        else if (local_210 != (ulong *)0x0) {
          (**(code **)(*local_210 + 0x28))();
        }
      }
      goto LAB_0094fcd4;
    }
    goto LAB_0094f6c8;
  }
LAB_0094fea0:
  puVar29 = (undefined8 *)*param_8;
  puVar2 = (undefined8 *)param_8[1];
  if (puVar29 != puVar2) {
    do {
      uStack_368 = puVar29[1];
      local_370 = (long *)*puVar29;
                    /* try { // try from 0094fed4 to 0094ff17 has its CatchHandler @ 009514c4 */
      FUN_00cb7e38(auStack_410,param_1,&local_370);
      FUN_00cb7e38(&local_3a8,param_1,&local_370);
      uVar6 = uStack_368;
      plVar34 = local_370;
      local_310 = local_3a8;
      FUN_00b35014(&local_250,&local_310,param_1,0,1);
                    /* try { // try from 0094ff20 to 0094ff37 has its CatchHandler @ 009510f0 */
      (**(code **)(*param_3 + 0x28))(&local_2a0,param_3,plVar34,uVar6,&local_250);
                    /* try { // try from 0094ff3c to 0094ff3f has its CatchHandler @ 009510f8 */
      FUN_018f59c8(CONCAT44(iStack_29c,local_2a0));
      plVar34 = (long *)CONCAT44(iStack_29c,local_2a0);
      if ((plVar34 != (long *)0x0) &&
         (lVar30 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar30 == 0)) {
        (**(code **)(*plVar34 + 0x10))(plVar34);
      }
      FUN_00ecf75c(&local_250);
      local_2a0 = local_2a0 & 0xffffff00;
      local_290 = (void *)((ulong)local_290 & 0xffffffffffffff00);
      local_310 = local_3a8;
                    /* try { // try from 0094ff80 to 0094ff93 has its CatchHandler @ 009514c4 */
      FUN_00b36c18(&local_250,&local_310,param_1,&local_2a0);
      local_2a0 = (uint)local_3a8;
      iStack_29c = (int)((ulong)local_3a8 >> 0x20);
                    /* try { // try from 0094ff9c to 0094ffab has its CatchHandler @ 00951130 */
      FUN_00b37d24(&local_360,&local_2a0,param_1);
      local_310 = local_3a8;
                    /* try { // try from 0094ffb4 to 0094ffc3 has its CatchHandler @ 00951138 */
      FUN_00b349a4(&local_2a0,&local_310,param_1);
      local_388 = local_3a8;
                    /* try { // try from 0094ffcc to 0094ffdb has its CatchHandler @ 00951148 */
      FUN_00b37f84(&local_310,param_1,&local_388);
      local_388 = (long *)0x0;
      local_380 = (long *)0x0;
      local_378 = 0;
      pvStack_2b8 = (void *)0x0;
      local_2c0 = (void *)0x0;
      local_2b0 = (void *)0x0;
                    /* try { // try from 0094fff0 to 0095002f has its CatchHandler @ 009511a0 */
      FUN_00732258(&local_388,&local_370);
      pvVar43 = pvStack_2b8;
      if (pvStack_2b8 < local_2b0) {
        FUN_00ec75f8(pvStack_2b8,&local_310);
        pvStack_2b8 = (void *)((long)pvVar43 + 0x50);
      }
      else {
        FUN_00951a74(&local_2c0,&local_310);
      }
      local_3a0 = (void **)0x0;
      local_398 = (void **)0x0;
      local_390 = 0;
      local_330 = (long *)0x0;
      plStack_328 = (long *)0x0;
      local_320 = 0;
                    /* try { // try from 00950040 to 00950053 has its CatchHandler @ 00951378 */
      FUN_00af54e4(param_1,&local_3a8,&local_3a0,&local_330);
                    /* try { // try from 00950060 to 00950083 has its CatchHandler @ 00951158 */
      (**(code **)(*param_3 + 0x30))
                (&local_3b0,param_3,local_370,uStack_368,&local_250,&local_360,&local_388,&local_2c0
                 ,&local_2a0,&local_3a0,&local_330);
                    /* try { // try from 00950088 to 0095008b has its CatchHandler @ 0095115c */
      FUN_018f59c8(local_3b0);
      plVar34 = local_3b0;
      if ((local_3b0 != (long *)0x0) &&
         (lVar30 = FUN_0192a880(0xffffffffffffffff,local_3b0 + 1), lVar30 == 0)) {
        (**(code **)(*plVar34 + 0x10))(plVar34);
      }
                    /* try { // try from 009500b4 to 009500bf has its CatchHandler @ 00951378 */
      FUN_00a6a4f0(param_1,&local_3a8);
      plVar34 = local_330;
      plVar27 = plStack_328;
      if (local_330 != (long *)0x0) {
        while (plVar37 = plVar27, plVar37 != plVar34) {
          plVar27 = plVar37 + -4;
          pvVar43 = (void *)*plVar27;
          if (pvVar43 != (void *)0x0) {
            plVar37[-3] = (long)pvVar43;
            free(pvVar43);
          }
        }
        plStack_328 = plVar34;
        free(local_330);
      }
      if (local_3a0 != (void **)0x0) {
        local_398 = local_3a0;
        free(local_3a0);
      }
      if (local_2c0 != (void *)0x0) {
        pvStack_2b8 = local_2c0;
        free(local_2c0);
      }
      if (local_388 != (long *)0x0) {
        local_380 = local_388;
        free(local_388);
      }
      if (local_270 != (void *)0x0) {
        local_268 = local_270;
        free(local_270);
      }
      param_8 = local_288;
      ppvVar39 = local_280[0];
      ppvVar41 = local_280[0];
      if (local_288 != (void **)0x0) {
        while (ppvVar25 = ppvVar39, ppvVar25 != param_8) {
          ppvVar39 = ppvVar25 + -4;
          pvVar43 = *ppvVar39;
          if (pvVar43 != (void *)0x0) {
            ppvVar25[-3] = pvVar43;
            local_280[0] = ppvVar41;
            free(pvVar43);
            ppvVar41 = local_280[0];
          }
        }
        local_280[0] = param_8;
        free(local_288);
      }
      if ((void *)CONCAT44(iStack_29c,local_2a0) != (void *)0x0) {
        local_298 = local_2a0;
        iStack_294 = iStack_29c;
        free((void *)CONCAT44(iStack_29c,local_2a0));
      }
      if (local_360 != (long *)0x0) {
        local_358 = local_360;
        free(local_360);
      }
      FUN_00ee0dfc(&local_250);
      puVar29 = puVar29 + 2;
    } while (puVar29 != puVar2);
  }
  plVar34 = local_3f8;
  if (local_400 != local_3f8) {
    plVar27 = local_400;
    do {
      plStack_328 = (long *)plVar27[1];
      local_330 = (long *)*plVar27;
                    /* try { // try from 009501f8 to 00950253 has its CatchHandler @ 009514c0 */
      FUN_00cb7e38(&local_3b0,param_1,&local_330);
      local_370 = (long *)0xffffffffffffffff;
      FUN_00cb7e38(&local_250,param_1,&local_330);
      plVar37 = local_250;
      uVar21 = (uint)local_250;
      iVar17 = local_250._4_4_;
      local_2a0 = local_2a0 & 0xffffff00;
      local_290 = (void *)((ulong)local_290 & 0xffffffffffffff00);
      local_370 = local_250;
      local_310 = local_250;
      FUN_00b36c18(&local_250,&local_310,param_1,&local_2a0);
      local_2a0 = uVar21;
      iStack_29c = iVar17;
                    /* try { // try from 0095025c to 0095026b has its CatchHandler @ 009510a4 */
      FUN_00b37d24(&local_310,&local_2a0,param_1);
      local_360 = plVar37;
                    /* try { // try from 00950274 to 00950283 has its CatchHandler @ 009510ac */
      FUN_00b349a4(&local_2a0,&local_360,param_1);
      local_360 = (long *)0x0;
      local_358 = (long *)0x0;
      local_350 = 0;
      local_388 = (long *)0x0;
      local_380 = (long *)0x0;
      local_378 = 0;
      pvStack_2b8 = (void *)0x0;
      local_2c0 = (void *)0x0;
      local_2b0 = (void *)0x0;
      local_3a0 = (void **)0x0;
      local_398 = (void **)0x0;
      local_390 = 0;
                    /* try { // try from 009502a8 to 009502c3 has its CatchHandler @ 00951240 */
      FUN_00af2808(param_1,&local_370,&local_360,&local_388,&local_2c0,&local_3a0);
                    /* try { // try from 009502d0 to 009502f3 has its CatchHandler @ 009510bc */
      (**(code **)(*param_3 + 0x30))
                (&local_3a8,param_3,local_330,plStack_328,&local_250,&local_310,&local_360,
                 &local_388,&local_2a0,&local_2c0,&local_3a0);
                    /* try { // try from 009502f8 to 009502fb has its CatchHandler @ 009510c0 */
      FUN_018f59c8(local_3a8);
      plVar37 = local_3a8;
      if ((local_3a8 != (long *)0x0) &&
         (lVar30 = FUN_0192a880(0xffffffffffffffff,local_3a8 + 1), lVar30 == 0)) {
        (**(code **)(*plVar37 + 0x10))(plVar37);
      }
                    /* try { // try from 00950324 to 00950337 has its CatchHandler @ 00951240 */
      FUN_00cbf2d4(param_1,&local_370,0,0);
      ppvVar41 = local_3a0;
      ppvVar39 = local_398;
      if (local_3a0 != (void **)0x0) {
        while (ppvVar25 = ppvVar39, ppvVar25 != ppvVar41) {
          ppvVar39 = ppvVar25 + -4;
          pvVar43 = *ppvVar39;
          if (pvVar43 != (void *)0x0) {
            ppvVar25[-3] = pvVar43;
            free(pvVar43);
          }
        }
        local_398 = ppvVar41;
        free(local_3a0);
      }
      if (local_2c0 != (void *)0x0) {
        pvStack_2b8 = local_2c0;
        free(local_2c0);
      }
      if (local_388 != (long *)0x0) {
        local_380 = local_388;
        free(local_388);
      }
      if (local_360 != (long *)0x0) {
        local_358 = local_360;
        free(local_360);
      }
      if (local_270 != (void *)0x0) {
        local_268 = local_270;
        free(local_270);
      }
      param_8 = local_288;
      ppvVar39 = local_280[0];
      ppvVar41 = local_280[0];
      if (local_288 != (void **)0x0) {
        while (ppvVar25 = ppvVar39, ppvVar25 != param_8) {
          ppvVar39 = ppvVar25 + -4;
          pvVar43 = *ppvVar39;
          if (pvVar43 != (void *)0x0) {
            ppvVar25[-3] = pvVar43;
            local_280[0] = ppvVar41;
            free(pvVar43);
            ppvVar41 = local_280[0];
          }
        }
        local_280[0] = param_8;
        free(local_288);
      }
      if ((void *)CONCAT44(iStack_29c,local_2a0) != (void *)0x0) {
        local_298 = local_2a0;
        iStack_294 = iStack_29c;
        free((void *)CONCAT44(iStack_29c,local_2a0));
      }
      if (local_310 != (long *)0x0) {
        plStack_308 = local_310;
        free(local_310);
      }
      FUN_00ee0dfc(&local_250);
      plVar27 = plVar27 + 2;
    } while (plVar27 != plVar34);
  }
  ppvVar41 = local_3e0;
  if (local_3e8 != local_3e0) {
    param_8 = &local_240;
    ppvVar39 = local_3e8;
    do {
      plStack_308 = (long *)ppvVar39[1];
      local_310 = (long *)*ppvVar39;
      if (2 < (*(uint *)(puVar44 + 0x10) & 0xf)) {
                    /* try { // try from 00950478 to 00950483 has its CatchHandler @ 0095119c */
        FUN_0071614c(&local_250,&local_310);
                    /* try { // try from 00950484 to 0095049b has its CatchHandler @ 00950fe8 */
        FUN_01911fec(&local_2a0,&local_250,0,8,&local_250);
        if (((ulong)local_250 & 1) != 0) {
          free(local_240);
        }
        uVar22 = (ulong)((byte)local_2a0 >> 1);
        pvVar43 = (void *)((ulong)&local_2a0 | 1);
        if ((local_2a0 & 1) != 0) {
          uVar22 = CONCAT44(iStack_294,local_298);
          pvVar43 = local_290;
        }
                    /* try { // try from 009504c8 to 009504db has its CatchHandler @ 00950fd0 */
        FUN_0069cf20(puVar44,3," upgrade L1 {} from disk->PG ",0x1d,pvVar43,uVar22);
        if ((local_2a0 & 1) != 0) {
          free(local_290);
        }
      }
                    /* try { // try from 009504f8 to 00950503 has its CatchHandler @ 0095119c */
      (**(code **)(*param_3 + 0x18))(&local_2a0,param_3,local_310,plStack_308);
      plVar34 = (long *)CONCAT44(iStack_29c,local_2a0);
      local_2a0 = 0;
      iStack_29c = 0;
                    /* try { // try from 0095050c to 00950517 has its CatchHandler @ 00951040 */
      FUN_00951b98(&local_250,plVar34);
      if ((plVar34 == (long *)0x0) ||
         (lVar30 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar30 != 0)) {
        plVar34 = (long *)CONCAT44(iStack_29c,local_2a0);
      }
      else {
        (**(code **)(*plVar34 + 0x10))(plVar34);
        plVar34 = (long *)CONCAT44(iStack_29c,local_2a0);
      }
      if ((plVar34 != (long *)0x0) &&
         (lVar30 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar30 == 0)) {
        (**(code **)(*plVar34 + 0x10))(plVar34);
      }
                    /* try { // try from 00950570 to 00950583 has its CatchHandler @ 00951094 */
      FUN_00a6aa34(&local_360,param_1,&local_310,param_8);
      FUN_00951cd8(param_8);
      ppvVar39 = ppvVar39 + 2;
    } while (ppvVar41 != ppvVar39);
  }
  plVar27 = *(long **)param_7;
  plVar34 = *(long **)((long)param_7 + 8);
  param_7 = (char *)param_8;
  if (plVar27 != plVar34) {
    ppvVar41 = &local_240;
    param_7 = " For some reason, the saved L1 (graphUid = {}) has different children: {} vs {}";
    do {
      plStack_308 = (long *)plVar27[1];
      local_310 = (long *)*plVar27;
                    /* try { // try from 009505e0 to 00950627 has its CatchHandler @ 009514bc */
      FUN_00cb7e38(&local_388,param_1,&local_310);
      local_360 = (long *)0xffffffffffffffff;
      FUN_00cb7e38(&local_250,param_1,&local_310);
      local_360 = local_250;
      (**(code **)(*param_3 + 0x10))(&local_2a0,param_3,local_310,plStack_308);
      plVar37 = (long *)CONCAT44(iStack_29c,local_2a0);
      local_2a0 = 0;
      iStack_29c = 0;
                    /* try { // try from 00950630 to 0095063b has its CatchHandler @ 0095100c */
      FUN_00951de4(&local_250,plVar37);
      if ((plVar37 == (long *)0x0) ||
         (lVar30 = FUN_0192a880(0xffffffffffffffff,plVar37 + 1), lVar30 != 0)) {
        plVar37 = (long *)CONCAT44(iStack_29c,local_2a0);
      }
      else {
        (**(code **)(*plVar37 + 0x10))(plVar37);
        plVar37 = (long *)CONCAT44(iStack_29c,local_2a0);
      }
      if ((plVar37 != (long *)0x0) &&
         (lVar30 = FUN_0192a880(0xffffffffffffffff,plVar37 + 1), lVar30 == 0)) {
        (**(code **)(*plVar37 + 0x10))(plVar37);
      }
      uVar22 = local_238;
      pvVar43 = local_240;
                    /* try { // try from 009506a4 to 009506af has its CatchHandler @ 00951030 */
      iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_360);
      uVar40 = local_238;
      pvVar24 = local_240;
      if (((long)(uVar22 - (long)pvVar43) >> 3) * -0x5555555555555555 -
          (long)*(int *)(param_1[0x6c] + (long)iVar17 * 0xc0 + 0xa4) == 0) {
        local_298 = 0;
        iStack_294 = 0;
        local_2a0 = 0;
        iStack_29c = 0;
                    /* try { // try from 009506d8 to 009506ef has its CatchHandler @ 00950f98 */
        FUN_00a6a324(param_1,&local_360,ppvVar41,0,&local_2a0);
        plVar37 = (long *)CONCAT44(iStack_294,local_298);
        if ((plVar37 != (long *)0x0) &&
           (lVar30 = FUN_0192a880(0xffffffffffffffff,plVar37 + 1), lVar30 == 0)) {
          (**(code **)(*plVar37 + 0x10))(plVar37);
          FUN_01910a4c(plVar37);
        }
      }
      else if ((PTR_PTR_0199af90[0x10] & 0xe) != 0) {
                    /* try { // try from 00950748 to 0095078b has its CatchHandler @ 00951000 */
        iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_360);
        FUN_00951eb4(PTR_PTR_0199af90,2,
                     " For some reason, the saved L1 (graphUid = {}) has different children: {} vs {}"
                     ,0x4f,local_310,plStack_308,
                     ((long)(uVar40 - (long)pvVar24) >> 3) * -0x5555555555555555,
                     (long)*(int *)(param_1[0x6c] + (long)iVar17 * 0xc0 + 0xa4));
      }
      FUN_00ecf75c(ppvVar41);
      plVar27 = plVar27 + 2;
    } while (plVar34 != plVar27);
  }
  if (2 < (*(uint *)(PTR_PTR_0199af90 + 0x10) & 0xf)) {
    lVar30 = (long)local_3c0 - (long)local_3c8;
    if ((lVar30 == -0x28) || ((local_3c8 == (long *)0x0 && (lVar30 != 0)))) {
LAB_00950ce4:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    if (lVar30 == 0) {
      uVar35 = 0;
      uVar21 = 0;
      uVar36 = 0;
    }
    else {
      uVar36 = 0;
      uVar21 = 0;
      uVar35 = 0;
      plVar34 = local_3c8;
      do {
        iVar17 = *(int *)((long)plVar34 + 0x1c);
        if (iVar17 == 0) {
          uVar35 = uVar35 + 1;
        }
        else if (iVar17 == 1) {
          uVar21 = uVar21 + 1;
        }
        else {
          if (iVar17 != 2) {
                    /* try { // try from 00950d84 to 00950d9f has its CatchHandler @ 00950ee0 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(0,"Fatal error","Unknown L1 Status",0x11);
          }
          uVar36 = uVar36 + 1;
        }
        plVar34 = plVar34 + 5;
      } while (local_3c0 != plVar34);
    }
    local_240 = (void *)(ulong)uVar36;
    local_230 = (ulong)uVar21;
    local_220 = (ulong)uVar35;
    local_250 = (long *)((lVar30 >> 3) * -0x3333333333333333);
    local_238 = 0;
    local_228 = 0;
    uStack_248 = 0;
    local_218 = 0;
                    /* try { // try from 00950854 to 00950873 has its CatchHandler @ 00950ee0 */
    param_3 = (long *)&local_2a0;
    FUN_018808a0(&local_2a0,"Spanning L1 size = {}, status  --- BA = {}, PG = {}, OffLoaded = {}",
                 0x43,0x1114,&local_250);
    uVar22 = (ulong)((byte)local_2a0 >> 1);
    pvVar43 = (void *)((ulong)param_3 | 1);
    if ((local_2a0 & 1) != 0) {
      uVar22 = CONCAT44(iStack_294,local_298);
      pvVar43 = local_290;
    }
                    /* try { // try from 00950894 to 009508af has its CatchHandler @ 00950e90 */
    FUN_0069cf20(PTR_PTR_0199af90,3,"After streaming {}",0x12,pvVar43,uVar22);
    if ((local_2a0 & 1) != 0) {
      free(local_290);
    }
  }
  if (local_3e8 != local_3e0) {
    local_2a0 = local_428;
    iStack_29c = iStack_424;
                    /* try { // try from 009508dc to 0095091f has its CatchHandler @ 00950ecc */
    iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_428);
    if (*(char *)(param_1[0x6c] + (long)iVar17 * 0xc0 + 0x10) == '\0') {
LAB_00950df0:
                    /* try { // try from 00950df0 to 00950dff has its CatchHandler @ 00950ecc */
      FUN_0191138c(&local_250,"Attempted to access the value of an uninitialized optional object.");
      local_250 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00950e10 to 00950e17 has its CatchHandler @ 00950e88 */
      FUN_006be334(&local_250);
      uVar21 = (uint)param_3;
LAB_00950e18:
      uVar36 = uVar21;
      iVar17 = FUN_0192134c(PTR_DAT_0199afb0);
      if (iVar17 != 0) {
        *ppvVar41 = (void *)0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199afb0);
      }
    }
    else {
      local_310 = plVar23;
      FUN_00b89490(param_1,&local_2a0,param_1[0x6c] + (long)iVar17 * 0xc0 + 0x20,&local_310);
                    /* try { // try from 00950928 to 00950933 has its CatchHandler @ 00950eb4 */
      iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_428);
      local_360 = *(long **)(param_1[0x6c] + (long)iVar17 * 0xc0 + 0x80);
                    /* try { // try from 00950950 to 0095095b has its CatchHandler @ 00950eb0 */
      iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_360);
      bVar3 = *(byte *)(param_1[0x6c] + (long)iVar17 * 0xc0 + 0x10);
      uVar36 = (uint)bVar3;
      if (bVar3 != 0) {
        lVar30 = param_1[0x6c] + (long)iVar17 * 0xc0;
        local_460 = (long *)(double)(float)*(undefined8 *)(lVar30 + 0x20);
        dStack_458 = (double)(float)((ulong)*(undefined8 *)(lVar30 + 0x20) >> 0x20);
        local_450 = (int *)(double)(float)*(undefined8 *)(lVar30 + 0x28);
        dStack_448 = (double)(float)((ulong)*(undefined8 *)(lVar30 + 0x28) >> 0x20);
        local_440 = (double)(float)*(undefined8 *)(lVar30 + 0x30);
        dStack_438 = (double)(float)((ulong)*(undefined8 *)(lVar30 + 0x30) >> 0x20);
        unaff_d10 = (double)*(float *)(lVar30 + 0x38);
      }
                    /* try { // try from 009509ac to 009509b7 has its CatchHandler @ 00950eac */
      (**(code **)(*plVar1 + 0x30))(plVar1,&local_360);
      local_250 = local_360;
                    /* try { // try from 009509c8 to 009509d3 has its CatchHandler @ 00950ea8 */
      iVar17 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_250);
      plVar27 = (long *)0xc0;
      param_7 = (char *)(param_1[0x6c] + (long)iVar17 * 0xc0 + 0x94);
      ppvVar41 = (void **)PTR_DAT_0199afb8;
      uVar21 = (uint)bVar3;
      if ((*PTR_DAT_0199afb0 & 1) == 0) goto LAB_00950e18;
    }
    dVar7 = SQRT((double)local_450 * (double)local_450 + (double)local_460 * (double)local_460 +
                 dStack_448 * dStack_448 + dStack_458 * dStack_458);
    dVar52 = dStack_448 / dVar7;
    dVar56 = -(double)local_460 / dVar7;
    dVar58 = -dStack_458 / dVar7;
    dVar59 = -((double)local_450 / dVar7);
    dVar7 = SQRT(dVar56 * dVar56 + dVar59 * dVar59 + dVar58 * dVar58 + dVar52 * dVar52);
    dVar56 = dVar56 / dVar7;
    dVar58 = dVar58 / dVar7;
    dVar59 = dVar59 / dVar7;
    dVar52 = dVar52 / dVar7;
    dVar13 = unaff_d10 * dVar56 - local_440 * dVar59;
    dVar7 = dStack_438 * dVar59 - unaff_d10 * dVar58;
    dVar53 = local_440 * dVar58 - dStack_438 * dVar56;
    dVar53 = dVar53 + dVar53;
    dVar7 = dVar7 + dVar7;
    dVar13 = dVar13 + dVar13;
    while( true ) {
      if ((*(int *)param_7 == *(int *)ppvVar41) &&
         (*(int *)((long)param_7 + 4) == *(int *)((long)ppvVar41 + 4))) break;
                    /* try { // try from 00950afc to 00950b07 has its CatchHandler @ 00951008 */
      local_388 = *(long **)param_7;
      iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_388);
      if (*(char *)(param_1[0x6c] + (long)iVar17 * (long)(int)plVar27 + 0x10) != '\0') {
        if (uVar36 == 0) {
                    /* try { // try from 00950d40 to 00950d4f has its CatchHandler @ 00950f38 */
          FUN_0191138c(&local_250,
                       "Attempted to access the value of an uninitialized optional object.");
          local_250 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00950d60 to 00950d67 has its CatchHandler @ 00950f28 */
          FUN_006be334(&local_250);
LAB_00950d68:
                    /* try { // try from 00950d68 to 00950d83 has its CatchHandler @ 00950ee4 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Unknown L1 Status",0x11);
        }
        lVar30 = param_1[0x6c] + (long)iVar17 * (long)plVar27;
        dVar14 = (double)(float)*(undefined8 *)(lVar30 + 0x28);
        dVar15 = (double)(float)((ulong)*(undefined8 *)(lVar30 + 0x28) >> 0x20);
        dVar11 = (double)(float)*(undefined8 *)(lVar30 + 0x20);
        dVar45 = (double)(float)((ulong)*(undefined8 *)(lVar30 + 0x20) >> 0x20);
        dVar8 = (double)(float)*(undefined8 *)(lVar30 + 0x30);
        dVar9 = (double)(float)((ulong)*(undefined8 *)(lVar30 + 0x30) >> 0x20);
        dVar48 = (double)*(float *)(lVar30 + 0x38);
        dVar54 = dVar58 * dVar48 - dVar59 * dVar9;
        dVar57 = dVar59 * dVar8 - dVar48 * dVar56;
        dVar50 = SQRT(dVar14 * dVar14 + dVar11 * dVar11 + dVar15 * dVar15 + dVar45 * dVar45);
        dVar60 = dVar56 * dVar9 - dVar58 * dVar8;
        dVar54 = dVar54 + dVar54;
        dVar57 = dVar57 + dVar57;
        dVar60 = dVar60 + dVar60;
        dVar11 = dVar11 / dVar50;
        dVar45 = dVar45 / dVar50;
        dVar14 = dVar14 / dVar50;
        dVar15 = dVar15 / dVar50;
        dVar55 = ((dVar52 * dVar15 - dVar56 * dVar11) - dVar58 * dVar45) - dVar59 * dVar14;
        dVar61 = (dVar52 * dVar14 + dVar59 * dVar15 + dVar56 * dVar45) - dVar58 * dVar11;
        dVar50 = (dVar52 * dVar11 + dVar56 * dVar15 + dVar58 * dVar14) - dVar59 * dVar45;
        dVar14 = (dVar59 * dVar11 + dVar52 * dVar45 + dVar58 * dVar15) - dVar56 * dVar14;
        dVar11 = SQRT(dVar61 * dVar61 + dVar50 * dVar50 + dVar55 * dVar55 + dVar14 * dVar14);
        auVar12._8_4_ = SUB84(dVar14 / dVar11,0);
        auVar12._0_8_ = dVar50 / dVar11;
        auVar12._12_4_ = (int)((ulong)(dVar14 / dVar11) >> 0x20);
        fVar46 = (float)(dVar50 / dVar11);
        fVar47 = (float)auVar12._8_8_;
        fVar49 = (float)(dVar61 / dVar11);
        fVar51 = (float)(dVar55 / dVar11);
        dVar8 = -local_440 + dVar7 * dVar52 + (dVar53 * dVar58 - dVar59 * dVar13) +
                dVar8 + dVar52 * dVar54 + (dVar58 * dVar60 - dVar59 * dVar57);
        dVar9 = -dStack_438 + dVar13 * dVar52 + (dVar59 * dVar7 - dVar53 * dVar56) +
                dVar9 + dVar52 * dVar57 + (dVar59 * dVar54 - dVar60 * dVar56);
        auVar5._8_4_ = SUB84(dVar9,0);
        auVar5._0_8_ = dVar8;
        auVar5._12_4_ = (int)((ulong)dVar9 >> 0x20);
        *(ulong *)(lVar30 + 0x70) = CONCAT44((float)auVar5._8_8_,(float)dVar8);
        fVar49 = SQRT(fVar46 * fVar46 + fVar47 * fVar47 + fVar49 * fVar49 + fVar51 * fVar51);
        *(ulong *)(lVar30 + 0x68) =
             CONCAT44((float)(dVar55 / dVar11) / fVar49,(float)(dVar61 / dVar11) / fVar49);
        *(ulong *)(lVar30 + 0x60) = CONCAT44(fVar47 / fVar49,fVar46 / fVar49);
        *(float *)(lVar30 + 0x78) =
             (float)((dVar53 * dVar52 - unaff_d10) + (dVar56 * dVar13 - dVar58 * dVar7) +
                    dVar48 + dVar60 * dVar52 + (dVar56 * dVar57 - dVar58 * dVar54));
      }
      param_7 = (char *)(param_1[0x61] + (long)*(int *)param_7 * 8);
    }
  }
  if (local_400 != (long *)0x0) {
    local_3f8 = local_400;
    free(local_400);
  }
  if (local_3e8 != (void **)0x0) {
    local_3e0 = local_3e8;
    free(local_3e8);
  }
  if (local_3c8 != (long *)0x0) {
    local_3c0 = local_3c8;
    free(local_3c8);
  }
LAB_00950cac:
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0094fb3c:
  do {
    if ((int)plVar26[4] != 0) {
      ppvVar41 = (void **)(plVar26 + 2);
      if ((*(int *)ppvVar41 != -1) &&
         ((*(int *)ppvVar41 != (int)local_408 || (*(int *)((long)plVar26 + 0x14) != local_408._4_4_)
          ))) {
                    /* try { // try from 0094fb7c to 0094fbb3 has its CatchHandler @ 00950f24 */
        iVar19 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_408);
        lVar30 = param_1[0x6c];
        if (*(char *)(lVar30 + (long)iVar19 * 0xc0 + 0x10) != '\0') {
          iVar20 = (**(code **)(*plVar1 + 0x30))(plVar1,ppvVar41);
          if (*(char *)(param_1[0x6c] + (long)iVar20 * 0xc0 + 0x10) != '\0') {
            lVar30 = lVar30 + (long)iVar19 * 0xc0;
            lVar32 = param_1[0x6c] + (long)iVar20 * 0xc0;
            uVar6 = *(undefined8 *)(lVar30 + 0x30);
            uVar10 = *(undefined8 *)(lVar32 + 0x30);
            fVar46 = (float)uVar6 - (float)uVar10;
            fVar47 = (float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
            fVar51 = *(float *)(lVar30 + 0x38) - *(float *)(lVar32 + 0x38);
            fVar46 = fVar46 * fVar46 + fVar51 + fVar51 * fVar47 * fVar47;
            puVar44 = PTR_PTR_0199af90;
            if (fVar46 < fVar49) {
              local_2a0 = (uint)plVar26[2];
              iStack_29c = (int)((ulong)plVar26[2] >> 0x20);
              fVar49 = fVar46;
            }
            goto LAB_0094fb30;
          }
                    /* try { // try from 00950da0 to 00950daf has its CatchHandler @ 00950ed8 */
          FUN_0191138c(&local_250,
                       "Attempted to access the value of an uninitialized optional object.");
          local_250 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00950dc0 to 00950dc7 has its CatchHandler @ 00950ec8 */
          FUN_006be334(&local_250);
        }
                    /* try { // try from 00950dc8 to 00950dd7 has its CatchHandler @ 00950ed8 */
        FUN_0191138c(&local_250,"Attempted to access the value of an uninitialized optional object."
                    );
        local_250 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00950de8 to 00950def has its CatchHandler @ 00950ec4 */
        FUN_006be334(&local_250);
        goto LAB_00950df0;
      }
    }
LAB_0094fb30:
    plVar26 = plVar26 + 5;
  } while (plVar27 != plVar26);
LAB_0094fc28:
                    /* try { // try from 0094fc34 to 0094fc93 has its CatchHandler @ 00950e8c */
  uVar40 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,&local_2a0);
  uVar21 = (uint)uVar40;
  if (((((int)uVar21 < 0) || (*(uint *)((long)param_1 + 0x2ec) <= uVar21)) ||
      ((*(ulong *)(param_1[0x5a] + (ulong)(uVar21 >> 6) * 8) >> (uVar40 & 0x3f) & 1) == 0)) ||
     (*(int *)(param_1[0x5e] + (long)(int)local_2a0 * 4) != iStack_29c)) {
    if ((puVar44[0x10] & 0xe) != 0) {
                    /* try { // try from 0094fcbc to 0094fcd3 has its CatchHandler @ 00950e84 */
      FUN_0073c878(puVar44,2,
                   "Offloading L1 {} but cannot find its nearest in-memory L1. Anchors attached to this L1 will be offloaded instead rebased!"
                   ,0x79,*local_460,plVar37[uVar22 * 5 + 1]);
    }
  }
  else {
    FUN_00cc1f7c(param_1,&local_2c0,&local_2a0);
  }
LAB_0094fcd4:
  iVar19 = *local_450;
  if ((iVar17 == 1) && (iVar19 == 2)) {
    plVar27 = (long *)param_8[1];
    if (plVar27 == (long *)param_8[2]) {
                    /* try { // try from 0094fcfc to 0094fe9b has its CatchHandler @ 00950edc */
      FUN_00732258(param_8,local_460);
    }
    else {
      lVar30 = *local_460;
      plVar27[1] = local_460[1];
      *plVar27 = lVar30;
      param_8[1] = plVar27 + 2;
    }
LAB_0094f6bc:
    iVar17 = 1;
  }
  else if ((iVar17 == 0) && (iVar19 == 2)) {
    plVar27 = (long *)param_8[1];
    if (plVar27 == (long *)param_8[2]) {
      FUN_00732258(param_8,local_460);
    }
    else {
      lVar30 = *local_460;
      plVar27[1] = local_460[1];
      *plVar27 = lVar30;
      param_8[1] = plVar27 + 2;
    }
    if (local_3f8 == local_3f0) {
      FUN_00732258(&local_400,local_460);
LAB_0094fde4:
      iVar17 = 0;
    }
    else {
LAB_0094fdbc:
      iVar17 = 0;
      lVar30 = *local_460;
      local_3f8[1] = local_460[1];
      *local_3f8 = lVar30;
      local_3f8 = local_3f8 + 2;
    }
  }
  else {
    if ((iVar17 == 2) && (iVar19 == 1)) {
      plVar27 = *(long **)((long)param_7 + 8);
      if (plVar27 == *(long **)((long)param_7 + 0x10)) {
        FUN_00732258(param_7,local_460);
      }
      else {
LAB_0094fd60:
        lVar30 = *local_460;
        plVar27[1] = local_460[1];
        *plVar27 = lVar30;
        *(long **)((long)param_7 + 8) = plVar27 + 2;
      }
    }
    else {
      if ((iVar17 == 0) && (iVar19 == 1)) {
        if (local_3f8 == local_3f0) {
          FUN_00732258(&local_400,local_460);
          goto LAB_0094fde4;
        }
        goto LAB_0094fdbc;
      }
      if ((iVar17 == 1) && (iVar19 == 0)) {
        if (local_3e0 == local_3d8) {
          FUN_00732258(&local_3e8,local_460);
        }
        else {
          pvVar43 = (void *)*local_460;
          local_3e0[1] = (void *)local_460[1];
          *local_3e0 = pvVar43;
          local_3e0 = local_3e0 + 2;
        }
        goto LAB_0094f6bc;
      }
      plVar27 = local_3c0;
      plVar37 = local_3c8;
      if ((iVar17 != 2) || (iVar19 != 0)) goto LAB_0094f6c8;
      if (local_3e0 == local_3d8) {
        FUN_00732258(&local_3e8,local_460);
      }
      else {
        pvVar43 = (void *)*local_460;
        local_3e0[1] = (void *)local_460[1];
        *local_3e0 = pvVar43;
        local_3e0 = local_3e0 + 2;
      }
      plVar27 = *(long **)((long)param_7 + 8);
      if (plVar27 != *(long **)((long)param_7 + 0x10)) goto LAB_0094fd60;
      FUN_00732258(param_7,local_460);
    }
    iVar17 = 2;
  }
  *local_450 = iVar17;
  plVar27 = local_3c0;
  plVar37 = local_3c8;
LAB_0094f6c8:
  uVar22 = uVar22 + 1;
  uVar40 = ((long)plVar27 - (long)plVar37 >> 3) * -0x3333333333333333;
  if (uVar40 < uVar22 || uVar40 - uVar22 == 0) goto LAB_0094fea0;
  goto LAB_0094f6e0;
}


// ==== 009515c8  FUN_009515c8  size=1060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009515c8(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  uint *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  bool bVar8;
  int iVar9;
  uint *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  uint *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  int iVar20;
  ulong uVar21;
  int *piVar22;
  int *__ptr;
  int *piVar23;
  undefined4 uVar24;
  undefined8 *puVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined8 uVar28;
  int local_98 [2];
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  int *local_68;
  int *local_60;
  int *local_58;
  
  plVar2 = (long *)(param_2 + 0x2b0);
  iVar9 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2);
  iVar9 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                    (param_2 + 0x1e0,*(long *)(param_2 + 0x360) + (long)iVar9 * 0xc0 + 0xa8);
  if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0x10) == '\0') {
    FUN_0191138c(&local_90,"Attempted to access the value of an uninitialized optional object.");
    local_90 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00951734 to 0095173b has its CatchHandler @ 0095173c */
    uVar11 = FUN_006be334(&local_90);
                    /* catch() { ... } // from try @ 00951734 with catch @ 0095173c */
    FUN_01923760(&local_90);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar11);
  }
  local_68 = (int *)0x0;
  local_60 = (int *)0x0;
  local_58 = (int *)0x0;
  puVar10 = *(uint **)(param_2 + 0x2b8);
  puVar15 = *(uint **)(param_2 + 0x2c0);
  if (puVar10 == puVar15) {
    iVar9 = 0;
  }
  else {
    lVar16 = *(long *)(param_2 + 0x2d0);
    iVar6 = *(int *)(param_2 + 0x2e8);
    uVar18 = (ulong)((long)puVar15 + (-4 - (long)puVar10)) >> 2;
    uVar17 = *(long *)(param_2 + 0x2d8) - lVar16 >> 3;
    iVar9 = 0;
    if (uVar18 == 0) goto LAB_00951750;
    uVar18 = uVar18 + 1;
    uVar21 = uVar18 & 0x7ffffffffffffffe;
    iVar20 = 0;
    puVar19 = puVar10 + uVar21;
    puVar10 = puVar10 + 1;
    uVar12 = uVar21;
    do {
      puVar1 = puVar10 + -1;
      uVar5 = *puVar10;
      puVar10 = puVar10 + 2;
      iVar3 = iVar6;
      if (uVar17 != *puVar1 + 1) {
        iVar3 = 0;
      }
      uVar13 = ~*(ulong *)(lVar16 + (ulong)*puVar1 * 8);
      uVar11 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar13
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar13)
                                                                             )))))));
      uVar13 = ~*(ulong *)(lVar16 + (ulong)uVar5 * 8);
      uVar26 = NEON_uaddlv(uVar11,1);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar13
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar13)
                                                                             )))))));
      uVar27 = NEON_uaddlv(uVar28,1);
      iVar4 = iVar6;
      if (uVar17 != uVar5 + 1) {
        iVar4 = 0;
      }
      uVar12 = uVar12 - 2;
      iVar9 = ((int)CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar26) - iVar3) + iVar9;
      iVar20 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar27) - iVar4) + iVar20;
    } while (uVar12 != 0);
    bVar8 = uVar18 == uVar21;
    while (iVar9 = iVar20 + iVar9, puVar10 = puVar19, !bVar8) {
LAB_00951750:
      puVar19 = puVar10 + 1;
      iVar20 = iVar6;
      if (uVar17 != *puVar10 + 1) {
        iVar20 = 0;
      }
      uVar18 = ~*(ulong *)(lVar16 + (ulong)*puVar10 * 8);
      uVar11 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar11,1);
      iVar20 = (int)CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar26) - iVar20;
      bVar8 = puVar15 == puVar19;
    }
  }
  iVar9 = *(int *)(param_2 + 0x2ec) - iVar9;
  if (iVar9 != 0) {
    if (iVar9 < 0) {
                    /* try { // try from 009519d4 to 009519df has its CatchHandler @ 00951a20 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0095179c to 0095179f has its CatchHandler @ 00951a20 */
    local_60 = (int *)FUN_0068b3fc((long)iVar9 << 6);
    local_58 = local_60 + (long)iVar9 * 0x10;
  }
  local_98[0] = 0;
  local_68 = local_60;
                    /* try { // try from 009517b8 to 009517c3 has its CatchHandler @ 00951a0c */
  iVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
  uVar11 = _UNK_00415c78;
  puVar7 = _DAT_00415c70;
  puVar14 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar9 * 0xc0);
  local_80 = 0;
  uStack_88 = _UNK_00415c78;
  local_90 = _DAT_00415c70;
  local_78 = 0;
  if (local_60 < local_58) {
    *local_60 = local_98[0];
    *(undefined8 *)(local_60 + 1) = *param_3;
    uVar28 = *puVar14;
    *(undefined8 *)(local_60 + 6) = puVar14[1];
    *(undefined8 *)(local_60 + 4) = uVar28;
    *(undefined8 *)(local_60 + 10) = uVar11;
    *(undefined **)(local_60 + 8) = puVar7;
    local_60[0xe] = 0;
    local_60[0xc] = 0;
    local_60[0xd] = 0;
    local_60 = local_60 + 0x10;
  }
  else {
                    /* try { // try from 00951828 to 0095183b has its CatchHandler @ 009519ec */
    FUN_00952134(&local_68,local_98,param_3,puVar14,&local_90);
  }
                    /* try { // try from 0095183c to 00951853 has its CatchHandler @ 009519fc */
  FUN_00c3f364(param_2,&local_68,0,0,1);
  __ptr = local_60;
  piVar23 = local_68;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar16 = (long)local_60 - (long)local_68;
  if (lVar16 == 0) {
    puVar14 = (undefined8 *)0x0;
    puVar25 = (undefined8 *)0x0;
  }
  else {
    if (lVar16 < 0) {
                    /* try { // try from 009519e0 to 009519eb has its CatchHandler @ 00951a1c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00951878 to 0095187b has its CatchHandler @ 00951a1c */
    puVar14 = (undefined8 *)FUN_0068b3fc((lVar16 >> 6) * 0x28);
    puVar25 = puVar14 + (lVar16 >> 6) * 5;
    *param_1 = puVar14;
    param_1[1] = puVar14;
    param_1[2] = puVar25;
  }
  if (piVar23 != __ptr) {
    piVar22 = __ptr + -0x10;
    if (puVar25 <= puVar14) goto LAB_009518e4;
    do {
      puVar14[1] = 0;
      *puVar14 = 0;
      puVar14[3] = 0;
      puVar14[2] = 0;
      puVar25 = puVar14 + 5;
      puVar14[4] = 0;
      puVar14[2] = 0xffffffffffffffff;
      *(undefined4 *)((long)puVar14 + 0x1c) = 0;
      *(undefined4 *)(puVar14 + 4) = 0;
      *(undefined4 *)(puVar14 + 3) = 0x7f7fffff;
      param_1[1] = puVar25;
      while( true ) {
        uVar11 = *(undefined8 *)(piVar23 + 4);
        puVar25[-4] = *(undefined8 *)(piVar23 + 6);
        puVar25[-5] = uVar11;
        *(int *)(puVar25 + -3) = piVar23[1];
        *(int *)((long)puVar25 + -0x14) = piVar23[2];
        *(float *)(puVar25 + -2) =
             SQRT((float)piVar23[0xc] +
                  (float)piVar23[0xc] *
                  ((float)piVar23[0xd] +
                  (float)piVar23[0xd] * (float)piVar23[0xe] * (float)piVar23[0xe]));
        if (piVar23[1] == -1) {
          *(undefined4 *)((long)puVar25 + -0xc) = 0;
          __ptr = local_68;
        }
        else {
                    /* try { // try from 0095193c to 00951943 has its CatchHandler @ 00951a38 */
          iVar9 = (**(code **)(*plVar2 + 0x30))(plVar2);
          local_90 = *(undefined **)(*(long *)(param_2 + 0x360) + (long)iVar9 * 0xc0 + 0xa8);
                    /* try { // try from 00951958 to 00951967 has its CatchHandler @ 00951a34 */
          FUN_00cb8418(local_98,param_2,&local_90);
          uVar24 = 1;
          if (local_98[0] != -1) {
            uVar24 = 2;
          }
          *(undefined4 *)((long)puVar25 + -0xc) = uVar24;
          __ptr = local_68;
        }
        local_68 = __ptr;
        if (piVar22 == piVar23) goto LAB_009519a8;
        puVar14 = (undefined8 *)param_1[1];
        piVar23 = piVar23 + 0x10;
        if (puVar14 < (undefined8 *)param_1[2]) break;
LAB_009518e4:
                    /* try { // try from 009518e4 to 009518eb has its CatchHandler @ 00951a30 */
        FUN_0095229c(param_1);
        puVar25 = (undefined8 *)param_1[1];
      }
    } while( true );
  }
LAB_009519a8:
  if (__ptr != (int *)0x0) {
    local_60 = __ptr;
    free(__ptr);
  }
  return;
}


// ==== 00951a74  FUN_00951a74  size=292

void FUN_00951a74(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x6666666666666666;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x199999999999998 < (ulong)(lVar2 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x50);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
  FUN_00ec75f8(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x50;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x50;
      pvVar6 = (void *)((long)pvVar6 + -0x50);
      FUN_00ec75f8(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00951b98  FUN_00951b98  size=316

void FUN_00951b98(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00951bc4 to 00951bcf has its CatchHandler @ 00951cbc */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x80);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x88);
    FUN_00ee0ea8(param_1 + 2,param_2 + 0x90);
    FUN_00ec9e54(param_1 + 0x20,param_2 + 0x180);
    uVar1 = *(undefined8 *)(param_2 + 0x1a0);
    param_1[0x25] = *(undefined8 *)(param_2 + 0x1a8);
    param_1[0x24] = uVar1;
    param_1[0x26] = *(undefined8 *)(param_2 + 0x1b0);
    *(undefined8 *)(param_2 + 0x1a0) = 0;
    *(undefined8 *)(param_2 + 0x1a8) = 0;
    *(undefined8 *)(param_2 + 0x1b0) = 0;
    FUN_00ee4a98(param_1 + 0x27,param_2 + 0x1b8);
    uVar1 = *(undefined8 *)(param_2 + 0x208);
    param_1[0x32] = *(undefined8 *)(param_2 + 0x210);
    param_1[0x31] = uVar1;
    param_1[0x33] = *(undefined8 *)(param_2 + 0x218);
    *(undefined8 *)(param_2 + 0x218) = 0;
    uVar1 = *(undefined8 *)(param_2 + 0x220);
    *(undefined8 *)(param_2 + 0x210) = 0;
    *(undefined8 *)(param_2 + 0x208) = 0;
    param_1[0x35] = *(undefined8 *)(param_2 + 0x228);
    param_1[0x34] = uVar1;
    param_1[0x36] = *(undefined8 *)(param_2 + 0x230);
    *(undefined8 *)(param_2 + 0x228) = 0;
    *(undefined8 *)(param_2 + 0x220) = 0;
    *(undefined8 *)(param_2 + 0x230) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00951ca4 to 00951cab has its CatchHandler @ 00951cac */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00951ca4 with catch @ 00951cac */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00951cd8  FUN_00951cd8  size=268

void FUN_00951cd8(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_1 + 400);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x198);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 400);
    }
    *(undefined8 **)(param_1 + 0x198) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x178);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x180) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x158);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x160) = pvVar1;
    free(pvVar1);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x140);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x148);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x140);
    }
    *(undefined8 **)(param_1 + 0x148) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x128);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x130) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf8) = pvVar1;
    free(pvVar1);
  }
  FUN_00ee0dfc(param_1);
  return;
}


// ==== 00951de4  FUN_00951de4  size=204

void FUN_00951de4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00951e10 to 00951e1b has its CatchHandler @ 00951e98 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00ecf954(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00951e80 to 00951e87 has its CatchHandler @ 00951e88 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00951e80 with catch @ 00951e88 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00951eb4  FUN_00951eb4  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00951eb4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 *local_140;
  undefined *puStack_138;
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
  local_140 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_138 = PTR_FUN_01998920;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00951f38 to 00951f63 has its CatchHandler @ 00951fa8 */
  local_150 = param_5;
  uStack_148 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x34f,&local_140,0);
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


// ==== 00951fc8  FUN_00951fc8  size=364

void FUN_00951fc8(long *param_1,int *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  float *pfVar2;
  void *pvVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar9 = (long)__ptr - (long)pvVar3 >> 6;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 5;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 6);
  }
  pfVar5 = (float *)(lVar4 + lVar9 * 0x40);
  *pfVar5 = (float)*param_2;
  *(undefined8 *)(pfVar5 + 1) = *param_3;
  uVar11 = *param_4;
  uVar10 = param_5[1];
  uVar7 = *param_5;
  *(undefined8 *)(pfVar5 + 6) = param_4[1];
  *(undefined8 *)(pfVar5 + 4) = uVar11;
  *(undefined8 *)(pfVar5 + 10) = uVar10;
  *(undefined8 *)(pfVar5 + 8) = uVar7;
  uVar7 = param_5[2];
  pfVar5[0xe] = *(float *)(param_5 + 3);
  pfVar2 = pfVar5 + 0x10;
  *(undefined8 *)(pfVar5 + 0xc) = uVar7;
  if (__ptr != pvVar3) {
    lVar9 = 0;
    do {
      lVar8 = lVar9 + -0x40;
      *(undefined4 *)((long)pfVar5 + lVar9 + -0x40) = *(undefined4 *)((long)__ptr + lVar9 + -0x40);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x3c) = *(undefined8 *)((long)__ptr + lVar9 + -0x3c);
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x30);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x28) = *(undefined8 *)((long)__ptr + lVar9 + -0x28);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x30) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x18) = *(undefined8 *)((long)__ptr + lVar9 + -0x18);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x20) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x10);
      *(undefined4 *)((long)pfVar5 + lVar9 + -8) = *(undefined4 *)((long)__ptr + lVar9 + -8);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x10) = uVar7;
      lVar9 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    pfVar5 = (float *)((long)pfVar5 + lVar8);
  }
  *param_1 = (long)pfVar5;
  param_1[1] = (long)pfVar2;
  param_1[2] = lVar4 + uVar1 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00952134  FUN_00952134  size=360

void FUN_00952134(long *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar9 = (long)__ptr - (long)pvVar3 >> 6;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 5;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 6);
  }
  puVar5 = (undefined4 *)(lVar4 + lVar9 * 0x40);
  *puVar5 = *param_2;
  *(undefined8 *)(puVar5 + 1) = *param_3;
  uVar11 = *param_4;
  uVar10 = param_5[1];
  uVar7 = *param_5;
  *(undefined8 *)(puVar5 + 6) = param_4[1];
  *(undefined8 *)(puVar5 + 4) = uVar11;
  *(undefined8 *)(puVar5 + 10) = uVar10;
  *(undefined8 *)(puVar5 + 8) = uVar7;
  uVar7 = param_5[2];
  puVar5[0xe] = *(undefined4 *)(param_5 + 3);
  puVar2 = puVar5 + 0x10;
  *(undefined8 *)(puVar5 + 0xc) = uVar7;
  if (__ptr != pvVar3) {
    lVar9 = 0;
    do {
      lVar8 = lVar9 + -0x40;
      *(undefined4 *)((long)puVar5 + lVar9 + -0x40) = *(undefined4 *)((long)__ptr + lVar9 + -0x40);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x3c) = *(undefined8 *)((long)__ptr + lVar9 + -0x3c);
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x30);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x28) = *(undefined8 *)((long)__ptr + lVar9 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x30) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = *(undefined8 *)((long)__ptr + lVar9 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar9 + -8) = *(undefined4 *)((long)__ptr + lVar9 + -8);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x10) = uVar7;
      lVar9 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar5 = (undefined4 *)((long)puVar5 + lVar8);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0095229c  FUN_0095229c  size=336

void FUN_0095229c(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  void *__ptr;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 3;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x333333333333332 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x28);
  }
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 8);
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  *(undefined4 *)(puVar4 + 3) = 0x7f7fffff;
  puVar2 = puVar4 + 5;
  puVar4[4] = 0;
  puVar4[2] = 0xffffffffffffffff;
  *(undefined4 *)((long)puVar4 + 0x1c) = 0;
  *(undefined4 *)(puVar4 + 4) = 0;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      lVar8 = lVar5 + -0x28;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = uVar9;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      *(undefined8 *)((long)__ptr + lVar5 + -0x18) = 0xffffffffffffffff;
      *(undefined4 *)((long)puVar4 + lVar5 + -8) = *(undefined4 *)((long)__ptr + lVar5 + -8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = uVar9;
      lVar5 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar8);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x28;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


