// module-constellation part 2 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006f70c4  FUN_006f70c4  [none]
//   006f8df8  FUN_006f8df8  [none]
//   006f8e90  FUN_006f8e90  [none]
//   006fa84c  FUN_006fa84c  [none]
//   006fa9b0  FUN_006fa9b0  [none]
//   006fab5c  FUN_006fab5c  [none]
//   006fb360  FUN_006fb360  [none]
//   006fb480  FUN_006fb480  [none]
//   006fb5dc  FUN_006fb5dc  [none]
//   006fb954  FUN_006fb954  [none]
//   006fceb8  FUN_006fceb8  [none]

// ==== 006f70c4  FUN_006f70c4  size=2624

void FUN_006f70c4(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 *param_7,undefined8 param_8)

{
  long *plVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  void *__ptr;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  ulong uVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int *piVar15;
  long lVar16;
  byte bVar17;
  ulong uVar18;
  void *__dest;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_410;
  void *local_408;
  void *local_400;
  undefined8 local_3f8;
  long local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined5 uStack_3a8;
  undefined3 local_3a3;
  undefined5 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  local_78 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_90 = (void *)0x0;
  local_98 = (void *)0x0;
  local_88 = (void *)0x0;
  local_a8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a0 = (long *)0x0;
  local_c0 = (long *)0x0;
  local_c8 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_68 = param_1;
                    /* try { // try from 006f712c to 006f7133 has its CatchHandler @ 006f7b2c */
  puVar5 = (undefined8 *)FUN_00c0e490(param_5);
                    /* try { // try from 006f7138 to 006f713f has its CatchHandler @ 006f7b1c */
  puVar6 = (undefined8 *)FUN_00c0e4a0(param_5);
  if (puVar5 == puVar6) {
    pvVar10 = (void *)0x0;
    pvVar7 = (void *)0x0;
  }
  else {
    do {
      local_408 = (void *)*puVar5;
      lVar12 = puVar5[1];
      if (local_78 == local_70) {
                    /* try { // try from 006f71d4 to 006f71df has its CatchHandler @ 006f7b3c */
        FUN_0069c6e4(&local_80,&local_408);
      }
      else {
        *local_78 = local_408;
        local_78 = local_78 + 1;
      }
      local_3f0 = lVar12 + 0x110;
      if (local_a8 < local_a0) {
        *local_a8 = local_3f0;
        local_a8 = local_a8 + 1;
      }
      else {
                    /* try { // try from 006f7204 to 006f720f has its CatchHandler @ 006f7b4c */
        FUN_0069c6e4(&local_b0,&local_3f0);
      }
                    /* try { // try from 006f7214 to 006f721f has its CatchHandler @ 006f7b88 */
      FUN_007cbf34(&local_3f0,lVar12 + 0x2920,param_2 + 0x120);
      pvVar10 = local_90;
      pvVar7 = local_98;
      if (local_90 < local_88) {
        memcpy(local_90,&local_3f0,400);
        memcpy((void *)((long)pvVar10 + 400),&uStack_260,0x120);
        local_90 = (void *)((long)pvVar10 + 800);
        *(undefined8 *)((long)pvVar10 + 0x2b8) = uStack_138;
        *(undefined8 *)((long)pvVar10 + 0x2b0) = local_140;
        *(undefined8 *)((long)pvVar10 + 0x2f0) = local_100;
        *(undefined8 *)((long)pvVar10 + 0x2d8) = uStack_118;
        *(undefined8 *)((long)pvVar10 + 0x2d0) = local_120;
        *(undefined8 *)((long)pvVar10 + 0x2e8) = uStack_108;
        *(undefined8 *)((long)pvVar10 + 0x2e0) = uStack_110;
        *(undefined8 *)((long)pvVar10 + 0x2c8) = uStack_128;
        *(undefined8 *)((long)pvVar10 + 0x2c0) = local_130;
        *(undefined4 *)((long)pvVar10 + 0x318) = local_d8;
        *(undefined8 *)((long)pvVar10 + 0x300) = uStack_f0;
        *(undefined8 *)((long)pvVar10 + 0x2f8) = local_f8;
        *(undefined8 *)((long)pvVar10 + 0x310) = uStack_e0;
        *(undefined8 *)((long)pvVar10 + 0x308) = uStack_e8;
      }
      else {
        lVar13 = (long)local_90 - (long)local_98 >> 5;
        uVar18 = lVar13 * -0x70a3d70a3d70a3d7 + 1;
        if (0x51eb851eb851eb < uVar18) {
                    /* try { // try from 006f7af0 to 006f7b03 has its CatchHandler @ 006f7b6c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_98);
        }
        lVar16 = (long)local_88 - (long)local_98 >> 5;
        uVar8 = lVar16 * 0x1eb851eb851eb852;
        if (uVar18 <= uVar8) {
          uVar18 = uVar8;
        }
        if (0x28f5c28f5c28f4 < (ulong)(lVar16 * -0x70a3d70a3d70a3d7)) {
          uVar18 = 0x51eb851eb851eb;
        }
        if (uVar18 == 0) {
          lVar16 = 0;
        }
        else {
          if (0x51eb851eb851eb < uVar18) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 006f72f4 to 006f72f7 has its CatchHandler @ 006f7b88 */
          lVar16 = FUN_0068b3fc(uVar18 * 800);
        }
        __dest = (void *)(lVar16 + lVar13 * 0x20);
        memcpy(__dest,&local_3f0,400);
        memcpy((void *)((long)__dest + 400),&uStack_260,0x120);
        *(undefined8 *)((long)__dest + 0x2b8) = uStack_138;
        *(undefined8 *)((long)__dest + 0x2b0) = local_140;
        *(undefined8 *)((long)__dest + 0x2c8) = uStack_128;
        *(undefined8 *)((long)__dest + 0x2c0) = local_130;
        *(undefined8 *)((long)__dest + 0x2f0) = local_100;
        *(undefined8 *)((long)__dest + 0x2d8) = uStack_118;
        *(undefined8 *)((long)__dest + 0x2d0) = local_120;
        *(undefined8 *)((long)__dest + 0x2e8) = uStack_108;
        *(undefined8 *)((long)__dest + 0x2e0) = uStack_110;
        *(undefined4 *)((long)__dest + 0x318) = local_d8;
        *(undefined8 *)((long)__dest + 0x300) = uStack_f0;
        *(undefined8 *)((long)__dest + 0x2f8) = local_f8;
        *(undefined8 *)((long)__dest + 0x310) = uStack_e0;
        *(undefined8 *)((long)__dest + 0x308) = uStack_e8;
        pvVar9 = __dest;
        __ptr = pvVar10;
        while (pvVar10 != pvVar7) {
          memcpy((void *)((long)pvVar9 + -800),(void *)((long)pvVar10 + -800),400);
          memcpy((void *)((long)pvVar9 + -400),(void *)((long)pvVar10 + -400),0x120);
          uVar14 = *(undefined8 *)((long)pvVar10 + -0x70);
          *(undefined8 *)((long)pvVar9 + -0x68) = *(undefined8 *)((long)pvVar10 + -0x68);
          *(undefined8 *)((long)pvVar9 + -0x70) = uVar14;
          uVar23 = *(undefined8 *)((long)pvVar10 + -0x48);
          uVar22 = *(undefined8 *)((long)pvVar10 + -0x50);
          uVar19 = *(undefined8 *)((long)pvVar10 + -0x38);
          uVar14 = *(undefined8 *)((long)pvVar10 + -0x40);
          uVar21 = *(undefined8 *)((long)pvVar10 + -0x58);
          uVar20 = *(undefined8 *)((long)pvVar10 + -0x60);
          *(undefined8 *)((long)pvVar9 + -0x30) = *(undefined8 *)((long)pvVar10 + -0x30);
          *(undefined8 *)((long)pvVar9 + -0x48) = uVar23;
          *(undefined8 *)((long)pvVar9 + -0x50) = uVar22;
          *(undefined8 *)((long)pvVar9 + -0x38) = uVar19;
          *(undefined8 *)((long)pvVar9 + -0x40) = uVar14;
          *(undefined8 *)((long)pvVar9 + -0x58) = uVar21;
          *(undefined8 *)((long)pvVar9 + -0x60) = uVar20;
          uVar14 = *(undefined8 *)((long)pvVar10 + -0x28);
          uVar2 = *(undefined4 *)((long)pvVar10 + -8);
          uVar20 = *(undefined8 *)((long)pvVar10 + -0x10);
          uVar19 = *(undefined8 *)((long)pvVar10 + -0x18);
          *(undefined8 *)((long)pvVar9 + -0x20) = *(undefined8 *)((long)pvVar10 + -0x20);
          *(undefined8 *)((long)pvVar9 + -0x28) = uVar14;
          *(undefined4 *)((long)pvVar9 + -8) = uVar2;
          *(undefined8 *)((long)pvVar9 + -0x10) = uVar20;
          *(undefined8 *)((long)pvVar9 + -0x18) = uVar19;
          pvVar9 = (void *)((long)pvVar9 + -800);
          pvVar10 = (void *)((long)pvVar10 + -800);
          __ptr = pvVar7;
        }
        local_88 = (void *)(lVar16 + uVar18 * 800);
        local_90 = (void *)((long)__dest + 800);
        local_98 = pvVar9;
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
      }
      local_3f0 = *(long *)(lVar12 + 0x2598);
      if (local_c0 < local_b8) {
        *local_c0 = local_3f0;
        local_c0 = local_c0 + 1;
      }
      else {
                    /* try { // try from 006f7444 to 006f744f has its CatchHandler @ 006f7b5c */
        FUN_0069c6e4(&local_c8,&local_3f0);
      }
      puVar5 = puVar5 + 2;
      pvVar10 = local_98;
      pvVar7 = local_90;
    } while (puVar5 != puVar6);
  }
  lVar12 = (long)pvVar7 - (long)pvVar10;
  local_408 = (void *)0x0;
  local_400 = (void *)0x0;
  local_3f8 = 0;
  if ((((lVar12 == -800) ||
       (((pvVar10 == (void *)0x0 && (lVar12 != 0)) ||
        (lVar13 = (long)local_a8 - (long)local_b0, lVar13 == -8)))) ||
      (((local_b0 == (long *)0x0 && (lVar13 != 0)) ||
       (lVar16 = (long)local_c0 - (long)local_c8, lVar16 == -8)))) ||
     ((local_c8 == (long *)0x0 && (lVar16 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 006f74e4 to 006f74fb has its CatchHandler @ 006f7b18 */
  FUN_0085ae4c(*(undefined8 *)(param_2 + 0x260),(lVar12 >> 5) * -0x70a3d70a3d70a3d7,pvVar10,
               lVar13 >> 3,local_b0,lVar16 >> 3,local_c8,param_4,param_8,param_6,&local_408);
  puVar5 = param_7 + 1;
  FUN_00705b6c(param_7,*puVar5);
  *param_7 = puVar5;
  param_7[2] = 0;
  *puVar5 = 0;
  if (local_78 == local_80) {
    bVar17 = 1;
  }
  else {
    uVar18 = 0;
    bVar17 = 1;
    bVar4 = true;
    do {
      local_410 = local_80[uVar18];
                    /* try { // try from 006f7560 to 006f7567 has its CatchHandler @ 006f7b7c */
      lVar12 = FUN_00c0e438(param_5);
      pvVar10 = local_408;
      puVar5 = (undefined8 *)((long)local_408 + uVar18 * 0x240);
                    /* try { // try from 006f7578 to 006f7587 has its CatchHandler @ 006f7b80 */
      FUN_007cc284(&local_3f0,puVar5,param_2 + 0x120);
      *(undefined8 *)(lVar12 + 0x2d80) = uStack_3e8;
      *(long *)(lVar12 + 0x2d78) = local_3f0;
      *(undefined8 *)(lVar12 + 0x2d90) = uStack_3d8;
      *(undefined8 *)(lVar12 + 0x2d88) = local_3e0;
      *(ulong *)(lVar12 + 0x2dc5) = CONCAT53(uStack_3a0,local_3a3);
      *(undefined8 *)(lVar12 + 0x2db0) = uStack_3b8;
      *(undefined8 *)(lVar12 + 0x2da8) = local_3c0;
      *(ulong *)(lVar12 + 0x2dc0) = CONCAT35(local_3a3,uStack_3a8);
      *(undefined8 *)(lVar12 + 0x2db8) = uStack_3b0;
      *(undefined8 *)(lVar12 + 0x2da0) = uStack_3c8;
      *(undefined8 *)(lVar12 + 0x2d98) = local_3d0;
      *(undefined8 *)(lVar12 + 0x2dd8) = uStack_390;
      *(undefined8 *)(lVar12 + 0x2dd0) = local_398;
      *(undefined8 *)(lVar12 + 0x2de8) = uStack_380;
      *(undefined8 *)(lVar12 + 0x2de0) = local_388;
      *(undefined8 *)(lVar12 + 0x2df8) = uStack_370;
      *(undefined8 *)(lVar12 + 0x2df0) = local_378;
      *(undefined8 *)(lVar12 + 0x2e08) = uStack_360;
      *(undefined8 *)(lVar12 + 0x2e00) = local_368;
      *(undefined8 *)(lVar12 + 0x2e18) = uStack_350;
      *(undefined8 *)(lVar12 + 0x2e10) = local_358;
      *(undefined8 *)(lVar12 + 0x2e28) = uStack_340;
      *(undefined8 *)(lVar12 + 0x2e20) = local_348;
      *(undefined8 *)(lVar12 + 0x2e38) = uStack_330;
      *(undefined8 *)(lVar12 + 0x2e30) = local_338;
      *(undefined8 *)(lVar12 + 0x2e48) = uStack_320;
      *(undefined8 *)(lVar12 + 0x2e40) = local_328;
      *(undefined8 *)(lVar12 + 0x2e58) = uStack_310;
      *(undefined8 *)(lVar12 + 0x2e50) = local_318;
      *(undefined8 *)(lVar12 + 0x2e68) = uStack_300;
      *(undefined8 *)(lVar12 + 0x2e60) = local_308;
      *(undefined8 *)(lVar12 + 0x2e78) = uStack_2f0;
      *(undefined8 *)(lVar12 + 0x2e70) = local_2f8;
      *(undefined8 *)(lVar12 + 0x2e88) = uStack_2e0;
      *(undefined8 *)(lVar12 + 0x2e80) = local_2e8;
      *(undefined8 *)(lVar12 + 0x2e98) = uStack_2d0;
      *(undefined8 *)(lVar12 + 0x2e90) = local_2d8;
      *(undefined8 *)(lVar12 + 0x2ea8) = uStack_2c0;
      *(undefined8 *)(lVar12 + 0x2ea0) = local_2c8;
      *(undefined8 *)(lVar12 + 0x2eb8) = uStack_2b0;
      *(undefined8 *)(lVar12 + 0x2eb0) = local_2b8;
      *(undefined8 *)(lVar12 + 0x2ec8) = uStack_2a0;
      *(undefined8 *)(lVar12 + 0x2ec0) = local_2a8;
      *(undefined8 *)(lVar12 + 0x2ed8) = uStack_290;
      *(undefined8 *)(lVar12 + 0x2ed0) = local_298;
      *(undefined8 *)(lVar12 + 0x2ee8) = uStack_280;
      *(undefined8 *)(lVar12 + 12000) = local_288;
      *(undefined8 *)(lVar12 + 0x2f28) = uStack_240;
      *(undefined8 *)(lVar12 + 0x2f20) = uStack_248;
      *(undefined8 *)(lVar12 + 0x2f18) = uStack_250;
      *(undefined8 *)(lVar12 + 0x2f10) = local_258;
      *(undefined8 *)(lVar12 + 0x2f08) = uStack_260;
      *(undefined8 *)(lVar12 + 0x2f00) = uStack_268;
      *(undefined8 *)(lVar12 + 0x2ef8) = uStack_270;
      *(undefined8 *)(lVar12 + 0x2ef0) = local_278;
      *(undefined8 *)(lVar12 + 0x2f60) = local_208;
      *(undefined8 *)(lVar12 + 0x2f58) = uStack_210;
      *(undefined8 *)(lVar12 + 0x2f50) = uStack_218;
      *(undefined8 *)(lVar12 + 0x2f48) = uStack_220;
      *(undefined8 *)(lVar12 + 0x2f40) = local_228;
      *(undefined8 *)(lVar12 + 0x2f38) = uStack_230;
      *(undefined8 *)(lVar12 + 0x2f30) = local_238;
      *(undefined8 *)(lVar12 + 0x2f68) = local_200;
      *(undefined8 *)(lVar12 + 0x2d78) = local_68;
                    /* try { // try from 006f7684 to 006f768f has its CatchHandler @ 006f7b84 */
      FUN_007cc694(&local_3f0,puVar5);
      plVar1 = (long *)(lVar12 + 0x26a8);
      pvVar7 = (void *)*plVar1;
      if (pvVar7 != (void *)0x0) {
        *(void **)(lVar12 + 0x26b0) = pvVar7;
        free(pvVar7);
        *plVar1 = 0;
        *(undefined8 *)(lVar12 + 0x26b0) = 0;
        *(undefined8 *)(lVar12 + 0x26b8) = 0;
      }
      *(undefined8 *)(lVar12 + 0x26b0) = uStack_3e8;
      *plVar1 = local_3f0;
      *(undefined8 *)(lVar12 + 0x26b8) = local_3e0;
      uVar14 = *puVar5;
      *(undefined1 *)(lVar12 + 0x26e0) = *(undefined1 *)(puVar5 + 1);
      *(undefined8 *)(lVar12 + 0x26d8) = uVar14;
      lVar13 = (long)pvVar10 + uVar18 * 0x240 + 0x70;
      *(undefined8 *)(lVar12 + 0x26e8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x10);
      *(undefined8 *)(lVar12 + 0x26f0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x18);
      *(undefined8 *)(lVar12 + 0x26f8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x20);
      *(undefined8 *)(lVar12 + 0x2700) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x28);
      *(undefined8 *)(lVar12 + 0x2708) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x30);
      *(undefined8 *)(lVar12 + 10000) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x38);
      *(undefined8 *)(lVar12 + 0x2718) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x40);
      *(undefined8 *)(lVar12 + 0x2720) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x48);
      *(undefined8 *)(lVar12 + 0x2728) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x50);
      *(undefined8 *)(lVar12 + 0x2730) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x58);
      *(undefined8 *)(lVar12 + 0x2738) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x60);
      *(undefined8 *)(lVar12 + 0x2740) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x68);
      FUN_00703390(lVar12 + 0x2748,lVar13,
                   lVar13 + *(long *)((long)pvVar10 + uVar18 * 0x240 + 0x110) * 0x28);
      *(undefined8 *)(lVar12 + 0x27f0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x118);
      *(undefined8 *)(lVar12 + 0x27f8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x120);
      *(undefined8 *)(lVar12 + 0x2800) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x128);
      *(undefined8 *)(lVar12 + 0x2808) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x130);
      *(undefined8 *)(lVar12 + 0x2810) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x138);
      *(undefined8 *)(lVar12 + 0x2818) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x140);
      *(undefined8 *)(lVar12 + 0x2820) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x148);
      *(undefined8 *)(lVar12 + 0x2828) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x150);
      *(undefined8 *)(lVar12 + 0x2830) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x158);
      *(undefined8 *)(lVar12 + 0x2838) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x160);
      *(undefined8 *)(lVar12 + 0x2840) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x168);
      *(undefined8 *)(lVar12 + 0x2848) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x170);
      *(undefined8 *)(lVar12 + 0x2850) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x178);
      *(undefined8 *)(lVar12 + 0x2858) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x180);
      *(undefined8 *)(lVar12 + 0x2860) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x188);
      *(undefined8 *)(lVar12 + 0x2868) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 400);
      *(undefined8 *)(lVar12 + 0x2870) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x198);
      *(undefined8 *)(lVar12 + 0x2878) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1a0);
      *(undefined8 *)(lVar12 + 0x2880) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1a8);
      *(undefined8 *)(lVar12 + 0x2888) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1b0);
      *(undefined8 *)(lVar12 + 0x2890) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1b8);
      *(undefined8 *)(lVar12 + 0x2898) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1c0);
      *(undefined8 *)(lVar12 + 0x28a0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1c8);
      *(undefined8 *)(lVar12 + 0x28a8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1d0);
      *(undefined8 *)(lVar12 + 0x28b0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1d8);
      *(undefined8 *)(lVar12 + 0x28b8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1e0);
      *(undefined8 *)(lVar12 + 0x28c0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1e8);
      *(undefined8 *)(lVar12 + 0x28c8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1f0);
      *(undefined8 *)(lVar12 + 0x28d0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x1f8);
      *(undefined8 *)(lVar12 + 0x28d8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x200);
      *(undefined8 *)(lVar12 + 0x28e0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x208);
      *(undefined8 *)(lVar12 + 0x28e8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x210);
      *(undefined8 *)(lVar12 + 0x28f0) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x218);
      *(undefined8 *)(lVar12 + 0x28f8) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x220);
      *(undefined8 *)(lVar12 + 0x2900) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x228);
      *(undefined8 *)(lVar12 + 0x2908) = *(undefined8 *)((long)pvVar10 + uVar18 * 0x240 + 0x230);
      uVar2 = *(undefined4 *)((long)pvVar10 + uVar18 * 0x240 + 0x238);
      *(undefined4 *)(lVar12 + 0x2913) = *(undefined4 *)((long)pvVar10 + uVar18 * 0x240 + 0x23b);
      *(undefined4 *)(lVar12 + 0x2910) = uVar2;
      if ((*(byte *)(DAT_019b46a8 + 0x10) & 1) != 0) {
                    /* try { // try from 006f78b8 to 006f794f has its CatchHandler @ 006f7b98 */
        FUN_00c93e8c(lVar12 + 0x5590,puVar5,param_2 + 0x120,param_4);
        uVar8 = FUN_00c94b24(lVar12 + 0x5590);
        if ((uVar8 & 1) != 0) {
          FUN_00b7bf1c(lVar12);
        }
      }
      if ((*(char *)(lVar12 + 0x2adc) == '\x02') &&
         (lVar12 = *(long *)((long)pvVar10 + uVar18 * 0x240 + 0x110) * 0x28, lVar12 != 0)) {
        piVar15 = (int *)((long)pvVar10 + uVar18 * 0x240 + 0x90);
        do {
          if (*piVar15 != 0) {
            if (*piVar15 == 1) goto LAB_006f7930;
            break;
          }
          lVar12 = lVar12 + -0x28;
          piVar15 = piVar15 + 10;
        } while (lVar12 != 0);
      }
      bVar4 = false;
