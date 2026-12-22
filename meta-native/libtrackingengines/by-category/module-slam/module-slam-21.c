// module-slam part 21 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0079533c  FUN_0079533c  [none]
//   007954b8  FUN_007954b8  [none]
//   00795644  FUN_00795644  [none]
//   00795724  FUN_00795724  [none]
//   00795798  FUN_00795798  [none]
//   007957e4  FUN_007957e4  [none]
//   0079584c  FUN_0079584c  [none]
//   0079589c  FUN_0079589c  [none]
//   007958dc  FUN_007958dc  [none]
//   007967a4  FUN_007967a4  [none]
//   007967ec  FUN_007967ec  [none]
//   007967f8  FUN_007967f8  [none]
//   0079691c  FUN_0079691c  [none]
//   00796968  FUN_00796968  [none]
//   007969d0  FUN_007969d0  [none]
//   00796a20  FUN_00796a20  [none]
//   00796a60  FUN_00796a60  [none]
//   00796d2c  FUN_00796d2c  [none]
//   00796d74  FUN_00796d74  [none]
//   00796d80  FUN_00796d80  [none]
//   00796e8c  FUN_00796e8c  [none]
//   00796f1c  FUN_00796f1c  [none]
//   007971b4  FUN_007971b4  [none]
//   00797388  FUN_00797388  [none]
//   007974a0  FUN_007974a0  [none]
//   00797638  FUN_00797638  [none]
//   00797654  FUN_00797654  [none]
//   0079769c  FUN_0079769c  [none]
//   00797834  FUN_00797834  [none]
//   00797850  FUN_00797850  [none]
//   00797898  FUN_00797898  [none]
//   00797b4c  FUN_00797b4c  [none]
//   00797bcc  FUN_00797bcc  [none]
//   00797c84  FUN_00797c84  [none]
//   00797d04  FUN_00797d04  [none]
//   00797d74  FUN_00797d74  [none]
//   00797e08  FUN_00797e08  [none]
//   007986dc  FUN_007986dc  [none]
//   007986ec  FUN_007986ec  [none]
//   007986fc  FUN_007986fc  [none]
//   007987f4  FUN_007987f4  [none]
//   00798824  FUN_00798824  [none]
//   0079882c  FUN_0079882c  [none]
//   00798834  FUN_00798834  [none]
//   00798988  FUN_00798988  [none]
//   00798c04  FUN_00798c04  [none]
//   00798c94  FUN_00798c94  [none]
//   00799060  FUN_00799060  [none]
//   007990dc  FUN_007990dc  [none]
//   00799158  FUN_00799158  [none]
//   007991d4  FUN_007991d4  [none]
//   00799254  FUN_00799254  [none]
//   007993c4  FUN_007993c4  [none]
//   007994b0  FUN_007994b0  [none]
//   00799c58  FUN_00799c58  [none]
//   00799cb0  FUN_00799cb0  [none]
//   00799ce4  FUN_00799ce4  [none]
//   00799d64  FUN_00799d64  [none]
//   00799f9c  FUN_00799f9c  [none]
//   00799fb4  FUN_00799fb4  [none]
//   00799fbc  FUN_00799fbc  [none]
//   00799fc4  FUN_00799fc4  [none]
//   0079a5d8  FUN_0079a5d8  [none]
//   0079a8c4  FUN_0079a8c4  [none]
//   0079a918  FUN_0079a918  [none]
//   0079a9ec  FUN_0079a9ec  [none]
//   0079aa4c  FUN_0079aa4c  [none]
//   0079aca0  FUN_0079aca0  [none]
//   0079ad88  FUN_0079ad88  [none]
//   007a11b4  FUN_007a11b4  [none]
//   007a15a0  FUN_007a15a0  [none]
//   007a1a98  FUN_007a1a98  [none]
//   007a1b24  FUN_007a1b24  [none]
//   007a1f88  FUN_007a1f88  [none]
//   007a279c  FUN_007a279c  [none]
//   007a4614  FUN_007a4614  [none]
//   007a4828  FUN_007a4828  [none]
//   007a4e98  FUN_007a4e98  [none]
//   007a4f20  FUN_007a4f20  [none]
//   007a4f38  FUN_007a4f38  [none]
//   007a4f50  FUN_007a4f50  [none]
//   007a501c  FUN_007a501c  [none]
//   007a5814  FUN_007a5814  [none]
//   007a5884  FUN_007a5884  [none]
//   007a58f4  FUN_007a58f4  [none]
//   007a590c  FUN_007a590c  [none]
//   007a59b0  FUN_007a59b0  [none]
//   007a59c8  FUN_007a59c8  [none]
//   007a59e0  FUN_007a59e0  [none]
//   007a59f8  FUN_007a59f8  [none]
//   007a5a10  FUN_007a5a10  [none]
//   007a5a28  FUN_007a5a28  [none]
//   007a5a40  FUN_007a5a40  [none]
//   007a5a58  FUN_007a5a58  [none]
//   007a5ae4  FUN_007a5ae4  [none]
//   007a5bb4  FUN_007a5bb4  [none]
//   007a5c84  FUN_007a5c84  [none]
//   007a5c9c  FUN_007a5c9c  [none]
//   007a5cb4  FUN_007a5cb4  [none]
//   007a5db0  FUN_007a5db0  [none]
//   007a5dc8  FUN_007a5dc8  [none]
//   007a5e0c  FUN_007a5e0c  [none]

// ==== 0079533c  FUN_0079533c  size=380

void FUN_0079533c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__ptr;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  
  pvVar7 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar7 >> 4;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)pvVar7 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pvVar7 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 4);
  }
  lVar4 = param_2[1];
  puVar2 = (undefined8 *)(lVar3 + lVar8 * 0x10);
  *puVar2 = *param_2;
  puVar2[1] = lVar4;
  if (lVar4 != 0) {
    FUN_0192a820(1,lVar4 + 8);
    pvVar7 = (void *)*param_1;
    __ptr = (void *)param_1[1];
  }
  lVar3 = lVar3 + uVar1 * 0x10;
  if (__ptr == pvVar7) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar3;
  }
  else {
    lVar8 = 0;
    do {
      lVar4 = lVar8 + -0x10;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = *(undefined8 *)((long)__ptr + lVar8 + -0x10);
      *(undefined8 *)((long)puVar2 + lVar8 + -8) = *(undefined8 *)((long)__ptr + lVar8 + -8);
      *(undefined8 *)((long)__ptr + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)__ptr + lVar8 + -8) = 0;
      lVar8 = lVar4;
    } while ((long)pvVar7 - (long)__ptr != lVar4);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar4;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar3;
    while (pvVar7 != __ptr) {
      plVar6 = *(long **)((long)pvVar7 + -8);
      pvVar7 = (void *)((long)pvVar7 + -0x10);
      if ((plVar6 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar8 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 007954b8  FUN_007954b8  size=396

void FUN_007954b8(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar10;
  
  puVar2 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar2 >> 4) * -0x5555555555555555) < param_2) {
    lVar3 = (long)puVar2 - *param_1 >> 4;
    uVar1 = lVar3 * -0x5555555555555555 + param_2;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 4;
    uVar8 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0x555555555555555;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x30);
    }
    puVar6 = (undefined8 *)(lVar5 + lVar3 * 0x10);
    puVar4 = puVar6 + param_2 * 6;
    puVar2 = puVar6;
    do {
      *puVar2 = 0xffffffffffffffff;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0x3ff0000000000000;
      puVar2 = puVar2 + 6;
    } while (puVar2 != puVar4);
    puVar2 = (undefined8 *)*param_1;
    puVar7 = puVar6;
    puVar9 = (undefined8 *)param_1[1];
    if ((undefined8 *)param_1[1] != puVar2) {
      do {
        puVar10 = puVar9 + -6;
        puVar6 = puVar7 + -6;
        *puVar6 = *puVar10;
        uVar13 = puVar9[-4];
        uVar12 = puVar9[-1];
        uVar11 = puVar9[-2];
        puVar7[-3] = puVar9[-3];
        puVar7[-4] = uVar13;
        puVar7[-1] = uVar12;
        puVar7[-2] = uVar11;
        puVar7 = puVar6;
        puVar9 = puVar10;
      } while (puVar2 != puVar10);
      puVar2 = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar4;
    param_1[2] = lVar5 + uVar1 * 0x30;
    if (puVar2 != (undefined8 *)0x0) {
      free(puVar2);
      return;
    }
  }
  else {
    puVar4 = puVar2;
    if (param_2 != 0) {
      puVar4 = puVar2 + param_2 * 6;
      do {
        *puVar2 = 0xffffffffffffffff;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0x3ff0000000000000;
        puVar2 = puVar2 + 6;
      } while (puVar2 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 00795644  FUN_00795644  size=168

void FUN_00795644(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  uint local_28;
  undefined1 auStack_18 [8];
  
  plVar2 = (long *)param_3[2];
  lVar1 = FUN_017653d8();
  (**(code **)(*(long *)plVar2[0x111] + 0x70))
            ((double)(lVar1 - *(long *)*param_3) / 1000000000.0,(long *)plVar2[0x111]);
  local_38 = *param_3;
  uStack_30 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_28 = 3;
                    /* try { // try from 007956ac to 007956b7 has its CatchHandler @ 007956f0 */
  (**(code **)(*plVar2 + 0x98))(plVar2,&local_38);
  if (local_28 != 0xffffffff) {
                    /* try { // try from 007956d0 to 007956db has its CatchHandler @ 007956ec */
    (*(code *)(&PTR_FUN_01930620)[local_28])(auStack_18,&local_38);
  }
  return;
}


// ==== 00795724  FUN_00795724  size=116

undefined8 FUN_00795724(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    param_3[2] = param_2[2];
  }
  plVar2 = (long *)param_2[1];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return 0;
  }
  return 0;
}


// ==== 00795798  FUN_00795798  size=76

void FUN_00795798(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_01933330;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 007957e4  FUN_007957e4  size=104

void FUN_007957e4(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_01933330;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 0079584c  FUN_0079584c  size=80

undefined8 * FUN_0079584c(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar3 = *(undefined8 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_01933330;
  puVar2[1] = uVar3;
  lVar1 = *(long *)(param_1 + 0x18);
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  puVar2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return puVar2;
}


// ==== 0079589c  FUN_0079589c  size=64

void FUN_0079589c(long param_1,undefined8 *param_2)

{
  long lVar1;
  
  *param_2 = &PTR_FUN_01933330;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x18);
  param_2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 007958dc  FUN_007958dc  size=3440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007958dc(long param_1,long param_2)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  int *piVar21;
  long *plVar22;
  long *plVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  float fVar60;
  float fVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  undefined1 auVar68 [16];
  double dVar69;
  double dVar70;
  double local_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  undefined *local_158;
  long *local_150;
  uint local_148;
  undefined1 local_140 [12];
  undefined1 local_130 [8];
  undefined8 local_128;
  undefined8 local_120;
  int local_118;
  int iStack_114;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined1 local_100;
  undefined *local_e0;
  long *local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  plVar22 = *(long **)(param_1 + 8);
  lVar16 = FUN_017653d8();
  plVar23 = (long *)(param_1 + 0x10);
  (**(code **)(*(long *)plVar22[0x111] + 0x70))
            ((double)(lVar16 - *(long *)*plVar23) / 1000000000.0,(long *)plVar22[0x111]);
  lVar16 = FUN_017653d8();
  local_110[0] = 0xdb000a;
  local_108 = 0x7ffffffe;
  local_100 = 0;
  FUN_00f16a28(local_110);
  lVar19 = *(long *)(*plVar23 + 0x720);
  lVar20 = *(long *)(*plVar23 + 0x728) - lVar19;
  if ((lVar20 == -4) || ((lVar19 == 0 && (lVar20 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 007959a4 to 007959c3 has its CatchHandler @ 0079671c */
  FUN_00984d9c(&local_118,param_2,lVar20 >> 2);
  uVar17 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,&local_118);
  uVar14 = (uint)uVar17;
  if (((((int)uVar14 < 0) || (*(uint *)(param_2 + 0x21c) <= uVar14)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar14 >> 6) * 8) >> (uVar17 & 0x3f) & 1) ==
       0)) || (*(int *)(*(long *)(param_2 + 0x220) + (long)local_118 * 4) != iStack_114)) {
                    /* try { // try from 00795b24 to 00795b27 has its CatchHandler @ 0079671c */
    (**(code **)(*(long *)plVar22[0x111] + 200))();
    if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
                    /* try { // try from 00795b40 to 00795b53 has its CatchHandler @ 00796710 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                         "No keyrig associated with localized inlier points",0x31);
    }
    goto LAB_00795b54;
  }
  plVar18 = (long *)(param_2 + 0x1e0);
                    /* try { // try from 00795a0c to 00795a17 has its CatchHandler @ 007966e4 */
  iVar15 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(plVar18,&local_118);
  lVar19 = *plVar23;
  puVar4 = (undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar15 * 0x150);
  uVar27 = *puVar4;
  *(undefined8 *)(lVar19 + 0x758) = puVar4[1];
  *(undefined8 *)(lVar19 + 0x750) = uVar27;
  local_120 = 0xffffffffffffffff;
                    /* try { // try from 00795a38 to 00795a47 has its CatchHandler @ 007966dc */
  FUN_00cba174(param_2,&local_118,&local_120);
                    /* try { // try from 00795a54 to 00795a5f has its CatchHandler @ 007966d4 */
  iVar15 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_120);
  lVar19 = *plVar23;
  puVar4 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar15 * 0xc0);
  uVar27 = *puVar4;
  *(undefined8 *)(lVar19 + 0x748) = puVar4[1];
  *(undefined8 *)(lVar19 + 0x740) = uVar27;
  puVar7 = PTR_PTR_019992f0;
  if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
    lVar19 = *plVar23;
                    /* try { // try from 00795ab8 to 00795ad7 has its CatchHandler @ 007966bc */
    FUN_007967f8(PTR_PTR_019992f0,3,
                 "Localized into {} L1 submap of {} root with {} inliers ({} unique)",0x42,
                 *(undefined8 *)(lVar19 + 0x750),*(undefined8 *)(lVar19 + 0x758),
                 *(undefined8 *)(lVar19 + 0x740),*(undefined8 *)(lVar19 + 0x748),
                 (long)*(int *)(lVar19 + 0x738),
                 *(long *)(lVar19 + 0x728) - *(long *)(lVar19 + 0x720) >> 2);
  }
  piVar1 = *(int **)(*plVar23 + 0x70);
  piVar3 = *(int **)(*plVar23 + 0x78);
  piVar21 = piVar1;
  for (; (piVar1 != piVar3 &&
         ((*piVar1 != (int)local_120 || (piVar21 = piVar1, piVar1[1] != local_120._4_4_))));
      piVar1 = piVar1 + 0xc) {
    piVar21 = piVar3;
  }
  dVar29 = *(double *)(piVar21 + 6);
  dVar38 = *(double *)(piVar21 + 4);
  dVar28 = -*(double *)(piVar21 + 8);
  dVar30 = *(double *)(piVar21 + 10);
  local_140._0_8_ = local_120;
                    /* try { // try from 00795bc8 to 00795bfb has its CatchHandler @ 00796700 */
  iVar15 = (**(code **)(*plVar18 + 0x38))(plVar18,local_130);
  local_128 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar15 * 0x150 + 0x70);
  FUN_00cbb0ec(&local_e0,param_2,local_140,&local_128);
  if ((char)local_e0 == '\0') {
                    /* try { // try from 007965f4 to 00796603 has its CatchHandler @ 007966b4 */
    FUN_0191138c(&local_158,"Attempted to access the value of an uninitialized optional object.");
    local_158 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00796614 to 0079661b has its CatchHandler @ 007966a4 */
    FUN_006be334(&local_158);
  }
  else {
                    /* try { // try from 00795c0c to 00795c17 has its CatchHandler @ 007966cc */
    iVar15 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_118);
    fVar13 = fStack_b8;
    fVar12 = fStack_bc;
    fVar11 = local_c0;
    fVar10 = local_d0;
    lVar19 = *(long *)(param_2 + 0x290) + (long)iVar15 * 0x150;
    fVar50 = *(float *)(lVar19 + 0x50);
    fVar51 = *(float *)(lVar19 + 0x54);
    fVar47 = *(float *)(lVar19 + 0x58);
    fVar48 = *(float *)(lVar19 + 0x5c);
    fVar31 = *(float *)(lVar19 + 0x68);
    fVar49 = *(float *)(lVar19 + 0x60);
    fVar25 = *(float *)(lVar19 + 100);
                    /* try { // try from 00795c60 to 00795c6b has its CatchHandler @ 007966ec */
    iVar15 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_118);
    if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar15 * 0x150 + 0x10) != '\0') {
      fVar60 = (fVar50 + local_c8 * (fVar48 + fStack_cc * fStack_c4 * fVar51)) - fVar47 * fVar10;
      fVar26 = (fStack_cc + fVar47 * (fVar48 + fVar10 * fStack_c4 * fVar50)) - local_c8 * fVar51;
      fVar32 = fVar10 * fVar25 - fStack_cc * fVar49;
      fVar32 = fVar32 + fVar32;
      fVar33 = (fVar10 + fVar51 * (fVar48 + local_c8 * fStack_c4 * fVar47)) - fStack_cc * fVar50;
      fVar47 = ((fStack_c4 * fVar48 - fVar10 * fVar50) - fVar51 * fStack_cc) - fVar47 * local_c8;
      fVar50 = fStack_cc * fVar31 - local_c8 * fVar25;
      fVar51 = local_c8 * fVar49 - fVar10 * fVar31;
      fVar50 = fVar50 + fVar50;
      fVar51 = fVar51 + fVar51;
      lVar19 = *(long *)(param_2 + 0x290) + (long)iVar15 * 0x150;
      dVar34 = SQRT(dVar28 * dVar28 + dVar38 * dVar38 + dVar30 * dVar30 + dVar29 * dVar29);
      dVar42 = (double)(float)*(undefined8 *)(lVar19 + 0x28);
      dVar46 = (double)(float)((ulong)*(undefined8 *)(lVar19 + 0x28) >> 0x20);
      dVar37 = (double)(float)*(undefined8 *)(lVar19 + 0x20);
      dVar40 = (double)(float)((ulong)*(undefined8 *)(lVar19 + 0x20) >> 0x20);
      fVar48 = fVar26 * fVar26;
      fVar61 = fVar60 * fVar60;
      dVar35 = -dVar38 / dVar34;
      dVar36 = -dVar29 / dVar34;
      dVar28 = dVar28 / dVar34;
      dVar30 = dVar30 / dVar34;
      auVar68._4_4_ = fVar61;
      auVar68._0_4_ = fVar48;
      auVar68._8_4_ = fVar33 * fVar33;
      auVar68._12_4_ = fVar47 * fVar47;
      auVar6._4_4_ = fVar61;
      auVar6._0_4_ = fVar48;
      auVar6._8_4_ = fVar33 * fVar33;
      auVar6._12_4_ = fVar47 * fVar47;
      auVar68 = NEON_ext(auVar68,auVar6,8,1);
      dVar38 = SQRT(dVar42 * dVar42 + dVar37 * dVar37 + dVar46 * dVar46 + dVar40 * dVar40);
      fVar48 = SQRT(fVar48 + fVar61 + auVar68._0_4_ + auVar68._4_4_);
      dVar46 = dVar46 / dVar38;
      dVar39 = -dVar37 / dVar38;
      dVar41 = -dVar40 / dVar38;
      dVar40 = -(dVar42 / dVar38);
      dVar62 = (double)(fVar26 / fVar48);
      dVar42 = (double)(fVar60 / fVar48);
      dVar63 = (double)(fVar33 / fVar48);
      dVar34 = (double)(fVar47 / fVar48);
      dVar38 = SQRT(dVar39 * dVar39 + dVar40 * dVar40 + dVar41 * dVar41 + dVar46 * dVar46);
      dVar52 = (double)(float)*(undefined8 *)(lVar19 + 0x30);
      dVar55 = (double)(float)((ulong)*(undefined8 *)(lVar19 + 0x30) >> 0x20);
      dVar56 = (double)*(float *)(lVar19 + 0x38);
      dVar39 = dVar39 / dVar38;
      dVar41 = dVar41 / dVar38;
      dVar40 = dVar40 / dVar38;
      dVar46 = dVar46 / dVar38;
      dVar29 = SQRT(dVar63 * dVar63 + dVar62 * dVar62 + dVar34 * dVar34 + dVar42 * dVar42);
      dVar38 = dVar40 * dVar55 - dVar56 * dVar41;
      dVar37 = dVar56 * dVar39 - dVar40 * dVar52;
      dVar62 = dVar62 / dVar29;
      dVar42 = dVar42 / dVar29;
      dVar63 = dVar63 / dVar29;
      dVar34 = dVar34 / dVar29;
      dVar29 = dVar41 * dVar52 - dVar39 * dVar55;
      dVar38 = dVar38 + dVar38;
      dVar37 = dVar37 + dVar37;
      dVar29 = dVar29 + dVar29;
      dVar52 = -dVar52 + dVar38 * dVar46 + (dVar29 * dVar41 - dVar40 * dVar37);
      dVar55 = -dVar55 + dVar37 * dVar46 + (dVar40 * dVar38 - dVar29 * dVar39);
      dVar53 = (dVar29 * dVar46 - dVar56) + (dVar39 * dVar37 - dVar41 * dVar38);
      dVar57 = ((dVar34 * dVar46 - dVar62 * dVar39) - dVar42 * dVar41) - dVar63 * dVar40;
      dVar43 = (dVar63 * dVar39 + dVar34 * dVar41 + dVar42 * dVar46) - dVar62 * dVar40;
      dVar66 = (dVar34 * dVar39 + dVar62 * dVar46 + dVar42 * dVar40) - dVar63 * dVar41;
      dVar38 = (dVar34 * dVar40 + dVar63 * dVar46 + dVar62 * dVar41) - dVar42 * dVar39;
      dVar56 = dVar53 * dVar42 - dVar63 * dVar55;
      dVar44 = dVar63 * dVar52 - dVar53 * dVar62;
      dVar58 = dVar62 * dVar55 - dVar42 * dVar52;
      dVar58 = dVar58 + dVar58;
      dVar56 = dVar56 + dVar56;
      dVar44 = dVar44 + dVar44;
      dVar29 = SQRT(dVar38 * dVar38 + dVar66 * dVar66 + dVar57 * dVar57 + dVar43 * dVar43);
      dVar66 = dVar66 / dVar29;
      dVar43 = dVar43 / dVar29;
      dVar38 = dVar38 / dVar29;
      dVar57 = dVar57 / dVar29;
      dVar69 = dVar43 * 0.0 - dVar38 * 0.0;
      dVar70 = dVar38 * 0.0 - dVar66 * 0.0;
      dVar29 = dVar66 * 0.0 - dVar43 * 0.0;
      dVar54 = ((dVar30 * dVar57 - dVar35 * dVar66) - dVar36 * dVar43) - dVar28 * dVar38;
      dVar64 = (dVar28 * dVar57 + dVar30 * dVar38 + dVar36 * dVar66) - dVar35 * dVar43;
      dVar29 = dVar29 + dVar29;
      dVar69 = dVar69 + dVar69;
      dVar70 = dVar70 + dVar70;
      lVar19 = *plVar23;
      dVar41 = (dVar35 * dVar57 + dVar30 * dVar66 + dVar28 * dVar43) - dVar36 * dVar38;
      dVar46 = (dVar35 * dVar38 + dVar36 * dVar57 + dVar30 * dVar43) - dVar28 * dVar66;
      dVar36 = *(double *)(lVar19 + 0x6b8);
      dVar30 = *(double *)(lVar19 + 0x6a0);
      dVar35 = *(double *)(lVar19 + 0x6a8);
      dVar67 = *(double *)(lVar19 + 0x6b0);
      dVar45 = *(double *)(lVar19 + 0x6d0);
      dVar28 = SQRT(dVar64 * dVar64 + dVar41 * dVar41 + dVar54 * dVar54 + dVar46 * dVar46);
      dVar41 = dVar41 / dVar28;
      dVar46 = dVar46 / dVar28;
      dVar64 = dVar64 / dVar28;
      dVar54 = dVar54 / dVar28;
      dVar37 = dVar45 * dVar46 - *(double *)(lVar19 + 0x6c8) * dVar64;
      dVar40 = *(double *)(lVar19 + 0x6c0) * dVar64 - dVar45 * dVar41;
      dVar39 = *(double *)(lVar19 + 0x6c8) * dVar41 - *(double *)(lVar19 + 0x6c0) * dVar46;
      dVar39 = dVar39 + dVar39;
      dVar59 = ((dVar36 * dVar54 - dVar30 * dVar41) - dVar35 * dVar46) - dVar67 * dVar64;
      dVar65 = (dVar67 * dVar54 + dVar36 * dVar64 + dVar35 * dVar41) - dVar30 * dVar46;
      dVar28 = (dVar30 * dVar54 + dVar36 * dVar41 + dVar67 * dVar46) - dVar35 * dVar64;
      dVar35 = (dVar35 * dVar54 + dVar36 * dVar46 + dVar30 * dVar64) - dVar67 * dVar41;
      dVar37 = dVar37 + dVar37;
      dVar40 = dVar40 + dVar40;
      dVar30 = SQRT(dVar65 * dVar65 + dVar28 * dVar28 + dVar59 * dVar59 + dVar35 * dVar35);
      *(double *)(lVar19 + 0x708) =
           (double)(fVar12 + fStack_c4 + fVar51 * fVar25 + (local_c8 * fVar50 - fVar10 * fVar32)) +
           dVar55 + dVar44 * dVar34 + (dVar63 * dVar56 - dVar58 * dVar62) +
           dVar70 * dVar57 + 0.0 + (dVar38 * dVar69 - dVar29 * dVar66) +
           *(double *)(lVar19 + 0x6c8) + dVar40 * dVar54 + (dVar64 * dVar37 - dVar39 * dVar41);
      *(double *)(lVar19 + 0x700) =
           (double)(fVar11 + fStack_c4 + fVar50 * fVar49 + (fStack_cc * fVar32 - local_c8 * fVar51))
           + dVar52 + dVar56 * dVar34 + (dVar58 * dVar42 - dVar63 * dVar44) +
           dVar69 * dVar57 + 0.0 + (dVar29 * dVar43 - dVar38 * dVar70) +
           *(double *)(lVar19 + 0x6c0) + dVar37 * dVar54 + (dVar39 * dVar46 - dVar64 * dVar40);
      *(double *)(lVar19 + 0x6e8) = dVar35 / dVar30;
      *(double *)(lVar19 + 0x6e0) = dVar28 / dVar30;
      *(double *)(lVar19 + 0x6f8) = dVar59 / dVar30;
      *(double *)(lVar19 + 0x6f0) = dVar65 / dVar30;
      *(double *)(lVar19 + 0x710) =
           dVar53 + dVar58 * dVar34 + (dVar62 * dVar44 - dVar42 * dVar56) +
           (double)(fVar13 + (fVar10 * fVar51 - fStack_cc * fVar50) + fStack_c4 + fVar32 * fVar31) +
           dVar29 * dVar57 + 0.0 + (dVar66 * dVar70 - dVar43 * dVar69) +
           dVar45 + dVar39 * dVar54 + (dVar41 * dVar40 - dVar46 * dVar37);
      plVar18 = (long *)plVar22[0x2c];
      if (plVar18 == (long *)0x0) goto LAB_00796644;
                    /* try { // try from 00796154 to 00796163 has its CatchHandler @ 007966f8 */
      (**(code **)(*plVar18 + 0x30))(&local_e0,plVar18,plVar23);
      if (local_d0._0_1_ == '\0') {
        dVar28 = 0.0;
        dStack_188 = _UNK_004144f8;
        local_190 = _DAT_004144f0;
        dStack_178 = 0.0;
        local_180 = 0.0;
        dStack_168 = 0.0;
        local_170 = 0.0;
      }
      else {
        local_190 = (double)fStack_b8;
        dStack_188 = (double)fStack_b4;
        local_180 = (double)local_c0;
        dStack_178 = (double)fStack_bc;
        local_170 = (double)(float)local_b0;
        dStack_168 = (double)(float)((ulong)local_b0 >> 0x20);
        dVar28 = SQRT(local_190 * local_190 + local_180 * local_180 +
                      dStack_188 * dStack_188 + dStack_178 * dStack_178);
        local_180 = local_180 / dVar28;
        dStack_178 = dStack_178 / dVar28;
        local_190 = local_190 / dVar28;
        dStack_188 = dStack_188 / dVar28;
        dVar28 = (double)local_a8;
      }
                    /* try { // try from 007961d0 to 007961d3 has its CatchHandler @ 007966c4 */
      local_140 = FUN_00a7aaa8(plVar22[0x19]);
      plVar18 = (long *)plVar22[0x111];
                    /* try { // try from 007961e0 to 00796227 has its CatchHandler @ 00796708 */
      lVar19 = FUN_017653d8();
      (**(code **)(*plVar18 + 0x80))((double)(lVar19 - lVar16) / 1000000.0,plVar18);
      (**(code **)(*(long *)plVar22[0x111] + 0x48))
                ((long *)plVar22[0x111],*plVar23 + 0x14,local_140);
      plVar9 = local_d8;
      puVar8 = local_e0;
      puVar2 = *(undefined **)(param_1 + 0x10);
      plVar18 = *(long **)(param_1 + 0x18);
      *plVar23 = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      dVar29 = *(double *)(puVar2 + 0x6e8);
      dVar30 = *(double *)(puVar2 + 0x6e0);
      dVar37 = -*(double *)(puVar2 + 0x6f0);
      dVar40 = *(double *)(puVar2 + 0x6f8);
      dVar39 = *(double *)(puVar2 + 0x710);
      dVar38 = SQRT(dVar37 * dVar37 + dVar30 * dVar30 + dVar40 * dVar40 + dVar29 * dVar29);
      dVar55 = -dVar30 / dVar38;
      dVar46 = -dVar29 / dVar38;
      dVar37 = dVar37 / dVar38;
      dVar40 = dVar40 / dVar38;
      dVar36 = dVar39 * dVar55 - *(double *)(puVar2 + 0x700) * dVar37;
      dVar64 = *(double *)(puVar2 + 0x700) * dVar46 - *(double *)(puVar2 + 0x708) * dVar55;
      dVar35 = *(double *)(puVar2 + 0x708) * dVar37 - dVar39 * dVar46;
      dVar56 = dVar28 * dVar46 - dStack_168 * dVar37;
      dVar52 = local_170 * dVar37 - dVar28 * dVar55;
      dVar41 = ((dStack_188 * dVar40 - local_180 * dVar55) - dStack_178 * dVar46) -
               local_190 * dVar37;
      dVar42 = (local_180 * dVar40 + dStack_188 * dVar55 + local_190 * dVar46) - dStack_178 * dVar37
      ;
      dVar30 = (local_190 * dVar40 + dStack_188 * dVar37 + dStack_178 * dVar55) - local_180 * dVar46
      ;
      dVar34 = dStack_168 * dVar55 - local_170 * dVar46;
      dVar35 = dVar35 + dVar35;
      dVar36 = dVar36 + dVar36;
      dVar38 = (local_180 * dVar37 + dStack_178 * dVar40 + dStack_188 * dVar46) - local_190 * dVar55
      ;
      dVar64 = dVar64 + dVar64;
      dVar34 = dVar34 + dVar34;
      dVar56 = dVar56 + dVar56;
      dVar52 = dVar52 + dVar52;
      dVar29 = SQRT(dVar30 * dVar30 + dVar42 * dVar42 + dVar41 * dVar41 + dVar38 * dVar38);
      *(double *)(puVar2 + 0x7c8) =
           -*(double *)(puVar2 + 0x708) + dVar36 * dVar40 + (dVar37 * dVar35 - dVar64 * dVar55) +
           dStack_168 + dVar52 * dVar40 + (dVar37 * dVar56 - dVar34 * dVar55);
      *(double *)(puVar2 + 0x7c0) =
           -*(double *)(puVar2 + 0x700) + dVar35 * dVar40 + (dVar64 * dVar46 - dVar37 * dVar36) +
           local_170 + dVar56 * dVar40 + (dVar34 * dVar46 - dVar37 * dVar52);
      *(double *)(puVar2 + 2000) =
           (dVar64 * dVar40 - dVar39) + (dVar55 * dVar36 - dVar46 * dVar35) +
           dVar28 + dVar34 * dVar40 + (dVar55 * dVar52 - dVar46 * dVar56);
      *(double *)(puVar2 + 0x7a8) = dVar38 / dVar29;
      *(double *)(puVar2 + 0x7a0) = dVar42 / dVar29;
      *(double *)(puVar2 + 0x7b8) = dVar41 / dVar29;
      *(double *)(puVar2 + 0x7b0) = dVar30 / dVar29;
      local_e0 = (undefined *)0x0;
      local_d8 = (long *)0x0;
      plVar23 = *(long **)(puVar2 + 0x768);
      pfVar24 = &local_d0;
      *(undefined **)(puVar2 + 0x760) = puVar8;
      *(long **)(puVar2 + 0x768) = plVar9;
      if (plVar23 != (long *)0x0) {
        lVar16 = FUN_0192a880(0xffffffffffffffff,plVar23 + 1);
        if (lVar16 == 0) {
          (**(code **)(*plVar23 + 0x10))(plVar23);
          FUN_01910a4c(plVar23);
        }
      }
      if (puVar2[0x770] == '\0') {
        if (((uint)local_d0 & 0xff) != 0) {
          *(ulong *)(puVar2 + 0x788) = CONCAT44(fStack_b4,fStack_b8);
          *(ulong *)(puVar2 + 0x780) = CONCAT44(fStack_bc,local_c0);
          puVar2[0x770] = 1;
          *(float *)(puVar2 + 0x798) = local_a8;
          *(undefined8 *)(puVar2 + 0x790) = local_b0;
          goto LAB_00796464;
        }
      }
      else {
        if (((uint)local_d0 & 0xff) == 0) {
          pfVar24 = (float *)(puVar2 + 0x770);
        }
        else {
          *(ulong *)(puVar2 + 0x788) = CONCAT44(fStack_b4,fStack_b8);
          *(ulong *)(puVar2 + 0x780) = CONCAT44(fStack_bc,local_c0);
          *(undefined8 *)(puVar2 + 0x790) = local_b0;
          *(float *)(puVar2 + 0x798) = local_a8;
        }
LAB_00796464:
        *(undefined1 *)pfVar24 = 0;
      }
                    /* try { // try from 00796468 to 00796497 has its CatchHandler @ 007966f4 */
      FUN_00f16bdc(local_110);
      if (*(long *)(puVar2 + 0x760) == 0) {
        if ((puVar7[0x10] & 0xe) != 0) {
                    /* try { // try from 007964f8 to 0079650b has its CatchHandler @ 00796654 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                             "relocMessageRequestCallback() failed",0x24);
        }
                    /* try { // try from 00796518 to 0079651f has its CatchHandler @ 007966f4 */
        (**(code **)(*(long *)plVar22[0x111] + 0x78))((long *)plVar22[0x111],0);
        if (plVar18 != (long *)0x0) {
          lVar16 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1);
          if (lVar16 == 0) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
LAB_00796590:
            FUN_01910a4c(plVar18);
          }
        }
      }
      else {
        local_158 = puVar2;
        local_150 = plVar18;
        if (plVar22[0x4c] == 0) {
                    /* try { // try from 00796558 to 00796563 has its CatchHandler @ 0079664c */
          (**(code **)(*plVar22 + 0xa0))(plVar22,&local_158);
          plVar18 = local_150;
          if (local_150 != (long *)0x0) {
            lVar16 = FUN_0192a880(0xffffffffffffffff,local_150 + 1);
            if (lVar16 == 0) {
              (**(code **)(*plVar18 + 0x10))(plVar18);
              goto LAB_00796590;
            }
          }
        }
        else {
          if (*(long *)(puVar2 + 0x7e0) == 0) {
                    /* try { // try from 007965d8 to 007965f3 has its CatchHandler @ 00796724 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"(validationTask.subMap()) != nullptr",&DAT_0040e0d9,0);
          }
          (**(code **)(*(long *)plVar22[0x111] + 0xd8))();
          local_148 = 5;
                    /* try { // try from 007964ac to 007964b7 has its CatchHandler @ 0079665c */
          (**(code **)(*plVar22 + 0x98))(plVar22,&local_158);
          if (local_148 != 0xffffffff) {
                    /* try { // try from 007964d0 to 007964db has its CatchHandler @ 00796658 */
            (*(code *)(&PTR_FUN_01930620)[local_148])(&local_128,&local_158);
          }
          local_148 = 0xffffffff;
        }
      }
      plVar22 = local_d8;
      if (local_d0._0_1_ != '\0') {
        local_d0 = (float)((uint)local_d0 & 0xffffff00);
      }
      if (local_d8 != (long *)0x0) {
        lVar16 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1);
        if (lVar16 == 0) {
          (**(code **)(*plVar22 + 0x10))(plVar22);
          FUN_01910a4c(plVar22);
        }
      }
