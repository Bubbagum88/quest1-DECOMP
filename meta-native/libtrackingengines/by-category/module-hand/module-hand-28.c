// module-hand part 28 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e26388  FUN_00e26388  [none]
//   00e269b0  FUN_00e269b0  [none]
//   00e26a54  FUN_00e26a54  [none]
//   00e26af8  FUN_00e26af8  [none]
//   00e26c5c  FUN_00e26c5c  [none]
//   00e26d28  FUN_00e26d28  [none]
//   00e26d3c  FUN_00e26d3c  [none]
//   00e26d64  FUN_00e26d64  [none]
//   00e26d78  FUN_00e26d78  [none]
//   00e26da0  FUN_00e26da0  [none]
//   00e26db4  FUN_00e26db4  [none]
//   00e26ddc  FUN_00e26ddc  [none]
//   00e2764c  FUN_00e2764c  [none]
//   00e27ab0  FUN_00e27ab0  [none]
//   00e27c54  FUN_00e27c54  [none]
//   00e27ec8  FUN_00e27ec8  [none]
//   00e2859c  FUN_00e2859c  [none]
//   00e285b0  FUN_00e285b0  [none]
//   00e28ef0  FUN_00e28ef0  [none]
//   00e29304  FUN_00e29304  [none]
//   00e29468  FUN_00e29468  [none]
//   00e29b54  FUN_00e29b54  [none]
//   00e29e68  FUN_00e29e68  [none]
//   00e2a9e8  FUN_00e2a9e8  [none]
//   00e2b0d4  FUN_00e2b0d4  [none]
//   00e2b63c  FUN_00e2b63c  [none]
//   00e2b76c  FUN_00e2b76c  [none]
//   00e2ba08  FUN_00e2ba08  [none]
//   00e2bb5c  FUN_00e2bb5c  [none]
//   00e2c2ac  FUN_00e2c2ac  [none]
//   00e2c57c  FUN_00e2c57c  [none]
//   00e2c758  FUN_00e2c758  [none]
//   00e2c9c0  FUN_00e2c9c0  [none]

// ==== 00e26388  FUN_00e26388  size=948