LAB_006f7930:
      bVar3 = *(byte *)((long)pvVar10 + uVar18 * 0x240 + 8);
      FUN_00705be0(param_7,&local_410,&local_410,puVar5);
      uVar18 = uVar18 + 1;
      bVar17 = bVar17 & bVar3;
    } while (uVar18 < (ulong)((long)local_78 - (long)local_80 >> 3));
    if (!bVar4) {
      iVar11 = 0;
      *(undefined4 *)(param_2 + 0x340) = 0;
      bVar3 = *(byte *)(DAT_019b4648 + 0x10);
      goto joined_r0x006f79a0;
    }
  }
  iVar11 = *(int *)(param_2 + 0x340) + 1;
  *(int *)(param_2 + 0x340) = iVar11;
  bVar3 = *(byte *)(DAT_019b4648 + 0x10);
joined_r0x006f79a0:
  if (((bVar17 != 0) && ((bVar3 & 1) != 0)) && (*(int *)(DAT_019b4650 + 0x10) < iVar11)) {
                    /* try { // try from 006f79e0 to 006f79eb has its CatchHandler @ 006f7b14 */
    FUN_0085f238(&local_3f0,param_6 + 0x88,0);
                    /* try { // try from 006f79f4 to 006f7a03 has its CatchHandler @ 006f7b04 */
    FUN_00767b04(*(undefined8 *)(param_2 + 0x338),&local_68,param_3,param_6 + 0x90,0x1e);
    FUN_0085f278(&local_3f0);
  }
  pvVar7 = local_408;
  pvVar10 = local_400;
  if (local_408 != (void *)0x0) {
    while (pvVar10 != pvVar7) {
      lVar12 = *(long *)((long)pvVar10 + -0x130);
      if (lVar12 != 0) {
        lVar13 = lVar12 * 0x28;
        do {
          pvVar9 = *(void **)((long)pvVar10 + lVar13 + -0x1f0);
          if (pvVar9 != (void *)0x0) {
            *(void **)((long)pvVar10 + lVar13 + -0x1e8) = pvVar9;
            free(pvVar9);
          }
          lVar12 = lVar12 + -1;
          lVar13 = lVar13 + -0x28;
        } while (lVar12 != 0);
      }
      *(long *)((long)pvVar10 + -0x130) = 0;
      pvVar10 = (void *)((long)pvVar10 + -0x240);
    }
    local_400 = pvVar7;
    free(local_408);
  }
  if (local_c8 != (long *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_b0 != (long *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_80 != (undefined8 *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  return;
}


// ==== 006f8df8  FUN_006f8df8  size=152

bool FUN_006f8df8(long param_1,undefined8 param_2,byte param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  
  pbVar1 = (byte *)FUN_00c0d9cc(param_1 + 0x270);
  if ((pbVar1 != (byte *)0x0) && (*pbVar1 = param_3 & 1, (param_3 & 1) == 0)) {
    if (*(long *)(pbVar1 + 0x51a8) != 0) {
      FUN_00c6c1f4();
    }
    puVar2 = *(undefined8 **)(pbVar1 + 0x51b8);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_0160e654(*puVar2);
      FUN_0160c9f0(puVar2 + 3);
    }
    pbVar1[0x25d0] = 0;
    pbVar1[0x2600] = 0;
    pbVar1[0x2630] = 0;
    pbVar1[0x25b0] = 0;
    pbVar1[0x25b1] = 0;
    pbVar1[0x25b2] = 0;
    pbVar1[0x25b3] = 0;
    pbVar1[0x25b4] = 0;
    pbVar1[0x25b5] = 0;
    pbVar1[0x25b6] = 0;
    pbVar1[0x25b7] = 0;
    pbVar1[0x25a8] = 0;
    pbVar1[0x25a9] = 0;
    pbVar1[0x25aa] = 0;
    pbVar1[0x25ab] = 0;
    pbVar1[0x25ac] = 0;
    pbVar1[0x25ad] = 0;
    pbVar1[0x25ae] = 0;
    pbVar1[0x25af] = 0;
    pbVar1[0x25e0] = 0;
    pbVar1[0x25e1] = 0;
    pbVar1[0x25e2] = 0;
    pbVar1[0x25e3] = 0;
    pbVar1[0x25e4] = 0;
    pbVar1[0x25e5] = 0;
    pbVar1[0x25e6] = 0;
    pbVar1[0x25e7] = 0;
    pbVar1[0x25d8] = 0;
    pbVar1[0x25d9] = 0;
    pbVar1[0x25da] = 0;
    pbVar1[0x25db] = 0;
    pbVar1[0x25dc] = 0;
    pbVar1[0x25dd] = 0;
    pbVar1[0x25de] = 0;
    pbVar1[0x25df] = 0;
    pbVar1[0x2610] = 0;
    pbVar1[0x2611] = 0;
    pbVar1[0x2612] = 0;
    pbVar1[0x2613] = 0;
    pbVar1[0x2614] = 0;
    pbVar1[0x2615] = 0;
    pbVar1[0x2616] = 0;
    pbVar1[0x2617] = 0;
    pbVar1[0x2608] = 0;
    pbVar1[0x2609] = 0;
    pbVar1[0x260a] = 0;
    pbVar1[0x260b] = 0;
    pbVar1[0x260c] = 0;
    pbVar1[0x260d] = 0;
    pbVar1[0x260e] = 0;
    pbVar1[0x260f] = 0;
    pbVar1[0x2640] = 0;
    pbVar1[0x2641] = 0;
    pbVar1[0x2642] = 0;
    pbVar1[0x2643] = 0;
    pbVar1[0x2644] = 0;
    pbVar1[0x2645] = 0;
    pbVar1[0x2646] = 0;
    pbVar1[0x2647] = 0;
    pbVar1[0x2638] = 0;
    pbVar1[0x2639] = 0;
    pbVar1[0x263a] = 0;
    pbVar1[0x263b] = 0;
    pbVar1[0x263c] = 0;
    pbVar1[0x263d] = 0;
    pbVar1[0x263e] = 0;
    pbVar1[0x263f] = 0;
  }
  return pbVar1 != (byte *)0x0;
}


// ==== 006f8e90  FUN_006f8e90  size=5652

uint FUN_006f8e90(long param_1,undefined8 *param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  char *pcVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  code *pcVar19;
  double *pdVar20;
  long *plVar21;
  undefined4 uVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  long *plVar27;
  void *pvVar28;
  ulong uVar29;
  char *pcVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined4 *local_af8;
  undefined1 auStack_af0 [144];
  undefined8 local_a60;
  long *local_a58;
  char *local_a50;
  ulong uStack_a48;
  char *local_a40;
  ulong uStack_a38;
  void *local_788;
  void *local_780;
  void *local_770;
  void *local_768;
  undefined8 local_758;
  long *local_750;
  void *pvStack_748;
  double local_740 [5];
  double adStack_718 [40];
  ulong local_5d8;
  long alStack_5d0 [8];
  ulong local_590;
  ulong local_588;
  ulong local_580;
  void *local_578;
  long local_570 [2];
  undefined *local_560 [8];
  byte local_520;
  void *local_510;
  undefined1 auStack_4f8 [152];
  int local_460 [2];
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  byte local_360 [8];
  long *local_358;
  char *local_350;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_78;
  
  puVar7 = PTR_PTR_01998330;
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if ((2 < (*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf)) &&
     (FUN_0069c7cc(PTR_PTR_01998330,3,"Adding object with id {}",0x18,param_2[0xc]),
     2 < (*(uint *)(puVar7 + 0x10) & 0xf))) {
    FUN_0069cf20(PTR_PTR_01998330,3,"Object serial {}",0x10,param_2[8],param_2[9]);
  }
  FUN_01910b30(param_1 + 0x2e0);
                    /* try { // try from 006f8f40 to 006f8f47 has its CatchHandler @ 006fa63c */
  FUN_006fa84c(local_360);
  bVar8 = 2 < (*(uint *)(puVar7 + 0x10) & 0xf);
  if (param_3 == 0) {
    if (bVar8) {
                    /* try { // try from 006f8f90 to 006f8fa3 has its CatchHandler @ 006fa508 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                         "Decoding calibration data...",0x1c);
    }
                    /* try { // try from 006f8fa4 to 006f8faf has its CatchHandler @ 006fa550 */
    uVar26 = FUN_00c12000(param_2,local_360);
    if ((uVar26 & 1) == 0) {
      if ((puVar7[0x10] & 0xf) != 0) {
                    /* try { // try from 006f9160 to 006f917b has its CatchHandler @ 006fa4dc */
        FUN_0069c7cc(PTR_PTR_01998330,1,"Could not parse calibration data. DeviceId = {}",0x2f,
                     param_2[0xc]);
      }
      uVar10 = 0;
      goto LAB_006fa3d8;
    }
  }
  else {
    if (bVar8) {
                    /* try { // try from 006f8f64 to 006f8f77 has its CatchHandler @ 006fa54c */
      thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                         "Provided calibration data...",0x1c);
    }
                    /* try { // try from 006f8f78 to 006f8f83 has its CatchHandler @ 006fa604 */
    FUN_006fa9b0(local_360,param_3);
  }
  if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
                    /* try { // try from 006f8fc8 to 006f8fdb has its CatchHandler @ 006fa5fc */
    thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                       "Parsed calibration (TrackingModel):",0x23);
  }
                    /* try { // try from 006f8fdc to 006f8fe7 has its CatchHandler @ 006fa634 */
  FUN_006fab5c(&local_a60,local_360);
                    /* try { // try from 006f8fe8 to 006f8ff7 has its CatchHandler @ 006fa61c */
  FUN_006fb360(local_570,&local_a60,8);
  if (((ulong)local_a60 & 1) != 0) {
    free(local_a50);
  }
  puVar6 = PTR_DAT_01997f70;
  local_580 = 0;
  local_588 = 0;
  local_578 = (void *)0x0;
  while( true ) {
                    /* try { // try from 006f9054 to 006f905b has its CatchHandler @ 006fa744 */
    FUN_018f668c(&local_a60,(long)local_570 + *(long *)(local_570[0] + -0x18));
                    /* try { // try from 006f905c to 006f9077 has its CatchHandler @ 006fa734 */
    plVar12 = (long *)FUN_0190cdc8(&local_a60,puVar6);
    uVar9 = (**(code **)(*plVar12 + 0x38))(plVar12,10);
    FUN_0190cce0(&local_a60);
                    /* try { // try from 006f9084 to 006f9093 has its CatchHandler @ 006fa744 */
    plVar12 = (long *)FUN_007064c4(local_570,&local_588,uVar9);
    if ((*(byte *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x20) & 5) != 0) break;
    if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
      uVar26 = local_588 >> 1 & 0x7f;
      pvVar28 = (void *)((ulong)&local_588 | 1);
      if ((local_588 & 1) != 0) {
        uVar26 = local_580;
        pvVar28 = local_578;
      }
                    /* try { // try from 006f90d8 to 006f90eb has its CatchHandler @ 006fa72c */
      FUN_0069cf20(puVar7,3,"{}",2,pvVar28,uVar26);
    }
  }
                    /* try { // try from 006f90fc to 006f910f has its CatchHandler @ 006fa5f4 */
  if ((2 < (*(uint *)(puVar7 + 0x10) & 0xf)) &&
     (thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                         "Parsed calibration (TrackingModel) ^^^",0x26),
     2 < (*(uint *)(puVar7 + 0x10) & 0xf))) {
    plVar12 = (long *)param_2[1];
    if ((long *)0xffffffffffffffef < plVar12) {
                    /* try { // try from 006fa488 to 006fa48f has its CatchHandler @ 006fa544 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_a60);
    }
    pvVar28 = (void *)*param_2;
    if (&DAT_00000016 < plVar12) {
                    /* try { // try from 006f918c to 006f9193 has its CatchHandler @ 006fa544 */
      pcVar30 = (char *)FUN_0068b3fc((ulong)(plVar12 + 2) & 0xfffffffffffffff0);
      local_a60 = (char *)((ulong)(plVar12 + 2) & 0xfffffffffffffff0 | 1);
      local_a58 = plVar12;
      local_a50 = pcVar30;
LAB_006f91a4:
      memcpy(pcVar30,pvVar28,(size_t)plVar12);
    }
    else {
      pcVar30 = (char *)((ulong)&local_a60 | 1);
      local_a60 = (char *)CONCAT71(local_a60._1_7_,(char)((int)plVar12 << 1));
      if (plVar12 != (long *)0x0) goto LAB_006f91a4;
    }
    pcVar30[(long)plVar12] = '\0';
    plVar12 = (long *)((ulong)local_a60 >> 1 & 0x7f);
    pcVar30 = (char *)((ulong)&local_a60 | 1);
    if (((ulong)local_a60 & 1) != 0) {
      plVar12 = local_a58;
      pcVar30 = local_a50;
    }
                    /* try { // try from 006f91d8 to 006f91f3 has its CatchHandler @ 006fa518 */
    FUN_0069cf20(PTR_PTR_01998330,3,"Got device type string: {}",0x1a,pcVar30,plVar12);
    if (((ulong)local_a60 & 1) != 0) {
      free(local_a50);
    }
  }
  plVar12 = (long *)param_2[1];
  if ((long *)0xffffffffffffffef < plVar12) {
LAB_006fa464:
                    /* try { // try from 006fa464 to 006fa46b has its CatchHandler @ 006fa644 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_a60);
  }
  pvVar28 = (void *)*param_2;
  if (&DAT_00000016 < plVar12) {
                    /* try { // try from 006f923c to 006f9243 has its CatchHandler @ 006fa644 */
    pcVar30 = (char *)FUN_0068b3fc((ulong)(plVar12 + 2) & 0xfffffffffffffff0);
    local_a60 = (char *)((ulong)(plVar12 + 2) & 0xfffffffffffffff0 | 1);
    local_a58 = plVar12;
    local_a50 = pcVar30;
LAB_006f9254:
    memcpy(pcVar30,pvVar28,(size_t)plVar12);
  }
  else {
    pcVar30 = (char *)((ulong)&local_a60 | 1);
    local_a60 = (char *)CONCAT71(local_a60._1_7_,(char)((int)plVar12 << 1));
    if (plVar12 != (long *)0x0) goto LAB_006f9254;
  }
  pcVar30[(long)plVar12] = '\0';
  plVar12 = (long *)((ulong)local_a60 >> 1 & 0x7f);
  if (((ulong)local_a60 & 1) != 0) {
    plVar12 = local_a58;
  }
  if (plVar12 == (long *)0x0) {
    iVar11 = 0;
  }
  else {
                    /* try { // try from 006f9288 to 006f9347 has its CatchHandler @ 006fa608 */
    puVar13 = (undefined8 *)FUN_006a0c74(&DAT_019b47e0,&local_a60);
    if (puVar13 == &DAT_019b47e8) {
      local_750 = (long *)((ulong)local_a60 >> 1 & 0x7f);
      local_758 = (char *)((ulong)&local_a60 | 1);
      if (((ulong)local_a60 & 1) != 0) {
        local_750 = local_a58;
        local_758 = local_a50;
      }
      uVar26 = FUN_007040e4(local_460,&local_758);
      iVar11 = local_460[0];
      if ((uVar26 & 1) == 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = *(int *)(puVar13 + 7);
    }
  }
  if (((ulong)local_a60 & 1) != 0) {
    free(local_a50);
  }
  pcVar30 = local_a60;
  puVar6 = PTR_PTR_01998330;
  if ((*(uint *)(puVar7 + 0x10) & 0xf) < 3) goto LAB_006f94cc;
  switch(iVar11) {
  case 0:
    uVar9 = 0x4e4b4e55;
    uVar22 = 0x4e574f4e;
    goto LAB_006f9410;
  case 1:
    uVar9 = 0x5455504d;
    break;
  case 2:
    uVar9 = 0x4e4f434c;
    break;
  case 3:
    uVar9 = 0x4944454a;
    break;
  case 4:
    uVar17 = 6;
    local_a60 = (char *)0x53554c5954530c;
    goto LAB_006f9448;
  case 5:
    uVar9 = 0x41525950;
    uVar22 = 0x44494d41;
    goto LAB_006f9410;
  case 6:
    uVar9 = 0x52415453;
    uVar22 = 0x54454c52;
LAB_006f9410:
    local_a60._0_5_ = CONCAT41(uVar9,0xe);
    local_a60 = (char *)CONCAT44(uVar22,(undefined4)local_a60);
    local_a58 = (long *)((ulong)local_a58 & 0xffffffffffffff00);
    uVar17 = 7;
    goto LAB_006f9448;
  case 7:
    uVar9 = 0x59425552;
    break;
  case 8:
    uVar9 = 0x494b4c41;
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006fa490 to 006fa493 has its CatchHandler @ 006fa4bc */
    abort();
  }
  local_a60._0_5_ = CONCAT41(uVar9,8);
  local_a60._6_2_ = SUB82(pcVar30,6);
  local_a60._0_6_ = (uint6)(uint5)local_a60;
  uVar17 = 4;
LAB_006f9448:
                    /* try { // try from 006f944c to 006f946b has its CatchHandler @ 006fa5f0 */
  FUN_0069cf20(PTR_PTR_01998330,3,"Parsed device of type: {}",0x19,(long)&local_a60 + 1,uVar17);
  if (((ulong)local_a60 & 1) != 0) {
    free(local_a50);
  }
  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
    plVar12 = (long *)(ulong)(local_360[0] >> 1);
    pcVar30 = (char *)((ulong)local_360 | 1);
    if ((local_360[0] & 1) != 0) {
      plVar12 = local_358;
      pcVar30 = local_350;
    }
                    /* try { // try from 006f94b0 to 006f94cb has its CatchHandler @ 006fa510 */
    FUN_0069cf20(PTR_PTR_01998330,3,"Got device type string from calibration: {}",0x2b,pcVar30,
                 plVar12);
  }
