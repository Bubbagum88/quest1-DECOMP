// module-slam part 111 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00bbdc9c  FUN_00bbdc9c  [none]
//   00bbe28c  FUN_00bbe28c  [none]
//   00bbe2d8  FUN_00bbe2d8  [none]
//   00bbe41c  FUN_00bbe41c  [none]
//   00bbe480  FUN_00bbe480  [none]
//   00bbe4ec  FUN_00bbe4ec  [none]
//   00bbe5a8  FUN_00bbe5a8  [none]
//   00bbe624  FUN_00bbe624  [none]
//   00bbe6e4  FUN_00bbe6e4  [none]
//   00bbf804  FUN_00bbf804  [none]
//   00bbf8f4  FUN_00bbf8f4  [none]
//   00bbf990  FUN_00bbf990  [none]
//   00bbfd48  FUN_00bbfd48  [none]
//   00bbfe14  FUN_00bbfe14  [none]
//   00bbfeb0  FUN_00bbfeb0  [none]
//   00bc0498  FUN_00bc0498  [none]
//   00bc04e4  FUN_00bc04e4  [none]
//   00bc0638  FUN_00bc0638  [none]
//   00bc069c  FUN_00bc069c  [none]
//   00bc0708  FUN_00bc0708  [none]
//   00bc083c  FUN_00bc083c  [none]
//   00bc08b4  FUN_00bc08b4  [none]
//   00bc0974  FUN_00bc0974  [none]
//   00bc1a90  FUN_00bc1a90  [none]
//   00bc1ba0  FUN_00bc1ba0  [none]
//   00bc1c3c  FUN_00bc1c3c  [none]
//   00bc1ff4  FUN_00bc1ff4  [none]
//   00bc20c0  FUN_00bc20c0  [none]
//   00bc215c  FUN_00bc215c  [none]
//   00bc2748  FUN_00bc2748  [none]
//   00bc2794  FUN_00bc2794  [none]
//   00bc28d4  FUN_00bc28d4  [none]
//   00bc2a50  FUN_00bc2a50  [none]
//   00bc2ab4  FUN_00bc2ab4  [none]
//   00bc2b20  FUN_00bc2b20  [none]
//   00bc2c4c  FUN_00bc2c4c  [none]
//   00bc2c94  FUN_00bc2c94  [none]
//   00bc2d54  FUN_00bc2d54  [none]
//   00bc3f34  FUN_00bc3f34  [none]
//   00bc40a4  FUN_00bc40a4  [none]
//   00bc4140  FUN_00bc4140  [none]
//   00bc44f8  FUN_00bc44f8  [none]
//   00bc45c4  FUN_00bc45c4  [none]
//   00bc4660  FUN_00bc4660  [none]
//   00bc4d1c  FUN_00bc4d1c  [none]
//   00bc4d68  FUN_00bc4d68  [none]
//   00bc4f44  FUN_00bc4f44  [none]
//   00bc4fa8  FUN_00bc4fa8  [none]
//   00bc5014  FUN_00bc5014  [none]
//   00bc5208  FUN_00bc5208  [none]
//   00bc5250  FUN_00bc5250  [none]
//   00bc5310  FUN_00bc5310  [none]
//   00bc63c8  FUN_00bc63c8  [none]
//   00bc64a8  FUN_00bc64a8  [none]
//   00bc65a0  FUN_00bc65a0  [none]
//   00bc663c  FUN_00bc663c  [none]
//   00bc69f4  FUN_00bc69f4  [none]
//   00bc6ac0  FUN_00bc6ac0  [none]
//   00bc6b5c  FUN_00bc6b5c  [none]
//   00bc7244  FUN_00bc7244  [none]
//   00bc7290  FUN_00bc7290  [none]
//   00bc73e0  FUN_00bc73e0  [none]
//   00bc7444  FUN_00bc7444  [none]
//   00bc74b0  FUN_00bc74b0  [none]
//   00bc757c  FUN_00bc757c  [none]
//   00bc75e4  FUN_00bc75e4  [none]

// ==== 00bbdc9c  FUN_00bbdc9c  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbdc9c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  int *piVar8;
  void *__ptr;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 local_130;
  int local_128;
  undefined8 local_120;
  long *local_118 [3];
  undefined1 auStack_100 [64];
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined5 local_90;
  undefined3 uStack_8b;
  undefined5 uStack_88;
  undefined2 local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_b8 = (void *)*param_3;
    *param_3 = 0;
    local_130 = 0;
    local_c0 = CONCAT44(local_c0._4_4_,1);
    FUN_00ba0de8(param_1 + 0x88,&local_c0);
    if ((int)local_c0 == 0) {
      if (local_b8 != (void *)0x0) {
        local_b0 = local_b8;
        free(local_b8);
      }
    }
    else if ((int)local_c0 == 1) {
      FUN_018f5594(&local_b8);
    }
    FUN_018f5594(&local_130);
  }
  piVar8 = (int *)(param_1 + 0x88);
  plVar11 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar11 == (long *)0x0) {
      local_118[0] = (long *)0x0;
      iVar2 = *piVar8;
    }
    else {
      uVar7 = (**(code **)(*plVar11 + 0x28))(plVar11);
      if ((uVar7 & 1) == 0) goto LAB_00bbdd54;
      iVar2 = *piVar8;
      local_118[0] = plVar11;
    }
    if (iVar2 != 0) goto LAB_00bbdd64;
LAB_00bbdd80:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bbdd8c to 00bbdd8f has its CatchHandler @ 00bbe194 */
    piVar8 = (int *)FUN_01765d64();
    uVar6 = _UNK_00415c78;
    uVar5 = _DAT_00415c70;
    if (*piVar8 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bbddd0;
      }
      else {
        lVar10 = 0;
        lVar12 = 0;
        lVar9 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar9 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
          local_c0 = 0;
          local_b8 = (void *)0x0;
          local_b0 = (void *)((ulong)local_b0 & 0xffffffffffffff00);
          uStack_98 = uVar6;
          local_a0 = uVar5;
          local_90 = 0;
          uStack_8b = 0;
          uStack_88 = 0;
          local_80 = 0;
          FUN_014cb7ac(auStack_100,0,*(undefined8 *)(*(long *)*param_4 + lVar10 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar10 + 0x58));
                    /* try { // try from 00bbdf6c to 00bbdf7b has its CatchHandler @ 00bbdfac */
          FUN_008f6ea8(auStack_100,&local_c0,0);
          FUN_014cb7d8(auStack_100);
          lVar13 = param_4[2];
          lVar1 = *(long *)(lVar13 + 0x18);
          if (lVar1 == *(long *)(lVar13 + 0x20)) {
                    /* try { // try from 00bbdf08 to 00bbdf0f has its CatchHandler @ 00bbe1a0 */
            FUN_00bbe2d8(lVar13 + 0x10,&local_c0);
          }
          else {
                    /* try { // try from 00bbdf94 to 00bbdf9f has its CatchHandler @ 00bbe1a8 */
            FUN_00ec75f8(lVar1,&local_c0);
            *(long *)(lVar13 + 0x18) = lVar1 + 0x50;
          }
          lVar12 = lVar12 + 1;
          lVar9 = lVar9 + 0x48;
          lVar10 = lVar10 + 0x70;
        } while (lVar12 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bbddd0;
    }
  }
  else {
LAB_00bbdd54:
    local_118[0] = (long *)((ulong)plVar11 | 1);
    if (*piVar8 == 0) goto LAB_00bbdd80;
LAB_00bbdd64:
                    /* try { // try from 00bbdd64 to 00bbdd6f has its CatchHandler @ 00bbe1c8 */
    FUN_007bace8(&local_c0,piVar8);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bbddb0 to 00bbddc3 has its CatchHandler @ 00bbe1c8 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bbddd0:
  local_128 = 0;
  uVar7 = param_4[4];
  plVar11 = (long *)(uVar7 & 0xfffffffffffffffc);
  if ((plVar11 != (long *)0x0) && (param_4[4] = 0, (uVar7 & 3) == 0)) {
    (**(code **)(*plVar11 + 0x30))();
  }
  lVar9 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar9 == 0) {
                    /* try { // try from 00bbe158 to 00bbe15b has its CatchHandler @ 00bbe1c0 */
    FUN_006b60c0();
  }
  else {
    uVar7 = FUN_00fd844c(lVar9);
    if ((uVar7 & 1) == 0) {
      *(int *)(lVar9 + 0x88) = local_128;
      if (local_128 == 1) {
        *(undefined8 *)(lVar9 + 0x90) = local_120;
        local_120 = 0;
      }
                    /* try { // try from 00bbde34 to 00bbde3f has its CatchHandler @ 00bbe21c */
      FUN_00fd9030(lVar9,local_118);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar9);
      }
                    /* try { // try from 00bbde4c to 00bbde53 has its CatchHandler @ 00bbe1bc */
      FUN_006bf548(lVar9);
      if (local_128 == 1) {
        FUN_018f5594(&local_120);
      }
      plVar11 = (long *)((ulong)local_118[0] & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) &&
         (uVar7 = (ulong)local_118[0] & 3, local_118[0] = (long *)0x0, uVar7 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bbe15c to 00bbe15f has its CatchHandler @ 00bbe21c */
  FUN_006b6160();
}


// ==== 00bbe28c  FUN_00bbe28c  size=76

undefined8 FUN_00bbe28c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bbdc00(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bbe2d8  FUN_00bbe2d8  size=300

void FUN_00bbe2d8(long *param_1,undefined8 param_2)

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
                    /* try { // try from 00bbe374 to 00bbe37f has its CatchHandler @ 00bbe404 */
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


// ==== 00bbe41c  FUN_00bbe41c  size=100

void FUN_00bbe41c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942730;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bbe480  FUN_00bbe480  size=108

void FUN_00bbe480(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942730;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bbe4ec  FUN_00bbe4ec  size=72

void FUN_00bbe4ec(long param_1)

{
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_30;
  
                    /* try { // try from 00bbe500 to 00bbe507 has its CatchHandler @ 00bbe550 */
  FUN_00bbc610(auStack_48,param_1 + 0xa0);
                    /* try { // try from 00bbe508 to 00bbe513 has its CatchHandler @ 00bbe534 */
  FUN_00a6bee4(param_1,auStack_48);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00bbe5a8  FUN_00bbe5a8  size=124

void FUN_00bbe5a8(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) &&
     (puVar3 = (undefined8 *)param_1[0x11], puVar3 != (undefined8 *)0x0)) {
    puVar2 = (undefined8 *)param_1[0x12];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar1 = puVar2 + -4;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar2[-3] = __ptr;
          free(__ptr);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar1 = (undefined8 *)param_1[0x11];
    }
    param_1[0x12] = (long)puVar3;
    free(puVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00bbe620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bbe624  FUN_00bbe624  size=172

void FUN_00bbe624(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bbe6c8 to 00bbe6cf has its CatchHandler @ 00bbe6d0 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bbe6e4  FUN_00bbe6e4  size=2976

void FUN_00bbe6e4(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 **ppuVar13;
  void *__ptr;
  int extraout_w1;
  long *plVar14;
  long lVar15;
  undefined1 uVar16;
  void **ppvVar17;
  undefined8 ***pppuVar18;
  undefined8 *puVar19;
  undefined8 ***pppuVar20;
  long lVar21;
  long lVar22;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  undefined8 *local_1b0;
  undefined8 *puStack_1a8;
  undefined8 local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 ***local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 ***local_110;
  long *local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  puStack_1a8 = (undefined8 *)0x0;
  local_1a0 = 0;
  local_1b0 = (undefined8 *)0x0;
  local_1b8 = 0;
                    /* try { // try from 00bbe73c to 00bbe743 has its CatchHandler @ 00bbf3e8 */
  FUN_00bbf804(&local_1b0,*(long *)(param_2 + 8) - *(long *)(param_2 + 6) >> 4);
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_2;
  local_d8 = param_2[1];
  local_d0 = 2;
  local_1c4 = (int)((ulong)(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) >> 4);
                    /* try { // try from 00bbe77c to 00bbe783 has its CatchHandler @ 00bbf3d8 */
  FUN_00bb5a74(&local_1e0,(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) * 0x10000000 >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar22 = 0;
    lVar21 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar10 = (undefined8 *)(*(long *)(param_2 + 6) + lVar21 * 0x10);
      uStack_e0 = puVar10[1];
      local_e8 = *puVar10;
      local_1fc = 0;
                    /* try { // try from 00bbe7c8 to 00bbe7cf has its CatchHandler @ 00bbf71c */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bbe7dc to 00bbe7e7 has its CatchHandler @ 00bbf570 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),local_f0);
                    /* try { // try from 00bbe7e8 to 00bbe7f7 has its CatchHandler @ 00bbf6cc */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar14 == (long *)0x0) {
        uVar6 = 0;
        ppvVar17 = (void **)0x0;
      }
      else {
        uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
        uVar6 = ~uVar6 & 1;
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        ppvVar17 = (void **)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bbe848 to 00bbe84f has its CatchHandler @ 00bbf568 */
      plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bbe854 to 00bbe85f has its CatchHandler @ 00bbf630 */
      FUN_00fd852c(plVar8,1,2);
      *plVar8 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bbf268 to 00bbf26b has its CatchHandler @ 00bbf5b4 */
        FUN_006b48cc();
LAB_00bbf26c:
                    /* try { // try from 00bbf26c to 00bbf26f has its CatchHandler @ 00bbf578 */
        FUN_006b48cc();
LAB_00bbf270:
                    /* try { // try from 00bbf270 to 00bbf273 has its CatchHandler @ 00bbf55c */
        FUN_006b6680();
        goto LAB_00bbf274;
      }
                    /* try { // try from 00bbe86c to 00bbe877 has its CatchHandler @ 00bbf560 */
      FUN_00fd84d0(plVar8,lVar15);
      local_148 = plVar8;
                    /* try { // try from 00bbe87c to 00bbe883 has its CatchHandler @ 00bbf5f4 */
      plVar9 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar9 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_160 = (ulong)plVar9 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bbf26c;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar9 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) && (uVar11 = local_160 & 3, local_160 = 0, uVar11 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      plVar9 = local_148;
      local_198 = (undefined8 **)local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 ***)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar17;
      local_170 = plVar8;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bbf270;
                    /* try { // try from 00bbe944 to 00bbe947 has its CatchHandler @ 00bbf5c8 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar10;
      local_138 = (long *)puVar10[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar8 = local_170;
      local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar8;
      }
      else {
        uVar11 = FUN_00fd844c(local_170);
        ppvVar17 = ppvStack_180;
        if ((uVar11 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 ***)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar17;
          local_110 = (undefined8 ***)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar8;
          local_88 = (long *)0x0;
          uVar11 = FUN_00fd844c(plVar8);
          if ((uVar11 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar17;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar8;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bbf990;
      local_78 = FUN_00bbfd48;
      FUN_00bbf8f4(&local_130);
                    /* try { // try from 00bbea14 to 00bbea27 has its CatchHandler @ 00bbf50c */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar8 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar12 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      FUN_00bbf8f4(&local_198);
                    /* try { // try from 00bbea7c to 00bbea7f has its CatchHandler @ 00bbf5bc */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar6 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar15);
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar14 == (long *)0x0) {
        uVar11 = 0;
      }
      else {
        uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
        uVar11 = (ulong)plVar14 | (ulong)~uVar6 & 1;
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)(uVar11 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar11 & 3) == 0)) {
        (**(code **)(*(long *)(uVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar11 = local_210 & 3, local_210 = 0, uVar11 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00bbeb34 to 00bbeb37 has its CatchHandler @ 00bbf508 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar14 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar11 = local_220 & 3, local_220 = 0, uVar11 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar10 = local_1e0;
      uVar6 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bbecb8 to 00bbecbb has its CatchHandler @ 00bbf290 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bbf164;
      }
      uVar11 = (ulong)local_1fc;
      plVar14 = *(long **)((long)local_1e0 + lVar22 + 0x28);
      lVar15 = *plVar14;
      if ((lVar15 == 0) || (lVar12 = lVar15, (ulong)(plVar14[1] - lVar15) < uVar11)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar22 + 8,uVar11,uVar11,0xffffffffffffffff);
        plVar14 = *(long **)((long)puVar10 + lVar22 + 0x28);
        lVar12 = *plVar14;
      }
      *plVar14 = lVar12 + uVar11;
      *(long *)((long)puVar10 + lVar22 + 0x50) = lVar15;
      *(ulong *)((long)puVar10 + lVar22 + 0x58) = lVar15 + uVar11;
      if ((uVar6 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar10 + lVar22 + 0x60) = uVar11;
      *(long *)((long)puVar10 + lVar22 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x60);
                    /* try { // try from 00bbebe8 to 00bbec27 has its CatchHandler @ 00bbf504 */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),local_f0);
      lVar21 = lVar21 + 1;
      lVar22 = lVar22 + 0x70;
    } while (lVar21 < local_1c4);
  }
  pppuVar20 = &local_130;
                    /* try { // try from 00bbec38 to 00bbec3f has its CatchHandler @ 00bbf3d4 */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bbec4c to 00bbec53 has its CatchHandler @ 00bbf3d0 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bbec54 to 00bbec63 has its CatchHandler @ 00bbf3c8 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar21 = local_208;
  local_208 = 0;
  plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar6 = 0;
    pppuVar18 = (undefined8 ***)0x0;
  }
  else {
    uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar6 = ~uVar6 & 1;
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    pppuVar18 = (undefined8 ***)((ulong)plVar14 | (ulong)~uVar7 & 1);
  }
                    /* try { // try from 00bbecc8 to 00bbeccf has its CatchHandler @ 00bbf3c0 */
  plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bbecd4 to 00bbecdf has its CatchHandler @ 00bbf3b0 */
  FUN_00fd852c(plVar8,1,2);
  *plVar8 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
