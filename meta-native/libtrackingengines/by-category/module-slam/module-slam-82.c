// module-slam part 82 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a81804  FUN_00a81804  [none]
//   00a81874  FUN_00a81874  [none]
//   00a8198c  FUN_00a8198c  [none]
//   00a81c30  FUN_00a81c30  [none]
//   00a81d54  FUN_00a81d54  [none]
//   00a81e68  FUN_00a81e68  [none]
//   00a84188  FUN_00a84188  [none]
//   00a859c8  FUN_00a859c8  [none]
//   00a85c3c  FUN_00a85c3c  [none]
//   00a85d7c  FUN_00a85d7c  [none]
//   00a86e50  FUN_00a86e50  [none]
//   00a86fdc  FUN_00a86fdc  [none]
//   00a87160  FUN_00a87160  [none]
//   00a873c8  FUN_00a873c8  [none]
//   00a87544  FUN_00a87544  [none]
//   00a8763c  FUN_00a8763c  [none]
//   00a87734  FUN_00a87734  [none]
//   00a87cf4  FUN_00a87cf4  [none]
//   00a87e38  FUN_00a87e38  [none]
//   00a87f50  FUN_00a87f50  [none]
//   00a88050  FUN_00a88050  [none]
//   00a88178  FUN_00a88178  [none]
//   00a88208  FUN_00a88208  [none]
//   00a884a0  FUN_00a884a0  [none]
//   00a88674  FUN_00a88674  [none]
//   00a8899c  FUN_00a8899c  [none]
//   00a88e24  FUN_00a88e24  [none]
//   00a88f3c  FUN_00a88f3c  [none]
//   00a88fcc  FUN_00a88fcc  [none]
//   00a89264  FUN_00a89264  [none]
//   00a89438  FUN_00a89438  [none]
//   00a89768  FUN_00a89768  [none]
//   00a8a124  FUN_00a8a124  [none]
//   00a8ab20  FUN_00a8ab20  [none]
//   00a8afc8  FUN_00a8afc8  [none]
//   00a8bcbc  FUN_00a8bcbc  [none]
//   00a8c09c  FUN_00a8c09c  [none]
//   00a8c254  FUN_00a8c254  [none]
//   00a8c36c  FUN_00a8c36c  [none]

// ==== 00a81804  FUN_00a81804  size=112

void FUN_00a81804(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_0199be20 + 0x10);
  if ((*(byte *)(param_1 + 0xf) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 7);
  }
  else {
    free((void *)param_1[0x11]);
    bVar1 = *(byte *)(param_1 + 7);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    free((void *)param_1[9]);
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 1) == 0) {
    FUN_00a7fe28(param_1 + 1);
    return;
  }
  free((void *)param_1[6]);
  FUN_00a7fe28(param_1 + 1);
  return;
}


// ==== 00a81874  FUN_00a81874  size=280

void FUN_00a81874(long *param_1)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  *param_1 = (long)(PTR_DAT_0199be20 + 0x10);
  if ((*(byte *)(param_1 + 0xf) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 7);
  }
  else {
    free((void *)param_1[0x11]);
    bVar1 = *(byte *)(param_1 + 7);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    free((void *)param_1[9]);
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 1) == 0) {
    pvVar4 = (void *)param_1[1];
  }
  else {
    free((void *)param_1[6]);
    pvVar4 = (void *)param_1[1];
  }
  if (pvVar4 != (void *)0x0) {
    pvVar3 = pvVar4;
    pvVar5 = (void *)param_1[2];
    if ((void *)param_1[2] != pvVar4) {
      do {
        pbVar6 = *(byte **)((long)pvVar5 + -0x18);
        pvVar3 = (void *)((long)pvVar5 + -0x800);
        if (pbVar6 != (byte *)0x0) {
          pbVar2 = *(byte **)((long)pvVar5 + -0x10);
          pbVar7 = pbVar6;
          if (pbVar2 != pbVar6) {
            do {
              pbVar7 = pbVar2 + -0x18;
              if ((*pbVar7 & 1) != 0) {
                free(*(void **)(pbVar2 + -8));
              }
              pbVar2 = pbVar7;
            } while (pbVar6 != pbVar7);
            pbVar7 = *(byte **)((long)pvVar5 + -0x18);
          }
          *(byte **)((long)pvVar5 + -0x10) = pbVar6;
          free(pbVar7);
        }
        FUN_00a7d8e8(pvVar3);
        pvVar5 = pvVar3;
      } while (pvVar3 != pvVar4);
      pvVar3 = (void *)param_1[1];
    }
    param_1[2] = (long)pvVar4;
    free(pvVar3);
  }
  free(param_1);
  return;
}


// ==== 00a8198c  FUN_00a8198c  size=504

void FUN_00a8198c(long *param_1)

{
  ulong uVar1;
  void *__s;
  void *__ptr;
  void *pvVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar7 = param_1[1] - *param_1 >> 0xb;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x35 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar5 = lVar3 >> 10;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xffffffffffffe < (ulong)(lVar3 >> 0xb)) {
    uVar1 = 0x1fffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x35 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 0xb);
  }
  __s = (void *)(lVar3 + lVar7 * 0x800);
  memset(__s,0,0x800);
                    /* try { // try from 00a81a18 to 00a81a1f has its CatchHandler @ 00a81b84 */
  FUN_0078d448(__s);
  *(undefined8 *)((long)__s + 0x7c0) = 0xffffffffffffffff;
  *(undefined8 *)((long)__s + 0x7f8) = 0;
  *(undefined8 *)((long)__s + 0x7f0) = 0;
  *(undefined8 *)((long)__s + 0x7e8) = 0;
  *(undefined4 *)((long)__s + 0x7c8) = 0xffffffff;
  *(undefined4 *)((long)__s + 0x7e0) = 0xffffffff;
  *(undefined8 *)((long)__s + 0x7d8) = 0x7ff8000000000000;
  *(undefined8 *)((long)__s + 2000) = 0x7ff8000000000000;
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x800;
  if (pvVar2 == __ptr) {
    *param_1 = (long)__s;
    param_1[1] = (long)__s + 0x800;
    param_1[2] = lVar3;
  }
  else {
    lVar7 = 0;
    do {
                    /* try { // try from 00a81a78 to 00a81a7b has its CatchHandler @ 00a81ba0 */
      FUN_00a7efb8((long)__s + lVar7 + -0x800,(long)pvVar2 + lVar7 + -0x800);
      uVar12 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x38);
      uVar11 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x40);
      uVar10 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x28);
      uVar9 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x30);
      *(undefined4 *)((long)__s + lVar7 + -0x20) = *(undefined4 *)((long)pvVar2 + lVar7 + -0x20);
      *(undefined8 *)((long)__s + lVar7 + -0x38) = uVar12;
      *(undefined8 *)((long)__s + lVar7 + -0x40) = uVar11;
      *(undefined8 *)((long)__s + lVar7 + -0x28) = uVar10;
      *(undefined8 *)((long)__s + lVar7 + -0x30) = uVar9;
                    /* try { // try from 00a81a94 to 00a81a97 has its CatchHandler @ 00a81b8c */
      FUN_006e2334((long)__s + lVar7 + -0x18,(long)pvVar2 + lVar7 + -0x18);
      lVar7 = lVar7 + -0x800;
    } while ((long)__ptr - (long)pvVar2 != lVar7);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)__s + lVar7;
    param_1[1] = (long)__s + 0x800;
    param_1[2] = lVar3;
    while (pvVar2 != __ptr) {
      pbVar6 = *(byte **)((long)pvVar2 + -0x18);
      if (pbVar6 != (byte *)0x0) {
        pbVar4 = *(byte **)((long)pvVar2 + -0x10);
        pbVar8 = pbVar6;
        if (pbVar4 != pbVar6) {
          do {
            pbVar8 = pbVar4 + -0x18;
            if ((*pbVar8 & 1) != 0) {
              free(*(void **)(pbVar4 + -8));
            }
            pbVar4 = pbVar8;
          } while (pbVar6 != pbVar8);
          pbVar8 = *(byte **)((long)pvVar2 + -0x18);
        }
        *(byte **)((long)pvVar2 + -0x10) = pbVar6;
        free(pbVar8);
      }
      FUN_00a7d8e8((void *)((long)pvVar2 + -0x800));
      pvVar2 = (void *)((long)pvVar2 + -0x800);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00a81c30  FUN_00a81c30  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a81c30(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  undefined *puStack_148;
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
  local_140 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_150 = &local_160;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_148 = PTR_FUN_01998920;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_138 = PTR_FUN_01998920;
  local_130 = param_9;
  uStack_128 = 0;
  local_120 = param_10;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a81cc4 to 00a81cef has its CatchHandler @ 00a81d34 */
  local_170 = param_7;
  uStack_168 = param_8;
  local_160 = param_5;
  uStack_158 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x44ff,&local_150,0);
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


// ==== 00a81d54  FUN_00a81d54  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a81d54(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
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
  uStack_158 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_148 = 0;
  uStack_138 = 0;
  uStack_128 = 0;
  local_120 = param_9;
  uStack_118 = param_10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a81dd4 to 00a81e03 has its CatchHandler @ 00a81e48 */
  local_160 = param_5;
  local_150 = param_6;
  local_140 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd3334,&local_160,0);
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


// ==== 00a81e68  FUN_00a81e68  size=392

void FUN_00a81e68(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar4 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar4 * -0x1084210842108421 + 1;
  if (0x21084210842108 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 6;
  uVar3 = lVar2 * -0x2108421084210842;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x10842108421083 < (ulong)(lVar2 * -0x1084210842108421)) {
    uVar1 = 0x21084210842108;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x21084210842108 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x7c0);
  }
  lVar4 = lVar2 + lVar4 * 0x40;
                    /* try { // try from 00a81f20 to 00a81f2b has its CatchHandler @ 00a81ff0 */
  FUN_00a7efb8(lVar4,param_2);
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x7c0;
  if (pvVar5 == __ptr) {
    *param_1 = lVar4;
    param_1[1] = lVar4 + 0x7c0;
    param_1[2] = lVar2;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 00a81f5c to 00a81f5f has its CatchHandler @ 00a81ff8 */
      FUN_00a7efb8(lVar4 + lVar6 + -0x7c0,(long)pvVar5 + lVar6 + -0x7c0);
      lVar6 = lVar6 + -0x7c0;
    } while ((long)__ptr - (long)pvVar5 != lVar6);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = lVar4 + lVar6;
    param_1[1] = lVar4 + 0x7c0;
    param_1[2] = lVar2;
    while (pvVar5 != __ptr) {
      pvVar5 = (void *)((long)pvVar5 + -0x7c0);
      FUN_00a7d8e8(pvVar5);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00a84188  FUN_00a84188  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a84188(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar8 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar5 = param_2[1];
  uVar11 = param_2[2];
  uVar6 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00a841dc to 00a841df has its CatchHandler @ 00a843f8 */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 00a84228 to 00a8422f has its CatchHandler @ 00a843f4 */
      (*(code *)*local_170)(&local_170);
    }
    uVar13 = uStack_158 - local_160;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_168 + local_160;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_168 + local_160 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_00a841f8;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_00a84320;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_168 + local_160 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_00a841f8;
      }
LAB_00a84320:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_00a841f8:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00a84354 to 00a843f3 has its CatchHandler @ 00a843f8 */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar5;
      local_b0 = (undefined8 **)uVar11;
      local_a0 = uVar6;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0xecec,&local_d0,0);
      uVar11 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00a84228 with catch @ 00a843f4 */
                    /* catch() { ... } // from try @ 00a841dc with catch @ 00a843f8
                       catch() { ... } // from try @ 00a84354 with catch @ 00a843f8 */
      local_170 = (undefined8 *)(puVar8 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


// ==== 00a859c8  FUN_00a859c8  size=328

void FUN_00a859c8(long *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long local_18;
  
  if (2 < (*(uint *)(PTR_PTR_0199aa60 + 0x10) & 0xf)) {
    FUN_00a85c3c(PTR_PTR_0199aa60,3,"Constructing mapper modules factory: {}",0x27,param_2);
  }
  if ((*PTR_DAT_0199aa90 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199aa90);
    puVar5 = PTR_DAT_0199aa88;
    if (iVar2 != 0) {
      puVar4 = (undefined8 *)(PTR_DAT_0199aa88 + 8);
      *puVar4 = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 **)puVar5 = puVar4;
      __cxa_atexit(PTR_FUN_0199aa98,PTR_DAT_0199aa88,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199aa90);
    }
  }
  puVar5 = *(undefined **)(PTR_DAT_0199aa88 + 8);
  if (puVar5 != (undefined *)0x0) {
    puVar3 = PTR_DAT_0199aa88 + 8;
    do {
      bVar1 = (uint)(byte)puVar5[0x20] < (param_2 & 0xff);
      if (!bVar1) {
        puVar3 = puVar5;
      }
      puVar5 = *(undefined **)(puVar5 + (ulong)bVar1 * 8);
    } while (puVar5 != (undefined *)0x0);
    if ((puVar3 != PTR_DAT_0199aa88 + 8) && ((uint)(byte)puVar3[0x20] <= (param_2 & 0xff))) {
      *param_1 = 0;
                    /* try { // try from 00a85a74 to 00a85a7b has its CatchHandler @ 00a85b10 */
      (**(code **)(**(long **)(puVar3 + 0x28) + 0x10))(&local_18);
      *param_1 = local_18;
      if (local_18 != 0) {
        return;
      }
      goto LAB_00a85a98;
    }
  }
  *param_1 = 0;
LAB_00a85a98:
                    /* try { // try from 00a85a98 to 00a85ab3 has its CatchHandler @ 00a85b18 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(mapperModulesFactory) != nullptr",
               "Requested mapper modules factory is not linked into your application.",0x45);
}


// ==== 00a85c3c  FUN_00a85c3c  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a85c3c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  long lVar1;
  undefined *puVar2;
  ulong local_120 [2];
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
  local_120[0] = param_5 & 0xff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_120[1] = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a85cac to 00a85cd7 has its CatchHandler @ 00a85d1c */
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,2,local_120,0);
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


// ==== 00a85d7c  FUN_00a85d7c  size=3988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a85d7c(char *param_1,long param_2,long *param_3,float *param_4)