LAB_006f94cc:
  plVar12 = (long *)(ulong)(local_360[0] >> 1);
  if ((local_360[0] & 1) != 0) {
    plVar12 = local_358;
  }
  if (plVar12 != (long *)0x0) {
                    /* try { // try from 006f94e4 to 006f955f has its CatchHandler @ 006fa64c */
    puVar13 = (undefined8 *)FUN_006a0c74(&DAT_019b47e0,local_360);
    if (puVar13 == &DAT_019b47e8) {
      local_a58 = (long *)(ulong)(local_360[0] >> 1);
      local_a60 = (char *)((ulong)local_360 | 1);
      if ((local_360[0] & 1) != 0) {
        local_a58 = local_358;
        local_a60 = local_350;
      }
      uVar26 = FUN_007040e4(&local_758,&local_a60);
      iVar24 = (int)local_758;
      if ((uVar26 & 1) == 0) {
        iVar24 = 0;
      }
      uVar10 = *(uint *)(puVar7 + 0x10);
      goto joined_r0x006f9524;
    }
    iVar24 = *(int *)(puVar13 + 7);
    if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) goto LAB_006f957c;
    goto LAB_006f96d4;
  }
  iVar24 = 0;
  uVar10 = *(uint *)(puVar7 + 0x10);
joined_r0x006f9524:
  if ((uVar10 & 0xf) < 3) goto LAB_006f96d4;