LAB_00bbf274:
                    /* try { // try from 00bbf274 to 00bbf277 has its CatchHandler @ 00bbf43c */
    FUN_006b48cc();
LAB_00bbf278:
                    /* try { // try from 00bbf278 to 00bbf27b has its CatchHandler @ 00bbf36c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bbecf4 to 00bbecff has its CatchHandler @ 00bbf43c */
    FUN_00fd84d0(plVar8,lVar21);
    local_148 = plVar8;
                    /* try { // try from 00bbed04 to 00bbed0b has its CatchHandler @ 00bbf3a4 */
    plVar9 = (long *)FUN_00fd8478(lVar21);
    local_160 = 0;
    if (plVar9 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar7 = (**(code **)(*plVar9 + 0x28))(plVar9);
      local_160 = (ulong)plVar9 | (ulong)~uVar7 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bbf278;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar9 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar11 = local_160 & 3, local_160 = 0, uVar11 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    plVar9 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = pppuVar18;
    local_168 = plVar8;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bbedd0 to 00bbedd3 has its CatchHandler @ 00bbf3f8 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar10;
      local_138 = (long *)puVar10[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar8 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar11 = FUN_00fd844c(local_168);
        pppuVar18 = local_178;
        if ((uVar11 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 ***)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = pppuVar18;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar8;
          pppuVar20 = pppuVar18;
        }
        else {
          uVar16 = 0;
          plVar8 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bbee58 to 00bbee5f has its CatchHandler @ 00bbf32c */
      ppuVar13 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar13 + 5) = 0;
      ppuVar13[6] = (undefined8 *)0x0;
      if ((plVar8 != (long *)0x0) && (uVar11 = FUN_00fd844c(plVar8), (uVar11 & 1) == 0)) {
        puVar10 = ppuVar13[6];
        local_110 = (undefined8 ***)0x0;
        ppuVar13[4] = pppuVar20;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar13[1] = ppuStack_128;
        *ppuVar13 = local_130;
        ppuVar13[3] = local_118;
        ppuVar13[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar10 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar13 + 5) == '\0') {
            FUN_00fd90b4();
            puVar10 = ppuVar13[6];
          }
                    /* try { // try from 00bbeeb0 to 00bbeeb3 has its CatchHandler @ 00bbf284 */
          FUN_006bf548(puVar10);
        }
        *(undefined1 *)(ppuVar13 + 5) = uVar16;
        ppuVar13[6] = plVar8;
      }
      local_80 = FUN_00bbfeb0;
      local_78 = FUN_00bc0498;
      local_b0 = ppuVar13;
      FUN_00bbfe14(&local_130);
                    /* try { // try from 00bbeedc to 00bbeeef has its CatchHandler @ 00bbf30c */
      FUN_00fd8658(lVar21,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar8 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar22 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      FUN_00bbfe14(&local_198);
                    /* try { // try from 00bbef44 to 00bbef47 has its CatchHandler @ 00bbf308 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar6 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar14 == (long *)0x0) {
        uVar11 = 0;
      }
      else {
        uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
        uVar11 = (ulong)plVar14 | (ulong)~uVar6 & 1;
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)(uVar11 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar11 & 3) == 0)) {
        (**(code **)(*(long *)(uVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar11 = local_210 & 3, local_210 = 0, uVar11 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00bbeffc to 00bbefff has its CatchHandler @ 00bbf304 */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar14 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar14 == (long *)0x0) || (uVar11 = local_220 & 3, local_220 = 0, uVar11 != 0)) {
        if (local_1f8 != local_1f0) goto LAB_00bbf040;
      }
      else {
        (**(code **)(*plVar14 + 0x30))();
        if (local_1f8 != local_1f0) {
LAB_00bbf040:
          puVar1 = PTR_PTR_0199d768;
          if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bbf060 to 00bbf07b has its CatchHandler @ 00bbf28c */
            FUN_00bba1ec(PTR_PTR_0199d768,1,
                         "Deleting {} corrupted entrees. key type: {}, data type: {}",0x3a,
                         (long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
          }
          uVar2 = *param_2;
          uVar3 = param_2[1];
                    /* try { // try from 00bbf080 to 00bbf08b has its CatchHandler @ 00bbf300 */
          FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bbf090 to 00bbf0a3 has its CatchHandler @ 00bbf2e8 */
          FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4));
          ppuVar13 = local_130;
          local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bbf0ac to 00bbf0b3 has its CatchHandler @ 00bbf294 */
          FUN_009019e0(ppuVar13);
          if (ppuVar13 != (undefined8 **)0x0) {
            lVar21 = FUN_0192a880(0xffffffffffffffff,ppuVar13 + 1);
            if (lVar21 == 0) {
              (*(code *)(*ppuVar13)[2])(ppuVar13);
            }
            ppuVar13 = local_130;
            if ((local_130 != (undefined8 **)0x0) &&
               (lVar21 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar21 == 0)) {
              (*(code *)(*ppuVar13)[2])(ppuVar13);
            }
          }
          if (local_b0 != (undefined8 **)0x0) {
            ppuStack_a8 = local_b0;
            free(local_b0);
          }
          if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bbf128 to 00bbf13b has its CatchHandler @ 00bbf288 */
            thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                               "Failed to clean up invalid entry",0x20);
          }
        }
      }
LAB_00bbf164:
      puVar19 = puStack_1a8;
      puVar10 = local_1b0;
      local_1b0 = (undefined8 *)0x0;
      puStack_1a8 = (undefined8 *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = puVar19;
      param_1[2] = puVar10;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar10 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar10) {
          puVar19 = local_1d8 + -0xe;
          (**(code **)*puVar19)(puVar19);
          local_1d8 = puVar19;
        }
        local_1d8 = puVar10;
        free(local_1e0);
      }
      puVar10 = local_1b0;
      puVar19 = puStack_1a8;
      if (local_1b0 != (undefined8 *)0x0) {
        while (puVar5 = puVar19, puVar5 != puVar10) {
          puVar19 = puVar5 + -4;
          __ptr = (void *)*puVar19;
          if (__ptr != (void *)0x0) {
            puVar5[-3] = __ptr;
            free(__ptr);
          }
        }
        puStack_1a8 = puVar10;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_00bbf280;
    }
  }
                    /* try { // try from 00bbf27c to 00bbf27f has its CatchHandler @ 00bbf3f8 */
  FUN_006b6680();
LAB_00bbf280:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bbf804  FUN_00bbf804  size=240