void FUN_00e26388(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 2;
    if (0x1555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00e26714 to 00e2671b has its CatchHandler @ 00e26998 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e263e0 to 00e263e3 has its CatchHandler @ 00e26998 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)puVar2 + lVar3 * 4;
    puVar5 = (undefined8 *)param_2[1];
    for (puVar4 = (undefined8 *)*param_2; puVar4 != puVar5;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar7 = *puVar4;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
      *puVar2 = uVar7;
      puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    }
    param_1[1] = (long)puVar2;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_2[4] - param_2[3] != 0) {
    lVar3 = param_2[4] - param_2[3] >> 2;
    if (0x1555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00e2671c to 00e26723 has its CatchHandler @ 00e26980 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
                    /* try { // try from 00e26444 to 00e26447 has its CatchHandler @ 00e26980 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    param_1[3] = (long)puVar2;
    param_1[4] = (long)puVar2;
    param_1[5] = (long)puVar2 + lVar3 * 4;
    puVar5 = (undefined8 *)param_2[4];
    for (puVar4 = (undefined8 *)param_2[3]; puVar4 != puVar5;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar7 = *puVar4;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
      *puVar2 = uVar7;
      puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    }
    param_1[4] = (long)puVar2;
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  lVar3 = param_2[7] - param_2[6];
  if (lVar3 == 0) goto LAB_00e26564;
  if (lVar3 < 0) {
                    /* try { // try from 00e26724 to 00e2672b has its CatchHandler @ 00e26968 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1 + 6);
  }
                    /* try { // try from 00e264a0 to 00e264a7 has its CatchHandler @ 00e26968 */
  puVar4 = (undefined8 *)FUN_0068b3fc(lVar3);
  param_1[6] = (long)puVar4;
  param_1[7] = (long)puVar4;
  param_1[8] = (long)(puVar4 + (lVar3 >> 3));
  puVar5 = (undefined8 *)param_2[6];
  puVar2 = (undefined8 *)param_2[7];
  if (puVar5 != puVar2) {
    uVar8 = ((long)puVar2 - (long)puVar5) - 8;
    if ((0x17 < uVar8) &&
       (((undefined8 *)((long)puVar5 + (uVar8 & 0xfffffffffffffff8) + 8) <= puVar4 ||
        ((undefined8 *)((long)puVar4 + ((long)puVar2 - (long)puVar5 & 0xfffffffffffffff8U)) <=
         puVar5)))) {
      uVar8 = (uVar8 >> 3) + 1;
      uVar9 = uVar8 & 0x3ffffffffffffffc;
      puVar10 = puVar5 + 2;
      puVar6 = puVar4 + uVar9;
      puVar5 = puVar5 + uVar9;
      puVar4 = puVar4 + 2;
      uVar11 = uVar9;
      do {
        puVar1 = puVar10 + -1;
        uVar7 = puVar10[-2];
        uVar13 = puVar10[1];
        uVar12 = *puVar10;
        puVar10 = puVar10 + 4;
        uVar11 = uVar11 - 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar7;
        puVar4[1] = uVar13;
        *puVar4 = uVar12;
        puVar4 = puVar4 + 4;
      } while (uVar11 != 0);
      puVar4 = puVar6;
      if (uVar8 == uVar9) goto LAB_00e26560;
    }
    do {
      puVar10 = puVar5 + 1;
      puVar6 = puVar4 + 1;
      *puVar4 = *puVar5;
      puVar5 = puVar10;
      puVar4 = puVar6;
    } while (puVar2 != puVar10);
  }
LAB_00e26560:
  param_1[7] = (long)puVar4;
LAB_00e26564:
                    /* try { // try from 00e2656c to 00e26573 has its CatchHandler @ 00e26928 */
  FUN_006e1a08(param_1 + 9,param_2 + 9);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if (param_2[0xd] - param_2[0xc] != 0) {
    lVar3 = param_2[0xd] - param_2[0xc] >> 2;
    if (0x1555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00e2672c to 00e26733 has its CatchHandler @ 00e26950 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0xc);
    }
                    /* try { // try from 00e265a8 to 00e265ab has its CatchHandler @ 00e26950 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    param_1[0xc] = (long)puVar2;
    param_1[0xd] = (long)puVar2;
    param_1[0xe] = (long)puVar2 + lVar3 * 4;
    puVar5 = (undefined8 *)param_2[0xd];
    for (puVar4 = (undefined8 *)param_2[0xc]; puVar4 != puVar5;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar7 = *puVar4;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
      *puVar2 = uVar7;
      puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    }
    param_1[0xd] = (long)puVar2;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (param_2[0x10] - param_2[0xf] != 0) {
    lVar3 = param_2[0x10] - param_2[0xf] >> 2;
    if (0x1555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00e26734 to 00e2673b has its CatchHandler @ 00e26938 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0xf);
    }
                    /* try { // try from 00e2660c to 00e2660f has its CatchHandler @ 00e26938 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    param_1[0xf] = (long)puVar2;
    param_1[0x10] = (long)puVar2;
    param_1[0x11] = (long)puVar2 + lVar3 * 4;
    puVar5 = (undefined8 *)param_2[0x10];
    for (puVar4 = (undefined8 *)param_2[0xf]; puVar4 != puVar5;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar7 = *puVar4;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
      *puVar2 = uVar7;
      puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    }
    param_1[0x10] = (long)puVar2;
  }
                    /* try { // try from 00e26650 to 00e26657 has its CatchHandler @ 00e26918 */
  FUN_006e1f84(param_1 + 0x12,param_2 + 0x12);
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00e26668 to 00e26673 has its CatchHandler @ 00e26890 */
  FUN_00854be8(param_1 + 0x16,param_2 + 0x16);
                    /* try { // try from 00e2667c to 00e26683 has its CatchHandler @ 00e26854 */
  FUN_00854be8(param_1 + 0x19,param_2 + 0x19);
                    /* try { // try from 00e2668c to 00e2668f has its CatchHandler @ 00e2683c */
  FUN_00854be8(param_1 + 0x1c,param_2 + 0x1c);
                    /* try { // try from 00e26698 to 00e2669f has its CatchHandler @ 00e26814 */
  FUN_00e26a54(param_1 + 0x1f,param_2 + 0x1f);
                    /* try { // try from 00e266a8 to 00e266af has its CatchHandler @ 00e267f4 */
  FUN_006e1a08(param_1 + 0x22,param_2 + 0x22);
                    /* try { // try from 00e266b8 to 00e266bf has its CatchHandler @ 00e267d4 */
  FUN_00c3a970(param_1 + 0x25,param_2 + 0x25);
                    /* try { // try from 00e266c8 to 00e266cf has its CatchHandler @ 00e267b4 */
  FUN_00854be8(param_1 + 0x28,param_2 + 0x28);
                    /* try { // try from 00e266d8 to 00e266df has its CatchHandler @ 00e26794 */
  FUN_00c3a970(param_1 + 0x2b,param_2 + 0x2b);
                    /* try { // try from 00e266e8 to 00e266eb has its CatchHandler @ 00e2673c */
  FUN_00c3a970(param_1 + 0x2e,param_2 + 0x2e);
  param_1[0x31] = param_2[0x31];
  return;
}


// ==== 00e269b0  FUN_00e269b0  size=132

void FUN_00e269b0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00e26a2c to 00e26a33 has its CatchHandler @ 00e26a34 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e269dc to 00e269e3 has its CatchHandler @ 00e26a34 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00e26a54  FUN_00e26a54  size=132

void FUN_00e26a54(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00e26ad0 to 00e26ad7 has its CatchHandler @ 00e26ad8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e26a80 to 00e26a87 has its CatchHandler @ 00e26ad8 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00e26af8  FUN_00e26af8  size=256

void FUN_00e26af8(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 5;
    if (0x199999999999999 < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* try { // try from 00e26bf0 to 00e26bf7 has its CatchHandler @ 00e26bf8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e26b44 to 00e26b47 has its CatchHandler @ 00e26bf8 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0xa0) {
                    /* try { // try from 00e26b68 to 00e26b73 has its CatchHandler @ 00e26c00 */
      FUN_01911874(lVar2,lVar3);
      uVar4 = *(undefined8 *)(lVar3 + 0x18);
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(lVar3 + 0x20);
      *(undefined8 *)(lVar2 + 0x18) = uVar4;
      uVar5 = *(undefined8 *)(lVar3 + 0x30);
      uVar4 = *(undefined8 *)(lVar3 + 0x28);
      *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar3 + 0x38);
      *(undefined8 *)(lVar2 + 0x30) = uVar5;
      *(undefined8 *)(lVar2 + 0x28) = uVar4;
      uVar5 = *(undefined8 *)(lVar3 + 0x48);
      uVar4 = *(undefined8 *)(lVar3 + 0x40);
      *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(lVar3 + 0x50);
      *(undefined8 *)(lVar2 + 0x48) = uVar5;
      *(undefined8 *)(lVar2 + 0x40) = uVar4;
      *(undefined8 *)(lVar2 + 0x58) = *(undefined8 *)(lVar3 + 0x58);
      uVar6 = *(undefined8 *)(lVar3 + 0x60);
      uVar5 = *(undefined8 *)(lVar3 + 0x78);
      uVar4 = *(undefined8 *)(lVar3 + 0x70);
      *(undefined8 *)(lVar2 + 0x68) = *(undefined8 *)(lVar3 + 0x68);
      *(undefined8 *)(lVar2 + 0x60) = uVar6;
      *(undefined8 *)(lVar2 + 0x78) = uVar5;
      *(undefined8 *)(lVar2 + 0x70) = uVar4;
      uVar5 = *(undefined8 *)(lVar3 + 0x88);
      uVar4 = *(undefined8 *)(lVar3 + 0x80);
      *(undefined8 *)(lVar2 + 0x90) = *(undefined8 *)(lVar3 + 0x90);
      *(undefined8 *)(lVar2 + 0x88) = uVar5;
      *(undefined8 *)(lVar2 + 0x80) = uVar4;
      *(undefined4 *)(lVar2 + 0x98) = *(undefined4 *)(lVar3 + 0x98);
      lVar2 = lVar2 + 0xa0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00e26c5c  FUN_00e26c5c  size=184

undefined1  [16] FUN_00e26c5c(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 00e26ca8 to 00e26caf has its CatchHandler @ 00e26d14 */
    FUN_01911874(puVar4 + 4,param_4);
    uVar2 = *(undefined8 *)(param_4 + 0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[7] = uVar2;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 00e26d28  FUN_00e26d28  size=20

void FUN_00e26d28(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1f28 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00e26d3c  FUN_00e26d3c  size=40

void FUN_00e26d3c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1f28 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00e26d64  FUN_00e26d64  size=20

void FUN_00e26d64(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1f38 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00e26d78  FUN_00e26d78  size=40

void FUN_00e26d78(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1f38 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00e26da0  FUN_00e26da0  size=20

void FUN_00e26da0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1f40 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00e26db4  FUN_00e26db4  size=40

void FUN_00e26db4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1f40 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00e26ddc  FUN_00e26ddc  size=8

void FUN_00e26ddc(long param_1)

{
  FUN_00b4f97c(param_1 + 0x18);
  return;
}


// ==== 00e2764c  FUN_00e2764c  size=1084

void FUN_00e2764c(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,uint param_5)

{
  undefined8 *local_1e0 [11];
  undefined8 local_188;
  long lStack_180;
  long *local_178;
  undefined8 *puStack_170;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [16];
  long local_68;
  
  local_68 = param_3;
  FUN_00e4b7c0(auStack_168);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00e27698 to 00e2780b has its CatchHandler @ 00e27a94 */
  local_1e0[0] = param_1;
  FUN_00e2b63c(local_1e0,auStack_168);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0,auStack_12c);
  FUN_00e2b63c(local_1e0,auStack_120);
  FUN_00e2b63c(local_1e0,auStack_114);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0);
  FUN_00e2b63c(local_1e0,auStack_90);
  FUN_00e2b63c(local_1e0,auStack_84);
  FUN_00e2b63c(local_1e0,auStack_78);
  if ((param_5 & 1) == 0) {
                    /* try { // try from 00e27864 to 00e27a67 has its CatchHandler @ 00e27a90 */
    local_1e0[0] = param_1;
    FUN_00e2b63c(local_1e0,auStack_168);
    FUN_00e2b63c(local_1e0,auStack_15c);
    FUN_00e2b63c(local_1e0,auStack_150);
    FUN_00e2b63c(local_1e0,auStack_144);
    FUN_00e2b63c(local_1e0,auStack_138);
    FUN_00e2b63c(local_1e0,auStack_12c);
    FUN_00e2b63c(local_1e0,auStack_120);
    FUN_00e2b63c(local_1e0,auStack_114);
    FUN_00e2b63c(local_1e0,auStack_108);
    FUN_00e2b63c(local_1e0,auStack_fc);
    FUN_00e2b63c(local_1e0,auStack_f0);
    FUN_00e2b63c(local_1e0,auStack_e4);
    FUN_00e2b63c(local_1e0,auStack_d8);
    FUN_00e2b63c(local_1e0,auStack_cc);
    FUN_00e2b63c(local_1e0,auStack_c0);
    FUN_00e2b63c(local_1e0,auStack_b4);
    FUN_00e2b63c(local_1e0,auStack_a8);
    FUN_00e2b63c(local_1e0,auStack_9c);
    FUN_00e2b63c(local_1e0,auStack_90);
    FUN_00e2b63c(local_1e0,auStack_84);
    FUN_00e2b63c(local_1e0,auStack_78);
    local_1e0[0] = param_1;
    FUN_00e2b63c(local_1e0,auStack_168);
    FUN_00e2b63c(local_1e0,auStack_15c);
    FUN_00e2b63c(local_1e0,auStack_150);
    FUN_00e2b63c(local_1e0,auStack_144);
    FUN_00e2b63c(local_1e0,auStack_138);
    FUN_00e2b63c(local_1e0,auStack_12c);
    FUN_00e2b63c(local_1e0,auStack_120);
    FUN_00e2b63c(local_1e0,auStack_114);
    FUN_00e2b63c(local_1e0,auStack_108);
    FUN_00e2b63c(local_1e0,auStack_fc);
    FUN_00e2b63c(local_1e0,auStack_f0);
    FUN_00e2b63c(local_1e0,auStack_e4);
    FUN_00e2b63c(local_1e0,auStack_d8);
    FUN_00e2b63c(local_1e0,auStack_cc);
    FUN_00e2b63c(local_1e0,auStack_c0);
    FUN_00e2b63c(local_1e0,auStack_b4);
    FUN_00e2b63c(local_1e0,auStack_a8);
    FUN_00e2b63c(local_1e0,auStack_9c);
    FUN_00e2b63c(local_1e0,auStack_90);
    FUN_00e2b63c(local_1e0,auStack_84);
    FUN_00e2b63c(local_1e0,auStack_78);
  }
  else {
    local_178 = &local_68;
                    /* try { // try from 00e27824 to 00e2783b has its CatchHandler @ 00e27a8c */
    local_188 = param_4;
    lStack_180 = param_2;
    puStack_170 = param_1;
    FUN_00e860dc(local_1e0,0x3f000000,*(undefined8 *)(param_2 + param_3 * 8 + 0xbc8));
    FUN_00e27ab0(&local_188,local_1e0);
                    /* try { // try from 00e27848 to 00e2785b has its CatchHandler @ 00e27a88 */
    FUN_00e86148(local_1e0,*(undefined8 *)(param_2 + local_68 * 8 + 0xbc8));
    FUN_00e27ab0(&local_188,local_1e0);
  }
  return;
}


// ==== 00e27ab0  FUN_00e27ab0  size=420

void FUN_00e27ab0(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 auStack_1c8 [12];
  undefined1 auStack_1bc [12];
  undefined1 auStack_1b0 [12];
  undefined1 auStack_1a4 [12];
  undefined1 auStack_198 [12];
  undefined1 auStack_18c [12];
  undefined1 auStack_180 [12];
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [16];
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined8 *)*param_1;
  uStack_b8 = puVar2[1];
  local_c0 = *puVar2;
  local_a8 = *(undefined4 *)(puVar2 + 3);
  local_b0 = puVar2[2];
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  uStack_88 = param_2[3];
  uStack_90 = param_2[2];
  uStack_78 = param_2[5];
  local_80 = param_2[4];
  uStack_68 = param_2[7];
  uStack_70 = param_2[6];
  uStack_58 = param_2[9];
  local_60 = param_2[8];
  local_50 = param_2[10];
  FUN_00e4b7c0(auStack_1c8,param_1[1],*(undefined8 *)param_1[2],&local_c0);
  local_c8 = param_1[3];
  FUN_00e2b63c(&local_c8,auStack_1c8);
  FUN_00e2b63c(&local_c8,auStack_1bc);
  FUN_00e2b63c(&local_c8,auStack_1b0);
  FUN_00e2b63c(&local_c8,auStack_1a4);
  FUN_00e2b63c(&local_c8,auStack_198);
  FUN_00e2b63c(&local_c8,auStack_18c);
  FUN_00e2b63c(&local_c8,auStack_180);
  FUN_00e2b63c(&local_c8,auStack_174);
  FUN_00e2b63c(&local_c8,auStack_168);
  FUN_00e2b63c(&local_c8,auStack_15c);
  FUN_00e2b63c(&local_c8,auStack_150);
  FUN_00e2b63c(&local_c8,auStack_144);
  FUN_00e2b63c(&local_c8,auStack_138);
  FUN_00e2b63c(&local_c8,auStack_12c);
  FUN_00e2b63c(&local_c8,auStack_120);
  FUN_00e2b63c(&local_c8,auStack_114);
  FUN_00e2b63c(&local_c8,auStack_108);
  FUN_00e2b63c(&local_c8,auStack_fc);
  FUN_00e2b63c(&local_c8,auStack_f0);
  FUN_00e2b63c(&local_c8,auStack_e4);
  FUN_00e2b63c(&local_c8,auStack_d8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e27c54  FUN_00e27c54  size=628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e27c54(long param_1,float param_2,long param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_178;
  float fStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  long local_f0 [2];
  long local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [8];
  long *local_b8;
  float **ppfStack_b0;
  undefined1 *local_a8;
  long *plStack_a0;
  long local_98 [2];
  float *local_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  float *local_50;
  undefined8 *puStack_48;
  undefined8 local_38;
  
  uStack_78 = _UNK_00412ae8;
  local_80 = (undefined8 *)_DAT_00412ae0;
  FUN_00a01a40(&local_130,&local_88,param_4);
  fVar6 = local_130 * local_130;
  fVar8 = fStack_12c * fStack_12c;
  auVar3._4_4_ = fVar8;
  auVar3._0_4_ = fVar6;
  auVar3._8_4_ = fStack_128 * fStack_128;
  auVar3._12_4_ = fStack_124 * fStack_124;
  auVar1._4_4_ = fVar8;
  auVar1._0_4_ = fVar6;
  auVar1._8_4_ = fStack_128 * fStack_128;
  auVar1._12_4_ = fStack_124 * fStack_124;
  auVar3 = NEON_ext(auVar3,auVar1,8,1);
  fVar6 = fVar6 + fVar8 + auVar3._0_4_ + auVar3._4_4_;
  fVar8 = 0.0;
  fVar9 = 0.0;
  fVar10 = 0.0;
  fVar11 = 0.0;
  if (0.0 < fVar6) {
    fVar8 = -local_130 / fVar6;
    fVar9 = -fStack_12c / fVar6;
    fVar10 = -fStack_128 / fVar6;
    fVar11 = *(float *)((ulong)&local_130 | 0xc) / fVar6;
  }
  sincosf((float)(((double)param_2 / 180.0) * DAT_00417e90) * -0.5,&fStack_174,&local_178);
  fVar6 = fStack_174 * 0.0;
  fVar5 = (fVar6 * fVar11 + local_178 * fVar9 + fStack_174 * fVar8) - fVar6 * fVar10;
  fVar2 = (fVar6 * fVar10 + fVar6 * fVar11 + local_178 * fVar8) - fStack_174 * fVar9;
  fVar7 = ((local_178 * fVar11 - fVar6 * fVar8) - fVar6 * fVar9) - fStack_174 * fVar10;
  fVar8 = (fVar6 * fVar9 + local_178 * fVar10 + fStack_174 * fVar11) - fVar6 * fVar8;
  auVar4._0_4_ = fVar2 * fVar2;
  auVar4._4_4_ = fVar5 * fVar5;
  auVar4._8_4_ = fVar8 * fVar8;
  auVar4._12_4_ = fVar7 * fVar7;
  auVar3 = NEON_ext(auVar4,auVar4,8,1);
  fVar6 = auVar4._0_4_ + auVar4._4_4_ + auVar3._0_4_ + auVar3._4_4_;
  if (0.0 < fVar6) {
    fVar6 = SQRT(fVar6);
    fVar2 = fVar2 / fVar6;
    fVar5 = fVar5 / fVar6;
    fVar8 = fVar8 / fVar6;
    fVar7 = fVar7 / fVar6;
  }
  uStack_168 = *(undefined8 *)(param_3 + 0x68);
  local_170 = *(undefined8 *)(param_3 + 0x60);
  uStack_158 = *(undefined8 *)(param_3 + 0x78);
  uStack_160 = *(undefined8 *)(param_3 + 0x70);
  uStack_148 = *(undefined8 *)(param_3 + 0x88);
  local_150 = *(undefined8 *)(param_3 + 0x80);
  uStack_138 = *(undefined8 *)(param_3 + 0x98);
  local_140 = *(undefined8 *)(param_3 + 0x90);
  fVar9 = fVar5 + fVar5;
  fVar10 = fVar8 + fVar8;
  *(int *)(param_1 + 0xc) = (int)((ulong)uStack_168 >> 0x20);
  *(int *)(param_1 + 0x1c) = (int)((ulong)uStack_158 >> 0x20);
  *(int *)(param_1 + 0x2c) = (int)((ulong)uStack_148 >> 0x20);
  fStack_104 = (fVar2 + fVar2) * fVar7;
  fVar6 = (fVar2 + fVar2) * fVar2;
  local_88 = &local_118;
  local_80 = &local_170;
  local_b8 = local_98;
  local_c8 = 4;
  local_60 = 0;
  uStack_58 = 4;
  ppfStack_b0 = &local_88;
  local_38 = 3;
  local_a8 = auStack_c0;
  plStack_a0 = local_f0;
  fStack_10c = fVar9 * fVar2 - fVar10 * fVar7;
  local_100 = fVar10 * fVar2 + fVar9 * fVar7;
  fStack_114 = fVar9 * fVar2 + fVar10 * fVar7;
  fStack_fc = fVar10 * fVar5 - fStack_104;
  local_110 = fVar10 * fVar2 - fVar9 * fVar7;
  fStack_104 = fVar10 * fVar5 + fStack_104;
  local_118 = 1.0 - (fVar9 * fVar5 + fVar10 * fVar8);
  local_108 = 1.0 - (fVar6 + fVar10 * fVar8);
  local_f8 = 1.0 - (fVar6 + fVar9 * fVar5);
  local_d8 = 0;
  uStack_d0 = 0;
  uStack_68 = 0;
  *(int *)(param_1 + 0x3c) = (int)((ulong)uStack_138 >> 0x20);
  local_f0[0] = param_1;
  local_e0 = param_1;
  local_98[0] = param_1;
  local_70 = local_80;
  local_50 = local_88;
  puStack_48 = local_80;
  FUN_00e2b76c(&local_b8);
  return;
}


// ==== 00e27ec8  FUN_00e27ec8  size=1616

/* WARNING: Removing unreachable block (ram,0x00e283c4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00e27ec8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long *param_5,
                 undefined8 param_6,int *param_7,byte param_8,undefined8 param_9)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  code *pcVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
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
  undefined8 local_1c0;
  float local_1b8;
  undefined8 local_1b0;
  ulong uStack_1a8;
  undefined8 local_1a0;
  ulong local_198;
  undefined8 local_190;
  ulong uStack_188;
  undefined8 local_180;
  long local_178;
  float local_170;
  float local_16c;
  float local_160;
  float fStack_15c;
  float local_158;
  undefined8 local_150;
  float local_148;
  float *local_140;
  float *local_138;
  long *local_128;
  long *local_120;
  code *local_110 [2];
  long local_100;
  ulong uStack_f8;
  long local_f0;
  ulong uStack_e8;
  long local_e0;
  ulong uStack_d8;
  long local_d0;
  long lStack_c8;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00e27f20 to 00e27f37 has its CatchHandler @ 00e28534 */
  FUN_00e2e408(&local_128,param_5,param_3,param_2,param_4,param_9);
                    /* try { // try from 00e27f38 to 00e27f4f has its CatchHandler @ 00e28524 */
  FUN_00e2764c(&local_140,param_3,param_4,param_2,1);
  plVar4 = local_120;
  fVar15 = 3.4028235e+38;
  fVar16 = 3.4028235e+38;
  if (local_140 == local_138) {
    fVar28 = -3.4028235e+38;
    fVar29 = -3.4028235e+38;
    fVar24 = 3.4028235e+38;
    fVar20 = -3.4028235e+38;
    fVar15 = 3.4028235e+38;
    fVar16 = 3.4028235e+38;
  }
  else {
    fVar28 = -3.4028235e+38;
    fVar29 = -3.4028235e+38;
    fVar20 = -3.4028235e+38;
    pfVar5 = local_140;
    fVar30 = 3.4028235e+38;
    do {
      fVar19 = pfVar5[2];
      pfVar6 = pfVar5 + 3;
      fVar18 = *pfVar5;
      fVar21 = pfVar5[1];
      fVar24 = fVar19;
      if (fVar30 <= fVar19) {
        fVar24 = fVar30;
      }
      fVar15 = (float)((uint)fVar15 ^ ((uint)fVar15 ^ (uint)fVar18) & -(uint)(fVar18 < fVar15));
      fVar16 = (float)((uint)fVar16 ^ ((uint)fVar16 ^ (uint)fVar21) & -(uint)(fVar21 < fVar16));
      if (fVar19 <= fVar20) {
        fVar19 = fVar20;
      }
      fVar20 = fVar19;
      fVar28 = (float)((uint)fVar28 ^ ((uint)fVar28 ^ (uint)fVar18) & -(uint)(fVar28 < fVar18));
      fVar29 = (float)((uint)fVar29 ^ ((uint)fVar29 ^ (uint)fVar21) & -(uint)(fVar29 < fVar21));
      pfVar5 = pfVar6;
      fVar30 = fVar24;
    } while (pfVar6 != local_138);
  }
  local_150 = CONCAT44((fVar29 + fVar16) * 0.5,(fVar28 + fVar15) * 0.5);
  local_148 = (fVar20 + fVar24) * 0.5;
  if (local_128 != local_120) {
    auVar14 = NEON_fmov(0x3f800000,4);
    plVar10 = local_128;
    do {
      if (1 < (ulong)(param_1[1] - *param_1 >> 7)) break;
      pcVar11 = (code *)*plVar10;
      lVar8 = *param_5;
      lVar9 = lVar8 + (long)pcVar11 * 0x110;
                    /* try { // try from 00e28094 to 00e280a3 has its CatchHandler @ 00e28548 */
      FUN_00e9bb70(&local_160,lVar9,&local_150);
                    /* try { // try from 00e280b0 to 00e280bf has its CatchHandler @ 00e28544 */
      if ((((10.0 <= local_158) && (FUN_00e9bba4(&local_170,lVar9,&local_160), 0.0 <= local_170)) &&
          (local_170 <= (float)(*(int *)(lVar8 + (long)pcVar11 * 0x110 + 0x50) - 1))) &&
         ((0.0 <= local_16c &&
          (local_16c <= (float)(*(int *)(lVar8 + (long)pcVar11 * 0x110 + 0x54) - 1))))) {
        fVar15 = local_160 + local_160 * (fStack_15c + fStack_15c * local_158 * local_158);
        if (fVar15 <= 0.0) {
          local_1c0 = CONCAT44(fStack_15c,local_160);
          local_1b8 = local_158;
        }
        else {
          fVar15 = SQRT(fVar15);
          local_1b8 = local_158 / fVar15;
          local_1c0 = CONCAT44(fStack_15c / fVar15,local_160 / fVar15);
        }
                    /* try { // try from 00e2815c to 00e2816b has its CatchHandler @ 00e2851c */
        FUN_00e27c54(&local_1b0,lVar9,&local_1c0);
        if ((param_4 == 1 & param_8) != 0) {
          fVar28 = local_1b0._4_4_ * 0.0;
          fVar29 = local_1a0._4_4_ * 0.0;
          fVar15 = (float)local_1b0 * 0.0;
          fVar16 = (float)local_1a0 * 0.0;
          fVar19 = local_190._4_4_ * 0.0;
          fVar30 = local_180._4_4_ * 0.0;
          fVar20 = (float)local_190 * 0.0;
          fVar24 = (float)local_180 * 0.0;
          local_1b0 = CONCAT44(fVar15 + local_1b0._4_4_ + (float)uStack_1a8 * 0.0,
                               (fVar28 + (float)uStack_1a8 * 0.0) - (float)local_1b0);
          local_1a0 = CONCAT44(fVar16 + local_1a0._4_4_ + (float)local_198 * 0.0,
                               (fVar29 + (float)local_198 * 0.0) - (float)local_1a0);
          local_190 = CONCAT44(fVar20 + local_190._4_4_ + (float)uStack_188 * 0.0,
                               (fVar19 + (float)uStack_188 * 0.0) - (float)local_190);
          local_180 = CONCAT44(fVar24 + local_180._4_4_ + (float)local_178 * 0.0 + 0.0,
                               ((fVar30 + (float)local_178 * 0.0) - (float)local_180) + 0.0);
          uStack_1a8 = (ulong)(uint)(fVar15 + fVar28 + (float)uStack_1a8);
          local_198 = (ulong)(uint)(fVar16 + fVar29 + (float)local_198);
          uStack_188 = (ulong)(uint)(fVar20 + fVar19 + (float)uStack_188);
          local_178 = CONCAT44(auVar14._12_4_,fVar24 + fVar30 + (float)local_178 + 0.0);
        }
        fVar15 = DAT_019cc970;
        fVar16 = DAT_019cc978;
        fVar20 = DAT_019cc984;
        fVar24 = DAT_019cc98c;
        fVar28 = DAT_019cc974;
        fVar29 = DAT_019cc97c;
        fVar30 = DAT_019cc980;
        fVar19 = DAT_019cc988;
        fVar18 = DAT_019cc990;
        if ((long)local_138 - (long)local_140 == 0) {
          fVar26 = -3.4028235e+38;
          fVar21 = 3.4028235e+38;
          fVar25 = 3.4028235e+38;
          fVar13 = fVar26;
        }
        else {
          uVar7 = ((long)local_138 - (long)local_140 >> 2) * -0x5555555555555555;
          fVar26 = -3.4028235e+38;
          if (uVar7 < 2) {
            uVar7 = 1;
          }
          pfVar5 = local_140 + 2;
          fVar13 = fVar26;
          fVar12 = 3.4028235e+38;
          fVar17 = 3.4028235e+38;
          do {
            fVar21 = pfVar5[-2];
            fVar25 = pfVar5[-1];
            fVar27 = *pfVar5;
            fVar23 = (float)local_178 +
                     (float)uStack_1a8 * fVar21 + (float)local_198 * fVar25 +
                     (float)uStack_188 * fVar27;
            if (fVar23 < 10.0) goto LAB_00e28410;
            fVar22 = ((float)local_180 +
                     (float)local_1b0 * fVar21 + (float)local_1a0 * fVar25 +
                     (float)local_190 * fVar27) / fVar23;
            fVar23 = ((float)((ulong)local_180 >> 0x20) +
                     (float)((ulong)local_1b0 >> 0x20) * fVar21 +
                     (float)((ulong)local_1a0 >> 0x20) * fVar25 +
                     (float)((ulong)local_190 >> 0x20) * fVar27) / fVar23;
            fVar21 = fVar22;
            if (fVar17 <= fVar22) {
              fVar21 = fVar17;
            }
            fVar25 = fVar23;
            if (fVar12 <= fVar23) {
              fVar25 = fVar12;
            }
            if (fVar22 <= fVar13) {
              fVar22 = fVar13;
            }
            fVar13 = fVar22;
            if (fVar23 <= fVar26) {
              fVar23 = fVar26;
            }
            fVar26 = fVar23;
            uVar7 = uVar7 - 1;
            pfVar5 = pfVar5 + 3;
            fVar12 = fVar25;
            fVar17 = fVar21;
          } while (uVar7 != 0);
        }
        if (fVar21 <= fVar25) {
          fVar25 = fVar21;
        }
        if (fVar26 <= fVar13) {
          fVar26 = fVar13;
        }
        fVar13 = (float)(*param_7 - 1) * 0.5;
        fVar21 = ABS(fVar26);
        if (ABS(fVar26) <= ABS(fVar25)) {
          fVar21 = ABS(fVar25);
        }
        fVar26 = (fVar13 * 0.95) / fVar21;
        if (5.0 <= fVar26) {
          fVar24 = (float)(param_7[1] - 1) * 0.5;
          fVar20 = 0.0;
          fVar25 = 0.0;
          fVar16 = 0.0;
          fVar30 = (fVar24 * 0.95) / fVar21;
          fVar28 = 0.0;
          fVar15 = fVar26;
          fVar29 = 0.0;
          fVar19 = fVar13;
          fVar18 = 1.0;
          if (fVar26 == DAT_019cc970) goto LAB_00e28410;
        }
        else {
LAB_00e28410:
          fVar25 = fVar29;
          fVar26 = fVar15;
          fVar13 = fVar19;
          if (((fVar28 == DAT_019cc974) && (fVar16 == DAT_019cc978)) &&
             ((fVar25 == DAT_019cc97c &&
              ((((fVar30 == DAT_019cc980 && (fVar20 == DAT_019cc984)) && (fVar19 == DAT_019cc988))
               && ((fVar24 == DAT_019cc98c && (fVar18 == DAT_019cc990)))))))) goto LAB_00e28064;
        }
        local_a0 = fVar18;
        local_a8 = fVar13;
        plVar1 = (long *)param_1[1];
        uStack_f8 = uStack_1a8;
        local_100 = local_1b0;
        uStack_e8 = local_198;
        local_f0 = local_1a0;
        uStack_d8 = uStack_188;
        local_e0 = local_190;
        lStack_c8 = local_178;
        local_d0 = local_180;
        local_110[0] = pcVar11;
        local_c0 = fVar26;
        fStack_bc = fVar28;
        fStack_b8 = fVar16;
        fStack_b4 = fVar25;
        local_b0 = fVar30;
        local_ac = fVar20;
        local_a4 = fVar24;
        if (plVar1 < (long *)param_1[2]) {
          *plVar1 = (long)pcVar11;
          plVar1[3] = uStack_1a8;
          plVar1[2] = local_1b0;
          plVar1[5] = local_198;
          plVar1[4] = local_1a0;
          plVar1[7] = uStack_188;
          plVar1[6] = local_190;
          plVar1[9] = local_178;
          plVar1[8] = local_180;
          auVar3._8_4_ = local_a8;
          auVar3._0_8_ = CONCAT44(fVar20,fVar30);
          auVar3._12_4_ = fVar24;
          *(float *)(plVar1 + 0xe) = local_a0;
          plVar1[0xb] = CONCAT44(fVar25,fVar16);
          plVar1[10] = CONCAT44(fVar28,fVar26);
          plVar1[0xd] = auVar3._8_8_;
          plVar1[0xc] = CONCAT44(fVar20,fVar30);
          param_1[1] = (long)(plVar1 + 0x10);
        }
        else {
                    /* try { // try from 00e28494 to 00e2849f has its CatchHandler @ 00e28518 */
          FUN_00e2ba08(param_1,local_110);
        }
      }
LAB_00e28064:
      plVar10 = plVar10 + 1;
    } while (plVar10 != plVar4);
  }
  local_110[0] = FUN_00e2859c;
                    /* try { // try from 00e284b4 to 00e284bb has its CatchHandler @ 00e28520 */
  FUN_00e2bb5c(*param_1,param_1[1],local_110);
  if (local_140 != (float *)0x0) {
    local_138 = local_140;
    free(local_140);
  }
  if (local_128 != (long *)0x0) {
    local_120 = local_128;
    free(local_128);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e2859c  FUN_00e2859c  size=20

bool FUN_00e2859c(ulong *param_1,ulong *param_2)

{
  return *param_1 < *param_2;
}


// ==== 00e285b0  FUN_00e285b0  size=2336

/* WARNING: Removing unreachable block (ram,0x00e28d90) */

void FUN_00e285b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 int *param_5,undefined8 param_6,uint param_7)

{
  undefined8 uVar1;
  float *__ptr;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_158;
  float local_154;
  undefined8 local_150;
  float local_148;
  undefined8 local_140;
  ulong uStack_138;
  undefined8 local_130;
  ulong local_128;
  undefined8 local_120;
  ulong uStack_118;
  float local_110;
  float fStack_10c;
  float local_108;
  undefined4 local_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  float local_f0;
  undefined8 *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  float local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [8];
  
  FUN_00e49400(&local_140);
  fVar12 = (float)uStack_138;
  uVar1 = local_140;
  __ptr = (float *)FUN_0068b3fc(0xc0);
  local_c8 = param_4 + 0x60;
  uStack_138 = (ulong)(uint)(float)uStack_138;
  local_128 = (ulong)(uint)(float)local_128;
  local_b0 = 0;
  uStack_a8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 4;
  uStack_118 = (ulong)(uint)(float)uStack_118;
  local_104 = 0x3f800000;
  local_a0 = 4;
                    /* try { // try from 00e2864c to 00e2865b has its CatchHandler @ 00e28ed8 */
  local_f8 = &local_140;
  local_e8 = &local_140;
  local_b8 = local_c8;
  FUN_007c8bbc(&local_f8,&local_c8,auStack_98);
  fVar5 = *(float *)(param_4 + 0x90);
  fVar6 = *(float *)(param_4 + 0x94);
  fVar8 = *(float *)(param_4 + 0x98);
  uVar3 = 0;
  pfVar4 = __ptr + 2;
  fVar16 = (fVar8 * -(float)uStack_118 - fVar6 * (float)local_128) - (float)uStack_138 * fVar5;
  fVar15 = (-(float)local_120 * fVar8 - (float)local_130 * fVar6) - (float)local_140 * fVar5;
  fVar5 = (-(float)((ulong)local_120 >> 0x20) * fVar8 - (float)((ulong)local_130 >> 0x20) * fVar6) -
          (float)((ulong)local_140 >> 0x20) * fVar5;
  do {
    sincosf((float)uVar3 * 0.3926991,&local_154,&local_158);
    uStack_138 = CONCAT44(uStack_138._4_4_,0x3f800000);
    local_140 = CONCAT44((float)((ulong)uVar1 >> 0x20) + (float)((ulong)_local_158 >> 0x20) * fVar12
                         ,(float)uVar1 + (float)_local_158 * fVar12);
                    /* try { // try from 00e2871c to 00e2872b has its CatchHandler @ 00e28edc */
    FUN_00e9be04(&local_c8,param_4,&local_140);
    fVar6 = (float)local_c8 - fVar15;
    fVar8 = (float)((ulong)local_c8 >> 0x20) - fVar5;
    fVar7 = local_c0 - fVar16;
    fVar9 = fVar6 * fVar6 + fVar7 + fVar7 * fVar8 * fVar8;
    if (0.0 < fVar9) {
      fVar9 = SQRT(fVar9);
      fVar6 = fVar6 / fVar9;
      fVar8 = fVar8 / fVar9;
      fVar7 = fVar7 / fVar9;
    }
    uVar3 = uVar3 + 1;
    *pfVar4 = fVar7 + fVar16 * 500.0;
    *(ulong *)(pfVar4 + -2) = CONCAT44(fVar5 + fVar8 * 500.0,fVar15 + fVar6 * 500.0);
    pfVar4 = pfVar4 + 3;
  } while (uVar3 != 0x10);
  fVar8 = *__ptr;
  fVar15 = __ptr[1];
  fVar7 = __ptr[2];
  fVar12 = __ptr[3];
  fVar5 = __ptr[4];
  fVar6 = __ptr[5];
  fVar9 = (float)NEON_fminnm(fVar8,0x7f7fffff);
  fVar17 = (float)NEON_fminnm(fVar15,0x7f7fffff);
  fVar16 = (float)NEON_fminnm(fVar7,0x7f7fffff);
  if (fVar8 <= -3.4028235e+38) {
    fVar8 = -3.4028235e+38;
  }
  if (fVar15 <= -3.4028235e+38) {
    fVar15 = -3.4028235e+38;
  }
  if (fVar7 <= -3.4028235e+38) {
    fVar7 = -3.4028235e+38;
  }
  fVar18 = fVar12;
  if (fVar9 <= fVar12) {
    fVar18 = fVar9;
  }
  fVar9 = fVar5;
  if (fVar17 <= fVar5) {
    fVar9 = fVar17;
  }
  fVar17 = fVar6;
  if (fVar16 <= fVar6) {
    fVar17 = fVar16;
  }
  if (fVar12 <= fVar8) {
    fVar12 = fVar8;
  }
  fVar8 = __ptr[6];
  fVar16 = __ptr[7];
  if (fVar5 <= fVar15) {
    fVar5 = fVar15;
  }
  if (fVar6 <= fVar7) {
    fVar6 = fVar7;
  }
  fVar13 = __ptr[8];
  fVar7 = __ptr[9];
  fVar15 = fVar8;
  if (fVar18 <= fVar8) {
    fVar15 = fVar18;
  }
  fVar18 = fVar16;
  if (fVar9 <= fVar16) {
    fVar18 = fVar9;
  }
  fVar9 = fVar13;
  if (fVar17 <= fVar13) {
    fVar9 = fVar17;
  }
  if (fVar8 <= fVar12) {
    fVar8 = fVar12;
  }
  if (fVar16 <= fVar5) {
    fVar16 = fVar5;
  }
  fVar12 = __ptr[10];
  fVar5 = __ptr[0xb];
  if (fVar13 <= fVar6) {
    fVar13 = fVar6;
  }
  fVar6 = fVar7;
  if (fVar15 <= fVar7) {
    fVar6 = fVar15;
  }
  fVar15 = fVar12;
  if (fVar18 <= fVar12) {
    fVar15 = fVar18;
  }
  fVar17 = fVar5;
  if (fVar9 <= fVar5) {
    fVar17 = fVar9;
  }
  if (fVar7 <= fVar8) {
    fVar7 = fVar8;
  }
  fVar8 = __ptr[0xc];
  fVar9 = __ptr[0xd];
  if (fVar12 <= fVar16) {
    fVar12 = fVar16;
  }
  if (fVar5 <= fVar13) {
    fVar5 = fVar13;
  }
  fVar13 = __ptr[0xe];
  fVar18 = __ptr[0xf];
  fVar16 = fVar8;
  if (fVar6 <= fVar8) {
    fVar16 = fVar6;
  }
  fVar6 = fVar9;
  if (fVar15 <= fVar9) {
    fVar6 = fVar15;
  }
  fVar15 = fVar13;
  if (fVar17 <= fVar13) {
    fVar15 = fVar17;
  }
  if (fVar8 <= fVar7) {
    fVar8 = fVar7;
  }
  if (fVar9 <= fVar12) {
    fVar9 = fVar12;
  }
  fVar12 = __ptr[0x10];
  fVar7 = __ptr[0x11];
  if (fVar13 <= fVar5) {
    fVar13 = fVar5;
  }
  fVar5 = fVar18;
  if (fVar16 <= fVar18) {
    fVar5 = fVar16;
  }
  fVar16 = fVar12;
  if (fVar6 <= fVar12) {
    fVar16 = fVar6;
  }
  fVar6 = fVar7;
  if (fVar15 <= fVar7) {
    fVar6 = fVar15;
  }
  if (fVar18 <= fVar8) {
    fVar18 = fVar8;
  }
  fVar8 = __ptr[0x12];
  fVar15 = __ptr[0x13];
  if (fVar12 <= fVar9) {
    fVar12 = fVar9;
  }
  if (fVar7 <= fVar13) {
    fVar7 = fVar13;
  }
  fVar13 = __ptr[0x14];
  fVar17 = __ptr[0x15];
  fVar9 = fVar8;
  if (fVar5 <= fVar8) {
    fVar9 = fVar5;
  }
  fVar5 = fVar15;
  if (fVar16 <= fVar15) {
    fVar5 = fVar16;
  }
  fVar16 = fVar13;
  if (fVar6 <= fVar13) {
    fVar16 = fVar6;
  }
  if (fVar8 <= fVar18) {
    fVar8 = fVar18;
  }
  if (fVar15 <= fVar12) {
    fVar15 = fVar12;
  }
  fVar12 = __ptr[0x16];
  fVar6 = __ptr[0x17];
  if (fVar13 <= fVar7) {
    fVar13 = fVar7;
  }
  fVar7 = fVar17;
  if (fVar9 <= fVar17) {
    fVar7 = fVar9;
  }
  fVar9 = fVar12;
  if (fVar5 <= fVar12) {
    fVar9 = fVar5;
  }
  fVar5 = fVar6;
  if (fVar16 <= fVar6) {
    fVar5 = fVar16;
  }
  if (fVar17 <= fVar8) {
    fVar17 = fVar8;
  }
  fVar8 = __ptr[0x18];
  fVar16 = __ptr[0x19];
  if (fVar12 <= fVar15) {
    fVar12 = fVar15;
  }
  if (fVar6 <= fVar13) {
    fVar6 = fVar13;
  }
  fVar13 = __ptr[0x1a];
  fVar18 = __ptr[0x1b];
  fVar15 = fVar8;
  if (fVar7 <= fVar8) {
    fVar15 = fVar7;
  }
  fVar7 = fVar16;
  if (fVar9 <= fVar16) {
    fVar7 = fVar9;
  }
  fVar9 = fVar13;
  if (fVar5 <= fVar13) {
    fVar9 = fVar5;
  }
  if (fVar8 <= fVar17) {
    fVar8 = fVar17;
  }
  if (fVar16 <= fVar12) {
    fVar16 = fVar12;
  }
  fVar12 = __ptr[0x1c];
  fVar5 = __ptr[0x1d];
  if (fVar13 <= fVar6) {
    fVar13 = fVar6;
  }
  fVar6 = fVar18;
  if (fVar15 <= fVar18) {
    fVar6 = fVar15;
  }
  fVar15 = fVar12;
  if (fVar7 <= fVar12) {
    fVar15 = fVar7;
  }
  fVar7 = fVar5;
  if (fVar9 <= fVar5) {
    fVar7 = fVar9;
  }
  if (fVar18 <= fVar8) {
    fVar18 = fVar8;
  }
  fVar8 = __ptr[0x1e];
  fVar9 = __ptr[0x1f];
  if (fVar12 <= fVar16) {
    fVar12 = fVar16;
  }
  if (fVar5 <= fVar13) {
    fVar5 = fVar13;
  }
  fVar13 = __ptr[0x20];
  fVar17 = __ptr[0x21];
  fVar16 = fVar8;
  if (fVar6 <= fVar8) {
    fVar16 = fVar6;
  }
  fVar6 = fVar9;
  if (fVar15 <= fVar9) {
    fVar6 = fVar15;
  }
  fVar15 = fVar13;
  if (fVar7 <= fVar13) {
    fVar15 = fVar7;
  }
  if (fVar8 <= fVar18) {
    fVar8 = fVar18;
  }
  if (fVar9 <= fVar12) {
    fVar9 = fVar12;
  }
  fVar12 = __ptr[0x22];
  fVar7 = __ptr[0x23];
  if (fVar13 <= fVar5) {
    fVar13 = fVar5;
  }
  fVar5 = fVar17;
  if (fVar16 <= fVar17) {
    fVar5 = fVar16;
  }
  fVar16 = fVar12;
  if (fVar6 <= fVar12) {
    fVar16 = fVar6;
  }
  fVar6 = fVar7;
  if (fVar15 <= fVar7) {
    fVar6 = fVar15;
  }
  if (fVar17 <= fVar8) {
    fVar17 = fVar8;
  }
  fVar8 = __ptr[0x24];
  fVar15 = __ptr[0x25];
  if (fVar12 <= fVar9) {
    fVar12 = fVar9;
  }
  if (fVar7 <= fVar13) {
    fVar7 = fVar13;
  }
  fVar13 = __ptr[0x26];
  fVar18 = __ptr[0x27];
  fVar9 = fVar8;
  if (fVar5 <= fVar8) {
    fVar9 = fVar5;
  }
  fVar5 = fVar15;
  if (fVar16 <= fVar15) {
    fVar5 = fVar16;
  }
  fVar16 = fVar13;
  if (fVar6 <= fVar13) {
    fVar16 = fVar6;
  }
  if (fVar8 <= fVar17) {
    fVar8 = fVar17;
  }
  if (fVar15 <= fVar12) {
    fVar15 = fVar12;
  }
  fVar12 = __ptr[0x28];
  fVar6 = __ptr[0x29];
  if (fVar13 <= fVar7) {
    fVar13 = fVar7;
  }
  fVar7 = fVar18;
  if (fVar9 <= fVar18) {
    fVar7 = fVar9;
  }
  fVar9 = fVar12;
  if (fVar5 <= fVar12) {
    fVar9 = fVar5;
  }
  fVar5 = fVar6;
  if (fVar16 <= fVar6) {
    fVar5 = fVar16;
  }
  if (fVar18 <= fVar8) {
    fVar18 = fVar8;
  }
  fVar8 = __ptr[0x2a];
  fVar16 = __ptr[0x2b];
  if (fVar12 <= fVar15) {
    fVar12 = fVar15;
  }
  if (fVar6 <= fVar13) {
    fVar6 = fVar13;
  }
  fVar13 = __ptr[0x2c];
  fVar17 = __ptr[0x2d];
  fVar15 = fVar8;
  if (fVar7 <= fVar8) {
    fVar15 = fVar7;
  }
  fVar7 = fVar16;
  if (fVar9 <= fVar16) {
    fVar7 = fVar9;
  }
  fVar9 = fVar13;
  if (fVar5 <= fVar13) {
    fVar9 = fVar5;
  }
  if (fVar8 <= fVar18) {
    fVar8 = fVar18;
  }
  if (fVar16 <= fVar12) {
    fVar16 = fVar12;
  }
  if (fVar13 <= fVar6) {
    fVar13 = fVar6;
  }
  fVar5 = __ptr[0x2e];
  fVar6 = __ptr[0x2f];
  fVar12 = fVar17;
  if (fVar15 <= fVar17) {
    fVar12 = fVar15;
  }
  fVar15 = fVar5;
  if (fVar7 <= fVar5) {
    fVar15 = fVar7;
  }
  fVar7 = fVar6;
  if (fVar9 <= fVar6) {
    fVar7 = fVar9;
  }
  if (fVar17 <= fVar8) {
    fVar17 = fVar8;
  }
  if (fVar5 <= fVar16) {
    fVar5 = fVar16;
  }
  if (fVar6 <= fVar13) {
    fVar6 = fVar13;
  }
  local_c8 = CONCAT44((fVar5 + fVar15) * 0.5,(fVar17 + fVar12) * 0.5);
  local_c0 = (fVar6 + fVar7) * 0.5;
                    /* try { // try from 00e28ae4 to 00e28af3 has its CatchHandler @ 00e28ed4 */
  FUN_00e9bb70(&local_f8,param_4,&local_c8);
  fVar12 = (float)local_f8 +
           (float)local_f8 * (local_f8._4_4_ + local_f8._4_4_ * local_f0 * local_f0);
  if (fVar12 <= 0.0) {
    local_150 = local_f8;
    local_148 = local_f0;
  }
  else {
    fVar12 = SQRT(fVar12);
    local_148 = local_f0 / fVar12;
    local_150 = (undefined8 *)CONCAT44(local_f8._4_4_ / fVar12,(float)local_f8 / fVar12);
  }
                    /* try { // try from 00e28b3c to 00e28b4f has its CatchHandler @ 00e28ed0 */
  FUN_00e27c54(&local_140,param_2,param_4,&local_150);
  uVar11 = local_104;
  if ((param_7 & 1) != 0) {
    fVar15 = local_140._4_4_ * 0.0;
    fVar16 = local_130._4_4_ * 0.0;
    fVar9 = local_120._4_4_ * 0.0;
    fVar7 = fStack_10c * 0.0;
    fVar12 = (float)local_140 * 0.0;
    fVar5 = (float)local_130 * 0.0;
    fVar6 = (float)local_120 * 0.0;
    fVar8 = local_110 * 0.0;
    local_110 = ((fVar7 + local_108 * 0.0) - local_110) + 0.0;
    fStack_10c = fVar8 + fStack_10c + local_108 * 0.0 + 0.0;
    local_108 = fVar8 + fVar7 + local_108 + 0.0;
    auVar10 = NEON_fmov(0x3f800000,4);
    local_140 = CONCAT44(fVar12 + local_140._4_4_ + (float)uStack_138 * 0.0,
                         (fVar15 + (float)uStack_138 * 0.0) - (float)local_140);
    local_130 = CONCAT44(fVar5 + local_130._4_4_ + (float)local_128 * 0.0,
                         (fVar16 + (float)local_128 * 0.0) - (float)local_130);
    local_120 = CONCAT44(fVar6 + local_120._4_4_ + (float)uStack_118 * 0.0,
                         (fVar9 + (float)uStack_118 * 0.0) - (float)local_120);
    uStack_138 = (ulong)(uint)(fVar12 + fVar15 + (float)uStack_138);
    local_128 = (ulong)(uint)(fVar5 + fVar16 + (float)local_128);
    uStack_118 = (ulong)(uint)(fVar6 + fVar9 + (float)uStack_118);
    uStack_fc = auVar10._12_4_;
    uVar11 = uStack_fc;
    fStack_100 = local_108;
  }
  fVar12 = 3.4028235e+38;
  fVar5 = -3.4028235e+38;
  lVar2 = 0;
  fVar6 = fVar12;
  fVar8 = fVar5;
  do {
    pfVar4 = (float *)((long)__ptr + lVar2);
    fVar15 = *pfVar4;
    fVar21 = pfVar4[2];
    fVar19 = pfVar4[1];
    fVar16 = local_108 +
             (float)uStack_138 * fVar15 + (float)local_128 * fVar19 + (float)uStack_118 * fVar21;
    fVar7 = DAT_019cc988;
    fVar9 = DAT_019cc970;
    fVar17 = DAT_019cc97c;
    fVar18 = DAT_019cc984;
    fVar13 = DAT_019cc98c;
    fVar14 = DAT_019cc990;
    fVar22 = DAT_019cc980;
    fVar23 = DAT_019cc978;
    fVar24 = DAT_019cc974;
    if (fVar16 < 10.0) goto LAB_00e28df0;
    fVar20 = (local_110 +
             (float)local_140 * fVar15 + (float)local_130 * fVar19 + (float)local_120 * fVar21) /
             fVar16;
    fVar16 = (fStack_10c +
             (float)((ulong)local_140 >> 0x20) * fVar15 + (float)((ulong)local_130 >> 0x20) * fVar19
             + (float)((ulong)local_120 >> 0x20) * fVar21) / fVar16;
    fVar15 = fVar20;
    if (fVar6 <= fVar20) {
      fVar15 = fVar6;
    }
    fVar6 = fVar15;
    fVar15 = fVar16;
    if (fVar12 <= fVar16) {
      fVar15 = fVar12;
    }
    fVar12 = fVar15;
    lVar2 = lVar2 + 0xc;
    if (fVar20 <= fVar8) {
      fVar20 = fVar8;
    }
    fVar8 = fVar20;
    if (fVar16 <= fVar5) {
      fVar16 = fVar5;
    }
    fVar5 = fVar16;
  } while (lVar2 != 0xc0);
  if (fVar6 <= fVar12) {
    fVar12 = fVar6;
  }
  if (fVar5 <= fVar8) {
    fVar5 = fVar8;
  }
  fVar6 = (float)(*param_5 - 1) * 0.5;
  fVar8 = ABS(fVar5);
  if (ABS(fVar5) <= ABS(fVar12)) {
    fVar8 = ABS(fVar12);
  }
  fVar12 = (fVar6 * 0.95) / fVar8;
  if (5.0 <= fVar12) {
    fVar13 = (float)(param_5[1] - 1) * 0.5;
    fVar18 = 0.0;
    fVar14 = 1.0;
    fVar17 = 0.0;
    fVar23 = 0.0;
    fVar22 = (fVar13 * 0.95) / fVar8;
    fVar24 = 0.0;
    fVar7 = fVar6;
    fVar9 = fVar12;
    if (fVar12 == DAT_019cc970) goto LAB_00e28df0;
  }
  else {
LAB_00e28df0:
    fVar6 = fVar7;
    fVar12 = fVar9;
    if (((((fVar24 == DAT_019cc974) && (fVar23 == DAT_019cc978)) && (fVar17 == DAT_019cc97c)) &&
        ((fVar22 == DAT_019cc980 && (fVar18 == DAT_019cc984)))) &&
       ((fVar7 == DAT_019cc988 && ((fVar13 == DAT_019cc98c && (fVar14 == DAT_019cc990)))))) {
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xd] = 0;
      param_1[0xc] = 0;
      param_1[0xf] = 0;
      param_1[0xe] = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 2) = 0x3f800000;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0x3f800000;
      param_1[5] = 0;
      param_1[6] = 0;
      *(undefined4 *)(param_1 + 7) = 0x3f800000;
      *(undefined8 *)((long)param_1 + 0x3c) = 0;
      *(undefined8 *)((long)param_1 + 0x44) = 0;
      *(undefined4 *)((long)param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xe) = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xd] = 0;
      param_1[0xc] = 0;
      param_6 = 0xffffffffffffffff;
      goto LAB_00e28e98;
    }
  }
  param_1[3] = uStack_138;
  param_1[2] = local_140;
  param_1[5] = local_128;
  param_1[4] = local_130;
  param_1[7] = uStack_118;
  param_1[6] = local_120;
  *(float *)(param_1 + 10) = local_108;
  *(undefined4 *)((long)param_1 + 0x54) = uVar11;
  *(float *)(param_1 + 8) = local_110;
  *(float *)((long)param_1 + 0x44) = fStack_10c;
  *(float *)(param_1 + 10) = fVar12;
  *(float *)((long)param_1 + 0x54) = fVar24;
  *(float *)(param_1 + 0xb) = fVar23;
  *(float *)((long)param_1 + 0x5c) = fVar17;
  *(float *)(param_1 + 0xc) = fVar22;
  *(float *)((long)param_1 + 100) = fVar18;
  *(float *)(param_1 + 0xd) = fVar6;
  *(float *)((long)param_1 + 0x6c) = fVar13;
  *(float *)(param_1 + 0xe) = fVar14;
LAB_00e28e98:
  *param_1 = param_6;
  free(__ptr);
  return;
}


// ==== 00e28ef0  FUN_00e28ef0  size=972

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00e28ef0(undefined8 *param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                 byte param_6)

{
  long lVar1;
  float *pfVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  void *__ptr;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar16 = param_3[1];
  lVar19 = 0;
  lVar14 = lVar16;
  lVar15 = *param_3;
  do {
    plVar7 = param_1 + lVar19 * 3;
    plVar12 = plVar7 + 2;
    __ptr = (void *)*plVar7;
    lVar8 = lVar14 - lVar15 >> 4;
    uVar13 = lVar8 * -0xf0f0f0f0f0f0f0f;
    uVar17 = *plVar12 - (long)__ptr >> 7;
    if (uVar17 <= uVar13 && uVar13 - uVar17 != 0) {
      lVar18 = param_1[lVar19 * 3 + 1];
      if (uVar13 >> 0x39 != 0) {
                    /* try { // try from 00e292ac to 00e292b7 has its CatchHandler @ 00e292c0 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00e28fc4 to 00e28fc7 has its CatchHandler @ 00e292bc */
      lVar5 = FUN_0068b3fc(lVar8 * 0x7878787878787880);
      uVar17 = lVar18 - (long)__ptr;
      lVar10 = lVar5 + uVar17;
      if (uVar17 != 0) {
        uVar13 = uVar17;
        if ((long)uVar17 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        uVar11 = (long)__ptr - lVar18;
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar3 = uVar11;
        if ((long)uVar11 <= (long)uVar17) {
          uVar3 = uVar17;
        }
        uVar9 = 0;
        do {
          lVar10 = lVar18 + uVar9;
          lVar1 = lVar5 + uVar13 * (uVar3 >> 7) * 0x80 + uVar9;
          uVar9 = uVar9 - 0x80;
          *(undefined8 *)(lVar1 + -0x80) = *(undefined8 *)(lVar10 + -0x80);
          uVar20 = *(undefined8 *)(lVar10 + -0x70);
          *(undefined8 *)(lVar1 + -0x68) = *(undefined8 *)(lVar10 + -0x68);
          *(undefined8 *)(lVar1 + -0x70) = uVar20;
          uVar20 = *(undefined8 *)(lVar10 + -0x60);
          *(undefined8 *)(lVar1 + -0x58) = *(undefined8 *)(lVar10 + -0x58);
          *(undefined8 *)(lVar1 + -0x60) = uVar20;
          uVar20 = *(undefined8 *)(lVar10 + -0x50);
          *(undefined8 *)(lVar1 + -0x48) = *(undefined8 *)(lVar10 + -0x48);
          *(undefined8 *)(lVar1 + -0x50) = uVar20;
          uVar20 = *(undefined8 *)(lVar10 + -0x40);
          *(undefined8 *)(lVar1 + -0x38) = *(undefined8 *)(lVar10 + -0x38);
          *(undefined8 *)(lVar1 + -0x40) = uVar20;
          uVar21 = *(undefined8 *)(lVar10 + -0x28);
          uVar20 = *(undefined8 *)(lVar10 + -0x30);
          uVar23 = *(undefined8 *)(lVar10 + -0x18);
          uVar22 = *(undefined8 *)(lVar10 + -0x20);
          *(undefined4 *)(lVar1 + -0x10) = *(undefined4 *)(lVar10 + -0x10);
          *(undefined8 *)(lVar1 + -0x28) = uVar21;
          *(undefined8 *)(lVar1 + -0x30) = uVar20;
          *(undefined8 *)(lVar1 + -0x18) = uVar23;
          *(undefined8 *)(lVar1 + -0x20) = uVar22;
        } while (uVar11 != uVar9);
        uVar13 = uVar17;
        if ((long)uVar17 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        if ((long)uVar11 <= (long)uVar17) {
          uVar11 = uVar17;
        }
        lVar10 = lVar5 + uVar13 * (uVar11 >> 7) * 0x80 + uVar9;
      }
      *plVar7 = lVar10;
      param_1[lVar19 * 3 + 1] = lVar5 + uVar17;
      *plVar12 = lVar5 + lVar8 * 0x7878787878787880;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        lVar15 = *param_3;
        lVar14 = param_3[1];
        lVar16 = lVar14;
      }
    }
    lVar8 = lVar15;
    if (lVar14 != lVar15) {
      lVar18 = 0;
      lVar14 = 0;
      uVar17 = 0;
      lVar15 = lVar16;
      do {
        pfVar2 = (float *)(*(long *)(param_2 + lVar19 * 0x18) + lVar14);
        if ((*pfVar2 <= pfVar2[2]) && (pfVar2[1] <= pfVar2[3])) {
                    /* try { // try from 00e29190 to 00e29273 has its CatchHandler @ 00e292c4 */
          FUN_00e285b0(local_f0,*(undefined4 *)(*param_4 + uVar17 * 4),pfVar2,lVar8 + lVar18,param_5
                       ,uVar17,lVar19 == 1 & param_6);
          if ((((local_a0 != DAT_019cc970) ||
               ((((fStack_9c != DAT_019cc974 || (fStack_98 != DAT_019cc978)) ||
                 (fStack_94 != DAT_019cc97c)) ||
                ((local_90 != DAT_019cc980 || (local_8c != DAT_019cc984)))))) ||
              (local_88 != DAT_019cc988)) ||
             ((local_84 != DAT_019cc98c || (local_80 != DAT_019cc990)))) {
            puVar6 = (undefined8 *)param_1[lVar19 * 3 + 1];
            if (puVar6 == (undefined8 *)*plVar12) {
              FUN_00e2ba08(plVar7,local_f0);
            }
            else {
              *puVar6 = local_f0[0];
              puVar6[3] = uStack_d8;
              puVar6[2] = local_e0;
              puVar6[5] = uStack_c8;
              puVar6[4] = local_d0;
              puVar6[7] = uStack_b8;
              puVar6[6] = local_c0;
              puVar6[9] = uStack_a8;
              puVar6[8] = local_b0;
              *(float *)(puVar6 + 0xe) = local_80;
              puVar6[0xb] = CONCAT44(fStack_94,fStack_98);
              puVar6[10] = CONCAT44(fStack_9c,local_a0);
              puVar6[0xd] = CONCAT44(local_84,local_88);
              puVar6[0xc] = CONCAT44(local_8c,local_90);
              param_1[lVar19 * 3 + 1] = puVar6 + 0x10;
            }
          }
          lVar8 = *param_3;
          lVar15 = param_3[1];
        }
        uVar17 = uVar17 + 1;
        lVar14 = lVar14 + 0x10;
        lVar18 = lVar18 + 0x110;
        lVar16 = lVar15;
      } while (uVar17 < (ulong)((lVar15 - lVar8 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    lVar19 = lVar19 + 1;
    lVar14 = lVar15;
    lVar15 = lVar8;
  } while (lVar19 != 2);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e29304  FUN_00e29304  size=356

void FUN_00e29304(int param_1,int *param_2,long param_3,undefined8 param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  undefined1 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar4 = (int)*(ulong *)(param_3 + 8);
  if (0 < iVar4) {
    iVar1 = param_2[2];
    iVar2 = *param_2;
    uVar3 = *(ulong *)(param_3 + 8) & 0xffffffff;
    param_1 = param_1 * iVar4;
    do {
      fVar11 = *param_5;
      uVar5 = 0;
      if ((((0.0 <= fVar11) && (fVar12 = param_5[iVar4], 0.0 <= fVar12)) &&
          (fVar11 <= (float)(iVar1 + -1))) && (fVar12 <= (float)(iVar2 + -1))) {
        lVar6 = *(long *)(param_2 + 8);
        iVar9 = (int)(fVar12 + 0.0);
        iVar7 = (int)(fVar11 + 0.0);
        iVar8 = (int)(fVar11 + 1.0);
        iVar10 = (int)(fVar12 + 1.0);
        fVar15 = (float)NEON_ucvtf((uint)*(byte *)(lVar6 + (long)(iVar9 * iVar1) + (long)iVar8));
        fVar13 = (float)NEON_ucvtf((uint)*(byte *)(lVar6 + (long)(iVar9 * iVar1) + (long)iVar7));
        fVar14 = (float)NEON_ucvtf((uint)*(byte *)(lVar6 + (long)(iVar10 * iVar1) + (long)iVar7));
        fVar16 = (float)NEON_ucvtf((uint)*(byte *)(lVar6 + (long)(iVar10 * iVar1) + (long)iVar8));
        fVar11 = ((fVar12 - (float)iVar9) +
                 (fVar11 - (float)iVar7) * fVar16 *
                 ((fVar12 - (float)iVar9) +
                 ((float)iVar8 - fVar11) * fVar14 *
                 (((float)iVar10 - fVar12) +
                 ((float)iVar8 - fVar11) * fVar13 *
                 ((float)iVar10 - fVar12) * (fVar11 - (float)iVar7) * fVar15))) /
                 (float)((iVar10 - iVar9) * (iVar8 - iVar7)) + 0.5;
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
        fVar11 = (float)NEON_fminnm(fVar11,0x437f0000);
        uVar5 = (undefined1)(int)fVar11;
      }
      uVar3 = uVar3 - 1;
      param_5 = param_5 + 1;
      *(undefined1 *)(*(long *)(param_3 + 0x20) + (long)param_1) = uVar5;
      param_1 = param_1 + 1;
    } while (uVar3 != 0);
  }
  return;
}


// ==== 00e29468  FUN_00e29468  size=1772

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e29468(int param_1,int *param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  float *pfVar24;
  long lVar25;
  long lVar26;
  int iVar27;
  uint6 uVar28;
  uint uVar31;
  int iVar32;
  int iVar33;
  undefined1 auVar30 [16];
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar38;
  int iVar39;
  undefined1 auVar37 [16];
  int iVar40;
  undefined1 auVar41 [16];
  byte bVar42;
  int iVar43;
  byte bVar47;
  int iVar48;
  byte bVar50;
  int iVar51;
  byte bVar53;
  undefined1 auVar45 [16];
  int iVar44;
  int iVar49;
  int iVar52;
  int iVar54;
  int iVar55;
  undefined1 auVar46 [16];
  int iVar56;
  int iVar57;
  int iVar58;
  uint6 uVar59;
  int iVar65;
  int iVar68;
  undefined1 auVar61 [16];
  int iVar66;
  int iVar67;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  byte bVar74;
  int iVar75;
  int iVar76;
  byte bVar80;
  uint6 uVar77;
  uint uVar81;
  int iVar82;
  int iVar83;
  byte bVar84;
  int iVar85;
  int iVar86;
  byte bVar87;
  undefined1 auVar79 [16];
  int iVar88;
  int iVar89;
  byte bVar90;
  int iVar91;
  undefined1 auVar92 [14];
  byte bVar94;
  uint uVar95;
  int iVar96;
  byte bVar97;
  int iVar98;
  byte bVar99;
  undefined1 auVar93 [16];
  int iVar100;
  byte bVar101;
  byte bVar102;
  undefined1 uVar103;
  byte bVar104;
  byte bVar105;
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  int iVar108;
  int iVar109;
  int iVar110;
  int iVar111;
  int iVar112;
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar120;
  int iVar121;
  int iVar122;
  int iVar123;
  int iVar124;
  int iVar126;
  int iVar127;
  undefined1 auVar125 [16];
  int iVar128;
  int iVar129;
  int iVar130;
  int iVar131;
  int iVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  byte bVar145;
  int iVar149;
  byte bVar155;
  int iVar159;
  byte bVar165;
  undefined1 auVar143 [16];
  byte bVar146;
  byte bVar147;
  byte bVar148;
  int iVar150;
  int iVar151;
  int iVar152;
  int iVar153;
  int iVar154;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  int iVar160;
  int iVar161;
  int iVar162;
  int iVar163;
  int iVar164;
  byte bVar166;
  byte bVar167;
  byte bVar168;
  int iVar169;
  int iVar170;
  int iVar171;
  int iVar172;
  int iVar173;
  int iVar174;
  undefined1 auVar144 [16];
  undefined1 uVar175;
  uint6 uVar176;
  undefined1 auVar178 [16];
  int iVar179;
  int iVar180;
  uint6 uVar181;
  int iVar183;
  int iVar184;
  int iVar185;
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  int iStack_c8;
  int iStack_c4;
  int iStack_b8;
  int iStack_b4;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined1 auVar29 [14];
  undefined1 auVar60 [14];
  undefined1 auVar78 [14];
  undefined1 auVar177 [14];
  undefined1 auVar182 [14];
  
  uVar21 = _UNK_00412fc8;
  uVar20 = _DAT_00412fc0;
  uVar19 = _UNK_00411e88;
  uVar18 = _DAT_00411e80;
  uVar17 = _UNK_0040e708;
  uVar16 = _DAT_0040e700;
  uVar22 = (*(ulong *)(param_3 + 8) & 0xffffffff) + 0xf >> 4;
  if (uVar22 != 0) {
    iVar1 = param_2[2];
    iVar2 = *param_2 + -2;
    auVar9._4_4_ = iVar2;
    auVar9._0_4_ = iVar2;
    auVar9._8_8_ = uStack_a8;
    auVar8._4_4_ = iVar2;
    auVar8._0_4_ = iVar2;
    auVar8._8_8_ = uStack_a8;
    auVar7._4_4_ = iVar2;
    auVar7._0_4_ = iVar2;
    auVar7._8_8_ = uStack_a8;
    auVar6._4_4_ = iVar2;
    auVar6._0_4_ = iVar2;
    auVar6._8_8_ = uStack_a8;
    iVar3 = *param_2 + -1;
    puVar23 = (undefined8 *)(*(long *)(param_4 + 0x10) + 0x20);
    pfVar24 = (float *)(*(long *)(param_4 + 8) + 0x20);
    lVar25 = (long)((int)*(ulong *)(param_3 + 8) * param_1) + *(long *)(param_3 + 0x20) + 7;
    do {
      auVar178._0_4_ = (int)(float)(int)(pfVar24[-8] * 512.0);
      auVar178._4_4_ = (int)(float)(int)(pfVar24[-7] * 512.0);
      auVar178._8_4_ = (int)(float)(int)(pfVar24[-6] * 512.0);
      auVar178._12_4_ = (int)(float)(int)(pfVar24[-5] * 512.0);
      iVar116 = (int)(float)(int)(pfVar24[-3] * 512.0);
      uVar175 = (undefined1)((uint)iVar116 >> 8);
      iVar112 = (int)(float)(int)(pfVar24[-2] * 512.0);
      iVar5 = (int)(float)(int)(pfVar24[-1] * 512.0);
      bVar47 = (byte)((uint)iVar5 >> 8);
      auVar143._0_4_ = (int)(float)(int)(*pfVar24 * 512.0);
      auVar143._4_4_ = (int)(float)(int)(pfVar24[1] * 512.0);
      auVar143._8_4_ = (int)(float)(int)(pfVar24[2] * 512.0);
      auVar143._12_4_ = (int)(float)(int)(pfVar24[3] * 512.0);
      iVar108 = (int)(float)(int)(pfVar24[5] * 512.0);
      uVar103 = (undefined1)((uint)iVar108 >> 8);
      iVar35 = (int)(float)(int)(pfVar24[6] * 512.0);
      iVar110 = (int)(float)(int)(pfVar24[7] * 512.0);
      bVar42 = (byte)((uint)iVar110 >> 8);
      auVar93._0_4_ = (int)(float)(int)(*(float *)(puVar23 + -4) * 512.0);
      auVar93._4_4_ = (int)(float)(int)(*(float *)((long)puVar23 + -0x1c) * 512.0);
      auVar93._8_4_ = (int)(float)(int)(*(float *)(puVar23 + -3) * 512.0);
      auVar93._12_4_ = (int)(float)(int)(*(float *)((long)puVar23 + -0x14) * 512.0);
      auVar37._0_4_ = (int)(float)(int)(*(float *)(puVar23 + -2) * 512.0);
      auVar37._4_4_ = (int)(float)(int)(*(float *)((long)puVar23 + -0xc) * 512.0);
      auVar37._8_4_ = (int)(float)(int)(*(float *)(puVar23 + -1) * 512.0);
      auVar37._12_4_ = (int)(float)(int)(*(float *)((long)puVar23 + -4) * 512.0);
      auVar45._0_4_ = (int)(float)(int)((float)*puVar23 * 512.0);
      auVar45._4_4_ = (int)(float)(int)((float)((ulong)*puVar23 >> 0x20) * 512.0);
      auVar45._8_4_ = (int)(float)(int)((float)puVar23[1] * 512.0);
      auVar45._12_4_ = (int)(float)(int)((float)((ulong)puVar23[1] >> 0x20) * 512.0);
      auVar30._0_4_ = (int)(float)(int)(*(float *)(puVar23 + 2) * 512.0);
      auVar30._4_4_ = (int)(float)(int)(*(float *)((long)puVar23 + 0x14) * 512.0);
      auVar30._8_4_ = (int)(float)(int)(*(float *)(puVar23 + 3) * 512.0);
      auVar30._12_4_ = (int)(float)(int)(*(float *)((long)puVar23 + 0x1c) * 512.0);
      auVar61._8_4_ = 0xfffffff7;
      auVar61._0_8_ = 0xfffffff7fffffff7;
      auVar61._12_4_ = 0xfffffff7;
      auVar107 = NEON_sshl(auVar178,auVar61,4);
      auVar41[4] = (char)iVar116;
      auVar41._0_4_ = (int)(float)(int)(pfVar24[-4] * 512.0);
      auVar41[5] = uVar175;
      auVar41[6] = (char)((uint)iVar116 >> 0x10);
      auVar41[7] = (char)((uint)iVar116 >> 0x18);
      auVar41[8] = (char)iVar112;
      auVar41[9] = (char)((uint)iVar112 >> 8);
      auVar41[10] = (char)((uint)iVar112 >> 0x10);
      auVar41[0xb] = (char)((uint)iVar112 >> 0x18);
      auVar41[0xc] = (char)iVar5;
      auVar41[0xd] = bVar47;
      auVar41[0xe] = (char)((uint)iVar5 >> 0x10);
      auVar41[0xf] = (char)((uint)iVar5 >> 0x18);
      auVar106 = NEON_sshl(auVar41,auVar61,4);
      auVar194 = NEON_sshl(auVar143,auVar61,4);
      auVar125[4] = (char)iVar108;
      auVar125._0_4_ = (int)(float)(int)(pfVar24[4] * 512.0);
      auVar125[5] = uVar103;
      auVar125[6] = (char)((uint)iVar108 >> 0x10);
      auVar125[7] = (char)((uint)iVar108 >> 0x18);
      auVar125[8] = (char)iVar35;
      auVar125[9] = (char)((uint)iVar35 >> 8);
      auVar125[10] = (char)((uint)iVar35 >> 0x10);
      auVar125[0xb] = (char)((uint)iVar35 >> 0x18);
      auVar125[0xc] = (char)iVar110;
      auVar125[0xd] = bVar42;
      auVar125[0xe] = (char)((uint)iVar110 >> 0x10);
      auVar125[0xf] = (char)((uint)iVar110 >> 0x18);
      auVar188 = NEON_sshl(auVar125,auVar61,4);
      auVar41 = NEON_sshl(auVar93,auVar61,4);
      auVar193 = NEON_sshl(auVar37,auVar61,4);
      auVar192 = NEON_sshl(auVar45,auVar61,4);
      auVar191 = NEON_sshl(auVar30,auVar61,4);
      uVar59 = CONCAT15((char)((uint)auVar178._4_4_ >> 8),
                        CONCAT14((char)auVar178._4_4_,(uint)((ushort)auVar178._0_4_ & 0x1ff))) &
               0x1ff00ffffff;
      uVar10 = (ushort)auVar178._8_4_ & 0x1ff;
      auVar60._0_12_ = ZEXT212(uVar10) << 0x40;
      auVar60[0xc] = (char)auVar178._12_4_;
      auVar60[0xd] = (byte)((uint)auVar178._12_4_ >> 8) & 1;
      uVar176 = CONCAT15(uVar103,CONCAT14((char)iVar108,
                                          (uint)((ushort)(int)(float)(int)(pfVar24[4] * 512.0) &
                                                0x1ff))) & 0x1ff00ffffff;
      uVar11 = (ushort)iVar35 & 0x1ff;
      auVar177._0_12_ = ZEXT212(uVar11) << 0x40;
      auVar177[0xc] = (char)iVar110;
      auVar177[0xd] = bVar42 & 1;
      auVar189._4_4_ = iVar2;
      auVar189._0_4_ = iVar2;
      auVar189._8_8_ = uStack_98;
      uVar28 = CONCAT15((char)((uint)auVar93._4_4_ >> 8),
                        CONCAT14((char)auVar93._4_4_,(uint)((ushort)auVar93._0_4_ & 0x1ff))) &
               0x1ff00ffffff;
      uVar12 = (ushort)auVar93._8_4_ & 0x1ff;
      auVar92._0_12_ = ZEXT212(uVar12) << 0x40;
      auVar92[0xc] = (undefined1)auVar93._12_4_;
      auVar92[0xd] = (byte)((uint)auVar93._12_4_ >> 8) & 1;
      auVar190 = NEON_smin(auVar6,auVar41,4);
      uVar77 = CONCAT15(uVar175,CONCAT14((char)iVar116,
                                         (uint)((ushort)(int)(float)(int)(pfVar24[-4] * 512.0) &
                                               0x1ff))) & 0x1ff00ffffff;
      uVar13 = (ushort)iVar112 & 0x1ff;
      auVar78._0_12_ = ZEXT212(uVar13) << 0x40;
      auVar78[0xc] = (char)iVar5;
      auVar78[0xd] = bVar47 & 1;
      uVar181 = CONCAT15((char)((uint)auVar45._4_4_ >> 8),
                         CONCAT14((char)auVar45._4_4_,(uint)((ushort)auVar45._0_4_ & 0x1ff))) &
                0x1ff00ffffff;
      uVar14 = (ushort)auVar45._8_4_ & 0x1ff;
      auVar182._0_12_ = ZEXT212(uVar14) << 0x40;
      auVar182[0xc] = (char)auVar45._12_4_;
      auVar182[0xd] = (byte)((uint)auVar45._12_4_ >> 8) & 1;
      iVar36 = (int)uVar28;
      iVar43 = 0x200 - iVar36;
      uVar95 = (uint)(ushort)(uVar28 >> 0x20);
      iVar48 = 0x200 - uVar95;
      iVar51 = 0x200 - (uint)uVar12;
      iVar54 = 0x200 - (uint)auVar92._12_2_;
      uVar28 = CONCAT15((char)((uint)auVar30._4_4_ >> 8),
                        CONCAT14((char)auVar30._4_4_,(uint)((ushort)auVar30._0_4_ & 0x1ff))) &
               0x1ff00ffffff;
      uVar15 = (ushort)auVar30._8_4_ & 0x1ff;
      auVar29._0_12_ = ZEXT212(uVar15) << 0x40;
      auVar29[0xc] = (undefined1)auVar30._12_4_;
      auVar29[0xd] = (byte)((uint)auVar30._12_4_ >> 8) & 1;
      auVar125 = NEON_smin(auVar189,auVar107,4);
      auVar186 = NEON_smin(auVar189,auVar106,4);
      auVar187 = NEON_smin(auVar189,auVar194,4);
      auVar189 = NEON_smin(auVar189,auVar188,4);
      iVar137 = (int)uVar59;
      iVar35 = 0x200 - iVar137;
      uVar31 = (uint)(ushort)(uVar59 >> 0x20);
      iVar38 = 0x200 - uVar31;
      iVar39 = 0x200 - (uint)uVar10;
      iVar40 = 0x200 - (uint)auVar60._12_2_;
      iVar44 = (int)uVar77;
      iVar108 = 0x200 - iVar44;
      uVar81 = (uint)(ushort)(uVar77 >> 0x20);
      iVar110 = 0x200 - uVar81;
      iVar112 = 0x200 - (uint)uVar13;
      iVar114 = 0x200 - (uint)auVar78._12_2_;
      iVar137 = iVar43 * iVar137;
      iVar149 = iVar48 * uVar31;
      iVar159 = iVar51 * (uint)uVar10;
      iVar169 = iVar54 * (uint)auVar60._12_2_;
      iVar56 = 0x200 - (uint)((ushort)auVar37._0_4_ & 0x1ff);
      iVar65 = 0x200 - (uint)((ushort)auVar37._4_4_ & 0x1ff);
      iVar68 = 0x200 - (uint)((ushort)auVar37._8_4_ & 0x1ff);
      iVar71 = 0x200 - (uint)((ushort)auVar37._12_4_ & 0x1ff);
      iVar116 = 0x200 - (uint)((ushort)auVar143._0_4_ & 0x1ff);
      iVar117 = 0x200 - (uint)((ushort)auVar143._4_4_ & 0x1ff);
      iVar118 = 0x200 - (uint)((ushort)auVar143._8_4_ & 0x1ff);
      iVar119 = 0x200 - (uint)((ushort)auVar143._12_4_ & 0x1ff);
      iVar43 = iVar43 * iVar35;
      iVar48 = iVar48 * iVar38;
      iVar51 = iVar51 * iVar39;
      iVar54 = iVar54 * iVar40;
      iVar36 = iVar36 * iVar35;
      iVar38 = uVar95 * iVar38;
      iVar39 = (uint)uVar12 * iVar39;
      iVar40 = (uint)auVar92._12_2_ * iVar40;
      iVar44 = iVar56 * iVar44;
      iVar49 = iVar65 * uVar81;
      iVar52 = iVar68 * (uint)uVar13;
      iVar55 = iVar71 * (uint)auVar78._12_2_;
      iVar56 = iVar56 * iVar108;
      iVar65 = iVar65 * iVar110;
      iVar68 = iVar68 * iVar112;
      iVar71 = iVar71 * iVar114;
      iVar179 = (int)uVar181;
      iVar57 = 0x200 - iVar179;
      uVar95 = (uint)(ushort)(uVar181 >> 0x20);
      iVar66 = 0x200 - uVar95;
      iVar69 = 0x200 - (uint)uVar14;
      iVar72 = 0x200 - (uint)auVar182._12_2_;
      iVar109 = (int)uVar176;
      iVar35 = 0x200 - iVar109;
      uVar81 = (uint)(ushort)(uVar176 >> 0x20);
      iVar121 = 0x200 - uVar81;
      iVar122 = 0x200 - (uint)uVar11;
      iVar123 = 0x200 - (uint)auVar177._12_2_;
      iVar129 = iVar57 * (uint)((ushort)auVar143._0_4_ & 0x1ff);
      iVar130 = iVar66 * (uint)((ushort)auVar143._4_4_ & 0x1ff);
      iVar131 = iVar69 * (uint)((ushort)auVar143._8_4_ & 0x1ff);
      iVar132 = iVar72 * (uint)((ushort)auVar143._12_4_ & 0x1ff);
      iVar57 = iVar57 * iVar116;
      iVar66 = iVar66 * iVar117;
      iVar69 = iVar69 * iVar118;
      iVar72 = iVar72 * iVar119;
      iVar120 = (int)uVar28;
      iVar58 = 0x200 - iVar120;
      uVar31 = (uint)(ushort)(uVar28 >> 0x20);
      iVar67 = 0x200 - uVar31;
      iVar70 = 0x200 - (uint)uVar15;
      iVar73 = 0x200 - (uint)auVar29._12_2_;
      iVar108 = (uint)((ushort)auVar37._0_4_ & 0x1ff) * iVar108;
      iVar110 = (uint)((ushort)auVar37._4_4_ & 0x1ff) * iVar110;
      iVar112 = (uint)((ushort)auVar37._8_4_ & 0x1ff) * iVar112;
      iVar114 = (uint)((ushort)auVar37._12_4_ & 0x1ff) * iVar114;
      iVar179 = iVar179 * iVar116;
      iVar117 = uVar95 * iVar117;
      iVar118 = (uint)uVar14 * iVar118;
      iVar119 = (uint)auVar182._12_2_ * iVar119;
      iVar109 = iVar58 * iVar109;
      iVar111 = iVar67 * uVar81;
      iVar113 = iVar70 * (uint)uVar11;
      iVar115 = iVar73 * (uint)auVar177._12_2_;
      iVar58 = iVar58 * iVar35;
      iVar67 = iVar67 * iVar121;
      iVar70 = iVar70 * iVar122;
      iVar73 = iVar73 * iVar123;
      iVar120 = iVar120 * iVar35;
      iVar121 = uVar31 * iVar121;
      iVar122 = (uint)uVar15 * iVar122;
      iVar123 = (uint)auVar29._12_2_ * iVar123;
      auVar62 = NEON_smin(auVar7,auVar193,4);
      auVar79 = NEON_smax(auVar125,ZEXT816(0),4);
      auVar125 = NEON_smax(auVar190,ZEXT816(0),4);
      lVar26 = *(long *)(param_2 + 8);
      iVar75 = auVar79._0_4_ + auVar125._0_4_ * iVar1;
      iVar82 = auVar79._4_4_ + auVar125._4_4_ * iVar1;
      iVar85 = auVar79._8_4_ + auVar125._8_4_ * iVar1;
      iVar88 = auVar79._12_4_ + auVar125._12_4_ * iVar1;
      auVar125 = NEON_smax(auVar186,ZEXT816(0),4);
      auVar62 = NEON_smax(auVar62,ZEXT816(0),4);
      iVar27 = auVar125._0_4_ + auVar62._0_4_ * iVar1;
      iVar32 = auVar125._4_4_ + auVar62._4_4_ * iVar1;
      iVar33 = auVar125._8_4_ + auVar62._8_4_ * iVar1;
      iVar34 = auVar125._12_4_ + auVar62._12_4_ * iVar1;
      auVar125 = NEON_smin(auVar8,auVar191,4);
      auVar62 = NEON_smax(auVar189,ZEXT816(0),4);
      auVar125 = NEON_smax(auVar125,ZEXT816(0),4);
      iVar124 = auVar62._0_4_ + auVar125._0_4_ * iVar1;
      iVar126 = auVar62._4_4_ + auVar125._4_4_ * iVar1;
      iVar127 = auVar62._8_4_ + auVar125._8_4_ * iVar1;
      iVar128 = auVar62._12_4_ + auVar125._12_4_ * iVar1;
      auVar125 = NEON_smin(auVar9,auVar192,4);
      auVar62 = NEON_smax(auVar187,ZEXT816(0),4);
      auVar125 = NEON_smax(auVar125,ZEXT816(0),4);
      iVar180 = auVar62._0_4_ + auVar125._0_4_ * iVar1;
      iVar183 = auVar62._4_4_ + auVar125._4_4_ * iVar1;
      iVar184 = auVar62._8_4_ + auVar125._8_4_ * iVar1;
      iVar185 = auVar62._12_4_ + auVar125._12_4_ * iVar1;
      iVar76 = -(uint)(iVar3 < auVar107._0_4_);
      iVar83 = -(uint)(iVar3 < auVar107._4_4_);
      iVar86 = -(uint)(iStack_b8 < auVar107._8_4_);
      iVar89 = -(uint)(iStack_b4 < auVar107._12_4_);
      bVar42 = auVar107[3] >> 7;
      bVar47 = auVar107[7] >> 7;
      bVar50 = auVar107[0xb] >> 7;
      bVar53 = auVar107[0xf] >> 7;
      iVar91 = -(uint)(iVar3 < auVar106._0_4_);
      iVar96 = -(uint)(iVar3 < auVar106._4_4_);
      iVar98 = -(uint)(iStack_b8 < auVar106._8_4_);
      iVar100 = -(uint)(iStack_b4 < auVar106._12_4_);
      bVar74 = auVar106[3] >> 7;
      bVar80 = auVar106[7] >> 7;
      bVar84 = auVar106[0xb] >> 7;
      bVar87 = auVar106[0xf] >> 7;
      iVar35 = -(uint)(iVar3 < auVar194._0_4_);
      iVar116 = -(uint)(iVar3 < auVar194._4_4_);
      iVar5 = -(uint)(iStack_b8 < auVar194._8_4_);
      iVar4 = -(uint)(iStack_b4 < auVar194._12_4_);
      bVar90 = auVar194[3] >> 7;
      bVar94 = auVar194[7] >> 7;
      bVar97 = auVar194[0xb] >> 7;
      bVar99 = auVar194[0xf] >> 7;
      bVar101 = auVar188[3] >> 7;
      bVar102 = auVar188[7] >> 7;
      bVar104 = auVar188[0xb] >> 7;
      bVar105 = auVar188[0xf] >> 7;
      iVar138 = -(uint)(iVar3 < auVar188._0_4_);
      iVar150 = -(uint)(iVar3 < auVar188._4_4_);
      iVar160 = -(uint)(iStack_b8 < auVar188._8_4_);
      iVar170 = -(uint)(iStack_b4 < auVar188._12_4_);
      bVar133 = auVar41[3] >> 7;
      bVar145 = auVar41[7] >> 7;
      bVar155 = auVar41[0xb] >> 7;
      bVar165 = auVar41[0xf] >> 7;
      bVar134 = auVar193[3] >> 7;
      bVar146 = auVar193[7] >> 7;
      bVar156 = auVar193[0xb] >> 7;
      bVar166 = auVar193[0xf] >> 7;
      bVar135 = auVar192[3] >> 7;
      bVar147 = auVar192[7] >> 7;
      bVar157 = auVar192[0xb] >> 7;
      bVar167 = auVar192[0xf] >> 7;
      bVar136 = auVar191[3] >> 7;
      bVar148 = auVar191[7] >> 7;
      bVar158 = auVar191[0xb] >> 7;
      bVar168 = auVar191[0xf] >> 7;
      iVar139 = -(uint)(iVar3 < auVar41._0_4_);
      iVar151 = -(uint)(iVar3 < auVar41._4_4_);
      iVar161 = -(uint)(iStack_c8 < auVar41._8_4_);
      iVar171 = -(uint)(iStack_c4 < auVar41._12_4_);
      iVar140 = -(uint)(iVar3 < auVar193._0_4_);
      iVar152 = -(uint)(iVar3 < auVar193._4_4_);
      iVar162 = -(uint)(iStack_c8 < auVar193._8_4_);
      iVar172 = -(uint)(iStack_c4 < auVar193._12_4_);
      iVar141 = -(uint)(iVar3 < auVar192._0_4_);
      iVar153 = -(uint)(iVar3 < auVar192._4_4_);
      iVar163 = -(uint)(iStack_c8 < auVar192._8_4_);
      iVar173 = -(uint)(iStack_c4 < auVar192._12_4_);
      iVar142 = -(uint)(iVar3 < auVar191._0_4_);
      iVar154 = -(uint)(iVar3 < auVar191._4_4_);
      iVar164 = -(uint)(iStack_c8 < auVar191._8_4_);
      iVar174 = -(uint)(iStack_c4 < auVar191._12_4_);
      auVar144._0_4_ =
           (uint)*(byte *)(lVar26 + (iVar75 + 1)) * iVar137 +
           (uint)*(byte *)(lVar26 + iVar75) * iVar43 +
           (uint)*(byte *)(lVar26 + (iVar75 + iVar1)) * iVar36 +
           (uint)*(byte *)(lVar26 + (iVar75 + 1 + iVar1)) * (0x40000 - (iVar36 + iVar43 + iVar137))
           + 0x20000;
      auVar144._4_4_ =
           (uint)*(byte *)(lVar26 + (iVar82 + 1)) * iVar149 +
           (uint)*(byte *)(lVar26 + iVar82) * iVar48 +
           (uint)*(byte *)(lVar26 + (iVar82 + iVar1)) * iVar38 +
           (uint)*(byte *)(lVar26 + (iVar82 + 1 + iVar1)) * (0x40000 - (iVar38 + iVar48 + iVar149))
           + 0x20000;
      auVar144._8_4_ =
           (uint)*(byte *)(lVar26 + (iVar85 + 1)) * iVar159 +
           (uint)*(byte *)(lVar26 + iVar85) * iVar51 +
           (uint)*(byte *)(lVar26 + (iVar85 + iVar1)) * iVar39 +
           (uint)*(byte *)(lVar26 + (iVar85 + 1 + iVar1)) * (0x40000 - (iVar39 + iVar51 + iVar159))
           + 0x20000;
      auVar144._12_4_ =
           (uint)*(byte *)(lVar26 + (iVar88 + 1)) * iVar169 +
           (uint)*(byte *)(lVar26 + iVar88) * iVar54 +
           (uint)*(byte *)(lVar26 + (iVar88 + iVar1)) * iVar40 +
           (uint)*(byte *)(lVar26 + (iVar88 + 1 + iVar1)) * (0x40000 - (iVar40 + iVar54 + iVar169))
           + 0x20000;
      auVar190._0_4_ =
           (uint)*(byte *)(lVar26 + (iVar27 + 1)) * iVar44 +
           (uint)*(byte *)(lVar26 + iVar27) * iVar56 +
           (uint)*(byte *)(lVar26 + (iVar27 + iVar1)) * iVar108 +
           (uint)*(byte *)(lVar26 + (iVar27 + 1 + iVar1)) * (0x40000 - (iVar108 + iVar56 + iVar44))
           + 0x20000;
      auVar190._4_4_ =
           (uint)*(byte *)(lVar26 + (iVar32 + 1)) * iVar49 +
           (uint)*(byte *)(lVar26 + iVar32) * iVar65 +
           (uint)*(byte *)(lVar26 + (iVar32 + iVar1)) * iVar110 +
           (uint)*(byte *)(lVar26 + (iVar32 + 1 + iVar1)) * (0x40000 - (iVar110 + iVar65 + iVar49))
           + 0x20000;
      auVar190._8_4_ =
           (uint)*(byte *)(lVar26 + (iVar33 + 1)) * iVar52 +
           (uint)*(byte *)(lVar26 + iVar33) * iVar68 +
           (uint)*(byte *)(lVar26 + (iVar33 + iVar1)) * iVar112 +
           (uint)*(byte *)(lVar26 + (iVar33 + 1 + iVar1)) * (0x40000 - (iVar112 + iVar68 + iVar52))
           + 0x20000;
      auVar190._12_4_ =
           (uint)*(byte *)(lVar26 + (iVar34 + 1)) * iVar55 +
           (uint)*(byte *)(lVar26 + iVar34) * iVar71 +
           (uint)*(byte *)(lVar26 + (iVar34 + iVar1)) * iVar114 +
           (uint)*(byte *)(lVar26 + (iVar34 + 1 + iVar1)) * (0x40000 - (iVar114 + iVar71 + iVar55))
           + 0x20000;
      auVar192._0_4_ =
           (uint)*(byte *)(lVar26 + (iVar180 + 1)) * iVar129 +
           (uint)*(byte *)(lVar26 + iVar180) * iVar57 +
           (uint)*(byte *)(lVar26 + (iVar180 + iVar1)) * iVar179 +
           (uint)*(byte *)(lVar26 + (iVar180 + 1 + iVar1)) *
           (0x40000 - (iVar179 + iVar57 + iVar129)) + 0x20000;
      auVar192._4_4_ =
           (uint)*(byte *)(lVar26 + (iVar183 + 1)) * iVar130 +
           (uint)*(byte *)(lVar26 + iVar183) * iVar66 +
           (uint)*(byte *)(lVar26 + (iVar183 + iVar1)) * iVar117 +
           (uint)*(byte *)(lVar26 + (iVar183 + 1 + iVar1)) *
           (0x40000 - (iVar117 + iVar66 + iVar130)) + 0x20000;
      auVar192._8_4_ =
           (uint)*(byte *)(lVar26 + (iVar184 + 1)) * iVar131 +
           (uint)*(byte *)(lVar26 + iVar184) * iVar69 +
           (uint)*(byte *)(lVar26 + (iVar184 + iVar1)) * iVar118 +
           (uint)*(byte *)(lVar26 + (iVar184 + 1 + iVar1)) *
           (0x40000 - (iVar118 + iVar69 + iVar131)) + 0x20000;
      auVar192._12_4_ =
           (uint)*(byte *)(lVar26 + (iVar185 + 1)) * iVar132 +
           (uint)*(byte *)(lVar26 + iVar185) * iVar72 +
           (uint)*(byte *)(lVar26 + (iVar185 + iVar1)) * iVar119 +
           (uint)*(byte *)(lVar26 + (iVar185 + 1 + iVar1)) *
           (0x40000 - (iVar119 + iVar72 + iVar132)) + 0x20000;
      auVar63._0_4_ =
           (uint)*(byte *)(lVar26 + (iVar124 + 1)) * iVar109 +
           (uint)*(byte *)(lVar26 + iVar124) * iVar58 +
           (uint)*(byte *)(lVar26 + (iVar124 + iVar1)) * iVar120 +
           (uint)*(byte *)(lVar26 + (iVar124 + 1 + iVar1)) *
           (0x40000 - (iVar120 + iVar58 + iVar109)) + 0x20000;
      auVar63._4_4_ =
           (uint)*(byte *)(lVar26 + (iVar126 + 1)) * iVar111 +
           (uint)*(byte *)(lVar26 + iVar126) * iVar67 +
           (uint)*(byte *)(lVar26 + (iVar126 + iVar1)) * iVar121 +
           (uint)*(byte *)(lVar26 + (iVar126 + 1 + iVar1)) *
           (0x40000 - (iVar121 + iVar67 + iVar111)) + 0x20000;
      auVar63._8_4_ =
           (uint)*(byte *)(lVar26 + (iVar127 + 1)) * iVar113 +
           (uint)*(byte *)(lVar26 + iVar127) * iVar70 +
           (uint)*(byte *)(lVar26 + (iVar127 + iVar1)) * iVar122 +
           (uint)*(byte *)(lVar26 + (iVar127 + 1 + iVar1)) *
           (0x40000 - (iVar122 + iVar70 + iVar113)) + 0x20000;
      auVar63._12_4_ =
           (uint)*(byte *)(lVar26 + (iVar128 + 1)) * iVar115 +
           (uint)*(byte *)(lVar26 + iVar128) * iVar73 +
           (uint)*(byte *)(lVar26 + (iVar128 + iVar1)) * iVar123 +
           (uint)*(byte *)(lVar26 + (iVar128 + 1 + iVar1)) *
           (0x40000 - (iVar123 + iVar73 + iVar115)) + 0x20000;
      auVar62[8] = 0xee;
      auVar62._0_8_ = 0xffffffeeffffffee;
      auVar62[9] = 0xff;
      auVar62[10] = 0xff;
      auVar62[0xb] = 0xff;
      auVar62[0xc] = 0xee;
      auVar62[0xd] = 0xff;
      auVar62[0xe] = 0xff;
      auVar62[0xf] = 0xff;
      auVar189 = NEON_sshl(auVar144,auVar62,4);
      auVar79[8] = 0xee;
      auVar79._0_8_ = 0xffffffeeffffffee;
      auVar79[9] = 0xff;
      auVar79[10] = 0xff;
      auVar79[0xb] = 0xff;
      auVar79[0xc] = 0xee;
      auVar79[0xd] = 0xff;
      auVar79[0xe] = 0xff;
      auVar79[0xf] = 0xff;
      auVar125 = NEON_sshl(auVar190,auVar79,4);
      auVar106[8] = 0xee;
      auVar106._0_8_ = 0xffffffeeffffffee;
      auVar106[9] = 0xff;
      auVar106[10] = 0xff;
      auVar106[0xb] = 0xff;
      auVar106[0xc] = 0xee;
      auVar106[0xd] = 0xff;
      auVar106[0xe] = 0xff;
      auVar106[0xf] = 0xff;
      auVar41 = NEON_sshl(auVar192,auVar106,4);
      auVar107[8] = 0xee;
      auVar107._0_8_ = 0xffffffeeffffffee;
      auVar107[9] = 0xff;
      auVar107[10] = 0xff;
      auVar107[0xb] = 0xff;
      auVar107[0xc] = 0xee;
      auVar107[0xd] = 0xff;
      auVar107[0xe] = 0xff;
      auVar107[0xf] = 0xff;
      auVar62 = NEON_sshl(auVar63,auVar107,4);
      auVar46[0] = auVar189[0] & ~(bVar133 | bVar42 | (byte)iVar76) & ~(byte)iVar139;
      auVar46[1] = auVar189[1] &
                   ~(bVar133 | bVar42 | (byte)((uint)iVar76 >> 8)) & ~(byte)((uint)iVar139 >> 8);
      auVar46[2] = auVar189[2] &
                   ~(bVar133 | bVar42 | (byte)((uint)iVar76 >> 0x10)) &
                   ~(byte)((uint)iVar139 >> 0x10);
      auVar46[3] = auVar189[3] &
                   ~(bVar133 | bVar42 | (byte)((uint)iVar76 >> 0x18)) &
                   ~(byte)((uint)iVar139 >> 0x18);
      auVar46[4] = auVar189[4] & ~(bVar145 | bVar47 | (byte)iVar83) & ~(byte)iVar151;
      auVar46[5] = auVar189[5] &
                   ~(bVar145 | bVar47 | (byte)((uint)iVar83 >> 8)) & ~(byte)((uint)iVar151 >> 8);
      auVar46[6] = auVar189[6] &
                   ~(bVar145 | bVar47 | (byte)((uint)iVar83 >> 0x10)) &
                   ~(byte)((uint)iVar151 >> 0x10);
      auVar46[7] = auVar189[7] &
                   ~(bVar145 | bVar47 | (byte)((uint)iVar83 >> 0x18)) &
                   ~(byte)((uint)iVar151 >> 0x18);
      auVar46[8] = auVar189[8] & ~(bVar155 | bVar50 | (byte)iVar86) & ~(byte)iVar161;
      auVar46[9] = auVar189[9] &
                   ~(bVar155 | bVar50 | (byte)((uint)iVar86 >> 8)) & ~(byte)((uint)iVar161 >> 8);
      auVar46[10] = auVar189[10] &
                    ~(bVar155 | bVar50 | (byte)((uint)iVar86 >> 0x10)) &
                    ~(byte)((uint)iVar161 >> 0x10);
      auVar46[0xb] = auVar189[0xb] &
                     ~(bVar155 | bVar50 | (byte)((uint)iVar86 >> 0x18)) &
                     ~(byte)((uint)iVar161 >> 0x18);
      auVar46[0xc] = auVar189[0xc] & ~(bVar165 | bVar53 | (byte)iVar89) & ~(byte)iVar171;
      auVar46[0xd] = auVar189[0xd] &
                     ~(bVar165 | bVar53 | (byte)((uint)iVar89 >> 8)) & ~(byte)((uint)iVar171 >> 8);
      auVar46[0xe] = auVar189[0xe] &
                     ~(bVar165 | bVar53 | (byte)((uint)iVar89 >> 0x10)) &
                     ~(byte)((uint)iVar171 >> 0x10);
      auVar46[0xf] = auVar189[0xf] &
                     ~(bVar165 | bVar53 | (byte)((uint)iVar89 >> 0x18)) &
                     ~(byte)((uint)iVar171 >> 0x18);
      auVar191[0] = auVar125[0] & ~(bVar134 | bVar74 | (byte)iVar91) & ~(byte)iVar140;
      auVar191[1] = auVar125[1] &
                    ~(bVar134 | bVar74 | (byte)((uint)iVar91 >> 8)) & ~(byte)((uint)iVar140 >> 8);
      auVar191[2] = auVar125[2] &
                    ~(bVar134 | bVar74 | (byte)((uint)iVar91 >> 0x10)) &
                    ~(byte)((uint)iVar140 >> 0x10);
      auVar191[3] = auVar125[3] &
                    ~(bVar134 | bVar74 | (byte)((uint)iVar91 >> 0x18)) &
                    ~(byte)((uint)iVar140 >> 0x18);
      auVar191[4] = auVar125[4] & ~(bVar146 | bVar80 | (byte)iVar96) & ~(byte)iVar152;
      auVar191[5] = auVar125[5] &
                    ~(bVar146 | bVar80 | (byte)((uint)iVar96 >> 8)) & ~(byte)((uint)iVar152 >> 8);
      auVar191[6] = auVar125[6] &
                    ~(bVar146 | bVar80 | (byte)((uint)iVar96 >> 0x10)) &
                    ~(byte)((uint)iVar152 >> 0x10);
      auVar191[7] = auVar125[7] &
                    ~(bVar146 | bVar80 | (byte)((uint)iVar96 >> 0x18)) &
                    ~(byte)((uint)iVar152 >> 0x18);
      auVar191[8] = auVar125[8] & ~(bVar156 | bVar84 | (byte)iVar98) & ~(byte)iVar162;
      auVar191[9] = auVar125[9] &
                    ~(bVar156 | bVar84 | (byte)((uint)iVar98 >> 8)) & ~(byte)((uint)iVar162 >> 8);
      auVar191[10] = auVar125[10] &
                     ~(bVar156 | bVar84 | (byte)((uint)iVar98 >> 0x10)) &
                     ~(byte)((uint)iVar162 >> 0x10);
      auVar191[0xb] =
           auVar125[0xb] &
           ~(bVar156 | bVar84 | (byte)((uint)iVar98 >> 0x18)) & ~(byte)((uint)iVar162 >> 0x18);
      auVar191[0xc] = auVar125[0xc] & ~(bVar166 | bVar87 | (byte)iVar100) & ~(byte)iVar172;
      auVar191[0xd] =
           auVar125[0xd] &
           ~(bVar166 | bVar87 | (byte)((uint)iVar100 >> 8)) & ~(byte)((uint)iVar172 >> 8);
      auVar191[0xe] =
           auVar125[0xe] &
           ~(bVar166 | bVar87 | (byte)((uint)iVar100 >> 0x10)) & ~(byte)((uint)iVar172 >> 0x10);
      auVar191[0xf] =
           auVar125[0xf] &
           ~(bVar166 | bVar87 | (byte)((uint)iVar100 >> 0x18)) & ~(byte)((uint)iVar172 >> 0x18);
      auVar193[0] = auVar41[0] & ~(bVar135 | bVar90 | (byte)iVar35) & ~(byte)iVar141;
      auVar193[1] = auVar41[1] &
                    ~(bVar135 | bVar90 | (byte)((uint)iVar35 >> 8)) & ~(byte)((uint)iVar141 >> 8);
      auVar193[2] = auVar41[2] &
                    ~(bVar135 | bVar90 | (byte)((uint)iVar35 >> 0x10)) &
                    ~(byte)((uint)iVar141 >> 0x10);
      auVar193[3] = auVar41[3] &
                    ~(bVar135 | bVar90 | (byte)((uint)iVar35 >> 0x18)) &
                    ~(byte)((uint)iVar141 >> 0x18);
      auVar193[4] = auVar41[4] & ~(bVar147 | bVar94 | (byte)iVar116) & ~(byte)iVar153;
      auVar193[5] = auVar41[5] &
                    ~(bVar147 | bVar94 | (byte)((uint)iVar116 >> 8)) & ~(byte)((uint)iVar153 >> 8);
      auVar193[6] = auVar41[6] &
                    ~(bVar147 | bVar94 | (byte)((uint)iVar116 >> 0x10)) &
                    ~(byte)((uint)iVar153 >> 0x10);
      auVar193[7] = auVar41[7] &
                    ~(bVar147 | bVar94 | (byte)((uint)iVar116 >> 0x18)) &
                    ~(byte)((uint)iVar153 >> 0x18);
      auVar193[8] = auVar41[8] & ~(bVar157 | bVar97 | (byte)iVar5) & ~(byte)iVar163;
      auVar193[9] = auVar41[9] &
                    ~(bVar157 | bVar97 | (byte)((uint)iVar5 >> 8)) & ~(byte)((uint)iVar163 >> 8);
      auVar193[10] = auVar41[10] &
                     ~(bVar157 | bVar97 | (byte)((uint)iVar5 >> 0x10)) &
                     ~(byte)((uint)iVar163 >> 0x10);
      auVar193[0xb] =
           auVar41[0xb] &
           ~(bVar157 | bVar97 | (byte)((uint)iVar5 >> 0x18)) & ~(byte)((uint)iVar163 >> 0x18);
      auVar193[0xc] = auVar41[0xc] & ~(bVar167 | bVar99 | (byte)iVar4) & ~(byte)iVar173;
      auVar193[0xd] =
           auVar41[0xd] &
           ~(bVar167 | bVar99 | (byte)((uint)iVar4 >> 8)) & ~(byte)((uint)iVar173 >> 8);
      auVar193[0xe] =
           auVar41[0xe] &
           ~(bVar167 | bVar99 | (byte)((uint)iVar4 >> 0x10)) & ~(byte)((uint)iVar173 >> 0x10);
      auVar193[0xf] =
           auVar41[0xf] &
           ~(bVar167 | bVar99 | (byte)((uint)iVar4 >> 0x18)) & ~(byte)((uint)iVar173 >> 0x18);
      auVar64[0] = auVar62[0] & ~(bVar136 | bVar101 | (byte)iVar138) & ~(byte)iVar142;
      auVar64[1] = auVar62[1] &
                   ~(bVar136 | bVar101 | (byte)((uint)iVar138 >> 8)) & ~(byte)((uint)iVar142 >> 8);
      auVar64[2] = auVar62[2] &
                   ~(bVar136 | bVar101 | (byte)((uint)iVar138 >> 0x10)) &
                   ~(byte)((uint)iVar142 >> 0x10);
      auVar64[3] = auVar62[3] &
                   ~(bVar136 | bVar101 | (byte)((uint)iVar138 >> 0x18)) &
                   ~(byte)((uint)iVar142 >> 0x18);
      auVar64[4] = auVar62[4] & ~(bVar148 | bVar102 | (byte)iVar150) & ~(byte)iVar154;
      auVar64[5] = auVar62[5] &
                   ~(bVar148 | bVar102 | (byte)((uint)iVar150 >> 8)) & ~(byte)((uint)iVar154 >> 8);
      auVar64[6] = auVar62[6] &
                   ~(bVar148 | bVar102 | (byte)((uint)iVar150 >> 0x10)) &
                   ~(byte)((uint)iVar154 >> 0x10);
      auVar64[7] = auVar62[7] &
                   ~(bVar148 | bVar102 | (byte)((uint)iVar150 >> 0x18)) &
                   ~(byte)((uint)iVar154 >> 0x18);
      auVar64[8] = auVar62[8] & ~(bVar158 | bVar104 | (byte)iVar160) & ~(byte)iVar164;
      auVar64[9] = auVar62[9] &
                   ~(bVar158 | bVar104 | (byte)((uint)iVar160 >> 8)) & ~(byte)((uint)iVar164 >> 8);
      auVar64[10] = auVar62[10] &
                    ~(bVar158 | bVar104 | (byte)((uint)iVar160 >> 0x10)) &
                    ~(byte)((uint)iVar164 >> 0x10);
      auVar64[0xb] = auVar62[0xb] &
                     ~(bVar158 | bVar104 | (byte)((uint)iVar160 >> 0x18)) &
                     ~(byte)((uint)iVar164 >> 0x18);
      auVar64[0xc] = auVar62[0xc] & ~(bVar168 | bVar105 | (byte)iVar170) & ~(byte)iVar174;
      auVar64[0xd] = auVar62[0xd] &
                     ~(bVar168 | bVar105 | (byte)((uint)iVar170 >> 8)) & ~(byte)((uint)iVar174 >> 8)
      ;
      auVar64[0xe] = auVar62[0xe] &
                     ~(bVar168 | bVar105 | (byte)((uint)iVar170 >> 0x10)) &
                     ~(byte)((uint)iVar174 >> 0x10);
      auVar64[0xf] = auVar62[0xf] &
                     ~(bVar168 | bVar105 | (byte)((uint)iVar170 >> 0x18)) &
                     ~(byte)((uint)iVar174 >> 0x18);
      auVar194._8_8_ = 0xff000000ff;
      auVar194._0_8_ = 0xff000000ff;
      auVar62 = NEON_smin(auVar194,auVar46,4);
      auVar125 = NEON_smin(auVar194,auVar191,4);
      auVar41 = NEON_smin(auVar194,auVar193,4);
      auVar79 = NEON_smin(auVar194,auVar64,4);
      auVar188._8_8_ = uVar19;
      auVar188._0_8_ = uVar18;
      auVar62 = NEON_smax(auVar62,ZEXT816(0),4);
      auVar106 = NEON_smax(auVar125,ZEXT816(0),4);
      auVar125 = NEON_smax(auVar41,ZEXT816(0),4);
      auVar41 = NEON_smax(auVar79,ZEXT816(0),4);
      auVar41 = a64_TBL(ZEXT816(0),auVar125,auVar41,auVar188);
      auVar187._8_8_ = uVar21;
      auVar187._0_8_ = uVar20;
      uVar22 = uVar22 - 1;
      puVar23 = puVar23 + 8;
      pfVar24 = pfVar24 + 0x10;
      auVar125 = a64_TBL(ZEXT816(0),auVar62,auVar106,auVar187);
      auVar186._8_8_ = uVar17;
      auVar186._0_8_ = uVar16;
      auVar125 = a64_TBL(ZEXT816(0),auVar125,auVar41,auVar186);
      *(long *)(lVar25 + 1) = auVar125._8_8_;
      *(long *)(lVar25 + -7) = auVar125._0_8_;
      lVar25 = lVar25 + 0x10;
    } while (uVar22 != 0);
  }
  return;
}


// ==== 00e29b54  FUN_00e29b54  size=788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e29b54(long param_1,undefined1 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long local_130;
  float local_128;
  undefined4 local_124;
  long local_120;
  ulong local_118;
  undefined8 local_110;
  ulong local_108;
  float local_100;
  float fStack_fc;
  float local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [8];
  float local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  float local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  undefined4 local_b4;
  undefined1 *local_a8 [2];
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 *local_78 [2];
  undefined1 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 auStack_48 [8];
  
  local_78[0] = local_f0;
  local_e4 = 0;
  local_d4 = 0;
  local_118 = 0;
  local_110 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_c4 = 0;
  local_b4 = 0x3f800000;
  local_108 = 4;
  local_50 = 4;
  local_130 = param_1;
  local_120 = param_1;
  local_68 = local_78[0];
  FUN_007c8bbc(local_78,&local_130,local_a8);
  fVar6 = *(float *)(param_1 + 0x30);
  fVar7 = *(float *)(param_1 + 0x34);
  fVar8 = *(float *)(param_1 + 0x38);
  local_c0 = (-(float)local_d0 * fVar8 - (float)local_e0 * fVar7) - local_f0._0_4_ * fVar6;
  fStack_bc = (-(float)((ulong)local_d0 >> 0x20) * fVar8 - (float)((ulong)local_e0 >> 0x20) * fVar7)
              - local_f0._4_4_ * fVar6;
  local_b8 = (fVar8 * -local_c8 - fVar7 * local_d8) - local_e8 * fVar6;
  local_e4 = 0;
  local_d4 = 0;
  local_c4 = 0;
  local_b4 = 0x3f800000;
  local_124 = 0;
  local_118 = local_118 & 0xffffffff;
  local_108 = local_108 & 0xffffffff;
  local_f4 = 0x3f800000;
  local_60 = 0;
  uStack_58 = 0;
  local_80 = 4;
  local_50 = 4;
  uStack_90 = 0;
  local_88 = 0;
  local_a8[0] = (undefined1 *)&local_130;
  local_98 = (undefined1 *)&local_130;
  local_78[0] = param_2;
  local_68 = param_2;
  FUN_007c8bbc(local_a8,local_78,auStack_48);
  fVar6 = *(float *)(param_2 + 0x30);
  fVar7 = *(float *)(param_2 + 0x34);
  fVar8 = *(float *)(param_2 + 0x38);
  local_100 = (-(float)local_110 * fVar8 - (float)local_120 * fVar7) - (float)local_130 * fVar6;
  fStack_fc = (-(float)((ulong)local_110 >> 0x20) * fVar8 -
              (float)((ulong)local_120 >> 0x20) * fVar7) - (float)((ulong)local_130 >> 0x20) * fVar6
  ;
  local_f8 = (fVar8 * -(float)local_108 - fVar7 * (float)local_118) - local_128 * fVar6;
  fVar6 = SQRT((local_c0 - local_100) * (local_c0 - local_100) +
               (local_b8 - local_f8) +
               (local_b8 - local_f8) * (fStack_bc - fStack_fc) * (fStack_bc - fStack_fc));
  local_124 = 0;
  local_118 = local_118 & 0xffffffff;
  local_108 = local_108 & 0xffffffff;
  local_f4 = 0x3f800000;
  if (0.01 <= fVar6) {
    if ((PTR_PTR_01997190[0x10] & 0xf) == 0) goto LAB_00e29dc4;
    if ((DAT_019cc908 & 1) == 0) goto LAB_00e29e38;
    while( true ) {
      lVar4 = FUN_018f5418();
      lVar1 = DAT_019cc950;
      if ((lVar4 < DAT_019cc950) ||
         (lVar4 = FUN_0192a4f0(DAT_019cc950,DAT_019cc958 + lVar4), lVar4 != lVar1)) {
        FUN_0192a790(1,&DAT_019cc960);
      }
      else {
        uVar2 = FUN_0192a640(0,&DAT_019cc960);
        FUN_00e2cc90(DAT_00418e08,(double)fVar6,(double)local_c0,(double)fStack_bc,(double)local_b8,
                     (double)local_100,(double)fStack_fc,(double)local_f8,PTR_PTR_01997190,1,
                     "{}: {}Translation difference between source and target cameras should < {}, get {}. Source: ({}, {}, {}). Target: ({}, {}, {})."
                     ,0x7f,"monohandtracking.HandCrop3D",0x1b,uVar2);
      }
LAB_00e29dc4:
      uVar5 = FUN_018047fc();
      if ((uVar5 & 1) == 0) break;
      FUN_00e2cde4(DAT_00418e08,(double)fVar6,(double)local_c0,(double)fStack_bc,(double)local_b8,
                   (double)local_100,(double)fStack_fc,(double)local_f8,0,"Fatal error",
                   "Translation difference between source and target cameras should < {}, get {}. Source: ({}, {}, {}). Target: ({}, {}, {})."
                   ,0x79);
LAB_00e29e38:
      iVar3 = FUN_0192134c(&DAT_019cc908);
      if (iVar3 != 0) {
        DAT_019cc960 = 0;
        DAT_019cc958 = _UNK_0040ef08;
        DAT_019cc950 = _DAT_0040ef00;
        FUN_01921464(&DAT_019cc908);
      }
    }
  }
  return;
}


// ==== 00e29e68  FUN_00e29e68  size=2888

void FUN_00e29e68(ulong *param_1,long param_2,long param_3,float *param_4,int param_5,int param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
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
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float local_160;
  float fStack_15c;
  float fStack_158;
  undefined8 local_150;
  ulong uStack_148;
  undefined8 local_140;
  ulong local_138;
  undefined8 local_130;
  ulong uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 *local_108 [2];
  undefined8 *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [8];
  
  uStack_148 = *(ulong *)(param_2 + 0x68);
  local_150 = *(undefined8 *)(param_2 + 0x60);
  local_138 = *(ulong *)(param_2 + 0x78);
  local_140 = *(undefined8 *)(param_2 + 0x70);
  uStack_128 = *(ulong *)(param_2 + 0x88);
  local_130 = *(undefined8 *)(param_2 + 0x80);
  uStack_118 = *(undefined8 *)(param_2 + 0x98);
  uStack_120 = *(undefined8 *)(param_2 + 0x90);
  FUN_00e29b54(&local_150);
  fVar21 = param_4[7];
  fVar13 = param_4[8];
  fVar15 = param_4[4];
  fVar19 = param_4[5];
  fVar22 = param_4[6];
  fVar23 = *param_4;
  fVar25 = param_4[1];
  fVar41 = param_4[2];
  fVar30 = param_4[3];
  fVar45 = fVar21 * fVar30 - fVar15 * fVar22;
  fVar43 = fVar15 * fVar13 - fVar21 * fVar19;
  fVar44 = fVar19 * fVar22 - fVar13 * fVar30;
  uVar35 = *(undefined8 *)(param_2 + 0x68);
  uVar32 = *(undefined8 *)(param_2 + 0x60);
  uVar36 = *(undefined8 *)(param_2 + 0x78);
  uVar33 = *(undefined8 *)(param_2 + 0x70);
  uVar37 = *(undefined8 *)(param_2 + 0x88);
  uVar34 = *(undefined8 *)(param_2 + 0x80);
  uVar29 = *(undefined8 *)(param_2 + 0x98);
  uVar28 = *(undefined8 *)(param_2 + 0x90);
  fVar24 = 1.0 / (fVar43 + fVar23 * (fVar25 + fVar44 * fVar45 * fVar41));
  uStack_118 = CONCAT44(0x3f800000,(undefined4)uStack_118);
  fVar43 = fVar43 * fVar24;
  fVar26 = (fVar21 * fVar41 - fVar13 * fVar25) * fVar24;
  fVar38 = (fVar13 * fVar23 - fVar22 * fVar41) * fVar24;
  fVar13 = (fVar19 * fVar25 - fVar15 * fVar41) * fVar24;
  uStack_148 = uStack_148 & 0xffffffff;
  local_138 = local_138 & 0xffffffff;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_128 = uStack_128 & 0xffffffff;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 4;
  local_b0 = 4;
  fVar44 = fVar44 * fVar24;
  fVar45 = fVar45 * fVar24;
  fVar39 = (fVar22 * fVar25 - fVar21 * fVar23) * fVar24;
  fVar40 = (fVar30 * fVar41 - fVar19 * fVar23) * fVar24;
  fVar24 = (fVar15 * fVar23 - fVar30 * fVar25) * fVar24;
  local_108[0] = &local_150;
  local_f8 = &local_150;
  local_d8 = param_3;
  local_c8 = param_3;
  FUN_007c8bbc(local_108,&local_d8,auStack_a8);
  fVar21 = *(float *)(param_3 + 0x30);
  fVar15 = *(float *)(param_3 + 0x34);
  fVar19 = *(float *)(param_3 + 0x38);
  local_170 = (float)uVar33;
  fStack_16c = (float)((ulong)uVar33 >> 0x20);
  fStack_168 = (float)uVar36;
  fVar22 = (float)uVar34;
  fVar14 = (float)((ulong)uVar34 >> 0x20);
  fVar16 = (float)uVar37;
  fVar47 = (fVar19 * -local_130._4_4_ - fVar15 * local_140._4_4_) - local_150._4_4_ * fVar21;
  fVar25 = (fVar19 * -(float)uStack_128 - fVar15 * (float)local_138) - (float)uStack_148 * fVar21;
  local_160 = (float)uVar32;
  fStack_15c = (float)((ulong)uVar32 >> 0x20);
  fStack_158 = (float)uVar35;
  fVar46 = (fVar19 * -(float)local_130 - (float)local_140 * fVar15) - fVar21 * (float)local_150;
  fVar21 = (float)uStack_148 * fVar22 + local_150._4_4_ * local_170 + (float)local_150 * local_160;
  fVar30 = (float)local_138 * fVar16 + local_140._4_4_ * fStack_168 + (float)local_140 * fStack_158;
  fVar31 = (float)uStack_128 * fVar22 + local_130._4_4_ * local_170 + (float)local_130 * local_160;
  fVar41 = (float)uStack_128 * fVar14 + local_130._4_4_ * fStack_16c + (float)local_130 * fStack_15c
  ;
  fVar27 = (float)uStack_128 * fVar16 + local_130._4_4_ * fStack_168 + (float)local_130 * fStack_158
  ;
  fVar15 = (float)uStack_148 * fVar14 + local_150._4_4_ * fStack_16c + (float)local_150 * fStack_15c
  ;
  fVar49 = (float)(param_5 + -1);
  fVar23 = (float)(param_6 + -1);
  fVar42 = (float)uStack_148 * fVar16 + local_150._4_4_ * fStack_168 + (float)local_150 * fStack_158
  ;
  auVar48 = NEON_fmov(0x3f800000,4);
  fVar19 = (float)uVar28 + fVar25 * fVar22 + fVar47 * local_170 + fVar46 * local_160;
  fVar50 = (float)uVar29;
  fVar22 = (float)((ulong)uVar28 >> 0x20) +
           fVar25 * fVar14 + fVar47 * fStack_16c + fVar46 * fStack_15c;
  fVar25 = fVar50 + fVar25 * fVar16 + fVar47 * fStack_168 + fVar46 * fStack_158;
  iVar10 = 0;
  fVar46 = auVar48._12_4_;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    fVar47 = fVar49 * 0.25 * (float)iVar10;
    fVar20 = fVar40 + fVar24 * 0.0 + fVar13 * fVar47;
    fVar14 = fVar44 + fVar45 * 0.0 + fVar43 * fVar47;
    fVar16 = fVar38 + fVar39 * 0.0 + fVar26 * fVar47;
    fVar17 = fVar19 + fVar21 * fVar14 + fVar25 * fVar16 + fVar31 * fVar20;
    fVar18 = fVar22 + fVar15 * fVar14 + fVar46 * fVar16 + fVar41 * fVar20;
    local_150 = CONCAT44(fVar18,fVar17);
    fVar14 = fVar50 + fVar42 * fVar14 + fVar30 * fVar16 + fVar27 * fVar20;
    uStack_148 = CONCAT44(uStack_148._4_4_,fVar14);
    if (0.0001 <= fVar14) {
                    /* try { // try from 00e2a214 to 00e2a477 has its CatchHandler @ 00e2a9cc */
      FUN_00e9bba4(&local_d8,param_2,&local_150);
      puVar9 = (undefined8 *)param_1[1];
      uVar4 = (undefined4)local_d8;
      uVar5 = local_d8._4_4_;
      if (puVar9 < (undefined8 *)param_1[2]) {
        *(undefined4 *)puVar9 = (undefined4)local_d8;
        *(undefined4 *)((long)puVar9 + 4) = local_d8._4_4_;
        param_1[1] = (ulong)(puVar9 + 1);
      }
      else {
        puVar11 = (undefined8 *)*param_1;
        lVar12 = (long)puVar9 - (long)puVar11 >> 3;
        uVar1 = lVar12 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a938 to 00e2a93f has its CatchHandler @ 00e2a9c8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar6 = (long)param_1[2] - (long)puVar11;
        uVar8 = lVar6 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a964 to 00e2a96f has its CatchHandler @ 00e2a9c8 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar6 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar2 = (undefined8 *)(lVar6 + lVar12 * 8);
        *(undefined4 *)puVar2 = uVar4;
        *(undefined4 *)((long)puVar2 + 4) = uVar5;
        puVar7 = puVar2;
        if (puVar9 != puVar11) {
          do {
            puVar9 = puVar9 + -1;
            puVar7 = puVar7 + -1;
            *puVar7 = *puVar9;
          } while (puVar11 != puVar9);
          puVar9 = (undefined8 *)*param_1;
        }
        *param_1 = (ulong)puVar7;
        param_1[1] = (ulong)(puVar2 + 1);
        param_1[2] = lVar6 + uVar1 * 8;
        if (puVar9 != (undefined8 *)0x0) {
          free(puVar9);
        }
      }
    }
    if (iVar10 == 2) {
      fVar16 = fVar44 + fVar45 * 5.0 + fVar43 * fVar47;
      fVar20 = fVar38 + fVar39 * 5.0 + fVar26 * fVar47;
      fVar47 = fVar40 + fVar24 * 5.0 + fVar13 * fVar47;
      local_150 = CONCAT44(fVar22 + fVar15 * fVar16 + fVar46 * fVar20 + fVar41 * fVar47,
                           fVar19 + fVar21 * fVar16 + fVar25 * fVar20 + fVar31 * fVar47);
      fVar47 = fVar50 + fVar42 * fVar16 + fVar30 * fVar20 + fVar27 * fVar47;
      if (0.0001 <= fVar47) {
        uStack_148._0_4_ = fVar47;
        FUN_00e9bba4(&local_d8,param_2,&local_150);
        puVar9 = (undefined8 *)param_1[1];
        uVar4 = (undefined4)local_d8;
        uVar5 = local_d8._4_4_;
        if (puVar9 < (undefined8 *)param_1[2]) {
          *(undefined4 *)puVar9 = (undefined4)local_d8;
          *(undefined4 *)((long)puVar9 + 4) = local_d8._4_4_;
          param_1[1] = (ulong)(puVar9 + 1);
        }
        else {
          puVar11 = (undefined8 *)*param_1;
          lVar12 = (long)puVar9 - (long)puVar11 >> 3;
          uVar1 = lVar12 + 1;
          if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a988 to 00e2a9af has its CatchHandler @ 00e2a9c8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1);
          }
          lVar6 = (long)param_1[2] - (long)puVar11;
          uVar8 = lVar6 >> 2;
          if (uVar1 <= uVar8) {
            uVar1 = uVar8;
          }
          if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
            uVar1 = 0x1fffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar6 = 0;
          }
          else {
            if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar6 = FUN_0068b3fc(uVar1 << 3);
          }
          puVar2 = (undefined8 *)(lVar6 + lVar12 * 8);
          *(undefined4 *)puVar2 = uVar4;
          *(undefined4 *)((long)puVar2 + 4) = uVar5;
          puVar7 = puVar2;
          if (puVar9 != puVar11) {
            do {
              puVar9 = puVar9 + -1;
              puVar7 = puVar7 + -1;
              *puVar7 = *puVar9;
            } while (puVar11 != puVar9);
            puVar9 = (undefined8 *)*param_1;
          }
          *param_1 = (ulong)puVar7;
          param_1[1] = (ulong)(puVar2 + 1);
          param_1[2] = lVar6 + uVar1 * 8;
          if (puVar9 != (undefined8 *)0x0) {
            free(puVar9);
          }
        }
      }
      uStack_148 = CONCAT44(uStack_148._4_4_,fVar14);
      local_150 = CONCAT44(fVar18,fVar17);
      if (0.0001 <= fVar14) {
        FUN_00e9bba4(&local_d8,param_2,&local_150);
        puVar9 = (undefined8 *)param_1[1];
        uVar4 = (undefined4)local_d8;
        uVar5 = local_d8._4_4_;
        if (puVar9 < (undefined8 *)param_1[2]) {
          *(undefined4 *)puVar9 = (undefined4)local_d8;
          *(undefined4 *)((long)puVar9 + 4) = local_d8._4_4_;
          param_1[1] = (ulong)(puVar9 + 1);
        }
        else {
          puVar11 = (undefined8 *)*param_1;
          lVar12 = (long)puVar9 - (long)puVar11 >> 3;
          uVar1 = lVar12 + 1;
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1);
          }
          lVar6 = (long)param_1[2] - (long)puVar11;
          uVar8 = lVar6 >> 2;
          if (uVar1 <= uVar8) {
            uVar1 = uVar8;
          }
          if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
            uVar1 = 0x1fffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar6 = 0;
          }
          else {
            if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar6 = FUN_0068b3fc(uVar1 << 3);
          }
          puVar2 = (undefined8 *)(lVar6 + lVar12 * 8);
          *(undefined4 *)puVar2 = uVar4;
          *(undefined4 *)((long)puVar2 + 4) = uVar5;
          puVar7 = puVar2;
          if (puVar9 != puVar11) {
            do {
              puVar9 = puVar9 + -1;
              puVar7 = puVar7 + -1;
              *puVar7 = *puVar9;
            } while (puVar11 != puVar9);
            puVar9 = (undefined8 *)*param_1;
          }
          *param_1 = (ulong)puVar7;
          param_1[1] = (ulong)(puVar2 + 1);
          param_1[2] = lVar6 + uVar1 * 8;
          if (puVar9 != (undefined8 *)0x0) {
            free(puVar9);
          }
        }
      }
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 5);
  iVar10 = 0;
  do {
    fVar47 = fVar23 * 0.25 * (float)iVar10;
    fVar14 = fVar43 * fVar49 + fVar44 + fVar47 * fVar45;
    fVar16 = fVar26 * fVar49 + fVar38 + fVar47 * fVar39;
    fVar47 = fVar13 * fVar49 + fVar40 + fVar47 * fVar24;
    local_150 = CONCAT44(fVar22 + fVar15 * fVar14 + fVar46 * fVar16 + fVar41 * fVar47,
                         fVar19 + fVar21 * fVar14 + fVar25 * fVar16 + fVar31 * fVar47);
    fVar47 = fVar50 + fVar42 * fVar14 + fVar30 * fVar16 + fVar27 * fVar47;
    uStack_148 = CONCAT44(uStack_148._4_4_,fVar47);
    if (0.0001 <= fVar47) {
                    /* try { // try from 00e2a584 to 00e2a5eb has its CatchHandler @ 00e2a9c4 */
      FUN_00e9bba4(&local_d8,param_2,&local_150);
      puVar9 = (undefined8 *)param_1[1];
      uVar4 = (undefined4)local_d8;
      uVar5 = local_d8._4_4_;
      if (puVar9 < (undefined8 *)param_1[2]) {
        *(undefined4 *)puVar9 = (undefined4)local_d8;
        *(undefined4 *)((long)puVar9 + 4) = local_d8._4_4_;
        param_1[1] = (ulong)(puVar9 + 1);
      }
      else {
        puVar11 = (undefined8 *)*param_1;
        lVar12 = (long)puVar9 - (long)puVar11 >> 3;
        uVar1 = lVar12 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a940 to 00e2a947 has its CatchHandler @ 00e2a9b8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar6 = (long)param_1[2] - (long)puVar11;
        uVar8 = lVar6 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a958 to 00e2a963 has its CatchHandler @ 00e2a9b8 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar6 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar2 = (undefined8 *)(lVar6 + lVar12 * 8);
        *(undefined4 *)puVar2 = uVar4;
        *(undefined4 *)((long)puVar2 + 4) = uVar5;
        puVar7 = puVar2;
        if (puVar9 != puVar11) {
          do {
            puVar9 = puVar9 + -1;
            puVar7 = puVar7 + -1;
            *puVar7 = *puVar9;
          } while (puVar11 != puVar9);
          puVar9 = (undefined8 *)*param_1;
        }
        *param_1 = (ulong)puVar7;
        param_1[1] = (ulong)(puVar2 + 1);
        param_1[2] = lVar6 + uVar1 * 8;
        if (puVar9 != (undefined8 *)0x0) {
          free(puVar9);
        }
      }
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 5);
  iVar10 = 4;
  do {
    fVar47 = fVar49 * 0.25 * (float)iVar10;
    fVar14 = fVar43 + fVar47 * (fVar44 + fVar23 * fVar45);
    fVar16 = fVar26 + fVar47 * (fVar38 + fVar23 * fVar39);
    fVar47 = fVar13 + fVar47 * (fVar40 + fVar23 * fVar24);
    local_150 = CONCAT44(fVar22 + fVar15 * fVar14 + fVar46 * fVar16 + fVar41 * fVar47,
                         fVar19 + fVar21 * fVar14 + fVar25 * fVar16 + fVar31 * fVar47);
    fVar47 = fVar50 + fVar42 * fVar14 + fVar30 * fVar16 + fVar27 * fVar47;
    uStack_148 = CONCAT44(uStack_148._4_4_,fVar47);
    if (0.0001 <= fVar47) {
                    /* try { // try from 00e2a6e0 to 00e2a747 has its CatchHandler @ 00e2a9c0 */
      FUN_00e9bba4(&local_d8,param_2,&local_150);
      puVar9 = (undefined8 *)param_1[1];
      uVar4 = (undefined4)local_d8;
      uVar5 = local_d8._4_4_;
      if (puVar9 < (undefined8 *)param_1[2]) {
        *(undefined4 *)puVar9 = (undefined4)local_d8;
        *(undefined4 *)((long)puVar9 + 4) = local_d8._4_4_;
        param_1[1] = (ulong)(puVar9 + 1);
      }
      else {
        puVar11 = (undefined8 *)*param_1;
        lVar12 = (long)puVar9 - (long)puVar11 >> 3;
        uVar1 = lVar12 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a948 to 00e2a94f has its CatchHandler @ 00e2a9b4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar6 = (long)param_1[2] - (long)puVar11;
        uVar8 = lVar6 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a970 to 00e2a97b has its CatchHandler @ 00e2a9b4 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar6 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar2 = (undefined8 *)(lVar6 + lVar12 * 8);
        *(undefined4 *)puVar2 = uVar4;
        *(undefined4 *)((long)puVar2 + 4) = uVar5;
        puVar7 = puVar2;
        if (puVar9 != puVar11) {
          do {
            puVar9 = puVar9 + -1;
            puVar7 = puVar7 + -1;
            *puVar7 = *puVar9;
          } while (puVar11 != puVar9);
          puVar9 = (undefined8 *)*param_1;
        }
        *param_1 = (ulong)puVar7;
        param_1[1] = (ulong)(puVar2 + 1);
        param_1[2] = lVar6 + uVar1 * 8;
        if (puVar9 != (undefined8 *)0x0) {
          free(puVar9);
        }
      }
    }
    bVar3 = iVar10 != 0;
    iVar10 = iVar10 + -1;
  } while (bVar3);
  iVar10 = 4;
  do {
    fVar47 = fVar23 * 0.25 * (float)iVar10;
    fVar49 = fVar43 * 0.0 + fVar44 + fVar47 * fVar45;
    fVar14 = fVar26 * 0.0 + fVar38 + fVar47 * fVar39;
    fVar47 = fVar13 * 0.0 + fVar40 + fVar47 * fVar24;
    local_150 = CONCAT44(fVar22 + fVar15 * fVar49 + fVar46 * fVar14 + fVar41 * fVar47,
                         fVar19 + fVar21 * fVar49 + fVar25 * fVar14 + fVar31 * fVar47);
    fVar47 = fVar50 + fVar42 * fVar49 + fVar30 * fVar14 + fVar27 * fVar47;
    uStack_148 = CONCAT44(uStack_148._4_4_,fVar47);
    if (0.0001 <= fVar47) {
                    /* try { // try from 00e2a850 to 00e2a8b7 has its CatchHandler @ 00e2a9bc */
      FUN_00e9bba4(&local_d8,param_2,&local_150);
      puVar9 = (undefined8 *)param_1[1];
      uVar4 = (undefined4)local_d8;
      uVar5 = local_d8._4_4_;
      if (puVar9 < (undefined8 *)param_1[2]) {
        *(undefined4 *)puVar9 = (undefined4)local_d8;
        *(undefined4 *)((long)puVar9 + 4) = local_d8._4_4_;
        param_1[1] = (ulong)(puVar9 + 1);
      }
      else {
        puVar11 = (undefined8 *)*param_1;
        lVar12 = (long)puVar9 - (long)puVar11 >> 3;
        uVar1 = lVar12 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a950 to 00e2a957 has its CatchHandler @ 00e2a9b0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar6 = (long)param_1[2] - (long)puVar11;
        uVar8 = lVar6 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e2a97c to 00e2a987 has its CatchHandler @ 00e2a9b0 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar6 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar2 = (undefined8 *)(lVar6 + lVar12 * 8);
        *(undefined4 *)puVar2 = uVar4;
        *(undefined4 *)((long)puVar2 + 4) = uVar5;
        puVar7 = puVar2;
        if (puVar9 != puVar11) {
          do {
            puVar9 = puVar9 + -1;
            puVar7 = puVar7 + -1;
            *puVar7 = *puVar9;
          } while (puVar11 != puVar9);
          puVar9 = (undefined8 *)*param_1;
        }
        *param_1 = (ulong)puVar7;
        param_1[1] = (ulong)(puVar2 + 1);
        param_1[2] = lVar6 + uVar1 * 8;
        if (puVar9 != (undefined8 *)0x0) {
          free(puVar9);
        }
      }
    }
    bVar3 = iVar10 != 0;
    iVar10 = iVar10 + -1;
  } while (bVar3);
  return;
}


// ==== 00e2a9e8  FUN_00e2a9e8  size=1712

void FUN_00e2a9e8(long param_1,void *param_2,float *param_3,long param_4,int *param_5,uint param_6)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  size_t __size;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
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
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined8 local_150;
  void *pvStack_148;
  undefined8 local_140;
  ulong local_138;
  undefined8 local_130;
  ulong uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined8 local_100;
  float local_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  void *local_c8;
  void *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  
  if ((((*(long *)(param_4 + 0x18) != 1) || (*(long *)(param_4 + 0x10) != *(long *)(param_4 + 8)))
      || (*(long *)(param_5 + 6) != 1)) || (*(long *)(param_5 + 4) != *(long *)(param_5 + 2))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"srcImage.is_contiguous() && tgtImage.is_contiguous()",&DAT_0040e0d9,0);
  }
  pvStack_148 = *(void **)(param_1 + 0x68);
  local_150 = *(void **)(param_1 + 0x60);
  local_138 = *(ulong *)(param_1 + 0x78);
  local_140 = *(void **)(param_1 + 0x70);
  uStack_128 = *(ulong *)(param_1 + 0x88);
  local_130 = *(undefined8 *)(param_1 + 0x80);
  uStack_118 = *(undefined8 *)(param_1 + 0x98);
  uStack_120 = *(undefined8 *)(param_1 + 0x90);
  FUN_00e29b54(&local_150);
  uVar3 = param_5[2];
  uVar10 = (ulong)uVar3;
  if ((param_6 & 1) != 0) {
    if ((uVar3 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"tgtImage.width() % kVectorization == 0","image stride must be 16-byte aligned"
                   ,0x24);
    }
    if ((*(byte *)(param_5 + 8) & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"reinterpret_cast<uintptr_t>(tgtImage.data()) % kVectorization == 0",
                   "image allocation must be 16-byte aligned",0x28);
    }
  }
  fVar26 = param_3[8];
  fVar11 = param_3[5];
  fVar44 = param_3[3];
  fVar33 = param_3[4];
  iVar4 = *param_5;
  fVar12 = param_3[6];
  fVar27 = param_3[7];
  fVar13 = *param_3;
  fVar14 = param_3[1];
  fVar15 = param_3[2];
  uVar32 = *(undefined8 *)(param_1 + 0x68);
  uVar31 = *(undefined8 *)(param_1 + 0x60);
  uVar23 = *(undefined8 *)(param_1 + 0x78);
  uVar20 = *(undefined8 *)(param_1 + 0x70);
  uVar24 = *(undefined8 *)(param_1 + 0x88);
  uVar21 = *(undefined8 *)(param_1 + 0x80);
  uVar25 = *(undefined8 *)(param_1 + 0x98);
  uVar22 = *(undefined8 *)(param_1 + 0x90);
  pvStack_148 = (void *)((ulong)pvStack_148 & 0xffffffff);
  local_138 = local_138 & 0xffffffff;
  local_b8 = 0;
  uStack_b0 = 0;
  uStack_e8 = 0;
  uStack_128 = uStack_128 & 0xffffffff;
  uStack_118 = CONCAT44(0x3f800000,(undefined4)uStack_118);
  local_a8 = 4;
  local_e0 = 0;
  local_d8 = 4;
  local_100 = &local_150;
  local_f0 = &local_150;
  local_d0 = param_2;
  local_c0 = param_2;
  FUN_007c8bbc(&local_100,&local_d0,&local_110);
  fVar28 = *(float *)((long)param_2 + 0x30);
  fVar38 = *(float *)((long)param_2 + 0x34);
  fVar16 = (float)local_150;
  fVar17 = local_150._4_4_;
  fVar42 = *(float *)((long)param_2 + 0x38);
  fVar43 = (float)local_138;
  fVar49 = (float)uStack_128;
  fVar51 = (float)local_130;
  fVar46 = local_130._4_4_;
  lVar8 = (long)(int)uVar3;
  fVar29 = (float)local_140;
  fVar35 = local_140._4_4_;
  local_140 = (void *)0x0;
  fVar18 = pvStack_148._0_4_;
  local_150 = (void *)0x0;
  pvStack_148 = (void *)0x0;
  if (uVar3 != 0) {
    if ((int)uVar3 < 0) {
                    /* try { // try from 00e2b090 to 00e2b097 has its CatchHandler @ 00e2b098 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_150);
    }
    __size = lVar8 * 8;
                    /* try { // try from 00e2ab80 to 00e2ab8f has its CatchHandler @ 00e2b098 */
    iVar5 = posix_memalign((void **)&local_d0,0x10,__size);
    local_150 = local_d0;
    if (iVar5 != 0) {
      local_150 = (void *)0x0;
    }
    local_140 = (void *)((long)local_150 + lVar8 * 8);
    pvVar1 = (void *)(__size + (long)local_150);
    memset(local_150,0,__size);
    pvStack_148 = pvVar1;
  }
  if (0 < iVar4) {
    fVar36 = fVar27 * fVar44 - fVar33 * fVar12;
    fVar34 = fVar33 * fVar26 - fVar27 * fVar11;
    fVar37 = fVar11 * fVar12 - fVar26 * fVar44;
    fVar39 = (float)uVar21;
    fVar40 = (float)((ulong)uVar21 >> 0x20);
    fVar41 = (float)uVar24;
    fVar45 = (float)uVar20;
    fVar47 = (float)((ulong)uVar20 >> 0x20);
    fVar48 = (float)uVar23;
    fVar58 = (fVar42 * -fVar46 - fVar38 * fVar35) - fVar17 * fVar28;
    fVar62 = (fVar42 * -fVar49 - fVar38 * fVar43) - fVar18 * fVar28;
    fVar56 = (fVar42 * -fVar51 - fVar29 * fVar38) - fVar28 * fVar16;
    fVar28 = (float)uVar31;
    fVar61 = fVar18 * fVar39 + fVar17 * fVar45 + fVar16 * fVar28;
    fVar59 = fVar43 * fVar39 + fVar35 * fVar45 + fVar29 * fVar28;
    fVar60 = fVar49 * fVar39 + fVar46 * fVar45 + fVar51 * fVar28;
    fVar38 = (float)((ulong)uVar31 >> 0x20);
    fVar53 = fVar49 * fVar40 + fVar46 * fVar47 + fVar51 * fVar38;
    fVar42 = (float)uVar32;
    fVar54 = fVar49 * fVar41 + fVar46 * fVar48 + fVar51 * fVar42;
    fVar50 = fVar43 * fVar40 + fVar35 * fVar47 + fVar29 * fVar38;
    fVar51 = 1.0 / (fVar34 + fVar13 * (fVar14 + fVar37 * fVar36 * fVar15));
    fVar57 = fVar18 * fVar40 + fVar17 * fVar47 + fVar16 * fVar38;
    fVar55 = fVar18 * fVar41 + fVar17 * fVar48 + fVar16 * fVar42;
    fVar52 = fVar43 * fVar41 + fVar35 * fVar48 + fVar29 * fVar42;
    fVar43 = fVar51 * (fVar27 * fVar15 - fVar26 * fVar14);
    fVar34 = fVar34 * fVar51;
    fVar36 = fVar36 * fVar51;
    fVar16 = fVar51 * (fVar26 * fVar13 - fVar15 * fVar12);
    fVar17 = fVar51 * (fVar12 * fVar14 - fVar27 * fVar13);
    NEON_fmov(0x3f800000,4);
    fVar18 = (float)uVar22 + fVar62 * fVar39 + fVar58 * fVar45 + fVar56 * fVar28;
    fVar29 = (float)((ulong)uVar22 >> 0x20) + fVar62 * fVar40 + fVar58 * fVar47 + fVar56 * fVar38;
    fVar35 = (float)uVar25 + fVar62 * fVar41 + fVar58 * fVar48 + fVar56 * fVar42;
    iVar5 = 0;
    uVar6 = lVar8 + 3U & 0xfffffffffffffffc;
    fVar37 = fVar37 * fVar51;
    fVar46 = fVar51 * (fVar14 * fVar11 - fVar33 * fVar15);
    fVar49 = fVar51 * (fVar15 * fVar44 - fVar11 * fVar13);
    fVar51 = fVar51 * (fVar13 * fVar33 - fVar44 * fVar14);
    do {
      pvVar1 = local_150;
      if ((param_6 & 1) == 0) {
        if (0 < (int)uVar3) {
          fVar11 = (float)iVar5;
          uVar9 = 0;
          lVar8 = uVar10 << 0x20;
          do {
            fVar12 = (float)(int)uVar9;
            fVar13 = fVar34 + fVar12 * (fVar37 + fVar11 * fVar36);
            fVar14 = fVar43 + fVar12 * (fVar16 + fVar11 * fVar17);
            fVar12 = fVar46 + fVar12 * (fVar49 + fVar11 * fVar51);
            local_d0 = (void *)CONCAT44(fVar29 + fVar57 * fVar13 + fVar50 * fVar14 + fVar53 * fVar12
                                        ,fVar18 + fVar61 * fVar13 + fVar59 * fVar14 +
                                                  fVar60 * fVar12);
            fVar12 = fVar35 + fVar55 * fVar13 + fVar52 * fVar14 + fVar54 * fVar12;
            local_c8 = (void *)CONCAT44(local_c8._4_4_,fVar12);
            uVar30 = 0xbf800000;
            uVar19 = 0xbf800000;
            if (0.0001 <= fVar12) {
                    /* try { // try from 00e2afa4 to 00e2afb3 has its CatchHandler @ 00e2b0b8 */
              FUN_00e9bba4(&local_100,param_1,&local_d0);
              uVar30 = (undefined4)local_100;
              uVar19 = local_100._4_4_;
            }
            lVar7 = lVar8 >> 0x1e;
            lVar8 = lVar8 + 0x100000000;
            *(undefined4 *)((long)local_150 + uVar9 * 4) = uVar30;
            uVar9 = uVar9 + 1;
            *(undefined4 *)((long)local_150 + lVar7) = uVar19;
          } while (uVar10 != uVar9);
        }
        lVar8 = (long)pvStack_148 - (long)local_150;
        if ((lVar8 == -4) || ((local_150 == (void *)0x0 && (lVar8 != 0)))) goto LAB_00e2b038;
        FUN_00e29304(iVar5,param_4,param_5,lVar8 >> 2);
      }
      else {
        if (((long)pvStack_148 - (long)local_150 == -4) ||
           ((local_150 == (void *)0x0 && (pvStack_148 != (void *)0x0)))) {
LAB_00e2b038:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        pvVar2 = (void *)((long)local_150 + uVar6 * 4);
        local_d0 = (void *)CONCAT44((int)uVar6,uVar3);
        local_c8 = local_150;
        local_c0 = pvVar2;
        if (0 < (int)uVar3) {
          fVar11 = (float)iVar5;
          uVar9 = 0;
          do {
            fVar12 = (float)(int)uVar9;
            fVar13 = fVar34 + fVar12 * (fVar37 + fVar11 * fVar36);
            fVar14 = fVar43 + fVar12 * (fVar16 + fVar11 * fVar17);
            fVar12 = fVar46 + fVar12 * (fVar49 + fVar11 * fVar51);
            local_100 = (undefined8 *)
                        CONCAT44(fVar29 + fVar57 * fVar13 + fVar50 * fVar14 + fVar53 * fVar12,
                                 fVar18 + fVar61 * fVar13 + fVar59 * fVar14 + fVar60 * fVar12);
            local_f8 = fVar35 + fVar55 * fVar13 + fVar52 * fVar14 + fVar54 * fVar12;
            uVar30 = 0xbf800000;
            uVar19 = 0xbf800000;
            if (0.0001 <= local_f8) {
                    /* try { // try from 00e2aee8 to 00e2aef7 has its CatchHandler @ 00e2b0b4 */
              FUN_00e9bba4(&local_110,param_1,&local_100);
              uVar30 = uStack_10c;
              uVar19 = local_110;
            }
            lVar8 = uVar9 * 4;
            uVar9 = uVar9 + 1;
            *(undefined4 *)((long)pvVar1 + lVar8) = uVar19;
            *(undefined4 *)((long)pvVar2 + lVar8) = uVar30;
          } while (uVar10 != uVar9);
        }
                    /* try { // try from 00e2afdc to 00e2afef has its CatchHandler @ 00e2b0b0 */
        FUN_00e29468(iVar5,param_4,param_5,&local_d0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar4);
  }
  if (local_150 != (void *)0x0) {
    pvStack_148 = local_150;
    free(local_150);
  }
  return;
}


// ==== 00e2b0d4  FUN_00e2b0d4  size=1364

void FUN_00e2b0d4(long *param_1,float *param_2,long param_3,float *param_4,long param_5,int *param_6
                 )

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar20 [16];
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
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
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
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined8 uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined8 uVar56;
  float fVar57;
  float fVar58;
  float local_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_898;
  float fStack_894;
  float local_890;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  float local_880;
  float fStack_87c;
  float fStack_878;
  float fStack_874;
  int local_868;
  int iStack_864;
  long *local_860;
  long lStack_858;
  long local_850 [96];
  float local_550 [5];
  float local_53c;
  float local_538;
  undefined4 local_534;
  float local_530;
  float local_52c;
  float local_528;
  undefined4 local_524;
  undefined4 local_514;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  float *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  if ((((*(long *)(param_5 + 0x18) != 1) || (*(long *)(param_5 + 0x10) != *(long *)(param_5 + 8)))
      || (*(long *)(param_6 + 6) != 1)) || (*(long *)(param_6 + 4) != *(long *)(param_6 + 2))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"srcImage.is_contiguous() && tgtImage.is_contiguous()",&DAT_0040e0d9,0);
  }
  FUN_00e29b54(param_2,param_3);
  uVar2 = *(ulong *)(param_6 + 2);
  if ((uVar2 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"tgtImage.width() % kVectorization == 0","image stride must be 16-byte aligned",
                 0x24);
  }
  if ((*(byte *)(param_6 + 8) & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"reinterpret_cast<uintptr_t>(tgtImage.data()) % kVectorization == 0",
                 "image allocation must be 16-byte aligned",0x28);
  }
  fVar6 = param_4[4];
  fVar28 = param_4[5];
  iVar1 = *param_6;
  fVar32 = param_4[7];
  fVar30 = param_4[8];
  fVar31 = param_4[6];
  fVar27 = *param_4;
  fVar29 = param_4[1];
  fVar33 = param_4[2];
  fVar26 = param_4[3];
  local_550[3] = 0.0;
  local_534 = 0;
  local_850[3] = 0;
  local_850[4] = 0;
  local_524 = 0;
  local_514 = 0x3f800000;
  local_850[5] = 4;
  local_b0 = 0;
  local_b8 = (float *)0x0;
  local_a8 = 4;
  local_850[0] = param_3;
  local_850[2] = param_3;
  local_d0 = local_550;
  local_c0 = local_550;
  FUN_007c8bbc(&local_d0,local_850,&local_868);
  local_868 = (int)uVar2;
  if (0x60 < local_868) {
    uVar52 = FUN_01920e78(0x10);
                    /* try { // try from 00e2b604 to 00e2b60f has its CatchHandler @ 00e2b628 */
    FUN_019114c0(uVar52,"Target width must be <= 96");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar52,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  fVar13 = *(float *)(param_3 + 0x30);
  fVar45 = *(float *)(param_3 + 0x34);
  fVar48 = *(float *)(param_3 + 0x38);
  fVar23 = *param_2;
  fVar34 = param_2[4];
  fVar37 = param_2[8];
  uVar3 = (long)local_868 + 3U & 0xfffffffffffffffc;
  iStack_864 = (int)uVar3;
  local_b8 = local_550 + (long)iStack_864 * 2;
  local_c0 = local_550 + uVar3;
  lStack_858 = (long)local_850 + uVar3 * 4;
  local_d0 = (float *)(CONCAT44((int)((long)local_868 + 3U),local_868) & 0xfffffffcffffffff);
  if (0 < iVar1) {
    local_860 = local_850;
    local_c8 = local_550;
    if (local_868 < 1) {
      iVar5 = 0;
      do {
        (**(code **)(*param_1 + 0xf8))(param_1,&local_d0,&local_868);
        FUN_00e29468(iVar5,param_5,param_6,&local_868);
        iVar5 = iVar5 + 1;
      } while (iVar1 != iVar5);
    }
    else {
      uVar52 = NEON_rev64(*(undefined8 *)(param_2 + 9),4);
      uVar56 = NEON_rev64(*(undefined8 *)(param_2 + 5),4);
      fVar46 = (fVar48 * -local_528 - fVar45 * local_538) - local_550[2] * fVar13;
      fVar50 = (float)uVar52;
      fVar53 = (float)((ulong)uVar52 >> 0x20);
      fVar58 = (fVar48 * -local_52c - fVar45 * local_53c) - local_550[1] * fVar13;
      fVar54 = (float)uVar56;
      fVar57 = (float)((ulong)uVar56 >> 0x20);
      fVar13 = (fVar48 * -local_530 - local_550[4] * fVar45) - fVar13 * local_550[0];
      uVar52 = NEON_rev64(*(undefined8 *)(param_2 + 1),4);
      fVar24 = (float)uVar52;
      fVar25 = (float)((ulong)uVar52 >> 0x20);
      fVar36 = local_550[0] + fVar23 * (local_550[1] + fVar34 * local_550[2] * fVar37);
      fVar43 = fVar50 * local_550[2] + fVar54 * local_550[1] + fVar24 * local_550[0];
      fVar44 = fVar53 * local_550[2] + fVar57 * local_550[1] + fVar25 * local_550[0];
      fVar21 = local_550[4] + fVar23 * (local_53c + fVar34 * local_538 * fVar37);
      fVar41 = fVar50 * local_538 + fVar54 * local_53c + fVar24 * local_550[4];
      fVar42 = fVar53 * local_538 + fVar57 * local_53c + fVar25 * local_550[4];
      fVar22 = local_530 + fVar23 * (local_52c + fVar34 * local_528 * fVar37);
      fVar38 = fVar50 * local_528 + fVar54 * local_52c + fVar24 * local_530;
      fVar39 = fVar53 * local_528 + fVar57 * local_52c + fVar25 * local_530;
      fVar45 = fVar32 * fVar26 - fVar6 * fVar31;
      fVar48 = fVar6 * fVar30 - fVar32 * fVar28;
      fVar35 = fVar28 * fVar31 - fVar30 * fVar26;
      fVar55 = 1.0 / (fVar48 + fVar27 * (fVar29 + fVar35 * fVar45 * fVar33));
      fVar47 = (fVar28 * fVar29 - fVar6 * fVar33) * fVar55;
      fVar40 = (fVar32 * fVar33 - fVar30 * fVar29) * fVar55;
      fVar49 = (fVar26 * fVar33 - fVar28 * fVar27) * fVar55;
      fVar33 = (fVar30 * fVar27 - fVar31 * fVar33) * fVar55;
      fVar51 = (fVar6 * fVar27 - fVar26 * fVar29) * fVar55;
      fVar6 = (fVar31 * fVar29 - fVar32 * fVar27) * fVar55;
      uVar52 = NEON_rev64(*(undefined8 *)(param_2 + 0xd),4);
      fVar48 = fVar48 * fVar55;
      fVar35 = fVar35 * fVar55;
      fVar45 = fVar45 * fVar55;
      fVar30 = fVar48 + fVar36 * (fVar40 + fVar21 * fVar47 * fVar22);
      fVar31 = fVar38 * fVar47 + fVar41 * fVar40 + fVar43 * fVar48;
      fVar32 = fVar39 * fVar47 + fVar42 * fVar40 + fVar44 * fVar48;
      fVar26 = fVar35 + fVar36 * (fVar33 + fVar21 * fVar49 * fVar22);
      fVar27 = fVar45 + fVar36 * (fVar6 + fVar21 * fVar51 * fVar22);
      fVar28 = fVar38 * fVar51 + fVar41 * fVar6 + fVar43 * fVar45;
      fVar29 = fVar39 * fVar51 + fVar42 * fVar6 + fVar44 * fVar45;
      fVar6 = fVar36 + (fVar21 + fVar22 * 0.0 * 0.0) * 0.0 +
              fVar13 + fVar23 * (fVar58 + fVar34 * fVar46 * fVar37) + param_2[0xc];
      auVar10._0_4_ =
           (float)uVar52 + fVar50 * fVar46 + fVar54 * fVar58 + fVar24 * fVar13 +
           fVar38 * 0.0 + fVar41 * 0.0 + fVar43 * 0.0;
      auVar10._4_4_ =
           (float)((ulong)uVar52 >> 0x20) + fVar53 * fVar46 + fVar57 * fVar58 + fVar25 * fVar13 +
           fVar39 * 0.0 + fVar42 * 0.0 + fVar44 * 0.0;
      auVar10._8_8_ = 0;
      auVar20._4_12_ = SUB1612(ZEXT816(0),4);
      auVar20._0_4_ = fVar26;
      auVar8._4_4_ = fVar6;
      auVar8._0_4_ = auVar10._0_4_;
      auVar8._8_4_ = auVar10._4_4_;
      auVar8._12_4_ = 0;
      auVar7 = NEON_ext(auVar8,auVar8,0xc,1);
      auVar8 = NEON_ext(auVar7,auVar10,8,1);
      fVar13 = fVar38 * fVar49 + fVar41 * fVar33 + fVar43 * fVar35;
      fVar33 = fVar39 * fVar49 + fVar42 * fVar33 + fVar44 * fVar35;
      auVar15._4_4_ = fVar32;
      auVar15._0_4_ = fVar31;
      auVar15._8_8_ = 0;
      auVar7 = NEON_ext(ZEXT416((uint)fVar30),auVar15,8,1);
      auVar7 = NEON_ext(auVar7,ZEXT416((uint)fVar30),4,1);
      auVar14._4_4_ = fVar33;
      auVar14._0_4_ = fVar13;
      auVar14._8_8_ = 0;
      auVar15 = NEON_ext(auVar20,auVar14,8,1);
      auVar14 = NEON_ext(auVar15,auVar20,4,1);
      auVar16._4_12_ = auVar15._4_12_;
      auVar16._0_4_ = fVar28;
      auVar18._12_4_ = auVar15._12_4_;
      auVar18._0_8_ = auVar16._0_8_;
      auVar18._8_4_ = fVar29;
      auVar17._8_8_ = auVar18._8_8_;
      auVar17._4_4_ = fVar27;
      auVar17._0_4_ = fVar28;
      auVar19._0_12_ = auVar17._0_12_;
      auVar19._12_4_ = 0;
      auVar7 = NEON_rev64(auVar7,4);
      auVar20 = NEON_ext(auVar19,auVar19,0xc,1);
      auVar15 = NEON_ext(auVar7,auVar7,8,1);
      auVar7._4_4_ = fVar29;
      auVar7._0_4_ = fVar28;
      auVar7._8_8_ = 0;
      auVar20 = NEON_ext(auVar20,auVar7,8,1);
      auVar7 = NEON_rev64(auVar14,4);
      iVar5 = 0;
      auVar7 = NEON_ext(auVar7,auVar7,8,1);
      do {
        local_8b0 = auVar7._0_4_;
        fStack_8ac = auVar7._4_4_;
        fStack_8a8 = auVar7._8_4_;
        fStack_8a4 = auVar7._12_4_;
        fVar23 = (float)iVar5;
        lVar4 = 0;
        local_890 = auVar20._0_4_;
        fStack_88c = auVar20._4_4_;
        fStack_888 = auVar20._8_4_;
        fStack_884 = auVar20._12_4_;
        local_880 = auVar8._0_4_;
        fStack_87c = auVar8._4_4_;
        fStack_878 = auVar8._8_4_;
        fStack_874 = auVar8._12_4_;
        auVar9._0_8_ = CONCAT44(fStack_87c + fStack_88c + auVar15._4_4_ * 0.0 + fStack_8ac * fVar23,
                                local_880 + local_890 + auVar15._0_4_ * 0.0 + local_8b0 * fVar23);
        auVar9._8_4_ = fStack_878 + fStack_888 + fStack_898 + fStack_8a8 * fVar23;
        auVar9._12_4_ = fStack_874 + fStack_884 + fStack_894 + fStack_8a4 * fVar23;
        auVar14 = NEON_ext(auVar9,auVar9,8,1);
        auVar11._8_8_ = auVar9._8_8_;
        auVar11._0_8_ = auVar9._0_8_;
        auVar12._4_12_ = auVar11._4_12_;
        auVar12._0_4_ = (float)auVar14._0_4_;
        do {
          *(float *)((long)local_c8 + lVar4) = auVar9._0_4_;
          auVar9 = ZEXT416((uint)(fVar26 + fVar30 * 0.0 + fVar27 + fVar6 * 0.0 * 0.0 + auVar9._0_4_)
                          );
          fVar23 = auVar12._4_4_;
          *(float *)((long)local_c0 + lVar4) = fVar23;
          *(float *)((long)local_b8 + lVar4) = auVar12._0_4_;
          lVar4 = lVar4 + 4;
          auVar12._0_4_ = fVar31 + fVar13 * 0.0 + auVar10._0_4_ * 0.0 + fVar28 * 0.0 + auVar12._0_4_
          ;
          auVar12._4_4_ = fVar32 + fVar33 * 0.0 + auVar10._4_4_ * 0.0 + fVar29 * 0.0 + fVar23;
          auVar12._8_8_ = 0;
        } while ((uVar2 & 0xffffffff) * 4 - lVar4 != 0);
        (**(code **)(*param_1 + 0xf8))(param_1,&local_d0,&local_868);
        FUN_00e29468(iVar5,param_5,param_6,&local_868);
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar1);
    }
  }
  return;
}


// ==== 00e2b63c  FUN_00e2b63c  size=304

undefined8 * FUN_00e2b63c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *__ptr;
  undefined8 *puVar10;
  
  plVar8 = (long *)*param_1;
  __ptr = (undefined8 *)plVar8[1];
  if (__ptr == (undefined8 *)plVar8[2]) {
    puVar10 = (undefined8 *)*plVar8;
    lVar5 = (long)__ptr - (long)puVar10 >> 2;
    uVar1 = lVar5 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar8);
    }
    if (uVar1 <= (ulong)(lVar5 * 0x5555555555555556)) {
      uVar1 = lVar5 * 0x5555555555555556;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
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
    uVar2 = *(undefined4 *)(param_2 + 1);
    puVar6 = (undefined8 *)(lVar3 + lVar5 * 4);
    *puVar6 = *param_2;
    lVar5 = (long)puVar6 + 0xc;
    *(undefined4 *)(puVar6 + 1) = uVar2;
    puVar7 = puVar6;
    if (__ptr != puVar10) {
      do {
        puVar9 = (undefined8 *)((long)__ptr + -0xc);
        uVar2 = *(undefined4 *)((long)__ptr + -4);
        puVar6 = (undefined8 *)((long)puVar7 + -0xc);
        *puVar6 = *puVar9;
        *(undefined4 *)((long)puVar7 + -4) = uVar2;
        puVar7 = puVar6;
        __ptr = puVar9;
      } while (puVar10 != puVar9);
      __ptr = (undefined8 *)*plVar8;
    }
    *plVar8 = (long)puVar6;
    plVar8[1] = lVar5;
    plVar8[2] = lVar3 + uVar1 * 0xc;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  else {
    uVar4 = *param_2;
    *(undefined4 *)(__ptr + 1) = *(undefined4 *)(param_2 + 1);
    *__ptr = uVar4;
    plVar8[1] = (long)__ptr + 0xc;
  }
  return param_1;
}


// ==== 00e2b76c  FUN_00e2b76c  size=668

void FUN_00e2b76c(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar4 = *(float **)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  **(float **)*param_1 = *pfVar4 + *pfVar3 * (pfVar4[3] + pfVar3[1] * pfVar4[6] * pfVar3[2]);
  lVar1 = *(long *)param_1[1];
  pfVar4 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 4) =
       *(float *)(lVar1 + 4) +
       *pfVar4 * (*(float *)(lVar1 + 0x10) + pfVar4[1] * *(float *)(lVar1 + 0x1c) * pfVar4[2]);
  lVar1 = *(long *)param_1[1];
  pfVar4 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 8) =
       *(float *)(lVar1 + 8) +
       *pfVar4 * (*(float *)(lVar1 + 0x14) + pfVar4[1] * *(float *)(lVar1 + 0x20) * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  pfVar3 = (float *)*plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 4);
  *(float *)(*(long *)*param_1 + 0x10) =
       *pfVar3 + *pfVar4 * (pfVar3[3] + pfVar4[1] * pfVar3[6] * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  lVar1 = *plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 4);
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(lVar1 + 4) +
       *pfVar4 * (*(float *)(lVar1 + 0x10) + pfVar4[1] * *(float *)(lVar1 + 0x1c) * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  lVar1 = *plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 4);
  *(float *)(*(long *)*param_1 + 0x18) =
       *(float *)(lVar1 + 8) +
       *pfVar4 * (*(float *)(lVar1 + 0x14) + pfVar4[1] * *(float *)(lVar1 + 0x20) * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  pfVar3 = (float *)*plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 8);
  *(float *)(*(long *)*param_1 + 0x20) =
       *pfVar3 + *pfVar4 * (pfVar3[3] + pfVar4[1] * pfVar3[6] * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  lVar1 = *plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 8);
  *(float *)(*(long *)*param_1 + 0x24) =
       *(float *)(lVar1 + 4) +
       *pfVar4 * (*(float *)(lVar1 + 0x10) + pfVar4[1] * *(float *)(lVar1 + 0x1c) * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  lVar1 = *plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 8);
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(lVar1 + 8) +
       *pfVar4 * (*(float *)(lVar1 + 0x14) + pfVar4[1] * *(float *)(lVar1 + 0x20) * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  pfVar4 = (float *)*plVar2;
  pfVar3 = (float *)(plVar2[1] + plVar2[6] * 0xc);
  *(float *)(*(long *)*param_1 + 0x30) =
       *pfVar4 + *pfVar3 * (pfVar4[3] + pfVar3[1] * pfVar4[6] * pfVar3[2]);
  plVar2 = (long *)param_1[1];
  lVar1 = *plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 0xc);
  *(float *)(*(long *)*param_1 + 0x34) =
       *(float *)(lVar1 + 4) +
       *pfVar4 * (*(float *)(lVar1 + 0x10) + pfVar4[1] * *(float *)(lVar1 + 0x1c) * pfVar4[2]);
  plVar2 = (long *)param_1[1];
  lVar1 = *plVar2;
  pfVar4 = (float *)(plVar2[1] + plVar2[6] * 0xc);
  *(float *)(*(long *)*param_1 + 0x38) =
       *(float *)(lVar1 + 8) +
       *pfVar4 * (*(float *)(lVar1 + 0x14) + pfVar4[1] * *(float *)(lVar1 + 0x20) * pfVar4[2]);
  return;
}


// ==== 00e2ba08  FUN_00e2ba08  size=340

void FUN_00e2ba08(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar3 >> 7;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 6;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xfffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 7);
  }
  puVar5 = (undefined8 *)(lVar4 + lVar8 * 0x80);
  *puVar5 = *param_2;
  uVar11 = param_2[2];
  uVar10 = param_2[5];
  uVar9 = param_2[4];
  puVar5[3] = param_2[3];
  puVar5[2] = uVar11;
  puVar5[5] = uVar10;
  puVar5[4] = uVar9;
  uVar11 = param_2[6];
  uVar10 = param_2[9];
  uVar9 = param_2[8];
  puVar5[7] = param_2[7];
  puVar5[6] = uVar11;
  puVar5[9] = uVar10;
  puVar5[8] = uVar9;
  uVar10 = param_2[0xb];
  uVar9 = param_2[10];
  uVar12 = param_2[0xd];
  uVar11 = param_2[0xc];
  *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  puVar2 = puVar5 + 0x10;
  puVar5[0xb] = uVar10;
  puVar5[10] = uVar9;
  puVar5[0xd] = uVar12;
  puVar5[0xc] = uVar11;
  if (__ptr != pvVar3) {
    lVar8 = 0;
    do {
      lVar7 = lVar8 + -0x80;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x80) = *(undefined8 *)((long)__ptr + lVar8 + -0x80);
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x70);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x68) = *(undefined8 *)((long)__ptr + lVar8 + -0x68);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x70) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x60);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x58) = *(undefined8 *)((long)__ptr + lVar8 + -0x58);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x60) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x50);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x48) = *(undefined8 *)((long)__ptr + lVar8 + -0x48);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x50) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x40);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x38) = *(undefined8 *)((long)__ptr + lVar8 + -0x38);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x40) = uVar9;
      uVar10 = *(undefined8 *)((long)__ptr + lVar8 + -0x28);
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x30);
      uVar12 = *(undefined8 *)((long)__ptr + lVar8 + -0x18);
      uVar11 = *(undefined8 *)((long)__ptr + lVar8 + -0x20);
      *(undefined4 *)((long)puVar5 + lVar8 + -0x10) = *(undefined4 *)((long)__ptr + lVar8 + -0x10);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x28) = uVar10;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x30) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x18) = uVar12;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x20) = uVar11;
      lVar8 = lVar7;
    } while ((long)pvVar3 - (long)__ptr != lVar7);
    __ptr = (void *)*param_1;
    puVar5 = (undefined8 *)((long)puVar5 + lVar7);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x80;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00e2bb5c  FUN_00e2bb5c  size=1872