LAB_00795b54:
                    /* try { // try from 00795b54 to 00795b5b has its CatchHandler @ 00796718 */
      FUN_00f16bdc(local_110);
      if (*(long *)(lVar5 + 0x28) == local_98) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 0079661c to 0079662b has its CatchHandler @ 007966ec */
  FUN_0191138c(&local_e0,"Attempted to access the value of an uninitialized optional object.");
  local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0079663c to 00796643 has its CatchHandler @ 00796694 */
  FUN_006be334(&local_e0);
LAB_00796644:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00796644 to 00796647 has its CatchHandler @ 007966f8 */
  FUN_0069f780();
}


// ==== 007967a4  FUN_007967a4  size=72

long FUN_007967a4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer26LocalizationMessageRequestEE4$_43")
     && (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer26LocalizationMessageRequestEE4$_43"
                       ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007967ec  FUN_007967ec  size=12

undefined ** FUN_007967ec(void)

{
  return &PTR_PTR_01933390;
}


// ==== 007967f8  FUN_007967f8  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007967f8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
                    /* try { // try from 0079688c to 007968b7 has its CatchHandler @ 007968fc */
  local_170 = param_7;
  uStack_168 = param_8;
  local_160 = param_5;
  uStack_158 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x43ff,&local_150,0);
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


// ==== 0079691c  FUN_0079691c  size=76