LAB_006f957c:
  pcVar30 = local_a60;
  switch(iVar24) {
  case 0:
    uVar9 = 0x4e4b4e55;
    uVar22 = 0x4e574f4e;
    goto LAB_006f966c;
  case 1:
    uVar9 = 0x5455504d;
    break;
  case 2:
    uVar9 = 0x4e4f434c;
    break;
  case 3:
    uVar9 = 0x4944454a;
    break;
  case 4:
    uVar17 = 6;
    local_a60 = (char *)0x53554c5954530c;
    goto LAB_006f96a4;
  case 5:
    uVar9 = 0x41525950;
    uVar22 = 0x44494d41;
    goto LAB_006f966c;
  case 6:
    uVar9 = 0x52415453;
    uVar22 = 0x54454c52;
LAB_006f966c:
    local_a60._0_5_ = CONCAT41(uVar9,0xe);
    local_a60 = (char *)CONCAT44(uVar22,(undefined4)local_a60);
    local_a58 = (long *)((ulong)local_a58 & 0xffffffffffffff00);
    uVar17 = 7;
    goto LAB_006f96a4;
  case 7:
    uVar9 = 0x59425552;
    break;
  case 8:
    uVar9 = 0x494b4c41;
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006fa494 to 006fa497 has its CatchHandler @ 006fa4b4 */
    abort();
  }
  local_a60._0_5_ = CONCAT41(uVar9,8);
  local_a60._6_2_ = SUB82(pcVar30,6);
  local_a60._0_6_ = (uint6)(uint5)local_a60;
  uVar17 = 4;
LAB_006f96a4:
                    /* try { // try from 006f96a8 to 006f96c3 has its CatchHandler @ 006fa5ec */
  FUN_0069cf20(PTR_PTR_01998330,3,"Parsed device of type from calibration: {}",0x2a,
               (long)&local_a60 + 1,uVar17);
  if (((ulong)local_a60 & 1) != 0) {
    free(local_a50);
  }
LAB_006f96d4:
  pcVar15 = local_758;
  pcVar30 = local_a60;
  iVar25 = iVar11;
  if (((iVar24 == 0) || (iVar24 == iVar11)) || (iVar25 = iVar24, (puVar7[0x10] & 0xe) == 0))
  goto LAB_006f994c;
  switch(iVar11) {
  case 0:
    uVar9 = 0x4e4b4e55;
    uVar22 = 0x4e574f4e;
    goto LAB_006f97c4;
  case 1:
    uVar9 = 0x5455504d;
    break;
  case 2:
    uVar9 = 0x4e4f434c;
    break;
  case 3:
    uVar9 = 0x4944454a;
    break;
  case 4:
    uVar17 = 6;
    local_a60 = (char *)0x53554c5954530c;
    goto LAB_006f97f8;
  case 5:
    uVar9 = 0x41525950;
    uVar22 = 0x44494d41;
    goto LAB_006f97c4;
  case 6:
    uVar9 = 0x52415453;
    uVar22 = 0x54454c52;
LAB_006f97c4:
    local_a60._0_5_ = CONCAT41(uVar9,0xe);
    local_a60 = (char *)CONCAT44(uVar22,(undefined4)local_a60);
    local_a58 = (long *)((ulong)local_a58 & 0xffffffffffffff00);
    uVar17 = 7;
    goto LAB_006f97f8;
  case 7:
    uVar9 = 0x59425552;
    break;
  case 8:
    uVar9 = 0x494b4c41;
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006fa49c to 006fa49f has its CatchHandler @ 006fa4a4 */
    abort();
  }
  local_a60._0_5_ = CONCAT41(uVar9,8);
  local_a60._6_2_ = SUB82(pcVar30,6);
  local_a60._0_6_ = (uint6)(uint5)local_a60;
  uVar17 = 4;
LAB_006f97f8:
  switch(iVar24) {
  case 1:
    uVar9 = 0x5455504d;
    break;
  case 2:
    uVar9 = 0x4e4f434c;
    break;
  case 3:
    uVar9 = 0x4944454a;
    break;
  case 4:
    uVar18 = 6;
    local_758 = (char *)0x53554c5954530c;
    goto LAB_006f9904;
  case 5:
    uVar9 = 0x41525950;
    uVar22 = 0x44494d41;
    goto LAB_006f98cc;
  case 6:
    uVar9 = 0x52415453;
    uVar22 = 0x54454c52;
LAB_006f98cc:
    local_758._0_5_ = CONCAT41(uVar9,0xe);
    local_758 = (char *)CONCAT44(uVar22,(int)local_758);
    local_750 = (long *)((ulong)local_750 & 0xffffffffffffff00);
    uVar18 = 7;
    goto LAB_006f9904;
  case 7:
    uVar9 = 0x59425552;
    break;
  case 8:
    uVar9 = 0x494b4c41;
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006fa498 to 006fa49b has its CatchHandler @ 006fa4ac */
    abort();
  }
  local_758._0_5_ = CONCAT41(uVar9,8);
  local_758._6_2_ = SUB82(pcVar15,6);
  local_758._0_6_ = (uint6)(uint5)local_758;
  uVar18 = 4;
LAB_006f9904:
                    /* try { // try from 006f9910 to 006f992b has its CatchHandler @ 006fa524 */
  FUN_006df068(PTR_PTR_01998330,2,
               "Overriding OS reported device type ({}) with calibration reported device type ({})",
               0x52,(ulong)&local_a60 | 1,uVar17,(long)&local_758 + 1,uVar18);
  if (((ulong)local_758 & 1) != 0) {
    free(pvStack_748);
  }
  if (((ulong)local_a60 & 1) != 0) {
    free(local_a50);
  }