void FUN_00e2bb5c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined8 local_f0 [2];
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
  undefined4 local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
LAB_00e2bb9c:
  puVar10 = param_2 + -0x10;
  puVar7 = param_1;
LAB_00e2bba8:
  param_1 = puVar7;
  lVar8 = (long)param_2 - (long)param_1;
  uVar6 = lVar8 >> 7;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_00e2c064_caseD_0;
  case 2:
    uVar6 = (*(code *)*param_3)(puVar10,param_1);
    if ((uVar6 & 1) != 0) {
      uVar9 = *param_1;
      uVar20 = param_1[3];
      uVar19 = param_1[2];
      uVar22 = param_1[5];
      uVar21 = param_1[4];
      uVar24 = param_1[7];
      uVar23 = param_1[6];
      uVar26 = param_1[9];
      uVar25 = param_1[8];
      *param_1 = param_2[-0x10];
      uVar18 = param_2[-0xe];
      uVar28 = param_1[0xb];
      uVar27 = param_1[10];
      uVar30 = param_1[0xd];
      uVar29 = param_1[0xc];
      uVar31 = *(undefined4 *)(param_1 + 0xe);
      param_1[3] = param_2[-0xd];
      param_1[2] = uVar18;
      uVar18 = param_2[-0xc];
      param_1[5] = param_2[-0xb];
      param_1[4] = uVar18;
      uVar18 = param_2[-10];
      param_1[7] = param_2[-9];
      param_1[6] = uVar18;
      uVar18 = param_2[-8];
      param_1[9] = param_2[-7];
      param_1[8] = uVar18;
      uVar18 = param_2[-6];
      param_1[0xb] = param_2[-5];
      param_1[10] = uVar18;
      uVar18 = param_2[-4];
      param_2[-5] = uVar28;
      param_2[-6] = uVar27;
      param_1[0xd] = param_2[-3];
      param_1[0xc] = uVar18;
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + -2);
      param_2[-0x10] = uVar9;
      param_2[-0xd] = uVar20;
      param_2[-0xe] = uVar19;
      param_2[-0xb] = uVar22;
      param_2[-0xc] = uVar21;
      param_2[-9] = uVar24;
      param_2[-10] = uVar23;
      param_2[-7] = uVar26;
      param_2[-8] = uVar25;
      param_2[-5] = uVar28;
      param_2[-6] = uVar27;
      param_2[-3] = uVar30;
      param_2[-4] = uVar29;
      *(undefined4 *)(param_2 + -2) = uVar31;
    }
    goto switchD_00e2c064_caseD_0;
  case 3:
    FUN_00e2c2ac(param_1,param_1 + 0x10,puVar10,param_3);
    goto switchD_00e2c064_caseD_0;
  case 4:
    FUN_00e2c57c(param_1,param_1 + 0x10,param_1 + 0x20,puVar10,param_3);
    goto switchD_00e2c064_caseD_0;
  case 5:
    FUN_00e2c758(param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,puVar10,param_3);
    goto switchD_00e2c064_caseD_0;
  }
  if (lVar8 < 0x380) {
    FUN_00e2c2ac(param_1,param_1 + 0x10,param_1 + 0x20,param_3);
    if (param_1 + 0x30 == param_2) goto switchD_00e2c064_caseD_0;
    lVar8 = 0;
    puVar7 = param_1 + 0x30;
    puVar10 = param_1 + 0x20;
    goto LAB_00e2c1c8;
  }
  uVar5 = uVar6;
  if ((long)uVar6 < 0) {
    uVar5 = uVar6 + 1;
  }
  puVar7 = param_1 + (uVar5 & 0x3fffffffffffffe) * 8;
  if (lVar8 < 0x1f381) {
    iVar4 = FUN_00e2c2ac(param_1,puVar7,puVar10,param_3);
  }
  else {
    uVar5 = uVar6 + 3;
    if (-1 < (long)uVar6) {
      uVar5 = uVar6;
    }
    iVar4 = FUN_00e2c758(param_1,param_1 + (uVar5 & 0x7fffffffffffffc) * 4,puVar7,
                         puVar7 + (uVar5 & 0x7fffffffffffffc) * 4,puVar10,param_3);
  }
  uVar6 = (*(code *)*param_3)(param_1,puVar7);
  puVar11 = param_2 + -0x20;
  if ((uVar6 & 1) == 0) {
    do {
      puVar13 = puVar11;
      if (param_1 == puVar13) {
        puVar11 = param_1 + 0x10;
        uVar6 = (*(code *)*param_3)(param_1,puVar10);
        if ((uVar6 & 1) != 0) goto LAB_00e2bf68;
        if (puVar11 == puVar10) goto switchD_00e2c064_caseD_0;
        puVar11 = param_1 + 0x20;
        goto LAB_00e2bed8;
      }
      uVar6 = (*(code *)*param_3)(puVar13,puVar7);
      puVar11 = puVar13 + -0x10;
    } while ((uVar6 & 1) == 0);
    uVar9 = *param_1;
    uVar19 = param_1[3];
    uVar18 = param_1[2];
    uVar21 = param_1[5];
    uVar20 = param_1[4];
    uVar23 = param_1[7];
    uVar22 = param_1[6];
    uVar25 = param_1[9];
    uVar24 = param_1[8];
    uVar27 = param_1[0xb];
    uVar26 = param_1[10];
    uVar29 = param_1[0xd];
    uVar28 = param_1[0xc];
    uVar31 = *(undefined4 *)(param_1 + 0xe);
    iVar4 = iVar4 + 1;
    *param_1 = *puVar13;
    uVar30 = puVar13[2];
    param_1[3] = puVar13[3];
    param_1[2] = uVar30;
    uVar30 = puVar13[4];
    param_1[5] = puVar13[5];
    param_1[4] = uVar30;
    uVar30 = puVar13[6];
    param_1[7] = puVar13[7];
    param_1[6] = uVar30;
    uVar30 = puVar13[8];
    param_1[9] = puVar13[9];
    param_1[8] = uVar30;
    uVar30 = puVar13[10];
    param_1[0xb] = puVar13[0xb];
    param_1[10] = uVar30;
    uVar30 = puVar13[0xc];
    puVar13[0xb] = uVar27;
    puVar13[10] = uVar26;
    param_1[0xd] = puVar13[0xd];
    param_1[0xc] = uVar30;
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(puVar13 + 0xe);
    *puVar13 = uVar9;
    puVar13[3] = uVar19;
    puVar13[2] = uVar18;
    puVar13[5] = uVar21;
    puVar13[4] = uVar20;
    puVar13[7] = uVar23;
    puVar13[6] = uVar22;
    puVar13[9] = uVar25;
    puVar13[8] = uVar24;
    puVar13[0xb] = uVar27;
    puVar13[10] = uVar26;
    puVar13[0xd] = uVar29;
    puVar13[0xc] = uVar28;
    *(undefined4 *)(puVar13 + 0xe) = uVar31;
    puVar11 = param_1 + 0x10;
    if (puVar13 <= puVar11) goto LAB_00e2bc50;
LAB_00e2bcfc:
    while( true ) {
      puVar12 = puVar11 + -0x10;
      do {
        puVar14 = puVar12;
        puVar12 = puVar14 + 0x10;
        uVar6 = (*(code *)*param_3)(puVar12,puVar7);
      } while ((uVar6 & 1) != 0);
      puVar11 = puVar14 + 0x20;
      puVar17 = puVar13 + 0xe;
      do {
        puVar16 = puVar17;
        puVar17 = puVar16 + -0x10;
        uVar6 = (*(code *)*param_3)(puVar16 + -0x1e,puVar7);
      } while ((uVar6 & 1) == 0);
      puVar13 = puVar16 + -0x1e;
      if (puVar13 < puVar12) break;
      uVar9 = *puVar12;
      uVar20 = puVar14[0x13];
      uVar19 = puVar14[0x12];
      uVar22 = puVar14[0x15];
      uVar21 = puVar14[0x14];
      uVar24 = puVar14[0x17];
      uVar23 = puVar14[0x16];
      uVar26 = puVar14[0x19];
      uVar25 = puVar14[0x18];
      *puVar12 = puVar16[-0x1e];
      uVar18 = puVar16[-0x1c];
      uVar28 = puVar14[0x1b];
      uVar27 = puVar14[0x1a];
      uVar30 = puVar14[0x1d];
      uVar29 = puVar14[0x1c];
      uVar31 = *(undefined4 *)(puVar14 + 0x1e);
      puVar14[0x13] = puVar16[-0x1b];
      puVar14[0x12] = uVar18;
      uVar18 = puVar16[-0x1a];
      iVar4 = iVar4 + 1;
      puVar1 = puVar13;
      if (puVar7 != puVar12) {
        puVar1 = puVar7;
      }
      puVar14[0x15] = puVar16[-0x19];
      puVar14[0x14] = uVar18;
      uVar18 = puVar16[-0x18];
      puVar14[0x17] = puVar16[-0x17];
      puVar14[0x16] = uVar18;
      uVar18 = puVar16[-0x16];
      puVar14[0x19] = puVar16[-0x15];
      puVar14[0x18] = uVar18;
      uVar18 = puVar16[-0x14];
      puVar14[0x1b] = puVar16[-0x13];
      puVar14[0x1a] = uVar18;
      uVar18 = puVar16[-0x12];
      puVar16[-0x13] = uVar28;
      puVar16[-0x14] = uVar27;
      puVar14[0x1d] = puVar16[-0x11];
      puVar14[0x1c] = uVar18;
      *(undefined4 *)(puVar14 + 0x1e) = *(undefined4 *)puVar17;
      puVar16[-0x1e] = uVar9;
      puVar16[-0x1b] = uVar20;
      puVar16[-0x1c] = uVar19;
      puVar16[-0x19] = uVar22;
      puVar16[-0x1a] = uVar21;
      puVar16[-0x17] = uVar24;
      puVar16[-0x18] = uVar23;
      puVar16[-0x15] = uVar26;
      puVar16[-0x16] = uVar25;
      puVar16[-0x13] = uVar28;
      puVar16[-0x14] = uVar27;
      puVar16[-0x11] = uVar30;
      puVar16[-0x12] = uVar29;
      *(undefined4 *)puVar17 = uVar31;
      puVar7 = puVar1;
    }
    if (puVar12 != puVar7) {
LAB_00e2bdd4:
      uVar6 = (*(code *)*param_3)(puVar7,puVar12);
      if ((uVar6 & 1) != 0) {
        uVar9 = *puVar12;
        uVar20 = puVar12[3];
        uVar19 = puVar12[2];
        uVar22 = puVar12[5];
        uVar21 = puVar12[4];
        uVar24 = puVar12[7];
        uVar23 = puVar12[6];
        uVar26 = puVar12[9];
        uVar25 = puVar12[8];
        *puVar12 = *puVar7;
        uVar18 = puVar7[2];
        uVar28 = puVar12[0xb];
        uVar27 = puVar12[10];
        uVar30 = puVar12[0xd];
        uVar29 = puVar12[0xc];
        uVar31 = *(undefined4 *)(puVar12 + 0xe);
        iVar4 = iVar4 + 1;
        puVar12[3] = puVar7[3];
        puVar12[2] = uVar18;
        uVar18 = puVar7[4];
        puVar12[5] = puVar7[5];
        puVar12[4] = uVar18;
        uVar18 = puVar7[6];
        puVar12[7] = puVar7[7];
        puVar12[6] = uVar18;
        uVar18 = puVar7[8];
        puVar12[9] = puVar7[9];
        puVar12[8] = uVar18;
        uVar18 = puVar7[10];
        puVar12[0xb] = puVar7[0xb];
        puVar12[10] = uVar18;
        uVar18 = puVar7[0xc];
        puVar7[0xb] = uVar28;
        puVar7[10] = uVar27;
        puVar12[0xd] = puVar7[0xd];
        puVar12[0xc] = uVar18;
        *(undefined4 *)(puVar12 + 0xe) = *(undefined4 *)(puVar7 + 0xe);
        *puVar7 = uVar9;
        puVar7[3] = uVar20;
        puVar7[2] = uVar19;
        puVar7[5] = uVar22;
        puVar7[4] = uVar21;
        puVar7[7] = uVar24;
        puVar7[6] = uVar23;
        puVar7[9] = uVar26;
        puVar7[8] = uVar25;
        puVar7[0xb] = uVar28;
        puVar7[10] = uVar27;
        puVar7[0xd] = uVar30;
        puVar7[0xc] = uVar29;
        *(undefined4 *)(puVar7 + 0xe) = uVar31;
      }
    }
  }
  else {
    puVar11 = param_1 + 0x10;
    puVar13 = puVar10;
    if (puVar11 < puVar10) goto LAB_00e2bcfc;
LAB_00e2bc50:
    puVar12 = param_1 + 0x10;
    if (puVar12 != puVar7) goto LAB_00e2bdd4;
  }
  if (iVar4 == 0) {
    uVar6 = FUN_00e2c9c0(param_1,puVar12,param_3);
    uVar5 = FUN_00e2c9c0(puVar12 + 0x10,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_00e2c044;
    puVar7 = puVar12 + 0x10;
    if ((uVar6 & 1) != 0) goto LAB_00e2bba8;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    FUN_00e2bb5c(puVar12 + 0x10,param_2,param_3);
    param_2 = puVar12;
    goto LAB_00e2bb9c;
  }
  FUN_00e2bb5c(param_1,puVar12,param_3);
  puVar7 = puVar12 + 0x10;
  goto LAB_00e2bba8;
LAB_00e2bed8:
  uVar6 = (*(code *)*param_3)(param_1,puVar11 + -0x10);
  if ((uVar6 & 1) != 0) goto LAB_00e2befc;
  puVar11 = puVar11 + 0x10;
  if (param_2 == puVar11) goto switchD_00e2c064_caseD_0;
  goto LAB_00e2bed8;
LAB_00e2befc:
  uVar9 = puVar11[-0x10];
  uVar20 = puVar11[-0xd];
  uVar19 = puVar11[-0xe];
  uVar22 = puVar11[-0xb];
  uVar21 = puVar11[-0xc];
  uVar24 = puVar11[-9];
  uVar23 = puVar11[-10];
  uVar26 = puVar11[-7];
  uVar25 = puVar11[-8];
  puVar11[-0x10] = param_2[-0x10];
  uVar18 = param_2[-0xe];
  uVar28 = puVar11[-5];
  uVar27 = puVar11[-6];
  uVar30 = puVar11[-3];
  uVar29 = puVar11[-4];
  uVar31 = *(undefined4 *)(puVar11 + -2);
  puVar11[-0xd] = param_2[-0xd];
  puVar11[-0xe] = uVar18;
  uVar18 = param_2[-0xc];
  puVar11[-0xb] = param_2[-0xb];
  puVar11[-0xc] = uVar18;
  uVar18 = param_2[-10];
  puVar11[-9] = param_2[-9];
  puVar11[-10] = uVar18;
  uVar18 = param_2[-8];
  puVar11[-7] = param_2[-7];
  puVar11[-8] = uVar18;
  uVar18 = param_2[-6];
  puVar11[-5] = param_2[-5];
  puVar11[-6] = uVar18;
  uVar18 = param_2[-4];
  param_2[-5] = uVar28;
  param_2[-6] = uVar27;
  puVar11[-3] = param_2[-3];
  puVar11[-4] = uVar18;
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)(param_2 + -2);
  param_2[-0x10] = uVar9;
  param_2[-0xd] = uVar20;
  param_2[-0xe] = uVar19;
  param_2[-0xb] = uVar22;
  param_2[-0xc] = uVar21;
  param_2[-9] = uVar24;
  param_2[-10] = uVar23;
  param_2[-7] = uVar26;
  param_2[-8] = uVar25;
  param_2[-5] = uVar28;
  param_2[-6] = uVar27;
  param_2[-3] = uVar30;
  param_2[-4] = uVar29;
  *(undefined4 *)(param_2 + -2) = uVar31;