void FUN_0079691c(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_019333b0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00796968  FUN_00796968  size=104

void FUN_00796968(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_019333b0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 007969d0  FUN_007969d0  size=80

undefined8 * FUN_007969d0(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar3 = *(undefined8 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_019333b0;
  puVar2[1] = uVar3;
  lVar1 = *(long *)(param_1 + 0x18);
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  puVar2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return puVar2;
}


// ==== 00796a20  FUN_00796a20  size=64

void FUN_00796a20(long param_1,undefined8 *param_2)

{
  long lVar1;
  
  *param_2 = &PTR_FUN_019333b0;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x18);
  param_2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 00796a60  FUN_00796a60  size=616

void FUN_00796a60(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long local_c0;
  long *local_b8;
  undefined4 local_b0 [2];
  undefined8 local_a8;
  undefined1 local_a0;
  double local_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 8);
  lVar2 = FUN_017653d8();
  plVar4 = (long *)(param_1 + 0x10);
  (**(code **)(*(long *)plVar3[0x111] + 0x70))
            ((double)(lVar2 - *(long *)*plVar4) / 1000000000.0,(long *)plVar3[0x111]);
  local_b0[0] = 0xdc000a;
  local_a8 = 0x7ffffffe;
  local_a0 = 0;
  FUN_00f16a28(local_b0);
                    /* try { // try from 00796af8 to 00796aff has its CatchHandler @ 00796cdc */
  FUN_01629c90(*(undefined8 *)(*plVar4 + 0x760),0,*(undefined8 *)(*plVar4 + 0x7e0),
               *(char *)((long)plVar3 + 0x3e) == '\0');
                    /* try { // try from 00796b0c to 00796b1b has its CatchHandler @ 00796cd4 */
  (**(code **)(*(long *)plVar3[0x4c] + 0x10))(&local_c0,(long *)plVar3[0x4c],param_2,plVar4);
  if (0.0 < (double)plVar3[8]) {
    dVar8 = *(double *)(local_c0 + 0x6e8);
    dVar7 = *(double *)(local_c0 + 0x6e0);
    dVar6 = *(double *)(local_c0 + 0x710);
    dStack_70 = -*(double *)(local_c0 + 0x6f0);
    dStack_68 = *(double *)(local_c0 + 0x6f8);
    dVar5 = SQRT(dStack_70 * dStack_70 + dVar7 * dVar7 + dStack_68 * dStack_68 + dVar8 * dVar8);
    local_80 = -dVar7 / dVar5;
    dStack_78 = -dVar8 / dVar5;
    dStack_70 = dStack_70 / dVar5;
    dStack_68 = dStack_68 / dVar5;
    dVar8 = dVar6 * local_80 - *(double *)(local_c0 + 0x700) * dStack_70;
    dVar5 = *(double *)(local_c0 + 0x708) * dStack_70 - dVar6 * dStack_78;
    dVar7 = *(double *)(local_c0 + 0x700) * dStack_78 - *(double *)(local_c0 + 0x708) * local_80;
    dVar7 = dVar7 + dVar7;
    dVar5 = dVar5 + dVar5;
    dVar8 = dVar8 + dVar8;
    local_50 = (dVar7 * dStack_68 - dVar6) + (local_80 * dVar8 - dStack_78 * dVar5);
    local_60 = -*(double *)(local_c0 + 0x700) + dVar5 * dStack_68 +
               (dVar7 * dStack_78 - dStack_70 * dVar8);
    dStack_58 = -*(double *)(local_c0 + 0x708) + dVar8 * dStack_68 +
                (dStack_70 * dVar5 - dVar7 * local_80);
                    /* try { // try from 00796be8 to 00796beb has its CatchHandler @ 00796ccc */
    FUN_00d05600(plVar3 + 0x5d,&local_60);
  }
                    /* try { // try from 00796c00 to 00796c23 has its CatchHandler @ 00796ce4 */
  (**(code **)(*(long *)plVar3[0x111] + 0xc0))(*(undefined8 *)(local_c0 + 0x7f0));
  if (*(char *)(local_c0 + 0x7f8) == '\0') {
    if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
                    /* try { // try from 00796c40 to 00796c53 has its CatchHandler @ 00796cc8 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                         "Validation failed.",0x12);
    }
                    /* try { // try from 00796c60 to 00796c67 has its CatchHandler @ 00796ce4 */
    (**(code **)(*(long *)plVar3[0x111] + 0x78))((long *)plVar3[0x111],0);
  }
  else {
    (**(code **)(*plVar3 + 0xa0))(plVar3,&local_c0);
  }
  if ((local_b8 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar2 == 0)) {
    (**(code **)(*local_b8 + 0x10))(local_b8);
    FUN_01910a4c(local_b8);
  }
                    /* try { // try from 00796c98 to 00796c9f has its CatchHandler @ 00796cd0 */
  FUN_00f16bdc(local_b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00796d2c  FUN_00796d2c  size=72

long FUN_00796d2c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer14ValidationTaskEE4$_44") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer14ValidationTaskEE4$_44"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00796d74  FUN_00796d74  size=12

undefined ** FUN_00796d74(void)

{
  return &PTR_PTR_01933410;
}


// ==== 00796d80  FUN_00796d80  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00796d80(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_128 [2];
  undefined4 *local_120;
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
  local_120 = local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01999350;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00796dfc to 00796e27 has its CatchHandler @ 00796e6c */
  local_128[0] = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 00796e8c  FUN_00796e8c  size=144

void FUN_00796e8c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00796f1c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00796f1c  FUN_00796f1c  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00796f1c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00796f70 to 00796f77 has its CatchHandler @ 0079718c */
  local_290 = auStack_278;
  FUN_007971b4(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_0079711c;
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
                    /* try { // try from 00796ff4 to 00797187 has its CatchHandler @ 00797190 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_0079705c:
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
    goto LAB_0079705c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_007970f8:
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
    goto LAB_007970f8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_0079711c:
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


// ==== 007971b4  FUN_007971b4  size=388

void FUN_007971b4(undefined8 *param_1,undefined4 *param_2,long param_3)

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
                    /* try { // try from 0079720c to 00797217 has its CatchHandler @ 0079735c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00797230 to 0079723b has its CatchHandler @ 00797340 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00797244 to 0079724f has its CatchHandler @ 00797338 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00797250 to 00797283 has its CatchHandler @ 00797344 */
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
                    /* try { // try from 007972bc to 00797303 has its CatchHandler @ 0079736c */
  FUN_018f91a8(&local_130,*param_2);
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


// ==== 00797388  FUN_00797388  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00797388(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_140 [2];
  undefined4 local_138 [2];
  undefined4 *local_130;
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
  local_120 = (undefined1 *)local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01999350;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01999350;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00797410 to 0079743b has its CatchHandler @ 00797480 */
  local_140[0] = param_6;
  local_138[0] = param_5;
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


// ==== 007974a0  FUN_007974a0  size=408

void FUN_007974a0(undefined8 *param_1,long param_2)

{
  long lVar1;
  short sVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(pointer) != nullptr",&DAT_0040e0d9,0);
  }
  plVar5 = (long *)*param_1;
  uVar3 = param_2 - *plVar5;
  uStack_48 = (long)uVar3 >> 7;
  uStack_38 = (plVar5[9] - plVar5[8] >> 1) - 1;
  if (uStack_38 <= uStack_48) {
    local_50 = "size_t(index)";
    local_40 = "capacity()";
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("size_t(index) < capacity()",&local_50,
                 "Attempt to insert an object into the pool that wasn\'t allocated there",0x45);
  }
  lVar4 = param_1[1];
  FUN_00b05d20(param_2);
  if ((uVar3 >> 0x26 & 1) != 0) {
    uStack_48 = (long)(uVar3 * 0x2000000) >> 0x20;
    local_50 = "index";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("index >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_48 = uVar3 >> 7 & 0xffffffff;
  uStack_38 = (plVar5[9] - plVar5[8] >> 1) - 1;
  if (uStack_48 < uStack_38) {
    FUN_01910b30(plVar5 + 3);
    sVar2 = *(short *)((long)plVar5 + 0x5a);
    *(short *)(plVar5[8] + uStack_48 * 2) = (short)plVar5[0xb];
    *(short *)(plVar5 + 0xb) = (short)(uVar3 >> 7);
    *(short *)((long)plVar5 + 0x5a) = sVar2 + 1;
    FUN_01910b6c(plVar5 + 3);
    lVar1 = lVar4 + 0x2b0;
    FUN_0192a7f0(0xffffffff,lVar1);
    FUN_01609de8(lVar1,1,0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x00797578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(lVar4 + 0x888) + 0xf0))();
    return;
  }
  local_50 = "index";
  local_40 = "capacity()";
                    /* WARNING: Subroutine does not return */
  FUN_007053f8("index < capacity()",&local_50,&DAT_0040e0d9,0);
}


// ==== 00797638  FUN_00797638  size=24

void FUN_00797638(long param_1)

{
                    /* try { // try from 00797644 to 00797647 has its CatchHandler @ 00797650 */
  FUN_007974a0(param_1 + 0x20,*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 00797654  FUN_00797654  size=72

long FUN_00797654(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN5viper13VegaLocalizer17createT_01999358) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN5viper13VegaLocalizer17createT_01999358),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x20;
}


// ==== 0079769c  FUN_0079769c  size=408

void FUN_0079769c(undefined8 *param_1,long param_2)

{
  long lVar1;
  short sVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(pointer) != nullptr",&DAT_0040e0d9,0);
  }
  plVar5 = (long *)*param_1;
  uVar3 = param_2 - *plVar5;
  uStack_48 = (long)uVar3 >> 0xb;
  uStack_38 = (plVar5[9] - plVar5[8] >> 1) - 1;
  if (uStack_38 <= uStack_48) {
    local_50 = "size_t(index)";
    local_40 = "capacity()";
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("size_t(index) < capacity()",&local_50,
                 "Attempt to insert an object into the pool that wasn\'t allocated there",0x45);
  }
  lVar4 = param_1[1];
  FUN_00b06628(param_2);
  if ((uVar3 >> 0x2a & 1) != 0) {
    uStack_48 = (long)(uVar3 * 0x200000) >> 0x20;
    local_50 = "index";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("index >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_48 = uVar3 >> 0xb & 0xffffffff;
  uStack_38 = (plVar5[9] - plVar5[8] >> 1) - 1;
  if (uStack_48 < uStack_38) {
    FUN_01910b30(plVar5 + 3);
    sVar2 = *(short *)((long)plVar5 + 0x5a);
    *(short *)(plVar5[8] + uStack_48 * 2) = (short)plVar5[0xb];
    *(short *)(plVar5 + 0xb) = (short)(uVar3 >> 0xb);
    *(short *)((long)plVar5 + 0x5a) = sVar2 + 1;
    FUN_01910b6c(plVar5 + 3);
    lVar1 = lVar4 + 0x2b0;
    FUN_0192a7f0(0xffffffff,lVar1);
    FUN_01609de8(lVar1,1,0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x00797774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(lVar4 + 0x888) + 0xf0))();
    return;
  }
  local_50 = "index";
  local_40 = "capacity()";
                    /* WARNING: Subroutine does not return */
  FUN_007053f8("index < capacity()",&local_50,&DAT_0040e0d9,0);
}


// ==== 00797834  FUN_00797834  size=24

void FUN_00797834(long param_1)

{
                    /* try { // try from 00797840 to 00797843 has its CatchHandler @ 0079784c */
  FUN_0079769c(param_1 + 0x20,*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 00797850  FUN_00797850  size=72

long FUN_00797850(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN5viper13VegaLocalizer17createT_01999360) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN5viper13VegaLocalizer17createT_01999360),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x20;
}


// ==== 00797898  FUN_00797898  size=328

void FUN_00797898(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined2 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined2 *__s;
  long lVar5;
  undefined2 *__s_00;
  undefined2 *puVar6;
  
  __s = (undefined2 *)param_1[1];
  if ((ulong)(param_1[2] - (long)__s >> 1) < param_2) {
    puVar6 = (undefined2 *)*param_1;
    lVar5 = (long)__s - (long)puVar6 >> 1;
    uVar1 = lVar5 + param_2;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar4 = param_1[2] - (long)puVar6;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3ffffffffffffffe < (ulong)((long)uVar4 >> 1)) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 << 1);
    }
    __s_00 = (undefined2 *)(lVar3 + lVar5 * 2);
    lVar3 = lVar3 + uVar1 * 2;
    puVar2 = __s_00 + param_2;
    memset(__s_00,0xff,param_2 * 2);
    if (__s == puVar6) {
      *param_1 = (long)__s_00;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar3;
    }
    else {
      do {
        __s = __s + -1;
        __s_00 = __s_00 + -1;
        *__s_00 = *__s;
      } while (puVar6 != __s);
      __s = (undefined2 *)*param_1;
      lVar5 = param_1[1];
      *param_1 = (long)__s_00;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar3;
      uVar1 = lVar5 - (long)__s;
      if (uVar1 != 0) {
        memset((void *)(lVar5 + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
               uVar1 & 0xfffffffffffffffe);
      }
    }
    if (__s != (undefined2 *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    puVar6 = __s;
    if (param_2 != 0) {
      puVar6 = __s + param_2;
      memset(__s,0xff,param_2 * 2);
    }
    param_1[1] = (long)puVar6;
  }
  return;
}


// ==== 00797b4c  FUN_00797b4c  size=128

void FUN_00797b4c(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    local_30 = *(undefined4 *)(param_2 + 4);
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uStack_38 = param_2[3];
    uStack_40 = param_2[2];
    FUN_00799060(PTR_PTR_01998a68,3,param_3,&local_50);
  }
  if (*param_1 != 0) {
    FUN_01037a90(*param_1,param_2);
  }
  return;
}


// ==== 00797bcc  FUN_00797bcc  size=184

void FUN_00797bcc(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    uStack_c8 = param_2[1];
    local_d0 = *param_2;
    uStack_b8 = param_2[3];
    uStack_c0 = param_2[2];
    uStack_88 = param_2[9];
    local_90 = param_2[8];
    uStack_78 = param_2[0xb];
    uStack_80 = param_2[10];
    uStack_a8 = param_2[5];
    local_b0 = param_2[4];
    uStack_98 = param_2[7];
    uStack_a0 = param_2[6];
    uStack_48 = param_2[0x11];
    local_50 = param_2[0x10];
    uStack_38 = param_2[0x13];
    uStack_40 = param_2[0x12];
    uStack_68 = param_2[0xd];
    local_70 = param_2[0xc];
    uStack_58 = param_2[0xf];
    uStack_60 = param_2[0xe];
    FUN_007990dc(PTR_PTR_01998a68,3,param_3,&local_d0);
  }
  if (*param_1 != 0) {
    FUN_01037d24(*param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00797c84  FUN_00797c84  size=128

void FUN_00797c84(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    local_30 = *(undefined4 *)(param_2 + 2);
    uStack_38 = param_2[1];
    local_40 = *param_2;
    FUN_00799158(PTR_PTR_01998a68,3,param_3,&local_40);
  }
  if (*param_1 != 0) {
    FUN_010385bc(*param_1,param_2);
  }
  return;
}


// ==== 00797d04  FUN_00797d04  size=112

void FUN_00797d04(long *param_1,undefined8 *param_2)

{
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    FUN_007991d4(*param_2,PTR_PTR_01998a68,3);
  }
  if (*param_1 != 0) {
    FUN_0103944c(*param_1,param_2);
    return;
  }
  return;
}


// ==== 00797d74  FUN_00797d74  size=148

void FUN_00797d74(long *param_1,undefined8 param_2,undefined8 param_3)

{
  if ((char)param_1[1] != '\0') {
    FUN_00797e08(param_1,param_3);
  }
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    FUN_00799254(PTR_PTR_01998a68,3);
  }
  if (*param_1 != 0) {
    FUN_010387b0(*param_1,param_2);
  }
  return;
}


// ==== 00797e08  FUN_00797e08  size=1916

void FUN_00797e08(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [12];
  undefined8 *puVar17;
  undefined *puVar18;
  undefined4 *puVar19;
  void *pvVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  long *plVar26;
  void *pvVar27;
  void *pvVar28;
  ulong uVar29;
  undefined4 uVar30;
  double dVar31;
  float fVar33;
  undefined1 auVar32 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  double dVar43;
  float fVar44;
  undefined8 local_250;
  undefined8 uStack_248;
  float local_240;
  undefined8 local_23c;
  undefined8 local_228;
  void *local_220;
  undefined8 uStack_218;
  void *local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  undefined1 auStack_1f8 [16];
  double local_1e8;
  double dStack_1e0;
  double local_1d8;
  undefined1 auStack_1c0 [16];
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  undefined8 local_188;
  undefined8 uStack_180;
  double local_178;
  double dStack_170;
  double local_168;
  undefined4 *local_150;
  undefined4 *local_148;
  undefined4 *local_140;
  undefined4 local_138 [2];
  undefined1 auStack_130 [32];
  void *local_110;
  void *local_108;
  void *local_f8;
  void *local_f0;
  undefined8 *local_e0;
  undefined8 *local_d8;
  double local_c8;
  double dStack_c0;
  double local_b8;
  char local_b0;
  undefined8 local_ac;
  undefined4 local_a4;
  void *local_a0;
  void *local_98;
  void *local_88;
  void *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_0167b03c(local_138,PTR_DAT_01998788);
  *(ulong *)(param_2 + 0x168) = CONCAT44((float)dStack_c0,(float)local_c8);
  *(float *)(param_2 + 0x170) = (float)local_b8;
  puVar18 = PTR_DAT_01998a50;
  if (*PTR_DAT_01998a50 == '\0') goto LAB_0079842c;
  *(undefined4 *)(PTR_DAT_01998a50 + 0x528) = local_138[0];
                    /* try { // try from 00797e84 to 00797e8b has its CatchHandler @ 00798588 */
  FUN_006bdd64(&local_188,auStack_130);
  if ((puVar18[0x530] & 1) != 0) {
    free(*(void **)(puVar18 + 0x540));
  }
  pvVar27 = local_108;
  pvVar28 = local_110;
  *(undefined8 *)(puVar18 + 0x538) = uStack_180;
  *(undefined8 *)(puVar18 + 0x530) = local_188;
  *(double *)(puVar18 + 0x540) = local_178;
  *(undefined4 *)(puVar18 + 0x88) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(puVar18 + 0x8c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(puVar18 + 0x558) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(puVar18 + 0x55c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar18 + 0x560) = *(undefined4 *)(param_1 + 0x14);
  uVar30 = *(undefined4 *)(param_1 + 0x18);
  *(ulong *)(puVar18 + 0x568) = CONCAT44((float)local_b8,(float)dStack_c0);
  *(undefined4 *)(puVar18 + 0x564) = uVar30;
  *(undefined8 *)(param_1 + 0x14) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xc) = 0xffffffffffffffff;
  if (local_110 == local_108) {
    iVar22 = 0;
  }
  else {
    uVar21 = (long)local_108 + (-0x90 - (long)local_110);
    if (uVar21 < 0x90) {
      iVar22 = 0;
      pvVar20 = local_110;
    }
    else {
      uVar21 = uVar21 / 0x90 + 1;
      uVar24 = uVar21 & 0x3fffffffffffffe;
      iVar23 = 0;
      iVar22 = 0;
      pvVar20 = (void *)((long)local_110 + uVar24 * 0x90);
      plVar26 = (long *)((long)local_110 + 0xe8);
      uVar29 = uVar24;
      do {
        plVar3 = plVar26 + -1;
        lVar25 = *plVar26;
        plVar1 = plVar26 + -0x13;
        plVar2 = plVar26 + -0x12;
        uVar29 = uVar29 - 2;
        plVar26 = plVar26 + 0x24;
        iVar23 = iVar23 + (int)((ulong)(*plVar2 - *plVar1) >> 6);
        iVar22 = iVar22 + (int)((ulong)(lVar25 - *plVar3) >> 6);
      } while (uVar29 != 0);
      iVar22 = iVar22 + iVar23;
      if (uVar21 == uVar24) goto LAB_00797fb0;
    }
    do {
      plVar26 = (long *)((long)pvVar20 + 0x50);
      plVar3 = (long *)((long)pvVar20 + 0x58);
      pvVar20 = (void *)((long)pvVar20 + 0x90);
      iVar22 = iVar22 + (int)((ulong)(*plVar3 - *plVar26) >> 6);
    } while (local_108 != pvVar20);
  }
LAB_00797fb0:
  *(int *)(puVar18 + 0x548) = iVar22;
  lVar25 = (long)local_108 - (long)local_110 >> 4;
  local_150 = (undefined4 *)0x0;
  local_148 = (undefined4 *)0x0;
  *(int *)(puVar18 + 0x54c) = (int)(lVar25 * -0x71c71c71c71c71c7);
  *(int *)(puVar18 + 0x550) = (int)((ulong)((long)local_f0 - (long)local_f8) >> 3) * -0x45d1745d;
  local_140 = (undefined4 *)0x0;
  if ((long)local_108 - (long)local_110 == 0) {
    local_140 = (undefined4 *)0x0;
    local_148 = local_150;
  }
  else {
    if ((ulong)(lVar25 * -0x71c71c71c71c71c7) >> 0x3e != 0) {
                    /* try { // try from 0079855c to 00798567 has its CatchHandler @ 00798598 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00798008 to 0079800b has its CatchHandler @ 00798598 */
    local_148 = (undefined4 *)FUN_0068b3fc(lVar25 * 0x38e38e38e38e38e4);
    local_140 = local_148 + lVar25 * 0xe38e38e38e38e39;
  }
  local_150 = local_148;
  if (pvVar28 != pvVar27) {
    pvVar20 = (void *)((long)pvVar28 + 0x90);
    if (local_140 <= local_148) goto LAB_00798040;
    do {
      *local_148 = *(undefined4 *)((long)pvVar28 + 0x7c);
      pvVar28 = pvVar20;
      local_148 = local_148 + 1;
      while( true ) {
        if (pvVar27 == pvVar28) goto LAB_00798074;
        pvVar20 = (void *)((long)pvVar28 + 0x90);
        if (local_148 < local_140) break;
LAB_00798040:
                    /* try { // try from 00798040 to 00798047 has its CatchHandler @ 00798628 */
        FUN_006c160c(&local_150);
        pvVar28 = pvVar20;
      }
    } while( true );
  }
LAB_00798074:
                    /* try { // try from 00798074 to 007980df has its CatchHandler @ 007985a0 */
  FUN_00798834(&local_188,&local_150);
  pvVar27 = local_108;
  pvVar28 = local_110;
  puVar19 = local_150;
  *(ulong *)(puVar18 + 0x570) = CONCAT44((float)dStack_170,(float)local_178);
  lVar25 = (long)local_108 - (long)local_110 >> 4;
  uVar29 = lVar25 * -0x71c71c71c71c71c7;
  uVar21 = (long)local_140 - (long)local_150 >> 2;
  *(float *)(puVar18 + 0x578) = (float)local_168;
  local_148 = local_150;
  if (uVar21 <= uVar29 && uVar29 - uVar21 != 0) {
    if (uVar29 >> 0x3e != 0) {
                    /* try { // try from 00798568 to 00798573 has its CatchHandler @ 007985a0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_150 = (undefined4 *)FUN_0068b3fc(lVar25 * 0x38e38e38e38e38e4);
    local_140 = local_150 + lVar25 * 0xe38e38e38e38e39;
    local_148 = local_150;
    if (puVar19 != (undefined4 *)0x0) {
      free(puVar19);
      pvVar28 = local_110;
      pvVar27 = local_108;
    }
  }
  for (; pvVar28 != pvVar27; pvVar28 = (void *)((long)pvVar28 + 0x90)) {
    if (local_148 < local_140) {
      *local_148 = *(undefined4 *)((long)pvVar28 + 0x80);
      local_148 = local_148 + 1;
    }
    else {
                    /* try { // try from 007984e0 to 007984e7 has its CatchHandler @ 00798624 */
      FUN_006c160c(&local_150);
    }
  }
                    /* try { // try from 00798104 to 0079816f has its CatchHandler @ 0079859c */
  FUN_00798834(auStack_1c0,&local_150);
  pvVar27 = local_f0;
  pvVar28 = local_f8;
  puVar19 = local_150;
  *(ulong *)(puVar18 + 0x588) = CONCAT44((float)dStack_1a8,(float)local_1b0);
  lVar25 = (long)local_f0 - (long)local_f8 >> 3;
  uVar29 = lVar25 * 0x2e8ba2e8ba2e8ba3;
  uVar21 = (long)local_140 - (long)local_150 >> 2;
  *(float *)(puVar18 + 0x590) = (float)local_1a0;
  local_148 = local_150;
  if (uVar21 <= uVar29 && uVar29 - uVar21 != 0) {
    if (uVar29 >> 0x3e != 0) {
                    /* try { // try from 00798574 to 0079857f has its CatchHandler @ 0079859c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_150 = (undefined4 *)FUN_0068b3fc(lVar25 * -0x45d1745d1745d174);
    local_140 = local_150 + lVar25 * -0x11745d1745d1745d;
    local_148 = local_150;
    if (puVar19 != (undefined4 *)0x0) {
      free(puVar19);
      pvVar28 = local_f8;
      pvVar27 = local_f0;
    }
  }
  for (; pvVar28 != pvVar27; pvVar28 = (void *)((long)pvVar28 + 0x58)) {
    if (local_148 < local_140) {
      *local_148 = *(undefined4 *)((long)pvVar28 + 0x30);
      local_148 = local_148 + 1;
    }
    else {
                    /* try { // try from 00798514 to 0079851b has its CatchHandler @ 00798620 */
      FUN_006c160c(&local_150);
    }
  }
                    /* try { // try from 00798194 to 0079819f has its CatchHandler @ 007985a4 */
  FUN_00798834(auStack_1f8,&local_150);
  pvVar28 = local_108;
  *(ulong *)(puVar18 + 0x57c) = CONCAT44((float)dStack_1e0,(float)local_1e8);
  *(float *)(puVar18 + 0x584) = (float)local_1d8;
  if ((long)local_d8 - (long)local_e0 != 0) {
    uVar21 = (long)local_d8 - (long)local_e0 >> 3;
    dVar43 = 0.0;
    dVar6 = 0.0;
    puVar17 = local_e0;
    while (puVar17 != local_d8) {
      auVar32._0_8_ = (long)(int)*puVar17;
      auVar32._8_8_ = (long)(int)((ulong)*puVar17 >> 0x20);
      auVar32 = NEON_scvtf(auVar32,8);
      dVar43 = dVar43 + auVar32._0_8_;
      dVar6 = dVar6 + auVar32._8_8_;
      puVar17 = puVar17 + 1;
    }
    dVar31 = (double)uVar21;
    auVar42._8_4_ = SUB84(dVar6 / dVar31,0);
    auVar42._0_8_ = dVar43 / dVar31;
    auVar42._12_4_ = (int)((ulong)(dVar6 / dVar31) >> 0x20);
    fVar37 = (float)(dVar43 / dVar31);
    *(float *)(puVar18 + 0x594) = fVar37;
    *(float *)(puVar18 + 0x59c) = (float)auVar42._8_8_;
    if (1 < uVar21) {
      dVar43 = 0.0;
      dVar6 = 0.0;
      puVar17 = local_e0;
      while (puVar17 != local_d8) {
        uVar13 = NEON_scvtf(*puVar17,4);
        dVar14 = (double)(fVar37 - (float)uVar13);
        dVar15 = (double)((float)auVar42._8_8_ - (float)((ulong)uVar13 >> 0x20));
        dVar43 = dVar43 + dVar14 * dVar14;
        dVar6 = dVar6 + dVar15 * dVar15;
        puVar17 = puVar17 + 1;
      }
      *(float *)(puVar18 + 0x598) = (float)SQRT(dVar43 / dVar31);
      *(float *)(puVar18 + 0x5a0) = (float)SQRT(dVar6 / dVar31);
    }
  }
  if (local_b0 != '\0') {
    *(undefined8 *)(puVar18 + 0x830) = local_ac;
    *(undefined4 *)(puVar18 + 0x838) = local_a4;
  }
  if (DAT_019b8bc8 != *(int *)(param_1 + 0x1c)) {
    uStack_218 = 0;
    local_220 = (void *)0x0;
    uStack_208 = 0;
    local_210 = (void *)0x0;
    local_200 = 0x3f800000;
    local_228 = DAT_00418630;
    for (pvVar27 = local_110; pvVar27 != pvVar28; pvVar27 = (void *)((long)pvVar27 + 0x90)) {
      auVar16 = *(undefined1 (*) [12])((long)pvVar27 + 0x20);
      fVar37 = (float)*(double *)((long)pvVar27 + 0x10);
      fVar33 = (float)*(double *)((long)pvVar27 + 0x18);
      auVar5._12_4_ = (int)((ulong)*(double *)((long)pvVar27 + 0x28) >> 0x20);
      auVar5._0_12_ = auVar16;
      fVar38 = (float)auVar16._0_8_;
      fVar34 = SQRT(fVar37 * fVar37 + fVar33 * fVar33 +
                    fVar38 * fVar38 + (float)auVar5._8_8_ * (float)auVar5._8_8_);
      fVar41 = (float)*(double *)((long)pvVar27 + 0x28) / fVar34;
      fVar35 = (float)*(double *)((long)pvVar27 + 0x38);
      fVar36 = (float)*(double *)((long)pvVar27 + 0x40);
      fVar38 = (float)*(double *)((long)pvVar27 + 0x30);
      fVar39 = -(fVar37 / fVar34);
      fVar33 = -(fVar33 / fVar34);
      fVar34 = -((float)*(double *)*(undefined1 (*) [12])((long)pvVar27 + 0x20) / fVar34);
      fVar37 = fVar39 * fVar39;
      fVar40 = fVar33 * fVar33;
      auVar11._4_4_ = fVar40;
      auVar11._0_4_ = fVar37;
      auVar11._8_4_ = fVar34 * fVar34;
      auVar11._12_4_ = fVar41 * fVar41;
      auVar12._4_4_ = fVar40;
      auVar12._0_4_ = fVar37;
      auVar12._8_4_ = fVar34 * fVar34;
      auVar12._12_4_ = fVar41 * fVar41;
      auVar32 = NEON_ext(auVar11,auVar12,8,1);
      fVar37 = SQRT(fVar37 + fVar40 + auVar32._0_4_ + auVar32._4_4_);
      fVar39 = fVar39 / fVar37;
      fVar33 = fVar33 / fVar37;
      fVar34 = fVar34 / fVar37;
      fVar41 = fVar41 / fVar37;
      auVar7._4_4_ = fVar33;
      auVar7._0_4_ = fVar39;
      auVar7._8_4_ = fVar34;
      auVar7._12_4_ = fVar41;
      auVar8._4_4_ = fVar33;
      auVar8._0_4_ = fVar39;
      auVar8._8_4_ = fVar34;
      auVar8._12_4_ = fVar41;
      auVar32 = NEON_ext(auVar7,auVar8,8,1);
      auVar9._4_4_ = fVar33;
      auVar9._0_4_ = fVar39;
      auVar9._8_4_ = fVar34;
      auVar9._12_4_ = fVar41;
      auVar10._4_4_ = fVar33;
      auVar10._0_4_ = fVar39;
      auVar10._8_4_ = fVar34;
      auVar10._12_4_ = fVar41;
      auVar42 = NEON_ext(auVar9,auVar10,4,1);
      dVar43 = (double)CONCAT44(fVar39 * fVar36,auVar32._0_4_ * fVar35) -
               (double)CONCAT44(auVar42._4_4_ * fVar38,auVar42._0_4_ * fVar36);
      fVar37 = fVar38 * fVar33 - fVar39 * fVar35;
      fVar37 = fVar37 + fVar37;
      fVar40 = SUB84(dVar43,0);
      fVar44 = (float)((ulong)dVar43 >> 0x20);
      fVar40 = fVar40 + fVar40;
      fVar44 = fVar44 + fVar44;
      dVar43 = (double)CONCAT44(fVar39 * fVar44,auVar32._0_4_ * fVar40) -
               (double)CONCAT44(fVar33 * fVar40,fVar39 * fVar37);
      local_240 = (fVar41 * fVar40 - fVar38) + (fVar37 * fVar33 - fVar34 * fVar44);
      uStack_248 = CONCAT44(fVar41,fVar34);
      local_250 = CONCAT44(fVar33,fVar39);
      local_23c = CONCAT44((float)((ulong)dVar43 >> 0x20) + -fVar36 + fVar37 * fVar41,
                           SUB84(dVar43,0) + -fVar35 + fVar44 * fVar41);
                    /* try { // try from 007983a4 to 007983b3 has its CatchHandler @ 007985a8 */
      FUN_00798988(&local_250,&local_228);
    }
                    /* try { // try from 007983c0 to 007983c7 has its CatchHandler @ 00798584 */
    uVar30 = FUN_01698680(&local_228);
    *(undefined4 *)(puVar18 + 0x974) = uVar30;
    DAT_019b8bc8 = *(int *)(param_1 + 0x1c);
    pvVar28 = local_220;
    puVar17 = (undefined8 *)local_210;
    while (puVar17 != (undefined8 *)0x0) {
      pvVar27 = (void *)*puVar17;
      local_220 = pvVar28;
      free(puVar17);
      pvVar28 = local_220;
      puVar17 = (undefined8 *)pvVar27;
    }
    local_220 = (void *)0x0;
    if (pvVar28 != (void *)0x0) {
      free(pvVar28);
    }
  }
                    /* try { // try from 00798404 to 00798417 has its CatchHandler @ 007985a4 */
  FUN_00798988(param_2 + 0x50,param_1 + 0x28);
  uVar30 = FUN_01698680(param_1 + 0x28);
  *(undefined4 *)(puVar18 + 0x970) = uVar30;
  if (local_150 != (undefined4 *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
LAB_0079842c:
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b0 != '\0') {
    local_b0 = '\0';
  }
  if (local_e0 != (undefined8 *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  pvVar28 = local_110;
  if (local_110 != (void *)0x0) {
    while (pvVar27 = local_108, pvVar27 != pvVar28) {
      pvVar20 = *(void **)((long)pvVar27 + -0x40);
      local_108 = (void *)((long)pvVar27 + -0x90);
      if (pvVar20 != (void *)0x0) {
        *(void **)((long)pvVar27 + -0x38) = pvVar20;
        free(pvVar20);
      }
    }
    local_108 = pvVar28;
    free(local_110);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007986dc  FUN_007986dc  size=16

void FUN_007986dc(long *param_1)

{
  if (*param_1 != 0) {
    FUN_01038c40();
    return;
  }
  return;
}


// ==== 007986ec  FUN_007986ec  size=16

void FUN_007986ec(long *param_1)

{
  if (*param_1 != 0) {
    FUN_01038964();
    return;
  }
  return;
}


// ==== 007986fc  FUN_007986fc  size=248

void FUN_007986fc(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  auVar2 = NEON_fmov(0xbf800000,4);
  local_170 = 0;
  uStack_168 = 0;
  uStack_158 = 0xffffffffffffffff;
  local_160 = 0xffffffffffffffff;
  uStack_148 = 0xffffffffffffffff;
  local_150 = 0xffffffffffffffff;
  uStack_138 = 0xffffffff;
  local_140 = 0xffffffffffffffff;
  uStack_12c = 0xffffffff;
  uStack_128 = 0xffffffff;
  uStack_134 = 0xffffffff;
  uStack_130 = 0xffffffff;
  uStack_11c = auVar2._8_4_;
  uStack_118 = auVar2._12_4_;
  local_124 = auVar2._0_4_;
  uStack_120 = auVar2._4_4_;
  uStack_10c = 0xffffffff;
  uStack_108 = 0xffffffff;
  local_114 = 0xffffffff;
  uStack_110 = 0xffffffff;
  uStack_fc = 0xffffffff;
  uStack_f8 = 0xffffffff;
  local_104 = 0xffffffff;
  uStack_100 = 0xffffffff;
  uStack_ec = 0xffffffff;
  uStack_e8 = 0xffffffff;
  local_f4 = 0xffffffff;
  uStack_f0 = 0xffffffff;
  uStack_dc = 0xffffffff;
  uStack_d8 = 0xffffffff;
  local_e4 = 0xffffffff;
  uStack_e0 = 0xffffffff;
  local_d4 = 0xffffffff;
  FUN_00d32438(param_2,&local_170);
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    uStack_68 = CONCAT44(local_104,uStack_108);
    local_70 = CONCAT44(uStack_10c,uStack_110);
    uStack_60 = CONCAT44(uStack_fc,uStack_100);
    uStack_58 = CONCAT44(local_f4,uStack_f8);
    uStack_48 = CONCAT44(local_e4,uStack_e8);
    local_50 = CONCAT44(uStack_ec,uStack_f0);
    uStack_38 = CONCAT44(local_d4,uStack_d8);
    uStack_40 = CONCAT44(uStack_dc,uStack_e0);
    uStack_98 = CONCAT44(uStack_134,uStack_138);
    uStack_88 = CONCAT44(local_124,uStack_128);
    local_90 = CONCAT44(uStack_12c,uStack_130);
    uStack_78 = CONCAT44(local_114,uStack_118);
    uStack_80 = CONCAT44(uStack_11c,uStack_120);
    uStack_a8 = uStack_148;
    local_b0 = local_150;
    uStack_a0 = local_140;
    uStack_c8 = uStack_168;
    local_d0 = local_170;
    uStack_b8 = uStack_158;
    uStack_c0 = local_160;
    FUN_007990dc(PTR_PTR_01998a68,3,param_3,&local_d0);
  }
  if (*param_1 != 0) {
    FUN_01037d24(*param_1,&local_170);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007987f4  FUN_007987f4  size=48

void FUN_007987f4(long param_1,char *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x14);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  if (*param_2 != '\0') {
    return;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}


// ==== 00798824  FUN_00798824  size=8

void FUN_00798824(long param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}


// ==== 0079882c  FUN_0079882c  size=8

void FUN_0079882c(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}


// ==== 00798834  FUN_00798834  size=340

void FUN_00798834(double *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  double dVar5;
  undefined1 auStack_28 [8];
  
  param_1[6] = NAN;
  param_1[1] = NAN;
  *param_1 = NAN;
  param_1[3] = NAN;
  param_1[2] = NAN;
  param_1[5] = NAN;
  param_1[4] = NAN;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar1 != lVar2) {
    uVar3 = FUN_016ec6a0();
    if ((uVar3 & 1) == 0) {
      FUN_018f308c(lVar1,lVar2,auStack_28);
    }
    else {
      FUN_00759630(lVar1,lVar2);
    }
    *param_1 = (double)(long)*(int *)*param_2;
    param_1[1] = (double)(long)*(int *)(param_2[1] + -4);
    dVar5 = (double)(ulong)(param_2[1] - *param_2 >> 2) + -1.0;
    param_1[2] = (double)(long)*(int *)(*param_2 + (long)(dVar5 * DAT_00418a40) * 4);
    param_1[3] = (double)(long)*(int *)(*param_2 + (long)(dVar5 * 0.5) * 4);
    param_1[4] = (double)(long)*(int *)(*param_2 + (long)(dVar5 * 0.95) * 4);
    dVar5 = 0.0;
    for (piVar4 = (int *)*param_2; piVar4 != (int *)param_2[1]; piVar4 = piVar4 + 1) {
      dVar5 = dVar5 + (double)*piVar4;
    }
    param_1[5] = dVar5;
    param_1[6] = dVar5 / (double)(ulong)(param_2[1] - *param_2 >> 2);
  }
  return;
}


// ==== 00798988  FUN_00798988  size=636

void FUN_00798988(float param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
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
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_60;
  float fStack_5c;
  float local_58;
  
  fVar5 = *(float *)(param_2 + 2);
  fVar2 = param_1 + 5.0;
  fVar22 = fVar5 - fVar2;
  if (fVar22 < fVar2 + fVar5) {
    fVar8 = param_1 * 0.5 + 5.0;
    fVar19 = *(float *)((long)param_2 + 0x14);
    fVar18 = *(float *)(param_2 + 3);
    fVar9 = -(float)*param_2;
    fVar11 = -(float)((ulong)*param_2 >> 0x20);
    fVar13 = -*(float *)(param_2 + 1);
    fVar12 = *(float *)((long)param_2 + 0xc);
    fVar14 = fVar9 * fVar9;
    fVar15 = fVar11 * fVar11;
    auVar17._4_4_ = fVar15;
    auVar17._0_4_ = fVar14;
    auVar17._8_4_ = fVar13 * fVar13;
    auVar17._12_4_ = fVar12 * fVar12;
    auVar1._4_4_ = fVar15;
    auVar1._0_4_ = fVar14;
    auVar1._8_4_ = fVar13 * fVar13;
    auVar1._12_4_ = fVar12 * fVar12;
    auVar17 = NEON_ext(auVar17,auVar1,8,1);
    fVar14 = SQRT(fVar14 + fVar15 + auVar17._0_4_ + auVar17._4_4_);
    fVar9 = fVar9 / fVar14;
    fVar11 = fVar11 / fVar14;
    fVar13 = fVar13 / fVar14;
    fVar12 = fVar12 / fVar14;
    fVar14 = fVar19 * fVar13 - fVar18 * fVar11;
    fVar15 = fVar18 * fVar9 - fVar5 * fVar13;
    fVar14 = fVar14 + fVar14;
    fVar16 = fVar5 * fVar11 - fVar19 * fVar9;
    fVar15 = fVar15 + fVar15;
    fVar16 = fVar16 + fVar16;
    do {
      if ((fVar19 - fVar2 < fVar2 + fVar19) && (fVar18 - fVar2 < fVar2 + fVar18)) {
        fVar21 = fVar19 - fVar2;
        do {
          fVar3 = fVar9 * fVar21 - fVar11 * fVar22;
          fVar3 = fVar3 + fVar3;
          fVar20 = fVar18 - fVar2;
          do {
            fVar4 = fVar11 * fVar20 - fVar13 * fVar21;
            fVar6 = fVar13 * fVar22 - fVar20 * fVar9;
            fVar4 = fVar4 + fVar4;
            fVar6 = fVar6 + fVar6;
            fVar7 = (fVar15 * fVar9 - fVar14 * fVar11) + (fVar16 * fVar12 - fVar18) +
                    fVar12 * fVar3 + fVar20 + (fVar9 * fVar6 - fVar11 * fVar4);
            if ((fVar7 < param_1 * 0.5) &&
               (fVar10 = (fVar14 * fVar12 - fVar5) + (fVar16 * fVar11 - fVar15 * fVar13) +
                         fVar12 + fVar4 * fVar22 + (fVar11 * fVar3 - fVar6 * fVar13),
               fVar4 = (fVar14 * fVar13 - fVar16 * fVar9) + (fVar15 * fVar12 - fVar19) +
                       fVar12 + fVar6 * fVar21 + (fVar13 * fVar4 - fVar9 * fVar3),
               fVar10 + fVar10 * (fVar4 + fVar4 * fVar7 * fVar7) < fVar8 * fVar8)) {
              local_60 = fVar22;
              fStack_5c = fVar21;
              local_58 = fVar20;
              FUN_01698598(param_3,&local_60);
            }
            fVar20 = fVar20 + param_1;
          } while (fVar20 < fVar2 + fVar18);
          fVar21 = fVar21 + param_1;
        } while (fVar21 < fVar2 + fVar19);
      }
      fVar22 = fVar22 + param_1;
    } while (fVar22 < fVar2 + fVar5);
  }
  return;
}


// ==== 00798c04  FUN_00798c04  size=144

void FUN_00798c04(undefined8 param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 local_14;
  
  if (*PTR_DAT_01998a50 != '\0') {
    param_3[1] = *param_3;
    local_14 = 0;
    if (param_2[4] - param_2[3] != 0) {
      FUN_006c3170(param_3,(param_2[4] - param_2[3] >> 4) * -0x5555555555555555,&local_14);
    }
    lVar2 = param_2[1];
    for (lVar1 = *param_2; lVar1 != lVar2; lVar1 = lVar1 + 0x68) {
      lVar3 = (ulong)*(byte *)(lVar1 + 0x34) * 4;
      *(int *)(*param_3 + lVar3) = *(int *)(*param_3 + lVar3) + 1;
    }
  }
  return;
}


// ==== 00798c94  FUN_00798c94  size=820

void FUN_00798c94(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  void *__ptr;
  void *pvVar14;
  byte *__ptr_00;
  undefined8 *puVar15;
  byte *pbVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 uVar19;
  double dVar20;
  float fVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auStack_98 [16];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined4 local_68;
  undefined3 uStack_64;
  
  FUN_007b46e8(auStack_98,param_2);
  puVar12 = local_80;
  puVar15 = local_88;
  __ptr = *(void **)(param_3 + 0x1d8);
  lVar10 = (long)local_80 - (long)local_88 >> 3;
  if ((ulong)((*(long *)(param_3 + 0x1e8) - (long)__ptr >> 5) * -0x5555555555555555) <
      (ulong)(lVar10 * -0x3333333333333333)) {
    if (0x2aaaaaaaaaaaaaa < (ulong)(lVar10 * -0x3333333333333333)) {
                    /* try { // try from 00798fbc to 00798fc7 has its CatchHandler @ 00798fc8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar14 = *(void **)(param_3 + 0x1e0);
                    /* try { // try from 00798d20 to 00798d23 has its CatchHandler @ 00798fc8 */
    lVar4 = FUN_0068b3fc(lVar10 * -0x3333333333333320);
    lVar5 = lVar4 + ((long)pvVar14 - (long)__ptr);
    lVar8 = lVar5;
    lVar11 = lVar5;
    if ((long)pvVar14 - (long)__ptr != 0) {
      do {
        uVar19 = *(undefined8 *)((long)pvVar14 + -0x58);
        uVar17 = *(undefined8 *)((long)pvVar14 + -0x60);
        *(undefined8 *)(lVar8 + -0x50) = *(undefined8 *)((long)pvVar14 + -0x50);
        *(undefined8 *)(lVar8 + -0x58) = uVar19;
        *(undefined8 *)(lVar8 + -0x60) = uVar17;
        uVar22 = *(undefined8 *)((long)pvVar14 + -0x40);
        uVar19 = *(undefined8 *)((long)pvVar14 + -0x28);
        uVar17 = *(undefined8 *)((long)pvVar14 + -0x30);
        lVar11 = lVar8 + -0x60;
        *(undefined8 *)(lVar8 + -0x38) = *(undefined8 *)((long)pvVar14 + -0x38);
        *(undefined8 *)(lVar8 + -0x40) = uVar22;
        *(undefined8 *)(lVar8 + -0x28) = uVar19;
        *(undefined8 *)(lVar8 + -0x30) = uVar17;
        puVar13 = (undefined8 *)((long)pvVar14 + -0x10);
        uVar19 = *(undefined8 *)((long)pvVar14 + -0x18);
        uVar17 = *(undefined8 *)((long)pvVar14 + -0x20);
        pvVar14 = (void *)((long)pvVar14 + -0x60);
        *(undefined8 *)(lVar8 + -0x10) = *puVar13;
        *(undefined8 *)(lVar8 + -0x18) = uVar19;
        *(undefined8 *)(lVar8 + -0x20) = uVar17;
        lVar8 = lVar11;
      } while (__ptr != pvVar14);
    }
    *(long *)(param_3 + 0x1d8) = lVar11;
    *(long *)(param_3 + 0x1e0) = lVar5;
    *(long *)(param_3 + 0x1e8) = lVar4 + lVar10 * -0x3333333333333320;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      puVar12 = local_80;
      puVar15 = local_88;
    }
  }
  puVar13 = puVar12;
  if (puVar15 != puVar12) {
    puVar1 = (undefined8 *)(param_3 + 0x1d8);
    do {
                    /* try { // try from 00798de4 to 00798deb has its CatchHandler @ 00798fd4 */
      auVar28 = FUN_007b4270(param_2,*puVar15);
      if (auVar28._0_8_ != 0 || auVar28._8_8_ != 0) {
                    /* try { // try from 00798dfc to 00798ebf has its CatchHandler @ 00798fd0 */
        bVar3 = FUN_007b3850(param_2,auVar28._0_8_,auVar28._8_8_);
        fVar21 = *(float *)(puVar15 + 4);
        __ptr_00 = *(byte **)(param_3 + 0x1e0);
        dVar26 = (double)(float)puVar15[3];
        dVar27 = (double)(float)((ulong)puVar15[3] >> 0x20);
        dVar23 = (double)(float)puVar15[2];
        dVar24 = (double)(float)((ulong)puVar15[2] >> 0x20);
        dVar18 = (double)(float)puVar15[1];
        dVar20 = (double)(float)((ulong)puVar15[1] >> 0x20);
        dVar25 = SQRT(dVar23 * dVar23 + dVar18 * dVar18 + dVar24 * dVar24 + dVar20 * dVar20);
        if (__ptr_00 == *(byte **)(param_3 + 0x1e8)) {
          pbVar16 = (byte *)*puVar1;
          lVar10 = (long)__ptr_00 - (long)pbVar16 >> 5;
          uVar2 = lVar10 * -0x5555555555555555 + 1;
          if (0x2aaaaaaaaaaaaaa < uVar2) {
                    /* try { // try from 00798fa8 to 00798fbb has its CatchHandler @ 00798fcc */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar1);
          }
          if (uVar2 <= (ulong)(lVar10 * 0x5555555555555556)) {
            uVar2 = lVar10 * 0x5555555555555556;
          }
          if (0x155555555555554 < (ulong)(lVar10 * -0x5555555555555555)) {
            uVar2 = 0x2aaaaaaaaaaaaaa;
          }
          if (uVar2 == 0) {
            lVar5 = 0;
          }
          else {
            if (0x2aaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar5 = FUN_0068b3fc(uVar2 * 0x60);
          }
          pbVar6 = (byte *)(lVar5 + lVar10 * 0x20);
          *pbVar6 = bVar3 & 1;
          *(undefined1 (*) [16])(pbVar6 + 8) = auVar28;
          *(double *)(pbVar6 + 0x28) = dVar20 / dVar25;
          *(double *)(pbVar6 + 0x20) = dVar18 / dVar25;
          *(double *)(pbVar6 + 0x38) = dVar24 / dVar25;
          *(double *)(pbVar6 + 0x30) = dVar23 / dVar25;
          *(uint *)(pbVar6 + 4) = CONCAT31(uStack_64,local_68._3_1_);
          *(undefined4 *)(pbVar6 + 1) = local_68;
          *(double *)(pbVar6 + 0x48) = dVar27;
          *(double *)(pbVar6 + 0x40) = dVar26;
          *(double *)(pbVar6 + 0x50) = (double)fVar21;
          pbVar7 = pbVar6;
          pbVar9 = pbVar6;
          if (__ptr_00 != pbVar16) {
            do {
              uVar19 = *(undefined8 *)(__ptr_00 + -0x58);
              uVar17 = *(undefined8 *)(__ptr_00 + -0x60);
              *(undefined8 *)(pbVar7 + -0x50) = *(undefined8 *)(__ptr_00 + -0x50);
              *(undefined8 *)(pbVar7 + -0x58) = uVar19;
              *(undefined8 *)(pbVar7 + -0x60) = uVar17;
              uVar22 = *(undefined8 *)(__ptr_00 + -0x40);
              uVar19 = *(undefined8 *)(__ptr_00 + -0x28);
              uVar17 = *(undefined8 *)(__ptr_00 + -0x30);
              *(undefined8 *)(pbVar7 + -0x38) = *(undefined8 *)(__ptr_00 + -0x38);
              *(undefined8 *)(pbVar7 + -0x40) = uVar22;
              *(undefined8 *)(pbVar7 + -0x28) = uVar19;
              *(undefined8 *)(pbVar7 + -0x30) = uVar17;
              pbVar9 = __ptr_00 + -0x10;
              uVar19 = *(undefined8 *)(__ptr_00 + -0x18);
              uVar17 = *(undefined8 *)(__ptr_00 + -0x20);
              __ptr_00 = __ptr_00 + -0x60;
              *(undefined8 *)(pbVar7 + -0x10) = *(undefined8 *)pbVar9;
              pbVar9 = pbVar7 + -0x60;
              *(undefined8 *)(pbVar7 + -0x18) = uVar19;
              *(undefined8 *)(pbVar7 + -0x20) = uVar17;
              pbVar7 = pbVar9;
            } while (pbVar16 != __ptr_00);
            __ptr_00 = (byte *)*puVar1;
          }
          *(byte **)(param_3 + 0x1d8) = pbVar9;
          *(byte **)(param_3 + 0x1e0) = pbVar6 + 0x60;
          *(ulong *)(param_3 + 0x1e8) = lVar5 + uVar2 * 0x60;
          if (__ptr_00 != (byte *)0x0) {
            free(__ptr_00);
          }
        }
        else {
          *__ptr_00 = bVar3 & 1;
          *(undefined1 (*) [16])(__ptr_00 + 8) = auVar28;
          *(double *)(__ptr_00 + 0x28) = dVar20 / dVar25;
          *(double *)(__ptr_00 + 0x20) = dVar18 / dVar25;
          *(double *)(__ptr_00 + 0x38) = dVar24 / dVar25;
          *(double *)(__ptr_00 + 0x30) = dVar23 / dVar25;
          *(double *)(__ptr_00 + 0x48) = dVar27;
          *(double *)(__ptr_00 + 0x40) = dVar26;
          *(double *)(__ptr_00 + 0x50) = (double)fVar21;
          *(uint *)(__ptr_00 + 4) = CONCAT31(uStack_64,local_68._3_1_);
          *(undefined4 *)(__ptr_00 + 1) = local_68;
          *(byte **)(param_3 + 0x1e0) = __ptr_00 + 0x60;
        }
      }
      puVar15 = puVar15 + 5;
      puVar13 = local_88;
    } while (puVar15 != puVar12);
  }
  if (puVar13 != (undefined8 *)0x0) {
    free(puVar13);
  }
  return;
}


// ==== 00799060  FUN_00799060  size=124

void FUN_00799060(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0167ae1c(param_4,acStack_838,0x800);
  local_39 = 0;
  sVar2 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007990dc  FUN_007990dc  size=124

void FUN_007990dc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0167af68(param_4,acStack_838,0x800);
  local_39 = 0;
  sVar2 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00799158  FUN_00799158  size=124

void FUN_00799158(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0167ae80(param_4,acStack_838,0x800);
  local_39 = 0;
  sVar2 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007991d4  FUN_007991d4  size=128

void FUN_007991d4(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  size_t sVar2;
  undefined8 local_840;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_840 = param_1;
  FUN_0167b01c(&local_840,acStack_838,0x800);
  local_39 = 0;
  sVar2 = strlen(acStack_838);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],acStack_838,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00799254  FUN_00799254  size=124

void FUN_00799254(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0167af40(param_4,acStack_838,0x800);
  local_39 = 0;
  sVar2 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007993c4  FUN_007993c4  size=212

void FUN_007993c4(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
                 undefined8 param_9)

{
  undefined8 uVar1;
  
  if (param_8 != 0) {
    if (*(int *)(param_3 + 0x17c) == 0) {
      uVar1 = FUN_0068b3fc(0x8c0);
                    /* try { // try from 0079943c to 0079945b has its CatchHandler @ 00799498 */
      FUN_007eac0c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_9);
    }
    else {
      uVar1 = FUN_0068b3fc(0xe0);
                    /* try { // try from 00799408 to 00799417 has its CatchHandler @ 0079949c */
      FUN_00e90b50(uVar1,param_2,param_3 + 0x10,param_8);
    }
    *param_1 = uVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(lineSearcher) != nullptr",&DAT_0040e0d9,0);
}


// ==== 007994b0  FUN_007994b0  size=1308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007994b0(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 *param_10)

{
  long *plVar1;
  undefined4 uVar2;
  undefined8 *__ptr;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  size_t *psVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  size_t *psVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined4 local_88;
  undefined1 uStack_84;
  undefined1 local_83;
  undefined2 uStack_82;
  int local_80;
  undefined4 uStack_7c;
  undefined1 local_78;
  undefined7 uStack_77;
  long *local_70;
  undefined8 *local_68;
  
  *param_1 = (long)(PTR_DAT_01999390 + 0x10);
  lVar11 = param_2[1];
  lVar9 = *param_2;
  lVar7 = param_2[2];
  param_1[4] = param_2[3];
  param_1[3] = lVar7;
  param_1[2] = lVar11;
  param_1[1] = lVar9;
  lVar11 = param_2[9];
  lVar9 = param_2[8];
  lVar7 = param_2[10];
  lVar18 = param_2[5];
  lVar17 = param_2[4];
  lVar16 = param_2[7];
  lVar12 = param_2[6];
  param_1[0xc] = param_2[0xb];
  param_1[0xb] = lVar7;
  param_1[10] = lVar11;
  param_1[9] = lVar9;
  param_1[8] = lVar16;
  param_1[7] = lVar12;
  param_1[6] = lVar18;
  param_1[5] = lVar17;
  lVar11 = param_2[0x11];
  lVar9 = param_2[0x10];
  lVar7 = param_2[0x12];
  lVar18 = param_2[0xd];
  lVar17 = param_2[0xc];
  lVar16 = param_2[0xf];
  lVar12 = param_2[0xe];
  param_1[0x14] = param_2[0x13];
  param_1[0x13] = lVar7;
  param_1[0x12] = lVar11;
  param_1[0x11] = lVar9;
  param_1[0x10] = lVar16;
  param_1[0xf] = lVar12;
  param_1[0xe] = lVar18;
  param_1[0xd] = lVar17;
  lVar11 = param_2[0x19];
  lVar9 = param_2[0x18];
  lVar7 = param_2[0x1a];
  lVar18 = param_2[0x15];
  lVar17 = param_2[0x14];
  lVar16 = param_2[0x17];
  lVar12 = param_2[0x16];
  param_1[0x1c] = param_2[0x1b];
  param_1[0x1b] = lVar7;
  param_1[0x1a] = lVar11;
  param_1[0x19] = lVar9;
  param_1[0x18] = lVar16;
  param_1[0x17] = lVar12;
  param_1[0x16] = lVar18;
  param_1[0x15] = lVar17;
  uVar15 = *(undefined8 *)((long)param_2 + 0xf4);
  uVar6 = *(undefined8 *)((long)param_2 + 0xec);
  lVar9 = param_2[0x1d];
  lVar7 = param_2[0x1c];
  param_1[0x22] = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = uVar15;
  *(undefined8 *)((long)param_1 + 0xf4) = uVar6;
  param_1[0x1e] = lVar9;
  param_1[0x1d] = lVar7;
  param_1[0x22] = param_2[0x21];
  memcpy(param_1 + 0x21,param_2 + 0x20,param_2[0x21]);
  lVar11 = param_2[0x22];
  lVar9 = param_2[0x25];
  lVar7 = param_2[0x24];
  uVar15 = *(undefined8 *)((long)param_2 + 0x134);
  uVar6 = *(undefined8 *)((long)param_2 + 300);
  param_1[0x24] = param_2[0x23];
  param_1[0x23] = lVar11;
  param_1[0x26] = lVar9;
  param_1[0x25] = lVar7;
  *(undefined8 *)((long)param_1 + 0x13c) = uVar15;
  *(undefined8 *)((long)param_1 + 0x134) = uVar6;
  param_1[0x2f] = 0;
  param_1[0x2f] = param_2[0x2e];
  if (param_2[0x2e] != 0) {
    uVar13 = 0;
    psVar8 = (size_t *)(param_1 + 0x2a);
    psVar14 = (size_t *)(param_2 + 0x29);
    do {
      *psVar8 = 0;
      *psVar8 = *psVar14;
      memcpy(psVar8 + -1,psVar14 + -1,*psVar14);
      uVar13 = uVar13 + 1;
      psVar8 = psVar8 + 2;
      psVar14 = psVar14 + 2;
    } while (uVar13 < (ulong)param_2[0x2e]);
  }
  param_1[0x30] = param_2[0x2f];
  lVar9 = param_2[0x35];
  lVar7 = param_2[0x34];
  lVar11 = param_2[0x36];
  lVar16 = param_2[0x31];
  lVar12 = param_2[0x30];
  lVar18 = param_2[0x33];
  lVar17 = param_2[0x32];
  param_1[0x38] = param_2[0x37];
  param_1[0x37] = lVar11;
  param_1[0x36] = lVar9;
  param_1[0x35] = lVar7;
  param_1[0x34] = lVar18;
  param_1[0x33] = lVar17;
  param_1[0x32] = lVar16;
  param_1[0x31] = lVar12;
  uVar6 = *(undefined8 *)((long)param_2 + 0x1e9);
  lVar17 = param_2[0x3b];
  lVar16 = param_2[0x3a];
  lVar9 = param_2[0x3d];
  lVar7 = param_2[0x3c];
  lVar12 = param_2[0x39];
  lVar11 = param_2[0x38];
  *(undefined8 *)((long)param_1 + 0x1f9) = *(undefined8 *)((long)param_2 + 0x1f1);
  *(undefined8 *)((long)param_1 + 0x1f1) = uVar6;
  param_1[0x3e] = lVar9;
  param_1[0x3d] = lVar7;
  param_1[0x3c] = lVar17;
  param_1[0x3b] = lVar16;
  param_1[0x3a] = lVar12;
  param_1[0x39] = lVar11;
                    /* try { // try from 00799648 to 0079964f has its CatchHandler @ 00799ad8 */
  FUN_017386f0(param_1 + 0x41);
  lVar7 = *param_3;
  *param_3 = 0;
  param_1[0x4f] = lVar7;
  lVar7 = *param_4;
  *param_4 = 0;
  param_1[0x50] = lVar7;
  lVar7 = *param_5;
  *param_5 = 0;
  plVar1 = param_1 + 0x52;
  param_1[0x51] = lVar7;
                    /* try { // try from 00799680 to 0079969b has its CatchHandler @ 00799ac4 */
  FUN_007993c4(plVar1,param_1[0x4f],param_1 + 1,param_1 + 0x41,param_6,param_7,param_8,lVar7,param_9
              );
  lVar7 = param_1[0x4f];
  local_80 = (int)param_2[0x1c] * 10;
  local_78 = (undefined1)(int)param_2[0x1d];
  uStack_7c = 2000;
  local_88 = (uint)param_2[0x24];
  uStack_84 = 10;
  local_83 = 0;
  uStack_82 = 0;
  uVar2 = *(undefined4 *)((long)param_1 + 0xfc);
  lVar9 = param_1[0x50];
  lVar11 = param_1[0x51];
  lVar12 = param_1[0x52];
                    /* try { // try from 007996d8 to 007996df has its CatchHandler @ 00799ab0 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
                    /* try { // try from 007996f0 to 007996f3 has its CatchHandler @ 00799a94 */
  FUN_01724580((double)*(float *)(param_1 + 0x32),puVar4,*(undefined4 *)((long)param_1 + 0x18c));
  local_70 = (long *)*param_10;
  *param_10 = 0;
                    /* try { // try from 00799710 to 0079973f has its CatchHandler @ 007999e8 */
  local_68 = puVar4;
  FUN_00e7d7b8(param_1 + 0x54,lVar7,&local_88,param_1 + 1,param_1 + 0x15,uVar2,lVar9,lVar11,lVar12,
               &local_68,&local_70);
  plVar5 = local_70;
  local_70 = (long *)0x0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  puVar4 = local_68;
  local_68 = (undefined8 *)0x0;
  if (puVar4 != (undefined8 *)0x0) {
    __ptr = (undefined8 *)puVar4[7];
    while (__ptr != (undefined8 *)0x0) {
      pvVar10 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined8 *)pvVar10;
    }
    pvVar10 = (void *)puVar4[5];
    puVar4[5] = 0;
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
    }
    pvVar10 = (void *)*puVar4;
    if (pvVar10 != (void *)0x0) {
      puVar4[1] = pvVar10;
      free(pvVar10);
    }
    free(puVar4);
  }
  uVar15 = _UNK_004137b8;
  uVar6 = _DAT_004137b0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa8] = 0;
  param_1[0xa7] = 0;
  *(undefined4 *)(param_1 + 0xa9) = 0;
  *(undefined8 *)((long)param_1 + 0x554) = uVar15;
  *(undefined8 *)((long)param_1 + 0x54c) = uVar6;
  lVar9 = _UNK_00411e18;
  lVar7 = _DAT_00411e10;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbe) = 0xffffffff;
  param_1[0xc1] = 0;
  param_1[0xc3] = 0;
  param_1[0xdc] = 0;
  param_1[0xe0] = lVar9;
  param_1[0xdf] = lVar7;
  lVar7 = *(long *)(param_1[0x4f] + 8);
  if (*(char *)(lVar7 + 8) != '\0') {
                    /* try { // try from 00799958 to 00799973 has its CatchHandler @ 00799b44 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  lVar9 = (long)(int)param_1[0x1d];
  *(long *)(lVar7 + 0x10) = *(long *)(lVar7 + 0x10) + 1;
                    /* try { // try from 00799814 to 0079981f has its CatchHandler @ 00799b44 */
  plVar5 = (long *)FUN_016f102c(lVar7,lVar9 * 8 + 0x10,8);
  *(long **)(lVar7 + 0x18) = plVar5;
  *plVar5 = lVar7;
  plVar5[1] = lVar9;
  lVar7 = param_1[0x4f];
  param_1[0xe1] = (long)(plVar5 + 2);
  param_1[0xe2] = lVar9;
  param_1[0xe3] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00799974 to 0079998f has its CatchHandler @ 00799af0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(heap_) != nullptr",&DAT_0040e0d9,0);
  }
  if (*plVar1 == 0) {
                    /* try { // try from 00799990 to 007999ab has its CatchHandler @ 00799aec */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(trackCreator_) != nullptr",&DAT_0040e0d9,0);
  }
  iVar3 = (int)param_1[0x1d];
  param_1[0xe3] = (long)iVar3;
  if (iVar3 != 0) {
    plVar5[2] = -1;
    if (iVar3 != 1) {
      lVar7 = 1;
      do {
        *(undefined8 *)(param_1[0xe1] + lVar7 * 8) = 0xffffffffffffffff;
        lVar7 = lVar7 + 1;
      } while (iVar3 != lVar7);
    }
    lVar7 = param_1[0x4f];
  }
  if (*(char *)(*(long *)(lVar7 + 8) + 8) != '\0') {
                    /* try { // try from 007999ac to 007999c7 has its CatchHandler @ 00799ae8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)","The heap is being locked multiple times.",0x28);
  }
  *(undefined1 *)(*(long *)(lVar7 + 8) + 8) = 1;
  if (2 < (*(uint *)(PTR_PTR_01999380 + 0x10) & 0xf)) {
                    /* try { // try from 007998b8 to 007998bb has its CatchHandler @ 007999e4 */
    iVar3 = (**(code **)(*(long *)*plVar1 + 0x10))();
    if (iVar3 == 1) {
      uVar6 = 3;
      local_88 = 0x76634606;
      uStack_84 = 0;
    }
    else {
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007999c8 to 007999cb has its CatchHandler @ 007999e4 */
        abort();
      }
      local_83 = 0;
      local_88 = 0x67655608;
      uStack_84 = 0x61;
      uVar6 = 4;
    }
                    /* try { // try from 0079990c to 00799927 has its CatchHandler @ 007999cc */
    FUN_0069cf20(PTR_PTR_01999380,3,"Instantiated TrackCreatorType: {}",0x21,(long)&local_88 + 1,
                 uVar6);
    if ((local_88 & 1) != 0) {
      free((void *)CONCAT71(uStack_77,local_78));
    }
  }
  return;
}


// ==== 00799c58  FUN_00799c58  size=84

void FUN_00799c58(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  param_1[2] = 0;
  *param_1 = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00799c90 to 00799cab has its CatchHandler @ 00799cac */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  return;
}


// ==== 00799cb0  FUN_00799cb0  size=52

void FUN_00799cb0(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 != (void *)0x0) {
    __ptr = *(void **)((long)__ptr_00 + 0x18);
    if (__ptr != (void *)0x0) {
      *(void **)((long)__ptr_00 + 0x20) = __ptr;
      free(__ptr);
    }
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 00799ce4  FUN_00799ce4  size=128

void FUN_00799ce4(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = *(ulong *)(param_1 + 0x170);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      uVar3 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = uVar1 & 0xfffffffffffffffe;
      puVar2 = (undefined8 *)(param_1 + uVar1 * 0x10 + 0x138);
      do {
        uVar6 = uVar4 ^ 0xffffffffffffffe;
        uVar4 = uVar4 + 2;
        *puVar2 = 0;
        *(undefined8 *)(param_1 + (uVar1 + uVar6) * 0x10 + 0x148) = 0;
        puVar2 = puVar2 + -4;
      } while (uVar3 != uVar4);
      if (uVar1 == uVar3) goto LAB_00799d58;
    }
    lVar5 = uVar1 - uVar3;
    puVar2 = (undefined8 *)(uVar1 * 0x10 + uVar3 * -0x10 + param_1 + 0x138);
    do {
      lVar5 = lVar5 + -1;
      *puVar2 = 0;
      puVar2 = puVar2 + -2;
    } while (lVar5 != 0);
  }
LAB_00799d58:
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  return;
}


// ==== 00799d64  FUN_00799d64  size=472

void FUN_00799d64(long *param_1)

{
  long *plVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  void *__ptr_00;
  
  *param_1 = (long)(PTR_DAT_01999390 + 0x10);
  lVar2 = *(long *)(param_1[0x4f] + 8);
  if (*(char *)(lVar2 + 8) != '\x01') {
                    /* try { // try from 00799ee8 to 00799f1f has its CatchHandler @ 00799f40 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(locked_)","The heap is being released but has never been locked.",0x35);
  }
  if (*(char *)(lVar2 + 9) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(released_)","The heap is being released multiple times.",0x2a);
  }
  *(undefined1 *)(lVar2 + 9) = 1;
  lVar2 = param_1[0xe1];
  param_1[0xe3] = 0;
  param_1[0xe1] = 0;
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 00799f20 to 00799f3b has its CatchHandler @ 00799f3c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  param_1[0xdf] = 0;
  param_1[0xdc] = 0;
  param_1[0xc3] = 0;
  param_1[0xc1] = 0;
  param_1[0xbc] = 0;
  param_1[0xa7] = 0;
  FUN_00e7dea8(param_1 + 0x54);
  plVar1 = (long *)param_1[0x52];
  param_1[0x52] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)param_1[0x51];
  param_1[0x51] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  __ptr_00 = (void *)param_1[0x50];
  param_1[0x50] = 0;
  if (__ptr_00 != (void *)0x0) {
    __ptr = *(void **)((long)__ptr_00 + 0x18);
    if (__ptr != (void *)0x0) {
      *(void **)((long)__ptr_00 + 0x20) = __ptr;
      free(__ptr);
    }
    free(__ptr_00);
  }
  plVar1 = (long *)param_1[0x4f];
  param_1[0x4f] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  uVar3 = param_1[0x2f];
  if (uVar3 != 0) {
    if (uVar3 == 1) {
      uVar4 = 0;
    }
    else {
      uVar5 = 0;
      uVar4 = uVar3 & 0xfffffffffffffffe;
      plVar1 = param_1 + uVar3 * 2 + 0x28;
      do {
        uVar6 = uVar5 ^ 0xffffffffffffffe;
        uVar5 = uVar5 + 2;
        *plVar1 = 0;
        param_1[(uVar3 + uVar6) * 2 + 0x2a] = 0;
        plVar1 = plVar1 + -4;
      } while (uVar4 != uVar5);
      if (uVar3 == uVar4) goto LAB_00799ed4;
    }
    lVar2 = uVar3 - uVar4;
    plVar1 = param_1 + uVar4 * -2 + uVar3 * 2 + 0x28;
    do {
      lVar2 = lVar2 + -1;
      *plVar1 = 0;
      plVar1 = plVar1 + -2;
    } while (lVar2 != 0);
  }
LAB_00799ed4:
  param_1[0x2f] = 0;
  param_1[0x22] = 0;
  return;
}


// ==== 00799f9c  FUN_00799f9c  size=24

void FUN_00799f9c(void *param_1)

{
  FUN_00799d64();
  free(param_1);
  return;
}


// ==== 00799fb4  FUN_00799fb4  size=8

void FUN_00799fb4(long param_1)

{
  FUN_00e7e3f0(param_1 + 0x2a0);
  return;
}


// ==== 00799fbc  FUN_00799fbc  size=8

void FUN_00799fbc(long param_1)

{
  FUN_00e7e40c(param_1 + 0x2a0);
  return;
}


// ==== 00799fc4  FUN_00799fc4  size=1556

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00799fc4(long param_1,ulong *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  size_t __n;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 auStack_598 [80];
  ulong local_318;
  ulong local_310;
  undefined8 *puStack_308;
  ulong local_300;
  undefined1 auStack_2f8 [8];
  ulong local_2f0;
  ulong local_2e8;
  ulong uStack_2e0;
  ulong local_2d0;
  ulong uStack_2c8;
  ulong local_2c0;
  undefined4 local_2b8;
  ulong local_2b0;
  ulong uStack_2a8;
  ulong local_2a0;
  undefined4 local_298;
  ulong local_290;
  undefined4 local_288;
  undefined8 local_284;
  undefined4 local_27c;
  ulong local_278;
  undefined1 auStack_270 [8];
  long local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 local_204;
  undefined4 uStack_200;
  undefined8 uStack_1fc;
  undefined8 local_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined8 local_1d4;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined8 local_1b4;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 local_194;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined8 local_174;
  undefined8 uStack_16c;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined8 local_154;
  undefined8 uStack_14c;
  undefined8 local_144;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined7 uStack_12c;
  undefined1 local_125;
  undefined7 uStack_124;
  undefined8 uStack_11d;
  ulong uStack_110;
  undefined4 local_108 [10];
  ulong local_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined1 auStack_88 [16];
  ulong local_78;
  ulong local_70;
  undefined1 local_68;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  *(char *)(param_1 + 0x510) = (char)param_2[0x55];
  *(int *)(param_1 + 0x5f0) = (int)param_2[0x14];
  local_300 = param_2[2];
  puStack_308 = (undefined8 *)param_2[1];
  local_310 = *param_2;
  local_2f0 = param_2[4];
  __memcpy_chk(auStack_2f8,param_2 + 3,local_2f0,0x298);
  uStack_2e0 = param_2[6];
  local_2e8 = param_2[5];
  uStack_2c8 = param_2[9];
  local_2d0 = param_2[8];
  local_2c0 = param_2[10];
  local_2b8 = (undefined4)param_2[0xb];
  uStack_2a8 = param_2[0xd];
  local_2b0 = param_2[0xc];
  local_2a0 = param_2[0xe];
  local_298 = (undefined4)param_2[0xf];
  local_290 = param_2[0x10];
  local_288 = (undefined4)param_2[0x11];
  local_284 = *(undefined8 *)((long)param_2 + 0x8c);
  local_27c = *(undefined4 *)((long)param_2 + 0x94);
  local_278 = param_2[0x13];
  memcpy(auStack_270,param_2 + 0x14,0x15b);
  uVar11 = param_2[0x46];
  local_e0 = uVar11;
  if (uVar11 != 0) {
    puVar14 = param_2 + 0x40;
    puVar15 = &uStack_110;
    do {
      uVar16 = *puVar14;
      uVar11 = uVar11 - 1;
      *(int *)(puVar15 + 1) = (int)puVar14[1];
      *puVar15 = uVar16;
      puVar14 = (ulong *)((long)puVar14 + 0xc);
      puVar15 = (ulong *)((long)puVar15 + 0xc);
    } while (uVar11 != 0);
  }
  uStack_d0 = param_2[0x48];
  local_d8 = param_2[0x47];
  uStack_c0 = param_2[0x4a];
  uStack_c8 = param_2[0x49];
  uStack_a0 = param_2[0x4e];
  local_a8 = param_2[0x4d];
  uStack_90 = param_2[0x50];
  uStack_98 = param_2[0x4f];
  uStack_b0 = param_2[0x4c];
  local_b8 = param_2[0x4b];
  local_78 = param_2[0x53];
  __memcpy_chk(auStack_88,param_2 + 0x51,local_78 << 2,0x28);
  local_68 = (undefined1)param_2[0x55];
  local_70 = param_2[0x54];
  uStack_1fc = *(undefined8 *)(param_1 + 0x26c);
  uStack_218 = *(undefined8 *)(param_1 + 0x250);
  local_220 = *(undefined8 *)(param_1 + 0x248);
  uStack_210 = *(undefined8 *)(param_1 + 600);
  uStack_200 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x264) >> 0x20);
  uStack_238 = *(undefined8 *)(param_1 + 0x230);
  local_240 = *(undefined8 *)(param_1 + 0x228);
  uStack_228 = *(undefined8 *)(param_1 + 0x240);
  uStack_230 = *(undefined8 *)(param_1 + 0x238);
  uStack_258 = *(undefined8 *)(param_1 + 0x210);
  local_260 = *(undefined8 *)(param_1 + 0x208);
  uStack_248 = *(undefined8 *)(param_1 + 0x220);
  uStack_250 = *(undefined8 *)(param_1 + 0x218);
  uStack_208 = (undefined4)*(undefined8 *)(param_1 + 0x260);
  local_204 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x260) >> 0x20);
  uStack_1dc = *(undefined8 *)(param_1 + 0x20);
  uStack_1e4 = *(undefined8 *)(param_1 + 0x18);
  uStack_1ec = *(undefined8 *)(param_1 + 0x10);
  local_1f4 = *(undefined8 *)(param_1 + 8);
  uStack_19c = *(undefined8 *)(param_1 + 0x60);
  uStack_1a4 = *(undefined8 *)(param_1 + 0x58);
  uStack_1ac = *(undefined8 *)(param_1 + 0x50);
  local_1b4 = *(undefined8 *)(param_1 + 0x48);
  uStack_1bc = *(undefined8 *)(param_1 + 0x40);
  uStack_1c4 = *(undefined8 *)(param_1 + 0x38);
  uStack_1cc = *(undefined8 *)(param_1 + 0x30);
  local_1d4 = *(undefined8 *)(param_1 + 0x28);
  uStack_15c = *(undefined8 *)(param_1 + 0xa0);
  uStack_164 = *(undefined8 *)(param_1 + 0x98);
  uStack_16c = *(undefined8 *)(param_1 + 0x90);
  local_174 = *(undefined8 *)(param_1 + 0x88);
  uStack_17c = *(undefined8 *)(param_1 + 0x80);
  uStack_184 = *(undefined8 *)(param_1 + 0x78);
  uStack_18c = *(undefined8 *)(param_1 + 0x70);
  local_194 = *(undefined8 *)(param_1 + 0x68);
  uStack_14c = *(undefined8 *)(param_1 + 0xb0);
  local_154 = *(undefined8 *)(param_1 + 0xa8);
  uStack_11d = *(undefined8 *)(param_1 + 0xdf);
  uStack_134 = *(undefined8 *)(param_1 + 200);
  uStack_13c = *(undefined8 *)(param_1 + 0xc0);
  local_144 = *(undefined8 *)(param_1 + 0xb8);
  local_318 = 0;
  uStack_124 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0xd7) >> 8);
  uStack_12c = (undefined7)*(undefined8 *)(param_1 + 0xd0);
  local_125 = (undefined1)((ulong)*(undefined8 *)(param_1 + 0xd0) >> 0x38);
  local_e0 = 0;
  local_2f0 = 0;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x608) = 0;
  *(undefined8 *)(param_1 + 0x618) = 0;
  uVar11 = *param_2;
  if (*param_2 != 0) {
    lVar12 = 0;
    lVar9 = 0;
    puVar14 = param_2 + 0x40;
    uVar11 = 1;
    while( true ) {
      uVar18 = local_2f0;
      uVar16 = local_318;
      uVar8 = param_2[1];
      *(long *)(param_1 + 0x6e0) = lVar9 + 1;
      puVar10 = (undefined8 *)(param_1 + 0x620 + lVar9 * 0x30);
      puVar1 = (undefined8 *)(uVar8 + lVar12);
      uVar20 = puVar1[0x12];
      uVar19 = puVar1[0x11];
      uVar21 = puVar1[0xf];
      uVar23 = puVar1[0xe];
      uVar22 = puVar1[0xd];
      puVar10[3] = puVar1[0x10];
      puVar10[2] = uVar21;
      puVar10[5] = uVar20;
      puVar10[4] = uVar19;
      puVar10[1] = uVar23;
      *puVar10 = uVar22;
      lVar9 = *(long *)(param_1 + 0x608);
      uVar3 = *(undefined4 *)((long)puVar1 + 100);
      *(long *)(param_1 + 0x608) = lVar9 + 1;
      *(undefined4 *)(param_1 + 0x5f8 + lVar9 * 4) = uVar3;
      if (0 < *(int *)(puVar1 + 0xc)) {
        uVar21 = *puVar1;
        uVar20 = puVar1[3];
        uVar19 = puVar1[2];
        lVar9 = local_318 * 0x14;
        lVar2 = local_318 * 0x14;
        local_318 = local_318 + 1;
        auStack_598[lVar2 + 1] = puVar1[1];
        auStack_598[lVar9] = uVar21;
        auStack_598[uVar16 * 0x14 + 3] = uVar20;
        auStack_598[uVar16 * 0x14 + 2] = uVar19;
        uVar19 = puVar1[8];
        uVar21 = puVar1[0xb];
        uVar20 = puVar1[10];
        uVar23 = puVar1[5];
        uVar22 = puVar1[4];
        uVar25 = puVar1[7];
        uVar24 = puVar1[6];
        auStack_598[uVar16 * 0x14 + 9] = puVar1[9];
        auStack_598[uVar16 * 0x14 + 8] = uVar19;
        auStack_598[uVar16 * 0x14 + 0xb] = uVar21;
        auStack_598[uVar16 * 0x14 + 10] = uVar20;
        auStack_598[uVar16 * 0x14 + 5] = uVar23;
        auStack_598[uVar16 * 0x14 + 4] = uVar22;
        auStack_598[uVar16 * 0x14 + 7] = uVar25;
        auStack_598[uVar16 * 0x14 + 6] = uVar24;
        uVar19 = puVar1[0x10];
        uVar21 = puVar1[0x13];
        uVar20 = puVar1[0x12];
        uVar23 = puVar1[0xd];
        uVar22 = puVar1[0xc];
        uVar25 = puVar1[0xf];
        uVar24 = puVar1[0xe];
        local_2f0 = local_2f0 + 1;
        auStack_598[uVar16 * 0x14 + 0x11] = puVar1[0x11];
        auStack_598[uVar16 * 0x14 + 0x10] = uVar19;
        auStack_598[uVar16 * 0x14 + 0x13] = uVar21;
        auStack_598[uVar16 * 0x14 + 0x12] = uVar20;
        auStack_598[uVar16 * 0x14 + 0xd] = uVar23;
        auStack_598[uVar16 * 0x14 + 0xc] = uVar22;
        auStack_598[uVar16 * 0x14 + 0xf] = uVar25;
        auStack_598[uVar16 * 0x14 + 0xe] = uVar24;
        auStack_2f8[uVar18] = *(undefined1 *)(puVar1 + 0x13);
        uVar16 = *puVar14;
        lVar9 = local_e0 * 0xc;
        lVar2 = local_e0 * 3;
        local_e0 = local_e0 + 1;
        local_108[lVar2] = (int)puVar14[1];
        *(ulong *)((long)&uStack_110 + lVar9) = uVar16;
        lVar9 = *(long *)(param_1 + 0x618);
        *(long *)(param_1 + 0x618) = lVar9 + 1;
        *(undefined1 *)(param_1 + 0x610 + lVar9) = *(undefined1 *)(puVar1 + 0x13);
      }
      if (*param_2 <= uVar11) break;
      lVar9 = *(long *)(param_1 + 0x6e0);
      lVar12 = lVar12 + 0xa0;
      puVar14 = (ulong *)((long)puVar14 + 0xc);
      uVar11 = uVar11 + 1;
    }
    uVar11 = local_318;
    if (local_318 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
  }
  puStack_308 = auStack_598;
  **(undefined8 **)(param_3 + 0x50) = 0;
  **(undefined8 **)(param_3 + 0x10) = 0;
  **(undefined8 **)(param_3 + 0x30) = 0;
  uVar4 = *(uint *)(param_1 + 0xfc);
  uVar18 = (ulong)(int)uVar4;
  **(undefined8 **)(param_4 + 0x10) = 0;
  **(undefined8 **)(param_4 + 0x50) = 0;
  **(undefined8 **)(param_4 + 0x70) = 0;
  **(undefined8 **)(param_4 + 0x30) = 0;
  local_310 = uVar11;
  FUN_00e7e6e0(param_1 + 0x2a0,&local_310,param_3,param_4);
  uVar16 = local_78;
  uVar11 = *(ulong *)(param_1 + 0x5e0);
  *(ulong *)(param_1 + 0x538) = uVar18;
  *(ulong *)(param_1 + 0x5e0) = uVar18;
  uVar20 = _UNK_00415c78;
  uVar19 = _DAT_00415c70;
  if (uVar11 < uVar18) {
    uVar8 = uVar18 - uVar11;
    if (1 < uVar8) {
      lVar9 = uVar11 * 0x20;
      lVar12 = lVar9 + param_1;
      bVar6 = ~uVar11 + uVar18 >> 0x3b == 0;
      uVar7 = (~uVar11 + uVar18) * 0x20;
      if (((((!CARRY8(lVar12 + 0x574,uVar7)) && (bVar6)) && (!CARRY8(lVar12 + 0x578,uVar7))) &&
          ((((bVar6 && (!CARRY8(lVar12 + 0x570,uVar7))) &&
            ((bVar6 && ((!CARRY8(lVar12 + 0x56c,uVar7) && (bVar6)))))) &&
           (!CARRY8(lVar12 + 0x568,uVar7))))) &&
         ((((bVar6 && (!CARRY8(lVar12 + 0x564,uVar7))) && (bVar6)) &&
          ((!CARRY8(lVar12 + 0x560,uVar7) && (bVar6)))))) {
        uVar17 = uVar8 & 0xfffffffffffffffe;
        uVar11 = uVar11 + uVar17;
        puVar13 = (undefined4 *)(lVar9 + param_1 + 0x598);
        uVar7 = uVar17;
        do {
          *(undefined8 *)(puVar13 + -0xc) = uVar20;
          *(undefined8 *)(puVar13 + -0xe) = uVar19;
          *(undefined8 *)(puVar13 + -4) = uVar20;
          *(undefined8 *)(puVar13 + -6) = uVar19;
          *(undefined8 *)(puVar13 + -10) = 0;
          *(undefined8 *)(puVar13 + -2) = 0;
          puVar13[-8] = 0;
          *puVar13 = 0;
          uVar7 = uVar7 - 2;
          puVar13 = puVar13 + 0x10;
        } while (uVar7 != 0);
        if (uVar8 == uVar17) goto LAB_0079a48c;
      }
    }
    uVar20 = _UNK_00415c78;
    uVar19 = _DAT_00415c70;
    lVar12 = uVar18 - uVar11;
    puVar13 = (undefined4 *)(param_1 + uVar11 * 0x20 + 0x578);
    do {
      *(undefined8 *)(puVar13 + -4) = uVar20;
      *(undefined8 *)(puVar13 + -6) = uVar19;
      *(undefined8 *)(puVar13 + -2) = 0;
      *puVar13 = 0;
      lVar12 = lVar12 + -1;
      puVar13 = puVar13 + 8;
    } while (lVar12 != 0);
  }
LAB_0079a48c:
  if (0 < (int)uVar4) {
    lVar12 = 0;
    lVar9 = 0x518;
    puVar13 = (undefined4 *)(local_268 + 200);
    do {
      *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(uStack_2e0 + lVar9 + -0x518);
      uVar19 = *(undefined8 *)(puVar13 + -6);
      lVar2 = param_1 + lVar12;
      lVar12 = lVar12 + 0x20;
      *(undefined8 *)(lVar2 + 0x568) = *(undefined8 *)(puVar13 + -4);
      *(undefined8 *)(lVar2 + 0x560) = uVar19;
      lVar9 = lVar9 + 8;
      *(undefined4 *)(lVar2 + 0x570) = puVar13[-2];
      *(undefined4 *)(lVar2 + 0x574) = puVar13[-1];
      *(undefined4 *)(lVar2 + 0x578) = *puVar13;
      puVar13 = puVar13 + 0x38;
    } while ((ulong)uVar4 * 0x20 - lVar12 != 0);
  }
  *(ulong *)(param_1 + 0x548) = uStack_2c8;
  *(ulong *)(param_1 + 0x540) = local_2d0;
  *(ulong *)(param_1 + 0x550) = local_2c0;
  *(undefined4 *)(param_1 + 0x558) = local_2b8;
  uVar8 = *(ulong *)(param_1 + 0x6f8);
  uVar18 = (long)(local_78 << 2) >> 2;
  uVar11 = uVar18;
  if (uVar8 <= uVar18) {
    uVar11 = uVar8;
  }
  __n = uVar11 * 4;
  if (uVar11 != 0) {
    memcpy((void *)(param_1 + 0x6e8),auStack_88,__n);
  }
  *(ulong *)(param_1 + 0x6f8) = uVar18;
  if (uVar8 < uVar18) {
    uVar7 = uVar16 * 4;
    uVar18 = uVar16 * -4;
    uVar8 = uVar7;
    if ((long)uVar7 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar8) {
      uVar8 = 1;
    }
    if (uVar18 == uVar7 || (long)(uVar16 * -8) < 0 != SBORROW8(uVar18,uVar7)) {
      uVar18 = uVar7;
    }
    memcpy((void *)(__n + param_1 + 0x6e8),auStack_88 + __n,(uVar8 * (uVar18 >> 2) - uVar11) * 4);
  }
  *(ulong *)(param_1 + 0x700) = local_70;
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0079a5d8  FUN_0079a5d8  size=748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079a5d8(long param_1,undefined8 param_2,undefined8 param_3,long param_4,uint *param_5,
                 undefined8 param_6,long param_7,undefined8 *param_8,long param_9,
                 undefined8 param_10,undefined8 param_11)

{
  short *psVar1;
  long lVar2;
  undefined4 uVar3;
  short *psVar4;
  long lVar5;
  short *__s;
  ulong uVar6;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  if ((*(char *)(param_1 + 0x510) == '\0') || (*(char *)(param_1 + 0xb5) != '\0')) {
    FUN_00e7f820(param_1 + 0x2a0,param_4,param_5);
    uVar3 = 3;
    if (*(char *)(param_1 + 0x510) == '\0') {
      uVar3 = 1;
    }
    lVar2 = *(long *)(param_1 + 0x5e0);
  }
  else {
    uVar3 = 3;
    lVar2 = *(long *)(param_1 + 0x5e0);
  }
  if (((((lVar2 != -1) && (*(long *)(param_1 + 0x538) != -1)) && (*(long *)(param_1 + 0x608) != -1))
      && ((*(long *)(param_1 + 0x618) != -1 && (*(long *)(param_1 + 0x6f8) != -1)))) &&
     (*(long *)(param_1 + 0x6e0) != -1)) {
    FUN_00e7fbb0(param_1 + 0x2a0,*(undefined4 *)(param_1 + 0x5f0),param_1 + 0x700,uVar3,lVar2,
                 param_1 + 0x560,*(long *)(param_1 + 0x538),param_1 + 0x518,
                 *(long *)(param_1 + 0x608),param_1 + 0x5f8,*(long *)(param_1 + 0x618),
                 param_1 + 0x610,*(long *)(param_1 + 0x6f8),param_1 + 0x6e8,
                 *(long *)(param_1 + 0x6e0),param_1 + 0x620,param_9,param_11);
    if (*(char *)(param_1 + 0x510) == '\0') {
      local_58 = 0;
      local_60 = 0;
      local_80 = 0;
      local_78 = 0;
      lVar2 = *(long *)(param_1 + 0x5e0);
      uStack_68 = _UNK_00415c78;
      local_70 = _DAT_00415c70;
      uStack_88 = _UNK_00415c78;
      local_90 = _DAT_00415c70;
    }
    else {
      uStack_68 = *(undefined8 *)(param_1 + 0x548);
      local_70 = *(undefined8 *)(param_1 + 0x540);
      local_58 = *(undefined4 *)(param_1 + 0x558);
      local_60 = *(undefined8 *)(param_1 + 0x550);
      uStack_88 = *(undefined8 *)(param_7 + 0x3b8);
      local_90 = *(undefined8 *)(param_7 + 0x3b0);
      local_78 = *(undefined4 *)(param_7 + 0x3c8);
      local_80 = *(undefined8 *)(param_7 + 0x3c0);
      lVar2 = *(long *)(param_1 + 0x5e0);
    }
    if ((lVar2 != -1) && (*(long *)(param_1 + 0x538) != -1)) {
      FUN_00e7f974(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),param_1 + 0x2a0,
                   *(char *)(param_1 + 0x510) == '\0',1,param_1 + 0xd8,
                   *(undefined4 *)(param_1 + 0x5f0),&local_70,&local_90);
      uVar6 = *(ulong *)(param_1 + 0x718);
      if ((uVar6 != 0xffffffffffffffff) &&
         ((__s = *(short **)(param_1 + 0x708), __s != (short *)0x0 || (uVar6 == 0)))) {
        if (0 < (long)uVar6) {
          memset(__s,0xff,(uVar6 - ((uVar6 & 0x1fffffffffffffff) != 0)) * 8 + 8);
        }
        **(undefined8 **)(param_9 + 0x30) = 0;
        if (*(long *)param_8[2] != 0) {
          psVar4 = (short *)*param_8;
          lVar2 = *(long *)param_8[2] << 6;
          do {
            psVar1 = __s + (long)*psVar4 * 4;
            if ((*psVar1 < 0) || (psVar1[1] < 0)) {
              *(ulong *)psVar1 = CONCAT44(*(undefined4 *)(psVar4 + 0x1e),*(undefined4 *)psVar4);
            }
            lVar2 = lVar2 + -0x40;
            psVar4 = psVar4 + 0x20;
          } while (lVar2 != 0);
        }
        if (param_4 != 0) {
          param_4 = param_4 << 2;
          do {
            param_4 = param_4 + -4;
            *(undefined8 *)
             ((long)__s +
             (-((ulong)(*param_5 >> 0xf) & 1) & 0xfffffffffff80000 | ((ulong)*param_5 & 0xffff) << 3
             )) = 0xffffffffffffffff;
            param_5 = param_5 + 1;
          } while (param_4 != 0);
        }
        if (uVar6 != 0) {
          lVar2 = uVar6 << 3;
          do {
            if ((-1 < *__s) && (-1 < __s[1])) {
              lVar5 = **(long **)(param_9 + 0x30);
              **(long **)(param_9 + 0x30) = lVar5 + 1;
              *(undefined8 *)(*(long *)(param_9 + 0x20) + lVar5 * 8) = *(undefined8 *)__s;
            }
            lVar2 = lVar2 + -8;
            __s = __s + 4;
          } while (lVar2 != 0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0079a8c4  FUN_0079a8c4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079a8c4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00e7e024(param_1 + 0x2a0);
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x538) = 0;
  *(undefined1 *)(param_1 + 0x510) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined8 *)(param_1 + 0x608) = 0;
  *(undefined8 *)(param_1 + 0x618) = 0;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0;
  *(undefined8 *)(param_1 + 0x548) = uVar2;
  *(undefined8 *)(param_1 + 0x540) = uVar1;
  *(undefined4 *)(param_1 + 0x554) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  return;
}


// ==== 0079a918  FUN_0079a918  size=140

void FUN_0079a918(long param_1)

{
  long lVar1;
  undefined *local_1e0 [2];
  char local_1d0 [16];
  undefined1 auStack_1c0 [408];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_1d0[0] = '\0';
                    /* try { // try from 0079a938 to 0079a93f has its CatchHandler @ 0079a9b4 */
  FUN_0079aa4c(local_1d0);
  if (local_1d0[0] == '\0') {
    FUN_0191138c(local_1e0,"Attempted to access the value of an uninitialized optional object.");
    local_1e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0079a998 to 0079a99f has its CatchHandler @ 0079a9a4 */
    FUN_006be334(local_1e0);
  }
  else {
    FUN_00e7e0ac(param_1 + 0x2a0,auStack_1c0);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0079a9ec  FUN_0079a9ec  size=96

void FUN_0079a9ec(long param_1,undefined8 *param_2)

{
  undefined8 in_x7;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined1 local_18;
  
  if (*(long *)(param_1 + 0x538) != -1) {
    uStack_28 = param_2[1];
    local_30 = *param_2;
    local_20 = param_2[2];
    local_18 = *(undefined1 *)(param_2 + 3);
    FUN_00e7f83c(param_1 + 0x2a0,0,0,*(long *)(param_1 + 0x538),param_1 + 0x518,param_1 + 0x208,
                 &local_30,in_x7,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0079aa4c  FUN_0079aa4c  size=576

void FUN_0079aa4c(char *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  char extraout_w8;
  undefined *extraout_x9;
  undefined *extraout_x10;
  undefined *extraout_x11;
  undefined *local_1d0;
  undefined8 uStack_1c8;
  undefined *local_1c0;
  char cStack_1b8;
  undefined7 uStack_1b7;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined *local_1a0;
  char cStack_198;
  undefined7 uStack_197;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined *local_180;
  char cStack_178;
  undefined7 uStack_177;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  cVar4 = '\x01';
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_168 = 0;
  uStack_1c8 = 0;
  local_1d0 = (undefined *)0x0;
  local_1c0 = PTR_DAT_01999398;
  cStack_1b8 = '\x01';
  uStack_1b7 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = PTR_DAT_019993a0;
  cStack_198 = '\x01';
  uStack_197 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_180 = PTR_DAT_019993a8;
  cStack_178 = '\x01';
  uStack_177 = 0;
  local_170 = 0;
  local_70 = 0;
  if (*param_1 != '\0') {
    FUN_0079aca0(param_1,&local_1d0);
    if (*param_1 != '\0') goto LAB_0079ab9c;
    FUN_0191138c(&local_1d0,"Attempted to access the value of an uninitialized optional object.");
    local_1d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0079ab28 to 0079ab2f has its CatchHandler @ 0079ac8c */
    FUN_006be334(&local_1d0);
    local_180 = extraout_x9;
    local_1c0 = extraout_x10;
    local_1a0 = extraout_x11;
    cVar4 = extraout_w8;
  }
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  *(undefined **)(param_1 + 0x20) = local_1c0;
  param_1[0x28] = cVar4;
  local_1d0 = (undefined *)0x0;
  uStack_1c8 = 0;
  param_1[0x30] = '\0';
  param_1[0x31] = '\0';
  param_1[0x32] = '\0';
  param_1[0x33] = '\0';
  param_1[0x34] = '\0';
  param_1[0x35] = '\0';
  param_1[0x36] = '\0';
  param_1[0x37] = '\0';
  param_1[0x38] = '\0';
  param_1[0x39] = '\0';
  param_1[0x3a] = '\0';
  param_1[0x3b] = '\0';
  param_1[0x3c] = '\0';
  param_1[0x3d] = '\0';
  param_1[0x3e] = '\0';
  param_1[0x3f] = '\0';
  *(undefined **)(param_1 + 0x40) = local_1a0;
  param_1[0x48] = cVar4;
  local_1b0 = 0;
  uStack_1a8 = 0;
  param_1[0x50] = '\0';
  param_1[0x51] = '\0';
  param_1[0x52] = '\0';
  param_1[0x53] = '\0';
  param_1[0x54] = '\0';
  param_1[0x55] = '\0';
  param_1[0x56] = '\0';
  param_1[0x57] = '\0';
  param_1[0x58] = '\0';
  param_1[0x59] = '\0';
  param_1[0x5a] = '\0';
  param_1[0x5b] = '\0';
  param_1[0x5c] = '\0';
  param_1[0x5d] = '\0';
  param_1[0x5e] = '\0';
  param_1[0x5f] = '\0';
  *(undefined **)(param_1 + 0x60) = local_180;
  param_1[0x68] = cVar4;
  local_190 = 0;
  uStack_188 = 0;
  param_1[0x70] = '\0';
  param_1[0x170] = '\0';
  *param_1 = cVar4;
  *(undefined8 *)(param_1 + 400) = local_50;
  *(undefined8 *)(param_1 + 0x188) = uStack_58;
  *(undefined8 *)(param_1 + 0x180) = local_60;
  cStack_1b8 = cVar4;
  cStack_198 = cVar4;
  cStack_178 = cVar4;
LAB_0079ab9c:
  *(long *)(param_1 + 0x180) = (param_2[1] - *param_2 >> 3) * 0x4ec4ec4ec4ec4ec5;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  param_1[0x28] = '\0';
  *(long *)(param_1 + 0x10) = lVar1;
  *(long *)(param_1 + 0x18) = (lVar2 - lVar1 >> 3) * 0x4ec4ec4ec4ec4ec5;
  *(char **)(param_1 + 0x20) = param_1 + 0x180;
  *(long *)(param_1 + 0x188) = (param_2[4] - param_2[3] >> 4) * -0x5555555555555555;
  lVar1 = param_2[3];
  lVar2 = param_2[4];
  param_1[0x48] = '\0';
  *(long *)(param_1 + 0x30) = lVar1;
  *(long *)(param_1 + 0x38) = (lVar2 - lVar1 >> 4) * -0x5555555555555555;
  *(char **)(param_1 + 0x40) = param_1 + 0x188;
  *(long *)(param_1 + 400) = (param_2[7] - param_2[6] >> 6) * -0x5555555555555555;
  lVar1 = param_2[6];
  lVar2 = param_2[7];
  param_1[0x68] = '\0';
  *(long *)(param_1 + 0x50) = lVar1;
  *(long *)(param_1 + 0x58) = (lVar2 - lVar1 >> 6) * -0x5555555555555555;
  *(char **)(param_1 + 0x60) = param_1 + 400;
  FUN_0073e2e4(param_1 + 0x70,param_2 + 10);
  param_1[0x170] = (char)param_2[0x3b];
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0079aca0  FUN_0079aca0  size=228

void FUN_0079aca0(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = PTR_DAT_01999398;
  uVar5 = param_2[1];
  uVar4 = *param_2;
  uVar2 = *(undefined1 *)(param_2 + 3);
  *(undefined8 *)(param_1 + 0x20) = param_2[2];
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(undefined1 *)(param_1 + 0x28) = uVar2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = puVar3;
  *(undefined1 *)(param_2 + 3) = 1;
  uVar5 = param_2[5];
  uVar4 = param_2[4];
  uVar2 = *(undefined1 *)(param_2 + 7);
  *(undefined8 *)(param_1 + 0x40) = param_2[6];
  puVar3 = PTR_DAT_019993a0;
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  *(undefined1 *)(param_1 + 0x48) = uVar2;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = puVar3;
  *(undefined1 *)(param_2 + 7) = 1;
  uVar2 = *(undefined1 *)(param_2 + 0xb);
  uVar5 = param_2[9];
  uVar4 = param_2[8];
  *(undefined8 *)(param_1 + 0x60) = param_2[10];
  puVar3 = PTR_DAT_019993a8;
  *(undefined1 *)(param_1 + 0x68) = uVar2;
  pcVar1 = (char *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  *(undefined8 *)(param_1 + 0x50) = uVar4;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = puVar3;
  *(undefined1 *)(param_2 + 0xb) = 1;
                    /* try { // try from 0079ad40 to 0079ad47 has its CatchHandler @ 0079ad84 */
  FUN_0079ad88(param_1 + 0x70,pcVar1);
  if (*pcVar1 != '\0') {
    if (*(char *)(param_2 + 0x26) != '\0') {
      *(undefined1 *)(param_2 + 0x26) = 0;
    }
    *pcVar1 = '\0';
  }
  *(undefined1 *)(param_1 + 0x170) = *(undefined1 *)(param_2 + 0x2c);
  uVar5 = param_2[0x2f];
  uVar4 = param_2[0x2e];
  *(undefined8 *)(param_1 + 400) = param_2[0x30];
  *(undefined8 *)(param_1 + 0x188) = uVar5;
  *(undefined8 *)(param_1 + 0x180) = uVar4;
  return;
}


// ==== 0079ad88  FUN_0079ad88  size=508

void FUN_0079ad88(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(param_1 + 0x20) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 0x30);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar3;
      uVar5 = *(undefined8 *)(param_2 + 0x70);
      uVar4 = *(undefined8 *)(param_2 + 0x88);
      uVar3 = *(undefined8 *)(param_2 + 0x80);
      uVar9 = *(undefined8 *)(param_2 + 0x58);
      uVar8 = *(undefined8 *)(param_2 + 0x50);
      uVar7 = *(undefined8 *)(param_2 + 0x68);
      uVar6 = *(undefined8 *)(param_2 + 0x60);
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
      *(undefined8 *)(param_1 + 0x70) = uVar5;
      *(undefined8 *)(param_1 + 0x88) = uVar4;
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      *(undefined8 *)(param_1 + 0x58) = uVar9;
      *(undefined8 *)(param_1 + 0x50) = uVar8;
      *(undefined8 *)(param_1 + 0x68) = uVar7;
      *(undefined8 *)(param_1 + 0x60) = uVar6;
      uVar5 = *(undefined8 *)(param_2 + 0xb0);
      uVar4 = *(undefined8 *)(param_2 + 200);
      uVar3 = *(undefined8 *)(param_2 + 0xc0);
      uVar9 = *(undefined8 *)(param_2 + 0x98);
      uVar8 = *(undefined8 *)(param_2 + 0x90);
      uVar7 = *(undefined8 *)(param_2 + 0xa8);
      uVar6 = *(undefined8 *)(param_2 + 0xa0);
      *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
      *(undefined8 *)(param_1 + 0xb0) = uVar5;
      *(undefined8 *)(param_1 + 200) = uVar4;
      *(undefined8 *)(param_1 + 0xc0) = uVar3;
      *(undefined8 *)(param_1 + 0x98) = uVar9;
      *(undefined8 *)(param_1 + 0x90) = uVar8;
      *(undefined8 *)(param_1 + 0xa8) = uVar7;
      *(undefined8 *)(param_1 + 0xa0) = uVar6;
      uVar4 = *(undefined8 *)(param_2 + 0x48);
      uVar3 = *(undefined8 *)(param_2 + 0x40);
      param_1[0xd0] = '\0';
      *(undefined8 *)(param_1 + 0x48) = uVar4;
      *(undefined8 *)(param_1 + 0x40) = uVar3;
      if (param_2[0xd0] != '\0') {
        uVar3 = *(undefined8 *)(param_2 + 0xe0);
        *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
        *(undefined8 *)(param_1 + 0xe0) = uVar3;
        uVar1 = *(undefined4 *)(param_2 + 0xf8);
        uVar3 = *(undefined8 *)(param_2 + 0xf0);
        param_1[0xd0] = '\x01';
        *(undefined4 *)(param_1 + 0xf8) = uVar1;
        *(undefined8 *)(param_1 + 0xf0) = uVar3;
        if (param_2[0xd0] != '\0') {
          param_2[0xd0] = '\0';
        }
      }
      *param_1 = '\x01';
    }
  }
  else {
    if (*param_2 == '\0') {
      if (param_1[0xd0] != '\0') {
        param_1[0xd0] = '\0';
      }
      *param_1 = '\0';
      return;
    }
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    uVar4 = *(undefined8 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
    uVar3 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = uVar3;
    *(undefined8 *)(param_2 + 0x48) = uVar5;
    *(undefined8 *)(param_2 + 0x40) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0x50);
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    uVar4 = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    *(undefined8 *)(param_2 + 0x58) = uVar5;
    *(undefined8 *)(param_2 + 0x50) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0x60);
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    uVar4 = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = uVar3;
    *(undefined8 *)(param_2 + 0x68) = uVar5;
    *(undefined8 *)(param_2 + 0x60) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0x70);
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    uVar4 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    *(undefined8 *)(param_2 + 0x78) = uVar5;
    *(undefined8 *)(param_2 + 0x70) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0x80);
    uVar5 = *(undefined8 *)(param_1 + 0x88);
    uVar4 = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
    *(undefined8 *)(param_1 + 0x80) = uVar3;
    *(undefined8 *)(param_2 + 0x88) = uVar5;
    *(undefined8 *)(param_2 + 0x80) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0x90);
    uVar5 = *(undefined8 *)(param_1 + 0x98);
    uVar4 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_1 + 0x90) = uVar3;
    *(undefined8 *)(param_2 + 0x98) = uVar5;
    *(undefined8 *)(param_2 + 0x90) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0xa0);
    uVar5 = *(undefined8 *)(param_1 + 0xa8);
    uVar4 = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
    *(undefined8 *)(param_2 + 0xa8) = uVar5;
    *(undefined8 *)(param_2 + 0xa0) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0xb0);
    uVar5 = *(undefined8 *)(param_1 + 0xb8);
    uVar4 = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
    *(undefined8 *)(param_1 + 0xb0) = uVar3;
    *(undefined8 *)(param_2 + 0xb8) = uVar5;
    *(undefined8 *)(param_2 + 0xb0) = uVar4;
    uVar3 = *(undefined8 *)(param_2 + 0xc0);
    uVar5 = *(undefined8 *)(param_1 + 200);
    uVar4 = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
    *(undefined8 *)(param_1 + 0xc0) = uVar3;
    *(undefined8 *)(param_2 + 200) = uVar5;
    *(undefined8 *)(param_2 + 0xc0) = uVar4;
    if (param_1[0xd0] == '\0') {
      if (param_2[0xd0] == '\0') {
        return;
      }
      uVar3 = *(undefined8 *)(param_2 + 0xe0);
      *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
      *(undefined8 *)(param_1 + 0xe0) = uVar3;
      uVar1 = *(undefined4 *)(param_2 + 0xf8);
      uVar3 = *(undefined8 *)(param_2 + 0xf0);
      param_1[0xd0] = '\x01';
      *(undefined4 *)(param_1 + 0xf8) = uVar1;
      *(undefined8 *)(param_1 + 0xf0) = uVar3;
      cVar2 = param_2[0xd0];
    }
    else {
      if (param_2[0xd0] != '\0') {
        uVar3 = *(undefined8 *)(param_2 + 0xe0);
        *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
        *(undefined8 *)(param_1 + 0xe0) = uVar3;
        *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0xf0);
        *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_2 + 0xf4);
        *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0xf8);
        if (param_2[0xd0] == '\0') {
          return;
        }
        goto LAB_0079af6c;
      }
      param_1[0xd0] = '\0';
      cVar2 = param_2[0xd0];
    }
    if (cVar2 != '\0') {
LAB_0079af6c:
      param_2[0xd0] = '\0';
      return;
    }
  }
  return;
}


// ==== 007a11b4  FUN_007a11b4  size=304

void FUN_007a11b4(undefined1 param_1 [16],double param_2,long *param_3,int param_4)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  double extraout_d0;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  lVar4 = param_3[1];
  uStack_38 = (lVar4 - *param_3 >> 3) * 0xf83e0f83e0f83e1;
  uStack_48 = (ulong)param_4;
  if ((param_4 < 0) || (uStack_38 < uStack_48 || uStack_38 - uStack_48 == 0)) {
    local_60 = "0";
    uStack_58 = 0;
    local_50 = "index";
    local_40 = "landmarks_.size()";
    plVar2 = (long *)FUN_00704bc4("0 <= index < landmarks_.size()",&local_60,&DAT_0040e0d9,0);
    lVar4 = *plVar2;
    lVar3 = plVar2[1];
    if (lVar4 == lVar3) {
LAB_007a1334:
      lVar5 = lVar4;
      if ((lVar4 != lVar3) && (lVar6 = lVar4 + 0x108, lVar6 != lVar3)) {
        do {
          if (extraout_d0 - *(double *)(*(long *)(lVar6 + 0xb0) + -8) <= param_2) {
            FUN_007a4448(lVar4,lVar6);
            lVar4 = lVar4 + 0x108;
          }
          lVar6 = lVar6 + 0x108;
        } while (lVar3 != lVar6);
        lVar3 = plVar2[1];
        lVar5 = lVar4;
      }
    }
    else {
      do {
        if (param_2 < extraout_d0 - *(double *)(*(long *)(lVar4 + 0xb0) + -8)) goto LAB_007a1334;
        lVar4 = lVar4 + 0x108;
        lVar5 = lVar3;
      } while (lVar3 != lVar4);
    }
    FUN_007a13a4(plVar2,lVar5,lVar3);
    return;
  }
  lVar3 = *param_3 + uStack_48 * 0x108;
  lVar5 = lVar3;
  if (lVar3 + 0x108 != lVar4) {
    do {
      lVar3 = lVar5 + 0x108;
      FUN_007a4448(lVar5,lVar3);
      lVar6 = lVar5 + 0x210;
      lVar5 = lVar3;
    } while (lVar6 != lVar4);
    lVar4 = param_3[1];
    if (param_3[1] == lVar3) goto LAB_007a123c;
  }
  do {
    if (*(void **)(lVar4 + -0x18) != (void *)0x0) {
      free(*(void **)(lVar4 + -0x18));
    }
    pvVar1 = *(void **)(lVar4 + -0x30);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar4 + -0x28) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)(lVar4 + -0x48);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar4 + -0x40) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)(lVar4 + -0x60);
    lVar5 = lVar4 + -0x108;
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar4 + -0x58) = pvVar1;
      free(pvVar1);
    }
    lVar4 = lVar5;
  } while (lVar3 != lVar5);