LAB_006f994c:
                    /* try { // try from 006f994c to 006f9967 has its CatchHandler @ 006fa64c */
  FUN_01671848(iVar25);
  uVar10 = FUN_00c0da28(param_1 + 0x270,param_2[0xc]);
  if ((uVar10 & 1) == 0) {
                    /* try { // try from 006f99a0 to 006f99a7 has its CatchHandler @ 006fa5e4 */
    puVar14 = (undefined4 *)FUN_0068b3fc(0x6310);
    memset(puVar14,0,0x6310);
                    /* try { // try from 006f99b8 to 006f99bf has its CatchHandler @ 006fa5dc */
    FUN_00706634(puVar14);
                    /* try { // try from 006f99cc to 006f99d3 has its CatchHandler @ 006fa654 */
    FUN_006fb480(puVar14,*(undefined4 *)(param_1 + 0x318));
    if (param_2 != (undefined8 *)(puVar14 + 2)) {
      pcVar30 = (char *)*param_2;
      sVar3 = param_2[1];
      pcVar15 = (char *)malloc(sVar3 + 1);
      if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006fa46c to 006fa487 has its CatchHandler @ 006fa654 */
        abort();
      }
      pcVar30 = strncpy(pcVar15,pcVar30,sVar3);
      pcVar19 = *(code **)(puVar14 + 8);
      pcVar30[sVar3] = '\0';
      if (pcVar19 != (code *)0x0) {
                    /* try { // try from 006f9a20 to 006f9a23 has its CatchHandler @ 006fa4f8 */
        (*pcVar19)(*(undefined8 *)(puVar14 + 2),*(undefined8 *)(puVar14 + 4),
                   *(undefined8 *)(puVar14 + 6));
      }
      *(char **)(puVar14 + 2) = pcVar15;
      *(size_t *)(puVar14 + 4) = sVar3;
      *(undefined8 *)(puVar14 + 6) = 0;
      *(code **)(puVar14 + 8) = free;
    }
    if (param_2 + 4 != (undefined8 *)(puVar14 + 10)) {
      pcVar30 = (char *)param_2[4];
      sVar3 = param_2[5];
      pcVar15 = (char *)malloc(sVar3 + 1);
      if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pcVar30 = strncpy(pcVar15,pcVar30,sVar3);
      pcVar19 = *(code **)(puVar14 + 0x10);
      pcVar30[sVar3] = '\0';
      if (pcVar19 != (code *)0x0) {
                    /* try { // try from 006f9a74 to 006f9a77 has its CatchHandler @ 006fa4f4 */
        (*pcVar19)(*(undefined8 *)(puVar14 + 10),*(undefined8 *)(puVar14 + 0xc),
                   *(undefined8 *)(puVar14 + 0xe));
      }
      *(char **)(puVar14 + 10) = pcVar15;
      *(size_t *)(puVar14 + 0xc) = sVar3;
      *(undefined8 *)(puVar14 + 0xe) = 0;
      *(code **)(puVar14 + 0x10) = free;
    }
    if (param_2 + 8 != (undefined8 *)(puVar14 + 0x12)) {
      pcVar30 = (char *)param_2[8];
      sVar3 = param_2[9];
      pcVar15 = (char *)malloc(sVar3 + 1);
      if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pcVar30 = strncpy(pcVar15,pcVar30,sVar3);
      pcVar19 = *(code **)(puVar14 + 0x18);
      pcVar30[sVar3] = '\0';
      if (pcVar19 != (code *)0x0) {
                    /* try { // try from 006f9ac8 to 006f9acb has its CatchHandler @ 006fa4f0 */
        (*pcVar19)(*(undefined8 *)(puVar14 + 0x12),*(undefined8 *)(puVar14 + 0x14),
                   *(undefined8 *)(puVar14 + 0x16));
      }
      *(char **)(puVar14 + 0x12) = pcVar15;
      *(size_t *)(puVar14 + 0x14) = sVar3;
      *(undefined8 *)(puVar14 + 0x16) = 0;
      *(code **)(puVar14 + 0x18) = free;
    }
    *(undefined8 *)(puVar14 + 0x1a) = param_2[0xc];
    if (param_2 + 0xd != (undefined8 *)(puVar14 + 0x1c)) {
      pcVar30 = (char *)param_2[0xd];
      sVar3 = param_2[0xe];
      pcVar15 = (char *)malloc(sVar3 + 1);
      if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pcVar30 = strncpy(pcVar15,pcVar30,sVar3);
      pcVar19 = *(code **)(puVar14 + 0x22);
      pcVar30[sVar3] = '\0';
      if (pcVar19 != (code *)0x0) {
                    /* try { // try from 006f9b24 to 006f9b27 has its CatchHandler @ 006fa4ec */
        (*pcVar19)(*(undefined8 *)(puVar14 + 0x1c),*(undefined8 *)(puVar14 + 0x1e),
                   *(undefined8 *)(puVar14 + 0x20));
      }
      *(char **)(puVar14 + 0x1c) = pcVar15;
      *(size_t *)(puVar14 + 0x1e) = sVar3;
      *(undefined8 *)(puVar14 + 0x20) = 0;
      *(code **)(puVar14 + 0x22) = free;
    }
    uVar9 = *(undefined4 *)((long)param_2 + 0x8f);
    *(undefined8 *)(puVar14 + 0x24) = param_2[0x11];
    *(undefined4 *)((long)puVar14 + 0x97) = uVar9;
    if (param_2 + 0x13 != (undefined8 *)(puVar14 + 0x28)) {
      pcVar30 = (char *)param_2[0x13];
      sVar3 = param_2[0x14];
      pcVar15 = (char *)malloc(sVar3 + 1);
      if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pcVar30 = strncpy(pcVar15,pcVar30,sVar3);
      pcVar19 = *(code **)(puVar14 + 0x2e);
      pcVar30[sVar3] = '\0';
      if (pcVar19 != (code *)0x0) {
                    /* try { // try from 006f9b90 to 006f9b93 has its CatchHandler @ 006fa4e8 */
        (*pcVar19)(*(undefined8 *)(puVar14 + 0x28),*(undefined8 *)(puVar14 + 0x2a),
                   *(undefined8 *)(puVar14 + 0x2c));
      }
      *(char **)(puVar14 + 0x28) = pcVar15;
      *(size_t *)(puVar14 + 0x2a) = sVar3;
      *(undefined8 *)(puVar14 + 0x2c) = 0;
      *(code **)(puVar14 + 0x2e) = free;
    }
    if (param_2 + 0x17 != (undefined8 *)(puVar14 + 0x30)) {
      pcVar30 = (char *)param_2[0x17];
      sVar3 = param_2[0x18];
      pcVar15 = (char *)malloc(sVar3 + 1);
      if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pcVar30 = strncpy(pcVar15,pcVar30,sVar3);
      pcVar19 = *(code **)(puVar14 + 0x36);
      pcVar30[sVar3] = '\0';
      if (pcVar19 != (code *)0x0) {
                    /* try { // try from 006f9be4 to 006f9be7 has its CatchHandler @ 006fa4e4 */
        (*pcVar19)(*(undefined8 *)(puVar14 + 0x30),*(undefined8 *)(puVar14 + 0x32),
                   *(undefined8 *)(puVar14 + 0x34));
      }
      *(char **)(puVar14 + 0x30) = pcVar15;
      *(size_t *)(puVar14 + 0x32) = sVar3;
      *(undefined8 *)(puVar14 + 0x34) = 0;
      *(code **)(puVar14 + 0x36) = free;
    }
    if (param_2 + 0x1b != (undefined8 *)(puVar14 + 0x38)) {
      pcVar30 = (char *)param_2[0x1b];
      sVar3 = param_2[0x1c];
      pcVar15 = (char *)malloc(sVar3 + 1);
      if (pcVar15 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pcVar30 = strncpy(pcVar15,pcVar30,sVar3);
      pcVar19 = *(code **)(puVar14 + 0x3e);
      pcVar30[sVar3] = '\0';
      if (pcVar19 != (code *)0x0) {
                    /* try { // try from 006f9c38 to 006f9c3b has its CatchHandler @ 006fa4e0 */
        (*pcVar19)(*(undefined8 *)(puVar14 + 0x38),*(undefined8 *)(puVar14 + 0x3a),
                   *(undefined8 *)(puVar14 + 0x3c));
      }
      *(char **)(puVar14 + 0x38) = pcVar15;
      *(size_t *)(puVar14 + 0x3a) = sVar3;
      *(undefined8 *)(puVar14 + 0x3c) = 0;
      *(code **)(puVar14 + 0x3e) = free;
    }
    puVar14[0x41] = iVar25;
                    /* try { // try from 006f9c54 to 006f9c57 has its CatchHandler @ 006fa654 */
    iVar11 = FUN_006fb5dc(*(undefined8 *)(puVar14 + 2),*(undefined8 *)(puVar14 + 4),
                          *(undefined8 *)(puVar14 + 10),*(undefined8 *)(puVar14 + 0xc));
    puVar14[0x40] = iVar11;
    if (iVar11 == 1) {
      if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
                    /* try { // try from 006f9ca8 to 006f9cbb has its CatchHandler @ 006fa4cc */
        thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                           "Right handed controller found!",0x1e);
      }
    }
    else if (iVar11 == 0) {
      if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
                    /* try { // try from 006f9c7c to 006f9c8f has its CatchHandler @ 006fa4d4 */
        thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                           "Left handed controller found!",0x1d);
      }
    }
    else if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
                    /* try { // try from 006f9cd4 to 006f9ce7 has its CatchHandler @ 006fa4c4 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                         "Constellation tracked object with no handedness found!",0x36);
    }
    uVar26 = *(ulong *)(param_1 + 0x318);
    local_590 = uVar26;
    if (uVar26 == 0) {
      local_5d8 = 0;
    }
    else {
      memset(alStack_5d0,0,uVar26 << 4);
      pdVar20 = local_740 + 5;
      local_5d8 = uVar26;
      uVar29 = uVar26;
      do {
        pdVar20[-4] = 0.0;
        pdVar20[-5] = 0.0;
        pdVar20[-1] = 0.0;
        *pdVar20 = 1.0;
        pdVar20[-2] = 0.0;
        pdVar20[-3] = 0.0;
        pdVar20[-6] = 0.0;
        pdVar20[-7] = 0.0;
        pdVar20[-8] = 1.0;
        pdVar20[-4] = 1.0;
        pdVar20[1] = 0.0;
        pdVar20[2] = 0.0;
        pdVar20[3] = 0.0;
        uVar29 = uVar29 - 1;
        pdVar20 = pdVar20 + 0xc;
      } while (uVar29 != 0);
      if (uVar26 != 0) {
        uVar26 = 0;
        plVar12 = *(long **)(param_1 + 0x308);
        do {
          uVar29 = (ulong)(int)plVar12[4];
          if (((int)plVar12[4] < 0) || (local_590 <= uVar29)) {
            local_a60 = "0";
            local_a58 = (long *)0x0;
            local_a50 = "cameraIndex";
            local_a40 = "cameras.size()";
            uStack_a38 = local_590;
                    /* try { // try from 006fa448 to 006fa463 has its CatchHandler @ 006fa74c */
            uStack_a48 = uVar29;
            FUN_00704bc4("0 <= cameraIndex < cameras.size()",&local_a60,&DAT_0040e0d9,0);
            goto LAB_006fa464;
          }
          lVar16 = plVar12[0x29];
          lVar4 = plVar12[0x2a];
          if (lVar4 != 0) {
            FUN_0192a820(1,lVar4 + 8);
          }
          plVar27 = (long *)alStack_5d0[uVar29 * 2 + 1];
          alStack_5d0[uVar29 * 2] = lVar16;
          alStack_5d0[uVar29 * 2 + 1] = lVar4;
          if ((plVar27 != (long *)0x0) &&
             (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar16 == 0)) {
            (**(code **)(*plVar27 + 0x10))(plVar27);
            FUN_01910a4c(plVar27);
          }
          dVar32 = (double)plVar12[0x14];
          plVar27 = (long *)plVar12[0x13];
          dVar36 = (double)plVar12[0x15];
          dVar39 = (double)plVar12[0x19];
          dVar37 = (double)plVar12[0x1a];
          dVar31 = (double)plVar12[0x11];
          dVar40 = (double)plVar12[0x10];
          dVar34 = (double)plVar12[0x17];
          dVar33 = (double)plVar12[0x16];
          dVar35 = (double)plVar12[0x12];
          dVar38 = (double)plVar12[0x18];
          dVar41 = (double)plVar12[0x1b];
          local_740[uVar29 * 0xc + 3] = dVar35;
          local_740[uVar29 * 0xc + 4] = dVar36;
          local_740[uVar29 * 0xc + 2] = dVar34;
          local_740[uVar29 * 0xc + 1] = dVar32;
          local_740[uVar29 * 0xc + 5] = dVar38;
          (&local_750)[uVar29 * 0xc] = plVar27;
          (&local_758)[uVar29 * 0xc] = dVar40;
          local_740[uVar29 * 0xc] = dVar31;
          local_740[uVar29 * 0xc + -1] = dVar33;
          local_740[uVar29 * 0xc + 7] = -(dVar32 * dVar37 + dVar31 * dVar39 + dVar34 * dVar41);
          local_740[uVar29 * 0xc + 6] =
               -((double)plVar27 * dVar37 + dVar40 * dVar39 + dVar33 * dVar41);
          local_740[uVar29 * 0xc + 8] = -(dVar36 * dVar37 + dVar39 * dVar35 + dVar41 * dVar38);
          plVar27 = (long *)plVar12[1];
          if ((long *)plVar12[1] == (long *)0x0) {
            plVar27 = plVar12 + 2;
            plVar21 = (long *)*plVar27;
            if ((long *)*plVar21 != plVar12) {
              do {
                lVar16 = *plVar27;
                plVar27 = (long *)(lVar16 + 0x10);
                plVar21 = (long *)*plVar27;
              } while (*plVar21 != lVar16);
            }
          }
          else {
            do {
              plVar21 = plVar27;
              plVar27 = (long *)*plVar21;
            } while ((long *)*plVar21 != (long *)0x0);
          }
          uVar26 = uVar26 + 1;
          plVar12 = plVar21;
        } while (uVar26 < *(ulong *)(param_1 + 0x318));
      }
    }
                    /* try { // try from 006f9ec0 to 006f9ecb has its CatchHandler @ 006fa5c8 */
    FUN_00b7c224(&local_788,*(undefined8 *)(DAT_019b4618 + 0x10),
                 *(undefined8 *)(DAT_019b4620 + 0x10),local_360);
    if ((*(byte *)(DAT_019b46a8 + 0x10) & 1) != 0) {
      puVar2 = puVar14 + 0x1564;
                    /* try { // try from 006f9ee4 to 006f9f0b has its CatchHandler @ 006fa600 */
      FUN_00c93a60(puVar2,alStack_5d0,&local_758);
      FUN_00c93aa0(puVar2,&local_788);
      thunk_FUN_01911d04(puVar2,*(undefined8 *)(puVar14 + 2),*(undefined8 *)(puVar14 + 4));
    }
                    /* try { // try from 006f9f0c to 006f9f1b has its CatchHandler @ 006fa65c */
    FUN_00b7c718(local_460,local_360);
    uStack_1c8 = uStack_458;
    uStack_1b8 = uStack_448;
    uStack_1c0 = uStack_450;
    uStack_1a8 = uStack_438;
    local_1b0 = local_440;
    uStack_198 = uStack_428;
    uStack_1a0 = uStack_430;
    local_190 = local_420;
    uStack_180 = uStack_410;
    local_188 = local_418;
    uStack_170 = uStack_400;
    uStack_178 = local_408;
    uStack_160 = uStack_3f0;
    local_168 = local_3f8;
    uStack_150 = uStack_3e0;
    uStack_158 = local_3e8;
    local_148 = local_3d8;
    uStack_138 = uStack_3c8;
    local_140 = local_3d0;
    local_130 = local_3c0;
    uStack_120 = uStack_3b0;
    local_128 = local_3b8;
    local_118 = local_3a8;
    uStack_108 = uStack_398;
    local_110 = local_3a0;
    uStack_f8 = uStack_388;
    uStack_100 = uStack_390;
    uStack_e8 = uStack_378;
    local_f0 = local_380;
    local_e0 = local_370;
                    /* try { // try from 006f9f9c to 006f9fa3 has its CatchHandler @ 006fa5c4 */
    FUN_00c69898(&local_a60);
                    /* try { // try from 006f9fa4 to 006f9fab has its CatchHandler @ 006fa5c0 */
    FUN_01637504(auStack_af0);
    dVar40 = *(double *)(puVar14 + 0x24);
                    /* try { // try from 006f9fb4 to 006f9fbb has its CatchHandler @ 006fa5bc */
    plVar12 = (long *)FUN_0068b3fc(0x2f70);
    plVar12[2] = 0;
    puVar2 = puVar14 + 0x40;
    uVar9 = *puVar2;
    *plVar12 = (long)(PTR_DAT_01998358 + 0x10);
    plVar12[1] = 0;
                    /* try { // try from 006f9fe8 to 006fa007 has its CatchHandler @ 006fa5a4 */
    FUN_00c6b650(1.0 / dVar40,plVar12 + 4,alStack_5d0,&local_758,&local_788,local_460,uVar9,
                 &local_a60,auStack_af0);
    plVar27 = *(long **)(puVar14 + 0x146c);
    *(long **)(puVar14 + 0x146a) = plVar12 + 4;
    *(long **)(puVar14 + 0x146c) = plVar12;
    if ((plVar27 != (long *)0x0) &&
       (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar16 == 0)) {
      (**(code **)(*plVar27 + 0x10))(plVar27);
      FUN_01910a4c(plVar27);
    }
                    /* try { // try from 006fa040 to 006fa047 has its CatchHandler @ 006fa5a0 */
    auVar42 = FUN_0068b3fc(0x100);
    lVar16 = auVar42._0_8_;
                    /* try { // try from 006fa058 to 006fa063 has its CatchHandler @ 006fa598 */
    FUN_007079c4(lVar16,auVar42._8_8_,puVar2,local_460,param_1 + 0x348);
    plVar12 = *(long **)(puVar14 + 0x1470);
    *(long *)(puVar14 + 0x146e) = lVar16 + 0x20;
    *(long *)(puVar14 + 0x1470) = lVar16;
    if ((plVar12 != (long *)0x0) &&
       (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar16 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      FUN_01910a4c(plVar12);
    }
    puVar1 = puVar14 + 0x44;
                    /* try { // try from 006fa0a4 to 006fa0f7 has its CatchHandler @ 006fa65c */
    FUN_006fa9b0(puVar1,local_360);
    *(undefined8 *)(puVar14 + 0x50) = param_2[0xc];
    puVar14[0x52] = puVar14[0x40];
    FUN_0070359c(puVar14 + 0x60,local_788,local_780);
    FUN_00704e74(puVar14 + 0x66,local_770,local_768);
    FUN_015b4d90(puVar1);
    FUN_015b4c64(puVar1);
    FUN_015b43d0(puVar1);
    if ((*(byte *)(DAT_019b4640 + 0x10) & 1) != 0) {
                    /* try { // try from 006fa108 to 006fa113 has its CatchHandler @ 006fa50c */
      FUN_008a2630(&local_a60,iVar25);
      plVar12 = local_a58;
      pcVar30 = local_a60;
      plVar27 = *(long **)(puVar14 + 0x968);
      local_a60 = (char *)0x0;
      local_a58 = (long *)0x0;
      *(char **)(puVar14 + 0x966) = pcVar30;
      *(long **)(puVar14 + 0x968) = plVar12;
      if ((plVar27 != (long *)0x0) &&
         (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar16 == 0)) {
        (**(code **)(*plVar27 + 0x10))(plVar27);
        FUN_01910a4c(plVar27);
      }
      plVar12 = local_a58;
      if ((local_a58 != (long *)0x0) &&
         (lVar16 = FUN_0192a880(0xffffffffffffffff,local_a58 + 1), lVar16 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_01910a4c(plVar12);
      }
    }
                    /* try { // try from 006fa184 to 006fa18b has its CatchHandler @ 006fa594 */
    uVar17 = FUN_0068b3fc(0x78);
                    /* try { // try from 006fa198 to 006fa19b has its CatchHandler @ 006fa584 */
    FUN_01594224(uVar17,param_2[0xc],*puVar2);
    plVar12 = *(long **)(puVar14 + 0x9a8);
    *(undefined8 *)(puVar14 + 0x9a8) = uVar17;
    if (plVar12 != (long *)0x0) {
      (**(code **)(*plVar12 + 8))();
    }
                    /* try { // try from 006fa1b4 to 006fa1bb has its CatchHandler @ 006fa580 */
    uVar17 = FUN_0068b3fc(0x238);
                    /* try { // try from 006fa1c8 to 006fa1cb has its CatchHandler @ 006fa57c */
    FUN_0159477c(uVar17,param_2[0xc],*puVar2);
    plVar12 = *(long **)(puVar14 + 0x12e2);
    *(undefined8 *)(puVar14 + 0x12e2) = uVar17;
    if (plVar12 != (long *)0x0) {
      (**(code **)(*plVar12 + 8))();
    }
                    /* try { // try from 006fa1e4 to 006fa233 has its CatchHandler @ 006fa65c */
    uVar17 = FUN_00b72548();
    *(undefined8 *)(puVar14 + 0x998) = uVar17;
    uVar17 = FUN_00b7255c();
    *(undefined8 *)(puVar14 + 0x99a) = uVar17;
    *puVar14 = 1;
    FUN_00c6c1f4(*(undefined8 *)(puVar14 + 0x146a));
    *(undefined1 *)(puVar14 + 0x974) = 0;
    puVar13 = *(undefined8 **)(puVar14 + 0x146e);
    FUN_0160e654(*puVar13);
    FUN_0160c9f0(puVar13 + 3);
    FUN_00d1b7a4(param_2[0xc],puVar1,puVar14 + 0x12e4);
                    /* try { // try from 006fa23c to 006fa247 has its CatchHandler @ 006fa554 */
    local_af8 = puVar14;
    FUN_00c0d78c(param_1 + 0x270,param_2[0xc],&local_af8);
    puVar14 = local_af8;
    local_af8 = (undefined4 *)0x0;
    if (puVar14 != (undefined4 *)0x0) {
      FUN_0070764c(puVar14);
      free(puVar14);
    }
    if (local_770 != (void *)0x0) {
      if ((long)local_768 - (long)local_770 != 0) {
        uVar26 = ((long)local_768 - (long)local_770) - 0x48;
        if (0x47 < uVar26) {
          uVar26 = uVar26 / 0x48 + 1;
          uVar23 = uVar26 & 0x7fffffffffffffe;
          puVar13 = (undefined8 *)((long)local_768 + -0x50);
          uVar29 = uVar23;
          do {
            puVar13[9] = 0;
            *puVar13 = 0;
            uVar29 = uVar29 - 2;
            puVar13 = puVar13 + -0x12;
          } while (uVar29 != 0);
          local_768 = (void *)((long)local_768 + uVar23 * -0x48);
          if (uVar26 == uVar23) goto LAB_006fa2f0;
        }
        do {
          pvVar28 = (void *)((long)local_768 + -0x48);
          *(undefined8 *)((long)local_768 + -8) = 0;
          local_768 = pvVar28;
        } while (local_770 != pvVar28);
      }
LAB_006fa2f0:
      local_768 = local_770;
      free(local_770);
    }
    if (local_788 != (void *)0x0) {
      local_780 = local_788;
      free(local_788);
    }
    local_5d8 = 0;
    if (local_590 != 0) {
      plVar12 = alStack_5d0 + local_590 * 2 + -1;
      uVar26 = local_590;
      do {
        plVar27 = (long *)*plVar12;
        if ((plVar27 != (long *)0x0) &&
           (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar16 == 0)) {
          (**(code **)(*plVar27 + 0x10))(plVar27);
          FUN_01910a4c(plVar27);
        }
        uVar26 = uVar26 - 1;
        plVar12 = plVar12 + -2;
      } while (uVar26 != 0);
    }
  }
  else if ((puVar7[0x10] & 0xf) != 0) {
                    /* try { // try from 006f9980 to 006f999b has its CatchHandler @ 006fa51c */
    FUN_0069c7cc(PTR_PTR_01998330,1,"Object already exists with type {}. Aborting addTrackedObject."
                 ,0x3e,param_2[0xc]);
  }
  if ((local_588 & 1) != 0) {
    free(local_578);
  }
  puVar7 = PTR_PTR_01998360;
  uVar10 = uVar10 ^ 1;
  local_570[0] = *(long *)PTR_PTR_01998360;
  *(undefined8 *)((long)local_570 + *(long *)(local_570[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01998360 + 0x18);
  local_560[0] = PTR_DAT_01997938 + 0x10;
  if ((local_520 & 1) != 0) {
    free(local_510);
  }
  FUN_018f6ec0(local_560);
  FUN_0068f824(local_570,puVar7 + 8);
  thunk_FUN_018f67a0(auStack_4f8);
LAB_006fa3d8:
  FUN_006fb954(local_360);
  FUN_01910b6c(param_1 + 0x2e0);
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10 & 1;
}


// ==== 006fa84c  FUN_006fa84c  size=256

void FUN_006fa84c(undefined8 *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 7) = 2;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = param_1 + 0xc;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = 0;
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  *(undefined8 *)((long)param_1 + 0x10c) = 0;
  *(undefined8 *)((long)param_1 + 0x104) = 0;
  *(undefined8 *)((long)param_1 + 0x11c) = 0;
  *(undefined8 *)((long)param_1 + 0x114) = 0;
  *(undefined8 *)((long)param_1 + 300) = 0;
  *(undefined8 *)((long)param_1 + 0x124) = 0;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  *(undefined8 *)((long)param_1 + 0x134) = 0;
  *(undefined8 *)((long)param_1 + 0x14c) = 0;
  *(undefined8 *)((long)param_1 + 0x144) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined8 *)((long)param_1 + 0x154) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  auVar2 = NEON_fmov(0x3ff0000000000000,8);
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  param_1[0x32] = 0x3ff0000000000000;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0x3ff0000000000000;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = auVar2._8_8_;
  param_1[0x3a] = auVar2._0_8_;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0x3ff0000000000000;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0x3ff0000000000000;
  param_1[0x4c] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x4d] = 0x3ff0000000000000;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x5a] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
                    /* try { // try from 006fa924 to 006fa92b has its CatchHandler @ 006fa94c */
  lVar1 = FUN_0068b3fc(0x21c);
  param_1[8] = lVar1;
  param_1[9] = lVar1;
  param_1[10] = lVar1 + 0x21c;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  return;
}