LAB_00e2bf68:
  puVar13 = puVar10;
  if (puVar11 == puVar10) goto switchD_00e2c064_caseD_0;
  while( true ) {
    puVar7 = puVar11 + -0x10;
    do {
      puVar12 = puVar7;
      puVar7 = puVar12 + 0x10;
      uVar6 = (*(code *)*param_3)(param_1,puVar7);
    } while ((uVar6 & 1) == 0);
    puVar11 = puVar12 + 0x20;
    puVar13 = puVar13 + 0xe;
    do {
      puVar14 = puVar13;
      puVar13 = puVar14 + -0x10;
      uVar6 = (*(code *)*param_3)(param_1,puVar14 + -0x1e);
    } while ((uVar6 & 1) != 0);
    if (puVar14 + -0x1e <= puVar7) break;
    uVar9 = *puVar7;
    uVar20 = puVar12[0x13];
    uVar19 = puVar12[0x12];
    uVar22 = puVar12[0x15];
    uVar21 = puVar12[0x14];
    uVar24 = puVar12[0x17];
    uVar23 = puVar12[0x16];
    uVar26 = puVar12[0x19];
    uVar25 = puVar12[0x18];
    *puVar7 = puVar14[-0x1e];
    uVar18 = puVar14[-0x1c];
    uVar28 = puVar12[0x1b];
    uVar27 = puVar12[0x1a];
    uVar30 = puVar12[0x1d];
    uVar29 = puVar12[0x1c];
    uVar31 = *(undefined4 *)(puVar12 + 0x1e);
    puVar12[0x13] = puVar14[-0x1b];
    puVar12[0x12] = uVar18;
    uVar18 = puVar14[-0x1a];
    puVar12[0x15] = puVar14[-0x19];
    puVar12[0x14] = uVar18;
    uVar18 = puVar14[-0x18];
    puVar12[0x17] = puVar14[-0x17];
    puVar12[0x16] = uVar18;
    uVar18 = puVar14[-0x16];
    puVar12[0x19] = puVar14[-0x15];
    puVar12[0x18] = uVar18;
    uVar18 = puVar14[-0x14];
    puVar12[0x1b] = puVar14[-0x13];
    puVar12[0x1a] = uVar18;
    uVar18 = puVar14[-0x12];
    puVar14[-0x13] = uVar28;
    puVar14[-0x14] = uVar27;
    puVar12[0x1d] = puVar14[-0x11];
    puVar12[0x1c] = uVar18;
    *(undefined4 *)(puVar12 + 0x1e) = *(undefined4 *)puVar13;
    puVar14[-0x1e] = uVar9;
    puVar14[-0x1b] = uVar20;
    puVar14[-0x1c] = uVar19;
    puVar14[-0x19] = uVar22;
    puVar14[-0x1a] = uVar21;
    puVar14[-0x17] = uVar24;
    puVar14[-0x18] = uVar23;
    puVar14[-0x15] = uVar26;
    puVar14[-0x16] = uVar25;
    puVar14[-0x13] = uVar28;
    puVar14[-0x14] = uVar27;
    puVar14[-0x11] = uVar30;
    puVar14[-0x12] = uVar29;
    *(undefined4 *)puVar13 = uVar31;
    puVar13 = puVar14 + -0x1e;
  }
  goto LAB_00e2bba8;
