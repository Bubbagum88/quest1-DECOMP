// module-objtrack part 1 of 1. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e6ce78  _INIT_657  [symbol]
//   0069c498  FUN_0069c498  [none]
//   0069c4b0  FUN_0069c4b0  [none]
//   00713220  FUN_00713220  [none]
//   007132e8  FUN_007132e8  [none]
//   00e6a97c  FUN_00e6a97c  [none]
//   00e6a9e8  FUN_00e6a9e8  [none]
//   00e6aae8  FUN_00e6aae8  [none]
//   00e6abb8  FUN_00e6abb8  [none]
//   00e6ac5c  FUN_00e6ac5c  [none]
//   00e6ae84  FUN_00e6ae84  [none]
//   00e6b1dc  FUN_00e6b1dc  [none]
//   00e6b294  FUN_00e6b294  [none]
//   00e6b3a8  FUN_00e6b3a8  [none]
//   00e6b4ec  FUN_00e6b4ec  [none]
//   00e6b5e4  FUN_00e6b5e4  [none]
//   00e6b6c8  FUN_00e6b6c8  [none]
//   00e6bf30  FUN_00e6bf30  [none]
//   00e6bf3c  FUN_00e6bf3c  [none]
//   00e6c264  FUN_00e6c264  [none]
//   00e6c36c  FUN_00e6c36c  [none]
//   00e6c7bc  FUN_00e6c7bc  [none]
//   00e6cf2c  FUN_00e6cf2c  [none]
//   00e6d3c4  FUN_00e6d3c4  [none]
//   00e6d52c  FUN_00e6d52c  [none]
//   00e6d62c  FUN_00e6d62c  [none]
//   016df6c8  FUN_016df6c8  [none]
//   016df94c  FUN_016df94c  [none]

// ==== 00e6ce78  _INIT_657  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_657(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  puVar5 = PTR_FUN_019972b0;
  DAT_019ccfc0 = 0x7ff8000000000000;
  DAT_019ccf98 = 0;
  uRam00000000019ccfa8 = 0x7ff8000000000000;
  _DAT_019ccfa0 = 0x7ff8000000000000;
  uRam00000000019ccfb8 = 0x7ff8000000000000;
  _DAT_019ccfb0 = 0x7ff8000000000000;
  DAT_019ccfe8 = 0x22;
  DAT_019ccff9 = 99;
  uRam00000000019ccff1 = s_keyboard_periodic_003ab99d._8_8_;
  _DAT_019ccfe9 = s_keyboard_periodic_003ab99d._0_8_;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019ccfe8,&PTR_LOOP_0192cc20);
  DAT_019ccfe0 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019ccfd8 = _UNK_0040f368;
  _DAT_019ccfd0 = _DAT_0040f360;
  uVar4 = s_keyboard_periodic_essential_00395246._19_8_;
  uVar3 = s_keyboard_periodic_essential_00395246._0_8_;
  uVar2 = CONCAT35(s_keyboard_periodic_essential_00395246._16_3_,
                   s_keyboard_periodic_essential_00395246._11_5_);
  uVar1 = CONCAT53(s_keyboard_periodic_essential_00395246._11_5_,
                   s_keyboard_periodic_essential_00395246._8_3_);
  DAT_019ccfe0[0x1b] = '\0';
  *(undefined8 *)(DAT_019ccfe0 + 0x13) = uVar4;
  *(undefined8 *)(DAT_019ccfe0 + 0xb) = uVar2;
  *(undefined8 *)(DAT_019ccfe0 + 8) = uVar1;
  *(undefined8 *)DAT_019ccfe0 = uVar3;
  __cxa_atexit(puVar5,&DAT_019ccfd0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0069c498  FUN_0069c498  size=24

void FUN_0069c498(void *param_1)

{
  FUN_00e6a97c();
  free(param_1);
  return;
}


// ==== 0069c4b0  FUN_0069c4b0  size=24

void FUN_0069c4b0(void *param_1)

{
  FUN_00e6b3a8();
  free(param_1);
  return;
}


// ==== 00713220  FUN_00713220  size=200

void FUN_00713220(long *param_1)

{
  long lVar1;
  undefined8 *__ptr;
  long *plVar2;
  void *__ptr_00;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = (long)(PTR_DAT_01998548 + 0x10);
  FUN_01910d74(param_1 + 8);
  plVar2 = (long *)param_1[6];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    puVar3 = (undefined8 *)param_1[2];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    puVar3 = (undefined8 *)param_1[2];
  }
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar4 = (undefined8 *)param_1[3];
  __ptr = puVar3;
  if (puVar4 != puVar3) {
    do {
      puVar4 = puVar4 + -1;
      __ptr_00 = (void *)*puVar4;
      *puVar4 = 0;
      if (__ptr_00 != (void *)0x0) {
        FUN_0077dac0(__ptr_00);
        free(__ptr_00);
      }
    } while (puVar3 != puVar4);
    __ptr = (undefined8 *)param_1[2];
  }
  param_1[3] = (long)puVar3;
  free(__ptr);
  return;
}


// ==== 007132e8  FUN_007132e8  size=24

void FUN_007132e8(void *param_1)

{
  FUN_00713220();
  free(param_1);
  return;
}


// ==== 00e6a97c  FUN_00e6a97c  size=108

void FUN_00e6a97c(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a2180 + 0x10);
  FUN_01910d74(param_1 + 4);
  pvVar1 = (void *)param_1[3];
  param_1[3] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00e6b1dc(pvVar1);
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00e6b1dc(pvVar1);
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00e6a9e8  FUN_00e6a9e8  size=104

void FUN_00e6a9e8(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a2180 + 0x10);
  FUN_01910d74(param_1 + 4);
  pvVar1 = (void *)param_1[3];
  param_1[3] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00e6b1dc(pvVar1);
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00e6b1dc(pvVar1);
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 00e6aae8  FUN_00e6aae8  size=168

void FUN_00e6aae8(long param_1)

{
  void *__s;
  void *__ptr;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_a0 = 0x3f800000;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  local_78 = 0x3f800000;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_50 = 0x3f800000;
  uStack_40 = 0;
  local_48 = 0;
  uStack_30 = 0;
  local_38 = 0;
  local_28 = 0x3f800000;
                    /* try { // try from 00e6ab34 to 00e6ab3b has its CatchHandler @ 00e6aba4 */
  FUN_00e6abb8(param_1,&local_f0);
                    /* try { // try from 00e6ab3c to 00e6ab43 has its CatchHandler @ 00e6aba0 */
  __s = (void *)FUN_0068b3fc(0x3400);
  memset(__s,0,0x3400);
                    /* try { // try from 00e6ab54 to 00e6ab5b has its CatchHandler @ 00e6ab90 */
  FUN_00e6ac5c(__s);
  __ptr = *(void **)(param_1 + 0x18);
  *(void **)(param_1 + 0x18) = __s;
  if (__ptr != (void *)0x0) {
    FUN_00e6b1dc(__ptr);
    free(__ptr);
  }
  FUN_006dcf2c(&local_f0);
  return;
}


// ==== 00e6abb8  FUN_00e6abb8  size=140

byte FUN_00e6abb8(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined1 auStack_3430 [13312];
  
  bVar1 = *(byte *)(param_1 + 9);
  if ((bVar1 & 1) != 0) {
    FUN_00e6ac5c(auStack_3430);
                    /* try { // try from 00e6abe8 to 00e6abef has its CatchHandler @ 00e6ac48 */
    FUN_01910b30(param_1 + 0x20);
    FUN_00e6ae84(auStack_3430,*(undefined8 *)(param_1 + 0x10));
    FUN_01910b6c(param_1 + 0x20);
                    /* try { // try from 00e6ac08 to 00e6ac13 has its CatchHandler @ 00e6ac44 */
    FUN_00e6cf2c(auStack_3430,*(undefined8 *)(param_1 + 0x18),param_2);
    FUN_00e6ae84(auStack_3430,*(undefined8 *)(param_1 + 0x18));
    FUN_00e6b1dc(auStack_3430);
  }
  return bVar1 & 1;
}


// ==== 00e6ac5c  FUN_00e6ac5c  size=208

void FUN_00e6ac5c(long param_1)

{
  undefined1 auVar1 [16];
  
  FUN_009942a0(param_1,2000);
                    /* try { // try from 00e6ac74 to 00e6ac7b has its CatchHandler @ 00e6ae68 */
  FUN_009942a0(param_1 + 0x5b8,2000);
                    /* try { // try from 00e6ac80 to 00e6ac87 has its CatchHandler @ 00e6ae48 */
  FUN_009942a0(param_1 + 0xb70,2000);
                    /* try { // try from 00e6ac90 to 00e6ac97 has its CatchHandler @ 00e6ae28 */
  FUN_009942a0(param_1 + 0x1128,2000);
                    /* try { // try from 00e6aca0 to 00e6aca7 has its CatchHandler @ 00e6ae08 */
  FUN_009942a0(param_1 + 0x16e0,2000);
  *(undefined2 *)(param_1 + 0x1c98) = 0;
                    /* try { // try from 00e6acbc to 00e6acc3 has its CatchHandler @ 00e6add8 */
  FUN_009942a0(param_1 + 0x1cb0,2000);
  auVar1 = NEON_fmov(0xbff0000000000000,8);
  *(long *)(param_1 + 0x2270) = auVar1._8_8_;
  *(long *)(param_1 + 0x2268) = auVar1._0_8_;
  *(undefined8 *)(param_1 + 0x22b0) = 0;
  *(undefined8 *)(param_1 + 0x22a8) = 0;
  *(undefined8 *)(param_1 + 0x22c0) = 0;
  *(undefined8 *)(param_1 + 0x22b8) = 0;
  *(undefined8 *)(param_1 + 0x2290) = 0;
  *(undefined8 *)(param_1 + 0x2288) = 0;
  *(undefined8 *)(param_1 + 0x22a0) = 0;
  *(undefined8 *)(param_1 + 0x2298) = 0;
  *(undefined8 *)(param_1 + 0x2280) = 0;
  *(undefined8 *)(param_1 + 0x2278) = 0;
                    /* try { // try from 00e6acec to 00e6acf3 has its CatchHandler @ 00e6adb8 */
  FUN_009942a0(param_1 + 0x22c8,2000);
                    /* try { // try from 00e6acfc to 00e6ad03 has its CatchHandler @ 00e6ad98 */
  FUN_009942a0(param_1 + 0x2880,2000);
                    /* try { // try from 00e6ad0c to 00e6ad13 has its CatchHandler @ 00e6ad2c */
  FUN_009942a0(param_1 + 0x2e38,2000);
  *(undefined8 *)(param_1 + 0x33f0) = 0;
  *(undefined8 *)(param_1 + 0x33f8) = 0x7ff8000000000000;
  return;
}


// ==== 00e6ae84  FUN_00e6ae84  size=856

void FUN_00e6ae84(undefined8 *param_1,undefined8 param_2)