// ==== 006fa9b0  FUN_006fa9b0  size=428

long FUN_006fa9b0(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_01912554();
  FUN_01912554(param_1 + 0x18,param_2 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  if (param_1 != param_2) {
    FUN_0070359c(param_1 + 0x40,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48));
    FUN_007037ac(param_1 + 0x58,*(undefined8 *)(param_2 + 0x58),param_2 + 0x60);
    FUN_0070359c(param_1 + 0x70,*(undefined8 *)(param_2 + 0x70),*(undefined8 *)(param_2 + 0x78));
    FUN_00704e74(param_1 + 0x88,*(undefined8 *)(param_2 + 0x88),*(undefined8 *)(param_2 + 0x90));
  }
  uVar4 = *(undefined8 *)(param_2 + 0xb0);
  uVar3 = *(undefined8 *)(param_2 + 200);
  uVar2 = *(undefined8 *)(param_2 + 0xc0);
  uVar6 = *(undefined8 *)(param_2 + 0xa8);
  uVar5 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xb0) = uVar4;
  *(undefined8 *)(param_1 + 200) = uVar3;
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  *(undefined8 *)(param_1 + 0xa8) = uVar6;
  *(undefined8 *)(param_1 + 0xa0) = uVar5;
  uVar4 = *(undefined8 *)(param_2 + 0xf0);
  uVar3 = *(undefined8 *)(param_2 + 0x108);
  uVar2 = *(undefined8 *)(param_2 + 0x100);
  uVar8 = *(undefined8 *)(param_2 + 0xd8);
  uVar7 = *(undefined8 *)(param_2 + 0xd0);
  uVar6 = *(undefined8 *)(param_2 + 0xe8);
  uVar5 = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = uVar4;
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  *(undefined8 *)(param_1 + 0xd8) = uVar8;
  *(undefined8 *)(param_1 + 0xd0) = uVar7;
  *(undefined8 *)(param_1 + 0xe8) = uVar6;
  *(undefined8 *)(param_1 + 0xe0) = uVar5;
  uVar2 = *(undefined8 *)(param_2 + 0x130);
  uVar4 = *(undefined8 *)(param_2 + 0x148);
  uVar3 = *(undefined8 *)(param_2 + 0x140);
  uVar6 = *(undefined8 *)(param_2 + 0x118);
  uVar5 = *(undefined8 *)(param_2 + 0x110);
  uVar8 = *(undefined8 *)(param_2 + 0x128);
  uVar7 = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  *(undefined8 *)(param_1 + 0x130) = uVar2;
  *(undefined8 *)(param_1 + 0x148) = uVar4;
  *(undefined8 *)(param_1 + 0x140) = uVar3;
  *(undefined8 *)(param_1 + 0x118) = uVar6;
  *(undefined8 *)(param_1 + 0x110) = uVar5;
  *(undefined8 *)(param_1 + 0x128) = uVar8;
  *(undefined8 *)(param_1 + 0x120) = uVar7;
  uVar8 = *(undefined8 *)(param_2 + 0x168);
  uVar7 = *(undefined8 *)(param_2 + 0x160);
  uVar3 = *(undefined8 *)(param_2 + 0x178);
  uVar2 = *(undefined8 *)(param_2 + 0x170);
  uVar4 = *(undefined8 *)(param_2 + 0x17c);
  uVar6 = *(undefined8 *)(param_2 + 0x158);
  uVar5 = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(param_1 + 0x184) = *(undefined8 *)(param_2 + 0x184);
  *(undefined8 *)(param_1 + 0x17c) = uVar4;
  *(undefined8 *)(param_1 + 0x168) = uVar8;
  *(undefined8 *)(param_1 + 0x160) = uVar7;
  *(undefined8 *)(param_1 + 0x178) = uVar3;
  *(undefined8 *)(param_1 + 0x170) = uVar2;
  *(undefined8 *)(param_1 + 0x158) = uVar6;
  *(undefined8 *)(param_1 + 0x150) = uVar5;
  uVar2 = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_1 + 400) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1a0);
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a0) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1b0);
  *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_2 + 0x1b8);
  *(undefined8 *)(param_1 + 0x1b0) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1c0);
  *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_2 + 0x1c8);
  *(undefined8 *)(param_1 + 0x1c0) = uVar2;
  *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_2 + 0x1d0);
  uVar2 = *(undefined8 *)(param_2 + 0x1d8);
  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_2 + 0x1e0);
  *(undefined8 *)(param_1 + 0x1d8) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1e8);
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_2 + 0x1f0);
  *(undefined8 *)(param_1 + 0x1e8) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1f8);
  *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_2 + 0x200);
  *(undefined8 *)(param_1 + 0x1f8) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x208);
  *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_2 + 0x210);
  *(undefined8 *)(param_1 + 0x208) = uVar2;
  *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_2 + 0x218);
  uVar2 = *(undefined8 *)(param_2 + 0x220);
  *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_2 + 0x228);
  *(undefined8 *)(param_1 + 0x220) = uVar2;
  *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_2 + 0x230);
  uVar2 = *(undefined8 *)(param_2 + 0x238);
  *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_2 + 0x240);
  *(undefined8 *)(param_1 + 0x238) = uVar2;
  *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_2 + 0x248);
  uVar2 = *(undefined8 *)(param_2 + 0x250);
  *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_2 + 600);
  *(undefined8 *)(param_1 + 0x250) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x260);
  *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_2 + 0x268);
  *(undefined8 *)(param_1 + 0x260) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x270);
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_2 + 0x278);
  *(undefined8 *)(param_1 + 0x270) = uVar2;
  *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(param_2 + 0x280);
  if (param_1 != param_2) {
    FUN_00703b98(param_1 + 0x290,*(undefined8 *)(param_2 + 0x290),*(undefined8 *)(param_2 + 0x298));
    FUN_00703b98(param_1 + 0x2a8,*(undefined8 *)(param_2 + 0x2a8),*(undefined8 *)(param_2 + 0x2b0));
    FUN_00703b98(param_1 + 0x2c0,*(undefined8 *)(param_2 + 0x2c0),*(undefined8 *)(param_2 + 0x2c8));
  }
  return param_1;
}