LAB_00e2c044:
  param_2 = puVar12;
  if ((uVar6 & 1) != 0) goto switchD_00e2c064_caseD_0;
  goto LAB_00e2bb9c;
LAB_00e2c1c8:
  do {
    puVar11 = puVar7;
    uVar6 = (*(code *)*param_3)(puVar11,puVar10);
    if ((uVar6 & 1) != 0) {
      local_f0[0] = *puVar11;
      uStack_d8 = puVar11[3];
      local_e0 = puVar11[2];
      uStack_c8 = puVar11[5];
      local_d0 = puVar11[4];
      uStack_b8 = puVar11[7];
      local_c0 = puVar11[6];
      uStack_a8 = puVar11[9];
      local_b0 = puVar11[8];
      local_80 = *(undefined4 *)(puVar11 + 0xe);
      uStack_98 = puVar11[0xb];
      local_a0 = puVar11[10];
      uStack_88 = puVar11[0xd];
      local_90 = puVar11[0xc];
      lVar3 = lVar8;
      do {
        lVar15 = lVar3;
        *(undefined8 *)((long)param_1 + lVar15 + 0x198) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x118);
        *(undefined8 *)((long)param_1 + lVar15 + 400) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x110);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1a8) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x128);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1a0) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x120);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1b8) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x138);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1b0) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x130);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1c8) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x148);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1c0) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x140);
        uVar18 = *(undefined8 *)((long)param_1 + lVar15 + 0x1d8);
        uVar9 = *(undefined8 *)((long)param_1 + lVar15 + 0x1d0);
        uVar20 = *(undefined8 *)((long)param_1 + lVar15 + 0x1e8);
        uVar19 = *(undefined8 *)((long)param_1 + lVar15 + 0x1e0);
        *(undefined8 *)((long)param_1 + lVar15 + 0x180) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x100);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1d8) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x158);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1d0) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x150);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1e8) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x168);
        *(undefined8 *)((long)param_1 + lVar15 + 0x1e0) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x160);
        uVar31 = *(undefined4 *)((long)param_1 + lVar15 + 0x170);
        *(undefined8 *)((long)param_1 + lVar15 + 0x158) = uVar18;
        *(undefined8 *)((long)param_1 + lVar15 + 0x150) = uVar9;
        *(undefined8 *)((long)param_1 + lVar15 + 0x168) = uVar20;
        *(undefined8 *)((long)param_1 + lVar15 + 0x160) = uVar19;
        *(undefined4 *)((long)param_1 + lVar15 + 0x170) =
             *(undefined4 *)((long)param_1 + lVar15 + 0x1f0);
        *(undefined4 *)((long)param_1 + lVar15 + 0x1f0) = uVar31;
        puVar7 = param_1;
        if (lVar15 == -0x100) goto LAB_00e2c178;
        uVar6 = (*(code *)*param_3)(local_f0,(long)param_1 + lVar15 + 0x80);
        lVar3 = lVar15 + -0x80;
      } while ((uVar6 & 1) != 0);
      puVar7 = (undefined8 *)((long)param_1 + lVar15 + 0x100);