LAB_007a123c:
  param_3[1] = lVar3;
  return;
}


// ==== 007a15a0  FUN_007a15a0  size=300

void FUN_007a15a0(undefined8 param_1,long *param_2,int param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 local_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  uVar6 = (ulong)param_3;
  uVar2 = (param_2[1] - *param_2 >> 3) * 0xf83e0f83e0f83e1;
  local_68 = param_1;
  if (uVar6 <= uVar2 && uVar2 - uVar6 != 0) {
    lVar1 = *param_2 + uVar6 * 0x108;
    FUN_015cbe64(param_4,param_5,param_6,lVar1,lVar1 + 0x18,lVar1 + 0x60);
    lVar1 = *param_2;
    uStack_38 = (param_2[1] - lVar1 >> 3) * 0xf83e0f83e0f83e1;
    if ((-1 < param_3) && (uVar6 <= uStack_38 && uStack_38 - uVar6 != 0)) {
      lVar3 = lVar1 + uVar6 * 0x108;
      plVar4 = (long *)(lVar3 + 0xb0);
      puVar5 = (undefined8 *)*plVar4;
      if (puVar5 == *(undefined8 **)(lVar3 + 0xb8)) {
        FUN_0075197c(lVar1 + uVar6 * 0x108 + 0xa8,&local_68);
      }
      else {
        *puVar5 = param_1;
        *plVar4 = (long)(puVar5 + 1);
      }
      return;
    }
    local_60 = "0";
    uStack_58 = 0;
    local_50 = "index";
    local_40 = "landmarks_.size()";
    uStack_48 = uVar6;
    FUN_00704bc4("0 <= index < landmarks_.size()",&local_60,&DAT_0040e0d9,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8(param_2);
}


// ==== 007a1a98  FUN_007a1a98  size=140

long * FUN_007a1a98(long *param_1,int param_2)

{
  long *plVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong extraout_x9;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong extraout_x12;
  undefined1 auVar11 [12];
  char *pcStack_80;
  undefined8 uStack_78;
  char *pcStack_70;
  ulong uStack_68;
  char *pcStack_60;
  ulong uStack_58;
  code *pcStack_50;
  char *local_40;
  undefined8 uStack_38;
  char *local_30;
  ulong uStack_28;
  char *local_20;
  ulong uStack_18;
  
  uStack_18 = (param_1[1] - *param_1 >> 3) * 0xf83e0f83e0f83e1;
  uStack_28 = (ulong)param_2;
  if ((-1 < param_2) && (uStack_28 <= uStack_18 && uStack_18 - uStack_28 != 0)) {
    return (long *)(*param_1 + uStack_28 * 0x108);
  }
  iVar3 = 0x370e28;
  local_40 = "0";
  uStack_38 = 0;
  local_30 = "index";
  local_20 = "landmarks_.size()";
  auVar11 = FUN_00704bc4("0 <= index < landmarks_.size()",&local_40,"Invalid landmark index",0x16);
  plVar1 = auVar11._0_8_;
  pcStack_50 = FUN_007a1b24;
  lVar4 = *plVar1;
  uVar6 = (plVar1[1] - lVar4 >> 3) * 0xf83e0f83e0f83e1;
  uVar8 = (ulong)auVar11._8_4_;
  if ((auVar11._8_4_ < 0) || (uVar6 < uVar8 || uVar6 - uVar8 == 0)) {
    pcStack_80 = "0";
    uStack_78 = 0;
    pcStack_70 = "index";
    pcStack_60 = "landmarks_.size()";
    uStack_68 = uVar8;
    uStack_58 = uVar6;
    FUN_00704bc4("0 <= index < landmarks_.size()",&pcStack_80,"Invalid landmark index",0x16);
    uVar6 = extraout_x9;
    uVar10 = extraout_x12;
LAB_007a1cdc:
    pcVar2 = "0 <= camId < landmarks_.at(index).numFramesSeen.size()";
    pcStack_60 = "landmarks_.at(index).numFramesSeen.size()";
    uStack_68 = uVar6;
    uStack_58 = uVar10;
  }
  else {
    lVar7 = lVar4 + uVar8 * 0x108;
    lVar9 = *(long *)(lVar7 + 0xd8);
    uVar10 = *(long *)(lVar7 + 0xe0) - lVar9 >> 2;
    uVar6 = (ulong)iVar3;
    if ((iVar3 < 0) || (uVar10 <= uVar6)) goto LAB_007a1cdc;
    lVar7 = lVar4 + uVar8 * 0x108;
    uVar10 = *(long *)(lVar7 + 200) - *(long *)(lVar7 + 0xc0) >> 2;
    if (uVar6 < uVar10) {
      uVar10 = *(ulong *)(lVar4 + uVar8 * 0x108 + 0xf8);
      if (uVar6 < uVar10) {
        *(undefined4 *)(lVar9 + uVar6 * 4) = 0;
        uVar10 = (plVar1[1] - *plVar1 >> 3) * 0xf83e0f83e0f83e1;
        if (uVar8 <= uVar10 && uVar10 - uVar8 != 0) {
          lVar4 = *plVar1 + uVar8 * 0x108;
          plVar5 = (long *)(lVar4 + 0xc0);
          lVar9 = *plVar5;
          if ((ulong)(*(long *)(lVar4 + 200) - lVar9 >> 2) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(plVar5);
          }
          *(int *)(lVar9 + uVar6 * 4) = *(int *)(lVar9 + uVar6 * 4) + 1;
          lVar4 = *plVar1;
          uVar10 = (plVar1[1] - lVar4 >> 3) * 0xf83e0f83e0f83e1;
          if (uVar8 <= uVar10 && uVar10 - uVar8 != 0) {
            lVar9 = lVar4 + uVar8 * 0x108;
            plVar1 = (long *)(lVar9 + 0xc0);
            if (uVar6 < (ulong)(*(long *)(lVar9 + 200) - *plVar1 >> 2)) {
              if (5 < *(int *)(*plVar1 + uVar6 * 4)) {
                lVar4 = lVar4 + uVar8 * 0x108;
                plVar1 = (long *)(lVar4 + 0xf0);
                if (*(ulong *)(lVar4 + 0xf8) <= uVar6) goto LAB_007a1d7c;
                uVar8 = uVar6 >> 3 & 0x1ffffffffffffff8;
                *(ulong *)(*plVar1 + uVar8) =
                     *(ulong *)(*plVar1 + uVar8) & (1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
              }
              return plVar1;
            }
          }
        }
        goto LAB_007a1d7c;
      }
      pcStack_60 = "landmarks_.at(index).isVisible.size()";
      pcVar2 = "0 <= camId < landmarks_.at(index).isVisible.size()";
      uStack_68 = uVar6;
      uStack_58 = uVar10;
    }
    else {
      pcStack_60 = "landmarks_.at(index).numFramesNotSeen.size()";
      pcVar2 = "0 <= camId < landmarks_.at(index).numFramesNotSeen.size()";
      uStack_68 = uVar6;
      uStack_58 = uVar10;
    }
  }
  pcStack_70 = "camId";
  uStack_78 = 0;
  pcStack_80 = "0";
  FUN_00704bc4(pcVar2,&pcStack_80,"Invalid cam index",0x11);
LAB_007a1d7c:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8();
}


// ==== 007a1b24  FUN_007a1b24  size=612

void FUN_007a1b24(long *param_1,int param_2,int param_3)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong extraout_x9;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong extraout_x12;
  char *local_40;
  undefined8 uStack_38;
  char *local_30;
  ulong uStack_28;
  char *local_20;
  ulong uStack_18;
  
  lVar2 = *param_1;
  uVar4 = (param_1[1] - lVar2 >> 3) * 0xf83e0f83e0f83e1;
  uVar6 = (ulong)param_2;
  if ((param_2 < 0) || (uVar4 < uVar6 || uVar4 - uVar6 == 0)) {
    local_40 = "0";
    uStack_38 = 0;
    local_30 = "index";
    local_20 = "landmarks_.size()";
    uStack_28 = uVar6;
    uStack_18 = uVar4;
    FUN_00704bc4("0 <= index < landmarks_.size()",&local_40,"Invalid landmark index",0x16);
    uVar4 = extraout_x9;
    uVar8 = extraout_x12;
LAB_007a1cdc:
    pcVar1 = "0 <= camId < landmarks_.at(index).numFramesSeen.size()";
    local_20 = "landmarks_.at(index).numFramesSeen.size()";
    uStack_28 = uVar4;
    uStack_18 = uVar8;
  }
  else {
    lVar5 = lVar2 + uVar6 * 0x108;
    lVar7 = *(long *)(lVar5 + 0xd8);
    uVar8 = *(long *)(lVar5 + 0xe0) - lVar7 >> 2;
    uVar4 = (ulong)param_3;
    if ((param_3 < 0) || (uVar8 <= uVar4)) goto LAB_007a1cdc;
    lVar5 = lVar2 + uVar6 * 0x108;
    uVar8 = *(long *)(lVar5 + 200) - *(long *)(lVar5 + 0xc0) >> 2;
    if (uVar4 < uVar8) {
      uVar8 = *(ulong *)(lVar2 + uVar6 * 0x108 + 0xf8);
      if (uVar4 < uVar8) {
        *(undefined4 *)(lVar7 + uVar4 * 4) = 0;
        uVar8 = (param_1[1] - *param_1 >> 3) * 0xf83e0f83e0f83e1;
        if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
          lVar2 = *param_1 + uVar6 * 0x108;
          plVar3 = (long *)(lVar2 + 0xc0);
          lVar7 = *plVar3;
          if ((ulong)(*(long *)(lVar2 + 200) - lVar7 >> 2) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(plVar3);
          }
          *(int *)(lVar7 + uVar4 * 4) = *(int *)(lVar7 + uVar4 * 4) + 1;
          lVar2 = *param_1;
          uVar8 = (param_1[1] - lVar2 >> 3) * 0xf83e0f83e0f83e1;
          if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
            lVar7 = lVar2 + uVar6 * 0x108;
            lVar5 = *(long *)(lVar7 + 0xc0);
            if (uVar4 < (ulong)(*(long *)(lVar7 + 200) - lVar5 >> 2)) {
              if (5 < *(int *)(lVar5 + uVar4 * 4)) {
                lVar2 = lVar2 + uVar6 * 0x108;
                if (*(ulong *)(lVar2 + 0xf8) <= uVar4) goto LAB_007a1d7c;
                lVar2 = *(long *)(lVar2 + 0xf0);
                uVar6 = uVar4 >> 3 & 0x1ffffffffffffff8;
                *(ulong *)(lVar2 + uVar6) =
                     *(ulong *)(lVar2 + uVar6) & (1L << (uVar4 & 0x3f) ^ 0xffffffffffffffffU);
              }
              return;
            }
          }
        }
        goto LAB_007a1d7c;
      }
      local_20 = "landmarks_.at(index).isVisible.size()";
      pcVar1 = "0 <= camId < landmarks_.at(index).isVisible.size()";
      uStack_28 = uVar4;
      uStack_18 = uVar8;
    }
    else {
      local_20 = "landmarks_.at(index).numFramesNotSeen.size()";
      pcVar1 = "0 <= camId < landmarks_.at(index).numFramesNotSeen.size()";
      uStack_28 = uVar4;
      uStack_18 = uVar8;
    }
  }
  local_30 = "camId";
  uStack_38 = 0;
  local_40 = "0";
  FUN_00704bc4(pcVar1,&local_40,"Invalid cam index",0x11);
LAB_007a1d7c:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8();
}