void FUN_00bbf804(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  void *__ptr;
  undefined8 *__ptr_00;
  undefined8 *puVar4;
  long lVar5;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr_00 >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar4 = (undefined8 *)param_1[1];
    lVar3 = FUN_0068b3fc(param_2 * 0x20);
    lVar1 = lVar3 + ((long)puVar4 - (long)__ptr_00);
    lVar3 = lVar3 + param_2 * 0x20;
    lVar5 = lVar1;
    if ((long)puVar4 - (long)__ptr_00 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
    }
    else {
      do {
        lVar5 = lVar5 + -0x20;
        puVar4 = puVar4 + -4;
        FUN_00ec9e54(lVar5,puVar4);
      } while (__ptr_00 != puVar4);
      __ptr_00 = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)param_1[1];
      *param_1 = lVar5;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
      while (puVar2 = puVar4, puVar2 != __ptr_00) {
        puVar4 = puVar2 + -4;
        __ptr = (void *)*puVar4;
        if (__ptr != (void *)0x0) {
          puVar2[-3] = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00bbf8f4  FUN_00bbf8f4  size=148

void FUN_00bbf8f4(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bbf954 to 00bbf95b has its CatchHandler @ 00bbf988 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bbf974 to 00bbf977 has its CatchHandler @ 00bbf98c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bbf990  FUN_00bbf990  size=752

void FUN_00bbf990(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bbfa08:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bbf9f8:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bbfa08;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bbf9f8;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bbfa50;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bbfa60;
LAB_00bbfa7c:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bbfa90;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bbfadc;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bbfbe8 to 00bbfc03 has its CatchHandler @ 00bbfc8c */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bbfa50:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bbfa7c;
LAB_00bbfa60:
                    /* try { // try from 00bbfa60 to 00bbfacf has its CatchHandler @ 00bbfc8c */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bbfa90:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bbfadc:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bbfc10 to 00bbfc13 has its CatchHandler @ 00bbfc84 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bbfb40 to 00bbfb4b has its CatchHandler @ 00bbfcd8 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bbfb58 to 00bbfb5f has its CatchHandler @ 00bbfc80 */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bbfc14 to 00bbfc17 has its CatchHandler @ 00bbfcd8 */
  FUN_006b6160();
}


// ==== 00bbfd48  FUN_00bbfd48  size=200

undefined8 FUN_00bbfd48(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bbfde8 to 00bbfdeb has its CatchHandler @ 00bbfe10 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bbf8f4(param_2);
  return 0;
}


// ==== 00bbfe14  FUN_00bbfe14  size=148

void FUN_00bbfe14(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bbfe74 to 00bbfe7b has its CatchHandler @ 00bbfea8 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bbfe94 to 00bbfe97 has its CatchHandler @ 00bbfeac */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bbfeb0  FUN_00bbfeb0  size=844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbfeb0(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  int *piVar5;
  void *__ptr;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 local_e8;
  int local_e0;
  undefined8 local_d8;
  long *local_d0;
  undefined1 auStack_c8 [8];
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  int local_a0 [2];
  void *local_98;
  void *local_90;
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_98 = (void *)*param_3;
    *param_3 = 0;
    local_e8 = 0;
    local_a0[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_a0);
    if (local_a0[0] == 0) {
      if (local_98 != (void *)0x0) {
        local_90 = local_98;
        free(local_98);
      }
    }
    else if (local_a0[0] == 1) {
      FUN_018f5594(&local_98);
    }
    FUN_018f5594(&local_e8);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar8 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar8 == (long *)0x0) {
      local_d0 = (long *)0x0;
      iVar2 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar8 + 0x28))(plVar8);
      if ((uVar4 & 1) == 0) goto LAB_00bbff5c;
      iVar2 = *piVar5;
      local_d0 = plVar8;
    }
    if (iVar2 != 0) goto LAB_00bbff6c;
LAB_00bbff88:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bbff94 to 00bbff97 has its CatchHandler @ 00bc038c */
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bbffd8;
      }
      else {
        lVar10 = 0;
        lVar7 = 0;
        lVar6 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar6 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
          local_c0 = (void *)0x0;
          local_b8 = (void *)0x0;
          local_a8 = 0;
          local_b0 = 0;
          FUN_014cb7ac(local_a0,0,*(undefined8 *)(*(long *)*param_4 + lVar10 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar10 + 0x58));
                    /* try { // try from 00bc0144 to 00bc0153 has its CatchHandler @ 00bc01a4 */
          FUN_00a77aac(local_a0,&local_c0,0);
          FUN_014cb7d8(local_a0);
          lVar9 = param_4[2];
          lVar1 = *(long *)(lVar9 + 0x18);
          if (lVar1 == *(long *)(lVar9 + 0x20)) {
                    /* try { // try from 00bc0188 to 00bc018f has its CatchHandler @ 00bc0398 */
            FUN_00bc04e4(lVar9 + 0x10,&local_c0);
          }
          else {
                    /* try { // try from 00bc016c to 00bc0177 has its CatchHandler @ 00bc03a0 */
            FUN_00ee14d0(lVar1,&local_c0);
            *(long *)(lVar9 + 0x18) = lVar1 + 0x20;
          }
          if (local_c0 != (void *)0x0) {
            local_b8 = local_c0;
            free(local_c0);
          }
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x48;
          lVar10 = lVar10 + 0x70;
        } while (lVar7 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bbffd8;
    }
  }
  else {
LAB_00bbff5c:
    local_d0 = (long *)((ulong)plVar8 | 1);
    if (*piVar5 == 0) goto LAB_00bbff88;
LAB_00bbff6c:
                    /* try { // try from 00bbff6c to 00bbff77 has its CatchHandler @ 00bc03d0 */
    FUN_007bace8(auStack_c8,piVar5);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bbffb8 to 00bbffcb has its CatchHandler @ 00bc03d0 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bbffd8:
  local_e0 = 0;
  uVar4 = param_4[4];
  plVar8 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar8 != (long *)0x0) && (param_4[4] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar8 + 0x30))();
  }
  lVar6 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar6 == 0) {
                    /* try { // try from 00bc034c to 00bc034f has its CatchHandler @ 00bc03c8 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar6);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar6 + 0x88) = local_e0;
      if (local_e0 == 1) {
        *(undefined8 *)(lVar6 + 0x90) = local_d8;
        local_d8 = 0;
      }
                    /* try { // try from 00bc003c to 00bc0047 has its CatchHandler @ 00bc0428 */
      FUN_00fd9030(lVar6,&local_d0);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar6);
      }
                    /* try { // try from 00bc0054 to 00bc005b has its CatchHandler @ 00bc03c4 */
      FUN_006bf548(lVar6);
      if (local_e0 == 1) {
        FUN_018f5594(&local_d8);
      }
      plVar8 = (long *)((ulong)local_d0 & 0xfffffffffffffffc);
      if ((plVar8 != (long *)0x0) &&
         (uVar4 = (ulong)local_d0 & 3, local_d0 = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar8 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc0350 to 00bc0353 has its CatchHandler @ 00bc0428 */
  FUN_006b6160();
}


// ==== 00bc0498  FUN_00bc0498  size=76

undefined8 FUN_00bc0498(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bbfe14(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bc04e4  FUN_00bc04e4  size=316

void FUN_00bc04e4(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  undefined8 *__ptr_00;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 4;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar6 = lVar3 + lVar5 * 0x20;
                    /* try { // try from 00bc055c to 00bc0567 has its CatchHandler @ 00bc0620 */
  FUN_00ee14d0(lVar6,param_2);
  __ptr_00 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x20;
  lVar5 = lVar6 + 0x20;
  if (puVar7 == __ptr_00) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x20;
      puVar7 = puVar7 + -4;
      FUN_00ec9e54(lVar6,puVar7);
    } while (__ptr_00 != puVar7);
    __ptr_00 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (puVar2 = puVar7, puVar2 != __ptr_00) {
      puVar7 = puVar2 + -4;
      __ptr = (void *)*puVar7;
      if (__ptr != (void *)0x0) {
        puVar2[-3] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00bc0638  FUN_00bc0638  size=100

void FUN_00bc0638(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942790;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bc069c  FUN_00bc069c  size=108

void FUN_00bc069c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942790;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bc0708  FUN_00bc0708  size=144

void FUN_00bc0708(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined1 auStack_58 [16];
  undefined8 *local_48;
  undefined8 *local_40;
  
                    /* try { // try from 00bc0720 to 00bc0727 has its CatchHandler @ 00bc07f0 */
  FUN_00bbe6e4(auStack_58,param_1 + 0xa0);
                    /* try { // try from 00bc0728 to 00bc0733 has its CatchHandler @ 00bc0798 */
  FUN_00bbe624(param_1,auStack_58);
  puVar2 = local_48;
  if (local_48 != (undefined8 *)0x0) {
    while (puVar1 = local_40, puVar1 != puVar2) {
      local_40 = puVar1 + -4;
      __ptr = (void *)*local_40;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
    }
    local_40 = puVar2;
    free(local_48);
  }
  return;
}


// ==== 00bc083c  FUN_00bc083c  size=120

void FUN_00bc083c(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) &&
     (pvVar3 = (void *)param_1[0x11], pvVar3 != (void *)0x0)) {
    pvVar1 = pvVar3;
    pvVar2 = (void *)param_1[0x12];
    if ((void *)param_1[0x12] != pvVar3) {
      do {
        pvVar1 = *(void **)((long)pvVar2 + -0x20);
        pvVar4 = (void *)((long)pvVar2 + -0x28);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x18) = pvVar1;
          free(pvVar1);
        }
        pvVar2 = pvVar4;
      } while (pvVar3 != pvVar4);
      pvVar1 = (void *)param_1[0x11];
    }
    param_1[0x12] = (long)pvVar3;
    free(pvVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00bc08b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bc08b4  FUN_00bc08b4  size=172

void FUN_00bc08b4(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bc0958 to 00bc095f has its CatchHandler @ 00bc0960 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bc0974  FUN_00bc0974  size=2972

void FUN_00bc0974(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 **ppuVar15;
  void *__ptr;
  int extraout_w1;
  long *plVar16;
  long lVar17;
  undefined1 uVar18;
  void **ppvVar19;
  undefined8 ***pppuVar20;
  undefined8 *puVar21;
  undefined8 ***pppuVar22;
  long lVar23;
  long lVar24;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  undefined8 local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 ***local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 ***local_110;
  long *local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  pvStack_1a8 = (void *)0x0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
                    /* try { // try from 00bc09cc to 00bc09d3 has its CatchHandler @ 00bc1674 */
  FUN_00bc1a90(&local_1b0,*(long *)(param_2 + 8) - *(long *)(param_2 + 6) >> 4);
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_2;
  local_d8 = param_2[1];
  local_d0 = 2;
  local_1c4 = (int)((ulong)(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) >> 4);
                    /* try { // try from 00bc0a0c to 00bc0a13 has its CatchHandler @ 00bc1664 */
  FUN_00bb5a74(&local_1e0,(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) * 0x10000000 >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar24 = 0;
    lVar23 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar12 = (undefined8 *)(*(long *)(param_2 + 6) + lVar23 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
      local_1fc = 0;
                    /* try { // try from 00bc0a58 to 00bc0a5f has its CatchHandler @ 00bc19a8 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc0a6c to 00bc0a77 has its CatchHandler @ 00bc17fc */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),local_f0);
                    /* try { // try from 00bc0a78 to 00bc0a87 has its CatchHandler @ 00bc1958 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar17 = local_208;
      local_208 = 0;
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar16 == (long *)0x0) {
        uVar8 = 0;
        ppvVar19 = (void **)0x0;
      }
      else {
        uVar8 = (**(code **)(*plVar16 + 0x28))(plVar16);
        uVar8 = ~uVar8 & 1;
        uVar9 = (**(code **)(*plVar16 + 0x28))(plVar16);
        ppvVar19 = (void **)((ulong)plVar16 | (ulong)~uVar9 & 1);
      }
                    /* try { // try from 00bc0ad8 to 00bc0adf has its CatchHandler @ 00bc17f4 */
      plVar10 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc0ae4 to 00bc0aef has its CatchHandler @ 00bc18bc */
      FUN_00fd852c(plVar10,1,2);
      *plVar10 = (long)puVar1;
      if (lVar17 == 0) {
                    /* try { // try from 00bc14f4 to 00bc14f7 has its CatchHandler @ 00bc1840 */
        FUN_006b48cc();
LAB_00bc14f8:
                    /* try { // try from 00bc14f8 to 00bc14fb has its CatchHandler @ 00bc1804 */
        FUN_006b48cc();
LAB_00bc14fc:
                    /* try { // try from 00bc14fc to 00bc14ff has its CatchHandler @ 00bc17e8 */
        FUN_006b6680();
        goto LAB_00bc1500;
      }
                    /* try { // try from 00bc0afc to 00bc0b07 has its CatchHandler @ 00bc17ec */
      FUN_00fd84d0(plVar10,lVar17);
      local_148 = plVar10;
                    /* try { // try from 00bc0b0c to 00bc0b13 has its CatchHandler @ 00bc1880 */
      plVar11 = (long *)FUN_00fd8478(lVar17);
      local_160 = 0;
      if (plVar11 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar9 = (**(code **)(*plVar11 + 0x28))(plVar11);
        local_160 = (ulong)plVar11 | (ulong)~uVar9 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bc14f8;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar11 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar13 = local_160 & 3, local_160 = 0, uVar13 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
      plVar11 = local_148;
      local_198 = (undefined8 **)local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 ***)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar19;
      local_170 = plVar10;
      if ((*(byte *)(lVar17 + 0x50) & 0x6c) != 0) goto LAB_00bc14fc;
                    /* try { // try from 00bc0bd4 to 00bc0bd7 has its CatchHandler @ 00bc1854 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar12;
      local_138 = (long *)puVar12[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar10 = local_170;
      local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar10;
      }
      else {
        uVar13 = FUN_00fd844c(local_170);
        ppvVar19 = ppvStack_180;
        if ((uVar13 & 1) == 0) {
          uVar18 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 ***)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar19;
          local_110 = (undefined8 ***)CONCAT71(local_110._1_7_,uVar18);
          local_108 = plVar10;
          local_88 = (long *)0x0;
          uVar13 = FUN_00fd844c(plVar10);
          if ((uVar13 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar19;
            local_108 = (long *)0x0;
            local_90 = uVar18;
            local_88 = plVar10;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bc1c3c;
      local_78 = FUN_00bc1ff4;
      FUN_00bc1ba0(&local_130);
                    /* try { // try from 00bc0ca4 to 00bc0cb7 has its CatchHandler @ 00bc1798 */
      FUN_00fd8658(lVar17,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar10 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar14 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      FUN_00bc1ba0(&local_198);
                    /* try { // try from 00bc0d0c to 00bc0d0f has its CatchHandler @ 00bc1848 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar16 != (long *)0x0) && (uVar8 == 0)) {
        (**(code **)(*plVar16 + 0x30))(plVar16);
      }
      FUN_00fd90b4(lVar17);
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar16 == (long *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar8 = (**(code **)(*plVar16 + 0x28))(plVar16);
        uVar13 = (ulong)plVar16 | (ulong)~uVar8 & 1;
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)(uVar13 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar13 & 3) == 0)) {
        (**(code **)(*(long *)(uVar13 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar13 = local_210 & 3, local_210 = 0, uVar13 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
                    /* try { // try from 00bc0dc4 to 00bc0dc7 has its CatchHandler @ 00bc1794 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar16 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar13 = local_220 & 3, local_220 = 0, uVar13 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
      puVar12 = local_1e0;
      uVar8 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bc0f48 to 00bc0f4b has its CatchHandler @ 00bc151c */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bc13f4;
      }
      uVar13 = (ulong)local_1fc;
      plVar16 = *(long **)((long)local_1e0 + lVar24 + 0x28);
      lVar17 = *plVar16;
      if ((lVar17 == 0) || (lVar14 = lVar17, (ulong)(plVar16[1] - lVar17) < uVar13)) {
        lVar17 = FUN_014cc7ac((long)local_1e0 + lVar24 + 8,uVar13,uVar13,0xffffffffffffffff);
        plVar16 = *(long **)((long)puVar12 + lVar24 + 0x28);
        lVar14 = *plVar16;
      }
      *plVar16 = lVar14 + uVar13;
      *(long *)((long)puVar12 + lVar24 + 0x50) = lVar17;
      *(ulong *)((long)puVar12 + lVar24 + 0x58) = lVar17 + uVar13;
      if ((uVar8 != 0) && (lVar17 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar12 + lVar24 + 0x60) = uVar13;
      *(long *)((long)puVar12 + lVar24 + 0x68) = lVar17;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar24 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar24 + 0x60);
                    /* try { // try from 00bc0e78 to 00bc0eb7 has its CatchHandler @ 00bc1790 */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),local_f0);
      lVar23 = lVar23 + 1;
      lVar24 = lVar24 + 0x70;
    } while (lVar23 < local_1c4);
  }
  pppuVar22 = &local_130;
                    /* try { // try from 00bc0ec8 to 00bc0ecf has its CatchHandler @ 00bc1660 */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc0edc to 00bc0ee3 has its CatchHandler @ 00bc165c */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bc0ee4 to 00bc0ef3 has its CatchHandler @ 00bc1654 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar23 = local_208;
  local_208 = 0;
  plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar16 == (long *)0x0) {
    uVar8 = 0;
    pppuVar20 = (undefined8 ***)0x0;
  }
  else {
    uVar8 = (**(code **)(*plVar16 + 0x28))(plVar16);
    uVar8 = ~uVar8 & 1;
    uVar9 = (**(code **)(*plVar16 + 0x28))(plVar16);
    pppuVar20 = (undefined8 ***)((ulong)plVar16 | (ulong)~uVar9 & 1);
  }
                    /* try { // try from 00bc0f58 to 00bc0f5f has its CatchHandler @ 00bc164c */
  plVar10 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc0f64 to 00bc0f6f has its CatchHandler @ 00bc163c */
  FUN_00fd852c(plVar10,1,2);
  *plVar10 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar23 == 0) {
LAB_00bc1500:
                    /* try { // try from 00bc1500 to 00bc1503 has its CatchHandler @ 00bc16c8 */
    FUN_006b48cc();
LAB_00bc1504:
                    /* try { // try from 00bc1504 to 00bc1507 has its CatchHandler @ 00bc15f8 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bc0f84 to 00bc0f8f has its CatchHandler @ 00bc16c8 */
    FUN_00fd84d0(plVar10,lVar23);
    local_148 = plVar10;
                    /* try { // try from 00bc0f94 to 00bc0f9b has its CatchHandler @ 00bc1630 */
    plVar11 = (long *)FUN_00fd8478(lVar23);
    local_160 = 0;
    if (plVar11 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar9 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_160 = (ulong)plVar11 | (ulong)~uVar9 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bc1504;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar11 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_160 & 3, local_160 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = pppuVar20;
    local_168 = plVar10;
    if ((*(byte *)(lVar23 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bc1060 to 00bc1063 has its CatchHandler @ 00bc1684 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar12;
      local_138 = (long *)puVar12[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar10 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar18 = 0;
      }
      else {
        uVar13 = FUN_00fd844c(local_168);
        pppuVar20 = local_178;
        if ((uVar13 & 1) == 0) {
          uVar18 = local_170._0_1_;
          local_178 = (undefined8 ***)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = pppuVar20;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar18);
          local_100 = plVar10;
          pppuVar22 = pppuVar20;
        }
        else {
          uVar18 = 0;
          plVar10 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bc10e8 to 00bc10ef has its CatchHandler @ 00bc15b8 */
      ppuVar15 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar15 + 5) = 0;
      ppuVar15[6] = (undefined8 *)0x0;
      if ((plVar10 != (long *)0x0) && (uVar13 = FUN_00fd844c(plVar10), (uVar13 & 1) == 0)) {
        puVar12 = ppuVar15[6];
        local_110 = (undefined8 ***)0x0;
        ppuVar15[4] = pppuVar22;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar15[1] = ppuStack_128;
        *ppuVar15 = local_130;
        ppuVar15[3] = local_118;
        ppuVar15[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar12 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar15 + 5) == '\0') {
            FUN_00fd90b4();
            puVar12 = ppuVar15[6];
          }
                    /* try { // try from 00bc1140 to 00bc1143 has its CatchHandler @ 00bc1510 */
          FUN_006bf548(puVar12);
        }
        *(undefined1 *)(ppuVar15 + 5) = uVar18;
        ppuVar15[6] = plVar10;
      }
      local_80 = FUN_00bc215c;
      local_78 = FUN_00bc2748;
      local_b0 = ppuVar15;
      FUN_00bc20c0(&local_130);
                    /* try { // try from 00bc116c to 00bc117f has its CatchHandler @ 00bc1598 */
      FUN_00fd8658(lVar23,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar10 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar24 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar24 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      FUN_00bc20c0(&local_198);
                    /* try { // try from 00bc11d4 to 00bc11d7 has its CatchHandler @ 00bc1594 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar16 != (long *)0x0) && (uVar8 == 0)) {
        (**(code **)(*plVar16 + 0x30))(plVar16);
      }
      FUN_00fd90b4(lVar23);
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar16 == (long *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar8 = (**(code **)(*plVar16 + 0x28))(plVar16);
        uVar13 = (ulong)plVar16 | (ulong)~uVar8 & 1;
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)(uVar13 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar13 & 3) == 0)) {
        (**(code **)(*(long *)(uVar13 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar13 = local_210 & 3, local_210 = 0, uVar13 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
                    /* try { // try from 00bc128c to 00bc128f has its CatchHandler @ 00bc1590 */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar16 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar16 == (long *)0x0) || (uVar13 = local_220 & 3, local_220 = 0, uVar13 != 0)) {
        if (local_1f8 != local_1f0) goto LAB_00bc12d0;
      }
      else {
        (**(code **)(*plVar16 + 0x30))();
        if (local_1f8 != local_1f0) {
LAB_00bc12d0:
          puVar1 = PTR_PTR_0199d768;
          if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc12f0 to 00bc130b has its CatchHandler @ 00bc1518 */
            FUN_00bba1ec(PTR_PTR_0199d768,1,
                         "Deleting {} corrupted entrees. key type: {}, data type: {}",0x3a,
                         (long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
          }
          uVar2 = *param_2;
          uVar3 = param_2[1];
                    /* try { // try from 00bc1310 to 00bc131b has its CatchHandler @ 00bc158c */
          FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bc1320 to 00bc1333 has its CatchHandler @ 00bc1574 */
          FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4));
          ppuVar15 = local_130;
          local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bc133c to 00bc1343 has its CatchHandler @ 00bc1520 */
          FUN_009019e0(ppuVar15);
          if (ppuVar15 != (undefined8 **)0x0) {
            lVar23 = FUN_0192a880(0xffffffffffffffff,ppuVar15 + 1);
            if (lVar23 == 0) {
              (*(code *)(*ppuVar15)[2])(ppuVar15);
            }
            ppuVar15 = local_130;
            if ((local_130 != (undefined8 **)0x0) &&
               (lVar23 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar23 == 0)) {
              (*(code *)(*ppuVar15)[2])(ppuVar15);
            }
          }
          if (local_b0 != (undefined8 **)0x0) {
            ppuStack_a8 = local_b0;
            free(local_b0);
          }
          if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bc13b8 to 00bc13cb has its CatchHandler @ 00bc1514 */
            thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                               "Failed to clean up invalid entry",0x20);
          }
        }
      }