LAB_00e2c178:
      *puVar7 = local_f0[0];
      *(undefined8 *)((long)param_1 + lVar15 + 0x118) = uStack_d8;
      *(undefined8 *)((long)param_1 + lVar15 + 0x110) = local_e0;
      *(undefined8 *)((long)param_1 + lVar15 + 0x128) = uStack_c8;
      *(undefined8 *)((long)param_1 + lVar15 + 0x120) = local_d0;
      *(undefined8 *)((long)param_1 + lVar15 + 0x138) = uStack_b8;
      *(undefined8 *)((long)param_1 + lVar15 + 0x130) = local_c0;
      *(undefined8 *)((long)param_1 + lVar15 + 0x148) = uStack_a8;
      *(undefined8 *)((long)param_1 + lVar15 + 0x140) = local_b0;
      *(undefined8 *)((long)param_1 + lVar15 + 0x158) = uStack_98;
      *(undefined8 *)((long)param_1 + lVar15 + 0x150) = local_a0;
      *(undefined8 *)((long)param_1 + lVar15 + 0x168) = uStack_88;
      *(undefined8 *)((long)param_1 + lVar15 + 0x160) = local_90;
      *(undefined4 *)(puVar7 + 0xe) = local_80;
    }
    lVar8 = lVar8 + 0x80;
    puVar7 = puVar11 + 0x10;
    puVar10 = puVar11;
  } while (puVar11 + 0x10 != param_2);