// ==== 007a1f88  FUN_007a1f88  size=572

void FUN_007a1f88(long *param_1,int param_2,int param_3)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong extraout_x9;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong extraout_x12;
  char *local_40;
  undefined8 uStack_38;
  char *local_30;
  ulong uStack_28;
  char *local_20;
  ulong uStack_18;
  
  lVar2 = *param_1;
  uVar4 = (param_1[1] - lVar2 >> 3) * 0xf83e0f83e0f83e1;
  uVar6 = (ulong)param_2;
  if ((param_2 < 0) || (uVar4 < uVar6 || uVar4 - uVar6 == 0)) {
    local_40 = "0";
    uStack_38 = 0;
    local_30 = "index";
    local_20 = "landmarks_.size()";
    uStack_28 = uVar6;
    uStack_18 = uVar4;
    FUN_00704bc4("0 <= index < landmarks_.size()",&local_40,"Invalid landmark index",0x16);
    uVar4 = extraout_x9;
    uVar8 = extraout_x12;
LAB_007a2118:
    pcVar1 = "0 <= camId < landmarks_.at(index).numFramesSeen.size()";
    local_20 = "landmarks_.at(index).numFramesSeen.size()";
    uStack_28 = uVar4;
    uStack_18 = uVar8;
  }
  else {
    lVar5 = lVar2 + uVar6 * 0x108;
    lVar7 = *(long *)(lVar5 + 0xd8);
    uVar8 = *(long *)(lVar5 + 0xe0) - lVar7 >> 2;
    uVar4 = (ulong)param_3;
    if ((param_3 < 0) || (uVar8 <= uVar4)) goto LAB_007a2118;
    lVar5 = lVar2 + uVar6 * 0x108;
    uVar8 = *(long *)(lVar5 + 200) - *(long *)(lVar5 + 0xc0) >> 2;
    if (uVar4 < uVar8) {
      uVar8 = *(ulong *)(lVar2 + uVar6 * 0x108 + 0xf8);
      if (uVar4 < uVar8) {
        *(int *)(lVar7 + uVar4 * 4) = *(int *)(lVar7 + uVar4 * 4) + 1;
        uVar8 = (param_1[1] - *param_1 >> 3) * 0xf83e0f83e0f83e1;
        if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
          lVar2 = *param_1 + uVar6 * 0x108;
          plVar3 = (long *)(lVar2 + 0xc0);
          lVar7 = *plVar3;
          if ((ulong)(*(long *)(lVar2 + 200) - lVar7 >> 2) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(plVar3);
          }
          *(undefined4 *)(lVar7 + uVar4 * 4) = 0;
          uVar8 = (param_1[1] - *param_1 >> 3) * 0xf83e0f83e0f83e1;
          if ((uVar6 <= uVar8 && uVar8 - uVar6 != 0) &&
             (lVar2 = *param_1 + uVar6 * 0x108, uVar4 < *(ulong *)(lVar2 + 0xf8))) {
            lVar2 = *(long *)(lVar2 + 0xf0);
            uVar6 = uVar4 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)(lVar2 + uVar6) = *(ulong *)(lVar2 + uVar6) | 1L << (uVar4 & 0x3f);
            return;
          }
        }
        goto LAB_007a21b8;
      }
      local_20 = "landmarks_.at(index).isVisible.size()";
      pcVar1 = "0 <= camId < landmarks_.at(index).isVisible.size()";
      uStack_28 = uVar4;
      uStack_18 = uVar8;
    }
    else {
      local_20 = "landmarks_.at(index).numFramesNotSeen.size()";
      pcVar1 = "0 <= camId < landmarks_.at(index).numFramesNotSeen.size()";
      uStack_28 = uVar4;
      uStack_18 = uVar8;
    }
  }
  local_30 = "camId";
  uStack_38 = 0;
  local_40 = "0";
  FUN_00704bc4(pcVar1,&local_40,"Invalid cam index",0x11);