{
  undefined8 local_3450;
  undefined8 uStack_3448;
  undefined8 local_3440;
  undefined8 local_3438;
  undefined8 uStack_3430;
  undefined8 local_3428;
  undefined1 auStack_3420 [1416];
  undefined8 local_2e98;
  undefined8 uStack_2e90;
  undefined8 local_2e88;
  undefined8 local_2e80;
  undefined8 uStack_2e78;
  undefined8 local_2e70;
  undefined1 auStack_2e68 [1416];
  undefined8 local_28e0;
  undefined8 uStack_28d8;
  undefined8 local_28d0;
  undefined8 local_28c8;
  undefined8 uStack_28c0;
  undefined8 local_28b8;
  undefined1 auStack_28b0 [1416];
  undefined8 local_2328;
  undefined8 uStack_2320;
  undefined8 local_2318;
  undefined8 local_2310;
  undefined8 uStack_2308;
  undefined8 local_2300;
  undefined1 auStack_22f8 [1416];
  undefined8 local_1d70;
  undefined8 uStack_1d68;
  undefined8 local_1d60;
  undefined8 local_1d58;
  undefined8 uStack_1d50;
  undefined8 local_1d48;
  undefined1 auStack_1d40 [1416];
  undefined8 local_17b8;
  undefined8 uStack_17b0;
  undefined8 local_17a8;
  undefined8 local_17a0;
  undefined8 uStack_1798;
  undefined8 local_1790;
  undefined8 local_1788;
  undefined8 uStack_1780;
  undefined8 local_1778;
  undefined1 auStack_1770 [1416];
  undefined8 local_11e8;
  undefined8 uStack_11e0;
  undefined8 uStack_11d8;
  undefined8 uStack_11d0;
  undefined8 local_11c8;
  undefined8 uStack_11c0;
  undefined8 uStack_11b8;
  undefined8 uStack_11b0;
  undefined8 local_11a8;
  undefined8 uStack_11a0;
  undefined8 uStack_1198;
  undefined8 uStack_1190;
  undefined8 local_1188;
  undefined8 uStack_1180;
  undefined8 local_1178;
  undefined8 local_1170;
  undefined8 uStack_1168;
  undefined8 local_1160;
  undefined1 auStack_1158 [1416];
  undefined8 local_bd0;
  undefined8 uStack_bc8;
  undefined8 local_bc0;
  undefined8 local_bb8;
  undefined8 uStack_bb0;
  undefined8 local_ba8;
  undefined1 auStack_ba0 [1416];
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined1 auStack_5e8 [1416];
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_3440 = param_1[2];
  uStack_3448 = param_1[1];
  local_3450 = *param_1;
  uStack_3430 = param_1[4];
  local_3438 = param_1[3];
  local_3428 = param_1[5];
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  memcpy(auStack_3420,param_1 + 6,0x588);
  uStack_2e90 = param_1[0xb8];
  local_2e98 = param_1[0xb7];
  local_2e88 = param_1[0xb9];
  uStack_2e78 = param_1[0xbb];
  local_2e80 = param_1[0xba];
  local_2e70 = param_1[0xbc];
  param_1[0xbb] = 0;
  param_1[0xba] = 0;
  param_1[0xbc] = 0;
  memcpy(auStack_2e68,param_1 + 0xbd,0x588);
  uStack_28d8 = param_1[0x16f];
  local_28e0 = param_1[0x16e];
  local_28d0 = param_1[0x170];
  uStack_28c0 = param_1[0x172];
  local_28c8 = param_1[0x171];
  local_28b8 = param_1[0x173];
  param_1[0x172] = 0;
  param_1[0x171] = 0;
  param_1[0x173] = 0;
  memcpy(auStack_28b0,param_1 + 0x174,0x588);
  uStack_2320 = param_1[0x226];
  local_2328 = param_1[0x225];
  local_2318 = param_1[0x227];
  uStack_2308 = param_1[0x229];
  local_2310 = param_1[0x228];
  local_2300 = param_1[0x22a];
  param_1[0x229] = 0;
  param_1[0x228] = 0;
  param_1[0x22a] = 0;
  memcpy(auStack_22f8,param_1 + 0x22b,0x588);
  uStack_1d68 = param_1[0x2dd];
  local_1d70 = param_1[0x2dc];
  local_1d60 = param_1[0x2de];
  uStack_1d50 = param_1[0x2e0];
  local_1d58 = param_1[0x2df];
  local_1d48 = param_1[0x2e1];
  param_1[0x2e0] = 0;
  param_1[0x2df] = 0;
  param_1[0x2e1] = 0;
  memcpy(auStack_1d40,param_1 + 0x2e2,0x588);
  local_17a8 = param_1[0x395];
  uStack_17b0 = param_1[0x394];
  local_17b8 = param_1[0x393];
  uStack_1798 = param_1[0x397];
  local_17a0 = param_1[0x396];
  local_1790 = param_1[0x398];
  param_1[0x395] = 0;
  param_1[0x394] = 0;
  param_1[0x393] = 0;
  uStack_1780 = param_1[0x39a];
  local_1788 = param_1[0x399];
  local_1778 = param_1[0x39b];
  param_1[0x39b] = 0;
  param_1[0x39a] = 0;
  param_1[0x399] = 0;
  memcpy(auStack_1770,param_1 + 0x39c,0x588);
  uStack_11e0 = param_1[0x44e];
  local_11e8 = param_1[0x44d];
  uStack_11d0 = param_1[0x450];
  uStack_11d8 = param_1[0x44f];
  uStack_11a0 = param_1[0x456];
  local_11a8 = param_1[0x455];
  uStack_1190 = param_1[0x458];
  uStack_1198 = param_1[0x457];
  uStack_11c0 = param_1[0x452];
  local_11c8 = param_1[0x451];
  uStack_11b0 = param_1[0x454];
  uStack_11b8 = param_1[0x453];
  local_1178 = param_1[0x45b];
  uStack_1180 = param_1[0x45a];
  local_1188 = param_1[0x459];
  uStack_1168 = param_1[0x45d];
  local_1170 = param_1[0x45c];
  local_1160 = param_1[0x45e];
  param_1[0x45d] = 0;
  param_1[0x45c] = 0;
  param_1[0x45e] = 0;
  memcpy(auStack_1158,param_1 + 0x45f,0x588);
  uStack_bc8 = param_1[0x511];
  local_bd0 = param_1[0x510];
  local_bc0 = param_1[0x512];
  uStack_bb0 = param_1[0x514];
  local_bb8 = param_1[0x513];
  local_ba8 = param_1[0x515];
  param_1[0x514] = 0;
  param_1[0x513] = 0;
  param_1[0x515] = 0;
  memcpy(auStack_ba0,param_1 + 0x516,0x588);
  uStack_610 = param_1[0x5c8];
  local_618 = param_1[0x5c7];
  local_608 = param_1[0x5c9];
  uStack_5f8 = param_1[0x5cb];
  local_600 = param_1[0x5ca];
  local_5f0 = param_1[0x5cc];
  param_1[0x5cb] = 0;
  param_1[0x5ca] = 0;
  param_1[0x5cc] = 0;
  memcpy(auStack_5e8,param_1 + 0x5cd,0x588);
  uStack_58 = param_1[0x67f];
  local_60 = param_1[0x67e];
  FUN_00e6c36c(param_1,param_2);
  FUN_00e6c36c(param_2,&local_3450);
  FUN_00e6b1dc(&local_3450);
  return;
}


// ==== 00e6b1dc  FUN_00e6b1dc  size=184

void FUN_00e6b1dc(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x2e50);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2e58) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2898);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x28a0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x22e0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x22e8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1cc8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1cd0) = pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 0x1c98) & 1) != 0) {
    free(*(void **)(param_1 + 0x1ca8));
  }
  pvVar1 = *(void **)(param_1 + 0x16f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1700) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1140);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1148) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xb88);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb90) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5d8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x20) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00e6b294  FUN_00e6b294  size=12

undefined * FUN_00e6b294(void)

{
  return &DAT_019ccfd0;
}


// ==== 00e6b3a8  FUN_00e6b3a8  size=132

void FUN_00e6b3a8(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a2188 + 0x10);
  FUN_01910d74(param_1 + 4);
  pvVar1 = (void *)param_1[3];
  param_1[3] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00e6c264((long)pvVar1 + 0x3400);
    FUN_00e6b1dc(pvVar1);
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00e6c264((long)pvVar1 + 0x3400);
    FUN_00e6b1dc(pvVar1);
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00e6b4ec  FUN_00e6b4ec  size=192

void FUN_00e6b4ec(long param_1)

{
  void *__s;
  void *__ptr;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_a0 = 0x3f800000;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  local_78 = 0x3f800000;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_50 = 0x3f800000;
  uStack_40 = 0;
  local_48 = 0;
  uStack_30 = 0;
  local_38 = 0;
  local_28 = 0x3f800000;
                    /* try { // try from 00e6b538 to 00e6b53f has its CatchHandler @ 00e6b5d0 */
  FUN_00e6b5e4(param_1,&local_f0);
                    /* try { // try from 00e6b540 to 00e6b547 has its CatchHandler @ 00e6b5cc */
  __s = (void *)FUN_0068b3fc(0x8480);
  memset(__s,0,0x8480);
                    /* try { // try from 00e6b558 to 00e6b55f has its CatchHandler @ 00e6b5bc */
  FUN_00e6ac5c(__s);
                    /* try { // try from 00e6b568 to 00e6b56b has its CatchHandler @ 00e6b5ac */
  FUN_00e6bf3c((long)__s + 0x3400);
  __ptr = *(void **)(param_1 + 0x18);
  *(void **)(param_1 + 0x18) = __s;
  if (__ptr != (void *)0x0) {
    FUN_00e6c264((long)__ptr + 0x3400);
    FUN_00e6b1dc(__ptr);
    free(__ptr);
  }
  FUN_006dcf2c(&local_f0);
  return;
}


// ==== 00e6b5e4  FUN_00e6b5e4  size=188

byte FUN_00e6b5e4(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined1 auStack_84c0 [13312];
  undefined1 auStack_50c0 [20608];
  
  bVar1 = *(byte *)(param_1 + 9);
  if ((bVar1 & 1) != 0) {
    FUN_00e6ac5c(auStack_84c0);
                    /* try { // try from 00e6b620 to 00e6b627 has its CatchHandler @ 00e6b6a4 */
    FUN_00e6bf3c(auStack_50c0);
                    /* try { // try from 00e6b62c to 00e6b633 has its CatchHandler @ 00e6b6a0 */
    FUN_01910b30(param_1 + 0x20);
    FUN_00e6b6c8(auStack_84c0,*(undefined8 *)(param_1 + 0x10));
    FUN_01910b6c(param_1 + 0x20);
                    /* try { // try from 00e6b64c to 00e6b663 has its CatchHandler @ 00e6b6ac */
    FUN_00e6cf2c(auStack_84c0,*(undefined8 *)(param_1 + 0x18),param_2);
    FUN_00e6dd60(auStack_50c0,param_2);
    FUN_00e6b6c8(auStack_84c0,*(undefined8 *)(param_1 + 0x18));
    FUN_00e6c264(auStack_50c0);
    FUN_00e6b1dc(auStack_84c0);
  }
  return bVar1 & 1;
}


// ==== 00e6b6c8  FUN_00e6b6c8  size=2152

void FUN_00e6b6c8(undefined8 *param_1,long param_2)