// ==== 006fab5c  FUN_006fab5c  size=1876

void FUN_006fab5c(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  long local_168 [2];
  long local_158;
  undefined *apuStack_150 [8];
  byte local_110;
  void *local_100;
  undefined1 auStack_e8 [152];
  undefined1 auStack_48 [8];
  
  FUN_006bfa58(local_168,0x18);
                    /* try { // try from 006fab90 to 006fabd7 has its CatchHandler @ 006fb2e0 */
  FUN_01910e40(&local_158,"device type: ",0xd);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  FUN_01910e40(&local_158,pbVar3,uVar1);
  FUN_018f668c(auStack_48,(long)&local_158 + *(long *)(local_158 + -0x18));
                    /* try { // try from 006fabd8 to 006fabf7 has its CatchHandler @ 006fb2cc */
  plVar7 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006fac04 to 006fac63 has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(&local_158,uVar6);
  FUN_018f7564(&local_158);
  FUN_01910e40(&local_158,"build type: ",0xc);
  uVar1 = (ulong)(param_2[0x18] >> 1);
  pbVar3 = param_2 + 0x19;
  if ((param_2[0x18] & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x20);
    pbVar3 = *(byte **)(param_2 + 0x28);
  }
  FUN_01910e40(&local_158,pbVar3,uVar1);
  FUN_018f668c(auStack_48,(long)&local_158 + *(long *)(local_158 + -0x18));
                    /* try { // try from 006fac64 to 006fac83 has its CatchHandler @ 006fb2c8 */
  plVar7 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006fac90 to 006facb7 has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(&local_158,uVar6);
  FUN_018f7564(&local_158);
  FUN_01910e40(&local_158,"acc offset : ",0xd);
                    /* try { // try from 006facbc to 006fad0b has its CatchHandler @ 006fb2d4 */
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0xf4),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0xf8),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0xfc),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
                    /* try { // try from 006fad18 to 006fad1f has its CatchHandler @ 006fb2e0 */
  FUN_018f668c(auStack_48,(long)&local_158 + *(long *)(local_158 + -0x18));
                    /* try { // try from 006fad20 to 006fad3f has its CatchHandler @ 006fb2c4 */
  plVar7 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006fad4c to 006fad73 has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(&local_158,uVar6);
  FUN_018f7564(&local_158);
  FUN_01910e40(&local_158,"acc mat: ",9);
                    /* try { // try from 006fad78 to 006fae6f has its CatchHandler @ 006fb2dc */
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x10c),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x110),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x114),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x118),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x11c),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x120),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x124),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x128),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 300),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
                    /* try { // try from 006fae7c to 006fae83 has its CatchHandler @ 006fb2e0 */
  FUN_018f668c(auStack_48,(long)&local_158 + *(long *)(local_158 + -0x18));
                    /* try { // try from 006fae84 to 006faea3 has its CatchHandler @ 006fb2c0 */
  plVar7 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006faeb0 to 006faed7 has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(&local_158,uVar6);
  FUN_018f7564(&local_158);
  FUN_01910e40(&local_158,"gyro offset : ",0xe);
                    /* try { // try from 006faedc to 006faf2b has its CatchHandler @ 006fb2d0 */
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x100),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x104),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x108),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
                    /* try { // try from 006faf38 to 006faf3f has its CatchHandler @ 006fb2e0 */
  FUN_018f668c(auStack_48,(long)&local_158 + *(long *)(local_158 + -0x18));
                    /* try { // try from 006faf40 to 006faf5f has its CatchHandler @ 006fb2bc */
  plVar7 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006faf6c to 006faf93 has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(&local_158,uVar6);
  FUN_018f7564(&local_158);
  FUN_01910e40(&local_158,"gyro mat: ",10);
                    /* try { // try from 006faf98 to 006fb08f has its CatchHandler @ 006fb2d8 */
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x130),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x134),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x138),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x13c),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x140),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x144),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x148),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x14c),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
  uVar8 = FUN_018f94a8(*(undefined4 *)(param_2 + 0x150),&local_158);
  FUN_01910e40(uVar8,&DAT_0040b7c9,1);
                    /* try { // try from 006fb09c to 006fb0a3 has its CatchHandler @ 006fb2e0 */
  FUN_018f668c(auStack_48,(long)&local_158 + *(long *)(local_158 + -0x18));
                    /* try { // try from 006fb0a4 to 006fb0c3 has its CatchHandler @ 006fb2b8 */
  plVar7 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006fb0d0 to 006fb10f has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(&local_158,uVar6);
  FUN_018f7564(&local_158);
  plVar7 = (long *)FUN_01910e40(&local_158,"leds: ",6);
  FUN_018f668c(auStack_48,(long)plVar7 + *(long *)(*plVar7 + -0x18));
                    /* try { // try from 006fb110 to 006fb12f has its CatchHandler @ 006fb2b4 */
  plVar9 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar9 + 0x38))(plVar9,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006fb13c to 006fb14f has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(plVar7,uVar6);
  FUN_018f7564(plVar7);
  puVar5 = PTR_DAT_01997f70;
  lVar4 = *(long *)(param_2 + 0x48);
  for (lVar2 = *(long *)(param_2 + 0x40); lVar2 != lVar4; lVar2 = lVar2 + 0x24) {
                    /* try { // try from 006fb164 to 006fb187 has its CatchHandler @ 006fb2f4 */
    plVar7 = (long *)FUN_00703de8(&local_158,lVar2);
    FUN_018f668c(auStack_48,(long)plVar7 + *(long *)(*plVar7 + -0x18));
                    /* try { // try from 006fb188 to 006fb1a3 has its CatchHandler @ 006fb2e4 */
    plVar9 = (long *)FUN_0190cdc8(auStack_48,puVar5);
    uVar6 = (**(code **)(*plVar9 + 0x38))(plVar9,10);
    FUN_0190cce0(auStack_48);
                    /* try { // try from 006fb1b0 to 006fb1c3 has its CatchHandler @ 006fb2f4 */
    FUN_018f9c4c(plVar7,uVar6);
    FUN_018f7564(plVar7);
  }
                    /* try { // try from 006fb1dc to 006fb1e3 has its CatchHandler @ 006fb2e0 */
  FUN_018f668c(auStack_48,(long)&local_158 + *(long *)(local_158 + -0x18));
                    /* try { // try from 006fb1e4 to 006fb203 has its CatchHandler @ 006fb2b0 */
  plVar7 = (long *)FUN_0190cdc8(auStack_48,PTR_DAT_01997f70);
  uVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
  FUN_0190cce0(auStack_48);
                    /* try { // try from 006fb210 to 006fb237 has its CatchHandler @ 006fb2e0 */
  FUN_018f9c4c(&local_158,uVar6);
  FUN_018f7564(&local_158);
  FUN_018fa158(param_1,apuStack_150);
  puVar5 = PTR_PTR_01997930;
  local_168[0] = *(long *)PTR_PTR_01997930;
  lVar2 = *(long *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_150[0] = PTR_DAT_01997938 + 0x10;
  local_158 = lVar2;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(apuStack_150);
  FUN_0068f824(local_168,puVar5 + 8);
  thunk_FUN_018f67a0(auStack_e8);
  return;
}


// ==== 006fb360  FUN_006fb360  size=216

void FUN_006fb360(long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  puVar5 = PTR_DAT_01998368;
  puVar1 = PTR_DAT_01998368 + 0x40;
  lVar3 = *(long *)(PTR_PTR_01998360 + 8);
  uVar4 = *(undefined8 *)(PTR_PTR_01998360 + 0x10);
  param_1[0xf] = (long)puVar1;
  *param_1 = lVar3;
  plVar2 = param_1 + 2;
  *(undefined8 *)((long)param_1 + *(long *)(lVar3 + -0x18)) = uVar4;
  param_1[1] = 0;
  lVar3 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 006fb3c0 to 006fb3cb has its CatchHandler @ 006fb46c */
  FUN_018f68dc(lVar3,plVar2);
  *(undefined8 *)(lVar3 + 0x88) = 0;
  *(undefined4 *)(lVar3 + 0x90) = 0xffffffff;
  *param_1 = (long)(puVar5 + 0x18);
  param_1[0xf] = (long)puVar1;
                    /* try { // try from 006fb3e4 to 006fb3eb has its CatchHandler @ 006fb458 */
  FUN_018f6ed4(plVar2);
  puVar1 = PTR_DAT_01997938 + 0x10;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[2] = (long)puVar1;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(uint *)(param_1 + 0xe) = param_3 | 8;
                    /* try { // try from 006fb414 to 006fb41f has its CatchHandler @ 006fb438 */
  FUN_018fa274(plVar2,param_2);
  return;
}


// ==== 006fb480  FUN_006fb480  size=348

void FUN_006fb480(long param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + 0x26b0) - *(long *)(param_1 + 0x26a8) >> 3;
  uVar3 = (ulong)param_2;
  uVar2 = lVar1 * -0x5c5f02a3a0fd5c5f;
  if (uVar3 <= uVar2) {
    if (uVar3 <= uVar2 && uVar2 - uVar3 != 0) {
      *(ulong *)(param_1 + 0x26b0) = *(long *)(param_1 + 0x26a8) + uVar3 * 0x308;
    }
  }
  else {
    FUN_007042fc(param_1 + 0x26a8,uVar3 + lVar1 * 0x5c5f02a3a0fd5c5f);
  }
  lVar1 = *(long *)(param_1 + 0x26c8) - *(long *)(param_1 + 0x26c0) >> 3;
  uVar2 = lVar1 * -0x5c5f02a3a0fd5c5f;
  if (uVar3 <= uVar2) {
    if (uVar3 <= uVar2 && uVar2 - uVar3 != 0) {
      *(ulong *)(param_1 + 0x26c8) = *(long *)(param_1 + 0x26c0) + uVar3 * 0x308;
    }
  }
  else {
    FUN_007042fc(param_1 + 0x26c0,uVar3 + lVar1 * 0x5c5f02a3a0fd5c5f);
  }
  lVar1 = *(long *)(param_1 + 0x2f78) - *(long *)(param_1 + 0x2f70) >> 5;
  uVar2 = lVar1 * -0x3333333333333333;
  if (uVar3 <= uVar2) {
    if (uVar3 <= uVar2 && uVar2 - uVar3 != 0) {
      *(ulong *)(param_1 + 0x2f78) = *(long *)(param_1 + 0x2f70) + uVar3 * 0xa0;
    }
  }
  else {
    FUN_0070464c(param_1 + 0x2f70,uVar3 + lVar1 * 0x3333333333333333);
  }
  lVar1 = *(long *)(param_1 + 0x2f90) - *(long *)(param_1 + 0x2f88) >> 4;
  uVar2 = lVar1 * -0x1084210842108421;
  if (uVar3 <= uVar2) {
    if (uVar3 <= uVar2 && uVar2 - uVar3 != 0) {
      *(ulong *)(param_1 + 0x2f90) = *(long *)(param_1 + 0x2f88) + uVar3 * 0x1f0;
    }
  }
  else {
    FUN_007048a0(param_1 + 0x2f88,uVar3 + lVar1 * 0x1084210842108421);
  }
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


// ==== 006fb5dc  FUN_006fb5dc  size=888

undefined8 FUN_006fb5dc(void *param_1,long param_2,void *param_3,long param_4)

{
  int *piVar1;
  short *psVar2;
  int *piVar3;
  short *psVar4;
  void *pvVar5;
  long lVar6;
  
  piVar1 = (int *)((long)param_1 + param_2);
  pvVar5 = param_1;
  lVar6 = param_2;
  if (6 < param_2) {
    while (piVar3 = (int *)memchr(pvVar5,0x53,lVar6 - 6), piVar3 != (int *)0x0) {
      if (*piVar3 == 0x72617453 && *(int *)((long)piVar3 + 3) == 0x74656c72) {
        if ((piVar3 != piVar1) && ((long)piVar3 - (long)param_1 != -1)) goto LAB_006fb6dc;
        break;
      }
      lVar6 = (long)piVar1 - ((long)piVar3 + 1);
      pvVar5 = (void *)((long)piVar3 + 1);
      if (lVar6 < 7) break;
    }
  }
  pvVar5 = param_1;
  lVar6 = param_2;
  if (5 < param_2) {
    while (piVar3 = (int *)memchr(pvVar5,0x48,lVar6 - 5), piVar3 != (int *)0x0) {
      if (*piVar3 == 0x52425948 && (short)piVar3[1] == 0x4449) {
        if ((piVar3 != piVar1) && ((long)piVar3 - (long)param_1 != -1)) goto LAB_006fb6dc;
        break;
      }
      lVar6 = (long)piVar1 - ((long)piVar3 + 1);
      pvVar5 = (void *)((long)piVar3 + 1);
      if (lVar6 < 6) break;
    }
  }
  pvVar5 = param_1;
  lVar6 = param_2;
  if (3 < param_2) {
    while (piVar3 = (int *)memchr(pvVar5,0x4c,lVar6 - 3), piVar3 != (int *)0x0) {
      if (*piVar3 == 0x5446454c) {
        if ((piVar3 != piVar1) && ((long)piVar3 - (long)param_1 != -1)) {
          return 0;
        }
        break;
      }
      lVar6 = (long)piVar1 - ((long)piVar3 + 1);
      pvVar5 = (void *)((long)piVar3 + 1);
      if (lVar6 < 4) break;
    }
    pvVar5 = param_1;
    if (4 < param_2) {
      do {
        piVar3 = (int *)memchr(pvVar5,0x52,param_2 - 4);
        if (piVar3 == (int *)0x0) {
          return 2;
        }
        if (*piVar3 == 0x48474952 && (char)piVar3[1] == 'T') {
          if (piVar3 == piVar1) {
            return 2;
          }
          lVar6 = (long)piVar3 - (long)param_1;
          goto joined_r0x006fb930;
        }
        param_2 = (long)piVar1 - ((long)piVar3 + 1);
        pvVar5 = (void *)((long)piVar3 + 1);
      } while (4 < param_2);
    }
  }
  return 2;
LAB_006fb6dc:
  psVar2 = (short *)((long)param_3 + param_4);
  pvVar5 = param_3;
  lVar6 = param_4;
  if (2 < param_4) {
    while (psVar4 = (short *)memchr(pvVar5,0x5f,lVar6 - 2), psVar4 != (short *)0x0) {
      if (*psVar4 == 0x415f && (char)psVar4[1] == '_') {
        if ((psVar4 != psVar2) && ((long)psVar4 - (long)param_3 != -1)) {
          return 0;
        }
        break;
      }
      lVar6 = (long)psVar2 - ((long)psVar4 + 1);
      pvVar5 = (void *)((long)psVar4 + 1);
      if (lVar6 < 3) break;
    }
  }
  pvVar5 = param_3;
  lVar6 = param_4;
  if (1 < param_4) {
    while (psVar4 = (short *)memchr(pvVar5,0x2e,lVar6 - 1), psVar4 != (short *)0x0) {
      if (*psVar4 == 0x412e) {
        if ((psVar4 != psVar2) && ((long)psVar4 - (long)param_3 != -1)) {
          return 0;
        }
        break;
      }
      lVar6 = (long)psVar2 - ((long)psVar4 + 1);
      pvVar5 = (void *)((long)psVar4 + 1);
      if (lVar6 < 2) break;
    }
  }
  pvVar5 = param_3;
  lVar6 = param_4;
  if (2 < param_4) {
    while (psVar4 = (short *)memchr(pvVar5,0x5f,lVar6 - 2), psVar4 != (short *)0x0) {
      if (*psVar4 == 0x425f && (char)psVar4[1] == '_') {
        if ((psVar4 != psVar2) && ((long)psVar4 - (long)param_3 != -1)) {
          return 1;
        }
        break;
      }
      lVar6 = (long)psVar2 - ((long)psVar4 + 1);
      pvVar5 = (void *)((long)psVar4 + 1);
      if (lVar6 < 3) break;
    }
  }
  pvVar5 = param_3;
  if (param_4 < 2) {
    return 2;
  }
  while( true ) {
    psVar4 = (short *)memchr(pvVar5,0x2e,param_4 - 1);
    if (psVar4 == (short *)0x0) {
      return 2;
    }
    if (*psVar4 == 0x422e) break;
    param_4 = (long)psVar2 - ((long)psVar4 + 1);
    pvVar5 = (void *)((long)psVar4 + 1);
    if (param_4 < 2) {
      return 2;
    }
  }
  if (psVar4 == psVar2) {
    return 2;
  }
  lVar6 = (long)psVar4 - (long)param_3;
joined_r0x006fb930:
  if (lVar6 == -1) {
    return 2;
  }
  return 1;
}


// ==== 006fb954  FUN_006fb954  size=616

void FUN_006fb954(byte *param_1)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  pvVar2 = *(void **)(param_1 + 0x2c0);
  if (pvVar2 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x2c8);
    pvVar1 = pvVar2;
    if ((long)pvVar5 - (long)pvVar2 != 0) {
      uVar3 = ((long)pvVar5 - (long)pvVar2) - 0x10U >> 4;
      if (uVar3 == 0) {
LAB_006fb9b8:
        do {
          pvVar1 = (void *)((long)pvVar5 + -0x10);
          *(undefined8 *)((long)pvVar5 + -8) = 0;
          pvVar5 = pvVar1;
        } while (pvVar2 != pvVar1);
      }
      else {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0x1ffffffffffffffe;
        puVar6 = (undefined8 *)((long)pvVar5 + -8);
        uVar7 = uVar4;
        do {
          *puVar6 = 0;
          puVar6[-2] = 0;
          uVar7 = uVar7 - 2;
          puVar6 = puVar6 + -4;
        } while (uVar7 != 0);
        pvVar5 = (void *)((long)pvVar5 + uVar4 * -0x10);
        if (uVar3 != uVar4) goto LAB_006fb9b8;
      }
      pvVar1 = *(void **)(param_1 + 0x2c0);
    }
    *(void **)(param_1 + 0x2c8) = pvVar2;
    free(pvVar1);
  }
  pvVar2 = *(void **)(param_1 + 0x2a8);
  if (pvVar2 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x2b0);
    pvVar1 = pvVar2;
    if ((long)pvVar5 - (long)pvVar2 != 0) {
      uVar3 = ((long)pvVar5 - (long)pvVar2) - 0x10U >> 4;
      if (uVar3 == 0) {
LAB_006fba34:
        do {
          pvVar1 = (void *)((long)pvVar5 + -0x10);
          *(undefined8 *)((long)pvVar5 + -8) = 0;
          pvVar5 = pvVar1;
        } while (pvVar2 != pvVar1);
      }
      else {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0x1ffffffffffffffe;
        puVar6 = (undefined8 *)((long)pvVar5 + -8);
        uVar7 = uVar4;
        do {
          *puVar6 = 0;
          puVar6[-2] = 0;
          uVar7 = uVar7 - 2;
          puVar6 = puVar6 + -4;
        } while (uVar7 != 0);
        pvVar5 = (void *)((long)pvVar5 + uVar4 * -0x10);
        if (uVar3 != uVar4) goto LAB_006fba34;
      }
      pvVar1 = *(void **)(param_1 + 0x2a8);
    }
    *(void **)(param_1 + 0x2b0) = pvVar2;
    free(pvVar1);
  }
  pvVar2 = *(void **)(param_1 + 0x290);
  if (pvVar2 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x298);
    pvVar1 = pvVar2;
    if ((long)pvVar5 - (long)pvVar2 != 0) {
      uVar3 = ((long)pvVar5 - (long)pvVar2) - 0x10U >> 4;
      if (uVar3 == 0) {
LAB_006fbab0:
        do {
          pvVar1 = (void *)((long)pvVar5 + -0x10);
          *(undefined8 *)((long)pvVar5 + -8) = 0;
          pvVar5 = pvVar1;
        } while (pvVar2 != pvVar1);
      }
      else {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0x1ffffffffffffffe;
        puVar6 = (undefined8 *)((long)pvVar5 + -8);
        uVar7 = uVar4;
        do {
          *puVar6 = 0;
          puVar6[-2] = 0;
          uVar7 = uVar7 - 2;
          puVar6 = puVar6 + -4;
        } while (uVar7 != 0);
        pvVar5 = (void *)((long)pvVar5 + uVar4 * -0x10);
        if (uVar3 != uVar4) goto LAB_006fbab0;
      }
      pvVar1 = *(void **)(param_1 + 0x290);
    }
    *(void **)(param_1 + 0x298) = pvVar2;
    free(pvVar1);
  }
  pvVar2 = *(void **)(param_1 + 0x88);
  if (pvVar2 == (void *)0x0) goto LAB_006fbb64;
  pvVar5 = *(void **)(param_1 + 0x90);
  pvVar1 = pvVar2;
  if ((long)pvVar5 - (long)pvVar2 != 0) {
    uVar3 = ((long)pvVar5 - (long)pvVar2) - 0x48;
    if (uVar3 < 0x48) {
LAB_006fbb44:
      do {
        pvVar1 = (void *)((long)pvVar5 + -0x48);
        *(undefined8 *)((long)pvVar5 + -8) = 0;
        pvVar5 = pvVar1;
      } while (pvVar2 != pvVar1);
    }
    else {
      uVar3 = uVar3 / 0x48 + 1;
      uVar4 = uVar3 & 0x7fffffffffffffe;
      puVar6 = (undefined8 *)((long)pvVar5 + -0x50);
      uVar7 = uVar4;
      do {
        puVar6[9] = 0;
        *puVar6 = 0;
        uVar7 = uVar7 - 2;
        puVar6 = puVar6 + -0x12;
      } while (uVar7 != 0);
      pvVar5 = (void *)((long)pvVar5 + uVar4 * -0x48);
      if (uVar3 != uVar4) goto LAB_006fbb44;
    }
    pvVar1 = *(void **)(param_1 + 0x88);
  }
  *(void **)(param_1 + 0x90) = pvVar2;
  free(pvVar1);
LAB_006fbb64:
  pvVar2 = *(void **)(param_1 + 0x70);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x78) = pvVar2;
    free(pvVar2);
  }
  FUN_006c3928(param_1 + 0x58,*(undefined8 *)(param_1 + 0x60));
  pvVar2 = *(void **)(param_1 + 0x40);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar2;
    free(pvVar2);
  }
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 006fceb8  FUN_006fceb8  size=80

void FUN_006fceb8(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  if (param_2 != 0) {
    param_2 = param_2 * 0x60;
    do {
      FUN_006fc138(param_1,param_3,param_4);
      param_2 = param_2 + -0x60;
      param_3 = param_3 + 0x60;
    } while (param_2 != 0);
  }
  return;
}