LAB_007a21b8:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8();
}


// ==== 007a279c  FUN_007a279c  size=1336

void FUN_007a279c(long *param_1,undefined8 param_2,double param_3,long *param_4,long *param_5,
                 long *param_6,void *param_7,long *param_8)

{
  double *pdVar1;
  undefined8 *puVar2;
  double dVar3;
  bool bVar4;
  void *__ptr;
  long *plVar5;
  ulong uVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  double *pdVar17;
  long lVar18;
  double *__ptr_00;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  double dVar22;
  undefined1 auStack_2d0 [288];
  double local_1b0;
  double dStack_1a8;
  double local_198;
  double dStack_190;
  double dStack_188;
  double dStack_180;
  char *local_178;
  ulong uStack_170;
  char *local_168;
  ulong auStack_160 [18];
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  void *local_a0;
  void *local_98;
  void *local_88;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar14 = *param_5;
  lVar11 = param_5[1];
  if (lVar11 - lVar14 != 0) {
                    /* try { // try from 007a27fc to 007a28ff has its CatchHandler @ 007a2cd4 */
    FUN_0070582c(param_1,(lVar11 - lVar14 >> 5) * -0x5555555555555555);
    lVar14 = *param_5;
    lVar11 = param_5[1];
  }
  lVar11 = lVar11 - lVar14 >> 5;
  lVar14 = param_8[1] - *param_8 >> 3;
  uVar12 = lVar11 * -0x5555555555555555;
  bVar4 = uVar12 < (ulong)(lVar14 * -0x5555555555555555);
  lVar14 = uVar12 + lVar14 * 0x5555555555555555;
  if (bVar4 || lVar14 == 0) {
    if (bVar4) {
      puVar15 = (undefined8 *)(*param_8 + lVar11 * 8);
      puVar16 = (undefined8 *)param_8[1];
      while (puVar2 = puVar16, puVar2 != puVar15) {
        puVar16 = puVar2 + -3;
        __ptr = (void *)*puVar16;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
      }
      param_8[1] = (long)puVar15;
    }
  }
  else {
    FUN_0070582c(param_8,lVar14);
  }
  plVar5 = param_4 + 3;
  lVar14 = *plVar5;
  lVar18 = param_4[4];
  lVar11 = lVar14;
  if (lVar18 != lVar14) {
    do {
      puVar16 = (undefined8 *)(lVar18 + -0x10);
      lVar18 = lVar18 + -0x18;
      FUN_006c3928(lVar18,*puVar16);
    } while (lVar14 != lVar18);
    lVar11 = *plVar5;
  }
  param_4[4] = lVar14;
  lVar18 = lVar14 - lVar11 >> 3;
  lVar9 = param_5[1] - *param_5 >> 5;
  uVar12 = lVar9 * -0x5555555555555555;
  bVar4 = uVar12 < (ulong)(lVar18 * -0x5555555555555555);
  lVar18 = uVar12 + lVar18 * 0x5555555555555555;
  if (bVar4 || lVar18 == 0) {
    if (bVar4) {
      lVar11 = lVar11 + lVar9 * 8;
      while (lVar14 != lVar11) {
        puVar16 = (undefined8 *)(lVar14 + -0x10);
        lVar14 = lVar14 + -0x18;
        FUN_006c3928(lVar14,*puVar16);
      }
      param_4[4] = lVar11;
    }
  }
  else {
    FUN_007a4614(plVar5,lVar18);
  }
  if (param_5[1] != *param_5) {
    lVar14 = *param_4;
    lVar11 = param_4[1];
    uVar12 = 0;
    do {
      if (lVar11 == lVar14) {
        auStack_160[0] = 0;
      }
      else {
        uVar20 = 0;
        do {
                    /* try { // try from 007a29bc to 007a29c3 has its CatchHandler @ 007a2cf8 */
          FUN_00767fa0(&local_178,lVar14 + uVar20 * 0x108);
          lVar14 = *param_5;
          uVar6 = (param_5[1] - lVar14 >> 5) * -0x5555555555555555;
          if (uVar6 < uVar12 || uVar6 - uVar12 == 0) {
                    /* try { // try from 007a2ca8 to 007a2caf has its CatchHandler @ 007a2d08 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_5);
          }
          memcpy(auStack_2d0,param_7,0x120);
          if ((ulong)(param_6[1] - *param_6 >> 4) <= uVar12) {
                    /* try { // try from 007a2c98 to 007a2c9f has its CatchHandler @ 007a2d08 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_6);
          }
                    /* try { // try from 007a2a08 to 007a2a1f has its CatchHandler @ 007a2cfc */
          local_1b0 = (double)FUN_015cbfe4(param_2,&local_178,auStack_160,lVar14 + uVar12 * 0x60,
                                           auStack_2d0,*param_6 + uVar12 * 0x10,&local_198);
          dStack_1a8 = param_3;
          if (!NAN(local_1b0)) {
                    /* try { // try from 007a2a2c to 007a2a43 has its CatchHandler @ 007a2d00 */
            FUN_007a21c4(&local_1b0,uVar12 & 0xffffffff,uVar20 & 0xffffffff,2,plVar5);
          }
          dVar3 = dStack_1a8;
          dVar22 = local_1b0;
          uVar6 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
          if (uVar6 < uVar12 || uVar6 - uVar12 == 0) {
                    /* try { // try from 007a2ca0 to 007a2ca7 has its CatchHandler @ 007a2d04 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_1);
          }
          puVar21 = (ulong *)(*param_1 + uVar12 * 0x18);
          puVar19 = puVar21 + 1;
          __ptr_00 = (double *)*puVar19;
          pdVar7 = (double *)puVar21[2];
          if (__ptr_00 < pdVar7) {
            __ptr_00[1] = dStack_1a8;
            *__ptr_00 = local_1b0;
            *puVar19 = (ulong)(__ptr_00 + 2);
          }
          else {
            pdVar17 = (double *)*puVar21;
            lVar14 = (long)__ptr_00 - (long)pdVar17 >> 4;
            uVar6 = lVar14 + 1;
            if (uVar6 >> 0x3c != 0) {
                    /* try { // try from 007a2cb8 to 007a2ccb has its CatchHandler @ 007a2cf0 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar21);
            }
            lVar11 = (long)pdVar7 - (long)pdVar17;
            uVar13 = lVar11 >> 3;
            if (uVar6 <= uVar13) {
              uVar6 = uVar13;
            }
            if (0x7fffffffffffffe < (ulong)(lVar11 >> 4)) {
              uVar6 = 0xfffffffffffffff;
            }
            if (uVar6 == 0) {
              lVar11 = 0;
            }
            else {
              if (uVar6 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 007a2adc to 007a2adf has its CatchHandler @ 007a2cec */
              lVar11 = FUN_0068b3fc(uVar6 << 4);
            }
            pdVar7 = (double *)(lVar11 + lVar14 * 0x10);
            pdVar8 = pdVar7 + 2;
            pdVar7[1] = dVar3;
            *pdVar7 = dVar22;
            if (__ptr_00 != pdVar17) {
              do {
                pdVar1 = __ptr_00 + -1;
                dVar22 = __ptr_00[-2];
                __ptr_00 = __ptr_00 + -2;
                pdVar7[-1] = *pdVar1;
                pdVar7[-2] = dVar22;
                pdVar7 = pdVar7 + -2;
              } while (pdVar17 != __ptr_00);
              __ptr_00 = (double *)*puVar21;
            }
            *puVar21 = (ulong)pdVar7;
            *puVar19 = (ulong)pdVar8;
            puVar21[2] = lVar11 + uVar6 * 0x10;
            if (__ptr_00 != (double *)0x0) {
              free(__ptr_00);
            }
          }
          lVar14 = *param_8;
          uVar6 = (param_8[1] - lVar14 >> 3) * -0x5555555555555555;
          if (uVar6 < uVar12 || uVar6 - uVar12 == 0) {
                    /* try { // try from 007a2cb0 to 007a2cb7 has its CatchHandler @ 007a2d04 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_8);
          }
          lVar11 = lVar14 + uVar12 * 0x18;
          plVar10 = (long *)(lVar11 + 8);
          pdVar7 = (double *)*plVar10;
          if (pdVar7 == *(double **)(lVar11 + 0x10)) {
                    /* try { // try from 007a2ba8 to 007a2baf has its CatchHandler @ 007a2d00 */
            FUN_007a4828(lVar14 + uVar12 * 0x18,&local_198);
          }
          else {
            pdVar7[1] = dStack_190;
            *pdVar7 = local_198;
            pdVar7[3] = dStack_180;
            pdVar7[2] = dStack_188;
            *plVar10 = (long)(pdVar7 + 4);
            param_3 = local_198;
          }
          if (local_88 != (void *)0x0) {
            free(local_88);
          }
          if (local_a0 != (void *)0x0) {
            local_98 = local_a0;
            free(local_a0);
          }
          if (local_b8 != (void *)0x0) {
            local_b0 = local_b8;
            free(local_b8);
          }
          if (local_d0 != (void *)0x0) {
            local_c8 = local_d0;
            free(local_d0);
          }
          lVar14 = *param_4;
          lVar11 = param_4[1];
          uVar20 = uVar20 + 1;
          auStack_160[0] = (lVar11 - lVar14 >> 3) * 0xf83e0f83e0f83e1;
        } while (uVar20 <= auStack_160[0] && auStack_160[0] - uVar20 != 0);
      }
      uVar20 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
      if (uVar20 < uVar12 || uVar20 - uVar12 == 0) {
                    /* try { // try from 007a2ccc to 007a2cd3 has its CatchHandler @ 007a2cd8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_1);
      }
      plVar10 = (long *)(*param_1 + uVar12 * 0x18);
      uStack_170 = plVar10[1] - *plVar10 >> 4;
      if (uStack_170 != auStack_160[0]) {
        local_178 = "landmarkPositionInFrames.at(i).size()";
        local_168 = "landmarks_.size()";
                    /* try { // try from 007a2c7c to 007a2c97 has its CatchHandler @ 007a2d7c */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("landmarkPositionInFrames.at(i).size() == landmarks_.size()",&local_178,
                     &DAT_0040e0d9,0);
      }
      uVar12 = uVar12 + 1;
      uVar20 = (param_5[1] - *param_5 >> 5) * -0x5555555555555555;
    } while (uVar12 <= uVar20 && uVar20 - uVar12 != 0);
  }
  return;
}