{
  undefined8 local_84e0;
  undefined8 uStack_84d8;
  undefined8 local_84d0;
  undefined8 local_84c8;
  undefined8 uStack_84c0;
  undefined8 local_84b8;
  undefined1 auStack_84b0 [1416];
  undefined8 local_7f28;
  undefined8 uStack_7f20;
  undefined8 local_7f18;
  undefined8 local_7f10;
  undefined8 uStack_7f08;
  undefined8 local_7f00;
  undefined1 auStack_7ef8 [1416];
  undefined8 local_7970;
  undefined8 uStack_7968;
  undefined8 local_7960;
  undefined8 local_7958;
  undefined8 uStack_7950;
  undefined8 local_7948;
  undefined1 auStack_7940 [1416];
  undefined8 local_73b8;
  undefined8 uStack_73b0;
  undefined8 local_73a8;
  undefined8 local_73a0;
  undefined8 uStack_7398;
  undefined8 local_7390;
  undefined1 auStack_7388 [1416];
  undefined8 local_6e00;
  undefined8 uStack_6df8;
  undefined8 local_6df0;
  undefined8 local_6de8;
  undefined8 uStack_6de0;
  undefined8 local_6dd8;
  undefined1 auStack_6dd0 [1416];
  undefined8 local_6848;
  undefined8 uStack_6840;
  undefined8 local_6838;
  undefined8 local_6830;
  undefined8 uStack_6828;
  undefined8 local_6820;
  undefined8 local_6818;
  undefined8 uStack_6810;
  undefined8 local_6808;
  undefined1 auStack_6800 [1416];
  undefined8 local_6278;
  undefined8 uStack_6270;
  undefined8 uStack_6268;
  undefined8 uStack_6260;
  undefined8 local_6258;
  undefined8 uStack_6250;
  undefined8 uStack_6248;
  undefined8 uStack_6240;
  undefined8 local_6238;
  undefined8 uStack_6230;
  undefined8 uStack_6228;
  undefined8 uStack_6220;
  undefined8 local_6218;
  undefined8 uStack_6210;
  undefined8 local_6208;
  undefined8 local_6200;
  undefined8 uStack_61f8;
  undefined8 local_61f0;
  undefined1 auStack_61e8 [1416];
  undefined8 local_5c60;
  undefined8 uStack_5c58;
  undefined8 local_5c50;
  undefined8 local_5c48;
  undefined8 uStack_5c40;
  undefined8 local_5c38;
  undefined1 auStack_5c30 [1416];
  undefined8 local_56a8;
  undefined8 uStack_56a0;
  undefined8 local_5698;
  undefined8 local_5690;
  undefined8 uStack_5688;
  undefined8 local_5680;
  undefined1 auStack_5678 [1416];
  undefined8 local_50f0;
  undefined8 uStack_50e8;
  undefined8 local_50e0;
  undefined8 uStack_50d8;
  undefined8 local_50d0;
  undefined8 uStack_50c8;
  undefined4 local_50c0;
  undefined8 local_50b8;
  undefined8 uStack_50b0;
  undefined8 local_50a8;
  undefined8 local_50a0;
  undefined8 uStack_5098;
  undefined8 local_5090;
  undefined1 auStack_5088 [1416];
  undefined8 local_4b00;
  undefined8 uStack_4af8;
  undefined8 local_4af0;
  undefined8 local_4ae8;
  undefined8 uStack_4ae0;
  undefined8 local_4ad8;
  undefined1 auStack_4ad0 [1416];
  undefined8 local_4548;
  undefined8 uStack_4540;
  undefined8 local_4538;
  undefined8 local_4530;
  undefined8 uStack_4528;
  undefined8 local_4520;
  undefined1 auStack_4518 [1416];
  undefined8 local_3f90;
  undefined8 uStack_3f88;
  undefined8 local_3f80;
  undefined8 local_3f78;
  undefined8 uStack_3f70;
  undefined8 local_3f68;
  undefined1 auStack_3f60 [1416];
  undefined8 local_39d8;
  undefined8 uStack_39d0;
  undefined8 local_39c8;
  undefined8 local_39c0;
  undefined8 uStack_39b8;
  undefined8 local_39b0;
  undefined1 auStack_39a8 [1416];
  undefined8 local_3420;
  undefined8 uStack_3418;
  undefined8 local_3410;
  undefined8 local_3408;
  undefined8 uStack_3400;
  undefined8 local_33f8;
  undefined1 auStack_33f0 [1416];
  undefined1 local_2e68;
  undefined8 local_2e60;
  undefined8 uStack_2e58;
  undefined8 local_2e50;
  undefined8 local_2e48;
  undefined8 local_2e40;
  undefined8 uStack_2e38;
  undefined8 local_2e30;
  undefined8 local_2e28;
  undefined8 uStack_2e20;
  undefined8 local_2e18;
  undefined1 auStack_2e10 [1416];
  undefined8 local_2888;
  undefined8 uStack_2880;
  undefined8 local_2878;
  undefined8 local_2870;
  undefined8 uStack_2868;
  undefined8 local_2860;
  undefined1 auStack_2858 [1416];
  undefined8 local_22d0;
  undefined8 uStack_22c8;
  undefined8 local_22c0;
  undefined8 local_22b8;
  undefined8 uStack_22b0;
  undefined8 local_22a8;
  undefined1 auStack_22a0 [1416];
  undefined8 local_1d18;
  undefined8 uStack_1d10;
  undefined8 local_1d08;
  undefined8 local_1d00;
  undefined8 uStack_1cf8;
  undefined8 local_1cf0;
  undefined1 auStack_1ce8 [1416];
  undefined8 local_1760;
  undefined8 uStack_1758;
  undefined8 local_1750;
  undefined8 uStack_1748;
  undefined8 uStack_1740;
  undefined8 local_1738;
  undefined1 auStack_1730 [1416];
  undefined8 local_11a8;
  undefined8 uStack_11a0;
  undefined8 local_1198;
  undefined8 local_1190;
  undefined8 uStack_1188;
  undefined8 local_1180;
  undefined1 auStack_1178 [1416];
  undefined8 local_bf0;
  undefined8 uStack_be8;
  undefined8 local_be0;
  undefined8 uStack_bd8;
  undefined8 uStack_bd0;
  undefined8 local_bc8;
  undefined1 auStack_bc0 [1416];
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined1 auStack_608 [1416];
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  local_84d0 = param_1[2];
  uStack_84d8 = param_1[1];
  local_84e0 = *param_1;
  uStack_84c0 = param_1[4];
  local_84c8 = param_1[3];
  local_84b8 = param_1[5];
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  memcpy(auStack_84b0,param_1 + 6,0x588);
  uStack_7f20 = param_1[0xb8];
  local_7f28 = param_1[0xb7];
  local_7f18 = param_1[0xb9];
  uStack_7f08 = param_1[0xbb];
  local_7f10 = param_1[0xba];
  local_7f00 = param_1[0xbc];
  param_1[0xbb] = 0;
  param_1[0xba] = 0;
  param_1[0xbc] = 0;
  memcpy(auStack_7ef8,param_1 + 0xbd,0x588);
  uStack_7968 = param_1[0x16f];
  local_7970 = param_1[0x16e];
  local_7960 = param_1[0x170];
  uStack_7950 = param_1[0x172];
  local_7958 = param_1[0x171];
  local_7948 = param_1[0x173];
  param_1[0x172] = 0;
  param_1[0x171] = 0;
  param_1[0x173] = 0;
  memcpy(auStack_7940,param_1 + 0x174,0x588);
  uStack_73b0 = param_1[0x226];
  local_73b8 = param_1[0x225];
  local_73a8 = param_1[0x227];
  uStack_7398 = param_1[0x229];
  local_73a0 = param_1[0x228];
  local_7390 = param_1[0x22a];
  param_1[0x229] = 0;
  param_1[0x228] = 0;
  param_1[0x22a] = 0;
  memcpy(auStack_7388,param_1 + 0x22b,0x588);
  uStack_6df8 = param_1[0x2dd];
  local_6e00 = param_1[0x2dc];
  local_6df0 = param_1[0x2de];
  uStack_6de0 = param_1[0x2e0];
  local_6de8 = param_1[0x2df];
  local_6dd8 = param_1[0x2e1];
  param_1[0x2e0] = 0;
  param_1[0x2df] = 0;
  param_1[0x2e1] = 0;
  memcpy(auStack_6dd0,param_1 + 0x2e2,0x588);
  local_6838 = param_1[0x395];
  uStack_6840 = param_1[0x394];
  local_6848 = param_1[0x393];
  uStack_6828 = param_1[0x397];
  local_6830 = param_1[0x396];
  local_6820 = param_1[0x398];
  param_1[0x395] = 0;
  param_1[0x394] = 0;
  param_1[0x393] = 0;
  uStack_6810 = param_1[0x39a];
  local_6818 = param_1[0x399];
  local_6808 = param_1[0x39b];
  param_1[0x39a] = 0;
  param_1[0x399] = 0;
  param_1[0x39b] = 0;
  memcpy(auStack_6800,param_1 + 0x39c,0x588);
  uStack_6270 = param_1[0x44e];
  local_6278 = param_1[0x44d];
  uStack_6260 = param_1[0x450];
  uStack_6268 = param_1[0x44f];
  uStack_6230 = param_1[0x456];
  local_6238 = param_1[0x455];
  uStack_6220 = param_1[0x458];
  uStack_6228 = param_1[0x457];
  uStack_6250 = param_1[0x452];
  local_6258 = param_1[0x451];
  uStack_6240 = param_1[0x454];
  uStack_6248 = param_1[0x453];
  local_6208 = param_1[0x45b];
  uStack_6210 = param_1[0x45a];
  local_6218 = param_1[0x459];
  uStack_61f8 = param_1[0x45d];
  local_6200 = param_1[0x45c];
  local_61f0 = param_1[0x45e];
  param_1[0x45d] = 0;
  param_1[0x45c] = 0;
  param_1[0x45e] = 0;
  memcpy(auStack_61e8,param_1 + 0x45f,0x588);
  uStack_5c58 = param_1[0x511];
  local_5c60 = param_1[0x510];
  local_5c50 = param_1[0x512];
  uStack_5c40 = param_1[0x514];
  local_5c48 = param_1[0x513];
  local_5c38 = param_1[0x515];
  param_1[0x514] = 0;
  param_1[0x513] = 0;
  param_1[0x515] = 0;
  memcpy(auStack_5c30,param_1 + 0x516,0x588);
  uStack_56a0 = param_1[0x5c8];
  local_56a8 = param_1[0x5c7];
  local_5698 = param_1[0x5c9];
  uStack_5688 = param_1[0x5cb];
  local_5690 = param_1[0x5ca];
  local_5680 = param_1[0x5cc];
  param_1[0x5cb] = 0;
  param_1[0x5ca] = 0;
  param_1[0x5cc] = 0;
  memcpy(auStack_5678,param_1 + 0x5cd,0x588);
  uStack_50e8 = param_1[0x67f];
  local_50f0 = param_1[0x67e];
  local_50c0 = *(undefined4 *)(param_1 + 0x684);
  uStack_50c8 = param_1[0x683];
  local_50d0 = param_1[0x682];
  uStack_50d8 = param_1[0x681];
  local_50e0 = param_1[0x680];
  uStack_50b0 = param_1[0x686];
  local_50b8 = param_1[0x685];
  local_50a8 = param_1[0x687];
  uStack_5098 = param_1[0x689];
  local_50a0 = param_1[0x688];
  local_5090 = param_1[0x68a];
  param_1[0x689] = 0;
  param_1[0x688] = 0;
  param_1[0x68a] = 0;
  memcpy(auStack_5088,param_1 + 0x68b,0x588);
  uStack_4af8 = param_1[0x73d];
  local_4b00 = param_1[0x73c];
  local_4af0 = param_1[0x73e];
  uStack_4ae0 = param_1[0x740];
  local_4ae8 = param_1[0x73f];
  local_4ad8 = param_1[0x741];
  param_1[0x740] = 0;
  param_1[0x73f] = 0;
  param_1[0x741] = 0;
  memcpy(auStack_4ad0,param_1 + 0x742,0x588);
  uStack_4540 = param_1[0x7f4];
  local_4548 = param_1[0x7f3];
  local_4538 = param_1[0x7f5];
  uStack_4528 = param_1[0x7f7];
  local_4530 = param_1[0x7f6];
  local_4520 = param_1[0x7f8];
  param_1[0x7f7] = 0;
  param_1[0x7f6] = 0;
  param_1[0x7f8] = 0;
  memcpy(auStack_4518,param_1 + 0x7f9,0x588);
  uStack_3f88 = param_1[0x8ab];
  local_3f90 = param_1[0x8aa];
  local_3f80 = param_1[0x8ac];
  uStack_3f70 = param_1[0x8ae];
  local_3f78 = param_1[0x8ad];
  local_3f68 = param_1[0x8af];
  param_1[0x8ae] = 0;
  param_1[0x8ad] = 0;
  param_1[0x8af] = 0;
  memcpy(auStack_3f60,param_1 + 0x8b0,0x588);
  uStack_39d0 = param_1[0x962];
  local_39d8 = param_1[0x961];
  local_39c8 = param_1[0x963];
  uStack_39b8 = param_1[0x965];
  local_39c0 = param_1[0x964];
  local_39b0 = param_1[0x966];
  param_1[0x965] = 0;
  param_1[0x964] = 0;
  param_1[0x966] = 0;
  memcpy(auStack_39a8,param_1 + 0x967,0x588);
  uStack_3418 = param_1[0xa19];
  local_3420 = param_1[0xa18];
  local_3410 = param_1[0xa1a];
  uStack_3400 = param_1[0xa1c];
  local_3408 = param_1[0xa1b];
  local_33f8 = param_1[0xa1d];
  param_1[0xa1c] = 0;
  param_1[0xa1b] = 0;
  param_1[0xa1d] = 0;
  memcpy(auStack_33f0,param_1 + 0xa1e,0x588);
  local_2e68 = *(undefined1 *)(param_1 + 0xacf);
  local_2e50 = param_1[0xad2];
  uStack_2e58 = param_1[0xad1];
  local_2e60 = param_1[0xad0];
  local_2e48 = param_1[0xad3];
  local_2e30 = param_1[0xad6];
  uStack_2e38 = param_1[0xad5];
  local_2e40 = param_1[0xad4];
  uStack_2e20 = param_1[0xad8];
  local_2e28 = param_1[0xad7];
  local_2e18 = param_1[0xad9];
  param_1[0xad8] = 0;
  param_1[0xad7] = 0;
  param_1[0xad9] = 0;
  memcpy(auStack_2e10,param_1 + 0xada,0x588);
  uStack_2880 = param_1[0xb8c];
  local_2888 = param_1[0xb8b];
  local_2878 = param_1[0xb8d];
  uStack_2868 = param_1[0xb8f];
  local_2870 = param_1[0xb8e];
  local_2860 = param_1[0xb90];
  param_1[0xb8f] = 0;
  param_1[0xb8e] = 0;
  param_1[0xb90] = 0;
  memcpy(auStack_2858,param_1 + 0xb91,0x588);
  uStack_22c8 = param_1[0xc43];
  local_22d0 = param_1[0xc42];
  local_22c0 = param_1[0xc44];
  uStack_22b0 = param_1[0xc46];
  local_22b8 = param_1[0xc45];
  local_22a8 = param_1[0xc47];
  param_1[0xc46] = 0;
  param_1[0xc45] = 0;
  param_1[0xc47] = 0;
  memcpy(auStack_22a0,param_1 + 0xc48,0x588);
  uStack_1d10 = param_1[0xcfa];
  local_1d18 = param_1[0xcf9];
  local_1d08 = param_1[0xcfb];
  uStack_1cf8 = param_1[0xcfd];
  local_1d00 = param_1[0xcfc];
  local_1cf0 = param_1[0xcfe];
  param_1[0xcfd] = 0;
  param_1[0xcfc] = 0;
  param_1[0xcfe] = 0;
  memcpy(auStack_1ce8,param_1 + 0xcff,0x588);
  uStack_1758 = param_1[0xdb1];
  local_1760 = param_1[0xdb0];
  local_1750 = param_1[0xdb2];
  uStack_1740 = param_1[0xdb4];
  uStack_1748 = param_1[0xdb3];
  local_1738 = param_1[0xdb5];
  param_1[0xdb4] = 0;
  param_1[0xdb3] = 0;
  param_1[0xdb5] = 0;
  memcpy(auStack_1730,param_1 + 0xdb6,0x588);
  uStack_11a0 = param_1[0xe68];
  local_11a8 = param_1[0xe67];
  local_1198 = param_1[0xe69];
  uStack_1188 = param_1[0xe6b];
  local_1190 = param_1[0xe6a];
  local_1180 = param_1[0xe6c];
  param_1[0xe6b] = 0;
  param_1[0xe6a] = 0;
  param_1[0xe6c] = 0;
  memcpy(auStack_1178,param_1 + 0xe6d,0x588);
  uStack_be8 = param_1[0xf1f];
  local_bf0 = param_1[0xf1e];
  local_be0 = param_1[0xf20];
  uStack_bd0 = param_1[0xf22];
  uStack_bd8 = param_1[0xf21];
  local_bc8 = param_1[0xf23];
  param_1[0xf22] = 0;
  param_1[0xf21] = 0;
  param_1[0xf23] = 0;
  memcpy(auStack_bc0,param_1 + 0xf24,0x588);
  uStack_630 = param_1[0xfd6];
  local_638 = param_1[0xfd5];
  local_628 = param_1[0xfd7];
  uStack_618 = param_1[0xfd9];
  local_620 = param_1[0xfd8];
  local_610 = param_1[0xfda];
  param_1[0xfd9] = 0;
  param_1[0xfd8] = 0;
  param_1[0xfda] = 0;
  memcpy(auStack_608,param_1 + 0xfdb,0x588);
  uStack_80 = param_1[0x108c];
  local_68 = param_1[0x108f];
  uStack_70 = param_1[0x108e];
  local_78 = param_1[0x108d];
  param_1[0x108e] = 0;
  param_1[0x108d] = 0;
  param_1[0x108f] = 0;
  FUN_00e6c36c(param_1,param_2);
  FUN_00e6c7bc(param_1 + 0x680,param_2 + 0x3400);
  FUN_00e6c36c(param_2,&local_84e0);
  FUN_00e6c7bc(param_2 + 0x3400,&local_50e0);
  FUN_00e6c264(&local_50e0);
  FUN_00e6b1dc(&local_84e0);
  return;
}