LAB_00bc13f4:
      pvVar7 = pvStack_1a8;
      pvVar6 = local_1b0;
      local_1b0 = (void *)0x0;
      pvStack_1a8 = (void *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = pvVar7;
      param_1[2] = pvVar6;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar12 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar12) {
          puVar21 = local_1d8 + -0xe;
          (**(code **)*puVar21)(puVar21);
          local_1d8 = puVar21;
        }
        local_1d8 = puVar12;
        free(local_1e0);
      }
      pvVar6 = local_1b0;
      pvVar7 = pvStack_1a8;
      if (local_1b0 != (void *)0x0) {
        while (pvVar5 = pvVar7, pvVar5 != pvVar6) {
          __ptr = *(void **)((long)pvVar5 + -0x20);
          pvVar7 = (void *)((long)pvVar5 + -0x28);
          if (__ptr != (void *)0x0) {
            *(void **)((long)pvVar5 + -0x18) = __ptr;
            free(__ptr);
          }
        }
        pvStack_1a8 = pvVar6;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_00bc150c;
    }
  }
                    /* try { // try from 00bc1508 to 00bc150b has its CatchHandler @ 00bc1684 */
  FUN_006b6680();
LAB_00bc150c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bc1a90  FUN_00bc1a90  size=272

void FUN_00bc1a90(long *param_1,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *__ptr;
  void *__ptr_00;
  void *pvVar4;
  long lVar5;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * -0x3333333333333333) < param_2) {
    if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar4 = (void *)param_1[1];
    lVar3 = FUN_0068b3fc(param_2 * 0x28);
    lVar1 = lVar3 + ((long)pvVar4 - (long)__ptr_00);
    lVar3 = lVar3 + param_2 * 0x28;
    lVar5 = lVar1;
    if ((long)pvVar4 - (long)__ptr_00 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
    }
    else {
      do {
        lVar5 = lVar5 + -0x28;
        pvVar4 = (void *)((long)pvVar4 + -0x28);
        FUN_00ee1a44(lVar5,pvVar4);
      } while (__ptr_00 != pvVar4);
      __ptr_00 = (void *)*param_1;
      pvVar4 = (void *)param_1[1];
      *param_1 = lVar5;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
      while (pvVar2 = pvVar4, pvVar2 != __ptr_00) {
        __ptr = *(void **)((long)pvVar2 + -0x20);
        pvVar4 = (void *)((long)pvVar2 + -0x28);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x18) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00bc1ba0  FUN_00bc1ba0  size=148

void FUN_00bc1ba0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc1c00 to 00bc1c07 has its CatchHandler @ 00bc1c34 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bc1c20 to 00bc1c23 has its CatchHandler @ 00bc1c38 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bc1c3c  FUN_00bc1c3c  size=752

void FUN_00bc1c3c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bc1cb4:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bc1ca4:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bc1cb4;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bc1ca4;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bc1cfc;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bc1d0c;
LAB_00bc1d28:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bc1d3c;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bc1d88;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bc1e94 to 00bc1eaf has its CatchHandler @ 00bc1f38 */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bc1cfc:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bc1d28;
LAB_00bc1d0c:
                    /* try { // try from 00bc1d0c to 00bc1d7b has its CatchHandler @ 00bc1f38 */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bc1d3c:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bc1d88:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bc1ebc to 00bc1ebf has its CatchHandler @ 00bc1f30 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bc1dec to 00bc1df7 has its CatchHandler @ 00bc1f84 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bc1e04 to 00bc1e0b has its CatchHandler @ 00bc1f2c */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc1ec0 to 00bc1ec3 has its CatchHandler @ 00bc1f84 */
  FUN_006b6160();
}


// ==== 00bc1ff4  FUN_00bc1ff4  size=200

undefined8 FUN_00bc1ff4(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bc2094 to 00bc2097 has its CatchHandler @ 00bc20bc */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bc1ba0(param_2);
  return 0;
}


// ==== 00bc20c0  FUN_00bc20c0  size=148

void FUN_00bc20c0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc2120 to 00bc2127 has its CatchHandler @ 00bc2154 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bc2140 to 00bc2143 has its CatchHandler @ 00bc2158 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bc215c  FUN_00bc215c  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc215c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  int *piVar5;
  void *__ptr;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 local_f0;
  int local_e8;
  undefined8 local_e0;
  long *local_d8;
  undefined1 auStack_d0 [8];
  undefined2 local_c8 [4];
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined2 local_a8;
  int local_a0 [2];
  void *local_98;
  void *local_90;
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_98 = (void *)*param_3;
    *param_3 = 0;
    local_f0 = 0;
    local_a0[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_a0);
    if (local_a0[0] == 0) {
      if (local_98 != (void *)0x0) {
        local_90 = local_98;
        free(local_98);
      }
    }
    else if (local_a0[0] == 1) {
      FUN_018f5594(&local_98);
    }
    FUN_018f5594(&local_f0);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar8 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar8 == (long *)0x0) {
      local_d8 = (long *)0x0;
      iVar2 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar8 + 0x28))(plVar8);
      if ((uVar4 & 1) == 0) goto LAB_00bc2208;
      iVar2 = *piVar5;
      local_d8 = plVar8;
    }
    if (iVar2 != 0) goto LAB_00bc2218;