// ==== 007a4614  FUN_007a4614  size=532

void FUN_007a4614(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  
  lVar2 = param_1[1];
  if ((ulong)((param_1[2] - lVar2 >> 3) * -0x5555555555555555) < param_2) {
    lVar2 = lVar2 - *param_1 >> 3;
    uVar1 = lVar2 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 3;
    uVar7 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x18);
    }
    lVar4 = lVar5 + lVar2 * 8;
    lVar6 = param_2 * 0x18;
    lVar2 = lVar4 + lVar6;
    puVar3 = (undefined8 *)(lVar4 + 8);
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[-1] = puVar3;
      lVar6 = lVar6 + -0x18;
      puVar3 = puVar3 + 3;
    } while (lVar6 != 0);
    __ptr = (void *)*param_1;
    pvVar11 = (void *)param_1[1];
    lVar5 = lVar5 + uVar1 * 0x18;
    if (pvVar11 == __ptr) {
      *param_1 = lVar4;
      param_1[1] = lVar2;
      param_1[2] = lVar5;
    }
    else {
      lVar6 = 0;
      do {
        while( true ) {
          lVar8 = lVar6;
          lVar6 = lVar4 + lVar8;
          *(undefined8 *)(lVar6 + -0x18) = *(undefined8 *)((long)pvVar11 + lVar8 + -0x18);
          lVar9 = *(long *)((long)pvVar11 + lVar8 + -0x10);
          *(long *)(lVar6 + -0x10) = lVar9;
          lVar10 = *(long *)((long)pvVar11 + lVar8 + -8);
          *(long *)(lVar6 + -8) = lVar10;
          if (lVar10 != 0) break;
          *(long *)(lVar6 + -0x18) = lVar6 + -0x10;
          lVar6 = lVar8 + -0x18;
          if ((long)__ptr - (long)pvVar11 == lVar8 + -0x18) goto LAB_007a47b8;
        }
        *(long *)(lVar9 + 0x10) = lVar6 + -0x10;
        *(undefined8 *)((long)pvVar11 + lVar8 + -0x10) = 0;
        *(undefined8 *)((long)pvVar11 + lVar8 + -8) = 0;
        *(long *)((long)pvVar11 + lVar8 + -0x18) = (long)pvVar11 + lVar8 + -0x10;
        lVar6 = lVar8 + -0x18;
      } while ((long)__ptr - (long)pvVar11 != lVar8 + -0x18);
LAB_007a47b8:
      __ptr = (void *)*param_1;
      pvVar11 = (void *)param_1[1];
      *param_1 = lVar4 + lVar8 + -0x18;
      param_1[1] = lVar2;
      param_1[2] = lVar5;
      while (pvVar11 != __ptr) {
        puVar3 = (undefined8 *)((long)pvVar11 + -0x10);
        pvVar11 = (void *)((long)pvVar11 + -0x18);
        FUN_006c3928(pvVar11,*puVar3);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    if (param_2 == 0) {
      param_1[1] = lVar2;
      return;
    }
    lVar5 = param_2 * 0x18;
    puVar3 = (undefined8 *)(lVar2 + 8);
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[-1] = puVar3;
      lVar5 = lVar5 + -0x18;
      puVar3 = puVar3 + 3;
    } while (lVar5 != 0);
    param_1[1] = lVar2 + param_2 * 0x18;
  }
  return;
}