{
  uint *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  size_t __n;
  void *pvVar12;
  char cVar13;
  void *pvVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  uint uVar19;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  double dVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  float fVar56;
  undefined1 auVar57 [16];
  float fVar58;
  float fVar60;
  undefined1 auVar59 [16];
  float fVar61;
  undefined8 local_348;
  float local_340;
  float fStack_33c;
  float local_338;
  void *local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  float local_318;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined8 *local_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  void *local_2d8;
  void *local_2d0;
  void *local_2c8;
  void *local_2c0;
  void *local_2b8;
  void *local_2b0;
  undefined1 auStack_2a8 [240];
  long local_1b8;
  undefined8 local_1b0;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  ulong uStack_198;
  undefined1 local_190;
  undefined7 uStack_18f;
  float local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168;
  void *local_160;
  ulong uStack_158;
  undefined8 local_150;
  float local_148;
  void *local_140;
  void *local_138;
  undefined8 uStack_130;
  uint local_120;
  float fStack_11c;
  float fStack_118;
  undefined1 local_114;
  undefined8 local_110;
  ulong local_108;
  undefined1 local_100;
  undefined8 local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  void *local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  float local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 uStack_a0;
  long local_88;
  uint uVar20;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  uVar23 = NEON_fmov(0xbf800000,4);
  *param_1 = '\0';
  param_1[4] = -1;
  param_1[5] = -1;
  param_1[6] = -1;
  param_1[7] = -1;
  param_1[8] = -1;
  param_1[9] = -1;
  param_1[10] = -1;
  param_1[0xb] = -1;
  *(undefined8 *)(param_1 + 0xc) = uVar23;
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = -0x80;
  param_1[0x17] = -0x41;
  local_1b8 = FUN_018f5390();
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
  if (2 < (*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199bf50,*(undefined8 *)(PTR_PTR_0199bf50 + 8),
                       "Generating matches.",0x13);
  }
  FUN_00a86e50(auStack_2a8,param_3 + 0x26,*(undefined4 *)(PTR_DAT_0199bf60 + 0x10),0x100);
  lVar10 = param_3[0x17];
  lVar9 = param_3[0x18] - lVar10;
  if ((lVar9 == -0x20) || ((lVar10 == 0 && (lVar9 != 0)))) goto LAB_00a86cec;
  lVar11 = param_3[0x1e] - param_3[0x1d];
  if ((lVar11 == -2) || ((param_3[0x1d] == 0 && (lVar11 != 0)))) goto LAB_00a86cec;
                    /* try { // try from 00a85e70 to 00a85e77 has its CatchHandler @ 00a86ddc */
  FUN_00a86fdc(auStack_2a8,lVar9 >> 5,lVar10,lVar11 >> 1);
  local_2c0 = (void *)0x0;
  local_2b8 = (void *)0x0;
  local_2b0 = (void *)0x0;
  if (param_3[1] - *param_3 != 0) {
    lVar10 = param_3[1] - *param_3 >> 2;
    if ((ulong)(lVar10 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 00a86cf0 to 00a86cf7 has its CatchHandler @ 00a86df4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_2c0);
    }
    __n = lVar10 * 0x5555555555555558;
                    /* try { // try from 00a85ea8 to 00a85eaf has its CatchHandler @ 00a86df4 */
    local_2c0 = (void *)FUN_0068b3fc(__n);
    local_2b0 = (void *)((long)local_2c0 + lVar10 * 0x5555555555555558);
    pvVar14 = (void *)(__n + (long)local_2c0);
    memset(local_2c0,0xff,__n);
    local_2b8 = pvVar14;
  }
  lVar10 = param_3[0x14];
  pvVar14 = (void *)0x0;
  local_2d8 = (void *)0x0;
  local_2d0 = (void *)0x0;
  uVar17 = param_3[0x15] - lVar10;
  local_2c8 = (void *)0x0;
  if (uVar17 != 0) {
    if ((long)uVar17 < 0) {
                    /* try { // try from 00a86d04 to 00a86d0b has its CatchHandler @ 00a86dc4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_2d8);
    }
    uVar16 = uVar17 >> 2;
                    /* try { // try from 00a85ef8 to 00a85eff has its CatchHandler @ 00a86dc4 */
    pvVar14 = (void *)FUN_0068b3fc(uVar16);
    local_2c8 = (void *)((long)pvVar14 + ((long)uVar17 >> 5) * 8);
    local_2d8 = pvVar14;
    memset(pvVar14,0,uVar16);
    local_2d0 = (void *)(uVar16 + (long)pvVar14);
    if (lVar10 == 0) goto LAB_00a86cec;
  }
  lVar9 = (long)local_2d0 - (long)pvVar14;
  if ((lVar9 == -8) || ((pvVar14 == (void *)0x0 && (lVar9 != 0)))) goto LAB_00a86cec;
                    /* try { // try from 00a85f40 to 00a85f53 has its CatchHandler @ 00a86db4 */
  FUN_00a87160(auStack_2a8,(long)uVar17 >> 5,lVar10,lVar9 >> 3,pvVar14);
  pvVar12 = local_2b8;
  pvVar14 = local_2c0;
  if (local_2d8 != local_2d0) {
    lVar10 = 0;
    lVar9 = (long)local_2d0 - (long)local_2d8;
    do {
      uVar19 = *(uint *)((long)local_2d8 + lVar10 * 4);
      puVar1 = (uint *)((long)local_2c0 + (long)*(short *)(param_3[0x1a] + lVar10) * 8);
      if (uVar19 < *puVar1) {
        *puVar1 = uVar19;
        puVar1[1] = *(uint *)((long)local_2d8 + lVar10 * 4 + 4);
      }
      lVar9 = lVar9 + -8;
      lVar10 = lVar10 + 2;
    } while (lVar9 != 0);
  }
  local_2f0 = (undefined8 *)0x0;
  local_2e8 = (undefined8 *)0x0;
  local_2e0 = (undefined8 *)0x0;
  lVar10 = (long)local_2b8 - (long)local_2c0;
  if (lVar10 != 0) {
    if (lVar10 < 0) {
                    /* try { // try from 00a86cf8 to 00a86d03 has its CatchHandler @ 00a86de4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a85fd0 to 00a85fd3 has its CatchHandler @ 00a86de4 */
    local_2e8 = (undefined8 *)FUN_0068b3fc((lVar10 >> 3) * 0xc);
    local_2e0 = (undefined8 *)((long)local_2e8 + (lVar10 >> 3) * 0xc);
  }
  local_2f0 = local_2e8;
  if (pvVar12 != pvVar14) {
    lVar10 = 0;
    uVar17 = 0;
    do {
      if (*(uint *)((long)pvVar14 + lVar10) < 0x41) {
        local_120 = (uint)uVar17;
        fStack_11c = ((float *)((long)pvVar14 + lVar10))[1];
        fStack_118 = *(float *)((long)pvVar14 + lVar10);
        if (local_2e8 == local_2e0) {
                    /* try { // try from 00a86068 to 00a86073 has its CatchHandler @ 00a86e0c */
          FUN_00a87e38(&local_2f0,&local_120);
          pvVar14 = local_2c0;
          pvVar12 = local_2b8;
        }
        else {
          *(float *)(local_2e8 + 1) = fStack_118;
          *local_2e8 = CONCAT44(fStack_11c,local_120);
          pvVar14 = local_2c0;
          pvVar12 = local_2b8;
          local_2e8 = (undefined8 *)((long)local_2e8 + 0xc);
        }
      }
      uVar17 = uVar17 + 1;
      lVar10 = lVar10 + 8;
    } while (uVar17 < (ulong)((long)pvVar12 - (long)pvVar14 >> 3));
  }
  if (2 < (*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf)) {
                    /* try { // try from 00a860a8 to 00a860c3 has its CatchHandler @ 00a86da4 */
    FUN_0069c7cc(PTR_PTR_0199bf50,3,"Matches: {}",0xb,
                 ((long)local_2e8 - (long)local_2f0 >> 2) * -0x5555555555555555);
  }
  puVar7 = PTR_DAT_0199bf70;
  uVar17 = _UNK_00415c78;
  pvVar14 = _DAT_00415c70;
  local_120 = local_120 & 0xffffff00;
  fStack_11c = -NAN;
  fStack_118 = -NAN;
  uStack_2f8 = (undefined4)((ulong)DAT_00418d68 >> 0x20);
  local_318 = 0.0;
  local_114 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_110 = 0xbf800000ffffffff;
  local_108 = 0;
  local_100 = 0;
  uStack_dc = (undefined4)_UNK_004137b8;
  uStack_d8 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
  uStack_e4 = (undefined4)_DAT_004137b0;
  uStack_e0 = (undefined4)((ulong)_DAT_004137b0 >> 0x20);
  local_320 = 0;
  uStack_c8 = _UNK_00415c78;
  local_d0 = _DAT_00415c70;
  local_c0 = 0;
  local_b8 = 0.0;
  uStack_a0 = 0;
  local_b0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_328 = _UNK_00415c78;
  local_330 = _DAT_00415c70;
  _local_308 = CONCAT44(*(undefined4 *)(PTR_DAT_0199bf70 + 0x10),
                        *(undefined4 *)(PTR_DAT_0199bf68 + 0x10));
  lVar10 = (long)local_2e8 - (long)local_2f0;
  uVar16 = (lVar10 >> 2) * -0x5555555555555555;
  local_300 = 6;
  uStack_2fc = 0x3e4ccccd;
  if (uVar16 < 6) {
    if ((PTR_PTR_0199bf50[0x10] & 0xf) != 0) {
                    /* try { // try from 00a861b0 to 00a861cf has its CatchHandler @ 00a86d44 */
      FUN_00a87f50(0x4018000000000000,PTR_PTR_0199bf50,1,
                   "There are too few matches ({} < {}). Alignment failed!",0x36);
    }
    lVar10 = (long)local_2e8 - (long)local_2f0;
    fStack_1a8 = (float)uVar17;
    fStack_1a4 = (float)(uVar17 >> 0x20);
    local_1b0 = pvVar14;
    fStack_1a0 = 0.0;
    uStack_19c = 0;
    uStack_198 = uStack_198 & 0xffffffff00000000;
    if ((lVar10 == -0xc) || ((local_2f0 == (undefined8 *)0x0 && (lVar10 != 0)))) goto LAB_00a86cec;
    local_338 = 0.0;
    local_348 = (void *)0xffffffff00000000;
    local_340 = (float)DAT_00418e90;
    fStack_33c = (float)((ulong)DAT_00418e90 >> 0x20);
                    /* try { // try from 00a86220 to 00a86253 has its CatchHandler @ 00a86d80 */
    FUN_00a8e0ac(param_2,0,&local_1b0,param_3,(lVar10 >> 2) * -0x5555555555555555,local_2f0,0,0,
                 &local_348,&local_120,*(undefined4 *)(param_2 + 0x18),&local_1b8);
    goto LAB_00a86c6c;
  }
  if ((lVar10 == -0xc) || ((local_2f0 == (undefined8 *)0x0 && (lVar10 != 0)))) goto LAB_00a86cec;
                    /* try { // try from 00a86268 to 00a8627f has its CatchHandler @ 00a86d84 */
  FUN_00a9e920(&local_1b0,param_3,uVar16,local_2f0,&local_308);
  uVar17 = uStack_198;
  puVar18 = (undefined8 *)((ulong)&local_120 | 0xc);
  local_120 = (uint)local_1b0;
  fStack_11c = (float)((ulong)local_1b0 >> 0x20);
  fStack_118 = fStack_1a8;
  *(undefined4 *)(puVar18 + 1) = uStack_19c;
  *puVar18 = CONCAT44(fStack_1a0,fStack_1a4);
  uStack_198 = local_108;
  local_108 = uVar17;
  local_100 = local_190;
  uStack_e8 = (undefined4)uStack_178;
  uStack_e4 = (undefined4)((ulong)uStack_178 >> 0x20);
  local_f0 = local_180;
  uStack_e0 = (undefined4)local_170;
  uStack_dc = (undefined4)((ulong)local_170 >> 0x20);
  uStack_d8 = local_168;
  uStack_c8 = uStack_158;
  local_d0 = local_160;
  local_c0 = local_150;
  local_b8 = local_148;
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  puVar15 = (undefined8 *)PTR_PTR_0199bf50;
  local_348._0_4_ = (uint)local_348 & 0xffffff00;
  local_338 = 0.0;
  local_348 = (void *)CONCAT44(0xffffffff,(uint)local_348);
  local_b0 = local_140;
  uStack_a0 = uStack_130;
  local_a8 = local_138;
  local_340 = (float)DAT_00418e90;
  fStack_33c = (float)((ulong)DAT_00418e90 >> 0x20);
  uVar20 = local_120 & 0xff;
  uVar19 = local_120 & 0xff;
  uStack_328 = uStack_c8;
  local_330 = local_d0;
  local_320 = local_c0;
  local_318 = local_b8;
  if (((char)local_120 == '\0') || ((int)local_110 < 0x65)) {
    if (2 < (*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf)) {
                    /* try { // try from 00a863b4 to 00a863c7 has its CatchHandler @ 00a86d38 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199bf50,*(undefined8 *)(PTR_PTR_0199bf50 + 8),
                         "RANSAC result is not good enough, need to run guided matching, validation, and refinement."
                         ,0x5a);
    }
    if (((PTR_DAT_0199bf78[0x10] & 1) == 0) && ((PTR_DAT_0199bf80[0x10] & 1) == 0)) {
      pvVar14 = (void *)0x0;
      pvVar12 = (void *)0x0;
      if ((*(byte *)(DAT_019c0830 + 0x10) & 1) == 0) goto LAB_00a86564;
LAB_00a86444:
      lVar10 = (long)pvVar14 - (long)pvVar12;
      if ((lVar10 == -0xc) || ((pvVar12 == (void *)0x0 && (lVar10 != 0)))) goto LAB_00a86cec;
      lVar10 = (lVar10 >> 2) * -0x5555555555555555;
                    /* try { // try from 00a86468 to 00a86493 has its CatchHandler @ 00a86d2c */
      FUN_00a8ab20(&local_1b0,0x3e4ccccd,0x3e4ccccd,0x3e4ccccd,param_3,lVar10,pvVar12,0x14);
      local_348 = local_1b0;
      pvVar8 = local_348;
      local_340 = fStack_1a8;
      fStack_33c = fStack_1a4;
      local_338 = fStack_1a0;
      if (2 < (*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf)) {
        local_348._4_4_ = (int)((ulong)local_1b0 >> 0x20);
        lVar9 = (long)local_348._4_4_;
        local_348 = pvVar8;
                    /* try { // try from 00a864dc to 00a864fb has its CatchHandler @ 00a86d24 */
        FUN_00a88050((double)fStack_1a8,PTR_PTR_0199bf50,3,
                     "Validation success: {} Unique inliers: {} Guided matches: {} Inlier ratio: {} Inlier Variances: {}"
                     ,0x62,(ulong)local_1b0 & 0xff,lVar9,lVar10,&fStack_33c);
      }
      uVar19 = uVar20;
      if ((((char)local_120 == '\0') && (6 < (int)fStack_118)) &&
         (*(int *)(puVar7 + 0x10) <= (int)fStack_11c)) {
        if ((char)local_348 != '\0') {
          if (2 < (*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf)) {
                    /* try { // try from 00a86544 to 00a86557 has its CatchHandler @ 00a86d10 */
            thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199bf50,
                               *(undefined8 *)(PTR_PTR_0199bf50 + 8),
                               "Ransac result had low confidence, but passed validation.",0x38);
          }
          uVar19 = 1;
          goto LAB_00a8655c;
        }
      }
      else {
LAB_00a8655c:
        if ((char)local_348 != '\0') goto LAB_00a86564;
      }
      puVar15 = (undefined8 *)PTR_PTR_0199bf50;
      if ((PTR_PTR_0199bf50[0x10] & 0xf) != 0) {
                    /* try { // try from 00a866a0 to 00a866b3 has its CatchHandler @ 00a86d1c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199bf50,*(undefined8 *)(PTR_PTR_0199bf50 + 8),
                           "Failed validation",0x11);
      }
    }
    else {
                    /* try { // try from 00a86408 to 00a86433 has its CatchHandler @ 00a86d40 */
      FUN_00a8a124(&local_1b0,0x3e4ccccd,0x42c80000,0x3f800000,param_3,&local_330,0x40);
      pvVar14 = (void *)CONCAT44(fStack_1a4,fStack_1a8);
      pvVar12 = local_1b0;
      if ((*(byte *)(DAT_019c0830 + 0x10) & 1) != 0) goto LAB_00a86444;
LAB_00a86564:
      puVar15 = (undefined8 *)PTR_PTR_0199bf50;
      if (uVar19 != 0) {
        if ((PTR_DAT_0199bf78[0x10] & 1) == 0) {
          cVar13 = '\x01';
        }
        else {
          lVar10 = (long)pvVar14 - (long)pvVar12;
          if ((lVar10 == -0xc) || ((pvVar12 == (void *)0x0 && (lVar10 != 0)))) goto LAB_00a86cec;
                    /* try { // try from 00a865f8 to 00a86623 has its CatchHandler @ 00a86d20 */
          FUN_00a8afc8(&local_1b0,0x3dcccccd,param_3,&local_330,(lVar10 >> 2) * -0x5555555555555555,
                       pvVar12,1,6,0x40);
          puVar15 = (undefined8 *)PTR_PTR_0199bf50;
          if ((char)local_1b0 == '\0') {
            if ((*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00a866cc to 00a866df has its CatchHandler @ 00a86d14 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199bf50,
                                 *(undefined8 *)(PTR_PTR_0199bf50 + 8),"Refinement failed",0x11);
            }
          }
          else {
            if (2 < (*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf)) {
                    /* try { // try from 00a86650 to 00a86663 has its CatchHandler @ 00a86d18 */
              thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199bf50,
                                 *(undefined8 *)(PTR_PTR_0199bf50 + 8),"Refinement success",0x12);
            }
            local_330 = (void *)CONCAT44(uStack_19c,fStack_1a0);
            local_320 = CONCAT71(uStack_18f,local_190);
            uStack_328 = uStack_198;
            local_318 = local_188;
            puVar15 = (undefined8 *)PTR_PTR_0199bf50;
          }
          cVar13 = '\x01';
        }
        goto LAB_00a866e4;
      }
    }
    cVar13 = '\0';
  }
  else {
    pvVar14 = local_138;
    pvVar12 = local_140;
    if (2 < (*(uint *)(PTR_PTR_0199bf50 + 0x10) & 0xf)) {
                    /* try { // try from 00a86380 to 00a86393 has its CatchHandler @ 00a86d34 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199bf50,*(undefined8 *)(PTR_PTR_0199bf50 + 8),
                         "RANSAC result is good enough.",0x1d);
      pvVar14 = local_a8;
      pvVar12 = local_b0;
    }
    local_348 = (void *)*puVar18;
    local_340 = *(float *)(puVar18 + 1);
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    uStack_a0 = 0;
    fStack_33c = (float)local_108;
    local_338 = (float)(local_108 >> 0x20);
    cVar13 = '\x01';
  }
LAB_00a866e4:
  fVar40 = -(float)param_3[0xc];
  fVar42 = -(float)((ulong)param_3[0xc] >> 0x20);
  fVar26 = -*(float *)(param_3 + 0xd);
  fVar43 = *(float *)((long)param_3 + 0x6c);
  auVar28._0_4_ = fVar40 * fVar40;
  auVar28._4_4_ = fVar42 * fVar42;
  auVar28._8_4_ = fVar26 * fVar26;
  auVar28._12_4_ = fVar43 * fVar43;
  auVar57 = NEON_ext(auVar28,auVar28,8,1);
  fVar27 = SQRT(auVar28._0_4_ + auVar28._4_4_ + auVar57._0_4_ + auVar57._4_4_);
  fVar22 = *(float *)(param_3 + 0xe);
  fVar21 = (float)uStack_328;
  fVar40 = fVar40 / fVar27;
  fVar42 = fVar42 / fVar27;
  fVar26 = fVar26 / fVar27;
  fVar43 = fVar43 / fVar27;
  fVar27 = (float)local_320;
  fVar32 = (float)((ulong)local_320 >> 0x20);
  auVar3._4_4_ = fVar42;
  auVar3._0_4_ = fVar40;
  auVar3._8_4_ = fVar26;
  auVar3._12_4_ = fVar43;
  auVar4._4_4_ = fVar42;
  auVar4._0_4_ = fVar40;
  auVar4._8_4_ = fVar26;
  auVar4._12_4_ = fVar43;
  auVar57 = NEON_ext(auVar3,auVar4,8,1);
  auVar5._4_4_ = fVar42;
  auVar5._0_4_ = fVar40;
  auVar5._8_4_ = fVar26;
  auVar5._12_4_ = fVar43;
  auVar6._4_4_ = fVar42;
  auVar6._0_4_ = fVar40;
  auVar6._8_4_ = fVar26;
  auVar6._12_4_ = fVar43;
  auVar59 = NEON_ext(auVar5,auVar6,4,1);
  fVar36 = (float)((ulong)*(undefined8 *)((long)param_3 + 0x74) >> 0x20);
  fVar31 = (float)((ulong)local_330 >> 0x20);
  fVar24 = auVar57._0_4_;
  fVar25 = auVar59._0_4_;
  fVar38 = auVar59._4_4_;
  dVar52 = (double)CONCAT44(fVar38 * fVar27,fVar25 * local_318) -
           (double)CONCAT44(fVar40 * local_318,fVar24 * fVar32);
  fVar35 = (float)*(undefined8 *)((long)param_3 + 0x74);
  dVar55 = (double)CONCAT44(fVar36 * fVar40,fVar35 * fVar24) -
           (double)CONCAT44(fVar22 * fVar38,fVar36 * fVar25);
  fVar30 = SUB84(local_330,0);
  fVar44 = (fVar30 * fVar43 + uStack_328._4_4_ * fVar40 + (float)uStack_328 * fVar42) -
           fVar31 * fVar26;
  fVar33 = ((uStack_328._4_4_ * fVar43 - fVar30 * fVar40) - fVar42 * fVar31) -
           (float)uStack_328 * fVar26;
  fVar46 = fVar40 * fVar32 - fVar42 * fVar27;
  dVar48 = (double)CONCAT44((float)uStack_328 * fVar43 + fVar38 * uStack_328._4_4_ + fVar31 * fVar40
                            ,fVar31 * fVar43 + fVar25 * uStack_328._4_4_ + fVar30 * fVar24) -
           (double)CONCAT44(fVar30 * fVar42,fVar40 * (float)uStack_328);
  fVar46 = fVar46 + fVar46;
  fVar51 = SUB84(dVar52,0);
  fVar53 = (float)((ulong)dVar52 >> 0x20);
  fVar51 = fVar51 + fVar51;
  fVar53 = fVar53 + fVar53;
  fVar37 = SUB84(dVar48,0);
  fVar61 = fVar22 * fVar42 - fVar35 * fVar40;
  fVar41 = (float)((ulong)dVar48 >> 0x20);
  fVar61 = fVar61 + fVar61;
  fVar54 = SUB84(dVar55,0);
  fVar56 = (float)((ulong)dVar55 >> 0x20);
  fVar54 = fVar54 + fVar54;
  fVar56 = fVar56 + fVar56;
  dVar48 = (double)CONCAT44(fVar38 * fVar51,fVar25 * fVar46) -
           (double)CONCAT44(fVar40 * fVar46,fVar24 * fVar53);
  dVar52 = (double)CONCAT44(fVar38 * fVar54,fVar25 * fVar61) -
           (double)CONCAT44(fVar40 * fVar61,fVar24 * fVar56);
  auVar29._0_4_ = fVar44 * fVar44;
  auVar29._4_4_ = fVar37 * fVar37;
  auVar29._8_4_ = fVar41 * fVar41;
  auVar29._12_4_ = fVar33 * fVar33;
  auVar57 = NEON_ext(auVar29,auVar29,8,1);
  fVar39 = *(float *)(param_3 + 0x11);
  fVar38 = *(float *)((long)param_3 + 0x8c);
  fVar26 = SQRT(auVar29._0_4_ + auVar29._4_4_ + auVar57._0_4_ + auVar57._4_4_);
  fVar25 = (float)((ulong)param_3[0x10] >> 0x20);
  auVar34._0_4_ = fVar44 / fVar26;
  auVar34._4_4_ = fVar37 / fVar26;
  auVar34._8_4_ = fVar41 / fVar26;
  auVar34._12_4_ = fVar33 / fVar26;
  fVar24 = (float)param_3[0x10];
  auVar57 = NEON_ext(auVar34,auVar34,4,1);
  fVar58 = auVar57._0_4_;
  fVar60 = auVar57._4_4_;
  auVar57 = NEON_ext(auVar34,auVar34,8,1);
  fVar33 = auVar57._0_4_;
  fVar45 = ((fVar38 * auVar34._12_4_ - fVar24 * auVar34._0_4_) - fVar25 * auVar34._4_4_) -
           fVar39 * auVar34._8_4_;
  dVar49 = (double)CONCAT44(fVar39 * auVar34._12_4_ + fVar60 * fVar38 + fVar25 * auVar34._0_4_,
                            fVar25 * auVar34._12_4_ + fVar58 * fVar38 + fVar24 * fVar33) -
           (double)CONCAT44(fVar24 * auVar34._4_4_,auVar34._0_4_ * fVar39);
  fVar41 = *(float *)(param_3 + 0x13);
  fVar26 = (float)param_3[0x12];
  fVar37 = (float)((ulong)param_3[0x12] >> 0x20);
  dVar55 = (double)CONCAT44(fVar60 * fVar26,fVar58 * fVar41) -
           (double)CONCAT44(auVar34._0_4_ * fVar41,fVar33 * fVar37);
  fVar44 = auVar34._0_4_ * fVar37 - auVar34._4_4_ * fVar26;
  fVar44 = fVar44 + fVar44;
  fVar39 = (fVar24 * auVar34._12_4_ + fVar38 * auVar34._0_4_ + fVar39 * auVar34._4_4_) -
           fVar25 * auVar34._8_4_;
  fVar24 = SUB84(dVar55,0);
  fVar24 = fVar24 + fVar24;
  fVar25 = (float)((ulong)dVar55 >> 0x20);
  fVar25 = fVar25 + fVar25;
  fVar47 = SUB84(dVar49,0);
  fVar50 = (float)((ulong)dVar49 >> 0x20);
  dVar55 = (double)CONCAT44(fVar60 * fVar24,fVar58 * fVar44) -
           (double)CONCAT44(auVar34._0_4_ * fVar44,fVar33 * fVar25);
  fVar33 = fVar39 * fVar39;
  fVar38 = fVar47 * fVar47;
  auVar57._4_4_ = fVar38;
  auVar57._0_4_ = fVar33;
  auVar57._8_4_ = fVar50 * fVar50;
  auVar57._12_4_ = fVar45 * fVar45;
  auVar59._4_4_ = fVar38;
  auVar59._0_4_ = fVar33;
  auVar59._8_4_ = fVar50 * fVar50;
  auVar59._12_4_ = fVar45 * fVar45;
  auVar57 = NEON_ext(auVar57,auVar59,8,1);
  *(ulong *)(param_4 + 4) =
       CONCAT44(-fVar35 + fVar56 * fVar43 + (float)((ulong)dVar52 >> 0x20) +
                fVar32 + fVar53 * fVar43 + (float)((ulong)dVar48 >> 0x20) +
                fVar37 + fVar25 * auVar34._12_4_ + (float)((ulong)dVar55 >> 0x20),
                -fVar22 + fVar54 * fVar43 + SUB84(dVar52,0) +
                fVar27 + fVar51 * fVar43 + SUB84(dVar48,0) +
                fVar26 + fVar24 * auVar34._12_4_ + SUB84(dVar55,0));
  fVar27 = SQRT(fVar33 + fVar38 + auVar57._0_4_ + auVar57._4_4_);
  *(ulong *)(param_4 + 2) = CONCAT44(fVar45 / fVar27,fVar50 / fVar27);
  *(ulong *)param_4 = CONCAT44(fVar47 / fVar27,fVar39 / fVar27);
  param_4[6] = (fVar40 * fVar56 - fVar42 * fVar54) + (fVar61 * fVar43 - fVar36) +
               (fVar40 * fVar53 - fVar42 * fVar51) + local_318 + fVar46 * fVar43 +
               (auVar34._0_4_ * fVar25 - auVar34._4_4_ * fVar24) + fVar41 + fVar44 * auVar34._12_4_;
  if (cVar13 == '\0') {
    if ((*(uint *)(puVar15 + 2) & 0xf) != 0) {
                    /* try { // try from 00a869d0 to 00a869e3 has its CatchHandler @ 00a86d3c */
      thunk_FUN_01849690(1,*puVar15,puVar15[1],"Alignment failed!",0x11);
    }
  }
  else if (2 < (*(uint *)(puVar15 + 2) & 0xf)) {
    fVar27 = fVar30 + fVar30 * (fVar31 + fVar31 * (float)uStack_328 * (float)uStack_328);
    if (9.9999994e-11 <= fVar27) {
      if (1e-05 <= ABS(uStack_328._4_4_)) {
        fVar26 = atanf(SQRT(fVar27) / uStack_328._4_4_);
        fVar26 = fVar26 + fVar26;
      }
      else if (uStack_328._4_4_ <= 0.0) {
        fVar26 = -3.1415927;
      }
      else {
        fVar26 = 3.1415927;
      }
      fVar26 = fVar26 / SQRT(fVar27);
    }
    else {
      fVar26 = 2.0 / uStack_328._4_4_ +
               (fVar27 * -0.6666667) / (uStack_328._4_4_ * uStack_328._4_4_ * uStack_328._4_4_);
    }
    puVar7 = PTR_PTR_0199bf50;
    fStack_1a8 = fVar21 * fVar26;
    local_1b0 = (void *)CONCAT44(fVar31 * fVar26,fVar30 * fVar26);
                    /* try { // try from 00a86a50 to 00a86a77 has its CatchHandler @ 00a86d30 */
    FUN_00a88e24(PTR_PTR_0199bf50,3,"Aligned grav: {} {}",0x13,&local_320,&local_1b0);
    if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
      fVar35 = param_4[1];
      fVar26 = param_4[2];
      fVar36 = *param_4;
      fVar21 = param_4[3];
      fVar27 = fVar36 + fVar36 * (fVar35 + fVar35 * fVar26 * fVar26);
      if (9.9999994e-11 <= fVar27) {
        if (1e-05 <= ABS(fVar21)) {
          fVar21 = atanf(SQRT(fVar27) / fVar21);
          fVar21 = fVar21 + fVar21;
        }
        else if (fVar21 <= 0.0) {
          fVar21 = -3.1415927;
        }
        else {
          fVar21 = 3.1415927;
        }
        fVar21 = fVar21 / SQRT(fVar27);
      }
      else {
        fVar21 = 2.0 / fVar21 + (fVar27 * -0.6666667) / (fVar21 * fVar21 * fVar21);
      }
      fStack_1a8 = fVar26 * fVar21;
      local_1b0 = (void *)CONCAT44(fVar35 * fVar21,fVar36 * fVar21);
                    /* try { // try from 00a86b50 to 00a86b73 has its CatchHandler @ 00a86d28 */
      FUN_00a88e24(PTR_PTR_0199bf50,3,"Aligned: {} {}",0xe,param_4 + 4,&local_1b0);
    }
  }
  lVar10 = (long)local_2e8 - (long)local_2f0;
  if ((((lVar10 != -0xc) && ((local_2f0 != (undefined8 *)0x0 || (lVar10 == 0)))) &&
      (lVar9 = (long)pvVar14 - (long)pvVar12, lVar9 != -0xc)) &&
     ((pvVar12 != (void *)0x0 || (lVar9 == 0)))) {
    lVar9 = (lVar9 >> 2) * -0x5555555555555555;
                    /* try { // try from 00a86bc8 to 00a86bfb has its CatchHandler @ 00a86d48 */
    FUN_00a8e0ac(param_2,cVar13,&local_330,param_3,(lVar10 >> 2) * -0x5555555555555555,local_2f0,
                 lVar9,pvVar12,&local_348,&local_120,*(undefined4 *)(param_2 + 0x18),&local_1b8);
    *param_1 = cVar13;
    fVar21 = local_338;
    if (fStack_33c <= local_338) {
      fVar21 = fStack_33c;
    }
    *(float *)(param_1 + 4) = fStack_118;
    *(int *)(param_1 + 8) = (int)lVar9;
    *(float *)(param_1 + 0xc) = fVar21;
    *(float *)(param_1 + 0x10) = local_340;
    lVar10 = FUN_018f5390();
    *(float *)(param_1 + 0x14) = (float)((double)((lVar10 - local_1b8) / 1000) / 1000.0);
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
LAB_00a86c6c:
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_2f0 != (undefined8 *)0x0) {
      local_2e8 = local_2f0;
      free(local_2f0);
    }
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      free(local_2d8);
    }
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      free(local_2c0);
    }
    FUN_00a873c8(auStack_2a8);
    if (*(long *)(lVar2 + 0x28) == local_88) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00a86cec:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00a86e50  FUN_00a86e50  size=180