LAB_00bc2234:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bc2240 to 00bc2243 has its CatchHandler @ 00bc263c */
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bc2284;
      }
      else {
        lVar10 = 0;
        lVar7 = 0;
        lVar6 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar6 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
          local_c8[0] = 0;
          local_c0 = (void *)0x0;
          local_b8 = (void *)0x0;
          local_a8 = 0;
          local_b0 = 0;
          FUN_014cb7ac(local_a0,0,*(undefined8 *)(*(long *)*param_4 + lVar10 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar10 + 0x58));
                    /* try { // try from 00bc23f4 to 00bc2403 has its CatchHandler @ 00bc2454 */
          FUN_00bc2794(local_a0,local_c8,0);
          FUN_014cb7d8(local_a0);
          lVar9 = param_4[2];
          lVar1 = *(long *)(lVar9 + 0x18);
          if (lVar1 == *(long *)(lVar9 + 0x20)) {
                    /* try { // try from 00bc2438 to 00bc243f has its CatchHandler @ 00bc2648 */
            FUN_00bc28d4(lVar9 + 0x10,local_c8);
          }
          else {
                    /* try { // try from 00bc241c to 00bc2427 has its CatchHandler @ 00bc2650 */
            FUN_00ee19cc(lVar1,local_c8);
            *(long *)(lVar9 + 0x18) = lVar1 + 0x28;
          }
          if (local_c0 != (void *)0x0) {
            local_b8 = local_c0;
            free(local_c0);
          }
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x48;
          lVar10 = lVar10 + 0x70;
        } while (lVar7 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bc2284;
    }
  }
  else {
LAB_00bc2208:
    local_d8 = (long *)((ulong)plVar8 | 1);
    if (*piVar5 == 0) goto LAB_00bc2234;
LAB_00bc2218:
                    /* try { // try from 00bc2218 to 00bc2223 has its CatchHandler @ 00bc2680 */
    FUN_007bace8(auStack_d0,piVar5);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc2264 to 00bc2277 has its CatchHandler @ 00bc2680 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bc2284:
  local_e8 = 0;
  uVar4 = param_4[4];
  plVar8 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar8 != (long *)0x0) && (param_4[4] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar8 + 0x30))();
  }
  lVar6 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar6 == 0) {
                    /* try { // try from 00bc25fc to 00bc25ff has its CatchHandler @ 00bc2678 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar6);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar6 + 0x88) = local_e8;
      if (local_e8 == 1) {
        *(undefined8 *)(lVar6 + 0x90) = local_e0;
        local_e0 = 0;
      }
                    /* try { // try from 00bc22e8 to 00bc22f3 has its CatchHandler @ 00bc26d8 */
      FUN_00fd9030(lVar6,&local_d8);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar6);
      }
                    /* try { // try from 00bc2300 to 00bc2307 has its CatchHandler @ 00bc2674 */
      FUN_006bf548(lVar6);
      if (local_e8 == 1) {
        FUN_018f5594(&local_e0);
      }
      plVar8 = (long *)((ulong)local_d8 & 0xfffffffffffffffc);
      if ((plVar8 != (long *)0x0) &&
         (uVar4 = (ulong)local_d8 & 3, local_d8 = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar8 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc2600 to 00bc2603 has its CatchHandler @ 00bc26d8 */
  FUN_006b6160();
}


// ==== 00bc2748  FUN_00bc2748  size=76

undefined8 FUN_00bc2748(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bc20c0(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bc2794  FUN_00bc2794  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00bc2794(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00bc2820 to 00bc282b has its CatchHandler @ 00bc288c */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ee15fc(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00bc28d4  FUN_00bc28d4  size=356

void FUN_00bc28d4(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *__ptr_00;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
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
  lVar6 = lVar3 + lVar5 * 8;
                    /* try { // try from 00bc2970 to 00bc297b has its CatchHandler @ 00bc2a38 */
  FUN_00ee19cc(lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x28;
  lVar5 = lVar6 + 0x28;
  if (pvVar7 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x28;
      pvVar7 = (void *)((long)pvVar7 + -0x28);
      FUN_00ee1a44(lVar6,pvVar7);
    } while (__ptr != pvVar7);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (pvVar2 = pvVar7, pvVar2 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar2 + -0x20);
      pvVar7 = (void *)((long)pvVar2 + -0x28);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x18) = __ptr_00;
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


// ==== 00bc2a50  FUN_00bc2a50  size=100

void FUN_00bc2a50(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019427f0;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bc2ab4  FUN_00bc2ab4  size=108

void FUN_00bc2ab4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019427f0;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bc2b20  FUN_00bc2b20  size=140

void FUN_00bc2b20(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *__ptr;
  undefined1 auStack_58 [16];
  void *local_48;
  void *local_40;
  
                    /* try { // try from 00bc2b38 to 00bc2b3f has its CatchHandler @ 00bc2c00 */
  FUN_00bc0974(auStack_58,param_1 + 0xa0);
                    /* try { // try from 00bc2b40 to 00bc2b4b has its CatchHandler @ 00bc2bac */
  FUN_00bc08b4(param_1,auStack_58);
  pvVar2 = local_48;
  if (local_48 != (void *)0x0) {
    while (pvVar1 = local_40, pvVar1 != pvVar2) {
      __ptr = *(void **)((long)pvVar1 + -0x20);
      local_40 = (void *)((long)pvVar1 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x18) = __ptr;
        free(__ptr);
      }
    }
    local_40 = pvVar2;
    free(local_48);
  }
  return;
}


// ==== 00bc2c4c  FUN_00bc2c4c  size=72

void FUN_00bc2c4c(long *param_1)

{
  long *plVar1;
  
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    plVar1 = param_1 + 0x11;
    if (*plVar1 != 0) {
      FUN_00ba8d34(plVar1);
      free((void *)*plVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00bc2c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bc2c94  FUN_00bc2c94  size=172

void FUN_00bc2c94(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bc2d38 to 00bc2d3f has its CatchHandler @ 00bc2d40 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bc2d54  FUN_00bc2d54  size=3072

void FUN_00bc2d54(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 **ppuVar13;
  void *pvVar14;
  undefined8 *puVar15;
  int extraout_w1;
  long *plVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined1 uVar19;
  void **ppvVar20;
  undefined8 ***pppuVar21;
  undefined8 *puVar22;
  undefined8 ***pppuVar23;
  undefined8 *puVar24;
  long lVar25;
  long lVar26;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  undefined8 *local_1b0;
  undefined8 *puStack_1a8;
  undefined8 local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 ***local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 ***local_110;
  long *local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  puStack_1a8 = (undefined8 *)0x0;
  local_1a0 = 0;
  local_1b0 = (undefined8 *)0x0;
  local_1b8 = 0;
                    /* try { // try from 00bc2dac to 00bc2db3 has its CatchHandler @ 00bc3ab8 */
  FUN_00bc3f34(&local_1b0,*(long *)(param_2 + 8) - *(long *)(param_2 + 6) >> 4);
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_2;
  local_d8 = param_2[1];
  local_d0 = 2;
  local_1c4 = (int)((ulong)(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) >> 4);
                    /* try { // try from 00bc2df0 to 00bc2df7 has its CatchHandler @ 00bc3aa8 */
  FUN_00bb5a74(&local_1e0,(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) * 0x10000000 >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar26 = 0;
    lVar25 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar10 = (undefined8 *)(*(long *)(param_2 + 6) + lVar25 * 0x10);
      uStack_e0 = puVar10[1];
      local_e8 = *puVar10;
      local_1fc = 0;
                    /* try { // try from 00bc2e3c to 00bc2e43 has its CatchHandler @ 00bc3dec */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc2e50 to 00bc2e5b has its CatchHandler @ 00bc3c40 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),local_f0);
                    /* try { // try from 00bc2e5c to 00bc2e6b has its CatchHandler @ 00bc3d9c */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar18 = local_208;
      local_208 = 0;
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar16 == (long *)0x0) {
        uVar6 = 0;
        ppvVar20 = (void **)0x0;
      }
      else {
        uVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
        uVar6 = ~uVar6 & 1;
        uVar7 = (**(code **)(*plVar16 + 0x28))(plVar16);
        ppvVar20 = (void **)((ulong)plVar16 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bc2ebc to 00bc2ec3 has its CatchHandler @ 00bc3c38 */
      plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc2ec8 to 00bc2ed3 has its CatchHandler @ 00bc3d00 */
      FUN_00fd852c(plVar8,1,2);
      *plVar8 = (long)puVar1;
      if (lVar18 == 0) {
                    /* try { // try from 00bc3938 to 00bc393b has its CatchHandler @ 00bc3c84 */
        FUN_006b48cc();
LAB_00bc393c:
                    /* try { // try from 00bc393c to 00bc393f has its CatchHandler @ 00bc3c48 */
        FUN_006b48cc();
LAB_00bc3940:
                    /* try { // try from 00bc3940 to 00bc3943 has its CatchHandler @ 00bc3c2c */
        FUN_006b6680();
        goto LAB_00bc3944;
      }
                    /* try { // try from 00bc2ee0 to 00bc2eeb has its CatchHandler @ 00bc3c30 */
      FUN_00fd84d0(plVar8,lVar18);
      local_148 = plVar8;
                    /* try { // try from 00bc2ef0 to 00bc2ef7 has its CatchHandler @ 00bc3cc4 */
      plVar9 = (long *)FUN_00fd8478(lVar18);
      local_160 = 0;
      if (plVar9 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_160 = (ulong)plVar9 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bc393c;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar9 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) && (uVar11 = local_160 & 3, local_160 = 0, uVar11 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      plVar9 = local_148;
      local_198 = (undefined8 **)local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 ***)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar20;
      local_170 = plVar8;
      if ((*(byte *)(lVar18 + 0x50) & 0x6c) != 0) goto LAB_00bc3940;
                    /* try { // try from 00bc2fb8 to 00bc2fbb has its CatchHandler @ 00bc3c98 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar10;
      local_138 = (long *)puVar10[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar8 = local_170;
      local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar8;
      }
      else {
        uVar11 = FUN_00fd844c(local_170);
        ppvVar20 = ppvStack_180;
        if ((uVar11 & 1) == 0) {
          uVar19 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 ***)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar20;
          local_110 = (undefined8 ***)CONCAT71(local_110._1_7_,uVar19);
          local_108 = plVar8;
          local_88 = (long *)0x0;
          uVar11 = FUN_00fd844c(plVar8);
          if ((uVar11 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar20;
            local_108 = (long *)0x0;
            local_90 = uVar19;
            local_88 = plVar8;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bc4140;
      local_78 = FUN_00bc44f8;
      FUN_00bc40a4(&local_130);
                    /* try { // try from 00bc3088 to 00bc309b has its CatchHandler @ 00bc3bdc */
      FUN_00fd8658(lVar18,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar8 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar12 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      FUN_00bc40a4(&local_198);
                    /* try { // try from 00bc30f0 to 00bc30f3 has its CatchHandler @ 00bc3c8c */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar16 != (long *)0x0) && (uVar6 == 0)) {
        (**(code **)(*plVar16 + 0x30))(plVar16);
      }
      FUN_00fd90b4(lVar18);
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar16 == (long *)0x0) {
        uVar11 = 0;
      }
      else {
        uVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
        uVar11 = (ulong)plVar16 | (ulong)~uVar6 & 1;
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)(uVar11 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar11 & 3) == 0)) {
        (**(code **)(*(long *)(uVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar11 = local_210 & 3, local_210 = 0, uVar11 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
                    /* try { // try from 00bc31a8 to 00bc31ab has its CatchHandler @ 00bc3bd8 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar16 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar11 = local_220 & 3, local_220 = 0, uVar11 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
      puVar10 = local_1e0;
      uVar6 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bc332c to 00bc332f has its CatchHandler @ 00bc3960 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bc37d8;
      }
      uVar11 = (ulong)local_1fc;
      plVar16 = *(long **)((long)local_1e0 + lVar26 + 0x28);
      lVar18 = *plVar16;
      if ((lVar18 == 0) || (lVar12 = lVar18, (ulong)(plVar16[1] - lVar18) < uVar11)) {
        lVar18 = FUN_014cc7ac((long)local_1e0 + lVar26 + 8,uVar11,uVar11,0xffffffffffffffff);
        plVar16 = *(long **)((long)puVar10 + lVar26 + 0x28);
        lVar12 = *plVar16;
      }
      *plVar16 = lVar12 + uVar11;
      *(long *)((long)puVar10 + lVar26 + 0x50) = lVar18;
      *(ulong *)((long)puVar10 + lVar26 + 0x58) = lVar18 + uVar11;
      if ((uVar6 != 0) && (lVar18 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar10 + lVar26 + 0x60) = uVar11;
      *(long *)((long)puVar10 + lVar26 + 0x68) = lVar18;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar26 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar26 + 0x60);
                    /* try { // try from 00bc325c to 00bc329b has its CatchHandler @ 00bc3bd4 */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),local_f0);
      lVar25 = lVar25 + 1;
      lVar26 = lVar26 + 0x70;
    } while (lVar25 < local_1c4);
  }
  pppuVar23 = &local_130;
                    /* try { // try from 00bc32ac to 00bc32b3 has its CatchHandler @ 00bc3aa4 */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc32c0 to 00bc32c7 has its CatchHandler @ 00bc3aa0 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bc32c8 to 00bc32d7 has its CatchHandler @ 00bc3a98 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar25 = local_208;
  local_208 = 0;
  plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar16 == (long *)0x0) {
    uVar6 = 0;
    pppuVar21 = (undefined8 ***)0x0;
  }
  else {
    uVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
    uVar6 = ~uVar6 & 1;
    uVar7 = (**(code **)(*plVar16 + 0x28))(plVar16);
    pppuVar21 = (undefined8 ***)((ulong)plVar16 | (ulong)~uVar7 & 1);
  }
                    /* try { // try from 00bc333c to 00bc3343 has its CatchHandler @ 00bc3a90 */
  plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc3348 to 00bc3353 has its CatchHandler @ 00bc3a80 */
  FUN_00fd852c(plVar8,1,2);
  *plVar8 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar25 == 0) {
LAB_00bc3944:
                    /* try { // try from 00bc3944 to 00bc3947 has its CatchHandler @ 00bc3b0c */
    FUN_006b48cc();
LAB_00bc3948:
                    /* try { // try from 00bc3948 to 00bc394b has its CatchHandler @ 00bc3a3c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bc3368 to 00bc3373 has its CatchHandler @ 00bc3b0c */
    FUN_00fd84d0(plVar8,lVar25);
    local_148 = plVar8;
                    /* try { // try from 00bc3378 to 00bc337f has its CatchHandler @ 00bc3a74 */
    plVar9 = (long *)FUN_00fd8478(lVar25);
    local_160 = 0;
    if (plVar9 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar7 = (**(code **)(*plVar9 + 0x28))(plVar9);
      local_160 = (ulong)plVar9 | (ulong)~uVar7 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bc3948;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar9 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar11 = local_160 & 3, local_160 = 0, uVar11 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    plVar9 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = pppuVar21;
    local_168 = plVar8;
    if ((*(byte *)(lVar25 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bc3444 to 00bc3447 has its CatchHandler @ 00bc3ac8 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar10;
      local_138 = (long *)puVar10[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar8 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar19 = 0;
      }
      else {
        uVar11 = FUN_00fd844c(local_168);
        pppuVar21 = local_178;
        if ((uVar11 & 1) == 0) {
          uVar19 = local_170._0_1_;
          local_178 = (undefined8 ***)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = pppuVar21;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar19);
          local_100 = plVar8;
          pppuVar23 = pppuVar21;
        }
        else {
          uVar19 = 0;
          plVar8 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bc34cc to 00bc34d3 has its CatchHandler @ 00bc39fc */
      ppuVar13 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar13 + 5) = 0;
      ppuVar13[6] = (undefined8 *)0x0;
      if ((plVar8 != (long *)0x0) && (uVar11 = FUN_00fd844c(plVar8), (uVar11 & 1) == 0)) {
        puVar10 = ppuVar13[6];
        local_110 = (undefined8 ***)0x0;
        ppuVar13[4] = pppuVar23;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar13[1] = ppuStack_128;
        *ppuVar13 = local_130;
        ppuVar13[3] = local_118;
        ppuVar13[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar10 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar13 + 5) == '\0') {
            FUN_00fd90b4();
            puVar10 = ppuVar13[6];
          }
                    /* try { // try from 00bc3524 to 00bc3527 has its CatchHandler @ 00bc3954 */
          FUN_006bf548(puVar10);
        }
        *(undefined1 *)(ppuVar13 + 5) = uVar19;
        ppuVar13[6] = plVar8;
      }
      local_80 = FUN_00bc4660;
      local_78 = FUN_00bc4d1c;
      local_b0 = ppuVar13;
      FUN_00bc45c4(&local_130);
                    /* try { // try from 00bc3550 to 00bc3563 has its CatchHandler @ 00bc39dc */
      FUN_00fd8658(lVar25,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar8 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar26 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar26 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      FUN_00bc45c4(&local_198);
                    /* try { // try from 00bc35b8 to 00bc35bb has its CatchHandler @ 00bc39d8 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar16 != (long *)0x0) && (uVar6 == 0)) {
        (**(code **)(*plVar16 + 0x30))(plVar16);
      }
      FUN_00fd90b4(lVar25);
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar16 == (long *)0x0) {
        uVar11 = 0;
      }
      else {
        uVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
        uVar11 = (ulong)plVar16 | (ulong)~uVar6 & 1;
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)(uVar11 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar11 & 3) == 0)) {
        (**(code **)(*(long *)(uVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar16 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar11 = local_210 & 3, local_210 = 0, uVar11 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
                    /* try { // try from 00bc3670 to 00bc3673 has its CatchHandler @ 00bc39d4 */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar16 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar16 == (long *)0x0) || (uVar11 = local_220 & 3, local_220 = 0, uVar11 != 0)) {
        if (local_1f8 != local_1f0) goto LAB_00bc36b4;
      }
      else {
        (**(code **)(*plVar16 + 0x30))();
        if (local_1f8 != local_1f0) {
LAB_00bc36b4:
          puVar1 = PTR_PTR_0199d768;
          if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc36d4 to 00bc36ef has its CatchHandler @ 00bc395c */
            FUN_00bba1ec(PTR_PTR_0199d768,1,
                         "Deleting {} corrupted entrees. key type: {}, data type: {}",0x3a,
                         (long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
          }
          uVar2 = *param_2;
          uVar3 = param_2[1];
                    /* try { // try from 00bc36f4 to 00bc36ff has its CatchHandler @ 00bc39d0 */
          FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bc3704 to 00bc3717 has its CatchHandler @ 00bc39b8 */
          FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4));
          ppuVar13 = local_130;
          local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bc3720 to 00bc3727 has its CatchHandler @ 00bc3964 */
          FUN_009019e0(ppuVar13);
          if (ppuVar13 != (undefined8 **)0x0) {
            lVar25 = FUN_0192a880(0xffffffffffffffff,ppuVar13 + 1);
            if (lVar25 == 0) {
              (*(code *)(*ppuVar13)[2])(ppuVar13);
            }
            ppuVar13 = local_130;
            if ((local_130 != (undefined8 **)0x0) &&
               (lVar25 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar25 == 0)) {
              (*(code *)(*ppuVar13)[2])(ppuVar13);
            }
          }
          if (local_b0 != (undefined8 **)0x0) {
            ppuStack_a8 = local_b0;
            free(local_b0);
          }
          if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bc379c to 00bc37af has its CatchHandler @ 00bc3958 */
            thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                               "Failed to clean up invalid entry",0x20);
          }
        }
      }
LAB_00bc37d8:
      puVar22 = puStack_1a8;
      puVar10 = local_1b0;
      local_1b0 = (undefined8 *)0x0;
      puStack_1a8 = (undefined8 *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = puVar22;
      param_1[2] = puVar10;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar10 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar10) {
          puVar22 = local_1d8 + -0xe;
          (**(code **)*puVar22)(puVar22);
          local_1d8 = puVar22;
        }
        local_1d8 = puVar10;
        free(local_1e0);
      }
      puVar10 = local_1b0;
      puVar22 = puStack_1a8;
      if (local_1b0 != (undefined8 *)0x0) {
        while (puVar5 = puVar22, puVar5 != puVar10) {
          pvVar14 = (void *)puVar5[-4];
          if (pvVar14 != (void *)0x0) {
            puVar5[-3] = pvVar14;
            free(pvVar14);
          }
          puVar24 = (undefined8 *)puVar5[-7];
          puVar22 = puVar5 + -10;
          if (puVar24 != (undefined8 *)0x0) {
            puVar17 = (undefined8 *)puVar5[-6];
            puVar15 = puVar24;
            if (puVar17 != puVar24) {
              do {
                puVar15 = puVar17 + -4;
                pvVar14 = (void *)*puVar15;
                if (pvVar14 != (void *)0x0) {
                  puVar17[-3] = pvVar14;
                  free(pvVar14);
                }
                puVar17 = puVar15;
              } while (puVar24 != puVar15);
              puVar15 = (undefined8 *)puVar5[-7];
            }
            puVar5[-6] = puVar24;
            free(puVar15);
          }
          pvVar14 = (void *)*puVar22;
          if (pvVar14 != (void *)0x0) {
            puVar5[-9] = pvVar14;
            free(pvVar14);
          }
        }
        puStack_1a8 = puVar10;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_00bc3950;
    }
  }
                    /* try { // try from 00bc394c to 00bc394f has its CatchHandler @ 00bc3ac8 */
  FUN_006b6680();
LAB_00bc3950:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bc3f34  FUN_00bc3f34  size=368

void FUN_00bc3f34(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  
  __ptr = (undefined8 *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * -0x3333333333333333) < param_2) {
    if (0x333333333333333 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar7 = (undefined8 *)param_1[1];
    lVar3 = FUN_0068b3fc(param_2 * 0x50);
    lVar1 = lVar3 + ((long)puVar7 - (long)__ptr);
    lVar3 = lVar3 + param_2 * 0x50;
    lVar8 = lVar1;
    if ((long)puVar7 - (long)__ptr == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
    }
    else {
      do {
        lVar8 = lVar8 + -0x50;
        puVar7 = puVar7 + -10;
        FUN_00ee4a98(lVar8,puVar7);
      } while (__ptr != puVar7);
      __ptr = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)param_1[1];
      *param_1 = lVar8;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
      while (puVar2 = puVar7, puVar2 != __ptr) {
        pvVar4 = (void *)puVar2[-4];
        if (pvVar4 != (void *)0x0) {
          puVar2[-3] = pvVar4;
          free(pvVar4);
        }
        puVar9 = (undefined8 *)puVar2[-7];
        puVar7 = puVar2 + -10;
        if (puVar9 != (undefined8 *)0x0) {
          puVar6 = (undefined8 *)puVar2[-6];
          puVar5 = puVar9;
          if (puVar6 != puVar9) {
            do {
              puVar5 = puVar6 + -4;
              pvVar4 = (void *)*puVar5;
              if (pvVar4 != (void *)0x0) {
                puVar6[-3] = pvVar4;
                free(pvVar4);
              }
              puVar6 = puVar5;
            } while (puVar9 != puVar5);
            puVar5 = (undefined8 *)puVar2[-7];
          }
          puVar2[-6] = puVar9;
          free(puVar5);
        }
        pvVar4 = (void *)*puVar7;
        if (pvVar4 != (void *)0x0) {
          puVar2[-9] = pvVar4;
          free(pvVar4);
        }
      }
    }
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00bc40a4  FUN_00bc40a4  size=148

void FUN_00bc40a4(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc4104 to 00bc410b has its CatchHandler @ 00bc4138 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bc4124 to 00bc4127 has its CatchHandler @ 00bc413c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bc4140  FUN_00bc4140  size=752

void FUN_00bc4140(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bc41b8:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bc41a8:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bc41b8;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bc41a8;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bc4200;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bc4210;
LAB_00bc422c:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bc4240;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bc428c;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bc4398 to 00bc43b3 has its CatchHandler @ 00bc443c */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bc4200:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bc422c;
LAB_00bc4210:
                    /* try { // try from 00bc4210 to 00bc427f has its CatchHandler @ 00bc443c */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bc4240:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bc428c:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bc43c0 to 00bc43c3 has its CatchHandler @ 00bc4434 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bc42f0 to 00bc42fb has its CatchHandler @ 00bc4488 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bc4308 to 00bc430f has its CatchHandler @ 00bc4430 */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc43c4 to 00bc43c7 has its CatchHandler @ 00bc4488 */
  FUN_006b6160();
}


// ==== 00bc44f8  FUN_00bc44f8  size=200

undefined8 FUN_00bc44f8(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bc4598 to 00bc459b has its CatchHandler @ 00bc45c0 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bc40a4(param_2);
  return 0;
}


// ==== 00bc45c4  FUN_00bc45c4  size=148

void FUN_00bc45c4(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc4624 to 00bc462b has its CatchHandler @ 00bc4658 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bc4644 to 00bc4647 has its CatchHandler @ 00bc465c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bc4660  FUN_00bc4660  size=944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc4660(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  void *__ptr;
  long lVar7;
  void *__ptr_00;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 local_118;
  int local_110;
  undefined8 local_108;
  long *local_100;
  undefined1 auStack_f8 [8];
  void *local_f0;
  void *pvStack_e8;
  void *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  undefined3 local_b8;
  undefined5 uStack_b5;
  undefined3 uStack_b0;
  undefined8 uStack_ad;
  undefined1 auStack_a0 [64];
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    pvStack_e8 = (void *)*param_3;
    *param_3 = 0;
    local_118 = 0;
    local_f0 = (void *)CONCAT44(local_f0._4_4_,1);
    FUN_00ba0de8(param_1 + 0x88,&local_f0);
    if ((int)local_f0 == 0) {
      if (pvStack_e8 != (void *)0x0) {
        local_e0 = pvStack_e8;
        free(pvStack_e8);
      }
    }
    else if ((int)local_f0 == 1) {
      FUN_018f5594(&pvStack_e8);
    }
    FUN_018f5594(&local_118);
  }
  piVar6 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_100 = (long *)0x0;
      iVar1 = *piVar6;
    }
    else {
      uVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar5 & 1) == 0) goto LAB_00bc470c;
      iVar1 = *piVar6;
      local_100 = plVar9;
    }
    if (iVar1 == 0) goto LAB_00bc4738;
LAB_00bc471c:
                    /* try { // try from 00bc471c to 00bc4727 has its CatchHandler @ 00bc4c54 */
    FUN_007bace8(auStack_f8,piVar6);
  }
  else {
LAB_00bc470c:
    local_100 = (long *)((ulong)plVar9 | 1);
    if (*piVar6 != 0) goto LAB_00bc471c;
LAB_00bc4738:
    __ptr_00 = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bc4744 to 00bc4747 has its CatchHandler @ 00bc4bac */
    piVar6 = (int *)FUN_01765d64();
    if (*piVar6 == 0) {
      if (0 < *(int *)param_4[1]) {
        lVar8 = 0;
        do {
          if (*(int *)((long)__ptr_00 + lVar8 * 0x48) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            goto LAB_00bc4b4c;
          }
          uStack_ad = 0;
          uStack_b0 = 0;
          uStack_c8 = 0;
          local_d0 = (undefined8 *)0x0;
          local_b8 = 0;
          uStack_b5 = 0;
          local_c0 = (void *)0x0;
          pvStack_e8 = (void *)0x0;
          local_f0 = (void *)0x0;
          local_d8 = (undefined8 *)0x0;
          local_e0 = (void *)0x0;
          lVar7 = *(long *)*param_4 + lVar8 * 0x70;
          FUN_014cb7ac(auStack_a0,0,*(undefined8 *)(lVar7 + 0x50),*(undefined8 *)(lVar7 + 0x58));
                    /* try { // try from 00bc48f8 to 00bc4907 has its CatchHandler @ 00bc49b8 */
          FUN_00a77e78(auStack_a0,&local_f0,0);
          FUN_014cb7d8(auStack_a0);
          lVar10 = param_4[2];
          lVar7 = *(long *)(lVar10 + 0x18);
          if (lVar7 == *(long *)(lVar10 + 0x20)) {
                    /* try { // try from 00bc493c to 00bc4943 has its CatchHandler @ 00bc4bb8 */
            FUN_00bc4d68(lVar10 + 0x10,&local_f0);
          }
          else {
                    /* try { // try from 00bc4920 to 00bc492b has its CatchHandler @ 00bc4bc0 */
            FUN_00ee47c4(lVar7,&local_f0);
            *(long *)(lVar10 + 0x18) = lVar7 + 0x50;
          }
          if (local_c0 != (void *)0x0) {
            local_b8 = SUB83(local_c0,0);
            uStack_b5 = (undefined5)((ulong)local_c0 >> 0x18);
            free(local_c0);
          }
          puVar4 = local_d8;
          puVar11 = local_d0;
          if (local_d8 != (undefined8 *)0x0) {
            while (puVar3 = puVar11, puVar3 != puVar4) {
              puVar11 = puVar3 + -4;
              __ptr = (void *)*puVar11;
              if (__ptr != (void *)0x0) {
                puVar3[-3] = __ptr;
                free(__ptr);
              }
            }
            local_d0 = puVar4;
            free(local_d8);
          }
          if (local_f0 != (void *)0x0) {
            pvStack_e8 = local_f0;
            free(local_f0);
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 < *(int *)param_4[1]);
      }
      if (__ptr_00 != (void *)0x0) {
LAB_00bc4b4c:
        free(__ptr_00);
      }
      goto LAB_00bc4788;
    }
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc4768 to 00bc477b has its CatchHandler @ 00bc4c54 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bc4788:
  local_110 = 0;
  uVar5 = param_4[4];
  plVar9 = (long *)(uVar5 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[4] = 0, (uVar5 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = param_4[6];
  cVar2 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00bc4b6c to 00bc4b6f has its CatchHandler @ 00bc4c4c */
    FUN_006b60c0();
  }
  else {
    uVar5 = FUN_00fd844c(lVar8);
    if ((uVar5 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_110;
      if (local_110 == 1) {
        *(undefined8 *)(lVar8 + 0x90) = local_108;
        local_108 = 0;
      }
                    /* try { // try from 00bc47ec to 00bc47f7 has its CatchHandler @ 00bc4cac */
      FUN_00fd9030(lVar8,&local_100);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00bc4804 to 00bc480b has its CatchHandler @ 00bc4c48 */
      FUN_006bf548(lVar8);
      if (local_110 == 1) {
        FUN_018f5594(&local_108);
      }
      plVar9 = (long *)((ulong)local_100 & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar5 = (ulong)local_100 & 3, local_100 = (long *)0x0, uVar5 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc4b70 to 00bc4b73 has its CatchHandler @ 00bc4cac */
  FUN_006b6160();
}


// ==== 00bc4d1c  FUN_00bc4d1c  size=76

undefined8 FUN_00bc4d1c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bc45c4(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bc4d68  FUN_00bc4d68  size=452

void FUN_00bc4d68(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  lVar8 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar8 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 4;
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
  lVar9 = lVar6 + lVar8 * 0x10;
                    /* try { // try from 00bc4e04 to 00bc4e0f has its CatchHandler @ 00bc4f2c */
  FUN_00ee47c4(lVar9,param_2);
  __ptr = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  lVar6 = lVar6 + uVar1 * 0x50;
  lVar8 = lVar9 + 0x50;
  if (puVar11 == __ptr) {
    *param_1 = lVar9;
    param_1[1] = lVar8;
    param_1[2] = lVar6;
  }
  else {
    do {
      lVar9 = lVar9 + -0x50;
      puVar11 = puVar11 + -10;
      FUN_00ee4a98(lVar9,puVar11);
    } while (__ptr != puVar11);
    __ptr = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    *param_1 = lVar9;
    param_1[1] = lVar8;
    param_1[2] = lVar6;
    while (puVar2 = puVar11, puVar2 != __ptr) {
      pvVar3 = (void *)puVar2[-4];
      if (pvVar3 != (void *)0x0) {
        puVar2[-3] = pvVar3;
        free(pvVar3);
      }
      puVar10 = (undefined8 *)puVar2[-7];
      puVar11 = puVar2 + -10;
      if (puVar10 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)puVar2[-6];
        puVar4 = puVar10;
        if (puVar5 != puVar10) {
          do {
            puVar4 = puVar5 + -4;
            pvVar3 = (void *)*puVar4;
            if (pvVar3 != (void *)0x0) {
              puVar5[-3] = pvVar3;
              free(pvVar3);
            }
            puVar5 = puVar4;
          } while (puVar10 != puVar4);
          puVar4 = (undefined8 *)puVar2[-7];
        }
        puVar2[-6] = puVar10;
        free(puVar4);
      }
      pvVar3 = (void *)*puVar11;
      if (pvVar3 != (void *)0x0) {
        puVar2[-9] = pvVar3;
        free(pvVar3);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00bc4f44  FUN_00bc4f44  size=100

void FUN_00bc4f44(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942850;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bc4fa8  FUN_00bc4fa8  size=108

void FUN_00bc4fa8(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942850;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bc5014  FUN_00bc5014  size=244

void FUN_00bc5014(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 auStack_68 [16];
  undefined8 *local_58;
  undefined8 *local_50;
  
                    /* try { // try from 00bc5030 to 00bc5037 has its CatchHandler @ 00bc51bc */
  FUN_00bc2d54(auStack_68,param_1 + 0xa0);
                    /* try { // try from 00bc5038 to 00bc5043 has its CatchHandler @ 00bc5108 */
  FUN_00bc2c94(param_1,auStack_68);
  puVar2 = local_58;
  if (local_58 != (undefined8 *)0x0) {
    while (puVar1 = local_50, puVar1 != puVar2) {
      pvVar3 = (void *)puVar1[-4];
      if (pvVar3 != (void *)0x0) {
        puVar1[-3] = pvVar3;
        free(pvVar3);
      }
      puVar7 = (undefined8 *)puVar1[-7];
      puVar6 = puVar1 + -10;
      if (puVar7 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)puVar1[-6];
        puVar4 = puVar7;
        if (puVar5 != puVar7) {
          do {
            puVar4 = puVar5 + -4;
            pvVar3 = (void *)*puVar4;
            if (pvVar3 != (void *)0x0) {
              puVar5[-3] = pvVar3;
              free(pvVar3);
            }
            puVar5 = puVar4;
          } while (puVar7 != puVar4);
          puVar4 = (undefined8 *)puVar1[-7];
        }
        puVar1[-6] = puVar7;
        free(puVar4);
      }
      pvVar3 = (void *)*puVar6;
      local_50 = puVar6;
      if (pvVar3 != (void *)0x0) {
        puVar1[-9] = pvVar3;
        free(pvVar3);
      }
    }
    local_50 = puVar2;
    free(local_58);
  }
  return;
}


// ==== 00bc5208  FUN_00bc5208  size=72

void FUN_00bc5208(long *param_1)

{
  long *plVar1;
  
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    plVar1 = param_1 + 0x11;
    if (*plVar1 != 0) {
      FUN_00ba9eb0(plVar1);
      free((void *)*plVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00bc524c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bc5250  FUN_00bc5250  size=172

void FUN_00bc5250(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bc52f4 to 00bc52fb has its CatchHandler @ 00bc52fc */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bc5310  FUN_00bc5310  size=2924

void FUN_00bc5310(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  int extraout_w1;
  long *plVar15;
  long lVar16;
  undefined1 uVar17;
  void **ppvVar18;
  undefined8 ***pppuVar19;
  undefined8 ***pppuVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 ***local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 ***local_110;
  long *local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
                    /* try { // try from 00bc5368 to 00bc536f has its CatchHandler @ 00bc5fe0 */
  FUN_00bc63c8(&local_1b0,*(long *)(param_2 + 8) - *(long *)(param_2 + 6) >> 4);
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_2;
  local_d8 = param_2[1];
  local_d0 = 2;
  local_1c4 = (int)((ulong)(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) >> 4);
                    /* try { // try from 00bc53a8 to 00bc53af has its CatchHandler @ 00bc5fd0 */
  FUN_00bb5a74(&local_1e0,(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) * 0x10000000 >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar23 = 0;
    lVar22 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar11 = (undefined8 *)(*(long *)(param_2 + 6) + lVar22 * 0x10);
      uStack_e0 = puVar11[1];
      local_e8 = *puVar11;
      local_1fc = 0;
                    /* try { // try from 00bc53f4 to 00bc53fb has its CatchHandler @ 00bc6314 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc5408 to 00bc5413 has its CatchHandler @ 00bc6168 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),local_f0);
                    /* try { // try from 00bc5414 to 00bc5423 has its CatchHandler @ 00bc62c4 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar16 = local_208;
      local_208 = 0;
      plVar15 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar15 == (long *)0x0) {
        uVar7 = 0;
        ppvVar18 = (void **)0x0;
      }
      else {
        uVar7 = (**(code **)(*plVar15 + 0x28))(plVar15);
        uVar7 = ~uVar7 & 1;
        uVar8 = (**(code **)(*plVar15 + 0x28))(plVar15);
        ppvVar18 = (void **)((ulong)plVar15 | (ulong)~uVar8 & 1);
      }
                    /* try { // try from 00bc5474 to 00bc547b has its CatchHandler @ 00bc6160 */
      plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc5480 to 00bc548b has its CatchHandler @ 00bc6228 */
      FUN_00fd852c(plVar9,1,2);
      *plVar9 = (long)puVar1;
      if (lVar16 == 0) {
                    /* try { // try from 00bc5e60 to 00bc5e63 has its CatchHandler @ 00bc61ac */
        FUN_006b48cc();
LAB_00bc5e64:
                    /* try { // try from 00bc5e64 to 00bc5e67 has its CatchHandler @ 00bc6170 */
        FUN_006b48cc();
LAB_00bc5e68:
                    /* try { // try from 00bc5e68 to 00bc5e6b has its CatchHandler @ 00bc6154 */
        FUN_006b6680();
        goto LAB_00bc5e6c;
      }
                    /* try { // try from 00bc5498 to 00bc54a3 has its CatchHandler @ 00bc6158 */
      FUN_00fd84d0(plVar9,lVar16);
      local_148 = plVar9;
                    /* try { // try from 00bc54a8 to 00bc54af has its CatchHandler @ 00bc61ec */
      plVar10 = (long *)FUN_00fd8478(lVar16);
      local_160 = 0;
      if (plVar10 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
        local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bc5e64;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      plVar10 = local_148;
      local_198 = (undefined8 **)local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 ***)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar18;
      local_170 = plVar9;
      if ((*(byte *)(lVar16 + 0x50) & 0x6c) != 0) goto LAB_00bc5e68;
                    /* try { // try from 00bc5570 to 00bc5573 has its CatchHandler @ 00bc61c0 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_170;
      local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar9;
      }
      else {
        uVar12 = FUN_00fd844c(local_170);
        ppvVar18 = ppvStack_180;
        if ((uVar12 & 1) == 0) {
          uVar17 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 ***)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar18;
          local_110 = (undefined8 ***)CONCAT71(local_110._1_7_,uVar17);
          local_108 = plVar9;
          local_88 = (long *)0x0;
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar18;
            local_108 = (long *)0x0;
            local_90 = uVar17;
            local_88 = plVar9;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bc663c;
      local_78 = FUN_00bc69f4;
      FUN_00bc65a0(&local_130);
                    /* try { // try from 00bc5640 to 00bc5653 has its CatchHandler @ 00bc6104 */
      FUN_00fd8658(lVar16,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar13 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bc65a0(&local_198);
                    /* try { // try from 00bc56a8 to 00bc56ab has its CatchHandler @ 00bc61b4 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar15 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar15 + 0x30))(plVar15);
      }
      FUN_00fd90b4(lVar16);
      plVar15 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar15 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar15 + 0x28))(plVar15);
        uVar12 = (ulong)plVar15 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar15 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar15 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar15 + 0x30))();
      }
                    /* try { // try from 00bc5760 to 00bc5763 has its CatchHandler @ 00bc6100 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar15 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar15 != (long *)0x0) && (uVar12 = local_220 & 3, local_220 = 0, uVar12 == 0)) {
        (**(code **)(*plVar15 + 0x30))();
      }
      puVar11 = local_1e0;
      uVar7 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bc58e4 to 00bc58e7 has its CatchHandler @ 00bc5e88 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bc5d90;
      }
      uVar12 = (ulong)local_1fc;
      plVar15 = *(long **)((long)local_1e0 + lVar23 + 0x28);
      lVar16 = *plVar15;
      if ((lVar16 == 0) || (lVar13 = lVar16, (ulong)(plVar15[1] - lVar16) < uVar12)) {
        lVar16 = FUN_014cc7ac((long)local_1e0 + lVar23 + 8,uVar12,uVar12,0xffffffffffffffff);
        plVar15 = *(long **)((long)puVar11 + lVar23 + 0x28);
        lVar13 = *plVar15;
      }
      *plVar15 = lVar13 + uVar12;
      *(long *)((long)puVar11 + lVar23 + 0x50) = lVar16;
      *(ulong *)((long)puVar11 + lVar23 + 0x58) = lVar16 + uVar12;
      if ((uVar7 != 0) && (lVar16 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar11 + lVar23 + 0x60) = uVar12;
      *(long *)((long)puVar11 + lVar23 + 0x68) = lVar16;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar23 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar23 + 0x60);
                    /* try { // try from 00bc5814 to 00bc5853 has its CatchHandler @ 00bc60fc */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),local_f0);
      lVar22 = lVar22 + 1;
      lVar23 = lVar23 + 0x70;
    } while (lVar22 < local_1c4);
  }
  pppuVar20 = &local_130;
                    /* try { // try from 00bc5864 to 00bc586b has its CatchHandler @ 00bc5fcc */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc5878 to 00bc587f has its CatchHandler @ 00bc5fc8 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bc5880 to 00bc588f has its CatchHandler @ 00bc5fc0 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar22 = local_208;
  local_208 = 0;
  plVar15 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar15 == (long *)0x0) {
    uVar7 = 0;
    pppuVar19 = (undefined8 ***)0x0;
  }
  else {
    uVar7 = (**(code **)(*plVar15 + 0x28))(plVar15);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar15 + 0x28))(plVar15);
    pppuVar19 = (undefined8 ***)((ulong)plVar15 | (ulong)~uVar8 & 1);
  }
                    /* try { // try from 00bc58f4 to 00bc58fb has its CatchHandler @ 00bc5fb8 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc5900 to 00bc590b has its CatchHandler @ 00bc5fa8 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar22 == 0) {
LAB_00bc5e6c:
                    /* try { // try from 00bc5e6c to 00bc5e6f has its CatchHandler @ 00bc6034 */
    FUN_006b48cc();
LAB_00bc5e70:
                    /* try { // try from 00bc5e70 to 00bc5e73 has its CatchHandler @ 00bc5f64 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bc5920 to 00bc592b has its CatchHandler @ 00bc6034 */
    FUN_00fd84d0(plVar9,lVar22);
    local_148 = plVar9;
                    /* try { // try from 00bc5930 to 00bc5937 has its CatchHandler @ 00bc5f9c */
    plVar10 = (long *)FUN_00fd8478(lVar22);
    local_160 = 0;
    if (plVar10 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
      local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bc5e70;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
      (**(code **)(*plVar10 + 0x30))();
    }
    plVar10 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = pppuVar19;
    local_168 = plVar9;
    if ((*(byte *)(lVar22 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bc59fc to 00bc59ff has its CatchHandler @ 00bc5ff0 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar17 = 0;
      }
      else {
        uVar12 = FUN_00fd844c(local_168);
        pppuVar19 = local_178;
        if ((uVar12 & 1) == 0) {
          uVar17 = local_170._0_1_;
          local_178 = (undefined8 ***)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = pppuVar19;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar17);
          local_100 = plVar9;
          pppuVar20 = pppuVar19;
        }
        else {
          uVar17 = 0;
          plVar9 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bc5a84 to 00bc5a8b has its CatchHandler @ 00bc5f24 */
      ppuVar14 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar14 + 5) = 0;
      ppuVar14[6] = (undefined8 *)0x0;
      if ((plVar9 != (long *)0x0) && (uVar12 = FUN_00fd844c(plVar9), (uVar12 & 1) == 0)) {
        puVar11 = ppuVar14[6];
        local_110 = (undefined8 ***)0x0;
        ppuVar14[4] = pppuVar20;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar14[1] = ppuStack_128;
        *ppuVar14 = local_130;
        ppuVar14[3] = local_118;
        ppuVar14[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar14 + 5) == '\0') {
            FUN_00fd90b4();
            puVar11 = ppuVar14[6];
          }
                    /* try { // try from 00bc5adc to 00bc5adf has its CatchHandler @ 00bc5e7c */
          FUN_006bf548(puVar11);
        }
        *(undefined1 *)(ppuVar14 + 5) = uVar17;
        ppuVar14[6] = plVar9;
      }
      local_80 = FUN_00bc6b5c;
      local_78 = FUN_00bc7244;
      local_b0 = ppuVar14;
      FUN_00bc6ac0(&local_130);
                    /* try { // try from 00bc5b08 to 00bc5b1b has its CatchHandler @ 00bc5f04 */
      FUN_00fd8658(lVar22,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar23 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar23 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bc6ac0(&local_198);
                    /* try { // try from 00bc5b70 to 00bc5b73 has its CatchHandler @ 00bc5f00 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar15 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar15 + 0x30))(plVar15);
      }
      FUN_00fd90b4(lVar22);
      plVar15 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar15 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar15 + 0x28))(plVar15);
        uVar12 = (ulong)plVar15 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar15 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar15 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar15 + 0x30))();
      }
                    /* try { // try from 00bc5c28 to 00bc5c2b has its CatchHandler @ 00bc5efc */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar15 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar15 == (long *)0x0) || (uVar12 = local_220 & 3, local_220 = 0, uVar12 != 0)) {
        if (local_1f8 != local_1f0) goto LAB_00bc5c6c;
      }
      else {
        (**(code **)(*plVar15 + 0x30))();
        if (local_1f8 != local_1f0) {
LAB_00bc5c6c:
          puVar1 = PTR_PTR_0199d768;
          if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc5c8c to 00bc5ca7 has its CatchHandler @ 00bc5e84 */
            FUN_00bba1ec(PTR_PTR_0199d768,1,
                         "Deleting {} corrupted entrees. key type: {}, data type: {}",0x3a,
                         (long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
          }
          uVar2 = *param_2;
          uVar3 = param_2[1];
                    /* try { // try from 00bc5cac to 00bc5cb7 has its CatchHandler @ 00bc5ef8 */
          FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bc5cbc to 00bc5ccf has its CatchHandler @ 00bc5ee0 */
          FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4));
          ppuVar14 = local_130;
          local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bc5cd8 to 00bc5cdf has its CatchHandler @ 00bc5e8c */
          FUN_009019e0(ppuVar14);
          if (ppuVar14 != (undefined8 **)0x0) {
            lVar22 = FUN_0192a880(0xffffffffffffffff,ppuVar14 + 1);
            if (lVar22 == 0) {
              (*(code *)(*ppuVar14)[2])(ppuVar14);
            }
            ppuVar14 = local_130;
            if ((local_130 != (undefined8 **)0x0) &&
               (lVar22 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar22 == 0)) {
              (*(code *)(*ppuVar14)[2])(ppuVar14);
            }
          }
          if (local_b0 != (undefined8 **)0x0) {
            ppuStack_a8 = local_b0;
            free(local_b0);
          }
          if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bc5d54 to 00bc5d67 has its CatchHandler @ 00bc5e80 */
            thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                               "Failed to clean up invalid entry",0x20);
          }
        }
      }
LAB_00bc5d90:
      uVar6 = uStack_1a8;
      pvVar5 = local_1b0;
      local_1b0 = (void *)0x0;
      uStack_1a8 = 0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = uVar6;
      param_1[2] = pvVar5;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar11 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar11) {
          puVar21 = local_1d8 + -0xe;
          (**(code **)*puVar21)(puVar21);
          local_1d8 = puVar21;
        }
        local_1d8 = puVar11;
        free(local_1e0);
      }
      if (local_1b0 != (void *)0x0) {
        FUN_00ba9eb0(&local_1b0);
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_00bc5e78;
    }
  }
                    /* try { // try from 00bc5e74 to 00bc5e77 has its CatchHandler @ 00bc5ff0 */
  FUN_006b6680();
LAB_00bc5e78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bc63c8  FUN_00bc63c8  size=224

void FUN_00bc63c8(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  void *local_68;
  void *local_60;
  void *pvStack_58;
  long local_50;
  long *local_48;
  
  lVar6 = param_1[2];
  pvVar5 = (void *)*param_1;
  if ((ulong)(lVar6 - (long)pvVar5 >> 5) < param_2) {
    pvVar3 = (void *)param_1[1];
    local_48 = param_1 + 2;
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(param_2 * 0x20);
    lVar1 = lVar2 + ((long)pvVar3 - (long)pvVar5);
    lVar4 = lVar1;
    pvStack_58 = pvVar5;
    if ((long)pvVar3 - (long)pvVar5 != 0) {
      do {
        lVar4 = lVar4 + -0x20;
        pvVar3 = (void *)((long)pvVar3 + -0x20);
        FUN_00ec9e54(lVar4,pvVar3);
      } while (pvVar5 != pvVar3);
      pvVar5 = (void *)*param_1;
      lVar6 = param_1[2];
      pvStack_58 = (void *)param_1[1];
    }
    *param_1 = lVar4;
    param_1[1] = lVar1;
    param_1[2] = lVar2 + param_2 * 0x20;
    local_68 = pvVar5;
    local_60 = pvVar5;
    local_50 = lVar6;
    FUN_00bc64a8(&local_68,pvVar5);
    if (local_68 != (void *)0x0) {
      free(local_68);
    }
  }
  return;
}


// ==== 00bc64a8  FUN_00bc64a8  size=248

void FUN_00bc64a8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  while (puVar1 = puVar3, puVar1 != param_2) {
    puVar3 = puVar1 + -4;
    *(undefined8 **)(param_1 + 0x10) = puVar3;
    pvVar4 = (void *)puVar1[-4];
    if (pvVar4 != (void *)0x0) {
      pvVar6 = pvVar4;
      pvVar5 = (void *)puVar1[-3];
      if ((void *)puVar1[-3] != pvVar4) {
        do {
          pvVar7 = *(void **)((long)pvVar5 + -0x20);
          pvVar6 = (void *)((long)pvVar5 + -0x38);
          if (pvVar7 != (void *)0x0) {
            pvVar2 = pvVar7;
            pvVar8 = *(void **)((long)pvVar5 + -0x18);
            if (*(void **)((long)pvVar5 + -0x18) != pvVar7) {
              do {
                pvVar2 = *(void **)((long)pvVar8 + -0x20);
                if (pvVar2 != (void *)0x0) {
                  *(void **)((long)pvVar8 + -0x18) = pvVar2;
                  free(pvVar2);
                }
                pvVar2 = (void *)((long)pvVar8 + -0x38);
                if ((*(byte *)((long)pvVar8 + -0x38) & 1) != 0) {
                  free(*(void **)((long)pvVar8 + -0x28));
                }
                pvVar8 = pvVar2;
              } while (pvVar7 != pvVar2);
              pvVar2 = *(void **)((long)pvVar5 + -0x20);
            }
            *(void **)((long)pvVar5 + -0x18) = pvVar7;
            free(pvVar2);
          }
          pvVar5 = pvVar6;
        } while (pvVar6 != pvVar4);
        pvVar6 = (void *)*puVar3;
      }
      puVar1[-3] = pvVar4;
      free(pvVar6);
      puVar3 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  return;
}


// ==== 00bc65a0  FUN_00bc65a0  size=148

void FUN_00bc65a0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc6600 to 00bc6607 has its CatchHandler @ 00bc6634 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bc6620 to 00bc6623 has its CatchHandler @ 00bc6638 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bc663c  FUN_00bc663c  size=752

void FUN_00bc663c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bc66b4:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bc66a4:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bc66b4;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bc66a4;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bc66fc;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bc670c;
LAB_00bc6728:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bc673c;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bc6788;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bc6894 to 00bc68af has its CatchHandler @ 00bc6938 */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bc66fc:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bc6728;
LAB_00bc670c:
                    /* try { // try from 00bc670c to 00bc677b has its CatchHandler @ 00bc6938 */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bc673c:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bc6788:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bc68bc to 00bc68bf has its CatchHandler @ 00bc6930 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bc67ec to 00bc67f7 has its CatchHandler @ 00bc6984 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bc6804 to 00bc680b has its CatchHandler @ 00bc692c */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc68c0 to 00bc68c3 has its CatchHandler @ 00bc6984 */
  FUN_006b6160();
}


// ==== 00bc69f4  FUN_00bc69f4  size=200

undefined8 FUN_00bc69f4(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bc6a94 to 00bc6a97 has its CatchHandler @ 00bc6abc */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bc65a0(param_2);
  return 0;
}


// ==== 00bc6ac0  FUN_00bc6ac0  size=148

void FUN_00bc6ac0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc6b20 to 00bc6b27 has its CatchHandler @ 00bc6b54 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bc6b40 to 00bc6b43 has its CatchHandler @ 00bc6b58 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bc6b5c  FUN_00bc6b5c  size=940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc6b5c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  int *piVar7;
  void *pvVar8;
  long lVar9;
  void *__ptr;
  long lVar10;
  long *plVar11;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 local_e8;
  int local_e0;
  undefined8 local_d8;
  long *local_d0;
  undefined1 auStack_c8 [8];
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  int local_a0 [2];
  void *local_98;
  void *local_90;
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_98 = (void *)*param_3;
    *param_3 = 0;
    local_e8 = 0;
    local_a0[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_a0);
    if (local_a0[0] == 0) {
      if (local_98 != (void *)0x0) {
        local_90 = local_98;
        free(local_98);
      }
    }
    else if (local_a0[0] == 1) {
      FUN_018f5594(&local_98);
    }
    FUN_018f5594(&local_e8);
  }
  piVar7 = (int *)(param_1 + 0x88);
  plVar11 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar11 == (long *)0x0) {
      local_d0 = (long *)0x0;
      iVar1 = *piVar7;
    }
    else {
      uVar6 = (**(code **)(*plVar11 + 0x28))(plVar11);
      if ((uVar6 & 1) == 0) goto LAB_00bc6c08;
      iVar1 = *piVar7;
      local_d0 = plVar11;
    }
    if (iVar1 != 0) goto LAB_00bc6c18;
LAB_00bc6c34:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bc6c40 to 00bc6c43 has its CatchHandler @ 00bc70b0 */
    piVar7 = (int *)FUN_01765d64();
    if (*piVar7 == 0) {
      if (0 < *(int *)param_4[1]) {
        lVar10 = 0;
        do {
          if (*(int *)((long)__ptr + lVar10 * 0x48) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            goto LAB_00bc7050;
          }
          local_c0 = (void *)0x0;
          local_b8 = (void *)0x0;
          local_a8 = 0;
          local_b0 = 0;
          lVar9 = *(long *)*param_4 + lVar10 * 0x70;
          FUN_014cb7ac(local_a0,0,*(undefined8 *)(lVar9 + 0x50),*(undefined8 *)(lVar9 + 0x58));
                    /* try { // try from 00bc6ddc to 00bc6deb has its CatchHandler @ 00bc6eb0 */
          FUN_00a77fb8(local_a0,&local_c0,0);
          FUN_014cb7d8(local_a0);
          lVar12 = param_4[2];
          lVar9 = *(long *)(lVar12 + 0x18);
          if (lVar9 == *(long *)(lVar12 + 0x20)) {
                    /* try { // try from 00bc6e20 to 00bc6e27 has its CatchHandler @ 00bc70bc */
            FUN_00bc7290(lVar12 + 0x10,&local_c0);
          }
          else {
                    /* try { // try from 00bc6e04 to 00bc6e0f has its CatchHandler @ 00bc70c4 */
            FUN_00ee6a84(lVar9,&local_c0);
            *(long *)(lVar12 + 0x18) = lVar9 + 0x20;
          }
          pvVar4 = local_c0;
          pvVar5 = local_b8;
          if (local_c0 != (void *)0x0) {
            while (pvVar3 = pvVar5, pvVar3 != pvVar4) {
              pvVar13 = *(void **)((long)pvVar3 + -0x20);
              pvVar5 = (void *)((long)pvVar3 + -0x38);
              if (pvVar13 != (void *)0x0) {
                pvVar8 = pvVar13;
                pvVar14 = *(void **)((long)pvVar3 + -0x18);
                if (*(void **)((long)pvVar3 + -0x18) != pvVar13) {
                  do {
                    pvVar8 = *(void **)((long)pvVar14 + -0x20);
                    if (pvVar8 != (void *)0x0) {
                      *(void **)((long)pvVar14 + -0x18) = pvVar8;
                      free(pvVar8);
                    }
                    pvVar8 = (void *)((long)pvVar14 + -0x38);
                    if ((*(byte *)((long)pvVar14 + -0x38) & 1) != 0) {
                      free(*(void **)((long)pvVar14 + -0x28));
                    }
                    pvVar14 = pvVar8;
                  } while (pvVar13 != pvVar8);
                  pvVar8 = *(void **)((long)pvVar3 + -0x20);
                }
                *(void **)((long)pvVar3 + -0x18) = pvVar13;
                free(pvVar8);
              }
            }
            local_b8 = pvVar4;
            free(local_c0);
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < *(int *)param_4[1]);
      }
      if (__ptr != (void *)0x0) {
LAB_00bc7050:
        free(__ptr);
      }
      goto LAB_00bc6c84;
    }
  }
  else {
LAB_00bc6c08:
    local_d0 = (long *)((ulong)plVar11 | 1);
    if (*piVar7 == 0) goto LAB_00bc6c34;
LAB_00bc6c18:
                    /* try { // try from 00bc6c18 to 00bc6c23 has its CatchHandler @ 00bc717c */
    FUN_007bace8(auStack_c8,piVar7);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc6c64 to 00bc6c77 has its CatchHandler @ 00bc717c */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bc6c84:
  local_e0 = 0;
  uVar6 = param_4[4];
  plVar11 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar11 != (long *)0x0) && (param_4[4] = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar11 + 0x30))();
  }
  lVar10 = param_4[6];
  cVar2 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar10 == 0) {
                    /* try { // try from 00bc7070 to 00bc7073 has its CatchHandler @ 00bc7174 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar10);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar10 + 0x88) = local_e0;
      if (local_e0 == 1) {
        *(undefined8 *)(lVar10 + 0x90) = local_d8;
        local_d8 = 0;
      }
                    /* try { // try from 00bc6ce8 to 00bc6cf3 has its CatchHandler @ 00bc71d4 */
      FUN_00fd9030(lVar10,&local_d0);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar10);
      }
                    /* try { // try from 00bc6d00 to 00bc6d07 has its CatchHandler @ 00bc7170 */
      FUN_006bf548(lVar10);
      if (local_e0 == 1) {
        FUN_018f5594(&local_d8);
      }
      plVar11 = (long *)((ulong)local_d0 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) &&
         (uVar6 = (ulong)local_d0 & 3, local_d0 = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc7074 to 00bc7077 has its CatchHandler @ 00bc71d4 */
  FUN_006b6160();
}