// ==== 007a4828  FUN_007a4828  size=236

void FUN_007a4828(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 5);
  }
  uVar4 = *param_2;
  uVar6 = param_2[3];
  uVar5 = param_2[2];
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 5) * 0x20);
  puVar2[1] = param_2[1];
  *puVar2 = uVar4;
  puVar2[3] = uVar6;
  puVar2[2] = uVar5;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x20);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 007a4e98  FUN_007a4e98  size=136

void FUN_007a4e98(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_80 [2];
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_007b2cec(local_80);
  *param_1 = local_80[0];
  param_1[1] = 0xffffffffffffffff;
  param_1[4] = CONCAT44((float)dStack_48,(float)dStack_50);
  *(float *)(param_1 + 5) = (float)local_40;
  param_1[3] = CONCAT44((float)dStack_58,(float)local_60);
  param_1[2] = CONCAT44((float)dStack_68,(float)local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007a4f20  FUN_007a4f20  size=24

void FUN_007a4f20(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b3850();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a4f38  FUN_007a4f38  size=24

void FUN_007a4f38(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b3968();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a4f50  FUN_007a4f50  size=176

void FUN_007a4f50(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_2 + 8);
  local_50 = param_3;
  uStack_48 = param_4;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_0077ad00(local_68,&local_50);
                    /* try { // try from 007a4f84 to 007a4f9b has its CatchHandler @ 007a5000 */
  FUN_007a501c(&local_40,local_68);
  uVar2 = FUN_007b3c2c(lVar3,local_40,uStack_38);
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((uVar2 < 0xffffffff00000000) && ((int)uVar2 != -1)) {
    param_1[1] = uVar2;
    *(undefined1 *)param_1 = 1;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007a501c  FUN_007a501c  size=2040

void FUN_007a501c(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  
  bVar1 = *param_2;
  if ((bVar1 & 1) == 0) {
    if ((((bVar1 & 0xfe) != 0x48) || (param_2[9] != 0x2d)) ||
       ((param_2[0xe] != 0x2d || (param_2[0x13] != 0x2d)))) goto LAB_007a57ec;
    pbVar12 = param_2 + 1;
  }
  else if ((((*(long *)(param_2 + 8) != 0x24) ||
            (pbVar12 = *(byte **)(param_2 + 0x10), pbVar12[8] != 0x2d)) || (pbVar12[0xd] != 0x2d))
          || (pbVar12[0x12] != 0x2d)) goto LAB_007a57ec;
  if (pbVar12[0x17] != 0x2d) {
LAB_007a57ec:
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    return;
  }
  pbVar12 = *(byte **)(param_2 + 0x10);
  if ((bVar1 & 1) == 0) {
    pbVar12 = param_2 + 1;
  }
  bVar1 = *pbVar12;
  uVar10 = bVar1 - 0x30;
  if (9 < uVar10) {
    uVar10 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar10 = uVar10 - 0x57;
    }
    else {
      if (5 < uVar10 - 0x41) goto LAB_007a57ec;
      uVar10 = uVar10 - 0x37;
    }
  }
  bVar1 = pbVar12[1];
  uVar13 = bVar1 - 0x30;
  if (9 < uVar13) {
    uVar13 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar13 = uVar13 - 0x57;
    }
    else {
      if (5 < uVar13 - 0x41) goto LAB_007a57ec;
      uVar13 = uVar13 - 0x37;
    }
  }
  bVar1 = pbVar12[2];
  uVar14 = bVar1 - 0x30;
  if (9 < uVar14) {
    uVar14 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar14 = uVar14 - 0x57;
    }
    else {
      if (5 < uVar14 - 0x41) goto LAB_007a57ec;
      uVar14 = uVar14 - 0x37;
    }
  }
  bVar1 = pbVar12[3];
  uVar15 = bVar1 - 0x30;
  if (9 < uVar15) {
    uVar15 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar15 = uVar15 - 0x57;
    }
    else {
      if (5 < uVar15 - 0x41) goto LAB_007a57ec;
      uVar15 = uVar15 - 0x37;
    }
  }
  bVar1 = pbVar12[4];
  uVar16 = bVar1 - 0x30;
  if (9 < uVar16) {
    uVar16 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar16 = uVar16 - 0x57;
    }
    else {
      if (5 < uVar16 - 0x41) goto LAB_007a57ec;
      uVar16 = uVar16 - 0x37;
    }
  }
  bVar1 = pbVar12[5];
  uVar17 = bVar1 - 0x30;
  if (9 < uVar17) {
    uVar17 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar17 = uVar17 - 0x57;
    }
    else {
      if (5 < uVar17 - 0x41) goto LAB_007a57ec;
      uVar17 = uVar17 - 0x37;
    }
  }
  bVar1 = pbVar12[6];
  uVar18 = bVar1 - 0x30;
  if (9 < uVar18) {
    uVar18 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar18 = uVar18 - 0x57;
    }
    else {
      if (5 < uVar18 - 0x41) goto LAB_007a57ec;
      uVar18 = uVar18 - 0x37;
    }
  }
  bVar1 = pbVar12[7];
  uVar19 = bVar1 - 0x30;
  if (9 < uVar19) {
    uVar19 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar19 = uVar19 - 0x57;
    }
    else {
      if (5 < uVar19 - 0x41) goto LAB_007a57ec;
      uVar19 = uVar19 - 0x37;
    }
  }
  bVar1 = pbVar12[9];
  uVar2 = bVar1 - 0x30;
  if (9 < uVar2) {
    uVar2 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar2 = uVar2 - 0x57;
    }
    else {
      if (5 < uVar2 - 0x41) goto LAB_007a57ec;
      uVar2 = uVar2 - 0x37;
    }
  }
  bVar1 = pbVar12[10];
  uVar3 = bVar1 - 0x30;
  if (9 < uVar3) {
    uVar3 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar3 = uVar3 - 0x57;
    }
    else {
      if (5 < uVar3 - 0x41) goto LAB_007a57ec;
      uVar3 = uVar3 - 0x37;
    }
  }
  bVar1 = pbVar12[0xb];
  uVar4 = bVar1 - 0x30;
  if (9 < uVar4) {
    uVar4 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar4 = uVar4 - 0x57;
    }
    else {
      if (5 < uVar4 - 0x41) goto LAB_007a57ec;
      uVar4 = uVar4 - 0x37;
    }
  }
  bVar1 = pbVar12[0xc];
  uVar5 = bVar1 - 0x30;
  if (9 < uVar5) {
    uVar5 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar5 = uVar5 - 0x57;
    }
    else {
      if (5 < uVar5 - 0x41) goto LAB_007a57ec;
      uVar5 = uVar5 - 0x37;
    }
  }
  bVar1 = pbVar12[0xe];
  uVar6 = bVar1 - 0x30;
  if (9 < uVar6) {
    uVar6 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar6 = uVar6 - 0x57;
    }
    else {
      if (5 < uVar6 - 0x41) goto LAB_007a57ec;
      uVar6 = uVar6 - 0x37;
    }
  }
  bVar1 = pbVar12[0xf];
  uVar7 = bVar1 - 0x30;
  if (9 < uVar7) {
    uVar7 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar7 = uVar7 - 0x57;
    }
    else {
      if (5 < uVar7 - 0x41) goto LAB_007a57ec;
      uVar7 = uVar7 - 0x37;
    }
  }
  bVar1 = pbVar12[0x10];
  uVar8 = bVar1 - 0x30;
  if (9 < uVar8) {
    uVar8 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar8 = uVar8 - 0x57;
    }
    else {
      if (5 < uVar8 - 0x41) goto LAB_007a57ec;
      uVar8 = uVar8 - 0x37;
    }
  }
  bVar1 = pbVar12[0x11];
  uVar9 = bVar1 - 0x30;
  if (9 < uVar9) {
    uVar9 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar9 = uVar9 - 0x57;
    }
    else {
      if (5 < uVar9 - 0x41) goto LAB_007a57ec;
      uVar9 = uVar9 - 0x37;
    }
  }
  bVar1 = pbVar12[0x13];
  uVar20 = bVar1 - 0x30;
  if (9 < uVar20) {
    uVar20 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar20 = uVar20 - 0x57;
    }
    else {
      if (5 < uVar20 - 0x41) goto LAB_007a57ec;
      uVar20 = uVar20 - 0x37;
    }
  }
  bVar1 = pbVar12[0x14];
  uVar21 = bVar1 - 0x30;
  if (9 < uVar21) {
    uVar21 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar21 = uVar21 - 0x57;
    }
    else {
      if (5 < uVar21 - 0x41) goto LAB_007a57ec;
      uVar21 = uVar21 - 0x37;
    }
  }
  bVar1 = pbVar12[0x15];
  uVar22 = bVar1 - 0x30;
  if (9 < uVar22) {
    uVar22 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar22 = uVar22 - 0x57;
    }
    else {
      if (5 < uVar22 - 0x41) goto LAB_007a57ec;
      uVar22 = uVar22 - 0x37;
    }
  }
  bVar1 = pbVar12[0x16];
  uVar23 = bVar1 - 0x30;
  if (9 < uVar23) {
    uVar23 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar23 = uVar23 - 0x57;
    }
    else {
      if (5 < uVar23 - 0x41) goto LAB_007a57ec;
      uVar23 = uVar23 - 0x37;
    }
  }
  bVar1 = pbVar12[0x18];
  uVar24 = bVar1 - 0x30;
  if (9 < uVar24) {
    uVar24 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar24 = uVar24 - 0x57;
    }
    else {
      if (5 < uVar24 - 0x41) goto LAB_007a57ec;
      uVar24 = uVar24 - 0x37;
    }
  }
  bVar1 = pbVar12[0x19];
  uVar25 = bVar1 - 0x30;
  if (9 < uVar25) {
    uVar25 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar25 = uVar25 - 0x57;
    }
    else {
      if (5 < uVar25 - 0x41) goto LAB_007a57ec;
      uVar25 = uVar25 - 0x37;
    }
  }
  bVar1 = pbVar12[0x1a];
  uVar26 = bVar1 - 0x30;
  if (9 < uVar26) {
    uVar26 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar26 = uVar26 - 0x57;
    }
    else {
      if (5 < uVar26 - 0x41) goto LAB_007a57ec;
      uVar26 = uVar26 - 0x37;
    }
  }
  bVar1 = pbVar12[0x1b];
  uVar28 = bVar1 - 0x30;
  if (9 < uVar28) {
    uVar28 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar28 = uVar28 - 0x57;
    }
    else {
      if (5 < uVar28 - 0x41) goto LAB_007a57ec;
      uVar28 = uVar28 - 0x37;
    }
  }
  bVar1 = pbVar12[0x1c];
  uVar29 = bVar1 - 0x30;
  if (9 < uVar29) {
    uVar29 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar29 = uVar29 - 0x57;
    }
    else {
      if (5 < uVar29 - 0x41) goto LAB_007a57ec;
      uVar29 = uVar29 - 0x37;
    }
  }
  bVar1 = pbVar12[0x1d];
  uVar30 = bVar1 - 0x30;
  if (9 < uVar30) {
    uVar30 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar30 = uVar30 - 0x57;
    }
    else {
      if (5 < uVar30 - 0x41) goto LAB_007a57ec;
      uVar30 = uVar30 - 0x37;
    }
  }
  bVar1 = pbVar12[0x1e];
  uVar31 = bVar1 - 0x30;
  if (9 < uVar31) {
    uVar31 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar31 = uVar31 - 0x57;
    }
    else {
      if (5 < uVar31 - 0x41) goto LAB_007a57ec;
      uVar31 = uVar31 - 0x37;
    }
  }
  bVar1 = pbVar12[0x1f];
  uVar34 = bVar1 - 0x30;
  if (9 < uVar34) {
    uVar34 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar34 = uVar34 - 0x57;
    }
    else {
      if (5 < uVar34 - 0x41) goto LAB_007a57ec;
      uVar34 = uVar34 - 0x37;
    }
  }
  bVar1 = pbVar12[0x20];
  uVar32 = bVar1 - 0x30;
  if (9 < uVar32) {
    uVar32 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar32 = uVar32 - 0x57;
    }
    else {
      if (5 < uVar32 - 0x41) goto LAB_007a57ec;
      uVar32 = uVar32 - 0x37;
    }
  }
  bVar1 = pbVar12[0x21];
  uVar33 = bVar1 - 0x30;
  if (9 < uVar33) {
    uVar33 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar33 = uVar33 - 0x57;
    }
    else {
      if (5 < uVar33 - 0x41) goto LAB_007a57ec;
      uVar33 = uVar33 - 0x37;
    }
  }
  bVar1 = pbVar12[0x22];
  uVar27 = bVar1 - 0x30;
  if (9 < uVar27) {
    uVar27 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar27 = uVar27 - 0x57;
    }
    else {
      if (5 < uVar27 - 0x41) goto LAB_007a57ec;
      uVar27 = uVar27 - 0x37;
    }
  }
  bVar1 = pbVar12[0x23];
  uVar11 = bVar1 - 0x30;
  if (9 < uVar11) {
    uVar11 = (uint)bVar1;
    if (bVar1 - 0x61 < 6) {
      uVar11 = uVar11 - 0x57;
    }
    else {
      if (5 < uVar11 - 0x41) goto LAB_007a57ec;
      uVar11 = uVar11 - 0x37;
    }
  }
  *param_1 = (byte)uVar13 | (byte)(uVar10 << 4);
  param_1[1] = (byte)uVar15 | (byte)(uVar14 << 4);
  param_1[2] = (byte)uVar17 | (byte)(uVar16 << 4);
  param_1[3] = (byte)uVar19 | (byte)(uVar18 << 4);
  param_1[4] = (byte)uVar3 | (byte)(uVar2 << 4);
  param_1[5] = (byte)uVar5 | (byte)(uVar4 << 4);
  param_1[6] = (byte)uVar7 | (byte)(uVar6 << 4);
  param_1[7] = (byte)uVar9 | (byte)(uVar8 << 4);
  param_1[8] = (byte)uVar21 | (byte)(uVar20 << 4);
  param_1[9] = (byte)uVar23 | (byte)(uVar22 << 4);
  param_1[10] = (byte)uVar25 | (byte)(uVar24 << 4);
  param_1[0xb] = (byte)uVar28 | (byte)(uVar26 << 4);
  param_1[0xc] = (byte)uVar30 | (byte)(uVar29 << 4);
  param_1[0xd] = (byte)uVar34 | (byte)(uVar31 << 4);
  param_1[0xe] = (byte)uVar33 | (byte)(uVar32 << 4);
  param_1[0xf] = (byte)uVar11 | (byte)(uVar27 << 4);
  param_1[0x10] = 1;
  return;
}


// ==== 007a5814  FUN_007a5814  size=112

void FUN_007a5814(long param_1,undefined8 param_2)

{
  if (2 < (*(uint *)(PTR_PTR_01999448 + 0x10) & 0xf)) {
    FUN_007a5e5c(PTR_PTR_01999448,3,"{} called, anchor handle: {}",0x1c,"deregisterAnchor",0x10,
                 param_2);
  }
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b3aac(*(long *)(param_1 + 8),param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5884  FUN_007a5884  size=112

void FUN_007a5884(long param_1,undefined8 param_2)

{
  if (2 < (*(uint *)(PTR_PTR_01999448 + 0x10) & 0xf)) {
    FUN_007a5e5c(PTR_PTR_01999448,3,"{} called, handle: {}",0x15,"makeAnchorPersistent",0x14,param_2
                );
  }
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b4020(*(long *)(param_1 + 8),param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a58f4  FUN_007a58f4  size=24

void FUN_007a58f4(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b4270();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a590c  FUN_007a590c  size=164

void FUN_007a590c(undefined8 *param_1,long param_2)

{
  long lVar1;
  char local_80 [16];
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_007b43b8(local_80);
  if (local_80[0] == '\0') {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    lVar1 = *(long *)(lVar1 + 0x28);
  }
  else {
    *(ulong *)((long)param_1 + 0x14) = CONCAT44((float)dStack_48,(float)dStack_50);
    *(float *)((long)param_1 + 0x1c) = (float)local_40;
    *(ulong *)((long)param_1 + 0xc) = CONCAT44((float)dStack_58,(float)local_60);
    *(ulong *)((long)param_1 + 4) = CONCAT44((float)dStack_68,(float)local_70);
    *(undefined1 *)param_1 = 1;
    lVar1 = *(long *)(lVar1 + 0x28);
  }
  if (lVar1 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007a59b0  FUN_007a59b0  size=24

void FUN_007a59b0(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b5d48();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a59c8  FUN_007a59c8  size=24

void FUN_007a59c8(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b64d4();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a59e0  FUN_007a59e0  size=24

void FUN_007a59e0(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b6890();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a59f8  FUN_007a59f8  size=24

void FUN_007a59f8(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b6f34();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5a10  FUN_007a5a10  size=24

void FUN_007a5a10(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b7538();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5a28  FUN_007a5a28  size=24

void FUN_007a5a28(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b7a50();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5a40  FUN_007a5a40  size=24

void FUN_007a5a40(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b7f08();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5a58  FUN_007a5a58  size=108

void FUN_007a5a58(undefined1 *param_1,long param_2)

{
  undefined1 local_48;
  undefined1 local_47;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  
  if (*(long *)(param_2 + 8) != 0) {
    FUN_007b46e8(&local_48);
    *param_1 = local_48;
    param_1[1] = local_47;
    *(undefined8 *)(param_1 + 8) = local_40;
                    /* try { // try from 007a5a9c to 007a5a9f has its CatchHandler @ 007a5ac4 */
    FUN_007a5ae4(param_1 + 0x10,&local_38);
    if (local_38 != (void *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5ae4  FUN_007a5ae4  size=176

void FUN_007a5ae4(undefined8 *param_1,long *param_2)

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
                    /* try { // try from 007a5b8c to 007a5b93 has its CatchHandler @ 007a5b94 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 007a5b30 to 007a5b33 has its CatchHandler @ 007a5b94 */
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


// ==== 007a5bb4  FUN_007a5bb4  size=144

void FUN_007a5bb4(undefined8 param_1,long param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_30;
  
  if (*(long *)(param_2 + 8) != 0) {
    FUN_007b4c84();
    if (*(long **)(param_2 + 0x30) != (long *)0x0) {
                    /* try { // try from 007a5be4 to 007a5be7 has its CatchHandler @ 007a5c64 */
      auVar2 = (**(code **)(**(long **)(param_2 + 0x30) + 0x30))();
      if (auVar2._0_8_ == 0 && auVar2._8_8_ == 0) {
        bVar1 = true;
      }
      else {
        if (*(long *)(param_2 + 8) == 0) goto LAB_007a5c40;
                    /* try { // try from 007a5bf8 to 007a5bff has its CatchHandler @ 007a5c44 */
        FUN_007b46e8(auStack_48);
        bVar1 = local_38 == local_30;
      }
                    /* try { // try from 007a5c14 to 007a5c1b has its CatchHandler @ 007a5c48 */
      FUN_00b84b78(param_1,bVar1);
      if ((auVar2._0_8_ != 0 || auVar2._8_8_ != 0) && (local_38 != (void *)0x0)) {
        local_30 = local_38;
        free(local_38);
      }
    }
    return;
  }
LAB_007a5c40:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5c84  FUN_007a5c84  size=24

void FUN_007a5c84(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b5c34();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5c9c  FUN_007a5c9c  size=24

void FUN_007a5c9c(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b2bd4();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5cb4  FUN_007a5cb4  size=196

void FUN_007a5cb4(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))();
  }
                    /* try { // try from 007a5d18 to 007a5d27 has its CatchHandler @ 007a5d78 */
  FUN_007b8a0c(lVar4,alStack_60);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_007a5d50;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_007a5d50:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007a5db0  FUN_007a5db0  size=24

void FUN_007a5db0(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b8b9c();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a5dc8  FUN_007a5dc8  size=68

void FUN_007a5dc8(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_01999458 + 0x10);
  if (param_1 + 2 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x007a5e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007a5df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 007a5e0c  FUN_007a5e0c  size=80

void FUN_007a5e0c(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_01999458 + 0x10);
  if (param_1 + 2 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_007a5e50;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_007a5e50:
  free(param_1);
  return;
}