// ==== 00e6bf30  FUN_00e6bf30  size=12

undefined1 * FUN_00e6bf30(void)

{
  return &DAT_019ccfe8;
}


// ==== 00e6bf3c  FUN_00e6bf3c  size=288

void FUN_00e6bf3c(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_004188b8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_009942a0(param_1 + 5,2000);
                    /* try { // try from 00e6bf70 to 00e6bf77 has its CatchHandler @ 00e6c254 */
  FUN_009942a0(param_1 + 0xbc,2000);
                    /* try { // try from 00e6bf7c to 00e6bf83 has its CatchHandler @ 00e6c244 */
  FUN_009942a0(param_1 + 0x173,2000);
                    /* try { // try from 00e6bf8c to 00e6bf93 has its CatchHandler @ 00e6c234 */
  FUN_009942a0(param_1 + 0x22a,2000);
                    /* try { // try from 00e6bf9c to 00e6bfa3 has its CatchHandler @ 00e6c224 */
  FUN_009942a0(param_1 + 0x2e1,2000);
                    /* try { // try from 00e6bfac to 00e6bfb3 has its CatchHandler @ 00e6c1c8 */
  FUN_009942a0(param_1 + 0x398,2000);
  *(undefined1 *)(param_1 + 0x44f) = 0;
  param_1[0x453] = 0x7ff8000000000000;
                    /* try { // try from 00e6bfcc to 00e6bfd3 has its CatchHandler @ 00e6c1a8 */
  FUN_009942a0(param_1 + 0x454,2000);
                    /* try { // try from 00e6bfdc to 00e6bfe3 has its CatchHandler @ 00e6c188 */
  FUN_009942a0(param_1 + 0x50b,2000);
                    /* try { // try from 00e6bfec to 00e6bff3 has its CatchHandler @ 00e6c168 */
  FUN_009942a0(param_1 + 0x5c2,2000);
                    /* try { // try from 00e6bffc to 00e6c003 has its CatchHandler @ 00e6c148 */
  FUN_009942a0(param_1 + 0x679,2000);
                    /* try { // try from 00e6c00c to 00e6c013 has its CatchHandler @ 00e6c128 */
  FUN_009942a0(param_1 + 0x730,2000);
                    /* try { // try from 00e6c01c to 00e6c023 has its CatchHandler @ 00e6c108 */
  FUN_009942a0(param_1 + 0x7e7,2000);
                    /* try { // try from 00e6c02c to 00e6c033 has its CatchHandler @ 00e6c0e8 */
  FUN_009942a0(param_1 + 0x89e,2000);
                    /* try { // try from 00e6c03c to 00e6c043 has its CatchHandler @ 00e6c05c */
  FUN_009942a0(param_1 + 0x955,2000);
  param_1[0xa0f] = 0;
  param_1[0xa0e] = 0;
  param_1[0xa0d] = 0;
  param_1[0xa0c] = 0;
  return;
}


// ==== 00e6c264  FUN_00e6c264  size=264

void FUN_00e6c264(long param_1)

{
  void *pvVar1;
  
  if ((*(byte *)(param_1 + 0x5068) & 1) != 0) {
    free(*(void **)(param_1 + 0x5078));
  }
  pvVar1 = *(void **)(param_1 + 0x4ac0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x4ac8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x4508);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x4510) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3f50);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3f58) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3998);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x39a0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x33e0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x33e8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2e28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2e30) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2870);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2878) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x22b8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x22c0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1cd8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1ce0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1720);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1728) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1170) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xbb0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 3000) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x600) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00e6c36c  FUN_00e6c36c  size=1104