switchD_00e2c064_caseD_0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e2c2ac  FUN_00e2c2ac  size=720

undefined8
FUN_00e2c2ac(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar1 = (*(code *)*param_4)(param_2,param_1);
  uVar2 = (*(code *)*param_4)(param_3,param_2);
  if ((uVar1 & 1) == 0) {
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    uVar3 = *param_2;
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar9 = param_2[5];
    uVar8 = param_2[4];
    uVar11 = param_2[7];
    uVar10 = param_2[6];
    uVar13 = param_2[9];
    uVar12 = param_2[8];
    *param_2 = *param_3;
    uVar5 = param_3[2];
    uVar15 = param_2[0xb];
    uVar14 = param_2[10];
    uVar17 = param_2[0xd];
    uVar16 = param_2[0xc];
    uVar4 = *(undefined4 *)(param_2 + 0xe);
    param_2[3] = param_3[3];
    param_2[2] = uVar5;
    uVar5 = param_3[4];
    param_2[5] = param_3[5];
    param_2[4] = uVar5;
    uVar5 = param_3[6];
    param_2[7] = param_3[7];
    param_2[6] = uVar5;
    uVar5 = param_3[8];
    param_2[9] = param_3[9];
    param_2[8] = uVar5;
    uVar5 = param_3[10];
    param_2[0xb] = param_3[0xb];
    param_2[10] = uVar5;
    uVar5 = param_3[0xc];
    param_3[0xb] = uVar15;
    param_3[10] = uVar14;
    param_2[0xd] = param_3[0xd];
    param_2[0xc] = uVar5;
    *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_3 + 0xe);
    *param_3 = uVar3;
    param_3[3] = uVar7;
    param_3[2] = uVar6;
    param_3[5] = uVar9;
    param_3[4] = uVar8;
    param_3[7] = uVar11;
    param_3[6] = uVar10;
    param_3[9] = uVar13;
    param_3[8] = uVar12;
    param_3[0xb] = uVar15;
    param_3[10] = uVar14;
    param_3[0xd] = uVar17;
    param_3[0xc] = uVar16;
    *(undefined4 *)(param_3 + 0xe) = uVar4;
    uVar1 = (*(code *)*param_4)(param_2,param_1);
    if ((uVar1 & 1) == 0) {
      return 1;
    }
    uVar3 = *param_1;
    uVar7 = param_1[3];
    uVar6 = param_1[2];
    uVar9 = param_1[5];
    uVar8 = param_1[4];
    uVar11 = param_1[7];
    uVar10 = param_1[6];
    uVar13 = param_1[9];
    uVar12 = param_1[8];
    *param_1 = *param_2;
    uVar5 = param_2[2];
    uVar15 = param_1[0xb];
    uVar14 = param_1[10];
    uVar17 = param_1[0xd];
    uVar16 = param_1[0xc];
    uVar4 = *(undefined4 *)(param_1 + 0xe);
    param_1[3] = param_2[3];
    param_1[2] = uVar5;
    uVar5 = param_2[4];
    param_1[5] = param_2[5];
    param_1[4] = uVar5;
    uVar5 = param_2[6];
    param_1[7] = param_2[7];
    param_1[6] = uVar5;
    uVar5 = param_2[8];
    param_1[9] = param_2[9];
    param_1[8] = uVar5;
    uVar5 = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1[10] = uVar5;
    uVar5 = param_2[0xc];
    param_2[0xb] = uVar15;
    param_2[10] = uVar14;
    param_1[0xd] = param_2[0xd];
    param_1[0xc] = uVar5;
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
    *param_2 = uVar3;
    param_2[3] = uVar7;
    param_2[2] = uVar6;
    param_2[5] = uVar9;
    param_2[4] = uVar8;
    param_2[7] = uVar11;
    param_2[6] = uVar10;
    param_2[9] = uVar13;
    param_2[8] = uVar12;
    param_2[0xb] = uVar15;
    param_2[10] = uVar14;
    param_2[0xd] = uVar17;
    param_2[0xc] = uVar16;
    *(undefined4 *)(param_2 + 0xe) = uVar4;
  }
  else {
    uVar3 = *param_1;
    uVar16 = param_1[3];
    uVar15 = param_1[2];
    uVar14 = param_1[5];
    uVar13 = param_1[4];
    uVar12 = param_1[7];
    uVar11 = param_1[6];
    uVar10 = param_1[9];
    uVar9 = param_1[8];
    uVar8 = param_1[0xb];
    uVar7 = param_1[10];
    uVar6 = param_1[0xd];
    uVar5 = param_1[0xc];
    uVar4 = *(undefined4 *)(param_1 + 0xe);
    if ((uVar2 & 1) != 0) {
      *param_1 = *param_3;
      uVar17 = param_3[2];
      param_1[3] = param_3[3];
      param_1[2] = uVar17;
      uVar17 = param_3[4];
      param_1[5] = param_3[5];
      param_1[4] = uVar17;
      uVar17 = param_3[6];
      param_1[7] = param_3[7];
      param_1[6] = uVar17;
      uVar17 = param_3[8];
      param_1[9] = param_3[9];
      param_1[8] = uVar17;
      uVar17 = param_3[10];
      param_1[0xb] = param_3[0xb];
      param_1[10] = uVar17;
      uVar17 = param_3[0xc];
      param_3[0xb] = uVar8;
      param_3[10] = uVar7;
      param_1[0xd] = param_3[0xd];
      param_1[0xc] = uVar17;
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_3 + 0xe);
      *param_3 = uVar3;
      param_3[3] = uVar16;
      param_3[2] = uVar15;
      param_3[5] = uVar14;
      param_3[4] = uVar13;
      param_3[7] = uVar12;
      param_3[6] = uVar11;
      param_3[9] = uVar10;
      param_3[8] = uVar9;
      param_3[0xb] = uVar8;
      param_3[10] = uVar7;
      param_3[0xd] = uVar6;
      param_3[0xc] = uVar5;
      *(undefined4 *)(param_3 + 0xe) = uVar4;
      return 1;
    }
    *param_1 = *param_2;
    uVar17 = param_2[2];
    param_1[3] = param_2[3];
    param_1[2] = uVar17;
    uVar17 = param_2[4];
    param_1[5] = param_2[5];
    param_1[4] = uVar17;
    uVar17 = param_2[6];
    param_1[7] = param_2[7];
    param_1[6] = uVar17;
    uVar17 = param_2[8];
    param_1[9] = param_2[9];
    param_1[8] = uVar17;
    uVar17 = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1[10] = uVar17;
    uVar17 = param_2[0xc];
    param_2[0xb] = uVar8;
    param_2[10] = uVar7;
    param_1[0xd] = param_2[0xd];
    param_1[0xc] = uVar17;
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
    *param_2 = uVar3;
    param_2[3] = uVar16;
    param_2[2] = uVar15;
    param_2[5] = uVar14;
    param_2[4] = uVar13;
    param_2[7] = uVar12;
    param_2[6] = uVar11;
    param_2[9] = uVar10;
    param_2[8] = uVar9;
    param_2[0xb] = uVar8;
    param_2[10] = uVar7;
    param_2[0xd] = uVar6;
    param_2[0xc] = uVar5;
    *(undefined4 *)(param_2 + 0xe) = uVar4;
    uVar1 = (*(code *)*param_4)(param_3,param_2);
    if ((uVar1 & 1) == 0) {
      return 1;
    }
    uVar3 = *param_2;
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar9 = param_2[5];
    uVar8 = param_2[4];
    uVar11 = param_2[7];
    uVar10 = param_2[6];
    uVar13 = param_2[9];
    uVar12 = param_2[8];
    *param_2 = *param_3;
    uVar5 = param_3[2];
    uVar15 = param_2[0xb];
    uVar14 = param_2[10];
    uVar17 = param_2[0xd];
    uVar16 = param_2[0xc];
    uVar4 = *(undefined4 *)(param_2 + 0xe);
    param_2[3] = param_3[3];
    param_2[2] = uVar5;
    uVar5 = param_3[4];
    param_2[5] = param_3[5];
    param_2[4] = uVar5;
    uVar5 = param_3[6];
    param_2[7] = param_3[7];
    param_2[6] = uVar5;
    uVar5 = param_3[8];
    param_2[9] = param_3[9];
    param_2[8] = uVar5;
    uVar5 = param_3[10];
    param_2[0xb] = param_3[0xb];
    param_2[10] = uVar5;
    uVar5 = param_3[0xc];
    param_3[0xb] = uVar15;
    param_3[10] = uVar14;
    param_2[0xd] = param_3[0xd];
    param_2[0xc] = uVar5;
    *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_3 + 0xe);
    *param_3 = uVar3;
    param_3[3] = uVar7;
    param_3[2] = uVar6;
    param_3[5] = uVar9;
    param_3[4] = uVar8;
    param_3[7] = uVar11;
    param_3[6] = uVar10;
    param_3[9] = uVar13;
    param_3[8] = uVar12;
    param_3[0xb] = uVar15;
    param_3[10] = uVar14;
    param_3[0xd] = uVar17;
    param_3[0xc] = uVar16;
    *(undefined4 *)(param_3 + 0xe) = uVar4;
  }
  return 2;
}