void FUN_00a86e50(long param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 local_50;
  void *local_48;
  void *local_40;
  
  FUN_016de56c(&local_48,*param_2,param_4);
  local_50 = 0;
                    /* try { // try from 00a86e84 to 00a86e93 has its CatchHandler @ 00a86fbc */
  FUN_015aa054(param_1,&local_48,&local_50);
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *param_2;
                    /* try { // try from 00a86eb0 to 00a86ebb has its CatchHandler @ 00a86f58 */
  FUN_00a87544(param_1 + 0x48,uVar1);
                    /* try { // try from 00a86ec0 to 00a86ec7 has its CatchHandler @ 00a86f04 */
  FUN_00a8763c(param_1 + 0x60,uVar1);
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined2 *)(param_1 + 0x80) = uVar2;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = param_3;
  return;
}


// ==== 00a86fdc  FUN_00a86fdc  size=388

void FUN_00a86fdc(long param_1,undefined8 param_2,undefined8 *param_3,ulong param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_44;
  
  plVar6 = (long *)(param_1 + 0x88);
  lVar3 = *(long *)(param_1 + 0x90);
  uVar1 = lVar3 - *plVar6 >> 1;
  if (param_4 < uVar1 || param_4 - uVar1 == 0) {
    lVar2 = lVar3;
    if (param_4 < uVar1) {
      lVar2 = *plVar6 + param_4 * 2;
      uVar1 = lVar3 - lVar2;
      if (uVar1 != 0) {
        memset((void *)(lVar3 + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
               uVar1 & 0xfffffffffffffffe);
      }
      *(long *)(param_1 + 0x90) = lVar2;
    }
  }
  else {
    FUN_00797898(plVar6,param_4 - uVar1);
    lVar2 = *(long *)(param_1 + 0x90);
  }
  lVar2 = lVar2 - *plVar6;
  if ((lVar2 != -2) && ((*plVar6 != 0 || (lVar2 == 0)))) {
    FUN_015aa1dc(param_1,param_2,param_3,lVar2 >> 1);
    if (param_4 != 0) {
      uVar1 = 0;
      do {
        uVar7 = (ulong)*(ushort *)(*(long *)(param_1 + 0x88) + uVar1 * 2);
        local_44 = (int)*(short *)(param_5 + uVar1 * 2);
        lVar3 = *(long *)(param_1 + 0x60) + uVar7 * 0x18;
        puVar4 = (undefined8 *)(lVar3 + 8);
        piVar5 = (int *)*puVar4;
        if (piVar5 == *(int **)(lVar3 + 0x10)) {
          FUN_006c160c(*(long *)(param_1 + 0x60) + uVar7 * 0x18,&local_44);
        }
        else {
          *piVar5 = local_44;
          *puVar4 = piVar5 + 1;
        }
        lVar3 = *(long *)(param_1 + 0x48) + uVar7 * 0x18;
        plVar6 = (long *)(lVar3 + 8);
        puVar4 = (undefined8 *)*plVar6;
        if (puVar4 == *(undefined8 **)(lVar3 + 0x10)) {
          FUN_007a4828(*(long *)(param_1 + 0x48) + uVar7 * 0x18,param_3);
        }
        else {
          uVar10 = *param_3;
          uVar9 = param_3[3];
          uVar8 = param_3[2];
          puVar4[1] = param_3[1];
          *puVar4 = uVar10;
          puVar4[3] = uVar9;
          puVar4[2] = uVar8;
          *plVar6 = (long)(puVar4 + 4);
        }
        uVar1 = uVar1 + 1;
        param_3 = param_3 + 4;
        *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
      } while (param_4 != uVar1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00a87160  FUN_00a87160  size=616

void FUN_00a87160(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  
  iVar4 = (int)param_2;
  if (iVar4 == 0) {
    return;
  }
  lVar2 = *(long *)(param_1 + 0x88);
  lVar1 = *(long *)(param_1 + 0x90);
  uVar5 = (long)*(int *)(param_1 + 0xe8) * (long)iVar4;
  uVar3 = lVar1 - lVar2 >> 1;
  if (uVar3 < uVar5) {
    FUN_00797898((long *)(param_1 + 0x88),uVar5 - uVar3);
  }
  else if (uVar5 < uVar3) {
    lVar2 = lVar2 + uVar5 * 2;
    uVar3 = lVar1 - lVar2;
    if (uVar3 != 0) {
      memset((void *)(lVar1 + (uVar3 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
             uVar3 & 0xfffffffffffffffe);
    }
    *(long *)(param_1 + 0x90) = lVar2;
  }
  lVar2 = *(long *)(param_1 + 0xa0);
  uVar3 = *(long *)(param_1 + 0xa8) - lVar2;
  if (uVar3 < uVar5) {
    FUN_0075a96c((long *)(param_1 + 0xa0),uVar5 - uVar3);
  }
  else if (uVar5 < uVar3) {
    *(ulong *)(param_1 + 0xa8) = lVar2 + uVar5;
  }
  lVar2 = *(long *)(param_1 + 0x90) - *(long *)(param_1 + 0x88);
  if ((lVar2 != -2) && ((*(long *)(param_1 + 0x88) != 0 || (lVar2 == 0)))) {
    if ((*(long *)(param_1 + 0xa8) - *(long *)(param_1 + 0xa0) != -1) &&
       ((*(long *)(param_1 + 0xa0) != 0 || (*(long *)(param_1 + 0xa8) == 0)))) {
      FUN_015aa270(param_1,param_2,param_3,lVar2 >> 1);
      plVar6 = (long *)(param_1 + 0xb8);
      uVar5 = (ulong)iVar4;
      uVar3 = *(long *)(param_1 + 0xc0) - *plVar6 >> 3;
      if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
        if (uVar5 < uVar3) {
          *(ulong *)(param_1 + 0xc0) = *plVar6 + uVar5 * 8;
        }
      }
      else {
        FUN_0069f664(plVar6,uVar5 - uVar3);
      }
      plVar7 = (long *)(param_1 + 0xd0);
      uVar3 = *(long *)(param_1 + 0xd8) - *plVar7 >> 2;
      if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
        if (uVar5 < uVar3) {
          *(ulong *)(param_1 + 0xd8) = *plVar7 + uVar5 * 4;
        }
      }
      else {
        FUN_006f596c(plVar7,uVar5 - uVar3);
      }
      lVar2 = *(long *)(param_1 + 0x90) - *(long *)(param_1 + 0x88);
      if ((lVar2 != -2) && ((*(long *)(param_1 + 0x88) != 0 || (lVar2 == 0)))) {
        if ((*(long *)(param_1 + 0xa8) - *(long *)(param_1 + 0xa0) != -1) &&
           ((*(long *)(param_1 + 0xa0) != 0 || (*(long *)(param_1 + 0xa8) == 0)))) {
          if ((*(long *)(param_1 + 0xd8) - *(long *)(param_1 + 0xd0) != -4) &&
             ((*(long *)(param_1 + 0xd0) != 0 || (*(long *)(param_1 + 0xd8) == 0)))) {
            if ((*(long *)(param_1 + 0xc0) - *(long *)(param_1 + 0xb8) != -8) &&
               ((*(long *)(param_1 + 0xb8) != 0 || (*(long *)(param_1 + 0xc0) == 0)))) {
              FUN_00a87734(param_1 + 0x48,param_2,param_3,lVar2 >> 1);
              if ((param_2 & 0xffffffff) == 0) {
                return;
              }
              uVar3 = 0;
              do {
                *param_5 = *(undefined4 *)(*plVar7 + uVar3 * 4);
                lVar2 = uVar3 * 8;
                uVar3 = uVar3 + 1;
                param_5[1] = (int)*(undefined8 *)(*plVar6 + lVar2);
                param_5 = param_5 + 2;
              } while (uVar3 < uVar5);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00a873c8  FUN_00a873c8  size=380

void FUN_00a873c8(long *param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *__ptr;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  pvVar2 = (void *)param_1[0x1a];
  if (pvVar2 != (void *)0x0) {
    param_1[0x1b] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x17];
  if (pvVar2 != (void *)0x0) {
    param_1[0x18] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x14];
  if (pvVar2 != (void *)0x0) {
    param_1[0x15] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x11];
  if (pvVar2 != (void *)0x0) {
    uVar1 = param_1[0x12] - (long)pvVar2;
    __ptr = pvVar2;
    if (uVar1 != 0) {
      memset((void *)(param_1[0x12] + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
             uVar1 & 0xfffffffffffffffe);
      __ptr = (void *)param_1[0x11];
    }
    param_1[0x12] = (long)pvVar2;
    free(__ptr);
  }
  puVar6 = (undefined8 *)param_1[0xc];
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[0xd];
    puVar3 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar6 != puVar3);
      puVar3 = (undefined8 *)param_1[0xc];
    }
    param_1[0xd] = (long)puVar6;
    free(puVar3);
  }
  puVar6 = (undefined8 *)param_1[9];
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[10];
    puVar3 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar6 != puVar3);
      puVar3 = (undefined8 *)param_1[9];
    }
    param_1[10] = (long)puVar6;
    free(puVar3);
  }
  pvVar2 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019989d0 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[7] = (long)pvVar2;
    free(pvVar2);
  }
  plVar4 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  pvVar2 = (void *)param_1[2];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  param_1[3] = (long)pvVar2;
  free(pvVar2);
  return;
}


// ==== 00a87544  FUN_00a87544  size=160

void FUN_00a87544(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00a875dc to 00a875e3 has its CatchHandler @ 00a875e4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00a87580 to 00a87587 has its CatchHandler @ 00a875e4 */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 00a8763c  FUN_00a8763c  size=160

void FUN_00a8763c(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00a876d4 to 00a876db has its CatchHandler @ 00a876dc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00a87678 to 00a8767f has its CatchHandler @ 00a876dc */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 00a87734  FUN_00a87734  size=1472

void FUN_00a87734(long *param_1,ulong param_2,long param_3,ulong param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,ulong param_9,long param_10,
                 ulong param_11,long param_12,float *param_13)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  uint *puVar5;
  uint *puVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined2 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined2 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  undefined8 *puVar30;
  long lVar31;
  ulong uVar32;
  long *plVar33;
  uint *puVar34;
  long lVar35;
  long *plVar36;
  ulong uVar37;
  int iVar38;
  ulong uVar39;
  int iVar40;
  ulong uVar41;
  int *piVar42;
  long *plVar43;
  ulong uVar44;
  char cVar45;
  char cVar46;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  undefined8 uVar47;
  byte bVar54;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  undefined8 uVar55;
  byte bVar62;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  undefined8 uVar63;
  byte bVar70;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  undefined8 uVar71;
  byte bVar78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  if (param_2 != 0) {
    uVar44 = 0;
    uVar9 = 0;
    if (param_2 != 0) {
      uVar9 = param_11 / param_2;
    }
    iVar8 = 0;
    if (param_2 != 0) {
      iVar8 = (int)(param_4 / param_2);
    }
    iVar40 = (int)uVar9;
    uVar24 = (ulong)(iVar40 - 1);
    iVar3 = 0;
    uVar2 = uVar24 + 1;
    uVar22 = uVar2 & 0x1fffffffc;
    uVar25 = uVar2 & 0x1fffffff8;
    uVar41 = (ulong)iVar40;
    do {
      uVar32 = uVar44 * uVar41;
      uVar26 = param_11 - uVar32;
      if (param_11 < uVar32) {
LAB_00a87cf0:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      puVar30 = (undefined8 *)(param_3 + uVar44 * 0x20);
      uVar55 = puVar30[1];
      uVar47 = *puVar30;
      uVar71 = puVar30[3];
      uVar63 = puVar30[2];
      if ((uVar9 & 0xffffffff) == 0xffffffff) {
        if (((uVar26 == 0xffffffffffffffff) || (param_9 < uVar32)) ||
           (uVar27 = param_9 - uVar32, param_9 - uVar32 == 0xffffffffffffffff)) goto LAB_00a87cf0;
      }
      else if (((uVar26 < uVar41) || (param_9 < uVar32)) ||
              (uVar26 = uVar41, uVar27 = uVar41, param_9 - uVar32 < uVar41)) goto LAB_00a87cf0;
      plVar4 = (long *)(param_12 + uVar32 * 8);
      puVar5 = (uint *)(param_10 + uVar32 * 4);
      if (0 < iVar40) {
        plVar33 = plVar4;
        iVar38 = iVar40;
        if (uVar24 < 3) {
LAB_00a878d8:
          iVar38 = iVar38 + 1;
          do {
            iVar38 = iVar38 + -1;
            *plVar33 = -1;
            plVar33 = plVar33 + 1;
          } while (1 < iVar38);
        }
        else {
          uVar32 = 0;
          plVar33 = plVar4 + uVar22;
          do {
            plVar43 = plVar4 + uVar32;
            uVar32 = uVar32 + 4;
            plVar43[1] = -1;
            *plVar43 = -1;
            plVar43[3] = -1;
            plVar43[2] = -1;
          } while (uVar32 != uVar22);
          iVar38 = iVar40 - (int)uVar22;
          if (uVar2 != uVar22) goto LAB_00a878d8;
        }
        puVar34 = puVar5;
        iVar38 = iVar40;
        if (6 < uVar24) {
          uVar32 = 0;
          puVar34 = puVar5 + uVar25;
          do {
            puVar6 = puVar5 + uVar32;
            uVar32 = uVar32 + 8;
            puVar6[2] = 0x7fffffff;
            puVar6[3] = 0x7fffffff;
            puVar6[0] = 0x7fffffff;
            puVar6[1] = 0x7fffffff;
            puVar6[6] = 0x7fffffff;
            puVar6[7] = 0x7fffffff;
            puVar6[4] = 0x7fffffff;
            puVar6[5] = 0x7fffffff;
          } while (uVar32 != uVar25);
          iVar38 = iVar40 - (int)uVar25;
          if (uVar2 == uVar25) goto LAB_00a87944;
        }
        iVar38 = iVar38 + 1;
        do {
          iVar38 = iVar38 + -1;
          *puVar34 = 0x7fffffff;
          puVar34 = puVar34 + 1;
        } while (1 < iVar38);
      }
LAB_00a87944:
      if (uVar27 <= uVar26) {
        uVar26 = uVar27;
      }
      if (0 < iVar8) {
        puVar34 = puVar5 + (uVar26 - 1);
        uVar32 = uVar26 - 1;
        if (-1 < (long)(uVar26 - 2)) {
          uVar32 = uVar26 - 2;
        }
        uVar32 = (long)uVar32 >> 1;
        plVar33 = plVar4 + uVar32;
        plVar43 = plVar4 + (uVar26 - 1);
        lVar35 = (long)iVar3;
        do {
          uVar23 = *puVar5;
          fVar13 = (float)NEON_ucvtf((uint)*(byte *)(param_7 + lVar35));
          if ((*param_13 * (float)uVar23 < fVar13) ||
             (((long)(int)param_13[1] <= (long)uVar44 && (param_13[2] * (float)uVar23 < fVar13))))
          break;
          uVar27 = (ulong)*(ushort *)(param_5 + lVar35 * 2);
          plVar36 = (long *)(param_1[3] + uVar27 * 0x18);
          piVar42 = (int *)*plVar36;
          lVar31 = plVar36[1];
          if ((lVar31 - (long)piVar42 == -4) || ((piVar42 == (int *)0x0 && (lVar31 != 0))))
          goto LAB_00a87cf0;
          plVar36 = (long *)(*param_1 + uVar27 * 0x18);
          lVar31 = *plVar36;
          lVar29 = plVar36[1];
          uVar27 = lVar29 - lVar31;
          if ((uVar27 == 0xffffffffffffffe0) || ((lVar31 == 0 && (uVar27 != 0)))) goto LAB_00a87cf0;
          if (uVar27 != 0) {
            uVar28 = uVar27;
            if ((long)uVar27 < 0) {
              uVar28 = 0xffffffffffffffff;
            }
            uVar37 = lVar31 - lVar29;
            if (0 < (long)uVar28) {
              uVar28 = 1;
            }
            if ((long)uVar37 <= (long)uVar27) {
              uVar37 = uVar27;
            }
            uVar28 = uVar28 * (uVar37 >> 5);
            if (uVar28 < 2) {
              uVar28 = 1;
            }
            bVar64 = (byte)((ulong)uVar63 >> 8);
            bVar65 = (byte)((ulong)uVar63 >> 0x10);
            bVar66 = (byte)((ulong)uVar63 >> 0x18);
            bVar67 = (byte)((ulong)uVar63 >> 0x20);
            bVar68 = (byte)((ulong)uVar63 >> 0x28);
            bVar69 = (byte)((ulong)uVar63 >> 0x30);
            bVar70 = (byte)((ulong)uVar63 >> 0x38);
            bVar72 = (byte)((ulong)uVar71 >> 8);
            bVar73 = (byte)((ulong)uVar71 >> 0x10);
            bVar74 = (byte)((ulong)uVar71 >> 0x18);
            bVar75 = (byte)((ulong)uVar71 >> 0x20);
            bVar76 = (byte)((ulong)uVar71 >> 0x28);
            bVar77 = (byte)((ulong)uVar71 >> 0x30);
            bVar78 = (byte)((ulong)uVar71 >> 0x38);
            bVar48 = (byte)((ulong)uVar47 >> 8);
            bVar49 = (byte)((ulong)uVar47 >> 0x10);
            bVar50 = (byte)((ulong)uVar47 >> 0x18);
            bVar51 = (byte)((ulong)uVar47 >> 0x20);
            bVar52 = (byte)((ulong)uVar47 >> 0x28);
            bVar53 = (byte)((ulong)uVar47 >> 0x30);
            bVar54 = (byte)((ulong)uVar47 >> 0x38);
            bVar56 = (byte)((ulong)uVar55 >> 8);
            bVar57 = (byte)((ulong)uVar55 >> 0x10);
            bVar58 = (byte)((ulong)uVar55 >> 0x18);
            bVar59 = (byte)((ulong)uVar55 >> 0x20);
            bVar60 = (byte)((ulong)uVar55 >> 0x28);
            bVar61 = (byte)((ulong)uVar55 >> 0x30);
            bVar62 = (byte)((ulong)uVar55 >> 0x38);
            if (1 < (long)uVar26) {
              uVar27 = 0;
              do {
                puVar30 = (undefined8 *)(lVar31 + uVar27 * 0x20);
                uVar15 = puVar30[1];
                uVar14 = *puVar30;
                uVar20 = puVar30[3];
                uVar19 = puVar30[2];
                cVar46 = POPCOUNT((byte)((ulong)uVar19 >> 0x10) ^ bVar65);
                cVar45 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar49);
                auVar16[1] = POPCOUNT((byte)((ulong)uVar19 >> 8) ^ bVar64);
                auVar16[0] = POPCOUNT((byte)uVar19 ^ (byte)uVar63);
                auVar16[2] = cVar46;
                auVar16[3] = POPCOUNT((byte)((ulong)uVar19 >> 0x18) ^ bVar66);
                auVar16[4] = POPCOUNT((byte)((ulong)uVar19 >> 0x20) ^ bVar67);
                auVar16[5] = POPCOUNT((byte)((ulong)uVar19 >> 0x28) ^ bVar68);
                auVar16[6] = POPCOUNT((byte)((ulong)uVar19 >> 0x30) ^ bVar69);
                auVar16[7] = POPCOUNT((byte)((ulong)uVar19 >> 0x38) ^ bVar70);
                auVar16[8] = POPCOUNT((byte)uVar20 ^ (byte)uVar71);
                auVar16[9] = POPCOUNT((byte)((ulong)uVar20 >> 8) ^ bVar72);
                auVar16[10] = POPCOUNT((byte)((ulong)uVar20 >> 0x10) ^ bVar73);
                auVar16[0xb] = POPCOUNT((byte)((ulong)uVar20 >> 0x18) ^ bVar74);
                auVar16[0xc] = POPCOUNT((byte)((ulong)uVar20 >> 0x20) ^ bVar75);
                auVar16[0xd] = POPCOUNT((byte)((ulong)uVar20 >> 0x28) ^ bVar76);
                auVar16[0xe] = POPCOUNT((byte)((ulong)uVar20 >> 0x30) ^ bVar77);
                auVar16[0xf] = POPCOUNT((byte)((ulong)uVar20 >> 0x38) ^ bVar78);
                uVar18 = NEON_uaddlv(auVar16,1);
                auVar10[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar48);
                auVar10[0] = POPCOUNT((byte)uVar14 ^ (byte)uVar47);
                auVar10[2] = cVar45;
                auVar10[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar50);
                auVar10[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar51);
                auVar10[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar52);
                auVar10[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar53);
                auVar10[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar54);
                auVar10[8] = POPCOUNT((byte)uVar15 ^ (byte)uVar55);
                auVar10[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar56);
                auVar10[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar57);
                auVar10[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar58);
                auVar10[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar59);
                auVar10[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar60);
                auVar10[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar61);
                auVar10[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar62);
                uVar12 = NEON_uaddlv(auVar10,1);
                uVar1 = (CONCAT12(cVar46,uVar18) & 0xffff) + (CONCAT12(cVar45,uVar12) & 0xffff);
                if (uVar1 < uVar23) {
                  *puVar5 = *puVar34;
                  *puVar34 = uVar23;
                  lVar29 = *plVar4;
                  *plVar4 = *plVar43;
                  *plVar43 = lVar29;
                  FUN_00a87cf4(puVar5,plVar4,puVar34,plVar43,auStack_68,
                               (uVar26 & 0x3fffffffffffffff) - 1,puVar5,plVar4);
                  *puVar34 = uVar1;
                  lVar29 = (long)piVar42[uVar27];
                  *plVar43 = lVar29;
                  uVar23 = puVar5[uVar32];
                  uVar1 = *puVar34;
                  if (((int)uVar23 < (int)uVar1) ||
                     (((int)uVar23 <= (int)uVar1 && (*plVar33 < lVar29)))) {
                    *puVar34 = uVar23;
                    *plVar43 = *plVar33;
                    uVar37 = uVar32;
                    puVar6 = puVar5 + uVar32;
                    plVar36 = plVar33;
                    uVar39 = uVar26 - 1;
                    while (uVar21 = uVar37, 2 < uVar39) {
                      uVar37 = uVar21;
                      if (-1 < (long)(uVar21 - 1)) {
                        uVar37 = uVar21 - 1;
                      }
                      uVar37 = (long)uVar37 >> 1;
                      uVar23 = puVar5[uVar37];
                      plVar7 = plVar4 + uVar37;
                      if (((int)uVar1 <= (int)uVar23) &&
                         (((int)uVar1 < (int)uVar23 || (lVar29 <= *plVar7)))) break;
                      *puVar6 = uVar23;
                      *plVar36 = *plVar7;
                      puVar6 = puVar5 + uVar37;
                      plVar36 = plVar7;
                      uVar39 = uVar21;
                    }
                    *puVar6 = uVar1;
                    *plVar36 = lVar29;
                  }
                }
                uVar27 = uVar27 + 1;
                if (uVar27 == uVar28) goto LAB_00a879b8;
                uVar23 = *puVar5;
              } while( true );
            }
            puVar30 = (undefined8 *)(lVar31 + 0x10);
            while( true ) {
              uVar28 = uVar28 - 1;
              uVar15 = puVar30[-1];
              uVar14 = puVar30[-2];
              uVar20 = puVar30[1];
              uVar19 = *puVar30;
              cVar46 = POPCOUNT((byte)((ulong)uVar19 >> 0x10) ^ bVar65);
              cVar45 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar49);
              auVar17[1] = POPCOUNT((byte)((ulong)uVar19 >> 8) ^ bVar64);
              auVar17[0] = POPCOUNT((byte)uVar19 ^ (byte)uVar63);
              auVar17[2] = cVar46;
              auVar17[3] = POPCOUNT((byte)((ulong)uVar19 >> 0x18) ^ bVar66);
              auVar17[4] = POPCOUNT((byte)((ulong)uVar19 >> 0x20) ^ bVar67);
              auVar17[5] = POPCOUNT((byte)((ulong)uVar19 >> 0x28) ^ bVar68);
              auVar17[6] = POPCOUNT((byte)((ulong)uVar19 >> 0x30) ^ bVar69);
              auVar17[7] = POPCOUNT((byte)((ulong)uVar19 >> 0x38) ^ bVar70);
              auVar17[8] = POPCOUNT((byte)uVar20 ^ (byte)uVar71);
              auVar17[9] = POPCOUNT((byte)((ulong)uVar20 >> 8) ^ bVar72);
              auVar17[10] = POPCOUNT((byte)((ulong)uVar20 >> 0x10) ^ bVar73);
              auVar17[0xb] = POPCOUNT((byte)((ulong)uVar20 >> 0x18) ^ bVar74);
              auVar17[0xc] = POPCOUNT((byte)((ulong)uVar20 >> 0x20) ^ bVar75);
              auVar17[0xd] = POPCOUNT((byte)((ulong)uVar20 >> 0x28) ^ bVar76);
              auVar17[0xe] = POPCOUNT((byte)((ulong)uVar20 >> 0x30) ^ bVar77);
              auVar17[0xf] = POPCOUNT((byte)((ulong)uVar20 >> 0x38) ^ bVar78);
              uVar18 = NEON_uaddlv(auVar17,1);
              auVar11[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar48);
              auVar11[0] = POPCOUNT((byte)uVar14 ^ (byte)uVar47);
              auVar11[2] = cVar45;
              auVar11[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar50);
              auVar11[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar51);
              auVar11[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar52);
              auVar11[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar53);
              auVar11[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar54);
              auVar11[8] = POPCOUNT((byte)uVar15 ^ (byte)uVar55);
              auVar11[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar56);
              auVar11[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar57);
              auVar11[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar58);
              auVar11[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar59);
              auVar11[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar60);
              auVar11[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar61);
              auVar11[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar62);
              uVar12 = NEON_uaddlv(auVar11,1);
              uVar1 = (CONCAT12(cVar46,uVar18) & 0xffff) + (CONCAT12(cVar45,uVar12) & 0xffff);
              if (uVar1 < uVar23) {
                *puVar34 = uVar1;
                *plVar43 = (long)*piVar42;
              }
              if (uVar28 == 0) break;
              uVar23 = *puVar5;
              puVar30 = puVar30 + 4;
              piVar42 = piVar42 + 1;
            }
          }
LAB_00a879b8:
          lVar35 = lVar35 + 1;
        } while (lVar35 < (long)((long)iVar8 + uVar44 * (long)iVar8));
      }
      if (1 < (long)uVar26) {
        puVar34 = puVar5 + uVar26;
        plVar33 = plVar4 + uVar26;
        lVar35 = (uVar26 & 0x3fffffffffffffff) + 1;
        do {
          puVar34 = puVar34 + -1;
          uVar23 = *puVar5;
          *puVar5 = *puVar34;
          *puVar34 = uVar23;
          plVar33 = plVar33 + -1;
          lVar31 = *plVar4;
          *plVar4 = *plVar33;
          *plVar33 = lVar31;
          FUN_00a87cf4(puVar5,plVar4,puVar34,plVar33,auStack_70,lVar35 + -2,puVar5,plVar4);
          lVar35 = lVar35 + -1;
        } while (2 < lVar35);
      }
      uVar44 = uVar44 + 1;
      iVar3 = iVar3 + iVar8;
    } while (uVar44 != param_2);
  }
  return;
}


// ==== 00a87cf4  FUN_00a87cf4  size=324

void FUN_00a87cf4(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long in_x5;
  int *in_x6;
  long *in_x7;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  
  if (1 < in_x5) {
    lVar3 = in_x5 + -1;
    if (-1 < in_x5 + -2) {
      lVar3 = in_x5 + -2;
    }
    if ((long)in_x6 - param_1 >> 2 <= lVar3 >> 1) {
      uVar5 = (long)in_x6 - param_1 >> 1 | 1;
      piVar7 = (int *)(param_1 + uVar5 * 4);
      plVar9 = (long *)(param_2 + uVar5 * 8);
      if ((long)(uVar5 + 1) < in_x5) {
        iVar11 = piVar7[1];
        if ((*piVar7 < iVar11) || ((*piVar7 <= iVar11 && (*plVar9 < plVar9[1])))) {
          plVar9 = plVar9 + 1;
          uVar5 = uVar5 + 1;
          piVar7 = piVar7 + 1;
        }
      }
      iVar11 = *piVar7;
      iVar4 = *in_x6;
      if ((iVar4 <= iVar11) && ((lVar10 = *in_x7, iVar4 < iVar11 || (lVar10 <= *plVar9)))) {
        while( true ) {
          plVar8 = plVar9;
          piVar6 = piVar7;
          *in_x6 = iVar11;
          *in_x7 = *plVar8;
          if (lVar3 >> 1 < (long)uVar5) break;
          uVar2 = uVar5 << 1 | 1;
          uVar1 = uVar5 * 2 + 2;
          piVar7 = (int *)(param_1 + uVar2 * 4);
          plVar9 = (long *)(param_2 + uVar2 * 8);
          uVar5 = uVar2;
          if ((long)uVar1 < in_x5) {
            iVar11 = piVar7[1];
            if ((*piVar7 < iVar11) || ((*piVar7 <= iVar11 && (*plVar9 < plVar9[1])))) {
              plVar9 = plVar9 + 1;
              uVar5 = uVar1;
              piVar7 = piVar7 + 1;
            }
          }
          iVar11 = *piVar7;
          if ((iVar11 < iVar4) ||
             ((in_x6 = piVar6, in_x7 = plVar8, iVar11 <= iVar4 && (*plVar9 < lVar10)))) break;
        }
        *piVar6 = iVar4;
        *plVar8 = lVar10;
        return;
      }
    }
  }
  return;
}


// ==== 00a87e38  FUN_00a87e38  size=280

void FUN_00a87e38(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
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
  uVar2 = *param_2;
  puVar5 = (undefined8 *)(lVar3 + ((long)__n >> 2) * 4);
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar5 = uVar2;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar5 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar5 - __n);
  param_1[1] = (long)puVar5 + 0xc;
  param_1[2] = lVar3 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00a87f50  FUN_00a87f50  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a87f50(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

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
  uStack_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a87fc0 to 00a87feb has its CatchHandler @ 00a88030 */
  local_130 = param_6;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xa4,&local_130,0);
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


// ==== 00a88050  FUN_00a88050  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a88050(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_168;
  ulong local_160 [3];
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 *local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_160[0] = param_6 & 1;
  local_120 = &local_168;
  local_160[1] = 0;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_148 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  puStack_118 = PTR_FUN_0199bf88;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a880e4 to 00a88113 has its CatchHandler @ 00a88158 */
  local_168 = param_9;
  local_160[2] = param_7;
  local_140 = param_8;
  local_130 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0xfa437,local_160,0);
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


// ==== 00a88178  FUN_00a88178  size=144

void FUN_00a88178(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00a88208(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a88208  FUN_00a88208  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a88208(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00a8825c to 00a88263 has its CatchHandler @ 00a88478 */
  local_290 = auStack_278;
  FUN_00a884a0(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a88408;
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
                    /* try { // try from 00a882e0 to 00a88473 has its CatchHandler @ 00a8847c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a88348:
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
    goto LAB_00a88348;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a883e4:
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
    goto LAB_00a883e4;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a88408:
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


// ==== 00a884a0  FUN_00a884a0  size=388

void FUN_00a884a0(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 00a884f8 to 00a88503 has its CatchHandler @ 00a88648 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a8851c to 00a88527 has its CatchHandler @ 00a8862c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a88530 to 00a8853b has its CatchHandler @ 00a88624 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a8853c to 00a8856f has its CatchHandler @ 00a88630 */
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
                    /* try { // try from 00a885a4 to 00a885ef has its CatchHandler @ 00a88658 */
  FUN_00a88674(&local_130,param_2);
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


// ==== 00a88674  FUN_00a88674  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a88674(undefined8 param_1,undefined8 *param_2)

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
                    /* try { // try from 00a886b8 to 00a886eb has its CatchHandler @ 00a88930 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 00a886ec to 00a886fb has its CatchHandler @ 00a88848 */
  uVar1 = FUN_00a8899c(param_1,&local_18,local_d8);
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


// ==== 00a8899c  FUN_00a8899c  size=1040

long * FUN_00a8899c(long *param_1,undefined4 *param_2,byte *param_3)

{
  long lVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 6;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar14 = 0;
    bVar4 = true;
    bVar3 = param_3[0xb0];
    goto joined_r0x00a88a1c;
  }
  bVar4 = false;
  uVar14 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar3 = param_3[0xb0];
joined_r0x00a88a1c:
  if ((bVar3 & 1) == 0) {
    lVar11 = *(long *)PTR_PTR_01997930;
    lVar8 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar1 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a88a68 to 00a88a7b has its CatchHandler @ 00a88dc4 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(*param_2,local_178 + 2);
                    /* try { // try from 00a88a7c to 00a88a87 has its CatchHandler @ 00a88dc0 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar12 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar12 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    puVar5 = PTR_DAT_01997938;
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar1;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a88b1c to 00a88b2b has its CatchHandler @ 00a88dc4 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[1],local_178 + 2);
                    /* try { // try from 00a88b2c to 00a88b37 has its CatchHandler @ 00a88dc0 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar12) {
        uVar10 = uVar12;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar12) {
        uVar10 = uVar12;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = puVar5 + 0x10;
    local_178[2] = lVar1;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar10 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar13 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 00a88bd8 to 00a88bf7 has its CatchHandler @ 00a88dac */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar12 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar12 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  uVar12 = (ulong)(param_3[0x30] >> 1);
  pbVar2 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar12 = *(ulong *)(param_3 + 0x38);
    pbVar2 = *(byte **)(param_3 + 0x40);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  if (uVar10 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar12 = (ulong)(param_3[0x90] >> 1);
    pbVar2 = param_3 + 0x91;
    if ((param_3[0x90] & 1) != 0) {
      uVar12 = *(ulong *)(param_3 + 0x98);
      pbVar2 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar2,uVar12);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(*param_2,param_1);
    uVar12 = (ulong)(param_3[0x90] >> 1);
    pbVar2 = param_3 + 0x91;
    if ((param_3[0x90] & 1) != 0) {
      uVar12 = *(ulong *)(param_3 + 0x98);
      pbVar2 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar2,uVar12);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
  }
  FUN_018f94a8(param_2[1],param_1);
  uVar12 = (ulong)(param_3[0x48] >> 1);
  pbVar2 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar12 = *(ulong *)(param_3 + 0x50);
    pbVar2 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  uVar12 = (ulong)(param_3[0x18] >> 1);
  pbVar2 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar12 = *(ulong *)(param_3 + 0x20);
    pbVar2 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  if (!bVar4) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar14;
  }
  if (uVar10 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  return param_1;
}


// ==== 00a88e24  FUN_00a88e24  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a88e24(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  puStack_128 = PTR_FUN_0199bf90;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199bf90;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a88eac to 00a88ed7 has its CatchHandler @ 00a88f1c */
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


// ==== 00a88f3c  FUN_00a88f3c  size=144

void FUN_00a88f3c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00a88fcc(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a88fcc  FUN_00a88fcc  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a88fcc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00a89020 to 00a89027 has its CatchHandler @ 00a8923c */
  local_290 = auStack_278;
  FUN_00a89264(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a891cc;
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
                    /* try { // try from 00a890a4 to 00a89237 has its CatchHandler @ 00a89240 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a8910c:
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
    goto LAB_00a8910c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a891a8:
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
    goto LAB_00a891a8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a891cc:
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


// ==== 00a89264  FUN_00a89264  size=388

void FUN_00a89264(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 00a892bc to 00a892c7 has its CatchHandler @ 00a8940c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a892e0 to 00a892eb has its CatchHandler @ 00a893f0 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a892f4 to 00a892ff has its CatchHandler @ 00a893e8 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a89300 to 00a89333 has its CatchHandler @ 00a893f4 */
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
                    /* try { // try from 00a89368 to 00a893b3 has its CatchHandler @ 00a8941c */
  FUN_00a89438(&local_130,param_2);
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


// ==== 00a89438  FUN_00a89438  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a89438(undefined8 param_1,long *param_2)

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
  undefined4 local_28;
  
  local_30 = *(undefined8 *)*param_2;
  local_28 = *(undefined4 *)((undefined8 *)*param_2 + 1);
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 00a89484 to 00a894b7 has its CatchHandler @ 00a896fc */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 00a894b8 to 00a894c7 has its CatchHandler @ 00a89614 */
  uVar1 = FUN_00a89768(param_1,&local_30,local_e8);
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


// ==== 00a89768  FUN_00a89768  size=1348

long * FUN_00a89768(long *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 6;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar14 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    goto joined_r0x00a897e8;
  }
  bVar5 = false;
  uVar14 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
joined_r0x00a897e8:
  if ((bVar4 & 1) == 0) {
    lVar11 = *(long *)PTR_PTR_01997930;
    lVar8 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a89830 to 00a89843 has its CatchHandler @ 00a89cc4 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar7 = local_178 + 2;
    FUN_018f94a8(*param_2,plVar7);
                    /* try { // try from 00a89844 to 00a8984f has its CatchHandler @ 00a89cc0 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar10 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a898e4 to 00a898f3 has its CatchHandler @ 00a89cc4 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[1],plVar7);
                    /* try { // try from 00a898f4 to 00a898ff has its CatchHandler @ 00a89cc0 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar10) {
        uVar13 = uVar10;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar10) {
        uVar13 = uVar10;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a899a0 to 00a899af has its CatchHandler @ 00a89cc4 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[2],plVar7);
                    /* try { // try from 00a899b0 to 00a899bb has its CatchHandler @ 00a89cc0 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar10 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar12 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 00a89a64 to 00a89a83 has its CatchHandler @ 00a89cac */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar3 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar3 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (uVar10 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
  }
  FUN_018f94a8(param_2[2],param_1);
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar3 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar3 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar14;
  }
  if (uVar10 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 00a8a124  FUN_00a8a124  size=2376

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a8a124(undefined8 *param_1,float param_2,float param_3,float param_4,long *param_5,
                 float *param_6,int param_7)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  long *plVar4;
  short sVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined2 uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  void *pvVar15;
  bool bVar16;
  bool bVar17;
  void *pvVar18;
  float *pfVar19;
  char *pcVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  short *psVar28;
  float *pfVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  undefined8 *puVar33;
  int iVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  char cVar48;
  char cVar49;
  undefined1 uVar50;
  float fVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  float fVar54;
  float fVar55;
  double dVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  double dVar63;
  float fVar64;
  float fVar65;
  double dVar66;
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  void *local_100;
  void *local_f8;
  void *local_f0;
  void *local_e8;
  void *local_e0;
  void *local_d8;
  float *local_d0;
  float local_c8 [2];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  float *local_a0;
  float *local_98;
  ulong local_90;
  float *local_88;
  undefined8 *puVar23;
  
  lVar30 = param_5[7] - param_5[6] >> 2;
  uVar27 = (param_5[1] - *param_5 >> 2) * -0x5555555555555555;
  if (uVar27 + lVar30 * 0x71c71c71c71c71c7 != 0) {
    pcVar20 = "request.incomingPts.size() == request.incomingPtSigmas.size()";
    local_c0 = "request.incomingPts.size()";
    local_b0 = "request.incomingPtSigmas.size()";
    local_b8 = uVar27;
    local_a8 = (float *)(lVar30 * -0x71c71c71c71c71c7);
LAB_00a8aa40:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar20,&local_c0,&DAT_0040e0d9,0);
  }
  lVar30 = param_5[3];
  lVar26 = param_5[9];
  lVar37 = param_5[4] - lVar30;
  lVar38 = param_5[10] - lVar26;
  lVar24 = lVar37 >> 2;
  uVar35 = lVar24 * -0x5555555555555555;
  if (uVar35 + (lVar38 >> 2) * 0x71c71c71c71c71c7 != 0) {
    local_c0 = "request.localPts.size()";
    local_b0 = "request.localPtSigmas.size()";
    pcVar20 = "request.localPts.size() == request.localPtSigmas.size()";
    local_b8 = uVar35;
    local_a8 = (float *)((lVar38 >> 2) * -0x71c71c71c71c71c7);
    goto LAB_00a8aa40;
  }
  uVar25 = param_5[0x21] - param_5[0x20] >> 3;
  if (uVar27 - uVar25 != 0) {
    local_c0 = "request.incomingPts.size()";
    local_b0 = "request.incomingDescriptorSubspans.size()";
    pcVar20 = "request.incomingPts.size() == request.incomingDescriptorSubspans.size()";
    local_b8 = uVar27;
    local_a8 = (float *)uVar25;
    goto LAB_00a8aa40;
  }
  uVar25 = param_5[0x15] - param_5[0x14] >> 5;
  uVar27 = param_5[0x1b] - param_5[0x1a] >> 1;
  if (uVar25 != uVar27) {
    local_c0 = "request.incomingDescriptors.size()";
    local_b0 = "request.incomingPtIdx.size()";
    pcVar20 = "request.incomingDescriptors.size() == request.incomingPtIdx.size()";
    local_b8 = uVar25;
    local_a8 = (float *)uVar27;
    goto LAB_00a8aa40;
  }
  uVar25 = param_5[0x18] - param_5[0x17] >> 5;
  uVar27 = param_5[0x1e] - param_5[0x1d] >> 1;
  if (uVar25 != uVar27) {
    local_c0 = "request.localDescriptors.size()";
    local_b0 = "request.localPtIdx.size()";
    pcVar20 = "request.localDescriptors.size() == request.localPtIdx.size()";
    local_b8 = uVar25;
    local_a8 = (float *)uVar27;
    goto LAB_00a8aa40;
  }
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  if (lVar37 == 0) {
    pvVar18 = (void *)0x0;
    local_100 = (void *)0x0;
    local_f0 = (void *)0x0;
    if (lVar38 == 0) goto LAB_00a8a2ac;
  }
  else {
    if (0x1555555555555555 < uVar35) {
                    /* try { // try from 00a8aa5c to 00a8aa63 has its CatchHandler @ 00a8aa9c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_e8);
    }
                    /* try { // try from 00a8a240 to 00a8a247 has its CatchHandler @ 00a8aa9c */
    pvVar18 = (void *)FUN_0068b3fc(lVar37);
    local_e0 = (void *)((long)pvVar18 + lVar24 * 4);
    local_100 = (void *)0x0;
    local_f8 = (void *)0x0;
    local_f0 = (void *)0x0;
    local_e8 = pvVar18;
    local_d8 = local_e0;
    if (lVar38 == 0) goto LAB_00a8a2ac;
    if (0x71c71c71c71c71c < uVar35) {
                    /* try { // try from 00a8a27c to 00a8a29b has its CatchHandler @ 00a8aa74 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_100);
    }
  }
  pvVar18 = local_e8;
  local_f0 = (void *)0x0;
  local_f8 = (void *)0x0;
  local_100 = (void *)0x0;
  local_e0 = local_d8;
  local_100 = (void *)FUN_0068b3fc(lVar38);
  local_f0 = (void *)((long)local_100 + lVar24 * 0xc);
LAB_00a8a2ac:
  fVar39 = *param_6;
  fVar54 = param_6[1];
  uVar45 = SUB41(fVar54,0);
  uVar46 = (undefined1)((uint)fVar54 >> 8);
  uVar47 = (undefined1)((uint)fVar54 >> 0x10);
  uVar50 = (undefined1)((uint)fVar54 >> 0x18);
  fVar51 = param_6[2];
  fVar42 = param_6[3];
  fVar59 = fVar54 + fVar54;
  fVar60 = fVar51 + fVar51;
  fStack_114 = (fVar39 + fVar39) * fVar42;
  fVar55 = fVar39 * (fVar39 + fVar39);
  fStack_11c = fVar39 * fVar59 - fVar60 * fVar42;
  fStack_124 = fVar39 * fVar59 + fVar60 * fVar42;
  local_110 = fVar39 * fVar60 + fVar59 * fVar42;
  local_120 = fVar39 * fVar60 - fVar59 * fVar42;
  fStack_10c = fVar54 * fVar60 - fStack_114;
  fStack_114 = fVar54 * fVar60 + fStack_114;
  local_128 = 1.0 - (fVar54 * fVar59 + fVar51 * fVar60);
  local_118 = 1.0 - (fVar55 + fVar51 * fVar60);
  local_108 = 1.0 - (fVar55 + fVar54 * fVar59);
  local_f8 = local_f0;
  if (lVar37 == 0) {
    lVar26 = 0;
    uVar27 = 0;
  }
  else {
    lVar37 = 0;
    lVar24 = 0;
    uVar35 = 1;
    while( true ) {
      pvVar15 = local_100;
      pfVar19 = (float *)(lVar30 + lVar37);
      fVar54 = pfVar19[1];
      fVar55 = pfVar19[2];
      fVar59 = *pfVar19;
      pfVar19 = (float *)((long)pvVar18 + lVar37);
      fVar62 = fVar51 * fVar59 - fVar55 * fVar39;
      fVar64 = fVar54 * fVar39 -
               (float)CONCAT13(uVar50,CONCAT12(uVar47,CONCAT11(uVar46,uVar45))) * fVar59;
      fVar60 = (float)CONCAT13(uVar50,CONCAT12(uVar47,CONCAT11(uVar46,uVar45))) * fVar55 -
               fVar51 * fVar54;
      fVar62 = fVar62 + fVar62;
      fVar64 = fVar64 + fVar64;
      fVar60 = fVar60 + fVar60;
      fVar67 = param_6[5];
      fVar65 = param_6[6];
      *pfVar19 = param_6[4] +
                 fVar42 + fVar60 * fVar59 +
                 ((float)CONCAT13(uVar50,CONCAT12(uVar47,CONCAT11(uVar46,uVar45))) * fVar64 -
                 fVar51 * fVar62);
      pfVar19[1] = fVar67 + fVar42 + fVar62 * fVar54 + (fVar51 * fVar60 - fVar39 * fVar64);
      pfVar19[2] = fVar65 + (fVar39 * fVar62 -
                            (float)CONCAT13(uVar50,CONCAT12(uVar47,CONCAT11(uVar46,uVar45))) *
                            fVar60) + fVar42 + fVar64 * fVar55;
      local_90 = lVar24 + lVar26;
                    /* try { // try from 00a8a3d8 to 00a8a3e7 has its CatchHandler @ 00a8aab4 */
      local_98 = &local_128;
      local_88 = &local_128;
      FUN_00a8f168(&local_c0,&local_98,&local_d0);
      puVar1 = (undefined4 *)((long)pvVar15 + lVar24);
      *puVar1 = (undefined4)local_c0;
      puVar1[1] = local_b8._4_4_;
      puVar1[2] = (undefined4)local_a8;
      puVar1[3] = local_c0._4_4_;
      puVar1[4] = (undefined4)local_b0;
      puVar1[5] = local_a8._4_4_;
      puVar1[6] = (undefined4)local_b8;
      puVar1[7] = local_b0._4_4_;
      puVar1[8] = local_a0._0_4_;
      lVar30 = param_5[3];
      lVar26 = param_5[4] - lVar30;
      uVar27 = (lVar26 >> 2) * -0x5555555555555555;
      if (uVar27 < uVar35 || uVar27 - uVar35 == 0) break;
      lVar26 = param_5[9];
      fVar39 = *param_6;
      fVar54 = param_6[1];
      uVar45 = SUB41(fVar54,0);
      uVar46 = (undefined1)((uint)fVar54 >> 8);
      uVar47 = (undefined1)((uint)fVar54 >> 0x10);
      uVar50 = (undefined1)((uint)fVar54 >> 0x18);
      fVar51 = param_6[2];
      fVar42 = param_6[3];
      uVar35 = uVar35 + 1;
      lVar24 = lVar24 + 0x24;
      lVar37 = lVar37 + 0xc;
      pvVar18 = local_e8;
    }
  }
  local_98 = (float *)0x0;
  local_90 = 0;
  local_88 = (float *)0x0;
  if (lVar26 != 0) {
    if (lVar26 < 0) {
                    /* try { // try from 00a8aa64 to 00a8aa6b has its CatchHandler @ 00a8aa8c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_98);
    }
    uVar36 = uVar27 - 1 >> 6;
    lVar30 = uVar36 + 1;
                    /* try { // try from 00a8a494 to 00a8a497 has its CatchHandler @ 00a8aa8c */
    pfVar19 = (float *)FUN_0068b3fc(lVar30 * 8);
    uVar25 = uVar27 >> 6;
    uVar35 = 0;
    if (0x40 < uVar27) {
      uVar35 = uVar36;
    }
    (pfVar19 + uVar35 * 2)[0] = 0.0;
    (pfVar19 + uVar35 * 2)[1] = 0.0;
    local_98 = pfVar19;
    local_90 = uVar27;
    local_88 = (float *)lVar30;
    memset(pfVar19,0,uVar25 * 8);
    if ((uVar27 & 0x3f) != 0) {
      *(ulong *)(pfVar19 + uVar25 * 2) =
           *(ulong *)(pfVar19 + uVar25 * 2) &
           (0xffffffffffffffffU >> (-(uVar27 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00a8a504 to 00a8a50b has its CatchHandler @ 00a8aa70 */
  FUN_00866258(param_1,(param_5[1] - *param_5 >> 2) * -0x5555555555555555);
  lVar30 = *param_5;
  if (param_5[1] != lVar30) {
    uVar27 = 0;
    param_2 = param_2 * param_2;
    do {
      if (param_5[4] != param_5[3]) {
        pfVar29 = (float *)(lVar30 + uVar27 * 0xc);
        lVar26 = 0;
        lVar30 = 0;
        puVar33 = (undefined8 *)(param_5[6] + uVar27 * 0x24);
        uVar35 = 0;
        pfVar19 = pfVar29 + 2;
        do {
          uVar36 = uVar35 >> 6;
          uVar25 = 1L << (uVar35 & 0x3f);
          *(ulong *)(local_98 + uVar36 * 2) =
               *(ulong *)(local_98 + uVar36 * 2) & (uVar25 ^ 0xffffffffffffffff);
          pfVar2 = (float *)((long)local_e8 + lVar30);
          fVar54 = (float)*(undefined8 *)pfVar29 - (float)*(undefined8 *)pfVar2;
          fVar39 = (float)((ulong)*(undefined8 *)pfVar29 >> 0x20) -
                   (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
          fVar54 = fVar54 * fVar54 +
                   (*pfVar19 - pfVar2[2]) + (*pfVar19 - pfVar2[2]) * fVar39 * fVar39;
          if (fVar54 < param_4 * param_4) {
            puVar22 = (undefined8 *)((long)local_100 + lVar26);
            fVar42 = *pfVar29 - *pfVar2;
            fVar39 = pfVar29[1] - pfVar2[1];
            fVar51 = *pfVar19 - pfVar2[2];
            fVar64 = (float)puVar33[2] + (float)puVar22[2];
            fVar65 = (float)((ulong)puVar33[2] >> 0x20) + (float)((ulong)puVar22[2] >> 0x20);
            fVar57 = (float)puVar33[3] + (float)puVar22[3];
            fVar58 = (float)((ulong)puVar33[3] >> 0x20) + (float)((ulong)puVar22[3] >> 0x20);
            fVar55 = (float)*puVar33 + (float)*puVar22;
            fVar60 = (float)((ulong)*puVar33 >> 0x20) + (float)((ulong)*puVar22 >> 0x20);
            fVar59 = (float)puVar33[1] + (float)puVar22[1];
            fVar62 = (float)((ulong)puVar33[1] >> 0x20) + (float)((ulong)puVar22[1] >> 0x20);
            fVar67 = *(float *)(puVar33 + 4) + *(float *)(puVar22 + 4);
            auVar68._4_4_ = fVar60;
            auVar68._0_4_ = fVar55;
            auVar68._8_4_ = fVar59;
            auVar68._12_4_ = fVar62;
            auVar69._4_4_ = fVar60;
            auVar69._0_4_ = fVar55;
            auVar69._8_4_ = fVar59;
            auVar69._12_4_ = fVar62;
            auVar68 = NEON_ext(auVar68,auVar69,8,1);
            auVar13._4_4_ = fVar60;
            auVar13._0_4_ = fVar55;
            auVar13._8_4_ = fVar59;
            auVar13._12_4_ = fVar62;
            auVar14._4_4_ = fVar60;
            auVar14._0_4_ = fVar55;
            auVar14._8_4_ = fVar59;
            auVar14._12_4_ = fVar62;
            auVar69 = NEON_ext(auVar13,auVar14,4,1);
            dVar66 = (double)CONCAT44(auVar69._4_4_ * fVar62,auVar69._0_4_ * fVar65) -
                     (double)CONCAT44(fVar55 * fVar65,auVar68._0_4_ * fVar64);
            fVar61 = fVar62 * fVar58 - fVar64 * fVar57;
            dVar56 = (double)CONCAT44(fVar65 * fVar57,fVar64 * fVar67) -
                     (double)CONCAT44(fVar62 * fVar67,fVar58 * fVar65);
            dVar63 = (double)CONCAT44(fVar55 * fVar67,auVar68._0_4_ * fVar58) -
                     (double)CONCAT44(auVar69._4_4_ * fVar57,auVar69._0_4_ * fVar67);
            fVar67 = (float)((ulong)dVar56 >> 0x20);
            fVar65 = SUB84(dVar56,0);
            fVar59 = 1.0 / (fVar60 * fVar67 + fVar61 * fVar59 + fVar55 * fVar65);
            fVar65 = SUB84(dVar66,0) * fVar59 * fVar51 + SUB84(dVar63,0) * fVar59 * fVar39 +
                     fVar65 * fVar59 * fVar42;
            fVar67 = (float)((ulong)dVar66 >> 0x20) * fVar59 * fVar51 +
                     (float)((ulong)dVar63 >> 0x20) * fVar59 * fVar39 + fVar67 * fVar59 * fVar42;
            local_b8 = CONCAT44(fVar67,fVar65);
            fVar42 = fVar42 + fVar61 * fVar59 *
                              (fVar39 + (fVar60 * fVar57 - fVar55 * fVar58) * fVar59 *
                                        fVar51 * (fVar55 * fVar64 - fVar62 * fVar60) * fVar59);
            local_b0 = (char *)CONCAT44(local_b0._4_4_,fVar42);
            local_c8[0] = fVar42 * (*pfVar19 - pfVar2[2]) + (pfVar29[1] - pfVar2[1]) * fVar67 +
                          (*pfVar29 - *pfVar2) * fVar65;
            bVar16 = false;
            bVar17 = false;
            if (param_3 < SQRT(local_c8[0])) {
              bVar16 = false;
              bVar17 = true;
              if (!NAN(fVar54) && !NAN(param_2)) {
                bVar16 = fVar54 == param_2;
                bVar17 = param_2 <= fVar54;
              }
            }
            uVar21 = *(ulong *)(local_98 + uVar36 * 2) & ~uVar25;
            if (!bVar17 || bVar16) {
              uVar21 = *(ulong *)(local_98 + uVar36 * 2) | uVar25;
            }
            *(ulong *)(local_98 + uVar36 * 2) = uVar21;
            local_d0 = local_c8;
            local_c0 = (char *)&local_b8;
            local_a8 = pfVar29;
            local_a0 = pfVar2;
          }
          uVar35 = uVar35 + 1;
          lVar30 = lVar30 + 0xc;
          lVar26 = lVar26 + 0x24;
          uVar25 = (param_5[4] - param_5[3] >> 2) * -0x5555555555555555;
        } while (uVar35 <= uVar25 && uVar25 - uVar35 != 0);
      }
      lVar30 = param_5[0x14];
      lVar26 = param_5[0x15] - lVar30;
      if ((lVar26 == -0x20) || ((lVar30 == 0 && (lVar26 != 0)))) {
LAB_00a8a98c:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar24 = param_5[0x17];
      uVar35 = param_5[0x18] - lVar24;
      if (uVar35 != 0) {
        uVar25 = uVar35;
        if ((long)uVar35 < 0) {
          uVar25 = 0xffffffffffffffff;
        }
        uVar36 = lVar24 - param_5[0x18];
        if (0 < (long)uVar25) {
          uVar25 = 1;
        }
        if ((long)uVar36 <= (long)uVar35) {
          uVar36 = uVar35;
        }
        psVar28 = (short *)param_5[0x1d];
        uVar25 = uVar25 * (uVar36 >> 5);
        if (uVar25 < 2) {
          uVar25 = 1;
        }
        if (uVar27 < (ulong)(param_5[0x21] - param_5[0x20] >> 3)) {
          piVar3 = (int *)(param_5[0x20] + uVar27 * 8);
          uVar35 = 0;
          uVar31 = 0xffffffff;
          iVar34 = -1;
          do {
            sVar5 = psVar28[uVar35];
            if ((*(ulong *)((long)local_98 + ((ulong)(long)sVar5 >> 3 & 0x1ffffffffffffff8)) >>
                 ((long)sVar5 & 0x3fU) & 1) != 0) {
              uVar21 = (ulong)*piVar3;
              uVar36 = (lVar26 >> 5) - uVar21;
              if ((ulong)(lVar26 >> 5) < uVar21) goto LAB_00a8a98c;
              puVar33 = (undefined8 *)(lVar24 + uVar35 * 0x20);
              iVar6 = piVar3[1];
              uVar41 = puVar33[1];
              uVar40 = *puVar33;
              uVar44 = puVar33[3];
              uVar43 = puVar33[2];
              if (iVar6 == -1) {
                if (uVar36 == 0xffffffffffffffff) goto LAB_00a8a98c;
              }
              else {
                bVar16 = uVar36 < (ulong)(long)iVar6;
                uVar36 = (long)iVar6;
                if (bVar16) goto LAB_00a8a98c;
              }
              if (uVar36 != 0) {
                puVar33 = (undefined8 *)(lVar30 + uVar21 * 0x20);
                puVar22 = puVar33;
                uVar32 = uVar31;
                do {
                  puVar23 = puVar22 + 4;
                  uVar12 = puVar22[1];
                  uVar11 = *puVar22;
                  uVar53 = puVar22[3];
                  uVar52 = puVar22[2];
                  cVar48 = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar40 >> 0x10));
                  auVar7[1] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar40 >> 8));
                  auVar7[0] = POPCOUNT((byte)uVar11 ^ (byte)uVar40);
                  auVar7[2] = cVar48;
                  auVar7[3] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar40 >> 0x18)
                                      );
                  auVar7[4] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar40 >> 0x20)
                                      );
                  auVar7[5] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar40 >> 0x28)
                                      );
                  auVar7[6] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar40 >> 0x30)
                                      );
                  auVar7[7] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar40 >> 0x38)
                                      );
                  auVar7[8] = POPCOUNT((byte)uVar12 ^ (byte)uVar41);
                  auVar7[9] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar41 >> 8));
                  auVar7[10] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^
                                        (byte)((ulong)uVar41 >> 0x10));
                  auVar7[0xb] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^
                                         (byte)((ulong)uVar41 >> 0x18));
                  auVar7[0xc] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^
                                         (byte)((ulong)uVar41 >> 0x20));
                  auVar7[0xd] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^
                                         (byte)((ulong)uVar41 >> 0x28));
                  auVar7[0xe] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^
                                         (byte)((ulong)uVar41 >> 0x30));
                  auVar7[0xf] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^
                                         (byte)((ulong)uVar41 >> 0x38));
                  uVar9 = NEON_uaddlv(auVar7,1);
                  cVar49 = POPCOUNT((byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)uVar43 >> 0x10));
                  auVar8[1] = POPCOUNT((byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)uVar43 >> 8));
                  auVar8[0] = POPCOUNT((byte)uVar52 ^ (byte)uVar43);
                  auVar8[2] = cVar49;
                  auVar8[3] = POPCOUNT((byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)uVar43 >> 0x18)
                                      );
                  auVar8[4] = POPCOUNT((byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)uVar43 >> 0x20)
                                      );
                  auVar8[5] = POPCOUNT((byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)uVar43 >> 0x28)
                                      );
                  auVar8[6] = POPCOUNT((byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uVar43 >> 0x30)
                                      );
                  auVar8[7] = POPCOUNT((byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uVar43 >> 0x38)
                                      );
                  auVar8[8] = POPCOUNT((byte)uVar53 ^ (byte)uVar44);
                  auVar8[9] = POPCOUNT((byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uVar44 >> 8));
                  auVar8[10] = POPCOUNT((byte)((ulong)uVar53 >> 0x10) ^
                                        (byte)((ulong)uVar44 >> 0x10));
                  auVar8[0xb] = POPCOUNT((byte)((ulong)uVar53 >> 0x18) ^
                                         (byte)((ulong)uVar44 >> 0x18));
                  auVar8[0xc] = POPCOUNT((byte)((ulong)uVar53 >> 0x20) ^
                                         (byte)((ulong)uVar44 >> 0x20));
                  auVar8[0xd] = POPCOUNT((byte)((ulong)uVar53 >> 0x28) ^
                                         (byte)((ulong)uVar44 >> 0x28));
                  auVar8[0xe] = POPCOUNT((byte)((ulong)uVar53 >> 0x30) ^
                                         (byte)((ulong)uVar44 >> 0x30));
                  auVar8[0xf] = POPCOUNT((byte)((ulong)uVar53 >> 0x38) ^
                                         (byte)((ulong)uVar44 >> 0x38));
                  uVar10 = NEON_uaddlv(auVar8,1);
                  uVar31 = (CONCAT12(cVar49,uVar10) & 0xffff) + (CONCAT12(cVar48,uVar9) & 0xffff);
                  iVar6 = (int)sVar5;
                  if (uVar32 <= uVar31) {
                    uVar31 = uVar32;
                    iVar6 = iVar34;
                  }
                  iVar34 = iVar6;
                  puVar22 = puVar23;
                  uVar32 = uVar31;
                } while (puVar23 != puVar33 + uVar36 * 4);
              }
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 != uVar25);
          if ((0 < iVar34) && ((int)uVar31 < param_7)) {
            plVar4 = (long *)param_1[1];
            local_c0 = (char *)CONCAT44(iVar34,(int)uVar27);
            local_b8 = CONCAT44(local_b8._4_4_,uVar31);
            if (plVar4 == (long *)param_1[2]) {
                    /* try { // try from 00a8a928 to 00a8a933 has its CatchHandler @ 00a8aa6c */
              FUN_00a87e38(param_1,&local_c0);
            }
            else {
              *(uint *)(plVar4 + 1) = uVar31;
              *plVar4 = (long)local_c0;
              param_1[1] = (long)plVar4 + 0xc;
            }
          }
        }
        else {
          lVar30 = -uVar25;
          do {
            if ((*(ulong *)((long)local_98 + ((ulong)(long)*psVar28 >> 3 & 0x1ffffffffffffff8)) >>
                 ((long)*psVar28 & 0x3fU) & 1) != 0) {
                    /* try { // try from 00a8aa54 to 00a8aa5b has its CatchHandler @ 00a8aac4 */
                    /* WARNING: Subroutine does not return */
              FUN_01914bb8(param_5 + 0x20);
            }
            bVar16 = lVar30 != -1;
            lVar30 = lVar30 + 1;
            psVar28 = psVar28 + 1;
          } while (bVar16);
        }
      }
      lVar30 = *param_5;
      uVar27 = uVar27 + 1;
      uVar35 = (param_5[1] - lVar30 >> 2) * -0x5555555555555555;
    } while (uVar27 <= uVar35 && uVar35 - uVar27 != 0);
  }
  if (local_98 != (float *)0x0) {
    free(local_98);
  }
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  return;
}