undefined8 * FUN_00e6c36c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar3;
  *param_1 = uVar2;
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  memcpy(param_1 + 6,param_2 + 6,0x588);
  uVar3 = param_2[0xb7];
  uVar2 = param_2[0xb9];
  param_1[0xb8] = param_2[0xb8];
  param_1[0xb7] = uVar3;
  param_1[0xb9] = uVar2;
  pvVar1 = (void *)param_1[0xba];
  if (pvVar1 != (void *)0x0) {
    param_1[0xbb] = pvVar1;
    free(pvVar1);
    param_1[0xba] = 0;
    param_1[0xbb] = 0;
    param_1[0xbc] = 0;
  }
  param_1[0xba] = param_2[0xba];
  param_1[0xbb] = param_2[0xbb];
  param_1[0xbc] = param_2[0xbc];
  param_2[0xba] = 0;
  param_2[0xbb] = 0;
  param_2[0xbc] = 0;
  memcpy(param_1 + 0xbd,param_2 + 0xbd,0x588);
  uVar3 = param_2[0x16e];
  uVar2 = param_2[0x170];
  param_1[0x16f] = param_2[0x16f];
  param_1[0x16e] = uVar3;
  param_1[0x170] = uVar2;
  pvVar1 = (void *)param_1[0x171];
  if (pvVar1 != (void *)0x0) {
    param_1[0x172] = pvVar1;
    free(pvVar1);
    param_1[0x171] = 0;
    param_1[0x172] = 0;
    param_1[0x173] = 0;
  }
  param_1[0x171] = param_2[0x171];
  param_1[0x172] = param_2[0x172];
  param_1[0x173] = param_2[0x173];
  param_2[0x171] = 0;
  param_2[0x172] = 0;
  param_2[0x173] = 0;
  memcpy(param_1 + 0x174,param_2 + 0x174,0x588);
  uVar3 = param_2[0x225];
  uVar2 = param_2[0x227];
  param_1[0x226] = param_2[0x226];
  param_1[0x225] = uVar3;
  param_1[0x227] = uVar2;
  pvVar1 = (void *)param_1[0x228];
  if (pvVar1 != (void *)0x0) {
    param_1[0x229] = pvVar1;
    free(pvVar1);
    param_1[0x228] = 0;
    param_1[0x229] = 0;
    param_1[0x22a] = 0;
  }
  param_1[0x228] = param_2[0x228];
  param_1[0x229] = param_2[0x229];
  param_1[0x22a] = param_2[0x22a];
  param_2[0x228] = 0;
  param_2[0x229] = 0;
  param_2[0x22a] = 0;
  memcpy(param_1 + 0x22b,param_2 + 0x22b,0x588);
  uVar3 = param_2[0x2dc];
  uVar2 = param_2[0x2de];
  param_1[0x2dd] = param_2[0x2dd];
  param_1[0x2dc] = uVar3;
  param_1[0x2de] = uVar2;
  pvVar1 = (void *)param_1[0x2df];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2e0] = pvVar1;
    free(pvVar1);
    param_1[0x2df] = 0;
    param_1[0x2e0] = 0;
    param_1[0x2e1] = 0;
  }
  param_1[0x2df] = param_2[0x2df];
  param_1[0x2e0] = param_2[0x2e0];
  param_1[0x2e1] = param_2[0x2e1];
  param_2[0x2df] = 0;
  param_2[0x2e0] = 0;
  param_2[0x2e1] = 0;
  memcpy(param_1 + 0x2e2,param_2 + 0x2e2,0x588);
  if ((*(byte *)(param_1 + 0x393) & 1) != 0) {
    free((void *)param_1[0x395]);
  }
  uVar3 = param_2[0x394];
  uVar2 = param_2[0x393];
  param_1[0x395] = param_2[0x395];
  param_1[0x394] = uVar3;
  param_1[0x393] = uVar2;
  *(undefined2 *)(param_2 + 0x393) = 0;
  uVar3 = param_2[0x397];
  uVar2 = param_2[0x396];
  param_1[0x398] = param_2[0x398];
  param_1[0x397] = uVar3;
  param_1[0x396] = uVar2;
  pvVar1 = (void *)param_1[0x399];
  if (pvVar1 != (void *)0x0) {
    param_1[0x39a] = pvVar1;
    free(pvVar1);
    param_1[0x399] = 0;
    param_1[0x39a] = 0;
    param_1[0x39b] = 0;
  }
  param_1[0x399] = param_2[0x399];
  param_1[0x39a] = param_2[0x39a];
  param_1[0x39b] = param_2[0x39b];
  param_2[0x399] = 0;
  param_2[0x39a] = 0;
  param_2[0x39b] = 0;
  memcpy(param_1 + 0x39c,param_2 + 0x39c,0x588);
  uVar2 = param_2[0x44d];
  uVar4 = param_2[0x450];
  uVar3 = param_2[0x44f];
  param_1[0x44e] = param_2[0x44e];
  param_1[0x44d] = uVar2;
  param_1[0x450] = uVar4;
  param_1[0x44f] = uVar3;
  uVar2 = param_2[0x455];
  uVar4 = param_2[0x458];
  uVar3 = param_2[0x457];
  uVar8 = param_2[0x452];
  uVar7 = param_2[0x451];
  uVar6 = param_2[0x454];
  uVar5 = param_2[0x453];
  param_1[0x456] = param_2[0x456];
  param_1[0x455] = uVar2;
  param_1[0x458] = uVar4;
  param_1[0x457] = uVar3;
  param_1[0x452] = uVar8;
  param_1[0x451] = uVar7;
  param_1[0x454] = uVar6;
  param_1[0x453] = uVar5;
  uVar3 = param_2[0x45a];
  uVar2 = param_2[0x459];
  param_1[0x45b] = param_2[0x45b];
  param_1[0x45a] = uVar3;
  param_1[0x459] = uVar2;
  pvVar1 = (void *)param_1[0x45c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x45d] = pvVar1;
    free(pvVar1);
    param_1[0x45c] = 0;
    param_1[0x45d] = 0;
    param_1[0x45e] = 0;
  }
  param_1[0x45c] = param_2[0x45c];
  param_1[0x45d] = param_2[0x45d];
  param_1[0x45e] = param_2[0x45e];
  param_2[0x45c] = 0;
  param_2[0x45d] = 0;
  param_2[0x45e] = 0;
  memcpy(param_1 + 0x45f,param_2 + 0x45f,0x588);
  uVar3 = param_2[0x510];
  uVar2 = param_2[0x512];
  param_1[0x511] = param_2[0x511];
  param_1[0x510] = uVar3;
  param_1[0x512] = uVar2;
  pvVar1 = (void *)param_1[0x513];
  if (pvVar1 != (void *)0x0) {
    param_1[0x514] = pvVar1;
    free(pvVar1);
    param_1[0x513] = 0;
    param_1[0x514] = 0;
    param_1[0x515] = 0;
  }
  param_1[0x513] = param_2[0x513];
  param_1[0x514] = param_2[0x514];
  param_1[0x515] = param_2[0x515];
  param_2[0x513] = 0;
  param_2[0x514] = 0;
  param_2[0x515] = 0;
  memcpy(param_1 + 0x516,param_2 + 0x516,0x588);
  uVar3 = param_2[0x5c7];
  uVar2 = param_2[0x5c9];
  param_1[0x5c8] = param_2[0x5c8];
  param_1[0x5c7] = uVar3;
  param_1[0x5c9] = uVar2;
  pvVar1 = (void *)param_1[0x5ca];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5cb] = pvVar1;
    free(pvVar1);
    param_1[0x5ca] = 0;
    param_1[0x5cb] = 0;
    param_1[0x5cc] = 0;
  }
  param_1[0x5ca] = param_2[0x5ca];
  param_1[0x5cb] = param_2[0x5cb];
  param_1[0x5cc] = param_2[0x5cc];
  param_2[0x5ca] = 0;
  param_2[0x5cb] = 0;
  param_2[0x5cc] = 0;
  memcpy(param_1 + 0x5cd,param_2 + 0x5cd,0x588);
  uVar2 = param_2[0x67e];
  param_1[0x67f] = param_2[0x67f];
  param_1[0x67e] = uVar2;
  return param_1;
}


// ==== 00e6c7bc  FUN_00e6c7bc  size=1724