// ==== 00e2c57c  FUN_00e2c57c  size=476

int FUN_00e2c57c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
  iVar1 = FUN_00e2c2ac();
  uVar2 = (*(code *)*param_5)(param_4,param_3);
  if ((uVar2 & 1) != 0) {
    uVar3 = *param_3;
    uVar6 = param_3[3];
    uVar5 = param_3[2];
    uVar8 = param_3[5];
    uVar7 = param_3[4];
    uVar10 = param_3[7];
    uVar9 = param_3[6];
    uVar12 = param_3[9];
    uVar11 = param_3[8];
    *param_3 = *param_4;
    uVar4 = param_4[2];
    uVar14 = param_3[0xb];
    uVar13 = param_3[10];
    uVar16 = param_3[0xd];
    uVar15 = param_3[0xc];
    uVar17 = *(undefined4 *)(param_3 + 0xe);
    param_3[3] = param_4[3];
    param_3[2] = uVar4;
    uVar4 = param_4[4];
    param_3[5] = param_4[5];
    param_3[4] = uVar4;
    uVar4 = param_4[6];
    param_3[7] = param_4[7];
    param_3[6] = uVar4;
    uVar4 = param_4[8];
    param_3[9] = param_4[9];
    param_3[8] = uVar4;
    uVar4 = param_4[10];
    param_3[0xb] = param_4[0xb];
    param_3[10] = uVar4;
    uVar4 = param_4[0xc];
    param_4[0xb] = uVar14;
    param_4[10] = uVar13;
    param_3[0xd] = param_4[0xd];
    param_3[0xc] = uVar4;
    *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(param_4 + 0xe);
    *param_4 = uVar3;
    param_4[3] = uVar6;
    param_4[2] = uVar5;
    param_4[5] = uVar8;
    param_4[4] = uVar7;
    param_4[7] = uVar10;
    param_4[6] = uVar9;
    param_4[9] = uVar12;
    param_4[8] = uVar11;
    param_4[0xb] = uVar14;
    param_4[10] = uVar13;
    param_4[0xd] = uVar16;
    param_4[0xc] = uVar15;
    *(undefined4 *)(param_4 + 0xe) = uVar17;
    uVar2 = (*(code *)*param_5)(param_3,param_2);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar3 = *param_2;
      uVar6 = param_2[3];
      uVar5 = param_2[2];
      uVar8 = param_2[5];
      uVar7 = param_2[4];
      uVar10 = param_2[7];
      uVar9 = param_2[6];
      uVar12 = param_2[9];
      uVar11 = param_2[8];
      *param_2 = *param_3;
      uVar4 = param_3[2];
      uVar14 = param_2[0xb];
      uVar13 = param_2[10];
      uVar16 = param_2[0xd];
      uVar15 = param_2[0xc];
      uVar17 = *(undefined4 *)(param_2 + 0xe);
      param_2[3] = param_3[3];
      param_2[2] = uVar4;
      uVar4 = param_3[4];
      param_2[5] = param_3[5];
      param_2[4] = uVar4;
      uVar4 = param_3[6];
      param_2[7] = param_3[7];
      param_2[6] = uVar4;
      uVar4 = param_3[8];
      param_2[9] = param_3[9];
      param_2[8] = uVar4;
      uVar4 = param_3[10];
      param_2[0xb] = param_3[0xb];
      param_2[10] = uVar4;
      uVar4 = param_3[0xc];
      param_3[0xb] = uVar14;
      param_3[10] = uVar13;
      param_2[0xd] = param_3[0xd];
      param_2[0xc] = uVar4;
      *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_3 + 0xe);
      *param_3 = uVar3;
      param_3[3] = uVar6;
      param_3[2] = uVar5;
      param_3[5] = uVar8;
      param_3[4] = uVar7;
      param_3[7] = uVar10;
      param_3[6] = uVar9;
      param_3[9] = uVar12;
      param_3[8] = uVar11;
      param_3[0xb] = uVar14;
      param_3[10] = uVar13;
      param_3[0xd] = uVar16;
      param_3[0xc] = uVar15;
      *(undefined4 *)(param_3 + 0xe) = uVar17;
      uVar2 = (*(code *)*param_5)(param_2,param_1);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar3 = *param_1;
        uVar6 = param_1[3];
        uVar5 = param_1[2];
        uVar8 = param_1[5];
        uVar7 = param_1[4];
        uVar10 = param_1[7];
        uVar9 = param_1[6];
        uVar12 = param_1[9];
        uVar11 = param_1[8];
        *param_1 = *param_2;
        uVar4 = param_2[2];
        uVar14 = param_1[0xb];
        uVar13 = param_1[10];
        uVar16 = param_1[0xd];
        uVar15 = param_1[0xc];
        uVar17 = *(undefined4 *)(param_1 + 0xe);
        iVar1 = iVar1 + 3;
        param_1[3] = param_2[3];
        param_1[2] = uVar4;
        uVar4 = param_2[4];
        param_1[5] = param_2[5];
        param_1[4] = uVar4;
        uVar4 = param_2[6];
        param_1[7] = param_2[7];
        param_1[6] = uVar4;
        uVar4 = param_2[8];
        param_1[9] = param_2[9];
        param_1[8] = uVar4;
        uVar4 = param_2[10];
        param_1[0xb] = param_2[0xb];
        param_1[10] = uVar4;
        uVar4 = param_2[0xc];
        param_2[0xb] = uVar14;
        param_2[10] = uVar13;
        param_1[0xd] = param_2[0xd];
        param_1[0xc] = uVar4;
        *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
        *param_2 = uVar3;
        param_2[3] = uVar6;
        param_2[2] = uVar5;
        param_2[5] = uVar8;
        param_2[4] = uVar7;
        param_2[7] = uVar10;
        param_2[6] = uVar9;
        param_2[9] = uVar12;
        param_2[8] = uVar11;
        param_2[0xb] = uVar14;
        param_2[10] = uVar13;
        param_2[0xd] = uVar16;
        param_2[0xc] = uVar15;
        *(undefined4 *)(param_2 + 0xe) = uVar17;
      }
    }
  }
  return iVar1;
}


// ==== 00e2c758  FUN_00e2c758  size=616

int FUN_00e2c758(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5,undefined8 *param_6)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
  iVar1 = FUN_00e2c57c();
  uVar2 = (*(code *)*param_6)(param_5,param_4);
  if ((uVar2 & 1) != 0) {
    uVar3 = *param_4;
    uVar6 = param_4[3];
    uVar5 = param_4[2];
    uVar8 = param_4[5];
    uVar7 = param_4[4];
    uVar10 = param_4[7];
    uVar9 = param_4[6];
    uVar12 = param_4[9];
    uVar11 = param_4[8];
    *param_4 = *param_5;
    uVar4 = param_5[2];
    uVar14 = param_4[0xb];
    uVar13 = param_4[10];
    uVar16 = param_4[0xd];
    uVar15 = param_4[0xc];
    uVar17 = *(undefined4 *)(param_4 + 0xe);
    param_4[3] = param_5[3];
    param_4[2] = uVar4;
    uVar4 = param_5[4];
    param_4[5] = param_5[5];
    param_4[4] = uVar4;
    uVar4 = param_5[6];
    param_4[7] = param_5[7];
    param_4[6] = uVar4;
    uVar4 = param_5[8];
    param_4[9] = param_5[9];
    param_4[8] = uVar4;
    uVar4 = param_5[10];
    param_4[0xb] = param_5[0xb];
    param_4[10] = uVar4;
    uVar4 = param_5[0xc];
    param_5[0xb] = uVar14;
    param_5[10] = uVar13;
    param_4[0xd] = param_5[0xd];
    param_4[0xc] = uVar4;
    *(undefined4 *)(param_4 + 0xe) = *(undefined4 *)(param_5 + 0xe);
    *param_5 = uVar3;
    param_5[3] = uVar6;
    param_5[2] = uVar5;
    param_5[5] = uVar8;
    param_5[4] = uVar7;
    param_5[7] = uVar10;
    param_5[6] = uVar9;
    param_5[9] = uVar12;
    param_5[8] = uVar11;
    param_5[0xb] = uVar14;
    param_5[10] = uVar13;
    param_5[0xd] = uVar16;
    param_5[0xc] = uVar15;
    *(undefined4 *)(param_5 + 0xe) = uVar17;
    uVar2 = (*(code *)*param_6)(param_4,param_3);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar3 = *param_3;
      uVar6 = param_3[3];
      uVar5 = param_3[2];
      uVar8 = param_3[5];
      uVar7 = param_3[4];
      uVar10 = param_3[7];
      uVar9 = param_3[6];
      uVar12 = param_3[9];
      uVar11 = param_3[8];
      *param_3 = *param_4;
      uVar4 = param_4[2];
      uVar14 = param_3[0xb];
      uVar13 = param_3[10];
      uVar16 = param_3[0xd];
      uVar15 = param_3[0xc];
      uVar17 = *(undefined4 *)(param_3 + 0xe);
      param_3[3] = param_4[3];
      param_3[2] = uVar4;
      uVar4 = param_4[4];
      param_3[5] = param_4[5];
      param_3[4] = uVar4;
      uVar4 = param_4[6];
      param_3[7] = param_4[7];
      param_3[6] = uVar4;
      uVar4 = param_4[8];
      param_3[9] = param_4[9];
      param_3[8] = uVar4;
      uVar4 = param_4[10];
      param_3[0xb] = param_4[0xb];
      param_3[10] = uVar4;
      uVar4 = param_4[0xc];
      param_4[0xb] = uVar14;
      param_4[10] = uVar13;
      param_3[0xd] = param_4[0xd];
      param_3[0xc] = uVar4;
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(param_4 + 0xe);
      *param_4 = uVar3;
      param_4[3] = uVar6;
      param_4[2] = uVar5;
      param_4[5] = uVar8;
      param_4[4] = uVar7;
      param_4[7] = uVar10;
      param_4[6] = uVar9;
      param_4[9] = uVar12;
      param_4[8] = uVar11;
      param_4[0xb] = uVar14;
      param_4[10] = uVar13;
      param_4[0xd] = uVar16;
      param_4[0xc] = uVar15;
      *(undefined4 *)(param_4 + 0xe) = uVar17;
      uVar2 = (*(code *)*param_6)(param_3,param_2);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar3 = *param_2;
        uVar6 = param_2[3];
        uVar5 = param_2[2];
        uVar8 = param_2[5];
        uVar7 = param_2[4];
        uVar10 = param_2[7];
        uVar9 = param_2[6];
        uVar12 = param_2[9];
        uVar11 = param_2[8];
        *param_2 = *param_3;
        uVar4 = param_3[2];
        uVar14 = param_2[0xb];
        uVar13 = param_2[10];
        uVar16 = param_2[0xd];
        uVar15 = param_2[0xc];
        uVar17 = *(undefined4 *)(param_2 + 0xe);
        param_2[3] = param_3[3];
        param_2[2] = uVar4;
        uVar4 = param_3[4];
        param_2[5] = param_3[5];
        param_2[4] = uVar4;
        uVar4 = param_3[6];
        param_2[7] = param_3[7];
        param_2[6] = uVar4;
        uVar4 = param_3[8];
        param_2[9] = param_3[9];
        param_2[8] = uVar4;
        uVar4 = param_3[10];
        param_2[0xb] = param_3[0xb];
        param_2[10] = uVar4;
        uVar4 = param_3[0xc];
        param_3[0xb] = uVar14;
        param_3[10] = uVar13;
        param_2[0xd] = param_3[0xd];
        param_2[0xc] = uVar4;
        *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_3 + 0xe);
        *param_3 = uVar3;
        param_3[3] = uVar6;
        param_3[2] = uVar5;
        param_3[5] = uVar8;
        param_3[4] = uVar7;
        param_3[7] = uVar10;
        param_3[6] = uVar9;
        param_3[9] = uVar12;
        param_3[8] = uVar11;
        param_3[0xb] = uVar14;
        param_3[10] = uVar13;
        param_3[0xd] = uVar16;
        param_3[0xc] = uVar15;
        *(undefined4 *)(param_3 + 0xe) = uVar17;
        uVar2 = (*(code *)*param_6)(param_2,param_1);
        if ((uVar2 & 1) == 0) {
          iVar1 = iVar1 + 3;
        }
        else {
          uVar3 = *param_1;
          uVar6 = param_1[3];
          uVar5 = param_1[2];
          uVar8 = param_1[5];
          uVar7 = param_1[4];
          uVar10 = param_1[7];
          uVar9 = param_1[6];
          uVar12 = param_1[9];
          uVar11 = param_1[8];
          *param_1 = *param_2;
          uVar4 = param_2[2];
          uVar14 = param_1[0xb];
          uVar13 = param_1[10];
          uVar16 = param_1[0xd];
          uVar15 = param_1[0xc];
          uVar17 = *(undefined4 *)(param_1 + 0xe);
          iVar1 = iVar1 + 4;
          param_1[3] = param_2[3];
          param_1[2] = uVar4;
          uVar4 = param_2[4];
          param_1[5] = param_2[5];
          param_1[4] = uVar4;
          uVar4 = param_2[6];
          param_1[7] = param_2[7];
          param_1[6] = uVar4;
          uVar4 = param_2[8];
          param_1[9] = param_2[9];
          param_1[8] = uVar4;
          uVar4 = param_2[10];
          param_1[0xb] = param_2[0xb];
          param_1[10] = uVar4;
          uVar4 = param_2[0xc];
          param_2[0xb] = uVar14;
          param_2[10] = uVar13;
          param_1[0xd] = param_2[0xd];
          param_1[0xc] = uVar4;
          *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
          *param_2 = uVar3;
          param_2[3] = uVar6;
          param_2[2] = uVar5;
          param_2[5] = uVar8;
          param_2[4] = uVar7;
          param_2[7] = uVar10;
          param_2[6] = uVar9;
          param_2[9] = uVar12;
          param_2[8] = uVar11;
          param_2[0xb] = uVar14;
          param_2[10] = uVar13;
          param_2[0xd] = uVar16;
          param_2[0xc] = uVar15;
          *(undefined4 *)(param_2 + 0xe) = uVar17;
        }
      }
    }
  }
  return iVar1;
}


// ==== 00e2c9c0  FUN_00e2c9c0  size=720

uint FUN_00e2c9c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint extraout_w9;
  uint uVar7;
  undefined8 uVar8;
  undefined8 extraout_x9;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 local_f0 [2];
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
  undefined4 local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = 1;
  switch((long)param_2 - (long)param_1 >> 7) {
  case 0:
  case 1:
    break;
  case 2:
    uVar3 = (*(code *)*param_3)(param_2 + -0x10,param_1);
    if ((uVar3 & 1) == 0) {
      uVar4 = 1;
    }
    else {
      uVar8 = *param_1;
      uVar16 = param_1[3];
      uVar15 = param_1[2];
      uVar18 = param_1[5];
      uVar17 = param_1[4];
      uVar20 = param_1[7];
      uVar19 = param_1[6];
      uVar22 = param_1[9];
      uVar21 = param_1[8];
      *param_1 = param_2[-0x10];
      uVar13 = param_2[-0xe];
      uVar24 = param_1[0xb];
      uVar23 = param_1[10];
      uVar26 = param_1[0xd];
      uVar25 = param_1[0xc];
      uVar14 = *(undefined4 *)(param_1 + 0xe);
      uVar4 = 1;
      param_1[3] = param_2[-0xd];
      param_1[2] = uVar13;
      uVar13 = param_2[-0xc];
      param_1[5] = param_2[-0xb];
      param_1[4] = uVar13;
      uVar13 = param_2[-10];
      param_1[7] = param_2[-9];
      param_1[6] = uVar13;
      uVar13 = param_2[-8];
      param_1[9] = param_2[-7];
      param_1[8] = uVar13;
      uVar13 = param_2[-6];
      param_1[0xb] = param_2[-5];
      param_1[10] = uVar13;
      uVar13 = param_2[-4];
      param_2[-5] = uVar24;
      param_2[-6] = uVar23;
      param_1[0xd] = param_2[-3];
      param_1[0xc] = uVar13;
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + -2);
      param_2[-0x10] = uVar8;
      param_2[-0xd] = uVar16;
      param_2[-0xe] = uVar15;
      param_2[-0xb] = uVar18;
      param_2[-0xc] = uVar17;
      param_2[-9] = uVar20;
      param_2[-10] = uVar19;
      param_2[-7] = uVar22;
      param_2[-8] = uVar21;
      param_2[-5] = uVar24;
      param_2[-6] = uVar23;
      param_2[-3] = uVar26;
      param_2[-4] = uVar25;
      *(undefined4 *)(param_2 + -2) = uVar14;
    }
    break;
  case 3:
    FUN_00e2c2ac(param_1,param_1 + 0x10,param_2 + -0x10,param_3);
    uVar4 = 1;
    break;
  case 4:
    FUN_00e2c57c(param_1,param_1 + 0x10,param_1 + 0x20,param_2 + -0x10,param_3);
    uVar4 = 1;
    break;
  case 5:
    FUN_00e2c758(param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,param_2 + -0x10,param_3);
    uVar4 = 1;
    break;
  default:
    FUN_00e2c2ac(param_1,param_1 + 0x10,param_1 + 0x20,param_3);
    uVar7 = extraout_w9;
    if (param_1 + 0x30 != param_2) {
      lVar10 = 0;
      iVar11 = 0;
      puVar5 = param_1 + 0x30;
      puVar9 = param_1 + 0x20;
      do {
        puVar6 = puVar5;
        uVar3 = (*(code *)*param_3)(puVar6,puVar9);
        uVar8 = extraout_x9;
        if ((uVar3 & 1) != 0) {
          local_f0[0] = *puVar6;
          uStack_d8 = puVar6[3];
          local_e0 = puVar6[2];
          uStack_c8 = puVar6[5];
          uStack_d0 = puVar6[4];
          uStack_b8 = puVar6[7];
          local_c0 = puVar6[6];
          uStack_a8 = puVar6[9];
          uStack_b0 = puVar6[8];
          local_80 = *(undefined4 *)(puVar6 + 0xe);
          uStack_98 = puVar6[0xb];
          local_a0 = puVar6[10];
          uStack_88 = puVar6[0xd];
          uStack_90 = puVar6[0xc];
          lVar2 = lVar10;
          do {
            lVar12 = lVar2;
            *(undefined8 *)((long)param_1 + lVar12 + 0x198) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x118);
            *(undefined8 *)((long)param_1 + lVar12 + 400) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x110);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1a8) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x128);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1a0) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x120);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1b8) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x138);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1b0) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x130);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1c8) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x148);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1c0) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x140);
            uVar13 = *(undefined8 *)((long)param_1 + lVar12 + 0x1d8);
            uVar8 = *(undefined8 *)((long)param_1 + lVar12 + 0x1d0);
            uVar16 = *(undefined8 *)((long)param_1 + lVar12 + 0x1e8);
            uVar15 = *(undefined8 *)((long)param_1 + lVar12 + 0x1e0);
            *(undefined8 *)((long)param_1 + lVar12 + 0x180) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x100);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1d8) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x158);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1d0) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x150);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1e8) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x168);
            *(undefined8 *)((long)param_1 + lVar12 + 0x1e0) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x160);
            uVar14 = *(undefined4 *)((long)param_1 + lVar12 + 0x170);
            *(undefined8 *)((long)param_1 + lVar12 + 0x158) = uVar13;
            *(undefined8 *)((long)param_1 + lVar12 + 0x150) = uVar8;
            *(undefined8 *)((long)param_1 + lVar12 + 0x168) = uVar16;
            *(undefined8 *)((long)param_1 + lVar12 + 0x160) = uVar15;
            *(undefined4 *)((long)param_1 + lVar12 + 0x170) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x1f0);
            *(undefined4 *)((long)param_1 + lVar12 + 0x1f0) = uVar14;
            puVar5 = param_1;
            if (lVar12 == -0x100) goto LAB_00e2cb00;
            uVar3 = (*(code *)*param_3)(local_f0,(long)param_1 + lVar12 + 0x80);
            lVar2 = lVar12 + -0x80;
          } while ((uVar3 & 1) != 0);
          puVar5 = (undefined8 *)((long)param_1 + lVar12 + 0x100);
LAB_00e2cb00:
          iVar11 = iVar11 + 1;
          *puVar5 = local_f0[0];
          *(undefined8 *)((long)param_1 + lVar12 + 0x118) = uStack_d8;
          *(undefined8 *)((long)param_1 + lVar12 + 0x110) = local_e0;
          *(undefined8 *)((long)param_1 + lVar12 + 0x128) = uStack_c8;
          *(undefined8 *)((long)param_1 + lVar12 + 0x120) = uStack_d0;
          *(undefined8 *)((long)param_1 + lVar12 + 0x138) = uStack_b8;
          *(undefined8 *)((long)param_1 + lVar12 + 0x130) = local_c0;
          *(undefined8 *)((long)param_1 + lVar12 + 0x148) = uStack_a8;
          *(undefined8 *)((long)param_1 + lVar12 + 0x140) = uStack_b0;
          *(undefined8 *)((long)param_1 + lVar12 + 0x158) = uStack_98;
          *(undefined8 *)((long)param_1 + lVar12 + 0x150) = local_a0;
          *(undefined8 *)((long)param_1 + lVar12 + 0x168) = uStack_88;
          *(undefined8 *)((long)param_1 + lVar12 + 0x160) = uStack_90;
          *(undefined4 *)(puVar5 + 0xe) = local_80;
          uVar8 = local_f0[0];
          if (iVar11 == 8) {
            uVar4 = 0;
            uVar7 = (uint)(puVar6 + 0x10 == param_2);
            goto LAB_00e2cc54;
          }
        }
        uVar7 = (uint)uVar8;
        lVar10 = lVar10 + 0x80;
        puVar5 = puVar6 + 0x10;
        puVar9 = puVar6;
      } while (puVar6 + 0x10 != param_2);
    }
    uVar4 = 1;
LAB_00e2cc54:
    uVar4 = uVar4 | uVar7;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