// ==== 00a8ab20  FUN_00a8ab20  size=1152

void FUN_00a8ab20(undefined1 *param_1,float param_2,float param_3,float param_4,long *param_5,
                 ulong param_6,int *param_7,int param_8)

{
  long lVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  long lVar5;
  float *pfVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  long lVar14;
  float *pfVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_150;
  undefined8 uStack_148;
  float *local_138;
  float *local_130;
  float *local_128;
  undefined1 auStack_120 [32];
  float local_100;
  float fStack_fc;
  undefined4 local_f8;
  undefined3 uStack_f4;
  undefined4 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_88;
  
  uVar21 = DAT_00418e90;
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined8 *)(param_1 + 8) = uVar21;
  *(undefined4 *)(param_1 + 0x10) = 0;
  local_138 = (float *)0x0;
  local_130 = (float *)0x0;
  local_128 = (float *)0x0;
  lVar14 = *param_5;
  pfVar3 = local_130;
  pfVar15 = local_128;
  if (param_5[1] - lVar14 != 0) {
    lVar5 = param_5[1] - lVar14 >> 2;
    if (0x1555555555555555 < (ulong)(lVar5 * -0x5555555555555555)) {
                    /* try { // try from 00a8af90 to 00a8af9b has its CatchHandler @ 00a8afa4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a8abc0 to 00a8abc3 has its CatchHandler @ 00a8afa4 */
    pfVar3 = (float *)FUN_0068b3fc();
    pfVar15 = pfVar3 + lVar5;
  }
  pfVar6 = pfVar3;
  local_138 = pfVar3;
  local_130 = pfVar3;
  local_128 = pfVar15;
  if (param_6 != 0) {
    lVar5 = (long)*param_7;
    uVar16 = 0;
    lVar9 = 0;
    piVar13 = param_7 + param_6 * 3;
    pfVar12 = (float *)(lVar14 + lVar5 * 0xc);
    do {
      if ((pfVar3 == (float *)0x0) && (lVar9 != 0)) break;
      if (lVar9 == 0) {
LAB_00a8ac84:
        if (pfVar6 == pfVar15) {
          uVar7 = uVar16 + 1;
          if (0x1555555555555555 < uVar7) {
                    /* try { // try from 00a8af7c to 00a8af8f has its CatchHandler @ 00a8afac */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_138);
          }
          if (uVar7 <= uVar16 << 1) {
            uVar7 = uVar16 << 1;
          }
          if (0xaaaaaaaaaaaaaa9 < uVar16) {
            uVar7 = 0x1555555555555555;
          }
          if (uVar7 == 0) {
            lVar14 = 0;
          }
          else {
            if (0x1555555555555555 < uVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00a8acfc to 00a8acff has its CatchHandler @ 00a8afa8 */
            lVar14 = FUN_0068b3fc(uVar7 * 0xc);
          }
          uVar21 = *(undefined8 *)pfVar12;
          pfVar6 = (float *)(lVar14 + uVar16 * 0xc);
          pfVar6[2] = pfVar12[2];
          *(undefined8 *)pfVar6 = uVar21;
          local_138 = pfVar6;
          pfVar12 = pfVar15;
          while (pfVar15 != pfVar3) {
            fVar22 = pfVar15[-1];
            *(undefined8 *)(local_138 + -3) = *(undefined8 *)(pfVar15 + -3);
            local_138[-1] = fVar22;
            local_138 = local_138 + -3;
            pfVar15 = pfVar15 + -3;
            pfVar12 = pfVar3;
          }
          pfVar15 = (float *)(lVar14 + uVar7 * 0xc);
          pfVar6 = pfVar6 + 3;
          pfVar3 = local_138;
          local_130 = pfVar6;
          local_128 = pfVar15;
          if (pfVar12 != (float *)0x0) {
            free(pfVar12);
          }
        }
        else {
          uVar21 = *(undefined8 *)pfVar12;
          pfVar6[2] = pfVar12[2];
          local_130 = pfVar6 + 3;
          *(undefined8 *)pfVar6 = uVar21;
          pfVar6 = local_130;
        }
      }
      else {
        uVar21 = *(undefined8 *)(lVar14 + lVar5 * 0xc + 4);
        iVar8 = 0;
        iVar4 = -1;
        pfVar10 = pfVar3;
        fVar22 = INFINITY;
        do {
          pfVar11 = pfVar10 + 3;
          fVar23 = (float)*(undefined8 *)(pfVar10 + 1) - (float)uVar21;
          fVar25 = (float)((ulong)*(undefined8 *)(pfVar10 + 1) >> 0x20) -
                   (float)((ulong)uVar21 >> 0x20);
          fVar23 = SQRT((*pfVar10 - *pfVar12) +
                        (*pfVar10 - *pfVar12) * (fVar23 * fVar23 + fVar25 * fVar25));
          iVar2 = iVar8;
          if (fVar22 <= fVar23) {
            fVar23 = fVar22;
            iVar2 = iVar4;
          }
          iVar4 = iVar2;
          iVar8 = iVar8 + 1;
          pfVar10 = pfVar11;
          fVar22 = fVar23;
        } while (pfVar11 != pfVar6);
        if ((iVar4 < 0) || (param_2 < fVar23)) goto LAB_00a8ac84;
      }
      if (param_7 + 3 == piVar13) goto LAB_00a8adb8;
      param_7 = param_7 + 3;
      lVar14 = *param_5;
      lVar5 = (long)*param_7;
      lVar9 = (long)pfVar6 - (long)pfVar3;
      pfVar12 = (float *)(lVar14 + lVar5 * 0xc);
      uVar16 = (lVar9 >> 2) * -0x5555555555555555;
    } while (lVar9 != -0xc);
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
LAB_00a8adb8:
  uVar16 = ((long)pfVar6 - (long)pfVar3 >> 2) * -0x5555555555555555;
  *(int *)(param_1 + 4) = (int)uVar16;
  if ((long)pfVar6 - (long)pfVar3 != 0) {
    fVar22 = 0.0;
    fVar23 = 0.0;
    pfVar15 = pfVar3;
    do {
      fVar25 = *pfVar15;
      pfVar12 = pfVar15 + 2;
      pfVar15 = pfVar15 + 3;
      fVar22 = fVar22 + fVar25;
      fVar23 = fVar23 + *pfVar12;
    } while (pfVar15 != pfVar6);
    fVar20 = (float)uVar16;
    fVar25 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    do {
      fVar24 = *pfVar3;
      pfVar15 = pfVar3 + 2;
      pfVar3 = pfVar3 + 3;
      fVar24 = fVar24 - fVar22 / fVar20;
      fVar26 = *pfVar15 - fVar23 / fVar20;
      fVar25 = fVar25 + fVar24 * fVar24;
      fVar17 = fVar17 + fVar24 * fVar26;
      fVar18 = fVar18 + fVar24 * fVar26;
      fVar19 = fVar19 + fVar26 * fVar26;
    } while (pfVar3 != pfVar6);
    local_150 = CONCAT44(fVar17 / fVar20,fVar25 / fVar20);
    uStack_148 = CONCAT44(fVar19 / fVar20,fVar18 / fVar20);
    local_f0 = 0;
    local_f8 = 0;
    uStack_f4 = 0;
    local_e0 = 0xffffffffffffffff;
    uStack_d8 = 0xffffffffffffffff;
    local_d0 = 0;
                    /* try { // try from 00a8ae70 to 00a8ae7f has its CatchHandler @ 00a8afa0 */
    FUN_00994988(auStack_120,&local_150,0x14);
    uVar7 = (param_5[1] - *param_5 >> 2) * -0x5555555555555555;
    uVar16 = (param_5[4] - param_5[3] >> 2) * -0x5555555555555555;
    if (uVar7 <= uVar16) {
      uVar16 = uVar7;
    }
    fVar22 = (float)param_6 / (float)uVar16;
    *(float *)(param_1 + 8) = fVar22;
    *(float *)(param_1 + 0xc) = local_100;
    *(float *)(param_1 + 0x10) = fStack_fc;
    pfVar3 = local_138;
    if ((((param_4 <= local_100) && (param_4 <= fStack_fc)) || (param_3 <= fVar22)) &&
       ((param_3 <= fVar22 ||
        ((ulong)(long)param_8 <=
         (ulong)(((long)local_130 - (long)local_138 >> 2) * -0x5555555555555555))))) {
      *param_1 = 1;
      pfVar3 = local_138;
      pfVar15 = local_130;
      goto joined_r0x00a8af24;
    }
  }
  *param_1 = 0;
  pfVar15 = local_130;
joined_r0x00a8af24:
  local_130 = pfVar3;
  if (local_130 != (float *)0x0) {
    free(local_130);
    pfVar15 = local_130;
  }
  local_130 = pfVar15;
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a8afc8  FUN_00a8afc8  size=3080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8afc8(undefined1 *param_1,float param_2,long *param_3,float *param_4,ulong param_5,
                 undefined8 *param_6,uint param_7,int param_8,int param_9)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  long *plVar7;
  undefined *puVar8;
  undefined *puVar9;
  long *plVar10;
  long *****ppppplVar11;
  undefined4 *puVar12;
  long lVar13;
  long *****ppppplVar14;
  long ****pppplVar15;
  undefined4 *puVar16;
  ulong uVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  long lVar21;
  float *pfVar22;
  float *pfVar23;
  undefined8 uVar24;
  void *pvVar25;
  ulong uVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  long *****ppppplVar30;
  undefined4 *puVar31;
  float fVar32;
  double dVar33;
  undefined8 uVar37;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar47;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  undefined4 uVar54;
  float fVar55;
  undefined4 uVar56;
  float fVar57;
  undefined4 uVar58;
  float fVar59;
  undefined1 auVar60 [16];
  ulong uVar61;
  float fVar62;
  undefined8 *local_780 [3];
  long local_768;
  undefined8 *local_760 [2];
  undefined8 *local_750;
  undefined4 *puStack_748;
  undefined8 *local_740;
  undefined8 *local_730;
  long ****local_718;
  long ****local_710;
  long local_708;
  long *local_700;
  long *local_6f8;
  long *local_6f0;
  undefined4 *local_6e8;
  undefined4 *local_6e0;
  undefined4 *local_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  void *local_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 local_680;
  int *local_678;
  int *local_670;
  int *local_668;
  undefined8 local_660;
  undefined8 uStack_658;
  float local_650;
  float local_64c;
  float fStack_648;
  undefined1 local_640;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined4 local_618;
  undefined1 local_610;
  ulong local_600 [2];
  int local_5ec;
  long local_98;
  
  auVar45 = _DAT_00415c70;
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  uVar37 = auVar45._8_8_;
  uVar24 = auVar45._0_8_;
  *(undefined8 *)(param_1 + 0x18) = uVar37;
  *(undefined8 *)(param_1 + 0x10) = uVar24;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (param_5 < 2) {
    if ((PTR_PTR_0199bfe8[0x10] & 0xf) != 0) {
      FUN_0069c7cc(PTR_PTR_0199bfe8,1,"Too few matches for refinement: {}",0x22,param_5);
    }
    *param_1 = 0;
  }
  else {
    local_678 = (int *)0x0;
    local_670 = (int *)0x0;
    local_668 = (int *)0x0;
    if (param_5 * 0xc != 0) {
      lVar13 = (long)(param_5 * 0xc) >> 2;
      if (0x1555555555555555 < (ulong)(lVar13 * -0x5555555555555555)) {
                    /* try { // try from 00a8bbc4 to 00a8bbcb has its CatchHandler @ 00a8bc18 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_678);
      }
                    /* try { // try from 00a8b0c0 to 00a8b0c3 has its CatchHandler @ 00a8bc18 */
      local_678 = (int *)FUN_0068b3fc();
      local_668 = local_678 + lVar13;
      lVar13 = param_5 * 0xc;
      piVar29 = local_678;
      do {
        uVar20 = *param_6;
        lVar13 = lVar13 + -0xc;
        piVar29[2] = *(int *)(param_6 + 1);
        local_670 = piVar29 + 3;
        *(undefined8 *)piVar29 = uVar20;
        param_6 = (undefined8 *)((long)param_6 + 0xc);
        piVar29 = local_670;
      } while (lVar13 != 0);
    }
    piVar27 = local_670;
    piVar29 = local_678;
    FUN_00a8f3a0(local_678,local_670);
    puVar8 = PTR_PTR_0199bfe8;
    if (2 < (*(uint *)(PTR_PTR_0199bfe8 + 0x10) & 0xf)) {
                    /* try { // try from 00a8b13c to 00a8b157 has its CatchHandler @ 00a8bbec */
      FUN_006e0b30(PTR_PTR_0199bfe8,3,"Min hamming distance: {} Max hamming distance: {}",0x31,
                   (long)piVar29[2],(long)piVar27[-1]);
    }
    local_6b0 = 0;
    uStack_6a8 = 0x100000;
    uStack_698 = 0;
    local_6a0 = (void *)0x0;
    uStack_688 = 0;
    uStack_690 = 0;
    local_680 = 0;
                    /* try { // try from 00a8b16c to 00a8b177 has its CatchHandler @ 00a8bc00 */
    FUN_00a8bcbc(local_600,&local_6b0);
    local_640 = 0;
    local_620 = 0;
    local_618 = 0;
    local_610 = 1;
    fVar53 = *param_4;
    uVar61 = *(ulong *)(param_4 + 1);
    fVar62 = param_4[3];
    fVar59 = param_4[4];
    fVar57 = param_4[5];
    fVar55 = param_4[6];
    fVar32 = -fVar53;
    fVar38 = -(float)uVar61;
    fVar42 = -(float)(uVar61 >> 0x20);
    fVar39 = fVar32 * fVar32;
    fVar43 = fVar38 * fVar38;
    auVar45._4_4_ = fVar43;
    auVar45._0_4_ = fVar39;
    auVar45._8_4_ = fVar42 * fVar42;
    auVar45._12_4_ = fVar62 * fVar62;
    auVar60._4_4_ = fVar43;
    auVar60._0_4_ = fVar39;
    auVar60._8_4_ = fVar42 * fVar42;
    auVar60._12_4_ = fVar62 * fVar62;
    auVar45 = NEON_ext(auVar45,auVar60,8,1);
    fVar40 = SQRT(fVar39 + fVar43 + auVar45._0_4_ + auVar45._4_4_);
    fVar32 = fVar32 / fVar40;
    fVar38 = fVar38 / fVar40;
    fVar42 = fVar42 / fVar40;
    fVar40 = fVar62 / fVar40;
    auVar3._4_4_ = fVar38;
    auVar3._0_4_ = fVar32;
    auVar3._8_4_ = fVar42;
    auVar3._12_4_ = fVar40;
    auVar45 = NEON_ext(auVar3,ZEXT816(0),8,1);
    fVar44 = fVar57 * fVar42 - fVar55 * fVar38;
    fVar48 = fVar55 * fVar32 - fVar59 * fVar42;
    fVar49 = fVar59 * fVar38 - fVar57 * fVar32;
    auVar34 = NEON_ext(auVar45,auVar45,8,1);
    fVar44 = fVar44 + fVar44;
    fVar48 = fVar48 + fVar48;
    fVar49 = fVar49 + fVar49;
    fVar43 = auVar34._0_4_;
    auVar51._0_4_ = fVar43 * fVar43;
    fVar47 = auVar34._4_4_;
    auVar51._4_4_ = fVar47 * fVar47;
    fVar41 = auVar34._8_4_;
    auVar51._8_4_ = fVar41 * fVar41;
    fVar52 = auVar34._12_4_;
    auVar51._12_4_ = fVar52 * fVar52;
    uStack_6c8 = CONCAT44(fVar40,fVar42);
    local_6d0 = CONCAT44(fVar38,fVar32);
    auVar45 = NEON_ext(auVar51,auVar51,8,1);
    fVar39 = auVar51._0_4_ + auVar51._4_4_ + auVar45._0_4_ + auVar45._4_4_;
    local_6c0 = (fVar44 * fVar40 - fVar59) + (fVar49 * fVar38 - fVar48 * fVar42);
    local_6bc = (fVar44 * fVar42 - fVar49 * fVar32) + (fVar48 * fVar40 - fVar57);
    local_6b8 = (fVar48 * fVar32 - fVar44 * fVar38) + (fVar49 * fVar40 - fVar55);
    if (0.0 < fVar39) {
      fVar39 = SQRT(fVar39);
      auVar34._0_4_ = fVar43 / fVar39;
      auVar34._4_4_ = fVar47 / fVar39;
      auVar34._8_4_ = fVar41 / fVar39;
      auVar34._12_4_ = fVar52 / fVar39;
      auVar50._0_4_ = auVar34._0_4_ * auVar34._0_4_;
      auVar50._4_4_ = auVar34._4_4_ * auVar34._4_4_;
      auVar50._8_4_ = auVar34._8_4_ * auVar34._8_4_;
      auVar50._12_4_ = auVar34._12_4_ * auVar34._12_4_;
      auVar45 = NEON_ext(auVar50,auVar50,8,1);
      fVar39 = auVar50._0_4_ + auVar50._4_4_ + auVar45._0_4_ + auVar45._4_4_;
    }
    fVar39 = SQRT(fVar39);
    auVar35._0_8_ = CONCAT44(auVar34._4_4_ / fVar39,auVar34._0_4_ / fVar39);
    auVar35._8_4_ = auVar34._8_4_ / fVar39;
    auVar35._12_4_ = auVar34._12_4_ / fVar39;
    local_6e8 = (undefined4 *)0x0;
    local_6e0 = (undefined4 *)0x0;
    uStack_658 = auVar35._8_8_;
    local_6d8 = (undefined4 *)0x0;
    local_660 = auVar35._0_8_;
    local_650 = local_6c0;
    local_64c = local_6bc;
    fStack_648 = local_6b8;
    local_630 = uVar24;
    uStack_628 = uVar37;
    if (param_5 >> 0x3c != 0) {
                    /* try { // try from 00a8bbb8 to 00a8bbc3 has its CatchHandler @ 00a8bc34 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a8b2c4 to 00a8b2c7 has its CatchHandler @ 00a8bc34 */
    local_6e8 = (undefined4 *)FUN_0068b3fc(param_5 << 4);
    piVar29 = local_670;
    local_6e0 = local_6e8;
    local_700 = (long *)0x0;
    local_6f8 = (long *)0x0;
    local_6f0 = (long *)0x0;
    local_710 = (long ****)0x0;
    local_708 = 0;
    local_6d8 = local_6e8 + param_5 * 4;
    local_718 = (long ****)&local_710;
    if (local_678 != local_670) {
      iVar28 = 0;
      uVar26 = uVar61 >> 0x20;
      piVar27 = local_678;
      do {
        iVar1 = piVar27[2];
        pfVar22 = (float *)(param_3[3] + (long)iVar1 * 0xc);
        pfVar23 = (float *)(*param_3 + (long)*piVar27 * 0xc);
        fVar32 = pfVar22[1];
        fVar39 = pfVar22[2];
        fVar43 = *pfVar22;
        for (ppppplVar14 = (long *****)local_710; ppppplVar14 != (long *****)0x0;
            ppppplVar14 = (long *****)*ppppplVar14) {
          if (*(int *)((long)ppppplVar14 + 0x1c) <= iVar1) {
            if (iVar1 <= *(int *)((long)ppppplVar14 + 0x1c)) goto LAB_00a8b8ac;
            ppppplVar14 = ppppplVar14 + 1;
          }
        }
        fVar47 = (float)uVar26;
        fVar42 = (float)uVar61;
        fVar52 = fVar42 * fVar39 - fVar47 * fVar32;
        fVar38 = fVar47 * fVar43 - fVar39 * fVar53;
        fVar40 = fVar32 * fVar53 - fVar42 * fVar43;
        fVar52 = fVar52 + fVar52;
        fVar38 = fVar38 + fVar38;
        fVar40 = fVar40 + fVar40;
        fVar41 = pfVar23[2] -
                 (fVar55 + (fVar53 * fVar38 - fVar42 * fVar52) + fVar62 + fVar40 * fVar39);
        fVar39 = pfVar23[1] -
                 (fVar57 + fVar62 + fVar38 * fVar32 + (fVar47 * fVar52 - fVar53 * fVar40));
        fVar62 = *pfVar23 -
                 (fVar59 + fVar62 + fVar52 * fVar43 + (fVar42 * fVar40 - fVar47 * fVar38));
        if ((SQRT(fVar62 + fVar62 * (fVar39 + fVar39 * fVar41 * fVar41)) <= param_2) &&
           (piVar27[2] <= param_9)) {
          local_780[0] = (undefined8 *)(param_3[6] + (long)*piVar27 * 0x24);
          if ((param_7 & 1) != 0) {
                    /* try { // try from 00a8b3e4 to 00a8b3ef has its CatchHandler @ 00a8bc4c */
            FUN_00a8c09c(&local_750,local_780);
            puVar6 = local_730;
            if ((double)local_740 <= (double)local_730) {
              puVar6 = local_740;
            }
            if ((double)local_750 <= (double)puVar6) {
              puVar6 = local_750;
            }
            if ((double)puVar6 < 0.0) {
                    /* try { // try from 00a8b424 to 00a8b437 has its CatchHandler @ 00a8bc14 */
              if (((puVar8[0x10] & 0xf) != 0) &&
                 (thunk_FUN_01849690(1,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                                     "Bad precision matrix.",0x15), (puVar8[0x10] & 0xf) != 0)) {
                local_750 = local_780[0];
                    /* try { // try from 00a8b44c to 00a8b467 has its CatchHandler @ 00a8bbf8 */
                FUN_00a96238(puVar8,1,"prec: {}",8,&local_750);
              }
              goto LAB_00a8b8ac;
            }
          }
          local_760[0] = (undefined8 *)(param_3[9] + (long)piVar27[1] * 0x24);
          if ((param_7 & 1) != 0) {
                    /* try { // try from 00a8b4a8 to 00a8b4b3 has its CatchHandler @ 00a8bc48 */
            FUN_00a8c09c(&local_750,local_760);
            puVar6 = local_730;
            if ((double)local_740 <= (double)local_730) {
              puVar6 = local_740;
            }
            if ((double)local_750 <= (double)puVar6) {
              puVar6 = local_750;
            }
            if ((double)puVar6 < 0.0) {
                    /* try { // try from 00a8b4e8 to 00a8b4fb has its CatchHandler @ 00a8bbfc */
              if (((puVar8[0x10] & 0xf) != 0) &&
                 (thunk_FUN_01849690(1,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                                     "Bad precision matrix.",0x15), (puVar8[0x10] & 0xf) != 0)) {
                local_750 = local_760[0];
                    /* try { // try from 00a8b510 to 00a8b52b has its CatchHandler @ 00a8bbf4 */
                FUN_00a96238(puVar8,1,"prec: {}",8,&local_750);
              }
              goto LAB_00a8b8ac;
            }
          }
          ppppplVar14 = &local_710;
          ppppplVar30 = &local_710;
          if ((long *****)local_710 != (long *****)0x0) {
            ppppplVar11 = (long *****)local_710;
            do {
              while (ppppplVar14 = ppppplVar11, piVar27[1] < *(int *)((long)ppppplVar14 + 0x1c)) {
                ppppplVar11 = (long *****)*ppppplVar14;
                ppppplVar30 = ppppplVar14;
                if ((long *****)*ppppplVar14 == (long *****)0x0) {
                  pppplVar15 = *ppppplVar14;
                  goto joined_r0x00a8b5e4;
                }
              }
              if (piVar27[1] <= *(int *)((long)ppppplVar14 + 0x1c)) break;
              ppppplVar30 = ppppplVar14 + 1;
              ppppplVar11 = (long *****)*ppppplVar30;
            } while ((long *****)*ppppplVar30 != (long *****)0x0);
          }
          pppplVar15 = *ppppplVar30;
joined_r0x00a8b5e4:
          if (pppplVar15 == (long ****)0x0) {
                    /* try { // try from 00a8b590 to 00a8b59b has its CatchHandler @ 00a8bc30 */
            pppplVar15 = (long ****)FUN_0068b3fc(0x20);
            iVar1 = piVar27[1];
            *pppplVar15 = (long ***)0x0;
            pppplVar15[1] = (long ***)0x0;
            pppplVar15[2] = (long ***)ppppplVar14;
            *(int *)((long)pppplVar15 + 0x1c) = iVar1;
            *ppppplVar30 = pppplVar15;
            if ((long *****)*local_718 != (long *****)0x0) {
              pppplVar15 = *ppppplVar30;
              local_718 = (long ****)*local_718;
            }
            FUN_0068b434(local_710,pppplVar15);
            local_708 = local_708 + 1;
          }
          puVar12 = local_6e0;
          puVar31 = local_6e8;
          puVar16 = (undefined4 *)(*param_3 + (long)*piVar27 * 0xc);
          uVar58 = *puVar16;
          uVar56 = puVar16[1];
          uVar54 = puVar16[2];
          if (local_6e0 == local_6d8) {
            uVar26 = (long)local_6e0 - (long)local_6e8 >> 4;
            uVar61 = uVar26 + 1;
            if (uVar61 >> 0x3c != 0) {
                    /* try { // try from 00a8bba4 to 00a8bbb7 has its CatchHandler @ 00a8bc44 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_6e8);
            }
            uVar17 = (long)local_6e0 - (long)local_6e8 >> 3;
            if (uVar61 <= uVar17) {
              uVar61 = uVar17;
            }
            if (0x7fffffffffffffe < uVar26) {
              uVar61 = 0xfffffffffffffff;
            }
            if (uVar61 == 0) {
              lVar13 = 0;
            }
            else {
              if (uVar61 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00a8b678 to 00a8b67b has its CatchHandler @ 00a8bc08 */
              lVar13 = FUN_0068b3fc(uVar61 << 4);
            }
            puVar16 = (undefined4 *)(lVar13 + uVar26 * 0x10);
            *puVar16 = uVar58;
            puVar16[1] = uVar56;
            puVar16[2] = uVar54;
            *(undefined1 *)(puVar16 + 3) = 0;
            puVar19 = puVar16;
            if (puVar12 != puVar31) {
              lVar18 = 0;
              do {
                uVar24 = *(undefined8 *)((long)puVar12 + lVar18 + -0x10);
                lVar21 = lVar18 + -0x10;
                *(undefined4 *)((long)puVar16 + lVar18 + -8) =
                     *(undefined4 *)((long)puVar12 + lVar18 + -8);
                *(undefined8 *)((long)puVar16 + lVar18 + -0x10) = uVar24;
                *(undefined1 *)((long)puVar16 + lVar18 + -4) =
                     *(undefined1 *)((long)puVar12 + lVar18 + -4);
                lVar18 = lVar21;
              } while ((long)puVar31 - (long)puVar12 != lVar21);
              puVar19 = (undefined4 *)((long)puVar16 + lVar21);
              puVar12 = local_6e8;
            }
            local_6e8 = puVar19;
            local_6e0 = puVar16 + 4;
            local_6d8 = (undefined4 *)(lVar13 + uVar61 * 0x10);
            if (puVar12 != (undefined4 *)0x0) {
              free(puVar12);
            }
          }
          else {
            *local_6e0 = uVar58;
            local_6e0[1] = uVar56;
            local_6e0[2] = uVar54;
            *(undefined1 *)(local_6e0 + 3) = 0;
            local_6e0 = local_6e0 + 4;
          }
          lVar18 = _UNK_004137b8;
          lVar13 = _DAT_004137b0;
          puVar31 = local_6e0 + -4;
          iVar28 = iVar28 + 1;
          puStack_748 = puVar31;
          if ((param_7 & 1) == 0) {
            local_750 = &local_630;
            iVar1 = *piVar27;
            lVar21 = *param_3;
            puVar12 = (undefined4 *)(lVar21 + (long)iVar1 * 0xc);
            if (local_6f8 < local_6f0) {
              *local_6f8 = (long)local_750;
              local_6f8[1] = (long)puVar31;
              *(undefined4 *)(local_6f8 + 6) = 0x3f800000;
              local_6f8[3] = lVar18;
              local_6f8[2] = lVar13;
              local_6f8[5] = lVar18;
              local_6f8[4] = lVar13;
              lVar21 = lVar21 + (long)iVar1 * 0xc;
              *(undefined4 *)((long)local_6f8 + 0x34) = *puVar12;
              *(undefined4 *)(local_6f8 + 7) = *(undefined4 *)(lVar21 + 4);
              *(undefined4 *)((long)local_6f8 + 0x3c) = *(undefined4 *)(lVar21 + 8);
              local_6f8 = local_6f8 + 8;
            }
            else {
                    /* try { // try from 00a8b810 to 00a8b81f has its CatchHandler @ 00a8bc10 */
              FUN_00a97500(&local_700,&local_750,puVar12,&local_768);
            }
            lVar18 = _UNK_004137b8;
            lVar13 = _DAT_004137b0;
            local_750 = &local_660;
            iVar1 = piVar27[1];
            lVar21 = param_3[3];
            puVar12 = (undefined4 *)(lVar21 + (long)iVar1 * 0xc);
            if (local_6f8 < local_6f0) {
              *local_6f8 = (long)local_750;
              local_6f8[1] = (long)puVar31;
              *(undefined4 *)(local_6f8 + 6) = 0x3f800000;
              local_6f8[3] = lVar18;
              local_6f8[2] = lVar13;
              local_6f8[5] = lVar18;
              local_6f8[4] = lVar13;
              lVar21 = lVar21 + (long)iVar1 * 0xc;
              *(undefined4 *)((long)local_6f8 + 0x34) = *puVar12;
              *(undefined4 *)(local_6f8 + 7) = *(undefined4 *)(lVar21 + 4);
              *(undefined4 *)((long)local_6f8 + 0x3c) = *(undefined4 *)(lVar21 + 8);
              local_6f8 = local_6f8 + 8;
              puStack_748 = puVar31;
            }
            else {
                    /* try { // try from 00a8b894 to 00a8b8a3 has its CatchHandler @ 00a8bc0c */
              puStack_748 = puVar31;
              FUN_00a97500(&local_700,&local_750,puVar12,&local_768);
            }
          }
          else {
            local_750 = &local_630;
            local_768 = param_3[6] + (long)*piVar27 * 0x24;
                    /* try { // try from 00a8b758 to 00a8b767 has its CatchHandler @ 00a8bc40 */
            FUN_00a8c254(&local_700,&local_750,*param_3 + (long)*piVar27 * 0xc,&local_768);
            local_750 = &local_660;
            local_768 = param_3[9] + (long)piVar27[1] * 0x24;
                    /* try { // try from 00a8b78c to 00a8b79b has its CatchHandler @ 00a8bc3c */
            puStack_748 = puVar31;
            FUN_00a8c254(&local_700,&local_750,param_3[3] + (long)piVar27[1] * 0xc,&local_768);
          }
        }
LAB_00a8b8ac:
        piVar27 = piVar27 + 3;
        if (piVar27 == piVar29) goto LAB_00a8b8d4;
        fVar53 = *param_4;
        uVar61 = (ulong)(uint)param_4[1];
        uVar26 = (ulong)(uint)param_4[2];
        fVar62 = param_4[3];
        fVar59 = param_4[4];
        fVar57 = param_4[5];
        fVar55 = param_4[6];
      } while( true );
    }
    iVar28 = 0;
LAB_00a8b8d4:
    if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00a8b8ec to 00a8b907 has its CatchHandler @ 00a8bbe8 */
      FUN_006e48d0(PTR_PTR_0199bfe8,3,"Matches used: {}",0x10,(long)iVar28);
    }
    plVar10 = local_6f8;
    plVar7 = local_700;
    if (iVar28 < param_8) {
      if ((puVar8[0x10] & 0xf) != 0) {
                    /* try { // try from 00a8b924 to 00a8b937 has its CatchHandler @ 00a8bbe0 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                           "Too few good matches for refinement",0x23);
      }
      *param_1 = 0;
    }
    else {
      for (; plVar7 != plVar10; plVar7 = plVar7 + 8) {
                    /* try { // try from 00a8b950 to 00a8b95f has its CatchHandler @ 00a8bc50 */
        FUN_00a8c36c(local_600,plVar7,0);
      }
                    /* try { // try from 00a8b96c to 00a8b973 has its CatchHandler @ 00a8bbe4 */
      FUN_00a8c52c(local_600);
      if (local_5ec - 3U < 2) {
        fVar43 = -(float)local_660;
        fVar47 = -(float)((ulong)local_660 >> 0x20);
        fVar39 = -(float)uStack_658;
        fVar62 = *(float *)((ulong)&local_660 | 0xc);
        fVar32 = fVar43 * fVar43;
        fVar41 = fVar47 * fVar47;
        auVar4._4_4_ = fVar41;
        auVar4._0_4_ = fVar32;
        auVar4._8_4_ = fVar39 * fVar39;
        auVar4._12_4_ = fVar62 * fVar62;
        auVar5._4_4_ = fVar41;
        auVar5._0_4_ = fVar32;
        auVar5._8_4_ = fVar39 * fVar39;
        auVar5._12_4_ = fVar62 * fVar62;
        auVar45 = NEON_ext(auVar4,auVar5,8,1);
        fVar32 = SQRT(fVar32 + fVar41 + auVar45._0_4_ + auVar45._4_4_);
        fVar43 = fVar43 / fVar32;
        fVar47 = fVar47 / fVar32;
        auVar46._0_8_ = CONCAT44(fVar47,fVar43);
        auVar46._8_4_ = fVar39 / fVar32;
        auVar46._12_4_ = fVar62 / fVar32;
        auVar45 = NEON_ext(auVar46,auVar46,8,1);
        auVar60 = NEON_ext(auVar46,auVar46,4,1);
        fVar32 = local_650 * fVar47 - local_64c * fVar43;
        fVar32 = fVar32 + fVar32;
        dVar33 = (double)CONCAT44(fStack_648 * fVar43,local_64c * auVar45._0_4_) -
                 (double)CONCAT44(local_650 * auVar60._4_4_,fStack_648 * auVar60._0_4_);
        fVar39 = SUB84(dVar33,0);
        fVar62 = (float)((ulong)dVar33 >> 0x20);
        fVar39 = fVar39 + fVar39;
        fVar62 = fVar62 + fVar62;
        *(long *)(param_1 + 0x18) = auVar46._8_8_;
        *(undefined8 *)(param_1 + 0x10) = auVar46._0_8_;
        dVar33 = (double)CONCAT44(auVar60._4_4_ * fVar39,auVar60._0_4_ * fVar32) -
                 (double)CONCAT44(fVar43 * fVar32,auVar45._0_4_ * fVar62);
        *(float *)(param_1 + 0x28) =
             (fVar43 * fVar62 - fVar47 * fVar39) + (fVar32 * auVar46._12_4_ - fStack_648);
        *(ulong *)(param_1 + 0x20) =
             CONCAT44(-local_64c + fVar62 * auVar46._12_4_ + (float)((ulong)dVar33 >> 0x20),
                      -local_650 + fVar39 * auVar46._12_4_ + SUB84(dVar33,0));
        *param_1 = 1;
      }
      else if ((puVar8[0x10] & 0xf) != 0) {
                    /* try { // try from 00a8ba68 to 00a8ba7b has its CatchHandler @ 00a8bbd4 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                           "Optimization did not converge",0x1d);
      }
      puVar9 = PTR_PTR_0199bfe8;
                    /* try { // try from 00a8ba9c to 00a8babb has its CatchHandler @ 00a8bbdc */
      if ((2 < (*(uint *)(puVar8 + 0x10) & 0xf)) &&
         (auVar36._8_8_ = 0, auVar36._0_8_ = local_600[0],
         FUN_00a9c9cc(auVar36,PTR_PTR_0199bfe8,3,"Final error: {} with {} observations",0x24,
                      (long)local_6f8 - (long)local_700 >> 6), 2 < (*(uint *)(puVar9 + 0x10) & 0xf))
         ) {
                    /* try { // try from 00a8bacc to 00a8bad7 has its CatchHandler @ 00a8bbd0 */
        FUN_006b2738(&local_750,&local_6d0);
                    /* try { // try from 00a8bad8 to 00a8bb07 has its CatchHandler @ 00a8bbd8 */
        FUN_006b2738(local_780,&local_660);
        FUN_00a9cad0(PTR_PTR_0199bfe8,3,"{} {}",5,&local_750,local_780);
      }
    }
    FUN_0068cfac(&local_718,local_710);
    if (local_700 != (long *)0x0) {
      local_6f8 = local_700;
      free(local_700);
    }
    if (local_6e8 != (undefined4 *)0x0) {
      local_6e0 = local_6e8;
      free(local_6e8);
    }
    FUN_00a8de54(local_600);
    while (local_6a0 != (void *)0x0) {
                    /* WARNING: Load size is inaccurate */
      pvVar25 = *local_6a0;
      free(local_6a0);
      local_6a0 = pvVar25;
    }
    if (local_678 != (int *)0x0) {
      local_670 = local_678;
      free(local_678);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a8bcbc  FUN_00a8bcbc  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8bcbc(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  param_1[4] = &LAB_01388000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_2;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_2;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_2;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_2;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = param_2;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0x3f800000;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = param_2;
  param_1[0x3c] = 0;
  param_1[0x3d] = param_2;
  param_1[0x3e] = 0;
  param_1[0x3b] = param_1 + 0x3c;
  param_1[0x3f] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = param_2;
                    /* try { // try from 00a8bdac to 00a8bdbb has its CatchHandler @ 00a8c08c */
  FUN_00a9060c(param_1 + 0x45,param_2,&DAT_019c0868);
  uVar3 = param_1[10];
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  *(undefined4 *)(param_1 + 0x56) = 0x3f800000;
  param_1[0x57] = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x4f] = uVar3;
  param_1[0x52] = uVar3;
  param_1[0x54] = uVar3;
  param_1[0x5c] = uVar3;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = uVar3;
  param_1[0x60] = 0;
  param_1[0x61] = uVar3;
  param_1[0x62] = 0;
  *(undefined4 *)(param_1 + 99) = 0x3f800000;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = param_2;
                    /* try { // try from 00a8be3c to 00a8be4b has its CatchHandler @ 00a8becc */
  FUN_00a907fc(param_1 + 0x6a,param_2,param_1 + 0x45,param_1 + 0x41);
  uVar1 = DAT_00418df0;
  uVar3 = _DAT_00415350;
  param_1[0x90] = _UNK_00415358;
  param_1[0x8f] = uVar3;
  uVar3 = DAT_00418638;
  *(undefined8 *)((long)param_1 + 0x48c) = uVar1;
  uVar1 = DAT_00418cd8;
  *(undefined4 *)((long)param_1 + 0x494) = 0x5a0e1bca;
  *(undefined4 *)(param_1 + 0x94) = 0;
  param_1[0x97] = 0;
  param_1[0x96] = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined8 *)((long)param_1 + 0x4c4) = uVar3;
  *(undefined8 *)((long)param_1 + 0x4cc) = uVar1;
  puVar2 = PTR_DAT_0199b508;
  param_1[0xa2] = 0;
  param_1[0xa8] = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0xaa] = puVar2;
  return;
}


// ==== 00a8c09c  FUN_00a8c09c  size=440

void FUN_00a8c09c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  double local_2b8;
  double dStack_2b0;
  double local_2a8;
  double dStack_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  double local_278;
  float *local_270;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined2 local_1f0;
  undefined1 local_b8;
  undefined2 local_ac;
  undefined8 local_a8;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_270 = &local_268;
  pfVar2 = (float *)*param_2;
  local_250 = pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6];
  local_268 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  local_25c = pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3];
  fVar3 = 1.0 / (local_268 + *pfVar2 * (pfVar2[1] + local_25c * local_250 * pfVar2[2]));
  local_268 = local_268 * fVar3;
  local_25c = local_25c * fVar3;
  local_250 = local_250 * fVar3;
  local_288 = (double)local_250;
  local_2b8 = (double)local_268;
  local_264 = fVar3 * (pfVar2[7] * pfVar2[2] - pfVar2[1] * pfVar2[8]);
  dStack_2a0 = (double)local_25c;
  dStack_2b0 = (double)local_264;
  local_258 = fVar3 * (pfVar2[8] * *pfVar2 - pfVar2[2] * pfVar2[6]);
  local_298 = (double)local_258;
  local_24c = fVar3 * (pfVar2[6] * pfVar2[1] - pfVar2[7] * *pfVar2);
  dStack_280 = (double)local_24c;
  local_260 = fVar3 * (pfVar2[1] * pfVar2[5] - pfVar2[4] * pfVar2[2]);
  local_2a8 = (double)local_260;
  local_254 = fVar3 * (pfVar2[2] * pfVar2[3] - pfVar2[5] * *pfVar2);
  dStack_290 = (double)local_254;
  local_278 = (double)(fVar3 * (*pfVar2 * pfVar2[4] - pfVar2[3] * pfVar2[1]));
  local_b8 = 0;
  local_ac = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  local_1f0 = 0;
  local_a8 = 0xffffffffffffffff;
  FUN_00a90b40(&local_270,&local_2b8,0);
  param_1[1] = uStack_218;
  *param_1 = local_220;
  param_1[3] = uStack_208;
  param_1[2] = uStack_210;
  param_1[5] = uStack_1f8;
  param_1[4] = local_200;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a8c254  FUN_00a8c254  size=280

undefined8 * FUN_00a8c254(long param_1,undefined8 *param_2,undefined4 *param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  float *pfVar3;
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
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    pfVar3 = (float *)*param_4;
    uVar2 = param_2[1];
    fVar8 = pfVar3[7];
    fVar5 = pfVar3[8];
    fVar6 = pfVar3[4];
    fVar7 = pfVar3[5];
    fVar9 = pfVar3[6];
    fVar13 = pfVar3[2];
    fVar12 = pfVar3[3];
    fVar10 = *pfVar3;
    fVar11 = pfVar3[1];
    fVar14 = fVar6 * fVar5 - fVar8 * fVar7;
    fVar16 = fVar8 * fVar12 - fVar6 * fVar9;
    fVar15 = fVar7 * fVar9 - fVar5 * fVar12;
    fVar4 = 1.0 / (fVar14 + fVar10 * (fVar11 + fVar15 * fVar16 * fVar13));
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    *(float *)(puVar1 + 6) = (fVar6 * fVar10 - fVar12 * fVar11) * fVar4;
    puVar1[3] = CONCAT44(fVar15 * fVar4,(fVar7 * fVar11 - fVar6 * fVar13) * fVar4);
    puVar1[2] = CONCAT44((fVar8 * fVar13 - fVar5 * fVar11) * fVar4,fVar14 * fVar4);
    puVar1[5] = CONCAT44((fVar9 * fVar11 - fVar8 * fVar10) * fVar4,fVar16 * fVar4);
    puVar1[4] = CONCAT44((fVar12 * fVar13 - fVar7 * fVar10) * fVar4,
                         (fVar5 * fVar10 - fVar9 * fVar13) * fVar4);
    *(undefined4 *)((long)puVar1 + 0x34) = *param_3;
    *(undefined4 *)(puVar1 + 7) = param_3[1];
    *(undefined4 *)((long)puVar1 + 0x3c) = param_3[2];
    *(undefined8 **)(param_1 + 8) = puVar1 + 8;
    return puVar1;
  }
  FUN_00a97310(param_1);
  return (undefined8 *)(*(long *)(param_1 + 8) + -0x40);
}