undefined8 * FUN_00e6c7bc(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar3;
  *param_1 = uVar2;
  uVar2 = param_2[3];
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  param_1[3] = uVar2;
  uVar3 = param_2[6];
  uVar2 = param_2[5];
  param_1[7] = param_2[7];
  param_1[6] = uVar3;
  param_1[5] = uVar2;
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    free(pvVar1);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  memcpy(param_1 + 0xb,param_2 + 0xb,0x588);
  uVar3 = param_2[0xbc];
  uVar2 = param_2[0xbe];
  param_1[0xbd] = param_2[0xbd];
  param_1[0xbc] = uVar3;
  param_1[0xbe] = uVar2;
  pvVar1 = (void *)param_1[0xbf];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc0] = pvVar1;
    free(pvVar1);
    param_1[0xbf] = 0;
    param_1[0xc0] = 0;
    param_1[0xc1] = 0;
  }
  param_1[0xbf] = param_2[0xbf];
  param_1[0xc0] = param_2[0xc0];
  param_1[0xc1] = param_2[0xc1];
  param_2[0xbf] = 0;
  param_2[0xc0] = 0;
  param_2[0xc1] = 0;
  memcpy(param_1 + 0xc2,param_2 + 0xc2,0x588);
  uVar3 = param_2[0x173];
  uVar2 = param_2[0x175];
  param_1[0x174] = param_2[0x174];
  param_1[0x173] = uVar3;
  param_1[0x175] = uVar2;
  pvVar1 = (void *)param_1[0x176];
  if (pvVar1 != (void *)0x0) {
    param_1[0x177] = pvVar1;
    free(pvVar1);
    param_1[0x176] = 0;
    param_1[0x177] = 0;
    param_1[0x178] = 0;
  }
  param_1[0x176] = param_2[0x176];
  param_1[0x177] = param_2[0x177];
  param_1[0x178] = param_2[0x178];
  param_2[0x176] = 0;
  param_2[0x177] = 0;
  param_2[0x178] = 0;
  memcpy(param_1 + 0x179,param_2 + 0x179,0x588);
  uVar3 = param_2[0x22a];
  uVar2 = param_2[0x22c];
  param_1[0x22b] = param_2[0x22b];
  param_1[0x22a] = uVar3;
  param_1[0x22c] = uVar2;
  pvVar1 = (void *)param_1[0x22d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x22e] = pvVar1;
    free(pvVar1);
    param_1[0x22d] = 0;
    param_1[0x22e] = 0;
    param_1[0x22f] = 0;
  }
  param_1[0x22d] = param_2[0x22d];
  param_1[0x22e] = param_2[0x22e];
  param_1[0x22f] = param_2[0x22f];
  param_2[0x22d] = 0;
  param_2[0x22e] = 0;
  param_2[0x22f] = 0;
  memcpy(param_1 + 0x230,param_2 + 0x230,0x588);
  uVar3 = param_2[0x2e1];
  uVar2 = param_2[0x2e3];
  param_1[0x2e2] = param_2[0x2e2];
  param_1[0x2e1] = uVar3;
  param_1[0x2e3] = uVar2;
  pvVar1 = (void *)param_1[0x2e4];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2e5] = pvVar1;
    free(pvVar1);
    param_1[0x2e4] = 0;
    param_1[0x2e5] = 0;
    param_1[0x2e6] = 0;
  }
  param_1[0x2e4] = param_2[0x2e4];
  param_1[0x2e5] = param_2[0x2e5];
  param_1[0x2e6] = param_2[0x2e6];
  param_2[0x2e4] = 0;
  param_2[0x2e5] = 0;
  param_2[0x2e6] = 0;
  memcpy(param_1 + 0x2e7,param_2 + 0x2e7,0x588);
  uVar3 = param_2[0x398];
  uVar2 = param_2[0x39a];
  param_1[0x399] = param_2[0x399];
  param_1[0x398] = uVar3;
  param_1[0x39a] = uVar2;
  pvVar1 = (void *)param_1[0x39b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x39c] = pvVar1;
    free(pvVar1);
    param_1[0x39b] = 0;
    param_1[0x39c] = 0;
    param_1[0x39d] = 0;
  }
  param_1[0x39b] = param_2[0x39b];
  param_1[0x39c] = param_2[0x39c];
  param_1[0x39d] = param_2[0x39d];
  param_2[0x39b] = 0;
  param_2[0x39c] = 0;
  param_2[0x39d] = 0;
  memcpy(param_1 + 0x39e,param_2 + 0x39e,0x588);
  *(undefined1 *)(param_1 + 0x44f) = *(undefined1 *)(param_2 + 0x44f);
  uVar2 = param_2[0x450];
  uVar4 = param_1[0x451];
  uVar3 = param_1[0x450];
  param_1[0x451] = param_2[0x451];
  param_1[0x450] = uVar2;
  param_2[0x451] = uVar4;
  param_2[0x450] = uVar3;
  uVar2 = param_2[0x452];
  param_2[0x452] = param_1[0x452];
  param_1[0x452] = uVar2;
  param_1[0x453] = param_2[0x453];
  uVar3 = param_2[0x455];
  uVar2 = param_2[0x454];
  param_1[0x456] = param_2[0x456];
  param_1[0x455] = uVar3;
  param_1[0x454] = uVar2;
  pvVar1 = (void *)param_1[0x457];
  if (pvVar1 != (void *)0x0) {
    param_1[0x458] = pvVar1;
    free(pvVar1);
    param_1[0x457] = 0;
    param_1[0x458] = 0;
    param_1[0x459] = 0;
  }
  param_1[0x457] = param_2[0x457];
  param_1[0x458] = param_2[0x458];
  param_1[0x459] = param_2[0x459];
  param_2[0x457] = 0;
  param_2[0x458] = 0;
  param_2[0x459] = 0;
  memcpy(param_1 + 0x45a,param_2 + 0x45a,0x588);
  uVar3 = param_2[0x50b];
  uVar2 = param_2[0x50d];
  param_1[0x50c] = param_2[0x50c];
  param_1[0x50b] = uVar3;
  param_1[0x50d] = uVar2;
  pvVar1 = (void *)param_1[0x50e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x50f] = pvVar1;
    free(pvVar1);
    param_1[0x50e] = 0;
    param_1[0x50f] = 0;
    param_1[0x510] = 0;
  }
  param_1[0x50e] = param_2[0x50e];
  param_1[0x50f] = param_2[0x50f];
  param_1[0x510] = param_2[0x510];
  param_2[0x50e] = 0;
  param_2[0x50f] = 0;
  param_2[0x510] = 0;
  memcpy(param_1 + 0x511,param_2 + 0x511,0x588);
  uVar3 = param_2[0x5c2];
  uVar2 = param_2[0x5c4];
  param_1[0x5c3] = param_2[0x5c3];
  param_1[0x5c2] = uVar3;
  param_1[0x5c4] = uVar2;
  pvVar1 = (void *)param_1[0x5c5];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5c6] = pvVar1;
    free(pvVar1);
    param_1[0x5c5] = 0;
    param_1[0x5c6] = 0;
    param_1[0x5c7] = 0;
  }
  param_1[0x5c5] = param_2[0x5c5];
  param_1[0x5c6] = param_2[0x5c6];
  param_1[0x5c7] = param_2[0x5c7];
  param_2[0x5c5] = 0;
  param_2[0x5c6] = 0;
  param_2[0x5c7] = 0;
  memcpy(param_1 + 0x5c8,param_2 + 0x5c8,0x588);
  uVar3 = param_2[0x679];
  uVar2 = param_2[0x67b];
  param_1[0x67a] = param_2[0x67a];
  param_1[0x679] = uVar3;
  param_1[0x67b] = uVar2;
  pvVar1 = (void *)param_1[0x67c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x67d] = pvVar1;
    free(pvVar1);
    param_1[0x67c] = 0;
    param_1[0x67d] = 0;
    param_1[0x67e] = 0;
  }
  param_1[0x67c] = param_2[0x67c];
  param_1[0x67d] = param_2[0x67d];
  param_1[0x67e] = param_2[0x67e];
  param_2[0x67c] = 0;
  param_2[0x67d] = 0;
  param_2[0x67e] = 0;
  memcpy(param_1 + 0x67f,param_2 + 0x67f,0x588);
  uVar3 = param_2[0x730];
  uVar2 = param_2[0x732];
  param_1[0x731] = param_2[0x731];
  param_1[0x730] = uVar3;
  param_1[0x732] = uVar2;
  pvVar1 = (void *)param_1[0x733];
  if (pvVar1 != (void *)0x0) {
    param_1[0x734] = pvVar1;
    free(pvVar1);
    param_1[0x733] = 0;
    param_1[0x734] = 0;
    param_1[0x735] = 0;
  }
  param_1[0x733] = param_2[0x733];
  param_1[0x734] = param_2[0x734];
  param_1[0x735] = param_2[0x735];
  param_2[0x733] = 0;
  param_2[0x734] = 0;
  param_2[0x735] = 0;
  memcpy(param_1 + 0x736,param_2 + 0x736,0x588);
  uVar3 = param_2[0x7e7];
  uVar2 = param_2[0x7e9];
  param_1[0x7e8] = param_2[0x7e8];
  param_1[0x7e7] = uVar3;
  param_1[0x7e9] = uVar2;
  pvVar1 = (void *)param_1[0x7ea];
  if (pvVar1 != (void *)0x0) {
    param_1[0x7eb] = pvVar1;
    free(pvVar1);
    param_1[0x7ea] = 0;
    param_1[0x7eb] = 0;
    param_1[0x7ec] = 0;
  }
  param_1[0x7ea] = param_2[0x7ea];
  param_1[0x7eb] = param_2[0x7eb];
  param_1[0x7ec] = param_2[0x7ec];
  param_2[0x7ea] = 0;
  param_2[0x7eb] = 0;
  param_2[0x7ec] = 0;
  memcpy(param_1 + 0x7ed,param_2 + 0x7ed,0x588);
  uVar3 = param_2[0x89e];
  uVar2 = param_2[0x8a0];
  param_1[0x89f] = param_2[0x89f];
  param_1[0x89e] = uVar3;
  param_1[0x8a0] = uVar2;
  pvVar1 = (void *)param_1[0x8a1];
  if (pvVar1 != (void *)0x0) {
    param_1[0x8a2] = pvVar1;
    free(pvVar1);
    param_1[0x8a1] = 0;
    param_1[0x8a2] = 0;
    param_1[0x8a3] = 0;
  }
  param_1[0x8a1] = param_2[0x8a1];
  param_1[0x8a2] = param_2[0x8a2];
  param_1[0x8a3] = param_2[0x8a3];
  param_2[0x8a1] = 0;
  param_2[0x8a2] = 0;
  param_2[0x8a3] = 0;
  memcpy(param_1 + 0x8a4,param_2 + 0x8a4,0x588);
  uVar3 = param_2[0x955];
  uVar2 = param_2[0x957];
  param_1[0x956] = param_2[0x956];
  param_1[0x955] = uVar3;
  param_1[0x957] = uVar2;
  pvVar1 = (void *)param_1[0x958];
  if (pvVar1 != (void *)0x0) {
    param_1[0x959] = pvVar1;
    free(pvVar1);
    param_1[0x958] = 0;
    param_1[0x959] = 0;
    param_1[0x95a] = 0;
  }
  param_1[0x958] = param_2[0x958];
  param_1[0x959] = param_2[0x959];
  param_1[0x95a] = param_2[0x95a];
  param_2[0x958] = 0;
  param_2[0x959] = 0;
  param_2[0x95a] = 0;
  memcpy(param_1 + 0x95b,param_2 + 0x95b,0x588);
  param_1[0xa0c] = param_2[0xa0c];
  if ((*(byte *)(param_1 + 0xa0d) & 1) != 0) {
    free((void *)param_1[0xa0f]);
  }
  uVar3 = param_2[0xa0e];
  uVar2 = param_2[0xa0d];
  param_1[0xa0f] = param_2[0xa0f];
  param_1[0xa0e] = uVar3;
  param_1[0xa0d] = uVar2;
  *(undefined2 *)(param_2 + 0xa0d) = 0;
  return param_1;
}


// ==== 00e6cf2c  FUN_00e6cf2c  size=1148

void FUN_00e6cf2c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  byte local_68 [16];
  void *local_58;
  
  dVar2 = *(double *)(param_2 + 0x2268);
  dVar3 = *(double *)(param_2 + 0x2270);
  dVar4 = *(double *)(param_1 + 0x2268);
  dVar5 = *(double *)(param_1 + 0x2270);
  FUN_00e6d3c4(0x3f000000,param_3,"frame_rate",param_1);
  lVar1 = param_1 + 0x5b8;
  FUN_00e6d3c4(0x3d4ccccd,param_3,"camera_gain_p05",lVar1);
  FUN_00e6d3c4(0x3f000000,param_3,"camera_gain_p50",lVar1);
  FUN_00e6d3c4(0x3f733333,param_3,"camera_gain_p95",lVar1);
  FUN_00e6d3c4(0x3f000000,param_3,"estimated_keyboard_shade_p50",param_1 + 0xb70);
  FUN_00e6d3c4(0x3f733333,param_3,"estimated_keyboard_shade_p95",param_1 + 0xb70);
  FUN_00e6d3c4(0x3f000000,param_3,"frames_duration_s_p50",param_1 + 0x1128);
  FUN_00e6d3c4(0x3f733333,param_3,"frames_duration_s_p95",param_1 + 0x1128);
  FUN_00e6d3c4(0x3f000000,param_3,"hand_behind_keyboard_s_p50",param_1 + 0x16e0);
  FUN_00e6d3c4(0x3f733333,param_3,"hand_behind_keyboard_s_p95",param_1 + 0x16e0);
  FUN_01911874(local_68,param_1 + 0x1c98);
                    /* try { // try from 00e6d088 to 00e6d09b has its CatchHandler @ 00e6d3a8 */
  FUN_00e6d52c(param_3,"keyboard_model",local_68);
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  lVar1 = param_1 + 0x1cb0;
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  FUN_00e6d3c4(0x3d4ccccd,param_3,
               "median_keyboard_desk_shade_to_median_keyboard_shade_difference_p05",lVar1);
  FUN_00e6d3c4(0x3f000000,param_3,
               "median_keyboard_desk_shade_to_median_keyboard_shade_difference_p50",lVar1);
  FUN_00e6d3c4(0x3f733333,param_3,
               "median_keyboard_desk_shade_to_median_keyboard_shade_difference_p95",lVar1);
  FUN_00e6d62c(dVar4 - dVar2,param_3,"num_frames_dropped_system");
  FUN_00e6d62c(dVar5 - dVar3,param_3,"num_frames_dropped_processing");
  FUN_00e6d798(param_3,"num_frames_keyboard_fully_visible",*(undefined4 *)(param_1 + 0x227c));
  FUN_00e6d798(param_3,"num_frames_keyboard_partially_visible",*(undefined4 *)(param_1 + 0x2280));
  FUN_00e6d798(param_3,"num_frames_keyboard_not_visible",*(undefined4 *)(param_1 + 0x2284));
  FUN_00e6d798(param_3,"num_frames_tracking_state_lost",*(undefined4 *)(param_1 + 0x2288));
  FUN_00e6d798(param_3,"num_frames_tracking_state_tracking",*(undefined4 *)(param_1 + 0x228c));
  FUN_00e6d798(param_3,"num_frames_tracking_state_static",*(undefined4 *)(param_1 + 0x2290));
  FUN_00e6d798(param_3,"num_frames_tracking_state_property_none",*(undefined4 *)(param_1 + 0x2294));
  FUN_00e6d798(param_3,"num_frames_tracking_state_property_paused_device_motion",
               *(undefined4 *)(param_1 + 0x2298));
  FUN_00e6d798(param_3,"num_frames_tracking_state_property_paused_hands_not_close_to_keyboard",
               *(undefined4 *)(param_1 + 0x229c));
  FUN_00e6d798(param_3,"num_frames_tracking_state_property_paused_keyboard_lost_idle_phase",
               *(undefined4 *)(param_1 + 0x22a0));
  FUN_00e6d798(param_3,"num_frames_tracking_state_property_keyboard_occluded",
               *(undefined4 *)(param_1 + 0x22a4));
  FUN_00e6d798(param_3,"num_frames_tracking_state_property_keyboard_outside_range",
               *(undefined4 *)(param_1 + 0x22a8));
  FUN_00e6d900(param_3,"num_frames",*(undefined4 *)(param_1 + 0x2278));
  FUN_00e6d900(param_3,"num_stable_tracking_frames",*(undefined4 *)(param_1 + 0x22ac));
  FUN_00e6d798(param_3,"num_transitions_tracking_state_tracking_to_static",
               *(undefined4 *)(param_1 + 0x22b4));
  FUN_00e6d798(param_3,"num_transitions_tracking_state_static_to_tracking",
               *(undefined4 *)(param_1 + 0x22b8));
  FUN_00e6d798(param_3,"num_transitions_tracking_state_tracking_to_lost",
               *(undefined4 *)(param_1 + 0x22bc));
  FUN_00e6d798(param_3,"num_transitions_tracking_state_static_to_lost",
               *(undefined4 *)(param_1 + 0x22c0));
  FUN_00e6d798(param_3,"num_transitions_tracking_state_total",*(undefined4 *)(param_1 + 0x22c4));
  FUN_00e6d3c4(0x3f000000,param_3,"orientation_jitter_deg_p50",param_1 + 0x2880);
  FUN_00e6d3c4(0x3f733333,param_3,"orientation_jitter_deg_p95",param_1 + 0x2880);
  FUN_00e6d3c4(0x3f000000,param_3,"position_jitter_m_p50",param_1 + 0x22c8);
  FUN_00e6d3c4(0x3f733333,param_3,"position_jitter_m_p95",param_1 + 0x22c8);
  param_1 = param_1 + 0x2e38;
  FUN_00e6d3c4(0x3d4ccccd,param_3,"num_hand_nodes_on_keyboard_p05",param_1);
  FUN_00e6d3c4(0x3f000000,param_3,"num_hand_nodes_on_keyboard_p50",param_1);
  FUN_00e6d3c4(0x3f733333,param_3,"num_hand_nodes_on_keyboard_p95",param_1);
  return;
}