// ==== 00bc7244  FUN_00bc7244  size=76

undefined8 FUN_00bc7244(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bc6ac0(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bc7290  FUN_00bc7290  size=300

void FUN_00bc7290(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  long *local_38;
  
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar2 = *local_38 - *param_1;
  uVar3 = lVar2 >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    local_58 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = (void *)FUN_0068b3fc(uVar1 << 5);
  }
  local_50 = (void *)((long)local_58 + lVar5 * 0x20);
  local_40 = (void *)((long)local_58 + uVar1 * 0x20);
  pvStack_48 = local_50;
                    /* try { // try from 00bc7318 to 00bc7323 has its CatchHandler @ 00bc73bc */
  FUN_00ee6a84(local_50,param_2);
  pvVar7 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar5 = (long)pvStack_48 + 0x20;
  pvVar4 = local_50;
  pvVar8 = pvVar7;
  if (pvVar6 != pvVar7) {
    do {
      pvVar4 = (void *)((long)pvVar4 + -0x20);
      pvVar6 = (void *)((long)pvVar6 + -0x20);
      FUN_00ec9e54(pvVar4,pvVar6);
    } while (pvVar7 != pvVar6);
    pvVar7 = (void *)*param_1;
    local_50 = pvVar4;
    pvVar8 = (void *)param_1[1];
  }
  *param_1 = (long)local_50;
  param_1[1] = lVar5;
  lVar5 = param_1[2];
  param_1[2] = (long)local_40;
  local_58 = pvVar7;
  local_50 = pvVar7;
  pvStack_48 = pvVar8;
  local_40 = (void *)lVar5;
  FUN_00bc64a8(&local_58,pvVar7);
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
  return;
}


// ==== 00bc73e0  FUN_00bc73e0  size=100

void FUN_00bc73e0(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019428b0;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bc7444  FUN_00bc7444  size=108

void FUN_00bc7444(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019428b0;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bc74b0  FUN_00bc74b0  size=84

void FUN_00bc74b0(long param_1)

{
  undefined1 auStack_48 [16];
  void *local_38 [3];
  
                    /* try { // try from 00bc74c4 to 00bc74cb has its CatchHandler @ 00bc7524 */
  FUN_00bc5310(auStack_48,param_1 + 0xa0);
                    /* try { // try from 00bc74cc to 00bc74db has its CatchHandler @ 00bc7504 */
  FUN_00bc5250(param_1,auStack_48);
  if (local_38[0] != (void *)0x0) {
    FUN_00ba9eb0(local_38);
    free(local_38[0]);
  }
  return;
}


// ==== 00bc757c  FUN_00bc757c  size=104

void FUN_00bc757c(long *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) &&
     (pvVar2 = (void *)param_1[0x11], pvVar2 != (void *)0x0)) {
    pvVar1 = (void *)param_1[0x12];
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0x38);
        FUN_0068f824(pvVar1);
      } while (pvVar2 != pvVar1);
      __ptr = (void *)param_1[0x11];
    }
    param_1[0x12] = (long)pvVar2;
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x00bc75e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bc75e4  FUN_00bc75e4  size=172

void FUN_00bc75e4(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bc7688 to 00bc768f has its CatchHandler @ 00bc7690 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