// ==== 00a8c36c  FUN_00a8c36c  size=448

void FUN_00a8c36c(long param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *local_38;
  long *local_30;
  long local_28;
  
  if ((param_3 != (undefined8 *)0x0) && (param_3[3] == 0)) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  plVar5 = *(long **)(param_1 + 0x1c0);
  lVar3 = param_1 + 0x58;
  local_38 = param_3;
  local_30 = param_2;
  if (plVar5 < *(long **)(param_1 + 0x1c8)) {
    *plVar5 = (long)param_2;
    plVar5[1] = (long)param_3;
    *(undefined4 *)(plVar5 + 2) = 0;
    plVar5[3] = (long)param_2;
    lVar4 = *param_2;
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 6) = 0;
    plVar5[7] = (long)param_2;
    plVar5[4] = lVar4;
    lVar4 = param_2[1];
    plVar5[9] = 0;
    *(undefined4 *)(plVar5 + 10) = 0;
    plVar5[0xb] = (long)param_2;
    plVar5[0xc] = 0;
    plVar5[0x10] = 0;
    plVar5[8] = lVar4;
    *(long **)(param_1 + 0x1c0) = plVar5 + 0x14;
  }
  else {
    FUN_00a31928(param_1 + 0x1b8,&local_30,lVar3,&local_38);
  }
  plVar5 = local_30;
  local_28 = local_30[1];
  lVar4 = FUN_0075212c(param_1 + 0xc0,&local_28);
  if (lVar4 == 0) {
    FUN_00a9763c(lVar3,local_28);
  }
  local_28 = *plVar5;
  lVar4 = FUN_0075212c(param_1 + 0x168,&local_28);
  if (lVar4 == 0) {
    FUN_00a9788c(lVar3,local_28);
  }
  if (local_38 != (undefined8 *)0x0) {
    plVar5 = (long *)(param_1 + 0x1e0);
    plVar6 = *(long **)(param_1 + 0x1e0);
    plVar7 = plVar5;
    while (plVar6 != (long *)0x0) {
      while (plVar7 = plVar6, local_38 < (undefined8 *)plVar7[4]) {
        plVar5 = plVar7;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          lVar3 = *plVar7;
          goto joined_r0x00a8c4a8;
        }
      }
      if (local_38 <= (undefined8 *)plVar7[4]) break;
      plVar5 = plVar7 + 1;
      plVar6 = (long *)*plVar5;
    }
    lVar3 = *plVar5;
joined_r0x00a8c4a8:
    if (lVar3 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x1e8),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar7;
      puVar1[4] = local_38;
      *plVar5 = (long)puVar1;
      if (**(long **)(param_1 + 0x1d8) != 0) {
        *(long *)(param_1 + 0x1d8) = **(long **)(param_1 + 0x1d8);
        puVar1 = (undefined8 *)*plVar5;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x1e0),puVar1);
      *(long *)(param_1 + 0x1f0) = *(long *)(param_1 + 0x1f0) + 1;
      return;
    }
  }
  return;
}