// ==== 00e6d3c4  FUN_00e6d3c4  size=332

void FUN_00e6d3c4(float param_1,undefined8 param_2,char *param_3,long param_4)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 *__dest;
  long lVar4;
  double dVar5;
  ulong local_60;
  size_t local_58;
  undefined1 *local_50;
  undefined1 auStack_48 [8];
  
  if (*(int *)(param_4 + 0x14) < 1) {
    return;
  }
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_60);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00e6d484;
    *__dest = 0;
    lVar3 = *(long *)(param_4 + 0x18);
    lVar2 = *(long *)(param_4 + 0x20);
    if (lVar3 == lVar2) goto LAB_00e6d4a4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    local_60 = uVar1 | 1;
    local_58 = __n;
    local_50 = __dest;
LAB_00e6d484:
    memcpy(__dest,param_3,__n);
    __dest[__n] = 0;
    lVar3 = *(long *)(param_4 + 0x18);
    lVar2 = *(long *)(param_4 + 0x20);
    if (lVar3 == lVar2) {
LAB_00e6d4a4:
      dVar5 = NAN;
      goto LAB_00e6d4d0;
    }
  }
                    /* try { // try from 00e6d438 to 00e6d45f has its CatchHandler @ 00e6d510 */
  uVar1 = FUN_016ec6a0();
  lVar4 = (long)((float)(ulong)(lVar2 - lVar3 >> 2) * param_1);
  if ((uVar1 & 1) == 0) {
                    /* try { // try from 00e6d4b4 to 00e6d4db has its CatchHandler @ 00e6d510 */
    FUN_00755054(lVar3,lVar3 + lVar4 * 4,lVar2,auStack_48);
  }
  else {
    FUN_00753ce4(lVar3,lVar2);
  }
  dVar5 = (double)*(float *)(*(long *)(param_4 + 0x18) + lVar4 * 4);
LAB_00e6d4d0:
  FUN_01765478(dVar5,param_2,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00e6d52c  FUN_00e6d52c  size=228

void FUN_00e6d52c(undefined8 param_1,char *param_2,byte *param_3)

{
  size_t __n;
  void *__dest;
  ulong uVar1;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if ((*param_3 & 1) == 0) {
    if (*param_3 >> 1 == 0) {
      return;
    }
  }
  else if (*(long *)(param_3 + 8) == 0) {
    return;
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e6d5cc;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00e6d5cc:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e6d5d0 to 00e6d5df has its CatchHandler @ 00e6d610 */
  FUN_01765448(param_1,&local_58,param_3);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00e6d62c  FUN_00e6d62c  size=332

void FUN_00e6d62c(double param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  void *pvVar2;
  ulong uVar3;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (0.0 <= param_1) {
    sVar1 = strlen(param_3);
    if (0xffffffffffffffef < sVar1) goto LAB_00e6d770;
    if (sVar1 < 0x17) {
      pvVar2 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
      if (sVar1 != 0) goto LAB_00e6d724;
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pvVar2 = (void *)FUN_0068b3fc(uVar3);
      local_58 = uVar3 | 1;
      local_50 = sVar1;
      local_48 = pvVar2;
LAB_00e6d724:
      memcpy(pvVar2,param_3,sVar1);
    }
    *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 00e6d738 to 00e6d747 has its CatchHandler @ 00e6d778 */
    FUN_01765478(param_1,param_2,&local_58);
    goto LAB_00e6d748;
  }
  sVar1 = strlen(param_3);
  if (0xffffffffffffffef < sVar1) {
LAB_00e6d770:
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00e6d6dc;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar2 = (void *)FUN_0068b3fc(uVar3);
    local_58 = uVar3 | 1;
    local_50 = sVar1;
    local_48 = pvVar2;
LAB_00e6d6dc:
    memcpy(pvVar2,param_3,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 00e6d6f0 to 00e6d6ff has its CatchHandler @ 00e6d77c */
  FUN_01765458(param_2,&local_58,0);
LAB_00e6d748:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 016df6c8  FUN_016df6c8  size=492

void FUN_016df6c8(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  lVar4 = *(long *)(param_1 + 0x70);
  lVar5 = *(long *)(param_1 + 0x40);
  if ((lVar5 <= lVar4) && (*(char *)(param_1 + 0x7c) != '\0')) {
    fVar6 = *(float *)(param_1 + 0x80);
    lVar1 = param_1 + 0x88;
    dVar7 = (double)FUN_00d05ab4(0,(double)*(float *)(param_1 + 0x84),lVar1);
    dVar8 = (double)FUN_00d05ab4((double)-fVar6,(double)fVar6,lVar1);
    lVar3 = *(long *)(param_1 + 0x608);
    do {
      if (lVar3 == 0x15f) {
        FUN_00731e74(lVar1);
        lVar3 = *(long *)(param_1 + 0x608);
      }
      uVar2 = *(uint *)(param_1 + lVar3 * 4 + 0x88);
      lVar3 = lVar3 + 1;
      *(long *)(param_1 + 0x608) = lVar3;
      uVar2 = uVar2 ^ uVar2 >> 0xb;
      uVar2 = (uVar2 & 0x636d56) << 7 ^ uVar2;
      uVar2 = (uVar2 & 0x1ffca) << 0xf ^ uVar2;
      dVar9 = (double)(uVar2 ^ uVar2 >> 0x11) * 2.3283064365386963e-10 + -0.5;
    } while (0.5 <= dVar9);
    do {
      if (lVar3 == 0x15f) {
        FUN_00731e74(lVar1);
        lVar3 = *(long *)(param_1 + 0x608);
      }
      uVar2 = *(uint *)(param_1 + lVar3 * 4 + 0x88);
      lVar3 = lVar3 + 1;
      *(long *)(param_1 + 0x608) = lVar3;
      uVar2 = uVar2 ^ uVar2 >> 0xb;
      uVar2 = (uVar2 & 0x636d56) << 7 ^ uVar2;
      uVar2 = (uVar2 & 0x1ffca) << 0xf ^ uVar2;
      dVar10 = (double)(uVar2 ^ uVar2 >> 0x11) * 2.3283064365386963e-10 + -0.5;
    } while (0.5 <= dVar10);
    dVar11 = dVar9 * dVar9 + dVar10 * dVar10;
    if (0.0 < dVar11) {
      dVar11 = SQRT(dVar11);
      dVar9 = dVar9 / dVar11;
      dVar10 = dVar10 / dVar11;
    }
    fVar6 = (float)dVar7;
    *(float *)(param_1 + 0x4c) = fVar6 * (float)dVar9;
    *(float *)(param_1 + 0x50) = fVar6 * 0.0;
    dVar8 = dVar8 * DAT_00417e90;
    *(float *)(param_1 + 0x54) = fVar6 * (float)dVar10;
    *(float *)(param_1 + 0x58) = (float)(dVar8 / 180.0);
  }
  *(bool *)(param_1 + 0x7c) = lVar4 < lVar5;
  return;
}


// ==== 016df94c  FUN_016df94c  size=844

long * FUN_016df94c(double param_1,long *param_2,long param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  long *plVar2;
  char *pcVar3;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  void *pvVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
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
  undefined1 auVar31 [16];
  ulong uStack_170;
  ulong uStack_168;
  void *pvStack_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  char cStack_150;
  undefined3 uStack_14f;
  undefined1 uStack_14c;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  char *pcStack_100;
  ulong uStack_f8;
  void *pvStack_f0;
  char *pcStack_e0;
  char *pcStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  long *plStack_b8;
  code *pcStack_b0;
  float local_78;
  float fStack_74;
  char *local_70;
  long lStack_68;
  char *local_60;
  long lStack_58;
  void *pvVar4;
  ulong __n;
  
  lStack_58 = param_2[0xc];
  plVar2 = param_2;
  if (-1 < lStack_58) {
    if (lStack_58 <= param_3) {
      lVar9 = param_3 - lStack_58;
      lVar8 = lStack_58;
      if (lVar9 < param_2[6]) goto LAB_016dfc44;
      goto LAB_016df9a8;
    }
    pcVar3 = "captureTimestamp >= firstTimestamp_";
    local_60 = "captureTimestamp >= firstTimestamp_";
LAB_016dfc84:
    local_60 = local_60 + 0x14;
    local_70 = "captureTimestamp";
    lStack_68 = param_3;
    auVar31 = FUN_00c8b200(pcVar3,&local_70,&DAT_0040e0d9,0);
    __n = auVar31._8_8_;
    pvVar4 = auVar31._0_8_;
    pcStack_b0 = FUN_016dfc98;
    auStack_c8 = FUN_016e2104();
    pcStack_e0 = "(";
    pcStack_d8 = (char *)0x1;
    uVar5 = FUN_016e2030(auStack_c8,&pcStack_e0);
    iVar12 = auVar31._8_4_;
    if ((uVar5 & 1) != 0) {
      pcStack_100 = ")";
      uStack_f8 = 1;
      uVar5 = FUN_016e209c(auStack_c8,&pcStack_100);
      if ((uVar5 & 1) != 0) {
        FUN_016e2174(&pcStack_e0,auStack_c8._0_8_,auStack_c8._8_8_,0x2c);
        plStack_b8 = (long *)0x0;
        if ((long)pcStack_d8 - (long)pcStack_e0 != 0x20) {
          uVar6 = FUN_01920e78(0x10);
          uStack_158 = 0x16;
          uStack_157 = (undefined7)s_expected_a_00409526._0_8_;
          cStack_150 = SUB81(s_expected_a_00409526._0_8_,7);
          _cStack_150 = CONCAT31(0x206120,cStack_150);
          uStack_14c = 0;
          pauVar7 = (undefined1 (*) [16])
                    FUN_01912694(&uStack_158,PTR_s_NSt6__ndk15tupleIJjjEEE_019a8050);
          uStack_130 = *(undefined8 *)pauVar7[1];
          uStack_138 = SUB168(*pauVar7,8);
          uStack_140 = SUB168(*pauVar7,0);
          *(undefined8 *)(*pauVar7 + 8) = 0;
          *(undefined8 *)pauVar7[1] = 0;
          *(undefined8 *)*pauVar7 = 0;
          pauVar7 = (undefined1 (*) [16])FUN_01912694(&uStack_140,"; got ");
          uStack_110 = *(undefined8 *)pauVar7[1];
          uStack_118 = SUB168(*pauVar7,8);
          uStack_120 = SUB168(*pauVar7,0);
          *(undefined8 *)(*pauVar7 + 8) = 0;
          *(undefined8 *)pauVar7[1] = 0;
          *(undefined8 *)*pauVar7 = 0;
          if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&uStack_170);
          }
          if (__n < 0x17) {
            pvVar13 = (void *)((ulong)&uStack_170 | 1);
            uStack_170 = CONCAT71(uStack_170._1_7_,(char)(iVar12 << 1));
            if (__n == 0) goto LAB_016e007c;
          }
          else {
            uVar5 = __n + 0x10 & 0xfffffffffffffff0;
            pvVar13 = (void *)FUN_0068b3fc(uVar5);
            uStack_170 = uVar5 | 1;
            uStack_168 = __n;
            pvStack_160 = pvVar13;
          }
          memcpy(pvVar13,pvVar4,__n);
LAB_016e007c:
          *(undefined1 *)((long)pvVar13 + __n) = 0;
          uVar5 = uStack_170 >> 1 & 0x7f;
          pvVar4 = (void *)((ulong)&uStack_170 | 1);
          if ((uStack_170 & 1) != 0) {
            uVar5 = uStack_168;
            pvVar4 = pvStack_160;
          }
          pauVar7 = (undefined1 (*) [16])FUN_01911f28(&uStack_120,pvVar4,uVar5);
          pvStack_f0 = *(void **)pauVar7[1];
          uStack_f8 = SUB168(*pauVar7,8);
          pcStack_100 = SUB168(*pauVar7,0);
          *(undefined8 *)(*pauVar7 + 8) = 0;
          *(undefined8 *)pauVar7[1] = 0;
          *(undefined8 *)*pauVar7 = 0;
          FUN_01911438(uVar6,&pcStack_100);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        auVar31 = FUN_016e2104(*(undefined8 *)pcStack_e0,*(undefined8 *)(pcStack_e0 + 8));
        uVar5 = FUN_016e2488(auVar31._0_8_,auVar31._8_8_,&plStack_b8);
        if ((uVar5 & 1) != 0) {
          auVar31 = FUN_016e2104(*(undefined8 *)(pcStack_e0 + 0x10),
                                 *(undefined8 *)(pcStack_e0 + 0x18));
          uVar5 = FUN_016e2488(auVar31._0_8_,auVar31._8_8_,(ulong)&plStack_b8 | 4);
          if ((uVar5 & 1) != 0) {
            if (pcStack_e0 != (char *)0x0) {
              pcStack_d8 = pcStack_e0;
              free(pcStack_e0);
            }
            return plStack_b8;
          }
        }
        uVar6 = FUN_01920e78(0x10);
        uStack_158 = 0x16;
        uStack_157 = (undefined7)s_expected_a_00409526._0_8_;
        cStack_150 = SUB81(s_expected_a_00409526._0_8_,7);
        _cStack_150 = CONCAT31(0x206120,cStack_150);
        uStack_14c = 0;
        pauVar7 = (undefined1 (*) [16])
                  FUN_01912694(&uStack_158,PTR_s_NSt6__ndk15tupleIJjjEEE_019a8050);
        uStack_130 = *(undefined8 *)pauVar7[1];
        uStack_138 = SUB168(*pauVar7,8);
        uStack_140 = SUB168(*pauVar7,0);
        *(undefined8 *)(*pauVar7 + 8) = 0;
        *(undefined8 *)pauVar7[1] = 0;
        *(undefined8 *)*pauVar7 = 0;
        pauVar7 = (undefined1 (*) [16])FUN_01912694(&uStack_140,"; got ");
        uStack_110 = *(undefined8 *)pauVar7[1];
        uStack_118 = SUB168(*pauVar7,8);
        uStack_120 = SUB168(*pauVar7,0);
        *(undefined8 *)(*pauVar7 + 8) = 0;
        *(undefined8 *)pauVar7[1] = 0;
        *(undefined8 *)*pauVar7 = 0;
        if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&uStack_170);
        }
        if (__n < 0x17) {
          pvVar13 = (void *)((ulong)&uStack_170 | 1);
          uStack_170 = CONCAT71(uStack_170._1_7_,(char)(iVar12 << 1));
          if (__n == 0) goto LAB_016dffd8;
        }
        else {
          uVar5 = __n + 0x10 & 0xfffffffffffffff0;
          pvVar13 = (void *)FUN_0068b3fc(uVar5);
          uStack_170 = uVar5 | 1;
          uStack_168 = __n;
          pvStack_160 = pvVar13;
        }
        memcpy(pvVar13,pvVar4,__n);
LAB_016dffd8:
        *(undefined1 *)((long)pvVar13 + __n) = 0;
        uVar5 = uStack_170 >> 1 & 0x7f;
        pvVar4 = (void *)((ulong)&uStack_170 | 1);
        if ((uStack_170 & 1) != 0) {
          uVar5 = uStack_168;
          pvVar4 = pvStack_160;
        }
        pauVar7 = (undefined1 (*) [16])FUN_01911f28(&uStack_120,pvVar4,uVar5);
        pvStack_f0 = *(void **)pauVar7[1];
        uStack_f8 = SUB168(*pauVar7,8);
        pcStack_100 = SUB168(*pauVar7,0);
        *(undefined8 *)(*pauVar7 + 8) = 0;
        *(undefined8 *)pauVar7[1] = 0;
        *(undefined8 *)*pauVar7 = 0;
        FUN_01911438(uVar6,&pcStack_100);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
    uVar6 = FUN_01920e78(0x10);
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&pcStack_100);
    }
    if (__n < 0x17) {
      pvVar13 = (void *)((ulong)&pcStack_100 | 1);
      pcStack_100 = (char *)CONCAT71(pcStack_100._1_7_,(char)(iVar12 << 1));
      if (__n == 0) goto LAB_016dff08;
    }
    else {
      uVar5 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar13 = (void *)FUN_0068b3fc(uVar5);
      pcStack_100 = (char *)(uVar5 | 1);
      uStack_f8 = __n;
      pvStack_f0 = pvVar13;
    }
    memcpy(pvVar13,pvVar4,__n);
LAB_016dff08:
    *(undefined1 *)((long)pvVar13 + __n) = 0;
    pauVar7 = (undefined1 (*) [16])FUN_019120fc(&pcStack_100,0,"expected a tuple; got: ");
    uStack_d0 = *(undefined8 *)pauVar7[1];
    pcStack_d8 = SUB168(*pauVar7,8);
    pcStack_e0 = SUB168(*pauVar7,0);
    *(undefined8 *)(*pauVar7 + 8) = 0;
    *(undefined8 *)pauVar7[1] = 0;
    *(undefined8 *)*pauVar7 = 0;
    FUN_01911438(uVar6,&pcStack_e0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  param_2[0xc] = param_3;
  lVar9 = 0;
  lVar8 = param_3;
  if (0 < param_2[6]) goto LAB_016dfc44;
LAB_016df9a8:
  lStack_58 = param_2[0xd];
  if (lStack_58 < 0) {
    param_2[0xd] = param_3;
    lStack_58 = param_3;
  }
  else if (param_3 < lStack_58) {
    local_60 = "captureTimestamp >= lastTimestamp_";
    pcVar3 = "captureTimestamp >= lastTimestamp_";
    goto LAB_016dfc84;
  }
  lVar10 = param_2[7];
  iVar12 = (int)param_2[0xf];
  lVar11 = 0;
  if (lVar10 != 0) {
    lVar11 = lVar9 / lVar10;
  }
  lVar11 = lVar9 - lVar11 * lVar10;
  param_2[0xe] = lVar11;
  if (iVar12 == 0) {
    if ((double)lVar11 / 1000000000.0 < 1.0 / param_1 + 1.0 / param_1) {
      iVar12 = (int)(((double)param_2[8] / 1000000000.0) * param_1);
      *(int *)(param_2 + 0xf) = iVar12;
      goto joined_r0x016dfaf4;
    }
    if ((param_4 & 1) != 0) goto LAB_016dfc44;
  }
  else {
joined_r0x016dfaf4:
    if ((param_4 & 1) != 0) goto LAB_016dfc44;
    if (0 < iVar12) {
      fVar14 = *(float *)((long)param_2 + 0x4c);
      fVar17 = *(float *)(param_2 + 10);
      fVar18 = *(float *)((long)param_2 + 0x54);
      lVar9 = (lVar8 - lStack_58) + lVar9;
      fVar21 = (float)param_2[8];
      fVar23 = (float)lVar9 * (*(float *)(param_2 + 0xb) / fVar21);
      fVar15 = fVar23 + fVar23 * 0.0;
      fVar24 = (float)lVar9;
      if (9.9999994e-11 <= fVar15) {
        sincosf(SQRT(fVar15) * 0.5,&fStack_74,&local_78);
        fStack_74 = fStack_74 / SQRT(fVar15);
      }
      else {
        fStack_74 = fVar15 * fVar15 + (fVar15 + -0.010416667) * 0.00026041668;
        local_78 = fVar15 * fVar15 + (fVar15 + -0.125) * 0.0026041667;
      }
      fVar15 = *(float *)(param_2 + 2);
      fVar20 = *(float *)((long)param_2 + 0x14);
      fVar19 = *(float *)(param_2 + 3);
      fVar22 = *(float *)((long)param_2 + 0x1c);
      fVar23 = fStack_74 * fVar23;
      fStack_74 = fStack_74 * 0.0;
      fVar14 = (fVar14 / fVar21) * fVar24;
      fVar17 = (fVar17 / fVar21) * fVar24;
      fVar24 = (fVar18 / fVar21) * fVar24;
      fVar21 = (local_78 + fVar15 * fVar22 * fStack_74 + fStack_74 * fVar20) - fVar19 * fVar23;
      fVar27 = (fVar22 + fVar23 * local_78 * fVar20 + fStack_74 * fVar19) - fStack_74 * fVar15;
      fVar26 = (fVar23 + fVar15 * (local_78 + fVar19 * fVar22 * fStack_74)) - fStack_74 * fVar20;
      fVar30 = fVar24 * fVar20 - fVar17 * fVar19;
      fVar29 = fVar14 * fVar19 - fVar24 * fVar15;
      fVar28 = fVar17 * fVar15 - fVar14 * fVar20;
      fVar30 = fVar30 + fVar30;
      fVar29 = fVar29 + fVar29;
      fVar28 = fVar28 + fVar28;
      fVar25 = ((local_78 * fVar22 - fStack_74 * fVar15) - fVar20 * fVar23) - fStack_74 * fVar19;
      fVar23 = fVar21 * fVar21;
      fVar18 = fVar27 * fVar27;
      *(float *)(param_2 + 5) =
           *(float *)(param_2 + 5) + fVar22 + fVar28 * fVar24 + (fVar15 * fVar29 - fVar20 * fVar30);
      auVar31._4_4_ = fVar18;
      auVar31._0_4_ = fVar23;
      auVar31._8_4_ = fVar26 * fVar26;
      auVar31._12_4_ = fVar25 * fVar25;
      auVar1._4_4_ = fVar18;
      auVar1._0_4_ = fVar23;
      auVar1._8_4_ = fVar26 * fVar26;
      auVar1._12_4_ = fVar25 * fVar25;
      auVar31 = NEON_ext(auVar31,auVar1,8,1);
      fVar23 = SQRT(fVar23 + fVar18 + auVar31._0_4_ + auVar31._4_4_);
      auVar16._0_8_ = CONCAT44(fVar27 / fVar23,fVar21 / fVar23);
      auVar16._8_4_ = fVar26 / fVar23;
      auVar16._12_4_ = fVar25 / fVar23;
      *(float *)(param_2 + 4) =
           *(float *)(param_2 + 4) + fVar22 + fVar30 * fVar14 + (fVar20 * fVar28 - fVar19 * fVar29);
      *(float *)((long)param_2 + 0x24) =
           *(float *)((long)param_2 + 0x24) +
           fVar22 + fVar29 * fVar17 + (fVar19 * fVar30 - fVar15 * fVar28);
      param_2[3] = auVar16._8_8_;
      param_2[2] = auVar16._0_8_;
      *(int *)(param_2 + 0xf) = iVar12 + -1;
      if (iVar12 + -1 == 0) {
        param_2[0xc] = param_3;
      }
    }
  }
  plVar2 = (long *)(**(code **)(*param_2 + 0x18))(param_2);
LAB_016dfc44:
  param_2[0xd] = param_3;
  return plVar2;
}


